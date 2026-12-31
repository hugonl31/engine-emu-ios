#include "game.hpp"
// function 10659
Value w96(const Call& c) { (void)c;   const Value cx_8240 = c.fn->held_()[0]; const Value cy_8241 = c.fn->held_()[1]; Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8221 = c.fn->held_()[3];  const Value t1018 = listOf(c[0]); Value x_8243 = element(t1018, 0.0); Value y_8244 = element(t1018, 1.0); 
{ double q2_8245 = 1.0;
for (; (q2_8245 > 0.3); (void)(q2_8245 = (q2_8245 - 0.22))) {
{
Value u_8246 = add(cx_8240, Value(({ double t1020 = (num(x_8243) - num(cx_8240)); (t1020 * q2_8245); }))); Value v_8247 = add(cy_8241, Value(({ double t1021 = (num(y_8244) - num(cy_8241)); (t1021 * q2_8245); })));
if (truthy(f92(u_8246, v_8247, y02_8225, leafy_8221))) {
return listed({u_8246, v_8247});
}
}
} }
return listed({cx_8240, cy_8241});
}
// beginPath 10994
Value w121(const Call& c) { (void)c; Value self = c.self;  Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8432 = c.fn->held_()[3];   
(void)(subs_8434->v = Value(array()));
(void)(cur_8435->v = null);
(void)(told5_8436->v = Value(false));
(void)({ const Value t1220 = get(own9_8432, NM(180), SITE(843)); ({ const Value t1221[] = {self}; invoke(t1220, NM(237), SITE(844), t1221, uint32_t(1)); }); });
return undefined;
}
// quadraticCurveTo 11013
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8491 = c[0]; Value b_8492 = c[1]; Value x_8493 = c[2]; Value y_8494 = c[3]; 
Value o_8495 = ({ Value t1229; t1229 = ({ const Value t1230 = cur_8435->v; if (t1230.none()) goto L1228; element(t1230, (num(lengthOf(cur_8435->v, SITE(851))) - 1.0)); }); L1228: t1229; });
if (truthy(o_8495)) {
{
Value m3_8496 = f115(self, a2_8491, b_8492, M7_8433); Value e_8497 = f115(self, x_8493, y_8494, M7_8433);
if (({ Value t1231 = lengthOf(cur_8435->v, SITE(852)); less(t1231, Value(G.MOST3_445), 0); })) {
for (Walk t1232(listed({Value(0.33), Value(0.67), Value(1.0)})); t1232.next();) { Value t_8498 = t1232.now();
(void)({ const Value t1233 = cur_8435->v; ({ const Value t1234[] = {({ const Value t1235 = listed({Value(0.0), Value(1.0)}); ({ const Value t1236[] = {Value(function(w126, "", 1, {t_8498, o_8495, m3_8496, e_8497}, 2))}; invoke(t1235, NM(16), SITE(853), t1236, uint32_t(1)); }); })}; invoke(t1233, NM(2), SITE(854), t1234, uint32_t(1)); }); });
}
} else {
(void)({ const double t1237 = 1.0; set(cur_8435->v, NM(249), Value(t1237), SITE(855)); t1237; });
}
(void)({ const double t1238 = 1.0; set(cur_8435->v, NM(15), Value(t1238), SITE(856)); t1238; });
}
} else {
(void)f116(self, x_8493, y_8494, Value(1.0), cur_8435, subs_8434, M7_8433);
}
(void)({ const Value t1239 = get(own9_8432, NM(243), SITE(857)); ({ const Value t1240[] = {self, a2_8491, b_8492, x_8493, y_8494}; invoke(t1239, NM(237), SITE(858), t1240, uint32_t(5)); }); });
return undefined;
}
// tube 11250
Value w158(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]); const Value css12_8571 = c.fn->held_()[2]; const Value L3_8573 = c.fn->held_()[3]; const Value c2_8570 = c.fn->held_()[4];  Value a2_8688 = c[0]; Value b_8689 = c[1]; Value w_8690 = c[2]; Value h4_8691 = c[3]; Value q2_8692 = c[4]; Value t1486 = c[5]; if (t1486.undef()) t1486 = w_8690; Value w1_8693 = t1486; 
double e_8694 = ((num(w_8690) - num(w1_8693)) / 2.0);
(void)({ const Value t1487 = P15_8588->v; ({ const Value t1488[] = {f159(0.0, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), q2_8692, Value(false)}; invoke(t1487, NM(275), SITE(991), t1488, uint32_t(3)); }); });
if (((m3_8575 * num(w_8690)) > 2.0)) {
{
(void)({ const Value t1489 = P15_8588->v; ({ const Value t1490[] = {f159(0.62, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), Value(0.16)}; invoke(t1489, NM(280), SITE(992), t1490, uint32_t(2)); }); });
(void)({ const Value t1491 = P15_8588->v; ({ const Value t1492[] = {f159(0.84, 1.0, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691), Value(0.16)}; invoke(t1491, NM(280), SITE(993), t1492, uint32_t(2)); }); });
(void)({ const Value t1493 = P15_8588->v; ({ const Value t1494[] = {f159(0.1, 0.28, a2_8688, w_8690, b_8689, e_8694, w1_8693, h4_8691)}; invoke(t1493, NM(274), SITE(994), t1494, uint32_t(1)); }); });
(void)({ const Value t1496 = ({ const Value t1495[] = {G.WHITE2_459, Value((0.12 * num(get(L3_8573, NM(293), SITE(995)))))}; call(css12_8571, undefined, t1495, uint32_t(2)); }); set(c2_8570, NM(27), t1496, SITE(996)); t1496; });
(void)({ const Value t1497 = c2_8570; invoke(t1497, NM(182), SITE(997), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1498 = P15_8588->v; ({ const Value t1499[] = {listed({listed({listed({a2_8688, b_8689}), listed({add(a2_8688, Value(e_8694)), add(b_8689, h4_8691)}), listed({Value((num(add(a2_8688, w_8690)) - e_8694)), add(b_8689, h4_8691)}), listed({add(a2_8688, w_8690), b_8689})})})}; invoke(t1498, NM(276), SITE(998), t1499, uint32_t(1)); }); });
return undefined;
}
// function 13392
Value w235(const Call& c) { (void)c;     Value q2_9427 = c[0]; 
return Value(less(element(q2_9427, 1.0), Value(10.0), 0));
}
// function 20327
Value w320(const Call& c) { (void)c;   const Value s2_10097 = c.fn->held_()[0];  Value a2_10100 = c[0]; Value b_10101 = c[1]; 
return Value(({ double t4540 = std::fabs((num(get(a2_10100, NM(78), SITE(2895))) - num(s2_10097))); (t4540 - std::fabs((num(get(b_10101, NM(78), SITE(2896))) - num(s2_10097)))); }));
}
// trend 20428
Value w328(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10249 = c.fn->held_()[0]; const Value Ha_10179 = c.fn->held_()[1]; const double a2_10251 = num(c.fn->held_()[2]); const Value Hb_10180 = c.fn->held_()[3]; const Value L3_10178 = c.fn->held_()[4]; const double b_10252 = num(c.fn->held_()[5]);  Value x2_10254 = c[0]; 
return ({ Value t5033 = add(V5_10249, Value(({ double t5030 = (num(Ha_10179) - num(V5_10249)); (t5030 * (1.0 - num(({ const Value t5029[] = {x2_10254, Value(0.0), Value(a2_10251)}; call(G.ease_259, undefined, t5029, uint32_t(3)); })))); }))); add(t5033, Value(({ double t5032 = (num(Hb_10180) - num(V5_10249)); (t5032 * (1.0 - num(({ const Value t5031[] = {Value((num(L3_10178) - num(x2_10254))), Value(0.0), Value(b_10252)}; call(G.ease_259, undefined, t5031, uint32_t(3)); })))); }))); });
}
// shine2 28228
Value f712(Value c2_12615, Value x_12616, Value y_12617, double r_12618, Value rgb11_12619) { 
Value g_12620 = ({ const Value t9777 = c2_12615; ({ const Value t9778[] = {x_12616, y_12617, Value(0.0), x_12616, y_12617, Value(r_12618)}; invoke(t9777, NM(44), SITE(6443), t9778, uint32_t(6)); }); });
for (Walk t9779(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t9779.next();) { const Value t9780 = listOf(t9779.now()); Value q2_12621 = element(t9780, 0.0); Value a2_12622 = element(t9780, 1.0);
(void)({ const Value t9781 = g_12620; ({ const Value t9782[] = {q2_12621, glue({TX(94), rgb11_12619, TX(1), a2_12622, TX(22)})}; invoke(t9781, NM(45), SITE(6444), t9782, uint32_t(2)); }); });
}
(void)({ const Value t9783 = g_12620; set(c2_12615, NM(27), t9783, SITE(6445)); t9783; });
(void)({ const Value t9784 = c2_12615; ({ const Value t9785[] = {Value((num(x_12616) - r_12618)), Value((num(y_12617) - r_12618)), Value((2.0 * r_12618)), Value((2.0 * r_12618))}; invoke(t9784, NM(46), SITE(6446), t9785, uint32_t(4)); }); });
return undefined;
}
// function 28260
Value w715(const Call& c) { (void)c;     Value x_12653 = c[0]; 
return x_12653;
}
// function 28677
Value w730(const Call& c) { (void)c;   const Value c2_12797 = c.fn->held_()[0];  Value p_12815 = c[0]; Value i_12816 = c[1]; 
return ({ const Value t10362 = c2_12797; const Value t10363 = element(t10362, (truthy(i_12816) ? TX(116) : TX(117))); ({ const Value t10364[] = {element(p_12815, 0.0), element(p_12815, 1.0)}; call(t10363, t10362, t10364, uint32_t(2)); }); });
}
// inside4 30245
Value f745(Value p_12918, Value q2_12919) { 
double a2_12920 = ({ double t10578 = ({ Value t10576 = get(p_12918, NM(78), SITE(7168)); (num(t10576) - num(get(p_12918, NM(203), SITE(7169)))); }); Jmax(t10578, ({ Value t10577 = get(q2_12919, NM(78), SITE(7170)); (num(t10577) - num(get(q2_12919, NM(203), SITE(7171)))); })); }); double b_12921 = ({ Value t10581 = ({ Value t10579 = get(p_12918, NM(78), SITE(7172)); add(t10579, get(p_12918, NM(203), SITE(7173))); }); Jmin(num(t10581), num(({ Value t10580 = get(q2_12919, NM(78), SITE(7174)); add(t10580, get(q2_12919, NM(203), SITE(7175))); }))); });
if ((b_12921 <= a2_12920)) {
return null;
}
double ya_12923 = f746(a2_12920, q2_12919, p_12918); double yb_12924 = f746(b_12921, q2_12919, p_12918); double side7_12925 = (((ya_12923 + yb_12924) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(116), {Value((num(({ Value t10582 = get(p_12918, NM(4), SITE(7176)); add(t10582, get(q2_12919, NM(4), SITE(7177))); })) - Jmin((ya_12923 * side7_12925), (yb_12924 * side7_12925)))), Value(side7_12925), Value((b_12921 - a2_12920)), Value(({ Value t10583 = get(q2_12919, NM(78), SITE(7178)); less(t10583, get(p_12918, NM(78), SITE(7179)), 1); }))});
}
// f3 30248
double f746(double s2_12926, Value q2_12919, Value p_12918) { 
return ({ Value t10588 = ({ Value t10585 = get(q2_12919, NM(8), SITE(7180)); add(t10585, Value(({ double t10584 = std::tan(num(get(q2_12919, NM(126), SITE(7181)))); (t10584 * (s2_12926 - num(get(q2_12919, NM(78), SITE(7182))))); }))); }); (num(t10588) - num(({ Value t10587 = get(p_12918, NM(8), SITE(7183)); add(t10587, Value(({ double t10586 = std::tan(num(get(p_12918, NM(126), SITE(7184)))); (t10586 * (s2_12926 - num(get(p_12918, NM(78), SITE(7185))))); }))); }))); });
}
// lit7 32794
Value f756(double a3_13008, Value col_13009, Value fire4_12990, Value line9_12991, Value c2_12969, Value css12_12970, Value K_12959, double g_12976) { if (missing(col_13009)) col_13009 = fire4_12990; 
double y02_13010 = f752(add(line9_12991, Value(420.0)), K_12959, g_12976); double y12_13011 = Jmax((y02_13010 + 3.0), f752(Value((num(line9_12991) - 420.0)), K_12959, g_12976)); Value q2_13012 = ({ const Value t10917 = c2_12969; ({ const Value t10918[] = {Value(0.0), Value(y02_13010), Value(0.0), Value(y12_13011)}; invoke(t10917, NM(295), SITE(7466), t10918, uint32_t(4)); }); });
(void)({ const Value t10919 = q2_13012; ({ const Value t10920[] = {Value(0.0), ({ const Value t10921[] = {col_13009, Value(a3_13008)}; call(css12_12970, undefined, t10921, uint32_t(2)); })}; invoke(t10919, NM(45), SITE(7467), t10920, uint32_t(2)); }); });
(void)({ const Value t10922 = q2_13012; ({ const Value t10923[] = {Value(1.0), ({ const Value t10924[] = {col_13009, Value(0.0)}; call(css12_12970, undefined, t10924, uint32_t(2)); })}; invoke(t10922, NM(45), SITE(7468), t10923, uint32_t(2)); }); });
return q2_13012;
}
// head 33572
Value f793(Value K_13298, Value o_13299, double R5_13300, Value skin3_13301, Value tint4_13302) { Globals& G = *now_; 
const Value t11460 = K_13298; needObject(t11460); Value c2_13303 = get(t11460, NM(160), SITE(7809)); Value w_13304 = get(t11460, NM(4), SITE(7810)); Value line9_13305 = get(t11460, NM(49), SITE(7811)); Value disc_13306 = get(t11460, NM(262), SITE(7812)); Value area5_13307 = get(t11460, NM(275), SITE(7813)); Value hair_13308 = ({ const Value t11462 = ({ const Value t11461 = get(o_13299, NM(801), SITE(7814)); truthy(t11461) ? t11461 : tint4_13302; }); ({ const Value t11463[] = {({ const Value t11464 = get(o_13299, NM(162), SITE(7815)); truthy(t11464) ? t11464 : TX(88); })}; call(t11462, undefined, t11463, uint32_t(1)); }); }); Value hc_13309 = ({ const Value t11465[] = {({ const Value t11466 = get(o_13299, NM(105), SITE(7816)); truthy(t11466) ? t11466 : TX(650); })}; call(tint4_13302, undefined, t11465, uint32_t(1)); });
if (truthy(get(o_13299, NM(96), SITE(7817)))) {
{
(void)({ const Value t11467 = hair_13308; set(c2_13303, NM(27), t11467, SITE(7818)); t11467; });
(void)({ const Value t11468 = c2_13303; invoke(t11468, NM(180), SITE(7819), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_13303; ({ const Value t11470[] = {Value(((-R5_13300) * 0.55)), Value(((-R5_13300) * 0.75)), Value((R5_13300 * 0.62)), Value((R5_13300 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11469, NM(181), SITE(7820), t11470, uint32_t(7)); }); });
(void)({ const Value t11471 = c2_13303; invoke(t11471, NM(182), SITE(7821), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(665), SITE(7822)))) {
{
(void)({ const Value t11472 = hair_13308; set(c2_13303, NM(179), t11472, SITE(7823)); t11472; });
(void)({ const double t11473 = (R5_13300 * 0.5); set(c2_13303, NM(183), Value(t11473), SITE(7824)); t11473; });
(void)({ const Value t11474 = c2_13303; invoke(t11474, NM(180), SITE(7825), nullptr, uint32_t(0)); });
(void)({ const Value t11475 = c2_13303; ({ const Value t11476[] = {Value(((-R5_13300) * 0.8)), Value((R5_13300 * 0.3))}; invoke(t11475, NM(187), SITE(7826), t11476, uint32_t(2)); }); });
(void)({ const Value t11477 = c2_13303; ({ const Value t11478[] = {Value(((-R5_13300) * 1.9)), Value(0.0), Value(((-R5_13300) * 1.5)), Value(((-R5_13300) * 1.2))}; invoke(t11477, NM(243), SITE(7827), t11478, uint32_t(4)); }); });
(void)({ const Value t11479 = c2_13303; invoke(t11479, NM(184), SITE(7828), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(173), SITE(7829)))) {
{
(void)({ const Value t11480 = hair_13308; set(c2_13303, NM(27), t11480, SITE(7830)); t11480; });
(void)({ const Value t11481 = c2_13303; invoke(t11481, NM(180), SITE(7831), nullptr, uint32_t(0)); });
(void)({ const Value t11482 = c2_13303; ({ const Value t11483[] = {Value(((-R5_13300) * 0.5)), Value(((-R5_13300) * 0.32)), Value((R5_13300 * 0.66)), Value((R5_13300 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11482, NM(181), SITE(7832), t11483, uint32_t(7)); }); });
(void)({ const Value t11484 = c2_13303; invoke(t11484, NM(182), SITE(7833), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(174), SITE(7834)))) {
(void)({ const Value t11485[] = {Value(((-R5_13300) * 0.9)), Value((R5_13300 * 0.7)), Value((R5_13300 * 0.5)), hair_13308, Value(false)}; call(disc_13306, undefined, t11485, uint32_t(5)); });
}
bool near13_13310 = less(w_13304, Value((1.0 / G.NEAR3_1210)), 0); bool open11_13311 = (((!truthy(get(o_13299, NM(818), SITE(7835))) && !truthy(get(o_13299, NM(819), SITE(7836)))) && !truthy(get(o_13299, NM(820), SITE(7837)))) && !truthy(get(o_13299, NM(821), SITE(7838))));
if ((near13_13310 && open11_13311)) {
{
(void)({ const Value t11486 = c2_13303; invoke(t11486, NM(180), SITE(7839), nullptr, uint32_t(0)); });
(void)({ const Value t11487 = c2_13303; ({ const Value t11488[] = {Value((R5_13300 * 0.9)), Value((R5_13300 * 0.12))}; invoke(t11487, NM(187), SITE(7840), t11488, uint32_t(2)); }); });
(void)({ const Value t11489 = c2_13303; ({ const Value t11490[] = {Value((R5_13300 * 1.12)), Value(((-R5_13300) * 0.1)), Value((R5_13300 * 1.17)), Value(((-R5_13300) * 0.24))}; invoke(t11489, NM(243), SITE(7841), t11490, uint32_t(4)); }); });
(void)({ const Value t11491 = c2_13303; ({ const Value t11492[] = {Value((R5_13300 * 1.1)), Value(((-R5_13300) * 0.36)), Value((R5_13300 * 0.9)), Value(((-R5_13300) * 0.34))}; invoke(t11491, NM(243), SITE(7842), t11492, uint32_t(4)); }); });
(void)({ const Value t11493 = skin3_13301; set(c2_13303, NM(27), t11493, SITE(7843)); t11493; });
(void)({ const Value t11494 = c2_13303; invoke(t11494, NM(182), SITE(7844), nullptr, uint32_t(0)); });
(void)({ const Value t11495 = line9_13305; set(c2_13303, NM(179), t11495, SITE(7845)); t11495; });
(void)({ const double t11496 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11496), SITE(7846)); t11496; });
(void)({ const Value t11497 = c2_13303; invoke(t11497, NM(184), SITE(7847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11498[] = {Value(0.0), Value(0.0), Value(R5_13300), skin3_13301}; call(disc_13306, undefined, t11498, uint32_t(4)); });
if ((near13_13310 && open11_13311)) {
{
(void)({ const Value t11499 = c2_13303; invoke(t11499, NM(180), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t11500 = c2_13303; ({ const Value t11501[] = {Value((R5_13300 * 0.92)), Value((R5_13300 * 0.02))}; invoke(t11500, NM(187), SITE(7849), t11501, uint32_t(2)); }); });
(void)({ const Value t11502 = c2_13303; ({ const Value t11503[] = {Value((R5_13300 * 0.92)), Value(((-R5_13300) * 0.3))}; invoke(t11502, NM(186), SITE(7850), t11503, uint32_t(2)); }); });
(void)({ const Value t11504 = skin3_13301; set(c2_13303, NM(179), t11504, SITE(7851)); t11504; });
(void)({ const double t11505 = (R5_13300 * 0.16); set(c2_13303, NM(183), Value(t11505), SITE(7852)); t11505; });
(void)({ const Value t11506 = c2_13303; invoke(t11506, NM(184), SITE(7853), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(822), SITE(7854)))) {
{
(void)({ const Value t11507 = hair_13308; set(c2_13303, NM(27), t11507, SITE(7855)); t11507; });
(void)({ const Value t11508 = c2_13303; invoke(t11508, NM(180), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t11509 = c2_13303; ({ const Value t11510[] = {Value((-0.01)), Value(0.01), Value((R5_13300 * 1.07)), Value(0.35), ({ Value t11514 = G.PI3_1197; add(t11514, Value((truthy(({ const Value t11513 = ({ const Value t11512 = ({ const Value t11511 = get(o_13299, NM(96), SITE(7857)); truthy(t11511) ? t11511 : get(o_13299, NM(174), SITE(7858)); }); truthy(t11512) ? t11512 : get(o_13299, NM(665), SITE(7859)); }); truthy(t11513) ? t11513 : get(o_13299, NM(173), SITE(7860)); })) ? 0.75 : 0.55))); })}; invoke(t11509, NM(196), SITE(7861), t11510, uint32_t(5)); }); });
(void)({ const Value t11515 = c2_13303; invoke(t11515, NM(182), SITE(7862), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11516 = hair_13308; set(c2_13303, NM(179), t11516, SITE(7863)); t11516; });
(void)({ const double t11517 = (R5_13300 * 0.3); set(c2_13303, NM(183), Value(t11517), SITE(7864)); t11517; });
(void)({ const Value t11518 = c2_13303; invoke(t11518, NM(180), SITE(7865), nullptr, uint32_t(0)); });
(void)({ const Value t11519 = c2_13303; ({ const Value t11520[] = {Value(0.0), Value(0.0), Value((R5_13300 * 0.92)), Value((num(G.PI3_1197) * 0.8)), Value((num(G.PI3_1197) * 1.2))}; invoke(t11519, NM(196), SITE(7866), t11520, uint32_t(5)); }); });
(void)({ const Value t11521 = c2_13303; invoke(t11521, NM(184), SITE(7867), nullptr, uint32_t(0)); });
}
}
if ((near13_13310 && open11_13311)) {
{
double y_13313 = (truthy(get(o_13299, NM(104), SITE(7868))) ? (-0.13) : 0.06); Value dark5_13314 = TX(658); bool shut3_13315 = (Jmod(num(add(get(K_13298, NM(154), SITE(7869)), Value((R5_13300 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_13299, NM(96), SITE(7870))) && !truthy(get(o_13299, NM(173), SITE(7871)))) && !equal(get(o_13299, NM(104), SITE(7872)), Value(8.0)))) {
{
(void)({ const Value t11522 = c2_13303; invoke(t11522, NM(180), SITE(7873), nullptr, uint32_t(0)); });
(void)({ const Value t11523 = c2_13303; ({ const Value t11524[] = {Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.2)), Value((R5_13300 * 0.14)), Value((R5_13300 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1191)}; invoke(t11523, NM(181), SITE(7874), t11524, uint32_t(7)); }); });
(void)({ const Value t11525 = skin3_13301; set(c2_13303, NM(27), t11525, SITE(7875)); t11525; });
(void)({ const Value t11526 = c2_13303; invoke(t11526, NM(182), SITE(7876), nullptr, uint32_t(0)); });
(void)({ const Value t11527 = line9_13305; set(c2_13303, NM(179), t11527, SITE(7877)); t11527; });
(void)({ const double t11528 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11528), SITE(7878)); t11528; });
(void)({ const Value t11529 = c2_13303; invoke(t11529, NM(184), SITE(7879), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(823), SITE(7880)))) {
{
if (!shut3_13315) {
{
(void)({ const Value t11530 = c2_13303; invoke(t11530, NM(180), SITE(7881), nullptr, uint32_t(0)); });
(void)({ const Value t11531 = c2_13303; ({ const Value t11532[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * y_13313)), Value((R5_13300 * 0.13)), Value((R5_13300 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11531, NM(181), SITE(7882), t11532, uint32_t(7)); }); });
(void)({ const Value t11534 = ({ const Value t11533[] = {TX(659)}; call(tint4_13302, undefined, t11533, uint32_t(1)); }); set(c2_13303, NM(27), t11534, SITE(7883)); t11534; });
(void)({ const Value t11535 = c2_13303; invoke(t11535, NM(182), SITE(7884), nullptr, uint32_t(0)); });
(void)({ const Value t11536 = c2_13303; invoke(t11536, NM(180), SITE(7885), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_13303; ({ const Value t11538[] = {Value((R5_13300 * 0.69)), Value((R5_13300 * y_13313)), Value((R5_13300 * 0.07)), Value(0.0), Value(G.TAU16_1191)}; invoke(t11537, NM(196), SITE(7886), t11538, uint32_t(5)); }); });
(void)({ const Value t11539 = TX(660); set(c2_13303, NM(27), t11539, SITE(7887)); t11539; });
(void)({ const Value t11540 = c2_13303; invoke(t11540, NM(182), SITE(7888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11541 = c2_13303; invoke(t11541, NM(180), SITE(7889), nullptr, uint32_t(0)); });
(void)({ const Value t11542 = c2_13303; ({ const Value t11543[] = {Value((R5_13300 * 0.5)), Value((R5_13300 * (y_13313 + (shut3_13315 ? 0.0 : 0.09))))}; invoke(t11542, NM(187), SITE(7890), t11543, uint32_t(2)); }); });
(void)({ const Value t11544 = c2_13303; ({ const Value t11545[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * (y_13313 + (shut3_13315 ? (-0.03) : 0.13)))), Value((R5_13300 * 0.8)), Value((R5_13300 * (y_13313 + (shut3_13315 ? 0.0 : 0.06))))}; invoke(t11544, NM(243), SITE(7891), t11545, uint32_t(4)); }); });
(void)({ const Value t11546 = dark5_13314; set(c2_13303, NM(179), t11546, SITE(7892)); t11546; });
(void)({ const double t11547 = (R5_13300 * 0.045); set(c2_13303, NM(183), Value(t11547), SITE(7893)); t11547; });
(void)({ const Value t11548 = c2_13303; invoke(t11548, NM(184), SITE(7894), nullptr, uint32_t(0)); });
(void)({ const Value t11549 = c2_13303; invoke(t11549, NM(180), SITE(7895), nullptr, uint32_t(0)); });
(void)({ const Value t11550 = c2_13303; ({ const Value t11551[] = {Value((R5_13300 * 0.46)), Value((R5_13300 * (y_13313 + 0.24)))}; invoke(t11550, NM(187), SITE(7896), t11551, uint32_t(2)); }); });
(void)({ const Value t11552 = c2_13303; ({ const Value t11553[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * (y_13313 + 0.33))), Value((R5_13300 * 0.84)), Value((R5_13300 * (y_13313 + 0.24)))}; invoke(t11552, NM(243), SITE(7897), t11553, uint32_t(4)); }); });
(void)({ const Value t11554 = hair_13308; set(c2_13303, NM(179), t11554, SITE(7898)); t11554; });
(void)({ const double t11555 = (R5_13300 * 0.08); set(c2_13303, NM(183), Value(t11555), SITE(7899)); t11555; });
(void)({ const Value t11556 = c2_13303; invoke(t11556, NM(184), SITE(7900), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(165), SITE(7901)))) {
{
(void)({ const Value t11557 = c2_13303; invoke(t11557, NM(180), SITE(7902), nullptr, uint32_t(0)); });
(void)({ const Value t11558 = c2_13303; ({ const Value t11559[] = {Value((R5_13300 * 0.56)), Value(((-R5_13300) * 0.55))}; invoke(t11558, NM(187), SITE(7903), t11559, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_13303; ({ const Value t11561[] = {Value((R5_13300 * 0.7)), Value(((-R5_13300) * 0.59)), Value((R5_13300 * 0.82)), Value(((-R5_13300) * 0.53))}; invoke(t11560, NM(243), SITE(7904), t11561, uint32_t(4)); }); });
(void)({ const Value t11562 = dark5_13314; set(c2_13303, NM(179), t11562, SITE(7905)); t11562; });
(void)({ const double t11563 = (R5_13300 * 0.055); set(c2_13303, NM(183), Value(t11563), SITE(7906)); t11563; });
(void)({ const Value t11564 = c2_13303; invoke(t11564, NM(184), SITE(7907), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_13299, NM(165), SITE(7908)))) {
{
(void)({ const Value t11565 = hair_13308; set(c2_13303, NM(27), t11565, SITE(7909)); t11565; });
(void)({ const Value t11566 = c2_13303; invoke(t11566, NM(180), SITE(7910), nullptr, uint32_t(0)); });
(void)({ const Value t11567 = c2_13303; ({ const Value t11568[] = {Value((R5_13300 * 0.1)), Value(((-R5_13300) * 0.1)), Value((R5_13300 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t11567, NM(196), SITE(7911), t11568, uint32_t(5)); }); });
(void)({ const Value t11569 = c2_13303; invoke(t11569, NM(182), SITE(7912), nullptr, uint32_t(0)); });
if (less(get(o_13299, NM(165), SITE(7913)), Value(1.0), 1)) {
(void)({ const Value t11570[] = {listed({listed({Value((R5_13300 * 0.9)), Value(((-R5_13300) * 0.4))}), listed({Value((R5_13300 * 0.5)), Value(((-R5_13300) * 2.4))}), listed({Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.9))})}), hair_13308, Value(false)}; call(area5_13307, undefined, t11570, uint32_t(3)); });
}
}
}
if (truthy(get(o_13299, NM(823), SITE(7914)))) {
{
(void)({ const Value t11571 = TX(661); set(c2_13303, NM(179), t11571, SITE(7915)); t11571; });
(void)({ const double t11572 = (R5_13300 * 0.34); set(c2_13303, NM(183), Value(t11572), SITE(7916)); t11572; });
(void)({ const Value t11573 = c2_13303; invoke(t11573, NM(180), SITE(7917), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_13303; ({ const Value t11575[] = {Value((R5_13300 * 0.25)), Value((R5_13300 * 0.18))}; invoke(t11574, NM(187), SITE(7918), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_13303; ({ const Value t11577[] = {Value((R5_13300 * 0.95)), Value((R5_13300 * 0.18))}; invoke(t11576, NM(186), SITE(7919), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = c2_13303; invoke(t11578, NM(184), SITE(7920), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(824), SITE(7921)))) {
{
(void)({ const Value t11579 = hair_13308; set(c2_13303, NM(179), t11579, SITE(7922)); t11579; });
(void)({ const double t11580 = (R5_13300 * 0.3); set(c2_13303, NM(183), Value(t11580), SITE(7923)); t11580; });
(void)({ const Value t11581 = c2_13303; invoke(t11581, NM(180), SITE(7924), nullptr, uint32_t(0)); });
(void)({ const Value t11582 = c2_13303; ({ const Value t11583[] = {Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.35))}; invoke(t11582, NM(187), SITE(7925), t11583, uint32_t(2)); }); });
(void)({ const Value t11584 = c2_13303; ({ const Value t11585[] = {Value((R5_13300 * 1.05)), Value(((-R5_13300) * 0.42))}; invoke(t11584, NM(186), SITE(7926), t11585, uint32_t(2)); }); });
(void)({ const Value t11586 = c2_13303; invoke(t11586, NM(184), SITE(7927), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(819), SITE(7928)))) {
{
(void)({ const Value t11588 = ({ const Value t11587[] = {TX(662)}; call(tint4_13302, undefined, t11587, uint32_t(1)); }); set(c2_13303, NM(27), t11588, SITE(7929)); t11588; });
(void)({ const Value t11589 = line9_13305; set(c2_13303, NM(179), t11589, SITE(7930)); t11589; });
(void)({ const double t11590 = (0.7 * num(w_13304)); set(c2_13303, NM(183), Value(t11590), SITE(7931)); t11590; });
(void)({ const Value t11591 = c2_13303; invoke(t11591, NM(180), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const Value t11592 = c2_13303; ({ const Value t11593[] = {Value(((-R5_13300) * 0.2)), Value((R5_13300 * 1.2))}; invoke(t11592, NM(187), SITE(7933), t11593, uint32_t(2)); }); });
(void)({ const Value t11594 = c2_13303; ({ const Value t11595[] = {Value((R5_13300 * 0.9)), Value((R5_13300 * 1.05))}; invoke(t11594, NM(186), SITE(7934), t11595, uint32_t(2)); }); });
(void)({ const Value t11596 = c2_13303; ({ const Value t11597[] = {Value((R5_13300 * 1.35)), Value(((-R5_13300) * 0.2))}; invoke(t11596, NM(186), SITE(7935), t11597, uint32_t(2)); }); });
(void)({ const Value t11598 = c2_13303; ({ const Value t11599[] = {Value((R5_13300 * 0.8)), Value(((-R5_13300) * 1.45))}; invoke(t11598, NM(186), SITE(7936), t11599, uint32_t(2)); }); });
(void)({ const Value t11600 = c2_13303; ({ const Value t11601[] = {Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.8))}; invoke(t11600, NM(186), SITE(7937), t11601, uint32_t(2)); }); });
(void)({ const Value t11602 = c2_13303; invoke(t11602, NM(185), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t11603 = c2_13303; invoke(t11603, NM(182), SITE(7939), nullptr, uint32_t(0)); });
(void)({ const Value t11604 = c2_13303; invoke(t11604, NM(184), SITE(7940), nullptr, uint32_t(0)); });
(void)({ const Value t11605 = TX(663); set(c2_13303, NM(27), t11605, SITE(7941)); t11605; });
(void)({ const Value t11606 = c2_13303; ({ const Value t11607[] = {Value((R5_13300 * 0.82)), Value((R5_13300 * 0.05)), Value((R5_13300 * 0.36)), Value((R5_13300 * 0.5))}; invoke(t11606, NM(46), SITE(7942), t11607, uint32_t(4)); }); });
}
}
if (truthy(get(o_13299, NM(821), SITE(7943)))) {
{
(void)({ const Value t11608[] = {listed({listed({Value((R5_13300 * 0.55)), Value((R5_13300 * 0.12))}), listed({Value((R5_13300 * 1.12)), Value(((-R5_13300) * 0.1))}), listed({Value((R5_13300 * 1.2)), Value(((-R5_13300) * 0.42))}), listed({Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.82))})}), ({ const Value t11609[] = {TX(664)}; call(tint4_13302, undefined, t11609, uint32_t(1)); })}; call(area5_13307, undefined, t11608, uint32_t(2)); });
(void)({ const Value t11611 = ({ const Value t11610[] = {TX(665)}; call(tint4_13302, undefined, t11610, uint32_t(1)); }); set(c2_13303, NM(179), t11611, SITE(7944)); t11611; });
(void)({ const double t11612 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11612), SITE(7945)); t11612; });
(void)({ const Value t11613 = c2_13303; invoke(t11613, NM(180), SITE(7946), nullptr, uint32_t(0)); });
(void)({ const Value t11614 = c2_13303; ({ const Value t11615[] = {Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.3))}; invoke(t11614, NM(187), SITE(7947), t11615, uint32_t(2)); }); });
(void)({ const Value t11616 = c2_13303; ({ const Value t11617[] = {Value(((-R5_13300) * 0.85)), Value((R5_13300 * 0.1))}; invoke(t11616, NM(186), SITE(7948), t11617, uint32_t(2)); }); });
(void)({ const Value t11618 = c2_13303; invoke(t11618, NM(184), SITE(7949), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(820), SITE(7950)))) {
{
(void)({ const Value t11619[] = {listed({listed({Value((R5_13300 * 0.5)), Value((R5_13300 * 0.1))}), listed({Value((R5_13300 * 1.05)), Value((R5_13300 * 0.02))}), listed({Value((R5_13300 * 1.25)), Value(((-R5_13300) * 0.5))}), listed({Value((R5_13300 * 0.4)), Value(((-R5_13300) * 0.9))})}), ({ const Value t11620[] = {TX(666)}; call(tint4_13302, undefined, t11620, uint32_t(1)); })}; call(area5_13307, undefined, t11619, uint32_t(2)); });
(void)({ const Value t11621[] = {Value((R5_13300 * 0.72)), Value(((-R5_13300) * 0.5)), Value((R5_13300 * 0.36)), ({ const Value t11622[] = {TX(667)}; call(tint4_13302, undefined, t11622, uint32_t(1)); })}; call(disc_13306, undefined, t11621, uint32_t(4)); });
(void)({ const Value t11623[] = {Value((R5_13300 * 0.72)), Value(((-R5_13300) * 0.5)), Value((R5_13300 * 0.17)), ({ const Value t11624[] = {TX(668)}; call(tint4_13302, undefined, t11624, uint32_t(1)); }), Value(false)}; call(disc_13306, undefined, t11623, uint32_t(5)); });
}
}
if (truthy(get(o_13299, NM(818), SITE(7951)))) {
{
(void)({ const Value t11625 = TX(669); set(c2_13303, NM(27), t11625, SITE(7952)); t11625; });
(void)({ const Value t11626 = c2_13303; invoke(t11626, NM(180), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t11627 = c2_13303; ({ const Value t11628[] = {Value(0.0), Value(0.0), Value((R5_13300 * 1.1)), Value(0.0), Value(G.TAU16_1191)}; invoke(t11627, NM(196), SITE(7954), t11628, uint32_t(5)); }); });
(void)({ const Value t11629 = c2_13303; invoke(t11629, NM(182), SITE(7955), nullptr, uint32_t(0)); });
(void)({ const Value t11630 = skin3_13301; set(c2_13303, NM(27), t11630, SITE(7956)); t11630; });
(void)({ const Value t11631 = c2_13303; ({ const Value t11632[] = {Value((R5_13300 * 0.3)), Value((R5_13300 * 0.05)), Value((R5_13300 * 0.8)), Value((R5_13300 * 0.35))}; invoke(t11631, NM(46), SITE(7957), t11632, uint32_t(4)); }); });
}
}
if (truthy(get(o_13299, NM(825), SITE(7958)))) {
{
bool u_13316 = less(get(o_13299, NM(825), SITE(7959)), Value(1.0), 1);
(void)({ const Value t11633 = TX(670); set(c2_13303, NM(179), t11633, SITE(7960)); t11633; });
(void)({ const Value t11635 = ({ const Value t11634[] = {Value((R5_13300 * 0.22)), Value((1.1 * num(w_13304)))}; call(G.max2_1195, undefined, t11634, uint32_t(2)); }); set(c2_13303, NM(183), t11635, SITE(7961)); t11635; });
(void)({ const Value t11636 = c2_13303; invoke(t11636, NM(180), SITE(7962), nullptr, uint32_t(0)); });
if (u_13316) {
(void)({ const Value t11637 = c2_13303; ({ const Value t11638[] = {Value(0.0), Value(0.0), Value((R5_13300 * 1.14)), Value(0.25), Value((num(G.PI3_1197) * 0.97))}; invoke(t11637, NM(196), SITE(7963), t11638, uint32_t(5)); }); });
} else {
(void)({ const Value t11639 = c2_13303; ({ const Value t11640[] = {Value((R5_13300 * 0.05)), Value(((-R5_13300) * 1.35)), Value((R5_13300 * 0.75)), Value((num(G.PI3_1197) * 0.95)), Value((G.TAU16_1191 * 0.99))}; invoke(t11639, NM(196), SITE(7964), t11640, uint32_t(5)); }); });
}
(void)({ const Value t11641 = c2_13303; invoke(t11641, NM(184), SITE(7965), nullptr, uint32_t(0)); });
(void)({ const Value t11642[] = {Value((u_13316 ? ((-R5_13300) * 0.22) : ((-R5_13300) * 0.55))), Value((u_13316 ? ((-R5_13300) * 0.06) : ((-R5_13300) * 1.45))), Value((R5_13300 * 0.36)), TX(670)}; call(disc_13306, undefined, t11642, uint32_t(4)); });
}
}
Value H6_13312 = get(o_13299, NM(104), SITE(7966));
if (!truthy(H6_13312)) {
return undefined;
}
(void)({ const Value t11643 = hc_13309; set(c2_13303, NM(27), t11643, SITE(7967)); t11643; });
(void)({ const Value t11644 = line9_13305; set(c2_13303, NM(179), t11644, SITE(7968)); t11644; });
(void)({ const double t11645 = (0.7 * num(w_13304)); set(c2_13303, NM(183), Value(t11645), SITE(7969)); t11645; });
(void)({ const Value t11646 = c2_13303; invoke(t11646, NM(180), SITE(7970), nullptr, uint32_t(0)); });
if ((equal(H6_13312, Value(5.0)) || equal(H6_13312, Value(9.0)))) {
{
double W9_13317 = (equal(H6_13312, Value(9.0)) ? 3.1 : 2.05); double T5_13318 = (equal(H6_13312, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t11647 = c2_13303; ({ const Value t11648[] = {Value(((-R5_13300) * W9_13317)), Value((R5_13300 * 0.75))}; invoke(t11647, NM(187), SITE(7971), t11648, uint32_t(2)); }); });
(void)({ const Value t11649 = c2_13303; ({ const Value t11650[] = {Value(((-R5_13300) * 1.2)), Value((R5_13300 * 0.35)), Value(0.0), Value((R5_13300 * 0.4))}; invoke(t11649, NM(243), SITE(7972), t11650, uint32_t(4)); }); });
(void)({ const Value t11651 = c2_13303; ({ const Value t11652[] = {Value((R5_13300 * 1.2)), Value((R5_13300 * 0.35)), Value((R5_13300 * W9_13317)), Value((R5_13300 * 0.75))}; invoke(t11651, NM(243), SITE(7973), t11652, uint32_t(4)); }); });
(void)({ const Value t11653 = c2_13303; ({ const Value t11654[] = {Value((R5_13300 * 1.2)), Value((R5_13300 * 0.7)), Value((R5_13300 * 0.8)), Value((R5_13300 * 0.75))}; invoke(t11653, NM(243), SITE(7974), t11654, uint32_t(4)); }); });
(void)({ const Value t11655 = c2_13303; ({ const Value t11656[] = {Value((R5_13300 * 0.55)), Value((R5_13300 * T5_13318))}; invoke(t11655, NM(186), SITE(7975), t11656, uint32_t(2)); }); });
(void)({ const Value t11657 = c2_13303; ({ const Value t11658[] = {Value(0.0), Value((R5_13300 * (T5_13318 - 0.25))), Value(((-R5_13300) * 0.55)), Value((R5_13300 * T5_13318))}; invoke(t11657, NM(243), SITE(7976), t11658, uint32_t(4)); }); });
(void)({ const Value t11659 = c2_13303; ({ const Value t11660[] = {Value(((-R5_13300) * 0.8)), Value((R5_13300 * 0.75))}; invoke(t11659, NM(186), SITE(7977), t11660, uint32_t(2)); }); });
(void)({ const Value t11661 = c2_13303; invoke(t11661, NM(185), SITE(7978), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(6.0))) {
{
(void)({ const Value t11662 = c2_13303; ({ const Value t11663[] = {Value(((-R5_13300) * 2.0)), Value((R5_13300 * 0.2))}; invoke(t11662, NM(187), SITE(7979), t11663, uint32_t(2)); }); });
(void)({ const Value t11664 = c2_13303; ({ const Value t11665[] = {Value(0.0), Value((R5_13300 * 1.75))}; invoke(t11664, NM(186), SITE(7980), t11665, uint32_t(2)); }); });
(void)({ const Value t11666 = c2_13303; ({ const Value t11667[] = {Value((R5_13300 * 2.0)), Value((R5_13300 * 0.2))}; invoke(t11666, NM(186), SITE(7981), t11667, uint32_t(2)); }); });
(void)({ const Value t11668 = c2_13303; invoke(t11668, NM(185), SITE(7982), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(7.0))) {
{
(void)({ const Value t11669 = c2_13303; ({ const Value t11670[] = {Value(0.0), Value((R5_13300 * 0.7)), Value((R5_13300 * 1.25)), Value((R5_13300 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11669, NM(181), SITE(7983), t11670, uint32_t(7)); }); });
}
} else {
if (equal(H6_13312, Value(8.0))) {
{
(void)({ const Value t11671 = c2_13303; ({ const Value t11672[] = {Value((-0.01)), Value(0.01), Value((R5_13300 * 1.13)), Value(0.3), add(G.PI3_1197, Value(1.1))}; invoke(t11671, NM(196), SITE(7984), t11672, uint32_t(5)); }); });
(void)({ const Value t11673 = c2_13303; ({ const Value t11674[] = {Value(((-R5_13300) * 0.9)), Value(((-R5_13300) * 1.5))}; invoke(t11673, NM(186), SITE(7985), t11674, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_13303; invoke(t11675, NM(185), SITE(7986), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(4.0))) {
{
(void)({ const Value t11676 = c2_13303; ({ const Value t11677[] = {Value(0.0), Value((R5_13300 * 0.1)), Value((R5_13300 * 1.25)), Value((-0.35)), add(G.PI3_1197, Value(0.3))}; invoke(t11676, NM(196), SITE(7987), t11677, uint32_t(5)); }); });
(void)({ const Value t11678 = c2_13303; invoke(t11678, NM(185), SITE(7988), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t11679 = c2_13303; ({ const Value t11680[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.08)), Value(0.0), G.PI3_1197}; invoke(t11679, NM(196), SITE(7989), t11680, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t11681 = c2_13303; invoke(t11681, NM(182), SITE(7990), nullptr, uint32_t(0)); });
if (equal(H6_13312, Value(2.0))) {
(void)({ const Value t11682 = c2_13303; ({ const Value t11683[] = {Value(((-R5_13300) * 1.8)), Value(0.02), Value((R5_13300 * 3.6)), Value(0.035)}; invoke(t11682, NM(46), SITE(7991), t11683, uint32_t(4)); }); });
}
if (equal(H6_13312, Value(1.0))) {
(void)({ const Value t11684 = c2_13303; ({ const Value t11685[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.8)), Value(0.03)}; invoke(t11684, NM(46), SITE(7992), t11685, uint32_t(4)); }); });
}
if (equal(H6_13312, Value(3.0))) {
{
(void)({ const Value t11686 = c2_13303; invoke(t11686, NM(180), SITE(7993), nullptr, uint32_t(0)); });
(void)({ const Value t11687 = c2_13303; ({ const Value t11688[] = {Value(0.0), Value((R5_13300 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1191)}; invoke(t11687, NM(196), SITE(7994), t11688, uint32_t(5)); }); });
(void)({ const Value t11689 = c2_13303; invoke(t11689, NM(182), SITE(7995), nullptr, uint32_t(0)); });
}
}
if ((less(H6_13312, Value(3.0), 1) && less(w_13304, Value(0.12), 0))) {
(void)({ const Value t11690 = c2_13303; invoke(t11690, NM(184), SITE(7996), nullptr, uint32_t(0)); });
}
if ((near13_13310 && equal(H6_13312, Value(3.0)))) {
{
(void)({ const Value t11691 = c2_13303; invoke(t11691, NM(180), SITE(7997), nullptr, uint32_t(0)); });
(void)({ const Value t11692 = c2_13303; ({ const Value t11693[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.08)), Value(0.0), G.PI3_1197}; invoke(t11692, NM(196), SITE(7998), t11693, uint32_t(5)); }); });
(void)({ const Value t11694 = c2_13303; invoke(t11694, NM(185), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t11695 = c2_13303; invoke(t11695, NM(184), SITE(8000), nullptr, uint32_t(0)); });
(void)({ const Value t11696 = c2_13303; ({ const Value t11697[] = {Value(((-R5_13300) * 1.14)), Value(((-R5_13300) * 0.06)), Value((R5_13300 * 2.28)), Value((R5_13300 * 0.34))}; invoke(t11696, NM(46), SITE(8001), t11697, uint32_t(4)); }); });
(void)({ const Value t11698 = c2_13303; ({ const Value t11699[] = {Value(((-R5_13300) * 1.14)), Value(((-R5_13300) * 0.06)), Value((R5_13300 * 2.28)), Value((R5_13300 * 0.34))}; invoke(t11698, NM(389), SITE(8002), t11699, uint32_t(4)); }); });
}
}
return undefined;
}
// torch 34042
Value w854(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11988 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.13)), add(y_13336, Value(0.01))})}); f796(t11988, 0.045, ({ const Value t11987[] = {TX(731)}; call(tint4_13327, undefined, t11987, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11989 = c2_13324; invoke(t11989, NM(35), SITE(8084), nullptr, uint32_t(0)); });
(void)({ const double t11990 = 0.13; set(c2_13324, NM(30), Value(t11990), SITE(8085)); t11990; });
(void)({ const Value t11991[] = {listed({listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(1.6)), add(y_13336, Value(0.3))}), listed({add(x_13335, Value(1.6)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.14)), Value((num(y_13336) - 0.02))})}), ({ const Value t11992[] = {TX(732)}; call(tint4_13327, undefined, t11992, uint32_t(1)); }), Value(false)}; call(area5_13330, undefined, t11991, uint32_t(3)); });
(void)({ const Value t11993 = c2_13324; invoke(t11993, NM(40), SITE(8086), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 35652
Value f938(double k_13871, bool fine_13789, Value al_13832, Value c2_13776, Value line9_13793, double lw_13792) { 
if (!fine_13789) {
return undefined;
}
(void)({ const double t14176 = (num(al_13832) * 0.7); set(c2_13776, NM(30), Value(t14176), SITE(9392)); t14176; });
(void)({ const Value t14177 = line9_13793; set(c2_13776, NM(179), t14177, SITE(9393)); t14177; });
(void)({ const double t14178 = (lw_13792 * k_13871); set(c2_13776, NM(183), Value(t14178), SITE(9394)); t14178; });
(void)({ const Value t14179 = c2_13776; invoke(t14179, NM(184), SITE(9395), nullptr, uint32_t(0)); });
(void)({ const Value t14180 = al_13832; set(c2_13776, NM(30), t14180, SITE(9396)); t14180; });
return undefined;
}
// function 38107
Value w1015(const Call& c) { (void)c;     Value v_14569 = c[0]; 
return Value((num(v_14569) * 0.86));
}
// function 38748
Value w1041(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16772 = listOf(c[0]); Value x_14710 = element(t16772, 0.0); Value y_14711 = element(t16772, 1.0); Value e_14712 = c[1]; 
return ({ const Value t16773 = c2_14684; const Value t16774 = element(t16773, (truthy(e_14712) ? TX(116) : TX(117))); ({ const Value t16775[] = {x_14710, y_14711}; call(t16774, t16773, t16775, uint32_t(2)); }); });
}
// run9 39699
Value f1106(Value z_15079, double al_15080, double w_15081, Value c2_15039, double n3_15052, Value XS_15051, Value css12_15041, Value mark2_15058, Value PX_15044, Value PY_15045, Value world_15040) { 
(void)({ const Value t17498 = c2_15039; invoke(t17498, NM(180), SITE(11446), nullptr, uint32_t(0)); });
{ double q2_15082 = 0.0;
for (; (q2_15082 <= n3_15052); (q2_15082 = (q2_15082 + 1.0))) {
{
Value X_15083 = element(XS_15051, q2_15082);
(void)({ const Value t17500 = c2_15039; const Value t17501 = element(t17500, (truthy(q2_15082) ? TX(116) : TX(117))); ({ Arr* t17502 = array(1); spread(t17502, f1101(X_15083, ({ const Value t17503[] = {X_15083}; call(z_15079, undefined, t17503, uint32_t(1)); }), PX_15044, PY_15045, world_15040)); const Value t17502r = call(t17501, t17500, t17502->a, uint32_t(t17502->n)); keep(t17502); t17502r; }); });
}
} }
(void)({ const Value t17505 = ({ const Value t17504[] = {mark2_15058, Value(al_15080)}; call(css12_15041, undefined, t17504, uint32_t(2)); }); set(c2_15039, NM(179), t17505, SITE(11447)); t17505; });
(void)({ const double t17506 = w_15081; set(c2_15039, NM(183), Value(t17506), SITE(11448)); t17506; });
(void)({ const Value t17507 = c2_15039; invoke(t17507, NM(184), SITE(11449), nullptr, uint32_t(0)); });
return undefined;
}
// playground 39968
Value f1151(Value K_15288, Value B13_15289, Value P15_15290, Value r_15291) { Globals& G = *now_; 
Value wood4_15292 = ({ const Value t17919[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_15290, undefined, t17919, uint32_t(1)); }); Value red_15293 = ({ const Value t17920[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_15290, undefined, t17920, uint32_t(1)); }); double a2_15294 = ({ double t17927 = std::sin((num(get(K_15288, NM(154), SITE(11706))) * 1.9)); (t17927 * num(({ const Value t17921[] = {Value((num(({ const Value t17926 = ({ const Value t17925 = ({ Value t17923; t17923 = ({ const Value t17924 = get(get(K_15288, NM(151), SITE(11707)), NM(302), SITE(11708)); if (t17924.none()) goto L17922; get(t17924, NM(1045), SITE(11709)); }); L17922: t17923; }); !t17925.none() ? t17925 : get(get(K_15288, NM(151), SITE(11710)), NM(302), SITE(11711)); }); !t17926.none() ? t17926 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_256, undefined, t17921, uint32_t(3)); }))); });
(void)({ const Value t17928 = B13_15289; ({ const Value t17929[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_15289, NM(265), SITE(11712)))))), Value(1.0), wood4_15292}; invoke(t17928, NM(276), SITE(11713), t17929, uint32_t(4)); }); });
for (Walk t17930(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t17930.next();) { const Value t17931 = listOf(t17930.now()); Value x_15295 = element(t17931, 0.0); Value k_15296 = element(t17931, 1.0);
{
Value X_15297 = add(x_15295, Value((1.7 * std::sin((a2_15294 * num(k_15296)))))); double Y_15298 = (2.2 - (1.7 * std::cos((a2_15294 * num(k_15296)))));
(void)({ const Value t17932 = B13_15289; ({ const Value t17933[] = {listed({listed({listed({Value((num(x_15295) - 0.14)), Value(2.2)}), listed({Value((num(X_15297) - 0.14)), Value(Y_15298)})}), listed({listed({add(x_15295, Value(0.14)), Value(2.2)}), listed({add(X_15297, Value(0.14)), Value(Y_15298)})})}), Value(1.0), Value(0.8)}; invoke(t17932, NM(276), SITE(11714), t17933, uint32_t(3)); }); });
(void)({ const Value t17934 = B13_15289; ({ const Value t17935[] = {Value((num(X_15297) - 0.22)), Value((Y_15298 - 0.04)), Value(0.44), Value(0.07), red_15293}; invoke(t17934, NM(245), SITE(11715), t17935, uint32_t(5)); }); });
}
}
(void)({ const Value t17936 = B13_15289; ({ const Value t17937[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_15292, Value(false)}; invoke(t17936, NM(245), SITE(11716), t17937, uint32_t(6)); }); });
(void)({ const Value t17938 = B13_15289; ({ const Value t17939[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_15292, Value(false)}; invoke(t17938, NM(245), SITE(11717), t17939, uint32_t(6)); }); });
(void)({ const Value t17940 = B13_15289; ({ const Value t17941[] = {({ const Value t17942 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t17943[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t17942, NM(16), SITE(11718), t17943, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t17940, NM(276), SITE(11719), t17941, uint32_t(3)); }); });
(void)({ const Value t17944 = B13_15289; ({ const Value t17945[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_15293}; invoke(t17944, NM(307), SITE(11720), t17945, uint32_t(2)); }); });
(void)({ r_15291; undefined; });
return undefined;
}
// function 40633
Value w1229(const Call& c) { (void)c;     Value S37_15480 = c[0]; 
return ({ Obj* t19075 = object(5); copyInto(t19075, ({ const Value t19076 = S37_15480; ({ const Value t19077[] = {TX(40)}; invoke(t19076, NM(696), SITE(12349), t19077, uint32_t(1)); }); })); t19075->put(NM(165), Value(2.0)); t19075->put(NM(104), Value(2.0)); t19075->put(NM(105), TX(1324)); t19075->put(NM(58), ({ 0.0; undefined; })); Value{t19075}; });
}
// function 40641
Value w1231(const Call& c) { (void)c;   const Value S37_15481 = c.fn->held_()[0];  Value b_15484 = c[0]; Value i_15485 = c[1]; 
return ({ const Value t19114 = b_15484; ({ const Value t19115[] = {({ Value t19116 = add(get(S37_15481, NM(7), SITE(12369)), Value(1.2)); add(t19116, Value((num(i_15485) * 0.7))); }), get(S37_15481, NM(139), SITE(12370)), made(SHAPE(240), {Value(true)})}; invoke(t19114, NM(1062), SITE(12371), t19115, uint32_t(3)); }); });
}
// roll4 40736
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_15507 = c.fn->held_()[0]; const double d_15509 = num(c.fn->held_()[1]); const Value S37_15505 = c.fn->held_()[2]; const Value b_15508 = c.fn->held_()[3]; Value x_15513 = c[0]; Value t19333 = c[1]; if (t19333.undef()) t19333 = Value(3.0); Value v_15514 = t19333; 
while ((((num(x_15513) - num(get(a2_15507, NM(7), SITE(12528)))) * d_15509) > 0.0)) {
{
Value dt_15515 = (co_await Rest{undefined});
if (truthy(({ const Value t19334 = get(S37_15505, NM(1015), SITE(12529)); ({ const Value t19335[] = {add(get(a2_15507, NM(7), SITE(12530)), Value((d_15509 * 1.1))), get(a2_15507, NM(139), SITE(12531)), get(a2_15507, NM(7), SITE(12532)), get(a2_15507, NM(139), SITE(12533))}; invoke(t19334, NM(1082), SITE(12534), t19335, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t19336 = a2_15507; const Value t19338 = get(t19336, NM(7), SITE(12535)); const Value t19339 = add(t19338, Value(((d_15509 * num(v_15514)) * num(dt_15515)))); set(t19336, NM(7), t19339, SITE(12536)); t19339; });
(void)({ const Value t19340 = get(a2_15507, NM(7), SITE(12537)); set(b_15508, NM(7), t19340, SITE(12538)); t19340; });
}
}
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41273
Value w1334(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];  Value a2_15700 = c[0]; Value i_15701 = c[1]; 
return ({ const Value t20481 = a2_15700; ({ const Value t20482[] = {({ Value t20483 = get(S37_15698, NM(7), SITE(13332)); add(t20483, Value((1.4 * (num(i_15701) - 1.0)))); }), ({ Value t20484 = get(S37_15698, NM(139), SITE(13333)); add(t20484, Value((0.06 * Jmod(num(i_15701), 2.0)))); })}; invoke(t20481, NM(1062), SITE(13334), t20482, uint32_t(2)); }); });
}
// function 41747
Value w1396(const Call& c) { (void)c;     Value a2_15849 = c[0]; 
return Value(({ const double t21588 = 1.0; set(a2_15849, NM(145), Value(t21588), SITE(14039)); t21588; }));
}
// function 42448
Value w1473(const Call& c) { (void)c;   const Value S37_16007 = c.fn->held_()[0];  Value a2_16012 = c[0]; Value i_16013 = c[1]; 
return ({ const Value t23050 = a2_16012; ({ const Value t23051[] = {add(add(get(S37_16007, NM(7), SITE(15094)), Value(2.0)), i_16013), get(S37_16007, NM(139), SITE(15095))}; invoke(t23050, NM(1062), SITE(15096), t23051, uint32_t(2)); }); });
}
// function 42524
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16033 = c.fn->held_()[0]; const Value v_16030 = c.fn->held_()[1]; Box* i_16032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_16029 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23156 = a2_16033; ({ const Value t23157[] = {Value(({ double t23158 = (num(get(v_16030, NM(7), SITE(15165))) - 3.2); (t23158 + (num(i_16032->v) * 0.95)); })), Value((num(get(v_16030, NM(115), SITE(15166))) - 0.1))}; invoke(t23156, NM(1062), SITE(15167), t23157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23159 = a2_16033; ({ const Value t23160[] = {({ const Value t23161 = S37_16029; ({ const Value t23162[] = {TX(1055), TX(1385), TX(1010), TX(1282)}; invoke(t23161, NM(1063), SITE(15168), t23162, uint32_t(4)); }); }), Value(3.0)}; invoke(t23159, NM(1066), SITE(15169), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23163 = a2_16033; ({ const Value t23164[] = {({ const Value t23165 = S37_16029; ({ const Value t23166[] = {TX(69), TX(68), TX(999), TX(67)}; invoke(t23165, NM(1063), SITE(15170), t23166, uint32_t(4)); }); }), Value(14.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t23163, NM(1066), SITE(15171), t23164, uint32_t(3)); }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42567
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16041 = c[0]; 
Value a2_16042 = ({ const Value t23222 = S37_16041; ({ const Value t23223[] = {({ Obj* t23224 = object(6); copyInto(t23224, ({ const Value t23225 = S37_16041; ({ const Value t23226[] = {TX(996)}; invoke(t23225, NM(696), SITE(15216), t23226, uint32_t(1)); }); })); t23224->put(NM(92), TX(1493)); t23224->put(NM(98), TX(1493)); t23224->put(NM(101), Value(0.0)); t23224->put(NM(94), Value(0.0)); t23224->put(NM(104), Value(0.0)); Value{t23224}; }), TX(13)}; invoke(t23222, NM(1064), SITE(15217), t23223, uint32_t(2)); }); }); Value c2_16043 = listed({({ const Value t23227 = S37_16041; ({ const Value t23228[] = {({ const Value t23229 = S37_16041; invoke(t23229, NM(1094), SITE(15218), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23227, NM(1064), SITE(15219), t23228, uint32_t(2)); }); }), ({ const Value t23230 = S37_16041; ({ const Value t23231[] = {({ const Value t23232 = S37_16041; invoke(t23232, NM(1094), SITE(15220), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23230, NM(1064), SITE(15221), t23231, uint32_t(2)); }); })});
(void)({ const Value t23233 = element(c2_16043, 0.0); const Value t23235 = get(t23233, NM(7), SITE(15222)); const double t23236 = (num(t23235) - 5.0); set(t23233, NM(7), Value(t23236), SITE(15223)); t23236; });
(void)({ const Value t23237 = element(c2_16043, 1.0); const Value t23239 = get(t23237, NM(7), SITE(15224)); const double t23240 = (num(t23239) - 7.0); set(t23237, NM(7), Value(t23240), SITE(15225)); t23240; });
(void)({ const Value t23241 = S37_16041; ({ const Value t23242[] = {TX(1384), Value((-8.0)), element(c2_16043, 0.0)}; invoke(t23241, NM(1048), SITE(15226), t23242, uint32_t(3)); }); });
(void)({ const Value t23243 = S37_16041; ({ const Value t23244[] = {TX(1494), Value((-12.0)), a2_16042}; invoke(t23243, NM(1048), SITE(15227), t23244, uint32_t(3)); }); });
Value hide_16044 = ({ const bool t23249 = ((equal(get(get(S37_16041, NM(1071), SITE(15228)), NM(57), SITE(15229)), TX(42)) && ({ double t23245 = G.BINS_1498; less(Value(t23245), add(element(get(S37_16041, NM(348), SITE(15230)), 0.0), Value(2.0)), 1); })) && ({ double t23246 = G.BINS_1498; (t23246 < (num(element(get(S37_16041, NM(348), SITE(15231)), 1.0)) - 2.0)); })); !t23249 ? Value(t23249) : ({ const Value t23247 = S37_16041; ({ const Value t23248[] = {Value(0.6)}; invoke(t23247, NM(254), SITE(15232), t23248, uint32_t(1)); }); }); }); Value X_16045 = (truthy(hide_16044) ? Value(G.BINS_1498) : get(S37_16041, NM(7), SITE(15233))); Value z_16046 = (truthy(hide_16044) ? get(G.Z_1493, NM(142), SITE(15234)) : get(S37_16041, NM(139), SITE(15235)));
(void)({ const Value t23250 = S37_16041; ({ const Value t23251[] = {({ const Value t23252 = S37_16041; ({ Arr* t23253 = array(1); spread(t23253, ({ const Value t23254 = c2_16043; ({ const Value t23255[] = {Value(function(w1490, "", 2, {X_16045, z_16046}, 2))}; invoke(t23254, NM(16), SITE(15236), t23255, uint32_t(1)); }); })); const Value t23253r = invoke(t23252, NM(300), SITE(15237), t23253->a, uint32_t(t23253->n)); keep(t23253); t23253r; }); })}; invoke(t23250, NM(343), SITE(15238), t23251, uint32_t(1)); }); });
if (truthy(hide_16044)) {
{
Value b_16049 = made(SHAPE(246), {Value(G.BINS_1498), Value(24.5)});
(void)(co_await Each{({ const Value t23256 = a2_16042; ({ const Value t23257[] = {Value((num(X_16045) - 0.5)), z_16046, made(SHAPE(229), {Value(4.6)})}; invoke(t23256, NM(1062), SITE(15239), t23257, uint32_t(3)); }); })});
(void)({ const bool t23258 = true; set(a2_16042, NM(1093), Value(t23258), SITE(15240)); t23258; });
(void)(co_await Each{({ const Value t23259 = S37_16041; ({ const Value t23260[] = {Value(4.5)}; invoke(t23259, NM(1001), SITE(15241), t23260, uint32_t(1)); }); })});
(void)({ const Value t23261 = c2_16043; ({ const Value t23262[] = {Value(function(w1491, "", 2, {}, 2))}; invoke(t23261, NM(21), SITE(15242), t23262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23263 = S37_16041; ({ Arr* t23264 = array(1); spread(t23264, ({ const Value t23265 = c2_16043; ({ const Value t23266[] = {Value(function(w1492, "", 1, {}, 2))}; invoke(t23265, NM(16), SITE(15243), t23266, uint32_t(1)); }); })); const Value t23264r = invoke(t23263, NM(300), SITE(15244), t23264->a, uint32_t(t23264->n)); keep(t23264); t23264r; }); })});
(void)({ const Value t23267 = S37_16041; ({ const Value t23268[] = {TX(1348), Value((-10.0)), b_16049}; invoke(t23267, NM(1048), SITE(15245), t23268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23269 = S37_16041; ({ const Value t23270[] = {Value(1.4)}; invoke(t23269, NM(1001), SITE(15246), t23270, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23271 = S37_16041; ({ Arr* t23272 = array(1); spread(t23272, ({ const Value t23273 = c2_16043; ({ const Value t23274[] = {Value(function(w1493, "", 2, {b_16049, z_16046}, 2))}; invoke(t23273, NM(16), SITE(15247), t23274, uint32_t(1)); }); })); const Value t23272r = invoke(t23271, NM(300), SITE(15248), t23272->a, uint32_t(t23272->n)); keep(t23272); t23272r; }); })});
(void)({ const bool t23275 = false; set(a2_16042, NM(1093), Value(t23275), SITE(15249)); t23275; });
(void)({ const Value t23277 = ({ const Value t23276 = TX(361); set(a2_16042, NM(144), t23276, SITE(15250)); t23276; }); set(a2_16042, NM(487), t23277, SITE(15251)); t23277; });
(void)(co_await Each{({ const Value t23278 = S37_16041; ({ const Value t23279[] = {Value(1.6)}; invoke(t23278, NM(1001), SITE(15252), t23279, uint32_t(1)); }); })});
(void)({ const double t23280 = 0.0; set(a2_16042, NM(487), Value(t23280), SITE(15253)); t23280; });
(void)(co_await Each{({ const Value t23281[] = {S37_16041, element(c2_16043, 0.0), a2_16042}; call(G.cuff_6616, undefined, t23281, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23282 = S37_16041; ({ const Value t23283[] = {({ const Value t23284 = a2_16042; ({ const Value t23285[] = {Value((-1.0)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t23284, NM(581), SITE(15254), t23285, uint32_t(2)); }); }), ({ const Value t23286 = element(c2_16043, 0.0); ({ const Value t23287[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23286, NM(581), SITE(15255), t23287, uint32_t(2)); }); }), ({ const Value t23288 = element(c2_16043, 1.0); ({ const Value t23289[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23288, NM(581), SITE(15256), t23289, uint32_t(2)); }); })}; invoke(t23282, NM(300), SITE(15257), t23283, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23290 = S37_16041; ({ const Value t23291[] = {({ const Value t23292 = a2_16042; ({ const Value t23293[] = {Value(1.0), made(SHAPE(229), {Value(4.6)})}; invoke(t23292, NM(581), SITE(15258), t23293, uint32_t(2)); }); })}; invoke(t23290, NM(343), SITE(15259), t23291, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23294 = S37_16041; ({ const Value t23295[] = {Value(4.0)}; invoke(t23294, NM(1001), SITE(15260), t23295, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23296 = element(c2_16043, 1.0); ({ const Value t23297[] = {TX(1372), Value(4.0)}; invoke(t23296, NM(1066), SITE(15261), t23297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23298 = element(c2_16043, 0.0); ({ const Value t23299[] = {TX(1060), Value(4.0), made(SHAPE(140), {TX(68)})}; invoke(t23298, NM(1066), SITE(15262), t23299, uint32_t(3)); }); })});
(void)({ const Value t23300 = S37_16041; ({ const Value t23301[] = {TX(1398), Value((-14.0)), element(c2_16043, 0.0)}; invoke(t23300, NM(1048), SITE(15263), t23301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23302 = S37_16041; ({ Arr* t23303 = array(1); spread(t23303, ({ const Value t23304 = c2_16043; ({ const Value t23305[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t23304, NM(16), SITE(15264), t23305, uint32_t(1)); }); })); const Value t23303r = invoke(t23302, NM(300), SITE(15265), t23303->a, uint32_t(t23303->n)); keep(t23303); t23303r; }); })});
}
}
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42908
static Sleeper g1530(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16155 = c[0]; 
Value a2_16156 = ({ const Value t23850 = S37_16155; ({ const Value t23851[] = {({ const Value t23852 = S37_16155; ({ const Value t23853[] = {TX(1276), TX(40), TX(996), TX(1045)}; invoke(t23852, NM(1063), SITE(15580), t23853, uint32_t(4)); }); }), TX(13)}; invoke(t23850, NM(1064), SITE(15581), t23851, uint32_t(2)); }); }); Value b_16157 = (truthy(({ const Value t23858 = S37_16155; ({ const Value t23859[] = {Value(0.5)}; invoke(t23858, NM(254), SITE(15584), t23859, uint32_t(1)); }); })) ? ({ const Value t23854 = S37_16155; ({ const Value t23855[] = {({ const Value t23856 = S37_16155; ({ const Value t23857[] = {TX(1219), TX(996)}; invoke(t23856, NM(1063), SITE(15582), t23857, uint32_t(2)); }); }), TX(13)}; invoke(t23854, NM(1064), SITE(15583), t23855, uint32_t(2)); }); }) : null);
if (truthy(b_16157)) {
(void)({ const Value t23860 = S37_16155; ({ const Value t23861[] = {({ const Value t23862 = b_16157; ({ const Value t23863[] = {Value((G.SCOPE_1452 - 1.6)), Value(27.0)}; invoke(t23862, NM(1062), SITE(15585), t23863, uint32_t(2)); }); })}; invoke(t23860, NM(343), SITE(15586), t23861, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23864 = a2_16156; ({ const Value t23865[] = {Value((G.SCOPE_1452 - 0.55)), Value(27.35)}; invoke(t23864, NM(1062), SITE(15587), t23865, uint32_t(2)); }); })});
(void)({ const double t23866 = 1.0; set(a2_16156, NM(145), Value(t23866), SITE(15588)); t23866; });
if (less(get(a2_16156, NM(164), SITE(15589)), Value(0.8), 0)) {
(void)({ const double t23867 = 0.0; set(a2_16156, NM(664), Value(t23867), SITE(15590)); t23867; });
}
(void)({ const Value t23868 = S37_16155; ({ const Value t23869[] = {TX(1283), Value((-28.0)), a2_16156}; invoke(t23868, NM(1048), SITE(15591), t23869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23870 = a2_16156; ({ const Value t23871[] = {TX(1006), Value(1.0)}; invoke(t23870, NM(1066), SITE(15592), t23871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23872 = a2_16156; ({ const Value t23873[] = {TX(1292), ({ const Value t23874 = S37_16155; ({ const Value t23875[] = {Value(9.0), Value(18.0)}; invoke(t23874, NM(146), SITE(15593), t23875, uint32_t(2)); }); })}; invoke(t23872, NM(1066), SITE(15594), t23873, uint32_t(2)); }); })});
if (truthy(b_16157)) {
{
(void)({ const double t23876 = 1.0; set(b_16157, NM(145), Value(t23876), SITE(15595)); t23876; });
(void)(co_await Each{({ const Value t23877 = S37_16155; ({ const Value t23878[] = {({ const Value t23879 = a2_16156; ({ const Value t23880[] = {TX(800), Value(2.4)}; invoke(t23879, NM(1066), SITE(15596), t23880, uint32_t(2)); }); }), ({ const Value t23881 = b_16157; ({ const Value t23882[] = {TX(1291), Value(1.6)}; invoke(t23881, NM(1066), SITE(15597), t23882, uint32_t(2)); }); })}; invoke(t23877, NM(300), SITE(15598), t23878, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23883 = S37_16155; ({ Arr* t23884 = array(2); t23884->push(({ const Value t23885 = a2_16156; ({ const Value t23886[] = {Value((-1.0))}; invoke(t23885, NM(581), SITE(15599), t23886, uint32_t(1)); }); })); spread(t23884, (truthy(b_16157) ? listed({({ const Value t23887 = b_16157; ({ const Value t23888[] = {Value((-1.0))}; invoke(t23887, NM(581), SITE(15600), t23888, uint32_t(1)); }); })}) : Value(array()))); const Value t23884r = invoke(t23883, NM(300), SITE(15601), t23884->a, uint32_t(t23884->n)); keep(t23884); t23884r; }); })});
co_return undefined;
}
Value w1530(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1530(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42968
Value w1541(const Call& c) { (void)c;   const Value at15_16181 = c.fn->held_()[0]; const Value S37_16177 = c.fn->held_()[1];  Value a2_16182 = c[0]; Value i_16183 = c[1]; 
return ({ const Value t24042 = a2_16182; ({ const Value t24043[] = {add(at15_16181, Value(((num(i_16183) - 1.0) * 0.9))), ({ Value t24044 = get(S37_16177, NM(139), SITE(15695)); add(t24044, Value(((num(i_16183) - 1.0) * 0.14))); }), made(SHAPE(240), {Value(true)})}; invoke(t24042, NM(1062), SITE(15696), t24043, uint32_t(3)); }); });
}
// function 43546
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16375 = c[0]; 
Value a2_16376 = ({ const Value t25228 = S37_16375; ({ const Value t25229[] = {TX(1008), ({ const Value t25230 = S37_16375; ({ const Value t25231[] = {TX(13), TX(9)}; invoke(t25230, NM(1063), SITE(16484), t25231, uint32_t(2)); }); })}; invoke(t25228, NM(1064), SITE(16485), t25229, uint32_t(2)); }); });
(void)({ const Value t25232 = ({ 0.0; undefined; }); set(a2_16376, NM(58), t25232, SITE(16486)); t25232; });
(void)(co_await Each{({ const Value t25233 = a2_16376; ({ const Value t25234[] = {({ Value t25237 = get(G.WC_1448, NM(1005), SITE(16487)); add(t25237, Value((num(({ const Value t25235 = S37_16375; ({ const Value t25236[] = {Value((-1.0)), Value(1.0)}; invoke(t25235, NM(1063), SITE(16488), t25236, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1487}; invoke(t25233, NM(1062), SITE(16489), t25234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25238[] = {S37_16375, a2_16376}; call(G.toilet_6620, undefined, t25238, uint32_t(2)); })});
if (truthy(({ const Value t25239 = S37_16375; ({ const Value t25240[] = {Value(0.4)}; invoke(t25239, NM(254), SITE(16490), t25240, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25241 = a2_16376; ({ const Value t25242[] = {TX(1055), Value(3.0)}; invoke(t25241, NM(1066), SITE(16491), t25242, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25243 = a2_16376; ({ const Value t25244[] = {Value(0.0), G.slow2_1487}; invoke(t25243, NM(581), SITE(16492), t25244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 45165
static Sleeper g1648(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16553 = c[0]; Value a2_16554 = c[1]; Value x_16555 = c[2]; Value t26419 = c[3]; if (t26419.undef()) t26419 = Value(0.34); Value high4_16556 = t26419; 
double d_16557 = (less(x_16555, get(a2_16554, NM(7), SITE(17254)), 1) ? 1.0 : (-1.0));
(void)({ const double t26420 = d_16557; set(a2_16554, NM(145), Value(t26420), SITE(17255)); t26420; });
while ((((num(x_16555) - num(get(a2_16554, NM(7), SITE(17256)))) * d_16557) > 0.05)) {
{
{ double n3_16562 = 0.0;
for (; truthy(({ const bool t26425 = (n3_16562 < 600.0); !t26425 ? Value(t26425) : ({ const Value t26422 = get(S37_16553, NM(1015), SITE(17257)); ({ const Value t26423[] = {({ Value t26424 = get(a2_16554, NM(7), SITE(17258)); add(t26424, Value((d_16557 * Jmin(1.8, (std::fabs((num(x_16555) - num(get(a2_16554, NM(7), SITE(17259))))) + 0.3))))); }), get(a2_16554, NM(139), SITE(17260)), get(a2_16554, NM(7), SITE(17261)), get(a2_16554, NM(139), SITE(17262))}; invoke(t26422, NM(1082), SITE(17263), t26423, uint32_t(4)); }); }); })); (n3_16562 = (n3_16562 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16558 = 0.0;
Value x02_16559 = get(a2_16554, NM(7), SITE(17264)); double w_16560 = Jmin(1.5, std::fabs((num(x_16555) - num(x02_16559)))); double T5_16561 = (2.0 * std::sqrt(((2.0 * num(high4_16556)) / 1.62)));
(void)({ const Value t26426 = TX(1282); set(a2_16554, NM(144), t26426, SITE(17265)); t26426; });
while ((t_16558 < 1.0)) {
{
(void)(t_16558 = Jmin(1.0, ({ double t26427 = t_16558; (t26427 + (num((co_await Rest{undefined})) / T5_16561)); })));
(void)({ const Value t26428 = add(x02_16559, Value(((d_16557 * w_16560) * t_16558))); set(a2_16554, NM(7), t26428, SITE(17266)); t26428; });
(void)({ const double t26431 = ({ double t26430 = ({ double t26429 = (4.0 * num(high4_16556)); (t26429 * t_16558); }); (t26430 * (1.0 - t_16558)); }); set(a2_16554, NM(664), Value(t26431), SITE(17267)); t26431; });
}
}
(void)({ const double t26432 = 0.0; set(a2_16554, NM(664), Value(t26432), SITE(17268)); t26432; });
(void)({ const Value t26433 = TX(70); set(a2_16554, NM(144), t26433, SITE(17269)); t26433; });
(void)(co_await Each{({ const Value t26434 = S37_16553; ({ const Value t26435[] = {Value(0.16)}; invoke(t26434, NM(1001), SITE(17270), t26435, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45307
Value w1675(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16631 = c[0]; 
return ({ const Value t26801 = a2_16631; ({ const Value t26802[] = {Value(0.0), G.slow3_1505}; invoke(t26801, NM(581), SITE(17488), t26802, uint32_t(2)); }); });
}
// function 45521
Value w1711(const Call& c) { (void)c;     Value a2_16718 = c[0]; 
return ({ const Value t27322 = a2_16718; ({ const Value t27323[] = {Value((-1.0))}; invoke(t27322, NM(581), SITE(17845), t27323, uint32_t(1)); }); });
}
// at15 45673
Value f1733(Value q2_16795, Value X_16790, Box* x_16766, Box* z_16767, Value Z6_16791) { Globals& G = *now_; 
return (less(({ const Value t27506[] = {Value((num(X_16790) - num(x_16766->v)))}; call(G.abs6_1512, undefined, t27506, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t27500[] = {z_16767->v, Z6_16791}; call(G.max7_1514, undefined, t27500, uint32_t(2)); }) : ({ Value t27505 = z_16767->v; add(t27505, Value(({ double t27504 = (num(Z6_16791) - num(z_16767->v)); (t27504 * num(({ const Value t27501[] = {Value(1.0), ({ const Value t27502[] = {Value(0.0), Value(({ double t27503 = (num(q2_16795) - num(x_16766->v)); (t27503 / (num(X_16790) - num(x_16766->v))); }))}; call(G.max7_1514, undefined, t27502, uint32_t(2)); })}; call(G.min7_1513, undefined, t27501, uint32_t(2)); }))); }))); }));
}
// tone 48814
Value w1778(const Call& c) { (void)c;   const Value dark5_17126 = c.fn->held_()[0];   
return dark5_17126;
}
// soft3 53212
Value f1856(Value c2_18263, Value x_18264, Value y_18265, Value rx_18266, Value ry_18267, Value col_18268, Value a2_18269) { Globals& G = *now_; 
if ((less(a2_18269, Value(0.006), 0) || !G.DOM9_1749)) {
return undefined;
}
Value q2_18270 = listed({Value(double(i32(num(element(col_18268, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18268, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18268, 2.0))) >> (u32(3.0) & 31)))}); double id_18271 = ({ double t30328 = ({ double t30327 = double(int32_t(u32(num(element(q2_18270, 0.0))) << (u32(10.0) & 31))); double(i32(t30327) | i32(double(int32_t(u32(num(element(q2_18270, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30328) | i32(num(element(q2_18270, 2.0)))); });
Value p_18272 = ({ const Value t30329 = G.puffs_1750; ({ const Value t30330[] = {Value(id_18271)}; invoke(t30329, NM(197), SITE(19888), t30330, uint32_t(1)); }); });
if (!truthy(p_18272)) {
{
if (less(get(G.puffs_1750, NM(198), SITE(19889)), Value(40.0), 1)) {
(void)({ const Value t30331 = G.puffs_1750; invoke(t30331, NM(199), SITE(19890), nullptr, uint32_t(0)); });
}
(void)(p_18272 = ({ const Value t30332 = global(NM(5), SITE(19891)); ({ const Value t30333[] = {TX(19)}; invoke(t30332, NM(41), SITE(19892), t30333, uint32_t(1)); }); }));
(void)({ Value t30336 = p_18272; ({ const double t30335 = ({ const double t30334 = 48.0; set(p_18272, NM(42), Value(t30334), SITE(19893)); t30334; }); set(t30336, NM(29), Value(t30335), SITE(19894)); t30335; }); });
Value g_18274 = ({ const Value t30337 = p_18272; ({ const Value t30338[] = {TX(20)}; invoke(t30337, NM(43), SITE(19895), t30338, uint32_t(1)); }); }); Value r_18275 = ({ const Value t30339 = g_18274; ({ const Value t30340[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30339, NM(44), SITE(19896), t30340, uint32_t(6)); }); }); Value t_18276 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_18270, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18270, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18270, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30341 = r_18275; ({ const Value t30342[] = {Value(0.0), glue({TX(94), t_18276, TX(1704)})}; invoke(t30341, NM(45), SITE(19897), t30342, uint32_t(2)); }); });
(void)({ const Value t30343 = r_18275; ({ const Value t30344[] = {Value(0.35), glue({TX(94), t_18276, TX(1705)})}; invoke(t30343, NM(45), SITE(19898), t30344, uint32_t(2)); }); });
(void)({ const Value t30345 = r_18275; ({ const Value t30346[] = {Value(0.7), glue({TX(94), t_18276, TX(1706)})}; invoke(t30345, NM(45), SITE(19899), t30346, uint32_t(2)); }); });
(void)({ const Value t30347 = r_18275; ({ const Value t30348[] = {Value(1.0), glue({TX(94), t_18276, TX(1707)})}; invoke(t30347, NM(45), SITE(19900), t30348, uint32_t(2)); }); });
(void)({ const Value t30349 = r_18275; set(g_18274, NM(27), t30349, SITE(19901)); t30349; });
(void)({ const Value t30350 = g_18274; ({ const Value t30351[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30350, NM(46), SITE(19902), t30351, uint32_t(4)); }); });
(void)({ const Value t30352 = G.puffs_1750; ({ const Value t30353[] = {Value(id_18271), p_18272}; invoke(t30352, NM(200), SITE(19903), t30353, uint32_t(2)); }); });
}
}
Value was_18273 = get(c2_18263, NM(30), SITE(19904));
(void)({ const double t30354 = (num(was_18273) * Jmin(1.0, num(a2_18269))); set(c2_18263, NM(30), Value(t30354), SITE(19905)); t30354; });
(void)({ const Value t30355 = c2_18263; ({ const Value t30356[] = {p_18272, Value((num(x_18264) - num(rx_18266))), Value((num(y_18265) - num(ry_18267))), Value((num(rx_18266) * 2.0)), Value((num(ry_18267) * 2.0))}; invoke(t30355, NM(47), SITE(19906), t30356, uint32_t(5)); }); });
(void)({ const Value t30357 = was_18273; set(c2_18263, NM(30), t30357, SITE(19907)); t30357; });
return undefined;
}
Value w1856(const Call& c) { (void)c;  return Value(f1856(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 54458
Value w1864(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_18307 = c.fn->held_()[0];  Value p2_18313 = c[0]; 
(void)({ const Value t30523 = p2_18313; ({ const Value t30524[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_18307}; invoke(t30523, NM(158), SITE(19985), t30524, uint32_t(5)); }); });
{ double e_18314 = 0.0;
for (; (e_18314 < 5.0); (e_18314 = (e_18314 + 1.0))) {
(void)({ const Value t30526 = p2_18313; ({ const Value t30527[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_18314 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_18314 * 0.05)))})}), G.BLACK5_1770, Value(0.008)}; invoke(t30526, NM(204), SITE(19986), t30527, uint32_t(3)); }); });
} }
return undefined;
}
// wash4 56093
Value f1943(Value l_18857, Value q2_18858, Value c2_18810, Value K_18808, Value R5_18809, Value PX_18811, Value css12_18814, double shown3_18824, Value parts4_18831) { Globals& G = *now_; 
Value k_18859 = f1941(Value((num(({ Value t31672 = get(q2_18858, NM(126), SITE(20662)); add(t31672, get(q2_18858, NM(127), SITE(20663))); })) / 2.0)), parts4_18831); Value C6_18860 = f1936(({ const Value t31673 = get(k_18859, NM(318), SITE(20664)); ({ const Value t31674[] = {Value(function(w1944, "", 2, {q2_18858}, 2))}; invoke(t31673, NM(16), SITE(20665), t31674, uint32_t(1)); }); }), K_18808);
(void)({ const Value t31675 = c2_18810; invoke(t31675, NM(180), SITE(20666), nullptr, uint32_t(0)); });
for (Walk t31676(l_18857); t31676.next();) { Value e_18863 = t31676.now();
(void)({ const Value t31677[] = {K_18808, R5_18809, get(e_18863, NM(126), SITE(20667)), get(e_18863, NM(127), SITE(20668)), get(e_18863, NM(1017), SITE(20669)), get(e_18863, NM(1018), SITE(20670))}; call(G.piece_1883, undefined, t31677, uint32_t(6)); });
}
if (({ Value t31678 = get(q2_18858, NM(1332), SITE(20671)); !equal(t31678, ({ 0.0; undefined; })); })) {
{
Value x02_18864 = ({ const Value t31679[] = {get(q2_18858, NM(254), SITE(20672)), Value(30.0)}; call(PX_18811, undefined, t31679, uint32_t(2)); }); Value x12_18865 = ({ const Value t31680[] = {get(q2_18858, NM(158), SITE(20673)), Value(30.0)}; call(PX_18811, undefined, t31680, uint32_t(2)); }); Value g_18866 = ({ const Value t31681 = c2_18810; ({ const Value t31682[] = {x02_18864, Value(0.0), x12_18865, Value(0.0)}; invoke(t31681, NM(295), SITE(20674), t31682, uint32_t(4)); }); });
(void)({ const Value t31683 = g_18866; ({ const Value t31684[] = {Value(0.0), ({ const Value t31685[] = {C6_18860, Value(((0.9 * num(get(q2_18858, NM(1332), SITE(20675)))) * shown3_18824))}; call(css12_18814, undefined, t31685, uint32_t(2)); })}; invoke(t31683, NM(45), SITE(20676), t31684, uint32_t(2)); }); });
(void)({ const Value t31686 = g_18866; ({ const Value t31687[] = {Value(1.0), ({ const Value t31688[] = {C6_18860, Value(((0.9 * num(get(q2_18858, NM(1335), SITE(20677)))) * shown3_18824))}; call(css12_18814, undefined, t31688, uint32_t(2)); })}; invoke(t31686, NM(45), SITE(20678), t31687, uint32_t(2)); }); });
(void)({ const Value t31689 = g_18866; set(c2_18810, NM(27), t31689, SITE(20679)); t31689; });
}
} else {
(void)({ const Value t31691 = ({ const Value t31690[] = {C6_18860, Value(shown3_18824)}; call(css12_18814, undefined, t31690, uint32_t(2)); }); set(c2_18810, NM(27), t31691, SITE(20680)); t31691; });
}
(void)({ const Value t31692 = c2_18810; invoke(t31692, NM(182), SITE(20681), nullptr, uint32_t(0)); });
return undefined;
}
// dirt 56255
Value f1959(Value K_18959, Value R5_18960, Value t_18961, double a2_18962, double b_18963) { Globals& G = *now_; 
const Value t31750 = K_18959; needObject(t31750); Value c2_18964 = get(t31750, NM(160), SITE(20720)); Value PX_18965 = get(t31750, NM(323), SITE(20721)); Value PY_18966 = get(t31750, NM(324), SITE(20722)); Value world_18967 = get(t31750, NM(150), SITE(20723)); Value css12_18968 = get(t31750, NM(263), SITE(20724)); Value mixc17_18969 = get(t31750, NM(264), SITE(20725)); Value L3_18970 = get(t31750, NM(192), SITE(20726)); Value frost_18971 = get(t31750, NM(310), SITE(20727)); Value smear_18972 = get(t31750, NM(398), SITE(20728)); Value WHITE34_18973 = get(t31750, NM(1162), SITE(20729)); Value BLACK22_18974 = get(t31750, NM(1163), SITE(20730)); Value hash3_18975 = get(t31750, NM(1334), SITE(20731)); Value noise4_18976 = get(t31750, NM(1337), SITE(20732)); Value here3_18977 = get(t31750, NM(151), SITE(20733)); Value white2_18978 = get(t31750, NM(358), SITE(20734)); Value H6_18979 = get(world_18967, NM(42), SITE(20735)); Value sd_18980 = get(world_18967, NM(137), SITE(20736)); Value RR_18981 = ({ const Value t31751 = world_18967; ({ const Value t31752[] = {Value(a2_18962)}; invoke(t31751, NM(433), SITE(20737), t31752, uint32_t(1)); }); }); Value q2_18982 = ({ const Value t31753[] = {get(world_18967, NM(79), SITE(20738)), RR_18981}; call(G.soilOf_288, undefined, t31753, uint32_t(2)); }); Value soil_18983 = ({ const Value t31754[] = {({ const Value t31755[] = {({ const Value t31756 = L3_18970; ({ const Value t31757[] = {q2_18982}; invoke(t31756, NM(297), SITE(20739), t31757, uint32_t(1)); }); }), Value(0.7)}; call(frost_18971, undefined, t31755, uint32_t(2)); }), get(L3_18970, NM(79), SITE(20740)), Value((0.18 * num(get(L3_18970, NM(224), SITE(20741)))))}; call(mixc17_18969, undefined, t31754, uint32_t(3)); }); Value wet7_18984 = ({ const Value t31758[] = {({ const Value t31759 = get(here3_18977, NM(520), SITE(20742)); truthy(t31759) ? t31759 : Value(0.0); })}; call(G.clamp11_1877, undefined, t31758, uint32_t(1)); }); Value body3_18985 = ({ const Value t31760[] = {soil_18983, ({ const Value t31761[] = {({ const Value t31762[] = {soil_18983, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_18969, undefined, t31762, uint32_t(3)); }), BLACK22_18974, Value(0.3)}; call(mixc17_18969, undefined, t31761, uint32_t(3)); }), Value((0.75 * num(wet7_18984)))}; call(mixc17_18969, undefined, t31760, uint32_t(3)); }); Value calm2_18986 = ({ const Value t31763[] = {Value((1.0 - (num(smear_18972) / 2.0)))}; call(G.clamp11_1877, undefined, t31763, uint32_t(1)); }); Value e0_18987 = Value(function(w1960, "e0", 1, {world_18967, noise4_18976, sd_18980, calm2_18986}, 2)); Value e1_18988 = Value(function(w1961, "e1", 1, {world_18967, noise4_18976, sd_18980, calm2_18986}, 2));
Value g_18990 = Value(function(w1963, "g", 1, {t_18961}, 2));
(void)({ g_18990; undefined; });
(void)({ const Value t31764[] = {K_18959, R5_18960, e0_18987, e1_18988, Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31764, uint32_t(6)); });
(void)({ const Value t31766 = ({ const Value t31765[] = {body3_18985}; call(css12_18968, undefined, t31765, uint32_t(1)); }); set(c2_18964, NM(27), t31766, SITE(20743)); t31766; });
(void)({ const Value t31767 = c2_18964; invoke(t31767, NM(182), SITE(20744), nullptr, uint32_t(0)); });
if ((({ Value t31768 = get(t_18961, NM(126), SITE(20745)); less(t31768, get(R5_18960, NM(148), SITE(20746)), 1); }) || ({ Value t31769 = get(t_18961, NM(127), SITE(20747)); less(t31769, get(R5_18960, NM(149), SITE(20748)), 0); }))) {
{
for (Walk t31770(listed({get(t_18961, NM(126), SITE(20749)), get(t_18961, NM(127), SITE(20750))})); t31770.next();) { Value e_18996 = t31770.now();
if ((less(e_18996, get(R5_18960, NM(148), SITE(20751)), 1) && less(e_18996, get(R5_18960, NM(149), SITE(20752)), 0))) {
{
double d_18997 = (equal(e_18996, get(t_18961, NM(126), SITE(20753))) ? (-1.0) : 1.0);
(void)({ const Value t31771 = c2_18964; invoke(t31771, NM(180), SITE(20754), nullptr, uint32_t(0)); });
Value l_18998 = Value(array());
{ double k_18999 = 0.0;
for (; (k_18999 <= 9.0); (k_18999 = (k_18999 + 1.0))) {
{
double z_19000 = (28.0 + ((8.0 * k_18999) / 9.0));
(void)({ const Value t31773 = l_18998; ({ const Value t31774[] = {listed({add(e_18996, Value((d_18997 * (1.2 + (3.4 * num(({ const Value t31775[] = {sd_18980, Value(1745.0), Value(Jround(num(e_18996))), Value(k_18999)}; call(hash3_18975, undefined, t31775, uint32_t(4)); }))))))), Value(z_19000)})}; invoke(t31773, NM(2), SITE(20755), t31774, uint32_t(1)); }); });
}
} }
(void)({ const Value t31776 = c2_18964; ({ const Value t31777[] = {({ const Value t31778[] = {Value((num(e_18996) - (d_18997 * 0.1))), Value(28.0)}; call(PX_18965, undefined, t31778, uint32_t(2)); }), ({ const Value t31779[] = {({ const Value t31780[] = {e_18996}; call(H6_18979, undefined, t31780, uint32_t(1)); }), Value(28.0)}; call(PY_18966, undefined, t31779, uint32_t(2)); })}; invoke(t31776, NM(187), SITE(20756), t31777, uint32_t(2)); }); });
for (Walk t31781(l_18998); t31781.next();) { const Value t31782 = listOf(t31781.now()); Value X_19001 = element(t31782, 0.0); Value z_19002 = element(t31782, 1.0);
(void)({ const Value t31783 = c2_18964; ({ const Value t31784[] = {({ const Value t31785[] = {X_19001, z_19002}; call(PX_18965, undefined, t31785, uint32_t(2)); }), ({ const Value t31786[] = {({ const Value t31787[] = {X_19001}; call(H6_18979, undefined, t31787, uint32_t(1)); }), z_19002}; call(PY_18966, undefined, t31786, uint32_t(2)); })}; invoke(t31783, NM(186), SITE(20757), t31784, uint32_t(2)); }); });
}
(void)({ const Value t31788 = c2_18964; ({ const Value t31789[] = {({ const Value t31790[] = {Value((num(e_18996) - (d_18997 * 0.1))), Value(36.0)}; call(PX_18965, undefined, t31790, uint32_t(2)); }), ({ const Value t31791[] = {({ const Value t31792[] = {e_18996}; call(H6_18979, undefined, t31792, uint32_t(1)); }), Value(36.0)}; call(PY_18966, undefined, t31791, uint32_t(2)); })}; invoke(t31788, NM(186), SITE(20758), t31789, uint32_t(2)); }); });
(void)({ const Value t31793 = c2_18964; invoke(t31793, NM(185), SITE(20759), nullptr, uint32_t(0)); });
(void)({ const Value t31795 = ({ const Value t31794[] = {body3_18985, Value(0.75)}; call(css12_18968, undefined, t31794, uint32_t(2)); }); set(c2_18964, NM(27), t31795, SITE(20760)); t31795; });
(void)({ const Value t31796 = c2_18964; invoke(t31796, NM(182), SITE(20761), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31797(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31797.next();) { const Value t31798 = listOf(t31797.now()); Value z_19003 = element(t31798, 0.0); Value w_19004 = element(t31798, 1.0); Value k_19005 = element(t31798, 2.0);
{
(void)({ const Value t31799[] = {K_18959, R5_18960, Value(function(w1964, "", 1, {z_19003, w_19004, noise4_18976, sd_18980}, 2)), Value(function(w1965, "", 1, {z_19003, w_19004, noise4_18976, sd_18980}, 2)), Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31799, uint32_t(6)); });
(void)({ const Value t31802 = ({ const Value t31800[] = {({ const Value t31801[] = {body3_18985, BLACK22_18974, Value(0.5)}; call(mixc17_18969, undefined, t31801, uint32_t(3)); }), add(k_19005, Value((0.12 * num(wet7_18984))))}; call(css12_18968, undefined, t31800, uint32_t(2)); }); set(c2_18964, NM(27), t31802, SITE(20762)); t31802; });
(void)({ const Value t31803 = c2_18964; invoke(t31803, NM(182), SITE(20763), nullptr, uint32_t(0)); });
}
}
for (Walk t31804(listed({Value(30.0), Value(31.9), Value(33.7)})); t31804.next();) { Value z_19008 = t31804.now();
{
(void)({ const Value t31805[] = {K_18959, R5_18960, Value(function(w1966, "", 1, {z_19008, noise4_18976, sd_18980}, 2)), Value(function(w1967, "", 1, {z_19008}, 2)), Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31805, uint32_t(6)); });
(void)({ const Value t31808 = ({ const Value t31806[] = {({ const Value t31807[] = {body3_18985, WHITE34_18973, Value(0.35)}; call(mixc17_18969, undefined, t31807, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_18984))))}; call(css12_18968, undefined, t31806, uint32_t(2)); }); set(c2_18964, NM(27), t31808, SITE(20764)); t31808; });
(void)({ const Value t31809 = c2_18964; invoke(t31809, NM(182), SITE(20765), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31810 = c2_18964; invoke(t31810, NM(180), SITE(20766), nullptr, uint32_t(0)); });
{ double i_19011 = std::floor((a2_18962 / 0.8));
for (; ((i_19011 * 0.8) < b_18963); (i_19011 = (i_19011 + 1.0))) {
{
Value h4_19012 = ({ const Value t31812[] = {sd_18980, Value(1759.0), Value(i_19011)}; call(hash3_18975, undefined, t31812, uint32_t(3)); });
if (less(h4_19012, Value(0.62), 1)) {
continue;
}
double X_19013 = (({ double t31813 = i_19011; (t31813 + (num(h4_19012) / 0.62)); }) * 0.8); Value z_19014 = ({ Value t31818 = ({ const Value t31814[] = {({ const Value t31815 = world_18967; ({ const Value t31816[] = {Value(X_19013)}; invoke(t31815, NM(147), SITE(20767), t31816, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31814, uint32_t(1)); }); add(t31818, Value((7.6 * num(({ const Value t31817[] = {sd_18980, Value(1760.0), Value(i_19011)}; call(hash3_18975, undefined, t31817, uint32_t(3)); }))))); }); double w_19015 = ({ double t31820 = (0.05 + ((0.12 * Jpow(num(({ const Value t31819[] = {sd_18980, Value(1761.0), Value(i_19011)}; call(hash3_18975, undefined, t31819, uint32_t(3)); })), 3.0)) * 2.0)); (t31820 + (num(smear_18972) * 0.16)); }); double m3_19016 = ({ Value t31821 = get(K_18959, NM(202), SITE(20768)); (num(t31821) / num(add(z_19014, get(K_18959, NM(314), SITE(20769))))); });
if (((X_19013 > a2_18962) && (X_19013 < b_18963))) {
(void)({ const Value t31822 = c2_18964; ({ const Value t31823[] = {Value((num(({ const Value t31824[] = {Value(X_19013), z_19014}; call(PX_18965, undefined, t31824, uint32_t(2)); })) - (w_19015 * m3_19016))), Value((num(({ const Value t31825[] = {({ const Value t31826[] = {Value(X_19013)}; call(H6_18979, undefined, t31826, uint32_t(1)); }), z_19014}; call(PY_18966, undefined, t31825, uint32_t(2)); })) - (0.05 * m3_19016))), Value(((2.0 * w_19015) * m3_19016)), Value(Jmax(0.7, (0.05 * m3_19016)))}; invoke(t31822, NM(245), SITE(20770), t31823, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31829 = ({ const Value t31827[] = {({ const Value t31828[] = {body3_18985, (less(white2_18978, Value(0.3), 1) ? WHITE34_18973 : BLACK22_18974), Value(0.42)}; call(mixc17_18969, undefined, t31828, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_18986)))))}; call(css12_18968, undefined, t31827, uint32_t(2)); }); set(c2_18964, NM(27), t31829, SITE(20771)); t31829; });
(void)({ const Value t31830 = c2_18964; invoke(t31830, NM(182), SITE(20772), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31832 = less(wet7_18984, Value(0.25), 1); t31832 ? Value(t31832) : ({ const Value t31831[] = {world_18967}; call(G.soilWet_1886, undefined, t31831, uint32_t(1)); }); }))) {
{
double W9_19017 = Jmax(num(wet7_18984), 0.3);
(void)({ const Value t31833 = c2_18964; invoke(t31833, NM(180), SITE(20773), nullptr, uint32_t(0)); });
{ Box* i_19018 = box(Value(std::floor((a2_18962 / 21.0))));
for (bool t31834 = false;; t31834 = true) { if (t31834) { i_19018 = box(i_19018->v); (i_19018->v = Value((num(i_19018->v) + 1.0)));
 } if (!((num(i_19018->v) * 21.0) < b_18963)) break;
{

if (less(f1968(0.0, hash3_18975, sd_18980, i_19018), Value((0.25 + (0.6 * W9_19017))), 1)) {
continue;
}
double X_19020 = (num(({ Value t31835 = i_19018->v; add(t31835, f1968(1.0, hash3_18975, sd_18980, i_19018)); })) * 21.0); Value z_19021 = ({ Value t31836 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31836, double(i32((num(f1968(2.0, hash3_18975, sd_18980, i_19018)) * 4.0)) | i32(0.0))); }); double m3_19022 = ({ Value t31837 = get(K_18959, NM(202), SITE(20774)); (num(t31837) / num(add(z_19021, get(K_18959, NM(314), SITE(20775))))); }); double r_19023 = ((0.7 + (1.5 * num(f1968(3.0, hash3_18975, sd_18980, i_19018)))) * m3_19022);
if (((X_19020 < (a2_18962 + 2.0)) || (X_19020 > (b_18963 - 2.0)))) {
continue;
}
(void)({ const Value t31838 = c2_18964; ({ const Value t31839[] = {add(({ const Value t31840[] = {Value(X_19020), z_19021}; call(PX_18965, undefined, t31840, uint32_t(2)); }), Value(r_19023)), ({ const Value t31841[] = {({ const Value t31842[] = {Value(X_19020)}; call(H6_18979, undefined, t31842, uint32_t(1)); }), z_19021}; call(PY_18966, undefined, t31841, uint32_t(2)); })}; invoke(t31838, NM(187), SITE(20776), t31839, uint32_t(2)); }); });
(void)({ const Value t31843 = c2_18964; ({ const Value t31844[] = {({ const Value t31845[] = {Value(X_19020), z_19021}; call(PX_18965, undefined, t31845, uint32_t(2)); }), ({ const Value t31846[] = {({ const Value t31847[] = {Value(X_19020)}; call(H6_18979, undefined, t31847, uint32_t(1)); }), z_19021}; call(PY_18966, undefined, t31846, uint32_t(2)); }), Value((r_19023 + ((num(smear_18972) * m3_19022) * 0.3))), Value(Jmax(0.9, (r_19023 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31843, NM(181), SITE(20777), t31844, uint32_t(7)); }); });
}
} }
(void)({ const Value t31850 = ({ const Value t31848[] = {({ const Value t31849[] = {get(L3_18970, NM(303), SITE(20778)), body3_18985, Value(0.35)}; call(mixc17_18969, undefined, t31849, uint32_t(3)); }), Value(0.5)}; call(css12_18968, undefined, t31848, uint32_t(2)); }); set(c2_18964, NM(27), t31850, SITE(20779)); t31850; });
(void)({ const Value t31851 = c2_18964; invoke(t31851, NM(182), SITE(20780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ocean 58739
bool f2097(Value world_19902, Box* s2_19923, Box* L3_19957, Box* here3_19928, Box* c2_19900, Box* yh_19933, Box* bot_19934, Value box10_19901, Box* w_19905, Box* sunEl_19940, Box* right_19935, Box* k_19920, Box* pale2_19995, Box* view10_19938, Box* f3_19921, Value st4_19903, Box* sky2_19939, Box* PX_19936, Box* PY_19937, Box* dz_19913, Box* time_19915, Box* WX_19958, Box* H0_19930, Box* carX_19931) { Globals& G = *now_; 
const Value t35033 = listOf(({ const Value t35031 = world_19902; ({ const Value t35032[] = {s2_19923->v}; invoke(t35031, NM(427), SITE(22687), t35032, uint32_t(1)); }); })); Value a2_20308 = element(t35033, 0.0); Value b_20309 = element(t35033, 1.0); Value t_20310 = element(t35033, 2.0);
Value W_2_20311 = get(get(world_19902, NM(79), SITE(22688)), NM(360), SITE(22689));
Value deep5_20312 = ({ const Value t35034[] = {get(L3_19957->v, NM(79), SITE(22690)), (truthy(W_2_20311) ? ({ const Value t35035[] = {({ const Value t35037 = ({ const Value t35036 = element(W_2_20311, a2_20308); truthy(t35036) ? t35036 : element(W_2_20311, b_20309); }); truthy(t35037) ? t35037 : element(W_2_20311, TX(2)); }), ({ const Value t35039 = ({ const Value t35038 = element(W_2_20311, b_20309); truthy(t35038) ? t35038 : element(W_2_20311, a2_20308); }); truthy(t35039) ? t35039 : element(W_2_20311, TX(2)); }), t_20310}; call(G.mixc2_1897, undefined, t35035, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t35040 = get(L3_19957->v, NM(293), SITE(22691)); (num(t35040) * (0.9 - (0.45 * num(get(here3_19928->v, NM(207), SITE(22692)))))); }))}; call(G.mixc2_1897, undefined, t35034, uint32_t(3)); });
{
Value a__20320 = ({ Value t35042; t35042 = ({ const Value t35044 = get(({ const Value t35043[] = {world_19902}; call(G.heavenOf_1694, undefined, t35043, uint32_t(1)); }), NM(121), SITE(22693)); if (t35044.none()) goto L35041; get(t35044, NM(126), SITE(22694)); }); L35041: t35042; }); double shut3_20321 = (truthy(a__20320) ? ({ Value t35047 = ({ const Value t35045[] = {get(here3_19928->v, NM(207), SITE(22695)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35045, uint32_t(3)); }); (num(t35047) * (1.0 - num(({ const Value t35046[] = {a__20320}; call(G.openOf_1665, undefined, t35046, uint32_t(1)); })))); }) : 0.0);
if ((shut3_20321 > 0.02)) {
(void)(deep5_20312 = ({ const Value t35048[] = {deep5_20312, ({ const Value t35049[] = {get(L3_19957->v, NM(79), SITE(22696)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19957->v, NM(293), SITE(22697)))))}; call(G.mixc2_1897, undefined, t35049, uint32_t(3)); }), Value((0.72 * shut3_20321))}; call(G.mixc2_1897, undefined, t35048, uint32_t(3)); }));
}
}
Value g_20313 = ({ const Value t35050 = c2_19900->v; ({ const Value t35051[] = {Value(0.0), yh_19933->v, Value(0.0), bot_19934->v}; invoke(t35050, NM(295), SITE(22698), t35051, uint32_t(4)); }); });
(void)({ const Value t35052 = g_20313; ({ const Value t35053[] = {Value(0.0), ({ const Value t35054[] = {({ const Value t35055[] = {({ const Value t35056[] = {get(L3_19957->v, NM(303), SITE(22699)), get(L3_19957->v, NM(13), SITE(22700)), Value(0.3)}; call(G.mixc2_1897, undefined, t35056, uint32_t(3)); }), deep5_20312, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(22701)))))}; call(G.mixc2_1897, undefined, t35055, uint32_t(3)); })}; call(G.css2_1896, undefined, t35054, uint32_t(1)); })}; invoke(t35052, NM(45), SITE(22702), t35053, uint32_t(2)); }); });
(void)({ const Value t35057 = g_20313; ({ const Value t35058[] = {Value(0.3), ({ const Value t35059[] = {({ const Value t35060[] = {get(L3_19957->v, NM(13), SITE(22703)), deep5_20312, Value((0.35 + (0.5 * num(get(L3_19957->v, NM(293), SITE(22704))))))}; call(G.mixc2_1897, undefined, t35060, uint32_t(3)); })}; call(G.css2_1896, undefined, t35059, uint32_t(1)); })}; invoke(t35057, NM(45), SITE(22705), t35058, uint32_t(2)); }); });
(void)({ const Value t35061 = g_20313; ({ const Value t35062[] = {Value(1.0), ({ const Value t35063[] = {({ const Value t35064[] = {({ const Value t35065[] = {get(L3_19957->v, NM(79), SITE(22706)), deep5_20312, get(L3_19957->v, NM(293), SITE(22707))}; call(G.mixc2_1897, undefined, t35065, uint32_t(3)); }), get(L3_19957->v, NM(79), SITE(22708)), Value(0.35)}; call(G.mixc2_1897, undefined, t35064, uint32_t(3)); })}; call(G.css2_1896, undefined, t35063, uint32_t(1)); })}; invoke(t35061, NM(45), SITE(22709), t35062, uint32_t(2)); }); });
(void)({ const Value t35066 = g_20313; set(c2_19900->v, NM(27), t35066, SITE(22710)); t35066; });
(void)({ const Value t35067 = c2_19900->v; ({ const Value t35068[] = {get(box10_19901, NM(7), SITE(22711)), yh_19933->v, w_19905->v, Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35067, NM(46), SITE(22712), t35068, uint32_t(4)); }); });
{
double q2_20322 = (0.74 * (1.0 - (0.6 * num(({ const Value t35069[] = {sunEl_19940->v, Value(4.0), Value(22.0)}; call(G.ease_259, undefined, t35069, uint32_t(3)); }))))); Value g2_20323 = ({ const Value t35070 = c2_19900->v; ({ const Value t35071[] = {get(box10_19901, NM(7), SITE(22713)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35070, NM(295), SITE(22714), t35071, uint32_t(4)); }); });
{ double i_20325 = 0.0;
for (; (i_20325 <= 4.0); (i_20325 = (i_20325 + 1.0))) {
(void)({ const Value t35073 = g2_20323; ({ const Value t35074[] = {Value((i_20325 / 4.0)), ({ const Value t35075[] = {({ const Value t35076[] = {({ const Value t35077 = L3_19957->v; ({ const Value t35078[] = {Value((i_20325 / 4.0))}; invoke(t35077, NM(374), SITE(22715), t35078, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22716)), Value((0.3 - (0.16 * num(get(L3_19957->v, NM(783), SITE(22717))))))}; call(G.mixc2_1897, undefined, t35076, uint32_t(3)); }), Value((q2_20322 + (0.2 * num(get(L3_19957->v, NM(783), SITE(22718))))))}; call(G.css2_1896, undefined, t35075, uint32_t(2)); })}; invoke(t35073, NM(45), SITE(22719), t35074, uint32_t(2)); }); });
} }
(void)({ const Value t35079 = g2_20323; set(c2_19900->v, NM(27), t35079, SITE(22720)); t35079; });
double deepY_20324 = Jmin(num(bot_19934->v), num(add(yh_19933->v, Value(((26.0 * num(k_19920->v)) / 14.0)))));
(void)({ const double t35080 = 0.127; set(c2_19900->v, NM(30), Value(t35080), SITE(22721)); t35080; });
{ double e_20326 = 1.0;
for (; (e_20326 < 13.0); (e_20326 = (e_20326 + 1.0))) {
(void)({ const Value t35082 = c2_19900->v; ({ const Value t35083[] = {get(box10_19901, NM(7), SITE(22722)), yh_19933->v, w_19905->v, Value(((({ double t35084 = (deepY_20324 - num(yh_19933->v)); (t35084 * e_20326); }) / 12.0) * 1.15))}; invoke(t35082, NM(46), SITE(22723), t35083, uint32_t(4)); }); });
} }
(void)({ const double t35085 = 1.0; set(c2_19900->v, NM(30), Value(t35085), SITE(22724)); t35085; });
}
(void)({ Value t35088 = c2_19900->v; ({ const Value t35087 = ({ const Value t35086[] = {pale2_19995->v, Value(0.5)}; call(G.css2_1896, undefined, t35086, uint32_t(2)); }); set(t35088, NM(27), t35087, SITE(22725)); t35087; }); });
(void)({ const Value t35089 = c2_19900->v; ({ const Value t35090[] = {get(box10_19901, NM(7), SITE(22726)), Value((num(yh_19933->v) - 0.4)), w_19905->v, Value(0.8)}; invoke(t35089, NM(46), SITE(22727), t35090, uint32_t(4)); }); });
const Value t35093 = listOf(({ Value t35092 = get(sky2_19939->v, NM(292), SITE(22728)); f2098(t35092, (0.8 * num(({ const Value t35091[] = {sunEl_19940->v, Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t35091, uint32_t(3)); }))), view10_19938, box10_19901, w_19905, f3_19921, st4_19903, here3_19928); })); Value gx_20315 = element(t35093, 0.0); Value on13_20316 = element(t35093, 1.0); const Value t35098 = listOf(({ Value t35097 = get(sky2_19939->v, NM(351), SITE(22729)); f2098(t35097, ({ double t35096 = ({ Value t35094 = get(get(sky2_19939->v, NM(351), SITE(22730)), NM(225), SITE(22731)); (num(t35094) * num(get(L3_19957->v, NM(352), SITE(22732)))); }); (t35096 * num(({ const Value t35095[] = {get(get(sky2_19939->v, NM(351), SITE(22733)), NM(350), SITE(22734)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t35095, uint32_t(3)); }))); }), view10_19938, box10_19901, w_19905, f3_19921, st4_19903, here3_19928); })); Value gm_20317 = element(t35098, 0.0); Value om_20318 = element(t35098, 1.0); Value wave_20319 = ({ const Value t35099[] = {get(L3_19957->v, NM(49), SITE(22735)), G.WHITE9_1972, Value((0.25 + (0.3 * num(get(L3_19957->v, NM(293), SITE(22736))))))}; call(G.mixc2_1897, undefined, t35099, uint32_t(3)); });
if (((num(on13_20316) * num(get(L3_19957->v, NM(783), SITE(22737)))) > 0.02)) {
{
double R5_20330 = (num(w_19905->v) * 0.16); Value g3_20331 = ({ const Value t35100 = c2_19900->v; ({ const Value t35101[] = {Value((num(gx_20315) - R5_20330)), Value(0.0), add(gx_20315, Value(R5_20330)), Value(0.0)}; invoke(t35100, NM(295), SITE(22738), t35101, uint32_t(4)); }); });
for (Walk t35102(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t35102.next();) { const Value t35103 = listOf(t35102.now()); Value u_20332 = element(t35103, 0.0); Value q2_20333 = element(t35103, 1.0);
(void)({ const Value t35104 = g3_20331; ({ const Value t35105[] = {u_20332, ({ const Value t35106[] = {({ const Value t35107[] = {get(L3_19957->v, NM(262), SITE(22739)), G.WHITE9_1972, Value(0.2)}; call(G.mixc2_1897, undefined, t35107, uint32_t(3)); }), Value(({ double t35108 = ((0.55 * num(q2_20333)) * num(on13_20316)); (t35108 * num(get(L3_19957->v, NM(783), SITE(22740)))); }))}; call(G.css2_1896, undefined, t35106, uint32_t(2)); })}; invoke(t35104, NM(45), SITE(22741), t35105, uint32_t(2)); }); });
}
(void)({ const Value t35109 = g3_20331; set(c2_19900->v, NM(27), t35109, SITE(22742)); t35109; });
(void)({ const Value t35110 = c2_19900->v; ({ const Value t35111[] = {Value((num(gx_20315) - R5_20330)), yh_19933->v, Value((2.0 * R5_20330)), Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35110, NM(46), SITE(22743), t35111, uint32_t(4)); }); });
}
}
(void)({ Value t35113 = made(SHAPE(409), {c2_19900->v, box10_19901, right_19935->v, yh_19933->v}); f1810(t35113, ({ const Value t35112[] = {world_19902}; call(G.heavenOf_1694, undefined, t35112, uint32_t(1)); }), bot_19934->v); });
{
Value K_20334 = made(SHAPE(410), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, PX_19936->v, PY_19937->v, box10_19901, right_19935->v, s2_19923->v, f3_19921->v, dz_19913->v, time_19915->v, here3_19928->v, st4_19903, sky2_19939->v, view10_19938->v, sunEl_19940->v, world_19902}); double r_20335 = Jmax(0.14, num(({ const Value t35114[] = {K_20334}; call(G.roughOf_521, undefined, t35114, uint32_t(1)); })));
(void)({ const Value t35115 = c2_19900->v; invoke(t35115, NM(180), SITE(22744), nullptr, uint32_t(0)); });
(void)({ const Value t35116 = c2_19900->v; ({ const Value t35117[] = {get(box10_19901, NM(7), SITE(22745)), yh_19933->v, w_19905->v, Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35116, NM(245), SITE(22746), t35117, uint32_t(4)); }); });
(void)f191(K_20334, 0.8);
(void)({ const Value t35118[] = {K_20334, made(SHAPE(411), {(truthy(WX_19958->v) ? ({ const Value t35119 = get(WX_19958->v, NM(408), SITE(22747)); truthy(t35119) ? t35119 : Value(0.0); }) : Value(0.0)), ({ const Value t35120[] = {Value(({ double t35121 = (num(H0_19930->v) * num(f3_19921->v)); (t35121 / Jmax(4.0, (num(bot_19934->v) - num(yh_19933->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_256, undefined, t35120, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_20335), (truthy(W_2_20311) ? ({ const Value t35124 = ({ const Value t35123 = ({ const Value t35122 = element(W_2_20311, a2_20308); truthy(t35122) ? t35122 : element(W_2_20311, b_20309); }); truthy(t35123) ? t35123 : element(W_2_20311, TX(2)); }); truthy(t35124) ? t35124 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6457, undefined, t35118, uint32_t(2)); });
}
if ((less(get(L3_19957->v, NM(224), SITE(22748)), Value(0.95), 0) && less(get(here3_19928->v, NM(207), SITE(22749)), Value(0.97), 0))) {
{ double i_20336 = 0.0;
for (; (i_20336 < 2.0); (i_20336 = (i_20336 + 1.0))) {
{
double z_20337 = (900.0 + (1500.0 * num(({ const Value t35126[] = {get(world_19902, NM(137), SITE(22750)), Value(870.0), Value(i_20336)}; call(G.hash_260, undefined, t35126, uint32_t(3)); })))); double gap3_20338 = (z_20337 * 1.9); double sway2_20339 = (60.0 + (0.35 * gap3_20338));
{ double n3_20340 = std::floor((((num(s2_19923->v) - (({ double t35128 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22751)))) + 30.0); (t35128 * num(add(Value(z_20337), dz_19913->v))); }) / num(f3_19921->v))) - sway2_20339) / gap3_20338));
for (; ({ double t35130 = n3_20340; (t35130 <= std::ceil((num(add(add(s2_19923->v, Value((({ double t35129 = ((num(right_19935->v) - num(carX_19931->v)) + 30.0); (t35129 * num(add(Value(z_20337), dz_19913->v))); }) / num(f3_19921->v)))), Value(sway2_20339))) / gap3_20338))); }); (n3_20340 = (n3_20340 + 1.0))) {
{
Value X_20341 = f2364(Value(({ double t35134 = (({ double t35132 = n3_20340; (t35132 + ((num(({ const Value t35131[] = {get(world_19902, NM(137), SITE(22752)), Value((871.0 + i_20336)), Value(n3_20340)}; call(G.hash_260, undefined, t35131, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_20338); (t35134 + (std::sin(({ double t35133 = (num(time_19915->v) * 0.02); (t35133 + i_20336); })) * 60.0)); })), Value(z_20337), carX_19931, s2_19923, f3_19921, dz_19913); double y_20342 = num(add(yh_19933->v, Value(({ double t35135 = (num(H0_19930->v) * num(f3_19921->v)); (t35135 / num(add(Value(z_20337), dz_19913->v))); })))); double q2_20343 = Jmax(4.5, ({ double t35136 = (11.0 * num(f3_19921->v)); (t35136 / num(add(Value(z_20337), dz_19913->v))); }));
if ((less(({ const Value t35137[] = {get(world_19902, NM(137), SITE(22753)), Value((873.0 + i_20336)), Value(n3_20340)}; call(G.hash_260, undefined, t35137, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_20342), bot_19934->v, 1))) {
continue;
}
double sail2_20344 = ({ double t35140 = (0.9 * (1.0 - num(({ const Value t35138[] = {get(L3_19957->v, NM(224), SITE(22754)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35138, uint32_t(3)); })))); (t35140 * (1.0 - num(({ const Value t35139[] = {get(here3_19928->v, NM(207), SITE(22755)), Value(0.85), Value(0.97)}; call(G.ease_259, undefined, t35139, uint32_t(3)); })))); });
(void)({ Value t35146 = c2_19900->v; ({ const Value t35145 = ({ const Value t35141[] = {({ const Value t35142[] = {({ const Value t35143 = L3_19957->v; ({ const Value t35144[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t35143, NM(225), SITE(22756), t35144, uint32_t(1)); }); }), G.WHITE9_1972, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(22757)))))}; call(G.mixc2_1897, undefined, t35142, uint32_t(3)); }), Value(sail2_20344)}; call(G.css2_1896, undefined, t35141, uint32_t(2)); }); set(t35146, NM(27), t35145, SITE(22758)); t35145; }); });
(void)({ const Value t35147 = c2_19900->v; invoke(t35147, NM(180), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35148 = c2_19900->v; ({ const Value t35149[] = {X_20341, Value((y_20342 - 1.0))}; invoke(t35148, NM(187), SITE(22760), t35149, uint32_t(2)); }); });
(void)({ const Value t35150 = c2_19900->v; ({ const Value t35151[] = {X_20341, Value((y_20342 - (q2_20343 * 1.5)))}; invoke(t35150, NM(186), SITE(22761), t35151, uint32_t(2)); }); });
(void)({ const Value t35152 = c2_19900->v; ({ const Value t35153[] = {add(X_20341, Value((q2_20343 * 0.62))), Value((y_20342 - 1.0))}; invoke(t35152, NM(186), SITE(22762), t35153, uint32_t(2)); }); });
(void)({ const Value t35154 = c2_19900->v; ({ const Value t35155[] = {Value((num(X_20341) - 0.8)), Value((y_20342 - 1.0))}; invoke(t35154, NM(187), SITE(22763), t35155, uint32_t(2)); }); });
(void)({ const Value t35156 = c2_19900->v; ({ const Value t35157[] = {Value((num(X_20341) - 0.8)), Value((y_20342 - (q2_20343 * 1.2)))}; invoke(t35156, NM(186), SITE(22764), t35157, uint32_t(2)); }); });
(void)({ const Value t35158 = c2_19900->v; ({ const Value t35159[] = {Value((num(X_20341) - (q2_20343 * 0.4))), Value((y_20342 - 1.0))}; invoke(t35158, NM(186), SITE(22765), t35159, uint32_t(2)); }); });
(void)({ const Value t35160 = c2_19900->v; invoke(t35160, NM(182), SITE(22766), nullptr, uint32_t(0)); });
(void)({ Value t35163 = c2_19900->v; ({ const Value t35162 = ({ const Value t35161[] = {get(L3_19957->v, NM(79), SITE(22767)), Value((sail2_20344 / 0.9))}; call(G.css2_1896, undefined, t35161, uint32_t(2)); }); set(t35163, NM(27), t35162, SITE(22768)); t35162; }); });
(void)({ const Value t35164 = c2_19900->v; ({ const Value t35165[] = {Value((num(X_20341) - (q2_20343 * 0.5))), Value((y_20342 - 1.0)), Value((q2_20343 * 1.15)), Value(1.3)}; invoke(t35164, NM(46), SITE(22769), t35165, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// lane_ 58764
Value f2098(Value o_20327, double a3_20328, Box* view10_19938, Value box10_19901, Box* w_19905, Box* f3_19921, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
double d_20329 = (num(get(o_20327, NM(353), SITE(22770))) - num(view10_19938->v));
(void)(d_20329 = ({ double t35168 = d_20329; (t35168 - ({ double t35167 = G.TAU34_1959; (t35167 * Jround(({ double t35166 = d_20329; (t35166 / G.TAU34_1959); }))); })); }));
return listed({({ Value t35171 = ({ Value t35169 = get(box10_19901, NM(7), SITE(22771)); add(t35169, Value((num(w_19905->v) * 0.5))); }); add(t35171, Value((num(f3_19921->v) * (truthy(get(st4_19903, NM(15), SITE(22772))) ? d_20329 : std::tan(num(({ const Value t35170[] = {Value(d_20329), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t35170, uint32_t(3)); }))))))); }), Value(({ double t35173 = (a3_20328 * (1.0 - num(({ const Value t35172[] = {Value(std::fabs(d_20329)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t35172, uint32_t(3)); })))); (t35173 * (1.0 - (num(get(here3_19928->v, NM(207), SITE(22773))) * 0.9))); }))});
}
// function 60219
Value w2205(const Call& c) { (void)c;     Value w2_21116 = c[0]; 
return get(w2_21116, NM(228), SITE(23660));
}
// hot3 61773
double f2463(Value X_22740, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* own9_19908, Box* highK_19968) { Globals& G = *now_; 
return (truthy(lamps3_19970->v) ? ({ double t40719 = Jmin(1.3, ({ double t40717 = ({ double t40715 = (num(lampK_19967->v) * (0.25 + (0.75 * num(glare2_19974->v)))); (t40715 * std::exp(((-Jmax(0.0, ((num(X_22740) - num(own9_19908->v)) - 3.0))) / 70.0))); }); (t40717 + ({ double t40716 = (0.6 * num(highK_19968->v)); (t40716 * std::exp(((-Jmax(0.0, ((num(X_22740) - num(own9_19908->v)) - 3.0))) / 130.0))); })); })); (t40719 * num(({ const Value t40718[] = {Value((num(X_22740) - num(own9_19908->v))), Value(2.2), Value(7.0)}; call(G.ease_259, undefined, t40718, uint32_t(3)); }))); }) : 0.0);
}
Value w2463(const Call& c) { (void)c; Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2463(c[0], lamps3_19970, lampK_19967, glare2_19974, own9_19908, highK_19968)); }
// relief 66090
Value f2559(Value K_23268, Value n3_23269, Value z_23270, Value i0_23271, Value N8_23272, Value x02_23273, Value SP_23274, Value Y_23275) { Globals& G = *now_; 
const Value t41832 = K_23268; needObject(t41832); Value c2_23276 = get(t41832, NM(160), SITE(26770)); Value css12_23277 = get(t41832, NM(263), SITE(26771)); Value mixc17_23278 = get(t41832, NM(264), SITE(26772)); Value L3_23279 = get(t41832, NM(192), SITE(26773)); Value sd_23280 = get(get(K_23268, NM(150), SITE(26774)), NM(137), SITE(26775)); Value sun_23281 = ({ const Value t41833[] = {K_23268}; call(G.sunSide_2191, undefined, t41833, uint32_t(1)); }); double side7_23282 = (-num(sun_23281)); Value g_23283 = ({ const Value t41834[] = {K_23268}; call(G.dusk2_2192, undefined, t41834, uint32_t(1)); }); Value air_23284 = ({ const Value t41835 = K_23268; ({ const Value t41836[] = {z_23270}; invoke(t41835, NM(319), SITE(26776), t41836, uint32_t(1)); }); }); double hard_23285 = ({ double t41840 = ({ double t41838 = ({ double t41837 = (0.3 + (0.7 * num(get(L3_23279, NM(292), SITE(26777))))); (t41837 * (0.35 + (0.65 * num(get(L3_23279, NM(293), SITE(26778)))))); }); double t41839 = (0.75 * num(g_23283)); Jmax(Jmax(t41838, t41839), (0.5 * num(get(L3_23279, NM(293), SITE(26779))))); }); (t41840 * (1.0 - (0.55 * num(air_23284)))); }); Value Rw_23286 = element(get(get(K_23268, NM(79), SITE(26780)), NM(775), SITE(26781)), n3_23269); Value feet4_23287 = construct(global(NM(423), SITE(26782)), nullptr, uint32_t(0)); Value dark5_23290 = ({ const Value t41841[] = {({ const Value t41842[] = {get(L3_23279, NM(79), SITE(26783)), get(L3_23279, NM(13), SITE(26784)), Value(0.4)}; call(mixc17_23278, undefined, t41842, uint32_t(3)); }), get(L3_23279, NM(303), SITE(26785)), Value((num(air_23284) * 0.6))}; call(mixc17_23278, undefined, t41841, uint32_t(3)); }); Value S37_23291 = Value(array()); Value G17_23292 = Value(array());
if ((hard_23285 < 0.05)) {
return undefined;
}
if (less(g_23283, Value(0.02), 1)) {
{
(void)({ const Value t41843 = c2_23276; invoke(t41843, NM(180), SITE(26786), nullptr, uint32_t(0)); });
{ double i_23299 = (num(N8_23272) - 1.0);
for (; (i_23299 >= 0.0); (i_23299 = (i_23299 - 1.0))) {
(void)({ const Value t41845 = c2_23276; ({ const Value t41846[] = {add(x02_23273, Value((i_23299 * num(SP_23274)))), Value(({ Value t41847 = element(Y_23275, i_23299); Jmax(num(t41847), num(f2561(Value(i_23299), i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270))); }))}; invoke(t41845, NM(186), SITE(26787), t41846, uint32_t(2)); }); });
} }
{ double i_23300 = 0.0;
for (; less(Value(i_23300), N8_23272, 0); (i_23300 = (i_23300 + 1.0))) {
(void)({ const Value t41849 = c2_23276; ({ const Value t41850[] = {add(x02_23273, Value((i_23300 * num(SP_23274)))), element(Y_23275, i_23300)}; invoke(t41849, NM(186), SITE(26788), t41850, uint32_t(2)); }); });
} }
(void)({ const Value t41851 = c2_23276; invoke(t41851, NM(185), SITE(26789), nullptr, uint32_t(0)); });
(void)({ const Value t41854 = ({ const Value t41852[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41853 = (0.42 * num(g_23283)); (t41853 * (1.0 - (0.4 * num(air_23284)))); }))}; call(css12_23277, undefined, t41852, uint32_t(2)); }); set(c2_23276, NM(27), t41854, SITE(26790)); t41854; });
(void)({ const Value t41855 = c2_23276; invoke(t41855, NM(182), SITE(26791), nullptr, uint32_t(0)); });
}
}
{ double i_23301 = 2.0;
for (; ({ double t41857 = i_23301; (t41857 < (num(N8_23272) - 2.0)); }); (i_23301 = (i_23301 + 1.0))) {
{
if ((({ Value t41858 = f2561(Value(i_23301), i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); (num(t41858) - num(element(Y_23275, i_23301))); }) < 7.0)) {
continue;
}
if ((((({ Value t41859 = element(Y_23275, i_23301); less(t41859, element(Y_23275, (i_23301 - 1.0)), 0); }) && ({ Value t41860 = element(Y_23275, i_23301); less(t41860, element(Y_23275, (i_23301 + 1.0)), 2); })) && ({ Value t41861 = element(Y_23275, i_23301); less(t41861, Value((num(element(Y_23275, (i_23301 - 2.0))) - 0.5)), 0); })) && ({ Value t41862 = element(Y_23275, i_23301); less(t41862, Value((num(element(Y_23275, (i_23301 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41863 = S37_23291; ({ const Value t41864[] = {Value(i_23301)}; invoke(t41863, NM(2), SITE(26792), t41864, uint32_t(1)); }); });
} else {
if (less(({ const Value t41865[] = {sd_23280, add(Value(1740.0), n3_23269), add(i0_23271, Value(i_23301))}; call(G.hash_260, undefined, t41865, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41866 = G17_23292; ({ const Value t41867[] = {Value(i_23301)}; invoke(t41866, NM(2), SITE(26793), t41867, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41868 = c2_23276; invoke(t41868, NM(180), SITE(26794), nullptr, uint32_t(0)); });
for (Walk t41869(S37_23291); t41869.next();) { Value i_23302 = t41869.now();
{
Value x_23303 = add(x02_23273, Value((num(i_23302) * num(SP_23274)))); Value foot8_23304 = f2561(i_23302, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); double len2_23305 = (num(foot8_23304) - num(element(Y_23275, i_23302))); Value j_23306 = add(i0_23271, i_23302); double lean5_23307 = ((side7_23282 * len2_23305) * (0.1 + (0.3 * num(({ const Value t41870[] = {sd_23280, add(Value(1741.0), n3_23269), j_23306}; call(G.hash_260, undefined, t41870, uint32_t(3)); })))));
Value e_23308 = i_23302;
(void)({ const Value t41871 = c2_23276; ({ const Value t41872[] = {x_23303, element(Y_23275, i_23302)}; invoke(t41871, NM(187), SITE(26795), t41872, uint32_t(2)); }); });
while ((((less(add(e_23308, Value(side7_23282)), Value(0.0), 1) && ({ Value t41873 = add(e_23308, Value(side7_23282)); less(t41873, Value((num(N8_23272) - 1.0)), 0); })) && (std::fabs((num(e_23308) - num(i_23302))) < 14.0)) && ({ Value t41874 = element(Y_23275, add(e_23308, Value(side7_23282))); less(t41874, Value((num(element(Y_23275, e_23308)) - 1.0)), 3); }))) {
{
(void)(e_23308 = add(e_23308, Value(side7_23282)));
(void)({ const Value t41875 = c2_23276; ({ const Value t41876[] = {add(x02_23273, Value((num(e_23308) * num(SP_23274)))), element(Y_23275, e_23308)}; invoke(t41875, NM(186), SITE(26796), t41876, uint32_t(2)); }); });
}
}
Value xe_23309 = add(x02_23273, Value((num(e_23308) * num(SP_23274))));
(void)({ const Value t41877 = c2_23276; ({ const Value t41878[] = {add(xe_23309, Value((side7_23282 * 3.0))), ({ const Value t41879[] = {element(Y_23275, e_23308), foot8_23304, Value(0.55)}; call(G.mix3_257, undefined, t41879, uint32_t(3)); })}; invoke(t41877, NM(186), SITE(26797), t41878, uint32_t(2)); }); });
{ double q2_23310 = 1.0;
for (; (q2_23310 < 6.0); (q2_23310 = (q2_23310 + 1.0))) {
(void)({ const Value t41881 = c2_23276; ({ const Value t41882[] = {({ const Value t41883[] = {xe_23309, add(x_23303, Value(lean5_23307)), Value((q2_23310 / 6.0))}; call(G.mix3_257, undefined, t41883, uint32_t(3)); }), Value((num(foot8_23304) - (len2_23305 * (truthy(double(i32(q2_23310) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41884[] = {sd_23280, Value((1743.0 + q2_23310)), j_23306}; call(G.hash_260, undefined, t41884, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41885[] = {sd_23280, Value((1743.0 + q2_23310)), j_23306}; call(G.hash_260, undefined, t41885, uint32_t(3)); }))))))))}; invoke(t41881, NM(186), SITE(26798), t41882, uint32_t(2)); }); });
} }
{ double q2_23311 = 5.0;
for (; (q2_23311 > 0.0); (q2_23311 = (q2_23311 - 1.0))) {
{
double u_23312 = (q2_23311 / 5.0);
(void)({ const Value t41887 = c2_23276; ({ const Value t41888[] = {({ Value t41889 = add(x_23303, Value((lean5_23307 * u_23312))); add(t41889, Value(((side7_23282 * (truthy(double(i32(q2_23311) & i32(1.0))) ? 0.07 : (-0.05))) * len2_23305))); }), ({ Value t41891 = element(Y_23275, i_23302); add(t41891, Value(((len2_23305 * u_23312) * (0.86 + (0.1 * num(({ const Value t41890[] = {sd_23280, Value((1742.0 + q2_23311)), j_23306}; call(G.hash_260, undefined, t41890, uint32_t(3)); }))))))); })}; invoke(t41887, NM(186), SITE(26799), t41888, uint32_t(2)); }); });
}
} }
(void)({ const Value t41892 = c2_23276; invoke(t41892, NM(185), SITE(26800), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41894 = ({ const Value t41893[] = {dark5_23290, Value((0.56 * hard_23285))}; call(css12_23277, undefined, t41893, uint32_t(2)); }); set(c2_23276, NM(27), t41894, SITE(26801)); t41894; });
(void)({ const Value t41895 = c2_23276; invoke(t41895, NM(182), SITE(26802), nullptr, uint32_t(0)); });
(void)({ const Value t41896 = c2_23276; invoke(t41896, NM(180), SITE(26803), nullptr, uint32_t(0)); });
for (Walk t41897(G17_23292); t41897.next();) { Value i_23313 = t41897.now();
{
Value x_23314 = add(add(x02_23273, Value((num(i_23313) * num(SP_23274)))), Value(2.0)); Value foot8_23315 = f2561(i_23313, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); Value j_23316 = add(i0_23271, i_23313); double len2_23317 = ({ double t41899 = (num(foot8_23315) - num(element(Y_23275, i_23313))); (t41899 * (0.3 + (0.4 * num(({ const Value t41898[] = {sd_23280, add(Value(1751.0), n3_23269), j_23316}; call(G.hash_260, undefined, t41898, uint32_t(3)); }))))); }); double w_23318 = (1.4 + (len2_23317 * 0.1)); double d_23319 = (((num(({ const Value t41900[] = {sd_23280, add(Value(1752.0), n3_23269), j_23316}; call(G.hash_260, undefined, t41900, uint32_t(3)); })) - 0.5) * len2_23317) * 0.4); Value y_23320 = ({ Value t41901 = element(Y_23275, i_23313); add(t41901, Value(((num(foot8_23315) - num(element(Y_23275, i_23313))) * 0.1))); });
(void)({ const Value t41902 = c2_23276; ({ const Value t41903[] = {x_23314, y_23320}; invoke(t41902, NM(187), SITE(26804), t41903, uint32_t(2)); }); });
(void)({ const Value t41904 = c2_23276; ({ const Value t41905[] = {add(add(x_23314, Value((d_23319 * 0.5))), Value((w_23318 * side7_23282))), add(y_23320, Value((len2_23317 * 0.5)))}; invoke(t41904, NM(186), SITE(26805), t41905, uint32_t(2)); }); });
(void)({ const Value t41906 = c2_23276; ({ const Value t41907[] = {add(add(x_23314, Value(d_23319)), Value(((w_23318 * side7_23282) * 0.6))), add(y_23320, Value(len2_23317))}; invoke(t41906, NM(186), SITE(26806), t41907, uint32_t(2)); }); });
(void)({ const Value t41908 = c2_23276; ({ const Value t41909[] = {add(x_23314, Value((d_23319 * 0.5))), add(y_23320, Value((len2_23317 * 0.55)))}; invoke(t41908, NM(186), SITE(26807), t41909, uint32_t(2)); }); });
(void)({ const Value t41910 = c2_23276; invoke(t41910, NM(185), SITE(26808), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41912 = ({ const Value t41911[] = {dark5_23290, Value((0.38 * hard_23285))}; call(css12_23277, undefined, t41911, uint32_t(2)); }); set(c2_23276, NM(27), t41912, SITE(26809)); t41912; });
(void)({ const Value t41913 = c2_23276; invoke(t41913, NM(182), SITE(26810), nullptr, uint32_t(0)); });
(void)({ const Value t41914 = c2_23276; invoke(t41914, NM(180), SITE(26811), nullptr, uint32_t(0)); });
for (Walk t41915(G17_23292); t41915.next();) { Value i_23321 = t41915.now();
{
Value j_23322 = add(i0_23271, i_23321); Value h4_23323 = ({ const Value t41916[] = {sd_23280, add(Value(1753.0), n3_23269), j_23322}; call(G.hash_260, undefined, t41916, uint32_t(3)); }); Value foot8_23324 = f2561(i_23321, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270);
if (less(h4_23323, Value(0.5), 1)) {
continue;
}
double x_23325 = (num(add(x02_23273, Value((num(i_23321) * num(SP_23274))))) - 3.0); Value y_23326 = ({ Value t41918 = element(Y_23275, i_23321); add(t41918, Value(({ double t41917 = (num(foot8_23324) - num(element(Y_23275, i_23321))); (t41917 * (0.24 + (0.4 * num(h4_23323)))); }))); }); double l_23327 = (5.0 + (12.0 * num(h4_23323)));
(void)({ const Value t41919 = c2_23276; ({ const Value t41920[] = {Value(x_23325), y_23326}; invoke(t41919, NM(187), SITE(26812), t41920, uint32_t(2)); }); });
(void)({ const Value t41921 = c2_23276; ({ const Value t41922[] = {Value((x_23325 + l_23327)), add(y_23326, Value((l_23327 * 0.3)))}; invoke(t41921, NM(186), SITE(26813), t41922, uint32_t(2)); }); });
(void)({ const Value t41923 = c2_23276; ({ const Value t41924[] = {Value((x_23325 + (l_23327 * 0.7))), add(y_23326, Value((l_23327 * 0.5)))}; invoke(t41923, NM(186), SITE(26814), t41924, uint32_t(2)); }); });
(void)({ const Value t41925 = c2_23276; invoke(t41925, NM(185), SITE(26815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41930 = ({ const Value t41926[] = {({ const Value t41927[] = {get(L3_23279, NM(303), SITE(26816)), ({ const Value t41928 = L3_23279; ({ const Value t41929[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41928, NM(297), SITE(26817), t41929, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_23284))))}; call(mixc17_23278, undefined, t41927, uint32_t(3)); }), Value((0.24 * hard_23285))}; call(css12_23277, undefined, t41926, uint32_t(2)); }); set(c2_23276, NM(27), t41930, SITE(26818)); t41930; });
(void)({ const Value t41931 = c2_23276; invoke(t41931, NM(182), SITE(26819), nullptr, uint32_t(0)); });
return undefined;
}
// at15 66238
Value f2573(double e_23393, Value Y_23381, Value K_23373, Value i0_23376, Value dx_23379, Value z_23375, Value n3_23374) { 
return ({ const Value t42075 = element(Y_23381, e_23393); !t42075.none() ? t42075 : ({ const Value t42071 = K_23373; ({ const Value t42072[] = {element(({ const Value t42073 = get(K_23373, NM(79), SITE(26927)); ({ const Value t42074[] = {Value((num(add(i0_23376, Value(e_23393))) * num(dx_23379))), z_23375, add(Value(700.0), n3_23374)}; invoke(t42073, NM(42), SITE(26928), t42074, uint32_t(3)); }); }), 0.0), z_23375}; invoke(t42071, NM(324), SITE(26929), t42072, uint32_t(2)); }); }); });
}
// function 67676
Value w2607(const Call& c) { (void)c;   const Value W9_23616 = c.fn->held_()[0]; const Value i0_23603 = c.fn->held_()[1]; const Value dx_23606 = c.fn->held_()[2]; const Value want_23609 = c.fn->held_()[3];  Value i_23618 = c[0]; 
return Value(less(({ const Value t42578 = W9_23616; ({ const Value t42579[] = {Value((num(add(i0_23603, i_23618)) * num(dx_23606))), want_23609}; invoke(t42578, NM(329), SITE(27199), t42579, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 68059
Value w2645(const Call& c) { (void)c;   const Value W9_23907 = c.fn->held_()[0]; const Value H6_23908 = c.fn->held_()[1];  Value u_23929 = c[0]; 
return listed({listed({Value((num(W9_23907) * num(u_23929))), Value(0.0)}), listed({Value((num(W9_23907) * num(u_23929))), Value((num(H6_23908) * (0.9 + (0.1 * std::sin((M_PI * num(u_23929)))))))})});
}
// win3 73724
Value f2749(double a2_24572, double n3_24573, Value K_24557, Value P15_24558, Value x_24561, Value mat5_24559, Value s2_24560, Value lit7_24566) { Globals& G = *now_; 
(void)({ const Value t44654[] = {K_24557, P15_24558, add(x_24561, Value(a2_24572)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t44655[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_24559, undefined, t44655, uint32_t(1)); }), Value(((num(s2_24560) * 3.0) + n3_24573)), lit7_24566, ({ const Value t44656[] = {P15_24558}; call(G.all2_2431, undefined, t44656, uint32_t(1)); })}; call(G.window2_2422, undefined, t44654, uint32_t(10)); });
if (truthy(({ const Value t44657[] = {P15_24558}; call(G.all2_2431, undefined, t44657, uint32_t(1)); }))) {
(void)({ const Value t44658 = P15_24558; ({ const Value t44659[] = {listed({listed({listed({add(add(x_24561, Value(a2_24572)), Value(0.55)), Value(1.0)}), listed({add(add(x_24561, Value(a2_24572)), Value(0.55)), Value(1.95)})})}), ({ const Value t44660 = K_24557; ({ const Value t44661[] = {G.BLACK9_2426, Value(0.4)}; invoke(t44660, NM(263), SITE(28461), t44661, uint32_t(2)); }); }), Value(0.6)}; invoke(t44658, NM(276), SITE(28462), t44659, uint32_t(3)); }); });
}
return undefined;
}
// r 75876
Value f2814(Value n3_25082, double i_25069) { Globals& G = *now_; 
return ({ const Value t45740[] = {Value(i_25069), add(Value(8800.0), n3_25082)}; call(G.hash_260, undefined, t45740, uint32_t(2)); });
}
Value w2814(const Call& c) { (void)c; const double i_25069 = num(c.fn->held_()[0]); return Value(f2814(c[0], i_25069)); }
// function 76927
Value w2858(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46281 = c2_25315; invoke(t46281, NM(182), SITE(29467), nullptr, uint32_t(0)); });
}
// tint4 76974
Value f2863(Value q2_25402, Value mixc17_25386, Value L3_25384, double air_25388) { 
return ({ const Value t46386[] = {({ const Value t46387[] = {({ const Value t46388 = L3_25384; ({ const Value t46389[] = {q2_25402}; invoke(t46388, NM(297), SITE(29534), t46389, uint32_t(1)); }); }), get(L3_25384, NM(303), SITE(29535)), Value(air_25388)}; call(mixc17_25386, undefined, t46387, uint32_t(3)); }), get(L3_25384, NM(79), SITE(29536)), Value((0.18 * (1.0 - num(get(L3_25384, NM(293), SITE(29537))))))}; call(mixc17_25386, undefined, t46386, uint32_t(3)); });
}
// out10 76981
Value f2864(Value c2_25383, Value l_25391) { 
(void)({ const Value t46390 = c2_25383; invoke(t46390, NM(180), SITE(29538), nullptr, uint32_t(0)); });
(void)({ const Value t46391 = l_25391; ({ const Value t46392[] = {Value(function(w2865, "", 2, {c2_25383}, 2))}; invoke(t46391, NM(21), SITE(29539), t46392, uint32_t(1)); }); });
(void)({ const Value t46393 = c2_25383; invoke(t46393, NM(185), SITE(29540), nullptr, uint32_t(0)); });
return undefined;
}
// function 77197
Value w2883(const Call& c) { (void)c;   const Value c2_25532 = c.fn->held_()[0];  const Value t46693 = listOf(c[0]); Value x_25563 = element(t46693, 0.0); Value y_25564 = element(t46693, 1.0); Value e_25565 = c[1]; 
return ({ const Value t46694 = c2_25532; const Value t46695 = element(t46694, (truthy(e_25565) ? TX(116) : TX(117))); ({ const Value t46696[] = {x_25563, y_25564}; call(t46695, t46694, t46696, uint32_t(2)); }); });
}
// function 77368
Value w2904(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25727 = c[0]; Value i_25728 = c[1]; 
return ({ const Value t47019 = c2_25692; const Value t47020 = element(t47019, (truthy(i_25728) ? TX(116) : TX(117))); ({ const Value t47021[] = {element(p_25727, 0.0), Value((num(element(p_25727, 1.0)) - 1.0))}; call(t47020, t47019, t47021, uint32_t(2)); }); });
}
// function 79415
Value w2949(const Call& c) { (void)c;   const Value css12_26165 = c.fn->held_()[0]; const Value mixc17_26166 = c.fn->held_()[1]; const Value tone3_26167 = c.fn->held_()[2]; const Value z_26156 = c.fn->held_()[3]; const Value L3_26164 = c.fn->held_()[4];  Value q2_26173 = c[0]; 
return ({ const Value t47997[] = {({ const Value t47998[] = {({ const Value t47999[] = {z_26156, ({ const Value t48000 = L3_26164; ({ const Value t48001[] = {q2_26173}; invoke(t48000, NM(297), SITE(30486), t48001, uint32_t(1)); }); })}; call(tone3_26167, undefined, t47999, uint32_t(2)); }), get(L3_26164, NM(79), SITE(30487)), Value((0.1 + (0.42 * (1.0 - num(get(L3_26164, NM(293), SITE(30488)))))))}; call(mixc17_26166, undefined, t47998, uint32_t(3)); })}; call(css12_26165, undefined, t47997, uint32_t(1)); });
}
// snowcaps 81054
Value f2990(Value K_26528, Value n3_26529, Value z_26530, Value i0_26531, Value N8_26532, Value x02_26533, Value dx_26534, Value SP_26535, Value Y_26536) { Globals& G = *now_; 
const Value t48803 = K_26528; needObject(t48803); Value c2_26537 = get(t48803, NM(160), SITE(30893)); Value css12_26538 = get(t48803, NM(263), SITE(30894)); Value mixc17_26539 = get(t48803, NM(264), SITE(30895)); Value L3_26540 = get(t48803, NM(192), SITE(30896)); Value world_26541 = get(t48803, NM(150), SITE(30897)); Value sd_26542 = get(world_26541, NM(137), SITE(30898)); double low9_26544 = ({ Value t48806 = f2991(({ Value t48804 = get(K_26528, NM(400), SITE(30899)); element(t48804, get(K_26528, NM(401), SITE(30900))); }), world_26541, K_26528); Jmin(num(t48806), num(f2991(({ Value t48805 = get(K_26528, NM(400), SITE(30901)); element(t48805, get(K_26528, NM(403), SITE(30902))); }), world_26541, K_26528))); });
if ((low9_26544 > 6000.0)) {
return undefined;
}
double m3_26545 = ({ Value t48807 = get(K_26528, NM(202), SITE(30903)); (num(t48807) / num(add(z_26530, get(K_26528, NM(314), SITE(30904))))); }); Value air_26546 = ({ const Value t48808 = K_26528; ({ const Value t48809[] = {z_26530}; invoke(t48808, NM(319), SITE(30905), t48809, uint32_t(1)); }); }); Value D10_26547 = Value(array()); Value S37_26548 = Value(array());
bool any2_26549 = false;
{ double i_26553 = 0.0;
for (; less(Value(i_26553), N8_26532, 0); (i_26553 = (i_26553 + 1.0))) {
{
double X_26554 = (num(add(i0_26531, Value(i_26553))) * num(dx_26534)); Value on13_26555 = ({ const Value t48811 = world_26541; ({ const Value t48812[] = {Value(X_26554), Value(function(w2992, "", 1, {world_26541, K_26528}, 2))}; invoke(t48811, NM(329), SITE(30906), t48812, uint32_t(2)); }); }); double h4_26556 = (less(on13_26555, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48813 = get(K_26528, NM(79), SITE(30907)); ({ const Value t48814[] = {Value(X_26554), z_26530}; invoke(t48813, NM(54), SITE(30908), t48814, uint32_t(2)); }); })) - low9_26544)));
(void)({ const Value t48815 = D10_26547; ({ const Value t48816[] = {Value(h4_26556)}; invoke(t48815, NM(2), SITE(30909), t48816, uint32_t(1)); }); });
(void)({ const Value t48817 = S37_26548; ({ const Value t48818[] = {Value(Jmax(0.0, ({ double t48821 = (0.62 + (0.8 * num(({ const Value t48819[] = {sd_26542, add(Value(2520.0), n3_26529), Value((X_26554 / (num(z_26530) * 0.055)))}; call(G.noise_261, undefined, t48819, uint32_t(3)); })))); (t48821 + (0.45 * num(({ const Value t48820[] = {sd_26542, add(Value(2540.0), n3_26529), Value((X_26554 / (num(z_26530) * 0.014)))}; call(G.noise_261, undefined, t48820, uint32_t(3)); })))); })))}; invoke(t48817, NM(2), SITE(30910), t48818, uint32_t(1)); }); });
if ((h4_26556 > 0.0)) {
(void)(any2_26549 = true);
}
}
} }
if (!any2_26549) {
return undefined;
}
Value col_26550 = ({ const Value t48822[] = {({ const Value t48823[] = {({ const Value t48824 = L3_26540; ({ const Value t48825[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48824, NM(297), SITE(30911), t48825, uint32_t(1)); }); }), get(L3_26540, NM(303), SITE(30912)), Value((0.22 + (num(air_26546) * 0.4)))}; call(mixc17_26539, undefined, t48823, uint32_t(3)); }), ({ const Value t48826[] = {({ const Value t48827 = K_26528; ({ const Value t48828[] = {z_26530}; invoke(t48827, NM(313), SITE(30913), t48828, uint32_t(1)); }); }), G.WHITE15_2622, Value(0.05)}; call(mixc17_26539, undefined, t48826, uint32_t(3)); }), Value((1.0 - num(get(L3_26540, NM(293), SITE(30914)))))}; call(mixc17_26539, undefined, t48822, uint32_t(3)); });
Value rock3_26551 = ({ const Value t48829[] = {({ const Value t48830[] = {({ const Value t48831 = K_26528; ({ const Value t48832[] = {z_26530}; invoke(t48831, NM(313), SITE(30915), t48832, uint32_t(1)); }); }), ({ const Value t48833 = L3_26540; ({ const Value t48834[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48833, NM(297), SITE(30916), t48834, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26539, undefined, t48830, uint32_t(3)); }), get(L3_26540, NM(303), SITE(30917)), Value((0.3 * num(air_26546)))}; call(mixc17_26539, undefined, t48829, uint32_t(3)); });
{ Box* e_26558 = box(Value(0.0));
for (bool t48835 = false;; t48835 = true) { if (t48835) { e_26558 = box(e_26558->v); (e_26558->v = Value((num(e_26558->v) + 1.0)));
 } if (!less(e_26558->v, Value(8.0), 0)) break;
{
double H6_26559 = ((low9_26544 + 700.0) - (125.0 * num(e_26558->v))); double thick_26560 = (26.0 + (34.0 * num(({ const Value t48836[] = {sd_26542, Value(2571.0), e_26558->v}; call(G.hash_260, undefined, t48836, uint32_t(3)); }))));
(void)({ const Value t48837 = c2_26537; invoke(t48837, NM(180), SITE(30918), nullptr, uint32_t(0)); });
Value u_26562 = f2993(0.0, i0_26531, dx_26534, sd_26542, e_26558, z_26530, K_26528, H6_26559, Y_26536, thick_26560, m3_26545); bool any3_26563 = false;
{ double i_26569 = 1.0;
for (; less(Value(i_26569), N8_26532, 0); (i_26569 = (i_26569 + 1.0))) {
{
Value v_26570 = f2993(i_26569, i0_26531, dx_26534, sd_26542, e_26558, z_26530, K_26528, H6_26559, Y_26536, thick_26560, m3_26545);
if (((less(element(D10_26547, i_26569), Value(0.0), 1) && less(element(D10_26547, (i_26569 - 1.0)), Value(0.0), 1)) && ((({ Value t48839 = element(u_26562, 1.0); (num(t48839) - num(element(u_26562, 0.0))); }) > 0.3) || (({ Value t48840 = element(v_26570, 1.0); (num(t48840) - num(element(v_26570, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48841 = c2_26537; ({ const Value t48842[] = {add(x02_26533, Value(((i_26569 - 1.0) * num(SP_26535)))), element(u_26562, 0.0)}; invoke(t48841, NM(187), SITE(30919), t48842, uint32_t(2)); }); });
(void)({ const Value t48843 = c2_26537; ({ const Value t48844[] = {add(add(x02_26533, Value((i_26569 * num(SP_26535)))), Value(0.3)), element(v_26570, 0.0)}; invoke(t48843, NM(186), SITE(30920), t48844, uint32_t(2)); }); });
(void)({ const Value t48845 = c2_26537; ({ const Value t48846[] = {add(add(x02_26533, Value((i_26569 * num(SP_26535)))), Value(0.3)), element(v_26570, 1.0)}; invoke(t48845, NM(186), SITE(30921), t48846, uint32_t(2)); }); });
(void)({ const Value t48847 = c2_26537; ({ const Value t48848[] = {add(x02_26533, Value(((i_26569 - 1.0) * num(SP_26535)))), element(u_26562, 1.0)}; invoke(t48847, NM(186), SITE(30922), t48848, uint32_t(2)); }); });
(void)({ const Value t48849 = c2_26537; invoke(t48849, NM(185), SITE(30923), nullptr, uint32_t(0)); });
(void)(any3_26563 = true);
}
}
(void)(u_26562 = v_26570);
}
} }
if (any3_26563) {
{
(void)({ const Value t48851 = ({ const Value t48850[] = {rock3_26551, Value(0.3)}; call(css12_26538, undefined, t48850, uint32_t(2)); }); set(c2_26537, NM(27), t48851, SITE(30924)); t48851; });
(void)({ const Value t48852[] = {Value(function(w2994, "", 0, {c2_26537}, 2))}; call(G.plain_506, undefined, t48852, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48853 = c2_26537; invoke(t48853, NM(180), SITE(30925), nullptr, uint32_t(0)); });
{ double i_26571 = 1.0;
for (; less(Value(i_26571), N8_26532, 0); (i_26571 = (i_26571 + 1.0))) {
{
double a2_26573 = f2995((i_26571 - 1.0), D10_26547, sd_26542, n3_26529, i0_26531, dx_26534, z_26530, S37_26548); double b_26574 = f2995(i_26571, D10_26547, sd_26542, n3_26529, i0_26531, dx_26534, z_26530, S37_26548);
if (((a2_26573 + b_26574) < 3.0)) {
continue;
}
(void)({ const Value t48855 = c2_26537; ({ const Value t48856[] = {add(x02_26533, Value(((i_26571 - 1.0) * num(SP_26535)))), element(Y_26536, (i_26571 - 1.0))}; invoke(t48855, NM(187), SITE(30926), t48856, uint32_t(2)); }); });
(void)({ const Value t48857 = c2_26537; ({ const Value t48858[] = {add(add(x02_26533, Value((i_26571 * num(SP_26535)))), Value(0.3)), element(Y_26536, i_26571)}; invoke(t48857, NM(186), SITE(30927), t48858, uint32_t(2)); }); });
(void)({ const Value t48859 = c2_26537; ({ const Value t48860[] = {add(add(x02_26533, Value((i_26571 * num(SP_26535)))), Value(0.3)), add(element(Y_26536, i_26571), Value((b_26574 * m3_26545)))}; invoke(t48859, NM(186), SITE(30928), t48860, uint32_t(2)); }); });
(void)({ const Value t48861 = c2_26537; ({ const Value t48862[] = {add(x02_26533, Value(((i_26571 - 1.0) * num(SP_26535)))), add(element(Y_26536, (i_26571 - 1.0)), Value((a2_26573 * m3_26545)))}; invoke(t48861, NM(186), SITE(30929), t48862, uint32_t(2)); }); });
(void)({ const Value t48863 = c2_26537; invoke(t48863, NM(185), SITE(30930), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48865 = ({ const Value t48864[] = {col_26550, Value(0.7)}; call(css12_26538, undefined, t48864, uint32_t(2)); }); set(c2_26537, NM(27), t48865, SITE(30931)); t48865; });
(void)({ const Value t48866[] = {Value(function(w2996, "", 0, {c2_26537}, 2))}; call(G.plain_506, undefined, t48866, uint32_t(1)); });
(void)({ const Value t48867 = c2_26537; invoke(t48867, NM(180), SITE(30932), nullptr, uint32_t(0)); });
{ double e_26576 = 0.0;
for (; (e_26576 < 6.0); (e_26576 = (e_26576 + 1.0))) {
{
double H6_26577 = ((low9_26544 + 640.0) - (130.0 * e_26576));
bool on13_26578 = false;
{ double i_26579 = 0.0;
for (; less(Value(i_26579), N8_26532, 0); (i_26579 = (i_26579 + 1.0))) {
{
double X_26580 = (num(add(i0_26531, Value(i_26579))) * num(dx_26534)); Value y_26581 = ({ const Value t48870 = K_26528; ({ const Value t48871[] = {Value((H6_26577 + (34.0 * num(({ const Value t48872[] = {sd_26542, Value((2550.0 + e_26576)), Value((X_26580 / (num(z_26530) * 0.05)))}; call(G.noise_261, undefined, t48872, uint32_t(3)); }))))), z_26530}; invoke(t48870, NM(324), SITE(30933), t48871, uint32_t(2)); }); }); bool yes_26582 = ((less(element(D10_26547, i_26579), Value(0.0), 1) && less(y_26581, add(element(Y_26536, i_26579), Value(2.0)), 1)) && less(({ const Value t48873[] = {sd_26542, Value((2560.0 + e_26576)), Value((X_26580 / (num(z_26530) * 0.017)))}; call(G.noise_261, undefined, t48873, uint32_t(3)); }), Value(0.26), 1));
if (yes_26582) {
(void)({ const Value t48874 = c2_26537; const Value t48875 = element(t48874, (on13_26578 ? TX(116) : TX(117))); ({ const Value t48876[] = {add(x02_26533, Value((i_26579 * num(SP_26535)))), y_26581}; call(t48875, t48874, t48876, uint32_t(2)); }); });
}
(void)(on13_26578 = yes_26582);
}
} }
}
} }
(void)({ const Value t48878 = ({ const Value t48877[] = {col_26550, Value(0.5)}; call(css12_26538, undefined, t48877, uint32_t(2)); }); set(c2_26537, NM(179), t48878, SITE(30934)); t48878; });
(void)({ const double t48879 = Jmax(0.7, (11.0 * m3_26545)); set(c2_26537, NM(183), Value(t48879), SITE(30935)); t48879; });
(void)({ const Value t48880 = c2_26537; invoke(t48880, NM(184), SITE(30936), nullptr, uint32_t(0)); });
return undefined;
}
// function 86462
Value w3062(const Call& c) { (void)c;   const Value c2_27288 = c.fn->held_()[0]; const Value P15_27280 = c.fn->held_()[1]; const Value a2_27281 = c.fn->held_()[2]; const Value h4_27282 = c.fn->held_()[3];  const Value t50316 = listOf(c[0]); Value x_27290 = element(t50316, 0.0); Value y_27291 = element(t50316, 1.0); Value i_27292 = c[1]; 
return ({ const Value t50317 = c2_27288; const Value t50318 = element(t50317, (truthy(i_27292) ? TX(116) : TX(117))); ({ const Value t50319[] = {({ const Value t50320 = P15_27280; ({ const Value t50321[] = {add(a2_27281, Value((num(x_27290) * num(h4_27282))))}; invoke(t50320, NM(114), SITE(31763), t50321, uint32_t(1)); }); }), ({ const Value t50322 = P15_27280; ({ const Value t50323[] = {Value((num(y_27291) * num(h4_27282)))}; invoke(t50322, NM(271), SITE(31764), t50323, uint32_t(1)); }); })}; call(t50318, t50317, t50319, uint32_t(2)); }); });
}
// band7 88052
Value f3131(double h0_27888, double h1_27889, Value q2_27890, Value st4_27891, Value c2_27882, Value go4_27881, Value PX_27864, double z_27872, double m3_27873, Value K_27862, Value PY_27865, Value world_27871) { 
(void)({ const Value t51705 = c2_27882; invoke(t51705, NM(180), SITE(32420), nullptr, uint32_t(0)); });
(void)({ const Value t51706 = go4_27881; ({ const Value t51707[] = {Value(function(w3132, "", 2, {c2_27882, PX_27864, Value(z_27872), Value(h1_27889), Value(m3_27873), PY_27865, world_27871}, 2))}; invoke(t51706, NM(21), SITE(32421), t51707, uint32_t(1)); }); });
for (Walk t51708(({ const Value t51710 = ({ const Value t51709 = go4_27881; invoke(t51709, NM(232), SITE(32422), nullptr, uint32_t(0)); }); invoke(t51710, NM(222), SITE(32423), nullptr, uint32_t(0)); })); t51708.next();) { Value X_27894 = t51708.now();
(void)({ const Value t51711 = c2_27882; ({ const Value t51712[] = {({ const Value t51713[] = {X_27894, Value(z_27872)}; call(PX_27864, undefined, t51713, uint32_t(2)); }), Value((num(f3130(X_27894, PY_27865, world_27871, z_27872)) - (h0_27888 * m3_27873)))}; invoke(t51711, NM(186), SITE(32424), t51712, uint32_t(2)); }); });
}
(void)({ const Value t51714 = c2_27882; invoke(t51714, NM(185), SITE(32425), nullptr, uint32_t(0)); });
(void)({ const Value t51715 = q2_27890; set(c2_27882, NM(27), t51715, SITE(32426)); t51715; });
(void)({ const Value t51716 = c2_27882; invoke(t51716, NM(182), SITE(32427), nullptr, uint32_t(0)); });
if (truthy(st4_27891)) {
{
(void)({ const Value t51719 = ({ const Value t51717 = K_27862; ({ const Value t51718[] = {get(K_27862, NM(49), SITE(32428)), Value(0.7)}; invoke(t51717, NM(263), SITE(32429), t51718, uint32_t(2)); }); }); set(c2_27882, NM(179), t51719, SITE(32430)); t51719; });
(void)({ const Value t51720 = c2_27882; invoke(t51720, NM(184), SITE(32431), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91035
Value w3157(const Call& c) { (void)c;   const Value me_28061 = c.fn->held_()[0];  Value o2_28126 = c[0]; 
return Value(((less(get(o2_28126, NM(145), SITE(32968)), Value(0.0), 1) && ({ Value t52515 = get(o2_28126, NM(78), SITE(32969)); less(t52515, get(me_28061, NM(78), SITE(32970)), 0); })) && less(get(o2_28126, NM(188), SITE(32971)), Value(1.5), 0)));
}
// t 92962
Value f3220(Value q2_28597, Value K_28587, Value n3_28595) { Globals& G = *now_; 
Value v_28598 = ({ const Value t53365[] = {q2_28597}; call(G.hx5_3018, undefined, t53365, uint32_t(1)); });
return ({ const Value t53366 = K_28587; ({ const Value t53367[] = {({ const Value t53368 = K_28587; ({ const Value t53369[] = {({ const Value t53370 = K_28587; ({ const Value t53371[] = {({ const Value t53372 = get(K_28587, NM(192), SITE(33575)); ({ const Value t53373[] = {v_28598}; invoke(t53372, NM(297), SITE(33576), t53373, uint32_t(1)); }); }), listed({Value(((num(element(v_28598, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28598, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28598, 2.0)) * 0.68) + 3.0))}), n3_28595}; invoke(t53370, NM(264), SITE(33577), t53371, uint32_t(3)); }); }), get(get(K_28587, NM(192), SITE(33578)), NM(79), SITE(33579)), Value(0.06)}; invoke(t53368, NM(264), SITE(33580), t53369, uint32_t(3)); }); })}; invoke(t53366, NM(263), SITE(33581), t53367, uint32_t(1)); }); });
}
Value w3220(const Call& c) { (void)c; const Value K_28587 = c.fn->held_()[0]; const Value n3_28595 = c.fn->held_()[1]; return Value(f3220(c[0], K_28587, n3_28595)); }
// function 93389
Value w3279(const Call& c) { (void)c;   const Value U2_28859 = c.fn->held_()[0]; const Value out10_28861 = c.fn->held_()[1]; const Value K_28857 = c.fn->held_()[2]; const Value Q6_28858 = c.fn->held_()[3];  Value i_28862 = c[0]; Value r_28863 = c[1]; 
double X_28864 = (num(add(i_28862, Value(0.5))) * 26.0);
if (!truthy(({ const Value t54013 = U2_28859; ({ const Value t54014[] = {Value(X_28864), Value(56.0), Value(16.0)}; invoke(t54013, NM(709), SITE(33952), t54014, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t54015[] = {Value(0.0)}; call(r_28863, undefined, t54015, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t54016 = out10_28861; ({ const Value t54017[] = {listed({Value(56.0), Value(function(w3280, "", 0, {U2_28859, Value(X_28864), r_28863}, 2))})}; invoke(t54016, NM(2), SITE(33953), t54017, uint32_t(1)); }); });
} else {
if (less(({ const Value t54018[] = {Value(0.0)}; call(r_28863, undefined, t54018, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t54019 = out10_28861; ({ const Value t54020[] = {listed({Value(55.0), Value(function(w3281, "", 0, {r_28863, K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}, 2))})}; invoke(t54019, NM(2), SITE(33954), t54020, uint32_t(1)); }); });
} else {
(void)({ const Value t54021 = out10_28861; ({ const Value t54022[] = {listed({Value(55.0), Value(function(w3282, "", 0, {K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862}, 2))})}; invoke(t54021, NM(2), SITE(33955), t54022, uint32_t(1)); }); });
}
}
return undefined;
}
// function 93962
Value w3333(const Call& c) { (void)c;     Value v_29257 = c[0]; 
return Value((num(v_29257) * 0.5));
}
// function 96615
Value w3490(const Call& c) { (void)c;   const Value X_30448 = c.fn->held_()[0];  Value b_30464 = c[0]; 
return Value(((equal(get(b_30464, NM(57), SITE(36152)), TX(65)) && less(X_30448, Value((num(get(b_30464, NM(78), SITE(36153))) - 3.0)), 1)) && less(X_30448, add(get(b_30464, NM(76), SITE(36154)), Value(3.0)), 0)));
}
// fronts13 97269
Value f3508(Value K_30580) { Globals& G = *now_; 
Box* mat5_30597 = box();
if (!truthy(({ const Value t57870[] = {K_30580, TX(61)}; call(G.either2_3178, undefined, t57870, uint32_t(2)); }))) {
return undefined;
}
const Value t57871 = K_30580; needObject(t57871); Value world_30581 = get(t57871, NM(150), SITE(36308)); Value right_30582 = get(t57871, NM(327), SITE(36309)); Value box10_30583 = get(t57871, NM(113), SITE(36310)); Value PX_30584 = get(t57871, NM(323), SITE(36311)); Value PY_30585 = get(t57871, NM(324), SITE(36312)); Value f3_30586 = get(t57871, NM(202), SITE(36313)); Value dz_30587 = get(t57871, NM(314), SITE(36314)); Value s2_30588 = get(t57871, NM(78), SITE(36315)); Value around2_30589 = get(t57871, NM(218), SITE(36316)); Value clearOf_30590 = get(t57871, NM(332), SITE(36317)); Value c2_30591 = get(t57871, NM(160), SITE(36318)); Value L3_30592 = get(t57871, NM(192), SITE(36319)); double z_30593 = 60.0; double m3_30594 = (num(f3_30586) / num(add(Value(z_30593), dz_30587))); double G17_30595 = 21.0; Value ink2_30596 = ({ const Value t57872 = K_30580; ({ const Value t57873[] = {get(K_30580, NM(49), SITE(36320)), Value(0.7)}; invoke(t57872, NM(263), SITE(36321), t57873, uint32_t(2)); }); }); mat5_30597->v = Value(function(w3509, "mat5", 1, {K_30580, Value(reinterpret_cast<uint64_t>(mat5_30597), 0)}, 2));
(void)({ const Value t57874 = Value(function(w3510, "", 1, {K_30580, L3_30592}, 2)); set(mat5_30597->v, NM(1664), t57874, SITE(36322)); t57874; });
{ Box* i_30600 = box(Value((std::floor(((num(s2_30588) - ((({ Value t57877 = ({ const Value t57876[] = {s2_30588, Value(z_30593)}; call(PX_30584, undefined, t57876, uint32_t(2)); }); (num(t57877) - num(get(box10_30583, NM(7), SITE(36323)))); }) + 60.0) / m3_30594)) / G17_30595)) - 1.0)));
for (bool t57875 = false;; t57875 = true) { if (t57875) { i_30600 = box(i_30600->v); (i_30600->v = Value((num(i_30600->v) + 1.0)));
 } if (!({ Value t57879 = i_30600->v; less(t57879, Value(std::ceil((num(add(s2_30588, Value((((num(right_30582) - num(({ const Value t57878[] = {s2_30588, Value(z_30593)}; call(PX_30584, undefined, t57878, uint32_t(2)); }))) + 40.0) / m3_30594)))) / G17_30595))), 2); })) break;
{
double X_30601 = (num(i_30600->v) * G17_30595); Value r_30602 = Value(function(w3511, "r", 1, {world_30581, Value(reinterpret_cast<uint64_t>(i_30600), 0)}, 2)); Value t_30603 = ({ const Value t57880[] = {K_30580, Value(X_30601)}; call(G.homeAt_374, undefined, t57880, uint32_t(2)); });
if (truthy(({ const bool t57884 = ((!truthy(t_30603) || less(f3511(Value(0.0), world_30581, i_30600), Value(0.92), 1)) || !truthy(({ const Value t57881[] = {Value((X_30601 + (G17_30595 / 2.0))), Value(28.0)}; call(clearOf_30590, undefined, t57881, uint32_t(2)); }))); t57884 ? Value(t57884) : ({ const Value t57882 = around2_30589; ({ const Value t57883[] = {Value(function(w3512, "", 1, {Value(X_30601), Value(G17_30595)}, 2))}; invoke(t57882, NM(56), SITE(36324), t57883, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t57885 = 0.9; set(c2_30591, NM(183), Value(t57885), SITE(36325)); t57885; });
(void)({ const Value t57886 = ink2_30596; set(c2_30591, NM(179), t57886, SITE(36326)); t57886; });
Value P15_30604 = ({ const Value t57887[] = {K_30580, ({ const Value t57888[] = {Value(X_30601), Value(z_30593)}; call(PX_30584, undefined, t57888, uint32_t(2)); }), add(({ const Value t57889[] = {({ const Value t57890 = world_30581; ({ const Value t57891[] = {Value((X_30601 + (G17_30595 / 2.0)))}; invoke(t57890, NM(42), SITE(36327), t57891, uint32_t(1)); }); }), Value(z_30593)}; call(PY_30585, undefined, t57889, uint32_t(2)); }), Value(2.0)), Value(m3_30594), ink2_30596}; call(G.pen5_2513, undefined, t57887, uint32_t(5)); });
(void)({ Value t57893 = i_30600->v; f3513(K_30580, P15_30604, r_30602, mat5_30597->v, num(t57893), G17_30595, ({ Value t57892 = G.SIGNS_3199; element(t57892, Jmod((Jmod((num(i_30600->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3508(const Call& c) { (void)c;  return Value(f3508(c[0])); }
// function 98776
Value w3583(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59052 = c2_31117; invoke(t59052, NM(182), SITE(37054), nullptr, uint32_t(0)); });
}
// leg3 98820
Value f3586(double a2_31198, double b_31199, Value col_31200, double q2_31201, double lw_31194, Value P15_31189) { if (missing(q2_31201)) q2_31201 = lw_31194; 
Value l_31202 = listed({Value(array()), Value(array())});
{ double h4_31203 = a2_31198;
for (; (h4_31203 <= b_31199); (void)(h4_31203 = (h4_31203 + ((b_31199 - a2_31198) / 8.0)))) {
{
(void)({ const Value t59111 = element(l_31202, 0.0); ({ const Value t59112[] = {listed({Value((-num(f3585(h4_31203)))), Value(h4_31203)})}; invoke(t59111, NM(2), SITE(37090), t59112, uint32_t(1)); }); });
(void)({ const Value t59113 = element(l_31202, 1.0); ({ const Value t59114[] = {listed({f3585(h4_31203), Value(h4_31203)})}; invoke(t59113, NM(2), SITE(37091), t59114, uint32_t(1)); }); });
}
} }
(void)({ const Value t59115 = P15_31189; ({ const Value t59116[] = {l_31202, col_31200, Value(q2_31201)}; invoke(t59115, NM(276), SITE(37092), t59116, uint32_t(3)); }); });
return undefined;
}
// yc 98881
Value f3590(double a2_31257, double T5_31251) { Globals& G = *now_; 
double q2_31258 = std::fabs(a2_31257);
return ((q2_31258 < T5_31251) ? Value((58.0 + (66.0 * Jpow((q2_31258 / T5_31251), 2.0)))) : ({ const Value t59285[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_31258 - T5_31251) / 114.0), 0.8))}; call(G.mix3_257, undefined, t59285, uint32_t(3)); }));
}
// function 99674
Value w3678(const Call& c) { (void)c;   const Value PX_31832 = c.fn->held_()[0]; const Value K_31828 = c.fn->held_()[1];  const Value t60840 = listOf(c[0]); Value X_31842 = element(t60840, 0.0); 
Value x_31843 = ({ const Value t60841[] = {X_31842, Value(40.0)}; call(PX_31832, undefined, t60841, uint32_t(2)); });
return Value((less(x_31843, Value((num(get(get(K_31828, NM(113), SITE(37867)), NM(7), SITE(37868))) - 60.0)), 1) && less(x_31843, add(get(K_31828, NM(327), SITE(37869)), Value(60.0)), 0)));
}
// function 104851
Value w3823(const Call& c) { (void)c;     Value q2_32979 = c[0]; 
return Value((truthy(get(q2_32979, NM(1700), SITE(39235))) ? 1.0 : 0.0));
}
// function 105701
Value w3955(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34005 = c[0]; 
return ({ const Value t65465[] = {({ const Value t65466[] = {sc_33970, get(e_34005, NM(1130), SITE(40457))}; call(G.A__3553, undefined, t65466, uint32_t(2)); }), ({ const Value t65467[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_34005, NM(1130), SITE(40458)), NM(659), SITE(40459))}; call(G.dim3_3536, undefined, t65467, uint32_t(2)); }), Value((0.9 * num(get(get(e_34005, NM(1130), SITE(40460)), NM(158), SITE(40461)))))}; call(G.mixc6_3535, undefined, t65465, uint32_t(3)); });
}
// rod 106160
Value f4016(Value L3_34292, Value a2_34293, Value s2_34294, double o_34295, double r0_34296, double y02_34297, double y12_34298, Value c2_34299, double k_34300, Value lid6_34301, double r12_34302) { Globals& G = *now_; if (missing(r12_34302)) r12_34302 = r0_34296; 

{ double e_34307 = 0.0;
for (; (e_34307 < 8.0); (e_34307 = (e_34307 + 1.0))) {
(void)({ const Value t65865 = L3_34292; ({ const Value t65866[] = {f4017(Value((e_34307 + 1.0)), y02_34297, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value(e_34307), y02_34297, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value(e_34307), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(Value((e_34307 + 1.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), ((k_34300 == G.UNDER2_3570) ? c2_34299 : ({ const Value t65867[] = {c2_34299, ({ Value t65868 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t65868, e_34307); })}; call(G.dim4_3568, undefined, t65867, uint32_t(2)); })), Value(k_34300)}; invoke(t65865, NM(1663), SITE(40832), t65866, uint32_t(6)); }); });
} }
if (truthy(lid6_34301)) {
for (Walk t65869(listed({Value(0.0), Value(2.0), Value(4.0)})); t65869.next();) { Value e_34308 = t65869.now();
(void)({ const Value t65870 = L3_34292; ({ const Value t65871[] = {f4017(Value(7.0), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(add(e_34308, Value(2.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(add(e_34308, Value(1.0)), y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), f4017(e_34308, y12_34298, y02_34297, r12_34302, r0_34296, a2_34293, s2_34294, o_34295), ((k_34300 == G.UNDER2_3570) ? c2_34299 : ({ const Value t65872[] = {c2_34299, Value(1.05)}; call(G.dim4_3568, undefined, t65872, uint32_t(2)); })), Value(k_34300)}; invoke(t65870, NM(1663), SITE(40833), t65871, uint32_t(6)); }); });
}
}
return undefined;
}
// frost 106566
Value f4043(Value c2_34542, Value sc_34514) { 
return ({ const Value t66295 = sc_34514; ({ const Value t66296[] = {c2_34542, Value(0.9)}; invoke(t66295, NM(310), SITE(41068), t66296, uint32_t(2)); }); });
}
// bush2 109651
Value f4132(Value K_35289, Value X_35290, double d_35291) { Globals& G = *now_; 
Value c2_35292 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t67436 = K_35289; ({ const Value t67437[] = {listed({listed({X_35290, Value(1.05), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(0.85), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(0.2)), Value(1.6), Value(d_35291)})}), c2_35292}; invoke(t67436, NM(801), SITE(41623), t67437, uint32_t(2)); }); });
(void)({ const Value t67438 = K_35289; ({ const Value t67439[] = {listed({listed({add(X_35290, Value(2.2)), Value(0.85), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.45), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(2.2)), Value(1.75), Value(d_35291)})}), ({ const Value t67440[] = {c2_35292, Value(0.95)}; call(G.dim8_3669, undefined, t67440, uint32_t(2)); })}; invoke(t67438, NM(801), SITE(41624), t67439, uint32_t(2)); }); });
(void)({ const Value t67441 = K_35289; ({ const Value t67442[] = {add(X_35290, Value(0.3)), add(X_35290, Value(7.4)), Value(1.32), Value(1.42), Value((d_35291 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67441, NM(367), SITE(41625), t67442, uint32_t(6)); }); });
(void)({ const Value t67443 = K_35289; ({ const Value t67444[] = {listed({listed({add(X_35290, Value(1.5)), Value(1.75), Value(d_35291)}), listed({add(X_35290, Value(3.7)), Value(1.7), Value(d_35291)}), listed({add(X_35290, Value(3.4)), Value(2.35), Value(d_35291)}), listed({add(X_35290, Value(1.9)), Value(2.35), Value(d_35291)})}), get(G.C2_3670, NM(296), SITE(41626))}; invoke(t67443, NM(801), SITE(41627), t67444, uint32_t(2)); }); });
(void)({ const Value t67445 = K_35289; ({ const Value t67446[] = {add(X_35290, Value(1.7)), add(X_35290, Value(3.3)), Value((d_35291 - 5.2)), Value((d_35291 + 5.2)), Value(2.5), Value(2.5), c2_35292}; invoke(t67445, NM(445), SITE(41628), t67446, uint32_t(7)); }); });
(void)({ const Value t67447 = K_35289; ({ const Value t67448[] = {add(X_35290, Value(1.7)), add(X_35290, Value(3.3)), Value(2.4), Value(2.52), Value((d_35291 - 5.2)), ({ const Value t67449[] = {c2_35292, Value(0.8)}; call(G.dim8_3669, undefined, t67449, uint32_t(2)); })}; invoke(t67447, NM(367), SITE(41629), t67448, uint32_t(6)); }); });
(void)({ const Value t67450 = K_35289; ({ const Value t67451[] = {listed({listed({add(X_35290, Value(6.7)), Value(1.6), Value(d_35291)}), listed({add(X_35290, Value(7.6)), Value(1.6), Value(d_35291)}), listed({add(X_35290, Value(7.8)), Value(2.9), Value(d_35291)}), listed({add(X_35290, Value(7.2)), Value(2.9), Value(d_35291)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t67450, NM(801), SITE(41630), t67451, uint32_t(2)); }); });
(void)({ const Value t67452 = K_35289; ({ const Value t67453[] = {add(X_35290, Value(1.5)), Value(0.35), Value(0.35), Value((d_35291 - 0.3)), get(G.C2_3670, NM(905), SITE(41631))}; invoke(t67452, NM(262), SITE(41632), t67453, uint32_t(5)); }); });
(void)({ const Value t67454 = K_35289; ({ const Value t67455[] = {add(X_35290, Value(1.5)), Value(0.5), Value((d_35291 - 0.28)), add(X_35290, Value(2.2)), Value(0.95), Value(d_35291), Value(0.08), get(G.C2_3670, NM(1758), SITE(41633))}; invoke(t67454, NM(741), SITE(41634), t67455, uint32_t(8)); }); });
(void)({ const Value t67456 = K_35289; ({ const Value t67457[] = {add(X_35290, Value(7.4)), Value(1.05), Value(0.14), Value(d_35291), get(G.C2_3670, NM(905), SITE(41635))}; invoke(t67456, NM(262), SITE(41636), t67457, uint32_t(5)); }); });
(void)({ const Value t67458 = K_35289; ({ const Value t67459[] = {Value((num(X_35290) - 0.12)), Value((num(X_35290) - 0.04)), Value(0.5), Value(2.2), Value(d_35291), get(G.C2_3670, NM(224), SITE(41637))}; invoke(t67458, NM(367), SITE(41638), t67459, uint32_t(6)); }); });
return undefined;
}
// function 110329
Value w4225(const Call& c) { (void)c;   const double o_35942 = num(c.fn->held_()[0]); const Value R5_35960 = c.fn->held_()[1]; const double n3_35961 = num(c.fn->held_()[2]); const Value y_35962 = c.fn->held_()[3]; const Value at15_35941 = c.fn->held_()[4]; const Value f3_35950 = c.fn->held_()[5]; const Value p_35940 = c.fn->held_()[6];  Value __35964 = c[0]; Value i_35965 = c[1]; 
return ({ double t68337 = (o_35942 + (num(R5_35960) * std::cos((((num(add(i_35965, Value(0.5))) / n3_35961) * 2.0) * M_PI)))); f4224(t68337, add(y_35962, Value((num(R5_35960) * std::sin((((num(add(i_35965, Value(0.5))) / n3_35961) * 2.0) * M_PI))))), at15_35941, f3_35950, p_35940); });
}
// board6 110342
Value f4227(Value S37_35971, Value L3_35972, Value p_35973, Value at15_35974, double o_35975, Value side7_35976, Value out10_35977) { 
Value f3_35978 = ({ const Value t68344 = S37_35971; ({ const Value t68345[] = {p_35973, Value(0.05)}; invoke(t68344, NM(653), SITE(41992), t68345, uint32_t(2)); }); }); Value g_35979 = ({ const Value t68346 = S37_35971; ({ const Value t68347[] = {p_35973, Value(0.07)}; invoke(t68346, NM(653), SITE(41993), t68347, uint32_t(2)); }); }); double w_35981 = 0.38; double y02_35982 = 0.75; double y12_35983 = 1.51; double to2_35984 = (-num(side7_35976));
for (Walk t68348(listed({Value((-0.22)), Value(0.22)})); t68348.next();) { Value e_35991 = t68348.now();
(void)({ const Value t68349 = S37_35971; ({ const Value t68350[] = {L3_35972, p_35973, at15_35974, add(Value(o_35975), e_35991), Value(0.06), Value((y12_35983 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t68349, NM(1031), SITE(41994), t68350, uint32_t(8)); }); });
}
(void)({ const Value t68351 = L3_35972; ({ const Value t68352[] = {f4228(f3_35978, (o_35975 - w_35981), y02_35982, at15_35974, p_35973), f4228(f3_35978, (o_35975 + w_35981), y02_35982, at15_35974, p_35973), f4228(f3_35978, (o_35975 + w_35981), y12_35983, at15_35974, p_35973), f4228(f3_35978, (o_35975 - w_35981), y12_35983, at15_35974, p_35973), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t68351, NM(1663), SITE(41995), t68352, uint32_t(6)); }); });
Value b_35985 = ({ const Value t68353 = S37_35971; ({ const Value t68354[] = {p_35973, Value(0.04)}; invoke(t68353, NM(653), SITE(41996), t68354, uint32_t(2)); }); });
(void)({ const Value t68355 = L3_35972; ({ const Value t68356[] = {f4228(b_35985, (o_35975 + w_35981), y02_35982, at15_35974, p_35973), f4228(b_35985, (o_35975 - w_35981), y02_35982, at15_35974, p_35973), f4228(b_35985, (o_35975 - w_35981), y12_35983, at15_35974, p_35973), f4228(b_35985, (o_35975 + w_35981), y12_35983, at15_35974, p_35973), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t68355, NM(1663), SITE(41997), t68356, uint32_t(6)); }); });
double m3_35986 = ((y02_35982 + y12_35983) / 2.0); Value RED20_35987 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t68357(listed({Value((-0.36)), Value(0.0)})); t68357.next();) { Value c2_35992 = t68357.now();
for (Walk t68358(listed({Value((-1.0)), Value(1.0)})); t68358.next();) { Value u_35993 = t68358.now();
{
double x02_35994 = (o_35975 + (to2_35984 * num(c2_35992))); double tip2_35995 = 0.2; double t_35996 = 0.18; double e_35997 = ((num(u_35993) * (y12_35983 - y02_35982)) / 2.0); Value q2_35998 = listed({f4228(g_35979, x02_35994, (m3_35986 + e_35997), at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * t_35996)), (m3_35986 + e_35997), at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * (t_35996 + tip2_35995))), m3_35986, at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * tip2_35995)), m3_35986, at15_35974, p_35973)});
if (((to2_35984 * num(u_35993)) > 0.0)) {
(void)({ const Value t68359 = L3_35972; ({ const Value t68360[] = {element(q2_35998, 3.0), element(q2_35998, 2.0), element(q2_35998, 1.0), element(q2_35998, 0.0), RED20_35987, Value(19.0)}; invoke(t68359, NM(1663), SITE(41998), t68360, uint32_t(6)); }); });
} else {
(void)({ const Value t68361 = L3_35972; ({ Arr* t68362 = array(3); spread(t68362, q2_35998); t68362->push(RED20_35987); t68362->push(Value(19.0)); const Value t68362r = invoke(t68361, NM(1663), SITE(41999), t68362->a, uint32_t(t68362->n)); keep(t68362); t68362r; }); });
}
}
}
}
(void)({ const Value t68363 = get(out10_35977, NM(1021), SITE(42000)); ({ const Value t68364[] = {made(SHAPE(626), {({ const Value t68365[] = {({ const Value t68366 = S37_35971; ({ const Value t68367[] = {p_35973, Value(0.14)}; invoke(t68366, NM(653), SITE(42001), t68367, uint32_t(2)); }); }), Value(o_35975), add(get(p_35973, NM(221), SITE(42002)), Value(m3_35986))}; call(at15_35974, undefined, t68365, uint32_t(3)); }), side7_35976, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t68363, NM(2), SITE(42003), t68364, uint32_t(1)); }); });
return undefined;
}
// paintBack 110710
Value f4254(Value K0_36284, Value i_36285, Value X_36286) { Globals& G = *now_; 
Value land2_36287 = get(get(K0_36284, NM(150), SITE(42213)), NM(79), SITE(42214)); Value zr_36288 = get(i_36285, NM(1771), SITE(42215)); Value z_36289 = get(i_36285, NM(139), SITE(42216)); double m3_36290 = ({ Value t68896 = get(K0_36284, NM(202), SITE(42217)); (num(t68896) / num(add(z_36289, get(K0_36284, NM(314), SITE(42218))))); }); Value x_36291 = ({ const Value t68897 = K0_36284; ({ const Value t68898[] = {X_36286, z_36289}; invoke(t68897, NM(323), SITE(42219), t68898, uint32_t(2)); }); }); double r_36292 = (((num(get(i_36285, NM(924), SITE(42220))) / 2.0) + 70.0) * m3_36290); Value K_36293 = ({ Obj* t68899 = object(6); copyInto(t68899, K0_36284); t68899->put(NM(322), get(i_36285, NM(322), SITE(42221))); t68899->put(NM(415), Value(true)); t68899->put(NM(1631), Value(less(get(i_36285, NM(115), SITE(42222)), Value(0.0), 1))); t68899->put(NM(113), ({ Obj* t68900 = object(3); copyInto(t68900, get(K0_36284, NM(113), SITE(42223))); t68900->put(NM(7), Value((num(x_36291) - r_36292))); t68900->put(NM(4), Value((2.0 * r_36292))); Value{t68900}; })); t68899->put(NM(327), add(x_36291, Value(r_36292))); Value{t68899}; }); double dx_36294 = ({ double t68901 = (num(get(K_36293, NM(1506), SITE(42224))) * num(zr_36288)); (t68901 / num(get(K_36293, NM(202), SITE(42225)))); }); double i0_36295 = (std::floor(((num(X_36286) - num(get(i_36285, NM(924), SITE(42226)))) / dx_36294)) - 1.0); double N8_36296 = (std::ceil(((2.0 * num(get(i_36285, NM(924), SITE(42227)))) / dx_36294)) + 4.0); Value Y_36297 = ({ const Value t68902[] = {Value((N8_36296 + 2.0))}; construct(global(NM(540), SITE(42228)), t68902, uint32_t(1)); });
{ double e_36298 = 0.0;
for (; (e_36298 < (N8_36296 + 2.0)); (e_36298 = (e_36298 + 1.0))) {
(void)({ double t68909 = e_36298; ({ const Value t68908 = ({ const Value t68904 = K_36293; ({ const Value t68905[] = {({ const Value t68906 = get(K_36293, NM(79), SITE(42229)); ({ const Value t68907[] = {Value(((i0_36295 + e_36298) * dx_36294)), zr_36288}; invoke(t68906, NM(54), SITE(42230), t68907, uint32_t(2)); }); }), zr_36288}; invoke(t68904, NM(324), SITE(42231), t68905, uint32_t(2)); }); }); put(Y_36297, Value(t68909), t68908); t68908; }); });
} }
(void)({ const Value t68913 = ({ const Value t68912 = ({ const Value t68911 = get(i_36285, NM(334), SITE(42232)); truthy(t68911) ? t68911 : ({ Value t68910 = G.DRAW_3753; element(t68910, get(land2_36287, NM(50), SITE(42233))); }); }); truthy(t68912) ? t68912 : get(land2_36287, NM(511), SITE(42234)); }); ({ const Value t68914[] = {K_36293, ({ const Value t68915 = G.Z5_3754; ({ const Value t68916[] = {zr_36288}; invoke(t68915, NM(383), SITE(42235), t68916, uint32_t(1)); }); }), zr_36288, Value(i0_36295), Value(N8_36296), ({ const Value t68917 = K_36293; ({ const Value t68918[] = {Value((i0_36295 * dx_36294)), zr_36288}; invoke(t68917, NM(323), SITE(42236), t68918, uint32_t(2)); }); }), Value(dx_36294), Value(({ double t68919 = (num(get(K_36293, NM(1506), SITE(42237))) * num(zr_36288)); (t68919 / num(add(zr_36288, get(K_36293, NM(314), SITE(42238))))); })), Y_36297}; call(t68913, undefined, t68914, uint32_t(9)); }); });
return undefined;
}
// function 112531
Value w4274(const Call& c) { (void)c;     Value s2_36413 = c[0]; 
return listed({get(s2_36413, NM(257), SITE(42862)), (truthy(get(s2_36413, NM(279), SITE(42866))) ? get(get(s2_36413, NM(279), SITE(42863)), NM(258), SITE(42864)) : get(s2_36413, NM(258), SITE(42865)))});
}
// function 112840
Value w4325(const Call& c) { (void)c;   const Value z_36597 = c.fn->held_()[0]; const double ha_36608 = num(c.fn->held_()[1]); const double hb_36609 = num(c.fn->held_()[2]); const Value a2_36606 = c.fn->held_()[3]; const Value b_36607 = c.fn->held_()[4];  Value v_36620 = c[0]; 
return listed({element(v_36620, 0.0), element(v_36620, 1.0), add(z_36597, f4323(element(v_36620, 0.0), ha_36608, hb_36609, a2_36606, b_36607))});
}
// settle 113373
Value f4414(Value sc_37110, Value i_37111, Value out10_37112, Value p_37113, Value what_37114, Value swim2_37115) { Globals& G = *now_; 
Value f3_37116 = get(i_37111, NM(409), SITE(43825)); Value c2_37117 = get(i_37111, NM(1730), SITE(43826)); Value sg_37118 = get(i_37111, NM(115), SITE(43827)); Value q2_37119 = get(i_37111, NM(726), SITE(43828)); Value H6_37120 = ({ const Value t70511[] = {what_37114}; call(G.hintOf_3829, undefined, t70511, uint32_t(1)); }); Value edge5_37121 = (less(sg_37118, Value(0.0), 0) ? get(p_37113, NM(1698), SITE(43829)) : get(p_37113, NM(1699), SITE(43830)));
(void)f4410(f3_37116);
double wide4_37122 = ({ double t70512 = (-num(get(f3_37116, NM(255), SITE(43831)))); Jmax(t70512, num(get(f3_37116, NM(256), SITE(43832)))); }); Value z0_37123 = (less(sg_37118, Value(0.0), 0) ? add(Value(30.0), get(p_37113, NM(1698), SITE(43833))) : Value(35.6));
Value off3_37124 = Value(Jmax(2.5, (num(get(q2_37119, NM(139), SITE(43834))) - num(z0_37123))));
double room8_37125 = Jmax(4.0, (num(off3_37124) - 3.0));
Box* phi_37126 = box(({ const Value t70513 = get(H6_37120, NM(391), SITE(43835)); !t70513.none() ? t70513 : Value(0.62); }));
if (((wide4_37122 * std::sin(num(phi_37126->v))) > room8_37125)) {
(void)(phi_37126->v = Value(std::asin(num(({ const Value t70514[] = {Value((room8_37125 / wide4_37122))}; call(G.clamp4_256, undefined, t70514, uint32_t(1)); })))));
}
if (less(sg_37118, Value(0.0), 0)) {
for (Walk t70515(({ const Value t70520 = ({ Value t70517; t70517 = ({ const Value t70518 = get(sc_37110, NM(625), SITE(43836)); if (t70518.none()) goto L70516; ({ const Value t70519[] = {Value((num(get(i_37111, NM(114), SITE(43837))) - 60.0)), add(get(i_37111, NM(114), SITE(43838)), Value(60.0))}; invoke(t70518, NM(218), SITE(43839), t70519, uint32_t(2)); }); }); L70516: t70517; }); truthy(t70520) ? t70520 : Value(array()); })); t70515.next();) { Value l_37150 = t70515.now();
{
bool back5_37151 = ({ Value t70521 = get(l_37150, NM(139), SITE(43840)); less(t70521, get(q2_37119, NM(139), SITE(43841)), 1); }); double gap3_37152 = (({ double t70523 = std::fabs(({ Value t70522 = get(l_37150, NM(139), SITE(43842)); (num(t70522) - num(get(q2_37119, NM(139), SITE(43843)))); })); (t70523 - num(get(l_37150, NM(326), SITE(43844)))); }) - 2.0);
while ((less(phi_37126->v, Value(0.05), 1) && less(({ const Value t70524 = global(NM(14), SITE(43845)); ({ Arr* t70525 = array(1); spread(t70525, ({ const Value t70526 = get(f3_37116, NM(204), SITE(43846)); ({ const Value t70527[] = {Value(function(w4415, "", 1, {Value(reinterpret_cast<uint64_t>(phi_37126), 0), Value(back5_37151)}, 2))}; invoke(t70526, NM(16), SITE(43847), t70527, uint32_t(1)); }); })); const Value t70525r = invoke(t70524, NM(251), SITE(43848), t70525->a, uint32_t(t70525->n)); keep(t70525); t70525r; }); }), Value(gap3_37152), 1))) {
(void)(phi_37126->v = Value((num(phi_37126->v) * 0.7)));
}
if ((back5_37151 && less(phi_37126->v, Value(0.05), 2))) {
{
Value o_37154 = add(({ double t70528 = (num(get(l_37150, NM(139), SITE(43849))) - num(z0_37123)); add(Value(t70528), get(l_37150, NM(326), SITE(43850))); }), Value(3.0)); Value h4_37155 = ({ const Value t70529 = sc_37110; ({ const Value t70530[] = {get(i_37111, NM(114), SITE(43851)), add(({ Value t70531 = get(l_37150, NM(139), SITE(43852)); add(t70531, get(l_37150, NM(326), SITE(43853))); }), Value(14.0))}; invoke(t70529, NM(12), SITE(43854), t70530, uint32_t(2)); }); });
if (equal(({ const Value t70532 = sc_37110; ({ const Value t70533[] = {get(i_37111, NM(114), SITE(43855)), add(({ Value t70534 = get(l_37150, NM(139), SITE(43856)); add(t70534, get(l_37150, NM(326), SITE(43857))); }), Value(14.0)), h4_37155}; invoke(t70532, NM(1509), SITE(43858), t70533, uint32_t(3)); }); }), null)) {
(void)(off3_37124 = o_37154);
} else {
{
Value k_37156 = ({ const Value t70535[] = {Value((gap3_37152 / num(({ const Value t70536 = global(NM(14), SITE(43859)); ({ Arr* t70537 = array(1); spread(t70537, ({ const Value t70538 = get(f3_37116, NM(204), SITE(43860)); ({ const Value t70539[] = {Value(function(w4416, "", 1, {}, 2))}; invoke(t70538, NM(16), SITE(43861), t70539, uint32_t(1)); }); })); const Value t70537r = invoke(t70536, NM(251), SITE(43862), t70537->a, uint32_t(t70537->n)); keep(t70537); t70537r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_256, undefined, t70535, uint32_t(3)); });
if (!truthy(get(f3_37116, NM(926), SITE(43863)))) {
for (Walk t70540(get(f3_37116, NM(204), SITE(43864))); t70540.next();) { Value s2_37158 = t70540.now();
{
(void)({ const Value t70541 = s2_37158; const Value t70543 = get(t70541, NM(127), SITE(43865)); const double t70544 = (num(t70543) * num(k_37156)); set(t70541, NM(127), Value(t70544), SITE(43866)); t70544; });
(void)({ const Value t70545 = s2_37158; const Value t70547 = get(t70545, NM(1006), SITE(43867)); const double t70548 = (num(t70547) * num(k_37156)); set(t70545, NM(1006), Value(t70548), SITE(43868)); t70548; });
}
}
}
(void)({ const bool t70549 = true; set(f3_37116, NM(926), Value(t70549), SITE(43869)); t70549; });
}
}
}
}
}
}
}
double cs2_37127 = std::cos(num(phi_37126->v)); double sn_37128 = std::sin(num(phi_37126->v));
double near13_37131 = (-1000000000.0);
for (Walk t70550(get(f3_37116, NM(204), SITE(43870))); t70550.next();) { Value s2_37163 = t70550.now();
for (Walk t70551(listed({get(s2_37163, NM(255), SITE(43871)), get(s2_37163, NM(256), SITE(43872))})); t70551.next();) { Value x_37164 = t70551.now();
for (Walk t70552(listed({get(s2_37163, NM(127), SITE(43873)), ({ Value t70553 = get(s2_37163, NM(127), SITE(43874)); add(t70553, get(s2_37163, NM(1006), SITE(43875))); })})); t70552.next();) { Value b_37165 = t70552.now();
(void)(near13_37131 = ({ double t70555 = near13_37131; Jmax(t70555, ({ double t70554 = (-num(sg_37118)); (t70554 * f4418(x_37164, b_37165, sn_37128, sg_37118, cs2_37127)); })); }));
}
}
}
for (Walk t70556(get(f3_37116, NM(1448), SITE(43876))); t70556.next();) { Value l_37166 = t70556.now();
for (Walk t70557(listed({element(l_37166, 0.0), element(l_37166, 2.0)})); t70557.next();) { Value x_37167 = t70557.now();
(void)(near13_37131 = ({ double t70559 = near13_37131; Jmax(t70559, ({ double t70558 = (-num(sg_37118)); (t70558 * f4418(x_37167, element(l_37166, 4.0), sn_37128, sg_37118, cs2_37127)); })); }));
}
}
double free4_37132 = 2.8;
{ double x_37168 = (-24.0);
for (; (x_37168 <= 24.0); (void)(x_37168 = (x_37168 + 8.0))) {
(void)(free4_37132 = ({ double t70572 = free4_37132; double t70573 = (truthy(({ Value t70562; t70562 = ({ const Value t70563 = get(sc_37110, NM(115), SITE(43877)); if (t70563.none()) goto L70561; ({ const Value t70564[] = {({ Value t70565 = get(i_37111, NM(114), SITE(43878)); add(t70565, Value(x_37168)); }), sg_37118}; invoke(t70563, NM(535), SITE(43879), t70564, uint32_t(2)); }); }); L70561: t70562; })) ? 4.2 : 0.0); Jmax(Jmax(t70572, t70573), num(add(({ const Value t70571 = ({ Value t70567; t70567 = ({ const Value t70568 = get(sc_37110, NM(115), SITE(43880)); if (t70568.none()) goto L70566; ({ const Value t70569[] = {({ Value t70570 = get(i_37111, NM(114), SITE(43881)); add(t70570, Value(x_37168)); }), sg_37118}; invoke(t70568, NM(1423), SITE(43882), t70569, uint32_t(2)); }); }); L70566: t70567; }); truthy(t70571) ? t70571 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_37133 = (num(sg_37118) * num(add(edge5_37121, Value(({ Value t70575 = off3_37124; Jmax(num(t70575), ({ double t70574 = near13_37131; (t70574 + free4_37132); })); }))))); Value l0_37134 = ({ const Value t70576[] = {p_37113, Value(lat2_37133)}; call(G.bow2_3475, undefined, t70576, uint32_t(2)); }); Value X_37135 = ({ Value t70577 = get(p_37113, NM(7), SITE(43883)); add(t70577, Value((num(get(p_37113, NM(160), SITE(43884))) * num(l0_37134)))); }); Value Z6_37136 = ({ Value t70578 = get(p_37113, NM(139), SITE(43885)); add(t70578, Value((num(get(p_37113, NM(146), SITE(43886))) * num(l0_37134)))); }); Value fx2_37137 = get(p_37113, NM(146), SITE(43887)); double fz_37138 = (-num(get(p_37113, NM(160), SITE(43888)))); Value rx_37139 = get(p_37113, NM(160), SITE(43889)); Value rz_37140 = get(p_37113, NM(146), SITE(43890));
Value ex_37141 = listed({Value(({ double t70579 = ((less(sg_37118, Value(0.0), 0) ? cs2_37127 : (-cs2_37127)) * num(fx2_37137)); (t70579 + (sn_37128 * num(rx_37139))); })), Value(({ double t70580 = ((less(sg_37118, Value(0.0), 0) ? cs2_37127 : (-cs2_37127)) * fz_37138); (t70580 + (sn_37128 * num(rz_37140))); }))}); Value eb_37142 = listed({Value(({ double t70581 = ((less(sg_37118, Value(0.0), 0) ? (-cs2_37127) : cs2_37127) * num(rx_37139)); (t70581 + (sn_37128 * num(fx2_37137))); })), Value((((less(sg_37118, Value(0.0), 0) ? (-cs2_37127) : cs2_37127) * num(rz_37140)) + (sn_37128 * fz_37138)))});
Value lots_37144 = construct(global(NM(423), SITE(43891)), nullptr, uint32_t(0));
for (Walk t70582(get(f3_37116, NM(204), SITE(43892))); t70582.next();) { Value s2_37171 = t70582.now();
if (!truthy(get(s2_37171, NM(1019), SITE(43893)))) {
{
Value e_37172 = ({ const Value t70583 = lots_37144; ({ const Value t70584[] = {get(s2_37171, NM(1793), SITE(43894))}; invoke(t70583, NM(197), SITE(43895), t70584, uint32_t(1)); }); });
if (!truthy(e_37172)) {
(void)({ const Value t70585 = lots_37144; ({ const Value t70586[] = {get(s2_37171, NM(1793), SITE(43896)), (e_37172 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70585, NM(200), SITE(43897), t70586, uint32_t(2)); }); });
}
for (Walk t70587(listed({Value(0.0), Value(0.5), Value(1.0)})); t70587.next();) { Value u_37173 = t70587.now();
for (Walk t70588(listed({Value(0.0), Value(0.5), Value(1.0)})); t70588.next();) { Value v_37174 = t70588.now();
{
Value h4_37175 = ({ Value t70591 = ({ const Value t70589[] = {get(s2_37171, NM(255), SITE(43898)), get(s2_37171, NM(256), SITE(43899)), u_37173}; call(G.mix3_257, undefined, t70589, uint32_t(3)); }); f4419(t70591, ({ Value t70590 = get(s2_37171, NM(127), SITE(43900)); add(t70590, Value((num(get(s2_37171, NM(1006), SITE(43901))) * num(v_37174)))); }), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); });
(void)({ Value t70593 = e_37172; ({ const double t70592 = Jmin(num(element(e_37172, 0.0)), num(h4_37175)); put(t70593, Value(0.0), Value(t70592)); t70592; }); });
(void)({ Value t70595 = e_37172; ({ const double t70594 = Jmax(num(element(e_37172, 1.0)), num(h4_37175)); put(t70595, Value(1.0), Value(t70594)); t70594; }); });
}
}
}
}
}
}
for (Walk t70596(({ const Value t70597 = lots_37144; invoke(t70597, NM(1333), SITE(43902), nullptr, uint32_t(0)); })); t70596.next();) { Value e_37176 = t70596.now();
{
(void)({ const double t70600 = ({ Value t70599 = element(e_37176, 1.0); (num(t70599) - Jmin(0.6, (({ Value t70598 = element(e_37176, 1.0); (num(t70598) - num(element(e_37176, 0.0))); }) * 0.3))); }); put(e_37176, Value(2.0), Value(t70600)); t70600; });
}
}

Value sa_37147 = f4421(4.0, 0.0, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); Value sb_37148 = f4421(0.0, 4.0, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); Value lean5_37149 = listed({Value(({ double t70601 = (num(element(ex_37141, 0.0)) * num(sa_37147)); (t70601 + (num(element(eb_37142, 0.0)) * num(sb_37148))); })), Value(({ double t70602 = (num(element(ex_37141, 1.0)) * num(sa_37147)); (t70602 + (num(element(eb_37142, 1.0)) * num(sb_37148))); }))});
return made(SHAPE(639), {Value(std::fabs(lat2_37133)), Value(near13_37131), phi_37126->v, Value(lat2_37133), ex_37141, eb_37142, lean5_37149, listed({rx_37139, rz_37140}), Value(function(w4422, "body", 1, {lots_37144, out10_37112, ex_37141, eb_37142, H6_37120, swim2_37115, sc_37110, X_37135, Z6_37136, i_37111, sg_37118, Value(cs2_37127), Value(sn_37128)}, 2)), Value(function(w4424, "sheet", 3, {f3_37116, lots_37144, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, swim2_37115, sc_37110, i_37111, sg_37118, Value(cs2_37127), Value(sn_37128)}, 2))});
}
// at 113493
Value w4437(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value y02_37262 = c.fn->held_()[1]; const Value out10_37218 = c.fn->held_()[2]; const Value off3_37220 = c.fn->held_()[3]; const Value sg_37224 = c.fn->held_()[4]; const Value cols3_37226 = c.fn->held_()[5]; const Value sc_37216 = c.fn->held_()[6]; const Value M7_37225 = c.fn->held_()[7];  Value x_37265 = c[0]; Value y_37266 = c[1]; Value b_37267 = c[2]; 
Value q2_37268 = f4431(x_37265, b_37267, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218);
return listed({element(q2_37268, 0.0), add(Value((num(y02_37262) - num(get(out10_37218, NM(8), SITE(43995))))), y_37266), element(q2_37268, 1.0)});
}
// lamps 113679
double f4462(Value x_37421, double X_37422, Value Y_37423, Value H6_37424, Value q2_37425) { Globals& G = *now_; 
double W9_37426 = Jround((num(H6_37424) * 0.37)); double s2_37427 = (num(H6_37424) / 7.3); double r_37428 = (s2_37427 * 0.36); Value a2_37429 = ({ const Value t70893 = get(q2_37425, NM(669), SITE(44197)); truthy(t70893) ? t70893 : Value(0.0); }); double cx_37431 = (X_37422 + (W9_37426 / 2.0)); double d_37432 = (W9_37426 * 0.235); Value on13_37433 = TX(2496); Value M7_37434 = get(q2_37425, NM(1799), SITE(44198)); Value T5_37435 = get(q2_37425, NM(1800), SITE(44199));
(void)({ const Value t70894 = TX(2497); set(x_37421, NM(27), t70894, SITE(44200)); t70894; });
(void)({ const Value t70895 = TX(2498); set(x_37421, NM(179), t70895, SITE(44201)); t70895; });
(void)({ const double t70896 = 1.0; set(x_37421, NM(183), Value(t70896), SITE(44202)); t70896; });
(void)({ const Value t70897 = x_37421; invoke(t70897, NM(180), SITE(44203), nullptr, uint32_t(0)); });
(void)({ const Value t70898 = x_37421; ({ const Value t70899[] = {Value((X_37422 + 0.5)), add(Y_37423, Value(0.5)), Value(W9_37426), H6_37424, Value(5.0)}; invoke(t70898, NM(1544), SITE(44204), t70899, uint32_t(5)); }); });
(void)({ const Value t70900 = x_37421; invoke(t70900, NM(182), SITE(44205), nullptr, uint32_t(0)); });
(void)({ const Value t70901 = x_37421; invoke(t70901, NM(184), SITE(44206), nullptr, uint32_t(0)); });
(void)({ const Value t70902 = TX(2499); set(x_37421, NM(27), t70902, SITE(44207)); t70902; });
(void)({ const Value t70903 = x_37421; ({ const Value t70904[] = {Value((cx_37431 - 0.5)), add(Y_37423, Value(6.0)), Value(1.0), Value((num(H6_37424) - 12.0))}; invoke(t70903, NM(46), SITE(44208), t70904, uint32_t(4)); }); });

for (Walk t70905(listed({listed({Value((-d_37432)), T5_37435}), listed({Value(d_37432), M7_37434})})); t70905.next();) { const Value t70906 = listOf(t70905.now()); Value e_37444 = element(t70906, 0.0); Value l_37445 = element(t70906, 1.0);
{
(void)({ Value t70910 = add(Value(cx_37431), e_37444); Value t70911 = f4463(Value(0.0), Y_37423, s2_37427); f4464(t70910, t70911, Value(!!truthy(({ Value t70908; t70908 = ({ const Value t70909 = l_37445; if (t70909.none()) goto L70907; get(t70909, NM(1801), SITE(44209)); }); L70907: t70908; }))), on13_37433, 0.86, x_37421, r_37428); });
(void)({ Value t70915 = add(Value(cx_37431), e_37444); Value t70916 = f4463(Value(1.0), Y_37423, s2_37427); f4464(t70915, t70916, Value(!!truthy(({ Value t70913; t70913 = ({ const Value t70914 = l_37445; if (t70914.none()) goto L70912; get(t70914, NM(1530), SITE(44210)); }); L70912: t70913; }))), on13_37433, 0.86, x_37421, r_37428); });
{ double i_37446 = 0.0;
for (; (i_37446 < 3.0); (i_37446 = (i_37446 + 1.0))) {
(void)({ Value t70920 = add(Value(cx_37431), e_37444); Value t70921 = f4463(Value((i_37446 + 2.0)), Y_37423, s2_37427); Value t70922 = ({ const Value t70919 = ({ const bool t70918 = less(e_37444, Value(0.0), 1); t70918 ? Value(t70918) : T5_37435; }); !truthy(t70919) ? t70919 : Value((truthy(get(q2_37425, NM(1802), SITE(44211))) ? equal(a2_37429, Value(3.0)) : equal(a2_37429, Value((i_37446 + 1.0))))); }); f4464(t70920, t70921, t70922, get(G.C_30, NM(32), SITE(44212)), MISSING, x_37421, r_37428); });
} }
(void)({ Value t70923 = add(Value(cx_37431), e_37444); Value t70924 = f4463(Value(5.0), Y_37423, s2_37427); f4464(t70923, t70924, Value((less(a2_37429, Value(4.0), 3) && (less(e_37444, Value(0.0), 0) ? !!truthy(T5_37435) : !truthy(get(M7_37434, NM(511), SITE(44213)))))), TX(2500), MISSING, x_37421, r_37428); });
(void)({ Value t70928 = add(Value(cx_37431), e_37444); Value t70929 = f4463(Value(6.0), Y_37423, s2_37427); bool t70930 = !!truthy(({ Value t70926; t70926 = ({ const Value t70927 = l_37445; if (t70927.none()) goto L70925; get(t70927, NM(511), SITE(44214)); }); L70925: t70926; })); f4464(t70928, t70929, Value(t70930), get(G.C_30, NM(24), SITE(44215)), MISSING, x_37421, r_37428); });
}
}
if (truthy(get(q2_37425, NM(414), SITE(44216)))) {
{
(void)({ const Value t70931 = TX(9); set(x_37421, NM(31), t70931, SITE(44217)); t70931; });
(void)({ const Value t70932 = TX(2501); set(x_37421, NM(1803), t70932, SITE(44218)); t70932; });

(void)({ const Value t70934 = ({ const Value t70933[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70933, uint32_t(2)); }); set(x_37421, NM(26), t70934, SITE(44219)); t70934; });
(void)f4465(0.0, 2.0, get(({ const Value t70935 = x_37421; ({ const Value t70936[] = {TX(2502)}; invoke(t70935, NM(28), SITE(44220), t70936, uint32_t(1)); }); }), NM(29), SITE(44221)), x_37421, X_37422, s2_37427, Y_37423);
if (truthy(get(M7_37434, NM(511), SITE(44222)))) {
(void)f4465(6.0, 1.0, get(({ const Value t70937 = x_37421; ({ const Value t70938[] = {TX(2503)}; invoke(t70937, NM(28), SITE(44223), t70938, uint32_t(1)); }); }), NM(29), SITE(44224)), x_37421, X_37422, s2_37427, Y_37423);
}
for (Walk t70939(({ Arr* t70941 = array(3); t70941->push(listed({Value(0.0), TX(2502), get(M7_37434, NM(1801), SITE(44225))})); t70941->push(listed({Value(1.0), TX(2504), get(M7_37434, NM(1530), SITE(44226))})); spread(t70941, (truthy(get(M7_37434, NM(511), SITE(44227))) ? listed({listed({Value(6.0), TX(2503), Value(1.0)})}) : Value(array()))); Value{t70941}; })); t70939.next();) { const Value t70940 = listOf(t70939.now()); Value i_37451 = element(t70940, 0.0); Value s22_37452 = element(t70940, 1.0); Value lit7_37453 = element(t70940, 2.0);
{
(void)({ const Value t70943 = ({ const Value t70942[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70942, uint32_t(2)); }); set(x_37421, NM(26), t70943, SITE(44228)); t70943; });
(void)({ const double t70944 = 3.0; set(x_37421, NM(183), Value(t70944), SITE(44229)); t70944; });
(void)({ const Value t70945 = TX(91); set(x_37421, NM(177), t70945, SITE(44230)); t70945; });
(void)({ const Value t70946 = TX(2505); set(x_37421, NM(179), t70946, SITE(44231)); t70946; });
(void)({ const Value t70947 = x_37421; ({ const Value t70948[] = {s22_37452, Value((X_37422 - 7.0)), f4463(i_37451, Y_37423, s2_37427)}; invoke(t70947, NM(1804), SITE(44232), t70948, uint32_t(3)); }); });
(void)({ const Value t70949 = (equal(i_37451, Value(6.0)) ? get(G.C_30, NM(24), SITE(44233)) : (truthy(lit7_37453) ? TX(2496) : get(G.C_30, NM(572), SITE(44234)))); set(x_37421, NM(27), t70949, SITE(44235)); t70949; });
(void)({ const Value t70950 = x_37421; ({ const Value t70951[] = {s22_37452, Value((X_37422 - 7.0)), f4463(i_37451, Y_37423, s2_37427)}; invoke(t70950, NM(33), SITE(44236), t70951, uint32_t(3)); }); });
}
}
(void)({ const Value t70952 = TX(13); set(x_37421, NM(31), t70952, SITE(44237)); t70952; });
(void)({ const Value t70953 = TX(2506); set(x_37421, NM(1803), t70953, SITE(44238)); t70953; });
}
}
return W9_37426;
}
// pole2 114889
Value f4531(double o_37821, double h4_37822, double lean5_37823, Value L3_37721, Value F7_37737, Value bam_37814, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
for (Walk t72028(listed({Value(0.0), Value(0.13)})); t72028.next();) { Value e_37824 = t72028.now();
(void)({ const Value t72029 = L3_37721; ({ const Value t72030[] = {f4535(F7_37737, Value((num(add(Value(o_37821), e_37824)) - 0.05)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, add(add(Value(o_37821), e_37824), Value(0.05)), Value(0.0), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, add(add(add(Value(o_37821), e_37824), Value(0.05)), Value(lean5_37823)), Value(h4_37822), out10_37722, cache2_37727, sc_37720, S03_37724), f4535(F7_37737, Value(((num(add(Value(o_37821), e_37824)) - 0.05) + lean5_37823)), Value(h4_37822), out10_37722, cache2_37727, sc_37720, S03_37724), f4536(bam_37814, (truthy(e_37824) ? 0.84 : 1.0)), Value(3.0)}; invoke(t72029, NM(1663), SITE(44835), t72030, uint32_t(6)); }); });
}
return undefined;
}
// box10 114689
Value f4541(double X02_37865, Value X12_37866, double o0_37867, Value o1_37868, double y02_37869, double y12_37870, Value c2_37871, double k_37872, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; if (missing(k_37872)) k_37872 = 3.0; 
double s2_37873 = ({ const double t72049 = Jsign(({ double t72048 = (num(add(Value(o0_37867), o1_37868)) / 2.0); (t72048 - G.MID2_3897); })); truthy(t72049) ? t72049 : 1.0; }); double i_37874 = ((s2_37873 > 0.0) ? Jmin(o0_37867, num(o1_37868)) : Jmax(o0_37867, num(o1_37868)));
(void)f4539(Value(X02_37865), Value(X02_37865), o0_37867, o1_37868, y02_37869, Value(y12_37870), f4536(c2_37871, 0.86), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4539(Value(X02_37865), X12_37866, i_37874, Value(i_37874), y02_37869, Value(y12_37870), f4536(c2_37871, 0.76), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)f4540(Value(X02_37865), X12_37866, o0_37867, o1_37868, Value(y12_37870), f4536(c2_37871, 1.05), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
if ((y02_37869 > 1.7)) {
(void)f4540(Value(X02_37865), X12_37866, o0_37867, o1_37868, Value(y02_37869), f4536(c2_37871, 0.5), k_37872, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
}
return undefined;
}
// feet 114980
Value f4551(Value A3_38002, Value st4_38003) { Globals& G = *now_; 
Value m3_38004 = get(get(A3_38002, NM(4), SITE(44896)), NM(123), SITE(44897)); double d_38005 = ({ Value t72128 = get(m3_38004, NM(78), SITE(44898)); (num(t72128) - num(get(st4_38003, NM(78), SITE(44899)))); });
if (((d_38005 < (-8.0)) || (d_38005 > 60.0))) {
return undefined;
}
Value g_38006 = get(get(A3_38002, NM(339), SITE(44900)), NM(266), SITE(44901)); Value l_38007 = ({ const Value t72130 = A3_38002; Value t72129 = get(t72130, NM(1817), SITE(44902)); if (!truthy(t72129)) { t72129 = ({ const Value t72131[] = {Value((num(lengthOf(G.BOXES3_3890, SITE(44904))) * 54.0))}; construct(global(NM(540), SITE(44905)), t72131, uint32_t(1)); }); set(t72130, NM(1817), t72129, SITE(44903)); } t72129; }); Value e_38008 = get(A3_38002, NM(954), SITE(44906));
double j_38009 = 0.0;
for (Walk t72132(G.BOXES3_3890); t72132.next();) { Value o_38010 = t72132.now();
for (Walk t72133(G.CORNER2_3889); t72133.next();) { const Value t72134 = listOf(t72133.now()); Value u_38011 = element(t72134, 0.0); Value v_38012 = element(t72134, 1.0);
{
Value p_38013 = ({ const Value t72135 = get(A3_38002, NM(1471), SITE(44907)); ({ const Value t72136[] = {({ Value t72138 = ({ Value t72137 = get(m3_38004, NM(78), SITE(44908)); add(t72137, Value((G.FIRST3_3835 / 2.0))); }); add(t72138, Value((num(v_38012) * 0.36))); }), add(o_38010, Value((num(u_38011) * 0.27))), Value(0.012)}; invoke(t72135, NM(975), SITE(44909), t72136, uint32_t(3)); }); });
(void)({ double t72142 = ({ const double t72140 = j_38009; j_38009 = (t72140 + 1.0); t72140; }); ({ const double t72141 = ({ Value t72139 = element(p_38013, 0.0); (num(t72139) - num(element(e_38008, 0.0))); }); put(l_38007, Value(t72142), Value(t72141)); t72141; }); });
(void)({ double t72146 = ({ const double t72144 = j_38009; j_38009 = (t72144 + 1.0); t72144; }); ({ const double t72145 = ({ Value t72143 = element(p_38013, 1.0); (num(t72143) - num(element(e_38008, 1.0))); }); put(l_38007, Value(t72146), Value(t72145)); t72145; }); });
(void)({ double t72150 = ({ const double t72148 = j_38009; j_38009 = (t72148 + 1.0); t72148; }); ({ const double t72149 = ({ Value t72147 = element(p_38013, 2.0); (num(t72147) - num(element(e_38008, 2.0))); }); put(l_38007, Value(t72150), Value(t72149)); t72149; }); });
(void)({ const Value t72152 = u_38011; put(l_38007, Value(({ const double t72151 = j_38009; j_38009 = (t72151 + 1.0); t72151; })), t72152); t72152; });
(void)({ const Value t72154 = v_38012; put(l_38007, Value(({ const double t72153 = j_38009; j_38009 = (t72153 + 1.0); t72153; })), t72154); t72154; });
(void)({ const double t72156 = 0.02; put(l_38007, Value(({ const double t72155 = j_38009; j_38009 = (t72155 + 1.0); t72155; })), Value(t72156)); t72156; });
(void)({ const double t72158 = 0.022; put(l_38007, Value(({ const double t72157 = j_38009; j_38009 = (t72157 + 1.0); t72157; })), Value(t72158)); t72158; });
(void)({ const double t72160 = 0.025; put(l_38007, Value(({ const double t72159 = j_38009; j_38009 = (t72159 + 1.0); t72159; })), Value(t72160)); t72160; });
(void)({ const double t72162 = 0.62; put(l_38007, Value(({ const double t72161 = j_38009; j_38009 = (t72161 + 1.0); t72161; })), Value(t72162)); t72162; });
}
}
}
(void)({ const Value t72163 = g_38006; ({ const Value t72164[] = {get(g_38006, NM(1736), SITE(44910))}; invoke(t72163, NM(1737), SITE(44911), t72164, uint32_t(1)); }); });
(void)({ const Value t72165 = g_38006; ({ const Value t72166[] = {Value(false)}; invoke(t72165, NM(1738), SITE(44912), t72166, uint32_t(1)); }); });
(void)({ const Value t72167 = get(A3_38002, NM(339), SITE(44913)); ({ const Value t72168[] = {TX(2452)}; invoke(t72167, NM(760), SITE(44914), t72168, uint32_t(1)); }); });
(void)({ const Value t72169 = g_38006; ({ const Value t72170[] = {element(get(get(get(get(get(A3_38002, NM(339), SITE(44915)), NM(254), SITE(44916)), NM(572), SITE(44917)), NM(569), SITE(44918)), NM(54), SITE(44919)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72169, NM(1739), SITE(44920), t72170, uint32_t(4)); }); });
(void)({ const Value t72171 = get(A3_38002, NM(339), SITE(44921)); ({ const Value t72172[] = {TX(2452), l_38007, Value(j_38009)}; invoke(t72171, NM(942), SITE(44922), t72172, uint32_t(3)); }); });
(void)({ const Value t72173 = g_38006; ({ const Value t72174[] = {Value(true)}; invoke(t72173, NM(1738), SITE(44923), t72174, uint32_t(1)); }); });
return undefined;
}
Value w4551(const Call& c) { (void)c;  return Value(f4551(c[0], c[1])); }
// at15 115087
Value f4564(Value X_38101, double o_38102, Value h4_38103, Value A3_38093, Value m3_38095, Value e_38098) { 
Value p_38104 = ({ const Value t72339 = get(A3_38093, NM(1471), SITE(45072)); ({ const Value t72340[] = {add(get(m3_38095, NM(78), SITE(45073)), X_38101), Value(o_38102), h4_38103}; invoke(t72339, NM(975), SITE(45074), t72340, uint32_t(3)); }); });
return listed({Value(({ Value t72341 = element(p_38104, 0.0); (num(t72341) - num(element(e_38098, 0.0))); })), Value(({ Value t72342 = element(p_38104, 1.0); (num(t72342) - num(element(e_38098, 1.0))); })), Value(({ Value t72343 = element(p_38104, 2.0); (num(t72343) - num(element(e_38098, 2.0))); }))});
}
// function 115579
Value w4653(const Call& c) { (void)c;   const double M7_38621 = num(c.fn->held_()[0]); const double X_38614 = num(c.fn->held_()[1]); const double r_38617 = num(c.fn->held_()[2]); const double z_38615 = num(c.fn->held_()[3]); const double b_38618 = num(c.fn->held_()[4]); const Value side7_38616 = c.fn->held_()[5]; const double y_38622 = num(c.fn->held_()[6]); const Value sc_38537 = c.fn->held_()[7]; const Value out10_38541 = c.fn->held_()[8];  Value __38627 = c[0]; Value i_38628 = c[1]; 
double g_38629 = ((num(i_38628) / M7_38621) * 6.2832); double x_38630 = (X_38614 + (r_38617 * std::cos(g_38629))); double v_38631 = (z_38615 + ((b_38618 * std::sin(g_38629)) * (1.0 + (0.16 * std::sin(((g_38629 * 3.0) + X_38614)))))); Value q2_38632 = f4646(x_38630, Value(v_38631), side7_38616, sc_38537, out10_38541);
return listed({({ const Value t73126 = q2_38632; ({ const Value t73127[] = {add(get(q2_38632, NM(203), SITE(45587)), Value(y_38622))}; invoke(t73126, NM(247), SITE(45588), t73127, uint32_t(1)); }); }), Value(Jmod(x_38630, 4000.0)), Value((num(side7_38616) * v_38631))});
}
// dim15 118832
Value f4716(Value c2_38996, double k_38997) { Globals& G = *now_; 
return ({ const Value t73535[] = {({ const Value t73537 = ({ const Value t73536[] = {c2_38996}; call(G.hex6_4017, undefined, t73536, uint32_t(1)); }); ({ const Value t73538[] = {Value(function(w4717, "", 1, {Value(k_38997)}, 2))}; invoke(t73537, NM(16), SITE(45840), t73538, uint32_t(1)); }); })}; call(G.css5_4016, undefined, t73535, uint32_t(1)); });
}
// sheetOf2 119321
Value f4810(Value q2_39488, Value sx_39489, double i_39490, double j_39491, Box* trim_39071, Value E2_39069, Value kind3_39340, double M7_39323, Value skin3_39339, Value own9_39076, double zH_39102, Value bay4_39319, Value Hd_39100, Value uH_39107, Value put7_39121, Value V5_39120, Value len2_39081, double kS_39083, double S37_39075, double sideY_39084, double TT_39077, double tw_39085, double kE_39087, double th2_39086) { 
if (truthy(({ const Value t74883 = ({ const Value t74870 = ({ const Value t74869 = trim_39071->v; !truthy(t74869) ? t74869 : get(E2_39069, NM(970), SITE(46552)); }); !truthy(t74870) ? t74870 : Value(!truthy(element(kind3_39340, i_39490))); }); !truthy(t74883) ? t74883 : Value(((j_39491 >= M7_39323) ? ({ Value t74873 = element(get(element(q2_39488, 0.0), NM(254), SITE(46553)), 2.0); less(t74873, element(({ const Value t74871 = get(E2_39069, NM(970), SITE(46554)); ({ const Value t74872[] = {Value((-1.0))}; invoke(t74871, NM(54), SITE(46555), t74872, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74876 = element(get(element(q2_39488, 2.0), NM(254), SITE(46556)), 2.0); less(t74876, Value((num(element(({ const Value t74874 = get(E2_39069, NM(970), SITE(46557)); ({ const Value t74875[] = {Value((-1.0))}; invoke(t74874, NM(54), SITE(46558), t74875, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74879 = element(get(element(q2_39488, 0.0), NM(254), SITE(46559)), 1.0); less(t74879, Value((num(({ const Value t74878 = ({ const Value t74877 = get(E2_39069, NM(529), SITE(46560)); truthy(t74877) ? t74877 : get(E2_39069, NM(812), SITE(46561)); }); truthy(t74878) ? t74878 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74882 = element(get(element(q2_39488, 3.0), NM(254), SITE(46562)), 1.0); less(t74882, Value((num(({ const Value t74881 = ({ const Value t74880 = get(E2_39069, NM(529), SITE(46563)); truthy(t74880) ? t74880 : get(E2_39069, NM(812), SITE(46564)); }); truthy(t74881) ? t74881 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74884 = listOf(f4669(q2_39488, Value(function(w4811, "", 1, {E2_39069}, 2)))); Value a3_39494 = element(t74884, 0.0); Value r4_39495 = element(t74884, 1.0);
(void)f4803(a3_39494, Value(0.0), sx_39489, Value(2.0), E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
return f4803(r4_39495, Value(0.0), sx_39489, Value(1.0), E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
}
if ((j_39491 >= M7_39323)) {
return f4803(q2_39488, element(kind3_39340, i_39490), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
const Value t74885 = listOf(f4669(q2_39488, Value(function(w4812, "", 1, {skin3_39339}, 2)))); Value a2_39492 = element(t74885, 0.0); Value r_39493 = element(t74885, 1.0);
(void)f4803(a2_39492, Value(1.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
if (!truthy(r_39493)) {
return undefined;
}
(void)({ const Value t74886 = ({ Value t74888 = r_39493; f4669(t74888, Value(function(w4813, "", 1, {skin3_39339}, 2))); }); const Value t74887 = listOf(t74886); a2_39492 = element(t74887, 0.0); r_39493 = element(t74887, 1.0); t74886; });
(void)f4803(a2_39492, Value(2.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
if (!truthy(r_39493)) {
return undefined;
}
if (truthy(({ const Value t74891 = ({ const Value t74890 = ({ const Value t74889 = own9_39076; !truthy(t74889) ? t74889 : get(get(E2_39069, NM(1318), SITE(46565)), NM(1867), SITE(46566)); }); !truthy(t74890) ? t74890 : Value((j_39491 >= (M7_39323 - num(get(get(E2_39069, NM(1318), SITE(46567)), NM(1867), SITE(46568)))))); }); !truthy(t74891) ? t74891 : Value(less(element(get(element(r_39493, 0.0), NM(254), SITE(46569)), 2.0), Value(zH_39102), 1)); }))) {
return f4803(r_39493, Value(0.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
(void)({ const Value t74892 = ({ Value t74894 = r_39493; f4669(t74894, Value(function(w4814, "", 1, {skin3_39339}, 2))); }); const Value t74893 = listOf(t74892); a2_39492 = element(t74893, 0.0); r_39493 = element(t74893, 1.0); t74892; });
(void)({ Value t74895 = a2_39492; f4803(t74895, element(kind3_39340, i_39490), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086); });
(void)f4803(r_39493, Value(3.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
return undefined;
}
// function 119434
Value w4840(const Call& c) { (void)c;   const Value a2_39616 = c.fn->held_()[0]; const double near13_39621 = num(c.fn->held_()[1]);  Value q2_39625 = c[0]; 
return Value((std::fabs(({ Value t75000 = element(q2_39625, 1.0); (num(t75000) - num(get(a2_39616, NM(158), SITE(46611)))); })) < (near13_39621 + 1.5)));
}
// at15 124743
Value f4965(double i_40368, Value shut3_40362, Value p_40361, Value n3_40363) { 
return (truthy(shut3_40362) ? element(p_40361, Jmod(num(add(Value(i_40368), n3_40363)), num(n3_40363))) : element(p_40361, i_40368));
}
// function 143594
Value w5058(const Call& c) { (void)c;   const Value P15_41025 = c.fn->held_()[0]; const double e_41095 = num(c.fn->held_()[1]);  const Value t77670 = listOf(c[0]); Value z_41096 = element(t77670, 0.0); Value w_41097 = element(t77670, 1.0); Value h4_41098 = element(t77670, 2.0); 
return ({ const Value t77671[] = {Value((e_41095 * num(w_41097))), Value((num(h4_41098) - 0.012)), z_41096}; call(P15_41025, undefined, t77671, uint32_t(3)); });
}
// function 147166
Value w5076(const Call& c) { (void)c;   const double v_41324 = num(c.fn->held_()[0]);  Value n3_41325 = c[0]; 
return Value((num(n3_41325) * v_41324));
}
// function 148358
Value w5106(const Call& c) { (void)c;     const Value t78436 = listOf(c[0]); Value head6_41468 = element(t78436, 0.0); Value cars7_41469 = element(t78436, 1.0); 
return made(SHAPE(720), {head6_41468, cars7_41469});
}
// order3 152393
Value f5140(Value songs_41650, Value rnd5_41652) { Globals& G = *now_; 
Value left_41658 = ({ const Value t78785[] = {songs_41650, rnd5_41652}; call(G.mix15_4885, undefined, t78785, uint32_t(2)); }); Value out10_41659 = Value(array());
while (truthy(lengthOf(left_41658, SITE(48818)))) {
{
Value n3_41660 = Value(object()); Value was_41661 = ({ const Value t78786 = out10_41659; ({ const Value t78787[] = {Value((-1.0))}; invoke(t78786, NM(54), SITE(48819), t78787, uint32_t(1)); }); });
for (Walk t78788(left_41658); t78788.next();) { Value q3_41665 = t78788.now();
(void)({ Value t78791 = get(q3_41665, NM(22), SITE(48821)); ({ const Value t78790 = add(({ const Value t78789 = element(n3_41660, get(q3_41665, NM(22), SITE(48820))); truthy(t78789) ? t78789 : Value(0.0); }), Value(1.0)); put(n3_41660, t78791, t78790); t78790; }); });
}
Value must_41662 = ({ const Value t78792 = left_41658; ({ const Value t78793[] = {Value(function(w5141, "", 1, {n3_41660, left_41658}, 2))}; invoke(t78792, NM(53), SITE(48822), t78793, uint32_t(1)); }); }); Value free4_41663 = ({ const Value t78794 = (truthy(lengthOf(must_41662, SITE(48823))) ? must_41662 : left_41658); ({ const Value t78795[] = {Value(function(w5142, "", 1, {was_41661}, 2))}; invoke(t78794, NM(53), SITE(48824), t78795, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41663, SITE(48825)))) {
return null;
}
Value q2_41664 = ({ const Value t78798 = ({ const Value t78796 = free4_41663; ({ const Value t78797[] = {Value(function(w5143, "", 1, {was_41661}, 2))}; invoke(t78796, NM(381), SITE(48826), t78797, uint32_t(1)); }); }); !t78798.none() ? t78798 : element(free4_41663, 0.0); });
(void)({ const Value t78799 = out10_41659; ({ const Value t78800[] = {element(({ const Value t78801 = left_41658; ({ const Value t78802[] = {({ const Value t78803 = left_41658; ({ const Value t78804[] = {q2_41664}; invoke(t78803, NM(383), SITE(48827), t78804, uint32_t(1)); }); }), Value(1.0)}; invoke(t78801, NM(344), SITE(48828), t78802, uint32_t(2)); }); }), 0.0)}; invoke(t78799, NM(2), SITE(48829), t78800, uint32_t(1)); }); });
}
}
return ((({ Value t78807 = get(element(out10_41659, 0.0), NM(22), SITE(48830)); equal(t78807, get(({ const Value t78805 = out10_41659; ({ const Value t78806[] = {Value((-1.0))}; invoke(t78805, NM(54), SITE(48831), t78806, uint32_t(1)); }); }), NM(22), SITE(48832))); }) && less(lengthOf(out10_41659, SITE(48833)), Value(1.0), 1)) ? null : out10_41659);
}
// function 152411
Value w5144(const Call& c) { (void)c;   Box* n3_41670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_41673 = c[0]; 
return Value((((((num(n3_41670->v) - num(g2_41673)) == 0.0) || ((num(n3_41670->v) - num(g2_41673)) == 3.0)) || ((num(n3_41670->v) - num(g2_41673)) == 4.0)) || ((num(n3_41670->v) - num(g2_41673)) > 5.0)));
}
// function 158384
Value w5164(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41867 = c.fn->held_()[1]; const Value c2_41865 = c.fn->held_()[2];  Value x_41870 = c[0]; 
return ({ const bool t79048 = equal(get(element(FAULTS2_41780->v, get(x_41870, NM(202), SITE(49036))), NM(1849), SITE(49037)), TX(60)); !t79048 ? Value(t79048) : ({ const Value t79047 = ({ const Value t79043 = get(o_41867, NM(1992), SITE(49038)); ({ const Value t79044[] = {Value(function(w5165, "", 1, {x_41870}, 2))}; invoke(t79043, NM(56), SITE(49039), t79044, uint32_t(1)); }); }); truthy(t79047) ? t79047 : Value(!truthy(({ const Value t79045 = get(get(c2_41865, NM(478), SITE(49040)), NM(1595), SITE(49041)); ({ const Value t79046[] = {get(x_41870, NM(202), SITE(49042))}; invoke(t79045, NM(306), SITE(49043), t79046, uint32_t(1)); }); }))); }); });
}
// function 158641
Value w5179(const Call& c) { (void)c;   const Value id_41907 = c.fn->held_()[0];  Value c2_41913 = c[0]; 
return Value(!equal(get(c2_41913, NM(50), SITE(49198)), id_41907));
}
// function 158725
Value w5187(const Call& c) { (void)c;   const Value s2_41922 = c.fn->held_()[0];  Value id_41944 = c[0]; 
return Value(less(get(element(get(s2_41922, NM(2029), SITE(49325)), id_41944), NM(204), SITE(49326)), Value(0.0), 1));
}
// function 158618
Value w5265(const Call& c) { (void)c;     Value n3_42154 = c[0]; Value x_42155 = c[1]; 
return add(n3_42154, get(x_42155, NM(2036), SITE(49908)));
}
// function 159895
Value w5297(const Call& c) { (void)c;   const Value st4_42255 = c.fn->held_()[0]; const Value x_42256 = c.fn->held_()[1];  Value t2_42261 = c[0]; 
return ({ const bool t80109 = (!truthy(({ const Value t80101 = get(st4_42255, NM(1976), SITE(50130)); ({ const Value t80102[] = {element(t2_42261, 0.0)}; invoke(t80101, NM(306), SITE(50131), t80102, uint32_t(1)); }); })) && (less(get(x_42256, NM(146), SITE(50134)), Value(1.0), 0) ? (equal(element(t2_42261, 1.0), Value(1.0)) && equal(element(t2_42261, 2.0), Value(99.0))) : (({ Value t80103 = get(x_42256, NM(146), SITE(50132)); less(t80103, element(t2_42261, 1.0), 3); }) && ({ Value t80104 = get(x_42256, NM(146), SITE(50133)); less(t80104, element(t2_42261, 2.0), 2); })))); !t80109 ? Value(t80109) : ({ const bool t80108 = !truthy(element(t2_42261, 5.0)); t80108 ? Value(t80108) : ({ const Value t80105 = t2_42261; const Value t80106 = element(t80105, Value(5.0)); ({ const Value t80107[] = {x_42256}; call(t80106, t80105, t80107, uint32_t(1)); }); }); }); });
}
// atThePump 160548
Value f5367(Value s2_42498, Value car3_42499) { Globals& G = *now_; 
Value now4_42500 = ({ const Value t80733[] = {s2_42498}; call(G.stamp2_5173, undefined, t80733, uint32_t(1)); }); Value about2_42501 = ({ const Value t80736 = ({ const Value t80734 = global(NM(51), SITE(50647)); ({ const Value t80735[] = {G.RIVALS_5123}; invoke(t80734, NM(469), SITE(50648), t80735, uint32_t(1)); }); }); ({ const Value t80737[] = {Value(function(w5368, "", 1, {s2_42498, now4_42500}, 2))}; invoke(t80736, NM(53), SITE(50649), t80737, uint32_t(1)); }); }); Value l_42502 = Value(array());
if ((((!truthy(get(car3_42499, NM(2030), SITE(50650))) && !truthy(get(s2_42498, NM(2103), SITE(50651)))) && !truthy(get(s2_42498, NM(2104), SITE(50652)))) && less(get(s2_42498, NM(2036), SITE(50653)), Value(0.0), 1))) {
{
Value id_42506 = ({ const Value t80738[] = {s2_42498, ({ const Value t80739 = about2_42501; ({ const Value t80740[] = {Value(function(w5369, "", 1, {s2_42498, now4_42500, car3_42499}, 2))}; invoke(t80739, NM(53), SITE(50654), t80740, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80738, uint32_t(2)); });
if (truthy(id_42506)) {
(void)({ const Value t80741 = l_42502; ({ const Value t80742[] = {made(SHAPE(808), {TX(3112), id_42506, f5408(s2_42498, id_42506, car3_42499)})}; invoke(t80741, NM(2), SITE(50655), t80742, uint32_t(1)); }); });
}
}
}
{
Value id_42509 = ({ const Value t80743[] = {s2_42498, ({ const Value t80744 = about2_42501; ({ const Value t80745[] = {Value(function(w5371, "", 1, {s2_42498}, 2))}; invoke(t80744, NM(53), SITE(50656), t80745, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80743, uint32_t(2)); });
if (truthy(id_42509)) {
(void)({ const Value t80746 = l_42502; ({ const Value t80747[] = {made(SHAPE(809), {TX(3113), id_42509})}; invoke(t80746, NM(2), SITE(50657), t80747, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_42498, NM(439), SITE(50658)), SITE(50659)), Value(2.0), 0)) {
{
Value j_42511 = f5361(s2_42498, undefined);
if (truthy(j_42511)) {
(void)({ const Value t80748 = l_42502; ({ const Value t80749[] = {made(SHAPE(810), {TX(3114), j_42511})}; invoke(t80748, NM(2), SITE(50660), t80749, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_42498, NM(1793), SITE(50661)), SITE(50662)), Value(7.0), 0)) {
{
Value i_42512 = ({ const Value t80750[] = {s2_42498, ({ const Value t80755 = ({ const Value t80753 = ({ const Value t80751 = global(NM(51), SITE(50663)); ({ const Value t80752[] = {G.CARS4_5070}; invoke(t80751, NM(469), SITE(50664), t80752, uint32_t(1)); }); }); ({ const Value t80754[] = {global(NM(597), SITE(50665))}; invoke(t80753, NM(16), SITE(50666), t80754, uint32_t(1)); }); }); ({ const Value t80756[] = {Value(function(w5372, "", 1, {s2_42498}, 2))}; invoke(t80755, NM(53), SITE(50667), t80756, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80750, uint32_t(2)); }); Value c2_42513 = f5388(s2_42498, i_42512, undefined);
(void)({ const Value t80759 = ({ const Value t80757[] = {Value(({ double t80758 = (f5342(get(c2_42513, NM(1072), SITE(50668))) * 0.97); Jmax(t80758, (num(get(c2_42513, NM(547), SITE(50669))) * 0.9)); }))}; call(G.round52_5060, undefined, t80757, uint32_t(1)); }); set(c2_42513, NM(547), t80759, SITE(50670)); t80759; });
(void)({ const Value t80760 = TX(3115); set(c2_42513, NM(2120), t80760, SITE(50671)); t80760; });
(void)({ const Value t80761 = TX(3116); set(c2_42513, NM(131), t80761, SITE(50672)); t80761; });
(void)({ const Value t80762 = add(now4_42500, Value(1.0)); set(c2_42513, NM(1013), t80762, SITE(50673)); t80762; });
(void)({ const Value t80763 = l_42502; ({ const Value t80764[] = {made(SHAPE(811), {TX(3117), c2_42513})}; invoke(t80763, NM(2), SITE(50674), t80764, uint32_t(1)); }); });
}
}
if (less(({ const Value t80765 = get(car3_42499, NM(2051), SITE(50675)); truthy(t80765) ? t80765 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80766 = l_42502; ({ const Value t80767[] = {made(SHAPE(188), {TX(3118)})}; invoke(t80766, NM(2), SITE(50676), t80767, uint32_t(1)); }); });
}
if (truthy(({ const Value t80772 = ({ const Value t80770 = ({ const Value t80768[] = {car3_42499}; call(G.hornOf_5187, undefined, t80768, uint32_t(1)); }); !truthy(t80770) ? t80770 : Value(less(get(({ const Value t80769[] = {get(car3_42499, NM(939), SITE(50677))}; call(G.hornAt_5186, undefined, t80769, uint32_t(1)); }), NM(508), SITE(50678)), Value(60.0), 3)); }); !truthy(t80772) ? t80772 : Value(!truthy(({ Value t80771 = get(s2_42498, NM(2006), SITE(50679)); element(t80771, add(TX(648), get(s2_42498, NM(422), SITE(50680)))); }))); }))) {
(void)({ const Value t80773 = l_42502; ({ const Value t80774[] = {made(SHAPE(188), {TX(3119)}), made(SHAPE(188), {TX(3119)})}; invoke(t80773, NM(2), SITE(50681), t80774, uint32_t(2)); }); });
}
Value q2_42503 = ({ const Value t80775[] = {s2_42498, l_42502}; call(G.pick4_5064, undefined, t80775, uint32_t(2)); });
if (!truthy(q2_42503)) {
return undefined;
}
Value r_42504 = ({ Value t80776 = G.RIVALS_5123; element(t80776, get(q2_42503, NM(50), SITE(50682))); });
(void)({ const Value t80791 = ({ Obj* t80777 = object(6); copyInto(t80777, q2_42503); t80777->put(NM(50), ({ const Value t80778 = get(q2_42503, NM(50), SITE(50683)); truthy(t80778) ? t80778 : null; })); t80777->put(NM(82), ({ Value t80782 = made(SHAPE(812), {glue({({ Value t80780; t80780 = ({ const Value t80781 = r_42504; if (t80781.none()) goto L80779; get(t80781, NM(146), SITE(50684)); }); L80779: t80780; }), TX(3120)}), TX(3121), TX(3122), TX(3123), TX(3124), TX(3125)}); element(t80782, get(q2_42503, NM(164), SITE(50685))); })); t80777->put(NM(39), ({ const Value t80783 = made(SHAPE(812), {Value(function(w5373, "prace", 0, {r_42504, car3_42499, q2_42503}, 2)), Value(function(w5374, "ptip", 0, {r_42504}, 2)), Value(function(w5375, "pjob", 0, {q2_42503}, 2)), Value(function(w5376, "pcar", 0, {q2_42503}, 2)), Value(function(w5377, "phood", 0, {}, 2)), Value(function(w5378, "phorn", 0, {car3_42499}, 2))}); const Value t80784 = element(t80783, get(q2_42503, NM(164), SITE(50686))); call(t80784, t80783, nullptr, uint32_t(0)); })); t80777->put(NM(126), ({ Value t80789 = made(SHAPE(812), {listed({TX(3126), TX(3127)}), listed({TX(3128), glue({TX(3129), ({ const Value t80785[] = {({ Value t80787; t80787 = ({ const Value t80788 = r_42504; if (t80788.none()) goto L80786; get(t80788, NM(146), SITE(50687)); }); L80786: t80787; })}; call(G.short_5219, undefined, t80785, uint32_t(1)); }), TX(3130)})}), listed({TX(3131), TX(3132)}), listed({TX(3133), TX(3134)}), listed({TX(3135), TX(3136)}), listed({TX(3137), TX(3138)})}); element(t80789, get(q2_42503, NM(164), SITE(50688))); })); t80777->put(NM(127), ({ Value t80790 = made(SHAPE(812), {listed({TX(3139), TX(3140)}), listed({TX(3141), TX(3140)}), listed({TX(3142), TX(3140)}), listed({TX(3143), TX(3140)}), listed({TX(3143), TX(3144)}), listed({TX(3145), TX(3140)})}); element(t80790, get(q2_42503, NM(164), SITE(50689))); })); Value{t80777}; }); set(s2_42498, NM(594), t80791, SITE(50690)); t80791; });
return undefined;
}
// function 160776
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0];  Value k_42608 = c[0]; 
return Value(({ Value t81207 = get(element(G.CARS4_5070, k_42608), NM(2026), SITE(51076)); less(t81207, Value((num(t_42600) - 1.0)), 3); }));
}
// function 161956
Value w5440(const Call& c) { (void)c;   const Value s2_42748 = c.fn->held_()[0];  Value g_42754 = c[0]; 
return ({ const bool t81629 = !equal(g_42754, TX(3321)); t81629 ? Value(t81629) : ({ const Value t81627 = get(s2_42748, NM(1431), SITE(51446)); ({ const Value t81628[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81627, NM(56), SITE(51447), t81628, uint32_t(1)); }); }); });
}
// won 162189
Value f5478(Value s2_42874) { 
return ({ const bool t82110 = equal(({ Value t82105; t82105 = ({ const Value t82106 = get(s2_42874, NM(2113), SITE(51963)); if (t82106.none()) goto L82104; get(t82106, NM(1820), SITE(51964)); }); L82104: t82105; }), TX(3404)); t82110 ? Value(t82110) : ({ Value t82108; t82108 = ({ const Value t82109 = get(s2_42874, NM(2113), SITE(51965)); if (t82109.none()) goto L82107; get(t82109, NM(2201), SITE(51966)); }); L82107: t82108; }); });
}
// drop4 162340
double f5484(Value f3_42915, Value v_42916, Value start3_42904) { 
return (looseEqual(v_42916, null) ? 0.0 : Jmax(0.0, (num(element(start3_42904, f3_42915)) - num(v_42916))));
}
// crash 162401
Value f5486(Value s2_42927, Value e_42928, Value car3_42929, double kmh_42930, Value notes_42931, Value out10_42932) { Globals& G = *now_; 
Value c2_42933 = ({ Value t82412 = G.CARS4_5070; element(t82412, get(car3_42929, NM(141), SITE(52330))); }); Value part2_42934 = ({ const Value t82413[] = {Value(Jpow((kmh_42930 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_5055, undefined, t82413, uint32_t(3)); }); double v0_42935 = (truthy(c2_42933) ? f5342(car3_42929) : 0.0); Value body0_42936 = get(car3_42929, NM(6), SITE(52331)); Value cost_42937 = (truthy(c2_42933) ? ({ const Value t82414[] = {({ Value t82416 = ({ const Value t82415[] = {get(car3_42929, NM(141), SITE(52332)), Value((90.0 * num(part2_42934)))}; call(G.bodyBill_5153, undefined, t82415, uint32_t(2)); }); add(t82416, Value(((num(part2_42934) * num(get(c2_42933, NM(2094), SITE(52333)))) * 0.15))); })}; call(G.round52_5060, undefined, t82414, uint32_t(1)); }) : Value(0.0)); bool tot_42938 = (truthy(c2_42933) ? less(cost_42937, Value((v0_42935 * 0.75)), 1) : less(part2_42934, Value(0.5), 1));
(void)({ const Value t82417[] = {s2_42927, Value((tot_42938 ? (-3.0) : (-1.0)))}; call(G.known3_5140, undefined, t82417, uint32_t(2)); });
(void)f5417(s2_42927, TX(1895), undefined);
(void)({ const bool t82418 = true; set(out10_42932, NM(1478), Value(t82418), SITE(52334)); t82418; });
(void)({ const bool t82419 = tot_42938; set(out10_42932, NM(2209), Value(t82419), SITE(52335)); t82419; });
(void)({ const double t82421 = Jmax((tot_42938 ? 5.0 : 30.0), ({ Value t82420 = get(car3_42929, NM(6), SITE(52336)); (num(t82420) - (90.0 * num(part2_42934))); })); set(car3_42929, NM(6), Value(t82421), SITE(52337)); t82421; });
if ((less(part2_42934, Value(0.1), 1) || tot_42938)) {
(void)({ const Value t82423 = out10_42932; Value t82422 = get(t82423, NM(2210), SITE(52338)); if (!truthy(t82422)) { t82422 = (tot_42938 ? TX(3431) : TX(3432)); set(t82423, NM(2210), t82422, SITE(52339)); } t82422; });
}
(void)({ const Value t82424 = get(e_42928, NM(2117), SITE(52340)); ({ const Value t82425[] = {(tot_42938 ? TX(3433) : TX(3434))}; invoke(t82424, NM(2), SITE(52341), t82425, uint32_t(1)); }); });
if (truthy(({ const Value t82426 = get(e_42928, NM(1054), SITE(52342)); !truthy(t82426) ? t82426 : Value(!truthy(get(e_42928, NM(61), SITE(52343)))); }))) {
{
(void)({ const Value t82427 = notes_42931; ({ const Value t82428[] = {TX(3435)}; invoke(t82427, NM(2), SITE(52344), t82428, uint32_t(1)); }); });
(void)({ const Value t82429[] = {s2_42927, Value((-12.0))}; call(G.known3_5140, undefined, t82429, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42929, NM(2030), SITE(52345)))) {
{
Value had_42939 = get(car3_42929, NM(2220), SITE(52346)); Value bill_42940 = f5485(s2_42927, car3_42929, cost_42937);
(void)({ const Value t82431 = e_42928; Value t82430 = get(t82431, NM(1478), SITE(52347)); if (!truthy(t82430)) { t82430 = Value(tot_42938); set(t82431, NM(1478), t82430, SITE(52348)); } t82430; });
(void)({ const Value t82432 = notes_42931; ({ const Value t82433[] = {(truthy(bill_42940) ? glue({({ const Value t82434[] = {bill_42940}; call(G.money_5059, undefined, t82434, uint32_t(1)); }), TX(3436)}) : TX(3437))}; invoke(t82432, NM(2), SITE(52349), t82433, uint32_t(1)); }); });
(void)({ const Value t82435[] = {s2_42927, glue({TX(3438), (truthy(get(e_42928, NM(61), SITE(52352))) ? glue({get(({ Value t82436 = G.RIVALS_5123; element(t82436, get(e_42928, NM(1098), SITE(52350))); }), NM(146), SITE(52351)), TX(3439)}) : TX(3440)), TX(231), ({ const Value t82437[] = {get(car3_42929, NM(141), SITE(52353))}; call(G.carName_5076, undefined, t82437, uint32_t(1)); }), (truthy(had_42939) ? TX(3441) : TX(2)), TX(2779), Value(Jround(kmh_42930)), TX(3442), (truthy(bill_42940) ? glue({TX(3443), ({ const Value t82438[] = {bill_42940}; call(G.money_5059, undefined, t82438, uint32_t(1)); }), TX(2873)}) : TX(3444))}), TX(2826)}; call(G.note_5136, undefined, t82435, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t82439 = get(e_42928, NM(995), SITE(52354)); !truthy(t82439) ? t82439 : Value(!truthy(get(e_42928, NM(2217), SITE(52355)))); }))) {
{
({ const Value t82440 = s2_42927; const Value t82442 = get(t82440, NM(2107), SITE(52356)); const double t82443 = (num(t82442) + 1.0); set(t82440, NM(2107), Value(t82443), SITE(52357)); t82443; });
(void)({ const double t82444 = 0.0; set(s2_42927, NM(1867), Value(t82444), SITE(52358)); t82444; });
(void)({ const double t82445 = Jmin(5.0, num(add(get(s2_42927, NM(2106), SITE(52359)), Value(1.0)))); set(s2_42927, NM(2106), Value(t82445), SITE(52360)); t82445; });
if (less(get(s2_42927, NM(2107), SITE(52361)), Value(3.0), 3)) {
{
(void)({ const Value t82447 = add(({ const Value t82446[] = {s2_42927}; call(G.stamp2_5173, undefined, t82446, uint32_t(1)); }), Value(12.0)); set(s2_42927, NM(2108), t82447, SITE(52362)); t82447; });
}
}
if (tot_42938) {
{
double v_42941 = (truthy(get(car3_42929, NM(2165), SITE(52365))) ? 0.0 : Jmax(0.0, ({ Value t82448 = get(e_42928, NM(2182), SITE(52363)); (num(t82448) - num(get(e_42928, NM(125), SITE(52364)))); })));
(void)f5338(s2_42927, Value(v_42941), TX(3389));
(void)({ const Value t82451 = ({ const Value t82449 = get(s2_42927, NM(1431), SITE(52366)); ({ const Value t82450[] = {Value(function(w5487, "", 1, {car3_42929}, 2))}; invoke(t82449, NM(53), SITE(52367), t82450, uint32_t(1)); }); }); set(s2_42927, NM(1431), t82451, SITE(52368)); t82451; });
(void)({ const bool t82453 = ({ const bool t82452 = true; set(e_42928, NM(1478), Value(t82452), SITE(52369)); t82452; }); set(e_42928, NM(1070), Value(t82453), SITE(52370)); t82453; });
(void)({ const Value t82454 = notes_42931; ({ const Value t82455[] = {(truthy(get(car3_42929, NM(2165), SITE(52372))) ? add(TX(3445), (equal(get(car3_42929, NM(2165), SITE(52371)), TX(2528)) ? TX(3446) : TX(3447))) : glue({TX(3445), ({ const Value t82456[] = {Value(v_42941)}; call(G.money_5059, undefined, t82456, uint32_t(1)); }), TX(3448)}))}; invoke(t82454, NM(2), SITE(52373), t82455, uint32_t(1)); }); });
(void)({ const Value t82457[] = {s2_42927, glue({TX(3449), ({ const Value t82458[] = {get(car3_42929, NM(141), SITE(52374)), ({ const Value t82459[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82459, uint32_t(2)); })}; call(G.the_5080, undefined, t82458, uint32_t(2)); }), TX(2779), Value(Jround(kmh_42930)), TX(3450), ({ const Value t82460[] = {Value(v_42941)}; call(G.money_5059, undefined, t82460, uint32_t(1)); }), TX(3451), ({ const Value t82461[] = {get(car3_42929, NM(141), SITE(52375)), TX(3452), TX(3453)}; call(G.by2_5087, undefined, t82461, uint32_t(3)); }), TX(2873)}), TX(2826)}; call(G.note_5136, undefined, t82457, uint32_t(3)); });
}
} else {
{
double v_42943 = Jmax(0.0, (num(cost_42937) - num(get(e_42928, NM(125), SITE(52376)))));
(void)f5338(s2_42927, Value((-Jmin(num(cost_42937), num(get(e_42928, NM(125), SITE(52377)))))), TX(3184));
(void)({ const Value t82462 = body0_42936; set(car3_42929, NM(6), t82462, SITE(52378)); t82462; });
(void)({ const Value t82464 = add(({ const Value t82463[] = {s2_42927}; call(G.stamp2_5173, undefined, t82463, uint32_t(1)); }), Value(1.0)); set(car3_42929, NM(581), t82464, SITE(52379)); t82464; });
(void)({ const Value t82467 = glue({({ const Value t82465[] = {get(car3_42929, NM(141), SITE(52380)), ({ const Value t82466[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82466, uint32_t(2)); })}; call(G.The_5081, undefined, t82465, uint32_t(2)); }), TX(3454)}); set(car3_42929, NM(1958), t82467, SITE(52381)); t82467; });
(void)({ const Value t82468 = notes_42931; ({ const Value t82469[] = {glue({TX(3455), ({ const Value t82470[] = {Value(v_42943)}; call(G.money_5059, undefined, t82470, uint32_t(1)); }), TX(3456), ({ const Value t82471[] = {Value(Jmin(num(cost_42937), num(get(e_42928, NM(125), SITE(52382)))))}; call(G.money_5059, undefined, t82471, uint32_t(1)); }), TX(2873)})}; invoke(t82468, NM(2), SITE(52383), t82469, uint32_t(1)); }); });
(void)({ const Value t82472[] = {s2_42927, glue({TX(3429), Value(Jround(kmh_42930)), TX(3457), ({ const Value t82473[] = {Value(v_42943)}; call(G.money_5059, undefined, t82473, uint32_t(1)); }), TX(3458)}), TX(2826)}; call(G.note_5136, undefined, t82472, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42944 = (truthy(c2_42933) ? ({ const Value t82474[] = {({ const Value t82475[] = {get(car3_42929, NM(141), SITE(52384)), Value((num(body0_42936) - num(get(car3_42929, NM(6), SITE(52385)))))}; call(G.bodyBill_5153, undefined, t82475, uint32_t(2)); })}; call(G.round52_5060, undefined, t82474, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t82476 = notes_42931; ({ const Value t82477[] = {(tot_42938 ? (truthy(get(e_42928, NM(995), SITE(52386))) ? TX(3459) : TX(3460)) : glue({(truthy(get(e_42928, NM(995), SITE(52387))) ? TX(3461) : TX(3462)), (truthy(bill_42944) ? glue({TX(3463), ({ const Value t82478[] = {bill_42944}; call(G.money_5059, undefined, t82478, uint32_t(1)); }), TX(2873)}) : TX(2))}))}; invoke(t82476, NM(2), SITE(52388), t82477, uint32_t(1)); }); });
(void)({ const Value t82479[] = {s2_42927, (tot_42938 ? glue({TX(3449), ({ const Value t82480[] = {get(car3_42929, NM(141), SITE(52389)), ({ const Value t82481[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82481, uint32_t(2)); })}; call(G.the_5080, undefined, t82480, uint32_t(2)); }), TX(2779), Value(Jround(kmh_42930)), TX(3442), (truthy(get(e_42928, NM(995), SITE(52390))) ? TX(3464) : TX(3465))}) : glue({TX(3429), Value(Jround(kmh_42930)), TX(3466), ({ const Value t82482[] = {get(car3_42929, NM(141), SITE(52391)), ({ const Value t82483[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82483, uint32_t(2)); })}; call(G.the_5080, undefined, t82482, uint32_t(2)); }), TX(2834), (truthy(get(e_42928, NM(995), SITE(52392))) ? TX(3467) : TX(3468))})), TX(2826)}; call(G.note_5136, undefined, t82479, uint32_t(3)); });
if (tot_42938) {
{
Value v_42945 = (truthy(get(car3_42929, NM(2165), SITE(52395))) ? Value(0.0) : ({ const Value t82484[] = {Value((num(get(({ Value t82485 = G.CARS4_5070; element(t82485, get(car3_42929, NM(141), SITE(52393))); }), NM(2090), SITE(52394))) * 0.12))}; call(G.round52_5060, undefined, t82484, uint32_t(1)); }));
(void)f5338(s2_42927, v_42945, TX(3318));
(void)({ const Value t82488 = ({ const Value t82486 = get(s2_42927, NM(1431), SITE(52396)); ({ const Value t82487[] = {Value(function(w5488, "", 1, {car3_42929}, 2))}; invoke(t82486, NM(53), SITE(52397), t82487, uint32_t(1)); }); }); set(s2_42927, NM(1431), t82488, SITE(52398)); t82488; });
(void)({ const bool t82490 = ({ const bool t82489 = true; set(e_42928, NM(1478), Value(t82489), SITE(52399)); t82489; }); set(e_42928, NM(1070), Value(t82490), SITE(52400)); t82490; });
(void)({ const Value t82491 = notes_42931; ({ const Value t82492[] = {(truthy(get(car3_42929, NM(2165), SITE(52402))) ? (equal(get(car3_42929, NM(2165), SITE(52401)), TX(2528)) ? TX(3469) : TX(3470)) : glue({TX(3471), ({ const Value t82493[] = {v_42945}; call(G.money_5059, undefined, t82493, uint32_t(1)); }), TX(2873)}))}; invoke(t82491, NM(2), SITE(52403), t82492, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 162432
Value w5487(const Call& c) { (void)c;   const Value car3_42929 = c.fn->held_()[0];  Value x_42942 = c[0]; 
return Value(!equal(x_42942, car3_42929));
}
// function 162590
Value w5495(const Call& c) { (void)c;     Value x_42986 = c[0]; 
return Value(!looseEqual(get(x_42986, NM(2130), SITE(52750)), null));
}
// function 162774
Value w5521(const Call& c) { (void)c;     Value x_43066 = c[0]; Value y_43067 = c[1]; 
return Value(({ double t83136 = f5342(y_43067); (t83136 - f5342(x_43066)); }));
}
// swap3 162852
Value f5526(Value c2_43083) { Globals& G = *now_; 
if ((!truthy(c2_43083) || !truthy(({ const Value t83191 = G.GONE_4759; ({ const Value t83192[] = {get(c2_43083, NM(141), SITE(53118))}; invoke(t83191, NM(58), SITE(53119), t83192, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t83193 = 14.0; set(c2_43083, NM(141), Value(t83193), SITE(53120)); t83193; });
for (Walk t83194(listed({TX(2804), TX(2805), TX(2806), TX(2446), TX(2467)})); t83194.next();) { Value k_43084 = t83194.now();
(void)eraseAt(c2_43083, k_43084);
}
(void)({ const Value t83195 = Value(array()); set(c2_43083, NM(1993), t83195, SITE(53121)); t83195; });
(void)({ const double t83196 = 1.0; set(c2_43083, NM(2002), Value(t83196), SITE(53122)); t83196; });
return undefined;
}
Value w5526(const Call& c) { (void)c;  return Value(f5526(c[0])); }
// function 162934
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43097 = c.fn->held_()[0];  Value d_43149 = c[0]; 
return glue({TX(3732), ({ const Value t83444[] = {({ const Value t83445 = global(NM(14), SITE(53344)); ({ Arr* t83446 = array(1); spread(t83446, ({ const Value t83447[] = {car3_43097, d_43149}; call(G.lastRuns_5166, undefined, t83447, uint32_t(2)); })); const Value t83446r = invoke(t83445, NM(252), SITE(53345), t83446->a, uint32_t(t83446->n)); keep(t83446); t83446r; }); })}; call(G.sec5_5061, undefined, t83444, uint32_t(1)); }), TX(3733), element(G.OVER4_5168, d_43149), TX(2873)});
}
// function 166639
Value w5840(const Call& c) { (void)c;     Value q3_44177 = c[0]; 
return listed({get(q3_44177, NM(50), SITE(54830)), q3_44177});
}
// hang2 166957
Value f5852(Value id_44231, Value f3_44232, Value p_44189, Value X_44184, Value B13_44188, Value k_44183, Value P15_44180) { 
Value q2_44233 = f5851(id_44231, P15_44180);
if (truthy(q2_44233)) {
(void)({ const Value t86249 = p_44189; ({ const Value t86250[] = {({ const Value t86251[] = {get(q2_44233, NM(7), SITE(54975))}; call(X_44184, undefined, t86251, uint32_t(1)); }), Value((num(B13_44188) - (num(get(q2_44233, NM(8), SITE(54976))) * num(k_44183)))), f3_44232}; invoke(t86249, NM(54), SITE(54977), t86250, uint32_t(3)); }); });
}
return undefined;
}
// function 167053
Value w5878(const Call& c) { (void)c;     Value p3_44271 = c[0]; 
(void)({ const Value t86404 = p3_44271; ({ const Value t86405[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4115), Value(1.0), Value(0.008)}; invoke(t86404, NM(158), SITE(55051), t86405, uint32_t(7)); }); });
(void)({ const Value t86406 = p3_44271; ({ const Value t86407[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t86406, NM(158), SITE(55052), t86407, uint32_t(7)); }); });
return undefined;
}
// function 167107
Value w5888(const Call& c) { (void)c;   const Value s2_44181 = c.fn->held_()[0];  Value p2_44288 = c[0]; 
(void)({ const Value t86468 = p2_44288; ({ const Value t86469[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t86468, NM(341), SITE(55085), t86469, uint32_t(3)); }); });
(void)({ const Value t86472 = listed({listed({TX(4368), Value(0.0), Value(0.0)}), listed({TX(4369), Value(0.02), Value(0.28)}), listed({({ Value t86471 = listed({TX(4370), TX(4371), TX(4372), TX(4373)}); element(t86471, Jmod(num(({ const Value t86470 = get(s2_44181, NM(2301), SITE(55086)); truthy(t86470) ? t86470 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t86473[] = {Value(function(w5889, "", 1, {p2_44288}, 2))}; invoke(t86472, NM(21), SITE(55087), t86473, uint32_t(1)); }); });
return undefined;
}
// view 168433
Value w6012(const Call& c) { (void)c;   const double mid5_44661 = num(c.fn->held_()[0]); const Value G17_44655 = c.fn->held_()[1];  Value t_44662 = c[0]; 
return ((less(t_44662, Value(4.2), 0) || less(t_44662, Value(8.4), 1)) ? listed({Value(mid5_44661), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_44655, NM(665), SITE(55565))) - 0.1)), Value(0.8), Value(2.6)}));
}
// caught 168537
Value f6051(Value c2_44771) { Globals& G = *now_; 
const Value t87487 = c2_44771; needObject(t87487); Value P15_44772 = get(t87487, NM(794), SITE(55715)); Value G17_44773 = get(t87487, NM(452), SITE(55716)); double hit3_44774 = 1.3; double len2_44777 = 13.6; Value d_44778 = ({ const Value t87488[] = {TX(4481), Value((num(get(G17_44773, NM(160), SITE(55717))) - 0.25)), made(SHAPE(966), {Value(4.0), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87488, uint32_t(3)); });
(void)({ const Value t87497 = ({ const Value t87495 = ({ const Value t87493 = ({ const Value t87491 = ({ const Value t87489 = d_44778; ({ const Value t87490[] = {Value((num(get(G17_44773, NM(665), SITE(55718))) - 0.45)), Value(0.9)}; invoke(t87489, NM(1062), SITE(55719), t87490, uint32_t(2)); }); }); ({ const Value t87492[] = {Value(1.0)}; invoke(t87491, NM(801), SITE(55720), t87492, uint32_t(1)); }); }); ({ const Value t87494[] = {TX(70), Value(0.8)}; invoke(t87493, NM(1066), SITE(55721), t87494, uint32_t(2)); }); }); ({ const Value t87496[] = {TX(998), Value(40.0), made(SHAPE(140), {TX(949)})}; invoke(t87495, NM(1066), SITE(55722), t87496, uint32_t(3)); }); }); invoke(t87497, NM(76), SITE(55723), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(len2_44777), listed({Value(9.6)}), Value(function(w6054, "view", 1, {P15_44772, G17_44773}, 2)), Value(array()), listed({listed({Value(0.0), TX(4483), Value(0.0), Value(0.6), Value((hit3_44774 + 1.26))}), listed({Value((hit3_44774 + 0.02)), TX(4471), Value(5.0), Value(0.1), Value((hit3_44774 + 0.88))}), listed({Value((hit3_44774 + 0.02)), TX(4484), Value(4.0), Value(0.15)}), listed({Value((hit3_44774 + 0.9)), TX(4007), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1297), Value(3.0)})}), Value(function(w6055, "at", 1, {P15_44772, G17_44773, Value(hit3_44774), d_44778}, 0))});
}
Value w6051(const Call& c) { (void)c;  return Value(f6051(c[0])); }
// function 169002
Value w6149(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45161 = c.fn->held_()[0];  Value p2_45167 = c[0]; 
return ({ const Value t88239[] = {p2_45167, made(SHAPE(901), {Value(less(t_45161, Value(1.4), 1))})}; call(G.pan_1821, undefined, t88239, uint32_t(2)); });
}
// function 171979
Value w6322(const Call& c) { (void)c;     Value p2_45869 = c[0]; 
(void)({ const Value t89409 = p2_45869; ({ const Value t89410[] = {TX(4684), TX(4685)}; invoke(t89409, NM(248), SITE(56986), t89410, uint32_t(2)); }); });
(void)({ const Value t89411 = p2_45869; ({ const Value t89412[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4685), Value(0.026)}; invoke(t89411, NM(204), SITE(56987), t89412, uint32_t(3)); }); });
(void)({ const Value t89413 = p2_45869; ({ const Value t89414[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(535), Value(0.014)}; invoke(t89413, NM(196), SITE(56988), t89414, uint32_t(7)); }); });
return undefined;
}
// function 179889
Value w6370(const Call& c) { (void)c;   const Value l_46085 = c.fn->held_()[0];  Value q2_46087 = c[0]; 
return Value(equal(get(q2_46087, NM(50), SITE(57438)), l_46085));
}
// hushed 180110
Value f6384() { Globals& G = *now_; 
Value own9_46124 = get(get(G.S36_6039, NM(750), SITE(57713)), NM(125), SITE(57714));
{ Box* n3_46125 = box(Value(1.0));
for (bool t90176 = false;; t90176 = true) { if (t90176) { n3_46125 = box(n3_46125->v); (n3_46125->v = Value((num(n3_46125->v) + 1.0)));
 } if (!less(n3_46125->v, Value(6.0), 0)) break;
(void)({ const Value t90177[] = {Value(function(w6385, "", 0, {own9_46124, Value(reinterpret_cast<uint64_t>(n3_46125), 0)}, 2)), Value((num(n3_46125->v) * 22.0))}; call(global(NM(579), SITE(57715)), undefined, t90177, uint32_t(2)); });
} }
(void)({ const Value t90178[] = {G.sets_7554, Value(140.0)}; call(global(NM(579), SITE(57716)), undefined, t90178, uint32_t(2)); });
return undefined;
}
// kmOf 1459
Value f6682(Value D10_47239, Value TOP13_47214, Value bodyOf3_47204) { 
return (less(({ const Value t93769 = get(get(D10_47239, NM(1072), SITE(61368)), NM(2381), SITE(61369)); truthy(t93769) ? t93769 : Value(0.0); }), Value(125.0), 1) ? f6681(D10_47239, TOP13_47214, bodyOf3_47204) : Value(120.0));
}
// star 4400
Value w6893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48684 = box(c[0]); Value px3_48685 = c[1]; Value py2_48686 = c[2]; Value h4_48687 = c[3]; Value on13_48688 = c[4]; Value ghost2_48689 = c[5]; Value t97228 = c[6]; if (t97228.undef()) t97228 = Value(object()); Value o_48690 = t97228; 
if (truthy(({ const Value t97230 = get(self, NM(125), SITE(63394)); !truthy(t97230) ? t97230 : ({ const Value t97229[] = {on13_48688}; call(G.bright_142, undefined, t97229, uint32_t(1)); }); }))) {
(void)({ const Value t97231 = get(self, NM(125), SITE(63395)); ({ const Value t97232[] = {Value(function(w6894, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48684), 0), px3_48685, py2_48686, h4_48687, on13_48688, o_48690, self}, 2))}; invoke(t97231, NM(2), SITE(63396), t97232, uint32_t(1)); }); });
}
Value x_48691 = get(self, NM(7), SITE(63397)); Value n3_48692 = ({ const Value t97233 = get(o_48690, NM(1648), SITE(63398)); truthy(t97233) ? t97233 : Value(0.0); });
(void)(s2_48684->v = Value(toStr(s2_48684->v)));
if (truthy(n3_48692)) {
(void)(s2_48684->v = ({ const Value t97234 = s2_48684->v; ({ const Value t97235[] = {n3_48692, TX(231)}; invoke(t97234, NM(1129), SITE(63399), t97235, uint32_t(2)); }); }));
}
double w_48693 = (num(h4_48687) * 0.58); double g_48694 = (num(h4_48687) * 0.24); double th2_48695 = (num(h4_48687) * 0.095); double W9_48696 = ((num(lengthOf(s2_48684->v, SITE(63400))) * (w_48693 + g_48694)) - g_48694); double sl_48697 = 0.12;
(void)({ const Value t97236 = x_48691; invoke(t97236, NM(35), SITE(63401), nullptr, uint32_t(0)); });
(void)({ const Value t97237 = x_48691; ({ const Value t97238[] = {px3_48685, py2_48686}; invoke(t97237, NM(201), SITE(63402), t97238, uint32_t(2)); }); });
if (truthy(get(o_48690, NM(2433), SITE(63403)))) {
(void)({ const Value t97239 = x_48691; ({ const Value t97240[] = {Value(Jmin(1.0, ({ Value t97241 = get(o_48690, NM(2433), SITE(63404)); (num(t97241) / (W9_48696 + (num(h4_48687) * sl_48697))); }))), Value(1.0)}; invoke(t97239, NM(176), SITE(63405), t97240, uint32_t(2)); }); });
}
(void)({ const Value t97242 = x_48691; ({ const Value t97243[] = {Value(1.0), Value(0.0), Value((-sl_48697)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97242, NM(1536), SITE(63406), t97243, uint32_t(6)); }); });
(void)({ const double t97244 = th2_48695; set(x_48691, NM(183), Value(t97244), SITE(63407)); t97244; });
(void)({ const Value t97245 = TX(320); set(x_48691, NM(178), t97245, SITE(63408)); t97245; });
for (Walk t97246(listed({Value(0.0), Value(1.0)})); t97246.next();) { Value lit7_48698 = t97246.now();
{
Value col_48699 = (truthy(lit7_48698) ? on13_48688 : ghost2_48689);
if (!truthy(col_48699)) {
continue;
}
(void)({ const Value t97247 = col_48699; set(x_48691, NM(179), t97247, SITE(63409)); t97247; });
(void)({ const Value t97248 = x_48691; invoke(t97248, NM(180), SITE(63410), nullptr, uint32_t(0)); });
double p_48700 = ((-W9_48696) / 2.0);
for (Walk t97249(s2_48684->v); t97249.next();) { Value ch2_48701 = t97249.now();
{
double l_48702 = (p_48700 + (th2_48695 / 2.0)); double r_48703 = ((p_48700 + w_48693) - (th2_48695 / 2.0)); double m3_48704 = ((l_48702 + r_48703) / 2.0); double t_48705 = (((-num(h4_48687)) / 2.0) + (th2_48695 / 2.0)); double b_48706 = ((num(h4_48687) / 2.0) - (th2_48695 / 2.0)); double e_48707 = (th2_48695 * 0.7);
(void)f6896(TX(244), (l_48702 + e_48707), t_48705, (r_48703 - e_48707), t_48705, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(246), r_48703, (t_48705 + e_48707), r_48703, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(248), r_48703, e_48707, r_48703, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(247), (l_48702 + e_48707), b_48706, (r_48703 - e_48707), b_48706, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(5863), l_48702, e_48707, l_48702, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(329), l_48702, (t_48705 + e_48707), l_48702, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(290), (l_48702 + e_48707), 0.0, (m3_48704 - (e_48707 * 0.5)), 0.0, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(290), (m3_48704 + (e_48707 * 0.5)), 0.0, (r_48703 - e_48707), 0.0, lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(2564), (l_48702 + e_48707), (t_48705 + (e_48707 * 1.4)), (m3_48704 - (e_48707 * 0.6)), (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(5864), (m3_48704 + (e_48707 * 0.6)), e_48707, (r_48703 - e_48707), (b_48706 - (e_48707 * 1.4)), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), (r_48703 - e_48707), (t_48705 + (e_48707 * 1.4)), (m3_48704 + (e_48707 * 0.6)), (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), (m3_48704 - (e_48707 * 0.6)), e_48707, (l_48702 + e_48707), (b_48706 - (e_48707 * 1.4)), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), m3_48704, (t_48705 + e_48707), m3_48704, (-e_48707), lit7_48698, x_48691, ch2_48701);
(void)f6896(TX(326), m3_48704, e_48707, m3_48704, (b_48706 - e_48707), lit7_48698, x_48691, ch2_48701);
(void)(p_48700 = (p_48700 + (w_48693 + g_48694)));
}
}
(void)({ const Value t97250 = x_48691; invoke(t97250, NM(184), SITE(63411), nullptr, uint32_t(0)); });
}
}
(void)({ Value t97252; t97252 = ({ const Value t97253 = _Pen_48571->v; const Value t97254 = get(t97253, NM(507), SITE(63412)); if (t97254.none()) goto L97251; ({ const Value t97255[] = {x_48691, ({ const Value t97256 = s2_48684->v; invoke(t97256, NM(611), SITE(63413), nullptr, uint32_t(0)); }), Value(((W9_48696 / 2.0) - ((num(lengthOf(({ const Value t97257 = s2_48684->v; invoke(t97257, NM(611), SITE(63414), nullptr, uint32_t(0)); }), SITE(63415))) * (w_48693 + g_48694)) - g_48694))), Value(((-num(h4_48687)) / 2.0)), Value(((num(lengthOf(({ const Value t97258 = s2_48684->v; invoke(t97258, NM(611), SITE(63416), nullptr, uint32_t(0)); }), SITE(63417))) * (w_48693 + g_48694)) - g_48694)), h4_48687}; call(t97254, t97253, t97255, uint32_t(6)); }); }); L97251: t97252; });
(void)({ const Value t97259 = x_48691; invoke(t97259, NM(40), SITE(63418), nullptr, uint32_t(0)); });
return undefined;
}
// live 5306
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value p_49230 = c[0]; Value S37_49231 = c[1]; Value D10_49232 = c[2]; Value v_49233 = c[3]; 
(void)({ const Value t98530 = p_49230; ({ const Value t98531[] = {get(v_49233, NM(38), SITE(64247)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t98532 = v_49233; ({ const Value t98533[] = {TX(6033), TX(6034)}; invoke(t98532, NM(269), SITE(64248), t98533, uint32_t(2)); }); }), TX(6035), made(SHAPE(1166), {Value(18.0)})}; invoke(t98530, NM(2589), SITE(64249), t98531, uint32_t(7)); }); });
(void)({ const Value t98534 = p_49230; ({ const Value t98535[] = {get(v_49233, NM(1045), SITE(64250)), Value((-24.0)), Value(55.0), Value(13.0), TX(6033), TX(6035), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t98534, NM(2589), SITE(64251), t98535, uint32_t(7)); }); });
(void)({ const Value t98536 = p_49230; ({ const Value t98537[] = {get(v_49233, NM(2590), SITE(64252)), Value((-24.0)), Value(68.6), Value(6.4), TX(6033), made(SHAPE(1217), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t98536, NM(39), SITE(64253), t98537, uint32_t(6)); }); });
(void)({ const Value t98538 = p_49230; ({ const Value t98539[] = {Value(75.0), Value((-12.0)), ({ const Value t98540[] = {Value((118.0 - (56.0 * num(({ const Value t98541[] = {({ const Value t98542[] = {get(v_49233, NM(153), SITE(64254))}; call(G.water_148, undefined, t98542, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98541, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98540, uint32_t(1)); }), TX(5273), Value(33.0), Value(4.4), TX(6028), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98538, NM(681), SITE(64255), t98539, uint32_t(9)); }); });
(void)({ const Value t98543 = p_49230; ({ const Value t98544[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6029)}; invoke(t98543, NM(262), SITE(64256), t98544, uint32_t(4)); }); });
(void)({ const Value t98545 = p_49230; ({ const Value t98546[] = {Value(75.0), Value(45.0), ({ const Value t98547[] = {Value((118.0 - (56.0 * num(({ const Value t98548[] = {get(v_49233, NM(153), SITE(64257)), D10_49232}; call(G.fuel_149, undefined, t98548, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98547, uint32_t(1)); }), TX(5273), Value(33.0), Value(4.4), TX(6028), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98545, NM(681), SITE(64258), t98546, uint32_t(9)); }); });
(void)({ const Value t98549 = p_49230; ({ const Value t98550[] = {Value(75.0), Value(45.0), Value(8.0), TX(6029)}; invoke(t98549, NM(262), SITE(64259), t98550, uint32_t(4)); }); });
(void)({ const Value t98551 = p_49230; ({ const Value t98552[] = {Value((-36.0)), Value(4.0), ({ const Value t98553 = p_49230; ({ const Value t98554[] = {S37_49231, get(v_49233, NM(0), SITE(64260))}; invoke(t98553, NM(1425), SITE(64261), t98554, uint32_t(2)); }); }), TX(5273), Value(82.0), Value(6.6), TX(6028), Value(14.0)}; invoke(t98551, NM(681), SITE(64262), t98552, uint32_t(8)); }); });
(void)({ const Value t98555 = p_49230; ({ const Value t98556[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6029)}; invoke(t98555, NM(262), SITE(64263), t98556, uint32_t(4)); }); });
return undefined;
}
// live 5691
Value w7025(const Call& c) { Globals& G = *now_; (void)c;     Value p_49376 = c[0]; Value S37_49377 = c[1]; Value D10_49378 = c[2]; Value v_49379 = c[3]; 
(void)({ const Value t99134 = p_49376; ({ const Value t99135[] = {get(v_49379, NM(38), SITE(64629)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t99136 = v_49379; ({ const Value t99137[] = {TX(6139), TX(5445)}; invoke(t99136, NM(269), SITE(64630), t99137, uint32_t(2)); }); }), ({ Obj* t99138 = object(2); copyInto(t99138, G.AIR2_163); t99138->put(NM(2433), Value(16.0)); Value{t99138}; })}; invoke(t99134, NM(2582), SITE(64631), t99135, uint32_t(6)); }); });
(void)({ const Value t99139 = p_49376; ({ const Value t99140[] = {get(v_49379, NM(1045), SITE(64632)), Value(1.0), Value(86.5), Value(15.0), TX(6139), ({ Obj* t99141 = object(2); copyInto(t99141, G.AIR2_163); t99141->put(NM(2433), Value(46.0)); Value{t99141}; })}; invoke(t99139, NM(2582), SITE(64633), t99140, uint32_t(6)); }); });
(void)({ const Value t99142 = p_49376; ({ const Value t99143[] = {get(v_49379, NM(2590), SITE(64634)), Value(38.0), Value(87.5), Value(7.6), TX(6140), made(SHAPE(1166), {Value(23.0)})}; invoke(t99142, NM(39), SITE(64635), t99143, uint32_t(6)); }); });
(void)({ const Value t99144 = p_49376; ({ const Value t99145[] = {Value(0.0), Value((-11.0)), ({ const Value t99146 = p_49376; ({ const Value t99147[] = {S37_49377, get(v_49379, NM(0), SITE(64636))}; invoke(t99146, NM(1425), SITE(64637), t99147, uint32_t(2)); }); }), TX(5349), Value(72.0), Value(7.0), TX(6141), Value(24.0)}; invoke(t99144, NM(681), SITE(64638), t99145, uint32_t(8)); }); });
(void)({ const Value t99148 = p_49376; ({ const Value t99149[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6142)}; invoke(t99148, NM(262), SITE(64639), t99149, uint32_t(4)); }); });
(void)({ const Value t99150 = p_49376; ({ const Value t99151[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6143)}; invoke(t99150, NM(262), SITE(64640), t99151, uint32_t(4)); }); });
return undefined;
}
// X 6086
Value w7055(const Call& c) { (void)c;     Value f3_49560 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_49560))));
}
// live 6143
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49596 = c[0]; Value S37_49597 = c[1]; Value D10_49598 = c[2]; Value v_49599 = c[3]; 
Value t_49600 = get(v_49599, NM(153), SITE(65042)); Value q2_49601 = Value(function(w7066, "q2", 2, {p_49596, self}, 2));
(void)({ const Value t99770[] = {Value(0.0), ({ const Value t99771[] = {t_49600}; call(G.oilP_146, undefined, t99771, uint32_t(1)); })}; call(q2_49601, undefined, t99770, uint32_t(2)); });
(void)({ const Value t99772[] = {Value(1.0), ({ const Value t99773[] = {t_49600}; call(G.water_148, undefined, t99773, uint32_t(1)); })}; call(q2_49601, undefined, t99772, uint32_t(2)); });
(void)({ const Value t99774[] = {Value(5.0), ({ const Value t99775[] = {t_49600, D10_49598}; call(G.fuel_149, undefined, t99775, uint32_t(2)); })}; call(q2_49601, undefined, t99774, uint32_t(2)); });
if (truthy(get(v_49599, NM(132), SITE(65043)))) {
(void)({ const Value t99776 = p_49596; ({ const Value t99777[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_49600, NM(2391), SITE(65044))) ? TX(6264) : TX(6257))}; invoke(t99776, NM(262), SITE(65045), t99777, uint32_t(4)); }); });
}
(void)({ const Value t99778 = p_49596; ({ const Value t99779[] = {get(v_49599, NM(38), SITE(65046)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t99780 = v_49599; ({ const Value t99781[] = {TX(6255), TX(5370)}; invoke(t99780, NM(269), SITE(65047), t99781, uint32_t(2)); }); }), ({ Obj* t99782 = object(2); copyInto(t99782, G.SANS_158); t99782->put(NM(2433), Value(28.0)); Value{t99782}; })}; invoke(t99778, NM(2582), SITE(65048), t99779, uint32_t(6)); }); });
(void)({ const Value t99783 = p_49596; ({ const Value t99784[] = {get(v_49599, NM(1045), SITE(65049)), Value(102.0), Value(40.0), Value(22.0), TX(6255), ({ Obj* t99785 = object(2); copyInto(t99785, G.SANS_158); t99785->put(NM(2433), Value(54.0)); Value{t99785}; })}; invoke(t99783, NM(2582), SITE(65050), t99784, uint32_t(6)); }); });
(void)({ const Value t99786 = p_49596; ({ const Value t99787[] = {get(v_49599, NM(2590), SITE(65051)), Value(102.0), Value(61.0), Value(8.6), TX(6258), made(SHAPE(1166), {Value(44.0)})}; invoke(t99786, NM(39), SITE(65052), t99787, uint32_t(6)); }); });
(void)({ const Value t99788 = p_49596; ({ const Value t99789[] = {Value((-62.0)), Value(4.0), ({ const Value t99790 = p_49596; ({ const Value t99791[] = {S37_49597, get(v_49599, NM(0), SITE(65053))}; invoke(t99790, NM(1425), SITE(65054), t99791, uint32_t(2)); }); }), TX(5273), Value(67.0), Value(6.0), TX(5721), Value(13.0)}; invoke(t99788, NM(681), SITE(65055), t99789, uint32_t(8)); }); });
(void)({ const Value t99792 = p_49596; ({ const Value t99793[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6265)}; invoke(t99792, NM(262), SITE(65056), t99793, uint32_t(4)); }); });
(void)({ const Value t99794 = p_49596; ({ const Value t99795[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6260)}; invoke(t99794, NM(48), SITE(65057), t99795, uint32_t(5)); }); });
return undefined;
}
// T 6276
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49644 = c[0]; 
return Value(({ double t99976 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t99975 = Jmin(1.0, (num(f3_49644) * 1.12)); (t99975 * G.PI_126); }) / 2.0)), 1.6))); (t99976 + ((10.0 * Jmax(0.0, (num(f3_49644) - 0.86))) * 7.0)); }));
}
// saying 7428
Value w7210(const Call& c) { Globals& G = *now_; (void)c;     Value i_50292 = c[0]; 
Value L3_50293 = ({ const Value t101533 = ({ Value t101531; t101531 = ({ const Value t101532 = element(G.PANELS_216, i_50292); if (t101532.none()) goto L101530; get(t101532, NM(75), SITE(66575)); }); L101530: t101531; }); truthy(t101533) ? t101533 : Value(array()); });
return made(SHAPE(1250), {({ const Value t101538 = ({ const Value t101534 = G.SAYS_SPEED_212; ({ const Value t101535[] = {i_50292}; invoke(t101534, NM(306), SITE(66576), t101535, uint32_t(1)); }); }); truthy(t101538) ? t101538 : ({ const Value t101536 = L3_50293; ({ const Value t101537[] = {Value(function(w7211, "", 1, {}, 2))}; invoke(t101536, NM(56), SITE(66577), t101537, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t101539 = G.NO_GEAR_213; ({ const Value t101540[] = {i_50292}; invoke(t101539, NM(306), SITE(66578), t101540, uint32_t(1)); }); }))), ({ const Value t101543 = ({ const Value t101541 = L3_50293; ({ const Value t101542[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t101541, NM(16), SITE(66579), t101542, uint32_t(1)); }); }); ({ const Value t101544[] = {global(NM(531), SITE(66580))}; invoke(t101543, NM(53), SITE(66581), t101544, uint32_t(1)); }); })});
}
// set 7915
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50492 = c[0]; Value spec2_50493 = c[1]; Value t101915 = c[2]; if (t101915.undef()) t101915 = Value(1.0); Value limiter_50494 = t101915; Value C6_50495 = c[3]; 
Value key7_50496 = ({ const Value t101922 = listed({car3_50492, ({ Value t101917; t101917 = ({ const Value t101918 = spec2_50493; if (t101918.none()) goto L101916; get(t101918, NM(1922), SITE(66937)); }); L101916: t101917; }), limiter_50494, ({ Value t101920; t101920 = ({ const Value t101921 = spec2_50493; if (t101921.none()) goto L101919; get(t101921, NM(1928), SITE(66938)); }); L101919: t101920; })}); invoke(t101922, NM(17), SITE(66939), nullptr, uint32_t(0)); });
if (equal(key7_50496, get(self, NM(214), SITE(66940)))) {
return undefined;
}
(void)({ const Value t101923 = key7_50496; set(self, NM(214), t101923, SITE(66941)); t101923; });
(void)({ const Value t101924 = car3_50492; set(self, NM(1072), t101924, SITE(66942)); t101924; });
(void)({ const Value t101926 = ({ const Value t101925 = spec2_50493; truthy(t101925) ? t101925 : Value(object()); }); set(self, NM(2285), t101926, SITE(66943)); t101926; });
Value red_50497 = ({ const Value t101931 = ({ const Value t101930 = ({ Value t101928; t101928 = ({ const Value t101929 = spec2_50493; if (t101929.none()) goto L101927; get(t101929, NM(1922), SITE(66944)); }); L101927: t101928; }); truthy(t101930) ? t101930 : Value(6500.0); }); set(self, NM(24), t101931, SITE(66945)); t101931; });
(void)({ const double t101932 = 1.0; set(self, NM(1313), Value(t101932), SITE(66946)); t101932; });
(void)({ const double t101933 = 0.0; set(self, NM(773), Value(t101933), SITE(66947)); t101933; });
(void)({ const Value t101935 = ({ const Value t101934[] = {car3_50492}; call(G.norm_217, undefined, t101934, uint32_t(1)); }); set(self, NM(192), t101935, SITE(66948)); t101935; });
if (truthy(get(self, NM(125), SITE(66949)))) {
{
Value D10_50498 = ({ const Value t101936 = self; ({ const Value t101937[] = {car3_50492, C6_50495}; invoke(t101936, NM(125), SITE(66950), t101937, uint32_t(2)); }); }); Value n3_50499 = get(D10_50498, NM(1057), SITE(66951)); Value gone2_50500 = element(get(self, NM(192), SITE(66952)), n3_50499); Value small11_50501 = ({ const Value t101938 = get(self, NM(192), SITE(66953)); ({ const Value t101939[] = {Value(function(w7268, "", 1, {gone2_50500}, 2))}; invoke(t101938, NM(471), SITE(66954), t101939, uint32_t(1)); }); });
if ((equal(({ Value t101941; t101941 = ({ const Value t101942 = gone2_50500; if (t101942.none()) goto L101940; get(t101942, NM(164), SITE(66955)); }); L101940: t101941; }), TX(5200)) && less(small11_50501, Value(0.0), 3))) {
{
const Value t101943 = element(get(self, NM(192), SITE(66956)), small11_50501); needObject(t101943); Value x_50503 = get(t101943, NM(7), SITE(66957)); Value y_50504 = get(t101943, NM(8), SITE(66958)); Value Y_50505 = get(t101943, NM(271), SITE(66959)); Value r_50506 = get(t101943, NM(158), SITE(66960));
(void)({ Value t101946 = get(self, NM(192), SITE(66963)); ({ const Value t101945 = ({ Obj* t101944 = object(8); copyInto(t101944, gone2_50500); t101944->put(NM(7), x_50503); t101944->put(NM(8), y_50504); t101944->put(NM(271), Y_50505); t101944->put(NM(158), r_50506); t101944->put(NM(2625), listed({element(get(gone2_50500, NM(2625), SITE(66961)), 0.0), Value(40.0), element(get(gone2_50500, NM(2625), SITE(66962)), 2.0), Value(40.0)})); t101944->put(NM(2607), Value(0.0)); t101944->put(NM(899), Value(0.0)); Value{t101944}; }); put(t101946, small11_50501, t101945); t101945; }); });
}
}
(void)({ const Value t101949 = ({ const Value t101947 = get(self, NM(192), SITE(66964)); ({ const Value t101948[] = {Value(function(w7269, "", 2, {n3_50499, D10_50498}, 2))}; invoke(t101947, NM(53), SITE(66965), t101948, uint32_t(1)); }); }); set(self, NM(192), t101949, SITE(66966)); t101949; });
}
}
(void)({ const Value t101952 = ({ const Value t101950 = get(self, NM(192), SITE(66967)); ({ const Value t101951[] = {Value(function(w7270, "", 1, {}, 2))}; invoke(t101950, NM(56), SITE(66968), t101951, uint32_t(1)); }); }); set(self, NM(225), t101952, SITE(66969)); t101952; });
(void)({ const double t101953 = (std::ceil(((num(red_50497) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t101953), SITE(66970)); t101953; });
(void)({ const Value t101955 = ({ const Value t101954 = element(G.RED_177, car3_50492); truthy(t101954) ? t101954 : red_50497; }); set(self, NM(24), t101955, SITE(66971)); t101955; });
for (Walk t101956(get(self, NM(192), SITE(66972))); t101956.next();) { Value c2_50510 = t101956.now();
{
(void)({ const double t101958 = ({ const double t101957 = 0.0; set(c2_50510, NM(1125), Value(t101957), SITE(66973)); t101957; }); set(c2_50510, NM(2628), Value(t101958), SITE(66974)); t101958; });
if (equal(get(c2_50510, NM(164), SITE(66975)), TX(5199))) {
{
Value top3_50511 = get(c2_50510, NM(251), SITE(66976)); Value major_50512 = ({ const Value t101959 = get(c2_50510, NM(2605), SITE(66977)); truthy(t101959) ? t101959 : Value(1000.0); });
double need3_50513 = ((num(red_50497) * Jmax(1.0, Jmin(num(limiter_50494), 1.2))) * 1.015);
if (less(Value(need3_50513), top3_50511, 1)) {
{
(void)(top3_50511 = Value(({ double t101960 = std::ceil(((need3_50513 * 1.02) / num(major_50512))); (t101960 * num(major_50512)); })));
(void)({ const Value t101961 = null; set(c2_50510, NM(361), t101961, SITE(66978)); t101961; });
}
}
if (less(red_50497, Value((num(top3_50511) * 0.5)), 0)) {
(void)(top3_50511 = Value(({ double t101964 = (num(major_50512) * 2.0); Jmax(t101964, ({ double t101963 = std::ceil(({ double t101962 = (num(red_50497) * 1.3); (t101962 / num(major_50512)); })); (t101963 * num(major_50512)); })); })));
}
while ((({ Value t101965 = top3_50511; (num(t101965) / num(major_50512)); }) > 17.0)) {
(void)(major_50512 = Value((num(major_50512) * 2.0)));
}
(void)({ const Value t101966 = global(NM(51), SITE(66979)); ({ const Value t101967[] = {c2_50510, made(SHAPE(1256), {top3_50511, Value(0.0), major_50512, ({ const Value t101968 = get(c2_50510, NM(2585), SITE(66980)); truthy(t101968) ? t101968 : Value(1000.0); }), red_50497})}; invoke(t101966, NM(454), SITE(66981), t101967, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t101969 = self; invoke(t101969, NM(1009), SITE(66982), nullptr, uint32_t(0)); });
return undefined;
}
// function 7931
Value w7269(const Call& c) { (void)c;   const Value n3_50499 = c.fn->held_()[0]; const Value D10_50498 = c.fn->held_()[1];  Value c2_50507 = c[0]; Value j_50508 = c[1]; 
return ({ const bool t101977 = !equal(j_50508, n3_50499); !t101977 ? Value(t101977) : ({ const Value t101976 = ({ const Value t101971 = ({ const Value t101970 = get(c2_50507, NM(2040), SITE(66984)); truthy(t101970) ? t101970 : Value(equal(get(c2_50507, NM(164), SITE(66985)), TX(6481))); }); truthy(t101971) ? t101971 : get(c2_50507, NM(719), SITE(66986)); }); truthy(t101976) ? t101976 : Value(({ double t101975 = ({ double t101974 = ({ Value t101972 = get(c2_50507, NM(7), SITE(66987)); (num(t101972) - num(get(D10_50498, NM(7), SITE(66988)))); }); Jhypot(t101974, ({ Value t101973 = get(c2_50507, NM(8), SITE(66989)); (num(t101973) - num(get(D10_50498, NM(8), SITE(66990)))); })); }); (t101975 > (num(get(D10_50498, NM(158), SITE(66991))) * 0.95)); })); }); });
}
// trip 7973
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_50526 = ({ Value t101996 = get(self, NM(111), SITE(67018)); (num(t101996) * num(get(G.U_21, NM(164), SITE(67019)))); });
return ((w_50526 < 1000.0) ? ({ const Value t101997 = Value(w_50526); ({ const Value t101998[] = {Value(1.0)}; invoke(t101997, NM(195), SITE(67020), t101998, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_50526)))));
}
// shape 8910
Value w7396(const Call& c) { (void)c;     Value id_51041 = c[0]; Value n3_51042 = c[1]; Value m3_51043 = c[2]; Value sep_51044 = c[3]; Value hard_51045 = c[4]; Value far7_51046 = c[5]; Value rail3_51047 = c[6]; Value mid5_51048 = c[7]; Value edge5_51049 = c[8]; 
return made(SHAPE(1273), {id_51041, n3_51042, m3_51043, sep_51044, hard_51045, far7_51046, rail3_51047, mid5_51048, edge5_51049, Value(0.0)});
}
// ground 9277
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51179 = c[0]; Value X_51180 = c[1]; Value eye4_51181 = c[2]; Value k_51182 = c[3]; Value w_51183 = c[4]; Value y02_51184 = c[5]; Value y12_51185 = c[6]; Value col_51186 = c[7]; Value t103777 = c[8]; if (t103777.undef()) t103777 = Value(6.0); Value n3_51187 = t103777; 
double v_51188 = std::fabs(num(get(self, NM(188), SITE(68599)))); Value q2_51189 = ({ const Value t103778[] = {Value(v_51188), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t103778, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68600))) || less(q2_51189, Value(0.02), 0))) {
return undefined;
}
double sm_51190 = (v_51188 * 0.03);
(void)({ const Value t103779 = col_51186; set(c2_51179, NM(179), t103779, SITE(68601)); t103779; });
(void)({ const double t103780 = 1.0; set(c2_51179, NM(183), Value(t103780), SITE(68602)); t103780; });
(void)({ const Value t103781 = c2_51179; const Value t103783 = get(t103781, NM(30), SITE(68603)); const double t103784 = (num(t103783) * num(q2_51189)); set(t103781, NM(30), Value(t103784), SITE(68604)); t103784; });
(void)({ const Value t103785 = c2_51179; invoke(t103785, NM(180), SITE(68605), nullptr, uint32_t(0)); });
{ double e_51191 = 0.0;
for (; less(Value(e_51191), n3_51187, 0); (e_51191 = (e_51191 + 1.0))) {
{
Value y_51192 = ({ const Value t103787[] = {y02_51184, y12_51185, Value(((e_51191 + 0.5) / num(n3_51187)))}; call(G.mix3_257, undefined, t103787, uint32_t(3)); }); double gap3_51193 = (6.0 + (1.7 * e_51191));
{ double i_51194 = (std::floor(((num(eye4_51181) - sm_51190) / gap3_51193)) - 1.0);
for (; ({ double t103789 = (i_51194 * gap3_51193); less(Value(t103789), add(add(eye4_51181, Value((num(w_51183) / num(k_51182)))), Value(sm_51190)), 0); }); (i_51194 = (i_51194 + 1.0))) {
{
Value r_51195 = ({ const Value t103790[] = {Value(77.0), Value((1600.0 + e_51191)), Value(i_51194)}; call(G.hash_260, undefined, t103790, uint32_t(3)); });
if (less(r_51195, Value(0.55), 1)) {
continue;
}
double m3_51196 = (({ double t103791 = i_51194; (t103791 + (num(r_51195) / 0.55)); }) * gap3_51193); double l_51197 = (0.2 + (sm_51190 * (0.4 + (0.77 * num(({ const Value t103792[] = {Value(78.0), Value((1600.0 + e_51191)), Value(i_51194)}; call(G.hash_260, undefined, t103792, uint32_t(3)); }))))));
(void)({ const Value t103793 = c2_51179; ({ const Value t103794[] = {({ const Value t103795[] = {Value((m3_51196 - l_51197))}; call(X_51180, undefined, t103795, uint32_t(1)); }), y_51192}; invoke(t103793, NM(187), SITE(68606), t103794, uint32_t(2)); }); });
(void)({ const Value t103796 = c2_51179; ({ const Value t103797[] = {({ const Value t103798[] = {Value((m3_51196 + l_51197))}; call(X_51180, undefined, t103798, uint32_t(1)); }), y_51192}; invoke(t103796, NM(186), SITE(68607), t103797, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103799 = c2_51179; invoke(t103799, NM(184), SITE(68608), nullptr, uint32_t(0)); });
(void)({ const Value t103800 = c2_51179; const Value t103802 = get(t103800, NM(30), SITE(68609)); const double t103803 = (num(t103802) / num(q2_51189)); set(t103800, NM(30), Value(t103803), SITE(68610)); t103803; });
return undefined;
}
// wideOf 9719
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value t_51540 = c[0]; 
Value k_51541 = ({ const Value t104319 = ({ Value t104318 = G.EM_349; element(t104318, ({ const Value t104317[] = {t_51540}; call(G.script_347, undefined, t104317, uint32_t(1)); })); }); truthy(t104319) ? t104319 : Value(0.54); });
Value n3_51542 = Value(0.0);
{ double i_51543 = 0.0;
for (; ({ double t104321 = i_51543; less(Value(t104321), lengthOf(t_51540, SITE(69013)), 0); }); (i_51543 = (i_51543 + 1.0))) {
if (!truthy(({ const Value t104322[] = {({ const Value t104323 = t_51540; ({ const Value t104324[] = {Value(i_51543)}; invoke(t104323, NM(172), SITE(69014), t104324, uint32_t(1)); }); })}; call(G.mark_346, undefined, t104322, uint32_t(1)); }))) {
(void)(n3_51542 = ({ Value t104327 = n3_51542; add(t104327, (less(({ const Value t104325 = t_51540; ({ const Value t104326[] = {Value(i_51543)}; invoke(t104325, NM(172), SITE(69015), t104326, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_51541)); }));
}
} }
return n3_51542;
}
// lookOf 9862
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value w_51565 = c[0]; Value X_51566 = c[1]; 
Value M7_51567 = ({ const Value t104354 = w_51565; Value t104353 = get(t104354, NM(2720), SITE(69040)); if (!truthy(t104353)) { t104353 = construct(global(NM(423), SITE(69042)), nullptr, uint32_t(0)); set(t104354, NM(2720), t104353, SITE(69041)); } t104353; }); Value q2_51568 = ({ const Value t104355 = w_51565; ({ const Value t104356[] = {X_51566}; invoke(t104355, NM(118), SITE(69043), t104356, uint32_t(1)); }); }); Value key7_51569 = get(q2_51568, NM(129), SITE(69044));
Value e_51570 = ({ const Value t104357 = M7_51567; ({ const Value t104358[] = {key7_51569}; invoke(t104357, NM(197), SITE(69045), t104358, uint32_t(1)); }); });
if (!truthy(e_51570)) {
{
Value a2_51571 = get(({ const Value t104359 = w_51565; ({ const Value t104360[] = {Value((num(get(q2_51568, NM(129), SITE(69046))) - 5.0))}; invoke(t104359, NM(118), SITE(69047), t104360, uint32_t(1)); }); }), NM(121), SITE(69048)); Value b_51572 = get(({ const Value t104361 = w_51565; ({ const Value t104362[] = {add(get(q2_51568, NM(76), SITE(69049)), Value(5.0))}; invoke(t104361, NM(118), SITE(69050), t104362, uint32_t(1)); }); }), NM(121), SITE(69051));
(void)({ const Value t104363 = M7_51567; ({ const Value t104364[] = {key7_51569, (e_51570 = made(SHAPE(1280), {get(get(q2_51568, NM(121), SITE(69052)), NM(122), SITE(69053)), ({ Value t104365 = get(q2_51568, NM(129), SITE(69054)); add(t104365, Value((truthy(get(a2_51571, NM(122), SITE(69055))) ? 0.0 : G.OPEN_369))); }), Value(({ Value t104366 = get(q2_51568, NM(76), SITE(69056)); (num(t104366) - (truthy(get(b_51572, NM(122), SITE(69057))) ? 0.0 : G.OPEN_369)); })), get(q2_51568, NM(129), SITE(69058)), get(q2_51568, NM(76), SITE(69059)), Value((num(({ Value t104367 = get(q2_51568, NM(129), SITE(69060)); add(t104367, get(q2_51568, NM(76), SITE(69061))); })) / 2.0)), get(q2_51568, NM(121), SITE(69062)), get(get(q2_51568, NM(121), SITE(69063)), NM(1182), SITE(69064)), Value(!!truthy(get(a2_51571, NM(122), SITE(69065)))), Value(!!truthy(get(b_51572, NM(122), SITE(69066))))}))}; invoke(t104363, NM(200), SITE(69067), t104364, uint32_t(2)); }); });
if (less(get(M7_51567, NM(198), SITE(69068)), Value(60.0), 1)) {
(void)({ const Value t104368 = M7_51567; ({ const Value t104369[] = {get(({ const Value t104371 = ({ const Value t104370 = M7_51567; invoke(t104370, NM(469), SITE(69069), nullptr, uint32_t(0)); }); invoke(t104371, NM(526), SITE(69070), nullptr, uint32_t(0)); }), NM(527), SITE(69071))}; invoke(t104368, NM(528), SITE(69072), t104369, uint32_t(1)); }); });
}
}
}
return ((less(X_51566, get(e_51570, NM(126), SITE(69073)), 1) && less(X_51566, get(e_51570, NM(127), SITE(69074)), 0)) ? e_51570 : null);
}
// to 10189
Value w7502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51607 = c[0]; 
double d_51608 = (num(t_51607) - num(({ const Value t104418 = get(self, NM(153), SITE(69120)); !t104418.none() ? t104418 : t_51607; })));
(void)({ const Value t104419 = t_51607; set(self, NM(153), t104419, SITE(69121)); t104419; });
(void)({ const double t104420 = (((d_51608 > 0.0) && (d_51608 < 0.3)) ? d_51608 : 0.0); set(self, NM(2481), Value(t104420), SITE(69122)); t104420; });
({ const Value t104421 = self; const Value t104423 = get(t104421, NM(146), SITE(69123)); const double t104424 = (num(t104423) + 1.0); set(t104421, NM(146), Value(t104424), SITE(69124)); t104424; });
if (less(get(get(self, NM(265), SITE(69125)), NM(198), SITE(69126)), Value(400.0), 1)) {
(void)({ const Value t104425 = get(self, NM(265), SITE(69127)); invoke(t104425, NM(199), SITE(69128), nullptr, uint32_t(0)); });
}
return self;
}
// n 10216
Value w7505(const Call& c) { (void)c;     Value r_51615 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t104443[] = {Value(4.0)}; call(r_51615, undefined, t104443, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// isTrain 10222
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value i_51618 = c[0]; 
return Value(!!truthy(({ Value t104446 = G.KINDS2_400; element(t104446, get(i_51618, NM(116), SITE(69143))); })));
}
// function 12743
Value w7655(const Call& c) { (void)c;     Value q2_52368 = c[0]; 
return element(q2_52368, 1.0);
}
// sun 14515
Value w7859(const Call& c) { (void)c;   const Value K_53306 = c.fn->held_()[0];  Value q2_53308 = c[0]; 
return ({ const Value t108462 = K_53306; ({ const Value t108463[] = {({ const Value t108464 = K_53306; ({ const Value t108465[] = {({ const Value t108466 = get(K_53306, NM(192), SITE(71750)); ({ const Value t108467[] = {q2_53308}; invoke(t108466, NM(405), SITE(71751), t108467, uint32_t(1)); }); }), get(get(K_53306, NM(192), SITE(71752)), NM(79), SITE(71753)), Value(0.14)}; invoke(t108464, NM(264), SITE(71754), t108465, uint32_t(3)); }); })}; invoke(t108462, NM(263), SITE(71755), t108463, uint32_t(1)); }); });
}
// function 15053
Value w7907(const Call& c) { (void)c;   const Value z_53569 = c.fn->held_()[0]; const double z2_53571 = num(c.fn->held_()[1]); const Value i_53564 = c.fn->held_()[2]; const double up6_53570 = num(c.fn->held_()[3]); const Value K_53563 = c.fn->held_()[4]; const double w_53572 = num(c.fn->held_()[5]);  Value e_53578 = c[0]; 
return f7906((num(e_53578) / 12.0), z_53569, z2_53571, i_53564, up6_53570, K_53563, w_53572);
}
// altfarm 16877
Value w8005(const Call& c) { (void)c;     Value K_54368 = c[0]; Value i_54369 = c[1]; Value T5_54370 = c[2]; 
Value P15_54371 = f139(K_54368, T5_54370, made(SHAPE(1328), {Value(0.2), Value((less(({ const Value t111586 = T5_54370; ({ const Value t111587[] = {Value(5.0)}; invoke(t111586, NM(158), SITE(73977), t111587, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_54372 = 12.4; double H6_54373 = 3.1; double H22_54374 = 6.2; Value reed3_54375 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_54376 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111588 = P15_54371; ({ const Value t111589[] = {Value((w_54372 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_54373 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_54375, Value(4.0)}; invoke(t111588, NM(96), SITE(73978), t111589, uint32_t(8)); }); });
(void)({ const Value t111590 = P15_54371; ({ const Value t111591[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_54369, NM(137), SITE(73979)), made(SHAPE(31), {white2_54376})}; invoke(t111590, NM(284), SITE(73980), t111591, uint32_t(10)); }); });
(void)({ const Value t111592 = P15_54371; ({ const Value t111593[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_54374)}), listed({Value((w_54372 / 2.0)), Value(13.4)}), listed({Value(w_54372), Value(H22_54374)}), listed({Value(w_54372), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t111592, NM(275), SITE(73981), t111593, uint32_t(2)); }); });
Value l_54377 = Value(array());
{ double e_54378 = 0.0;
for (; (e_54378 <= 8.0); (e_54378 = (e_54378 + 1.0))) {
{
double a2_54379 = ((e_54378 * w_54372) / 8.0); double top3_54380 = (H22_54374 + ((1.0 - (std::fabs((a2_54379 - (w_54372 / 2.0))) / (w_54372 / 2.0))) * 7.2));
(void)({ const Value t111595 = l_54377; ({ const Value t111596[] = {listed({listed({Value(a2_54379), Value(0.0)}), listed({Value(a2_54379), Value(top3_54380)})})}; invoke(t111595, NM(2), SITE(73982), t111596, uint32_t(1)); }); });
}
} }
for (Walk t111597(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_54373), Value(4.2), Value(5.2), Value(H22_54374), Value(7.8), Value(9.4), Value(11.0)})); t111597.next();) { Value b_54381 = t111597.now();
{
double q2_54382 = (less(b_54381, Value(H22_54374), 1) ? ((((num(b_54381) - H22_54374) / 7.2) * w_54372) / 2.0) : 0.0);
(void)({ const Value t111598 = l_54377; ({ const Value t111599[] = {listed({listed({Value(q2_54382), b_54381}), listed({Value((w_54372 - q2_54382)), b_54381})})}; invoke(t111598, NM(2), SITE(73983), t111599, uint32_t(1)); }); });
}
}
(void)({ const Value t111600 = P15_54371; ({ const Value t111601[] = {l_54377, white2_54376, Value(Jmax(0.8, (0.2 * num(get(T5_54370, NM(265), SITE(73984))))))}; invoke(t111600, NM(276), SITE(73985), t111601, uint32_t(3)); }); });
(void)({ const Value t111602 = P15_54371; ({ const Value t111603[] = {listed({listed({Value((-0.7)), Value((H22_54374 - 0.8))}), listed({Value((w_54372 / 2.0)), Value(13.4)}), listed({Value((w_54372 + 0.7)), Value((H22_54374 - 0.8))}), listed({Value((w_54372 + 0.8)), Value((H22_54374 - 0.2))}), listed({Value((w_54372 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_54374 - 0.2))})}), ({ const Value t111604 = P15_54371; ({ const Value t111605[] = {reed3_54375}; invoke(t111604, NM(279), SITE(73986), t111605, uint32_t(1)); }); })}; invoke(t111602, NM(275), SITE(73987), t111603, uint32_t(2)); }); });
(void)({ const Value t111606 = P15_54371; ({ const Value t111607[] = {listed({listed({listed({Value((w_54372 / 2.0)), Value(14.2)}), listed({Value(((w_54372 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_54372 / 2.0)), Value(14.2)}), listed({Value(((w_54372 / 2.0) + 1.1)), Value(15.4)})})}), white2_54376, Value(Jmax(1.0, (0.2 * num(get(T5_54370, NM(265), SITE(73988))))))}; invoke(t111606, NM(276), SITE(73989), t111607, uint32_t(3)); }); });
(void)({ const Value t111608 = P15_54371; ({ const Value t111609[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_54369, NM(137), SITE(73990)), Value(1.0)), made(SHAPE(31), {white2_54376})}; invoke(t111608, NM(284), SITE(73991), t111609, uint32_t(10)); }); });
(void)({ const Value t111610 = P15_54371; ({ const Value t111611[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_54369, NM(137), SITE(73992)), Value(2.0)), made(SHAPE(31), {white2_54376})}; invoke(t111610, NM(284), SITE(73993), t111611, uint32_t(10)); }); });
(void)({ const Value t111612 = P15_54371; ({ const Value t111613[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t111612, NM(113), SITE(73994), t111613, uint32_t(5)); }); });
(void)({ const Value t111614 = P15_54371; ({ const Value t111615[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_54376}; invoke(t111614, NM(113), SITE(73995), t111615, uint32_t(5)); }); });
(void)({ const Value t111616 = P15_54371; ({ const Value t111617[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_54376}; invoke(t111616, NM(113), SITE(73996), t111617, uint32_t(5)); }); });
(void)({ const Value t111618 = P15_54371; ({ const Value t111619[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_54376}; invoke(t111618, NM(275), SITE(73997), t111619, uint32_t(2)); }); });
if (less(get(T5_54370, NM(265), SITE(73998)), Value(1.2), 1)) {
(void)({ const Value t111620 = P15_54371; ({ const Value t111621[] = {({ const Value t111622 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t111623[] = {Value(function(w8006, "", 1, {}, 2))}; invoke(t111622, NM(16), SITE(73999), t111623, uint32_t(1)); }); }), white2_54376, Value(1.0)}; invoke(t111620, NM(276), SITE(74000), t111621, uint32_t(3)); }); });
}
(void)({ const Value t111624 = P15_54371; ({ const Value t111625[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(91), Value(Jmod(num(get(i_54369, NM(137), SITE(74001))), 5.0))}; invoke(t111624, NM(291), SITE(74002), t111625, uint32_t(5)); }); });
(void)({ const Value t111626 = P15_54371; ({ const Value t111627[] = {Value(37.0), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54369, NM(137), SITE(74003))), 7.0))}; invoke(t111626, NM(291), SITE(74004), t111627, uint32_t(5)); }); });
return undefined;
}
// fairycastle 17011
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value K_54429 = c[0]; Value i_54430 = c[1]; Value T5_54431 = c[2]; 
Value B13_54432 = f139(K_54429, T5_54431, made(SHAPE(850), {Value(1.25)}));
(void)({ const Value t111814[] = {K_54429, B13_54432, Value(190.0), Value(44.0), get(i_54430, NM(137), SITE(74130))}; call(G.skirt_715, undefined, t111814, uint32_t(5)); });
Value P15_54433 = f139(K_54429, T5_54431, made(SHAPE(1331), {Value(1.25), Value(44.0), Value((less(({ const Value t111815 = T5_54431; ({ const Value t111816[] = {Value(1.0)}; invoke(t111815, NM(158), SITE(74131), t111816, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54434 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_54435 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t111817 = P15_54433; ({ const Value t111818[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t111817, NM(275), SITE(74132), t111818, uint32_t(2)); }); });
(void)({ const Value t111819 = P15_54433; ({ const Value t111820[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t111819, NM(280), SITE(74133), t111820, uint32_t(2)); }); });
for (Walk t111821(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t111821.next();) { const Value t111822 = listOf(t111821.now()); Value a2_54442 = element(t111822, 0.0); Value h4_54443 = element(t111822, 1.0);
(void)({ const Value t111823 = P15_54433; ({ const Value t111824[] = {a2_54442, Value((less(a2_54442, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_54443, TX(119), Value(double(i32(num(a2_54442)) & i32(3.0)))}; invoke(t111823, NM(291), SITE(74134), t111824, uint32_t(5)); }); });
}
(void)({ const Value t111825 = P15_54433; ({ const Value t111826[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_54434}; invoke(t111825, NM(113), SITE(74135), t111826, uint32_t(5)); }); });
(void)({ const Value t111827 = P15_54433; ({ const Value t111828[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t111829 = P15_54433; ({ const Value t111830[] = {s2_54435}; invoke(t111829, NM(279), SITE(74136), t111830, uint32_t(1)); }); })}; invoke(t111827, NM(275), SITE(74137), t111828, uint32_t(2)); }); });
(void)({ const Value t111831 = P15_54433; ({ const Value t111832[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_54430, NM(137), SITE(74138)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t111831, NM(284), SITE(74139), t111832, uint32_t(10)); }); });
(void)({ const Value t111833 = P15_54433; ({ const Value t111834[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t111833, NM(113), SITE(74140), t111834, uint32_t(5)); }); });
(void)({ const Value t111835 = P15_54433; ({ const Value t111836[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t111837 = P15_54433; ({ const Value t111838[] = {s2_54435}; invoke(t111837, NM(279), SITE(74141), t111838, uint32_t(1)); }); })}; invoke(t111835, NM(275), SITE(74142), t111836, uint32_t(2)); }); });
(void)f8015((-28.0), 24.0, 8.6, 50.0, 17.0, P15_54433, w_54434, s2_54435);
(void)f8015(24.0, 24.0, 7.0, 31.0, 13.0, P15_54433, w_54434, s2_54435);
(void)f8015((-46.6), 22.0, 4.4, 17.0, 7.0, P15_54433, w_54434, s2_54435);
(void)f8015((-29.0), 22.0, 4.0, 16.0, 7.0, P15_54433, w_54434, s2_54435);
(void)f8015((-3.0), 48.0, 4.0, 17.0, 9.0, P15_54433, w_54434, s2_54435);
(void)({ const Value t111839 = P15_54433; ({ const Value t111840[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_54434}; invoke(t111839, NM(113), SITE(74143), t111840, uint32_t(5)); }); });
(void)({ const Value t111841 = P15_54433; ({ const Value t111842[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t111841, NM(282), SITE(74144), t111842, uint32_t(3)); }); });
return undefined;
}
// tram 19523
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value K_55626 = c[0]; Value q2_55627 = c[1]; Value T5_55628 = c[2]; 
Value g_55629 = ({ const Value t114856[] = {K_55626, Value(190.0), Value(8.5), Value((num(({ const Value t114857 = T5_55628; ({ const Value t114858[] = {Value(1.0)}; invoke(t114857, NM(158), SITE(75970), t114858, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114856, uint32_t(4)); }); Value X_55630 = ({ Value t114859 = get(q2_55627, NM(78), SITE(75971)); add(t114859, get(g_55629, NM(7), SITE(75972))); }); Value q1_55631 = ({ Value t114860 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t114860, Jmod(std::fabs(num(get(q2_55627, NM(141), SITE(75973)))), 3.0)); }); const Value t114861 = K_55626; needObject(t114861); Value c2_55632 = get(t114861, NM(160), SITE(75974)); double n3_55633 = 3.0; Value hold4_55634 = get(g_55629, NM(145), SITE(75975));
{ double e_55639 = 0.0;
for (; (e_55639 < n3_55633); (e_55639 = (e_55639 + 1.0))) {
{
double Xm_55640 = (num(X_55630) - ((e_55639 - 1.0) * 9.6)); const Value t114865 = listOf(({ const Value t114863 = T5_55628; ({ const Value t114864[] = {Value(Xm_55640)}; invoke(t114863, NM(54), SITE(75976), t114864, uint32_t(1)); }); })); Value x_55641 = element(t114865, 0.0); Value y_55642 = element(t114865, 1.0);
if ((less(x_55641, Value((num(get(get(K_55626, NM(113), SITE(75977)), NM(7), SITE(75978))) - 60.0)), 0) || less(x_55641, add(get(K_55626, NM(327), SITE(75979)), Value(60.0)), 1))) {
continue;
}
Value P15_55643 = ({ Value t114867 = ({ Obj* t114866 = object(3); copyInto(t114866, T5_55628); t114866->put(NM(7), x_55641); t114866->put(NM(8), y_55642); Value{t114866}; }); f139(K_55626, t114867, made(SHAPE(231), {hold4_55634})); }); bool front6_55644 = (e_55639 == 0.0);
(void)({ const Value t114868 = P15_55643; ({ const Value t114869[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_55644 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_55644 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_55644 ? 4.7 : 4.6)), Value(0.35)})}), q1_55631}; invoke(t114868, NM(275), SITE(75980), t114869, uint32_t(2)); }); });
(void)({ const Value t114870 = P15_55643; ({ const Value t114871[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t114870, NM(113), SITE(75981), t114871, uint32_t(6)); }); });
(void)({ const Value t114872 = P15_55643; ({ const Value t114873[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(455), {Value(1.0)})}; invoke(t114872, NM(284), SITE(75982), t114873, uint32_t(10)); }); });
if (front6_55644) {
{
(void)({ const Value t114874 = P15_55643; ({ const Value t114875[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t114874, NM(275), SITE(75983), t114875, uint32_t(2)); }); });
(void)({ const Value t114876 = P15_55643; ({ const Value t114877[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t114876, NM(287), SITE(75984), t114877, uint32_t(6)); }); });
}
}
if ((e_55639 == 1.0)) {
(void)({ const Value t114878 = P15_55643; ({ const Value t114879[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_55643, NM(269), SITE(75985)), Value(1.0)}; invoke(t114878, NM(276), SITE(75986), t114879, uint32_t(3)); }); });
}
}
} }
(void)({ c2_55632; undefined; });
const Value t114882 = listOf(({ const Value t114880 = T5_55628; ({ const Value t114881[] = {Value((num(get(q2_55627, NM(78), SITE(75987))) - 40.0))}; invoke(t114880, NM(54), SITE(75988), t114881, uint32_t(1)); }); })); Value a2_55635 = element(t114882, 0.0); Value y02_55636 = element(t114882, 1.0); const Value t114885 = listOf(({ const Value t114883 = T5_55628; ({ const Value t114884[] = {add(get(q2_55627, NM(78), SITE(75989)), Value(40.0))}; invoke(t114883, NM(54), SITE(75990), t114884, uint32_t(1)); }); })); Value b_55637 = element(t114885, 0.0); Value y12_55638 = element(t114885, 1.0);
(void)({ const Value t114886 = c2_55632; invoke(t114886, NM(180), SITE(75991), nullptr, uint32_t(0)); });
(void)({ const Value t114887 = c2_55632; ({ const Value t114888[] = {a2_55635, add(y02_55636, Value(0.5))}; invoke(t114887, NM(187), SITE(75992), t114888, uint32_t(2)); }); });
(void)({ const Value t114889 = c2_55632; ({ const Value t114890[] = {b_55637, add(y12_55638, Value(0.5))}; invoke(t114889, NM(186), SITE(75993), t114890, uint32_t(2)); }); });
(void)({ const Value t114893 = ({ const Value t114891 = T5_55628; ({ const Value t114892[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t114891, NM(182), SITE(75994), t114892, uint32_t(1)); }); }); set(c2_55632, NM(179), t114893, SITE(75995)); t114893; });
(void)({ const double t114894 = 1.0; set(c2_55632, NM(183), Value(t114894), SITE(75996)); t114894; });
(void)({ const Value t114895 = c2_55632; invoke(t114895, NM(184), SITE(75997), nullptr, uint32_t(0)); });
return undefined;
}
// function 21272
Value w8302(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56020 = c.fn->held_()[0]; const Value l_56022 = c.fn->held_()[1];  Value q2_56023 = c[0]; 
return Value((!equal(q2_56023, o_56020) && equal(({ const Value t115783[] = {q2_56023}; call(G.carried_855, undefined, t115783, uint32_t(1)); }), l_56022)));
}
// function 28045
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value i_56656 = c[0]; 
double row7_56657 = Jmod(num(i_56656), 6.0); double y_56658 = (1.36 + (row7_56657 * 0.36)); double a2_56659 = ({ double t116977 = (less(i_56656, Value(6.0), 0) ? (-11.75) : (-5.05)); (t116977 + (0.3 * num(({ const Value t116976[] = {i_56656, Value(61.0)}; call(G.hash_260, undefined, t116976, uint32_t(2)); })))); }); double b_56660 = ({ double t116979 = (less(i_56656, Value(6.0), 0) ? (-5.75) : 1.05); (t116979 - (0.35 * num(({ const Value t116978[] = {i_56656, Value(62.0)}; call(G.hash_260, undefined, t116978, uint32_t(2)); })))); });
return glue({TX(260), ({ const Value t116980 = Value(a2_56659); ({ const Value t116981[] = {Value(2.0)}; invoke(t116980, NM(195), SITE(77078), t116981, uint32_t(1)); }); }), TX(231), ({ const Value t116982 = Value((y_56658 + 0.02)); ({ const Value t116983[] = {Value(2.0)}; invoke(t116982, NM(195), SITE(77079), t116983, uint32_t(1)); }); }), TX(462), ({ const Value t116984 = Value((a2_56659 - 0.06)); ({ const Value t116985[] = {Value(2.0)}; invoke(t116984, NM(195), SITE(77080), t116985, uint32_t(1)); }); }), TX(231), ({ const Value t116986 = Value((y_56658 + 0.18)); ({ const Value t116987[] = {Value(2.0)}; invoke(t116986, NM(195), SITE(77081), t116987, uint32_t(1)); }); }), TX(231), ({ const Value t116988 = Value(a2_56659); ({ const Value t116989[] = {Value(2.0)}; invoke(t116988, NM(195), SITE(77082), t116989, uint32_t(1)); }); }), TX(231), ({ const Value t116990 = Value((y_56658 + 0.35)); ({ const Value t116991[] = {Value(2.0)}; invoke(t116990, NM(195), SITE(77083), t116991, uint32_t(1)); }); }), TX(1973), ({ const Value t116992 = Value(b_56660); ({ const Value t116993[] = {Value(2.0)}; invoke(t116992, NM(195), SITE(77084), t116993, uint32_t(1)); }); }), TX(231), ({ const Value t116994 = Value((y_56658 + 0.32)); ({ const Value t116995[] = {Value(2.0)}; invoke(t116994, NM(195), SITE(77085), t116995, uint32_t(1)); }); }), TX(462), ({ const Value t116996 = Value((b_56660 + 0.05)); ({ const Value t116997[] = {Value(2.0)}; invoke(t116996, NM(195), SITE(77086), t116997, uint32_t(1)); }); }), TX(231), ({ const Value t116998 = Value((y_56658 + 0.18)); ({ const Value t116999[] = {Value(2.0)}; invoke(t116998, NM(195), SITE(77087), t116999, uint32_t(1)); }); }), TX(231), ({ const Value t117000 = Value(b_56660); ({ const Value t117001[] = {Value(2.0)}; invoke(t117000, NM(195), SITE(77088), t117001, uint32_t(1)); }); }), TX(231), ({ const Value t117002 = Value((y_56658 + 0.04)); ({ const Value t117003[] = {Value(2.0)}; invoke(t117002, NM(195), SITE(77089), t117003, uint32_t(1)); }); }), TX(3766)});
}
// drive 29149
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value o_56835 = c[0]; 
return Value(({ double t117456 = ({ double t117454 = ({ double t117452 = (num(get(o_56835, NM(756), SITE(77501))) / 5.0); Jmax(t117452, G.CRAWL_1077); }); Jmin(t117454, ({ Value t117453 = get(o_56835, NM(756), SITE(77502)); (num(t117453) / Jmax(0.8, num(get(o_56835, NM(188), SITE(77503))))); })); }); (t117456 * (1.0 - Jpow(({ Value t117455 = get(o_56835, NM(188), SITE(77504)); (num(t117455) / num(get(o_56835, NM(13), SITE(77505)))); }), 3.0))); }));
}
// kitOf4 29175
Value w8539(const Call& c) { Globals& G = *now_; (void)c;     Value land2_56843 = c[0]; Value type_56844 = c[1]; 
return ({ const Value t117476 = ({ const Value t117475 = ({ const bool t117473 = equal(get(land2_56843, NM(50), SITE(77537)), TX(43)); !t117473 ? Value(t117473) : element(G.ALPS_1081, type_56844); }); truthy(t117475) ? t117475 : ({ Value t117474 = G.LAND_1082; element(t117474, get(land2_56843, NM(50), SITE(77538))); }); }); truthy(t117476) ? t117476 : TX(991); });
}
// function 29676
Value w8592(const Call& c) { (void)c;   const Value S37_57064 = c.fn->held_()[0]; const Value M7_57065 = c.fn->held_()[1]; const Value T5_57063 = c.fn->held_()[2];  Value o_57073 = c[0]; 
return Value(((((!truthy(get(o_57073, NM(553), SITE(78200))) && !truthy(({ const Value t118135 = S37_57064; ({ const Value t118136[] = {o_57073}; invoke(t118135, NM(58), SITE(78201), t118136, uint32_t(1)); }); }))) && !truthy(({ const Value t118137 = M7_57065; ({ const Value t118138[] = {o_57073}; invoke(t118137, NM(58), SITE(78202), t118138, uint32_t(1)); }); }))) && !equal(get(o_57073, NM(164), SITE(78203)), TX(2048))) && (f8590(o_57073, T5_57063) < 450.0)));
}
// function 29856
Value w8605(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57131 = c.fn->held_()[0]; const Value v_57132 = c.fn->held_()[1];  Value o_57157 = c[0]; 
return Value((((!truthy(get(o_57157, NM(553), SITE(78459))) && ({ Value t118332 = get(o_57157, NM(78), SITE(78460)); less(t118332, Value((num(s2_57131) - 30.0)), 1); })) && ({ double t118334 = (num(get(o_57157, NM(78), SITE(78461))) - num(s2_57131)); (t118334 < ({ double t118333 = G.FAR_1114; (t118333 + (num(v_57132) * 9.0)); })); })) && (less(get(o_57157, NM(145), SITE(78464)), Value(0.0), 1) ? ({ double t118335 = (num(get(o_57157, NM(78), SITE(78462))) - num(s2_57131)); (t118335 < (num(v_57132) * 9.0)); }) : ((num(get(o_57157, NM(78), SITE(78463))) - num(s2_57131)) > 0.0))));
}
// function 30222
Value w8638(const Call& c) { (void)c;     Value e_57311 = c[0]; Value n3_57312 = c[1]; Value l_57313 = c[2]; 
Value off3_57314 = (truthy(n3_57312) ? element(get(element(l_57313, 0.0), NM(463), SITE(78911)), 0.0) : Value(0.0)); Value a2_57315 = add(off3_57314, get(e_57311, NM(716), SITE(78912))); Value b_57316 = add(off3_57314, get(e_57311, NM(653), SITE(78913)));
return made(SHAPE(1413), {Value((num(a2_57315) - num(b_57316))), Value((num(add(a2_57315, b_57316)) / 2.0))});
}
// edge 30576
Value w8675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57528 = c[0]; Value side7_57529 = c[1]; 
Value T5_57530 = get(self, NM(562), SITE(79311)); Value h4_57531 = ({ const Value t119182[] = {o_57528}; call(G.halfOf_1136, undefined, t119182, uint32_t(1)); });
double free4_57532 = 9.0;
{ double k_57534 = 0.0;
for (; (k_57534 < 5.0); (k_57534 = (k_57534 + 1.0))) {
(void)(free4_57532 = ({ double t119189 = free4_57532; Jmin(t119189, num((truthy(get(T5_57530, NM(316), SITE(79317))) ? ({ const Value t119184 = get(T5_57530, NM(316), SITE(79312)); ({ const Value t119185[] = {({ Value t119188 = get(o_57528, NM(78), SITE(79313)); add(t119188, Value((({ double t119187 = ({ double t119186 = k_57534; (t119186 * num(get(o_57528, NM(188), SITE(79314)))); }); (t119187 * num(get(o_57528, NM(145), SITE(79315)))); }) * 0.7))); }), side7_57529}; invoke(t119184, NM(1329), SITE(79316), t119185, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_57533 = ({ const Value t119190 = get(T5_57530, NM(4), SITE(79318)); ({ const Value t119191[] = {get(o_57528, NM(78), SITE(79319))}; invoke(t119190, NM(147), SITE(79320), t119191, uint32_t(1)); }); });
return (less(side7_57529, Value(0.0), 1) ? add(Value(({ Value t119193 = ({ const Value t119192[] = {q2_57533}; call(G.nearOf_274, undefined, t119192, uint32_t(1)); }); (num(t119193) - free4_57532); })), h4_57531) : Value((num(({ Value t119195 = ({ const Value t119194[] = {q2_57533}; call(G.farOf_275, undefined, t119194, uint32_t(1)); }); add(t119195, Value(free4_57532)); })) - num(h4_57531))));
}
// partner 33159
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value t_58631 = c[0]; 
double b_58632 = (num(t_58631) * 3.4);
return made(SHAPE(1458), {Value((0.08 * num(({ const Value t122668[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122668, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t122669[] = {Value(0.0), ({ const Value t122670[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122670, uint32_t(1)); })}; call(G.max2_1195, undefined, t122669, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t122671[] = {Value(0.0), Value((-num(({ const Value t122672[] = {Value(b_58632)}; call(G.sin2_1192, undefined, t122672, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122671, uint32_t(2)); }))))})})});
}
// hold 33197
Value w8903(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// lin 37223
Value w9019(const Call& c) { (void)c;     Value v_58996 = c[0]; 
(void)(v_58996 = Value((num(v_58996) / 255.0)));
return Value((less(v_58996, Value(0.04045), 2) ? (num(v_58996) / 12.92) : Jpow((num(add(v_58996, Value(0.055))) / 1.055), 2.4)));
}
// at15 37715
Value f9089(Value l_59283, Value q3_59273, double mid5_59266, Value T5_59272, double far7_59274) { Globals& G = *now_; 
return f997(q3_59273, element(G.YARD_1348, l_59283), Value(mid5_59266), T5_59272, Value(far7_59274), MISSING, undefined, undefined, undefined);
}
// coat 37772
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value id_59294 = c[0]; 
return made(SHAPE(1493), {({ const Value t123870[] = {({ const Value t123871 = G.KIDS_1378; ({ const Value t123872[] = {G.TOPS_1376}; invoke(t123871, NM(413), SITE(83769), t123872, uint32_t(1)); }); }), id_59294, Value(8120.0)}; call(G.q_1381, undefined, t123870, uint32_t(3)); }), ({ const Value t123873[] = {G.BOOTS_1379, id_59294, Value(8121.0)}; call(G.q_1381, undefined, t123873, uint32_t(3)); }), ({ const Value t123874[] = {G.PACKS_1380, id_59294, Value(8122.0)}; call(G.q_1381, undefined, t123874, uint32_t(3)); }), (less(({ const Value t123875[] = {id_59294, Value(8123.0)}; call(G.hash_260, undefined, t123875, uint32_t(2)); }), Value(0.5), 0) ? TX(961) : Value(0.0))});
}
// keep 37968
static Sleeper g9130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59379 = c[0]; Value k_59380 = c[1]; 
Value p_59381 = get(self, NM(254), SITE(84043));
{ for (; ; ) {
{
if (truthy(get(self, NM(2900), SITE(84044)))) {
{
(void)({ const double t124162 = (-num(get(p_59381, NM(78), SITE(84045)))); set(k_59380, NM(145), Value(t124162), SITE(84046)); t124162; });
(void)({ const Value t124164 = ({ const Value t124163 = TX(361); set(k_59380, NM(487), t124163, SITE(84047)); t124163; }); set(k_59380, NM(144), t124164, SITE(84048)); t124164; });
(void)(co_await Each{({ const Value t124165 = S37_59379; ({ const Value t124166[] = {Value(function(w9131, "", 0, {self}, 2)), Value(60.0)}; invoke(t124165, NM(1077), SITE(84049), t124166, uint32_t(2)); }); })});
(void)({ const double t124167 = 0.0; set(k_59380, NM(487), Value(t124167), SITE(84050)); t124167; });
(void)(co_await Each{({ const Value t124168 = k_59380; ({ const Value t124169[] = {TX(1259), Value(2.4)}; invoke(t124168, NM(1066), SITE(84051), t124169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124170 = k_59380; ({ const Value t124171[] = {TX(1060), Value(8.0), made(SHAPE(140), {TX(68)})}; invoke(t124170, NM(1066), SITE(84052), t124171, uint32_t(3)); }); })});
continue;
}
}
Value a2_59382 = element(get(self, NM(726), SITE(84053)), 0.0);
if (truthy(({ const Value t124177 = ({ const Value t124175 = ({ const Value t124172 = a2_59382; !truthy(t124172) ? t124172 : get(a2_59382, NM(458), SITE(84054)); }); !truthy(t124175) ? t124175 : Value(less(({ const Value t124173[] = {Value(({ Value t124174 = get(a2_59382, NM(7), SITE(84055)); (num(t124174) - num(get(p_59381, NM(1007), SITE(84056)))); }))}; call(G.abs5_1390, undefined, t124173, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t124177) ? t124177 : Value(({ Value t124176 = get(a2_59382, NM(142), SITE(84057)); equal(t124176, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t124178 = (-num(get(p_59381, NM(78), SITE(84058)))); set(k_59380, NM(145), Value(t124178), SITE(84059)); t124178; });
(void)(co_await Each{({ const Value t124179 = k_59380; ({ const Value t124180[] = {(truthy(get(self, NM(2899), SITE(84061))) ? ({ const Value t124181 = S37_59379; ({ const Value t124182[] = {TX(212), TX(67)}; invoke(t124181, NM(1063), SITE(84060), t124182, uint32_t(2)); }); }) : TX(69)), ({ const Value t124183 = S37_59379; ({ const Value t124184[] = {Value(0.8), Value(1.8)}; invoke(t124183, NM(146), SITE(84062), t124184, uint32_t(2)); }); })}; invoke(t124179, NM(1066), SITE(84063), t124180, uint32_t(2)); }); })});
if (truthy(({ const bool t124187 = !truthy(get(self, NM(2899), SITE(84064))); !t124187 ? Value(t124187) : ({ const Value t124185 = S37_59379; ({ const Value t124186[] = {Value(0.5)}; invoke(t124185, NM(254), SITE(84065), t124186, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124188 = k_59380; ({ const Value t124189[] = {TX(1291), Value(1.0)}; invoke(t124188, NM(1066), SITE(84066), t124189, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_59383 = Value(function(w9132, "busy3", 0, {self}, 2)); Value r_59384 = ({ const Value t124190 = S37_59379; invoke(t124190, NM(158), SITE(84067), nullptr, uint32_t(0)); });
if (less(r_59384, Value(0.22), 0)) {
{
(void)({ const Value t124191 = get(p_59381, NM(78), SITE(84068)); set(k_59380, NM(145), t124191, SITE(84069)); t124191; });
(void)(co_await Each{({ const Value t124192 = k_59380; ({ const Value t124193[] = {TX(800), ({ const Value t124194 = S37_59379; ({ const Value t124195[] = {Value(1.0), Value(3.0)}; invoke(t124194, NM(146), SITE(84070), t124195, uint32_t(2)); }); })}; invoke(t124192, NM(1066), SITE(84071), t124193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124196 = k_59380; ({ const Value t124197[] = {TX(212), ({ const Value t124198 = S37_59379; ({ const Value t124199[] = {Value(1.0), Value(4.0)}; invoke(t124198, NM(146), SITE(84072), t124199, uint32_t(2)); }); }), made(SHAPE(231), {get(p_59381, NM(78), SITE(84073))})}; invoke(t124196, NM(1066), SITE(84074), t124197, uint32_t(3)); }); })});
(void)({ const double t124200 = (-num(get(p_59381, NM(78), SITE(84075)))); set(k_59380, NM(145), Value(t124200), SITE(84076)); t124200; });
}
} else {
if (less(r_59384, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t124201 = k_59380; ({ const Value t124202[] = {TX(1547), Value(3.4)}; invoke(t124201, NM(1066), SITE(84077), t124202, uint32_t(2)); }); })});
}
} else {
{
Value T5_59385 = ({ Value t124205 = get(S37_59379, NM(153), SITE(84078)); add(t124205, ({ const Value t124203 = S37_59379; ({ const Value t124204[] = {Value(3.0), Value(9.0)}; invoke(t124203, NM(146), SITE(84079), t124204, uint32_t(2)); }); })); }); Value o_59386 = ({ const Value t124206 = S37_59379; ({ const Value t124207[] = {TX(69), TX(1273), TX(68), TX(1015), TX(212), TX(69), TX(1086), TX(1258)}; invoke(t124206, NM(1063), SITE(84080), t124207, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t124208 = k_59380; ({ const Value t124209[] = {o_59386, Value(function(w9133, "", 0, {busy3_59383, S37_59379, T5_59385}, 2)), made(SHAPE(140), {(equal(o_59386, TX(68)) ? TX(68) : (equal(o_59386, TX(1258)) ? TX(1016) : (equal(o_59386, TX(1015)) ? TX(1104) : ({ 0.0; undefined; }))))})}; invoke(t124208, NM(1066), SITE(84081), t124209, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w9130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44667
static Sleeper g9361(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60304 = c[0]; 
Value a2_60305 = ({ const Value t128050 = S37_60304; ({ const Value t128051[] = {TX(1008), ({ const Value t128052 = S37_60304; ({ const Value t128053[] = {TX(13), TX(9)}; invoke(t128052, NM(1063), SITE(86854), t128053, uint32_t(2)); }); })}; invoke(t128050, NM(1064), SITE(86855), t128051, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128054 = a2_60305; ({ const Value t128055[] = {get(S37_60304, NM(7), SITE(86856)), get(S37_60304, NM(139), SITE(86857))}; invoke(t128054, NM(1062), SITE(86858), t128055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128056 = a2_60305; ({ const Value t128057[] = {TX(1446), ({ const Value t128058 = S37_60304; ({ const Value t128059[] = {Value(3.0), Value(5.0)}; invoke(t128058, NM(146), SITE(86859), t128059, uint32_t(2)); }); })}; invoke(t128056, NM(1066), SITE(86860), t128057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128060 = a2_60305; ({ const Value t128061[] = {TX(1010), Value(1.4)}; invoke(t128060, NM(1066), SITE(86861), t128061, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128062 = a2_60305; ({ const Value t128063[] = {Value((equal(get(a2_60305, NM(131), SITE(86862)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t128062, NM(581), SITE(86863), t128063, uint32_t(1)); }); })});
co_return undefined;
}
Value w9361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44779
static Sleeper g9375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60340 = c[0]; 
if ((({ double t128326 = G.BINS_1498; less(Value(t128326), add(element(get(S37_60340, NM(348), SITE(87037)), 0.0), Value(0.5)), 0); }) || ({ double t128327 = G.BINS_1498; (t128327 > (num(element(get(S37_60340, NM(348), SITE(87038)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_60341 = ({ const Value t128328 = S37_60340; ({ const Value t128329[] = {TX(1008)}; invoke(t128328, NM(1064), SITE(87039), t128329, uint32_t(1)); }); });
(void)({ const Value t128330 = TX(1017); set(a2_60341, NM(58), t128330, SITE(87040)); t128330; });
(void)(co_await Each{({ const Value t128331 = a2_60341; ({ const Value t128332[] = {Value((G.BINS_1498 + 1.8)), get(S37_60340, NM(139), SITE(87041))}; invoke(t128331, NM(1062), SITE(87042), t128332, uint32_t(2)); }); })});
(void)({ const double t128333 = (-1.0); set(a2_60341, NM(145), Value(t128333), SITE(87043)); t128333; });
Value hit3_60342 = ({ const Value t128334 = S37_60340; ({ const Value t128335[] = {Value(0.35)}; invoke(t128334, NM(254), SITE(87044), t128335, uint32_t(1)); }); }); Value c2_60343 = ({ const Value t128336 = S37_60340; ({ const Value t128337[] = {TX(1017), get(a2_60341, NM(7), SITE(87045)), get(S37_60340, NM(139), SITE(87046)), made(SHAPE(318), {Value(true)})}; invoke(t128336, NM(684), SITE(87047), t128337, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128338 = a2_60341; ({ const Value t128339[] = {TX(1267), Value(1.1)}; invoke(t128338, NM(1066), SITE(87048), t128339, uint32_t(2)); }); })});
(void)({ const Value t128340 = ({ 0.0; undefined; }); set(a2_60341, NM(58), t128340, SITE(87049)); t128340; });
(void)({ const bool t128341 = false; set(c2_60343, NM(1093), Value(t128341), SITE(87050)); t128341; });
double t_60344 = 0.0;
while ((t_60344 < 1.0)) {
{
(void)(t_60344 = ({ double t128342 = t_60344; (t128342 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t128345 = ({ double t128344 = (num(get(a2_60341, NM(7), SITE(87051))) - 0.3); (t128344 - ({ double t128343 = t_60344; (t128343 * (truthy(hit3_60342) ? 1.5 : 0.95)); })); }); set(c2_60343, NM(7), Value(t128345), SITE(87052)); t128345; });
(void)({ const double t128348 = Jmax(0.0, ({ double t128347 = (1.4 + (1.6 * t_60344)); (t128347 - ({ double t128346 = (3.0 * t_60344); (t128346 * t_60344); })); })); set(c2_60343, NM(664), Value(t128348), SITE(87053)); t128348; });
}
}
(void)({ const Value t128349 = S37_60340; ({ const Value t128350[] = {(truthy(hit3_60342) ? TX(1263) : TX(1299)), Value((-22.0)), c2_60343}; invoke(t128349, NM(1048), SITE(87054), t128350, uint32_t(3)); }); });
if (truthy(hit3_60342)) {
{
(void)({ const bool t128351 = true; set(c2_60343, NM(1070), Value(t128351), SITE(87055)); t128351; });
(void)(co_await Each{({ const Value t128352 = a2_60341; ({ const Value t128353[] = {TX(1113), Value(1.8)}; invoke(t128352, NM(1066), SITE(87056), t128353, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t128354 = 0.0; set(c2_60343, NM(664), Value(t128354), SITE(87057)); t128354; });
(void)(co_await Each{({ const Value t128355 = a2_60341; ({ const Value t128356[] = {TX(1259), Value(1.4)}; invoke(t128355, NM(1066), SITE(87058), t128356, uint32_t(2)); }); })});
if (truthy(({ const Value t128357 = S37_60340; ({ const Value t128358[] = {Value(0.7)}; invoke(t128357, NM(254), SITE(87059), t128358, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128359 = a2_60341; ({ const Value t128360[] = {add(get(c2_60343, NM(7), SITE(87060)), Value(0.3)), get(S37_60340, NM(139), SITE(87061))}; invoke(t128359, NM(1062), SITE(87062), t128360, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128361 = a2_60341; ({ const Value t128362[] = {TX(1111), Value(1.2)}; invoke(t128361, NM(1066), SITE(87063), t128362, uint32_t(2)); }); })});
(void)({ const bool t128363 = true; set(c2_60343, NM(1070), Value(t128363), SITE(87064)); t128363; });
(void)(co_await Each{({ const Value t128364 = a2_60341; ({ const Value t128365[] = {Value((G.BINS_1498 + 0.6)), get(S37_60340, NM(139), SITE(87065))}; invoke(t128364, NM(1062), SITE(87066), t128365, uint32_t(2)); }); })});
(void)({ const double t128366 = (-1.0); set(a2_60341, NM(145), Value(t128366), SITE(87067)); t128366; });
(void)(co_await Each{({ const Value t128367 = a2_60341; ({ const Value t128368[] = {TX(212), Value(1.0)}; invoke(t128367, NM(1066), SITE(87068), t128368, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t128369 = true; set(c2_60343, NM(1070), Value(t128369), SITE(87069)); t128369; });
(void)({ const Value t128370 = S37_60340; ({ const Value t128371[] = {TX(1017), get(c2_60343, NM(7), SITE(87070)), get(S37_60340, NM(139), SITE(87071)), Value(90.0)}; invoke(t128370, NM(1075), SITE(87072), t128371, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t128372 = a2_60341; invoke(t128372, NM(581), SITE(87073), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44862
Value w9384(const Call& c) { (void)c;   const Value q2_60361 = c.fn->held_()[0]; const Value S37_60352 = c.fn->held_()[1];   
return ({ const Value t128493 = ({ const Value t128492 = ({ const Value t128490 = q2_60361; ({ const Value t128491[] = {Value(function(w9385, "", 1, {}, 2))}; invoke(t128490, NM(331), SITE(87149), t128491, uint32_t(1)); }); }); truthy(t128492) ? t128492 : get(get(S37_60352, NM(577), SITE(87150)), NM(939), SITE(87151)); }); truthy(t128493) ? t128493 : Value(less(get(get(S37_60352, NM(577), SITE(87152)), NM(1088), SITE(87153)), Value(0.6), 1)); });
}
// function 46686
Value w9541(const Call& c) { (void)c;   const Value late3_60839 = c.fn->held_()[0];  Value q2_60854 = c[0]; 
return Value(!truthy(({ const Value t130421 = late3_60839; ({ const Value t130422[] = {q2_60854}; invoke(t130421, NM(58), SITE(88811), t130422, uint32_t(1)); }); })));
}
// fight 47303
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value K_61480 = c[0]; Value a2_61481 = c[1]; Value x_61482 = c[2]; Value y_61483 = c[3]; Value m3_61484 = c[4]; Value t_61485 = c[5]; 
Value P15_61486 = ({ const Value t131438[] = {K_61480, a2_61481, x_61482, y_61483, m3_61484}; call(G.pen2_1554, undefined, t131438, uint32_t(5)); });
(void)({ const Value t131439 = get(K_61480, NM(160), SITE(89465)); invoke(t131439, NM(35), SITE(89466), nullptr, uint32_t(0)); });
{ double i_61487 = 0.0;
for (; (i_61487 < 6.0); (i_61487 = (i_61487 + 1.0))) {
{
(void)({ const double t131441 = 0.3; set(get(K_61480, NM(160), SITE(89467)), NM(30), Value(t131441), SITE(89468)); t131441; });
(void)({ const Value t131442 = P15_61486; ({ const Value t131443[] = {Value((0.5 * std::sin(({ double t131444 = (num(get(K_61480, NM(154), SITE(89469))) * 6.0); (t131444 + (i_61487 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t131445 = (num(get(K_61480, NM(154), SITE(89470))) * 7.0); (t131445 + i_61487); }))))), Value(0.16), ({ const Value t131446[] = {TX(7059)}; call(t_61485, undefined, t131446, uint32_t(1)); }), Value(false)}; invoke(t131442, NM(262), SITE(89471), t131443, uint32_t(5)); }); });
}
} }
(void)({ const Value t131447 = get(K_61480, NM(160), SITE(89472)); invoke(t131447, NM(40), SITE(89473), nullptr, uint32_t(0)); });
return undefined;
}
// engineSize 48993
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1784;
}
// lost 49106
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_61896 = c[0]; 
return ({ const Value t132568[] = {Value(((0.72 - num(paint4_61896)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_256, undefined, t132568, uint32_t(3)); });
}
// line9 49244
Value f9838(Value p_62052, Value wide4_62053, Value f3_62054, Value o_62055, Value out10_62016) { Globals& G = *now_; if (missing(o_62055)) o_62055 = Value(object()); 
if (less(lengthOf(p_62052, SITE(90650)), Value(1.0), 1)) {
{
Value a2_62056 = Value(1000000000000.0); Value b_62057 = Value((-1000000000000.0));
for (Walk t132930(p_62052); t132930.next();) { Value q2_62058 = t132930.now();
{
(void)(a2_62056 = ({ const Value t132931[] = {a2_62056, element(q2_62058, 0.0)}; call(G.min9_1601, undefined, t132931, uint32_t(2)); }));
(void)(b_62057 = ({ const Value t132932[] = {b_62057, element(q2_62058, 0.0)}; call(G.max9_1602, undefined, t132932, uint32_t(2)); }));
}
}
(void)({ const Value t132933 = out10_62016; ({ const Value t132934[] = {({ Obj* t132935 = object(8); t132935->put(NM(153), TX(840)); t132935->put(NM(254), p_62052); t132935->put(NM(4), wide4_62053); t132935->put(NM(202), (equal(Value(kindOf(f3_62054)), TX(1839)) ? listed({f3_62054, f3_62054, f3_62054}) : f3_62054)); t132935->put(NM(126), a2_62056); t132935->put(NM(127), b_62057); t132935->put(NM(496), Value(0.0)); copyInto(t132935, o_62055); Value{t132935}; })}; invoke(t132933, NM(2), SITE(90651), t132934, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9838(const Call& c) { (void)c; const Value out10_62016 = c.fn->held_()[0]; return Value(f9838(c[0], c[1], c[2], c[3], out10_62016)); }
// function 49285
Value w9849(const Call& c) { (void)c;   const Value q2_62101 = c.fn->held_()[0];  Value v_62103 = c[0]; 
return Value((1.0 + ({ double t132988 = (num(v_62103) - 1.0); (t132988 * num(get(q2_62101, NM(247), SITE(90673)))); })));
}
// function 50115
Value w9949(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62841 = c.fn->held_()[0]; const Value s2_62839 = c.fn->held_()[1]; const Value ph_62837 = c.fn->held_()[2]; const Value s22_62840 = c.fn->held_()[3]; const Value W9_62835 = c.fn->held_()[4];  Value x_62842 = c[0]; Value y_62843 = c[1]; 
double X_62844 = (num(x_62842) - (num(lean5_62841) * (num(y_62843) - 0.5))); Value m3_62845 = ({ const Value t134097[] = {add(Value((X_62844 * 0.55)), s2_62839), Value(({ double t134098 = (num(y_62843) * 0.8); (t134098 + (num(ph_62837) * 0.05)); }))}; call(G.fb_1632, undefined, t134097, uint32_t(2)); }); Value f3_62846 = ({ const Value t134099[] = {add(Value((X_62844 * 1.6)), s22_62840), Value(({ double t134100 = (num(y_62843) * 2.6); (t134100 + (num(ph_62837) * 0.08)); }))}; call(G.fb_1632, undefined, t134099, uint32_t(2)); }); Value g_62847 = ({ const Value t134101[] = {add(Value((X_62844 * 4.2)), s2_62839), Value((num(y_62843) * 5.5))}; call(G.fb_1632, undefined, t134101, uint32_t(2)); }); double u_62848 = (((num(x_62842) / num(W9_62835)) - 0.5) * 2.0); double v_62849 = ((num(y_62843) - 0.48) * 2.0);
(void)(G.A_1634 = ({ const Value t134102[] = {Value(({ double t134104 = ({ double t134103 = (((0.62 - ((0.62 * u_62848) * u_62848)) - ((0.95 * v_62849) * v_62849)) + (1.05 * num(m3_62845))); (t134103 + (0.55 * num(f3_62846))); }); (t134104 + (0.22 * num(g_62847))); })), Value(0.16), Value(0.95)}; call(G.ease_259, undefined, t134102, uint32_t(3)); }));
(void)(G.H2_1635 = Value(({ double t134105 = (0.1 * num(m3_62845)); (t134105 + (0.05 * num(f3_62846))); })));
(void)(G.O_1636 = Value(((0.42 - (0.25 * v_62849)) + (0.3 * num(f3_62846)))));
return undefined;
}
// bin 52463
Value w10088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63604 = c[0]; Value e_63605 = c[1]; Value c2_63606 = c[2]; Value P15_63607 = c[3]; Value t_63608 = c[4]; 
(void)({ const Value t136234 = c2_63606; ({ const Value t136235[] = {Value(0.0), Value(0.45)}; invoke(t136234, NM(201), SITE(92669), t136235, uint32_t(2)); }); });
(void)({ const Value t136236 = c2_63606; ({ const Value t136237[] = {Value(({ double t136238 = ((-num(t_63608)) * 3.4); (t136238 * Jsign(num(get(e_63605, NM(2998), SITE(92670))))); }))}; invoke(t136236, NM(650), SITE(92671), t136237, uint32_t(1)); }); });
(void)({ const Value t136239 = self; ({ const Value t136240[] = {c2_63606, ({ const Value t136241[] = {({ Value t136242 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t136242, double(i32((num(get(e_63605, NM(1132), SITE(92672))) * 4.0)) | i32(0.0))); })}; call(P15_63607, undefined, t136241, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_63608) * 8.0)))))}; invoke(t136239, NM(3003), SITE(92673), t136240, uint32_t(4)); }); });
return undefined;
}
// function 53163
Value w10146(const Call& c) { (void)c;   const Value c2_63857 = c.fn->held_()[0];  Value p_63929 = c[0]; Value i_63930 = c[1]; 
return ({ const Value t137384 = c2_63857; const Value t137385 = element(t137384, (truthy(i_63930) ? TX(116) : TX(117))); ({ const Value t137386[] = {element(p_63929, 0.0), element(p_63929, 1.0)}; call(t137385, t137384, t137386, uint32_t(2)); }); });
}
// begin 53271
Value w10153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63955 = c[0]; Value L3_63956 = c[1]; Value time_63957 = c[2]; Value s2_63958 = c[3]; 
Value dt_63959 = (equal(get(self, NM(154), SITE(93562)), null) ? Value(0.0) : ({ const Value t137407[] = {Value((num(time_63957) - num(get(self, NM(154), SITE(93561))))), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t137407, uint32_t(3)); }));
if ((less(dt_63959, Value(0.0), 1) && less(dt_63959, Value(0.2), 0))) {
{
(void)({ const Value t137411 = ({ Value t137410 = ({ const Value t137408 = get(self, NM(1099), SITE(93563)); !t137408.none() ? t137408 : Value((1.0 / 60.0)); }); add(t137410, Value(((num(dt_63959) - num(({ const Value t137409 = get(self, NM(1099), SITE(93564)); !t137409.none() ? t137409 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1099), t137411, SITE(93565)); t137411; });
(void)({ const Value t137414 = ({ const Value t137412[] = {({ Value t137413 = get(self, NM(1041), SITE(93566)); add(t137413, Value(((less(get(self, NM(1099), SITE(93567)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_63959)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t137412, uint32_t(3)); }); set(self, NM(1041), t137414, SITE(93568)); t137414; });
}
}
(void)({ const Value t137415 = dt_63959; set(self, NM(2481), t137415, SITE(93569)); t137415; });
(void)({ const Value t137416 = time_63957; set(self, NM(154), t137416, SITE(93570)); t137416; });
(void)({ const Value t137417 = s2_63958; set(self, NM(78), t137417, SITE(93571)); t137417; });
(void)({ const Value t137418 = here3_63955; set(self, NM(151), t137418, SITE(93572)); t137418; });
(void)({ const Value t137419 = L3_63956; set(self, NM(192), t137419, SITE(93573)); t137419; });
(void)({ const Value t137420 = self; const Value t137422 = get(t137420, NM(1228), SITE(93574)); const Value t137423 = add(t137422, Value((num(get(here3_63955, NM(302), SITE(93575))) * num(dt_63959)))); set(t137420, NM(1228), t137423, SITE(93576)); t137423; });
(void)({ const Value t137424 = self; const Value t137426 = get(t137424, NM(1721), SITE(93577)); const Value t137427 = add(t137426, Value((num(dt_63959) * (less(get(here3_63955, NM(1036), SITE(93580)), Value(0.5), 1) ? (1.3 + ({ double t137428 = (1.1 * num(get(here3_63955, NM(1036), SITE(93578)))); (t137428 * num(get(here3_63955, NM(1217), SITE(93579)))); })) : 8.5)))); set(t137424, NM(1721), t137427, SITE(93581)); t137427; });
Value day17_63960 = get(L3_63956, NM(293), SITE(93582)); double r_63961 = ({ Value t137429 = get(here3_63955, NM(134), SITE(93583)); (num(t137429) * (1.0 - num(get(here3_63955, NM(1036), SITE(93584))))); }); double sn_63962 = ({ Value t137430 = get(here3_63955, NM(134), SITE(93585)); (num(t137430) * num(get(here3_63955, NM(1036), SITE(93586)))); });
Value heavy_63963 = ({ const Value t137431[] = {here3_63955}; call(G.heavyOf_1754, undefined, t137431, uint32_t(1)); }); Value sand3_63964 = get(here3_63955, NM(210), SITE(93587)); Value fog_63965 = ({ const Value t137432[] = {get(here3_63955, NM(1184), SITE(93588)), Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t137432, uint32_t(3)); });
(void)({ const Value t137433 = heavy_63963; set(self, NM(755), t137433, SITE(93589)); t137433; });
(void)({ const Value t137434 = fog_63965; set(self, NM(984), t137434, SITE(93590)); t137434; });
(void)({ day17_63960; undefined; });
(void)({ r_63961; undefined; });
(void)({ sand3_63964; undefined; });
(void)({ const Value t137435 = get(here3_63955, NM(821), SITE(93591)); set(self, NM(3013), t137435, SITE(93592)); t137435; });
(void)({ const double t137439 = ({ double t137438 = Jpow(num(({ const Value t137436[] = {Value((({ double t137437 = std::fabs(num(get(here3_63955, NM(302), SITE(93593)))); Jmax(t137437, (0.5 * num(get(here3_63955, NM(345), SITE(93594))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_256, undefined, t137436, uint32_t(3)); })), 1.3); (t137438 * (less(get(here3_63955, NM(302), SITE(93595)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2341), Value(t137439), SITE(93596)); t137439; });
(void)({ const double t137440 = sn_63962; set(self, NM(3014), Value(t137440), SITE(93597)); t137440; });
(void)({ const Value t137442 = ({ const Value t137441 = get(here3_63955, NM(1205), SITE(93598)); truthy(t137441) ? t137441 : Value(0.0); }); set(self, NM(1205), t137442, SITE(93599)); t137442; });
{
Value q2_63966 = get(get(get(get(self, NM(4), SITE(93600)), NM(437), SITE(93601)), NM(392), SITE(93602)), NM(282), SITE(93603));
(void)({ const double t137444 = (1.0 + (num(({ const Value t137443[] = {q2_63966, Value(2.0), Value(22.0)}; call(G.ease_259, undefined, t137443, uint32_t(3)); })) * 0.9)); set(self, NM(1451), Value(t137444), SITE(93604)); t137444; });
(void)({ const double t137446 = (1.1 * num(({ const Value t137445[] = {q2_63966, Value(2.0), Value(24.0)}; call(G.ease_259, undefined, t137445, uint32_t(3)); }))); set(self, NM(408), Value(t137446), SITE(93605)); t137446; });
}
{
double a2_63967 = ({ const double t137448 = (-std::cos(num(({ const Value t137447 = get(get(self, NM(924), SITE(93606)), NM(131), SITE(93607)); !t137447.none() ? t137447 : Value(0.0); })))); set(self, NM(919), Value(t137448), SITE(93608)); t137448; }); Value b_63968 = ({ const Value t137449 = get(self, NM(2974), SITE(93609)); !t137449.none() ? t137449 : Value(0.0); });
(void)({ const Value t137452 = add(b_63968, Value(({ double t137451 = ((Jsign(({ const double t137450 = a2_63967; truthy(t137450) ? t137450 : 1.0; })) * Jmax(std::fabs(a2_63967), 0.45)) - num(b_63968)); (t137451 * (truthy(dt_63959) ? (1.0 - std::exp(((-num(dt_63959)) / 2.0))) : 1.0)); }))); set(self, NM(2974), t137452, SITE(93610)); t137452; });
}
(void)({ const Value t137453 = get(self, NM(595), SITE(93611)); ({ const Value t137454[] = {dt_63959, here3_63955}; invoke(t137453, NM(2478), SITE(93612), t137454, uint32_t(2)); }); });
(void)({ const bool t137455 = true; set(self, NM(1313), Value(t137455), SITE(93613)); t137455; });
return undefined;
}
// hex2 55003
Value w10322(const Call& c) { (void)c;     Value r_65203 = c[0]; Value t139946 = c[1]; if (t139946.undef()) t139946 = Value(6.0); Value n3_65204 = t139946; 
return ({ const Value t139947 = global(NM(175), SITE(95463)); ({ const Value t139948[] = {made(SHAPE(12), {n3_65204}), Value(function(w10323, "", 2, {n3_65204, r_65203}, 2))}; invoke(t139947, NM(131), SITE(95464), t139948, uint32_t(2)); }); });
}
// ease1 55825
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value x_65375 = c[0]; Value a2_65376 = c[1]; Value b_65377 = c[2]; 
Value t_65378 = ({ const Value t140301[] = {Value(({ double t140302 = (num(x_65375) - num(a2_65376)); (t140302 / (num(b_65377) - num(a2_65376))); }))}; call(G.clamp4_256, undefined, t140301, uint32_t(1)); });
return Value(({ double t140303 = (num(t_65378) * num(t_65378)); (t140303 * (3.0 - (2.0 * num(t_65378)))); }));
}
// mix_ 56060
Value w10410(const Call& c) { (void)c;     Value a2_65588 = c[0]; Value b_65589 = c[1]; Value t_65590 = c[2]; 
return add(a2_65588, Value(((num(b_65589) - num(a2_65588)) * num(t_65590))));
}
// woodbridge 63211
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_66523 = c[0]; Value i_66524 = c[1]; Value T5_66525 = c[2]; 
Value R5_66526 = ({ const Value t142688[] = {K_66523}; call(G.river3_2033, undefined, t142688, uint32_t(1)); });
if (!truthy(R5_66526)) {
return undefined;
}
double z_66527 = 128.0;
if ((less(({ const Value t142689[] = {get(K_66523, NM(150), SITE(97129)), Value((num(get(i_66524, NM(78), SITE(97130))) - 80.0))}; call(G.far2_543, undefined, t142689, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t142690[] = {get(K_66523, NM(150), SITE(97131)), add(get(i_66524, NM(78), SITE(97132)), Value(80.0))}; call(G.far2_543, undefined, t142690, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_66528 = ({ Value t142691 = get(K_66523, NM(202), SITE(97133)); (num(t142691) / num(add(Value(z_66527), get(K_66523, NM(314), SITE(97134))))); }); Value P15_66529 = ({ const Value t142692[] = {K_66523, ({ Obj* t142693 = object(4); copyInto(t142693, T5_66525); t142693->put(NM(114), ({ const Value t142694 = K_66523; ({ const Value t142695[] = {get(i_66524, NM(78), SITE(97135)), Value(z_66527)}; invoke(t142694, NM(323), SITE(97136), t142695, uint32_t(2)); }); })); t142693->put(NM(8), ({ const Value t142696 = K_66523; ({ const Value t142697[] = {get(R5_66526, NM(449), SITE(97137)), Value(z_66527)}; invoke(t142696, NM(324), SITE(97138), t142697, uint32_t(2)); }); })); t142693->put(NM(265), Value(m3_66528)); Value{t142693}; }), made(SHAPE(231), {Value((less(({ const Value t142698 = T5_66525; ({ const Value t142699[] = {Value(1.0)}; invoke(t142698, NM(158), SITE(97139), t142699, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142692, uint32_t(3)); }); Value wood4_66530 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_66531 = 92.0;
Value st4_66532 = Value(array());
{ double e_66533 = 0.0;
for (; (e_66533 <= 16.0); (e_66533 = (e_66533 + 1.0))) {
{
double a2_66534 = ((-l_66531) + (((e_66533 * 2.0) * l_66531) / 16.0));
(void)({ const Value t142701 = st4_66532; ({ const Value t142702[] = {listed({listed({Value(a2_66534), Value((-1.0))}), listed({Value(a2_66534), Value(2.6)})}), listed({listed({Value((a2_66534 + 1.2)), Value((-1.0))}), listed({Value((a2_66534 + 1.2)), Value(2.6)})})}; invoke(t142701, NM(2), SITE(97140), t142702, uint32_t(2)); }); });
}
} }
(void)({ const Value t142703 = P15_66529; ({ const Value t142704[] = {st4_66532, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_66528)))}; invoke(t142703, NM(276), SITE(97141), t142704, uint32_t(3)); }); });
for (Walk t142705(listed({Value((-1.0)), Value(1.0)})); t142705.next();) { Value d_66535 = t142705.now();
{
(void)({ const Value t142706 = P15_66529; ({ const Value t142707[] = {listed({listed({Value((num(d_66535) * (l_66531 - 2.0))), Value((-1.0))}), listed({Value((num(d_66535) * (l_66531 - 2.0))), Value(2.4)}), listed({Value((num(d_66535) * (l_66531 + 22.0))), Value(1.6)}), listed({Value((num(d_66535) * (l_66531 + 30.0))), Value((-1.0))})}), G.STONE2_2036}; invoke(t142706, NM(275), SITE(97142), t142707, uint32_t(2)); }); });
(void)({ const Value t142708 = P15_66529; ({ const Value t142709[] = {Value((num(d_66535) * (l_66531 + 9.0))), Value(1.8), Value(12.0), TX(91), add(Value(2.0), d_66535)}; invoke(t142708, NM(291), SITE(97143), t142709, uint32_t(5)); }); });
(void)({ const Value t142710 = P15_66529; ({ const Value t142711[] = {Value((num(d_66535) * (l_66531 + 18.0))), Value(1.4), Value(9.0), TX(91), Value(4.0)}; invoke(t142710, NM(291), SITE(97144), t142711, uint32_t(5)); }); });
}
}
(void)({ const Value t142712 = P15_66529; ({ const Value t142713[] = {Value((-l_66531)), Value(2.5), Value((2.0 * l_66531)), Value(1.3), wood4_66530}; invoke(t142712, NM(113), SITE(97145), t142713, uint32_t(5)); }); });
(void)({ const Value t142714 = P15_66529; ({ const Value t142715[] = {Value((-l_66531)), Value(3.8), Value((2.0 * l_66531)), Value(1.5), ({ const Value t142716 = K_66523; ({ const Value t142717[] = {({ const Value t142718 = K_66523; ({ const Value t142719[] = {({ const Value t142720 = get(K_66523, NM(192), SITE(97146)); ({ const Value t142721[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t142720, NM(297), SITE(97147), t142721, uint32_t(1)); }); }), G.WARM4_460, Value((0.45 * num(({ const Value t142722 = get(K_66523, NM(192), SITE(97148)); ({ const Value t142723[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t142722, NM(132), SITE(97149), t142723, uint32_t(4)); }); }))))}; invoke(t142718, NM(264), SITE(97150), t142719, uint32_t(3)); }); })}; invoke(t142716, NM(263), SITE(97151), t142717, uint32_t(1)); }); }), Value(false)}; invoke(t142714, NM(113), SITE(97152), t142715, uint32_t(6)); }); });
(void)({ const Value t142724 = P15_66529; ({ const Value t142725[] = {({ const Value t142726 = global(NM(175), SITE(97153)); ({ const Value t142727[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10571, "", 2, {Value(l_66531)}, 2))}; invoke(t142726, NM(131), SITE(97154), t142727, uint32_t(2)); }); }), wood4_66530, Value(1.0)}; invoke(t142724, NM(276), SITE(97155), t142725, uint32_t(3)); }); });
(void)({ const Value t142728 = P15_66529; ({ const Value t142729[] = {listed({listed({Value(((-l_66531) - 1.0)), Value(5.1)}), listed({Value(((-l_66531) + 0.6)), Value(7.9)}), listed({Value((l_66531 - 0.6)), Value(7.9)}), listed({Value((l_66531 + 1.0)), Value(5.1)})}), ({ const Value t142730 = P15_66529; ({ const Value t142731[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142730, NM(279), SITE(97156), t142731, uint32_t(1)); }); })}; invoke(t142728, NM(275), SITE(97157), t142729, uint32_t(2)); }); });
if ((less(get(K_66523, NM(358), SITE(97158)), Value(0.3), 0) && less(get(K_66523, NM(305), SITE(97159)), Value(0.5), 0))) {
{ double e_66538 = 0.0;
for (; (e_66538 < 46.0); (e_66538 = (e_66538 + 1.0))) {
(void)({ const Value t142733 = P15_66529; ({ const Value t142734[] = {Value((((-l_66531) + 1.0) + (e_66538 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t142735 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t142735, double(i32(e_66538) & i32(1.0))); }), Value(false)}; invoke(t142733, NM(113), SITE(97160), t142734, uint32_t(6)); }); });
} }
}
(void)({ const Value t142736 = P15_66529; ({ const Value t142737[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t142736, NM(285), SITE(97161), t142737, uint32_t(5)); }); });
(void)({ const Value t142738 = P15_66529; ({ const Value t142739[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t142740 = P15_66529; ({ const Value t142741[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142740, NM(279), SITE(97162), t142741, uint32_t(1)); }); })}; invoke(t142738, NM(275), SITE(97163), t142739, uint32_t(2)); }); });
(void)({ const Value t142742 = P15_66529; ({ const Value t142743[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_66524, NM(137), SITE(97164))}; invoke(t142742, NM(284), SITE(97165), t142743, uint32_t(9)); }); });
(void)({ const Value t142744 = P15_66529; ({ const Value t142745[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t142744, NM(282), SITE(97166), t142745, uint32_t(3)); }); });
{ double e_66539 = 0.0;
for (; (e_66539 < 5.0); (e_66539 = (e_66539 + 1.0))) {
{
double a2_66540 = ({ double t142748 = ((-70.0) + (e_66539 * 8.0)); (t142748 + (2.0 * std::sin(({ double t142747 = (num(get(K_66523, NM(154), SITE(97167))) * 0.2); (t142747 + e_66539); })))); });
(void)({ const Value t142749 = P15_66529; ({ const Value t142750[] = {listed({listed({Value(a2_66540), Value(0.0)}), listed({Value((a2_66540 + 0.3)), Value(0.5)}), listed({Value((a2_66540 + 1.0)), Value(0.45)}), listed({Value((a2_66540 + 1.1)), Value(1.1)}), listed({Value((a2_66540 + 1.4)), Value(0.9)}), listed({Value((a2_66540 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t142749, NM(275), SITE(97168), t142750, uint32_t(3)); }); });
}
} }
(void)({ const Value t142751[] = {K_66523, P15_66529, Value((-l_66531)), Value(l_66531), Value(3.0)}; call(G.mirror_471, undefined, t142751, uint32_t(5)); });
return undefined;
}
// bathing 64955
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_67505 = c[0]; Value q2_67506 = c[1]; Value T5_67507 = c[2]; 
if ((!less(get(get(K_67505, NM(151), SITE(98584)), NM(135), SITE(98585)), Value(20.0), 1) || !truthy(({ const Value t144992[] = {K_67505}; call(G.out4_2129, undefined, t144992, uint32_t(1)); })))) {
return undefined;
}
Value P15_67508 = f139(K_67505, T5_67507, undefined);
(void)({ const Value t144993 = P15_67508; ({ const Value t144994[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t144993, NM(113), SITE(98586), t144994, uint32_t(5)); }); });
{ double e_67509 = 0.0;
for (; (e_67509 < 4.0); (e_67509 = (e_67509 + 1.0))) {
{
(void)({ const Value t144996 = P15_67508; ({ const Value t144997[] = {Value(((-4.6) + (e_67509 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t144998 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t144998, e_67509); }), Value(false)}; invoke(t144996, NM(113), SITE(98587), t144997, uint32_t(6)); }); });
if (less(({ const Value t144999 = T5_67507; ({ const Value t145000[] = {Value(e_67509)}; invoke(t144999, NM(158), SITE(98588), t145000, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_67510 = (truthy(double(i32(e_67509) & i32(1.0))) ? 1.0 : (-1.0)); double a2_67511 = ((-3.6) + (e_67509 * 2.2)); Value col_67512 = ({ Value t145001 = listed({TX(6706), TX(7517), TX(7518), TX(7519)}); element(t145001, e_67509); });
(void)({ const Value t145002 = K_67505; ({ const Value t145003[] = {add(get(q2_67506, NM(78), SITE(98589)), Value(a2_67511)), get(q2_67506, NM(139), SITE(98590)), ({ Obj* t145004 = object(6); copyInto(t145004, ({ const Value t145005 = K_67505; ({ const Value t145006[] = {({ Value t145007 = get(q2_67506, NM(141), SITE(98591)); add(t145007, Value(e_67509)); })}; invoke(t145005, NM(379), SITE(98592), t145006, uint32_t(1)); }); })); t145004->put(NM(144), TX(1197)); t145004->put(NM(92), (truthy(Jmod(e_67509, 3.0)) ? col_67512 : TX(630))); t145004->put(NM(98), TX(630)); t145004->put(NM(90), TX(630)); t145004->put(NM(145), Value(d_67510)); Value{t145004}; })}; invoke(t145002, NM(157), SITE(98593), t145003, uint32_t(3)); }); });
if ((Jmod(e_67509, 3.0) == 0.0)) {
(void)({ const Value t145008 = P15_67508; ({ const Value t145009[] = {Value(Jmin((a2_67511 - (d_67510 * 0.11)), (a2_67511 + (d_67510 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t145010 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t145010, e_67509); }), Value(false)}; invoke(t145008, NM(113), SITE(98594), t145009, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t145011[] = {P15_67508, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2133, undefined, t145011, uint32_t(5)); });
return undefined;
}
// function 65477
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value e_67731 = c[0]; 
return ({ const Value t145490 = ({ const Value t145489[] = {e_67731}; call(G.day3_2142, undefined, t145489, uint32_t(1)); }); !truthy(t145490) ? t145490 : Value(less(get(get(e_67731, NM(151), SITE(98884)), NM(42), SITE(98885)), Value(1300.0), 1)); });
}
// pane2 65729
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value K_67802 = c[0]; Value h4_67803 = c[1]; 
return ({ const Value t145703 = K_67802; ({ const Value t145704[] = {({ const Value t145705 = K_67802; ({ const Value t145706[] = {({ const Value t145707 = K_67802; ({ const Value t145708[] = {({ const Value t145709 = get(K_67802, NM(192), SITE(99016)); ({ const Value t145710[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t145709, NM(297), SITE(99017), t145710, uint32_t(1)); }); }), get(get(K_67802, NM(192), SITE(99018)), NM(79), SITE(99019)), Value(0.3)}; invoke(t145707, NM(264), SITE(99020), t145708, uint32_t(3)); }); }), G.WARM11_2159, Value((0.92 * num(({ const Value t145711 = get(K_67802, NM(192), SITE(99021)); ({ const Value t145712[] = {h4_67803, Value(Jmod((num(h4_67803) * 7.31), 1.0))}; invoke(t145711, NM(299), SITE(99022), t145712, uint32_t(2)); }); }))))}; invoke(t145705, NM(264), SITE(99023), t145706, uint32_t(3)); }); })}; invoke(t145703, NM(263), SITE(99024), t145704, uint32_t(1)); }); });
}
// glow2 65783
Value w10845(const Call& c) { (void)c;     Value K_67843 = c[0]; Value x_67844 = c[1]; Value y_67845 = c[2]; Value r_67846 = c[3]; Value col_67847 = c[4]; Value a2_67848 = c[5]; 
if (less(a2_67848, Value(0.02), 0)) {
return undefined;
}
const Value t145759 = K_67843; needObject(t145759); Value c2_67849 = get(t145759, NM(160), SITE(99053)); Value g_67850 = ({ const Value t145760 = c2_67849; ({ const Value t145761[] = {x_67844, y_67845, Value(0.0), x_67844, y_67845, r_67846}; invoke(t145760, NM(44), SITE(99054), t145761, uint32_t(6)); }); });
(void)({ const Value t145762 = g_67850; ({ const Value t145763[] = {Value(0.0), ({ const Value t145764 = K_67843; ({ const Value t145765[] = {col_67847, a2_67848}; invoke(t145764, NM(263), SITE(99055), t145765, uint32_t(2)); }); })}; invoke(t145762, NM(45), SITE(99056), t145763, uint32_t(2)); }); });
(void)({ const Value t145766 = g_67850; ({ const Value t145767[] = {Value(0.4), ({ const Value t145768 = K_67843; ({ const Value t145769[] = {col_67847, Value((num(a2_67848) * 0.34))}; invoke(t145768, NM(263), SITE(99057), t145769, uint32_t(2)); }); })}; invoke(t145766, NM(45), SITE(99058), t145767, uint32_t(2)); }); });
(void)({ const Value t145770 = g_67850; ({ const Value t145771[] = {Value(1.0), ({ const Value t145772 = K_67843; ({ const Value t145773[] = {col_67847, Value(0.0)}; invoke(t145772, NM(263), SITE(99059), t145773, uint32_t(2)); }); })}; invoke(t145770, NM(45), SITE(99060), t145771, uint32_t(2)); }); });
(void)({ const Value t145774 = g_67850; set(c2_67849, NM(27), t145774, SITE(99061)); t145774; });
(void)({ const Value t145775 = c2_67849; ({ const Value t145776[] = {Value((num(x_67844) - num(r_67846))), Value((num(y_67845) - num(r_67846))), Value((num(r_67846) * 2.0)), Value((num(r_67846) * 2.0))}; invoke(t145775, NM(46), SITE(99062), t145776, uint32_t(4)); }); });
return undefined;
}
// giant 66766
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_68256 = c[0]; Value i_68257 = c[1]; Value T5_68258 = c[2]; 
const Value t146971 = T5_68258; needObject(t146971); Value r_68259 = get(t146971, NM(158), SITE(99724)); Value P15_68260 = ({ const Value t146972[] = {K_68256, get(T5_68258, NM(114), SITE(99725)), add(get(T5_68258, NM(8), SITE(99726)), Value(1.0)), Value((num(get(T5_68258, NM(265), SITE(99727))) * 1.02)), get(T5_68258, NM(49), SITE(99728))}; call(G.pen4_2165, undefined, t146972, uint32_t(5)); }); Value mat5_68261 = ({ const Value t146973[] = {K_68256}; call(G.near5_2163, undefined, t146973, uint32_t(1)); }); const Value t146974 = K_68256; needObject(t146974); Value c2_68262 = get(t146974, NM(160), SITE(99729)); Value sh3_68263 = ({ const Value t146975[] = {({ Value t146977 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t146977, double(i32((num(({ const Value t146976[] = {Value(1.0)}; call(r_68259, undefined, t146976, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_68261, undefined, t146975, uint32_t(1)); }); Value jean_68264 = ({ const Value t146978[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_68261, undefined, t146978, uint32_t(1)); }); Value skin3_68265 = ({ const Value t146979[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_68261, undefined, t146979, uint32_t(1)); }); Value tan_68266 = ({ const Value t146980[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_68261, undefined, t146980, uint32_t(1)); });
(void)({ const double t146981 = 1.0; set(c2_68262, NM(183), Value(t146981), SITE(99730)); t146981; });
(void)({ const Value t146982 = P15_68260; ({ const Value t146983[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t146984[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_68261, undefined, t146984, uint32_t(1)); })}; invoke(t146982, NM(113), SITE(99731), t146983, uint32_t(5)); }); });
(void)({ const Value t146985 = P15_68260; ({ const Value t146986[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_68264}; invoke(t146985, NM(275), SITE(99732), t146986, uint32_t(2)); }); });
(void)({ const Value t146987 = P15_68260; ({ const Value t146988[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_68263}; invoke(t146987, NM(275), SITE(99733), t146988, uint32_t(2)); }); });
(void)({ const Value t146989 = P15_68260; ({ const Value t146990[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t146991[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_68261, undefined, t146991, uint32_t(1)); })}; invoke(t146989, NM(113), SITE(99734), t146990, uint32_t(5)); }); });
(void)({ const Value t146992 = P15_68260; ({ const Value t146993[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_68263, Value(Jmax(2.0, (0.62 * num(get(T5_68258, NM(265), SITE(99735))))))}; invoke(t146992, NM(276), SITE(99736), t146993, uint32_t(3)); }); });
(void)({ const Value t146994 = P15_68260; ({ const Value t146995[] = {Value(0.0), Value(7.5), Value(0.68), skin3_68265, Value(true)}; invoke(t146994, NM(262), SITE(99737), t146995, uint32_t(5)); }); });
(void)({ const Value t146996 = P15_68260; ({ const Value t146997[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_68266}; invoke(t146996, NM(275), SITE(99738), t146997, uint32_t(2)); }); });
if (less(({ const Value t146998[] = {Value(2.0)}; call(r_68259, undefined, t146998, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146999 = P15_68260; ({ const Value t147000[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t147001[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_68261, undefined, t147001, uint32_t(1)); }), Value(true)}; invoke(t146999, NM(262), SITE(99739), t147000, uint32_t(5)); }); });
(void)({ const Value t147002 = P15_68260; ({ const Value t147003[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t147004[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_68261, undefined, t147004, uint32_t(1)); }), Value(true)}; invoke(t147002, NM(262), SITE(99740), t147003, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147005 = P15_68260; ({ const Value t147006[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t147007[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_68261, undefined, t147007, uint32_t(1)); })}; invoke(t147005, NM(275), SITE(99741), t147006, uint32_t(2)); }); });
(void)({ const Value t147008 = P15_68260; ({ const Value t147009[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t147010[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_68261, undefined, t147010, uint32_t(1)); })}; invoke(t147008, NM(275), SITE(99742), t147009, uint32_t(2)); }); });
}
}
if (less(get(T5_68258, NM(265), SITE(99743)), Value(4.0), 1)) {
{
(void)({ const Value t147011 = P15_68260; ({ const Value t147012[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t147013 = K_68256; ({ const Value t147014[] = {G.BLACK8_2160, Value(0.7)}; invoke(t147013, NM(263), SITE(99744), t147014, uint32_t(2)); }); }), Value(1.0)}; invoke(t147011, NM(276), SITE(99745), t147012, uint32_t(3)); }); });
}
}
(void)({ const Value t147015 = P15_68260; ({ const Value t147016[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t147017[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_68261, undefined, t147017, uint32_t(1)); })}; invoke(t147015, NM(113), SITE(99746), t147016, uint32_t(5)); }); });
(void)({ const Value t147018 = P15_68260; ({ const Value t147019[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t147020[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_68261, undefined, t147020, uint32_t(1)); })}; invoke(t147018, NM(275), SITE(99747), t147019, uint32_t(2)); }); });
(void)({ const Value t147021 = P15_68260; ({ const Value t147022[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t147023 = K_68256; ({ const Value t147024[] = {({ const Value t147025 = K_68256; ({ const Value t147026[] = {({ const Value t147027 = get(K_68256, NM(192), SITE(99748)); ({ const Value t147028[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t147027, NM(297), SITE(99749), t147028, uint32_t(1)); }); }), G.WARM11_2159, Value((0.8 * num(get(get(K_68256, NM(192), SITE(99750)), NM(224), SITE(99751)))))}; invoke(t147025, NM(264), SITE(99752), t147026, uint32_t(3)); }); })}; invoke(t147023, NM(263), SITE(99753), t147024, uint32_t(1)); }); })}; invoke(t147021, NM(113), SITE(99754), t147022, uint32_t(5)); }); });
(void)({ const Value t147029 = P15_68260; ({ const Value t147030[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t147031[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_68261, undefined, t147031, uint32_t(1)); })}; invoke(t147029, NM(113), SITE(99755), t147030, uint32_t(5)); }); });
(void)({ const Value t147032 = P15_68260; ({ const Value t147033[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t147034[] = {K_68256, Value(0.1)}; call(G.pane2_2164, undefined, t147034, uint32_t(2)); })}; invoke(t147032, NM(113), SITE(99756), t147033, uint32_t(5)); }); });
(void)({ const Value t147035[] = {K_68256, P15_68260, (less(({ const Value t147036[] = {Value(2.0)}; call(r_68259, undefined, t147036, uint32_t(1)); }), Value(0.5), 0) ? TX(7572) : TX(7573)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2162, NM(1042), SITE(99757)), ({ const Value t147037[] = {K_68256, get(i_68257, NM(137), SITE(99758))}; call(G.flick_2169, undefined, t147037, uint32_t(2)); })}; call(G.neonText_2168, undefined, t147035, uint32_t(8)); });
(void)({ const Value t147038[] = {K_68256, Value((1.0 - num(({ const Value t147039[] = {K_68256, ({ const Value t147040[] = {Value(63.0)}; call(r_68259, undefined, t147040, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2197, undefined, t147039, uint32_t(4)); })))), Value(function(w10912, "", 0, {K_68256, i_68257}, 2))}; call(G.shown_2198, undefined, t147038, uint32_t(3)); });
return undefined;
}
// badlands 67566
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value X_68776 = c[0]; Value z_68777 = c[1]; Value base10_68778 = c[2]; Value k_68779 = c[3]; Value sd_68780 = c[4]; 
double off3_68781 = Jmax(0.0, (num(z_68777) - 36.0)); double R5_68782 = (0.5 + (0.5 * num(({ const Value t148446[] = {sd_68780, add(Value(1430.0), k_68779), Value((num(X_68776) / ((num(z_68777) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148446, uint32_t(3)); }))));
if (less(z_68777, Value(60.0), 0)) {
return base10_68778;
}
if (less(z_68777, Value(5000.0), 1)) {
return ({ const Value t148448 = ({ const Value t148447[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2224, undefined, t148447, uint32_t(3)); }); ({ const Value t148449[] = {X_68776, z_68777, base10_68778, k_68779, sd_68780}; call(t148448, undefined, t148449, uint32_t(5)); }); });
}
Value on13_68783 = ({ const Value t148450[] = {({ const Value t148451[] = {sd_68780, Value((1435.0 + (less(z_68777, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_68776) / (900.0 + (num(z_68777) * 0.4))))}; call(G.noise_261, undefined, t148451, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_259, undefined, t148450, uint32_t(3)); }); double w_68784 = (less(z_68777, Value(120.0), 0) ? 26.0 : ((num(z_68777) * 0.16) + 22.0)); double h4_68785 = (less(z_68777, Value(120.0), 0) ? 3.0 : (less(z_68777, Value(200.0), 0) ? 8.0 : (less(z_68777, Value(300.0), 0) ? 19.0 : (less(z_68777, Value(600.0), 0) ? 36.0 : (less(z_68777, Value(1200.0), 0) ? 62.0 : (less(z_68777, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t148454 = add(base10_68778, Value((off3_68781 * 0.004))); add(t148454, Value((({ double t148453 = ((h4_68785 * 0.1) + (h4_68785 * num(({ const Value t148452[] = {sd_68780, Value((1770.0 + (num(k_68779) * 3.0))), X_68776, Value(w_68784)}; call(G.cone3_2223, undefined, t148452, uint32_t(4)); })))); (t148453 * (0.12 + (0.88 * num(on13_68783)))); }) * (0.6 + (0.5 * R5_68782))))); });
}
// snowy5 68428
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value e_69023 = c[0]; 
return ({ const bool t148807 = less(get(e_69023, NM(358), SITE(100923)), Value(0.4), 1); !t148807 ? Value(t148807) : ({ const Value t148806[] = {e_69023}; call(G.day4_2275, undefined, t148806, uint32_t(1)); }); });
}
// species 68569
Value w11084(const Call& c) { (void)c;     Value r_69042 = c[0]; 
return (less(r_69042, Value(0.8), 0) ? listed({TX(7867), Value(9.0), Value(16.0)}) : listed({TX(7868), Value(3.0), Value(6.0)}));
}
// duster 69374
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value t_69137 = c[0]; 
double V5_69138 = 46.0; double L3_69139 = 190.0; double R5_69140 = 85.0; const Value t148941 = listOf(({ const Value t148940[] = {t_69137, Value(V5_69138), Value(L3_69139), Value(R5_69140)}; call(G.lap_2311, undefined, t148940, uint32_t(4)); })); Value x_69141 = element(t148941, 0.0); Value off3_69142 = element(t148941, 1.0); Value h4_69143 = element(t148941, 2.0); double up6_69145 = f11120(x_69141, L3_69139, R5_69140); double dir_69146 = (less(h4_69143, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1703), {x_69141, off3_69142, h4_69143, Value(up6_69145), Value((std::atan((f11120(add(x_69141, Value(dir_69146)), L3_69139, R5_69140) - up6_69145)) * std::fabs(num(h4_69143)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_69141))) / 14.0))))});
}
// stripmall 69953
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69565 = c[0]; Value i_69566 = c[1]; Value T5_69567 = c[2]; 
Value P15_69568 = ({ const Value t149991[] = {K_69565, T5_69567}; call(G.kit3_2317, undefined, t149991, uint32_t(2)); }); Value Q6_69569 = ({ const Value t149992[] = {K_69565, get(T5_69567, NM(114), SITE(101585)), get(T5_69567, NM(8), SITE(101586)), get(T5_69567, NM(265), SITE(101587)), get(T5_69567, NM(49), SITE(101588))}; call(G.pen4_2165, undefined, t149992, uint32_t(5)); }); Value W9_69570 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_69571 = listed({TX(7902), TX(7903), TX(7904), TX(2036), TX(7905), TX(7906), TX(7187), TX(7907), TX(7908), TX(7909)});
(void)({ const Value t149993 = P15_69568; ({ const Value t149994[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_69570}; invoke(t149993, NM(113), SITE(101589), t149994, uint32_t(5)); }); });
(void)({ const Value t149995 = P15_69568; ({ const Value t149996[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t149995, NM(275), SITE(101590), t149996, uint32_t(2)); }); });
(void)({ const Value t149997 = P15_69568; ({ const Value t149998[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_69570}; invoke(t149997, NM(275), SITE(101591), t149998, uint32_t(2)); }); });
{ double e_69572 = 0.0;
for (; (e_69572 < 6.0); (e_69572 = (e_69572 + 1.0))) {
{
double a2_69573 = ((-23.4) + (e_69572 * 8.0)); Value w_69574 = element(n3_69571, Jmod(num(({ Value t150000 = get(i_69566, NM(137), SITE(101592)); add(t150000, Value((e_69572 * 3.0))); })), 10.0));
(void)({ const Value t150001 = P15_69568; ({ const Value t150002[] = {Value(a2_69573), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t150003 = get(i_69566, NM(137), SITE(101593)); add(t150003, Value(e_69572)); }), made(SHAPE(460), {Value(0.85)})}; invoke(t150001, NM(284), SITE(101594), t150002, uint32_t(10)); }); });
(void)({ const Value t150004 = P15_69568; ({ const Value t150005[] = {Value((a2_69573 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t150004, NM(113), SITE(101595), t150005, uint32_t(5)); }); });
(void)({ const Value t150006[] = {K_69565, Q6_69569, w_69574, Value((a2_69573 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_69574, SITE(101596)))))), ({ Value t150008 = listed({get(G.NEON2_2162, NM(24), SITE(101597)), get(G.NEON2_2162, NM(1574), SITE(101598)), get(G.NEON2_2162, NM(1042), SITE(101599)), get(G.NEON2_2162, NM(957), SITE(101600)), get(G.NEON2_2162, NM(72), SITE(101601)), get(G.NEON2_2162, NM(358), SITE(101602))}); element(t150008, Jmod(num(({ double t150007 = e_69572; add(Value(t150007), get(i_69566, NM(137), SITE(101603))); })), 6.0)); })}; call(G.neonText_2168, undefined, t150006, uint32_t(7)); });
}
} }
(void)({ const Value t150009[] = {P15_69568, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2043, undefined, t150009, uint32_t(5)); });
(void)({ const Value t150010[] = {P15_69568, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2043, undefined, t150010, uint32_t(5)); });
(void)({ const Value t150011[] = {K_69565, i_69566, Value((num(get(i_69566, NM(139), SITE(101604))) - 1.0)), listed({listed({Value((-20.0)), TX(2131), ({ Value t150012 = G.PAINT_2327; element(t150012, Jmod(num(get(i_69566, NM(137), SITE(101605))), 7.0)); })}), listed({Value((-13.0)), TX(2038), ({ Value t150013 = G.PAINT_2327; element(t150013, Jmod(num(add(get(i_69566, NM(137), SITE(101606)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1614), ({ Value t150014 = G.PAINT_2327; element(t150014, Jmod(num(add(get(i_69566, NM(137), SITE(101607)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2132), ({ Value t150015 = G.PAINT_2327; element(t150015, Jmod(num(add(get(i_69566, NM(137), SITE(101608)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1278), TX(7910)})})}; call(G.cars2_2324, undefined, t150011, uint32_t(4)); });
(void)({ const Value t150016[] = {K_69565, i_69566, Value((num(get(i_69566, NM(139), SITE(101609))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(949), Value(1.0)})}), listed({Value(10.0), made(SHAPE(235), {Value((-1.0)), TX(654)})})})}; call(G.people3_2323, undefined, t150016, uint32_t(4)); });
return undefined;
}
// crowd 71275
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value q2_70398 = c[1]; Value T5_70399 = c[2]; 
double n3_70400 = (less(get(get(K_70397, NM(192), SITE(103006)), NM(224), SITE(103007)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_70397, NM(151), SITE(103008)), NM(134), SITE(103009)), Value(0.5), 1)) {
return ({ const Value t152237[] = {K_70397, q2_70398, Value(1.0), Value(6.0)}; call(G.walkers_2357, undefined, t152237, uint32_t(4)); });
}
(void)({ const Value t152238[] = {K_70397, q2_70398, Value(n3_70400), Value(5.0)}; call(G.walkers_2357, undefined, t152238, uint32_t(4)); });
return undefined;
}
// drillrig 71817
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70717 = c[0]; Value q2_70718 = c[1]; Value T5_70719 = c[2]; 
Value P15_70720 = f139(K_70717, T5_70719, undefined);
(void)({ const Value t153033 = T5_70719; ({ const Value t153034[] = {get(T5_70719, NM(7), SITE(103486)), get(T5_70719, NM(8), SITE(103487)), Value(4.0)}; invoke(t153033, NM(341), SITE(103488), t153034, uint32_t(3)); }); });
(void)({ const Value t153035 = P15_70720; ({ const Value t153036[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153035, NM(113), SITE(103489), t153036, uint32_t(5)); }); });
(void)({ const Value t153037 = P15_70720; ({ const Value t153038[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153037, NM(113), SITE(103490), t153038, uint32_t(5)); }); });
(void)({ const Value t153039 = P15_70720; ({ const Value t153040[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t153039, NM(113), SITE(103491), t153040, uint32_t(5)); }); });
(void)({ const Value t153041 = P15_70720; ({ const Value t153042[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t153041, NM(275), SITE(103492), t153042, uint32_t(2)); }); });
(void)({ const Value t153043 = P15_70720; ({ const Value t153044[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t153043, NM(286), SITE(103493), t153044, uint32_t(5)); }); });
(void)({ const Value t153045 = P15_70720; ({ const Value t153046[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t153045, NM(276), SITE(103494), t153046, uint32_t(3)); }); });
(void)({ const Value t153047 = P15_70720; ({ const Value t153048[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t153047, NM(287), SITE(103495), t153048, uint32_t(4)); }); });
if (truthy(({ const Value t153050 = ({ const Value t153049[] = {K_70717}; call(G.day7_2342, undefined, t153049, uint32_t(1)); }); !truthy(t153050) ? t153050 : Value(less(get(get(K_70717, NM(151), SITE(103496)), NM(520), SITE(103497)), Value(0.3), 0)); }))) {
{ double e_70721 = 0.0;
for (; (e_70721 < 5.0); (e_70721 = (e_70721 + 1.0))) {
{
Value u_70722 = ({ Value t153052 = get(K_70717, NM(154), SITE(103498)); f61(t153052, 0.3, e_70721, Value(5.0), undefined); });
(void)({ Value t153062 = get(K_70717, NM(160), SITE(103499)); Value t153063 = ({ const Value t153053 = P15_70720; ({ const Value t153054[] = {Value(((-2.9) - (num(u_70722) * 3.0)))}; invoke(t153053, NM(114), SITE(103500), t153054, uint32_t(1)); }); }); Value t153064 = ({ const Value t153055 = P15_70720; ({ const Value t153056[] = {Value((0.4 + (num(u_70722) * 1.6)))}; invoke(t153055, NM(271), SITE(103501), t153056, uint32_t(1)); }); }); double t153065 = ({ double t153057 = (0.5 + (1.4 * num(u_70722))); (t153057 * num(get(P15_70720, NM(265), SITE(103502)))); }); Value t153066 = ({ const Value t153058 = K_70717; ({ const Value t153059[] = {get(get(K_70717, NM(192), SITE(103503)), NM(303), SITE(103504)), ({ const Value t153060 = get(K_70717, NM(192), SITE(103505)); ({ const Value t153061[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t153060, NM(297), SITE(103506), t153061, uint32_t(1)); }); }), Value(0.6)}; invoke(t153058, NM(264), SITE(103507), t153059, uint32_t(3)); }); }); double t153067 = (0.3 * (1.0 - num(u_70722))); f69(t153062, t153063, t153064, t153065, t153066, Value(t153067), Value(e_70721)); });
}
} }
}
if (truthy(({ const Value t153068[] = {K_70717}; call(G.out5_2340, undefined, t153068, uint32_t(1)); }))) {
(void)({ const Value t153069[] = {K_70717, q2_70718, Value((-5.4)), made(SHAPE(1662), {Value(1.0), Value(4.0), TX(8008), TX(951)})}; call(G.one4_2343, undefined, t153069, uint32_t(4)); });
}
return undefined;
}
// ranger 71892
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_70760 = c[0]; Value q2_70761 = c[1]; Value T5_70762 = c[2]; 
(void)({ const Value t153159[] = {K_70760, q2_70761, Value((-4.6)), TX(2131), Value(4.9), TX(2172)}; call(G.lying2_2348, undefined, t153159, uint32_t(6)); });
(void)({ const Value t153160[] = {K_70760, q2_70761, Value(0.2), made(SHAPE(1762), {Value(1.0), Value(2.0), TX(8012), TX(8013), TX(8014), TX(951)})}; call(G.one4_2343, undefined, t153160, uint32_t(4)); });
{ double e_70763 = 0.0;
for (; (e_70763 < 4.0); (e_70763 = (e_70763 + 1.0))) {
(void)({ const Value t153162[] = {K_70760, q2_70761, Value((2.0 + (e_70763 * 0.9))), made(SHAPE(1735), {Value((-1.0)), Value((((e_70763 == 1.0) || (e_70763 == 3.0)) ? 0.7 : 1.0)), ((e_70763 == 2.0) ? TX(950) : ({ 0.0; undefined; }))}), Value((e_70763 + 1.0))}; call(G.one4_2343, undefined, t153162, uint32_t(5)); });
} }
return undefined;
}
// irontower 72376
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_71084 = c[0]; Value i_71085 = c[1]; Value T5_71086 = c[2]; 
Value P15_71087 = ({ const Value t153976[] = {K_71084, T5_71086}; call(G.kit4_2359, undefined, t153976, uint32_t(2)); }); Value d_71088 = get(get(K_71084, NM(192), SITE(104085)), NM(224), SITE(104086)); Value q2_71089 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_71090 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t153977 = P15_71087; ({ const Value t153978[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_71090}; invoke(t153977, NM(113), SITE(104087), t153978, uint32_t(5)); }); });
(void)({ const Value t153979 = P15_71087; ({ const Value t153980[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_71090}; invoke(t153979, NM(113), SITE(104088), t153980, uint32_t(5)); }); });
(void)({ const Value t153981 = P15_71087; ({ const Value t153982[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_71085, NM(137), SITE(104089))}; invoke(t153981, NM(284), SITE(104090), t153982, uint32_t(9)); }); });
(void)({ const Value t153983 = P15_71087; ({ const Value t153984[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t153985 = P15_71087; ({ const Value t153986[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t153985, NM(279), SITE(104091), t153986, uint32_t(1)); }); })}; invoke(t153983, NM(275), SITE(104092), t153984, uint32_t(2)); }); });
(void)({ const Value t153987 = P15_71087; ({ const Value t153988[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_71085, NM(137), SITE(104093)), Value(3.0))}; invoke(t153987, NM(284), SITE(104094), t153988, uint32_t(9)); }); });
(void)({ const Value t153989[] = {K_71084, P15_71087, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2364, undefined, t153989, uint32_t(5)); });
(void)({ const Value t153990 = P15_71087; ({ const Value t153991[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_71090}; invoke(t153990, NM(113), SITE(104095), t153991, uint32_t(5)); }); });
(void)({ const Value t153992 = P15_71087; ({ const Value t153993[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_71085, NM(137), SITE(104096)), Value(5.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t153992, NM(284), SITE(104097), t153993, uint32_t(10)); }); });

(void)f11446((-1.0), P15_71087, K_71084, i_71085, q2_71089);
(void)f11446(1.0, P15_71087, K_71084, i_71085, q2_71089);
(void)({ const Value t153994 = P15_71087; ({ const Value t153995[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_71089}; invoke(t153994, NM(113), SITE(104098), t153995, uint32_t(5)); }); });
(void)({ const Value t153996 = P15_71087; ({ const Value t153997[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_71089}; invoke(t153996, NM(113), SITE(104099), t153997, uint32_t(5)); }); });
{
Value o_71102 = ({ const Value t153998[] = {Value(14.0), Value(function(w11449, "", 1, {}, 2))}; call(G.ring_2368, undefined, t153998, uint32_t(2)); }); Value n3_71103 = ({ const Value t153999 = o_71102; ({ const Value t154000[] = {Value(function(w11450, "", 1, {}, 2))}; invoke(t153999, NM(16), SITE(104100), t154000, uint32_t(1)); }); });
(void)({ const Value t154001 = P15_71087; ({ const Value t154002[] = {({ Arr* t154003 = array(2); spread(t154003, o_71102); spread(t154003, ({ const Value t154005 = ({ const Value t154004 = n3_71103; invoke(t154004, NM(232), SITE(104101), nullptr, uint32_t(0)); }); invoke(t154005, NM(222), SITE(104102), nullptr, uint32_t(0)); })); Value{t154003}; }), ({ const Value t154006 = K_71084; ({ const Value t154007[] = {({ const Value t154008 = K_71084; ({ const Value t154009[] = {({ const Value t154010 = K_71084; ({ const Value t154011[] = {get(i_71085, NM(139), SITE(104103)), ({ const Value t154012 = get(K_71084, NM(192), SITE(104104)); ({ const Value t154013[] = {q2_71089}; invoke(t154012, NM(297), SITE(104105), t154013, uint32_t(1)); }); })}; invoke(t154010, NM(313), SITE(104106), t154011, uint32_t(2)); }); }), get(get(K_71084, NM(192), SITE(104107)), NM(79), SITE(104108)), Value(0.3)}; invoke(t154008, NM(264), SITE(104109), t154009, uint32_t(3)); }); }), Value(0.4)}; invoke(t154006, NM(263), SITE(104110), t154007, uint32_t(2)); }); }), Value(false)}; invoke(t154001, NM(275), SITE(104111), t154002, uint32_t(3)); }); });
(void)({ const Value t154014 = P15_71087; ({ const Value t154015[] = {o_71102, n3_71103, Value(18.0), q2_71089, Value(1.0)}; invoke(t154014, NM(286), SITE(104112), t154015, uint32_t(5)); }); });
}
(void)({ const Value t154016 = P15_71087; ({ const Value t154017[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_71089}; invoke(t154016, NM(113), SITE(104113), t154017, uint32_t(5)); }); });
(void)({ const Value t154018 = P15_71087; ({ const Value t154019[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_71089, Value(1.6)}; invoke(t154018, NM(276), SITE(104114), t154019, uint32_t(3)); }); });
(void)f11443(P15_71087, q2_71089);
if (less(d_71088, Value(0.02), 1)) {
{
(void)({ const Value t154020[] = {K_71084, P15_71087, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2364, undefined, t154020, uint32_t(5)); });
double u_71107 = (Jmod(num(get(K_71084, NM(154), SITE(104115))), 60.0) / 60.0);
{ double e_71108 = 0.0;
for (; (e_71108 < 34.0); (e_71108 = (e_71108 + 1.0))) {
{
double y_71109 = (160.0 * num(({ const Value t154022[] = {Value(e_71108), Value(3.0)}; call(G.hash_260, undefined, t154022, uint32_t(2)); }))); double v_71110 = std::sin(({ double t154025 = ({ Value t154024 = get(K_71084, NM(154), SITE(104116)); (num(t154024) * (2.0 + (2.0 * num(({ const Value t154023[] = {Value(e_71108), Value(5.0)}; call(G.hash_260, undefined, t154023, uint32_t(2)); }))))); }); (t154025 + (e_71108 * 2.1)); }));
if (((u_71107 < 0.5) && (v_71110 > 0.2))) {
(void)({ const Value t154026 = P15_71087; ({ const Value t154027[] = {Value(({ double t154029 = ((num(({ const Value t154028[] = {Value(e_71108), Value(4.0)}; call(G.hash_260, undefined, t154028, uint32_t(2)); })) - 0.5) * 2.0); (t154029 * num(f11445(y_71109))); })), Value(y_71109), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t154032 = ((v_71110 - 0.2) * num(({ const Value t154030[] = {Value(u_71107), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t154030, uint32_t(3)); }))); (t154032 * (1.0 - num(({ const Value t154031[] = {Value(u_71107), Value(0.42), Value(0.5)}; call(G.ease_259, undefined, t154031, uint32_t(3)); })))); }))}; invoke(t154026, NM(287), SITE(104117), t154027, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t154033 = P15_71087; ({ const Value t154034[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t154033, NM(287), SITE(104118), t154034, uint32_t(5)); }); });
(void)({ const Value t154035 = P15_71087; ({ const Value t154036[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t154035, NM(289), SITE(104119), t154036, uint32_t(5)); }); });
}
}
(void)({ const Value t154037 = P15_71087; ({ const Value t154038[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_71090}; invoke(t154037, NM(113), SITE(104120), t154038, uint32_t(5)); }); });
(void)({ const Value t154039 = P15_71087; ({ const Value t154040[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_71090}; invoke(t154039, NM(113), SITE(104121), t154040, uint32_t(5)); }); });
(void)({ const Value t154041 = P15_71087; ({ const Value t154042[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_71090}; invoke(t154041, NM(113), SITE(104122), t154042, uint32_t(5)); }); });
(void)({ const Value t154043 = P15_71087; ({ const Value t154044[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_71090, Value(false)}; invoke(t154043, NM(275), SITE(104123), t154044, uint32_t(3)); }); });
(void)({ const Value t154045 = P15_71087; ({ const Value t154046[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t154045, NM(113), SITE(104124), t154046, uint32_t(5)); }); });
(void)({ const Value t154047[] = {K_71084, P15_71087, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t154047, uint32_t(5)); });
for (Walk t154048(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t154048.next();) { Value a2_71111 = t154048.now();
(void)({ const Value t154049[] = {P15_71087, a2_71111, Value(0.0), Value(10.0), Value(double(i32(num(a2_71111)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154049, uint32_t(5)); });
}
return undefined;
}
// rimlodge 72654
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_71266 = c[0]; Value i_71267 = c[1]; Value T5_71268 = c[2]; 
Value P15_71269 = ({ const Value t154542[] = {K_71266, ({ const Value t154543[] = {K_71266, i_71267, T5_71268}; call(G.atRoad_2361, undefined, t154543, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154542, uint32_t(2)); }); Value log_71270 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_71271 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_71272 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11471((-24.0), 19.0, 2.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)f11471(6.0, 19.0, 2.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)f11471((-6.0), 13.0, 3.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)({ const Value t154544 = P15_71269; ({ const Value t154545[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_71270}; invoke(t154544, NM(275), SITE(104408), t154545, uint32_t(2)); }); });
(void)({ const Value t154546 = P15_71269; ({ const Value t154547[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t154548 = P15_71269; ({ const Value t154549[] = {rf_71272}; invoke(t154548, NM(279), SITE(104409), t154549, uint32_t(1)); }); })}; invoke(t154546, NM(275), SITE(104410), t154547, uint32_t(2)); }); });
(void)({ const Value t154550 = P15_71269; ({ const Value t154551[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_71271}; invoke(t154550, NM(113), SITE(104411), t154551, uint32_t(5)); }); });
(void)({ const Value t154552 = P15_71269; ({ const Value t154553[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_71271}; invoke(t154552, NM(113), SITE(104412), t154553, uint32_t(5)); }); });
(void)({ const Value t154554 = P15_71269; ({ const Value t154555[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t154556 = P15_71269; ({ const Value t154557[] = {rf_71272}; invoke(t154556, NM(279), SITE(104413), t154557, uint32_t(1)); }); })}; invoke(t154554, NM(275), SITE(104414), t154555, uint32_t(2)); }); });
for (Walk t154558(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t154558.next();) { Value a2_71281 = t154558.now();
(void)({ const Value t154559 = P15_71269; ({ const Value t154560[] = {Value((num(a2_71281) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_71270, Value(false)}; invoke(t154559, NM(113), SITE(104415), t154560, uint32_t(6)); }); });
}
(void)({ const Value t154561 = P15_71269; ({ const Value t154562[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t154561, NM(113), SITE(104416), t154562, uint32_t(5)); }); });
(void)({ const Value t154563 = P15_71269; ({ const Value t154564[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_460, Value(0.3)}; invoke(t154563, NM(289), SITE(104417), t154564, uint32_t(5)); }); });
(void)({ const Value t154565 = P15_71269; ({ const Value t154566[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t154565, NM(290), SITE(104418), t154566, uint32_t(7)); }); });
if (less(({ const Value t154567[] = {K_71266}; call(G.doyOf_468, undefined, t154567, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_71282 = 0.0;
for (; (e_71282 < 30.0); (e_71282 = (e_71282 + 1.0))) {
(void)({ const Value t154569 = P15_71269; ({ const Value t154570[] = {Value(((-24.0) + (e_71282 * 1.7))), Value(8.2), Value(1.8), ({ Value t154571 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t154571, Jmod(e_71282, 3.0)); }), Value(0.9)}; invoke(t154569, NM(287), SITE(104419), t154570, uint32_t(5)); }); });
} }
}
(void)({ const Value t154572 = P15_71269; ({ const Value t154573[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(123), Value(1.0)}; invoke(t154572, NM(291), SITE(104420), t154573, uint32_t(5)); }); });
(void)({ const Value t154574[] = {K_71266, i_71267, Value((num(get(i_71267, NM(139), SITE(104421))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(3.4), made(SHAPE(235), {Value((-1.0)), TX(949)})}), listed({Value(10.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2362, undefined, t154574, uint32_t(4)); });
(void)({ const Value t154575[] = {K_71266, i_71267, Value((num(get(i_71267, NM(139), SITE(104422))) - 0.6)), listed({listed({Value((-17.0)), TX(2075), TX(691), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2131), TX(7561)})})}; call(G.cars3_2363, undefined, t154575, uint32_t(4)); });
return undefined;
}
// snow 73068
Value w11494(const Call& c) { (void)c;     Value d_71394 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_71394) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// grow3 73634
Value f11539(double x_71627, double y_71628, double a2_71629, double r_71630, double deep4_71631, Value W9_71624, Value L3_71623, Value s2_71621) { Globals& G = *now_; 
double X_71632 = (x_71627 + (std::sin(a2_71629) * r_71630)); double Y_71633 = (y_71628 + (std::cos(a2_71629) * r_71630));
(void)({ const Value t155096 = W9_71624; ({ const Value t155097[] = {({ const Value t155098[] = {Value(x_71627), Value(y_71628), Value(X_71632), Value(Y_71633), Value((0.012 + (0.009 * deep4_71631))), Value((0.009 + (0.007 * deep4_71631)))}; call(G.stick2_2394, undefined, t155098, uint32_t(6)); })}; invoke(t155096, NM(2), SITE(104663), t155097, uint32_t(1)); }); });
if (truthy(deep4_71631)) {
for (Walk t155099(listed({Value((-1.0)), Value(1.0)})); t155099.next();) { Value d_71634 = t155099.now();
(void)f11539(X_71632, Y_71633, ((a2_71629 * 0.8) + (num(d_71634) * (0.34 + (0.12 * num(f11538(lengthOf(W9_71624, SITE(104664)), s2_71621)))))), (r_71630 * 0.74), (deep4_71631 - 1.0), W9_71624, L3_71623, s2_71621);
}
} else {
{ double e_71635 = 0.0;
for (; (e_71635 < 7.0); (e_71635 = (e_71635 + 1.0))) {
{
double q2_71636 = ((-1.6) + ((3.2 * e_71635) / 6.0));
(void)({ const Value t155101 = L3_71623; ({ const Value t155102[] = {listed({listed({Value((X_71632 - 0.012)), Value(Y_71633)}), listed({Value((X_71632 + (std::sin(q2_71636) * 0.1))), Value((Y_71633 + (std::cos(q2_71636) * 0.09)))}), listed({Value((X_71632 + 0.012)), Value(Y_71633)})})}; invoke(t155101, NM(2), SITE(104665), t155102, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// gnus 74007
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_71803 = c[0]; Value q2_71804 = c[1]; Value T5_71805 = c[2]; 
(void)({ Value t155345 = (less(({ const Value t155342 = T5_71805; ({ const Value t155343[] = {Value(2.0)}; invoke(t155342, NM(158), SITE(104775), t155343, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8088), TX(8088), TX(1672)}) : TX(8088)); f2758(K_71803, q2_71804, T5_71805, t155345, ({ const Value t155344[] = {T5_71805, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2437, undefined, t155344, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// pumpkids 74314
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_72075 = c[0]; Value q2_72076 = c[1]; Value T5_72077 = c[2]; 
Value P15_72078 = ({ const Value t156016[] = {K_72075, q2_72076, T5_72077}; call(G.straight2_2436, undefined, t156016, uint32_t(3)); }); Value iron_72079 = ({ const Value t156017 = T5_72077; ({ const Value t156018[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t156017, NM(182), SITE(105185), t156018, uint32_t(1)); }); }); double a2_72080 = (std::sin((num(get(K_72075, NM(154), SITE(105186))) * 3.0)) * 0.3);
(void)({ const Value t156019 = P15_72078; ({ const Value t156020[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t156021 = T5_72077; ({ const Value t156022[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t156021, NM(182), SITE(105187), t156022, uint32_t(1)); }); })}; invoke(t156019, NM(113), SITE(105188), t156020, uint32_t(5)); }); });
(void)({ const Value t156023 = P15_72078; ({ const Value t156024[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_72079}; invoke(t156023, NM(113), SITE(105189), t156024, uint32_t(5)); }); });
(void)({ const Value t156025 = P15_72078; ({ const Value t156026[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_72080))})})}), iron_72079, Value(Jmax(1.8, (0.08 * num(get(P15_72078, NM(265), SITE(105190))))))}; invoke(t156025, NM(276), SITE(105191), t156026, uint32_t(3)); }); });
if (less(get(get(K_72075, NM(192), SITE(105192)), NM(293), SITE(105193)), Value(0.2), 1)) {
(void)({ const Value t156027 = P15_72078; ({ const Value t156028[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t156029 = K_72075; ({ const Value t156030[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t156029, NM(263), SITE(105194), t156030, uint32_t(2)); }); }), Value(1.4)}; invoke(t156027, NM(276), SITE(105195), t156028, uint32_t(3)); }); });
}
(void)({ const Value t156031[] = {P15_72078, ({ const Value t156032 = T5_72077; ({ const Value t156033[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156032, NM(182), SITE(105196), t156033, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2442, undefined, t156031, uint32_t(3)); });
(void)({ const Value t156034 = P15_72078; ({ const Value t156035[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t156036 = T5_72077; ({ const Value t156037[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156036, NM(182), SITE(105197), t156037, uint32_t(1)); }); })}; invoke(t156034, NM(275), SITE(105198), t156035, uint32_t(2)); }); });
(void)({ const Value t156038 = K_72075; ({ const Value t156039[] = {Value((num(get(q2_72076, NM(78), SITE(105199))) - 1.25)), get(q2_72076, NM(139), SITE(105200)), ({ Obj* t156040 = object(4); copyInto(t156040, ({ const Value t156041 = K_72075; ({ const Value t156042[] = {get(q2_72076, NM(141), SITE(105201))}; invoke(t156041, NM(379), SITE(105202), t156042, uint32_t(1)); }); })); t156040->put(NM(164), Value(0.74)); t156040->put(NM(144), TX(951)); t156040->put(NM(145), Value(1.0)); Value{t156040}; })}; invoke(t156038, NM(157), SITE(105203), t156039, uint32_t(3)); }); });
{ double j_72081 = 0.0;
for (; ({ double t156045 = j_72081; less(Value(t156045), ({ const Value t156044[] = {T5_72077, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t156044, uint32_t(4)); }), 0); }); (j_72081 = (j_72081 + 1.0))) {
(void)({ const Value t156046 = K_72075; ({ const Value t156047[] = {({ Value t156048 = add(get(q2_72076, NM(78), SITE(105204)), Value(1.5)); add(t156048, Value((j_72081 * 0.8))); }), ({ Value t156049 = get(q2_72076, NM(139), SITE(105205)); add(t156049, Value((0.2 * j_72081))); }), ({ Obj* t156050 = object(4); copyInto(t156050, ({ const Value t156051 = K_72075; ({ const Value t156052[] = {add(({ Value t156053 = get(q2_72076, NM(141), SITE(105206)); add(t156053, Value(j_72081)); }), Value(1.0))}; invoke(t156051, NM(379), SITE(105207), t156052, uint32_t(1)); }); })); t156050->put(NM(164), Value((0.6 + (0.2 * num(({ const Value t156054 = T5_72077; ({ const Value t156055[] = {Value((9.0 + j_72081))}; invoke(t156054, NM(158), SITE(105208), t156055, uint32_t(1)); }); })))))); t156050->put(NM(144), ((j_72081 == 1.0) ? TX(1291) : TX(70))); t156050->put(NM(145), Value((-1.0))); Value{t156050}; })}; invoke(t156046, NM(157), SITE(105209), t156047, uint32_t(3)); }); });
} }
return undefined;
}
// function 76019
Value w11823(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72928 = c.fn->held_()[0];   
{ double e_72931 = 0.0;
for (; (e_72931 < 6.0); (e_72931 = (e_72931 + 1.0))) {
(void)({ double t158678 = ((-1.4) + (e_72931 * 0.56)); Value t158679 = ((Jmod(e_72931, 3.0) == 2.0) ? G.ONION_2485 : ((e_72931 == 4.0) ? G.GREEN3_2487 : G.TOMATO_2484)); f2822(S37_72928, t158678, 0.68, 0.46, 0.32, t158679, 3.0, (e_72931 * 9.0)); });
} }
{ double e_72932 = 0.0;
for (; (e_72932 < 4.0); (e_72932 = (e_72932 + 1.0))) {
{
(void)({ double t158683 = ((-1.35) + (e_72932 * 0.72)); f2824(S37_72928, t158683, 0.0, 0.52, 0.36, ({ Value t158682 = G.PLASTIC_2476; element(t158682, Jmod(double(i32(num(({ double t158681 = e_72932; add(Value(t158681), get(S37_72928, NM(141), SITE(106970))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t158684 = ((-1.35) + (e_72932 * 0.72)); Value t158685 = (truthy(double(i32(e_72932) & i32(1.0))) ? G.TOMATO_2484 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2822(S37_72928, t158684, 0.35, 0.46, 0.18, t158685, 3.0, ((e_72932 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// netmenders 78702
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_74391 = c[0]; Value q2_74392 = c[1]; Value T5_74393 = c[2]; 
Value P15_74394 = ({ const Value t162677[] = {K_74391, get(T5_74393, NM(7), SITE(109510)), get(T5_74393, NM(8), SITE(109511)), get(T5_74393, NM(265), SITE(109512)), get(T5_74393, NM(269), SITE(109513))}; call(G.pen5_2513, undefined, t162677, uint32_t(5)); });
(void)({ const Value t162678 = P15_74394; ({ const Value t162679[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t162680 = T5_74393; ({ const Value t162681[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t162680, NM(182), SITE(109514), t162681, uint32_t(1)); }); })}; invoke(t162678, NM(513), SITE(109515), t162679, uint32_t(2)); }); });
if (less(get(T5_74393, NM(265), SITE(109516)), Value(3.0), 1)) {
{
Value l_74395 = Value(array());
{ double e_74399 = 1.0;
for (; (e_74399 < 14.0); (e_74399 = (e_74399 + 1.0))) {
{
double a2_74400 = ((-1.6) + (e_74399 * 0.243)); Value b_74401 = ({ const Value t162683[] = {Value((a2_74400 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162683, uint32_t(3)); }); Value d_74402 = ({ const Value t162684[] = {Value((a2_74400 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162684, uint32_t(3)); });
(void)({ const Value t162685 = l_74395; ({ const Value t162686[] = {listed({listed({Value(a2_74400), Value(0.1)}), listed({Value((num(add(Value(a2_74400), b_74401)) / 2.0)), Value(Jmin(f12055((num(add(Value(a2_74400), b_74401)) / 2.0)), 0.55))})}), listed({listed({Value(a2_74400), Value(0.1)}), listed({Value((num(add(Value(a2_74400), d_74402)) / 2.0)), Value(Jmin(f12055((num(add(Value(a2_74400), d_74402)) / 2.0)), 0.55))})})}; invoke(t162685, NM(2), SITE(109517), t162686, uint32_t(2)); }); });
}
} }
(void)({ const Value t162687 = P15_74394; ({ const Value t162688[] = {l_74395, ({ const Value t162689 = K_74391; ({ const Value t162690[] = {G.BLACK11_2505, Value(0.22)}; invoke(t162689, NM(263), SITE(109518), t162690, uint32_t(2)); }); }), Value(0.6)}; invoke(t162687, NM(276), SITE(109519), t162688, uint32_t(3)); }); });
}
}
for (Walk t162691(listed({Value((-2.2)), Value(2.3)})); t162691.next();) { Value a2_74403 = t162691.now();
(void)({ const Value t162692[] = {K_74391, add(get(q2_74392, NM(78), SITE(109520)), a2_74403), get(q2_74392, NM(139), SITE(109521)), ({ Value t162693 = get(q2_74392, NM(141), SITE(109522)); add(t162693, Value((less(a2_74403, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(1197), Value((less(a2_74403, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2562, undefined, t162692, uint32_t(5)); });
}
return undefined;
}
// function 80004
Value w12111(const Call& c) { (void)c;   const double a2_74748 = num(c.fn->held_()[0]);  Value q2_74749 = c[0]; 
return listed({listed({add(Value(a2_74748), q2_74749), Value(3.9)}), listed({add(Value(a2_74748), q2_74749), Value(5.6)})});
}
// function 80984
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75470 = c.fn->held_()[0]; const double G17_75472 = num(c.fn->held_()[1]);  Value j_75475 = c[0]; 
return listed({Value((num(({ Value t165735 = add(j_75475, Value(0.5)); add(t165735, Value((0.3 * (num(({ const Value t165734[] = {sd_75470, Value(2511.0), j_75475}; call(G.hash_260, undefined, t165734, uint32_t(3)); })) - 0.5)))); })) * G17_75472)), Value((2500.0 + (1300.0 * num(({ const Value t165736[] = {sd_75470, Value(2512.0), j_75475}; call(G.hash_260, undefined, t165736, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t165737[] = {sd_75470, Value(2513.0), j_75475}; call(G.hash_260, undefined, t165737, uint32_t(3)); })))))});
}
// fishercots 81485
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value K_75570 = c[0]; Value i_75571 = c[1]; Value T5_75572 = c[2]; 
const Value t165919 = T5_75572; needObject(t165919); Value r_75573 = get(t165919, NM(158), SITE(111437)); Value P15_75574 = ({ const Value t165920[] = {K_75570, T5_75572, ({ const Value t165921[] = {T5_75572}; call(G.flip_2630, undefined, t165921, uint32_t(1)); })}; call(G.P02_2627, undefined, t165920, uint32_t(3)); }); Value w_75575 = ({ const Value t165922 = T5_75572; ({ const Value t165923[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165922, NM(270), SITE(111438), t165923, uint32_t(1)); }); }); Value th2_75576 = ({ const Value t165924 = T5_75572; ({ const Value t165925[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t165924, NM(270), SITE(111439), t165925, uint32_t(1)); }); });
{ double e_75577 = 0.0;
for (; (e_75577 < 5.0); (e_75577 = (e_75577 + 1.0))) {
{
double a2_75578 = ({ double t165928 = ((-26.0) + (e_75577 * 10.4)); (t165928 + (2.0 * num(({ const Value t165927[] = {Value(e_75577)}; call(r_75573, undefined, t165927, uint32_t(1)); })))); }); double ww_75579 = (7.0 + (2.0 * num(({ const Value t165929[] = {Value((e_75577 + 10.0))}; call(r_75573, undefined, t165929, uint32_t(1)); }))));
(void)({ const Value t165930 = P15_75574; ({ const Value t165931[] = {Value(a2_75578), Value(0.0), Value(ww_75579), Value(2.5), w_75575}; invoke(t165930, NM(113), SITE(111440), t165931, uint32_t(5)); }); });
(void)({ const Value t165932 = P15_75574; ({ const Value t165933[] = {listed({listed({Value((a2_75578 - 0.5)), Value(2.4)}), listed({Value((a2_75578 + 0.2)), Value(4.9)}), listed({Value(((a2_75578 + ww_75579) - 0.2)), Value(4.9)}), listed({Value(((a2_75578 + ww_75579) + 0.5)), Value(2.4)})}), th2_75576}; invoke(t165932, NM(275), SITE(111441), t165933, uint32_t(2)); }); });
(void)({ const Value t165934 = P15_75574; ({ const Value t165935[] = {Value((a2_75578 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_75575}; invoke(t165934, NM(113), SITE(111442), t165935, uint32_t(5)); }); });
(void)({ const Value t165936 = P15_75574; ({ const Value t165937[] = {Value((a2_75578 + (ww_75579 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165938 = T5_75572; ({ const Value t165939[] = {({ Value t165941 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t165941, double(i32((num(({ const Value t165940[] = {Value((e_75577 + 20.0))}; call(r_75573, undefined, t165940, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t165938, NM(270), SITE(111443), t165939, uint32_t(1)); }); })}; invoke(t165936, NM(113), SITE(111444), t165937, uint32_t(5)); }); });
(void)({ const Value t165942 = P15_75574; ({ const Value t165943[] = {Value((a2_75578 + (ww_75579 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165944[] = {K_75570, ({ const Value t165945[] = {Value((e_75577 + 30.0))}; call(r_75573, undefined, t165945, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t165944, uint32_t(3)); })}; invoke(t165942, NM(113), SITE(111445), t165943, uint32_t(5)); }); });
(void)({ const Value t165946 = P15_75574; ({ const Value t165947[] = {Value((a2_75578 + (ww_75579 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165948[] = {K_75570, ({ const Value t165949[] = {Value((e_75577 + 40.0))}; call(r_75573, undefined, t165949, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t165948, uint32_t(3)); })}; invoke(t165946, NM(113), SITE(111446), t165947, uint32_t(5)); }); });
}
} }
{ double e_75580 = 0.0;
for (; (e_75580 < 3.0); (e_75580 = (e_75580 + 1.0))) {
{
Value Q6_75581 = ({ const Value t165951[] = {K_75570, ({ const Value t165952 = K_75570; ({ const Value t165953[] = {Value(({ double t165954 = (num(get(i_75571, NM(78), SITE(111447))) - 14.0); (t165954 + (e_75580 * 13.0)); })), Value((num(get(i_75571, NM(139), SITE(111448))) - 4.0))}; invoke(t165952, NM(323), SITE(111449), t165953, uint32_t(2)); }); }), add(({ const Value t165955 = K_75570; ({ const Value t165956[] = {({ const Value t165957 = get(K_75570, NM(79), SITE(111450)); ({ const Value t165958[] = {Value(({ double t165959 = (num(get(i_75571, NM(78), SITE(111451))) - 14.0); (t165959 + (e_75580 * 13.0)); })), Value((num(get(i_75571, NM(139), SITE(111452))) - 4.0))}; invoke(t165957, NM(54), SITE(111453), t165958, uint32_t(2)); }); }), Value((num(get(i_75571, NM(139), SITE(111454))) - 4.0))}; invoke(t165955, NM(324), SITE(111455), t165956, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165961 = get(K_75570, NM(202), SITE(111456)); (num(t165961) / num(({ double t165960 = (num(get(i_75571, NM(139), SITE(111457))) - 4.0); add(Value(t165960), get(K_75570, NM(314), SITE(111458))); }))); })), get(T5_75572, NM(49), SITE(111459)), Value((truthy(double(i32(e_75580) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t165951, uint32_t(6)); });
(void)({ const Value t165962[] = {K_75570, Q6_75581, Value(0.0), Value(5.4), ({ const Value t165963 = T5_75572; ({ const Value t165964[] = {({ Value t165965 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t165965, e_75580); })}; invoke(t165963, NM(270), SITE(111460), t165964, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t165962, uint32_t(5)); });
(void)({ const Value t165966 = Q6_75581; ({ const Value t165967[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_75575, Value(1.3)}; invoke(t165966, NM(276), SITE(111461), t165967, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82021
Value w12273(const Call& c) { (void)c;     Value a2_75973 = c[0]; 
return listed({a2_75973, Value(4.0)});
}
// function 83754
Value w12391(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76441 = c.fn->held_()[0];   
(void)({ const Value t168262 = S37_76441; ({ const Value t168263[] = {Value((-2.5)), made(SHAPE(1827), {Value(0.1), TX(951), Value(1.0), Value(1.0)})}; invoke(t168262, NM(157), SITE(112811), t168263, uint32_t(2)); }); });
(void)({ const Value t168264[] = {S37_76441, Value(0.9), Value(0.0)}; call(G.table7_2697, undefined, t168264, uint32_t(3)); });
(void)({ const Value t168265[] = {S37_76441, Value(2.6), Value(1.0)}; call(G.table7_2697, undefined, t168265, uint32_t(3)); });
return undefined;
}
// function 83782
Value w12395(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76451 = c.fn->held_()[0]; const Value K_76454 = c.fn->held_()[1];   
{ double e_76455 = 0.0;
for (; (e_76455 < 5.0); (e_76455 = (e_76455 + 1.0))) {
{
double x_76456 = ((-1.55) + (e_76455 * 0.7));
(void)f2824(S37_76451, x_76456, 0.04, 0.64, 0.16, undefined);
(void)({ double t168306 = (0.24 + (0.14 * num(({ const Value t168302 = S37_76451; ({ const Value t168303[] = {Value((20.0 + e_76455))}; invoke(t168302, NM(158), SITE(112826), t168303, uint32_t(1)); }); })))); Value t168307 = ({ Value t168305 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t168305, Jmod(double(i32(num(({ double t168304 = e_76455; add(Value(t168304), get(S37_76451, NM(141), SITE(112827))); }))) & i32(31.0)), 5.0)); }); f2822(S37_76451, x_76456, 0.18, 0.56, t168306, t168307, 5.0, (e_76455 * 7.0)); });
}
} }
(void)({ const Value t168308[] = {K_76454, add(get(S37_76451, NM(114), SITE(112828)), Value(2.2)), add(get(S37_76451, NM(139), SITE(112829)), Value(0.2)), Value(double(i32(num(get(S37_76451, NM(141), SITE(112830)))) & i32(4095.0))), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}; call(G.farmer_2562, undefined, t168308, uint32_t(5)); });
return undefined;
}
// clouds 84228
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value X_76723 = c[0]; Value z_76724 = c[1]; Value base10_76725 = c[2]; Value k_76726 = c[3]; Value sd_76727 = c[4]; 
Value n3_76728 = ({ const Value t169004[] = {sd_76727, k_76726, X_76723, Value(((num(z_76724) * 0.42) + 230.0)), Value(((num(z_76724) * 0.15) + 70.0)), Value(((num(z_76724) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t169004, uint32_t(6)); }); double off3_76729 = Jmax(0.0, (num(z_76724) - 38.0)); Value open11_76730 = ({ const Value t169005[] = {z_76724, Value(function(w12468, "", 1, {sd_76727, X_76723}, 2))}; call(G.softly_2732, undefined, t169005, uint32_t(2)); }); Value r_76731 = ({ const Value t169006[] = {sd_76727, add(k_76726, Value(100.0)), X_76723, Value(((num(z_76724) * 0.28) + 700.0))}; call(G.ridge5_2727, undefined, t169006, uint32_t(4)); });
if (less(z_76724, Value(60.0), 0)) {
return Value((num(base10_76725) - ((off3_76729 * 0.5) * num(open11_76730))));
}
Value hill2_76732 = ({ Value t169007 = add(base10_76725, Value(((Jmin(off3_76729, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_76728)))))); add(t169007, Value((Jmax(0.0, (num(z_76724) - 2200.0)) * 0.02))); }); double cape2_76733 = (num(({ const Value t169008[] = {sd_76727, add(k_76726, Value(200.0)), Value((num(X_76723) / ((num(z_76724) * 0.5) + 800.0)))}; call(G.noise_261, undefined, t169008, uint32_t(3)); })) - 0.06); Value out10_76734 = (less(z_76724, Value(2000.0), 0) ? Value(({ Value t169010 = ({ const Value t169009[] = {Value(20.0), z_76724}; call(G.deep2_2731, undefined, t169009, uint32_t(2)); }); Jmax(num(t169010), (num(base10_76725) - (off3_76729 * (0.62 + (0.35 * num(n3_76728)))))); })) : ((cape2_76733 > 0.0) ? Value(({ double t169011 = ((1.0 - std::exp(((-cape2_76733) * 4.2))) * (less(z_76724, Value(20000.0), 1) ? 900.0 : 620.0)); (t169011 * (0.55 + (0.6 * num(r_76731)))); })) : ({ const Value t169012[] = {Value(25.0), z_76724}; call(G.deep2_2731, undefined, t169012, uint32_t(2)); })));
return ({ const Value t169013[] = {hill2_76732, out10_76734, open11_76730}; call(G.mix3_257, undefined, t169013, uint32_t(3)); });
}
// skater 86671
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77706 = c[0]; Value q2_77707 = c[1]; Value T5_77708 = c[2]; 
const Value t171793 = T5_77708; needObject(t171793); Value r_77709 = get(t171793, NM(158), SITE(114830)); Value m3_77710 = get(t171793, NM(265), SITE(114831)); const Value t171797 = listOf(({ const Value t171794[] = {({ Value t171796 = get(K_77706, NM(154), SITE(114832)); add(t171796, Value((num(({ const Value t171795[] = {Value(2.0)}; call(r_77709, undefined, t171795, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2791, undefined, t171794, uint32_t(3)); })); Value at15_77711 = element(t171797, 0.0); Value dir_77712 = element(t171797, 1.0); Value X_77713 = add(get(q2_77707, NM(78), SITE(114833)), at15_77711); const Value t171799 = listOf(({ const Value t171798[] = {K_77706, X_77713, get(q2_77707, NM(139), SITE(114834))}; call(G.foot4_2560, undefined, t171798, uint32_t(3)); })); Value x_77714 = element(t171799, 0.0); Value y_77715 = element(t171799, 1.0); Value P15_77716 = ({ const Value t171800[] = {K_77706, x_77714, y_77715, m3_77710, get(T5_77708, NM(269), SITE(114835)), dir_77712}; call(G.pen5_2513, undefined, t171800, uint32_t(6)); }); double s2_77717 = std::sin(num(({ double t171801 = (num(get(K_77706, NM(154), SITE(114836))) * 3.4); add(Value(t171801), get(q2_77707, NM(141), SITE(114837))); }))); double k_77718 = double(i32(double(u32(num(get(q2_77707, NM(141), SITE(114838)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_77719 = (Jmax(0.0, s2_77717) * 0.1);
if ((less(x_77714, Value((num(get(get(K_77706, NM(113), SITE(114839)), NM(7), SITE(114840))) - 40.0)), 0) || less(x_77714, add(get(K_77706, NM(327), SITE(114841)), Value(40.0)), 1))) {
return undefined;
}
Value F7_77720 = listed({listed({Value((0.12 + (0.3 * s2_77717))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_77717))), Value(up6_77719)})});
(void)({ const Value t171802[] = {K_77706, X_77713, get(q2_77707, NM(139), SITE(114842)), Value(k_77718), made(SHAPE(1876), {dir_77712, Value(0.0), Value(1.0), element(listed({TX(8465), TX(8466), TX(8467), TX(8207), TX(8468), TX(8469), TX(8466), TX(8470)}), k_77718), TX(8471), TX(6749), Value(4.0), (truthy(double(i32(k_77718) & i32(1.0))) ? TX(2172) : TX(8471)), Value(0.1), made(SHAPE(1478), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_77717))), Value(((-0.34) + (0.1 * std::fabs(s2_77717))))}), listed({Value((0.06 + (0.3 * s2_77717))), Value(((-0.36) + (0.1 * std::fabs(s2_77717))))}), F7_77720})})}; call(G.swim_2765, undefined, t171802, uint32_t(5)); });
for (Walk t171803(F7_77720); t171803.next();) { const Value t171804 = listOf(t171803.now()); Value a2_77721 = element(t171804, 0.0); Value b_77722 = element(t171804, 1.0);
{
(void)({ const Value t171805 = P15_77716; ({ const Value t171806[] = {Value((num(a2_77721) - 0.07)), add(Value(0.05), b_77722), Value(0.26), Value(0.05), ({ const Value t171807 = T5_77708; ({ const Value t171808[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t171807, NM(182), SITE(114843), t171808, uint32_t(1)); }); })}; invoke(t171805, NM(113), SITE(114844), t171806, uint32_t(5)); }); });
for (Walk t171809(listed({Value(0.0), Value(0.13)})); t171809.next();) { Value w_77723 = t171809.now();
(void)({ const Value t171810 = P15_77716; ({ const Value t171811[] = {add(a2_77721, w_77723), add(Value(0.05), b_77722), Value(0.045), ({ const Value t171812 = T5_77708; ({ const Value t171813[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t171812, NM(182), SITE(114845), t171813, uint32_t(1)); }); }), Value(false)}; invoke(t171810, NM(262), SITE(114846), t171811, uint32_t(5)); }); });
}
}
}
return undefined;
}
// photographer 86735
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_77775 = c[0]; Value q2_77776 = c[1]; Value T5_77777 = c[2]; 
(void)({ const Value t171937 = K_77775; ({ const Value t171938[] = {Value((num(get(q2_77776, NM(78), SITE(114940))) - 2.6)), get(q2_77776, NM(139), SITE(114941)), ({ Obj* t171939 = object(3); copyInto(t171939, ({ const Value t171940 = K_77775; ({ const Value t171941[] = {get(q2_77776, NM(141), SITE(114942))}; invoke(t171940, NM(379), SITE(114943), t171941, uint32_t(1)); }); })); t171939->put(NM(58), TX(950)); t171939->put(NM(145), Value(1.0)); Value{t171939}; })}; invoke(t171937, NM(157), SITE(114944), t171938, uint32_t(3)); }); });
(void)({ const Value t171942 = K_77775; ({ const Value t171943[] = {add(get(q2_77776, NM(78), SITE(114945)), Value(1.6)), get(q2_77776, NM(139), SITE(114946)), ({ Obj* t171944 = object(6); copyInto(t171944, ({ const Value t171945 = K_77775; ({ const Value t171946[] = {add(get(q2_77776, NM(141), SITE(114947)), Value(3.0))}; invoke(t171945, NM(379), SITE(114948), t171946, uint32_t(1)); }); })); t171944->put(NM(92), TX(8477)); t171944->put(NM(98), TX(8477)); t171944->put(NM(144), TX(1291)); t171944->put(NM(154), Value((num(get(K_77775, NM(154), SITE(114949))) * 0.3))); t171944->put(NM(145), Value((-1.0))); Value{t171944}; })}; invoke(t171942, NM(157), SITE(114950), t171943, uint32_t(3)); }); });
Value P15_77778 = ({ const Value t171947[] = {K_77775, T5_77777}; call(G.small6_2759, undefined, t171947, uint32_t(2)); });
(void)({ const Value t171948 = P15_77778; ({ const Value t171949[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_77777, NM(269), SITE(114951)), Value(1.0)}; invoke(t171948, NM(276), SITE(114952), t171949, uint32_t(3)); }); });
(void)({ const Value t171950 = P15_77778; ({ const Value t171951[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t171952 = T5_77777; ({ const Value t171953[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171952, NM(182), SITE(114953), t171953, uint32_t(1)); }); })}; invoke(t171950, NM(275), SITE(114954), t171951, uint32_t(2)); }); });
return undefined;
}
// function 86744
Value w12644(const Call& c) { (void)c;   const Value K_77779 = c.fn->held_()[0]; const Value q2_77780 = c.fn->held_()[1];  Value X_77783 = c[0]; 
return ({ const Value t171965 = get(K_77779, NM(79), SITE(114968)); ({ const Value t171966[] = {X_77783, get(q2_77780, NM(139), SITE(114969))}; invoke(t171965, NM(54), SITE(114970), t171966, uint32_t(2)); }); });
}
// function 87543
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value i_78199 = c[0]; 
return listed({get(i_78199, NM(78), SITE(115776)), ({ Value t173148 = G.SHORES2_2837; element(t173148, get(i_78199, NM(116), SITE(115777))); })});
}
// harbour 87564
Value w12722(const Call& c) { Globals& G = *now_; (void)c;     Value X_78219 = c[0]; Value z_78220 = c[1]; Value base10_78221 = c[2]; Value k_78222 = c[3]; Value sd_78223 = c[4]; Value w_78224 = c[5]; Value land2_78225 = c[6]; 
(void)({ const Value t173179 = land2_78225; ({ const Value t173180[] = {X_78219, Value(1000000000.0), Value(0.0)}; invoke(t173179, NM(368), SITE(115779), t173180, uint32_t(3)); }); });
Value shore6_78226 = ({ const Value t173181[] = {land2_78225, X_78219, Value((num(({ const Value t173182[] = {sd_78223, X_78219}; call(G.SHORE_2518, undefined, t173182, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_2835, undefined, t173181, uint32_t(4)); }); Value n3_78227 = ({ const Value t173183[] = {sd_78223, k_78222, X_78219, z_78220}; call(G.roll3_2833, undefined, t173183, uint32_t(4)); });
if (less(z_78220, shore6_78226, 0)) {
return ({ Value t173188 = ({ const Value t173184[] = {Value((num(base10_78221) - 0.6)), ({ const Value t173185[] = {Value(Jmax(2.2, (num(base10_78221) - 3.0))), Value(1.0), ({ const Value t173186[] = {z_78220, Value(58.0), shore6_78226}; call(G.ease_259, undefined, t173186, uint32_t(3)); })}; call(G.mix3_257, undefined, t173185, uint32_t(3)); }), ({ const Value t173187[] = {z_78220, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t173187, uint32_t(3)); })}; call(G.mix3_257, undefined, t173184, uint32_t(3)); }); add(t173188, Value((0.2 * num(n3_78227)))); });
}
return Value(((less(z_78220, Value(2600.0), 1) && less(({ const Value t173189[] = {sd_78223, add(k_78222, Value(200.0)), Value((num(X_78219) / ((num(z_78220) * 0.3) + 700.0)))}; call(G.noise_261, undefined, t173189, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_78220))) : (-8.0)));
}
// gantries 88196
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K_78334 = c[0]; Value i_78335 = c[1]; Value T5_78336 = c[2]; 
Value P15_78337 = ({ const Value t173419[] = {K_78334, i_78335, T5_78336}; call(G.float_2760, undefined, t173419, uint32_t(3)); }); const Value t173420 = T5_78336; needObject(t173420); Value r_78338 = get(t173420, NM(158), SITE(115889)); Value mat5_78339 = get(t173420, NM(270), SITE(115890)); Value m3_78340 = get(t173420, NM(265), SITE(115891)); Value steel_78341 = ({ const Value t173421[] = {({ Value t173422 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t173422, Jmod(num(get(i_78335, NM(137), SITE(115892))), 3.0)); })}; call(mat5_78339, undefined, t173421, uint32_t(1)); });
(void)({ const Value t173423 = P15_78337; ({ const Value t173424[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t173425[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_78339, undefined, t173425, uint32_t(1)); })}; invoke(t173423, NM(113), SITE(115893), t173424, uint32_t(5)); }); });
{ double e_78343 = 0.0;
for (; (e_78343 < 46.0); (e_78343 = (e_78343 + 1.0))) {
{
double h4_78344 = (1.0 + double(i32((num(({ const Value t173427[] = {Value(e_78343)}; call(r_78338, undefined, t173427, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78345 = 0.0;
for (; (y_78345 < h4_78344); (y_78345 = (y_78345 + 1.0))) {
(void)({ const Value t173429 = P15_78337; ({ const Value t173430[] = {Value(((-186.0) + (e_78343 * 8.0))), Value((3.5 + (y_78345 * 2.7))), Value(7.4), Value(2.6), ({ const Value t173431[] = {({ Value t173434 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t173434, Jmod(num(({ double t173433 = ({ double t173432 = (e_78343 * 3.0); (t173432 + y_78345); }); add(Value(t173433), get(i_78335, NM(137), SITE(115894))); })), 5.0)); })}; call(mat5_78339, undefined, t173431, uint32_t(1)); }), Value(less(m3_78340, Value(1.2), 1))}; invoke(t173429, NM(113), SITE(115895), t173430, uint32_t(6)); }); });
} }
}
} }
Value S37_78342 = ({ const Value t173435[] = {K_78334, ({ const Value t173436 = K_78334; ({ const Value t173437[] = {Value((num(get(i_78335, NM(78), SITE(115896))) - 20.0)), Value((num(get(i_78335, NM(139), SITE(115897))) - 30.0))}; invoke(t173436, NM(323), SITE(115898), t173437, uint32_t(2)); }); }), ({ const Value t173438 = K_78334; ({ const Value t173439[] = {Value(0.0), Value((num(get(i_78335, NM(139), SITE(115899))) - 30.0))}; invoke(t173438, NM(324), SITE(115900), t173439, uint32_t(2)); }); }), Value(({ Value t173441 = get(K_78334, NM(202), SITE(115901)); (num(t173441) / num(({ double t173440 = (num(get(i_78335, NM(139), SITE(115902))) - 30.0); add(Value(t173440), get(K_78334, NM(314), SITE(115903))); }))); })), get(P15_78337, NM(269), SITE(115904))}; call(G.pen5_2513, undefined, t173435, uint32_t(5)); });
(void)({ const Value t173442 = S37_78342; ({ const Value t173443[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t173444[] = {({ const Value t173446 = ({ Value t173445 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t173445, double(i32(Jmod(num(get(i_78335, NM(137), SITE(115905))), 3.0)) ^ i32(1.0))); }); truthy(t173446) ? t173446 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_78339, undefined, t173444, uint32_t(1)); })}; invoke(t173442, NM(513), SITE(115906), t173443, uint32_t(2)); }); });
(void)({ const Value t173447 = S37_78342; ({ const Value t173448[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t173449[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_78339, undefined, t173449, uint32_t(1)); })}; invoke(t173447, NM(113), SITE(115907), t173448, uint32_t(5)); }); });
(void)({ const Value t173450[] = {K_78334, S37_78342, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_78335, NM(137), SITE(115908)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2831, undefined, t173450, uint32_t(12)); });
(void)({ const Value t173451 = S37_78342; ({ const Value t173452[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t173453[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_78339, undefined, t173453, uint32_t(1)); })}; invoke(t173451, NM(113), SITE(115909), t173452, uint32_t(5)); }); });
{ double e_78346 = 0.0;
for (; (e_78346 < 14.0); (e_78346 = (e_78346 + 1.0))) {
{
double h4_78347 = (2.0 + double(i32((num(({ const Value t173455[] = {Value((60.0 + e_78346))}; call(r_78338, undefined, t173455, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78348 = 0.0;
for (; (y_78348 < h4_78347); (y_78348 = (y_78348 + 1.0))) {
(void)({ const Value t173457 = S37_78342; ({ const Value t173458[] = {Value(((-80.0) + (e_78346 * 13.0))), Value((12.0 + (y_78348 * 2.7))), Value(12.4), Value(2.6), ({ const Value t173459[] = {({ Value t173462 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t173462, Jmod(num(({ double t173461 = ({ double t173460 = (e_78346 * 2.0); (t173460 + (y_78348 * 3.0)); }); add(Value(t173461), get(i_78335, NM(137), SITE(115910))); })), 5.0)); })}; call(mat5_78339, undefined, t173459, uint32_t(1)); }), Value(less(m3_78340, Value(1.2), 1))}; invoke(t173457, NM(113), SITE(115911), t173458, uint32_t(6)); }); });
} }
}
} }
for (Walk t173463(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t173463.next();) { Value a2_78349 = t173463.now();
{
bool up6_78350 = less(({ const Value t173464[] = {add(a2_78349, Value(200.0))}; call(r_78338, undefined, t173464, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t173465 = P15_78337; ({ const Value t173466[] = {listed({listed({listed({Value((num(a2_78349) - 8.0)), Value(3.0)}), listed({Value((num(a2_78349) - 8.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(3.0)}), listed({add(a2_78349, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_78349) - 8.0)), Value(22.0)}), listed({add(a2_78349, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_78349) - 8.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(62.0)})})}), steel_78341, Value(Jmax(1.4, (1.7 * num(m3_78340))))}; invoke(t173465, NM(276), SITE(115912), t173466, uint32_t(3)); }); });
(void)({ const Value t173467 = P15_78337; ({ const Value t173468[] = {(up6_78350 ? listed({listed({listed({Value((num(a2_78349) - 22.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(40.0)}), listed({add(a2_78349, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_78349) - 22.0)), Value(40.0)}), listed({add(a2_78349, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({Value((num(a2_78349) - 20.0)), Value(40.0)})})})), steel_78341, Value(Jmax(1.3, (1.5 * num(m3_78340))))}; invoke(t173467, NM(276), SITE(115913), t173468, uint32_t(3)); }); });
if (less(get(get(K_78334, NM(192), SITE(115914)), NM(224), SITE(115915)), Value(0.01), 1)) {
(void)({ const Value t173469[] = {K_78334, P15_78337, listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2569, undefined, t173469, uint32_t(4)); });
}
}
}
(void)({ const Value t173470[] = {K_78334, P15_78337, ({ const Value t173471 = global(NM(175), SITE(115916)); ({ const Value t173472[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12741, "", 2, {}, 2))}; invoke(t173471, NM(131), SITE(115917), t173472, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t173470, uint32_t(6)); });
return undefined;
}
// function 88829
Value w12804(const Call& c) { (void)c;     Value x_78784 = c[0]; 
return listed({x_78784, Value((f12796(x_78784) + 6.0))});
}
// function 89140
Value w12827(const Call& c) { (void)c;     Value __78986 = c[0]; Value e_78987 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_78987) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_78987) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_78987) * 0.5))), Value((-3.0))})});
}
// pace3 89276
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_79081 = c[0]; Value T5_79082 = c[1]; Value v_79083 = c[2]; Value far7_79084 = c[3]; Value t175985 = c[4]; if (t175985.undef()) t175985 = Value(3.0); Value n3_79085 = t175985; 
double u_79086 = (({ double t175992 = ({ double t175991 = ({ double t175990 = ({ double t175989 = (num(get(K_79081, NM(154), SITE(117256))) * num(v_79083)); (t175989 + ({ double t175988 = (num(far7_79084) * 2.0); (t175988 * num(({ const Value t175986 = T5_79082; ({ const Value t175987[] = {n3_79085}; invoke(t175986, NM(158), SITE(117257), t175987, uint32_t(1)); }); }))); })); }); Jmod(t175990, (num(far7_79084) * 2.0)); }); (t175991 + (num(far7_79084) * 2.0)); }); Jmod(t175992, (num(far7_79084) * 2.0)); }) - num(far7_79084));
return listed({Value(u_79086), ({ const Value t175993[] = {Value(std::fabs(u_79086)), far7_79084, Value((num(far7_79084) * 0.85))}; call(G.ease_259, undefined, t175993, uint32_t(3)); })});
}
// otters 89344
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_79135 = c[0]; Value q2_79136 = c[1]; Value T5_79137 = c[2]; 
Value lev_79138 = ({ const Value t176104[] = {K_79135, get(q2_79136, NM(78), SITE(117315))}; call(G.levOf_2851, undefined, t176104, uint32_t(2)); }); Value P15_79139 = ({ const Value t176105[] = {K_79135, get(T5_79137, NM(7), SITE(117316)), ({ const Value t176106 = K_79135; ({ const Value t176107[] = {lev_79138, get(q2_79136, NM(139), SITE(117317))}; invoke(t176106, NM(324), SITE(117318), t176107, uint32_t(2)); }); }), get(T5_79137, NM(265), SITE(117319)), get(T5_79137, NM(269), SITE(117320))}; call(G.pen5_2513, undefined, t176105, uint32_t(5)); }); Value f3_79140 = get(T5_79137, NM(182), SITE(117321));
(void)({ const Value t176108 = P15_79139; ({ const Value t176109[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t176110[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_79140, undefined, t176110, uint32_t(1)); })}; invoke(t176108, NM(275), SITE(117322), t176109, uint32_t(2)); }); });
{ double e_79141 = 0.0;
for (; (e_79141 < 3.0); (e_79141 = (e_79141 + 1.0))) {
{
double w_79142 = ({ double t176112 = (num(get(K_79135, NM(154), SITE(117323))) * 0.8); (t176112 + (e_79141 * 2.0)); }); double a2_79143 = (((-1.5) + (e_79141 * 1.4)) + (0.3 * std::sin(w_79142))); double up6_79144 = (0.1 * Jmax(0.0, std::sin((w_79142 * 1.7)))); double b_79145 = (0.3 + (e_79141 * 0.03)); double d_79146 = (truthy(double(i32(e_79141) & i32(1.0))) ? (-1.0) : 1.0); Value c0_79148 = ({ const Value t176113[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_79140, undefined, t176113, uint32_t(1)); });
(void)({ const Value t176114 = P15_79139; ({ const Value t176115[] = {listed({listed({Value(f12854((-0.5), a2_79143, d_79146)), Value(b_79145)}), listed({Value(f12854((-0.44), a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144)), Value(f12854(0.1, a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144))}), listed({Value(f12854(0.4, a2_79143, d_79146)), Value(((b_79145 + 0.5) + up6_79144)), Value(f12854(0.56, a2_79143, d_79146)), Value(((b_79145 + 0.4) + up6_79144))}), listed({Value(f12854(0.7, a2_79143, d_79146)), Value((b_79145 + 0.3)), Value(f12854(0.5, a2_79143, d_79146)), Value((b_79145 + 0.2))}), listed({Value(f12854(0.3, a2_79143, d_79146)), Value(b_79145)})}), c0_79148}; invoke(t176114, NM(513), SITE(117324), t176115, uint32_t(2)); }); });
(void)({ const Value t176116 = P15_79139; ({ const Value t176117[] = {listed({listed({listed({Value(f12854((-0.46), a2_79143, d_79146)), Value((b_79145 + 0.08))}), listed({Value(f12854((-1.0), a2_79143, d_79146)), Value((b_79145 - 0.04))})})}), c0_79148, Value(Jmax(1.2, (0.1 * num(get(P15_79139, NM(265), SITE(117325))))))}; invoke(t176116, NM(276), SITE(117326), t176117, uint32_t(3)); }); });
(void)({ const Value t176118 = P15_79139; ({ const Value t176119[] = {listed({listed({Value(f12854(0.4, a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144))}), listed({Value(f12854(0.66, a2_79143, d_79146)), Value(((b_79145 + 0.36) + up6_79144))}), listed({Value(f12854(0.52, a2_79143, d_79146)), Value((b_79145 + 0.18))})}), ({ const Value t176120[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_79140, undefined, t176120, uint32_t(1)); }), Value(false)}; invoke(t176118, NM(513), SITE(117327), t176119, uint32_t(3)); }); });
}
} }
return undefined;
}
// day15 89971
Value w12918(const Call& c) { (void)c;     Value e_79466 = c[0]; 
return Value(less(get(e_79466, NM(224), SITE(117845)), Value(0.6), 0));
}
// function 90188
Value w12940(const Call& c) { (void)c;     Value e_79523 = c[0]; 
return Value(less(get(e_79523, NM(224), SITE(117867)), Value(0.3), 1));
}
// roofOver 91251
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value w_79688 = c[0]; Value s2_79689 = c[1]; 
Value c2_79690 = ({ const Value t177282[] = {w_79688, s2_79689}; call(G.chapter_2943, undefined, t177282, uint32_t(2)); }); Value q2_79691 = ({ const Value t177283 = get(c2_79690, NM(1019), SITE(118083)); truthy(t177283) ? t177283 : get(c2_79690, NM(992), SITE(118084)); });
if (!truthy(q2_79691)) {
return TX(2);
}
Value l_79692 = get(q2_79691, NM(3121), SITE(118085));
return ((less(s2_79689, element(get(element(l_79692, 0.0), NM(1622), SITE(118087)), 0.0), 1) && less(s2_79689, ({ const Value t177286 = get(({ const Value t177284 = l_79692; ({ const Value t177285[] = {Value((-1.0))}; invoke(t177284, NM(54), SITE(118088), t177285, uint32_t(1)); }); }), NM(1622), SITE(118089)); ({ const Value t177287[] = {Value((-1.0))}; invoke(t177286, NM(54), SITE(118090), t177287, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_79690, NM(1019), SITE(118086))) ? TX(1845) : TX(349)) : TX(2));
}
// q 91333
Value w13028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79747 = c[0]; Value a2_79748 = c[1]; 
return ({ const Value t177364[] = {(truthy(get(self, NM(146), SITE(118138))) ? listed({Value(((num(element(v_79747, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_79747, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_79747, 2.0)) * 0.25) + 17.0))}) : v_79747), a2_79748}; call(G.css3_2960, undefined, t177364, uint32_t(2)); });
}
// class 92349
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80394 = c[0]; 
if ((!truthy(get(E2_80394, NM(293), SITE(118817))) || less(get(E2_80394, NM(1067), SITE(118818)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t178767 = E2_80394; ({ const Value t178768[] = {Value(1.0), Value((-2.2)), made(SHAPE(1903), {TX(800), Value(1.0), Value(0.0)})}; invoke(t178767, NM(696), SITE(118819), t178768, uint32_t(3)); }); });
{ double k_80395 = 0.0;
for (; (k_80395 < 6.0); (k_80395 = (k_80395 + 1.0))) {
(void)({ const Value t178770[] = {E2_80394, Value((2.0 + k_80395)), Value(((-0.8) + (k_80395 * 0.62))), made(SHAPE(1913), {({ Value t178771 = listed({TX(69), TX(361), TX(67), TX(69), TX(361), TX(1253)}); element(t178771, k_80395); }), Value((-1.0)), TX(1160)})}; call(G.kid2_3008, undefined, t178770, uint32_t(4)); });
} }
return undefined;
}
// lampDay 92640
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80488 = c[0]; 
return Value(({ Value t179002 = ({ const Value t179000[] = {h4_80488, Value(5.4), Value(7.4)}; call(G.ease_259, undefined, t179000, uint32_t(3)); }); (num(t179002) * (1.0 - num(({ const Value t179001[] = {h4_80488, Value(19.6), Value(21.6)}; call(G.ease_259, undefined, t179001, uint32_t(3)); })))); }));
}
// shop 96202
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K_81274 = c[0]; Value i_81275 = c[1]; Value B13_81276 = c[2]; Value T5_81277 = c[3]; 
(void)({ const double t181061 = 1.0; set(get(K_81274, NM(160), SITE(120185)), NM(183), Value(t181061), SITE(120186)); t181061; });
Value P15_81278 = ({ const Value t181062[] = {K_81274, ({ const Value t181063 = B13_81276; ({ const Value t181064[] = {Value(0.0)}; invoke(t181063, NM(114), SITE(120187), t181064, uint32_t(1)); }); }), ({ const Value t181065 = B13_81276; ({ const Value t181066[] = {Value(0.0)}; invoke(t181065, NM(271), SITE(120188), t181066, uint32_t(1)); }); }), get(B13_81276, NM(265), SITE(120189)), get(T5_81277, NM(269), SITE(120190))}; call(G.pen5_2513, undefined, t181062, uint32_t(5)); }); Value mat5_81279 = Value(function(w13355, "mat5", 1, {K_81274, T5_81277}, 2));
(void)({ const Value t181067 = Value(function(w13356, "", 1, {T5_81277}, 2)); set(mat5_81279, NM(1664), t181067, SITE(120191)); t181067; });
(void)({ const Value t181068 = G.SHOP_3148; const Value t181069 = element(t181068, ({ const Value t181070[] = {i_81275}; call(G.kindOf6_3141, undefined, t181070, uint32_t(1)); })); ({ const Value t181071[] = {K_81274, i_81275, B13_81276, T5_81277, P15_81278, mat5_81279}; call(t181069, t181068, t181071, uint32_t(6)); }); });
return undefined;
}
// function 97137
Value w13424(const Call& c) { (void)c;   const Value q2_81659 = c.fn->held_()[0]; const Value K_81658 = c.fn->held_()[1];  Value X_81660 = c[0]; 
return (less(get(q2_81659, NM(139), SITE(120757)), Value(52.0), 0) ? ({ const Value t181978 = get(K_81658, NM(150), SITE(120752)); ({ const Value t181979[] = {X_81660}; invoke(t181978, NM(42), SITE(120753), t181979, uint32_t(1)); }); }) : ({ const Value t181980 = get(K_81658, NM(79), SITE(120754)); ({ const Value t181981[] = {X_81660, get(q2_81659, NM(139), SITE(120755))}; invoke(t181980, NM(54), SITE(120756), t181981, uint32_t(2)); }); }));
}
// upTo 97395
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value z_81773 = c[0]; 
{ double i_81774 = 1.0;
for (; ({ double t182265 = i_81774; less(Value(t182265), lengthOf(G.RISE2_3208, SITE(120960)), 0); }); (i_81774 = (i_81774 + 1.0))) {
if (less(z_81773, element(({ Value t182266 = G.RISE2_3208; element(t182266, i_81774); }), 0.0), 2)) {
{
const Value t182268 = listOf(({ Value t182267 = G.RISE2_3208; element(t182267, (i_81774 - 1.0)); })); Value a2_81775 = element(t182268, 0.0); Value p_81776 = element(t182268, 1.0); const Value t182270 = listOf(({ Value t182269 = G.RISE2_3208; element(t182269, i_81774); })); Value b_81777 = element(t182270, 0.0); Value q2_81778 = element(t182270, 1.0);
return ({ const Value t182271[] = {p_81776, q2_81778, Value(Jmax(0.0, ({ double t182272 = (num(z_81773) - num(a2_81775)); (t182272 / (num(b_81777) - num(a2_81775))); })))}; call(G.mix3_257, undefined, t182271, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// shade7 97806
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K_81966 = c[0]; Value t182574 = c[1]; if (t182574.undef()) t182574 = Value(0.3); Value a2_81967 = t182574; 
return ({ const Value t182575 = K_81966; ({ const Value t182576[] = {G.BLACK20_3225, a2_81967}; invoke(t182575, NM(263), SITE(121097), t182576, uint32_t(2)); }); });
}
// shine3 99667
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K_82514 = c[0]; Value X_82515 = c[1]; Value q2_82516 = c[2]; Value k_82517 = c[3]; 
return ({ const Value t183442[] = {K_82514, null, Value(function(w13600, "", 1, {X_82515, q2_82516, k_82517}, 2))}; call(G.alive_1950, undefined, t183442, uint32_t(3)); });
}
// drivingrange 100918
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K_82827 = c[0]; Value i_82828 = c[1]; Value T5_82829 = c[2]; 
Value P15_82830 = ({ const Value t184146[] = {K_82827, T5_82829}; call(G.at7_3349, undefined, t184146, uint32_t(2)); }); Value q2_82831 = get(T5_82829, NM(270), SITE(121836)); Value l_82832 = Value(array()); Value net4_82833 = Value(array());
{ double e_82834 = (-5.0);
for (; (e_82834 <= 5.0); (e_82834 = (e_82834 + 1.0))) {
(void)({ const Value t184148 = l_82832; ({ const Value t184149[] = {listed({listed({Value((e_82834 * 13.0)), Value(0.0)}), listed({Value((e_82834 * 13.0)), Value((28.0 - (({ double t184150 = (0.3 * e_82834); (t184150 * e_82834); }) * 0.4)))})})}; invoke(t184148, NM(2), SITE(121837), t184149, uint32_t(1)); }); });
} }
{ double y_82835 = 4.0;
for (; (y_82835 < 28.0); (void)(y_82835 = (y_82835 + 4.0))) {
(void)({ const Value t184152 = net4_82833; ({ const Value t184153[] = {listed({listed({Value((-65.0)), Value(y_82835)}), listed({Value(65.0), Value(y_82835)})})}; invoke(t184152, NM(2), SITE(121838), t184153, uint32_t(1)); }); });
} }
{ double e_82836 = (-20.0);
for (; (e_82836 <= 20.0); (e_82836 = (e_82836 + 1.0))) {
(void)({ const Value t184155 = net4_82833; ({ const Value t184156[] = {listed({listed({Value((e_82836 * 3.25)), Value(0.0)}), listed({Value((e_82836 * 3.25)), Value(27.4)})})}; invoke(t184155, NM(2), SITE(121839), t184156, uint32_t(1)); }); });
} }
(void)({ const Value t184157 = P15_82830; ({ const Value t184158[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t184159 = K_82827; ({ const Value t184160[] = {({ const Value t184161 = K_82827; ({ const Value t184162[] = {get(i_82828, NM(139), SITE(121840)), ({ const Value t184163 = get(K_82827, NM(192), SITE(121841)); ({ const Value t184164[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t184163, NM(297), SITE(121842), t184164, uint32_t(1)); }); })}; invoke(t184161, NM(313), SITE(121843), t184162, uint32_t(2)); }); }), Value(0.28)}; invoke(t184159, NM(263), SITE(121844), t184160, uint32_t(2)); }); }), Value(false)}; invoke(t184157, NM(113), SITE(121845), t184158, uint32_t(6)); }); });
(void)({ const Value t184165 = P15_82830; ({ const Value t184166[] = {net4_82833, ({ const Value t184167 = K_82827; ({ const Value t184168[] = {({ const Value t184169 = K_82827; ({ const Value t184170[] = {get(i_82828, NM(139), SITE(121846)), ({ const Value t184171 = get(K_82827, NM(192), SITE(121847)); ({ const Value t184172[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t184171, NM(297), SITE(121848), t184172, uint32_t(1)); }); })}; invoke(t184169, NM(313), SITE(121849), t184170, uint32_t(2)); }); }), Value(0.35)}; invoke(t184167, NM(263), SITE(121850), t184168, uint32_t(2)); }); }), Value(0.6)}; invoke(t184165, NM(276), SITE(121851), t184166, uint32_t(3)); }); });
(void)({ const Value t184173 = P15_82830; ({ const Value t184174[] = {l_82832, ({ const Value t184175[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_82831, undefined, t184175, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_82830, NM(265), SITE(121852))))))}; invoke(t184173, NM(276), SITE(121853), t184174, uint32_t(3)); }); });
(void)({ const Value t184176 = P15_82830; ({ const Value t184177[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t184178[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_82831, undefined, t184178, uint32_t(1)); })}; invoke(t184176, NM(113), SITE(121854), t184177, uint32_t(5)); }); });
(void)({ const Value t184179 = P15_82830; ({ const Value t184180[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t184181[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_82831, undefined, t184181, uint32_t(1)); }), Value(false)}; invoke(t184179, NM(113), SITE(121855), t184180, uint32_t(6)); }); });
(void)({ const Value t184182 = P15_82830; ({ const Value t184183[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t184184[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82831, undefined, t184184, uint32_t(1)); }), Value(false)}; invoke(t184182, NM(113), SITE(121856), t184183, uint32_t(6)); }); });
(void)({ const Value t184185 = P15_82830; ({ const Value t184186[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t184187[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82831, undefined, t184187, uint32_t(1)); }), Value(false)}; invoke(t184185, NM(113), SITE(121857), t184186, uint32_t(6)); }); });
(void)({ const Value t184188 = P15_82830; ({ const Value t184189[] = {TX(8763), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t184190[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_82831, undefined, t184190, uint32_t(1)); })}; invoke(t184188, NM(39), SITE(121858), t184189, uint32_t(5)); }); });
if (((less(({ const Value t184191[] = {K_82827}; call(G.eve3_3242, undefined, t184191, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t184192[] = {K_82827}; call(G.hourOf_3231, undefined, t184192, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t184193[] = {K_82827}; call(G.hourOf_3231, undefined, t184193, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t184194(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t184194.next();) { Value a2_82837 = t184194.now();
(void)({ const Value t184195 = T5_82829; ({ const Value t184196[] = {({ const Value t184197 = P15_82830; ({ const Value t184198[] = {a2_82837}; invoke(t184197, NM(114), SITE(121859), t184198, uint32_t(1)); }); }), ({ const Value t184199 = P15_82830; ({ const Value t184200[] = {Value(9.0)}; invoke(t184199, NM(271), SITE(121860), t184200, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t184195, NM(225), SITE(121861), t184196, uint32_t(4)); }); });
}
}
return undefined;
}
// mirror 102020
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value K_83551 = c[0]; Value q2_83552 = c[1]; Value T5_83553 = c[2]; 
Value P15_83554 = ({ const Value t186207[] = {K_83551, T5_83553}; call(G.at8_3388, undefined, t186207, uint32_t(2)); }); Value f3_83555 = ({ const Value t186208[] = {K_83551}; call(G.near6_2510, undefined, t186208, uint32_t(1)); }); Value o_83556 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two8_83557 = (less(({ const Value t186209 = T5_83553; ({ const Value t186210[] = {Value(1.0)}; invoke(t186209, NM(158), SITE(122892), t186210, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t186211 = P15_83554; ({ const Value t186212[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t186213[] = {o_83556}; call(f3_83555, undefined, t186213, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_83554, NM(265), SITE(122893))))))}; invoke(t186211, NM(276), SITE(122894), t186212, uint32_t(3)); }); });
{ double e_83558 = 0.0;
for (; (e_83558 < two8_83557); (e_83558 = (e_83558 + 1.0))) {
{
double a2_83559 = ((two8_83557 == 1.0) ? 0.0 : (truthy(e_83558) ? 0.42 : (-0.42)));
(void)({ const Value t186215 = P15_83554; ({ const Value t186216[] = {Value(a2_83559), Value(2.9), Value(0.42), ({ const Value t186217[] = {o_83556}; call(f3_83555, undefined, t186217, uint32_t(1)); })}; invoke(t186215, NM(262), SITE(122895), t186216, uint32_t(4)); }); });
(void)({ const Value t186218 = P15_83554; ({ const Value t186219[] = {Value(a2_83559), Value(2.9), Value(0.35), ({ const Value t186220 = K_83551; ({ const Value t186221[] = {({ const Value t186222 = K_83551; ({ const Value t186223[] = {get(get(K_83551, NM(192), SITE(122896)), NM(303), SITE(122897)), ({ const Value t186224 = get(K_83551, NM(192), SITE(122898)); ({ const Value t186225[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t186224, NM(297), SITE(122899), t186225, uint32_t(1)); }); }), Value(0.4)}; invoke(t186222, NM(264), SITE(122900), t186223, uint32_t(3)); }); })}; invoke(t186220, NM(263), SITE(122901), t186221, uint32_t(1)); }); }), Value(false)}; invoke(t186218, NM(262), SITE(122902), t186219, uint32_t(5)); }); });
(void)({ const Value t186226 = P15_83554; ({ const Value t186227[] = {listed({listed({Value((a2_83559 - 0.33)), Value(2.8)}), listed({Value((a2_83559 + 0.33)), Value(2.86)}), listed({Value((a2_83559 + 0.2)), Value(2.62)}), listed({Value((a2_83559 - 0.2)), Value(2.6)})}), ({ const Value t186228 = K_83551; ({ const Value t186229[] = {({ const Value t186230 = K_83551; ({ const Value t186231[] = {get(get(K_83551, NM(192), SITE(122903)), NM(79), SITE(122904)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t186230, NM(264), SITE(122905), t186231, uint32_t(3)); }); })}; invoke(t186228, NM(263), SITE(122906), t186229, uint32_t(1)); }); }), Value(false)}; invoke(t186226, NM(275), SITE(122907), t186227, uint32_t(3)); }); });
}
} }
(void)({ const Value t186232 = P15_83554; ({ const Value t186233[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t186234[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_83555, undefined, t186234, uint32_t(1)); })}; invoke(t186232, NM(113), SITE(122908), t186233, uint32_t(5)); }); });
return undefined;
}
// function 102397
Value w13788(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83847 = c.fn->held_()[0]; const Value q2_83848 = c.fn->held_()[1]; const Value T5_83849 = c.fn->held_()[2];  Value X_83851 = c[0]; Value j_83852 = c[1]; Value dir_83853 = c[2]; Value u_83854 = c[3]; 
(void)({ Value t187085 = get(q2_83848, NM(139), SITE(123412)); Value t187086 = add(Value((num(get(q2_83848, NM(141), SITE(123413))) * 3.0)), j_83852); f3782(K_83847, X_83851, t187085, t187086, made(SHAPE(1983), {Value(1.0), Value(double(i32(num(j_83852)) & i32(1.0))), dir_83853, add(Value((num(({ const Value t187084[] = {u_83854}; call(G.step3_3393, undefined, t187084, uint32_t(1)); })) * 1.2)), j_83852)})); });
Value P15_83855 = ({ const Value t187087[] = {K_83847, ({ const Value t187088 = K_83847; ({ const Value t187089[] = {X_83851, get(q2_83848, NM(139), SITE(123414))}; invoke(t187088, NM(323), SITE(123415), t187089, uint32_t(2)); }); }), ({ const Value t187090 = K_83847; ({ const Value t187091[] = {({ const Value t187092 = get(K_83847, NM(150), SITE(123416)); ({ const Value t187093[] = {X_83851}; invoke(t187092, NM(42), SITE(123417), t187093, uint32_t(1)); }); }), get(q2_83848, NM(139), SITE(123418))}; invoke(t187090, NM(324), SITE(123419), t187091, uint32_t(2)); }); }), get(T5_83849, NM(265), SITE(123420)), get(T5_83849, NM(269), SITE(123421)), dir_83853}; call(G.pen6_3233, undefined, t187087, uint32_t(6)); });
if (less(get(get(K_83847, NM(151), SITE(123422)), NM(135), SITE(123423)), Value(12.0), 0)) {
(void)({ const Value t187094 = P15_83855; ({ const Value t187095[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t187097 = ({ const Value t187096[] = {K_83847}; call(G.near6_2510, undefined, t187096, uint32_t(1)); }); ({ const Value t187098[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t187097, undefined, t187098, uint32_t(1)); }); }), Value(false)}; invoke(t187094, NM(275), SITE(123424), t187095, uint32_t(3)); }); });
}
if (!truthy(j_83852)) {
{
(void)({ const Value t187099 = P15_83855; ({ const Value t187100[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t187102 = ({ const Value t187101[] = {K_83847}; call(G.near6_2510, undefined, t187101, uint32_t(1)); }); ({ const Value t187103[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t187102, undefined, t187103, uint32_t(1)); }); })}; invoke(t187099, NM(113), SITE(123425), t187100, uint32_t(5)); }); });
}
}
return undefined;
}
// surfers 102654
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value K_84025 = c[0]; Value q2_84026 = c[1]; Value T5_84027 = c[2]; 
(void)({ const Value t187678[] = {K_84025, get(q2_84026, NM(78), SITE(123786)), get(q2_84026, NM(139), SITE(123787)), get(q2_84026, NM(141), SITE(123788)), Value(40.0), Value(1.1), Value(object()), Value(function(w13815, "", 3, {K_84025, q2_84026, T5_84027}, 2))}; call(G.goes_3353, undefined, t187678, uint32_t(8)); });
return undefined;
}
// trafficlight 102922
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value K_84235 = c[0]; Value q2_84236 = c[1]; Value T5_84237 = c[2]; 
(void)({ Value t188255 = ({ const Value t188254[] = {K_84235, T5_84237}; call(G.at8_3388, undefined, t188254, uint32_t(2)); }); f3719(K_84235, t188255, 0.0, 0.0, get(q2_84236, NM(141), SITE(124078))); });
return undefined;
}
// function 103095
Value w13862(const Call& c) { (void)c;   const Value K_84286 = c.fn->held_()[0];  Value __84304 = c[0]; Value e_84305 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_84286, NM(154), SITE(124168)), e_84305)))))), Value((0.3 + (num(e_84305) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_84305) * 0.28)))})});
}
// mat5 103114
Value f13864(Value q2_84323, Value K_84310, Value T5_84313) { 
return ({ const Value t188511 = K_84310; ({ const Value t188512[] = {({ const Value t188513 = T5_84313; ({ const Value t188514[] = {q2_84323}; invoke(t188513, NM(794), SITE(124212), t188514, uint32_t(1)); }); })}; invoke(t188511, NM(263), SITE(124213), t188512, uint32_t(1)); }); });
}
// function 105363
Value w14021(const Call& c) { Globals& G = *now_; (void)c;   const double turn6_84901 = num(c.fn->held_()[0]);  Value z_84902 = c[0]; 
return Value((less(z_84902, Value(60.0), 1) ? (((turn6_84901 * 9.0) * std::sin((std::log(num(z_84902)) * 3.4))) * num(({ const Value t189395[] = {z_84902, Value(60.0), Value(140.0)}; call(G.ease_259, undefined, t189395, uint32_t(3)); }))) : 0.0));
}
// dim6 106990
Value w14163(const Call& c) { (void)c;     Value c2_85780 = c[0]; Value k_85781 = c[1]; 
return listed({Value((num(element(c2_85780, 0.0)) * num(k_85781))), Value((num(element(c2_85780, 1.0)) * num(k_85781))), Value((num(element(c2_85780, 2.0)) * num(k_85781)))});
}
// function 109300
Value w14327(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value lime_86750 = c.fn->held_()[1];  Value a2_86803 = c[0]; 
(void)({ const Value t193113 = K_86744; ({ const Value t193114[] = {add(a2_86803, Value(1.0)), Value(3.6)}; invoke(t193113, NM(54), SITE(126778), t193114, uint32_t(2)); }); });
(void)({ const Value t193115 = K_86744; ({ const Value t193116[] = {a2_86803, add(a2_86803, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t193117[] = {lime_86750, Value(0.92)}; call(G.dim8_3669, undefined, t193117, uint32_t(2)); })}; invoke(t193115, NM(113), SITE(126779), t193116, uint32_t(7)); }); });
for (Walk t193118(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t193118.next();) { const Value t193119 = listOf(t193118.now()); Value f3_86804 = element(t193119, 0.0); Value e_86805 = element(t193119, 1.0);
(void)({ const Value t193120 = K_86744; ({ const Value t193121[] = {add(a2_86803, f3_86804), e_86805, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3670, NM(785), SITE(126780))}; invoke(t193120, NM(489), SITE(126781), t193121, uint32_t(6)); }); });
}
(void)({ const Value t193122 = K_86744; ({ const Value t193123[] = {add(a2_86803, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t193122, NM(1692), SITE(126782), t193123, uint32_t(5)); }); });
(void)({ const Value t193124 = K_86744; ({ const Value t193125[] = {add(a2_86803, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t193124, NM(1692), SITE(126783), t193125, uint32_t(5)); }); });
(void)({ const Value t193126 = K_86744; ({ const Value t193127[] = {add(a2_86803, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t193126, NM(1812), SITE(126784), t193127, uint32_t(4)); }); });
return undefined;
}
// d 110383
Value f14368(Value c2_86993, double f3_86994, Value k_86995) { 
return (equal(k_86995, Value(2.0)) ? c2_86993 : listed({Value((num(element(c2_86993, 0.0)) * f3_86994)), Value((num(element(c2_86993, 1.0)) * f3_86994)), Value((num(element(c2_86993, 2.0)) * f3_86994))}));
}
// function 110766
Value w14391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_87052 = c.fn->held_()[0];  Value c2_87054 = c[0]; Value p_87055 = c[1]; 
Value n3_87056 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_87052); Value g_87057 = ({ const Value t193661 = self; ({ const Value t193662[] = {c2_87054}; invoke(t193661, NM(341), SITE(127136), t193662, uint32_t(1)); }); });
{ double i_87058 = 0.0;
for (; less(Value(i_87058), n3_87056, 0); (i_87058 = (i_87058 + 1.0))) {
{
double u_87059 = (num(({ const Value t193664[] = {p_87055, Value(i_87058), add(Value(3.0), kind3_87052)}; call(G.hash_260, undefined, t193664, uint32_t(3)); })) - 0.5); double x_87060 = (u_87059 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_87052))); double h4_87061 = ((0.45 + (0.55 * num(({ const Value t193665[] = {p_87055, Value(i_87058), Value(5.0)}; call(G.hash_260, undefined, t193665, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_87059)))); double lean5_87062 = ({ double t193668 = (u_87059 * (0.5 + (0.5 * num(({ const Value t193666[] = {p_87055, Value(i_87058), Value(7.0)}; call(G.hash_260, undefined, t193666, uint32_t(3)); }))))); (t193668 + ((num(({ const Value t193667[] = {p_87055, Value(i_87058), Value(8.0)}; call(G.hash_260, undefined, t193667, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_87063 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_87052); double y02_87064 = ((0.15 * num(({ const Value t193669[] = {p_87055, Value(i_87058), Value(9.0)}; call(G.hash_260, undefined, t193669, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_87059))));
(void)({ const Value t193670 = c2_87054; invoke(t193670, NM(180), SITE(127137), nullptr, uint32_t(0)); });
(void)({ const Value t193671 = c2_87054; ({ const Value t193672[] = {Value((x_87060 - (num(w_87063) * 0.6))), Value(y02_87064)}; invoke(t193671, NM(187), SITE(127138), t193672, uint32_t(2)); }); });
(void)({ const Value t193673 = c2_87054; ({ const Value t193674[] = {Value(((x_87060 - (num(w_87063) * 0.8)) + (lean5_87062 * 0.2))), Value((h4_87061 * 0.6)), Value((x_87060 + lean5_87062)), Value(h4_87061)}; invoke(t193673, NM(243), SITE(127139), t193674, uint32_t(4)); }); });
(void)({ const Value t193675 = c2_87054; ({ const Value t193676[] = {Value(((x_87060 + (num(w_87063) * 0.8)) + (lean5_87062 * 0.3))), Value((h4_87061 * 0.55)), Value((x_87060 + (num(w_87063) * 0.6))), Value(y02_87064)}; invoke(t193675, NM(243), SITE(127140), t193676, uint32_t(4)); }); });
(void)({ const Value t193677 = c2_87054; invoke(t193677, NM(185), SITE(127141), nullptr, uint32_t(0)); });
(void)({ const Value t193678 = (truthy(Jmod(i_87058, 3.0)) ? g_87057 : TX(8941)); set(c2_87054, NM(27), t193678, SITE(127142)); t193678; });
(void)({ const Value t193679 = c2_87054; invoke(t193679, NM(182), SITE(127143), nullptr, uint32_t(0)); });
if ((equal(kind3_87052, Value(1.0)) && (Jmod(i_87058, 3.0) == 0.0))) {
{
(void)({ const Value t193680 = c2_87054; invoke(t193680, NM(180), SITE(127144), nullptr, uint32_t(0)); });
(void)({ const Value t193681 = c2_87054; ({ const Value t193682[] = {Value((x_87060 + lean5_87062)), Value((h4_87061 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_87062)), Value(0.0), Value(7.0)}; invoke(t193681, NM(181), SITE(127145), t193682, uint32_t(7)); }); });
(void)({ const Value t193683 = TX(291); set(c2_87054, NM(27), t193683, SITE(127146)); t193683; });
(void)({ const Value t193684 = c2_87054; invoke(t193684, NM(182), SITE(127147), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 111743
Value w14621(const Call& c) { (void)c;   const Value h4_88205 = c.fn->held_()[0];  Value s2_88214 = c[0]; 
return Value((less(s2_88214, add(get(h4_88205, NM(126), SITE(128225)), Value(8.0)), 1) && less(s2_88214, Value((num(get(h4_88205, NM(127), SITE(128226))) - 8.0)), 0)));
}
// function 111793
Value w14634(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0]; const Value e_88309 = c.fn->held_()[1];  Value f3_88311 = c[0]; 
return add(({ const Value t195517[] = {f3_88311}; call(o_88300, undefined, t195517, uint32_t(1)); }), e_88309);
}
// P15 111814
Value f14638(double e_88342, double r_88343, double u_88344, Value pt_88337, Value f3_88338, Value o_88339, Value Q6_88327, Value wd_88331) { 
Value p_88345 = ({ const Value t195537[] = {f3_88338, add(add(o_88339, Value((num(get(Q6_88327, NM(115), SITE(128316))) * 9.0))), Value(((std::sin(e_88342) * r_88343) * 24.0))), Value(u_88344)}; call(pt_88337, undefined, t195537, uint32_t(3)); }); double d_88346 = (((std::cos(e_88342) * r_88343) * num(wd_88331)) * 1.15);
return listed({({ Value t195538 = element(p_88345, 0.0); add(t195538, Value((num(get(f3_88338, NM(146), SITE(128317))) * d_88346))); }), element(p_88345, 1.0), Value(({ Value t195539 = element(p_88345, 2.0); (num(t195539) - (num(get(f3_88338, NM(160), SITE(128318))) * d_88346)); }))});
}
// board 113642
Value w14752(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7221;
}
// drop 115789
Value w14859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t197209(listed({get(self, NM(218), SITE(129684)), get(self, NM(326), SITE(129685)), get(self, NM(785), SITE(129686))})); t197209.next();) { Value m3_89155 = t197209.now();
{
for (Walk t197210(({ const Value t197211 = m3_89155; invoke(t197211, NM(1333), SITE(129687), nullptr, uint32_t(0)); })); t197210.next();) { Value q2_89156 = t197210.now();
(void)({ const Value t197212 = self; ({ const Value t197213[] = {q2_89156}; invoke(t197212, NM(499), SITE(129688), t197213, uint32_t(1)); }); });
}
(void)({ const Value t197214 = m3_89155; invoke(t197214, NM(199), SITE(129689), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1482), SITE(129690)))) {
{
(void)({ const Value t197215 = self; ({ const Value t197216[] = {get(get(self, NM(1482), SITE(129691)), NM(726), SITE(129692))}; invoke(t197215, NM(499), SITE(129693), t197216, uint32_t(1)); }); });
(void)({ const Value t197217 = null; set(self, NM(1482), t197217, SITE(129694)); t197217; });
}
}
for (Walk t197218(({ const Value t197219 = get(self, NM(484), SITE(129695)); invoke(t197219, NM(1333), SITE(129696), nullptr, uint32_t(0)); })); t197218.next();) { Value q2_89157 = t197218.now();
{
(void)({ Value t197221; t197221 = ({ const Value t197222 = get(q2_89157, NM(1730), SITE(129697)); if (t197222.none()) goto L197220; invoke(t197222, NM(499), SITE(129698), nullptr, uint32_t(0)); }); L197220: t197221; });
(void)({ const Value t197223 = get(self, NM(339), SITE(129699)); ({ const Value t197224[] = {get(q2_89157, NM(473), SITE(129700))}; invoke(t197223, NM(499), SITE(129701), t197224, uint32_t(1)); }); });
(void)({ const Value t197225 = get(self, NM(339), SITE(129702)); ({ const Value t197226[] = {get(q2_89157, NM(265), SITE(129703))}; invoke(t197225, NM(499), SITE(129704), t197226, uint32_t(1)); }); });
}
}
(void)({ const Value t197227 = get(self, NM(484), SITE(129705)); invoke(t197227, NM(199), SITE(129706), nullptr, uint32_t(0)); });
return undefined;
}
// function 116621
Value w14982(const Call& c) { (void)c;     Value v_89902 = c[0]; Value i2_89903 = c[1]; 
return add(v_89902, Value((num(i2_89903) * 7.0)));
}
// function 116825
Value w15024(const Call& c) { (void)c;   const Value b_90020 = c.fn->held_()[0];  Value q2_90029 = c[0]; 
return Value(({ Value t199027 = get(q2_90029, NM(266), SITE(131283)); less(t199027, add(get(b_90020, NM(192), SITE(131284)), Value(3.5)), 1); }));
}
// plant 117083
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90327 = c[0]; Value S03_90328 = c[1]; const Value t199545 = c[2]; needObject(t199545); Value tun_90329 = get(t199545, NM(1710), SITE(131657)); Value bri_90330 = get(t199545, NM(1711), SITE(131658)); Value town2_90331 = get(t199545, NM(130), SITE(131659)); Value stops2_90332 = get(t199545, NM(1712), SITE(131660)); 
Value w_90333 = get(self, NM(4), SITE(131661)); Value st4_90334 = get(self, NM(152), SITE(131662)); Value all6_90335 = ({ const Value t199547 = out10_90327; Value t199546 = get(t199547, NM(300), SITE(131663)); if (!truthy(t199546)) { t199546 = Value(array()); set(t199547, NM(300), t199546, SITE(131664)); } t199546; }); Value S110_90336 = add(S03_90328, Value(100.0)); Value Z6_90337 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_90338 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_90339 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_90340 = get(st4_90334, NM(79), SITE(131665));
if (!truthy(land2_90340)) {
return undefined;
}
Value w2_90341 = get(st4_90334, NM(4), SITE(131666)); Value ch2_90342 = ({ const Value t199548 = w2_90341; ({ const Value t199549[] = {add(S03_90328, Value(50.0))}; invoke(t199548, NM(118), SITE(131667), t199549, uint32_t(1)); }); }); Value RGN_90344 = Value(function(w15081, "RGN", 1, {w_90333, self}, 2));
Value domes2_90345 = ({ const Value t199555 = ({ Value t199551; t199551 = ({ const Value t199554 = ({ const Value t199552 = get(self, NM(351), SITE(131668)); if (t199552.none()) goto L199550; ({ const Value t199553[] = {S03_90328, S110_90336}; invoke(t199552, NM(218), SITE(131669), t199553, uint32_t(2)); }); }); if (t199554.none()) goto L199550; get(t199554, NM(3210), SITE(131670)); }); L199550: t199551; }); truthy(t199555) ? t199555 : Value(array()); }); Value rl2_90346 = ({ const Value t199560 = ({ Value t199557; t199557 = ({ const Value t199558 = get(self, NM(625), SITE(131671)); if (t199558.none()) goto L199556; ({ const Value t199559[] = {S03_90328, S110_90336}; invoke(t199558, NM(218), SITE(131672), t199559, uint32_t(2)); }); }); L199556: t199557; }); truthy(t199560) ? t199560 : Value(array()); });
for (Walk t199561(listed({Value((-1.0)), Value(1.0)})); t199561.next();) { Value side7_90353 = t199561.now();
{ double r_90354 = 0.0;
for (; (r_90354 < 5.0); (r_90354 = (r_90354 + 1.0))) {
{
Value n3_90355 = element(n0_90339, r_90354); Value z_90356 = element(Z6_90337, r_90354); Value slot_90357 = element(S37_90338, r_90354);
Value g_90358 = ({ const Value t199563 = st4_90334; ({ const Value t199564[] = {n3_90355, add(S03_90328, Value(50.0))}; invoke(t199563, NM(1705), SITE(131673), t199564, uint32_t(2)); }); });
if (!truthy(g_90358)) {
continue;
}
{ double i_90359 = std::ceil((num(S03_90328) / num(slot_90357)));
for (; less(Value((i_90359 * num(slot_90357))), S110_90336, 0); (i_90359 = (i_90359 + 1.0))) {
{ double e_90360 = 0.0;
for (; (e_90360 < 3.0); (e_90360 = (e_90360 + 1.0))) {
{
Value thick_90361 = ({ const Value t199567[] = {Value(((num(({ const Value t199568[] = {Value(f15080(i_90359, slot_90357))}; call(RGN_90344, undefined, t199568, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_256, undefined, t199567, uint32_t(1)); }); bool more8_90362 = (e_90360 > 0.0);
if ((more8_90362 && less(({ const Value t199569[] = {get(w_90333, NM(137), SITE(131674)), Value(36.0), Value(i_90359), Value(({ double t199571 = ({ double t199570 = r_90354; (t199570 + (7.0 * e_90360)); }); (t199571 + (less(side7_90353, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_260, undefined, t199569, uint32_t(4)); }), thick_90361, 1))) {
continue;
}
double X02_90363 = ((i_90359 + 0.3) * num(slot_90357)); double mir2_90364 = ((less(side7_90353, Value(0.0), 1) || more8_90362) ? ({ double t199573 = Jround(((num(({ Value t199572 = get(ch2_90342, NM(129), SITE(131675)); add(t199572, get(ch2_90342, NM(76), SITE(131676))); })) - X02_90363) / num(slot_90357))); (t199573 + (e_90360 * 97.0)); }) : i_90359);
Value o_90365 = ({ const Value t199574[] = {Value(mir2_90364)}; call(g_90358, undefined, t199574, uint32_t(1)); });
if (!truthy(o_90365)) {
continue;
}
Value X_90366 = ((less(side7_90353, Value(0.0), 1) || more8_90362) ? Value((X02_90363 + ({ double t199577 = (num(slot_90357) * 0.6); (t199577 * num(({ const Value t199575[] = {get(w_90333, NM(137), SITE(131677)), Value(33.0), Value(i_90359), Value(({ double t199576 = r_90354; (t199576 + (9.0 * e_90360)); }))}; call(G.hash_260, undefined, t199575, uint32_t(4)); }))); }))) : get(o_90365, NM(114), SITE(131678)));
if (truthy(({ const Value t199594 = ({ const Value t199590 = ({ const Value t199587 = ({ const Value t199584 = ({ const bool t199581 = (less(X_90366, S03_90328, 0) || less(X_90366, S110_90336, 3)); t199581 ? Value(t199581) : ({ const Value t199580 = get(self, NM(351), SITE(131679)); !truthy(t199580) ? t199580 : ({ const Value t199578 = get(out10_90327, NM(75), SITE(131680)); ({ const Value t199579[] = {Value(function(w15082, "", 1, {X_90366}, 2))}; invoke(t199578, NM(56), SITE(131681), t199579, uint32_t(1)); }); }); }); }); truthy(t199584) ? t199584 : ({ const Value t199582 = tun_90329; ({ const Value t199583[] = {Value(function(w15083, "", 1, {X_90366}, 2))}; invoke(t199582, NM(56), SITE(131682), t199583, uint32_t(1)); }); }); }); truthy(t199587) ? t199587 : ({ const Value t199585 = bri_90330; ({ const Value t199586[] = {Value(function(w15084, "", 1, {X_90366, z_90356}, 2))}; invoke(t199585, NM(56), SITE(131683), t199586, uint32_t(1)); }); }); }); truthy(t199590) ? t199590 : ({ const Value t199588 = stops2_90332; ({ const Value t199589[] = {Value(function(w15085, "", 1, {X_90366, side7_90353, z_90356}, 2))}; invoke(t199588, NM(56), SITE(131684), t199589, uint32_t(1)); }); }); }); truthy(t199594) ? t199594 : ({ const bool t199593 = (r_90354 < 2.0); !t199593 ? Value(t199593) : ({ const Value t199591 = town2_90331; ({ const Value t199592[] = {Value(function(w15086, "", 1, {X_90366}, 2))}; invoke(t199591, NM(56), SITE(131685), t199592, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_90367 = ({ const Value t199595 = self; ({ const Value t199596[] = {X_90366, out10_90327}; invoke(t199595, NM(194), SITE(131686), t199596, uint32_t(2)); }); }); double wide4_90368 = ((num(element(Z6_90337, (r_90354 + 1.0))) - num(z_90356)) * 0.8); Value zz_90369 = add(z_90356, Value((wide4_90368 * num(({ const Value t199597[] = {get(w_90333, NM(137), SITE(131687)), Value((34.0 + (100.0 * e_90360))), Value(i_90359), Value(({ double t199598 = (r_90354 * 2.0); (t199598 + (less(side7_90353, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_260, undefined, t199597, uint32_t(4)); }))))); Value lat2_90370 = (less(side7_90353, Value(0.0), 0) ? Value((30.0 - num(zz_90369))) : ({ Value t199599 = get(p_90367, NM(1699), SITE(131688)); add(t199599, Value(Jmax(2.5, (num(zz_90369) - 47.5)))); }));
if (truthy(({ const Value t199602 = ({ const Value t199600 = get(w_90333, NM(123), SITE(131689)); !truthy(t199600) ? t199600 : Value((std::fabs(num(lat2_90370)) < 34.0)); }); !truthy(t199602) ? t199602 : ({ const Value t199601[] = {w_90333, X_90366}; call(G.near11_3906, undefined, t199601, uint32_t(2)); }); }))) {
continue;
}
Value zt_90371 = ({ const Value t199603 = self; ({ const Value t199604[] = {p_90367, lat2_90370}; invoke(t199603, NM(1707), SITE(131690), t199604, uint32_t(2)); }); }); Value h4_90372 = ({ const Value t199605 = self; ({ const Value t199606[] = {p_90367, side7_90353, Value(std::fabs(num(lat2_90370))), X_90366}; invoke(t199605, NM(1709), SITE(131691), t199606, uint32_t(4)); }); });
if (equal(h4_90372, null)) {
continue;
}
if (truthy(({ const Value t199607 = domes2_90345; ({ const Value t199608[] = {Value(function(w15087, "", 1, {X_90366, side7_90353, zt_90371}, 2))}; invoke(t199607, NM(56), SITE(131692), t199608, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_90353, Value(0.0), 0) && !equal(({ const Value t199609 = self; ({ const Value t199610[] = {X_90366, zt_90371, h4_90372}; invoke(t199609, NM(1509), SITE(131693), t199610, uint32_t(3)); }); }), null)) || less(h4_90372, Value((num(get(p_90367, NM(221), SITE(131694))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t199613 = ((std::fabs(num(lat2_90370)) > (equal(get(get(w_90333, NM(79), SITE(131695)), NM(50), SITE(131696)), TX(35)) ? 60.0 : 150.0)) && !truthy(get(self, NM(351), SITE(131697)))); !t199613 ? Value(t199613) : ({ const Value t199611 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t199612[] = {Value(function(w15088, "", 1, {X_90366, out10_90327, p_90367, side7_90353, lat2_90370, h4_90372, w_90333, self}, 2))}; invoke(t199611, NM(56), SITE(131698), t199612, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t199619 = (less(side7_90353, Value(0.0), 0) && ({ double t199614 = (-num(lat2_90370)); less(Value(t199614), add(get(p_90367, NM(1698), SITE(131699)), Value(3.0)), 0); })); t199619 ? Value(t199619) : ({ const Value t199618 = ({ const bool t199615 = less(side7_90353, Value(0.0), 0); !t199615 ? Value(t199615) : lengthOf(rl2_90346, SITE(131700)); }); !truthy(t199618) ? t199618 : Value(less(({ const Value t199616 = get(self, NM(625), SITE(131701)); ({ const Value t199617[] = {rl2_90346, X_90366, Value((30.0 - num(lat2_90370)))}; invoke(t199616, NM(199), SITE(131702), t199617, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_90373 = ({ Value t199621 = (less(get(self, NM(358), SITE(131703)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199621, ({ const Value t199620 = get(st4_90334, NM(1384), SITE(131704)); truthy(t199620) ? t199620 : TX(2); })); }); Value q2_90374 = ({ const Value t199622 = st4_90334; ({ const Value t199623[] = {get(o_90365, NM(65), SITE(131705)), Value(std::floor((num(get(o_90365, NM(1063), SITE(131706))) * 4.0))), Value(double(i32(num(get(o_90365, NM(382), SITE(131707)))) & i32(1.0))), dress9_90373}; invoke(t199622, NM(291), SITE(131708), t199623, uint32_t(4)); }); }); double T5_90375 = ({ Value t199624 = get(o_90365, NM(455), SITE(131709)); (num(t199624) * ((r_90354 < 2.0) ? 1.05 : 1.0)); }); double half6_90376 = ((T5_90375 * 0.5) / num(get(q2_90374, NM(198), SITE(131710)))); Value lb_90377 = ({ const Value t199625[] = {p_90367, lat2_90370}; call(G.bow2_3475, undefined, t199625, uint32_t(2)); }); Value x_90378 = ({ Value t199626 = get(p_90367, NM(7), SITE(131711)); add(t199626, Value((num(get(p_90367, NM(160), SITE(131712))) * num(lb_90377)))); }); Value zq_90379 = ({ Value t199627 = get(p_90367, NM(139), SITE(131713)); add(t199627, Value((num(get(p_90367, NM(146), SITE(131714))) * num(lb_90377)))); }); double y02_90380 = ({ double t199630 = ({ double t199628 = (num(h4_90372) - num(get(out10_90327, NM(8), SITE(131715)))); (t199628 - ((T5_90375 * 0.06) / num(get(q2_90374, NM(198), SITE(131716))))); }); (t199630 - (truthy(({ const bool t199629 = (std::fabs(num(lat2_90370)) > 60.0); t199629 ? Value(t199629) : get(self, NM(351), SITE(131717)); })) ? 0.5 : 0.3)); }); double y12_90381 = (y02_90380 + (T5_90375 / num(get(q2_90374, NM(198), SITE(131718))))); double fl_90382 = (less(({ const Value t199631[] = {get(w_90333, NM(137), SITE(131719)), Value(35.0), Value(i_90359), Value(r_90354)}; call(G.hash_260, undefined, t199631, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_90327, NM(1706), SITE(131720)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t199633 = add(({ const Value t199632 = get(out10_90327, NM(1706), SITE(131721)); truthy(t199632) ? t199632 : Value(0.0); }), Value(1.0)); set(out10_90327, NM(1706), t199633, SITE(131722)); t199633; });
Value a2_90383 = listed({Value((num(x_90378) - (num(get(p_90367, NM(160), SITE(131723))) * half6_90376))), Value(y02_90380), Value((num(zq_90379) - (num(get(p_90367, NM(146), SITE(131724))) * half6_90376)))}); Value b_90384 = listed({add(x_90378, Value((num(get(p_90367, NM(160), SITE(131725))) * half6_90376))), Value(y02_90380), add(zq_90379, Value((num(get(p_90367, NM(146), SITE(131726))) * half6_90376)))}); Value u0_90385 = add(get(q2_90374, NM(569), SITE(131727)), Value(((fl_90382 > 0.0) ? 0.001 : 0.124))); Value u1_90386 = add(get(q2_90374, NM(569), SITE(131728)), Value(((fl_90382 > 0.0) ? 0.124 : 0.001))); Value v0_90387 = add(get(q2_90374, NM(188), SITE(131729)), Value(0.124)); Value v1_90388 = add(get(q2_90374, NM(188), SITE(131730)), Value(0.001));
(void)({ const Value t199634 = all6_90335; ({ const Value t199635[] = {listed({X_90366, ({ Arr* t199636 = array(24); spread(t199636, a2_90383); t199636->push(u0_90385); t199636->push(v0_90387); spread(t199636, b_90384); t199636->push(u1_90386); t199636->push(v0_90387); t199636->push(element(b_90384, 0.0)); t199636->push(Value(y12_90381)); t199636->push(element(b_90384, 2.0)); t199636->push(u1_90386); t199636->push(v1_90388); spread(t199636, a2_90383); t199636->push(u0_90385); t199636->push(v0_90387); t199636->push(element(b_90384, 0.0)); t199636->push(Value(y12_90381)); t199636->push(element(b_90384, 2.0)); t199636->push(u1_90386); t199636->push(v1_90388); t199636->push(element(a2_90383, 0.0)); t199636->push(Value(y12_90381)); t199636->push(element(a2_90383, 2.0)); t199636->push(u0_90385); t199636->push(v1_90388); Value{t199636}; })})}; invoke(t199634, NM(2), SITE(131731), t199635, uint32_t(1)); }); });
if (((r_90354 < 3.0) && !truthy(get(self, NM(351), SITE(131732))))) {
{
double o1_90397 = std::fabs(num(lat2_90370)); double g1_90398 = (num(({ const Value t199637[] = {Value((({ Value t199642 = ({ const Value t199638 = self; ({ const Value t199639[] = {p_90367, side7_90353, Value((o1_90397 + 3.0)), X_90366}; invoke(t199638, NM(1203), SITE(131733), t199639, uint32_t(4)); }); }); (num(t199642) - num(({ const Value t199640 = self; ({ const Value t199641[] = {p_90367, side7_90353, Value(Jmax((o1_90397 - 3.0), 0.1)), X_90366}; invoke(t199640, NM(1203), SITE(131734), t199641, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t199637, uint32_t(3)); })) * num(side7_90353)); Value g2_90399 = ({ const Value t199643[] = {Value((({ Value t199648 = ({ const Value t199644 = w_90333; ({ const Value t199645[] = {add(X_90366, Value(6.0))}; invoke(t199644, NM(42), SITE(131735), t199645, uint32_t(1)); }); }); (num(t199648) - num(({ const Value t199646 = w_90333; ({ const Value t199647[] = {Value((num(X_90366) - 6.0))}; invoke(t199646, NM(42), SITE(131736), t199647, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199643, uint32_t(3)); }); double gx_90400 = ({ double t199649 = (num(get(p_90367, NM(160), SITE(131737))) * g1_90398); (t199649 + (num(get(p_90367, NM(146), SITE(131738))) * num(g2_90399))); }); double gz_90401 = ({ double t199650 = (num(get(p_90367, NM(146), SITE(131739))) * g1_90398); (t199650 - (num(get(p_90367, NM(160), SITE(131740))) * num(g2_90399))); }); double y_90402 = (num(h4_90372) - num(get(out10_90327, NM(8), SITE(131741)))); Value V5_90403 = ({ const Value t199652 = out10_90327; Value t199651 = get(t199652, NM(3249), SITE(131742)); if (!truthy(t199651)) { t199651 = Value(array()); set(t199652, NM(3249), t199651, SITE(131743)); } t199651; });
for (Walk t199653(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199653.next();) { const Value t199654 = listOf(t199653.now()); Value m3_90404 = element(t199654, 0.0); Value t_90405 = element(t199654, 1.0);
(void)({ const Value t199655 = V5_90403; ({ const Value t199656[] = {x_90378, Value(y_90402), zq_90379, (less(m3_90404, Value(0.0), 0) ? u0_90385 : u1_90386), (truthy(t_90405) ? v1_90388 : v0_90387), Value((num(m3_90404) * half6_90376)), Value(({ double t199657 = (num(t_90405) * T5_90375); (t199657 / num(get(q2_90374, NM(198), SITE(131744)))); })), Value(gx_90400), Value(gz_90401)}; invoke(t199655, NM(2), SITE(131745), t199656, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t199658 = lengthOf(bri_90330, SITE(131746)); !truthy(t199658) ? t199658 : Value(!truthy(get(w_90333, NM(123), SITE(131747)))); }))) {
{
(void)({ const Value t199660 = out10_90327; Value t199659 = get(t199660, NM(1702), SITE(131748)); if (!truthy(t199659)) { t199659 = ({ const Value t199661[] = {Value(600.0)}; construct(G.Heap_3984, t199661, uint32_t(1)); }); set(t199660, NM(1702), t199659, SITE(131749)); } t199659; });
(void)f3851(self, out10_90327, S03_90328, S110_90336, all6_90335, bri_90330);
(void)f3848(self, out10_90327, S03_90328, S110_90336, bri_90330);
}
}
if (((equal(get(get(w_90333, NM(79), SITE(131750)), NM(50), SITE(131751)), TX(146)) || equal(get(get(w_90333, NM(79), SITE(131752)), NM(50), SITE(131753)), TX(79))) && !truthy(get(w_90333, NM(123), SITE(131754))))) {
{
Value on13_90406 = made(SHAPE(2076), {tun_90329, bri_90330, town2_90331, stops2_90332});
if (equal(get(get(w_90333, NM(79), SITE(131755)), NM(50), SITE(131756)), TX(79))) {
{
(void)({ const Value t199663 = out10_90327; Value t199662 = get(t199663, NM(1702), SITE(131757)); if (!truthy(t199662)) { t199662 = ({ const Value t199664[] = {Value(600.0)}; construct(G.Heap_3984, t199664, uint32_t(1)); }); set(t199663, NM(1702), t199662, SITE(131758)); } t199662; });
(void)({ const Value t199665[] = {self, out10_90327, S03_90328, S110_90336, on13_90406, rl2_90346}; call(G.blocks3_7121, undefined, t199665, uint32_t(6)); });
}
}
(void)({ const Value t199666[] = {self, out10_90327, S03_90328, S110_90336, all6_90335, on13_90406, rl2_90346}; call(G.brush_7122, undefined, t199666, uint32_t(7)); });
(void)({ const Value t199667[] = {self, out10_90327, S03_90328, S110_90336, all6_90335, on13_90406, rl2_90346}; call(G.mantle_7118, undefined, t199667, uint32_t(7)); });
}
}
if (((equal(get(get(w_90333, NM(79), SITE(131759)), NM(50), SITE(131760)), TX(146)) && !truthy(get(w_90333, NM(123), SITE(131761)))) && less(({ const Value t199668 = w_90333; ({ const Value t199669[] = {add(S03_90328, Value(50.0)), Value(function(w15089, "", 1, {}, 2))}; invoke(t199668, NM(329), SITE(131762), t199669, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t199670 = self; ({ const Value t199671[] = {out10_90327, S03_90328, S110_90336, tun_90329, all6_90335}; invoke(t199670, NM(2286), SITE(131763), t199671, uint32_t(5)); }); });
}
if (truthy(({ const bool t199672 = !truthy(get(self, NM(351), SITE(131764))); !t199672 ? Value(t199672) : lengthOf(tun_90329, SITE(131765)); }))) {
(void)({ const Value t199673 = self; ({ const Value t199674[] = {out10_90327, S03_90328, S110_90336, tun_90329, all6_90335, RGN_90344, rl2_90346}; invoke(t199673, NM(3289), SITE(131766), t199674, uint32_t(7)); }); });
}
return undefined;
}
// RGN 117086
Value w15081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_90333 = c.fn->held_()[0];  Value X_90349 = c[0]; 
const Value t199677 = listOf(({ const Value t199675 = w_90333; ({ const Value t199676[] = {X_90349}; invoke(t199675, NM(427), SITE(131767), t199676, uint32_t(1)); }); })); Value a2_90350 = element(t199677, 0.0); Value b_90351 = element(t199677, 1.0); Value t_90352 = element(t199677, 2.0);
return ({ const Value t199678[] = {({ const Value t199679 = get(element(get(get(self, NM(79), SITE(131768)), NM(400), SITE(131769)), a2_90350), NM(250), SITE(131770)); truthy(t199679) ? t199679 : Value(0.0); }), ({ const Value t199680 = get(element(get(get(self, NM(79), SITE(131771)), NM(400), SITE(131772)), b_90351), NM(250), SITE(131773)); truthy(t199680) ? t199680 : Value(0.0); }), t_90352}; call(G.mix3_257, undefined, t199678, uint32_t(3)); });
}
// place 117901
Value w15190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91164 = c[0]; 
Value g_91165 = ({ const Value t201197 = get(self, NM(3175), SITE(133450)); ({ const Value t201198[] = {i_91164, Value(4.6)}; invoke(t201197, NM(1530), SITE(133451), t201198, uint32_t(2)); }); }); Value d_91166 = ({ Value t201199 = G.OVER2_3982; element(t201199, get(g_91165, NM(116), SITE(133452))); });
if (equal(d_91166, ({ 0.0; undefined; }))) {
return g_91165;
}
Value w_91167 = get(get(self, NM(152), SITE(133453)), NM(4), SITE(133454)); const Value t201202 = listOf(({ const Value t201200 = w_91167; ({ const Value t201201[] = {get(g_91165, NM(78), SITE(133455))}; invoke(t201200, NM(427), SITE(133456), t201201, uint32_t(1)); }); })); Value a2_91168 = element(t201202, 0.0); Value b_91169 = element(t201202, 1.0); Value R5_91170 = get(get(w_91167, NM(79), SITE(133457)), NM(419), SITE(133458));
if (!truthy(({ const Value t201203 = get(element(R5_91170, a2_91168), NM(448), SITE(133459)); truthy(t201203) ? t201203 : get(element(R5_91170, b_91169), NM(448), SITE(133460)); }))) {
return g_91165;
}
Value B13_91171 = ({ const Value t201204[] = {w_91167, get(g_91165, NM(78), SITE(133461))}; call(G.far2_543, undefined, t201204, uint32_t(2)); }); Value r_91172 = ({ const Value t201205[] = {get(g_91165, NM(137), SITE(133462)), Value(6.0), Value(0.0)}; call(G.hash_260, undefined, t201205, uint32_t(3)); }); Value z_91173 = (equal(get(g_91165, NM(116), SITE(133465)), TX(7418)) ? Value(Jmin(470.0, (num(B13_91171) * (0.5 + (0.14 * num(r_91172)))))) : (equal(get(g_91165, NM(116), SITE(133464)), TX(7438)) ? ({ const Value t201206[] = {Value((150.0 + (230.0 * num(r_91172)))), Value(150.0), Value(Jmax(150.0, (num(B13_91171) - 60.0)))}; call(G.clamp4_256, undefined, t201206, uint32_t(3)); }) : (equal(get(g_91165, NM(116), SITE(133463)), TX(7421)) ? Value(Jmax(300.0, num(add(B13_91171, Value(26.0))))) : add(B13_91171, d_91166))));
return (truthy(({ const bool t201209 = less(z_91173, Value(128.0), 0); t201209 ? Value(t201209) : ({ const Value t201208 = d_91166; !truthy(t201208) ? t201208 : Value(less(z_91173, Value(210.0), 0)); }); })) ? g_91165 : ({ Obj* t201207 = object(3); copyInto(t201207, g_91165); t201207->put(NM(139), z_91173); t201207->put(NM(1660), Value(1.0)); Value{t201207}; }));
}
// tops 121949
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91978 = c[0]; Value x_91979 = c[1]; Value y_91980 = c[2]; Value t204516 = c[3]; if (t204516.undef()) t204516 = TX(46); Value col_91981 = t204516; 
return ({ const Value t204517 = P15_91978; ({ const Value t204518[] = {({ const Value t204519[] = {Value((num(x_91979) - 4.0)), y_91980, add(x_91979, Value(4.0)), add(y_91980, Value(3.4)), Value(1.0)}; call(G.bx2_4025, undefined, t204519, uint32_t(5)); }), col_91981}; invoke(t204517, NM(127), SITE(135129), t204518, uint32_t(2)); }); });
}
// first 122066
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92010 = c[0]; 
(void)({ const Value t204637[] = {P15_92010, Value(118.0), Value(122.0)}; call(G.deck3_4109, undefined, t204637, uint32_t(3)); });
return undefined;
}
// lamps 122564
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92093 = c[0]; 
(void)({ Value t205067 = ({ const Value t205066[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_4024, undefined, t205066, uint32_t(4)); }); f4912(P16_92093, t205067, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t205068 = P16_92093; ({ const Value t205069[] = {TX(1937), ({ const Value t205070[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_4024, undefined, t205070, uint32_t(4)); })}; invoke(t205068, NM(287), SITE(135299), t205069, uint32_t(2)); }); });
return undefined;
}
// function 122899
Value w15519(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92162 = c.fn->held_()[0]; const Value O2_92163 = c.fn->held_()[1];   
{ double j_92164 = 0.0;
for (; (j_92164 < 9.0); (j_92164 = (j_92164 + 1.0))) {
{ double i_92165 = (-10.0);
for (; (i_92165 < 11.0); (i_92165 = (i_92165 + 1.0))) {
{
double x_92166 = ({ double t205381 = (i_92165 * 12.0); (t205381 + (double(i32(j_92164) & i32(1.0)) * 6.0)); }); double y_92167 = (294.0 + (j_92164 * 8.4)); double q2_92168 = Jmod((({ double t205382 = (i_92165 * 7.0); (t205382 + (j_92164 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t205383 = P15_92162; ({ const Value t205384[] = {({ const Value t205385[] = {Value(x_92166), Value(y_92167), Value(6.6)}; call(G.ov2_4026, undefined, t205385, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_92168)}; invoke(t205383, NM(202), SITE(135400), t205384, uint32_t(2)); }); });
(void)({ const Value t205386 = P15_92162; ({ const Value t205387[] = {({ const Value t205388[] = {Value((x_92166 + 1.4)), Value((y_92167 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov2_4026, undefined, t205388, uint32_t(4)); }), TX(263), Value(0.16)}; invoke(t205386, NM(202), SITE(135401), t205387, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t205389 = P15_92162; ({ const Value t205390[] = {O2_92163, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205389, NM(266), SITE(135402), t205390, uint32_t(4)); }); });
return undefined;
}
// lid 123193
Value w15542(const Call& c) { (void)c;     Value P15_92222 = c[0]; 
(void)({ const Value t205744 = P15_92222; ({ const Value t205745[] = {TX(9217), TX(2632), Value(0.92)}; invoke(t205744, NM(202), SITE(135513), t205745, uint32_t(3)); }); });
(void)({ const Value t205746 = P15_92222; ({ const Value t205747[] = {TX(9218), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205746, NM(202), SITE(135514), t205747, uint32_t(3)); }); });
return undefined;
}
// back 123280
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92237 = c[0]; 
(void)({ const Value t205870 = P15_92237; ({ const Value t205871[] = {({ const Value t205872[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4025, undefined, t205872, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205870, NM(202), SITE(135554), t205871, uint32_t(2)); }); });
(void)({ const Value t205873 = P15_92237; ({ const Value t205874[] = {TX(9228), Value(0.7), TX(2576), Value(0.6)}; invoke(t205873, NM(204), SITE(135555), t205874, uint32_t(4)); }); });
Value e_92238 = ({ const Value t205875[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_4024, undefined, t205875, uint32_t(6)); });
(void)({ const Value t205876 = P15_92237; ({ const Value t205877[] = {({ const Value t205878[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx2_4025, undefined, t205878, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205876, NM(202), SITE(135556), t205877, uint32_t(2)); }); });
(void)({ const Value t205879 = P15_92237; ({ const Value t205880[] = {e_92238, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205879, NM(202), SITE(135557), t205880, uint32_t(2)); }); });
(void)({ const Value t205881 = P15_92237; ({ const Value t205882[] = {e_92238, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205881, NM(266), SITE(135558), t205882, uint32_t(4)); }); });
(void)({ const Value t205883 = P15_92237; ({ const Value t205884[] = {e_92238, Value(0.6), TX(242), Value(0.8)}; invoke(t205883, NM(204), SITE(135559), t205884, uint32_t(4)); }); });
(void)({ const Value t205885 = P15_92237; ({ const Value t205886[] = {({ const Value t205887[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx2_4025, undefined, t205887, uint32_t(4)); }), TX(2619), Value(0.6)}; invoke(t205885, NM(202), SITE(135560), t205886, uint32_t(3)); }); });
(void)({ const Value t205888 = P15_92237; ({ const Value t205889[] = {({ const Value t205890[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_4024, undefined, t205890, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205888, NM(202), SITE(135561), t205889, uint32_t(2)); }); });
{ double i_92239 = 0.0;
for (; (i_92239 < 3.0); (i_92239 = (i_92239 + 1.0))) {
{
double a2_92240 = ((i_92239 * 2.094) + 0.5);
(void)({ const Value t205892 = P15_92237; ({ const Value t205893[] = {({ const Value t205894[] = {Value((9.0 * std::cos(a2_92240))), Value((72.0 + (9.0 * std::sin(a2_92240)))), Value(8.0), Value(5.6)}; call(G.ov2_4026, undefined, t205894, uint32_t(4)); }), TX(2602)}; invoke(t205892, NM(202), SITE(135562), t205893, uint32_t(2)); }); });
}
} }
(void)({ const Value t205895 = P15_92237; ({ const Value t205896[] = {({ const Value t205897[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov2_4026, undefined, t205897, uint32_t(3)); }), TX(2581)}; invoke(t205895, NM(202), SITE(135563), t205896, uint32_t(2)); }); });
(void)({ const Value t205898 = P15_92237; ({ const Value t205899[] = {({ const Value t205900[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t205900, uint32_t(5)); }), TX(2581)}; invoke(t205898, NM(202), SITE(135564), t205899, uint32_t(2)); }); });
(void)({ const Value t205901[] = {P15_92237, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9208), Value(false), Value(1.4)}; call(G.lam_7252, undefined, t205901, uint32_t(5)); });
(void)({ const Value t205902 = P15_92237; ({ const Value t205903[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t205902, NM(631), SITE(135565), t205903, uint32_t(4)); }); });
for (Walk t205904(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205904.next();) { Value x_92241 = t205904.now();
(void)({ const Value t205905 = P15_92237; ({ const Value t205906[] = {({ const Value t205907[] = {Value((num(x_92241) - 4.0)), Value(38.0), add(x_92241, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx2_4025, undefined, t205907, uint32_t(5)); }), TX(46)}; invoke(t205905, NM(202), SITE(135566), t205906, uint32_t(2)); }); });
}
return undefined;
}
// crowd2 123722
Value w15573(const Call& c) { (void)c;     Value P15_92336 = c[0]; Value l_92337 = c[1]; Value t206480 = c[2]; if (t206480.undef()) t206480 = Value(0.9); Value s2_92338 = t206480; 
return ({ const Value t206481 = l_92337; ({ const Value t206482[] = {Value(function(w15574, "", 1, {P15_92336, s2_92338}, 2))}; invoke(t206481, NM(21), SITE(135820), t206482, uint32_t(1)); }); });
}
// face 124604
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92505 = c[0]; 
(void)({ const Value t207463 = P15_92505; ({ const Value t207464[] = {({ const Value t207465[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4025, undefined, t207465, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207463, NM(202), SITE(136123), t207464, uint32_t(3)); }); });
return undefined;
}
// function 124762
Value w15666(const Call& c) { (void)c;     Value v_92540 = c[0]; 
return ({ Obj* t207605 = object(2); copyInto(t207605, v_92540); t207605->put(NM(7), Value((-num(get(v_92540, NM(7), SITE(136169)))))); Value{t207605}; });
}
// function 126914
Value w15738(const Call& c) { (void)c;     Value t_93085 = c[0]; 
Value c2_93086 = ({ const Value t212016 = t_93085; ({ const Value t212017[] = {TX(332)}; invoke(t212016, NM(614), SITE(137702), t212017, uint32_t(1)); }); }); const Value t212024 = listOf(({ const Value t212022 = ({ const Value t212020 = ({ const Value t212018 = t_93085; ({ const Value t212019[] = {TX(332), TX(2)}; invoke(t212018, NM(1573), SITE(137703), t212019, uint32_t(2)); }); }); ({ const Value t212021[] = {TX(1)}; invoke(t212020, NM(20), SITE(137704), t212021, uint32_t(1)); }); }); ({ const Value t212023[] = {global(NM(597), SITE(137705))}; invoke(t212022, NM(16), SITE(137706), t212023, uint32_t(1)); }); })); Value x_93087 = element(t212024, 0.0); Value y_93088 = element(t212024, 1.0);
return listed({x_93087, y_93088, c2_93086});
}
// dash 129081
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93607 = c[0]; 
(void)({ const Value t216439 = P15_93607; ({ const Value t216440[] = {({ const Value t216441[] = {TX(11041)}; call(G.run4_4184, undefined, t216441, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216439, NM(570), SITE(139162), t216440, uint32_t(4)); }); });
Value m3_93608 = ({ const Value t216442[] = {TX(11042)}; call(G.half2_4181, undefined, t216442, uint32_t(1)); });
(void)({ const Value t216443 = P15_93607; ({ const Value t216444[] = {m3_93608}; invoke(t216443, NM(202), SITE(139163), t216444, uint32_t(1)); }); });
(void)({ const Value t216445 = P15_93607; ({ const Value t216446[] = {m3_93608, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t216445, NM(266), SITE(139164), t216446, uint32_t(4)); }); });
(void)({ const Value t216447 = P15_93607; ({ const Value t216448[] = {m3_93608, Value(0.45), TX(2576), Value(0.7)}; invoke(t216447, NM(204), SITE(139165), t216448, uint32_t(4)); }); });
Value h4_93609 = ({ const Value t216449[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4186, undefined, t216449, uint32_t(5)); });
(void)({ const Value t216450 = P15_93607; ({ const Value t216451[] = {h4_93609, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216450, NM(202), SITE(139166), t216451, uint32_t(2)); }); });
(void)({ const Value t216452 = P15_93607; ({ const Value t216453[] = {h4_93609, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216452, NM(266), SITE(139167), t216453, uint32_t(4)); }); });
(void)({ const Value t216454 = P15_93607; ({ const Value t216455[] = {h4_93609, Value(0.4), TX(242), Value(0.8)}; invoke(t216454, NM(204), SITE(139168), t216455, uint32_t(4)); }); });
for (Walk t216456(listed({Value((-7.4)), Value(7.4)})); t216456.next();) { Value x_93612 = t216456.now();
(void)({ const Value t216457 = P15_93607; ({ const Value t216458[] = {({ const Value t216459[] = {x_93612, Value((-36.6)), Value(0.8)}; call(G.ov3_4185, undefined, t216459, uint32_t(3)); }), TX(2602)}; invoke(t216457, NM(202), SITE(139169), t216458, uint32_t(2)); }); });
}
Value y_93610 = ({ const Value t216460[] = {TX(11043)}; call(G.half2_4181, undefined, t216460, uint32_t(1)); });
(void)({ const Value t216461 = P15_93607; ({ const Value t216462[] = {y_93610, TX(2602)}; invoke(t216461, NM(202), SITE(139170), t216462, uint32_t(2)); }); });
(void)({ const Value t216463 = P15_93607; ({ const Value t216464[] = {y_93610, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216463, NM(266), SITE(139171), t216464, uint32_t(4)); }); });
(void)({ const Value t216465 = P15_93607; ({ const Value t216466[] = {y_93610, Value(0.4), TX(242), Value(0.7)}; invoke(t216465, NM(204), SITE(139172), t216466, uint32_t(4)); }); });
(void)({ const Value t216467 = P15_93607; ({ const Value t216468[] = {({ const Value t216469[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov3_4185, undefined, t216469, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t216467, NM(127), SITE(139173), t216468, uint32_t(2)); }); });
(void)({ const Value t216470 = P15_93607; ({ const Value t216471[] = {({ const Value t216472[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov3_4185, undefined, t216472, uint32_t(3)); }), TX(2619)}; invoke(t216470, NM(127), SITE(139174), t216471, uint32_t(2)); }); });
Value t_93611 = ({ const Value t216473[] = {TX(11044)}; call(G.half2_4181, undefined, t216473, uint32_t(1)); });
(void)({ const Value t216474 = P15_93607; ({ const Value t216475[] = {t_93611}; invoke(t216474, NM(202), SITE(139175), t216475, uint32_t(1)); }); });
(void)({ const Value t216476 = P15_93607; ({ const Value t216477[] = {t_93611, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216476, NM(266), SITE(139176), t216477, uint32_t(4)); }); });
(void)({ const Value t216478 = P15_93607; ({ const Value t216479[] = {t_93611, Value(0.45), TX(2576), Value(0.7)}; invoke(t216478, NM(204), SITE(139177), t216479, uint32_t(4)); }); });
return undefined;
}
// vent5 130899
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94110 = c[0]; Value x_94111 = c[1]; Value y_94112 = c[2]; Value w_94113 = c[3]; Value h4_94114 = c[4]; Value t219473 = c[5]; if (t219473.undef()) t219473 = Value(4.0); Value n3_94115 = t219473; Value t219474 = c[6]; if (t219474.undef()) t219474 = Value(0.0); Value up6_94116 = t219474; 
(void)({ const Value t219475 = P15_94110; ({ const Value t219476[] = {({ const Value t219477[] = {x_94111, y_94112, w_94113, h4_94114, Value(0.8)}; call(G.rr_4266, undefined, t219477, uint32_t(5)); }), TX(242)}; invoke(t219475, NM(202), SITE(140366), t219476, uint32_t(2)); }); });
{ double i_94117 = 1.0;
for (; less(Value(i_94117), n3_94115, 2); (i_94117 = (i_94117 + 1.0))) {
(void)({ const Value t219479 = P15_94110; ({ const Value t219480[] = {glue({TX(260), add(x_94111, Value(0.9)), TX(1), add(y_94112, Value(({ double t219481 = (num(h4_94114) * i_94117); (t219481 / num(add(n3_94115, Value(1.0)))); }))), TX(241), Value((num(add(x_94111, w_94113)) - 0.9)), TX(1), add(y_94112, Value(({ double t219482 = (num(h4_94114) * i_94117); (t219482 / num(add(n3_94115, Value(1.0)))); })))}), Value(((num(h4_94114) / num(add(n3_94115, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t219479, NM(204), SITE(140367), t219480, uint32_t(4)); }); });
} }
if (truthy(up6_94116)) {
(void)({ const Value t219483 = P15_94110; ({ const Value t219484[] = {glue({TX(260), add(x_94111, Value((num(w_94113) / 2.0))), TX(1), add(y_94112, Value(0.5)), TX(241), add(x_94111, Value((num(w_94113) / 2.0))), TX(1), Value((num(add(y_94112, h4_94114)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t219483, NM(204), SITE(140368), t219484, uint32_t(4)); }); });
}
(void)({ const Value t219485 = P15_94110; ({ const Value t219486[] = {({ const Value t219487[] = {x_94111, y_94112, w_94113, h4_94114, Value(0.8)}; call(G.rr_4266, undefined, t219487, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t219485, NM(204), SITE(140369), t219486, uint32_t(4)); }); });
return undefined;
}
// bonnet 135459
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95223 = c[0]; 
Value d_95224 = ({ const Value t227643[] = {TX(13261)}; call(G.shut_4183, undefined, t227643, uint32_t(1)); });
(void)({ const Value t227644 = P15_95223; ({ const Value t227645[] = {d_95224}; invoke(t227644, NM(202), SITE(143425), t227645, uint32_t(1)); }); });
(void)({ const Value t227646 = P15_95223; ({ const Value t227647[] = {d_95224, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t227646, NM(266), SITE(143426), t227647, uint32_t(4)); }); });
(void)({ const Value t227648 = P15_95223; ({ const Value t227649[] = {({ const Value t227650[] = {TX(13262)}; call(G.run4_4184, undefined, t227650, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t227648, NM(204), SITE(143427), t227649, uint32_t(4)); }); });
(void)({ const Value t227651 = P15_95223; ({ const Value t227652[] = {({ const Value t227653[] = {TX(13263)}; call(G.run4_4184, undefined, t227653, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t227651, NM(204), SITE(143428), t227652, uint32_t(4)); }); });
return undefined;
}
// N5 136163
Value w16131(const Call& c) { (void)c;     Value v_95415 = c[0]; 
return Value(num(({ const Value t228889 = v_95415; ({ const Value t228890[] = {Value(2.0)}; invoke(t228889, NM(195), SITE(143882), t228890, uint32_t(1)); }); })));
}
// function 136811
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95905 = c[0]; Value b_95906 = c[1]; 
return ({ const Value t229929[] = {a2_95905, b_95906}; call(G.add9_4374, undefined, t229929, uint32_t(2)); });
}
// tell 137208
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_96166 = c[0]; 
Value T5_96167 = ({ const Value t230390 = self; Value t230389 = get(t230390, NM(2162), SITE(144461)); if (!truthy(t230389)) { t230389 = construct(global(NM(423), SITE(144463)), nullptr, uint32_t(0)); set(t230390, NM(2162), t230389, SITE(144462)); } t230389; }); Value seen2_96168 = construct(global(NM(483), SITE(144464)), nullptr, uint32_t(0));
for (Walk t230391(listed({TX(1002), TX(4598), TX(1934)})); t230391.next();) { Value map_96171 = t230391.now();
for (Walk t230392(element(sc_96166, map_96171)); t230392.next();) { const Value t230393 = listOf(t230392.now()); Value k_96172 = element(t230393, 0.0); Value q2_96173 = element(t230393, 1.0);
{
Value key7_96174 = add(map_96171, k_96172);
(void)({ const Value t230394 = seen2_96168; ({ const Value t230395[] = {key7_96174}; invoke(t230394, NM(241), SITE(144465), t230395, uint32_t(1)); }); });
Box* e_96175 = box(({ const Value t230396 = T5_96167; ({ const Value t230397[] = {key7_96174}; invoke(t230396, NM(197), SITE(144466), t230397, uint32_t(1)); }); }));
if ((!truthy(e_96175->v) || !equal(get(e_96175->v, NM(726), SITE(144467)), q2_96173))) {
{
(void)({ const Value t230398 = T5_96167; ({ const Value t230399[] = {key7_96174, (e_96175->v = made(SHAPE(2185), {q2_96173, map_96171, k_96172, construct(global(NM(423), SITE(144468)), nullptr, uint32_t(0))}))}; invoke(t230398, NM(200), SITE(144469), t230399, uint32_t(2)); }); });
(void)({ const Value t230400 = self; ({ const Value t230401[] = {TX(13511), get(self, NM(1889), SITE(144470)), map_96171, k_96172, made(SHAPE(2186), {get(q2_96173, NM(78), SITE(144471)), get(q2_96173, NM(59), SITE(144472)), get(q2_96173, NM(7), SITE(144473)), get(q2_96173, NM(8), SITE(144474)), get(q2_96173, NM(139), SITE(144475)), f16296(get(q2_96173, NM(79), SITE(144476))), f16296(get(q2_96173, NM(439), SITE(144477))), f16296(get(q2_96173, NM(2463), SITE(144478))), f16296(get(q2_96173, NM(250), SITE(144479))), ({ const Value t230402 = get(q2_96173, NM(1041), SITE(144480)); truthy(t230402) ? t230402 : Value(0.0); }), ({ const Value t230403 = get(q2_96173, NM(138), SITE(144481)); truthy(t230403) ? t230403 : Value(0.0); }), ({ const Value t230404 = get(q2_96173, NM(1901), SITE(144482)); truthy(t230404) ? t230404 : Value(0.0); }), f16296(get(q2_96173, NM(3249), SITE(144483))), lengthOf(({ const Value t230405 = get(q2_96173, NM(467), SITE(144484)); ({ const Value t230406[] = {Value(function(w16297, "", 1, {self}, 2))}; invoke(t230405, NM(53), SITE(144485), t230406, uint32_t(1)); }); }), SITE(144486)), ({ const Value t230407 = get(q2_96173, NM(288), SITE(144487)); truthy(t230407) ? t230407 : Value(array()); }), ({ const Value t230408 = get(q2_96173, NM(1021), SITE(144488)); truthy(t230408) ? t230408 : Value(array()); }), ({ const Value t230410 = ({ const Value t230409 = get(q2_96173, NM(3288), SITE(144489)); truthy(t230409) ? t230409 : Value(array()); }); ({ const Value t230411[] = {Value(function(w16298, "", 1, {}, 2))}; invoke(t230410, NM(16), SITE(144490), t230411, uint32_t(1)); }); })})}; invoke(t230400, NM(1108), SITE(144491), t230401, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230412 = get(q2_96173, NM(981), SITE(144492)); !truthy(t230412) ? t230412 : Value(!truthy(get(e_96175->v, NM(981), SITE(144493)))); }))) {
{
(void)({ const bool t230413 = true; set(e_96175->v, NM(981), Value(t230413), SITE(144494)); t230413; });
(void)({ const Value t230414 = self; ({ const Value t230415[] = {TX(5066), get(self, NM(1889), SITE(144495)), k_96172, f16296(get(q2_96173, NM(981), SITE(144496))), f16296(get(get(sc_96166, NM(981), SITE(144497)), NM(1358), SITE(144498)))}; invoke(t230414, NM(1108), SITE(144499), t230415, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t230416 = get(q2_96173, NM(1492), SITE(144500)); !truthy(t230416) ? t230416 : Value(!truthy(get(e_96175->v, NM(1492), SITE(144501)))); }))) {
{
(void)({ const bool t230417 = true; set(e_96175->v, NM(1492), Value(t230417), SITE(144502)); t230417; });
(void)({ const Value t230418 = self; ({ const Value t230419[] = {TX(2558), get(self, NM(1889), SITE(144503)), k_96172, f16296(get(q2_96173, NM(1492), SITE(144504))), f16296(get(sc_96166, NM(3247), SITE(144505)))}; invoke(t230418, NM(1108), SITE(144506), t230419, uint32_t(5)); }); });
}
}
(void)({ const Value t230420 = get(q2_96173, NM(467), SITE(144507)); ({ const Value t230421[] = {Value(function(w16299, "", 2, {Value(reinterpret_cast<uint64_t>(e_96175), 0), map_96171, k_96172, self}, 2))}; invoke(t230420, NM(21), SITE(144508), t230421, uint32_t(1)); }); });
}
}
}
for (Walk t230422(get(sc_96166, NM(484), SITE(144509))); t230422.next();) { const Value t230423 = listOf(t230422.now()); Value k_96181 = element(t230423, 0.0); Value q2_96182 = element(t230423, 1.0);
{
Value key7_96183 = add(TX(2566), k_96181); Value c2_96184 = get(q2_96182, NM(1730), SITE(144510));
if (!truthy(c2_96184)) {
continue;
}
(void)({ const Value t230424 = seen2_96168; ({ const Value t230425[] = {key7_96183}; invoke(t230424, NM(241), SITE(144511), t230425, uint32_t(1)); }); });
if (!equal(({ Value t230427; t230427 = ({ const Value t230430 = ({ const Value t230428 = T5_96167; ({ const Value t230429[] = {key7_96183}; invoke(t230428, NM(197), SITE(144512), t230429, uint32_t(1)); }); }); if (t230430.none()) goto L230426; get(t230430, NM(160), SITE(144513)); }); L230426: t230427; }), c2_96184)) {
{
(void)({ const Value t230431 = T5_96167; ({ const Value t230432[] = {key7_96183, made(SHAPE(2187), {c2_96184, TX(2566), k_96181})}; invoke(t230431, NM(200), SITE(144514), t230432, uint32_t(2)); }); });
(void)({ const Value t230433 = self; ({ const Value t230434[] = {TX(13512), get(self, NM(1889), SITE(144515)), k_96181, made(SHAPE(2188), {get(q2_96182, NM(114), SITE(144516)), get(q2_96182, NM(139), SITE(144517)), get(q2_96182, NM(221), SITE(144518)), get(q2_96182, NM(573), SITE(144519)), get(c2_96184, NM(255), SITE(144520)), get(c2_96184, NM(256), SITE(144521)), get(c2_96184, NM(257), SITE(144522)), get(c2_96184, NM(258), SITE(144523)), get(get(c2_96184, NM(153), SITE(144524)), NM(50), SITE(144525)), get(c2_96184, NM(225), SITE(144526)), get(q2_96182, NM(1120), SITE(144527)), f16296(get(q2_96182, NM(473), SITE(144528))), f16296(get(q2_96182, NM(265), SITE(144529)))})}; invoke(t230433, NM(1108), SITE(144530), t230434, uint32_t(4)); }); });
}
}
}
}
for (Walk t230435(T5_96167); t230435.next();) { const Value t230436 = listOf(t230435.now()); Value key7_96185 = element(t230436, 0.0); Value e_96186 = element(t230436, 1.0);
if (!truthy(({ const Value t230437 = seen2_96168; ({ const Value t230438[] = {key7_96185}; invoke(t230437, NM(58), SITE(144531), t230438, uint32_t(1)); }); }))) {
{
(void)({ const Value t230439 = T5_96167; ({ const Value t230440[] = {key7_96185}; invoke(t230439, NM(528), SITE(144532), t230440, uint32_t(1)); }); });
(void)({ const Value t230441 = self; ({ const Value t230442[] = {TX(13513), get(self, NM(1889), SITE(144533)), get(e_96186, NM(16), SITE(144534)), get(e_96186, NM(164), SITE(144535))}; invoke(t230441, NM(1108), SITE(144536), t230442, uint32_t(4)); }); });
}
}
}
(void)({ const Value t230443 = get(self, NM(339), SITE(144537)); invoke(t230443, NM(720), SITE(144538), nullptr, uint32_t(0)); });
return undefined;
}
// get 137308
Value w16309(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_96201 = c[0]; 
return ({ const Value t230540 = get(self, NM(143), SITE(144657)); ({ const Value t230541[] = {id_96201}; invoke(t230540, NM(197), SITE(144658), t230541, uint32_t(1)); }); });
}
// function 137645
Value w16349(const Call& c) { (void)c;   const Value size2_96298 = c.fn->held_()[0];  Value t_96300 = c[0]; 
return Value(equal(get(t_96300, NM(4), SITE(144977)), size2_96298));
}
// throws 138318
Value w16419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96792 = c[0]; 
if ((!truthy(get(self, NM(3377), SITE(145778))) || !truthy(get(self, NM(153), SITE(145779))))) {
return undefined;
}
const Value t231949 = self; needObject(t231949); Value gl_96793 = get(t231949, NM(339), SITE(145780));
(void)({ const Value t231950 = gl_96793; ({ const Value t231951[] = {TX(642), ({ const Value t231952 = get(self, NM(3378), SITE(145781)); ({ const Value t231953[] = {Value(function(w16420, "", 2, {eye4_96792}, 2))}; invoke(t231952, NM(16), SITE(145782), t231953, uint32_t(1)); }); })}; invoke(t231950, NM(200), SITE(145783), t231951, uint32_t(2)); }); });
(void)({ const Value t231954 = gl_96793; ({ const Value t231955[] = {get(self, NM(153), SITE(145784))}; invoke(t231954, NM(1063), SITE(145785), t231955, uint32_t(1)); }); });
(void)({ const Value t231956 = gl_96793; ({ const Value t231957[] = {TX(288), get(self, NM(78), SITE(145786)), get(self, NM(3377), SITE(145787))}; invoke(t231956, NM(942), SITE(145788), t231957, uint32_t(3)); }); });
return undefined;
}
// draw 138325
Value w16421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96796 = c[0]; Value K_96797 = c[1]; Value st4_96798 = c[2]; Value s2_96799 = c[3]; 
(void)({ const double t231958 = 0.0; set(self, NM(3377), Value(t231958), SITE(145789)); t231958; });
(void)({ const Value t231959 = self; ({ const Value t231960[] = {A3_96796, K_96797, s2_96799}; invoke(t231959, NM(1893), SITE(145790), t231960, uint32_t(3)); }); });
const Value t231962 = ({ const Value t231961 = get(self, NM(339), SITE(145791)); !truthy(t231961) ? t231961 : made(SHAPE(2202), {get(self, NM(339), SITE(145792)), get(A3_96796, NM(4), SITE(145793))}); }); needObject(t231962); Value gl_96800 = get(t231962, NM(339), SITE(145794)); Value w_96801 = get(t231962, NM(4), SITE(145795)); Value here3_96802 = get(K_96797, NM(151), SITE(145796)); Value q2_96803 = made(SHAPE(2203), {get(st4_96798, NM(153), SITE(145797)), ({ const Value t231963 = get(here3_96802, NM(134), SITE(145798)); truthy(t231963) ? t231963 : Value(0.0); }), get(here3_96802, NM(135), SITE(145799)), Value(1.0), ({ const Value t231964[] = {w_96801, s2_96799}; call(G.wearAt_358, undefined, t231964, uint32_t(2)); })}); Value l_96804 = (truthy(get(A3_96796, NM(351), SITE(145803))) ? ({ Value t231965 = add(s2_96799, Value(1.0)); Value t231966 = add(s2_96799, Value(G.FAR11_4437)); Value t231967 = get(st4_96798, NM(154), SITE(145800)); f4991(w_96801, t231965, t231966, t231967, get(st4_96798, NM(153), SITE(145801))); }) : ({ Value t231968 = add(s2_96799, Value(1.0)); Value t231969 = add(s2_96799, Value(G.FAR11_4437)); f34(w_96801, t231968, t231969, get(st4_96798, NM(154), SITE(145802)), q2_96803); }));
if (!truthy(lengthOf(l_96804, SITE(145804)))) {
{
if (truthy(({ const Value t231974 = get(self, NM(153), SITE(145805)); !truthy(t231974) ? t231974 : Value((({ const Value t231970 = self; const Value t231972 = get(t231970, NM(1941), SITE(145806)); const double t231973 = (num(t231972) + 1.0); set(t231970, NM(1941), Value(t231973), SITE(145807)); t231973; }) > 1200.0)); }))) {
(void)({ const Value t231975 = self; invoke(t231975, NM(1057), SITE(145808), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t231976 = 0.0; set(self, NM(1941), Value(t231976), SITE(145809)); t231976; });
Value key7_96805 = ({ Value t231979 = ({ Value t231978 = ({ Value t231977 = get(get(w_96801, NM(79), SITE(145810)), NM(50), SITE(145811)); add(t231977, get(q2_96803, NM(156), SITE(145812))); }); add(t231978, (less(get(q2_96803, NM(135), SITE(145814)), Value(21.0), 1) ? TX(850) : (less(get(q2_96803, NM(135), SITE(145813)), Value(8.0), 0) ? TX(248) : TX(2)))); }); add(t231979, (less(get(q2_96803, NM(134), SITE(145815)), Value(0.25), 1) ? TX(325) : TX(2))); });
if (!truthy(get(self, NM(153), SITE(145816)))) {
{
(void)({ const Value t231984 = ({ const Value t231980 = gl_96800; ({ const Value t231981[] = {Value(({ double t231982 = G.W7_4431; (t231982 * G.COLS4_4435); })), Value(({ double t231983 = G.H5_4432; (t231983 * G.KINDS_378); }))}; invoke(t231980, NM(1358), SITE(145817), t231981, uint32_t(2)); }); }); set(self, NM(153), t231984, SITE(145818)); t231984; });
(void)({ const double t231985 = 0.0; set(self, NM(146), Value(t231985), SITE(145819)); t231985; });
(void)({ const Value t231986 = key7_96805; set(self, NM(214), t231986, SITE(145820)); t231986; });
}
}
if ((!equal(key7_96805, get(self, NM(214), SITE(145821))) && ({ Value t231987 = get(self, NM(146), SITE(145822)); less(t231987, Value((G.KINDS_378 * 2.0)), 3); }))) {
{
(void)({ const Value t231988 = key7_96805; set(self, NM(214), t231988, SITE(145823)); t231988; });
(void)({ const double t231989 = 0.0; set(self, NM(146), Value(t231989), SITE(145824)); t231989; });
(void)({ const double t231990 = 1.0; set(self, NM(1670), Value(t231990), SITE(145825)); t231990; });
}
}
if (({ Value t231991 = get(self, NM(146), SITE(145826)); less(t231991, Value(G.KINDS_378), 0); })) {
{
(void)({ const Value t231992 = self; ({ const Value t231993[] = {get(w_96801, NM(79), SITE(145827)), Value(({ const Value t231994 = self; const double t231996 = num(get(t231994, NM(146), SITE(145828))); const double t231997 = (t231996 + 1.0); set(t231994, NM(146), Value(t231997), SITE(145829)); t231996; })), q2_96803}; invoke(t231992, NM(1417), SITE(145830), t231993, uint32_t(3)); }); });
if (({ Value t231998 = get(self, NM(146), SITE(145831)); equal(t231998, Value(G.KINDS_378)); })) {
{
(void)({ const double t231999 = (G.KINDS_378 * 2.0); set(self, NM(146), Value(t231999), SITE(145832)); t231999; });
(void)({ const double t232000 = 0.0; set(self, NM(1670), Value(t232000), SITE(145833)); t232000; });
}
}
}
}
if ((({ Value t232001 = get(self, NM(146), SITE(145834)); less(t232001, Value(G.KINDS_378), 0); }) && !truthy(get(self, NM(1670), SITE(145835))))) {
return Value(0.0);
}
const Value t232002 = A3_96796; needObject(t232002); Value T5_96806 = get(t232002, NM(1471), SITE(145836)); Value eye4_96807 = get(t232002, NM(954), SITE(145837)); Value d_96808 = get(self, NM(248), SITE(145838));
for (Walk t232003(l_96804); t232003.next();) { Value p_96812 = t232003.now();
{
Value e_96813 = ({ const Value t232004 = T5_96806; ({ const Value t232005[] = {get(p_96812, NM(114), SITE(145839)), Value(object())}; invoke(t232004, NM(54), SITE(145840), t232005, uint32_t(2)); }); });
(void)({ const double t232009 = ({ Value t232008 = ({ Value t232007 = get(e_96813, NM(7), SITE(145841)); add(t232007, Value(({ double t232006 = std::cos(num(get(e_96813, NM(126), SITE(145842)))); (t232006 * num(get(p_96812, NM(143), SITE(145843)))); }))); }); (num(t232008) - num(element(eye4_96807, 0.0))); }); set(p_96812, NM(7), Value(t232009), SITE(145844)); t232009; });
(void)({ const double t232013 = ({ Value t232012 = ({ const Value t232010 = w_96801; ({ const Value t232011[] = {get(p_96812, NM(114), SITE(145845))}; invoke(t232010, NM(42), SITE(145846), t232011, uint32_t(1)); }); }); (num(t232012) - num(element(eye4_96807, 1.0))); }); set(p_96812, NM(8), Value(t232013), SITE(145847)); t232013; });
(void)({ const double t232017 = ({ Value t232016 = ({ Value t232015 = get(e_96813, NM(139), SITE(145848)); add(t232015, Value(({ double t232014 = std::sin(num(get(e_96813, NM(126), SITE(145849)))); (t232014 * num(get(p_96812, NM(143), SITE(145850)))); }))); }); (num(t232016) - num(element(eye4_96807, 2.0))); }); set(p_96812, NM(4), Value(t232017), SITE(145851)); t232017; });
(void)({ const double t232019 = ({ Value t232018 = get(p_96812, NM(7), SITE(145852)); Jhypot(num(t232018), num(get(p_96812, NM(4), SITE(145853)))); }); set(p_96812, NM(363), Value(t232019), SITE(145854)); t232019; });
(void)({ const double t232021 = ({ double t232020 = std::sin(num(get(e_96813, NM(126), SITE(145855)))); (t232020 * num(get(p_96812, NM(145), SITE(145856)))); }); set(p_96812, NM(1106), Value(t232021), SITE(145857)); t232021; });
(void)({ const double t232023 = ({ double t232022 = (-std::cos(num(get(e_96813, NM(126), SITE(145858))))); (t232022 * num(get(p_96812, NM(145), SITE(145859)))); }); set(p_96812, NM(3379), Value(t232023), SITE(145860)); t232023; });
}
}
(void)({ const Value t232024 = l_96804; ({ const Value t232025[] = {Value(function(w16422, "", 2, {}, 2))}; invoke(t232024, NM(68), SITE(145861), t232025, uint32_t(1)); }); });
double j_96809 = 0.0;
if (({ Value t232026 = lengthOf(l_96804, SITE(145862)); less(t232026, Value(G.MOST14_4436), 1); })) {
(void)({ const Value t232027 = l_96804; ({ const Value t232028[] = {Value(0.0), Value(({ Value t232029 = lengthOf(l_96804, SITE(145863)); (num(t232029) - G.MOST14_4436); }))}; invoke(t232027, NM(344), SITE(145864), t232028, uint32_t(2)); }); });
}
for (Walk t232030(l_96804); t232030.next();) { Value p_96816 = t232030.now();
{
if ((({ Value t232031 = get(p_96816, NM(363), SITE(145865)); less(t232031, Value(G.FAR11_4437), 1); }) || less(get(p_96816, NM(363), SITE(145866)), Value(1.4), 0))) {
continue;
}
Value a2_96817 = ({ const Value t232032 = get(p_96816, NM(363), SITE(145867)); truthy(t232032) ? t232032 : Value(1.0); }); double ex_96818 = ((-num(get(p_96816, NM(7), SITE(145868)))) / num(a2_96817)); double ez_96819 = ((-num(get(p_96816, NM(4), SITE(145869)))) / num(a2_96817)); double to2_96820 = ({ double t232033 = (num(get(p_96816, NM(1106), SITE(145870))) * ex_96818); (t232033 + (num(get(p_96816, NM(3379), SITE(145871))) * ez_96819)); }); double step4_96821 = (({ Value t232035 = get(p_96816, NM(142), SITE(145873)); equal(t232035, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t232034 = get(p_96816, NM(142), SITE(145872)); (num(t232034) / G.TAU59_4438); }), 1.0) + 1.0), 1.0)); double cx_96822 = (-ez_96819); double cz_96823 = ex_96818;
Value f3_96824 = undefined; double flip4_96825 = 1.0;
if (({ Value t232036 = get(p_96816, NM(142), SITE(145874)); equal(t232036, ({ 0.0; undefined; })); })) {
{
(void)(f3_96824 = Value(20.0));
(void)(flip4_96825 = ((({ double t232037 = (num(get(p_96816, NM(1106), SITE(145875))) * cx_96822); (t232037 + (num(get(p_96816, NM(3379), SITE(145876))) * cz_96823)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_96820) > 0.8) && !equal(get(p_96816, NM(144), SITE(145877)), TX(67)))) {
(void)(f3_96824 = Value(21.0));
}
}
} else {
if ((to2_96820 > 0.74)) {
(void)(f3_96824 = Value(std::floor((step4_96821 * 6.0))));
} else {
if ((to2_96820 < (-0.74))) {
(void)(f3_96824 = Value((6.0 + std::floor((step4_96821 * 6.0)))));
} else {
{
(void)(f3_96824 = Value((12.0 + std::floor((step4_96821 * 8.0)))));
(void)(flip4_96825 = ((({ double t232038 = (num(get(p_96816, NM(1106), SITE(145878))) * cx_96822); (t232038 + (num(get(p_96816, NM(3379), SITE(145879))) * cz_96823)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t232039 = f3_96824; set(p_96816, NM(202), t232039, SITE(145880)); t232039; });
(void)({ const double t232040 = flip4_96825; set(p_96816, NM(1127), Value(t232040), SITE(145881)); t232040; });
double u0_96826 = ({ Value t232041 = add(f3_96824, Value(0.02)); (num(t232041) / G.COLS4_4435); }); double u1_96827 = ({ Value t232042 = add(f3_96824, Value(0.98)); (num(t232042) / G.COLS4_4435); }); double v0_96828 = ({ Value t232043 = get(p_96816, NM(146), SITE(145882)); (num(t232043) / G.KINDS_378); }); double v1_96829 = ({ Value t232044 = add(get(p_96816, NM(146), SITE(145883)), Value(1.0)); (num(t232044) / G.KINDS_378); }); double x02_96830 = ((-G.WIDE13_4434) / 2.0); double x12_96831 = (G.WIDE13_4434 / 2.0); double y02_96832 = ({ double t232045 = ((-5.0) / G.H5_4432); (t232045 * G.HIGH2_4433); }); double y12_96833 = ({ double t232047 = G.HIGH2_4433; (t232047 - ({ double t232046 = (5.0 / G.H5_4432); (t232046 * G.HIGH2_4433); })); });
for (Walk t232048(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t232048.next();) { const Value t232049 = listOf(t232048.now()); Value u_96834 = element(t232049, 0.0); Value v_96835 = element(t232049, 1.0);
{
double X_96836 = (truthy(u_96834) ? x12_96831 : x02_96830);
(void)({ double t232052 = ({ const double t232050 = j_96809; j_96809 = (t232050 + 1.0); t232050; }); ({ const Value t232051 = add(get(p_96816, NM(7), SITE(145884)), Value((cx_96822 * X_96836))); put(d_96808, Value(t232052), t232051); t232051; }); });
(void)({ double t232056 = ({ const double t232054 = j_96809; j_96809 = (t232054 + 1.0); t232054; }); ({ const Value t232055 = ({ Value t232053 = get(p_96816, NM(8), SITE(145885)); add(t232053, Value((truthy(v_96835) ? y02_96832 : y12_96833))); }); put(d_96808, Value(t232056), t232055); t232055; }); });
(void)({ double t232059 = ({ const double t232057 = j_96809; j_96809 = (t232057 + 1.0); t232057; }); ({ const Value t232058 = add(get(p_96816, NM(4), SITE(145886)), Value((cz_96823 * X_96836))); put(d_96808, Value(t232059), t232058); t232058; }); });
(void)({ double t232063 = ({ const double t232061 = j_96809; j_96809 = (t232061 + 1.0); t232061; }); ({ const double t232062 = (({ double t232060 = (truthy(u_96834) ? 1.0 : 0.0); (t232060 == ((flip4_96825 > 0.0) ? 1.0 : 0.0)); }) ? u1_96827 : u0_96826); put(d_96808, Value(t232063), Value(t232062)); t232062; }); });
(void)({ double t232066 = ({ const double t232064 = j_96809; j_96809 = (t232064 + 1.0); t232064; }); ({ const double t232065 = (truthy(v_96835) ? v1_96829 : v0_96828); put(d_96808, Value(t232066), Value(t232065)); t232065; }); });
}
}
}
}
if (!truthy(j_96809)) {
return Value(0.0);
}
(void)({ const Value t232067 = self; ({ const Value t232068[] = {A3_96796, l_96804}; invoke(t232067, NM(3380), SITE(145887), t232068, uint32_t(2)); }); });
(void)({ const Value t232069 = gl_96800; ({ const Value t232070[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232069, NM(200), SITE(145888), t232070, uint32_t(2)); }); });
Value D10_96810 = ({ const Value t232074 = ({ Value t232072; t232072 = ({ const Value t232073 = get(gl_96800, NM(3370), SITE(145889)); if (t232073.none()) goto L232071; get(t232073, NM(3371), SITE(145890)); }); L232071: t232072; }); truthy(t232074) ? t232074 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_96811 = ({ Value t232077 = ({ const Value t232075[] = {w_96801, s2_96799}; call(G.glowOf2_384, undefined, t232075, uint32_t(2)); }); (num(t232077) * num(({ const Value t232076 = get(get(K_96797, NM(192), SITE(145891)), NM(224), SITE(145892)); truthy(t232076) ? t232076 : Value(0.0); }))); });
(void)({ const Value t232078 = gl_96800; ({ const Value t232079[] = {TX(3074), (truthy(get(A3_96796, NM(351), SITE(145895))) ? ({ const Value t232080 = get(A3_96796, NM(351), SITE(145893)); ({ const Value t232081[] = {s2_96799}; invoke(t232080, NM(358), SITE(145894), t232081, uint32_t(1)); }); }) : listed({add(element(D10_96810, 0.0), Value((0.4 * g_96811))), add(element(D10_96810, 1.0), Value((0.335 * g_96811))), add(element(D10_96810, 2.0), Value((0.25 * g_96811)))}))}; invoke(t232078, NM(200), SITE(145896), t232079, uint32_t(2)); }); });
(void)({ const Value t232082 = gl_96800; ({ const Value t232083[] = {TX(13525), listed({Value(0.0), Value(1.0), Value(G.FAR11_4437), Value(0.0)})}; invoke(t232082, NM(200), SITE(145897), t232083, uint32_t(2)); }); });
(void)({ const Value t232084 = gl_96800; ({ const Value t232085[] = {get(self, NM(153), SITE(145898))}; invoke(t232084, NM(1063), SITE(145899), t232085, uint32_t(1)); }); });
(void)({ const Value t232086 = gl_96800; ({ const Value t232087[] = {TX(2495), d_96808, Value(j_96809)}; invoke(t232086, NM(942), SITE(145900), t232087, uint32_t(3)); }); });
return lengthOf(l_96804, SITE(145901));
}
// function 139448
Value w16473(const Call& c) { (void)c;   const Value st4_97159 = c.fn->held_()[0]; const Value o_97150 = c.fn->held_()[1]; const Value t_97139 = c.fn->held_()[2]; const Value aside6_97156 = c.fn->held_()[3]; const Value own__97158 = c.fn->held_()[4]; const bool past_97152 = truthy(c.fn->held_()[5]); const Value tail3_97141 = c.fn->held_()[6]; const Value l_97140 = c.fn->held_()[7]; const Value s2_97136 = c.fn->held_()[8]; const Value bad_97157 = c.fn->held_()[9];  Value p_97161 = c[0]; Value n3_97162 = c[1]; 
Value q2_97163 = ({ const Value t233145 = element(st4_97159, n3_97162); truthy(t233145) ? t233145 : element(st4_97159, 0.0); }); Value X_97164 = ({ Value t233147 = get(q2_97163, NM(114), SITE(146876)); add(t233147, Value(({ Value t233146 = get(o_97150, NM(145), SITE(146877)); (num(t233146) * num((truthy(get(o_97150, NM(1433), SITE(146879))) ? Value(0.0) : get(p_97161, NM(620), SITE(146878))))); }))); }); Value at15_97165 = ({ const Value t233148 = t_97139; ({ const Value t233149[] = {X_97164, Value(object())}; invoke(t233148, NM(54), SITE(146880), t233149, uint32_t(2)); }); }); Value lat2_97166 = add(aside6_97156, Value((truthy(n3_97162) ? ({ Value t233150 = get(own__97158, NM(665), SITE(146881)); (num(t233150) * num(get(o_97150, NM(145), SITE(146882)))); }) : 0.0)));
(void)({ const Value t233151 = (past_97152 ? tail3_97141 : l_97140); ({ const Value t233152[] = {made(SHAPE(2219), {o_97150, p_97161, n3_97162, Value((num(X_97164) - num(s2_97136))), ({ Value t233153 = get(at15_97165, NM(7), SITE(146883)); add(t233153, Value((std::cos(num(get(at15_97165, NM(126), SITE(146884)))) * num(lat2_97166)))); }), ({ Value t233155 = get(q2_97163, NM(203), SITE(146885)); add(t233155, Value(({ double t233154 = (num(X_97164) - num(get(q2_97163, NM(114), SITE(146886)))); (t233154 * std::tan(num(get(q2_97163, NM(126), SITE(146887))))); }))); }), ({ Value t233156 = get(at15_97165, NM(139), SITE(146888)); add(t233156, Value((std::sin(num(get(at15_97165, NM(126), SITE(146889)))) * num(lat2_97166)))); }), ({ Value t233163 = ({ Value t233158 = ({ Value t233157 = get(at15_97165, NM(126), SITE(146890)); add(t233157, Value((less(get(o_97150, NM(145), SITE(146891)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t233158, (truthy(n3_97162) ? get(own__97158, NM(768), SITE(146892)) : get(own__97158, NM(767), SITE(146893)))); }); add(t233163, ({ const Value t233162 = ({ Value t233160; t233160 = ({ const Value t233161 = bad_97157; if (t233161.none()) goto L233159; get(t233161, NM(767), SITE(146894)); }); L233159: t233160; }); truthy(t233162) ? t233162 : Value(0.0); })); }), ({ Value t233170 = ({ double t233165 = ({ Value t233164 = get(q2_97163, NM(126), SITE(146895)); (num(t233164) * num(get(o_97150, NM(145), SITE(146896)))); }); add(Value(t233165), (truthy(n3_97162) ? Value(0.0) : get(own__97158, NM(769), SITE(146897)))); }); add(t233170, ({ const Value t233169 = ({ Value t233167; t233167 = ({ const Value t233168 = bad_97157; if (t233168.none()) goto L233166; get(t233168, NM(190), SITE(146898)); }); L233166: t233167; }); truthy(t233169) ? t233169 : Value(0.0); })); }), ({ double t233176 = ({ Value t233171 = get(own__97158, NM(565), SITE(146899)); (num(t233171) * (truthy(n3_97162) ? 0.6 : 1.0)); }); add(Value(t233176), ({ const Value t233175 = ({ Value t233173; t233173 = ({ const Value t233174 = bad_97157; if (t233174.none()) goto L233172; get(t233174, NM(565), SITE(146900)); }); L233172: t233173; }); truthy(t233175) ? t233175 : Value(0.0); })); })})}; invoke(t233151, NM(2), SITE(146901), t233152, uint32_t(1)); }); });
if (truthy(bad_97157)) {
{
Value e_97167 = ({ const Value t233177 = (past_97152 ? tail3_97141 : l_97140); ({ const Value t233178[] = {Value((-1.0))}; invoke(t233177, NM(54), SITE(146902), t233178, uint32_t(1)); }); });
(void)({ const Value t233179 = e_97167; const Value t233181 = get(t233179, NM(8), SITE(146903)); const Value t233182 = add(t233181, get(bad_97157, NM(664), SITE(146904))); set(t233179, NM(8), t233182, SITE(146905)); t233182; });
(void)({ const Value t233185 = ({ const Value t233183 = get(o_97150, NM(1478), SITE(146906)); ({ const Value t233184[] = {p_97161}; invoke(t233183, NM(3409), SITE(146907), t233184, uint32_t(1)); }); }); set(e_97167, NM(3168), t233185, SITE(146908)); t233185; });
}
}
return undefined;
}
// strip 141301
Value w16662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_98284 = c[0]; Value h1_98285 = c[1]; Value t236018 = c[2]; if (t236018.undef()) t236018 = Value((-14.0)); Value from3_98286 = t236018; Value t236019 = c[3]; if (t236019.undef()) t236019 = Value(60.0); Value to2_98287 = t236019; 
Value a2_98288 = (truthy(({ const Value t236020 = global(NM(175), SITE(149332)); ({ const Value t236021[] = {h0_98284}; invoke(t236020, NM(1504), SITE(149333), t236021, uint32_t(1)); }); })) ? h0_98284 : listed({h0_98284, h0_98284})); Value b_98289 = (truthy(({ const Value t236022 = global(NM(175), SITE(149334)); ({ const Value t236023[] = {h1_98285}; invoke(t236022, NM(1504), SITE(149335), t236023, uint32_t(1)); }); })) ? h1_98285 : listed({h1_98285, h1_98285})); double n3_98290 = 6.0; Value q2_98291 = Value(array()); double m3_98292 = Jmin(num(to2_98287), num(add(get(self, NM(363), SITE(149336)), Value(4.0))));
{ double i_98293 = 0.0;
for (; (i_98293 <= n3_98290); (i_98293 = (i_98293 + 1.0))) {
{
double t_98294 = (i_98293 / n3_98290);
(void)({ const Value t236025 = q2_98291; ({ const Value t236026[] = {listed({({ const Value t236027[] = {from3_98286, Value(m3_98292), Value(t_98294)}; call(G.mix11_4566, undefined, t236027, uint32_t(3)); }), ({ const Value t236028[] = {element(a2_98288, 0.0), element(a2_98288, 1.0), Value(t_98294)}; call(G.mix11_4566, undefined, t236028, uint32_t(3)); }), Value(((i_98293 == 0.0) || (i_98293 == n3_98290)))})}; invoke(t236025, NM(2), SITE(149337), t236026, uint32_t(1)); }); });
}
} }
{ double i_98295 = n3_98290;
for (; (i_98295 >= 0.0); (i_98295 = (i_98295 - 1.0))) {
{
double t_98296 = (i_98295 / n3_98290);
(void)({ const Value t236030 = q2_98291; ({ const Value t236031[] = {listed({({ const Value t236032[] = {from3_98286, Value(m3_98292), Value(t_98296)}; call(G.mix11_4566, undefined, t236032, uint32_t(3)); }), ({ const Value t236033[] = {element(b_98289, 0.0), element(b_98289, 1.0), Value(t_98296)}; call(G.mix11_4566, undefined, t236033, uint32_t(3)); }), Value(((i_98295 == 0.0) || (i_98295 == n3_98290)))})}; invoke(t236030, NM(2), SITE(149338), t236031, uint32_t(1)); }); });
}
} }
return q2_98291;
}
// door 142731
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98703 = c[0]; 
(void)({ const Value t237921 = D10_98703; ({ const Value t237922[] = {TX(13586), Value(0.5), TX(242), Value(0.7)}; invoke(t237921, NM(204), SITE(150276), t237922, uint32_t(4)); }); });
{ double k_98705 = (-20.0);
for (; (k_98705 < 80.0); (void)(k_98705 = (k_98705 + 3.0))) {
{
(void)({ const Value t237924 = D10_98703; ({ const Value t237925[] = {listed({listed({Value(k_98705), Value(6.0)}), listed({Value((k_98705 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237924, NM(204), SITE(150277), t237925, uint32_t(4)); }); });
(void)({ const Value t237926 = D10_98703; ({ const Value t237927[] = {listed({listed({Value((k_98705 + 24.0)), Value(6.0)}), listed({Value(k_98705), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237926, NM(204), SITE(150278), t237927, uint32_t(4)); }); });
}
} }
Value I2_98704 = TX(13812);
(void)({ const Value t237928 = D10_98703; ({ const Value t237929[] = {I2_98704, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t237928, NM(202), SITE(150279), t237929, uint32_t(2)); }); });
(void)({ const Value t237930 = D10_98703; ({ const Value t237931[] = {I2_98704, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t237930, NM(48), SITE(150280), t237931, uint32_t(4)); }); });
(void)({ const Value t237932 = D10_98703; ({ const Value t237933[] = {TX(13813), Value(0.7), TX(242), Value(1.0), Value(3.0)}; invoke(t237932, NM(204), SITE(150281), t237933, uint32_t(5)); }); });
(void)({ const Value t237934 = D10_98703; ({ const Value t237935[] = {TX(13814), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t237934, NM(204), SITE(150282), t237935, uint32_t(5)); }); });
(void)({ const Value t237936[] = {D10_98703, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4588, undefined, t237936, uint32_t(6)); });
(void)({ const Value t237937 = D10_98703; ({ const Value t237938[] = {TX(13815), Value(0.4), TX(242), Value(0.8)}; invoke(t237937, NM(204), SITE(150283), t237938, uint32_t(4)); }); });
for (Walk t237939(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t237939.next();) { const Value t237940 = listOf(t237939.now()); Value b_98706 = element(t237940, 0.0); Value h4_98707 = element(t237940, 1.0);
(void)({ const Value t237941 = D10_98703; ({ const Value t237942[] = {({ const Value t237943 = D10_98703; ({ const Value t237944[] = {b_98706, h4_98707, Value(0.8)}; invoke(t237943, NM(15), SITE(150284), t237944, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t237941, NM(202), SITE(150285), t237942, uint32_t(3)); }); });
}
return undefined;
}
// function 143007
Value w16791(const Call& c) { (void)c;      
return undefined;
}
// card 147109
Value w17090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100702 = c[0]; Value key7_100703 = c[1]; Value W9_100704 = c[2]; Value H6_100705 = c[3]; Value m3_100706 = c[4]; Value draw4_100707 = c[5]; Value p_100708 = c[6]; Value lit7_100709 = c[7]; Value over23_100710 = c[8]; 
Value gl_100711 = get(A3_100702, NM(339), SITE(154988)); Value g_100712 = get(gl_100711, NM(266), SITE(154989)); Value o_100713 = ({ const Value t243592 = ({ const Value t243595 = A3_100702; Value t243594 = get(t243595, NM(2646), SITE(154990)); if (!truthy(t243594)) { t243594 = Value(object()); set(t243595, NM(2646), t243594, SITE(154991)); } t243594; }); const Value t243593 = key7_100703; Value t243591 = element(t243592, t243593); if (!truthy(t243591)) { t243591 = made(SHAPE(2292), {({ const Value t243596 = gl_100711; ({ const Value t243597[] = {W9_100704, H6_100705}; invoke(t243596, NM(1358), SITE(154992), t243597, uint32_t(2)); }); }), ({ const Value t243602 = ({ const Value t243598 = global(NM(51), SITE(154993)); ({ const Value t243599[] = {({ const Value t243600 = global(NM(5), SITE(154994)); ({ const Value t243601[] = {TX(19)}; invoke(t243600, NM(41), SITE(154995), t243601, uint32_t(1)); }); }), made(SHAPE(658), {W9_100704, H6_100705})}; invoke(t243598, NM(454), SITE(154996), t243599, uint32_t(2)); }); }); ({ const Value t243603[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t243602, NM(43), SITE(154997), t243603, uint32_t(2)); }); }), Value(0.0)}); put(t243592, t243593, t243591); } t243591; });
if ((Jmod(({ const Value t243604 = o_100713; const double t243606 = num(get(t243604, NM(146), SITE(154998))); const double t243607 = (t243606 + 1.0); set(t243604, NM(146), Value(t243607), SITE(154999)); t243606; }), 2.0) == 0.0)) {
{
(void)({ const Value t243608 = get(o_100713, NM(160), SITE(155000)); ({ const Value t243609[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243608, NM(568), SITE(155001), t243609, uint32_t(6)); }); });
(void)({ const Value t243610 = get(o_100713, NM(160), SITE(155002)); ({ const Value t243611[] = {Value(0.0), Value(0.0), W9_100704, H6_100705}; invoke(t243610, NM(1835), SITE(155003), t243611, uint32_t(4)); }); });
(void)({ const Value t243612[] = {get(o_100713, NM(160), SITE(155004))}; call(draw4_100707, undefined, t243612, uint32_t(1)); });
(void)({ const Value t243613 = gl_100711; ({ const Value t243614[] = {get(o_100713, NM(153), SITE(155005)), get(get(o_100713, NM(160), SITE(155006)), NM(1535), SITE(155007))}; invoke(t243613, NM(182), SITE(155008), t243614, uint32_t(2)); }); });
}
}
Value e_100714 = get(A3_100702, NM(954), SITE(155009)); double x_100715 = ({ Value t243615 = element(p_100708, 0.0); (num(t243615) - num(element(e_100714, 0.0))); }); double y_100716 = ({ Value t243616 = element(p_100708, 1.0); (num(t243616) - num(element(e_100714, 1.0))); }); double z_100717 = ({ Value t243617 = element(p_100708, 2.0); (num(t243617) - num(element(e_100714, 2.0))); }); double deep4_100718 = ({ double t243618 = (x_100715 * num(element(get(A3_100702, NM(1733), SITE(155010)), 0.0))); (t243618 + (z_100717 * num(element(get(A3_100702, NM(1733), SITE(155011)), 2.0)))); });
if ((deep4_100718 < 0.3)) {
return undefined;
}
double far7_100719 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_100718))); Value X_100720 = get(A3_100702, NM(1508), SITE(155012)); double w_100721 = ((num(W9_100704) / num(m3_100706)) / 2.0); double h4_100722 = (num(H6_100705) / num(m3_100706)); Value l_100723 = ({ const Value t243620 = self; Value t243619 = get(t243620, NM(3612), SITE(155013)); if (!truthy(t243619)) { t243619 = ({ const Value t243621[] = {Value(30.0)}; construct(global(NM(540), SITE(155015)), t243621, uint32_t(1)); }); set(t243620, NM(3612), t243619, SITE(155014)); } t243619; });
double j_100724 = 0.0;
for (Walk t243622(G.CORN3_4729); t243622.next();) { const Value t243623 = listOf(t243622.now()); Value u_100725 = element(t243623, 0.0); Value v_100726 = element(t243623, 1.0);
{
double s2_100727 = (less(v_100726, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243626 = ({ const double t243624 = j_100724; j_100724 = (t243624 + 1.0); t243624; }); ({ const double t243625 = ((x_100715 + ((num(element(X_100720, 0.0)) * num(u_100725)) * w_100721)) * far7_100719); put(l_100723, Value(t243626), Value(t243625)); t243625; }); });
(void)({ const double t243628 = ((y_100716 + (s2_100727 * h4_100722)) * far7_100719); put(l_100723, Value(({ const double t243627 = j_100724; j_100724 = (t243627 + 1.0); t243627; })), Value(t243628)); t243628; });
(void)({ double t243631 = ({ const double t243629 = j_100724; j_100724 = (t243629 + 1.0); t243629; }); ({ const double t243630 = ((z_100717 + ((num(element(X_100720, 2.0)) * num(u_100725)) * w_100721)) * far7_100719); put(l_100723, Value(t243631), Value(t243630)); t243630; }); });
(void)({ double t243634 = ({ const double t243632 = j_100724; j_100724 = (t243632 + 1.0); t243632; }); ({ const double t243633 = (0.5 + (num(u_100725) * 0.5)); put(l_100723, Value(t243634), Value(t243633)); t243633; }); });
(void)({ const double t243636 = (1.0 - s2_100727); put(l_100723, Value(({ const double t243635 = j_100724; j_100724 = (t243635 + 1.0); t243635; })), Value(t243636)); t243636; });
}
}
(void)({ const Value t243637 = g_100712; ({ const Value t243638[] = {get(g_100712, NM(1736), SITE(155016))}; invoke(t243637, NM(1737), SITE(155017), t243638, uint32_t(1)); }); });
(void)({ const Value t243639 = g_100712; ({ const Value t243640[] = {Value(false)}; invoke(t243639, NM(1738), SITE(155018), t243640, uint32_t(1)); }); });
if (truthy(over23_100710)) {
(void)({ const Value t243641 = g_100712; ({ const Value t243642[] = {get(g_100712, NM(3319), SITE(155019))}; invoke(t243641, NM(1899), SITE(155020), t243642, uint32_t(1)); }); });
}
(void)({ const Value t243643 = gl_100711; ({ const Value t243644[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value((truthy(lit7_100709) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t243645 = lit7_100709; truthy(t243645) ? t243645 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t243643, NM(760), SITE(155021), t243644, uint32_t(2)); }); });
(void)({ const Value t243646 = g_100712; ({ const Value t243647[] = {element(get(get(get(get(gl_100711, NM(254), SITE(155022)), NM(1730), SITE(155023)), NM(569), SITE(155024)), NM(801), SITE(155025)), 0.0), Value(0.0), Value(0.0)}; invoke(t243646, NM(3613), SITE(155026), t243647, uint32_t(3)); }); });
(void)({ const Value t243648 = g_100712; ({ const Value t243649[] = {element(get(get(get(get(gl_100711, NM(254), SITE(155027)), NM(1730), SITE(155028)), NM(569), SITE(155029)), NM(54), SITE(155030)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243648, NM(1739), SITE(155031), t243649, uint32_t(4)); }); });
(void)({ const Value t243650 = gl_100711; ({ const Value t243651[] = {get(o_100713, NM(153), SITE(155032))}; invoke(t243650, NM(1063), SITE(155033), t243651, uint32_t(1)); }); });
(void)({ const Value t243652 = gl_100711; ({ const Value t243653[] = {TX(2495), l_100723, Value(30.0)}; invoke(t243652, NM(942), SITE(155034), t243653, uint32_t(3)); }); });
(void)({ const Value t243654 = g_100712; ({ const Value t243655[] = {Value(true)}; invoke(t243654, NM(1738), SITE(155035), t243655, uint32_t(1)); }); });
if (truthy(over23_100710)) {
(void)({ const Value t243656 = g_100712; ({ const Value t243657[] = {get(g_100712, NM(3319), SITE(155036))}; invoke(t243656, NM(1737), SITE(155037), t243657, uint32_t(1)); }); });
}
return undefined;
}
// X 148098
double f17178(Value m3_101157, double P15_101150, Value FIN_101145, Value end_101144, double W9_101151) { Globals& G = *now_; 
return (P15_101150 + ((less(m3_101157, FIN_101145, 2) ? (num(({ const Value t245198[] = {Value((num(m3_101157) / num(FIN_101145)))}; call(G.clamp22_4743, undefined, t245198, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t245199[] = {Value(({ double t245200 = (num(m3_101157) - num(FIN_101145)); (t245200 / (num(end_101144) - num(FIN_101145))); }))}; call(G.clamp22_4743, undefined, t245199, uint32_t(1)); })) * 0.2))) * W9_101151));
}
// function 148653
Value w17251(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_101294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_101303 = c.fn->held_()[4]; Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_101306 = c.fn->held_()[10];  Value e_101329 = c[0]; 
if (({ Value t245618 = get(e_101329, NM(2425), SITE(157061)); !equal(t245618, id_101293->v); })) {
return undefined;
}
double n3_101330 = ({ Value t245619 = get(e_101329, NM(2420), SITE(157062)); (num(t245619) - num(x02_101294->v)); });
if (!truthy(on13_101299->v)) {
{
if (((std::fabs(n3_101330) < 8.0) || (std::fabs(n3_101330) < std::fabs(({ Value t245620 = get(e_101329, NM(2421), SITE(157063)); (num(t245620) - num(y02_101295->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_101303, undefined, nullptr, uint32_t(0)))) {
return ({ (id_101293->v = null); undefined; });
}
(void)(on13_101299->v = Value(true));
(void)(x02_101294->v = add(x02_101294->v, Value((Jsign(n3_101330) * 8.0))));
return undefined;
}
}
double dt_101331 = Jmax(1.0, ({ Value t245621 = get(e_101329, NM(2517), SITE(157064)); (num(t245621) - num(last4_101298->v)); }));
(void)(vx_101297->v = ({ Value t245623 = vx_101297->v; add(t245623, Value((({ double t245622 = ((n3_101330 - num(dx_101296->v)) / dt_101331); (t245622 - num(vx_101297->v)); }) * Jmin(1.0, (dt_101331 / 40.0))))); }));
(void)(last4_101298->v = get(e_101329, NM(2517), SITE(157065)));
(void)(dx_101296->v = Value(({ double t245624 = (-num(W9_101300->v)); Jmax(t245624, Jmin(num(W9_101300->v), n3_101330)); })));
(void)(way3_101301->v = Value((-Jsign(num(dx_101296->v)))));
if (truthy(way3_101301->v)) {
(void)({ const Value t245625[] = {way3_101301->v}; call(show4_101306, undefined, t245625, uint32_t(1)); });
}
(void)f17245(num(dx_101296->v), MISSING, at15_101303);
return undefined;
}
// worry 149126
Value w17303(const Call& c) { (void)c;     Value c2_101474 = c[0]; 
return ({ const Value t246084 = get(get(c2_101474, NM(577), SITE(157554)), NM(1002), SITE(157555)); !truthy(t246084) ? t246084 : Value(less(get(c2_101474, NM(2216), SITE(157556)), Value(0.0), 1)); });
}
// smoke 149605
Value w17337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101556 = c[0]; Value dt_101557 = c[1]; Value then_101558 = c[2]; 
Value n3_101559 = get(self, NM(577), SITE(158090)); bool on13_101560 = ((({ Value t246667 = ({ const Value t246665 = get(t_101556, NM(2623), SITE(158091)); truthy(t246665) ? t246665 : Value(0.0); }); (num(t246667) - num(({ const Value t246666 = get(t_101556, NM(1907), SITE(158092)); truthy(t246666) ? t246666 : Value(0.0); }))); }) > 22.0) && less(({ const Value t246668 = get(t_101556, NM(2714), SITE(158093)); truthy(t246668) ? t246668 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t246670 = (on13_101560 ? add(get(n3_101559, NM(1355), SITE(158094)), dt_101557) : Value(Jmax(0.0, ({ Value t246669 = get(n3_101559, NM(1355), SITE(158095)); (num(t246669) - (3.0 * num(dt_101557))); })))); set(n3_101559, NM(1355), t246670, SITE(158096)); t246670; });
if ((less(get(n3_101559, NM(1355), SITE(158097)), Value(0.9), 1) && !truthy(get(n3_101559, NM(3728), SITE(158098))))) {
{
(void)({ const bool t246671 = true; set(n3_101559, NM(3728), Value(t246671), SITE(158099)); t246671; });
(void)call(then_101558, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_101559, NM(1355), SITE(158100)), Value(0.0))) {
(void)({ const bool t246672 = false; set(n3_101559, NM(3728), Value(t246672), SITE(158101)); t246672; });
}
return Value(on13_101560);
}
// function 149806
Value w17363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101664 = c[0]; 
return Value(((num(get(self, NM(153), SITE(158527))) - num(t_101664)) < 60.0));
}
// function 150317
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value e_101955 = c[0]; 
return Value((({ Value t248719 = ({ Value t248715 = ({ const Value t248711 = e_101955; ({ const Value t248712[] = {TX(61)}; invoke(t248711, NM(54), SITE(159534), t248712, uint32_t(1)); }); }); add(t248715, Value((0.4 * num(({ const Value t248713 = e_101955; ({ const Value t248714[] = {Value(500.0)}; invoke(t248713, NM(218), SITE(159535), t248714, uint32_t(1)); }); }))))); }); (num(t248719) * num(({ Value t248718 = ({ const Value t248716[] = {e_101955, Value(6.5), Value(9.2)}; call(G.hours_4831, undefined, t248716, uint32_t(3)); }); add(t248718, ({ const Value t248717[] = {e_101955, Value(18.0), Value(20.6)}; call(G.hours_4831, undefined, t248717, uint32_t(3)); })); }))); }) * 0.5));
}
// function 150329
Value w17569(const Call& c) { Globals& G = *now_; (void)c;     Value e_101967 = c[0]; 
return Value((({ Value t248812 = ({ const Value t248809[] = {e_101967, TX(14162), TX(8326), TX(1982), TX(14164), TX(7726)}; call(G.at13_4830, undefined, t248809, uint32_t(6)); }); (num(t248812) * num(({ Value t248811 = ({ Value t248810 = get(e_101967, NM(293), SITE(159574)); add(t248810, get(e_101967, NM(3774), SITE(159575))); }); add(t248811, Value((0.5 * num(get(e_101967, NM(3773), SITE(159576)))))); }))); }) * 0.7));
}
// function 150461
Value w17641(const Call& c) { (void)c;     Value e_102047 = c[0]; 
return Value((({ double t249124 = ({ Value t249121 = ({ const Value t249117 = e_102047; ({ const Value t249118[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249117, NM(54), SITE(159727), t249118, uint32_t(4)); }); }); (num(t249121) * num(({ const Value t249119 = e_102047; ({ const Value t249120[] = {Value((-2.0)), Value(3.0)}; invoke(t249119, NM(405), SITE(159728), t249120, uint32_t(2)); }); }))); }); (t249124 * num(add(({ const Value t249122 = e_102047; ({ const Value t249123[] = {Value(20.0), Value(170.0)}; invoke(t249122, NM(422), SITE(159729), t249123, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 150474
Value w17654(const Call& c) { (void)c;     Value e_102060 = c[0]; 
return Value((({ double t249221 = ({ double t249220 = ({ Value t249217 = ({ const Value t249215 = e_102060; ({ const Value t249216[] = {TX(1934), TX(1882), TX(14139)}; invoke(t249215, NM(54), SITE(159770), t249216, uint32_t(3)); }); }); (num(t249217) * num(get(e_102060, NM(352), SITE(159771)))); }); (t249220 * num(add(Value(0.5), ({ const Value t249218 = e_102060; ({ const Value t249219[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t249218, NM(422), SITE(159772), t249219, uint32_t(3)); }); })))); }); (t249221 * double(less(get(e_102060, NM(203), SITE(159773)), Value(1500.0), 0))); }) * 1.4));
}
// function 150517
Value w17694(const Call& c) { (void)c;     Value e_102100 = c[0]; 
return Value((({ Value t249520 = ({ const Value t249516 = e_102100; ({ const Value t249517[] = {TX(233)}; invoke(t249516, NM(54), SITE(159937), t249517, uint32_t(1)); }); }); (num(t249520) * num(({ const Value t249518 = e_102100; ({ const Value t249519[] = {Value((-5.0)), Value(0.0)}; invoke(t249518, NM(405), SITE(159938), t249519, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150536
Value w17712(const Call& c) { (void)c;     Value e_102118 = c[0]; 
return Value((({ Value t249624 = ({ const Value t249620 = e_102118; ({ const Value t249621[] = {TX(8377), TX(214), TX(61), TX(3405)}; invoke(t249620, NM(54), SITE(160000), t249621, uint32_t(4)); }); }); (num(t249624) * num(({ const Value t249622 = e_102118; ({ const Value t249623[] = {Value(3.0), Value(9.0)}; invoke(t249622, NM(405), SITE(160001), t249623, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150583
Value w17757(const Call& c) { (void)c;     Value e_102163 = c[0]; 
return Value((({ double t249942 = ({ double t249941 = ({ Value t249938 = ({ const Value t249934 = e_102163; ({ const Value t249935[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t249934, NM(422), SITE(160174), t249935, uint32_t(3)); }); }); (num(t249938) * num(add(({ const Value t249936 = e_102163; ({ const Value t249937[] = {Value((-5.0)), Value(1.0)}; invoke(t249936, NM(405), SITE(160175), t249937, uint32_t(2)); }); }), Value(0.1)))); }); (t249941 * num(({ const Value t249939 = e_102163; ({ const Value t249940[] = {TX(14144)}; invoke(t249939, NM(54), SITE(160176), t249940, uint32_t(1)); }); }))); }); (t249942 * double((less(get(e_102163, NM(203), SITE(160177)), Value(2300.0), 0) && less(get(e_102163, NM(203), SITE(160178)), Value(900.0), 1)))); }) * 0.9));
}
// function 150881
Value w17817(const Call& c) { (void)c;   const Value spl_102311 = c.fn->held_()[0];  Value q2_102321 = c[0]; 
return Value((({ Value t250724 = get(q2_102321, NM(3800), SITE(160853)); less(t250724, Value((num(spl_102311) - 9.0)), 1); }) && less(get(q2_102321, NM(3800), SITE(160854)), Value(40.0), 1)));
}
// function 150894
Value w17820(const Call& c) { (void)c;     Value p_102324 = c[0]; Value q2_102325 = c[1]; 
return Value(({ Value t250731 = element(q2_102325, 0.0); (num(t250731) - num(element(p_102324, 0.0))); }));
}
// function 150994
Value w17835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_102390 = c[0]; Value b_102391 = c[1]; 
return Value(({ double t250902 = ({ double t250899 = ({ Value t250898 = get(a2_102390, NM(78), SITE(161000)); (num(t250898) - num(get(self, NM(1819), SITE(161001)))); }); Jhypot(t250899, num(get(a2_102390, NM(139), SITE(161002)))); }); (t250902 - ({ double t250901 = ({ Value t250900 = get(b_102391, NM(78), SITE(161003)); (num(t250900) - num(get(self, NM(1819), SITE(161004)))); }); Jhypot(t250901, num(get(b_102391, NM(139), SITE(161005)))); })); }));
}
// function 152889
Value w18074(const Call& c) { (void)c;   const Value N8_103267 = c.fn->held_()[0]; const Value q2_103279 = c.fn->held_()[1];  Value c2_103280 = c[0]; 
return element(element(N8_103267, q2_103279), c2_103280);
}
// clamp23 153004
Value w18112(const Call& c) { (void)c;     Value x_103373 = c[0]; Value t254131 = c[1]; if (t254131.undef()) t254131 = Value(0.0); Value a2_103374 = t254131; Value t254132 = c[2]; if (t254132.undef()) t254132 = Value(1.0); Value b_103375 = t254132; 
return (less(x_103373, a2_103374, 0) ? a2_103374 : (less(x_103373, b_103375, 1) ? b_103375 : x_103373));
}
// function 153266
Value w18128(const Call& c) { (void)c;     Value a2_103438 = c[0]; 
return get(a2_103438, NM(2538), SITE(164298));
}
// function 153930
Value w18171(const Call& c) { (void)c;   const Value x_103710 = c.fn->held_()[0]; const double a2_103723 = num(c.fn->held_()[1]); const Value k_103712 = c.fn->held_()[2]; const double y_103724 = num(c.fn->held_()[3]); const double b_103725 = num(c.fn->held_()[4]); const double shake_103719 = num(c.fn->held_()[5]);   
(void)({ const Value t255276 = x_103710; invoke(t255276, NM(180), SITE(164941), nullptr, uint32_t(0)); });
(void)({ const Value t255277 = x_103710; ({ const Value t255278[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value(y_103724)}; invoke(t255277, NM(187), SITE(164942), t255278, uint32_t(2)); }); });
(void)({ const Value t255279 = x_103710; ({ const Value t255280[] = {Value((b_103725 + (0.1 * num(k_103712)))), Value(((y_103724 + (0.1 * num(k_103712))) + shake_103719)), Value(b_103725), Value((y_103724 - (0.1 * num(k_103712)))), Value(b_103725), Value((y_103724 - (0.75 * num(k_103712))))}; invoke(t255279, NM(244), SITE(164943), t255280, uint32_t(6)); }); });
(void)({ const Value t255281 = x_103710; ({ const Value t255282[] = {Value((b_103725 + (shake_103719 * 0.4))), Value((-9.0))}; invoke(t255281, NM(186), SITE(164944), t255282, uint32_t(2)); }); });
return undefined;
}
// stands 154550
Value w18233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_104051 = c[0]; Value finish2_104052 = c[1]; Value k_104053 = c[2]; 
(void)({ const Value t256276 = finish2_104052; set(self, NM(1665), t256276, SITE(165813)); t256276; });
if (({ Value t256277 = get(get(self, NM(1130), SITE(165814)), NM(1810), SITE(165815)); !equal(t256277, get(G.SITES_3684, NM(476), SITE(165816))); })) {
return ({ const Value t256278 = self; ({ const Value t256279[] = {y_104051, finish2_104052, Value((num(k_104053) * 0.62))}; invoke(t256278, NM(1071), SITE(165817), t256279, uint32_t(3)); }); });
}
const Value t256280 = get(self, NM(1130), SITE(165818)); needObject(t256280); Value c2_104054 = get(t256280, NM(160), SITE(165819)); Value box10_104055 = get(t256280, NM(113), SITE(165820)); Value right_104056 = get(t256280, NM(327), SITE(165821)); Value L3_104057 = get(t256280, NM(192), SITE(165822)); Value here3_104058 = get(t256280, NM(151), SITE(165823)); Value s2_104059 = get(t256280, NM(78), SITE(165824)); Value line9_104060 = get(t256280, NM(49), SITE(165825)); Value lit7_104061 = get(t256280, NM(225), SITE(165826)); double m3_104062 = (num(k_104053) * 0.62); Value X_104063 = Value(function(w18234, "X", 1, {box10_104055, s2_104059, Value(m3_104062)}, 2)); double W9_104064 = 25.0; double hazy2_104065 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_104058, NM(205), SITE(165827)))))); Value tone3_104066 = Value(function(w18235, "tone3", 1, {L3_104057, lit7_104061, Value(hazy2_104065)}, 2)); double rows4_104067 = 5.0; double step4_104068 = (0.62 * m3_104062); double n0_104069 = (std::floor(({ double t256281 = (num(s2_104059) - (num(get(box10_104055, NM(4), SITE(165828))) / m3_104062)); (t256281 / G.G11_3668); })) - 1.0); double n12_104070 = (std::ceil(({ Value t256282 = add(s2_104059, Value((num(get(box10_104055, NM(4), SITE(165829))) / m3_104062))); (num(t256282) / G.G11_3668); })) + 1.0); Value now4_104071 = get(self, NM(154), SITE(165830)); Value wetish_104072 = ({ const Value t256283[] = {get(here3_104058, NM(134), SITE(165831)), Value(0.05), Value(0.25)}; call(G.ease_259, undefined, t256283, uint32_t(3)); }); Value folk3_104073 = Value(array()); Value heads2_104074 = construct(global(NM(423), SITE(165832)), nullptr, uint32_t(0));
Value late3_104076 = null;
{ double n3_104086 = n0_104069;
for (; (n3_104086 <= n12_104070); (n3_104086 = (n3_104086 + 1.0))) {
{
double a2_104087 = (({ double t256285 = n3_104086; (t256285 * G.G11_3668); }) + 4.0);
if (((a2_104087 < (-34.0)) || less(Value(a2_104087), add(finish2_104052, Value(60.0)), 1))) {
continue;
}
Value x_104088 = f18234(Value(a2_104087), box10_104055, s2_104059, m3_104062); double w_104089 = (W9_104064 * m3_104062);
if ((less(x_104088, add(right_104056, Value(20.0)), 1) || ({ Value t256286 = add(x_104088, Value(w_104089)); less(t256286, Value((num(get(box10_104055, NM(7), SITE(165833))) - 20.0)), 0); }))) {
continue;
}
if ((n3_104086 == 1.0)) {
{
(void)(late3_104076 = ({ const Value t256287 = self; ({ const Value t256288[] = {Value(1.0), finish2_104052}; invoke(t256287, NM(1849), SITE(165834), t256288, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t256289 = f18235(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256289, SITE(165835)); t256289; });
(void)({ const Value t256290 = c2_104054; invoke(t256290, NM(180), SITE(165836), nullptr, uint32_t(0)); });
(void)({ const Value t256291 = c2_104054; ({ const Value t256292[] = {x_104088, y_104051}; invoke(t256291, NM(187), SITE(165837), t256292, uint32_t(2)); }); });
(void)({ const Value t256293 = c2_104054; ({ const Value t256294[] = {x_104088, Value((num(y_104051) - step4_104068))}; invoke(t256293, NM(186), SITE(165838), t256294, uint32_t(2)); }); });
(void)({ const Value t256295 = c2_104054; ({ const Value t256296[] = {add(x_104088, Value(step4_104068)), Value((num(y_104051) - (rows4_104067 * step4_104068)))}; invoke(t256295, NM(186), SITE(165839), t256296, uint32_t(2)); }); });
(void)({ const Value t256297 = c2_104054; ({ const Value t256298[] = {Value((num(add(x_104088, Value(w_104089))) - step4_104068)), Value((num(y_104051) - (rows4_104067 * step4_104068)))}; invoke(t256297, NM(186), SITE(165840), t256298, uint32_t(2)); }); });
(void)({ const Value t256299 = c2_104054; ({ const Value t256300[] = {add(x_104088, Value(w_104089)), Value((num(y_104051) - step4_104068))}; invoke(t256299, NM(186), SITE(165841), t256300, uint32_t(2)); }); });
(void)({ const Value t256301 = c2_104054; ({ const Value t256302[] = {add(x_104088, Value(w_104089)), y_104051}; invoke(t256301, NM(186), SITE(165842), t256302, uint32_t(2)); }); });
(void)({ const Value t256303 = c2_104054; invoke(t256303, NM(182), SITE(165843), nullptr, uint32_t(0)); });
(void)({ const Value t256304 = f18235(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(179), t256304, SITE(165844)); t256304; });
(void)({ const double t256305 = 0.7; set(c2_104054, NM(183), Value(t256305), SITE(165845)); t256305; });
(void)({ const Value t256306 = c2_104054; invoke(t256306, NM(180), SITE(165846), nullptr, uint32_t(0)); });
{ double r_104090 = 1.0;
for (; (r_104090 <= rows4_104067); (r_104090 = (r_104090 + 1.0))) {
{
(void)({ const Value t256308 = c2_104054; ({ const Value t256309[] = {add(x_104088, Value(((r_104090 * 0.2) * step4_104068))), Value((num(y_104051) - (r_104090 * step4_104068)))}; invoke(t256308, NM(187), SITE(165847), t256309, uint32_t(2)); }); });
(void)({ const Value t256310 = c2_104054; ({ const Value t256311[] = {Value(({ Value t256312 = add(x_104088, Value(w_104089)); (num(t256312) - ((r_104090 * 0.2) * step4_104068)); })), Value((num(y_104051) - (r_104090 * step4_104068)))}; invoke(t256310, NM(186), SITE(165848), t256311, uint32_t(2)); }); });
}
} }
(void)({ const Value t256313 = c2_104054; invoke(t256313, NM(184), SITE(165849), nullptr, uint32_t(0)); });
{ double r_104091 = 0.0;
for (; (r_104091 < rows4_104067); (r_104091 = (r_104091 + 1.0))) {
{ double i_104092 = 0.0;
for (; (i_104092 < 30.0); (i_104092 = (i_104092 + 1.0))) {
{
Value h4_104093 = ({ const Value t256316[] = {Value(n3_104086), Value(r_104091), Value(i_104092)}; call(G.hash_260, undefined, t256316, uint32_t(3)); }); double full_104094 = (1.0 - (0.45 * num(({ const Value t256317[] = {Value((std::fabs((a2_104087 - (num(finish2_104052) * 0.15))) / num(finish2_104052)))}; call(G.clamp4_256, undefined, t256317, uint32_t(1)); })))); Value a__104095 = ({ const Value t256318[] = {Value(((num(get(self, NM(2904), SITE(165850))) * full_104094) - num(h4_104093))), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256318, uint32_t(3)); });
if (less(a__104095, Value(0.02), 2)) {
continue;
}
Value px3_104096 = ({ Value t256321 = add(x_104088, Value((step4_104068 * (0.5 + (0.2 * r_104091))))); add(t256321, Value(((({ double t256320 = (i_104092 + 0.25); (t256320 + (0.5 * num(({ const Value t256319[] = {Value(n3_104086), Value(r_104091), Value(i_104092), Value(1.0)}; call(G.hash_260, undefined, t256319, uint32_t(4)); })))); }) * (w_104089 - (2.0 * step4_104068))) / 30.0))); }); double py2_104097 = (num(y_104051) - ((r_104091 + 1.0) * step4_104068)); Value die2_104098 = ({ const Value t256322[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(2.0)}; call(G.hash_260, undefined, t256322, uint32_t(4)); }); double up6_104099 = (({ double t256326 = (std::fabs(std::sin(({ double t256323 = (num(now4_104071) * (3.0 + (2.0 * num(h4_104093)))); (t256323 + i_104092); }))) * 0.1); (t256326 * num(({ const Value t256324[] = {({ const Value t256325 = get(self, NM(680), SITE(165851)); truthy(t256325) ? t256325 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256324, uint32_t(3)); }))); }) * m3_104062);
(void)({ const Value t256327 = folk3_104073; ({ const Value t256328[] = {listed({Value(r_104091), px3_104096, Value((py2_104097 - up6_104099)), a__104095, Value(double(i32(({ Value t256330 = ({ const Value t256329[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(5.0)}; call(G.hash_260, undefined, t256329, uint32_t(4)); }); (num(t256330) * G.FANS_3648); })) | i32(0.0))), die2_104098})}; invoke(t256327, NM(2), SITE(165852), t256328, uint32_t(1)); }); });
double o_104100 = (num(({ const Value t256331[] = {Value(({ double t256333 = (0.6 * num(wetish_104072)); (t256333 - num(({ const Value t256332[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(3.0)}; call(G.hash_260, undefined, t256332, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t256331, uint32_t(3)); })) * num(a__104095));
if ((o_104100 > 0.05)) {
(void)({ Value t256336 = add(TX(2459), f18235(({ Value t256335 = G.BROLLY_4925; element(t256335, double(i32((num(({ const Value t256334[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(4.0)}; call(G.hash_260, undefined, t256334, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_104057, lit7_104061, hazy2_104065)); f18236(t256336, listed({px3_104096, Value((py2_104097 - up6_104099)), Value(o_104100)}), heads2_104074); });
}
}
} }
} }
}
} }
double hw_104077 = Jmax(1.4, (0.42 * m3_104062)); double hh_104078 = (1.5 * m3_104062);
if (truthy(lengthOf(folk3_104073, SITE(165853)))) {
{
Value q__104101 = Value(function(w18237, "q_", 1, {}, 2)); Value g_104102 = ({ const Value t256341 = listed({({ const Value t256337 = L3_104057; ({ const Value t256338[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t256337, NM(297), SITE(165854), t256338, uint32_t(1)); }); }), ({ const Value t256339 = L3_104057; ({ const Value t256340[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t256339, NM(297), SITE(165855), t256340, uint32_t(1)); }); }), get(L3_104057, NM(303), SITE(165856))}); ({ const Value t256342[] = {Value(function(w18238, "", 1, {q__104101}, 2))}; invoke(t256341, NM(16), SITE(165857), t256342, uint32_t(1)); }); }); double hz_104103 = (Jround((num(({ const Value t256343[] = {Value((hazy2_104065 + 0.06))}; call(G.clamp4_256, undefined, t256343, uint32_t(1)); })) * 20.0)) / 20.0); double li_104104 = (Jround((num(lit7_104061) * 10.0)) / 10.0); double w_104105 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_104062) * num(({ const Value t256344 = get(global(NM(2259), SITE(165858)), NM(694), SITE(165859)); truthy(t256344) ? t256344 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_104106 = ({ Value t256347 = Value(function(w18239, "", 1, {L3_104057, Value(li_104104), Value(hz_104103)}, 2)); f4129(t256347, ({ const Value t256345 = global(NM(2668), SITE(165860)); ({ const Value t256346[] = {listed({Value(w_104105), g_104102, Value(hz_104103), Value(li_104104)})}; invoke(t256345, NM(2669), SITE(165861), t256346, uint32_t(1)); }); }), w_104105, undefined); }); double W1_104107 = (1.1 * m3_104062); double H1_104108 = (2.2 * m3_104062);
(void)({ const Value t256348 = Value(function(w18240, "", 4, {c2_104054, I2_104106, Value(w_104105), now4_104071, Value(W1_104107), Value(H1_104108), self}, 2)); set(self, NM(764), t256348, SITE(165862)); t256348; });
(void)({ const Value t256349 = folk3_104073; ({ const Value t256350[] = {Value(function(w18241, "", 2, {}, 2))}; invoke(t256349, NM(68), SITE(165863), t256350, uint32_t(1)); }); });
for (Walk t256351(folk3_104073); t256351.next();) { const Value t256352 = listOf(t256351.now()); Value px3_104118 = element(t256352, 1.0); Value py2_104119 = element(t256352, 2.0); Value a__104120 = element(t256352, 3.0); Value k__104121 = element(t256352, 4.0); Value die2_104122 = element(t256352, 5.0);
(void)({ const Value t256353 = c2_104054; ({ const Value t256354[] = {I2_104106, Value((num(k__104121) * w_104105)), Value(((f4128(now4_104071, die2_104122, ({ const Value t256355 = get(self, NM(680), SITE(165864)); truthy(t256355) ? t256355 : Value(0.0); })) * 2.0) * w_104105)), Value(w_104105), Value((2.0 * w_104105)), Value((num(px3_104118) - ((W1_104107 / 2.0) * num(a__104120)))), Value(({ Value t256356 = add(py2_104119, Value((0.55 * m3_104062))); (num(t256356) - (H1_104108 * num(a__104120))); })), Value((W1_104107 * num(a__104120))), Value((H1_104108 * num(a__104120)))}; invoke(t256353, NM(47), SITE(165865), t256354, uint32_t(9)); }); });
}
}
}
for (Walk t256357(heads2_104074); t256357.next();) { const Value t256358 = listOf(t256357.now()); Value col_104123 = element(t256358, 0.0); Value l_104124 = element(t256358, 1.0);
if (equal(element(col_104123, 0.0), TX(2459))) {
{
(void)({ const Value t256361 = ({ const Value t256359 = col_104123; ({ const Value t256360[] = {Value(1.0)}; invoke(t256359, NM(232), SITE(165866), t256360, uint32_t(1)); }); }); set(c2_104054, NM(27), t256361, SITE(165867)); t256361; });
(void)({ const Value t256362 = c2_104054; invoke(t256362, NM(180), SITE(165868), nullptr, uint32_t(0)); });
for (Walk t256363(l_104124); t256363.next();) { const Value t256364 = listOf(t256363.now()); Value px3_104125 = element(t256364, 0.0); Value py2_104126 = element(t256364, 1.0); Value o_104127 = element(t256364, 2.0);
{
double q2_104128 = ((hw_104077 * 0.95) * num(o_104127));
(void)({ const Value t256365 = c2_104054; ({ const Value t256366[] = {Value((num(px3_104125) - q2_104128)), Value((num(py2_104126) - (hh_104078 * 1.05)))}; invoke(t256365, NM(187), SITE(165869), t256366, uint32_t(2)); }); });
(void)({ const Value t256367 = c2_104054; ({ const Value t256368[] = {px3_104125, Value((num(py2_104126) - (hh_104078 * 1.9))), add(px3_104125, Value(q2_104128)), Value((num(py2_104126) - (hh_104078 * 1.05)))}; invoke(t256367, NM(243), SITE(165870), t256368, uint32_t(4)); }); });
}
}
(void)({ const Value t256369 = c2_104054; invoke(t256369, NM(182), SITE(165871), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_104076)) {
{
Value men_104129 = (truthy(get(self, NM(696), SITE(165874))) ? Value(array()) : ({ const Value t256370 = get(late3_104076, NM(157), SITE(165872)); invoke(t256370, NM(232), SITE(165873), nullptr, uint32_t(0)); }));
for (Walk t256371(get(late3_104076, NM(204), SITE(165875))); t256371.next();) { Value f3_104134 = t256371.now();
{
if (truthy(({ const Value t256373 = get(self, NM(696), SITE(165876)); !truthy(t256373) ? t256373 : Value(({ Value t256372 = element(element(get(f3_104134, NM(254), SITE(165877)), 0.0), 0.0); less(t256372, Value(G.STALL_3687), 1); })); }))) {
continue;
}
while (truthy(({ const Value t256375 = lengthOf(men_104129, SITE(165878)); !truthy(t256375) ? t256375 : Value(({ Value t256374 = element(element(men_104129, 0.0), 1.0); less(t256374, get(f3_104134, NM(248), SITE(165879)), 1); })); }))) {
{
const Value t256377 = listOf(({ const Value t256376 = men_104129; invoke(t256376, NM(272), SITE(165880), nullptr, uint32_t(0)); })); Value mx_104135 = element(t256377, 0.0); Value my_104136 = element(t256377, 2.0); Value who3_104137 = element(t256377, 3.0); Value die2_104138 = element(t256377, 4.0);
(void)({ Value t256379; t256379 = ({ const Value t256380 = self; const Value t256381 = get(t256380, NM(764), SITE(165881)); if (t256381.none()) goto L256378; ({ const Value t256382[] = {f18234(mx_104135, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(my_104136) * m3_104062))), who3_104137, die2_104138}; call(t256381, t256380, t256382, uint32_t(4)); }); }); L256378: t256379; });
}
}
(void)({ const Value t256383 = (equal(get(f3_104134, NM(164), SITE(165884)), Value(2.0)) ? f18243(get(f3_104134, NM(160), SITE(165882)), L3_104057, lit7_104061, hazy2_104065) : f18242(get(f3_104134, NM(160), SITE(165883)), tone3_104066, L3_104057, lit7_104061, hazy2_104065)); set(c2_104054, NM(27), t256383, SITE(165885)); t256383; });
(void)({ const Value t256384 = c2_104054; invoke(t256384, NM(180), SITE(165886), nullptr, uint32_t(0)); });
if (truthy(get(f3_104134, NM(143), SITE(165887)))) {
{
double r_104139 = (({ Value t256385 = element(element(get(f3_104134, NM(254), SITE(165888)), 1.0), 0.0); (num(t256385) - num(element(element(get(f3_104134, NM(254), SITE(165889)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t256386 = c2_104054; ({ const Value t256387[] = {f18234(add(element(element(get(f3_104134, NM(254), SITE(165890)), 0.0), 0.0), Value(r_104139)), box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(add(element(element(get(f3_104134, NM(254), SITE(165891)), 0.0), 1.0), Value(r_104139))) * m3_104062))), Value(Jmax(0.3, (r_104139 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256386, NM(196), SITE(165892), t256387, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256388 = get(f3_104134, NM(254), SITE(165893)); ({ const Value t256389[] = {Value(function(w18244, "", 2, {c2_104054, X_104063, y_104051, Value(m3_104062), box10_104055, s2_104059}, 2))}; invoke(t256388, NM(21), SITE(165894), t256389, uint32_t(1)); }); });
}
(void)({ const Value t256390 = c2_104054; invoke(t256390, NM(182), SITE(165895), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256391 = f18235(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256391, SITE(165896)); t256391; });
for (Walk t256392(({ const Value t256393[] = {get(get(self, NM(3629), SITE(165897)), NM(133), SITE(165898))}; call(G.hands_3690, undefined, t256393, uint32_t(1)); })); t256392.next();) { Value q2_104143 = t256392.now();
{
(void)({ const Value t256394 = c2_104054; invoke(t256394, NM(180), SITE(165899), nullptr, uint32_t(0)); });
(void)({ const Value t256395 = q2_104143; ({ const Value t256396[] = {Value(function(w18245, "", 2, {X_104063, y_104051, Value(m3_104062), c2_104054, box10_104055, s2_104059}, 2))}; invoke(t256395, NM(21), SITE(165900), t256396, uint32_t(1)); }); });
(void)({ const Value t256397 = c2_104054; invoke(t256397, NM(182), SITE(165901), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t256399 = ({ const Value t256398[] = {line9_104060, Value((0.75 * (1.0 - hazy2_104065)))}; call(G.css2_1896, undefined, t256398, uint32_t(2)); }); set(c2_104054, NM(179), t256399, SITE(165902)); t256399; });
(void)({ const double t256400 = 1.0; set(c2_104054, NM(183), Value(t256400), SITE(165903)); t256400; });
double T5_104079 = Jmin((7.5 * m3_104062), ((num(y_104051) - num(get(box10_104055, NM(8), SITE(165904)))) * 0.82));
(void)({ const Value t256401 = Value(array()); set(self, NM(3888), t256401, SITE(165905)); t256401; });
(void)({ const Value t256402 = c2_104054; invoke(t256402, NM(180), SITE(165906), nullptr, uint32_t(0)); });
{ double n3_104149 = n0_104069;
for (; (n3_104149 <= n12_104070); (n3_104149 = (n3_104149 + 1.0))) {
{
Value x_104150 = f18234(Value((({ double t256404 = n3_104149; (t256404 * G.G11_3668); }) + 1.5)), box10_104055, s2_104059, m3_104062);
if (((((({ double t256405 = n3_104149; (t256405 * G.G11_3668); }) < (-34.0)) || ({ double t256407 = ({ double t256406 = n3_104149; (t256406 * G.G11_3668); }); less(Value(t256407), add(finish2_104052, Value(170.0)), 1); })) || less(x_104150, Value((num(get(box10_104055, NM(7), SITE(165907))) - 40.0)), 0)) || less(x_104150, add(right_104056, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t256408 = c2_104054; ({ const Value t256409[] = {x_104150, y_104051}; invoke(t256408, NM(187), SITE(165908), t256409, uint32_t(2)); }); });
(void)({ const Value t256410 = c2_104054; ({ const Value t256411[] = {x_104150, Value((num(y_104051) - T5_104079))}; invoke(t256410, NM(186), SITE(165909), t256411, uint32_t(2)); }); });
(void)({ const Value t256412 = c2_104054; ({ const Value t256413[] = {Value((num(x_104150) - 4.0)), Value((num(y_104051) - T5_104079))}; invoke(t256412, NM(187), SITE(165910), t256413, uint32_t(2)); }); });
(void)({ const Value t256414 = c2_104054; ({ const Value t256415[] = {add(x_104150, Value(4.0)), Value((num(y_104051) - T5_104079))}; invoke(t256414, NM(186), SITE(165911), t256415, uint32_t(2)); }); });
(void)({ const Value t256416 = get(self, NM(3888), SITE(165912)); ({ const Value t256417[] = {listed({x_104150, Value((num(y_104051) - T5_104079))})}; invoke(t256416, NM(2), SITE(165913), t256417, uint32_t(1)); }); });
}
} }
(void)({ const Value t256418 = c2_104054; invoke(t256418, NM(184), SITE(165914), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(696), SITE(165915)))) {
(void)({ Value t256419 = made(SHAPE(2466), {X_104063, Value(m3_104062), y_104051, Value((num(y_104051) - num(get(get(self, NM(1130), SITE(165916)), NM(776), SITE(165917))))), tone3_104066, get(box10_104055, NM(7), SITE(165918)), right_104056}); f4488(c2_104054, t256419, finish2_104052, get(self, NM(696), SITE(165919))); });
}
(void)({ const Value t256420 = f18235(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256420, SITE(165920)); t256420; });
(void)({ const Value t256421 = c2_104054; ({ const Value t256422[] = {get(box10_104055, NM(7), SITE(165921)), Value((num(y_104051) - (0.5 * m3_104062))), get(box10_104055, NM(4), SITE(165922)), Value((0.5 * m3_104062))}; invoke(t256421, NM(46), SITE(165923), t256422, uint32_t(4)); }); });
(void)({ const Value t256424 = ({ const Value t256423[] = {get(get(self, NM(1130), SITE(165924)), NM(36), SITE(165925)), Value(0.3)}; call(G.css2_1896, undefined, t256423, uint32_t(2)); }); set(c2_104054, NM(27), t256424, SITE(165926)); t256424; });
(void)({ const Value t256425 = c2_104054; ({ const Value t256426[] = {get(box10_104055, NM(7), SITE(165927)), Value((num(y_104051) - (0.5 * m3_104062))), get(box10_104055, NM(4), SITE(165928)), Value(1.0)}; invoke(t256425, NM(46), SITE(165929), t256426, uint32_t(4)); }); });
if ((std::fabs((num(finish2_104052) - 400.0)) < 0.5)) {
{
Value x_104151 = f18234(add(finish2_104052, Value(2.336)), box10_104055, s2_104059, m3_104062);
if ((less(x_104151, Value((num(get(box10_104055, NM(7), SITE(165930))) - 20.0)), 1) && less(x_104151, add(right_104056, Value(20.0)), 0))) {
{
(void)({ const Value t256427 = f18235(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256427, SITE(165931)); t256427; });
for (Walk t256428(listed({Value((-0.22)), Value(0.22)})); t256428.next();) { Value e_104152 = t256428.now();
for (Walk t256429(listed({Value(0.16), Value(0.36)})); t256429.next();) { Value v_104153 = t256429.now();
{
(void)({ const Value t256430 = c2_104054; invoke(t256430, NM(180), SITE(165932), nullptr, uint32_t(0)); });
(void)({ const Value t256431 = c2_104054; ({ const Value t256432[] = {add(x_104151, Value((num(e_104152) * m3_104062))), Value((num(y_104051) - (num(v_104153) * m3_104062))), Value(Jmax(1.0, (0.06 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256431, NM(196), SITE(165933), t256432, uint32_t(5)); }); });
(void)({ const Value t256433 = c2_104054; invoke(t256433, NM(182), SITE(165934), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t256434 = f18235(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(179), t256434, SITE(165935)); t256434; });
(void)({ const double t256435 = Jmax(1.0, (0.05 * m3_104062)); set(c2_104054, NM(183), Value(t256435), SITE(165936)); t256435; });
for (Walk t256436(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t256436.next();) { const Value t256437 = listOf(t256436.now()); Value a2_104154 = element(t256437, 0.0); Value v_104155 = element(t256437, 1.0);
{
(void)({ const Value t256438 = c2_104054; invoke(t256438, NM(180), SITE(165937), nullptr, uint32_t(0)); });
(void)({ const Value t256439 = c2_104054; ({ const Value t256440[] = {add(x_104151, Value((0.75 * m3_104062))), y_104051}; invoke(t256439, NM(187), SITE(165938), t256440, uint32_t(2)); }); });
(void)({ const Value t256441 = c2_104054; ({ const Value t256442[] = {add(x_104151, Value((num(add(Value(0.75), a2_104154)) * m3_104062))), Value((num(y_104051) - (num(v_104155) * m3_104062)))}; invoke(t256441, NM(186), SITE(165939), t256442, uint32_t(2)); }); });
(void)({ const Value t256443 = c2_104054; invoke(t256443, NM(184), SITE(165940), nullptr, uint32_t(0)); });
(void)({ const Value t256444 = f18235(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256444, SITE(165941)); t256444; });
(void)({ const Value t256445 = c2_104054; invoke(t256445, NM(180), SITE(165942), nullptr, uint32_t(0)); });
(void)({ const Value t256446 = c2_104054; ({ const Value t256447[] = {add(x_104151, Value((num(add(Value(0.75), a2_104154)) * m3_104062))), Value((num(y_104051) - (num(v_104155) * m3_104062))), Value(Jmax(1.2, (0.07 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256446, NM(196), SITE(165943), t256447, uint32_t(5)); }); });
(void)({ const Value t256448 = c2_104054; invoke(t256448, NM(182), SITE(165944), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// cell3 156769
double f18461(Value q2_105224, double tight2_105220) { 
return (equal(element(q2_105224, 0.0), TX(5195)) ? (56.0 - (tight2_105220 / 2.0)) : ((equal(element(q2_105224, 0.0), TX(5187)) || equal(element(q2_105224, 0.0), TX(5196))) ? 38.0 : (52.0 - (tight2_105220 * 1.25))));
}
// comes 158848
Value w18631(const Call& c) { (void)c;     Value x_105858 = c[0]; 
return Value((!!truthy(get(get(x_105858, NM(202), SITE(171055)), NM(2080), SITE(171056))) && !equal(get(get(get(x_105858, NM(78), SITE(171057)), NM(2062), SITE(171058)), NM(76), SITE(171059)), TX(3037))));
}
// log 158906
Value w18644(const Call& c) { (void)c;     Value x_105872 = c[0]; Value k_105873 = c[1]; 
return (equal(k_105873, TX(4007)) ? TX(14630) : TX(14631));
}
// then 159041
Value w18686(const Call& c) { (void)c;     Value x_105906 = c[0]; Value k_105907 = c[1]; 
return (equal(k_105907, TX(13579)) ? listed({listed({TX(14769), TX(14787), TX(14788)}), listed({TX(14769), TX(14789), TX(14772)})}) : listed({listed({TX(327), TX(946)}), listed({TX(14773), TX(14790), TX(14791)}), listed({TX(327), TX(14779)}), listed({TX(14769), TX(14792), TX(14793)}), listed({TX(2), TX(14794)})}));
}
// none 159097
Value w18704(const Call& c) { (void)c;      
return TX(14855);
}
// act 159275
Value w18761(const Call& c) { (void)c;     Value x_105972 = c[0]; Value k_105973 = c[1]; 
if (equal(k_105973, TX(3029))) {
(void)({ const double t261479 = 1.0; set(get(x_105972, NM(202), SITE(171164)), NM(2080), Value(t261479), SITE(171165)); t261479; });
} else {
(void)({ const double t261480 = 1.0; set(get(x_105972, NM(202), SITE(171166)), NM(3994), Value(t261480), SITE(171167)); t261480; });
}
return undefined;
}
// tease 159287
Value w18765(const Call& c) { (void)c;      
return TX(15083);
}
// ask 159315
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value x_105983 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261487[] = {x_105983}; call(G.know_5037, undefined, t261487, uint32_t(1)); })) ? listed({TX(3750), TX(15120), TX(15121)}) : listed({TX(15122), TX(15123), TX(15124)})), listed({TX(8961), TX(15125), TX(15126)})})});
}
// ask 159493
Value w18815(const Call& c) { (void)c;      
return listed({TX(15320), listed({listed({TX(2273), TX(15321), TX(15322)}), listed({TX(4804), TX(15323), TX(15324)})})});
}
// title 159611
Value w18849(const Call& c) { (void)c;     Value x_106069 = c[0]; 
return (equal(get(get(get(x_106069, NM(78), SITE(171321)), NM(2062), SITE(171322)), NM(76), SITE(171323)), TX(3036)) ? TX(15459) : (equal(get(get(get(x_106069, NM(78), SITE(171318)), NM(2062), SITE(171319)), NM(76), SITE(171320)), TX(3037)) ? TX(15460) : TX(15461)));
}
// function 159719
Value w18888(const Call& c) { (void)c;     Value x_106099 = c[0]; 
return Value(equal(get(get(get(x_106099, NM(78), SITE(171380)), NM(2062), SITE(171381)), NM(76), SITE(171382)), TX(3037)));
}
// bikey 160085
Value w18935(const Call& c) { Globals& G = *now_; (void)c;     Value i_106182 = c[0]; 
return Value(equal(({ const Value t261673[] = {i_106182}; call(G.kindOf7_5083, undefined, t261673, uint32_t(1)); }), TX(1555)));
}
// forNew 160299
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value i_106261 = c[0]; 
return ({ const Value t261808 = ({ const Value t261807 = element(G.CARS4_5070, i_106261); !truthy(t261807) ? t261807 : Value(!truthy(({ const Value t261805 = listed({TX(3097), TX(1491)}); ({ const Value t261806[] = {get(element(G.CARS4_5070, i_106261), NM(57), SITE(171534))}; invoke(t261805, NM(306), SITE(171535), t261806, uint32_t(1)); }); }))); }); !truthy(t261808) ? t261808 : Value(less(get(element(G.CARS4_5070, i_106261), NM(2026), SITE(171536)), Value(3.0), 2)); });
}
// function 160735
Value w19066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106414 = c[0]; 
return ({ const Value t262116 = ({ const Value t262115[] = {q2_106414}; call(G.q4_5224, undefined, t262115, uint32_t(1)); }); !truthy(t262116) ? t262116 : get(q2_106414, NM(153), SITE(171752)); });
}
// tyrePrice 161840
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value i_106801 = c[0]; Value k_106802 = c[1]; Value wide4_106803 = c[2]; 
return ({ const Value t263479[] = {Value(({ double t263483 = ({ double t263482 = ({ Value t263480 = get(element(G.CARS4_5070, i_106801), NM(905), SITE(172803)); (num(t263480) * num(get(element(G.TYRES2_5089, k_106802), NM(508), SITE(172804)))); }); (t263482 / num(get(({ Value t263481 = G.TYRES2_5089; element(t263481, get(element(G.CARS4_5070, i_106801), NM(125), SITE(172805))); }), NM(508), SITE(172806)))); }); (t263483 * (truthy(wide4_106803) ? 1.2 : 1.0)); }))}; call(G.round52_5060, undefined, t263479, uint32_t(1)); });
}
// function 163001
Value w19363(const Call& c) { (void)c;     Value m3_106988 = c[0]; 
return ({ const bool t263940 = !truthy(get(m3_106988, NM(706), SITE(173276))); t263940 ? Value(t263940) : ({ const Value t263938 = regex(TX(15956), ""); ({ const Value t263939[] = {get(m3_106988, NM(706), SITE(173277))}; invoke(t263938, NM(231), SITE(173278), t263939, uint32_t(1)); }); }); });
}
// cat 164226
Value w19621(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7434;
}
// drawing 164227
Value w19622(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5372;
}
// tugs 164747
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107721 = c[0]; Value b_107722 = c[1]; 
Value l_107723 = Value(array());
{ double q2_107724 = (M_PI / 14.0);
for (; ({ double t266449 = q2_107724; (t266449 < (num(b_107722) - 0.3)); }); (void)(q2_107724 = ({ double t266447 = q2_107724; (t266447 + (G.TAU29_1756 / 7.0)); }))) {
if (less(Value(q2_107724), a2_107721, 3)) {
(void)({ const Value t266450 = l_107723; ({ const Value t266451[] = {Value(q2_107724)}; invoke(t266450, NM(2), SITE(175974), t266451, uint32_t(1)); }); });
}
} }
return l_107723;
}
// LIVE 164807
Value w19702(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5446;
}
// function 165617
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107968 = c[0]; 
double a2_107969 = (truthy(get(get(c2_107968, NM(78), SITE(176388)), NM(3541), SITE(176389))) ? 0.5 : (num(get(c2_107968, NM(153), SITE(176387))) * 1.9)); double R5_107970 = 1.08; double Y_107971 = ({ Value t267090 = get(get(c2_107968, NM(561), SITE(176390)), NM(119), SITE(176391)); (num(t267090) - ({ double t267089 = (G.HIGH6_5409 - 0.45); (t267089 * num(get(get(c2_107968, NM(561), SITE(176392)), NM(164), SITE(176393)))); })); });
(void)({ const Value t267091 = get(c2_107968, NM(254), SITE(176394)); ({ const Value t267092[] = {({ const Value t267093 = c2_107968; ({ const Value t267094[] = {get(get(c2_107968, NM(794), SITE(176395)), NM(1720), SITE(176396))}; invoke(t267093, NM(114), SITE(176397), t267094, uint32_t(1)); }); }), Value(Y_107971), Value(function(w19806, "", 1, {Value(a2_107969), Value(R5_107970)}, 2))}; invoke(t267091, NM(54), SITE(176398), t267092, uint32_t(3)); }); });
return undefined;
}
// function 165918
Value w19859(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108127 = c[0]; 
const Value t267429 = c2_108127; needObject(t267429); Value P15_108128 = get(t267429, NM(794), SITE(176662)); double x_108129 = (num(get(get(get(P15_108128, NM(54), SITE(176663)), NM(4065), SITE(176664)), NM(7), SITE(176665))) - 0.16); Value w_108130 = ({ const Value t267430[] = {TX(2957), get(P15_108128, NM(476), SITE(176666)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267430, uint32_t(3)); });
(void)({ const Value t267433 = ({ const Value t267431 = w_108130; ({ const Value t267432[] = {Value(x_108129), Value(1.0)}; invoke(t267431, NM(1062), SITE(176667), t267432, uint32_t(2)); }); }); ({ const Value t267434[] = {Value(1.0)}; invoke(t267433, NM(801), SITE(176668), t267434, uint32_t(1)); }); });
Value t0_108131 = get(w_108130, NM(153), SITE(176669));
(void)({ const Value t267441 = ({ const Value t267439 = ({ const Value t267437 = ({ const Value t267435 = w_108130; ({ const Value t267436[] = {TX(4152), Value(3.2), made(SHAPE(927), {made(SHAPE(1455), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t267435, NM(1066), SITE(176670), t267436, uint32_t(3)); }); }); ({ const Value t267438[] = {TX(1086), Value(1.6)}; invoke(t267437, NM(1066), SITE(176671), t267438, uint32_t(2)); }); }); ({ const Value t267440[] = {get(P15_108128, NM(476), SITE(176672)), Value(1.0)}; invoke(t267439, NM(1062), SITE(176673), t267440, uint32_t(2)); }); }); invoke(t267441, NM(76), SITE(176674), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108130, NM(153), SITE(176675)), listed({listed({add(t0_108131, Value(2.4)), TX(2957), TX(16588)})}), Value(array()), Value(function(w19860, "at", 1, {t0_108131, w_108130, P15_108128}, 2))});
}
// function 166598
Value w19985(const Call& c) { (void)c;     Value c2_108325 = c[0]; 
return Value(!truthy(get(c2_108325, NM(2030), SITE(177116))));
}
// function 167790
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108711 = c[0]; 
return ({ const Value t269217[] = {p3_108711, Value(0.56)}; call(G.sack_1847, undefined, t269217, uint32_t(2)); });
}
// function 169813
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109308 = c[0]; 
const Value t270478 = c2_109308; needObject(t270478); Value P15_109309 = get(t270478, NM(794), SITE(178792)); double a2_109310 = ({ Value t270479 = get(P15_109309, NM(160), SITE(178793)); (num(t270479) - (num(get(get(c2_109308, NM(452), SITE(178794)), NM(59), SITE(178795))) * 0.2)); }); Value k_109311 = ({ const Value t270480[] = {TX(1276), Value((num(get(P15_109309, NM(12), SITE(178796))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270480, uint32_t(3)); }); Value h4_109312 = ({ const Value t270481[] = {TX(2958), get(P15_109309, NM(476), SITE(178797))}; construct(G.Way2_5384, t270481, uint32_t(2)); }); double n13_109313 = double(i32(num(get(c2_109308, NM(146), SITE(178798)))) & i32(1.0));
(void)({ const Value t270484 = ({ const Value t270482 = k_109311; ({ const Value t270483[] = {Value(a2_109310), Value(1.2), made(SHAPE(140), {TX(1457)})}; invoke(t270482, NM(1062), SITE(178799), t270483, uint32_t(3)); }); }); ({ const Value t270485[] = {Value(1.0)}; invoke(t270484, NM(801), SITE(178800), t270485, uint32_t(1)); }); });
Value t0_109314 = get(k_109311, NM(153), SITE(178801));
(void)({ const Value t270492 = ({ const Value t270490 = ({ const Value t270488 = ({ const Value t270486 = k_109311; ({ const Value t270487[] = {TX(1259), Value(1.4)}; invoke(t270486, NM(1066), SITE(178802), t270487, uint32_t(2)); }); }); ({ const Value t270489[] = {TX(1111), Value(1.0)}; invoke(t270488, NM(1066), SITE(178803), t270489, uint32_t(2)); }); }); ({ const Value t270491[] = {Value((num(get(P15_109309, NM(12), SITE(178804))) - 0.5)), Value(1.5), made(SHAPE(140), {TX(1457)})}; invoke(t270490, NM(1062), SITE(178805), t270491, uint32_t(3)); }); }); ({ const Value t270493[] = {Value(1.0)}; invoke(t270492, NM(76), SITE(178806), t270493, uint32_t(1)); }); });
(void)({ const Value t270498 = ({ const Value t270496 = ({ const Value t270494 = h4_109312; ({ const Value t270495[] = {Value(1.0)}; invoke(t270494, NM(801), SITE(178807), t270495, uint32_t(1)); }); }); ({ const Value t270497[] = {TX(1253), get(k_109311, NM(153), SITE(178808)), made(SHAPE(140), {TX(102)})}; invoke(t270496, NM(1066), SITE(178809), t270497, uint32_t(3)); }); }); invoke(t270498, NM(76), SITE(178810), nullptr, uint32_t(0)); });
return made(SHAPE(2722), {add(get(k_109311, NM(153), SITE(178811)), Value(0.2)), listed({listed({add(t0_109314, Value(0.7)), TX(2958), (truthy(n13_109313) ? TX(16910) : TX(16911))}), listed({add(t0_109314, Value(1.9)), TX(1276), TX(16912)})}), listed({listed({add(t0_109314, Value(0.34)), (truthy(n13_109313) ? TX(16754) : TX(16913)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20357, "at", 1, {t0_109314, h4_109312, k_109311, Value(a2_109310)}, 0))});
}
// function 169927
Value w20388(const Call& c) { (void)c;     Value c2_109410 = c[0]; 
return ({ const Value t270749 = get(get(c2_109410, NM(452), SITE(179006)), NM(1072), SITE(179007)); !truthy(t270749) ? t270749 : Value(equal(get(get(c2_109410, NM(452), SITE(179008)), NM(57), SITE(179009)), TX(2596))); });
}
// function 169929
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109411 = c[0]; 
const Value t270750 = c2_109411; needObject(t270750); Value P15_109412 = get(t270750, NM(794), SITE(179010)); double x_109413 = (num(get(get(get(P15_109412, NM(54), SITE(179011)), NM(793), SITE(179012)), NM(7), SITE(179013))) - 0.22); Value k_109414 = ({ const Value t270751[] = {TX(1276), Value((num(get(P15_109412, NM(12), SITE(179014))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270751, uint32_t(3)); }); Value h4_109415 = ({ const Value t270752[] = {TX(2958), get(P15_109412, NM(476), SITE(179015))}; construct(G.Way2_5384, t270752, uint32_t(2)); });
(void)({ const Value t270755 = ({ const Value t270753 = k_109414; ({ const Value t270754[] = {Value(x_109413), Value(1.1)}; invoke(t270753, NM(1062), SITE(179016), t270754, uint32_t(2)); }); }); ({ const Value t270756[] = {Value(1.0)}; invoke(t270755, NM(801), SITE(179017), t270756, uint32_t(1)); }); });
Value t0_109416 = get(k_109414, NM(153), SITE(179018));
(void)({ const Value t270763 = ({ const Value t270761 = ({ const Value t270759 = ({ const Value t270757 = k_109414; ({ const Value t270758[] = {TX(4152), Value(4.6), made(SHAPE(140), {TX(4002)})}; invoke(t270757, NM(1066), SITE(179019), t270758, uint32_t(3)); }); }); ({ const Value t270760[] = {TX(1138), Value(2.6)}; invoke(t270759, NM(1066), SITE(179020), t270760, uint32_t(2)); }); }); ({ const Value t270762[] = {Value((num(get(P15_109412, NM(12), SITE(179021))) - 0.5)), Value(1.2)}; invoke(t270761, NM(1062), SITE(179022), t270762, uint32_t(2)); }); }); ({ const Value t270764[] = {Value(1.0)}; invoke(t270763, NM(76), SITE(179023), t270764, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109414, NM(153), SITE(179024)), listed({listed({Value(((((x_109413 - num(get(P15_109412, NM(12), SITE(179025)))) + 0.5) / 1.1) + 4.8)), TX(1276), TX(16926)})}), ({ const Value t270768 = ({ const Value t270766 = ({ const Value t270765[] = {add(t0_109416, Value(0.1)), add(t0_109416, Value(4.5))}; call(G.backs2_5379, undefined, t270765, uint32_t(2)); }); ({ const Value t270767[] = {Value(function(w20390, "", 2, {}, 2))}; invoke(t270766, NM(53), SITE(179026), t270767, uint32_t(1)); }); }); ({ const Value t270769[] = {Value(function(w20391, "", 1, {}, 2))}; invoke(t270768, NM(16), SITE(179027), t270769, uint32_t(1)); }); }), Value(function(w20392, "at", 1, {k_109414, Value(x_109413), t0_109416}, 2))});
}
// where 170883
Value w20512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109724 = c[0]; 
return (truthy(({ Value t271892; t271892 = ({ const Value t271893 = get(self, NM(188), SITE(180107)); if (t271893.none()) goto L271891; get(t271893, NM(2249), SITE(180108)); }); L271891: t271892; })) ? Value((1.0 - num(({ const Value t271889 = q2_109724; !t271889.none() ? t271889 : Value(0.5); })))) : ({ const Value t271890 = q2_109724; !t271890.none() ? t271890 : Value(0.5); }));
}
// hear 170886
Value w20513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109725 = c[0]; 
(void)({ const Value t271894 = dt_109725; set(self, NM(4100), t271894, SITE(180109)); t271894; });
Value h4_109726 = get(self, NM(2267), SITE(180110)); Value cues_109727 = Value(function(w20514, "cues", 4, {dt_109725, h4_109726, self}, 2)); Value r_109728 = get(self, NM(362), SITE(180111)); Value s2_109729 = get(self, NM(2190), SITE(180112));
if (truthy(r_109728)) {
(void)({ const Value t271895[] = {r_109728, Value(function(w20517, "", 0, {r_109728, self}, 2)), get(r_109728, NM(131), SITE(180113)), get(r_109728, NM(534), SITE(180114))}; call(cues_109727, undefined, t271895, uint32_t(4)); });
} else {
if (truthy(s2_109729)) {
(void)({ const Value t271896[] = {s2_109729, Value(function(w20518, "", 0, {s2_109729, self}, 2)), Value(0.0), get(s2_109729, NM(59), SITE(180115))}; call(cues_109727, undefined, t271896, uint32_t(4)); });
}
}
if (truthy(({ const bool t271897 = equal(get(self, NM(446), SITE(180116)), TX(2956)); !t271897 ? Value(t271897) : get(self, NM(200), SITE(180117)); }))) {
(void)({ Value t271899; t271899 = ({ const Value t271900 = h4_109726; const Value t271901 = get(t271900, NM(530), SITE(180118)); if (t271901.none()) goto L271898; ({ const Value t271902[] = {TX(4258), ({ const bool t271904 = !!truthy(get(self, NM(2435), SITE(180119))); !t271904 ? Value(t271904) : ({ const Value t271903[] = {get(self, NM(153), SITE(180120)), get(self, NM(200), SITE(180121))}; call(G.pumping_5356, undefined, t271903, uint32_t(2)); }); }), ({ const Value t271905 = self; ({ const Value t271906[] = {(truthy(({ Value t271912; t271912 = get(({ const Value t271913 = get(self, NM(474), SITE(180130)); if (t271913.none()) goto L271911; get(t271913, NM(54), SITE(180131)); }), NM(4101), SITE(180132)); L271911: t271912; })) ? ({ const Value t271907[] = {Value(({ Value t271910 = ({ const Value t271908 = get(self, NM(561), SITE(180122)); ({ const Value t271909[] = {add(get(get(get(get(self, NM(474), SITE(180123)), NM(54), SITE(180124)), NM(4101), SITE(180125)), NM(7), SITE(180126)), Value(0.3))}; invoke(t271908, NM(114), SITE(180127), t271909, uint32_t(1)); }); }); (num(t271910) / num(get(get(self, NM(561), SITE(180128)), NM(4), SITE(180129)))); }))}; call(G.clamp44_5666, undefined, t271907, uint32_t(1)); }) : Value(0.8))}; invoke(t271905, NM(2089), SITE(180133), t271906, uint32_t(1)); }); })}; call(t271901, t271900, t271902, uint32_t(3)); }); }); L271898: t271899; });
} else {
(void)({ Value t271915; t271915 = ({ const Value t271916 = h4_109726; const Value t271917 = get(t271916, NM(530), SITE(180134)); if (t271917.none()) goto L271914; ({ const Value t271918[] = {TX(4258), null}; call(t271917, t271916, t271918, uint32_t(2)); }); }); L271914: t271915; });
}
(void)({ Value t271920; t271920 = ({ const Value t271921 = h4_109726; const Value t271922 = get(t271921, NM(2478), SITE(180135)); if (t271922.none()) goto L271919; ({ const Value t271923[] = {({ const Value t271924 = listed({r_109728, s2_109729}); ({ const Value t271925[] = {global(NM(531), SITE(180136))}; invoke(t271924, NM(53), SITE(180137), t271925, uint32_t(1)); }); })}; call(t271922, t271921, t271923, uint32_t(1)); }); }); L271919: t271920; });
(void)({ const double t271926 = 0.0; set(self, NM(4100), Value(t271926), SITE(180138)); t271926; });
return undefined;
}
// frame 170921
Value w20523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271965 = listOf(c[0]); Value m3_109741 = element(t271965, 0.0); Value y_109742 = element(t271965, 1.0); Value z_109743 = element(t271965, 2.0); 
Value V5_109744 = get(self, NM(561), SITE(180185)); Value X_109745 = ({ const Value t271966 = V5_109744; ({ const Value t271967[] = {m3_109741}; invoke(t271966, NM(114), SITE(180186), t271967, uint32_t(1)); }); }); double Y_109746 = ({ Value t271968 = get(V5_109744, NM(8), SITE(180187)); (num(t271968) - (num(y_109742) * num(get(V5_109744, NM(164), SITE(180188))))); });
(void)(z_109743 = Value(({ Value t271970 = z_109743; Jmin(num(t271970), (({ Value t271969 = get(V5_109744, NM(4), SITE(180189)); (num(t271969) / num(get(V5_109744, NM(164), SITE(180190)))); }) / 3.4)); })));
return made(SHAPE(2737), {z_109743, ({ const Value t271971[] = {X_109745, Value(({ double t271972 = (num(get(V5_109744, NM(4), SITE(180191))) / 2.0); (t271972 / num(z_109743)); })), Value(({ Value t271974 = get(V5_109744, NM(4), SITE(180192)); (num(t271974) - ({ double t271973 = (num(get(V5_109744, NM(4), SITE(180193))) / 2.0); (t271973 / num(z_109743)); })); }))}; call(G.clamp44_5666, undefined, t271971, uint32_t(3)); }), ({ const Value t271975[] = {Value(Y_109746), Value(({ double t271976 = (num(get(V5_109744, NM(203), SITE(180194))) / 2.0); (t271976 / num(z_109743)); })), Value(({ Value t271978 = get(V5_109744, NM(203), SITE(180195)); (num(t271978) - ({ double t271977 = (num(get(V5_109744, NM(203), SITE(180196))) / 2.0); (t271977 / num(z_109743)); })); }))}; call(G.clamp44_5666, undefined, t271975, uint32_t(3)); })});
}
// constructor 171338
Value w20599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110000 = c[0]; 
(void)({ const Value t272800 = app_110000; set(self, NM(3636), t272800, SITE(181013)); t272800; });
Value box10_110001 = ({ const Value t272803 = ({ const Value t272801 = global(NM(5), SITE(181014)); ({ const Value t272802[] = {TX(14089)}; invoke(t272801, NM(41), SITE(181015), t272802, uint32_t(1)); }); }); set(self, NM(113), t272803, SITE(181016)); t272803; });
(void)({ const Value t272804 = TX(16978); set(box10_110001, NM(2416), t272804, SITE(181017)); t272804; });
(void)({ const Value t272805 = TX(16979); set(box10_110001, NM(83), t272805, SITE(181018)); t272805; });
(void)({ const Value t272808 = ({ const Value t272806 = box10_110001; ({ const Value t272807[] = {TX(13970)}; invoke(t272806, NM(2437), SITE(181019), t272807, uint32_t(1)); }); }); set(self, NM(4115), t272808, SITE(181020)); t272808; });
(void)({ const Value t272811 = ({ const Value t272809 = box10_110001; ({ const Value t272810[] = {TX(2469)}; invoke(t272809, NM(2437), SITE(181021), t272810, uint32_t(1)); }); }); set(self, NM(2166), t272811, SITE(181022)); t272811; });
(void)({ const Value t272814 = ({ const Value t272812 = box10_110001; ({ const Value t272813[] = {TX(19)}; invoke(t272812, NM(2437), SITE(181023), t272813, uint32_t(1)); }); }); set(self, NM(160), t272814, SITE(181024)); t272814; });
Value snd_110002 = ({ const Value t272816 = ({ const Value t272815[] = {get(app_110000, NM(552), SITE(181025))}; construct(G.ShopSound_5665, t272815, uint32_t(1)); }); set(self, NM(1048), t272816, SITE(181026)); t272816; });
(void)({ const Value t272818 = ({ const Value t272817[] = {get(self, NM(160), SITE(181027)), made(SHAPE(2759), {Value(function(w20600, "load", 0, {app_110000}, 2)), Value(function(w20601, "save", 1, {app_110000}, 2)), Value(function(w20602, "engineOf", 1, {}, 2)), Value(function(w20603, "sound", 0, {snd_110002}, 2)), Value(function(w20604, "hold", 0, {snd_110002}, 2)), Value(function(w20605, "tick", 1, {snd_110002}, 2))})}; construct(G.Shop_5678, t272817, uint32_t(2)); }); set(self, NM(388), t272818, SITE(181028)); t272818; });
(void)({ Value t272820; t272820 = ({ const Value t272822 = ({ const Value t272821 = get(global(NM(693), SITE(181029)), NM(5), SITE(181030)); if (t272821.none()) goto L272819; get(t272821, NM(4116), SITE(181031)); }); if (t272822.none()) goto L272819; const Value t272823 = get(t272822, NM(2422), SITE(181032)); if (t272823.none()) goto L272819; ({ const Value t272824[] = {TX(16980), Value(function(w20606, "", 0, {self}, 2))}; call(t272823, t272822, t272824, uint32_t(2)); }); }); L272819: t272820; });
(void)({ Value t272826 = get(self, NM(388), SITE(181033)); ({ const Value t272825 = Value(function(w20607, "", 1, {app_110000, self}, 2)); set(t272826, NM(2620), t272825, SITE(181034)); t272825; }); });
(void)({ Value t272828 = get(get(self, NM(388), SITE(181035)), NM(2267), SITE(181036)); ({ const Value t272827 = Value(function(w20608, "", 0, {app_110000}, 2)); set(t272828, NM(2181), t272827, SITE(181037)); t272827; }); });
(void)({ const Value t272829 = get(self, NM(4115), SITE(181038)); ({ const Value t272830[] = {TX(4475), Value(function(w20609, "", 1, {self}, 2))}; invoke(t272829, NM(2422), SITE(181039), t272830, uint32_t(2)); }); });
return self;
}
// function 171847
Value w20702(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_110240 = c.fn->held_()[0];  Value p2_110243 = c[0]; 
return ({ const Value t273380[] = {p2_110243, h4_110240}; call(G.lid5_5716, undefined, t273380, uint32_t(2)); });
}
// walkRound 172235
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110356 = c[0]; Value id_110357 = c[1]; 
Value l_110358 = ({ const Value t273786 = get(s2_110356, NM(1793), SITE(181873)); ({ const Value t273787[] = {Value(function(w20755, "", 1, {id_110357}, 2))}; invoke(t273786, NM(381), SITE(181874), t273787, uint32_t(1)); }); });
return (truthy(l_110358) ? made(SHAPE(982), {TX(91), ({ const Value t273788[] = {s2_110356, l_110358, G.coatOf_5149}; call(G.dataOf_5707, undefined, t273788, uint32_t(3)); })}) : null);
}
// cloth3 172393
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value p_110473 = c[0]; Value u_110474 = c[1]; Value T5_110475 = c[2]; 
Value C6_110476 = TX(17101); Value xe_110477 = ({ const Value t273974[] = {Value(3.46), Value((-0.86)), u_110474}; call(G.mix34_5741, undefined, t273974, uint32_t(3)); }); double n3_110478 = 22.0; Value L3_110479 = Value(array());
if (less(u_110474, Value(0.985), 0)) {
{
double a0_110482 = (-0.8);
{ double i_110485 = 0.0;
for (; (i_110485 <= n3_110478); (i_110485 = (i_110485 + 1.0))) {
{
Value a2_110486 = ({ const Value t273976[] = {Value(a0_110482), xe_110477, Value((i_110485 / n3_110478))}; call(G.mix34_5741, undefined, t273976, uint32_t(3)); });
(void)({ const Value t273977 = L3_110479; ({ const Value t273978[] = {listed({a2_110486, ({ Value t273981 = add(({ const Value t273979[] = {({ const Value t273980[] = {a2_110486, Value((-0.72)), Value(3.36)}; call(G.clamp48_5740, undefined, t273980, uint32_t(3)); })}; call(G.topAt_5762, undefined, t273979, uint32_t(1)); }), Value(0.045)); add(t273981, Value(((i_110485 == n3_110478) ? (-0.03) : (0.012 * std::sin((num(a2_110486) * 7.0)))))); })})}; invoke(t273977, NM(2), SITE(181954), t273978, uint32_t(1)); }); });
}
} }
Value hand7_110483 = (less(u_110474, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_110474)))), Value(1.02)}) : null); Value low9_110484 = Value(array());
{ double i_110487 = n3_110478;
for (; (i_110487 >= 0.0); (i_110487 = (i_110487 - 1.0))) {
{
Value a2_110488 = ({ const Value t273983[] = {Value((a0_110482 - 0.04)), add(xe_110477, Value((0.07 * (1.0 - num(u_110474))))), Value((i_110487 / n3_110478))}; call(G.mix34_5741, undefined, t273983, uint32_t(3)); });
(void)({ const Value t273984 = low9_110484; ({ const Value t273985[] = {listed({a2_110488, Value(({ double t273986 = f20785(a2_110488, u_110474); (t273986 + ((less(u_110474, Value(0.0), 1) && (i_110487 > (n3_110478 - 3.0))) ? ((0.1 * ((i_110487 - n3_110478) + 3.0)) * num(u_110474)) : 0.0)); }))})}; invoke(t273984, NM(2), SITE(181955), t273985, uint32_t(1)); }); });
}
} }
(void)({ const Value t273987 = p_110473; ({ const Value t273988[] = {({ Arr* t273989 = array(3); spread(t273989, L3_110479); spread(t273989, low9_110484); spread(t273989, (truthy(hand7_110483) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_110483, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t273989}; }), ({ const Value t273990 = p_110473; ({ const Value t273991[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17102)}), listed({Value(0.45), C6_110476}), listed({Value(1.0), TX(17103)})}; invoke(t273990, NM(266), SITE(181956), t273991, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t273987, NM(254), SITE(181957), t273988, uint32_t(4)); }); });
{ double i_110489 = 1.0;
for (; (i_110489 < 13.0); (i_110489 = (i_110489 + 1.0))) {
{
Value a2_110490 = ({ const Value t273993[] = {Value(a0_110482), xe_110477, Value((i_110489 / 13.0))}; call(G.mix34_5741, undefined, t273993, uint32_t(3)); }); Value y_110491 = ({ const Value t273994[] = {({ const Value t273995[] = {a2_110490, Value((-0.72)), Value(3.36)}; call(G.clamp48_5740, undefined, t273995, uint32_t(3)); })}; call(G.topAt_5762, undefined, t273994, uint32_t(1)); }); double w_110492 = (0.05 * std::sin((i_110489 * 2.7))); double e_110493 = (0.5 + (0.5 * std::sin((i_110489 * 4.1))));
(void)({ const Value t273996 = p_110473; ({ const Value t273997[] = {listed({listed({a2_110490, add(y_110491, Value(0.02))}), listed({add(a2_110490, Value(w_110492)), ({ const Value t273998[] = {y_110491, Value(0.2), Value(0.5)}; call(G.mix34_5741, undefined, t273998, uint32_t(3)); })}), listed({add(a2_110490, Value((w_110492 * 1.7))), Value((f20785(a2_110490, u_110474) + 0.02))})}), glue({TX(17104), Value((0.16 + (0.16 * e_110493))), TX(22)}), Value((0.018 + (0.014 * e_110493)))}; invoke(t273996, NM(204), SITE(181958), t273997, uint32_t(3)); }); });
(void)({ const Value t273999 = p_110473; ({ const Value t274000[] = {listed({listed({add(a2_110490, Value(0.05)), Value((num(y_110491) - 0.02))}), listed({add(add(a2_110490, Value(0.05)), Value(w_110492)), ({ const Value t274001[] = {y_110491, Value(0.2), Value(0.45)}; call(G.mix34_5741, undefined, t274001, uint32_t(3)); })})}), TX(17105), Value(0.02)}; invoke(t273999, NM(204), SITE(181959), t274000, uint32_t(3)); }); });
}
} }
(void)({ const Value t274002 = p_110473; ({ const Value t274003[] = {({ const Value t274004[] = {Value(a0_110482), xe_110477, Value(0.42)}; call(G.mix34_5741, undefined, t274004, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_110477) - a0_110482)) * 0.2))), Value(0.3), TX(17106), TX(17107), Value(0.0), Value(0.008)}; invoke(t274002, NM(158), SITE(181960), t274003, uint32_t(8)); }); });
if (truthy(hand7_110483)) {
for (Walk t274005(listed({Value(0.3), Value(0.6)})); t274005.next();) { Value q2_110494 = t274005.now();
(void)({ const Value t274006 = p_110473; ({ const Value t274007[] = {listed({listed({({ const Value t274008[] = {Value((-0.8)), element(hand7_110483, 0.0), q2_110494}; call(G.mix34_5741, undefined, t274008, uint32_t(3)); }), ({ const Value t274009[] = {Value(1.05), element(hand7_110483, 1.0), q2_110494}; call(G.mix34_5741, undefined, t274009, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_110494)))), Value(0.3)})}), TX(17108), Value(0.014)}; invoke(t274006, NM(204), SITE(181961), t274007, uint32_t(3)); }); });
}
}
}
}
if (less(u_110474, Value(0.03), 1)) {
{
double w_110495 = (0.16 + (0.36 * num(u_110474))); double h4_110496 = (0.1 + (0.3 * num(u_110474))); double x_110497 = (-0.93);
(void)({ const Value t274010 = get(p_110473, NM(7), SITE(181962)); invoke(t274010, NM(180), SITE(181963), nullptr, uint32_t(0)); });
(void)({ const Value t274011 = get(p_110473, NM(7), SITE(181964)); ({ const Value t274012[] = {Value((x_110497 - w_110495)), Value((-0.05))}; invoke(t274011, NM(187), SITE(181965), t274012, uint32_t(2)); }); });
{ double i_110498 = 0.0;
for (; (i_110498 <= 12.0); (i_110498 = (i_110498 + 1.0))) {
{
double e_110499 = (i_110498 / 12.0);
(void)({ const Value t274014 = get(p_110473, NM(7), SITE(181966)); ({ const Value t274015[] = {Value(((x_110497 - w_110495) + ((2.0 * w_110495) * e_110499))), Value(((-0.05) + ((Jpow(std::sin((e_110499 * M_PI)), 0.7) * h4_110496) * (1.0 + (0.16 * std::sin(((i_110498 * 2.3) + 1.0)))))))}; invoke(t274014, NM(186), SITE(181967), t274015, uint32_t(2)); }); });
}
} }
(void)({ const Value t274016 = get(p_110473, NM(7), SITE(181968)); invoke(t274016, NM(185), SITE(181969), nullptr, uint32_t(0)); });
(void)({ Value t274020 = get(p_110473, NM(7), SITE(181971)); ({ const Value t274019 = ({ const Value t274017 = p_110473; ({ const Value t274018[] = {Value(0.0), Value(h4_110496), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17102)}), listed({Value(1.0), TX(17109)})}; invoke(t274017, NM(266), SITE(181970), t274018, uint32_t(6)); }); }); set(t274020, NM(27), t274019, SITE(181972)); t274019; }); });
(void)({ const Value t274021 = get(p_110473, NM(7), SITE(181973)); invoke(t274021, NM(182), SITE(181974), nullptr, uint32_t(0)); });
(void)({ const Value t274022 = p_110473; ({ const Value t274023[] = {Value(1.0), Value(0.012)}; invoke(t274022, NM(269), SITE(181975), t274023, uint32_t(2)); }); });
{ double i_110500 = 0.0;
for (; (i_110500 < 6.0); (i_110500 = (i_110500 + 1.0))) {
(void)({ const Value t274025 = p_110473; ({ const Value t274026[] = {listed({listed({Value(((x_110497 - (w_110495 * 0.8)) + ((i_110500 * w_110495) * 0.3))), Value(0.0)}), listed({Value(((x_110497 - (w_110495 * 0.6)) + ((i_110500 * w_110495) * 0.26))), Value((h4_110496 * (0.35 + (0.35 * Jpow(std::sin((i_110500 * 1.9)), 2.0)))))}), listed({Value(((x_110497 - (w_110495 * 0.3)) + ((i_110500 * w_110495) * 0.2))), Value((h4_110496 * 0.3))})}), TX(17110), Value(0.014)}; invoke(t274025, NM(204), SITE(181976), t274026, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cam 172661
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110660 = c[0]; 
Value l_110661 = ({ const Value t274357 = G.lot3_5780; ({ const Value t274358[] = {c2_110660}; invoke(t274357, NM(951), SITE(182134), t274358, uint32_t(1)); }); }); Value e_110662 = ({ const Value t274359 = G.lot3_5780; ({ const Value t274360[] = {l_110661}; invoke(t274359, NM(76), SITE(182135), t274360, uint32_t(1)); }); }); double f3_110663 = Jmin(1.0, ({ Value t274361 = get(c2_110660, NM(188), SITE(182136)); (num(t274361) / num(add(e_110662, Value(2.4)))); }));
if (truthy(get(c2_110660, NM(479), SITE(182137)))) {
return made(SHAPE(246), {Value((num(e_110662) / 2.0)), Value(f3_110663)});
}
Value at15_110664 = ({ const Value t274362 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t274363[] = {Value(function(w20816, "", 2, {l_110661, c2_110660}, 2)), Value(0.0)}; invoke(t274362, NM(470), SITE(182138), t274363, uint32_t(2)); }); }); Value u_110665 = ({ const Value t274364[] = {get(c2_110660, NM(153), SITE(182139)), Value((G.SIGN3_5778 + 0.1)), Value((G.SIGN3_5778 + 1.9))}; call(G.st_5743, undefined, t274364, uint32_t(3)); }); double z_110666 = Jmax(0.6, f3_110663);
return made(SHAPE(246), {({ const Value t274365[] = {at15_110664, ({ const Value t274366[] = {Value((num(get(element(l_110661, 3.0), NM(265), SITE(182140))) - 0.6)), Value(0.0), e_110662}; call(G.clamp48_5740, undefined, t274366, uint32_t(3)); }), u_110665}; call(G.mix34_5741, undefined, t274365, uint32_t(3)); }), ({ const Value t274367[] = {Value(1.0), Value(z_110666), u_110665}; call(G.mix34_5741, undefined, t274367, uint32_t(3)); })});
}
// function 172664
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const Value l_110661 = c.fn->held_()[0]; const Value c2_110660 = c.fn->held_()[1];  Value a2_110667 = c[0]; Value n3_110668 = c[1]; 
return add(a2_110667, (truthy(n3_110668) ? Value(({ double t274370 = ({ Value t274368 = get(element(l_110661, n3_110668), NM(265), SITE(182141)); (num(t274368) - num(get(element(l_110661, (num(n3_110668) - 1.0)), NM(265), SITE(182142)))); }); (t274370 * num(({ const Value t274369[] = {get(c2_110660, NM(153), SITE(182143)), Value((num(element(G.LOTS3_5777, n3_110668)) - 0.75)), add(element(G.LOTS3_5777, n3_110668), Value(0.35))}; call(G.st_5743, undefined, t274369, uint32_t(3)); }))); })) : get(element(l_110661, 0.0), NM(265), SITE(182144))));
}
// mug 173738
Value w20932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276017 = self; needObject(t276017); Value x_111214 = get(t276017, NM(7), SITE(183560)); Value L3_111215 = get(t276017, NM(192), SITE(183561)); Value low9_111216 = get(t276017, NM(479), SITE(183562)); Value w_111217 = get(t276017, NM(4), SITE(183563)); Value T5_111218 = get(t276017, NM(562), SITE(183564)); Value X_111219 = (truthy(low9_111216) ? get(L3_111215, NM(2247), SITE(183565)) : Value((num(w_111217) * 0.125))); Value Y_111220 = ({ Value t276018 = get(L3_111215, NM(562), SITE(183566)); add(t276018, Value((truthy(low9_111216) ? 26.0 : 34.0))); }); double k_111221 = (num(get(L3_111215, NM(164), SITE(183567))) * 0.92); Value p_111222 = ({ const Value t276019[] = {x_111214, Value(k_111221)}; construct(G.Pen5_5793, t276019, uint32_t(2)); }); double H6_111223 = (truthy(low9_111216) ? 1.0 : (-1.0));
(void)({ Value t276020 = add(X_111219, Value(5.0)); Value t276021 = add(Y_111220, Value(2.0)); f1856(x_111214, t276020, t276021, Value((0.075 * k_111221)), Value((0.03 * k_111221)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t276022 = p_111222; ({ const Value t276023[] = {X_111219, Y_111220, Value(function(w20933, "", 1, {low9_111216, Value(H6_111223)}, 2))}; invoke(t276022, NM(54), SITE(183568), t276023, uint32_t(3)); }); });
{ double n3_111226 = 0.0;
for (; (n3_111226 < 5.0); (n3_111226 = (n3_111226 + 1.0))) {
{
Value u_111227 = f61(T5_111218, 0.16, n3_111226, Value(5.0), undefined);
(void)({ Value t276028 = ({ Value t276026 = add(X_111219, Value((4.0 * std::sin(({ double t276025 = (num(u_111227) * 5.0); (t276025 + n3_111226); }))))); add(t276026, Value((3.0 * num(u_111227)))); }); double t276029 = ({ double t276027 = (num(Y_111220) - (0.1 * k_111221)); (t276027 - (num(u_111227) * 34.0)); }); double t276030 = (3.0 + (8.0 * num(u_111227))); Value t276031 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t276032 = (0.15 * std::sin((num(u_111227) * M_PI))); f69(x_111214, t276028, Value(t276029), t276030, t276031, Value(t276032), Value(n3_111226)); });
}
} }
return undefined;
}
// face5 173828
Value w20951(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double rot_111270 = num(c.fn->held_()[2]);  Value z_111292 = c[0]; Value col_111293 = c[1]; Value t276194 = c[2]; if (t276194.undef()) t276194 = Value(1.0); Value line9_111294 = t276194; 
return ({ const Value t276195 = self; ({ const Value t276196[] = {Value(1.0), z_111292, Value(function(w20952, "", 1, {Value(w_111268), Value(h4_111269), col_111293, line9_111294, Value(rot_111270)}, 2))}; invoke(t276195, NM(1229), SITE(183646), t276196, uint32_t(3)); }); });
}
// slips 174283
Value w21020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111501 = c[0]; 
Value l_111502 = (truthy(lengthOf(get(get(self, NM(794), SITE(184055)), NM(2072), SITE(184056)), SITE(184057))) ? get(get(self, NM(794), SITE(184049)), NM(2072), SITE(184050)) : (truthy(get(get(self, NM(248), SITE(184053)), NM(3931), SITE(184054))) ? listed({listed({Value((-9.0)), TX(17413), Value((-num(get(get(self, NM(248), SITE(184051)), NM(3931), SITE(184052)))))})}) : Value(array()))); Value n3_111503 = lengthOf(l_111502, SITE(184058)); double gap3_111504 = Jmin(0.185, ((G.WIDE14_5827 - 0.03) / Jmax(1.0, num(n3_111503)))); Value size2_111505 = ({ const Value t276723[] = {Value(({ double t276725 = (14.0 * Jmin(2.0, num(({ const Value t276724 = get(self, NM(2661), SITE(184059)); truthy(t276724) ? t276724 : Value(1.0); })))); (t276725 / num(get(self, NM(164), SITE(184060)))); })), Value(0.03), Value(0.042)}; call(G.clamp50_5822, undefined, t276723, uint32_t(3)); });
(void)({ const Value t276726 = l_111502; ({ const Value t276727[] = {Value(function(w21021, "", 2, {n3_111503, Value(gap3_111504), p_111501, size2_111505, self}, 2))}; invoke(t276726, NM(21), SITE(184061), t276727, uint32_t(1)); }); });
return undefined;
}
// f3 174664
Value f21072(Value s2_111751, Value a2_111739, double e_111746, double v_111747, Value b_111740) { 
double z_111752 = (1.0 - std::exp(((-3.1) * num(s2_111751))));
return listed({add(a2_111739, Value(((std::cos(e_111746) * v_111747) * z_111752))), Value(({ Value t277309 = add(b_111740, Value(((std::sin(e_111746) * v_111747) * z_111752))); (num(t277309) - ((0.34 * num(s2_111751)) * num(s2_111751))); }))});
}
// function 175494
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112188 = c[0]; 
(void)({ const Value t278347 = p3_112188; ({ const Value t278348[] = {TX(17602), TX(5255)}; invoke(t278347, NM(248), SITE(184888), t278348, uint32_t(2)); }); });
(void)({ const Value t278349 = p3_112188; ({ const Value t278350[] = {Value(0.0), Value(0.0), Value(0.2), TX(4114)}; invoke(t278349, NM(143), SITE(184889), t278350, uint32_t(4)); }); });
(void)({ const Value t278351 = p3_112188; ({ const Value t278352[] = {Value(0.0), Value(0.0), Value(0.05), TX(1723)}; invoke(t278351, NM(143), SITE(184890), t278352, uint32_t(4)); }); });
{ double i_112189 = 0.0;
for (; (i_112189 < 5.0); (i_112189 = (i_112189 + 1.0))) {
(void)({ const Value t278354 = p3_112188; ({ const Value t278355[] = {Value(0.0), Value(0.0), Value(function(w21199, "", 1, {}, 2)), Value((({ double t278356 = i_112189; (t278356 * num(G.TAU85_5867)); }) / 5.0))}; invoke(t278354, NM(458), SITE(184891), t278355, uint32_t(4)); }); });
} }
(void)({ const Value t278357 = p3_112188; ({ const Value t278358[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17603), Value(0.022)}; invoke(t278357, NM(204), SITE(184892), t278358, uint32_t(3)); }); });
(void)({ const Value t278359 = p3_112188; ({ const Value t278360[] = {Value(0.175), Value(0.365), Value(0.018), TX(17603), G.INK21_5868, Value(0.006)}; invoke(t278359, NM(143), SITE(184893), t278360, uint32_t(6)); }); });
return undefined;
}
// live 176736
Value w21377(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_112744 = c.fn->held_()[0];  Value p_112757 = c[0]; Value t_112758 = c[1]; Value q2_112759 = c[2]; 
if (truthy(kind3_112744)) {
{
double a2_112760 = 3.7;
(void)({ const Value t279788 = p_112757; ({ const Value t279789[] = {Value(a2_112760), Value(2.3), Value(0.5), Value(0.06)}; invoke(t279788, NM(341), SITE(185554), t279789, uint32_t(4)); }); });
(void)({ const Value t279790[] = {p_112757, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_112760), Value(1.0)}; call(G.auto_5882, undefined, t279790, uint32_t(4)); });
(void)({ const Value t279791[] = {p_112757, Value(a2_112760), t_112758}; call(G.chalk_5959, undefined, t279791, uint32_t(3)); });
}
} else {
{
Value c2_112761 = ({ const Value t279792[] = {q2_112759, made(SHAPE(1106), {Value(59.0)}), get(p_112757, NM(164), SITE(185555))}; call(G.sheeted_5903, undefined, t279792, uint32_t(3)); });
(void)({ const Value t279793 = p_112757; ({ const Value t279794[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t279793, NM(341), SITE(185556), t279794, uint32_t(4)); }); });
(void)({ const Value t279795 = get(p_112757, NM(7), SITE(185557)); invoke(t279795, NM(35), SITE(185558), nullptr, uint32_t(0)); });
(void)({ const Value t279796 = get(p_112757, NM(7), SITE(185559)); ({ const Value t279797[] = {Value(3.7), Value(0.0)}; invoke(t279796, NM(201), SITE(185560), t279797, uint32_t(2)); }); });
(void)({ const Value t279798 = get(p_112757, NM(7), SITE(185561)); ({ const Value t279799[] = {Value((1.0 / num(get(p_112757, NM(164), SITE(185562))))), Value(((-1.0) / num(get(p_112757, NM(164), SITE(185563)))))}; invoke(t279798, NM(176), SITE(185564), t279799, uint32_t(2)); }); });
(void)({ const Value t279800 = get(p_112757, NM(7), SITE(185565)); ({ const Value t279801[] = {c2_112761, Value(((-num(get(c2_112761, NM(29), SITE(185566)))) / 2.0)), Value(({ double t279802 = (-num(get(c2_112761, NM(42), SITE(185567)))); (t279802 + (0.06 * num(get(p_112757, NM(164), SITE(185568))))); }))}; invoke(t279800, NM(47), SITE(185569), t279801, uint32_t(3)); }); });
(void)({ const Value t279803 = get(p_112757, NM(7), SITE(185570)); invoke(t279803, NM(40), SITE(185571), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t279804 = q2_112759; ({ const Value t279805[] = {p_112757, t_112758, TX(3237), Value(5.95), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t279804, NM(2055), SITE(185572), t279805, uint32_t(5)); }); });
return undefined;
}
// magnet 176860
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value p_112809 = c[0]; Value a2_112810 = c[1]; Value b_112811 = c[2]; Value c2_112812 = c[3]; 
(void)({ const Value t279933 = p_112809; ({ const Value t279934[] = {a2_112810, b_112811, Value(0.011), c2_112812, G.INK22_5923, Value(0.001)}; invoke(t279933, NM(143), SITE(185644), t279934, uint32_t(6)); }); });
(void)({ const Value t279935 = p_112809; ({ const Value t279936[] = {Value((num(a2_112810) - 0.003)), add(b_112811, Value(0.003)), Value(0.004), TX(6159), Value(0.0)}; invoke(t279935, NM(143), SITE(185645), t279936, uint32_t(5)); }); });
return undefined;
}
// function 176905
Value w21406(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_112828 = c.fn->held_()[0]; const Value q2_112827 = c.fn->held_()[1]; const Value d_112830 = c.fn->held_()[2];  Value p2_112831 = c[0]; 
(void)({ const Value t280012 = p2_112831; ({ const Value t280013[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17804), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280012, NM(158), SITE(185679), t280013, uint32_t(8)); }); });
(void)({ const Value t280014[] = {p2_112831, TX(17867), Value(0.03), Value(0.31), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280014, uint32_t(6)); });
(void)({ const Value t280015[] = {p2_112831, TX(1000), Value(0.03), Value(0.265), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280015, uint32_t(6)); });
(void)({ const Value t280016[] = {p2_112831, TX(17868), Value(0.03), Value(0.22), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280016, uint32_t(6)); });
(void)({ const Value t280017[] = {p2_112831, TX(17869), Value(0.03), Value(0.175), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280017, uint32_t(6)); });
if (truthy(post2_112828)) {
(void)({ const Value t280018 = p2_112831; ({ const Value t280019[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5669), Value(0.002)}; invoke(t280018, NM(204), SITE(185680), t280019, uint32_t(3)); }); });
}
if (equal(get(q2_112827, NM(1063), SITE(185681)), TX(3037))) {
(void)({ const Value t280020 = p2_112831; ({ const Value t280021[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3893), Value(0.0025)}; invoke(t280020, NM(204), SITE(185682), t280021, uint32_t(3)); }); });
}
Value n3_112832 = ({ Value t280023 = made(SHAPE(2527), {TX(14996), TX(14998), TX(17870)}); element(t280023, ({ const Value t280022 = get(q2_112827, NM(1063), SITE(185683)); truthy(t280022) ? t280022 : get(d_112830, NM(3993), SITE(185684)); })); });
if (truthy(n3_112832)) {
(void)({ const Value t280024[] = {p2_112831, n3_112832, Value(0.03), Value(0.115), Value(0.036), TX(3893)}; call(G.hand5_5967, undefined, t280024, uint32_t(6)); });
}
(void)({ const Value t280025[] = {p2_112831, Value(0.13), Value(0.345), TX(670)}; call(G.magnet_5968, undefined, t280025, uint32_t(4)); });
return undefined;
}
// function 176969
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112855 = c[0]; 
return ({ const Value t280124[] = {p2_112855, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5947, undefined, t280124, uint32_t(4)); });
}
// back 177253
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value p_112959 = c[0]; Value w_112960 = c[1]; Value h4_112961 = c[2]; 
(void)({ const Value t280513[] = {p_112959, w_112960, h4_112961, TX(17971), TX(17972)}; call(G.night10_5887, undefined, t280513, uint32_t(5)); });
(void)({ const Value t280514[] = {p_112959, w_112960, h4_112961, Value(2.4), Value(16.0)}; call(G.stars_5935, undefined, t280514, uint32_t(5)); });
(void)({ const Value t280515[] = {p_112959, Value(3.6), Value(3.2), Value(3.2), TX(17964)}; call(G.block6_5890, undefined, t280515, uint32_t(5)); });
(void)({ const Value t280516 = p_112959; ({ const Value t280517[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5616)}; invoke(t280516, NM(254), SITE(185881), t280517, uint32_t(2)); }); });
(void)({ const Value t280518 = p_112959; ({ const Value t280519[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4303)}; invoke(t280518, NM(158), SITE(185882), t280519, uint32_t(5)); }); });
(void)({ const Value t280520 = p_112959; ({ const Value t280521[] = {TX(379), Value(5.5), Value(2.46), Value(0.4), TX(4547)}; invoke(t280520, NM(153), SITE(185883), t280521, uint32_t(5)); }); });
(void)({ const Value t280522 = p_112959; ({ const Value t280523[] = {TX(17906), Value(5.5), Value(2.0), Value(0.22), TX(17553)}; invoke(t280522, NM(153), SITE(185884), t280523, uint32_t(5)); }); });
(void)({ const Value t280524[] = {p_112959, w_112960, TX(17973), Value(0.2)}; call(G.tarmac2_5889, undefined, t280524, uint32_t(4)); });
return undefined;
}
// carlaface 177839
Value w21563(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113232 = c[0]; 
return ({ const Value t281242[] = {Value(1.24), Value(0.0), Value(function(w21564, "", 3, {q2_113232}, 2)), made(SHAPE(2904), {(equal(get(q2_113232, NM(1063), SITE(186202)), TX(3029)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_113232, NM(1063), SITE(186203)), TX(3029)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18020), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21565, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281242, uint32_t(4)); });
}
// photo 178007
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113348 = c[0]; 
return ({ const Value t281548[] = {Value(0.62), Value(0.0), Value(function(w21601, "", 3, {}, 2)), made(SHAPE(2917), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21603, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281548, uint32_t(4)); });
}
// function 178088
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value p_113407 = c[0]; Value w_113408 = c[1]; Value h4_113409 = c[2]; Value q3_113410 = c[3]; 
(void)({ const Value t281697[] = {p_113407, w_113408, h4_113409, ({ Obj* t281698 = object(4); copyInto(t281698, G.NIGHTFIELD_5965); t281698->put(NM(8), Value(0.62)); t281698->put(NM(164), Value(0.34)); t281698->put(NM(439), Value(0.0)); Value{t281698}; })}; call(G.FAR13_5974, undefined, t281697, uint32_t(4)); });
Value f3_113411 = ({ const Value t281702 = ({ Value t281700; t281700 = ({ const Value t281701 = get(q3_113410, NM(329), SITE(186413)); if (t281701.none()) goto L281699; get(t281701, NM(202), SITE(186414)); }); L281699: t281700; }); truthy(t281702) ? t281702 : Value(object()); });
(void)({ const Value t281703[] = {p_113407, w_113408, Value((num(h4_113409) * 0.5)), TX(18163), TX(18164), Value(110.0), Value(0.2)}; call(G.grass2_5931, undefined, t281703, uint32_t(7)); });
if (truthy(get(f3_113411, NM(75), SITE(186415)))) {
{
(void)({ const Value t281704[] = {p_113407, Value((-0.1)), Value(0.5), Value((num(h4_113409) * 0.34)), Value(object())}; call(G.rail2_5936, undefined, t281704, uint32_t(5)); });
(void)({ const Value t281705 = p_113407; ({ const Value t281706[] = {glue({TX(18165), Value(((num(h4_113409) * 0.34) + 0.34)), TX(18166), Value(((num(h4_113409) * 0.34) + 0.2)), TX(18167), Value(((num(h4_113409) * 0.34) + 0.34)), TX(1709), Value(((num(h4_113409) * 0.34) + 0.64)), TX(18166), Value(((num(h4_113409) * 0.34) + 0.5)), TX(4500), Value(((num(h4_113409) * 0.34) + 0.64)), TX(3766)}), ({ const Value t281707 = p_113407; ({ const Value t281708[] = {Value(0.0), Value(((num(h4_113409) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_113409) * 0.34) + 0.64)), listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}; invoke(t281707, NM(266), SITE(186416), t281708, uint32_t(7)); }); }), G.INK22_5923, Value(0.004)}; invoke(t281705, NM(248), SITE(186417), t281706, uint32_t(4)); }); });
(void)({ const Value t281709[] = {p_113407, Value(1.5), Value(2.1), Value((num(h4_113409) * 0.34)), Value(object())}; call(G.rail2_5936, undefined, t281709, uint32_t(5)); });
}
} else {
{
(void)({ const Value t281710[] = {p_113407, Value((-0.1)), Value(0.4), Value((num(h4_113409) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t281710, uint32_t(5)); });
(void)({ const Value t281711 = p_113407; ({ const Value t281712[] = {Value(0.4), Value(((num(h4_113409) * 0.34) + 0.5)), Value(function(w21619, "", 1, {}, 2)), Value((-0.8))}; invoke(t281711, NM(458), SITE(186418), t281712, uint32_t(4)); }); });
(void)({ const Value t281713[] = {p_113407, Value(1.72), Value(2.1), Value((num(h4_113409) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t281713, uint32_t(5)); });
}
}
return undefined;
}
// busy 178601
Value w21728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(248), SITE(186778))) && !truthy(get(self, NM(1730), SITE(186779)))) && !truthy(get(self, NM(553), SITE(186780)))) && less(get(self, NM(1941), SITE(186781)), Value(45.0), 0)));
}
// out 179336
Value w21834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113953 = c[0]; 
(void)({ const Value t283468 = self; invoke(t283468, NM(2181), SITE(187841), nullptr, uint32_t(0)); });
(void)({ const Value t283469 = listed({TX(2964)}); set(self, NM(54), t283469, SITE(187842)); t283469; });
Value s2_113954 = get(self, NM(78), SITE(187843)); Value j_113955 = ({ const Value t283470 = get(s2_113954, NM(439), SITE(187844)); ({ const Value t283471[] = {Value(function(w21835, "", 1, {c2_113953}, 2))}; invoke(t283470, NM(381), SITE(187845), t283471, uint32_t(1)); }); }); Value car3_113956 = ({ const Value t283477 = ({ Value t283473; t283473 = ({ const Value t283474 = j_113955; if (t283474.none()) goto L283472; get(t283474, NM(1072), SITE(187846)); }); L283472: t283473; }); truthy(t283477) ? t283477 : ({ const Value t283475 = get(s2_113954, NM(1431), SITE(187847)); ({ const Value t283476[] = {Value(function(w21836, "", 1, {c2_113953}, 2))}; invoke(t283475, NM(381), SITE(187848), t283476, uint32_t(1)); }); }); }); Value extra2_113957 = ({ Obj* t283478 = object(2); copyInto(t283478, (truthy(j_113955) ? made(SHAPE(2948), {get(j_113955, NM(50), SITE(187849))}) : Value(object()))); copyInto(t283478, (truthy(get(c2_113953, NM(1486), SITE(187851))) ? made(SHAPE(2949), {get(c2_113953, NM(1486), SITE(187850))}) : Value(object()))); Value{t283478}; });
(void)({ const Value t283479 = get(self, NM(3636), SITE(187852)); ({ const Value t283480[] = {f5471(s2_113954, car3_113956), made(SHAPE(2950), {made(SHAPE(2951), {s2_113954, ({ const Value t283481[] = {car3_113956}; call(G.tellsOf_5202, undefined, t283481, uint32_t(1)); }), ({ const Value t283485 = ({ Value t283483; t283483 = ({ const Value t283484 = j_113955; if (t283484.none()) goto L283482; get(t283484, NM(1538), SITE(187853)); }); L283482: t283483; }); truthy(t283485) ? t283485 : Value((truthy(get(c2_113953, NM(1486), SITE(187854))) ? 6.0 : 0.0)); }), (truthy(({ const Value t283486 = j_113955; truthy(t283486) ? t283486 : get(c2_113953, NM(1486), SITE(187856)); })) ? get(c2_113953, NM(2032), SITE(187855)) : TX(2)), ({ Value t283488; t283488 = ({ const Value t283489 = j_113955; if (t283489.none()) goto L283487; get(t283489, NM(1007), SITE(187857)); }); L283487: t283488; }), Value(!!truthy(({ Value t283491; t283491 = ({ const Value t283492 = j_113955; if (t283492.none()) goto L283490; get(t283492, NM(1072), SITE(187858)); }); L283490: t283491; }))), get(c2_113953, NM(1486), SITE(187859)), ({ const Value t283493[] = {s2_113954, (truthy(j_113955) ? get(j_113955, NM(50), SITE(187860)) : get(car3_113956, NM(50), SITE(187861)))}; call(G.roadSky_5267, undefined, t283493, uint32_t(2)); })}), Value(function(w21837, "done", 1, {c2_113953, extra2_113957, self}, 2))})}; invoke(t283479, NM(1925), SITE(187862), t283480, uint32_t(2)); }); });
return undefined;
}
// function 179563
Value w21911(const Call& c) { (void)c;     Value g_114125 = c[0]; 
return get(g_114125, NM(2031), SITE(188584));
}
// known 179597
Value w21924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(78), SITE(188643)), NM(1993), SITE(188644)), NM(1488), SITE(188645)), Value(0.0), 1));
}
// function 179730
Value w21985(const Call& c) { (void)c;      
return null;
}
// tuneOf 179915
Value w22015(const Call& c) { Globals& G = *now_; (void)c;     Value i_114342 = c[0]; 
Value f3_114343 = ({ const Value t284798[] = {element(G.cars5_6017, i_114342)}; call(G.freshTune_6046, undefined, t284798, uint32_t(1)); });
if (truthy(get(G.S36_6039, NM(1847), SITE(189221)))) {
return (equal(i_114342, get(G.S36_6039, NM(141), SITE(189223))) ? ({ const Value t284799 = G.runs4_6338; ({ const Value t284800[] = {f3_114343}; invoke(t284799, NM(2195), SITE(189222), t284800, uint32_t(1)); }); }) : f3_114343);
}
Value t_114344 = ({ Obj* t284801 = object(2); copyInto(t284801, f3_114343); copyInto(t284801, (truthy(get(get(G.S36_6039, NM(2396), SITE(189228)), NM(2195), SITE(189229))) ? ({ const Value t284802 = G.store4_4778; ({ const Value t284803[] = {add(TX(14078), i_114342), Value(object())}; invoke(t284802, NM(197), SITE(189224), t284803, uint32_t(2)); }); }) : made(SHAPE(2498), {({ const Value t284809 = ({ Value t284805; t284805 = ({ const Value t284808 = ({ const Value t284806 = G.store4_4778; ({ const Value t284807[] = {add(TX(14078), i_114342), Value(object())}; invoke(t284806, NM(197), SITE(189225), t284807, uint32_t(2)); }); }); if (t284808.none()) goto L284804; get(t284808, NM(468), SITE(189226)); }); L284804: t284805; }); !t284809.none() ? t284809 : get(f3_114343, NM(468), SITE(189227)); })}))); Value{t284801}; });
if (!truthy(get(get(G.S36_6039, NM(2396), SITE(189230)), NM(468), SITE(189231)))) {
(void)({ const Value t284810 = get(f3_114343, NM(468), SITE(189232)); set(t_114344, NM(468), t284810, SITE(189233)); t284810; });
}
return t_114344;
}
// function 180056
Value w22026(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284865 = G.fresh3_6058; invoke(t284865, NM(547), SITE(189301), nullptr, uint32_t(0)); });
}
// function 181230
Value w22161(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114502 = c.fn->held_()[0];   
(void)call(G.togThree_6222, undefined, nullptr, uint32_t(0));
if (!equal(q2_114502, TX(4934))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 182504
Value w22442(const Call& c) { (void)c;     Value e_114843 = c[0]; 
return ({ const Value t287220 = get(e_114843, NM(4200), SITE(191397)); !truthy(t287220) ? t287220 : lengthOf(({ const Value t287219 = e_114843; invoke(t287219, NM(4201), SITE(191398), nullptr, uint32_t(0)); }), SITE(191399)); });
}
// function 182596
Value w22493(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6321, undefined, nullptr, uint32_t(0));
}
// take2 183589
static Sleeper g22543(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_114942 = c[0]; 
{ bool t287608 = false; Value t287607; try {
if (truthy(get(q2_114942, NM(487), SITE(191759)))) {
{
(void)(G.m2_6391 = null);
(void)(G.open10_6392 = Value(0.0));
(void)(G.buf_6394 = Value(array()));
(void)(G.move2_6395 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_114942, NM(399), SITE(191760)))) {
{
(void)(G.m2_6391 = null);
(void)(G.open10_6392 = Value(0.0));
(void)(G.buf_6394 = listed({listed({TX(239), get(get(q2_114942, NM(399), SITE(191761)), NM(146), SITE(191762))})}));
(void)(G.move2_6395 = Value(array()));
if (truthy(get(get(q2_114942, NM(399), SITE(191763)), NM(347), SITE(191764)))) {
(void)({ const Value t287609[] = {Value(1000000000.0)}; call(G.from2_4391, undefined, t287609, uint32_t(1)); });
}
{ bool t287612 = false; Value t287611; try {
if (truthy(({ const Value t287613 = get(global(NM(4206), SITE(191765)), NM(4207), SITE(191766)); !truthy(t287613) ? t287613 : get(global(NM(4206), SITE(191767)), NM(4116), SITE(191768)); }))) {
(void)(co_await Wait{({ const Value t287614 = global(NM(3029), SITE(191769)); ({ const Value t287615[] = {({ const Value t287616 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t287617[] = {Value(function(w22544, "", 1, {}, 2))}; invoke(t287616, NM(16), SITE(191770), t287617, uint32_t(1)); }); })}; invoke(t287614, NM(300), SITE(191771), t287615, uint32_t(1)); }); })});
}
}
 catch (Thrown& t287610) { t287612 = true; t287611 = t287610.v; } if (t287612) { 
} }
(void)(G.m2_6391 = ({ const Value t287618[] = {get(q2_114942, NM(399), SITE(191772)), G.say5_6397}; construct(G.Maker_4393, t287618, uint32_t(2)); }));
(void)call(G.send_6398, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t287619 = get(q2_114942, NM(54), SITE(191773)); !truthy(t287619) ? t287619 : G.m2_6391; }))) {
(void)({ const Value t287620 = G.m2_6391; ({ const Value t287621[] = {get(q2_114942, NM(54), SITE(191774))}; invoke(t287620, NM(54), SITE(191775), t287621, uint32_t(1)); }); });
}
if (truthy(({ const Value t287622 = get(q2_114942, NM(1072), SITE(191776)); !truthy(t287622) ? t287622 : G.m2_6391; }))) {
(void)({ const Value t287623 = G.m2_6391; ({ const Value t287624[] = {get(q2_114942, NM(1072), SITE(191777))}; invoke(t287623, NM(1072), SITE(191778), t287624, uint32_t(1)); }); });
}
if (truthy(({ const Value t287625 = get(q2_114942, NM(347), SITE(191779)); !truthy(t287625) ? t287625 : G.m2_6391; }))) {
{
(void)({ const Value t287626 = G.m2_6391; ({ const Value t287627[] = {get(get(q2_114942, NM(347), SITE(191780)), NM(152), SITE(191781))}; invoke(t287626, NM(522), SITE(191782), t287627, uint32_t(1)); }); });
(void)({ const Value t287628 = G.m2_6391; ({ const Value t287629[] = {get(q2_114942, NM(347), SITE(191783))}; invoke(t287628, NM(4208), SITE(191784), t287629, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287606) { t287608 = true; t287607 = t287606.v; } if (t287608) { Value e_114945 = t287607;
(void)({ const Value t287630[] = {listed({listed({TX(13509), ({ Value t287634 = add(get(e_114945, NM(2667), SITE(191786)), TX(231)); add(t287634, ({ const Value t287632 = ({ const Value t287631 = get(e_114945, NM(1529), SITE(191787)); truthy(t287631) ? t287631 : TX(2); }); ({ const Value t287633[] = {Value(0.0), Value(500.0)}; invoke(t287632, NM(232), SITE(191788), t287633, uint32_t(2)); }); })); })})})}; call(global(NM(2655), SITE(191785)), undefined, t287630, uint32_t(1)); });
} }
co_return undefined;
}
Value w22543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w96, "leafwork.js:18 function"},
{(const void*)w121, "mould.js:34 beginPath"},
{(const void*)w125, "mould.js:35 quadraticCurveTo"},
{(const void*)w158, "germanykit.js:26 tube"},
{(const void*)w235, "germanydom.js:26 function"},
{(const void*)w320, "road.js:10 function"},
{(const void*)w328, "road.js:65 trend"},
{(const void*)f712, "roadcars.js:89 shine2"},
{(const void*)w715, "roadcars.js:96 function"},
{(const void*)w730, "roadcars.js:171 function"},
{(const void*)f745, "roadsolid.js:26 inside4"},
{(const void*)f746, "roadsolid.js:26 f3"},
{(const void*)f756, "massif.js:23 lit7"},
{(const void*)f793, "figure.js:184 head"},
{(const void*)w854, "figure.js:212 torch"},
{(const void*)f938, "fauna.js:280 edge5"},
{(const void*)w1015, "stationroom.js:79 function"},
{(const void*)w1041, "stationkinds.js:138 function"},
{(const void*)f1106, "restplace.js:26 run9"},
{(const void*)f1151, "restplace.js:86 playground"},
{(const void*)w1229, "stationlocal.js:94 function"},
{(const void*)w1231, "stationlocal.js:95 function"},
{(const void*)g1244, "stationlocal.js:109 roll4"}, {(const void*)w1244, "stationlocal.js:109 roll4"},
{(const void*)w1334, "stationlocal.js:161 function"},
{(const void*)w1396, "stationwild.js:30 function"},
{(const void*)w1473, "stationwild.js:60 function"},
{(const void*)g1482, "stationwild.js:62 function"}, {(const void*)w1482, "stationwild.js:62 function"},
{(const void*)g1489, "stationwild.js:64 function"}, {(const void*)w1489, "stationwild.js:64 function"},
{(const void*)g1530, "stationrest.js:55 function"}, {(const void*)w1530, "stationrest.js:55 function"},
{(const void*)w1541, "stationrest.js:59 function"},
{(const void*)g1595, "stationmoonrest.js:29 function"}, {(const void*)w1595, "stationmoonrest.js:29 function"},
{(const void*)g1648, "stationmoon.js:9 bound"}, {(const void*)w1648, "stationmoon.js:9 bound"},
{(const void*)w1675, "stationmoon.js:20 function"},
{(const void*)w1711, "stationmoon.js:33 function"},
{(const void*)f1733, "stationway.js:30 at15"},
{(const void*)w1778, "roadherd.js:76 tone"},
{(const void*)f1856, "weatherview.js:14 soft3"}, {(const void*)w1856, "weatherview.js:14 soft3"},
{(const void*)w1864, "shopthings.js:72 function"},
{(const void*)f1943, "roadpaint.js:22 wash4"},
{(const void*)f1959, "roadpaint.js:47 dirt"},
{(const void*)f2097, "roadview.js:276 ocean"},
{(const void*)f2098, "roadview.js:281 lane_"},
{(const void*)w2205, "roadview.js:508 function"},
{(const void*)f2463, "roadview.js:712 hot3"}, {(const void*)w2463, "roadview.js:712 hot3"},
{(const void*)f2559, "nevadaview.js:102 relief"},
{(const void*)f2573, "nevadaview.js:125 at15"},
{(const void*)w2607, "nevadaland.js:41 function"},
{(const void*)w2645, "nevadaland.js:111 function"},
{(const void*)f2749, "africahouses.js:24 win3"},
{(const void*)f2814, "stalls.js:27 r"}, {(const void*)w2814, "stalls.js:27 r"},
{(const void*)w2858, "asiaview.js:94 function"},
{(const void*)f2863, "asiaview.js:104 tint4"},
{(const void*)f2864, "asiaview.js:106 out10"},
{(const void*)w2883, "asiaview.js:136 function"},
{(const void*)w2904, "asiaview.js:163 function"},
{(const void*)w2949, "asiaplaces.js:70 function"},
{(const void*)f2990, "africaplaces.js:40 snowcaps"},
{(const void*)w3062, "floridaview.js:217 function"},
{(const void*)f3131, "floridaplaces.js:128 band7"},
{(const void*)w3157, "moonlock.js:48 function"},
{(const void*)f3220, "mooncity.js:63 t"}, {(const void*)w3220, "mooncity.js:63 t"},
{(const void*)w3279, "mooncity.js:128 function"},
{(const void*)w3333, "mooncity.js:188 function"},
{(const void*)w3490, "dreamview.js:57 function"},
{(const void*)f3508, "dreamview.js:169 fronts13"}, {(const void*)w3508, "dreamview.js:169 fronts13"},
{(const void*)w3583, "japantokyo.js:62 function"},
{(const void*)f3586, "japantokyo.js:73 leg3"},
{(const void*)f3590, "japantokyo.js:82 yc"},
{(const void*)w3678, "japantokyo.js:226 function"},
{(const void*)w3823, "coarse.js:57 function"},
{(const void*)w3955, "earth.js:77 function"},
{(const void*)f4016, "roofs.js:89 rod"},
{(const void*)f4043, "gallery.js:15 frost"},
{(const void*)f4132, "sites.js:294 bush2"},
{(const void*)w4225, "stakes.js:13 function"},
{(const void*)f4227, "stakes.js:19 board6"},
{(const void*)f4254, "backs.js:17 paintBack"},
{(const void*)w4274, "form3.js:68 function"},
{(const void*)w4325, "form3.js:153 function"},
{(const void*)f4414, "houses.js:15 settle"},
{(const void*)w4437, "houses.js:36 at"},
{(const void*)f4462, "lineup.js:10 lamps"},
{(const void*)f4531, "meet.js:68 pole2"},
{(const void*)f4541, "meet.js:19 box10"},
{(const void*)f4551, "meet.js:87 feet"}, {(const void*)w4551, "meet.js:87 feet"},
{(const void*)f4564, "meet.js:110 at15"},
{(const void*)w4653, "wetland.js:16 function"},
{(const void*)f4716, "solid.js:10 dim15"},
{(const void*)f4810, "solid.js:77 sheetOf2"},
{(const void*)w4840, "solid.js:94 function"},
{(const void*)f4965, "eight.js:6 at15"},
{(const void*)w5058, "fork.js:26 function"},
{(const void*)w5076, "crash.js:129 function"},
{(const void*)w5106, "order.js:12 function"},
{(const void*)f5140, "radio.js:22 order3"},
{(const void*)w5144, "radio.js:23 function"},
{(const void*)w5164, "builder.js:23 function"},
{(const void*)w5179, "builder.js:66 function"},
{(const void*)w5187, "builder.js:90 function"},
{(const void*)w5265, "builder.js:59 function"},
{(const void*)w5297, "story.js:567 function"},
{(const void*)f5367, "career.js:357 atThePump"},
{(const void*)w5400, "career.js:422 function"},
{(const void*)w5440, "career.js:690 function"},
{(const void*)f5478, "career.js:757 won"},
{(const void*)f5484, "career.js:783 drop4"},
{(const void*)f5486, "career.js:795 crash"},
{(const void*)w5487, "career.js:799 function"},
{(const void*)w5495, "career.js:837 function"},
{(const void*)w5521, "career.js:886 function"},
{(const void*)f5526, "career.js:897 swap3"}, {(const void*)w5526, "career.js:897 swap3"},
{(const void*)w5561, "career.js:931 function"},
{(const void*)w5840, "shophome.js:22 function"},
{(const void*)f5852, "shophome.js:53 hang2"},
{(const void*)w5878, "shophome.js:64 function"},
{(const void*)w5888, "shophome.js:68 function"},
{(const void*)w6012, "shopshed.js:231 view"},
{(const void*)f6051, "shopshed.js:267 caught"}, {(const void*)w6051, "shopshed.js:267 caught"},
{(const void*)w6149, "shopacts.js:56 function"},
{(const void*)w6322, "shopbig.js:54 function"},
{(const void*)w6370, "main.js:37 function"},
{(const void*)f6384, "main.js:97 hushed"},
{(const void*)f6682, "dials2.js:10 kmOf"},
{(const void*)w6893, "dials.js:65 star"},
{(const void*)w6997, "dials.js:245 live"},
{(const void*)w7025, "dials.js:313 live"},
{(const void*)w7055, "dials.js:381 X"},
{(const void*)w7065, "dials.js:390 live"},
{(const void*)w7076, "dials.js:407 T"},
{(const void*)w7210, "clocks.js:47 saying"},
{(const void*)w7267, "clocks.js:228 set"},
{(const void*)w7269, "clocks.js:229 function"},
{(const void*)w7275, "clocks.js:238 trip"},
{(const void*)w7396, "roadshape.js:10 shape"},
{(const void*)w7429, "motion.js:79 ground"},
{(const void*)w7480, "peoples.js:49 wideOf"},
{(const void*)w7487, "built.js:11 lookOf"},
{(const void*)w7502, "flow.js:21 to"},
{(const void*)w7505, "trains.js:6 n"},
{(const void*)w7510, "trains.js:9 isTrain"},
{(const void*)w7655, "germanyview.js:99 function"},
{(const void*)w7859, "alpsview.js:7 sun"},
{(const void*)w7907, "alpsview.js:79 function"},
{(const void*)w8005, "germanysights.js:69 altfarm"},
{(const void*)w8014, "germanysights.js:83 fairycastle"},
{(const void*)w8217, "germanylittles.js:74 tram"},
{(const void*)w8302, "loads.js:12 function"},
{(const void*)w8480, "roadcars.js:10 function"},
{(const void*)w8536, "roaddrivers.js:77 drive"},
{(const void*)w8539, "roadkit.js:8 kitOf4"},
{(const void*)w8592, "roadfast.js:82 function"},
{(const void*)w8605, "roadclose.js:41 function"},
{(const void*)w8638, "roadsolid.js:17 function"},
{(const void*)w8675, "roadroom.js:53 edge"},
{(const void*)w8880, "figure.js:58 partner"},
{(const void*)w8903, "figure.js:81 hold"},
{(const void*)w9019, "nature.js:6 lin"},
{(const void*)f9089, "roadyard.js:64 at15"},
{(const void*)w9096, "moonsuit.js:17 coat"},
{(const void*)g9130, "stationroom.js:50 keep"}, {(const void*)w9130, "stationroom.js:50 keep"},
{(const void*)g9361, "stationplays.js:101 function"}, {(const void*)w9361, "stationplays.js:101 function"},
{(const void*)g9375, "stationplays.js:108 function"}, {(const void*)w9375, "stationplays.js:108 function"},
{(const void*)w9384, "stationplays.js:112 function"},
{(const void*)w9541, "stationlife.js:178 function"},
{(const void*)w9649, "stationlife.js:267 fight"},
{(const void*)w9759, "shopthings.js:1 engineSize"},
{(const void*)w9796, "roadage.js:44 lost"},
{(const void*)f9838, "roadage.js:88 line9"}, {(const void*)w9838, "roadage.js:88 line9"},
{(const void*)w9849, "roadage.js:97 function"},
{(const void*)w9949, "cloudpaint.js:155 function"},
{(const void*)w10088, "wild.js:66 bin"},
{(const void*)w10146, "wild.js:152 function"},
{(const void*)w10153, "weatherview.js:32 begin"},
{(const void*)w10322, "shopwrecks.js:6 hex2"},
{(const void*)w10381, "groundwork.js:28 ease1"},
{(const void*)w10410, "roadpaint.js:13 mix_"},
{(const void*)w10570, "alpssights.js:44 woodbridge"},
{(const void*)w10764, "alpslittles.js:31 bathing"},
{(const void*)w10812, "alps.js:45 function"},
{(const void*)w10836, "nevadaview.js:10 pane2"},
{(const void*)w10845, "nevadaview.js:18 glow2"},
{(const void*)w10911, "nevadaview.js:222 giant"},
{(const void*)w11009, "nevadaland.js:17 badlands"},
{(const void*)w11074, "nevadaregions.js:6 snowy5"},
{(const void*)w11084, "nevadaregions.js:27 species"},
{(const void*)w11119, "lap.js:13 duster"},
{(const void*)w11185, "nevadasights.js:73 stripmall"},
{(const void*)w11326, "nevadalittles.js:77 crowd"},
{(const void*)w11388, "nevadalittles.js:146 drillrig"},
{(const void*)w11394, "nevadalittles.js:155 ranger"},
{(const void*)w11442, "nevadacity.js:47 irontower"},
{(const void*)w11470, "nevadacity.js:100 rimlodge"},
{(const void*)w11494, "nevada.js:22 snow"},
{(const void*)f11539, "africaplants.js:29 grow3"},
{(const void*)w11596, "africalittles.js:31 gnus"},
{(const void*)w11660, "africalittles.js:75 pumpkids"},
{(const void*)w11823, "africamarket.js:10 function"},
{(const void*)w12054, "asiaview.js:368 netmenders"},
{(const void*)w12111, "asiaplaces.js:168 function"},
{(const void*)w12206, "africaplaces.js:24 function"},
{(const void*)w12220, "africaplaces.js:126 fishercots"},
{(const void*)w12273, "africaplaces.js:182 function"},
{(const void*)w12391, "asiabazaar.js:14 function"},
{(const void*)w12395, "asiabazaar.js:17 function"},
{(const void*)w12467, "asia.js:18 clouds"},
{(const void*)w12633, "floridaview.js:238 skater"},
{(const void*)w12642, "floridaview.js:247 photographer"},
{(const void*)w12644, "floridaview.js:248 function"},
{(const void*)w12719, "floridaplaces.js:29 function"},
{(const void*)w12722, "floridaplaces.js:34 harbour"},
{(const void*)w12740, "floridaplaces.js:151 gantries"},
{(const void*)w12804, "floridaplaces.js:209 function"},
{(const void*)w12827, "floridaplaces.js:235 function"},
{(const void*)w12844, "floridaplaces.js:251 pace3"},
{(const void*)w12853, "floridaplaces.js:262 otters"},
{(const void*)w12918, "florida.js:5 day15"},
{(const void*)w12940, "florida.js:46 function"},
{(const void*)w13014, "moonplace.js:30 roofOver"},
{(const void*)w13028, "moonstamp.js:11 q"},
{(const void*)w13150, "moontown.js:98 class"},
{(const void*)w13177, "mooncity.js:7 lampDay"},
{(const void*)w13354, "moonstation.js:71 shop"},
{(const void*)w13424, "dreamview.js:146 function"},
{(const void*)w13446, "dream.js:11 upTo"},
{(const void*)w13498, "japankit.js:56 shade7"},
{(const void*)w13599, "japantokyo.js:224 shine3"},
{(const void*)w13641, "japanplaces.js:31 drivingrange"},
{(const void*)w13747, "japanlittles.js:53 mirror"},
{(const void*)w13788, "japanlittles.js:90 function"},
{(const void*)w13814, "japanlittles.js:117 surfers"},
{(const void*)w13848, "japanlittles.js:152 trafficlight"},
{(const void*)w13862, "japancars.js:41 function"},
{(const void*)f13864, "japancars.js:43 mat5"},
{(const void*)w14021, "bridges.js:36 function"},
{(const void*)w14163, "portal.js:6 dim6"},
{(const void*)w14327, "sites.js:231 function"},
{(const void*)f14368, "stop.js:14 d"},
{(const void*)w14391, "close.js:14 function"},
{(const void*)w14621, "moon.js:162 function"},
{(const void*)w14634, "moon.js:167 function"},
{(const void*)f14638, "moon.js:170 P15"},
{(const void*)w14752, "meet.js:1 board"},
{(const void*)w14859, "scene.js:40 drop"},
{(const void*)w14982, "scene.js:206 function"},
{(const void*)w15024, "scene.js:247 function"},
{(const void*)w15079, "scene.js:297 plant"},
{(const void*)w15081, "scene.js:298 RGN"},
{(const void*)w15190, "scene.js:454 place"},
{(const void*)w15445, "traffic.js:342 tops"},
{(const void*)w15458, "traffic.js:361 first"},
{(const void*)w15491, "traffic.js:425 lamps"},
{(const void*)w15519, "traffic.js:469 function"},
{(const void*)w15542, "traffic.js:508 lid"},
{(const void*)w15550, "traffic.js:515 back"},
{(const void*)w15573, "traffic.js:568 crowd2"},
{(const void*)w15646, "traffic.js:670 face"},
{(const void*)w15666, "eight.js:13 function"},
{(const void*)w15738, "young.js:6 function"},
{(const void*)w15841, "young.js:714 dash"},
{(const void*)w15934, "icons.js:25 vent5"},
{(const void*)w16101, "cars2.js:427 bonnet"},
{(const void*)w16131, "hoods.js:5 N5"},
{(const void*)w16229, "out.js:17 function"},
{(const void*)w16295, "maker.js:30 tell"},
{(const void*)w16309, "mirror.js:11 get"},
{(const void*)w16349, "herd.js:9 function"},
{(const void*)w16419, "folk.js:26 throws"},
{(const void*)w16421, "folk.js:27 draw"},
{(const void*)w16473, "others.js:43 function"},
{(const void*)w16662, "room.js:32 strip"},
{(const void*)w16769, "cars2.js:21 door"},
{(const void*)w16791, "cab.js:23 function"},
{(const void*)w17090, "crash.js:116 card"},
{(const void*)f17178, "strip.js:95 X"},
{(const void*)w17251, "garage.js:39 function"},
{(const void*)w17303, "crowd.js:28 worry"},
{(const void*)w17337, "crowd.js:173 smoke"},
{(const void*)w17363, "crowd.js:240 function"},
{(const void*)w17557, "surroundlife.js:162 function"},
{(const void*)w17569, "surroundlife.js:174 function"},
{(const void*)w17641, "surround.js:40 function"},
{(const void*)w17654, "surround.js:53 function"},
{(const void*)w17694, "surround.js:95 function"},
{(const void*)w17712, "surround.js:114 function"},
{(const void*)w17757, "surround.js:161 function"},
{(const void*)w17817, "surround.js:229 function"},
{(const void*)w17820, "surround.js:231 function"},
{(const void*)w17835, "surround.js:252 function"},
{(const void*)w18074, "announcer.js:95 function"},
{(const void*)w18112, "stage.js:4 clamp23"},
{(const void*)w18128, "stage.js:60 function"},
{(const void*)w18171, "stage.js:148 function"},
{(const void*)w18233, "venue.js:103 stands"},
{(const void*)f18461, "tour.js:235 cell3"},
{(const void*)w18631, "story.js:24 comes"},
{(const void*)w18644, "story.js:56 log"},
{(const void*)w18686, "story.js:133 then"},
{(const void*)w18704, "story.js:164 none"},
{(const void*)w18761, "story.js:270 act"},
{(const void*)w18765, "story.js:275 tease"},
{(const void*)w18775, "story.js:290 ask"},
{(const void*)w18815, "story.js:359 ask"},
{(const void*)w18849, "story.js:418 title"},
{(const void*)w18888, "story.js:489 function"},
{(const void*)w18935, "career.js:81 bikey"},
{(const void*)w18978, "career.js:213 forNew"},
{(const void*)w19066, "career.js:407 function"},
{(const void*)w19274, "career.js:639 tyrePrice"},
{(const void*)w19363, "career.js:966 function"},
{(const void*)w19621, "shopmarta.js:1 cat"},
{(const void*)w19622, "shopmarta.js:1 drawing"},
{(const void*)w19682, "shopway.js:15 tugs"},
{(const void*)w19702, "shopollie.js:1 LIVE"},
{(const void*)w19805, "shopollie.js:108 function"},
{(const void*)w19859, "shopollie.js:181 function"},
{(const void*)w19985, "shophome.js:8 function"},
{(const void*)w20141, "shopshed.js:52 function"},
{(const void*)w20356, "shoplife.js:38 function"},
{(const void*)w20388, "shoplife.js:48 function"},
{(const void*)w20389, "shoplife.js:49 function"},
{(const void*)w20512, "shop.js:45 where"},
{(const void*)w20513, "shop.js:46 hear"},
{(const void*)w20523, "shop.js:55 frame"},
{(const void*)w20599, "shopview.js:16 constructor"},
{(const void*)w20702, "shopbig.js:8 function"},
{(const void*)w20754, "shopfilm.js:55 walkRound"},
{(const void*)w20784, "firstplaces.js:47 cloth3"},
{(const void*)w20815, "firstplaces.js:106 cam"},
{(const void*)w20816, "firstplaces.js:106 function"},
{(const void*)w20932, "firstevening.js:163 mug"},
{(const void*)w20951, "firstevening.js:178 face5"},
{(const void*)w21020, "tin.js:95 slips"},
{(const void*)f21072, "lastweek.js:77 f3"},
{(const void*)w21198, "weekcard.js:131 function"},
{(const void*)w21377, "storyart.js:69 live"},
{(const void*)w21395, "storyart.js:86 magnet"},
{(const void*)w21406, "storyart.js:91 function"},
{(const void*)w21416, "storyart.js:94 function"},
{(const void*)w21465, "storyart.js:120 back"},
{(const void*)w21563, "storyart.js:175 carlaface"},
{(const void*)w21600, "storyart.js:189 photo"},
{(const void*)w21618, "storyart.js:195 function"},
{(const void*)w21728, "storyart.js:244 busy"},
{(const void*)w21834, "careerview.js:118 out"},
{(const void*)w21911, "careerview.js:199 function"},
{(const void*)w21924, "careerview.js:214 known"},
{(const void*)w21985, "storyvoice.js:15 function"},
{(const void*)w22015, "main.js:43 tuneOf"},
{(const void*)w22026, "main.js:85 function"},
{(const void*)w22161, "main.js:301 function"},
{(const void*)w22442, "main.js:542 function"},
{(const void*)w22493, "main.js:554 function"},
{(const void*)g22543, "makerwork.js:6 take2"}, {(const void*)w22543, "makerwork.js:6 take2"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
