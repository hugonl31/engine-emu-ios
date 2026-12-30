#include "game.hpp"
// function 10369
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7895 = c[0]; Value y_7896 = c[1]; Value r_7897 = c[2]; Value s2_7898 = c[3]; Value t_7899 = c[4]; Value a2_7900 = c[5]; Value b_7901 = c[6]; Value q2_7902 = c[7]; 
double d_7903 = (num(b_7901) - num(a2_7900));
if (truthy(({ const Value t1158 = q2_7902; !truthy(t1158) ? t1158 : Value((d_7903 > 0.0)); }))) {
(void)(d_7903 = (d_7903 - (2.0 * M_PI)));
}
if ((!truthy(q2_7902) && (d_7903 < 0.0))) {
(void)(d_7903 = (d_7903 + (2.0 * M_PI)));
}
if ((std::fabs(d_7903) > (2.0 * M_PI))) {
(void)(d_7903 = (2.0 * M_PI));
}
double N8_7904 = Jmax(3.0, std::ceil((std::fabs(d_7903) / 0.5))); double ct_7905 = std::cos(num(t_7899)); double st4_7906 = std::sin(num(t_7899));
if (!truthy(cur_7797->v)) {
(void)({ const Value t1159 = subs_7796->v; ({ const Value t1160[] = {(cur_7797->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7907 = 0.0;
for (; (i_7907 <= N8_7904); (i_7907 = (i_7907 + 1.0))) {
{
Value e_7908 = add(a2_7900, Value((({ double t1162 = d_7903; (t1162 * i_7907); }) / N8_7904))); double u_7909 = (num(r_7897) * std::cos(num(e_7908))); double v_7910 = (num(s2_7898) * std::sin(num(e_7908)));
(void)({ double t1163 = (num(add(x_7895, Value((u_7909 * ct_7905)))) - (v_7910 * st4_7906)); f105(self, Value(t1163), add(add(y_7896, Value((u_7909 * st4_7906))), Value((v_7910 * ct_7905))), Value(1.0), cur_7797, subs_7796, M7_7795); });
}
} }
if ((less(r_7897, Value(0.0), 1) && (std::fabs(d_7903) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7797->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// function 12511
Value w217(const Call& c) { (void)c;   const Value z_8704 = c.fn->held_()[0]; const Value G16_8706 = c.fn->held_()[1]; const Value g_8705 = c.fn->held_()[2];  Value q2_8728 = c[0]; 
return Value((equal(get(q2_8728, NM(108), SITE(1737)), z_8704) && equal(Value(std::floor((num(get(q2_8728, NM(77), SITE(1738))) / num(G16_8706)))), g_8705)));
}
// function 16997
Value w282(const Call& c) { (void)c;     Value v_9288 = c[0]; 
return Value(Jmin(240.0, num(add(v_9288, Value(26.0)))));
}
// z 19646
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10044 = c[0]; Value at15_10045 = c[1]; Value t5321 = c[2]; if (t5321.undef()) t5321 = Value(1.0); Value dir_10046 = t5321; 
return ({ const Value t5322[] = {f411(s2_10044, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), at15_10045, dir_10046}; call(G.zOf_237, undefined, t5322, uint32_t(3)); });
}
// binoc 25700
Value w578(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7869 = (num(y_10992) - 0.02); f555(x_10991, Value(t7869), 0.12, 0.06, ({ const Value t7868[] = {TX(75)}; call(tint4_10983, undefined, t7868, uint32_t(1)); }), undefined, area5_10986); });
}
// harp 25885
Value w628(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
return ({ Value t8081 = add(element(S37_10988, 0.0), Value(0.12)); Value t8082 = add(element(S37_10988, 1.0), Value(0.13)); f555(t8081, t8082, 0.06, 0.045, ({ const Value t8080[] = {TX(385)}; call(tint4_10983, undefined, t8080, uint32_t(1)); }), undefined, area5_10986); });
}
// headAt 26356
Value f659(Value f3_11212, Box* c2_11072, Value N8_11139, Value face4_11146, double squeeze2_11145, double hs_11137, Value ha_11140) { 
(void)({ const Value t8685 = c2_11072->v; invoke(t8685, NM(31), SITE(5632), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = c2_11072->v; ({ const Value t8687[] = {element(N8_11139, 0.0), element(N8_11139, 1.0)}; invoke(t8686, NM(180), SITE(5633), t8687, uint32_t(2)); }); });
if (truthy(face4_11146)) {
{
(void)({ const Value t8688 = c2_11072->v; ({ const Value t8689[] = {Value(0.03), Value(0.02)}; invoke(t8688, NM(180), SITE(5634), t8689, uint32_t(2)); }); });
(void)({ const Value t8690 = c2_11072->v; ({ const Value t8691[] = {Value((squeeze2_11145 * hs_11137)), Value(hs_11137)}; invoke(t8690, NM(155), SITE(5635), t8691, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8692 = c2_11072->v; ({ const Value t8693[] = {ha_11140}; invoke(t8692, NM(556), SITE(5636), t8693, uint32_t(1)); }); });
(void)({ const Value t8694 = c2_11072->v; ({ const Value t8695[] = {Value((hs_11137 * squeeze2_11145)), Value(hs_11137)}; invoke(t8694, NM(155), SITE(5637), t8695, uint32_t(2)); }); });
}
}
(void)call(f3_11212, undefined, nullptr, uint32_t(0));
(void)({ const Value t8696 = c2_11072->v; invoke(t8696, NM(38), SITE(5638), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 26402
Value f661(bool far7_11227, Value q2_11078, bool young_11083, Value o_11077, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value face4_11146, Value id_11084) { Globals& G = *now_; 
if ((!truthy(get(q2_11078, NM(787), SITE(5659))) || (young_11083 && !equal(get(q2_11078, NM(787), SITE(5660)), TX(451))))) {
return undefined;
}
Value col_11228 = ({ const Value t8753 = get(o_11077, NM(787), SITE(5661)); truthy(t8753) ? t8753 : TX(473); }); Value H6_11229 = ({ const Value t8754[] = {col_11228, TX(471), Value(((truthy(get(q2_11078, NM(758), SITE(5666))) ? 0.5 : (truthy(get(o_11077, NM(787), SITE(5665))) ? 0.0 : (equal(get(q2_11078, NM(787), SITE(5664)), TX(474)) ? 0.62 : (truthy(({ const Value t8755 = get(q2_11078, NM(139), SITE(5662)); !truthy(t8755) ? t8755 : get(q2_11078, NM(788), SITE(5663)); })) ? 0.5 : 0.0)))) + (far7_11227 ? 0.3 : 0.0)))}; call(G.blend3_882, undefined, t8754, uint32_t(3)); }); Value rings4_11231 = Value(array()); double e_11232 = (far7_11227 ? 0.035 : 0.0);
Value F6_11233 = face4_11146; double sg_11234 = (far7_11227 ? (-1.0) : 1.0);
(void)({ const Value t8756 = c2_11072->v; invoke(t8756, NM(159), SITE(5667), nullptr, uint32_t(0)); });
if (equal(get(q2_11078, NM(787), SITE(5668)), TX(475))) {
{
if (less(({ const Value t8757[] = {id_11084, Value(47.0)}; call(G.hash_226, undefined, t8757, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_11249 = (0.7 + (0.6 * num(({ const Value t8758[] = {id_11084, Value(48.0)}; call(G.hash_226, undefined, t8758, uint32_t(2)); }))));
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.06)), Value((0.1 + (0.14 * l_11249)))}), listed({Value((sg_11234 * 0.15)), Value((0.1 + (0.2 * l_11249)))})}), 0.034, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.035 + e_11232)), Value(0.095)}), listed({Value((0.02 + e_11232)), Value((0.1 + (0.17 * l_11249)))}), listed({Value((((-0.13) * l_11249) + e_11232)), Value((0.1 + (0.2 * l_11249)))})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5669)), TX(451))) {
{
if (young_11083) {
return undefined;
}
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.085)), Value(0.09)}), listed({Value((sg_11234 * 0.19)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value((0.05 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.2)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
}
if (equal(get(q2_11078, NM(787), SITE(5670)), TX(476))) {
(void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.065)}), listed({Value(((-0.085) + e_11232)), Value(0.035)}), listed({Value(((-0.175) + e_11232)), Value((0.125 + e_11232))})}), 0.05, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
if (equal(get(q2_11078, NM(787), SITE(5671)), TX(474))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.08)), Value(0.09)}), listed({Value((sg_11234 * 0.42)), Value(0.08)}), listed({Value((sg_11234 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.0 + e_11232)), Value(0.07)}), listed({Value(((-0.34) + e_11232)), Value(0.02)}), listed({Value(((-0.52) + e_11232)), Value(0.2)})}), 0.07, 0.016, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5672)), TX(477))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.07)), Value(0.1)}), listed({Value((sg_11234 * 0.2)), Value(0.2)}), listed({Value((sg_11234 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(((-0.01) + e_11232)), Value(0.1)}), listed({Value(((-0.02) + e_11232)), Value(0.25)}), listed({Value((0.06 + e_11232)), Value(0.34)})}), 0.04, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5673)), TX(67))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.09)), Value(0.09)}), listed({Value((sg_11234 * 0.5)), Value(0.04)}), listed({Value((sg_11234 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { if (far7_11227) { (void)f662(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
 }
}
if (equal(get(q2_11078, NM(787), SITE(5674)), TX(478))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.025)), Value(0.09)}), listed({Value((sg_11234 * 0.03)), Value(0.2)}), listed({Value((sg_11234 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.03 + e_11232)), Value(0.085)}), listed({Value((0.09 + e_11232)), Value(0.24)}), listed({Value((0.06 + e_11232)), Value(0.34)}), listed({Value((0.0 + e_11232)), Value(0.25)})}), 0.022, 0.01, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5675)), TX(479))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.1)}), listed({Value((sg_11234 * 0.1)), Value(0.34)}), listed({Value((sg_11234 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.1)}), listed({Value((0.02 + e_11232)), Value(0.5)}), listed({Value(((-0.34) + e_11232)), Value(0.62)}), listed({Value(((-0.42) + e_11232)), Value(0.34)})}), 0.07, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5676)), TX(480))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.04)), Value(0.1)}), listed({Value((sg_11234 * 0.22)), Value(0.2)}), listed({Value((sg_11234 * 0.26)), Value((-0.08))}), listed({Value((sg_11234 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.04 + e_11232)), Value(0.1)}), listed({Value(((-0.16) + e_11232)), Value(0.3)}), listed({Value(((-0.26) + e_11232)), Value((-0.12))}), listed({Value((0.08 + e_11232)), Value((-0.08))})}), 0.085, 0.02, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5677)), TX(481))) {
if (truthy(F6_11233)) { (void)f662(listed({listed({Value((sg_11234 * 0.035)), Value(0.09)}), listed({Value((sg_11234 * 0.06)), Value(0.22)}), listed({Value((sg_11234 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 } else { (void)f662(listed({listed({Value((0.05 + e_11232)), Value(0.09)}), listed({Value((0.07 + e_11232)), Value(0.2)}), listed({Value((0.02 + e_11232)), Value(0.3)})}), 0.03, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
(void)f662(listed({listed({Value((0.06 + e_11232)), Value(0.17)}), listed({Value((0.1 + e_11232)), Value(0.19)}), listed({Value((0.12 + e_11232)), Value(0.22)})}), 0.02, MISSING, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
 }
}
if (equal(get(q2_11078, NM(787), SITE(5678)), TX(482))) {
{
Value A3_11250 = (truthy(F6_11233) ? listed({listed({Value((sg_11234 * 0.03)), Value(0.09)}), listed({Value((sg_11234 * 0.22)), Value(0.26)}), listed({Value((sg_11234 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_11232)), Value(0.09)}), listed({Value(((-0.2) + e_11232)), Value(0.34)}), listed({Value(((-0.04) + e_11232)), Value(0.66)})}));
(void)f662(A3_11250, 0.03, 0.014, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
for (Walk t8759(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8759.next();) { const Value t8760 = listOf(t8759.now()); Value t_11251 = element(t8760, 0.0); Value dx_11252 = element(t8760, 1.0); Value dy_11253 = element(t8760, 2.0);
{
double u_11254 = (1.0 - num(t_11251)); double X_11255 = ({ double t8764 = ({ double t8762 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 0.0))); (t8762 + ({ double t8761 = ((2.0 * u_11254) * num(t_11251)); (t8761 * num(element(element(A3_11250, 1.0), 0.0))); })); }); (t8764 + ({ double t8763 = (num(t_11251) * num(t_11251)); (t8763 * num(element(element(A3_11250, 2.0), 0.0))); })); }); double Y_11256 = ({ double t8768 = ({ double t8766 = ((u_11254 * u_11254) * num(element(element(A3_11250, 0.0), 1.0))); (t8766 + ({ double t8765 = ((2.0 * u_11254) * num(t_11251)); (t8765 * num(element(element(A3_11250, 1.0), 1.0))); })); }); (t8768 + ({ double t8767 = (num(t_11251) * num(t_11251)); (t8767 * num(element(element(A3_11250, 2.0), 1.0))); })); }); double d_11257 = (truthy(F6_11233) ? ((-sg_11234) * 0.6) : 1.0);
(void)f662(listed({listed({Value(X_11255), Value(Y_11256)}), listed({Value((X_11255 + ((num(dx_11252) * d_11257) * 0.7))), Value((Y_11256 + (num(dy_11253) * 0.2)))}), listed({Value((X_11255 + (num(dx_11252) * d_11257))), add(Value(Y_11256), dy_11253)})}), 0.02, 0.009, near13_11088, m3_11081, c2_11072, close3_11089, q2_11078, rings4_11231);
}
}
}
}
(void)({ const Value t8769 = H6_11229; set(c2_11072->v, NM(25), t8769, SITE(5679)); t8769; });
(void)({ const Value t8770 = c2_11072->v; invoke(t8770, NM(161), SITE(5680), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_11231, SITE(5681)))) {
{
(void)({ const Value t8771 = c2_11072->v; invoke(t8771, NM(159), SITE(5682), nullptr, uint32_t(0)); });
for (Walk t8772(rings4_11231); t8772.next();) { Value v_11258 = t8772.now();
{
(void)({ const Value t8773 = c2_11072->v; ({ const Value t8774[] = {element(v_11258, 0.0), element(v_11258, 1.0)}; invoke(t8773, NM(166), SITE(5683), t8774, uint32_t(2)); }); });
(void)({ const Value t8775 = c2_11072->v; ({ const Value t8776[] = {element(v_11258, 2.0), element(v_11258, 3.0)}; invoke(t8775, NM(165), SITE(5684), t8776, uint32_t(2)); }); });
}
}
(void)({ Value t8779 = c2_11072->v; ({ const Value t8778 = ({ const Value t8777[] = {col_11228, TX(483), Value(0.45)}; call(G.blend3_882, undefined, t8777, uint32_t(3)); }); set(t8779, NM(158), t8778, SITE(5685)); t8778; }); });
(void)({ const double t8780 = 0.008; set(c2_11072->v, NM(162), Value(t8780), SITE(5686)); t8780; });
(void)({ const Value t8781 = c2_11072->v; invoke(t8781, NM(163), SITE(5687), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29606
Value w765(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12121 = c.fn->held_()[0];  Value q2_12147 = c[0]; Value u_12148 = c[1]; 
return ((!truthy(q2_12147) || (({ Value t12105 = ({ const Value t12103[] = {Value((num(get(u_12148, NM(7), SITE(7779))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12103, uint32_t(1)); }); less(t12105, ({ const Value t12104[] = {Value((num(get(q2_12147, NM(7), SITE(7780))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12104, uint32_t(1)); }), 1); }) && less(({ const Value t12106[] = {Value((num(({ Value t12107 = get(u_12148, NM(7), SITE(7781)); add(t12107, Value((num(get(u_12148, NM(4), SITE(7782))) / 2.0))); })) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12106, uint32_t(1)); }), Value(6.5), 0))) ? u_12148 : q2_12147);
}
// function 30261
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12475 = c.fn->held_()[0]; const Value i_12466 = c.fn->held_()[1]; const Value K_12465 = c.fn->held_()[2]; const Value T4_12480 = c.fn->held_()[3]; const Value box10_12477 = c.fn->held_()[4]; const Value hush2_12469 = c.fn->held_()[5];  Value B12_12481 = c[0]; 
Value R3_12482 = ({ const Value t12888[] = {world_12475, i_12466}; call(G.roomOf_1066, undefined, t12888, uint32_t(2)); });
if (!truthy(R3_12482)) {
return undefined;
}
Value go4_12483 = Value(function(w822, "go4", 0, {K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477}, 2));
if (!truthy(hush2_12469)) {
{
(void)f822(K_12465, B12_12481, T4_12480, R3_12482, i_12466, box10_12477);
return undefined;
}
}
for (Walk t12889(get(R3_12482, NM(269), SITE(8257))); t12889.next();) { const Value t12890 = listOf(t12889.now()); Value x_12484 = element(t12890, 0.0); Value w_12485 = element(t12890, 2.0);
for (Walk t12891(listed({Value(0.2), Value(0.6)})); t12891.next();) { Value u_12486 = t12891.now();
(void)({ const Value t12892 = B12_12481; ({ const Value t12893[] = {add(x_12484, Value((num(w_12485) * num(u_12486)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t12894 = T4_12480; ({ const Value t12895[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t12894, NM(633), SITE(8258), t12895, uint32_t(1)); }); }), Value(false)}; invoke(t12892, NM(214), SITE(8259), t12893, uint32_t(6)); }); });
}
}
(void)({ const Value t12896[] = {go4_12483}; call(hush2_12469, undefined, t12896, uint32_t(1)); });
return undefined;
}
// function 31454
static Sleeper g897(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12862 = c[0]; 
Value o_12863 = ({ const Value t13930 = S37_12862; ({ const Value t13931[] = {({ const Value t13932 = S37_12862; ({ const Value t13933[] = {TX(39), TX(672), TX(721)}; invoke(t13932, NM(919), SITE(8839), t13933, uint32_t(3)); }); }), ({ const Value t13934 = S37_12862; ({ const Value t13935[] = {TX(12), TX(9)}; invoke(t13934, NM(919), SITE(8840), t13935, uint32_t(2)); }); })}; invoke(t13930, NM(920), SITE(8841), t13931, uint32_t(2)); }); }); Value g_12864 = ({ const Value t13936 = S37_12862; ({ const Value t13937[] = {TX(696), o_12863, made(SHAPE(182), {TX(924)})}; invoke(t13936, NM(921), SITE(8842), t13937, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13938 = o_12863; ({ const Value t13939[] = {get(S37_12862, NM(7), SITE(8843)), get(S37_12862, NM(108), SITE(8844)), made(SHAPE(181), {Value(0.9)})}; invoke(t13938, NM(918), SITE(8845), t13939, uint32_t(3)); }); })});
(void)({ const Value t13940 = S37_12862; ({ const Value t13941[] = {TX(696), Value((-16.0)), g_12864}; invoke(t13940, NM(902), SITE(8846), t13941, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13942[] = {S37_12862, g_12864, Value(3.0)}; call(G.sniff_6073, undefined, t13942, uint32_t(3)); })});
(void)({ const bool t13943 = true; set(g_12864, NM(923), Value(t13943), SITE(8847)); t13943; });
Value b_12865 = ({ const Value t13944 = S37_12862; ({ const Value t13945[] = {TX(684), TX(9)}; invoke(t13944, NM(920), SITE(8848), t13945, uint32_t(2)); }); });
(void)({ const Value t13946 = TX(693); set(b_12865, NM(57), t13946, SITE(8849)); t13946; });
(void)(co_await Each{({ const Value t13947 = b_12865; ({ const Value t13948[] = {add(get(S37_12862, NM(7), SITE(8850)), Value(1.6)), get(S37_12862, NM(108), SITE(8851))}; invoke(t13947, NM(918), SITE(8852), t13948, uint32_t(2)); }); })});
(void)({ const Value t13949 = TX(925); set(b_12865, NM(113), t13949, SITE(8853)); t13949; });
(void)(co_await Each{({ const Value t13950 = g_12864; ({ const Value t13951[] = {Value((num(get(b_12865, NM(7), SITE(8854))) - 0.5)), Value((num(get(S37_12862, NM(108), SITE(8855))) - 0.05)), made(SHAPE(181), {Value(0.8)})}; invoke(t13950, NM(918), SITE(8856), t13951, uint32_t(3)); }); })});
(void)({ const double t13952 = 1.0; set(g_12864, NM(114), Value(t13952), SITE(8857)); t13952; });
(void)({ const double t13953 = 0.3; set(g_12864, NM(761), Value(t13953), SITE(8858)); t13953; });
(void)(co_await Each{({ const Value t13954 = S37_12862; ({ const Value t13955[] = {Value(1.5)}; invoke(t13954, NM(856), SITE(8859), t13955, uint32_t(1)); }); })});
(void)({ const Value t13956 = ({ 0.0; undefined; }); set(b_12865, NM(57), t13956, SITE(8860)); t13956; });
(void)(co_await Each{({ const Value t13957 = b_12865; ({ const Value t13958[] = {TX(926), Value(2.0)}; invoke(t13957, NM(922), SITE(8861), t13958, uint32_t(2)); }); })});
(void)({ const double t13959 = 1.0; set(g_12864, NM(761), Value(t13959), SITE(8862)); t13959; });
(void)({ const Value t13960 = S37_12862; ({ const Value t13961[] = {TX(696), Value((-18.0)), g_12864}; invoke(t13960, NM(902), SITE(8863), t13961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13962 = S37_12862; ({ const Value t13963[] = {({ const Value t13964 = o_12863; ({ const Value t13965[] = {TX(927), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t13964, NM(922), SITE(8864), t13965, uint32_t(3)); }); }), ({ const Value t13966 = b_12865; ({ const Value t13967[] = {TX(923), Value(3.0)}; invoke(t13966, NM(922), SITE(8865), t13967, uint32_t(2)); }); })}; invoke(t13962, NM(270), SITE(8866), t13963, uint32_t(2)); }); })});
(void)({ const double t13968 = 0.0; set(g_12864, NM(761), Value(t13968), SITE(8867)); t13968; });
(void)({ const bool t13969 = false; set(g_12864, NM(923), Value(t13969), SITE(8868)); t13969; });
(void)(co_await Each{({ const Value t13970[] = {S37_12862, g_12864}; call(G.pee_6074, undefined, t13970, uint32_t(2)); })});
(void)({ const Value t13971 = S37_12862; ({ const Value t13972[] = {({ const Value t13973 = b_12865; ({ const Value t13974[] = {Value(1.0)}; invoke(t13973, NM(924), SITE(8869), t13974, uint32_t(1)); }); })}; invoke(t13971, NM(317), SITE(8870), t13972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13975 = o_12863; ({ const Value t13976[] = {Value((-1.0))}; invoke(t13975, NM(924), SITE(8871), t13976, uint32_t(1)); }); })});
co_return undefined;
}
Value w897(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g897(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32003
Value w992(const Call& c) { (void)c;     Value q2_13059 = c[0]; 
return Value(({ const bool t15122 = true; set(q2_13059, NM(928), Value(t15122), SITE(9643)); t15122; }));
}
// function 32088
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13079 = c[0]; 
const Value t15282 = listOf(({ const Value t15281[] = {S37_13079, TX(684), Value(2.0)}; call(G.group_1109, undefined, t15281, uint32_t(3)); })); Value a2_13080 = element(t15282, 0.0); Value b_13081 = element(t15282, 1.0);
(void)(co_await Each{({ const Value t15283 = S37_13079; ({ const Value t15284[] = {({ const Value t15285 = a2_13080; ({ const Value t15286[] = {add(get(S37_13079, NM(7), SITE(9766)), Value(0.5)), get(S37_13079, NM(108), SITE(9767))}; invoke(t15285, NM(918), SITE(9768), t15286, uint32_t(2)); }); }), ({ const Value t15287 = b_13081; ({ const Value t15288[] = {Value((num(get(S37_13079, NM(7), SITE(9769))) - 0.5)), get(S37_13079, NM(108), SITE(9770))}; invoke(t15287, NM(918), SITE(9771), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(270), SITE(9772), t15284, uint32_t(2)); }); })});
(void)({ const double t15289 = (-1.0); set(a2_13080, NM(114), Value(t15289), SITE(9773)); t15289; });
(void)({ const double t15290 = 1.0; set(b_13081, NM(114), Value(t15290), SITE(9774)); t15290; });
(void)(co_await Each{({ const Value t15291 = a2_13080; ({ const Value t15292[] = {TX(470), Value(2.0)}; invoke(t15291, NM(922), SITE(9775), t15292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15293[] = {S37_13079, a2_13080, b_13081, Value(14.0)}; call(G.chat_6079, undefined, t15293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15294 = S37_13079; ({ const Value t15295[] = {({ const Value t15296 = a2_13080; ({ const Value t15297[] = {Value(1.0)}; invoke(t15296, NM(924), SITE(9776), t15297, uint32_t(1)); }); }), ({ const Value t15298 = b_13081; ({ const Value t15299[] = {Value((-1.0))}; invoke(t15298, NM(924), SITE(9777), t15299, uint32_t(1)); }); })}; invoke(t15294, NM(270), SITE(9778), t15295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32382
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13189 = c.fn->held_()[0]; const Value s2_13188 = c.fn->held_()[1]; const Value S37_13187 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15955 = o_13189; ({ const Value t15956[] = {(less(s2_13188, Value(0.0), 1) ? Value((num(element(get(S37_13187, NM(322), SITE(10239)), 0.0)) - 3.0)) : add(element(get(S37_13187, NM(322), SITE(10240)), 1.0), Value(3.0))), get(S37_13187, NM(108), SITE(10241)), made(SHAPE(181), {Value(4.6)})}; invoke(t15955, NM(918), SITE(10242), t15956, uint32_t(3)); }); })});
(void)({ const bool t15957 = true; set(o_13189, NM(928), Value(t15957), SITE(10243)); t15957; });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32513
Value w1079(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13240 = c[0]; 
return ({ const Value t16274 = a2_13240; ({ const Value t16275[] = {({ const Value t16276 = S37_13231; ({ const Value t16277[] = {Value((-1.0)), Value(1.0)}; invoke(t16276, NM(919), SITE(10436), t16277, uint32_t(2)); }); })}; invoke(t16274, NM(924), SITE(10437), t16275, uint32_t(1)); }); });
}
// function 32648
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13280 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16533 = c2_13280; ({ const Value t16534[] = {Value((num(get(v_13282, NM(7), SITE(10602))) - 1.2)), get(v_13282, NM(84), SITE(10603)), made(SHAPE(181), {Value(1.1)})}; invoke(t16533, NM(918), SITE(10604), t16534, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33087
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13422 = c[0]; Value i_13423 = c[1]; 
return ({ const Value t17707 = a2_13422; ({ const Value t17708[] = {Value(({ double t17709 = (num(D9_13411) - 2.4); (t17709 - (num(i_13423) * 0.7)); })), get(G.Z_1127, NM(111), SITE(11371))}; invoke(t17707, NM(918), SITE(11372), t17708, uint32_t(2)); }); });
}
// function 33184
Value w1172(const Call& c) { (void)c;     Value a2_13445 = c[0]; 
return ({ const Value t17756 = a2_13445; ({ const Value t17757[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17756, NM(924), SITE(11425), t17757, uint32_t(2)); }); });
}
// function 33472
Value w1187(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13500 = c[0]; 
return (({ Value t18392 = get(get(S37_13491, NM(929), SITE(11852)), NM(861), SITE(11853)); !equal(t18392, ({ 0.0; undefined; })); }) ? ({ const Value t18388 = a2_13500; ({ const Value t18389[] = {made(SHAPE(191), {Value(true)})}; invoke(t18388, NM(447), SITE(11850), t18389, uint32_t(1)); }); }) : ({ const Value t18390 = a2_13500; ({ const Value t18391[] = {s2_13492, made(SHAPE(191), {Value(true)})}; invoke(t18390, NM(924), SITE(11851), t18391, uint32_t(2)); }); }));
}
// function 33747
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13560 = c[0]; 
Value v_13561 = (co_await Each{({ const Value t18901 = S37_13560; ({ const Value t18902[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18901, NM(930), SITE(12247), t18902, uint32_t(1)); }); })});
if (!truthy(v_13561)) {
co_return undefined;
}
Value l_13562 = Value(array());
{ Box* i_13563 = box(Value(0.0));
for (bool t18903 = false;; t18903 = true) { if (t18903) { i_13563 = box(i_13563->v); (i_13563->v = Value((num(i_13563->v) + 1.0)));
 } if (!less(i_13563->v, Value(7.0), 0)) break;
{
Value a2_13564 = ({ const Value t18904 = S37_13560; ({ const Value t18905[] = {({ const Value t18906 = S37_13560; ({ const Value t18907[] = {({ const Value t18908 = S37_13560; ({ const Value t18909[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18908, NM(919), SITE(12248), t18909, uint32_t(6)); }); })}; invoke(t18906, NM(909), SITE(12249), t18907, uint32_t(1)); }); }), Value(({ Value t18910 = add(get(v_13561, NM(7), SITE(12250)), Value(0.1)); (num(t18910) - (num(i_13563->v) * 0.08)); })), get(v_13561, NM(84), SITE(12251))}; invoke(t18904, NM(448), SITE(12252), t18905, uint32_t(3)); }); });
(void)({ const Value t18911 = l_13562; ({ const Value t18912[] = {a2_13564}; invoke(t18911, NM(2), SITE(12253), t18912, uint32_t(1)); }); });
(void)({ const Value t18913 = S37_13560; ({ const Value t18914[] = {({ const Value t18915 = Value(function(w1224, "", 0, {a2_13564, v_13561, Value(reinterpret_cast<uint64_t>(i_13563), 0), S37_13560}, 0)); call(t18915, undefined, nullptr, uint32_t(0)); })}; invoke(t18913, NM(317), SITE(12254), t18914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13560; ({ const Value t18917[] = {Value(0.8)}; invoke(t18916, NM(856), SITE(12255), t18917, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18918 = S37_13560; ({ const Value t18919[] = {TX(958), Value((-14.0)), element(l_13562, 1.0)}; invoke(t18918, NM(902), SITE(12256), t18919, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18920 = S37_13560; ({ const Value t18921[] = {Value(17.0)}; invoke(t18920, NM(856), SITE(12257), t18921, uint32_t(1)); }); })});
for (Walk t18922(l_13562); t18922.next();) { Value a2_13565 = t18922.now();
(void)({ const Value t18923 = S37_13560; ({ const Value t18924[] = {({ const Value t18925 = Value(function(w1225, "", 0, {a2_13565, v_13561}, 0)); call(t18925, undefined, nullptr, uint32_t(0)); })}; invoke(t18923, NM(317), SITE(12258), t18924, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18926 = S37_13560; ({ const Value t18927[] = {Value(function(w1226, "", 0, {l_13562}, 2)), Value(20.0)}; invoke(t18926, NM(935), SITE(12259), t18927, uint32_t(2)); }); })});
(void)({ const Value t18928 = v_13561; invoke(t18928, NM(932), SITE(12260), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18929 = S37_13560; ({ const Value t18930[] = {Value(1.2)}; invoke(t18929, NM(856), SITE(12261), t18930, uint32_t(1)); }); })});
(void)({ const Value t18931 = v_13561; invoke(t18931, NM(933), SITE(12262), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 35035
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13989 = c[0]; Value d_13990 = c[1]; Value t21617 = c[2]; if (t21617.undef()) t21617 = ({ const Value t21618 = S37_13989; ({ const Value t21619[] = {Value(0.4)}; invoke(t21618, NM(221), SITE(13957), t21619, uint32_t(1)); }); }); Value girl_13991 = t21617; 
(void)({ const bool t21620 = true; set(d_13990, NM(923), Value(t21620), SITE(13958)); t21620; });
if (truthy(girl_13991)) {
(void)({ const double t21621 = 0.8; set(d_13990, NM(762), Value(t21621), SITE(13959)); t21621; });
} else {
(void)({ const bool t21622 = true; set(d_13990, NM(971), Value(t21622), SITE(13960)); t21622; });
}
(void)({ const Value t21623 = S37_13989; ({ const Value t21624[] = {TX(1204), Value((-30.0)), d_13990, Value(0.4)}; invoke(t21623, NM(902), SITE(13961), t21624, uint32_t(4)); }); });
Value secs_13992 = ({ const Value t21625 = S37_13989; ({ const Value t21626[] = {Value(2.2), Value(5.0)}; invoke(t21625, NM(115), SITE(13962), t21626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21627 = S37_13989; ({ const Value t21628[] = {Value((num(secs_13992) * 0.4))}; invoke(t21627, NM(856), SITE(13963), t21628, uint32_t(1)); }); })});
(void)({ const Value t21629 = S37_13989; ({ const Value t21630[] = {TX(995), Value(({ Value t21631 = get(d_13990, NM(7), SITE(13964)); (num(t21631) - (num(get(d_13990, NM(114), SITE(13965))) * 0.3)); })), add(get(d_13990, NM(108), SITE(13966)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21632 = S37_13989; ({ const Value t21633[] = {Value(0.18), Value(0.4)}; invoke(t21632, NM(115), SITE(13967), t21633, uint32_t(2)); }); })})}; invoke(t21629, NM(933), SITE(13968), t21630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21634 = S37_13989; ({ const Value t21635[] = {Value((num(secs_13992) * 0.6))}; invoke(t21634, NM(856), SITE(13969), t21635, uint32_t(1)); }); })});
(void)({ const double t21636 = 0.0; set(d_13990, NM(762), Value(t21636), SITE(13970)); t21636; });
(void)({ const bool t21637 = false; set(d_13990, NM(971), Value(t21637), SITE(13971)); t21637; });
(void)({ const bool t21638 = false; set(d_13990, NM(923), Value(t21638), SITE(13972)); t21638; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tail3 39426
Value f1504(double T4_14573, Value q2_14501, Value c2_14495, double swing3_14522, Value run9_14509, bool moving_14508, Value o_14500) { 
if (truthy(get(q2_14501, NM(1002), SITE(15592)))) {
{
const Value t23872 = listOf(get(q2_14501, NM(1002), SITE(15593))); Value a2_14579 = element(t23872, 0.0); Value b_14580 = element(t23872, 1.0);
(void)({ const Value t23873 = c2_14495; invoke(t23873, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23874 = c2_14495; ({ const Value t23875[] = {a2_14579, b_14580}; invoke(t23874, NM(166), SITE(15595), t23875, uint32_t(2)); }); });
(void)({ const Value t23876 = c2_14495; ({ const Value t23877[] = {Value((num(a2_14579) - 0.1)), add(b_14580, Value(0.22)), Value((num(a2_14579) - 0.24)), add(b_14580, Value(0.1))}; invoke(t23876, NM(212), SITE(15596), t23877, uint32_t(4)); }); });
(void)({ const Value t23878 = c2_14495; ({ const Value t23879[] = {Value(((num(a2_14579) - 0.32) - (0.02 * swing3_14522))), Value((num(b_14580) - 0.32))}; invoke(t23878, NM(165), SITE(15597), t23879, uint32_t(2)); }); });
(void)({ const double t23880 = (0.045 + T4_14573); set(c2_14495, NM(162), Value(t23880), SITE(15598)); t23880; });
(void)({ const Value t23881 = c2_14495; invoke(t23881, NM(163), SITE(15599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14501, NM(122), SITE(15600)))) {
return undefined;
}
const Value t23882 = listOf(get(q2_14501, NM(122), SITE(15601))); Value X_14574 = element(t23882, 0.0); Value Y_14575 = element(t23882, 1.0); Value dx_14576 = element(t23882, 2.0); Value dy_14577 = element(t23882, 3.0); Value t_14578 = element(t23882, 4.0);
(void)({ const Value t23883 = c2_14495; invoke(t23883, NM(159), SITE(15602), nullptr, uint32_t(0)); });
(void)({ const Value t23884 = c2_14495; ({ const Value t23885[] = {X_14574, Y_14575}; invoke(t23884, NM(166), SITE(15603), t23885, uint32_t(2)); }); });
if (truthy(({ const Value t23887 = get(q2_14501, NM(635), SITE(15604)); !truthy(t23887) ? t23887 : ({ const Value t23886 = run9_14509; truthy(t23886) ? t23886 : Value((moving_14508 && !equal(get(o_14500, NM(1003), SITE(15605)), Value(false)))); }); }))) {
{
(void)({ const Value t23888 = c2_14495; ({ const Value t23889[] = {add(X_14574, Value((num(element(get(q2_14501, NM(635), SITE(15606)), 0.0)) * 0.6))), add(Y_14575, Value((num(element(get(q2_14501, NM(635), SITE(15607)), 1.0)) * 0.8)))}; invoke(t23888, NM(165), SITE(15608), t23889, uint32_t(2)); }); });
(void)({ const Value t23890 = c2_14495; ({ const Value t23891[] = {add(X_14574, element(get(q2_14501, NM(635), SITE(15609)), 0.0)), add(Y_14575, element(get(q2_14501, NM(635), SITE(15610)), 1.0))}; invoke(t23890, NM(165), SITE(15611), t23891, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14509)) {
(void)({ const Value t23892 = c2_14495; ({ const Value t23893[] = {Value((num(X_14574) - (0.2 * num(get(q2_14501, NM(428), SITE(15612)))))), add(Y_14575, Value(0.06)), Value((num(X_14574) - (0.42 * num(get(q2_14501, NM(428), SITE(15613)))))), Value((num(Y_14575) - (0.14 * num(get(q2_14501, NM(428), SITE(15614))))))}; invoke(t23892, NM(212), SITE(15615), t23893, uint32_t(4)); }); });
} else {
(void)({ const Value t23894 = c2_14495; ({ const Value t23895[] = {add(X_14574, Value((num(dx_14576) * 1.2))), add(Y_14575, Value((num(dy_14577) * 0.4))), add(add(X_14574, dx_14576), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14577))))), add(Y_14575, dy_14577)}; invoke(t23894, NM(212), SITE(15616), t23895, uint32_t(4)); }); });
}
}
(void)({ const Value t23896 = add(t_14578, Value(T4_14573)); set(c2_14495, NM(162), t23896, SITE(15617)); t23896; });
(void)({ const Value t23897 = c2_14495; invoke(t23897, NM(163), SITE(15618), nullptr, uint32_t(0)); });
return undefined;
}
// pic2 41225
Value f1549(Value q3_15007, double w_14977, double h4_14978) { 
Value c3_15008 = ({ const Value t24804 = global(NM(5), SITE(16240)); ({ const Value t24805[] = {TX(18)}; invoke(t24804, NM(39), SITE(16241), t24805, uint32_t(1)); }); });
(void)({ const double t24806 = w_14977; set(c3_15008, NM(27), Value(t24806), SITE(16242)); t24806; });
(void)({ const double t24807 = h4_14978; set(c3_15008, NM(40), Value(t24807), SITE(16243)); t24807; });
(void)({ const Value t24810 = ({ const Value t24808 = c3_15008; ({ const Value t24809[] = {TX(19)}; invoke(t24808, NM(41), SITE(16244), t24809, uint32_t(1)); }); }); ({ const Value t24811[] = {q3_15007, Value(0.0), Value(0.0)}; invoke(t24810, NM(630), SITE(16245), t24811, uint32_t(3)); }); });
return c3_15008;
}
// function 44399
Value w1600(const Call& c) { (void)c;     Value v_15394 = c[0]; 
return ({ const Value t25576 = ({ const Value t25574 = v_15394; ({ const Value t25575[] = {TX(1)}; invoke(t25574, NM(20), SITE(16769), t25575, uint32_t(1)); }); }); ({ const Value t25577[] = {global(NM(1043), SITE(16770))}; invoke(t25576, NM(16), SITE(16771), t25577, uint32_t(1)); }); });
}
// shine3 45109
Value f1660(Value S37_15749, Value c2_15750, Value night11_15616, Value ctx_15563, Value tone3_15581) { Globals& G = *now_; 
if (equal(get(c2_15750, NM(193), SITE(17534)), night11_15616)) {
return get(c2_15750, NM(236), SITE(17535));
}
Value g_15751 = ({ const Value t26532 = ctx_15563; ({ Arr* t26533 = array(2); spread(t26533, get(c2_15750, NM(100), SITE(17536))); spread(t26533, get(c2_15750, NM(504), SITE(17537))); const Value t26533r = invoke(t26532, NM(265), SITE(17538), t26533->a, uint32_t(t26533->n)); keep(t26533); t26533r; }); }); Value l_15752 = ({ const Value t26539 = ({ Value t26535; t26535 = ({ const Value t26536 = element(G.STUFF_1299, S37_15749); if (t26536.none()) goto L26534; element(t26536, 0.0); }); L26534: t26535; }); truthy(t26539) ? t26539 : listed({({ const Value t26537[] = {S37_15749, TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26537, uint32_t(3)); }), S37_15749, ({ const Value t26538[] = {S37_15749, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t26538, uint32_t(3)); })}); });
(void)({ const Value t26540 = l_15752; ({ const Value t26541[] = {Value(function(w1661, "", 2, {g_15751, l_15752, tone3_15581}, 2))}; invoke(t26540, NM(21), SITE(17539), t26541, uint32_t(1)); }); });
(void)({ const Value t26542 = night11_15616; set(c2_15750, NM(193), t26542, SITE(17540)); t26542; });
return ({ const Value t26543 = g_15751; set(c2_15750, NM(236), t26543, SITE(17541)); t26543; });
}
// above 47483
Value f1716(Value K_16334, double on13_16335, Value rain2_16336) { Globals& G = *now_; 
if ((on13_16335 < 0.02)) {
return undefined;
}
const Value t28009 = K_16334; needObject(t28009); Value c2_16337 = get(t28009, NM(128), SITE(18339)); Value css12_16338 = get(t28009, NM(233), SITE(18340)); Value mixc16_16339 = get(t28009, NM(234), SITE(18341)); Value L3_16340 = get(t28009, NM(171), SITE(18342)); Value box10_16341 = get(t28009, NM(82), SITE(18343)); Value right_16342 = get(t28009, NM(300), SITE(18344)); Value yh_16343 = get(t28009, NM(612), SITE(18345)); Value el2_16344 = get(L3_16340, NM(324), SITE(18346)); Value P14_16345 = ({ const Value t28010[] = {K_16334}; call(G.place2_1412, undefined, t28010, uint32_t(1)); }); Value up6_16346 = ({ const Value t28011[] = {el2_16344, Value((-5.0)), Value(6.0)}; call(G.ease_225, undefined, t28011, uint32_t(3)); }); double low9_16347 = ({ Value t28014 = ({ const Value t28012[] = {el2_16344, Value((-5.0)), Value(0.0)}; call(G.ease_225, undefined, t28012, uint32_t(3)); }); (num(t28014) * (1.0 - num(({ const Value t28013[] = {el2_16344, Value(7.0), Value(17.0)}; call(G.ease_225, undefined, t28013, uint32_t(3)); })))); }); double w_16348 = (num(right_16342) - num(get(box10_16341, NM(7), SITE(18347)))); double dim12_16349 = (1.0 - (0.55 * num(rain2_16336)));
Value base10_16350 = ({ const Value t28015[] = {({ const Value t28016 = L3_16340; ({ const Value t28017[] = {Value(0.0), Value(22.0)}; invoke(t28016, NM(321), SITE(18348), t28017, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16346)) * dim12_16349) * (1.0 - (0.5 * low9_16347))))}; call(mixc16_16339, undefined, t28015, uint32_t(3)); }); Value hor_16351 = ({ const Value t28018[] = {({ const Value t28019[] = {({ const Value t28020 = L3_16340; ({ const Value t28021[] = {Value(0.0), Value(3.0)}; invoke(t28020, NM(321), SITE(18349), t28021, uint32_t(2)); }); }), base10_16350, Value(0.4)}; call(mixc16_16339, undefined, t28019, uint32_t(3)); }), get(L3_16340, NM(231), SITE(18350)), Value(((0.16 * low9_16347) * dim12_16349))}; call(mixc16_16339, undefined, t28018, uint32_t(3)); }); Value g_16352 = ({ const Value t28022 = c2_16337; ({ const Value t28023[] = {Value(0.0), get(box10_16341, NM(8), SITE(18351)), Value(0.0), yh_16343}; invoke(t28022, NM(265), SITE(18352), t28023, uint32_t(4)); }); });
(void)({ const Value t28024 = g_16352; ({ const Value t28025[] = {Value(0.0), ({ const Value t28026[] = {base10_16350, Value((0.92 * on13_16335))}; call(css12_16338, undefined, t28026, uint32_t(2)); })}; invoke(t28024, NM(43), SITE(18353), t28025, uint32_t(2)); }); });
(void)({ const Value t28027 = g_16352; ({ const Value t28028[] = {Value(0.62), ({ const Value t28029[] = {base10_16350, Value((0.88 * on13_16335))}; call(css12_16338, undefined, t28029, uint32_t(2)); })}; invoke(t28027, NM(43), SITE(18354), t28028, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16352; ({ const Value t28031[] = {Value(1.0), ({ const Value t28032[] = {hor_16351, Value((0.3 * on13_16335))}; call(css12_16338, undefined, t28032, uint32_t(2)); })}; invoke(t28030, NM(43), SITE(18355), t28031, uint32_t(2)); }); });
(void)({ const Value t28033 = g_16352; set(c2_16337, NM(25), t28033, SITE(18356)); t28033; });
(void)({ const Value t28034 = c2_16337; ({ const Value t28035[] = {get(box10_16341, NM(7), SITE(18357)), get(box10_16341, NM(8), SITE(18358)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18359)))))}; invoke(t28034, NM(44), SITE(18360), t28035, uint32_t(4)); }); });
double k_16353 = ({ double t28037 = ((on13_16335 * dim12_16349) * num(get(P14_16345, NM(197), SITE(18361)))); (t28037 * num(({ const Value t28036[] = {el2_16344, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28036, uint32_t(3)); }))); });
if ((k_16353 > 0.02)) {
{
double R3_16354 = (Jmax(w_16348, (num(yh_16343) - num(get(box10_16341, NM(8), SITE(18362))))) * 0.8); Value r_16355 = ({ const Value t28038 = c2_16337; ({ const Value t28039[] = {get(P14_16345, NM(83), SITE(18363)), get(P14_16345, NM(241), SITE(18364)), Value(0.0), get(P14_16345, NM(83), SITE(18365)), get(P14_16345, NM(241), SITE(18366)), Value(R3_16354)}; invoke(t28038, NM(42), SITE(18367), t28039, uint32_t(6)); }); }); Value q2_16356 = ({ const Value t28040[] = {get(L3_16340, NM(231), SITE(18368)), G.WHITE7_1402, Value((0.35 + (0.35 * num(({ const Value t28041[] = {el2_16344, Value(6.0), Value(25.0)}; call(G.ease_225, undefined, t28041, uint32_t(3)); })))))}; call(mixc16_16339, undefined, t28040, uint32_t(3)); });
for (Walk t28042(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28042.next();) { const Value t28043 = listOf(t28042.now()); Value u_16357 = element(t28043, 0.0); Value a2_16358 = element(t28043, 1.0);
(void)({ const Value t28044 = r_16355; ({ const Value t28045[] = {u_16357, ({ const Value t28046[] = {q2_16356, Value((num(a2_16358) * k_16353))}; call(css12_16338, undefined, t28046, uint32_t(2)); })}; invoke(t28044, NM(43), SITE(18369), t28045, uint32_t(2)); }); });
}
(void)({ const Value t28047 = r_16355; set(c2_16337, NM(25), t28047, SITE(18370)); t28047; });
(void)({ const Value t28048 = c2_16337; ({ const Value t28049[] = {get(box10_16341, NM(7), SITE(18371)), get(box10_16341, NM(8), SITE(18372)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18373)))))}; invoke(t28048, NM(44), SITE(18374), t28049, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 48347
Value f1734(double q2_16760, Value H6_16629, Value r_16723, double I2_16739) { Globals& G = *now_; 
return ({ const Value t28842[] = {get(H6_16629, NM(106), SITE(18835)), Value(((3200.0 + (num(get(r_16723, NM(1186), SITE(18836))) * 16.0)) + q2_16760)), Value(I2_16739)}; call(G.hash_226, undefined, t28842, uint32_t(3)); });
}
// slabs 53067
Value f1858(Value K_17631, Value R3_17632, Value a2_17633, Value b_17634, Value calm2_17635, Value near13_17636, Value far7_17637) { Globals& G = *now_; 
const Value t30463 = K_17631; needObject(t30463); Value c2_17638 = get(t30463, NM(128), SITE(19824)); Value PX_17639 = get(t30463, NM(296), SITE(19825)); Value PY_17640 = get(t30463, NM(297), SITE(19826)); Value world_17641 = get(t30463, NM(119), SITE(19827)); Value css12_17642 = get(t30463, NM(233), SITE(19828)); Value BLACK22_17643 = get(t30463, NM(1024), SITE(19829)); Value H6_17644 = get(world_17641, NM(40), SITE(19830)); Value Q2_17645 = ({ const Value t30464 = world_17641; ({ const Value t30465[] = {Value((num(add(a2_17633, b_17634)) / 2.0))}; invoke(t30464, NM(116), SITE(19831), t30465, uint32_t(1)); }); });
(void)({ const Value t30466 = c2_17638; invoke(t30466, NM(159), SITE(19832), nullptr, uint32_t(0)); });
{ double l_17646 = 1.0;
for (; ({ double t30468 = l_17646; less(Value(t30468), add(get(Q2_17645, NM(115), SITE(19833)), Value(0.5)), 0); }); (l_17646 = (l_17646 + 1.0))) {
(void)({ const Value t30469[] = {K_17631, R3_17632, Value(({ double t30471 = G.OURS_230; (t30471 + ({ double t30470 = G.LANE_229; (t30470 * (l_17646 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17632, a2_17633, b_17634}, 2))}; call(G.path2_1610, undefined, t30469, uint32_t(4)); });
} }
(void)({ const Value t30473 = ({ const Value t30472[] = {BLACK22_17643, Value(0.28)}; call(css12_17642, undefined, t30472, uint32_t(2)); }); set(c2_17638, NM(158), t30473, SITE(19834)); t30473; });
(void)({ const double t30474 = 0.8; set(c2_17638, NM(162), Value(t30474), SITE(19835)); t30474; });
(void)({ const Value t30475 = c2_17638; invoke(t30475, NM(163), SITE(19836), nullptr, uint32_t(0)); });
if (less(calm2_17635, Value(0.03), 1)) {
{
(void)({ const Value t30476 = c2_17638; invoke(t30476, NM(159), SITE(19837), nullptr, uint32_t(0)); });
{ double X_17649 = (std::ceil((num(a2_17633) / 5.0)) * 5.0);
for (; less(Value(X_17649), b_17634, 2); (void)(X_17649 = (X_17649 + 5.0))) {
{
Value n3_17650 = ({ const Value t30478[] = {Value(X_17649)}; call(near13_17636, undefined, t30478, uint32_t(1)); }); Value e_17651 = ({ const Value t30479[] = {Value(X_17649)}; call(far7_17637, undefined, t30479, uint32_t(1)); }); Value y_17652 = ({ const Value t30480[] = {Value(X_17649)}; call(H6_17644, undefined, t30480, uint32_t(1)); });
(void)({ const Value t30481 = c2_17638; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17649), n3_17650}; call(PX_17639, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17652, n3_17650}; call(PY_17640, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(166), SITE(19838), t30482, uint32_t(2)); }); });
(void)({ const Value t30485 = c2_17638; ({ const Value t30486[] = {({ const Value t30487[] = {Value(X_17649), e_17651}; call(PX_17639, undefined, t30487, uint32_t(2)); }), ({ const Value t30488[] = {y_17652, e_17651}; call(PY_17640, undefined, t30488, uint32_t(2)); })}; invoke(t30485, NM(165), SITE(19839), t30486, uint32_t(2)); }); });
}
} }
(void)({ const Value t30490 = ({ const Value t30489[] = {BLACK22_17643, Value((0.52 * num(calm2_17635)))}; call(css12_17642, undefined, t30489, uint32_t(2)); }); set(c2_17638, NM(158), t30490, SITE(19840)); t30490; });
(void)({ const double t30491 = 1.15; set(c2_17638, NM(162), Value(t30491), SITE(19841)); t30491; });
(void)({ const Value t30492 = c2_17638; invoke(t30492, NM(163), SITE(19842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 53136
Value f1869(double e_17718, Value hash3_17669, Value sd_17674, Box* i_17712) { 
return ({ const Value t30617[] = {sd_17674, Value((1762.0 + e_17718)), i_17712->v}; call(hash3_17669, undefined, t30617, uint32_t(3)); });
}
// midOf 53189
Value f1879(Value q2_17795, Value S37_17740) { Globals& G = *now_; 
return (truthy(({ const Value t30759 = get(S37_17740, NM(1304), SITE(20006)); !truthy(t30759) ? t30759 : ({ const Value t30757 = G.TOWN2_1618; ({ const Value t30758[] = {get(q2_17795, NM(49), SITE(20007))}; invoke(t30757, NM(57), SITE(20008), t30758, uint32_t(1)); }); }); })) ? get(S37_17740, NM(1304), SITE(20004)) : get(S37_17740, NM(553), SITE(20005)));
}
// function 53924
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18321 = c[0]; Value t31724 = c[1]; if (t31724.undef()) t31724 = Value(0.0); Value from3_18322 = t31724; Value t31725 = c[2]; if (t31725.undef()) t31725 = Value((-4.0)); Value to_18323 = t31725; Value t31726 = c[3]; if (t31726.undef()) t31726 = Value(0.8); Value soft9_18324 = t31726; 
return ({ const Value t31727[] = {get(L3_18079, NM(352), SITE(20373)), r_18321, from3_18322, to_18323, soft9_18324}; call(G.lampAt_1664, undefined, t31727, uint32_t(5)); });
}
// clouds2 55274
Value f1975(Value world_18575, Box* view10_18611, Box* c2_18573, Box* L3_18630, Value box10_18574, Box* right_18608, Box* w_18578, Box* yh_18606, Box* f3_18594, Box* dz_18586, Box* s2_18596, Value st4_18576, Box* time_18588, Box* here__18628, Box* sky2_18612, Box* sunX_18615, Box* sunEl_18613, Box* carX_18604, Box* here3_18601, Box* k_18593, Box* PX_18609, Box* PY_18610, Box* H0_18603) { Globals& G = *now_; 
if (!truthy(get(get(world_18575, NM(78), SITE(21651)), NM(848), SITE(21652)))) {
{
(void)f1725(made(SHAPE(379), {view10_18611->v, c2_18573->v, G.css2_1628, G.mixc2_1629, L3_18630->v, box10_18574, right_18608->v, w_18578->v, yh_18606->v, f3_18594->v, dz_18586->v, s2_18596->v, st4_18576, time_18588->v, here__18628->v, world_18575, sky2_18612->v, sunX_18615->v, sunEl_18613->v, carX_18604->v}));
return undefined;
}
}
Value deg_18839 = Value(function(w1976, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2)); Value tan_18840 = Value(function(w1977, "tan", 1, {box10_18574, Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0)}, 2));
if (less(get(L3_18630->v, NM(428), SITE(21653)), Value(0.02), 1)) {
(void)f1981(deg_18839, tan_18840, time_18588, st4_18576, k_18593, dz_18586, f3_18594, s2_18596, carX_18604, box10_18574, right_18608, world_18575, L3_18630, PX_18609, yh_18606, c2_18573, here3_18601);
}
if (less(get(here3_18601->v, NM(186), SITE(21654)), Value(0.004), 0)) {
return undefined;
}
double below2_18841 = (1.0 - num(({ const Value t33435[] = {sunEl_18613->v, Value(1.0), Value(7.0)}; call(G.ease_225, undefined, t33435, uint32_t(3)); })));
for (Walk t33436(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t33436.next();) { const Value t33437 = listOf(t33436.now()); Value z_18844 = element(t33437, 0.0); Value alt_18845 = element(t33437, 1.0); Value lay4_18846 = element(t33437, 2.0);
{
double gap3_18847 = (truthy(lay4_18846) ? 5200.0 : 3100.0); double drift_18848 = ({ double t33438 = (num(time_18588->v) * 6.0); (t33438 + (num(get(st4_18576, NM(122), SITE(21655))) * 9000.0)); }); double more7_18849 = (2.0 + std::ceil(((({ double t33439 = (((truthy(lay4_18846) ? 105.0 : 180.0) * num(k_18593->v)) / 6.0); (t33439 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v)) / gap3_18847))); double a2_18850 = (std::floor((({ Value t33441 = add(s2_18596->v, Value(drift_18848)); (num(t33441) - (({ double t33440 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21656)))); (t33440 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v))); }) / gap3_18847)) - more7_18849); double b_18851 = (std::ceil((num(({ Value t33443 = add(s2_18596->v, Value(drift_18848)); add(t33443, Value((({ double t33442 = (num(right_18608->v) - num(carX_18604->v)); (t33442 * num(add(z_18844, dz_18586->v))); }) / num(f3_18594->v)))); })) / gap3_18847)) + more7_18849);
{ Box* i_18852 = box(Value(a2_18850));
for (bool t33444 = false;; t33444 = true) { if (t33444) { i_18852 = box(i_18852->v); (i_18852->v = Value((num(i_18852->v) + 1.0)));
 } if (!less(i_18852->v, Value(b_18851), 2)) break;
{
Value r_18853 = ({ const Value t33445[] = {get(world_18575, NM(106), SITE(21657)), add(Value(900.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33445, uint32_t(3)); }); Value come_18854 = ({ const Value t33446[] = {Value(((((num(get(here3_18601->v, NM(186), SITE(21658))) * 1.05) + 0.045) - num(r_18853)) / 0.09))}; call(G.clamp4_222, undefined, t33446, uint32_t(1)); });
if (less(come_18854, Value(0.0), 2)) {
continue;
}
Value X_18855 = f2216(Value((({ double t33448 = (num(i_18852->v) * gap3_18847); (t33448 + ((num(({ const Value t33447[] = {get(world_18575, NM(106), SITE(21659)), add(Value(902.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33447, uint32_t(3)); })) * gap3_18847) * 0.8)); }) - drift_18848)), z_18844, carX_18604, s2_18596, f3_18594, dz_18586); double Y2_18856 = f2217(add(H0_18603->v, Value((num(alt_18845) * (0.75 + (0.8 * num(({ const Value t33449[] = {get(world_18575, NM(106), SITE(21660)), add(Value(904.0), lay4_18846), i_18852->v}; call(G.hash_226, undefined, t33449, uint32_t(3)); }))))))), z_18844, yh_18606, H0_18603, f3_18594, dz_18586); double W8_18857 = ((({ double t33451 = (truthy(lay4_18846) ? 70.0 : 120.0); (t33451 * num(add(Value(0.5), ({ const Value t33450[] = {get(world_18575, NM(106), SITE(21661)), Value(906.0), i_18852->v}; call(G.hash_226, undefined, t33450, uint32_t(3)); })))); }) * num(k_18593->v)) / 6.0); double q2_18858 = ({ double t33454 = ((({ double t33453 = (truthy(lay4_18846) ? 2.2 : 6.0); (t33453 * num(add(Value(0.5), ({ const Value t33452[] = {get(world_18575, NM(106), SITE(21662)), Value(908.0), i_18852->v}; call(G.hash_226, undefined, t33452, uint32_t(3)); })))); }) * num(k_18593->v)) / 6.0); Jmax(t33454, (truthy(lay4_18846) ? (0.036 * W8_18857) : 0.0)); });
if ((({ Value t33455 = add(X_18855, Value(W8_18857)); less(t33455, Value((num(get(box10_18574, NM(7), SITE(21663))) - 5.0)), 0); }) || ({ double t33456 = (num(X_18855) - W8_18857); less(Value(t33456), add(right_18608->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18860 = ({ double t33459 = (truthy(lay4_18846) ? 4.0 : (6.0 + double(i32((num(f1978(1.0, world_18575, i_18852)) * 4.0)) | i32(0.0)))); (t33459 + Jround(({ double t33458 = (truthy(lay4_18846) ? 6.0 : 4.0); (t33458 * num(({ const Value t33457[] = {Value(((2.0 * W8_18857) / num(w_18578->v))), Value(0.5), Value(2.0)}; call(G.ease_225, undefined, t33457, uint32_t(3)); }))); }))); }); Value P15_18861 = Value(array()); Value edge__18862 = listed({Value(0.0)});
Value sum5_18863 = Value(0.0);
{ double j_18875 = 0.0;
for (; (j_18875 < nn_18860); (j_18875 = (j_18875 + 1.0))) {
{
(void)(sum5_18863 = ({ Value t33461 = sum5_18863; add(t33461, add(Value(0.35), f1978((10.0 + j_18875), world_18575, i_18852))); }));
(void)({ const Value t33462 = edge__18862; ({ const Value t33463[] = {sum5_18863}; invoke(t33462, NM(2), SITE(21664), t33463, uint32_t(1)); }); });
}
} }
{ double j_18876 = 0.0;
for (; (j_18876 <= nn_18860); (j_18876 = (j_18876 + 1.0))) {
(void)({ const Value t33465 = P15_18861; ({ const Value t33466[] = {Value(({ double t33468 = (num(X_18855) - W8_18857); (t33468 + ({ double t33467 = ((2.0 * W8_18857) * num(element(edge__18862, j_18876))); (t33467 / num(sum5_18863)); })); }))}; invoke(t33465, NM(2), SITE(21665), t33466, uint32_t(1)); }); });
} }

const Value t33472 = listOf(({ const Value t33469 = L3_18630->v; ({ const Value t33470[] = {Value(f1977(({ const Value t33471[] = {X_18855, get(box10_18574, NM(7), SITE(21666)), right_18608->v}; call(G.clamp4_222, undefined, t33471, uint32_t(3)); }), box10_18574, w_18578, f3_18594)), Value(f1976(Value(Y2_18856), yh_18606, f3_18594)), lay4_18846}; invoke(t33469, NM(186), SITE(21667), t33470, uint32_t(3)); }); })); Value body3_18865 = element(t33472, 0.0); Value rim4_18866 = element(t33472, 1.0); Value sky3_18867 = ({ const Value t33473 = L3_18630->v; ({ const Value t33474[] = {Value(f1977(({ const Value t33475[] = {X_18855, get(box10_18574, NM(7), SITE(21668)), right_18608->v}; call(G.clamp4_222, undefined, t33475, uint32_t(3)); }), box10_18574, w_18578, f3_18594)), Value(f1976(Value(Y2_18856), yh_18606, f3_18594))}; invoke(t33473, NM(321), SITE(21669), t33474, uint32_t(2)); }); }); double full_18868 = ({ double t33482 = ({ double t33480 = ({ double t33477 = (({ double t33476 = (truthy(lay4_18846) ? 0.34 : 0.62); (t33476 * (0.5 + (0.5 * num(get(here3_18601->v, NM(186), SITE(21670)))))); }) * num(come_18854)); (t33477 * (1.0 - num(get(L3_18630->v, NM(1147), SITE(21671))))); }); (t33480 * (1.0 - num(({ const Value t33478[] = {({ const Value t33479 = get(here3_18601->v, NM(189), SITE(21672)); truthy(t33479) ? t33479 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t33478, uint32_t(3)); })))); }); (t33482 * num(({ const Value t33481[] = {get(here3_18601->v, NM(186), SITE(21673)), Value(0.0), Value(0.04)}; call(G.ease_225, undefined, t33481, uint32_t(3)); }))); });
(void)({ const Value t33483 = c2_18573->v; invoke(t33483, NM(159), SITE(21674), nullptr, uint32_t(0)); });
(void)f1979(1.0, 0.0, c2_18573, P15_18861, Y2_18856, nn_18860, q2_18858, world_18575, i_18852);
(void)({ const Value t33484 = c2_18573->v; ({ const Value t33485[] = {add(X_18855, Value((W8_18857 * 0.72))), Value((Y2_18856 + ((q2_18858 * 0.42) * num(f1978(5.0, world_18575, i_18852))))), add(X_18855, Value((W8_18857 * 0.3))), Value((Y2_18856 + (q2_18858 * ((0.62 * num(f1978(6.0, world_18575, i_18852))) - 0.12)))), add(X_18855, Value((W8_18857 * ((0.2 * num(f1978(7.0, world_18575, i_18852))) - 0.1)))), Value((Y2_18856 + ({ double t33486 = (q2_18858 * (truthy(lay4_18846) ? 0.9 : 0.34)); (t33486 * num(f1978(8.0, world_18575, i_18852))); })))}; invoke(t33484, NM(213), SITE(21675), t33485, uint32_t(6)); }); });
(void)({ const Value t33487 = c2_18573->v; ({ const Value t33488[] = {Value((num(X_18855) - (W8_18857 * 0.3))), Value((Y2_18856 + (q2_18858 * ((0.5 * num(f1978(9.0, world_18575, i_18852))) - 0.14)))), Value((num(X_18855) - (W8_18857 * 0.68))), Value((Y2_18856 + ((q2_18858 * 0.44) * num(f1978(70.0, world_18575, i_18852))))), element(P15_18861, 0.0), Value(Y2_18856)}; invoke(t33487, NM(213), SITE(21676), t33488, uint32_t(6)); }); });
double melt_18869 = ({ Value t33491 = ({ const Value t33489[] = {get(here3_18601->v, NM(186), SITE(21677)), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t33489, uint32_t(3)); }); Jmax(num(t33491), num(({ const Value t33490[] = {Value(((2.0 * W8_18857) / num(w_18578->v))), Value(0.22), Value(0.5)}; call(G.ease_225, undefined, t33490, uint32_t(3)); }))); });
if (truthy(lay4_18846)) {
{
Value col_18888 = ({ const Value t33492[] = {body3_18865, rim4_18866, ({ const Value t33493[] = {Value(0.5), Value(0.85), Value(below2_18841)}; call(G.mix3_223, undefined, t33493, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t33492, uint32_t(3)); }); double A4_18889 = Jmin(0.9, (full_18868 * num(({ const Value t33494[] = {Value(1.0), Value(1.5), get(L3_18630->v, NM(619), SITE(21678))}; call(G.mix3_223, undefined, t33494, uint32_t(3)); }))));
if ((melt_18869 > 0.02)) {
{
Value g2_18890 = ({ const Value t33495 = c2_18573->v; ({ const Value t33496[] = {Value(0.0), Value((Y2_18856 - (q2_18858 * 1.1))), Value(0.0), Value((Y2_18856 + (q2_18858 * 0.1)))}; invoke(t33495, NM(265), SITE(21679), t33496, uint32_t(4)); }); });
(void)({ const Value t33497 = g2_18890; ({ const Value t33498[] = {Value(0.0), ({ const Value t33499[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33499, uint32_t(2)); })}; invoke(t33497, NM(43), SITE(21680), t33498, uint32_t(2)); }); });
(void)({ const Value t33500 = g2_18890; ({ const Value t33501[] = {Value(0.35), ({ const Value t33502[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33502, uint32_t(2)); })}; invoke(t33500, NM(43), SITE(21681), t33501, uint32_t(2)); }); });
(void)({ const Value t33503 = g2_18890; ({ const Value t33504[] = {Value(1.0), ({ const Value t33505[] = {col_18888, Value((A4_18889 * (1.0 - melt_18869)))}; call(G.css2_1628, undefined, t33505, uint32_t(2)); })}; invoke(t33503, NM(43), SITE(21682), t33504, uint32_t(2)); }); });
(void)({ const Value t33506 = g2_18890; set(c2_18573->v, NM(25), t33506, SITE(21683)); t33506; });
}
} else {
(void)({ Value t33509 = c2_18573->v; ({ const Value t33508 = ({ const Value t33507[] = {col_18888, Value(A4_18889)}; call(G.css2_1628, undefined, t33507, uint32_t(2)); }); set(t33509, NM(25), t33508, SITE(21684)); t33508; }); });
}
(void)({ const Value t33510 = c2_18573->v; invoke(t33510, NM(161), SITE(21685), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18870 = (num(come_18854) * num(({ const Value t33511[] = {get(here3_18601->v, NM(186), SITE(21686)), Value(0.0), Value(0.04)}; call(G.ease_225, undefined, t33511, uint32_t(3)); }))); Value g_18871 = ({ const Value t33512 = c2_18573->v; ({ const Value t33513[] = {Value(0.0), Value((Y2_18856 - (q2_18858 * 1.25))), Value(0.0), Value((Y2_18856 + (q2_18858 * 0.3)))}; invoke(t33512, NM(265), SITE(21687), t33513, uint32_t(4)); }); });
Value w1_18873 = ({ const Value t33514[] = {Value(1.0), Value(1.35), get(L3_18630->v, NM(619), SITE(21688))}; call(G.mix3_223, undefined, t33514, uint32_t(3)); });
(void)f1980(0.0, ({ const Value t33515[] = {Value(0.9), Value(0.22), Value(below2_18841)}; call(G.mix3_223, undefined, t33515, uint32_t(3)); }), w1_18873, 0.96, g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870);
(void)({ Value t33517 = ({ const Value t33516[] = {Value(0.5), Value(0.08), Value(below2_18841)}; call(G.mix3_223, undefined, t33516, uint32_t(3)); }); f1980(0.5, t33517, Value((0.9 * num(w1_18873))), 0.95, g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ Value t33522 = ({ const Value t33518[] = {Value(0.3), Value(0.8), Value(below2_18841)}; call(G.mix3_223, undefined, t33518, uint32_t(3)); }); double t33523 = (0.8 * num(w1_18873)); f1980(0.82, t33522, Value(t33523), ({ Value t33521 = ({ const Value t33519[] = {Value(0.8), Value(0.95), Value(below2_18841)}; call(G.mix3_223, undefined, t33519, uint32_t(3)); }); (num(t33521) * num(({ const Value t33520[] = {Value(1.0), Value(0.45), Value(melt_18869)}; call(G.mix3_223, undefined, t33520, uint32_t(3)); }))); }), g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ Value t33526 = ({ const Value t33524[] = {Value(0.05), Value(1.0), Value(below2_18841)}; call(G.mix3_223, undefined, t33524, uint32_t(3)); }); double t33527 = (0.62 * num(w1_18873)); f1980(1.0, t33526, Value(t33527), (num(({ const Value t33525[] = {Value(0.6), Value(0.12), Value(below2_18841)}; call(G.mix3_223, undefined, t33525, uint32_t(3)); })) * (1.0 - melt_18869)), g_18871, sky3_18867, body3_18865, rim4_18866, full_18868, hide_18870); });
(void)({ const Value t33528 = g_18871; set(c2_18573->v, NM(25), t33528, SITE(21689)); t33528; });
(void)({ const Value t33529 = c2_18573->v; invoke(t33529, NM(161), SITE(21690), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// forest 56000
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18732 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18576 = c.fn->held_()[17]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19115 = c[0]; Value z_19116 = c[1]; Value i0_19117 = c[2]; Value N8_19118 = c[3]; Value x02_19119 = c[4]; const Value t34070 = listOf(c[5]); Value lo_19120 = element(t34070, 0.0); Value hi_19121 = element(t34070, 1.0); Value col_19122 = element(t34070, 2.0); 
bool any2_19123 = false;
Value T5_19124 = Value(array()); Value U2_19125 = Value(array());
{ double i_19126 = 0.0;
for (; less(Value(i_19126), N8_19118, 0); (i_19126 = (i_19126 + 1.0))) {
{
Value j_19127 = add(i0_19117, Value(i_19126)); Value q2_19128 = ({ const Value t34072[] = {get(world_18575, NM(106), SITE(22009)), add(Value(760.0), n3_19115), Value((num(j_19127) / 9.0))}; call(G.noise_227, undefined, t34072, uint32_t(3)); }); Value g_19129 = ({ const Value t34073[] = {get(world_18575, NM(106), SITE(22010)), add(Value(770.0), n3_19115), Value((num(j_19127) / 23.0))}; call(G.noise_227, undefined, t34073, uint32_t(3)); }); double top2_19130 = f2217(({ Value t34075 = add(hi_19121, Value((110.0 * num(q2_19128)))); add(t34075, Value((34.0 * (num(({ const Value t34074[] = {get(world_18575, NM(106), SITE(22011)), Value(772.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34074, uint32_t(4)); })) - 0.5)))); }), z_19116, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t34078 = i_19126; ({ const double t34077 = ({ Value t34076 = element(Y_18731->v, i_19126); Jmax(num(t34076), Jmin(top2_19130, num(element(B12_18732->v, i_19126)))); }); put(T5_19124, Value(t34078), Value(t34077)); t34077; }); });
(void)({ double t34091 = i_19126; ({ const double t34090 = ({ Value t34089 = element(T5_19124, i_19126); Jmax(num(t34089), num(({ Value t34088 = element(T5_19124, i_19126); add(t34088, Value(({ double t34087 = ({ double t34085 = ({ double t34084 = f2217(Value(({ Value t34083 = ({ Value t34081 = add(lo_19120, Value((46.0 * num(({ const Value t34079[] = {get(world_18575, NM(106), SITE(22012)), add(Value(774.0), n3_19115), Value((num(j_19127) / 5.3))}; call(G.noise_227, undefined, t34079, uint32_t(3)); }))))); add(t34081, Value((22.0 * (num(({ const Value t34080[] = {get(world_18575, NM(106), SITE(22013)), Value(775.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34080, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34083), num(({ Value t34082 = add(f2008((((num(j_19127) * G.STEP7_1697) * num(z_19116)) / num(f3_18594->v)), world_18575), Value(14.0)); add(t34082, Value((60.0 * num(g_19129)))); }))); })), z_19116, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t34084, num(element(B12_18732->v, i_19126))); }); (t34085 - num(element(T5_19124, i_19126))); }); (t34087 * (1.0 - num(({ const Value t34086[] = {g_19129, Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t34086, uint32_t(3)); })))); }))); }))); }); put(U2_19125, Value(t34091), Value(t34090)); t34090; }); });
if (({ Value t34092 = element(U2_19125, i_19126); less(t34092, add(element(T5_19124, i_19126), Value(1.0)), 1); })) {
(void)(any2_19123 = true);
}
}
} }
if (!any2_19123) {
return undefined;
}
(void)({ const Value t34093 = c2_18573->v; invoke(t34093, NM(159), SITE(22014), nullptr, uint32_t(0)); });
{ double i_19131 = 0.0;
for (; less(Value(i_19131), N8_19118, 0); (i_19131 = (i_19131 + 1.0))) {
{
Value x_19132 = add(x02_19119, Value(({ double t34095 = i_19131; (t34095 * num(SP_18674->v)); }))); bool on13_19133 = ({ Value t34096 = element(U2_19125, i_19131); less(t34096, add(element(T5_19124, i_19131), Value(1.5)), 1); }); Value j_19134 = add(i0_19117, Value(i_19131));
if (!truthy(i_19131)) {
{
(void)({ const Value t34097 = c2_18573->v; ({ const Value t34098[] = {x_19132, element(T5_19124, i_19131)}; invoke(t34097, NM(166), SITE(22015), t34098, uint32_t(2)); }); });
continue;
}
}
if ((on13_19133 && ({ Value t34099 = element(U2_19125, (i_19131 - 1.0)); less(t34099, add(element(T5_19124, (i_19131 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34100 = c2_18573->v; ({ const Value t34101[] = {Value((num(x_19132) - ({ Value t34103 = SP_18674->v; (num(t34103) * (0.3 + (0.4 * num(({ const Value t34102[] = {get(world_18575, NM(106), SITE(22016)), Value(777.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34102, uint32_t(4)); }))))); }))), Value(({ double t34106 = ((num(({ Value t34104 = element(T5_19124, i_19131); add(t34104, element(T5_19124, (i_19131 - 1.0))); })) / 2.0) - 0.7); (t34106 - (2.1 * num(({ const Value t34105[] = {get(world_18575, NM(106), SITE(22017)), Value(776.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34105, uint32_t(4)); })))); }))}; invoke(t34100, NM(165), SITE(22018), t34101, uint32_t(2)); }); });
}
(void)({ const Value t34107 = c2_18573->v; ({ const Value t34108[] = {x_19132, Value(({ Value t34110 = element(T5_19124, i_19131); (num(t34110) - (on13_19133 ? (0.7 * num(({ const Value t34109[] = {get(world_18575, NM(106), SITE(22019)), Value(778.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34109, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34107, NM(165), SITE(22020), t34108, uint32_t(2)); }); });
}
} }
{ double i_19135 = (num(N8_19118) - 1.0);
for (; (i_19135 >= 0.0); (i_19135 = (i_19135 - 1.0))) {
(void)({ const Value t34112 = c2_18573->v; ({ const Value t34113[] = {add(x02_19119, Value(({ double t34114 = i_19135; (t34114 * num(SP_18674->v)); }))), element(U2_19125, i_19135)}; invoke(t34112, NM(165), SITE(22021), t34113, uint32_t(2)); }); });
} }
(void)({ const Value t34115 = c2_18573->v; invoke(t34115, NM(164), SITE(22022), nullptr, uint32_t(0)); });
(void)({ Value t34120 = c2_18573->v; ({ const Value t34119 = ({ const Value t34116[] = {f2236(z_19116, f2232(({ const Value t34117 = L3_18630->v; ({ const Value t34118[] = {col_19122}; invoke(t34117, NM(267), SITE(22023), t34118, uint32_t(1)); }); }), Value(0.5), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t34116, uint32_t(2)); }); set(t34120, NM(25), t34119, SITE(22024)); t34119; }); });
(void)({ const Value t34121 = c2_18573->v; invoke(t34121, NM(161), SITE(22025), nullptr, uint32_t(0)); });
return undefined;
}
// function 56618
Value w2060(const Call& c) { (void)c;   const bool pole2_19523 = truthy(c.fn->held_()[0]);  Value q2_19535 = c[0]; 
return ({ const Value t35156 = q2_19535; !truthy(t35156) ? t35156 : Value(equal(get(q2_19535, NM(460), SITE(22615)), Value(pole2_19523))); });
}
// self2 58568
Value f2193(Box* lamps3_18643, Box* highK_18641, Box* here3_18601, Box* own8_18581, Box* len2_18592, Box* PX_18609, Box* zMe_18816, Value world_18575, Box* PY_18610, Box* lampK_18640, Box* thick_18649, Box* glare_18647, Box* L3_18630, Box* me_18817, Box* c2_18573, Box* myX_18829, Box* carY_18828, Box* vel_18582, Box* stopK_18642, Box* WX_18631, Box* bored_18598, Value st4_18576, Box* T4_18814, Box* v_18583, Box* pitch_18830, Box* mine5_18833, Box* out10_18815, Box* time_18588, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602) { Globals& G = *now_; 
if (truthy(lamps3_18643->v)) {
{
double reach7_20474 = ({ Value t37922 = ({ const Value t37921[] = {Value(75.0), Value(120.0), highK_18641->v}; call(G.mix3_223, undefined, t37921, uint32_t(3)); }); Jmin(num(t37922), (14.0 + (0.9 * num(get(here3_18601->v, NM(184), SITE(24268)))))); }); Value X_20475 = add(own8_18581->v, Value((num(len2_18592->v) * 0.46))); Value fx2_20476 = f2216(X_20475, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); Value X3_20477 = add(X_20475, Value(20.0)); Value H02_20478 = ({ const Value t37923 = world_18575; ({ const Value t37924[] = {X_20475}; invoke(t37923, NM(40), SITE(24269), t37924, uint32_t(1)); }); });
double air__20480 = ({ double t37934 = ({ double t37927 = ({ double t37925 = (Jmax(num(lampK_18640->v), num(highK_18641->v)) * (1.0 + (0.6 * num(highK_18641->v)))); (t37925 * (0.03 + (0.42 * num(thick_18649->v)))); }); (t37927 * num(({ const Value t37926[] = {Value(0.3), Value(1.0), glare_18647->v}; call(G.mix3_223, undefined, t37926, uint32_t(3)); }))); }); (t37934 * (truthy(({ const Value t37933 = get(L3_18630->v, NM(1349), SITE(24270)); !truthy(t37933) ? t37933 : Value(!truthy(({ Value t37929; t37929 = ({ const Value t37930 = get(world_18575, NM(78), SITE(24271)); const Value t37931 = get(t37930, NM(886), SITE(24272)); if (t37931.none()) goto L37928; ({ const Value t37932[] = {world_18575, X_20475}; call(t37931, t37930, t37932, uint32_t(2)); }); }); L37928: t37929; }))); })) ? 0.0 : 1.0)); }); double hi_20481 = ((num(({ const Value t37935[] = {Value(1.7), Value(3.6), highK_18641->v}; call(G.mix3_223, undefined, t37935, uint32_t(3)); })) * reach7_20474) / 75.0); double y02_20482 = f2217(add(H02_20478, Value(0.66)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37936 = (reach7_20474 * num(me_18817->v)); double t37937 = (hi_20481 * num(me_18817->v)); f2192(fx2_20476, y02_20482, Value(1.0), t37936, t37937, (f2194(num(zMe_18816->v), PY_18610, world_18575, X3_20477, H02_20478, PX_18609, X_20475, yh_18606, H0_18603, f3_18594, dz_18586, carX_18604, s2_18596) - std::atan(((hi_20481 - 0.9) / (reach7_20474 / 2.0)))), (air__20480 * 1.5), undefined, c2_18573); });
}
}

(void)f2171(myX_18829->v, num(carY_18828->v), (num(len2_18592->v) * num(me_18817->v)), zMe_18816->v, undefined, f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37939; t37939 = ({ const Value t37940 = get(world_18575, NM(78), SITE(24273)); const Value t37941 = get(t37940, NM(1458), SITE(24274)); if (t37941.none()) goto L37938; ({ const Value t37942[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(406), {own8_18581->v, vel_18582->v, Value(1.0), len2_18592->v, Value(true)}), myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v}; call(t37941, t37940, t37942, uint32_t(6)); }); }); L37938: t37939; });
if (truthy(lamps3_18643->v)) {
(void)({ Value t37943 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37944 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.47) * num(me_18817->v)))); double t37945 = (num(carY_18828->v) - (0.66 * num(me_18817->v))); double t37946 = (4.0 * num(me_18817->v)); Value t37947 = G.LAMP2_1704; f1964(t37943, t37944, t37945, t37946, t37947, ((0.7 * Jmax(num(lampK_18640->v), num(highK_18641->v))) * (0.2 + (0.8 * num(glare_18647->v))))); });
}
if (less(stopK_18642->v, Value(0.01), 1)) {
(void)({ Value t37948 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t37949 = (num(myX_18829->v) - ((num(len2_18592->v) * 0.485) * num(me_18817->v))); f1967(t37948, t37949, num(carY_18828->v), num(me_18817->v), stopK_18642->v, get(here3_18601->v, NM(488), SITE(24275))); });
}
if (truthy(({ const Value t37950 = WX_18631->v; !truthy(t37950) ? t37950 : Value(((truthy(bored_18598->v) ? f25(world_18575, own8_18581->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37951 = WX_18631->v; ({ const Value t37952[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), myX_18829->v, carY_18828->v, me_18817->v, len2_18592->v}; invoke(t37951, NM(1461), SITE(24276), t37952, uint32_t(5)); }); });
}
if (truthy(get(st4_18576, NM(930), SITE(24277)))) {
{
(void)({ const Value t37953 = c2_18573->v; invoke(t37953, NM(31), SITE(24278), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18814->v, NM(1462), SITE(24279))) * 3.7)), v_18583->v, myX_18829->v, num(carY_18828->v), undefined, c2_18573, eye4_18602);
(void)({ const Value t37954[] = {Value(function(w2196, "", 0, {st4_18576, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2))}; call(G.plain_440, undefined, t37954, uint32_t(1)); });
(void)({ const Value t37955 = c2_18573->v; invoke(t37955, NM(38), SITE(24280), nullptr, uint32_t(0)); });
}
}
if (less(highK_18641->v, Value(0.01), 1)) {
(void)({ Value t37956 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37957 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.475) * num(me_18817->v)))); f1966(t37956, t37957, (num(carY_18828->v) - (0.66 * num(me_18817->v))), num(me_18817->v), highK_18641->v); });
}
if (truthy(({ const Value t37961 = ({ const bool t37960 = !equal(get(st4_18576, NM(1394), SITE(24281)), Value(false)); !t37960 ? Value(t37960) : ({ const Value t37959 = ({ const Value t37958 = get(st4_18576, NM(835), SITE(24282)); truthy(t37958) ? t37958 : Value(((!truthy(get(st4_18576, NM(854), SITE(24283))) && less(out10_18815->v, Value((-0.6)), 0)) && less(v_18583->v, Value(8.0), 0))); }); truthy(t37959) ? t37959 : Value(((std::fabs((num(get(T4_18814->v, NM(1463), SITE(24284))) - num(out10_18815->v))) > 0.12) && less(v_18583->v, Value(1.0), 1))); }); }); !truthy(t37961) ? t37961 : Value((Jmod(num(time_18588->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37962 = c2_18573->v; invoke(t37962, NM(31), SITE(24285), nullptr, uint32_t(0)); });
(void)({ const Value t37963 = c2_18573->v; ({ const Value t37964[] = {myX_18829->v, carY_18828->v}; invoke(t37963, NM(180), SITE(24286), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_18573->v; ({ const Value t37966[] = {Value((-num(pitch_18830->v)))}; invoke(t37965, NM(556), SITE(24287), t37966, uint32_t(1)); }); });
(void)({ Value t37969 = c2_18573->v; ({ const Value t37968 = ({ const Value t37967[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1628, undefined, t37967, uint32_t(1)); }); set(t37969, NM(25), t37968, SITE(24288)); t37968; }); });
(void)({ const Value t37970 = c2_18573->v; ({ const Value t37971[] = {Value((((-num(len2_18592->v)) * 0.485) * num(me_18817->v))), Value(((-0.72) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37970, NM(44), SITE(24289), t37971, uint32_t(4)); }); });
(void)({ const Value t37972 = c2_18573->v; ({ const Value t37973[] = {Value(((num(len2_18592->v) * 0.47) * num(me_18817->v))), Value(((-0.66) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37972, NM(44), SITE(24290), t37973, uint32_t(4)); }); });
(void)({ const Value t37974 = c2_18573->v; invoke(t37974, NM(38), SITE(24291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18642 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18576 = c.fn->held_()[21]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18574 = c.fn->held_()[44]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18643, highK_18641, here3_18601, own8_18581, len2_18592, PX_18609, zMe_18816, world_18575, PY_18610, lampK_18640, thick_18649, glare_18647, L3_18630, me_18817, c2_18573, myX_18829, carY_18828, vel_18582, stopK_18642, WX_18631, bored_18598, st4_18576, T4_18814, v_18583, pitch_18830, mine5_18833, out10_18815, time_18588, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, bore2_18637, SOFT8_18633, onGround_18636, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, eye4_18602)); }
// paved3 58666
bool f2201(double X_20530, bool town2_20506, Value open__20507, Box* stop2_18719) { 
return (town2_20506 && !truthy(({ const Value t38447 = open__20507; !truthy(t38447) ? t38447 : Value(less(Value(std::fabs((X_20530 - num(get(stop2_18719->v, NM(77), SITE(24545)))))), open__20507, 0)); })));
}
// edge5 57583
Value f2299(Value z_21034, Value up6_21035, double M7_18709, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { if (missing(up6_21035)) up6_21035 = Value(0.0); 
{ double i_21036 = 0.0;
for (; (i_21036 <= M7_18709); (i_21036 = (i_21036 + 1.0))) {
{
Value q2_21037 = f2298(i_21036, z_21034); Value x_21038 = f2216(add(X02_18707->v, Value((i_21036 * dX_18706))), q2_21037, carX_18604, s2_18596, f3_18594, dz_18586); double y_21039 = f2217(add(element(P14_18710, i_21036), up6_21035), q2_21037, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21036)) { (void)({ const Value t38890 = c2_18573->v; ({ const Value t38891[] = {x_21038, Value(y_21039)}; invoke(t38890, NM(165), SITE(24803), t38891, uint32_t(2)); }); });
 } else { (void)({ const Value t38892 = c2_18573->v; ({ const Value t38893[] = {x_21038, Value(y_21039)}; invoke(t38892, NM(166), SITE(24804), t38893, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18709 = num(c.fn->held_()[0]); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18706 = num(c.fn->held_()[3]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// inTown2 58138
Value f2315(Value X_21124, Box* near13_18715) { 
return ({ const Value t38943 = near13_18715->v; ({ const Value t38944[] = {Value(function(w2316, "", 1, {X_21124}, 2))}; invoke(t38943, NM(55), SITE(24821), t38944, uint32_t(1)); }); });
}
// r 64118
Value f2475(double q2_22159, Value sd_22141, Box* g_22150, Value n3_22131) { Globals& G = *now_; 
return ({ const Value t41080[] = {sd_22141, Value((1800.0 + q2_22159)), g_22150->v, n3_22131}; call(G.hash_226, undefined, t41080, uint32_t(4)); });
}
// function 64456
Value w2510(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_22349 = c.fn->held_()[0]; const Value W8_22378 = c.fn->held_()[1]; const Value H6_22379 = c.fn->held_()[2]; const double s2_22382 = num(c.fn->held_()[3]); const Value world_22350 = c.fn->held_()[4]; const double X_22377 = num(c.fn->held_()[5]); const Value towns2_22353 = c.fn->held_()[6]; const Value G16_22365 = c.fn->held_()[7]; Box* g_22375 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_22351 = c.fn->held_()[9];  Value K2_22385 = c[0]; Value P14_22386 = c[1]; 
if (equal(zr_22349, Value(150.0))) {
(void)f2512(K2_22385, P14_22386, W8_22378, H6_22379, s2_22382);
} else {
{
Value l_22387 = (equal(zr_22349, Value(480.0)) ? ({ const Value t41452[] = {world_22350, ({ const Value t41454 = ({ const Value t41453[] = {K2_22385, Value((X_22377 + (num(W8_22378) / 2.0)))}; call(G.townAt_369, undefined, t41453, uint32_t(2)); }); truthy(t41454) ? t41454 : element(towns2_22353, 0.0); }), G16_22365, Value(5.0), Value(3.0)}; call(G.once_368, undefined, t41452, uint32_t(5)); }) : Value(array())); Value o_22388 = ({ const Value t41455 = l_22387; ({ const Value t41456[] = {g_22375->v}; invoke(t41455, NM(357), SITE(26512), t41456, uint32_t(1)); }); });
(void)({ Value t41459 = (equal(o_22388, Value(4.0)) ? Value(4.0) : (less(o_22388, Value(0.0), 3) ? Value(0.0) : ({ Value t41458 = G.TOWER_1984; element(t41458, Jmod((Jmod(num(({ Value t41457 = add(g_22375->v, sd_22351); add(t41457, Value((equal(zr_22349, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2493(K2_22385, P14_22386, W8_22378, H6_22379, t41459, s2_22382, element(listed({TX(1912), TX(1913), TX(1914), TX(1915)}), o_22388)); });
}
}
return undefined;
}
// function 64611
Value w2523(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22425 = c.fn->held_()[0]; const Value d_22426 = c.fn->held_()[1]; const Value i_22429 = c.fn->held_()[2];  Value K3_22457 = c[0]; Value P15_22458 = c[1]; 
{ double e_22459 = 0.0;
for (; (e_22459 < 5.0); (e_22459 = (e_22459 + 1.0))) {
{
double a2_22460 = (3.0 + (e_22459 * 4.0)); double h4_22461 = ({ double t41740 = (2.6 + (1.1 * std::sin(({ double t41739 = (num(get(K3_22457, NM(123), SITE(26652))) * 0.9); (t41739 + (e_22459 * 1.3)); })))); (t41740 * (0.6 + (0.4 * Jmod(e_22459, 2.0)))); }); double g_22462 = 5.0; Value w_22463 = Value(array());
{ double q2_22464 = 0.0;
for (; (q2_22464 <= g_22462); (q2_22464 = (q2_22464 + 1.0))) {
{
double u_22465 = (((q2_22464 / g_22462) * 2.0) - 1.0);
(void)({ const Value t41742 = w_22463; ({ const Value t41743[] = {listed({Value((a2_22460 + (u_22465 * 0.7))), Value((0.9 + (h4_22461 * (1.0 - (u_22465 * u_22465)))))})}; invoke(t41742, NM(2), SITE(26653), t41743, uint32_t(1)); }); });
}
} }
(void)({ const Value t41744 = P15_22458; ({ const Value t41745[] = {listed({w_22463, ({ const Value t41746 = w_22463; ({ const Value t41747[] = {Value(function(w2524, "", 1, {Value(a2_22460)}, 2))}; invoke(t41746, NM(16), SITE(26654), t41747, uint32_t(1)); }); })}), ({ const Value t41748 = K3_22457; ({ const Value t41749[] = {({ const Value t41750 = K3_22457; ({ const Value t41751[] = {get(L3_22425, NM(78), SITE(26655)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22425, NM(263), SITE(26656))))))}; invoke(t41750, NM(234), SITE(26657), t41751, uint32_t(3)); }); }), Value(0.34)}; invoke(t41748, NM(233), SITE(26658), t41749, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22458, NM(235), SITE(26659))))))}; invoke(t41744, NM(246), SITE(26660), t41745, uint32_t(3)); }); });
if (less(d_22426, Value(0.02), 1)) {
(void)({ const Value t41752 = P15_22458; ({ const Value t41753[] = {Value(a2_22460), Value(1.2), Value(3.4), ({ const Value t41754[] = {K3_22457, Value(double(i32(num(add(i_22429, Value(e_22459)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1976, undefined, t41754, uint32_t(3)); }), Value(0.3)}; invoke(t41752, NM(259), SITE(26661), t41753, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 69122
Value w2566(const Call& c) { (void)c;   const double h4_22748 = num(c.fn->held_()[0]); const Value C5_22746 = c.fn->held_()[1];  Value K3_22754 = c[0]; Value P15_22755 = c[1]; 
return f2569(K3_22754, P15_22755, 13.0, h4_22748, C5_22746);
}
// function 69139
Value w2568(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22737 = c.fn->held_()[0]; const Value r_22735 = c.fn->held_()[1];  Value K3_22762 = c[0]; 
return ({ const Value t42436[] = {K3_22762, made(SHAPE(429), {X_22737}), Value(58.4), ({ Arr* t42437 = array(2); t42437->push(listed({Value((3.0 + (5.0 * num(({ const Value t42438[] = {Value(10.0)}; call(r_22735, undefined, t42438, uint32_t(1)); }))))), TX(1959), ({ Value t42440 = listed({TX(1960), TX(1961), TX(1962)}); element(t42440, double(i32((num(({ const Value t42439[] = {Value(11.0)}; call(r_22735, undefined, t42439, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42437, (less(({ const Value t42444[] = {Value(12.0)}; call(r_22735, undefined, t42444, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42441[] = {Value(13.0)}; call(r_22735, undefined, t42441, uint32_t(1)); }))))), TX(1284), ({ Value t42443 = listed({TX(1963), TX(1964), TX(1965)}); element(t42443, double(i32((num(({ const Value t42442[] = {Value(14.0)}; call(r_22735, undefined, t42442, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42437}; })}; call(G.cars3_2088, undefined, t42436, uint32_t(4)); });
}
// graze 70217
Value f2609(Value K_23026, Value q2_23027, Value T4_23028, Value kind3_23029, Value n3_23030, double wide4_23031, Value o_23032) { Globals& G = *now_; if (missing(o_23032)) o_23032 = Value(object()); 
double dir_23033 = (less(({ const Value t43012 = T4_23028; ({ const Value t43013[] = {Value(31.0)}; invoke(t43012, NM(126), SITE(27442), t43013, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_23034 = box(Value(0.0));
for (bool t43014 = false;; t43014 = true) { if (t43014) { j_23034 = box(j_23034->v); (j_23034->v = Value((num(j_23034->v) + 1.0)));
 } if (!less(j_23034->v, n3_23030, 0)) break;
{
Value r_23035 = Value(function(w2610, "r", 1, {q2_23027, Value(reinterpret_cast<uint64_t>(j_23034), 0)}, 2)); Value k_23036 = (truthy(({ const Value t43016 = global(NM(154), SITE(27444)); ({ const Value t43017[] = {kind3_23029}; invoke(t43016, NM(1467), SITE(27445), t43017, uint32_t(1)); }); })) ? element(kind3_23029, ({ Value t43015 = j_23034->v; Jmod(num(t43015), num(lengthOf(kind3_23029, SITE(27443)))); })) : kind3_23029); Value X02_23037 = ({ Value t43019 = ({ Value t43018 = get(q2_23027, NM(77), SITE(27446)); add(t43018, Value((((num(add(j_23034->v, Value(0.5))) / num(n3_23030)) - 0.5) * wide4_23031))); }); add(t43019, Value(((((num(f2610(Value(1.0), q2_23027, j_23034)) - 0.5) * wide4_23031) / num(n3_23030)) * 0.7))); }); Value z_23038 = ({ Value t43021 = get(q2_23027, NM(108), SITE(27447)); add(t43021, Value(({ double t43020 = (num(f2610(Value(2.0), q2_23027, j_23034)) - 0.5); (t43020 * (less(get(q2_23027, NM(108), SITE(27449)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_23027, NM(108), SITE(27448))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_23039 = (13.0 + (12.0 * num(f2610(Value(3.0), q2_23027, j_23034)))); Value u_23040 = ({ double t43022 = (num(get(K_23026, NM(123), SITE(27450))) / P14_23039); add(Value(t43022), f2610(Value(4.0), q2_23027, j_23034)); }); double i_23041 = std::floor(num(u_23040)); double t_23042 = (num(u_23040) - i_23041); double W8_23043 = 0.34; Value st4_23044 = ({ const Value t43023 = get(o_23032, NM(397), SITE(27451)); !t43023.none() ? t43023 : Value(2.4); }); double dn_23045 = ((Jmod(i_23041, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_23046 = ({ double t43024 = (((Jmod(i_23041, 8.0) < 4.0) ? Jmod(i_23041, 8.0) : (8.0 - Jmod(i_23041, 8.0))) * num(st4_23044)); (t43024 - (2.0 * num(st4_23044))); }); Value go4_23047 = ({ const Value t43025[] = {Value(t_23042), Value(0.0), Value(W8_23043)}; call(G.ease_225, undefined, t43025, uint32_t(3)); }); Value X_23048 = add(X02_23037, Value((dir_23033 * (base10_23046 + ((dn_23045 * num(go4_23047)) * num(st4_23044)))))); bool on13_23049 = (t_23042 < W8_23043);
double d_23050 = ((dir_23033 * dn_23045) * ((less(f2610(Value(5.0), q2_23027, j_23034), Value(0.22), 0) && !truthy(get(o_23032, NM(1545), SITE(27452)))) ? (-1.0) : 1.0)); bool back5_23051 = !(d_23050 == (dir_23033 * dn_23045));
if (!truthy(({ const Value t43026[] = {K_23026, X_23048, z_23038}; call(G.sees_2164, undefined, t43026, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t43027 = K_23026; ({ const Value t43028[] = {k_23036, X_23048, z_23038, ({ Obj* t43029 = object(6); t43029->put(NM(114), Value(d_23050)); t43029->put(NM(111), (on13_23049 ? Value(((num(go4_23047) * num(st4_23044)) * (back5_23051 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t43029->put(NM(761), Value((on13_23049 ? 0.12 : (truthy(get(o_23032, NM(635), SITE(27453))) ? 0.0 : (less(f2610(Value((6.0 + Jmod(i_23041, 5.0))), q2_23027, j_23034), Value(0.72), 0) ? ({ Value t43032 = ({ const Value t43030[] = {Value(t_23042), Value(W8_23043), Value((W8_23043 + 0.14))}; call(G.ease_225, undefined, t43030, uint32_t(3)); }); (num(t43032) * num(({ const Value t43031[] = {Value(t_23042), Value(1.0), Value(0.9)}; call(G.ease_225, undefined, t43031, uint32_t(3)); }))); }) : 0.06))))); t43029->put(NM(754), Value(({ double t43033 = (num(get(K_23026, NM(123), SITE(27454))) * 1.3); (t43033 + (num(j_23034->v) * 2.0)); }))); t43029->put(NM(135), Value(({ Value t43037 = ({ const Value t43034 = get(o_23032, NM(135), SITE(27455)); truthy(t43034) ? t43034 : Value(1.0); }); (num(t43037) * (({ Value t43036 = f2610(Value(9.0), q2_23027, j_23034); less(t43036, ({ const Value t43035 = get(o_23032, NM(834), SITE(27456)); !t43035.none() ? t43035 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2610(Value(10.0), q2_23027, j_23034)))))); }))); copyInto(t43029, ({ const Value t43043 = ({ Value t43039; t43039 = ({ const Value t43040 = o_23032; const Value t43041 = get(t43040, NM(964), SITE(27457)); if (t43041.none()) goto L43038; ({ const Value t43042[] = {j_23034->v, r_23035}; call(t43041, t43040, t43042, uint32_t(2)); }); }); L43038: t43039; }); truthy(t43043) ? t43043 : Value(object()); })); Value{t43029}; })}; invoke(t43027, NM(946), SITE(27458), t43028, uint32_t(4)); }); });
}
} }
return undefined;
}
// name 71616
Value f2628(double y_23150, double h4_23151, Value on13_23152, Value P14_23134, Value word3_23142, double W8_23145, Value K_23133, Value lit6_23139) { Globals& G = *now_; 
return ({ const Value t43322 = P14_23134; ({ const Value t43323[] = {word3_23142, Value((W8_23145 / 2.0)), Value(y_23150), Value(Jmin(h4_23151, (((W8_23145 * 0.86) / num(lengthOf(word3_23142, SITE(27613)))) * 1.75))), ({ const Value t43324 = K_23133; ({ const Value t43325[] = {(f2627(on13_23152) ? ({ const Value t43326 = K_23133; ({ const Value t43327[] = {G.WHITE10_2149, G.WARM10_2150, Value((0.2 * num(lit6_23139)))}; invoke(t43326, NM(234), SITE(27614), t43327, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43328 = get(get(K_23133, NM(171), SITE(27615)), NM(263), SITE(27616)); Jmax(num(t43328), (0.6 * num(lit6_23139))); }))))}; invoke(t43324, NM(233), SITE(27617), t43325, uint32_t(2)); }); })}; invoke(t43322, NM(37), SITE(27618), t43323, uint32_t(5)); }); });
}
// function 71655
Value w2632(const Call& c) { (void)c;   const double W8_23145 = num(c.fn->held_()[0]);  Value __23166 = c[0]; Value e_23167 = c[1]; 
return listed({listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(3.3)}), listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(4.2)})});
}
// function 71733
Value w2646(const Call& c) { (void)c;   const Value c2_23210 = c.fn->held_()[0];  const Value t43522 = listOf(c[0]); Value x_23246 = element(t43522, 0.0); Value y_23247 = element(t43522, 1.0); Value e_23248 = c[1]; 
return ({ const Value t43523 = c2_23210; const Value t43524 = element(t43523, (truthy(e_23248) ? TX(102) : TX(103))); ({ const Value t43525[] = {x_23246, y_23247}; call(t43524, t43523, t43525, uint32_t(2)); }); });
}
// G16 71851
double f2657(double n3_23366, double a2_23367, Value world_23342) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43798[] = {get(world_23342, NM(106), SITE(27917)), Value((1821.0 + n3_23366)), Value((a2_23367 * 1.7))}; call(G.noise_227, undefined, t43798, uint32_t(3)); })));
}
// function 72715
Value w2694(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23680 = c[0]; Value e_23681 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + (truthy(Jmod(num(e_23681), 2.0)) ? 1.9 : 1.6)))})});
}
// karst 73276
Value f2719(Value K_23832, Value n3_23833, Value z_23834, Value i0_23835, Value N8_23836, Value x02_23837, Value dx_23838, Value SP_23839, Value Y_23840, bool isles2_23841, Value stacks2_23842) { Globals& G = *now_; 
const Value t44634 = listOf((truthy(stacks2_23842) ? element(G.STACKS_2274, z_23834) : element(G.KARST_2272, z_23834))); Value G16_23843 = element(t44634, 0.0); Value p_23844 = element(t44634, 1.0); Value lo_23845 = element(t44634, 2.0); Value hi_23846 = element(t44634, 3.0); Value sd_23847 = get(get(K_23832, NM(119), SITE(28469)), NM(106), SITE(28470)); double m3_23848 = ({ Value t44635 = get(K_23832, NM(181), SITE(28471)); (num(t44635) / num(add(z_23834, get(K_23832, NM(285), SITE(28472))))); }); Value sun_23849 = ({ const Value t44636[] = {K_23832}; call(G.sunSide2_2245, undefined, t44636, uint32_t(1)); }); Value l_23850 = Value(array());
{ Box* i_23851 = box(Value((std::floor(((num(i0_23835) * num(dx_23838)) / num(G16_23843))) - 1.0)));
for (bool t44637 = false;; t44637 = true) { if (t44637) { i_23851 = box(i_23851->v); (i_23851->v = Value((num(i_23851->v) + 1.0)));
 } if (!({ Value t44638 = i_23851->v; less(t44638, Value((std::ceil(((num(add(i0_23835, N8_23836)) * num(dx_23838)) / num(G16_23843))) + 1.0)), 2); })) break;
{
Value r_23852 = Value(function(w2720, "r", 1, {sd_23847, n3_23833, Value(reinterpret_cast<uint64_t>(i_23851), 0)}, 2)); double X_23853 = (num(({ Value t44639 = add(i_23851->v, Value(0.1)); add(t44639, Value((0.8 * num(f2720(Value(1.0), sd_23847, n3_23833, i_23851))))); })) * num(G16_23843)); Value a2_23854 = ({ const Value t44640 = get(K_23832, NM(119), SITE(28473)); ({ const Value t44641[] = {Value(X_23853), Value(function(w2721, "", 1, {stacks2_23842, Value(isles2_23841)}, 2))}; invoke(t44640, NM(302), SITE(28474), t44641, uint32_t(2)); }); });
if (((less(f2720(Value(0.0), sd_23847, n3_23833, i_23851), p_23844, 1) || less(a2_23854, Value((truthy(stacks2_23842) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23842) ? less(({ const Value t44642[] = {sd_23847, Value(1911.0), add(Value((X_23853 / 2100.0)), z_23834)}; call(G.noise_227, undefined, t44642, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44643[] = {sd_23847, Value(X_23853), (isles2_23841 ? Value(0.62) : a2_23854)}; call(G.towering_2273, undefined, t44643, uint32_t(3)); }))))) {
continue;
}
double h4_23855 = ((num(({ const Value t44644[] = {lo_23845, hi_23846, Value(Jpow(num(f2720(Value(3.0), sd_23847, n3_23833, i_23851)), 1.5))}; call(G.mix3_223, undefined, t44644, uint32_t(3)); })) * m3_23848) * (isles2_23841 ? 0.8 : 1.0)); Value x_23856 = ({ const Value t44645 = K_23832; ({ const Value t44646[] = {Value(X_23853), z_23834}; invoke(t44645, NM(296), SITE(28475), t44646, uint32_t(2)); }); }); Value y_23857 = (isles2_23841 ? add(({ const Value t44647 = K_23832; ({ const Value t44648[] = {Value(0.0), z_23834}; invoke(t44647, NM(297), SITE(28476), t44648, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23840, ({ const Value t44649[] = {Value(Jround(((num(x_23856) - num(x02_23837)) / num(SP_23839)))), Value(0.0), Value((num(N8_23836) - 1.0))}; call(G.clamp4_222, undefined, t44649, uint32_t(3)); })), Value(1.6)));
if ((less(x_23856, Value((num(get(get(K_23832, NM(82), SITE(28477)), NM(7), SITE(28478))) - (h4_23855 * 1.5))), 0) || less(x_23856, add(get(K_23832, NM(300), SITE(28479)), Value((h4_23855 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44650 = l_23850; ({ const Value t44651[] = {listed({x_23856, y_23857, Value(h4_23855), i_23851->v, r_23852})}; invoke(t44650, NM(2), SITE(28480), t44651, uint32_t(1)); }); });
if (less(f2720(Value(6.0), sd_23847, n3_23833, i_23851), Value(0.5), 0)) {
(void)({ const Value t44652 = l_23850; ({ const Value t44653[] = {listed({add(x_23856, Value(({ double t44654 = (h4_23855 * (less(f2720(Value(7.0), sd_23847, n3_23833, i_23851), Value(0.5), 0) ? (-1.0) : 1.0)); (t44654 * (0.5 + (0.3 * num(f2720(Value(8.0), sd_23847, n3_23833, i_23851))))); }))), y_23857, Value((h4_23855 * (0.42 + (0.3 * num(f2720(Value(9.0), sd_23847, n3_23833, i_23851)))))), add(i_23851->v, Value(5000.0)), r_23852})}; invoke(t44652, NM(2), SITE(28481), t44653, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44655 = l_23850; ({ const Value t44656[] = {Value(function(w2722, "", 2, {}, 2))}; invoke(t44655, NM(67), SITE(28482), t44656, uint32_t(1)); }); });
for (Walk t44657(l_23850); t44657.next();) { const Value t44658 = listOf(t44657.now()); Value x_23862 = element(t44658, 0.0); Value y_23863 = element(t44658, 1.0); Value h4_23864 = element(t44658, 2.0); Value i_23865 = element(t44658, 3.0); Value r_23866 = element(t44658, 4.0);
{
(void)({ double t44661 = (num(h4_23864) * num(({ const Value t44659[] = {Value(0.55), Value(1.25), ({ const Value t44660[] = {i_23865, Value(4.0)}; call(G.hash_226, undefined, t44660, uint32_t(2)); })}; call(G.mix3_223, undefined, t44659, uint32_t(3)); }))); f2713(K_23832, x_23862, y_23863, t44661, h4_23864, made(SHAPE(443), {add(Value((num(i_23865) * 31.0)), n3_23833), z_23834, sun_23849, Value(isles2_23841)})); });
if (isles2_23841) {
{
(void)({ Value t44667 = get(K_23832, NM(128), SITE(28489)); ({ const Value t44666 = ({ const Value t44662 = K_23832; ({ const Value t44663[] = {({ const Value t44664 = K_23832; ({ const Value t44665[] = {get(get(K_23832, NM(171), SITE(28483)), NM(48), SITE(28484)), G.WHITE12_2231, Value((0.5 * num(get(get(K_23832, NM(171), SITE(28485)), NM(263), SITE(28486)))))}; invoke(t44664, NM(234), SITE(28487), t44665, uint32_t(3)); }); }), Value(0.35)}; invoke(t44662, NM(233), SITE(28488), t44663, uint32_t(2)); }); }); set(t44667, NM(25), t44666, SITE(28490)); t44666; }); });
(void)({ const Value t44668 = get(K_23832, NM(128), SITE(28491)); ({ const Value t44669[] = {Value((num(x_23862) - (num(h4_23864) * 0.5))), y_23863, h4_23864, Value(0.9)}; invoke(t44668, NM(44), SITE(28492), t44669, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// bad 73636
Value f2763(Value X_24191, Value world_24171) { 
return ({ const Value t45424 = world_24171; ({ const Value t45425[] = {X_24191, Value(function(w2764, "", 1, {}, 2))}; invoke(t45424, NM(302), SITE(28954), t45425, uint32_t(2)); }); });
}
// function 77568
Value w2865(const Call& c) { (void)c;   const Value X_25206 = c.fn->held_()[0];  Value q2_25215 = c[0]; 
return Value(((equal(get(q2_25215, NM(56), SITE(30127)), TX(52)) && less(X_25206, get(q2_25215, NM(77), SITE(30128)), 1)) && less(X_25206, get(q2_25215, NM(75), SITE(30129)), 0)));
}
// function 84134
Value w2967(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]);  const Value t49642 = listOf(c[0]); Value x_26197 = element(t49642, 0.0); Value y_26198 = element(t49642, 1.0); 
return listed({Value(Jmin(num(x_26197), (a2_26191 + b_26192))), y_26198});
}
// airLevel 87206
Value f2999(Value w_26481, Value s2_26482, Value still12_26483) { Globals& G = *now_; 
Value q2_26484 = ({ const Value t50429[] = {w_26481, s2_26482}; call(G.lockAt_2648, undefined, t50429, uint32_t(2)); });
if (!truthy(q2_26484)) {
return Value((truthy(still12_26483) ? (truthy(({ const Value t50430[] = {w_26481, s2_26482}; call(still12_26483, undefined, t50430, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26485 = ({ const Value t50431[] = {w_26481, q2_26484}; call(G.lockState_2656, undefined, t50431, uint32_t(2)); }); const Value t50433 = listOf(({ const Value t50432[] = {q2_26484}; call(G.ends3_2651, undefined, t50432, uint32_t(1)); })); Value lo_26486 = element(t50433, 0.0); Value hi_26487 = element(t50433, 1.0); Value i_26489 = ({ const Value t50434[] = {q2_26484, s2_26482}; call(G.roomAt_2652, undefined, t50434, uint32_t(2)); });
Value p_26490 = f3000(i_26489, lo_26486, q2_26484, hi_26487, S37_26485);
{ double k_26492 = 0.0;
for (; ({ double t50436 = k_26492; less(Value(t50436), lengthOf(get(q2_26484, NM(1585), SITE(31636)), SITE(31637)), 0); }); (k_26492 = (k_26492 + 1.0))) {
{
double d_26493 = (num(s2_26482) - num(({ Value t50437 = get(q2_26484, NM(1585), SITE(31638)); element(t50437, k_26492); })));
if (((std::fabs(d_26493) < 5.0) && less(({ Value t50438 = get(S37_26485, NM(112), SITE(31639)); element(t50438, k_26492); }), Value(0.0), 1))) {
(void)(p_26490 = ({ const Value t50439[] = {p_26490, ({ const Value t50440[] = {f3000(Value((k_26492 - 1.0)), lo_26486, q2_26484, hi_26487, S37_26485), f3000(Value(k_26492), lo_26486, q2_26484, hi_26487, S37_26485), ({ const Value t50441[] = {Value((0.5 + (d_26493 / 10.0)))}; call(G.clamp4_222, undefined, t50441, uint32_t(1)); })}; call(G.mix3_223, undefined, t50440, uint32_t(3)); }), ({ Value t50442 = get(S37_26485, NM(112), SITE(31640)); element(t50442, k_26492); })}; call(G.mix3_223, undefined, t50439, uint32_t(3)); }));
}
}
} }
return p_26490;
}
// yc 95152
Value f3444(double a2_29706, double T4_29700) { Globals& G = *now_; 
double q2_29707 = std::fabs(a2_29706);
return ((q2_29707 < T4_29700) ? Value((58.0 + (66.0 * Jpow((q2_29707 / T4_29700), 2.0)))) : ({ const Value t57633[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29707 - T4_29700) / 114.0), 0.8))}; call(G.mix3_223, undefined, t57633, uint32_t(3)); }));
}
// function 95298
Value w3457(const Call& c) { (void)c;     Value v_29810 = c[0]; 
return Value((num(v_29810) * 0.72));
}
// belltower 96625
Value f3586(Value K_30660, Value P14_30661, double x_30662, Value s2_30663) { Globals& G = *now_; 
Value f3_30664 = ({ const Value t60231[] = {K_30660}; call(G.near6_2238, undefined, t60231, uint32_t(1)); }); Value wood4_30665 = ({ const Value t60232[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30664, undefined, t60232, uint32_t(1)); });
(void)({ const Value t60233 = P14_30661; ({ const Value t60234[] = {Value((x_30662 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60235[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30664, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(82), SITE(37345), t60234, uint32_t(5)); }); });
(void)({ const Value t60236 = P14_30661; ({ const Value t60237[] = {listed({listed({listed({Value((x_30662 - 2.2)), Value(0.8)}), listed({Value((x_30662 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 + 2.2)), Value(0.8)}), listed({Value((x_30662 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30662 - 2.0)), Value(3.6)}), listed({Value((x_30662 + 2.0)), Value(3.6)})})}), wood4_30665, Value(Jmax(1.4, (0.3 * num(get(P14_30661, NM(235), SITE(37346))))))}; invoke(t60236, NM(246), SITE(37347), t60237, uint32_t(3)); }); });
(void)({ const Value t60238 = P14_30661; ({ const Value t60239[] = {listed({listed({Value((x_30662 - 0.75)), Value(1.7)}), listed({Value((x_30662 - 0.7)), Value(3.0), Value((x_30662 - 0.4)), Value(3.4)}), listed({Value(x_30662), Value(3.6), Value((x_30662 + 0.4)), Value(3.4)}), listed({Value((x_30662 + 0.7)), Value(3.0), Value((x_30662 + 0.75)), Value(1.7)})}), ({ const Value t60240[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30664, undefined, t60240, uint32_t(1)); })}; invoke(t60238, NM(481), SITE(37348), t60239, uint32_t(2)); }); });
double u_30666 = Jmod(num(({ double t60242 = (num(get(K_30660, NM(123), SITE(37349))) / 24.0); add(Value(t60242), ({ const Value t60241[] = {s2_30663, Value(3.0)}; call(G.hash_226, undefined, t60241, uint32_t(2)); })); })), 1.0); double sw_30667 = ((u_30666 < 0.05) ? (std::sin(((u_30666 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60243 = P14_30661; ({ const Value t60244[] = {listed({listed({listed({Value(((x_30662 - 2.6) + sw_30667)), Value(2.2)}), listed({Value(((x_30662 - 1.2) + sw_30667)), Value(2.2)})})}), ({ const Value t60245[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30664, undefined, t60245, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30661, NM(235), SITE(37350))))))}; invoke(t60243, NM(246), SITE(37351), t60244, uint32_t(3)); }); });
(void)({ const Value t60246[] = {K_30660, P14_30661, Value(x_30662), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60247[] = {({ Value t60249 = G.TILE5_3060; element(t60249, ({ const Value t60248[] = {s2_30663, Value(3.0)}; call(G.mod2_3019, undefined, t60248, uint32_t(2)); })); })}; call(f3_30664, undefined, t60247, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2974, undefined, t60246, uint32_t(8)); });
return undefined;
}
// h4 101007
Value f3675(double q2_31417, Value w_31408, double k_31413, Value n3_31409) { Globals& G = *now_; 
return ({ const Value t62042[] = {get(w_31408, NM(106), SITE(38234)), Value((1400.0 + q2_31417)), Value(k_31413), n3_31409}; call(G.hash_226, undefined, t62042, uint32_t(4)); });
}
// function 101997
Value w3744(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31977 = c.fn->held_()[0]; const double m3_31972 = num(c.fn->held_()[1]);  Value h4_31980 = c[0]; 
return Value((equal(get(h4_31980, NM(84), SITE(38850)), e_31977) && ({ double t63296 = std::fabs((num(get(h4_31980, NM(83), SITE(38851))) - m3_31972)); less(Value(t63296), get(({ const Value t63295[] = {h4_31980}; call(G.niche_300, undefined, t63295, uint32_t(1)); }), NM(345), SITE(38852)), 0); })));
}
// function 102156
Value w3759(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32124 = c.fn->held_()[0]; const Value s2_32123 = c.fn->held_()[1];  Value h4_32125 = c[0]; 
return Value((equal(get(h4_32125, NM(84), SITE(38862)), e_32124) && ({ double t63315 = std::fabs((num(get(h4_32125, NM(83), SITE(38863))) - num(s2_32123))); less(Value(t63315), add(get(({ const Value t63314[] = {h4_32125}; call(G.niche_300, undefined, t63314, uint32_t(1)); }), NM(345), SITE(38864)), Value(0.2)), 0); })));
}
// function 107436
Value w3955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33561 = c.fn->held_()[0]; const Value b_33562 = c.fn->held_()[1]; const Value c2_33563 = c.fn->held_()[2];  Value q2_33565 = c[0]; 
return ({ const bool t65711 = ((!equal(q2_33565, a2_33561) && !equal(q2_33565, b_33562)) && !equal(q2_33565, c2_33563)); !t65711 ? Value(t65711) : ({ const Value t65710[] = {listed({a2_33561, b_33562, c2_33563}), element(q2_33565, 0.0), element(q2_33565, 1.0)}; call(G.inside8_3408, undefined, t65710, uint32_t(3)); }); });
}
// wall4 107716
Value f4015(Value q2_33864, Value x_33865, Value sx_33866, Value side7_33603, Value mute_33818, Box* blind_33822, Box* D9_33601, Box* ex_33595, Box* eb_33596, bool tall2_33813, Box* B12_33600, Value s2_33588, Value U2_33578, Value c0_33572, Value c1_33573, Box* win3_33814, Box* nc_33817, Box* y02_33815, Box* dy_33816, Value V3_33570, Box* at14_33594, Value tone3_33569, Value card3_33567, double W8_33576, double T4_33577) { Globals& G = *now_; 
Value n3_33867 = f3991(sx_33866, 0.0, 0.0, ex_33595, eb_33596); Value col2_33868 = side7_33603;
if (truthy(lengthOf(mute_33818, SITE(40784)))) {
{
Value rest5_33869 = q2_33864;
for (Walk t66138(mute_33818); t66138.next();) { const Value t66139 = listOf(t66138.now()); Value a2_33870 = element(t66139, 0.0); Value b_33871 = element(t66139, 1.0);
{
if (!truthy(rest5_33869)) {
return undefined;
}
Value low9_33872 = f4014(rest5_33869, a2_33870, (-1.0)); Value mid5_33873 = f4014(rest5_33869, a2_33870, 1.0); Value high4_33874 = ({ const Value t66140 = mid5_33873; !truthy(t66140) ? t66140 : f4014(mid5_33873, b_33871, 1.0); }); Value bare6_33875 = ({ const Value t66141 = mid5_33873; !truthy(t66141) ? t66141 : f4014(mid5_33873, b_33871, (-1.0)); });
if (truthy(low9_33872)) {
(void)f4016(low9_33872, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(bare6_33875)) {
(void)f3994(bare6_33875, G.PLAIN4_3431, col2_33868, n3_33867, undefined, undefined, V3_33570, at14_33594);
}
(void)(rest5_33869 = high4_33874);
}
}
if (truthy(rest5_33869)) {
(void)f4016(rest5_33869, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
}
} else {
(void)f4016(q2_33864, x_33865, sx_33866, n3_33867, col2_33868, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, D9_33601, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, card3_33567, W8_33576, T4_33577);
}
if (truthy(({ const Value t66145 = blind_33822->v; !truthy(t66145) ? t66145 : Value(({ Value t66144 = ({ const Value t66142[] = {Value(({ Value t66143 = element(element(q2_33864, 1.0), 2.0); (num(t66143) - num(element(element(q2_33864, 0.0), 2.0))); }))}; call(G.abs10_3404, undefined, t66142, uint32_t(1)); }); less(t66144, Value((num(D9_33601->v) - 0.1)), 1); })); }))) {
(void)f4021(x_33865, sx_33866, n3_33867, side7_33603, s2_33588, B12_33600, D9_33601, tone3_33569, V3_33570, at14_33594);
}
return undefined;
}
Value w4015(const Call& c) { (void)c; const Value side7_33603 = c.fn->held_()[0]; const Value mute_33818 = c.fn->held_()[1]; Box* blind_33822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_33813 = truthy(c.fn->held_()[6]); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_33588 = c.fn->held_()[8]; const Value U2_33578 = c.fn->held_()[9]; const Value c0_33572 = c.fn->held_()[10]; const Value c1_33573 = c.fn->held_()[11]; Box* win3_33814 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_33817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_33815 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_33816 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V3_33570 = c.fn->held_()[16]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_33569 = c.fn->held_()[18]; const Value card3_33567 = c.fn->held_()[19]; const double W8_33576 = num(c.fn->held_()[20]); const double T4_33577 = num(c.fn->held_()[21]); return Value(f4015(c[0], c[1], c[2], side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577)); }
// Y 109073
double f4146(Value y_34681, Value d_34682, Value V3_34661) { 
return ({ double t67473 = ({ Value t67471 = get(V3_34661, NM(8), SITE(41833)); (num(t67471) - ({ Value t67470 = get(V3_34661, NM(645), SITE(41834)); (num(t67470) * (1.0 - f4145(d_34682))); })); }); (t67473 - ({ double t67472 = (num(y_34681) * num(get(V3_34661, NM(235), SITE(41835)))); (t67472 * f4145(d_34682)); })); });
}
// sky 109366
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34741 = c.fn->held_()[0]; const Value a0_34746 = c.fn->held_()[1];  Value t_34752 = c[0]; 
return ({ const Value t67646[] = {({ const Value t67647 = w_34741; ({ const Value t67648[] = {t_34752}; invoke(t67647, NM(321), SITE(41966), t67648, uint32_t(1)); }); }), Value((num(a0_34746) - (M_PI / 2.0)))}; call(G.swing_1679, undefined, t67646, uint32_t(2)); });
}
// o 109482
Value f4174(Value d_34813, Value s2_34806) { Globals& G = *now_; 
return (less(s2_34806, Value(0.0), 0) ? Value(((G.EL2_3504 - 0.15) - num(d_34813))) : add(Value((G.ER2_3505 + 0.15)), d_34813));
}
// lines 109983
Value f4245(Value sc_35273, Value L3_35274, Value at14_35275, Value out10_35276) { Globals& G = *now_; 
Value w_35277 = get(sc_35273, NM(4), SITE(42523)); Value land_35278 = get(sc_35273, NM(78), SITE(42524)); Value V3_35279 = Value(array()); Value S03_35280 = get(out10_35276, NM(77), SITE(42525)); Value S110_35281 = add(S03_35280, get(out10_35276, NM(58), SITE(42526)));
if (truthy(({ const Value t68638 = get(land_35278, NM(848), SITE(42527)); truthy(t68638) ? t68638 : get(get(w_35277, NM(78), SITE(42528)), NM(848), SITE(42529)); }))) {
return undefined;
}
for (Walk t68639(listed({Value(true), Value(false)})); t68639.next();) { Value pole2_35282 = t68639.now();
{
double gap3_35283 = (truthy(pole2_35282) ? 46.0 : 300.0); double z_35284 = (truthy(pole2_35282) ? 59.0 : 150.0);
{ double i_35293 = (std::floor((num(S03_35280) / gap3_35283)) - 1.0);
for (; less(Value((i_35293 * gap3_35283)), S110_35281, 0); (i_35293 = (i_35293 + 1.0))) {
{
Value a2_35294 = f4246(i_35293, w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if (((!truthy(a2_35294) || less(get(a2_35294, NM(83), SITE(42530)), S03_35280, 0)) || less(get(a2_35294, NM(83), SITE(42531)), S110_35281, 3))) {
continue;
}
Value b_35295 = f4246((i_35293 + 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276);
if ((!truthy(b_35295) && !truthy(f4246((i_35293 - 1.0), w_35277, gap3_35283, pole2_35282, sc_35273, land_35278, z_35284, out10_35276)))) {
continue;
}
Value P14_35296 = ({ Obj* t68641 = object(2); copyInto(t68641, get(a2_35294, NM(221), SITE(42532))); t68641->put(NM(200), get(a2_35294, NM(182), SITE(42533))); Value{t68641}; });
if (truthy(pole2_35282)) {
{
Value col_35297 = ({ const Value t68642 = sc_35273; ({ const Value t68643[] = {G.WOOD5_3533, Value(0.3)}; invoke(t68642, NM(281), SITE(42534), t68643, uint32_t(2)); }); }); double T4_35298 = 8.5;
(void)({ const Value t68644 = sc_35273; ({ const Value t68645[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42535)), Value(0.26), Value(T4_35298), Value(0.26), col_35297}; invoke(t68644, NM(882), SITE(42536), t68645, uint32_t(8)); }); });
(void)({ const Value t68646 = sc_35273; ({ const Value t68647[] = {L3_35274, P14_35296, at14_35275, get(a2_35294, NM(112), SITE(42537)), Value(1.9), Value(0.12), Value(0.12), col_35297, Value((T4_35298 * 0.93))}; invoke(t68646, NM(882), SITE(42538), t68647, uint32_t(9)); }); });
if (truthy(b_35295)) {
for (Walk t68648(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t68648.next();) { const Value t68649 = listOf(t68648.now()); Value v_35299 = element(t68649, 0.0); Value y_35300 = element(t68649, 1.0);
(void)({ Value t68654 = ({ const Value t68650[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42539)), add(get(a2_35294, NM(112), SITE(42540)), v_35299), ({ Value t68651 = get(a2_35294, NM(182), SITE(42541)); add(t68651, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68650, uint32_t(5)); }); f4242(V3_35279, t68654, ({ const Value t68652[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42542)), add(get(b_35295, NM(112), SITE(42543)), v_35299), ({ Value t68653 = get(b_35295, NM(182), SITE(42544)); add(t68653, Value((T4_35298 * num(y_35300)))); })}; call(G.place5_3540, undefined, t68652, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_35301 = (num(get(a2_35294, NM(182), SITE(42545))) - 1.0); Value e_35302 = listed({({ Value t68657 = get(P14_35296, NM(7), SITE(42546)); add(t68657, Value(({ Value t68656 = get(P14_35296, NM(128), SITE(42547)); (num(t68656) * num(({ const Value t68655[] = {get(a2_35294, NM(221), SITE(42548)), get(a2_35294, NM(112), SITE(42549))}; call(G.bow2_3193, undefined, t68655, uint32_t(2)); }))); }))); }), Value((f3_35301 - num(get(out10_35276, NM(8), SITE(42550))))), ({ Value t68660 = get(P14_35296, NM(108), SITE(42551)); add(t68660, Value(({ Value t68659 = get(P14_35296, NM(115), SITE(42552)); (num(t68659) * num(({ const Value t68658[] = {get(a2_35294, NM(221), SITE(42553)), get(a2_35294, NM(112), SITE(42554))}; call(G.bow2_3193, undefined, t68658, uint32_t(2)); }))); }))); })}); double T4_35303 = 46.0;
for (Walk t68661(listed({listed({get(P14_35296, NM(128), SITE(42555)), get(P14_35296, NM(115), SITE(42556))}), listed({get(P14_35296, NM(115), SITE(42557)), Value((-num(get(P14_35296, NM(128), SITE(42558)))))})})); t68661.next();) { const Value t68662 = listOf(t68661.now()); Value dx_35304 = element(t68662, 0.0); Value dz_35305 = element(t68662, 1.0);
{
double r_35306 = 8.6;
(void)({ const Value t68663[] = {V3_35279, f4247((-1.0), 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, 0.0, e_35302, dx_35304, r_35306, dz_35305), f4247(1.0, T4_35303, e_35302, dx_35304, r_35306, dz_35305), f4247((-1.0), T4_35303, e_35302, dx_35304, r_35306, dz_35305), element(G.PYLON_3537, 0.0), Value(0.0), element(G.PYLON_3537, 1.0), Value(1.0)}; call(G.quad_3539, undefined, t68663, uint32_t(9)); });
}
}
if (truthy(b_35295)) {
for (Walk t68664(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t68664.next();) { const Value t68665 = listOf(t68664.now()); Value v_35310 = element(t68665, 0.0); Value y_35311 = element(t68665, 1.0);
(void)({ Value t68668 = ({ const Value t68666[] = {sc_35273, out10_35276, get(a2_35294, NM(83), SITE(42559)), add(get(a2_35294, NM(112), SITE(42560)), v_35310), add(get(a2_35294, NM(182), SITE(42561)), y_35311)}; call(G.place5_3540, undefined, t68666, uint32_t(5)); }); f4242(V3_35279, t68668, ({ const Value t68667[] = {sc_35273, out10_35276, get(b_35295, NM(83), SITE(42562)), add(get(b_35295, NM(112), SITE(42563)), v_35310), add(get(b_35295, NM(182), SITE(42564)), y_35311)}; call(G.place5_3540, undefined, t68667, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t68669[] = {sc_35273, out10_35276, V3_35279}; call(G.hang_3538, undefined, t68669, uint32_t(3)); });
return undefined;
}
// wetland 110266
Value f4289(Value sc_35568, Value L3_35569, Value P14_35570, Value at14_35571, Value out10_35572, Value fine_35573, Value free4_35574) { Globals& G = *now_; 
Value w_35575 = get(sc_35568, NM(4), SITE(42787)); Value sd_35576 = get(w_35575, NM(106), SITE(42788)); Value S03_35577 = get(out10_35572, NM(77), SITE(42789)); Value S110_35578 = add(S03_35577, get(out10_35572, NM(58), SITE(42790)));

for (Keys t69022(G.STRIP3_3557); t69022.next();) { Value k_35625 = t69022.now();
if (f4297(k_35625, S03_35577, S110_35578, w_35575)) {
{
const Value t69023 = listOf(element(G.STRIP3_3557, k_35625)); Value z0_35626 = element(t69023, 0.0); Value z1_35627 = element(t69023, 1.0); Value near13_35628 = element(t69023, 2.0); Value far7_35629 = element(t69023, 3.0);
{ double i_35635 = 0.0;
for (; ({ double t69025 = (i_35635 + 1.0); less(Value(t69025), lengthOf(P14_35570, SITE(42791)), 0); }); (i_35635 = (i_35635 + 1.0))) {
{
Value a2_35636 = element(P14_35570, i_35635); Value b_35637 = element(P14_35570, (i_35635 + 1.0));
if (truthy(({ const Value t69027 = ({ const bool t69026 = (less(f4295(get(a2_35636, NM(77), SITE(42792)), k_35625, w_35575), Value(0.6), 0) || less(f4295(get(b_35637, NM(77), SITE(42793)), k_35625, w_35575), Value(0.6), 0)); t69026 ? Value(t69026) : get(a2_35636, NM(1781), SITE(42794)); }); truthy(t69027) ? t69027 : get(b_35637, NM(1781), SITE(42795)); }))) {
continue;
}
Value m3_35638 = ({ const Value t69028[] = {z0_35626, z1_35627, Value(0.55)}; call(G.mix3_223, undefined, t69028, uint32_t(3)); }); Value mid5_35640 = ({ const Value t69029 = near13_35628; ({ const Value t69030[] = {Value(function(w4303, "", 2, {far7_35629}, 2))}; invoke(t69029, NM(16), SITE(42796), t69030, uint32_t(1)); }); });
(void)({ const Value t69031 = L3_35569; ({ const Value t69032[] = {f4302(a2_35636, z0_35626, at14_35571, sc_35568), f4302(b_35637, z0_35626, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(a2_35636, m3_35638, at14_35571, sc_35568), near13_35628, Value(1.0), f4301(a2_35636, z0_35626, S03_35577), f4301(b_35637, z0_35626, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(a2_35636, m3_35638, S03_35577), mid5_35640}; invoke(t69031, NM(1626), SITE(42797), t69032, uint32_t(11)); }); });
(void)({ const Value t69033 = L3_35569; ({ const Value t69034[] = {f4302(a2_35636, m3_35638, at14_35571, sc_35568), f4302(b_35637, m3_35638, at14_35571, sc_35568), f4302(b_35637, z1_35627, at14_35571, sc_35568), f4302(a2_35636, z1_35627, at14_35571, sc_35568), mid5_35640, Value(1.0), f4301(a2_35636, m3_35638, S03_35577), f4301(b_35637, m3_35638, S03_35577), f4301(b_35637, z1_35627, S03_35577), f4301(a2_35636, z1_35627, S03_35577), far7_35629}; invoke(t69033, NM(1626), SITE(42798), t69034, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35583 = ({ const Value t69035 = sc_35568; ({ const Value t69036[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69035, NM(281), SITE(42799), t69036, uint32_t(1)); }); });
if (truthy(fine_35573)) {
{
for (Keys t69037(G.POOLS2_3558); t69037.next();) { Value k_35674 = t69037.now();
if (f4297(k_35674, S03_35577, S110_35578, w_35575)) {
for (Walk t69038(listed({Value((-1.0)), Value(1.0)})); t69038.next();) { Value side7_35675 = t69038.now();
for (Keys t69039(element(G.POOLS2_3558, k_35674)); t69039.next();) { Value key7_35676 = t69039.now();
{
double z_35677 = num(key7_35676); Value G16_35678 = element(element(G.POOLS2_3558, k_35674), z_35677); Value n3_35679 = ({ const Value t69040[] = {Value(z_35677)}; call(G.rowOf2_3206, undefined, t69040, uint32_t(1)); }); bool swamp2_35680 = equal(k_35674, TX(2060));
{ double i_35681 = (std::floor((num(S03_35577) / num(G16_35678))) - 1.0);
for (; less(Value((i_35681 * num(G16_35678))), S110_35578, 0); (i_35681 = (i_35681 + 1.0))) {
{
double j_35682 = ({ double t69042 = i_35681; (t69042 + (less(side7_35675, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4308(0.0, sd_35576, swamp2_35680, n3_35679, j_35682), Value((swamp2_35680 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35684 = (num(({ double t69043 = i_35681; add(Value(t69043), f4308(1.0, sd_35576, swamp2_35680, n3_35679, j_35682)); })) * num(G16_35678));
if ((((less(Value(X_35684), S03_35577, 0) || less(Value(X_35684), S110_35578, 3)) || less(f4295(Value(X_35684), k_35674, w_35575), Value((swamp2_35680 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69044[] = {Value(X_35684), Value(30.0)}; call(free4_35574, undefined, t69044, uint32_t(2)); })))) {
continue;
}
double wide4_35685 = (num(G16_35678) * (swamp2_35680 ? (0.4 + (0.4 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.22 + (0.3 * num(f4308(2.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); double v_35686 = (z_35677 * (swamp2_35680 ? (0.97 - (0.14 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))) : (0.9 - (0.1 * num(f4308(3.0, sd_35576, swamp2_35680, n3_35679, j_35682)))))); Value s2_35687 = f4298(X_35684, Value(v_35686), side7_35675, sc_35568, out10_35572);
if ((({ double t69046 = std::fabs(num(({ const Value t69045[] = {get(s2_35687, NM(221), SITE(42800)), Value((num(side7_35675) * num(get(s2_35687, NM(112), SITE(42801)))))}; call(G.bow2_3193, undefined, t69045, uint32_t(2)); }))); (t69046 < (num(get(s2_35687, NM(112), SITE(42802))) * 0.7)); }) || less(get(s2_35687, NM(182), SITE(42803)), Value(1.5), 0))) {
continue;
}
(void)f4304(X_35684, v_35686, side7_35675, wide4_35685, Jmin((z_35677 * 0.085), (wide4_35685 * 0.7)), (swamp2_35680 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35583, L3_35569, sc_35568, out10_35572);
}
} }
}
}
}
}
}
}
}
if (f4297(TX(2046), S03_35577, S110_35578, w_35575)) {
for (Walk t69047(listed({Value((-1.0)), Value(1.0)})); t69047.next();) { Value side7_35689 = t69047.now();
for (Keys t69048(G.DOME2_3559); t69048.next();) { Value key7_35690 = t69048.now();
{
double z_35691 = num(key7_35690); Value G16_35692 = element(G.DOME2_3559, z_35691); Value n3_35693 = ({ const Value t69049[] = {Value(z_35691)}; call(G.rowOf2_3206, undefined, t69049, uint32_t(1)); });
{ double i_35694 = (std::floor((num(S03_35577) / num(G16_35692))) - 1.0);
for (; less(Value((i_35694 * num(G16_35692))), S110_35578, 0); (i_35694 = (i_35694 + 1.0))) {
{
double j_35695 = ({ double t69051 = i_35694; (t69051 + (less(side7_35689, Value(0.0), 1) ? G.OTHER2_3560 : 0.0)); });
if (less(f4309(0.0, sd_35576, n3_35693, j_35695), Value(0.52), 1)) {
continue;
}
double X_35697 = (num(({ double t69052 = i_35694; add(Value(t69052), f4309(1.0, sd_35576, n3_35693, j_35695)); })) * num(G16_35692));
if (((less(Value(X_35697), S03_35577, 0) || less(Value(X_35697), S110_35578, 3)) || less(f4295(Value(X_35697), TX(2046), w_35575), Value(0.5), 0))) {
continue;
}
Value s2_35698 = f4298(X_35697, Value(z_35691), side7_35689, sc_35568, out10_35572);
if (({ double t69054 = std::fabs(num(({ const Value t69053[] = {get(s2_35698, NM(221), SITE(42804)), Value((num(side7_35689) * num(get(s2_35698, NM(112), SITE(42805)))))}; call(G.bow2_3193, undefined, t69053, uint32_t(2)); }))); (t69054 < (num(get(s2_35698, NM(112), SITE(42806))) * 0.7)); })) {
continue;
}
(void)({ double t69055 = (num(G16_35692) * (0.16 + (0.26 * num(f4309(2.0, sd_35576, n3_35693, j_35695))))); double t69056 = ((z_35691 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4309(3.0, sd_35576, n3_35693, j_35695))))); f4290(X_35697, z_35691, side7_35689, t69055, t69056, add(Value((j_35695 * 7.0)), n3_35693), sc_35568, L3_35569, out10_35572); });
}
} }
}
}
}
}
if (truthy(({ const Value t69057 = fine_35573; !truthy(t69057) ? t69057 : Value(f4297(TX(2063), S03_35577, S110_35578, w_35575)); }))) {
for (Walk t69058(listed({Value((-1.0)), Value(1.0)})); t69058.next();) { Value side7_35700 = t69058.now();
for (Walk t69059(listed({Value(68.0), Value(150.0)})); t69059.next();) { Value z_35701 = t69059.now();
{
Value n3_35702 = ({ const Value t69060[] = {z_35701}; call(G.rowOf2_3206, undefined, t69060, uint32_t(1)); }); double D9_35703 = 5.0;
{ double X_35707 = (std::ceil((num(S03_35577) / D9_35703)) * D9_35703);
for (; less(Value(X_35707), S110_35578, 0); (void)(X_35707 = (X_35707 + D9_35703))) {
{
double q2_35708 = f4310(X_35707, side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575);
if (!truthy(q2_35708)) {
continue;
}
Value col_35709 = ({ const Value t69062 = sc_35568; ({ const Value t69063[] = {((q2_35708 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69062, NM(281), SITE(42807), t69063, uint32_t(2)); }); }); Value a2_35710 = f4298(X_35707, z_35701, side7_35700, sc_35568, out10_35572); Value post2_35711 = ({ Obj* t69064 = object(2); copyInto(t69064, get(a2_35710, NM(221), SITE(42808))); t69064->put(NM(200), get(a2_35710, NM(182), SITE(42809))); Value{t69064}; });
(void)({ const Value t69065 = sc_35568; ({ const Value t69066[] = {L3_35569, post2_35711, at14_35571, Value((num(side7_35700) * num(get(a2_35710, NM(112), SITE(42810))))), Value(0.16), Value(1.5), Value(0.16), col_35709}; invoke(t69065, NM(882), SITE(42811), t69066, uint32_t(8)); }); });
if (!(f4310((X_35707 + D9_35703), side7_35700, sd_35576, n3_35702, free4_35574, sc_35568, z_35701, w_35575) == q2_35708)) {
continue;
}
Value b_35712 = f4298((X_35707 + D9_35703), z_35701, side7_35700, sc_35568, out10_35572);
for (Walk t69067((less(z_35701, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69067.next();) { Value h4_35713 = t69067.now();
(void)({ const Value t69068 = L3_35569; ({ const Value t69069[] = {({ const Value t69070 = a2_35710; ({ const Value t69071[] = {Value((num(add(get(a2_35710, NM(182), SITE(42812)), h4_35713)) - 0.08))}; invoke(t69070, NM(216), SITE(42813), t69071, uint32_t(1)); }); }), ({ const Value t69072 = b_35712; ({ const Value t69073[] = {Value((num(add(get(b_35712, NM(182), SITE(42814)), h4_35713)) - 0.08))}; invoke(t69072, NM(216), SITE(42815), t69073, uint32_t(1)); }); }), ({ const Value t69074 = b_35712; ({ const Value t69075[] = {add(add(get(b_35712, NM(182), SITE(42816)), h4_35713), Value(0.08))}; invoke(t69074, NM(216), SITE(42817), t69075, uint32_t(1)); }); }), ({ const Value t69076 = a2_35710; ({ const Value t69077[] = {add(add(get(a2_35710, NM(182), SITE(42818)), h4_35713), Value(0.08))}; invoke(t69076, NM(216), SITE(42819), t69077, uint32_t(1)); }); }), ({ const Value t69078 = col_35709; ({ const Value t69079[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69078, NM(16), SITE(42820), t69079, uint32_t(1)); }); }), Value(3.0)}; invoke(t69068, NM(1626), SITE(42821), t69069, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// rear 112743
Value w4319(const Call& c) { (void)c;   const Value rear2_35730 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35752 = c[0]; 
return f4313(rear2_35730, y_35752, base10_35720, N8_35724);
}
// function 151444
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38741 = c[0]; 
return ({ const bool t74872 = ({ Value t74871 = get(element(G.KITS_92, k2_38741), NM(6), SITE(46296)); equal(t74871, get(c2_38734, NM(110), SITE(46297))); }); !t74872 ? Value(t74872) : element(f4861(s2_38733), k2_38741); });
}
// function 151310
Value w4906(const Call& c) { (void)c;   const Value c2_38936 = c.fn->held_()[0];  Value x_38938 = c[0]; 
return Value(!truthy(({ const Value t75452 = get(get(c2_38936, NM(449), SITE(46842)), NM(860), SITE(46843)); ({ const Value t75453[] = {get(x_38938, NM(49), SITE(46844))}; invoke(t75452, NM(277), SITE(46845), t75453, uint32_t(1)); }); })));
}
// ev 151435
Value f4916(Value n3_38952) { 
return glue({n3_38952, TX(2948), (less(n3_38952, Value(1.0), 1) ? TX(494) : TX(2))});
}
// joining 152471
Value f4932(Value w_39008, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { Globals& G = *now_; 
{ double k_39009 = 0.0;
for (; ({ double t75561 = k_39009; less(Value(t75561), lengthOf(SPARE_38990->v, SITE(46968)), 2); }); (k_39009 = (k_39009 + 1.0))) {
{
Value gone2_39010 = ({ const Value t75564 = ({ const Value t75562 = SPARE_38990->v; ({ const Value t75563[] = {Value(0.0), Value(k_39009)}; invoke(t75562, NM(211), SITE(46969), t75563, uint32_t(2)); }); }); ({ const Value t75565[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t75564, NM(472), SITE(46970), t75565, uint32_t(1)); }); }); Value plan8_39011 = Value(object());
Value at14_39012 = w_39008; double room8_39013 = 2.0; bool ok2_39014 = true;
for (Walk t75566(G.ORDER2_4585); t75566.next();) { Value id_39016 = t75566.now();
{
Value c2_39017 = element(G.SCENES_4584, id_39016);
if (truthy(({ const bool t75569 = less(get(c2_39017, NM(115), SITE(46971)), Value(17.0), 1); t75569 ? Value(t75569) : ({ const Value t75567 = gone2_39010; ({ const Value t75568[] = {id_39016}; invoke(t75567, NM(277), SITE(46972), t75568, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39016, TX(2977))) {
{
(void)({ const Value t75570 = get(plan8_39011, NM(1584), SITE(46973)); set(plan8_39011, NM(1993), t75570, SITE(46974)); t75570; });
continue;
}
}
if (truthy(({ const Value t75573 = ({ const Value t75571 = TELL_38989->v; ({ const Value t75572[] = {id_39016}; invoke(t75571, NM(277), SITE(46975), t75572, uint32_t(1)); }); }); !truthy(t75573) ? t75573 : Value(!equal(id_39016, element(TELL_38989->v, 0.0))); }))) {
{
(void)({ const Value t75574 = element(plan8_39011, element(TELL_38989->v, 0.0)); put(plan8_39011, id_39016, t75574); t75574; });
continue;
}
}
if (!truthy(room8_39013)) {
{
(at14_39012 = Value((num(at14_39012) + 1.0)));
(void)(room8_39013 = 2.0);
}
}
if (({ Value t75575 = get(c2_39017, NM(115), SITE(46976)); less(t75575, at14_39012, 1); })) {
{
(void)(at14_39012 = get(c2_39017, NM(115), SITE(46977)));
(void)(room8_39013 = 2.0);
}
}
(room8_39013 = (room8_39013 - 1.0));
(void)({ const Value t75576 = at14_39012; put(plan8_39011, id_39016, t75576); t75576; });
if (truthy(({ const bool t75579 = less(at14_39012, Value(17.0), 1); t75579 ? Value(t75579) : ({ const Value t75578 = element(FIXED_38991->v, id_39016); !truthy(t75578) ? t75578 : Value(({ Value t75577 = at14_39012; !equal(t75577, element(FIXED_38991->v, id_39016)); })); }); }))) {
(void)(ok2_39014 = false);
}
}
}
if ((ok2_39014 && !({ Value t75580 = get(plan8_39011, NM(1994), SITE(46978)); less(t75580, Value((num(get(plan8_39011, NM(1995), SITE(46979))) - 3.0)), 1); }))) {
return made(SHAPE(737), {plan8_39011, gone2_39010});
}
}
} }
return null;
}
// scene3 152520
Value f4959(Value s2_39099, Value id_39100, Box* ctx_38985, Value text2_38994, Box* n3_38984, Value D9_38983, Value run9_38986) { Globals& G = *now_; 
Value x_39101 = f4951(s2_39099, n3_38984, D9_38983); Value c2_39102 = element(G.SCENES_4584, id_39100); Value a2_39103 = ({ Value t75771; t75771 = ({ const Value t75772 = c2_39102; const Value t75773 = get(t75772, NM(517), SITE(47195)); if (t75773.none()) goto L75770; ({ const Value t75774[] = {x_39101}; call(t75773, t75772, t75774, uint32_t(1)); }); }); L75770: t75771; });
return ({ Obj* t75775 = object(4); copyInto(t75775, f4958(s2_39099, id_39100, ctx_38985, run9_38986, n3_38984, D9_38983)); t75775->put(NM(2010), ({ const Value t75781 = ({ Value t75777; t75777 = ({ const Value t75778 = c2_39102; const Value t75779 = get(t75778, NM(2010), SITE(47196)); if (t75779.none()) goto L75776; ({ const Value t75780[] = {x_39101}; call(t75779, t75778, t75780, uint32_t(1)); }); }); L75776: t75777; }); truthy(t75781) ? t75781 : Value(object()); })); t75775->put(NM(246), ({ const Value t75782 = c2_39102; ({ const Value t75783[] = {x_39101}; invoke(t75782, NM(246), SITE(47197), t75783, uint32_t(1)); }); })); t75775->put(NM(517), (truthy(a2_39103) ? made(SHAPE(742), {element(a2_39103, 0.0), ({ const Value t75784 = element(a2_39103, 1.0); ({ const Value t75785[] = {Value(function(w4960, "", 1, {}, 2))}; invoke(t75784, NM(16), SITE(47198), t75785, uint32_t(1)); }); })}) : null)); Value{t75775}; });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38994 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; const Value run9_38986 = c.fn->held_()[4]; return Value(f4959(c[0], c[1], ctx_38985, text2_38994, n3_38984, D9_38983, run9_38986)); }
// rnd4 152667
double f4969(Value s2_39125) { 
(void)({ const double t75818 = double(i32(num(add(get(s2_39125, NM(126), SITE(47230)), Value(1831565813.0)))) | i32(0.0)); set(s2_39125, NM(126), Value(t75818), SITE(47231)); t75818; });
double t_39126 = ({ double t75820 = ({ Value t75819 = get(s2_39125, NM(126), SITE(47232)); double(i32(num(t75819)) ^ i32(double(u32(num(get(s2_39125, NM(126), SITE(47233)))) >> (u32(15.0) & 31)))); }); Jimul(t75820, double(i32(1.0) | i32(num(get(s2_39125, NM(126), SITE(47234)))))); });
(void)(t_39126 = ({ double t75824 = ({ double t75823 = t_39126; (t75823 + ({ double t75822 = ({ double t75821 = t_39126; double(i32(t75821) ^ i32(double(u32(t_39126) >> (u32(7.0) & 31)))); }); Jimul(t75822, double(i32(61.0) | i32(t_39126))); })); }); double(i32(t75824) ^ i32(t_39126)); }));
return (double(u32(({ double t75825 = t_39126; double(i32(t75825) ^ i32(double(u32(t_39126) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 155613
Value w5193(const Call& c) { (void)c;     Value r_39925 = c[0]; 
return Value(!truthy(get(r_39925, NM(854), SITE(50271))));
}
// function 156655
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40178 = c[0]; 
(void)({ const Value t79588[] = {p2_40178, listed({listed({TX(3824), Value(0.295), Value(0.052), TX(3825)}), listed({TX(3826), Value(0.242), Value(0.052), TX(3825)}), listed({Value(toStr(({ const Value t79589 = get(s2_40132, NM(2048), SITE(50679)); !t79589.none() ? t79589 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3686)})}), made(SHAPE(840), {Value(0.62), Value(0.36), TX(3827), TX(3828)})}; call(G.plate2_1541, undefined, t79588, uint32_t(3)); });
(void)({ const Value t79590 = p2_40178; ({ const Value t79591[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3829)}; invoke(t79590, NM(221), SITE(50680), t79591, uint32_t(3)); }); });
return undefined;
}
// function 156698
Value w5271(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40199 = c[0]; 
(void)({ const Value t79648[] = {p2_40199, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3838), (truthy(get(s2_40132, NM(2176), SITE(50709))) ? TX(3853) : TX(3854))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3855), (truthy(get(s2_40132, NM(2176), SITE(50710))) ? TX(3854) : TX(3853))})})}; call(G.tins_1543, undefined, t79648, uint32_t(2)); });
return undefined;
}
// function 157158
Value w5300(const Call& c) { (void)c;     Value q2_40286 = c[0]; 
return Value((num(element(({ const Value t79844 = q2_40286; ({ const Value t79845[] = {TX(1)}; invoke(t79844, NM(20), SITE(50843), t79845, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 158074
Value w5388(const Call& c) { (void)c;   const Value p2_40624 = c.fn->held_()[0];  const Value t80587 = listOf(c[0]); Value n3_40625 = element(t80587, 0.0); Value z_40626 = element(t80587, 1.0); Value i_40627 = c[1]; 
double a2_40628 = (0.1 + (num(i_40627) * 0.2));
(void)({ const Value t80588 = p2_40624; ({ const Value t80589[] = {Value(a2_40628), Value(0.4), Value(function(w5389, "", 1, {}, 2)), Value(0.0), Value((num(z_40626) * 0.8))}; invoke(t80588, NM(431), SITE(51277), t80589, uint32_t(5)); }); });
(void)({ const Value t80590 = p2_40624; ({ const Value t80591[] = {Value((a2_40628 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3998), TX(3999), Value(0.005)}; invoke(t80590, NM(126), SITE(51278), t80591, uint32_t(7)); }); });
(void)({ const Value t80592 = p2_40624; ({ const Value t80593[] = {n3_40625, Value(a2_40628), Value(0.03), Value(0.034), TX(4000)}; invoke(t80592, NM(122), SITE(51279), t80593, uint32_t(5)); }); });
return undefined;
}
// function 158931
Value w5459(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40889 = c[0]; 
(void)({ const Value t81250 = p2_40889; ({ const Value t81251[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5014), ({ const Value t81252[] = {TX(4112)}; call(dim12_40819, undefined, t81252, uint32_t(1)); }), Value(0.02)}; invoke(t81250, NM(175), SITE(51645), t81251, uint32_t(7)); }); });
(void)({ const Value t81253 = p2_40889; ({ const Value t81254[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81255[] = {TX(4112)}; call(dim12_40819, undefined, t81255, uint32_t(1)); }), Value(0.02)}; invoke(t81253, NM(183), SITE(51646), t81254, uint32_t(3)); }); });
return undefined;
}
// function 161099
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0];  Value q2_41411 = c[0]; 
return ({ const Value t82809[] = {t_41404, q2_41411, add(q2_41411, Value(0.35))}; call(G.on6_5089, undefined, t82809, uint32_t(3)); });
}
// at 161143
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41467 = c.fn->held_()[0]; const Value P14_41466 = c.fn->held_()[1]; const double t0_41469 = num(c.fn->held_()[2]); const Value d_41465 = c.fn->held_()[3]; const double x02_41470 = num(c.fn->held_()[4]);  Value t_41477 = c[0]; 
double dx_41478 = f5661(t_41477); Value m3_41479 = ({ Value t82885 = listed({listed({Value(0.0), get(G16_41467, NM(128), SITE(52526)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G16_41467, NM(128), SITE(52527))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G16_41467, NM(534), SITE(52528))) - 0.3)), TX(926), made(SHAPE(917), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G16_41467, NM(534), SITE(52529))) - 0.3)), TX(988), made(SHAPE(917), {Value(1.0), Value((-1.0))})})}); f5322(t_41477, TX(2880), t82885, Value(object())); }); Value h4_41480 = ({ Value t82886 = listed({listed({Value(0.0), add(get(P14_41466, NM(300), SITE(52530)), Value(0.5)), TX(61)}), listed({Value(4.6), add(get(P14_41466, NM(300), SITE(52531)), Value(0.5)), TX(61)}), listed({Value(7.6), add(get(G16_41467, NM(532), SITE(52532)), Value(0.5)), TX(762)})}); f5322(t_41477, TX(4339), t82886, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(918), {made(SHAPE(919), {Value(dx_41478), Value(less(t_41477, Value(5.0), 0)), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52533)), NM(126), SITE(52534))))), Value((dx_41478 / num(get(get(G16_41467, NM(359), SITE(52535)), NM(126), SITE(52536))))), Value(0.0), Value(true), ({ const Value t82887[] = {Value(0.035), Value(G.UP_5112), ({ const Value t82888[] = {t_41477, Value(t0_41469), Value((t0_41469 + 0.25))}; call(G.S19_5088, undefined, t82888, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82887, uint32_t(3)); }), Value((less(t_41477, Value(t0_41469), 0) ? (0.012 * std::sin((num(t_41477) * 40.0))) : 0.0))}), ({ const Value t82889 = listed({(truthy(get(m3_41479, NM(928), SITE(52537))) ? null : m3_41479), h4_41480}); ({ const Value t82890[] = {global(NM(501), SITE(52538))}; invoke(t82889, NM(52), SITE(52539), t82890, uint32_t(1)); }); }), (less(t_41477, Value(t0_41469), 0) ? listed({({ const Value t82891[] = {d_41465, G16_41467, Value(0.035), Value(dx_41478), Value(0.0), made(SHAPE(915), {Value(1.0), t_41477})}; call(G.ghost_5113, undefined, t82891, uint32_t(6)); })}) : listed({({ const Value t82892[] = {d_41465, G16_41467, Value(G.UP_5112), Value(dx_41478), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82892, uint32_t(6)); })})), (less(t_41477, Value(t0_41469), 0) ? Value(array()) : listed({Value(function(w5665, "", 1, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))})), Value(function(w5667, "fx", 2, {t_41477, Value(t0_41469), Value(x02_41470), G16_41467}, 2))});
}
// corner3 161166
Value f5670(Value c2_41496) { Globals& G = *now_; 
const Value t82929 = c2_41496; needObject(t82929); Value P14_41497 = get(t82929, NM(633), SITE(52563)); Value G16_41498 = get(t82929, NM(425), SITE(52564)); double hit2_41499 = 1.7; double len2_41501 = 12.6; Value C5_41502 = add(get(G16_41498, NM(128), SITE(52565)), Value(0.3)); Value d_41503 = ({ const Value t82930[] = {TX(4414), C5_41502, made(SHAPE(922), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82930, uint32_t(3)); });
(void)({ const Value t82933 = ({ const Value t82931 = d_41503; ({ const Value t82932[] = {add(get(G16_41498, NM(532), SITE(52566)), Value(0.25)), Value(1.0)}; invoke(t82931, NM(918), SITE(52567), t82932, uint32_t(2)); }); }); ({ const Value t82934[] = {Value((-1.0))}; invoke(t82933, NM(644), SITE(52568), t82934, uint32_t(1)); }); });
Value wave_41504 = get(d_41503, NM(122), SITE(52569));
(void)({ const Value t82943 = ({ const Value t82941 = ({ const Value t82939 = ({ const Value t82937 = ({ const Value t82935 = d_41503; ({ const Value t82936[] = {TX(959), Value(1.6)}; invoke(t82935, NM(922), SITE(52570), t82936, uint32_t(2)); }); }); ({ const Value t82938[] = {TX(988), Value(1.0)}; invoke(t82937, NM(922), SITE(52571), t82938, uint32_t(2)); }); }); ({ const Value t82940[] = {TX(788), Value(1.8)}; invoke(t82939, NM(922), SITE(52572), t82940, uint32_t(2)); }); }); ({ const Value t82942[] = {TX(792), Value(9.0)}; invoke(t82941, NM(922), SITE(52573), t82942, uint32_t(2)); }); }); invoke(t82943, NM(75), SITE(52574), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(len2_41501), Value(function(w5672, "view", 1, {P14_41497}, 2)), listed({listed({Value(8.2), TX(2776), TX(4415)})}), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41499)}), listed({Value(hit2_41499), TX(4405), Value(4.0), Value(0.2)}), listed({Value((hit2_41499 + 0.01)), TX(4417), Value(4.0), Value(0.15)}), listed({add(wave_41504, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5673, "at", 1, {Value(hit2_41499), d_41503, P14_41497, G16_41498}, 0))});
}
Value w5670(const Call& c) { (void)c;  return Value(f5670(c[0])); }
// view 161199
Value w5682(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1];  Value t_41535 = c[0]; 
return (less(t_41535, Value(half__41531), 0) ? listed({({ const Value t83001[] = {Value((num(get(P14_41527, NM(128), SITE(52626))) - 0.5)), Value((num(get(P14_41527, NM(128), SITE(52627))) - 0.3)), ({ const Value t83002[] = {t_41535, Value(1.0), Value(4.0)}; call(G.S19_5088, undefined, t83002, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83001, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41527, NM(128), SITE(52628)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// view 161233
Value w5697(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1];  Value t_41568 = c[0]; 
return (less(t_41568, Value(9.6), 0) ? listed({({ const Value t83063[] = {Value((num(get(P14_41559, NM(128), SITE(52666))) - 0.4)), Value((num(get(P14_41559, NM(128), SITE(52667))) - 0.1)), ({ const Value t83064[] = {t_41568, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t83064, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83063, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41560, NM(534), SITE(52668)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// lamp7 161488
Value f5754(Value p_41789, Value X_41790, double y_41791, Value hot3_41792, Value G16_41793) { 
(void)({ const Value t83445 = p_41789; ({ const Value t83446[] = {X_41790, Value(0.0), Value(function(w5755, "", 1, {}, 2))}; invoke(t83445, NM(431), SITE(52945), t83446, uint32_t(3)); }); });
(void)({ const Value t83447 = p_41789; ({ const Value t83448[] = {listed({listed({Value((num(X_41790) - 0.42)), Value(0.075)}), listed({add(X_41790, Value(0.34)), Value(0.075)})}), TX(3896), Value(0.05)}; invoke(t83447, NM(255), SITE(52946), t83448, uint32_t(3)); }); });
for (Walk t83449(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t83449.next();) { Value q2_41795 = t83449.now();
(void)({ const Value t83450 = p_41789; ({ const Value t83451[] = {add(X_41790, q2_41795), Value(0.035), Value(0.035), TX(367)}; invoke(t83450, NM(112), SITE(52947), t83451, uint32_t(4)); }); });
}
(void)({ const Value t83452 = p_41789; ({ const Value t83453[] = {listed({listed({X_41790, Value(0.08)}), listed({X_41790, Value((y_41791 + 0.34))})}), TX(4418), Value(0.055)}; invoke(t83452, NM(255), SITE(52948), t83453, uint32_t(3)); }); });
(void)({ const Value t83454 = p_41789; ({ const Value t83455[] = {Value((num(X_41790) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1629), Value(1.0), Value(0.015)}; invoke(t83454, NM(126), SITE(52949), t83455, uint32_t(7)); }); });
(void)({ const Value t83456 = p_41789; ({ const Value t83457[] = {add(X_41790, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_41792, Value(0.5), 1) ? TX(4476) : TX(1563)), Value(0.5)}; invoke(t83456, NM(112), SITE(52950), t83457, uint32_t(5)); }); });
(void)({ const Value t83458 = p_41789; ({ const Value t83459[] = {listed({listed({add(X_41790, Value(0.16)), Value((y_41791 + 0.26))}), listed({X_41790, Value((y_41791 + 0.3))}), listed({Value((num(X_41790) - 0.95)), Value((y_41791 + 0.18))})}), TX(3896), Value(0.04)}; invoke(t83458, NM(255), SITE(52951), t83459, uint32_t(3)); }); });
(void)({ const Value t83460 = p_41789; ({ const Value t83461[] = {listed({listed({X_41790, Value((y_41791 - 0.12))}), listed({Value((num(X_41790) - 0.42)), Value((y_41791 + 0.2))})}), TX(1562), Value(0.022)}; invoke(t83460, NM(255), SITE(52952), t83461, uint32_t(3)); }); });
(void)({ const Value t83462 = p_41789; ({ const Value t83463[] = {listed({listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.19))}), listed({Value((num(X_41790) - 1.05)), Value((y_41791 + 0.06))})}), TX(1636), Value(0.035)}; invoke(t83462, NM(255), SITE(52953), t83463, uint32_t(3)); }); });
(void)({ const Value t83464 = p_41789; ({ const Value t83465[] = {listed({listed({Value((num(X_41790) - 1.6)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.5)), Value((y_41791 + 0.09))}), listed({Value((num(X_41790) - 0.44)), Value((y_41791 - 0.03))}), listed({Value((num(X_41790) - 1.66)), Value((y_41791 - 0.03))})}), TX(4477)}; invoke(t83464, NM(221), SITE(52954), t83465, uint32_t(2)); }); });
(void)({ const Value t83466 = p_41789; ({ const Value t83467[] = {Value((num(X_41790) - 1.62)), Value((y_41791 - 0.055)), Value(1.14), Value(0.035), (less(hot3_41792, Value(0.05), 1) ? glue({TX(4478), Value(double(i32((120.0 + (90.0 * num(hot3_41792)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_41792)))) | i32(0.0))), TX(21)}) : TX(4479)), Value(0.6)}; invoke(t83466, NM(126), SITE(52955), t83467, uint32_t(6)); }); });
{ double n3_41796 = 0.0;
for (; (n3_41796 < 6.0); (n3_41796 = (n3_41796 + 1.0))) {
(void)({ const Value t83469 = p_41789; ({ const Value t83470[] = {listed({listed({Value(({ double t83471 = (num(X_41790) - 1.52); (t83471 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.06))}), listed({Value(({ double t83472 = (num(X_41790) - 1.52); (t83472 + (n3_41796 * 0.19)); })), Value((y_41791 - 0.02))})}), TX(4480), Value(0.01)}; invoke(t83469, NM(183), SITE(52956), t83470, uint32_t(3)); }); });
} }
return undefined;
}
// function 161603
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0]; const Value hx7_41837 = c.fn->held_()[1]; const Value hy2_41838 = c.fn->held_()[2]; const Value G16_41833 = c.fn->held_()[3]; const bool off3_41852 = truthy(c.fn->held_()[4]); const Value ox_41855 = c.fn->held_()[5]; const Value oy_41857 = c.fn->held_()[6]; const Value r_41839 = c.fn->held_()[7]; const Value n3_41834 = c.fn->held_()[8]; const Value c2_41832 = c.fn->held_()[9]; const Value nx_41859 = c.fn->held_()[10]; const Value ny_41860 = c.fn->held_()[11]; const double wait_41842 = num(c.fn->held_()[12]);  Value p_41868 = c[0]; 
if (less(t_41851, Value(0.95), 0)) {
(void)({ const Value t83630[] = {p_41868, hx7_41837, hy2_41838, t_41851, Value(0.054), Value(equal(get(G16_41833, NM(56), SITE(53035)), TX(1226)))}; call(G.nuts_5152, undefined, t83630, uint32_t(6)); });
}
if (off3_41852) {
{
if (less(ox_41855, add(hx7_41837, Value(5.0)), 0)) {
{
if (less(oy_41857, add(r_41839, Value(0.02)), 0)) {
(void)({ const Value t83631 = p_41868; ({ const Value t83632[] = {ox_41855, Value(0.0), Value(function(w5766, "", 1, {}, 2))}; invoke(t83631, NM(431), SITE(53036), t83632, uint32_t(3)); }); });
}
(void)({ const Value t83633 = p_41868; ({ const Value t83634[] = {ox_41855, oy_41857, Value(function(w5767, "", 1, {G16_41833, n3_41834, ox_41855, hx7_41837, r_41839, c2_41832}, 2))}; invoke(t83633, NM(431), SITE(53037), t83634, uint32_t(3)); }); });
}
}
}
}
if (less(t_41851, Value(2.98), 0)) {
{
(void)({ const Value t83635 = p_41868; ({ const Value t83636[] = {nx_41859, Value(0.0), Value(function(w5768, "", 1, {t_41851}, 2))}; invoke(t83635, NM(431), SITE(53038), t83636, uint32_t(3)); }); });
(void)({ const Value t83637 = p_41868; ({ const Value t83638[] = {nx_41859, ny_41860, Value(function(w5769, "", 1, {G16_41833, n3_41834, nx_41859, Value(wait_41842), r_41839, c2_41832}, 2))}; invoke(t83637, NM(431), SITE(53039), t83638, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161645
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41907 = c[0]; 
return ({ const Value t83723[] = {p2_41907, made(SHAPE(966), {Value(R3_41893), null, Value(1.0)})}; call(G.hub_1508, undefined, t83723, uint32_t(2)); });
}
// function 161673
Value w5787(const Call& c) { (void)c;   const double hx7_41928 = num(c.fn->held_()[0]); const Value hy2_41929 = c.fn->held_()[1]; const Value c2_41910 = c.fn->held_()[2]; const double tilt2_41927 = num(c.fn->held_()[3]); const Value d_41912 = c.fn->held_()[4]; const Value G16_41911 = c.fn->held_()[5];  Value p_41936 = c[0]; 
(void)({ const Value t83762 = p_41936; ({ const Value t83763[] = {Value(hx7_41928), hy2_41929, Value(function(w5788, "", 1, {c2_41910}, 2)), Value(((tilt2_41927 * num(d_41912)) * 1.75)), Value(1.0)}; invoke(t83762, NM(431), SITE(53104), t83763, uint32_t(5)); }); });
if ((tilt2_41927 > 0.8)) {
{
double a2_41938 = (hx7_41928 - (num(d_41912) * 0.13)); double y_41939 = (num(hy2_41929) - 0.03);
(void)({ const Value t83764 = p_41936; ({ const Value t83765[] = {listed({listed({Value(a2_41938), Value(y_41939)}), listed({Value((a2_41938 - (num(d_41912) * 0.03))), Value((num(get(G16_41911, NM(2181), SITE(53105))) - 0.12))})}), TX(4508), Value(0.014)}; invoke(t83764, NM(183), SITE(53106), t83765, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161693
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value ex_41943 = c.fn->held_()[1]; const Value t_41948 = c.fn->held_()[2]; const double out10_41949 = num(c.fn->held_()[3]); const bool big3_41946 = truthy(c.fn->held_()[4]); const Value hx7_41951 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6]; const Value hy2_41952 = c.fn->held_()[7];  Value p_41953 = c[0]; 
if (equal(what_41941, TX(3930))) {
{
(void)({ const Value t83791 = p_41953; ({ const Value t83792[] = {Value((num(ex_41943) - 0.2)), Value(0.0), Value(function(w5792, "", 1, {t_41948}, 2))}; invoke(t83791, NM(431), SITE(53117), t83792, uint32_t(3)); }); });
if (truthy(({ const Value t83793[] = {t_41948, Value(1.0), Value(3.4)}; call(G.on8_5147, undefined, t83793, uint32_t(3)); }))) {
(void)({ const Value t83794 = p_41953; ({ const Value t83795[] = {listed({listed({add(ex_41943, Value(0.02)), Value(0.17)}), listed({add(ex_41943, Value(0.02)), Value(0.1)})}), TX(3935), Value(0.016)}; invoke(t83794, NM(183), SITE(53118), t83795, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41949 <= 0.02)) {
return undefined;
}
if (big3_41946) {
{
(void)({ const Value t83796 = p_41953; ({ const Value t83797[] = {add(hx7_41951, Value((0.75 * num(({ const Value t83798[] = {t_41948, Value(2.0), Value(4.0)}; call(G.S21_5146, undefined, t83798, uint32_t(3)); }))))), Value(0.0), Value(function(w5793, "", 1, {G16_41942}, 2))}; invoke(t83796, NM(431), SITE(53119), t83797, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83799 = p_41953; ({ const Value t83800[] = {hx7_41951, hy2_41952, Value(function(w5795, "", 1, {what_41941, t_41948}, 2))}; invoke(t83799, NM(431), SITE(53120), t83800, uint32_t(3)); }); });
}
return undefined;
}
// function 161705
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p3_41958 = c[0]; 
return ({ const Value t83811[] = {p3_41958, made(SHAPE(973), {Value(less(t_41948, Value(2.3), 1)), Value((num(t_41948) * 5.0))})}; call(G.turbo_1519, undefined, t83811, uint32_t(2)); });
}
// at 161813
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42062 = c.fn->held_()[0]; const Value mx_42065 = c.fn->held_()[1]; const Value d_42064 = c.fn->held_()[2]; const Value y_42067 = c.fn->held_()[3]; const bool gas_42066 = truthy(c.fn->held_()[4]);  Value t_42068 = c[0]; 
Value put6_42069 = ({ const Value t83983[] = {t_42068, Value(0.9), Value(1.6)}; call(G.S21_5146, undefined, t83983, uint32_t(3)); }); Value m3_42070 = ({ Value t83984 = get(c2_42062, NM(909), SITE(53219)); Value t83985 = listed({listed({Value(0.0), mx_42065, TX(4082)}), listed({Value(1.65), mx_42065, TX(1110), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), mx_42065, (equal(get(c2_42062, NM(909), SITE(53220)), TX(2884)) ? TX(816) : TX(4082))})}); f5322(t_42068, t83984, t83985, made(SHAPE(183), {Value((-num(d_42064)))})); }); Value hx7_42071 = ({ const Value t83986[] = {Value((num(mx_42065) - (num(d_42064) * 0.4))), Value((num(mx_42065) - (num(d_42064) * 0.54))), put6_42069}; call(G.mix27_5142, undefined, t83986, uint32_t(3)); }); Value hy2_42072 = ({ const Value t83987[] = {Value(1.34), Value((num(y_42067) - 0.12)), put6_42069}; call(G.mix27_5142, undefined, t83987, uint32_t(3)); });
if (less(t_42068, Value(1.65), 0)) {
(void)f5323(m3_42070, hx7_42071, hy2_42072, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42068, Value(3.2), 0)) {
{
(void)({ const Value t83988 = made(SHAPE(979), {Value(0.6)}); set(m3_42070, NM(633), t83988, SITE(53221)); t83988; });
(void)({ double t83990 = (num(mx_42065) - (num(d_42064) * 0.5)); f5323(m3_42070, Value(t83990), add(y_42067, Value((0.03 * num(({ const Value t83989[] = {t_42068, Value(1.72)}; call(G.swing2_4923, undefined, t83989, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83993 = ({ const Value t83991[] = {t_42068, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83991, uint32_t(3)); }); (num(t83993) * (1.0 - num(({ const Value t83992[] = {t_42068, Value(3.5), Value(3.85)}; call(G.S21_5146, undefined, t83992, uint32_t(3)); })))); }))}), listed({m3_42070}), listed({Value(function(w5828, "", 1, {t_42068, hx7_42071, hy2_42072, Value(gas_42066)}, 2))})});
}
// visit2 162673
Value f5866(Value mem_42218, Value room8_42219, Value q2_42220) { Globals& G = *now_; 
Value n3_42221 = ({ Value t84247 = ({ const Value t84245 = mem_42218; Value t84244 = get(t84245, NM(2261), SITE(53374)); if (!truthy(t84244)) { t84244 = Value(object()); set(t84245, NM(2261), t84244, SITE(53375)); } t84244; }); ({ const Value t84246 = add(({ const Value t84243 = element(get(mem_42218, NM(2261), SITE(53373)), room8_42219); truthy(t84243) ? t84243 : Value(0.0); }), Value(1.0)); put(t84247, room8_42219, t84246); t84246; }); }); Value R3_42222 = ({ const Value t84248[] = {({ Value t84253 = ({ double t84250 = (num(n3_42221) * 7.0); add(Value(t84250), ({ const Value t84249 = element(made(SHAPE(998), {Value(3.0), Value(5.0), Value(11.0)}), room8_42219); truthy(t84249) ? t84249 : Value(0.0); })); }); add(t84253, Value((num(({ const Value t84252 = mem_42218; Value t84251 = get(t84252, NM(106), SITE(53376)); if (!truthy(t84251)) { t84251 = Value(1.0); set(t84252, NM(106), t84251, SITE(53377)); } t84251; })) * 101.0))); })}; call(G.seeded_5183, undefined, t84248, uint32_t(1)); }); Value told5_42223 = ({ const Value t84255 = mem_42218; Value t84254 = get(t84255, NM(1984), SITE(53378)); if (!truthy(t84254)) { t84254 = Value(object()); set(t84255, NM(1984), t84254, SITE(53379)); } t84254; }); Value rare4_42224 = ({ const Value t84257 = mem_42218; Value t84256 = get(t84257, NM(1431), SITE(53380)); if (!truthy(t84256)) { t84256 = Value(object()); set(t84257, NM(1431), t84256, SITE(53381)); } t84256; }); Value said_42225 = ({ const Value t84259 = mem_42218; Value t84258 = get(t84259, NM(2039), SITE(53382)); if (!truthy(t84258)) { t84258 = Value(object()); set(t84259, NM(2039), t84258, SITE(53383)); } t84258; }); Value may_42226 = ({ const Value t84260 = element(G.ROOMS2_5178, room8_42219); ({ const Value t84261[] = {Value(function(w5867, "", 1, {n3_42221, told5_42223, q2_42220}, 2))}; invoke(t84260, NM(52), SITE(53384), t84261, uint32_t(1)); }); }); Value stories_42227 = Value(array());
while (truthy(({ const bool t84262 = less(lengthOf(stories_42227, SITE(53385)), Value(2.0), 0); !t84262 ? Value(t84262) : lengthOf(may_42226, SITE(53386)); }))) {
(void)({ const Value t84263 = stories_42227; ({ Arr* t84264 = array(1); spread(t84264, ({ const Value t84265 = may_42226; ({ const Value t84266[] = {Value(double(i32(({ Value t84267 = call(R3_42222, undefined, nullptr, uint32_t(0)); (num(t84267) * num(lengthOf(may_42226, SITE(53387)))); })) | i32(0.0))), Value(1.0)}; invoke(t84265, NM(318), SITE(53388), t84266, uint32_t(2)); }); })); const Value t84264r = invoke(t84263, NM(2), SITE(53389), t84264->a, uint32_t(t84264->n)); keep(t84264); t84264r; }); });
}
for (Walk t84268(stories_42227); t84268.next();) { Value k_42231 = t84268.now();
(void)({ const Value t84269 = n3_42221; put(told5_42223, k_42231, t84269); t84269; });
}
Value found2_42228 = null;
Value at14_42229 = ({ const Value t84272 = ({ const Value t84270 = global(NM(50), SITE(53390)); ({ const Value t84271[] = {G.RARE4_5179}; invoke(t84270, NM(442), SITE(53391), t84271, uint32_t(1)); }); }); ({ const Value t84273[] = {Value(function(w5868, "", 1, {room8_42219}, 2))}; invoke(t84272, NM(52), SITE(53392), t84273, uint32_t(1)); }); });
for (Walk t84274(at14_42229); t84274.next();) { Value k_42233 = t84274.now();
{
Value p_42234 = call(R3_42222, undefined, nullptr, uint32_t(0));
double long5_42235 = (num(n3_42221) - num(({ const Value t84275 = element(rare4_42224, k_42233); !t84275.none() ? t84275 : Value(0.0); })));
if (truthy(({ const bool t84280 = ((!truthy(found2_42228) && less(p_42234, Value((num(element(element(G.RARE4_5179, k_42233), 1.0)) * (1.0 + (Jmax(0.0, (long5_42235 - 90.0)) / 45.0)))), 0)) && ((num(n3_42221) - num(({ const Value t84276 = element(rare4_42224, k_42233); !t84276.none() ? t84276 : Value((-99.0)); }))) >= 40.0)); !t84280 ? Value(t84280) : ({ const Value t84277 = element(G.RARE4_5179, k_42233); const Value t84278 = element(t84277, Value(2.0)); ({ const Value t84279[] = {q2_42220}; call(t84278, t84277, t84279, uint32_t(1)); }); }); }))) {
{
(void)(found2_42228 = k_42233);
(void)({ const Value t84281 = n3_42221; put(rare4_42224, k_42233, t84281); t84281; });
}
}
}
}
return made(SHAPE(999), {n3_42221, room8_42219, stories_42227, found2_42228, f5862(said_42225, ({ const Value t84285 = ({ Value t84283; t84283 = ({ const Value t84284 = element(G.OWN9_5127, room8_42219); if (t84284.none()) goto L84282; get(t84284, NM(1357), SITE(53393)); }); L84282: t84283; }); truthy(t84285) ? t84285 : room8_42219; }), TX(4540), n3_42221, R3_42222), R3_42222, Value((truthy(get(q2_42220, NM(2225), SITE(53398))) ? (equal(({ const Value t84286 = get(q2_42220, NM(2225), SITE(53394)); invoke(t84286, NM(2264), SITE(53395), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84287 = get(q2_42220, NM(2225), SITE(53396)); invoke(t84287, NM(2265), SITE(53397), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84288 = listed({TX(3315), TX(4429), TX(4424)}); element(t84288, Jmod(num(n3_42221), 3.0)); })});
}
// function 162744
Value w5875(const Call& c) { (void)c;   Box* s2_42294 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_42294->v = Value(Jmod((num(s2_42294->v) * 16807.0), 2147483647.0)));
return Value((num(s2_42294->v) / 2147483647.0));
}
// dx 164443
Value f5904(Value t_42446, Value G16_42434, Value go4_42442) { Globals& G = *now_; 
return ({ const Value t84646[] = {G16_42434, Value((num(t_42446) - num(go4_42442)))}; call(G.away_5248, undefined, t84646, uint32_t(2)); });
}
// fit 323
Value w6147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43256 = ({ const Value t87654 = get(self, NM(324), SITE(56752)); invoke(t87654, NM(11), SITE(56753), nullptr, uint32_t(0)); }); double d_43257 = ({ Value t87656 = (truthy(get(self, NM(480), SITE(56756))) ? get(get(self, NM(480), SITE(56754)), NM(3), SITE(56755)) : Value(3.0)); Jmin(num(t87656), num(({ const Value t87655 = global(NM(1112), SITE(56757)); truthy(t87655) ? t87655 : Value(1.0); }))); }); double w_43258 = Jround(num(get(r_43256, NM(27), SITE(56758)))); double h4_43259 = Jround(num(get(r_43256, NM(40), SITE(56759))));
if ((!truthy(w_43258) || !truthy(h4_43259))) {
{
(void)({ const double t87658 = ({ const double t87657 = 0.0; set(self, NM(182), Value(t87657), SITE(56760)); t87657; }); set(self, NM(4), Value(t87658), SITE(56761)); t87658; });
return undefined;
}
}
if (((equal(Value(w_43258), get(self, NM(4), SITE(56762))) && equal(Value(h4_43259), get(self, NM(182), SITE(56763)))) && equal(Value(d_43257), get(self, NM(217), SITE(56764))))) {
return undefined;
}
(void)({ const double t87659 = w_43258; set(self, NM(4), Value(t87659), SITE(56765)); t87659; });
(void)({ const double t87660 = h4_43259; set(self, NM(182), Value(t87660), SITE(56766)); t87660; });
(void)({ const double t87661 = d_43257; set(self, NM(217), Value(t87661), SITE(56767)); t87661; });
(void)({ const bool t87662 = true; set(self, NM(2361), Value(t87662), SITE(56768)); t87662; });
(void)({ Value t87664; t87664 = ({ const Value t87665 = self; const Value t87666 = get(t87665, NM(2458), SITE(56769)); if (t87666.none()) goto L87663; call(t87666, t87665, nullptr, uint32_t(0)); }); L87663: t87664; });
return undefined;
}
// chip 337
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_43260 = c[0]; 
Value F6_43261 = (truthy(({ const Value t87667 = on13_43260; !truthy(t87667) ? t87667 : get(self, NM(4), SITE(56770)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_43262 = (equal(({ Value t87669; t87669 = ({ const Value t87670 = get(G.CHIP_43, NM(283), SITE(56772)); if (t87670.none()) goto L87668; get(t87670, NM(2192), SITE(56773)); }); L87668: t87669; }), self) ? get(G.CHIP_43, NM(283), SITE(56771)) : null);
if (equal(F6_43261, has9_43262)) {
return undefined;
}
if (truthy(has9_43262)) {
{
(void)({ const Value t87671 = get(has9_43262, NM(631), SITE(56774)); ({ const Value t87672[] = {get(self, NM(94), SITE(56775))}; invoke(t87671, NM(2462), SITE(56776), t87672, uint32_t(1)); }); });
(void)({ const Value t87673 = get(self, NM(805), SITE(56777)); ({ const Value t87674[] = {get(has9_43262, NM(631), SITE(56778))}; invoke(t87673, NM(2463), SITE(56779), t87674, uint32_t(1)); }); });
(void)({ const Value t87675 = get(self, NM(94), SITE(56780)); set(self, NM(324), t87675, SITE(56781)); t87675; });
(void)({ const Value t87678 = ({ const Value t87676 = get(self, NM(324), SITE(56782)); ({ const Value t87677[] = {TX(19), get(self, NM(790), SITE(56783))}; invoke(t87676, NM(41), SITE(56784), t87677, uint32_t(2)); }); }); set(self, NM(7), t87678, SITE(56785)); t87678; });
(void)({ const Value t87679 = null; set(has9_43262, NM(2192), t87679, SITE(56786)); t87679; });
(void)({ Value t87682 = get(has9_43262, NM(631), SITE(56789)); ({ const double t87681 = ({ const double t87680 = 1.0; set(get(has9_43262, NM(631), SITE(56787)), NM(40), Value(t87680), SITE(56788)); t87680; }); set(t87682, NM(27), Value(t87681), SITE(56790)); t87681; }); });
(void)({ const Value t87683 = null; set(self, NM(94), t87683, SITE(56791)); t87683; });
(void)({ const bool t87684 = true; set(self, NM(2361), Value(t87684), SITE(56792)); t87684; });
return undefined;
}
}
if (truthy(get(F6_43261, NM(2192), SITE(56793)))) {
(void)({ const Value t87685 = get(F6_43261, NM(2192), SITE(56794)); ({ const Value t87686[] = {Value(false)}; invoke(t87685, NM(2414), SITE(56795), t87686, uint32_t(1)); }); });
}
Value o_43263 = ({ const Value t87687 = get(self, NM(324), SITE(56796)); set(self, NM(94), t87687, SITE(56797)); t87687; }); Value c2_43264 = get(F6_43261, NM(631), SITE(56798));
for (Walk t87688(({ Arr* t87689 = array(1); spread(t87689, get(c2_43264, NM(2464), SITE(56799))); Value{t87689}; })); t87688.next();) { Value a2_43265 = t87688.now();
if (!truthy(({ const Value t87690 = listed({TX(5042), TX(5043)}); ({ const Value t87691[] = {get(a2_43265, NM(64), SITE(56800))}; invoke(t87690, NM(277), SITE(56801), t87691, uint32_t(1)); }); }))) {
(void)({ const Value t87692 = c2_43264; ({ const Value t87693[] = {get(a2_43265, NM(64), SITE(56802))}; invoke(t87692, NM(2465), SITE(56803), t87693, uint32_t(1)); }); });
}
}
for (Walk t87694(get(o_43263, NM(2464), SITE(56804))); t87694.next();) { Value a2_43266 = t87694.now();
if (!truthy(({ const Value t87695 = listed({TX(5042), TX(5043)}); ({ const Value t87696[] = {get(a2_43266, NM(64), SITE(56805))}; invoke(t87695, NM(277), SITE(56806), t87696, uint32_t(1)); }); }))) {
(void)({ const Value t87697 = c2_43264; ({ const Value t87698[] = {get(a2_43266, NM(64), SITE(56807)), get(a2_43266, NM(495), SITE(56808))}; invoke(t87697, NM(2356), SITE(56809), t87698, uint32_t(2)); }); });
}
}
(void)({ const Value t87699 = self; set(F6_43261, NM(2192), t87699, SITE(56810)); t87699; });
(void)({ const Value t87700 = c2_43264; set(self, NM(324), t87700, SITE(56811)); t87700; });
(void)({ const Value t87701 = get(F6_43261, NM(1277), SITE(56812)); set(self, NM(7), t87701, SITE(56813)); t87701; });
(void)({ const Value t87702 = o_43263; ({ const Value t87703[] = {c2_43264}; invoke(t87702, NM(2462), SITE(56814), t87703, uint32_t(1)); }); });
(void)({ const double t87705 = ({ const double t87704 = 1.0; set(o_43263, NM(40), Value(t87704), SITE(56815)); t87704; }); set(o_43263, NM(27), Value(t87705), SITE(56816)); t87705; });
(void)({ const Value t87706 = get(self, NM(805), SITE(56817)); ({ const Value t87707[] = {c2_43264}; invoke(t87706, NM(2460), SITE(56818), t87707, uint32_t(1)); }); });
(void)({ const bool t87708 = true; set(self, NM(2361), Value(t87708), SITE(56819)); t87708; });
return undefined;
}
// pastel 675
Value w6193(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43409 = get(G.EYE_75, NM(32), SITE(57136));
return (less(p_43409, Value(0.02), 0) ? get(G.C_30, NM(857), SITE(57137)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43409))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43409))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43409))))), TX(21)}));
}
// function 781
Value w6216(const Call& c) { Globals& G = *now_; (void)c;   const double far7_43502 = num(c.fn->held_()[0]); const double L3_43497 = num(c.fn->held_()[1]); const Value w_43484 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const double n3_43496 = num(c.fn->held_()[4]); const double up6_43483 = num(c.fn->held_()[5]); const double h4_43485 = num(c.fn->held_()[6]); const double side7_43498 = num(c.fn->held_()[7]); const double y02_43503 = num(c.fn->held_()[8]); const double ch2_43500 = num(c.fn->held_()[9]);  Value i_43512 = c[0]; 
return (truthy(({ const double t88257 = far7_43502; !truthy(t88257) ? Value(t88257) : Value(less(i_43512, Value(L3_43497), 3)); })) ? listed({Value((far7_43502 + (({ double t88254 = (num(i_43512) - L3_43497); (t88254 * ((num(w_43484) - far7_43502) - num(cw_43492))); }) / Jmax(1.0, ((n3_43496 - L3_43497) - 1.0))))), Value(({ double t88256 = (((up6_43483 + h4_43485) - 104.0) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))); (t88256 + (truthy(({ const Value t88255 = call(G.keys_66, undefined, nullptr, uint32_t(0)); !truthy(t88255) ? t88255 : call(G.lens_64, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_43512, Value(L3_43497), 0) ? 0.0 : side7_43498)), Value((y02_43503 + (num((less(i_43512, Value(L3_43497), 0) ? i_43512 : Value((num(i_43512) - L3_43497)))) * ch2_43500)))}));
}
// live 1230
Value w6277(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value press3_43705 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value water5_43703 = c.fn->held_()[5];  Value p_43840 = c[0]; Value S37_43841 = c[1]; Value D9_43842 = c[2]; Value v_43843 = c[3]; 
Value t_43844 = get(v_43843, NM(122), SITE(57784)); Value B12_43845 = ({ const Value t88807[] = {({ const Value t88808[] = {t_43844, D9_43842}; call(press3_43705, undefined, t88808, uint32_t(2)); })}; call(clamp52_43700, undefined, t88807, uint32_t(1)); }); Value rows3_43846 = listed({listed({TX(5147), ({ const Value t88812 = ({ const Value t88809 = U2_43709; ({ const Value t88810[] = {TX(5047), Value(Jmax(0.0, num(({ const Value t88811 = get(t_43844, NM(1914), SITE(57785)); truthy(t88811) ? t88811 : Value(0.0); }))))}; invoke(t88809, NM(302), SITE(57786), t88810, uint32_t(2)); }); }); ({ const Value t88813[] = {({ const Value t88814 = U2_43709; ({ const Value t88815[] = {TX(5047), Value(2.0)}; invoke(t88814, NM(2437), SITE(57787), t88815, uint32_t(2)); }); })}; invoke(t88812, NM(174), SITE(57788), t88813, uint32_t(1)); }); }), B12_43845, TX(5200)}), listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t88816 = U2_43709; ({ const Value t88817[] = {TX(4965), get(t_43844, NM(2323), SITE(57789))}; invoke(t88816, NM(302), SITE(57790), t88817, uint32_t(2)); }); })))))), ({ const Value t88818[] = {t_43844}; call(oilT2_43702, undefined, t88818, uint32_t(1)); }), (less(({ const Value t88819 = get(t_43844, NM(2323), SITE(57791)); truthy(t88819) ? t88819 : Value(0.0); }), Value(135.0), 1) ? TX(5201) : TX(5202))}), listed({TX(5203), ({ const Value t88823 = ({ const Value t88820 = U2_43709; ({ const Value t88821[] = {TX(5047), ({ const Value t88822 = get(t_43844, NM(2481), SITE(57792)); truthy(t88822) ? t88822 : Value(0.0); })}; invoke(t88820, NM(302), SITE(57793), t88821, uint32_t(2)); }); }); ({ const Value t88824[] = {({ const Value t88825 = U2_43709; ({ const Value t88826[] = {TX(5047), Value(1.0)}; invoke(t88825, NM(2437), SITE(57794), t88826, uint32_t(2)); }); })}; invoke(t88823, NM(174), SITE(57795), t88824, uint32_t(1)); }); }), ({ const Value t88827[] = {t_43844}; call(oilP2_43701, undefined, t88827, uint32_t(1)); }), (truthy(({ const Value t88829 = get(t_43844, NM(2322), SITE(57796)); !truthy(t88829) ? t88829 : Value(less(({ const Value t88828 = get(t_43844, NM(2481), SITE(57797)); truthy(t88828) ? t88828 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5201) : TX(5202))}), listed({TX(5137), Value(toStr(Value(Jround(num(({ const Value t88830 = U2_43709; ({ const Value t88831[] = {TX(4965), get(t_43844, NM(2515), SITE(57798))}; invoke(t88830, NM(302), SITE(57799), t88831, uint32_t(2)); }); })))))), ({ const Value t88832[] = {t_43844}; call(water5_43703, undefined, t88832, uint32_t(1)); }), (less(({ const Value t88833 = get(t_43844, NM(2515), SITE(57800)); truthy(t88833) ? t88833 : Value(0.0); }), Value(112.0), 1) ? TX(5201) : TX(5202))}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t88834 = get(t_43844, NM(547), SITE(57801)); truthy(t88834) ? t88834 : Value(0.0); }))))))), ({ const Value t88835 = get(t_43844, NM(547), SITE(57802)); truthy(t88835) ? t88835 : Value(0.0); }), TX(5204)})});
if (truthy(get(v_43843, NM(101), SITE(57803)))) {
(void)({ const Value t88836 = rows3_43846; ({ const Value t88837[] = {Value(function(w6278, "", 2, {p_43840, clamp52_43700}, 2))}; invoke(t88836, NM(21), SITE(57804), t88837, uint32_t(1)); }); });
}
(void)({ const Value t88838 = p_43840; ({ const Value t88839[] = {get(v_43843, NM(35), SITE(57805)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88840 = v_43843; ({ const Value t88841[] = {TX(5205), TX(5206)}; invoke(t88840, NM(239), SITE(57806), t88841, uint32_t(2)); }); }), TX(5207), made(SHAPE(1115), {Value(18.0)})}; invoke(t88838, NM(2516), SITE(57807), t88839, uint32_t(7)); }); });
(void)({ const Value t88842 = p_43840; ({ const Value t88843[] = {get(v_43843, NM(899), SITE(57808)), Value((-43.0)), Value(58.0), Value(15.0), TX(5205), TX(5207), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t88842, NM(2516), SITE(57809), t88843, uint32_t(7)); }); });
(void)({ const Value t88844 = p_43840; ({ const Value t88845[] = {get(v_43843, NM(2517), SITE(57810)), Value((-43.0)), Value(71.4), Value(6.6), TX(5208), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t88844, NM(37), SITE(57811), t88845, uint32_t(6)); }); });
(void)({ const Value t88846 = p_43840; ({ const Value t88847[] = {Value((-56.0)), Value(0.0), ({ const Value t88848 = p_43840; ({ const Value t88849[] = {S37_43841, get(v_43843, NM(0), SITE(57812))}; invoke(t88848, NM(1385), SITE(57813), t88849, uint32_t(2)); }); }), TX(5209), Value(84.0), Value(4.6), TX(5210), Value(0.0)}; invoke(t88846, NM(552), SITE(57814), t88847, uint32_t(8)); }); });
(void)({ const Value t88850 = p_43840; ({ const Value t88851[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5211)}; invoke(t88850, NM(231), SITE(57815), t88851, uint32_t(4)); }); });
(void)({ const Value t88852 = p_43840; ({ const Value t88853[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5212)}; invoke(t88852, NM(47), SITE(57816), t88853, uint32_t(5)); }); });
return undefined;
}
// live 1496
Value w6297(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value DIN3_43711 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_43954 = c[0]; Value S37_43955 = c[1]; Value D9_43956 = c[2]; Value v_43957 = c[3]; 
Value t_43958 = get(v_43957, NM(122), SITE(58029)); Value R3_43959 = TX(5333);
(void)({ const Value t89233 = p_43954; ({ const Value t89234[] = {element(get(self, NM(83), SITE(58030)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89235[] = {t_43958, D9_43956}; call(fuel2_43704, undefined, t89235, uint32_t(2)); }), R3_43959}; invoke(t89233, NM(2514), SITE(58031), t89234, uint32_t(7)); }); });
(void)({ const Value t89236 = p_43954; ({ const Value t89237[] = {element(get(self, NM(83), SITE(58032)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89238[] = {t_43958}; call(water5_43703, undefined, t89238, uint32_t(1)); }), R3_43959}; invoke(t89236, NM(2514), SITE(58033), t89237, uint32_t(7)); }); });
Value a2_43960 = ({ const Value t89239[] = {Value((218.0 - (76.0 * num(({ const Value t89240[] = {Value(((num(({ const Value t89241 = get(t_43958, NM(2323), SITE(58034)); !t89241.none() ? t89241 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43700, undefined, t89240, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89239, uint32_t(1)); }); double c2_43961 = std::cos(num(a2_43960)); double s2_43962 = std::sin(num(a2_43960));
(void)({ const Value t89242 = p_43954; ({ const Value t89243[] = {R3_43959, Value(2.4), Value((60.0 + (c2_43961 * 55.0))), Value(((-14.0) + (s2_43962 * 55.0))), Value((60.0 + (c2_43961 * 42.0))), Value(((-14.0) + (s2_43962 * 42.0)))}; invoke(t89242, NM(48), SITE(58035), t89243, uint32_t(6)); }); });
(void)({ const Value t89244[] = {p_43954, get(v_43957, NM(899), SITE(58036)), Value((-60.0)), Value(21.5), Value(16.0), TX(5321), Value(32.0)}; call(num22_43707, undefined, t89244, uint32_t(7)); });
(void)({ const Value t89245 = p_43954; ({ const Value t89246[] = {get(v_43957, NM(35), SITE(58037)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89247 = v_43957; ({ const Value t89248[] = {TX(5321), TX(5334)}; invoke(t89247, NM(239), SITE(58038), t89248, uint32_t(2)); }); }), ({ Obj* t89249 = object(2); copyInto(t89249, DIN3_43711); t89249->put(NM(2461), Value(18.0)); Value{t89249}; })}; invoke(t89245, NM(2508), SITE(58039), t89246, uint32_t(6)); }); });
(void)({ const Value t89250 = p_43954; ({ const Value t89251[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5231), ({ const Value t89252 = get(v_43957, NM(101), SITE(58040)); !truthy(t89252) ? t89252 : Value(!truthy(get(t_43958, NM(2322), SITE(58041)))); }), TX(5232)}; invoke(t89250, NM(257), SITE(58042), t89251, uint32_t(6)); }); });
for (Walk t89253(listed({listed({Value((-60.0)), ({ const Value t89255[] = {Value(((-128.0) + (256.0 * num(f6262(v_43957, f6258(D9_43956, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89255, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89256 = p_43954; ({ const Value t89257[] = {S37_43955, get(v_43957, NM(0), SITE(58043))}; invoke(t89256, NM(1385), SITE(58044), t89257, uint32_t(2)); }); })})})); t89253.next();) { const Value t89254 = listOf(t89253.now()); Value x_43963 = element(t89254, 0.0); Value w_43964 = element(t89254, 1.0);
{
(void)({ const Value t89258 = p_43954; ({ const Value t89259[] = {x_43963, Value((-14.0)), w_43964, TX(934), Value(52.0), Value(3.0), R3_43959, Value(0.0)}; invoke(t89258, NM(552), SITE(58045), t89259, uint32_t(8)); }); });
(void)({ const Value t89260 = p_43954; ({ const Value t89261[] = {x_43963, Value((-14.0)), Value(10.5), TX(5335)}; invoke(t89260, NM(231), SITE(58046), t89261, uint32_t(4)); }); });
(void)({ const Value t89262 = p_43954; ({ const Value t89263[] = {x_43963, Value((-14.0)), Value(10.5), Value(1.0), TX(5336)}; invoke(t89262, NM(47), SITE(58047), t89263, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2134
Value w6343(const Call& c) { (void)c;   const Value p_44301 = c.fn->held_()[0];  const Value t90164 = listOf(c[0]); Value c2_44313 = element(t90164, 0.0); Value on13_44314 = element(t90164, 1.0); Value i_44315 = c[1]; 
return ({ const Value t90165 = p_44301; ({ const Value t90166[] = {Value(((-24.0) + (num(i_44315) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44314) ? c2_44313 : TX(1539))}; invoke(t90165, NM(231), SITE(58582), t90166, uint32_t(4)); }); });
}
// function 2513
Value w6374(const Call& c) { (void)c;   const Value p_44542 = c.fn->held_()[0]; const Value v_44545 = c.fn->held_()[1]; const Value on13_44550 = c.fn->held_()[2];  const Value t90760 = listOf(c[0]); Value x02_44551 = element(t90760, 0.0); Value y_44552 = element(t90760, 1.0); Value c2_44553 = element(t90760, 2.0); Value i_44554 = c[1]; 
Value x_44555 = (truthy(({ const bool t90761 = ((6.0 * num(get(p_44542, NM(135), SITE(58923)))) <= 5.0); !t90761 ? Value(t90761) : i_44554; })) ? Value((num(x02_44551) - 10.0)) : x02_44551);
(void)({ const Value t90762 = p_44542; ({ const Value t90763[] = {x_44555, y_44552, Value(8.6), TX(4527)}; invoke(t90762, NM(231), SITE(58924), t90763, uint32_t(4)); }); });
(void)({ const Value t90764 = p_44542; ({ const Value t90765[] = {x_44555, y_44552, Value(7.0), c2_44553, ({ const Value t90766 = get(v_44545, NM(210), SITE(58925)); truthy(t90766) ? t90766 : element(on13_44550, i_44554); }), TX(5627)}; invoke(t90764, NM(257), SITE(58926), t90765, uint32_t(6)); }); });
return undefined;
}
// function 2630
Value w6384(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44608 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44613 = c.fn->held_()[3]; const Value hub2_44614 = c.fn->held_()[4];  Value f3_44615 = c[0]; Value i_44616 = c[1]; 
const Value t90944 = listOf(element(get(self, NM(1154), SITE(59028)), i_44616)); Value X_44617 = element(t90944, 0.0); Value y_44618 = element(t90944, 1.0); Value r_44619 = element(t90944, 5.0); double q2_44620 = (num(r_44619) / 26.0);
(void)({ const Value t90945 = p_44608; ({ const Value t90946[] = {X_44617, y_44618, ({ const Value t90947[] = {Value(((-120.0) + (240.0 * num(({ const Value t90948[] = {f3_44615, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90948, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90947, uint32_t(1)); }), TX(5180), Value((22.0 * q2_44620)), Value(1.8), N8_44613, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90945, NM(552), SITE(59029), t90946, uint32_t(9)); }); });
(void)({ const Value t90949 = p_44608; ({ const Value t90950[] = {X_44617, y_44618, Value((5.0 * q2_44620)), hub2_44614}; invoke(t90949, NM(231), SITE(59030), t90950, uint32_t(4)); }); });
(void)({ const Value t90951 = p_44608; ({ const Value t90952[] = {X_44617, y_44618, Value((5.0 * q2_44620)), Value(0.7), TX(5659)}; invoke(t90951, NM(47), SITE(59031), t90952, uint32_t(5)); }); });
return undefined;
}
// poly 4455
Value w6524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45513 = c[0]; Value r_45514 = c[1]; Value c2_45515 = c[2]; Value e_45516 = c[3]; Value ew_45517 = c[4]; 
if (truthy(({ const Value t92673 = get(self, NM(32), SITE(60098)); !truthy(t92673) ? t92673 : ({ const Value t92671 = self; ({ const Value t92672[] = {element(q2_45513, 0.0), element(q2_45513, 1.0)}; invoke(t92671, NM(479), SITE(60099), t92672, uint32_t(2)); }); }); }))) {
(void)({ const Value t92674[] = {q2_45513, r_45514, c2_45515, e_45516, ew_45517}; call(superGet(HOMECLASS, NM(278), false, self), self, t92674, uint32_t(5)); });
} else {
(void)({ const Value t92675 = self; ({ const Value t92676[] = {q2_45513, r_45514}; invoke(t92675, NM(244), SITE(60100), t92676, uint32_t(2)); }); });
}
return undefined;
}
// oilT 4499
Value w6535(const Call& c) { (void)c;     Value t_45546 = c[0]; 
return Value(((num(({ const Value t92722 = get(t_45546, NM(2323), SITE(60135)); !t92722.none() ? t92722 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5614
Value w6620(const Call& c) { Globals& G = *now_; (void)c;     Value p_46016 = c[0]; Value S37_46017 = c[1]; Value D9_46018 = c[2]; Value v_46019 = c[3]; 
Value s2_46020 = ({ const Value t94417 = Value(toStr(get(v_46019, NM(899), SITE(61183)))); ({ const Value t94418[] = {Value(3.0), TX(10)}; invoke(t94417, NM(987), SITE(61184), t94418, uint32_t(2)); }); });
if (truthy(get(p_46016, NM(326), SITE(61185)))) {
(void)({ const Value t94419 = p_46016; ({ const Value t94420[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6027)}; invoke(t94419, NM(214), SITE(61186), t94420, uint32_t(5)); }); });
}
(void)({ const Value t94421 = p_46016; ({ const Value t94422[] = {get(v_46019, NM(35), SITE(61187)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46016, NM(326), SITE(61190))) ? ({ const Value t94423 = v_46019; ({ const Value t94424[] = {TX(6117), TX(6126)}; invoke(t94423, NM(239), SITE(61188), t94424, uint32_t(2)); }); }) : ({ const Value t94425 = v_46019; ({ const Value t94426[] = {TX(6127), TX(6128)}; invoke(t94425, NM(239), SITE(61189), t94426, uint32_t(2)); }); })), ({ Obj* t94427 = object(2); copyInto(t94427, G.SANS_128); t94427->put(NM(2461), Value(14.0)); Value{t94427}; })}; invoke(t94421, NM(2508), SITE(61191), t94422, uint32_t(6)); }); });
(void)({ const Value t94428 = p_46016; ({ const Value t94429[] = {(truthy(get(p_46016, NM(2103), SITE(61192))) ? TX(2) : s2_46020), Value(11.5), Value(23.5), Value(13.0), TX(6117), ({ Obj* t94430 = object(3); copyInto(t94430, G.SANS_128); t94430->put(NM(303), Value(0.42)); t94430->put(NM(2461), Value(39.0)); Value{t94430}; })}; invoke(t94428, NM(2508), SITE(61193), t94429, uint32_t(6)); }); });
(void)({ const Value t94431 = p_46016; ({ const Value t94432[] = {get(v_46019, NM(2517), SITE(61194)), Value(9.0), Value(39.0), Value(6.4), TX(6122), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t94431, NM(37), SITE(61195), t94432, uint32_t(6)); }); });
(void)({ const Value t94433 = p_46016; ({ const Value t94434[] = {Value(0.0), Value(0.0), ({ const Value t94435 = p_46016; ({ const Value t94436[] = {S37_46017, get(v_46019, NM(0), SITE(61196))}; invoke(t94435, NM(1385), SITE(61197), t94436, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6129), Value(12.0)}; invoke(t94433, NM(552), SITE(61198), t94434, uint32_t(8)); }); });
(void)({ const Value t94437 = p_46016; ({ const Value t94438[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94439 = p_46016; ({ const Value t94440[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94439, NM(1047), SITE(61199), t94440, uint32_t(3)); }); })}; invoke(t94437, NM(231), SITE(61200), t94438, uint32_t(4)); }); });
return undefined;
}
// arc 5674
Value w6624(const Call& c) { (void)c;     Value p_46033 = c[0]; Value S37_46034 = c[1]; Value col_46035 = c[2]; 
{ double i_46036 = 0.0;
for (; (i_46036 < 50.0); (i_46036 = (i_46036 + 1.0))) {
{
Value c2_46037 = ({ const Value t94499[] = {Value(({ double t94500 = ((i_46036 + 0.5) / 50.0); (t94500 * num(get(S37_46034, NM(288), SITE(61239)))); }))}; call(col_46035, undefined, t94499, uint32_t(1)); });
if (truthy(c2_46037)) {
(void)({ const Value t94501 = p_46033; ({ const Value t94502[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46037, add(({ const Value t94503 = p_46033; ({ const Value t94504[] = {S37_46034, Value(({ double t94505 = (i_46036 / 50.0); (t94505 * num(get(S37_46034, NM(288), SITE(61240)))); }))}; invoke(t94503, NM(1385), SITE(61241), t94504, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94506 = p_46033; ({ const Value t94507[] = {S37_46034, Value(({ double t94508 = ((i_46036 + 1.0) / 50.0); (t94508 * num(get(S37_46034, NM(288), SITE(61242)))); }))}; invoke(t94506, NM(1385), SITE(61243), t94507, uint32_t(2)); }); })) - 0.012))}; invoke(t94501, NM(47), SITE(61244), t94502, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// X 5720
Value w6631(const Call& c) { (void)c;     Value f3_46058 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46058))));
}
// cell 5722
Value w6633(const Call& c) { (void)c; Value self = c.self;    Value p_46060 = c[0]; Value f3_46061 = c[1]; Value c2_46062 = c[2]; 
Value x_46063 = ({ const Value t94566 = self; ({ const Value t94567[] = {f3_46061}; invoke(t94566, NM(83), SITE(61287), t94567, uint32_t(1)); }); }); Value y_46064 = ({ const Value t94568 = self; ({ const Value t94569[] = {f3_46061}; invoke(t94568, NM(241), SITE(61288), t94569, uint32_t(1)); }); });
(void)({ const Value t94570 = p_46060; ({ const Value t94571[] = {listed({Value(((num(x_46063) - 2.6) + 4.0)), Value((num(y_46064) - 22.0)), add(add(x_46063, Value(2.4)), Value(4.0)), Value((num(y_46064) - 24.5)), Value((num(add(x_46063, Value(2.4))) - 4.0)), y_46064, Value(((num(x_46063) - 2.6) - 4.0)), add(y_46064, Value(2.5))})}; invoke(t94570, NM(244), SITE(61289), t94571, uint32_t(1)); }); });
(void)({ const Value t94572 = c2_46062; set(get(p_46060, NM(7), SITE(61290)), NM(25), t94572, SITE(61291)); t94572; });
(void)({ const Value t94573 = get(p_46060, NM(7), SITE(61292)); invoke(t94573, NM(161), SITE(61293), nullptr, uint32_t(0)); });
return undefined;
}
// function 7461
Value w6833(const Call& c) { (void)c;     Value c3_46928 = c[0]; 
return Value((equal(get(c3_46928, NM(135), SITE(63069)), TX(5105)) && less(get(c3_46928, NM(126), SITE(63070)), Value(7.4), 3)));
}
// function 7494
Value w6837(const Call& c) { (void)c;   const Value gone2_46942 = c.fn->held_()[0];  Value c2_46944 = c[0]; 
return Value((equal(get(c2_46944, NM(135), SITE(63128)), TX(5105)) && !equal(c2_46944, gone2_46942)));
}
// needle 7881
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47213 = c[0]; Value c2_47214 = c[1]; Value col_47215 = c[2]; Value a2_47216 = c[3]; 
Value x_47217 = get(p_47213, NM(7), SITE(63703)); Value r_47218 = get(c2_47214, NM(126), SITE(63704)); Value X_47219 = ({ Value t97339 = get(c2_47214, NM(7), SITE(63705)); add(t97339, element(get(c2_47214, NM(854), SITE(63706)), 0.0)); }); Value Y_47220 = ({ Value t97340 = get(c2_47214, NM(241), SITE(63707)); add(t97340, element(get(c2_47214, NM(854), SITE(63708)), 1.0)); }); double L3_47221 = (truthy(get(c2_47214, NM(1962), SITE(63711))) ? (num(r_47218) * (equal(get(c2_47214, NM(2572), SITE(63709)), TX(934)) ? 0.84 : 0.87)) : (num(r_47218) * num(({ const Value t97341 = get(c2_47214, NM(2568), SITE(63710)); truthy(t97341) ? t97341 : Value(0.74); })))); double T4_47222 = (equal(get(c2_47214, NM(1073), SITE(63712)), Value(0.0)) ? 0.0 : (num(r_47218) * 0.1)); double w_47223 = ({ double t97342 = (truthy(get(c2_47214, NM(1962), SITE(63714))) ? (num(r_47218) * (equal(get(c2_47214, NM(2572), SITE(63713)), TX(934)) ? 0.036 : 0.062)) : (num(r_47218) * 0.085)); Jmax(t97342, (1.2 / num(get(p_47213, NM(2551), SITE(63715))))); }); double h4_47224 = (w_47223 / 2.0);
(void)({ const Value t97343 = x_47217; invoke(t97343, NM(31), SITE(63716), nullptr, uint32_t(0)); });
(void)({ const Value t97344 = x_47217; ({ const Value t97345[] = {X_47219, Y_47220}; invoke(t97344, NM(180), SITE(63717), t97345, uint32_t(2)); }); });
(void)({ const Value t97346 = x_47217; ({ const Value t97347[] = {a2_47216}; invoke(t97346, NM(556), SITE(63718), t97347, uint32_t(1)); }); });
(void)({ const Value t97348 = x_47217; invoke(t97348, NM(159), SITE(63719), nullptr, uint32_t(0)); });
if (equal(get(c2_47214, NM(2572), SITE(63720)), TX(934))) {
(void)({ const Value t97349 = x_47217; ({ const Value t97350[] = {Value((-T4_47222)), Value((-h4_47224)), Value((L3_47221 + T4_47222)), Value(w_47223)}; invoke(t97349, NM(214), SITE(63721), t97350, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97351 = equal(get(c2_47214, NM(2572), SITE(63722)), TX(5255)); !t97351 ? Value(t97351) : get(c2_47214, NM(1962), SITE(63723)); }))) {
{
(void)({ const Value t97352 = x_47217; ({ const Value t97353[] = {Value((-T4_47222)), Value((-h4_47224))}; invoke(t97352, NM(166), SITE(63724), t97353, uint32_t(2)); }); });
(void)({ const Value t97354 = x_47217; ({ const Value t97355[] = {Value((L3_47221 * 0.58)), Value(((-h4_47224) * 0.45))}; invoke(t97354, NM(165), SITE(63725), t97355, uint32_t(2)); }); });
(void)({ const Value t97356 = x_47217; ({ const Value t97357[] = {Value((L3_47221 * 0.68)), Value(((-h4_47224) * 1.5))}; invoke(t97356, NM(165), SITE(63726), t97357, uint32_t(2)); }); });
(void)({ const Value t97358 = x_47217; ({ const Value t97359[] = {Value(L3_47221), Value(0.0)}; invoke(t97358, NM(165), SITE(63727), t97359, uint32_t(2)); }); });
(void)({ const Value t97360 = x_47217; ({ const Value t97361[] = {Value((L3_47221 * 0.68)), Value((h4_47224 * 1.5))}; invoke(t97360, NM(165), SITE(63728), t97361, uint32_t(2)); }); });
(void)({ const Value t97362 = x_47217; ({ const Value t97363[] = {Value((L3_47221 * 0.58)), Value((h4_47224 * 0.45))}; invoke(t97362, NM(165), SITE(63729), t97363, uint32_t(2)); }); });
(void)({ const Value t97364 = x_47217; ({ const Value t97365[] = {Value((-T4_47222)), Value(h4_47224)}; invoke(t97364, NM(165), SITE(63730), t97365, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97366 = x_47217; ({ const Value t97367[] = {Value((-T4_47222)), Value((-h4_47224))}; invoke(t97366, NM(166), SITE(63731), t97367, uint32_t(2)); }); });
(void)({ const Value t97368 = x_47217; ({ const Value t97369[] = {Value(L3_47221), Value(((-h4_47224) * 0.42))}; invoke(t97368, NM(165), SITE(63732), t97369, uint32_t(2)); }); });
(void)({ const Value t97370 = x_47217; ({ const Value t97371[] = {Value(L3_47221), Value((h4_47224 * 0.42))}; invoke(t97370, NM(165), SITE(63733), t97371, uint32_t(2)); }); });
(void)({ const Value t97372 = x_47217; ({ const Value t97373[] = {Value((-T4_47222)), Value(h4_47224)}; invoke(t97372, NM(165), SITE(63734), t97373, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97374 = x_47217; invoke(t97374, NM(164), SITE(63735), nullptr, uint32_t(0)); });
(void)({ const Value t97375 = col_47215; set(x_47217, NM(25), t97375, SITE(63736)); t97375; });
(void)({ const Value t97376 = x_47217; invoke(t97376, NM(161), SITE(63737), nullptr, uint32_t(0)); });
(void)({ const Value t97377 = x_47217; invoke(t97377, NM(38), SITE(63738), nullptr, uint32_t(0)); });
return undefined;
}
// clear 8016
Value w6892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97524 = Value(array()); set(self, NM(1306), t97524, SITE(63920)); t97524; });
(void)({ const Value t97525 = Value(array()); set(self, NM(94), t97525, SITE(63921)); t97525; });
(void)({ const Value t97526 = Value(object()); set(self, NM(531), t97526, SITE(63922)); t97526; });
(void)({ const Value t97527 = Value(array()); set(self, NM(948), t97527, SITE(63923)); t97527; });
(void)({ const Value t97528 = Value(array()); set(self, NM(2575), t97528, SITE(63924)); t97528; });
(void)({ const double t97529 = 0.0; set(self, NM(542), Value(t97529), SITE(63925)); t97529; });
(void)({ const double t97530 = 0.0; set(self, NM(1444), Value(t97530), SITE(63926)); t97530; });
(void)({ const double t97531 = 0.0; set(self, NM(635), Value(t97531), SITE(63927)); t97531; });
(void)({ const double t97532 = 0.0; set(self, NM(2576), Value(t97532), SITE(63928)); t97532; });
(void)({ const Value t97533 = call(G.now_200, undefined, nullptr, uint32_t(0)); set(self, NM(100), t97533, SITE(63929)); t97533; });
(void)({ const Value t97534 = null; set(self, NM(2577), t97534, SITE(63930)); t97534; });
return undefined;
}
// function 8243
Value w6930(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t97897 = false; set(self, NM(923), Value(t97897), SITE(64279)); t97897; });
return undefined;
}
// r 8401
double f6955(double n3_47438, Value seed2_47426) { 
double v_47439 = (std::sin(((num(seed2_47426) * 12.9898) + (n3_47438 * 78.233))) * 43758.5453);
return (v_47439 - std::floor(v_47439));
}
// busy 9282
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47963 = c[0]; Value late3_47964 = c[1]; 
double u_47965 = Jmod((Jmod(num(h4_47963), 24.0) + 24.0), 24.0); double day17_47966 = ({ Value t99054 = ({ const Value t99052[] = {Value(u_47965), Value(5.4), Value(9.0)}; call(G.ease_225, undefined, t99052, uint32_t(3)); }); (num(t99054) * (1.0 - num(({ const Value t99053[] = {Value(u_47965), Value(18.5), Value((truthy(late3_47964) ? 27.0 : 23.5))}; call(G.ease_225, undefined, t99053, uint32_t(3)); })))); }); double eve6_47967 = (truthy(late3_47964) ? ((num(({ const Value t99055[] = {Value(u_47965), Value(17.0), Value(20.5)}; call(G.ease_225, undefined, t99055, uint32_t(3)); })) * 0.5) + ((u_47965 < 3.0) ? (0.6 * (1.0 - (u_47965 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t99056[] = {Value(((0.05 + (0.95 * day17_47966)) + eve6_47967)), Value(0.04), Value(1.3)}; call(G.clamp4_222, undefined, t99056, uint32_t(3)); });
}
// n 9577
Value w7044(const Call& c) { (void)c;     Value r_47987 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99110[] = {Value(4.0)}; call(r_47987, undefined, t99110, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 9736
Value w7057(const Call& c) { (void)c;   const Value l_48052 = c.fn->held_()[0];  Value c2_48053 = c[0]; 
(void)({ const Value t99196 = c2_48053; invoke(t99196, NM(159), SITE(65310), nullptr, uint32_t(0)); });
for (Walk t99197(l_48052); t99197.next();) { Value p_48054 = t99197.now();
(void)({ const Value t99198 = p_48054; ({ const Value t99199[] = {Value(function(w7058, "", 2, {c2_48053}, 2))}; invoke(t99198, NM(21), SITE(65311), t99199, uint32_t(1)); }); });
}
return undefined;
}
// still2 10237
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value v_48132 = c[0]; 
Value was_48133 = G.quiet2_387;
(void)(G.quiet2_387 = v_48132);
return was_48133;
}
// function 11310
Value w7132(const Call& c) { (void)c;   const Value l_48323 = c.fn->held_()[0];  Value q2_48331 = c[0]; Value n3_48332 = c[1]; 
return Value(!truthy(({ const Value t99607 = l_48323; ({ const Value t99608[] = {Value(function(w7133, "", 2, {n3_48332, q2_48331}, 2))}; invoke(t99607, NM(55), SITE(65620), t99608, uint32_t(1)); }); })));
}
// river 11943
Value w7170(const Call& c) { (void)c;     Value K_48605 = c[0]; 
return ({ const Value t100381 = get(({ Value t100379 = get(K_48605, NM(372), SITE(66157)); element(t100379, get(K_48605, NM(373), SITE(66158))); }), NM(421), SITE(66159)); truthy(t100381) ? t100381 : get(({ Value t100380 = get(K_48605, NM(372), SITE(66160)); element(t100380, get(K_48605, NM(375), SITE(66161))); }), NM(421), SITE(66162)); });
}
// p 12888
Value f7271(Value X_49121, Value h4_49122, Value z_49123, Value K_49095) { 
return listed({({ const Value t101621 = K_49095; ({ const Value t101622[] = {X_49121, z_49123}; invoke(t101621, NM(296), SITE(66926), t101622, uint32_t(2)); }); }), ({ const Value t101623 = K_49095; ({ const Value t101624[] = {h4_49122, z_49123}; invoke(t101623, NM(297), SITE(66927), t101624, uint32_t(2)); }); })});
}
// kid 14130
Value w7351(const Call& c) { Globals& G = *now_; (void)c;     Value K_49681 = c[0]; Value i_49682 = c[1]; Value t103016 = c[2]; if (t103016.undef()) t103016 = Value(object()); Value o_49683 = t103016; 
return ({ Obj* t103017 = object(5); copyInto(t103017, ({ const Value t103018 = K_49681; ({ const Value t103019[] = {i_49682}; invoke(t103018, NM(353), SITE(67890), t103019, uint32_t(1)); }); })); t103017->put(NM(135), Value(0.64)); t103017->put(NM(143), Value((less(get(K_49681, NM(332), SITE(67891)), Value(0.4), 1) ? 3.0 : 0.0))); t103017->put(NM(144), element(G.HATS_556, Jmod(std::fabs(num(i_49682)), 5.0))); copyInto(t103017, o_49683); Value{t103017}; });
}
// market 14687
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49938 = c[0]; Value q2_49939 = c[1]; Value T4_49940 = c[2]; 
const Value t103987 = K_49938; needObject(t103987); Value c2_49941 = get(t103987, NM(128), SITE(68640)); const Value t103988 = T4_49940; needObject(t103988); Value m3_49942 = get(t103988, NM(235), SITE(68641));
{ double j_49943 = 0.0;
for (; (j_49943 < 3.0); (j_49943 = (j_49943 + 1.0))) {
{
const Value t103993 = listOf(({ const Value t103990 = T4_49940; ({ const Value t103991[] = {({ Value t103992 = get(q2_49939, NM(77), SITE(68642)); add(t103992, Value(((j_49943 - 1.0) * 4.4))); })}; invoke(t103990, NM(53), SITE(68643), t103991, uint32_t(1)); }); })); Value x_49944 = element(t103993, 0.0); Value y_49945 = element(t103993, 1.0); Value a2_49946 = ({ Value t103994 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103994, j_49943); });
(void)({ const Value t103995 = get(T4_49940, NM(239), SITE(68644)); set(c2_49941, NM(158), t103995, SITE(68645)); t103995; });
(void)({ const double t103996 = 0.8; set(c2_49941, NM(162), Value(t103996), SITE(68646)); t103996; });
(void)({ const Value t103999 = ({ const Value t103997 = T4_49940; ({ const Value t103998[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103997, NM(161), SITE(68647), t103998, uint32_t(1)); }); }); set(c2_49941, NM(25), t103999, SITE(68648)); t103999; });
(void)({ const Value t104000 = c2_49941; invoke(t104000, NM(159), SITE(68649), nullptr, uint32_t(0)); });
(void)({ const Value t104001 = c2_49941; ({ const Value t104002[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), Value((num(y_49945) - (0.9 * num(m3_49942)))), Value((3.0 * num(m3_49942))), Value((0.9 * num(m3_49942)))}; invoke(t104001, NM(214), SITE(68650), t104002, uint32_t(4)); }); });
(void)({ const Value t104003 = c2_49941; invoke(t104003, NM(161), SITE(68651), nullptr, uint32_t(0)); });
(void)({ const Value t104004 = c2_49941; invoke(t104004, NM(163), SITE(68652), nullptr, uint32_t(0)); });
{ double e_49947 = 0.0;
for (; (e_49947 < 6.0); (e_49947 = (e_49947 + 1.0))) {
{
(void)({ const Value t104008 = ({ const Value t104006 = T4_49940; ({ const Value t104007[] = {(truthy(double(i32(e_49947) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49946)}; invoke(t104006, NM(161), SITE(68653), t104007, uint32_t(1)); }); }); set(c2_49941, NM(25), t104008, SITE(68654)); t104008; });
(void)({ const Value t104009 = c2_49941; invoke(t104009, NM(159), SITE(68655), nullptr, uint32_t(0)); });
(void)({ const Value t104010 = c2_49941; ({ const Value t104011[] = {add(x_49944, Value((((-1.6) + (e_49947 * 0.535)) * num(m3_49942)))), Value((num(y_49945) - (2.6 * num(m3_49942))))}; invoke(t104010, NM(166), SITE(68656), t104011, uint32_t(2)); }); });
(void)({ const Value t104012 = c2_49941; ({ const Value t104013[] = {add(x_49944, Value((((-1.6) + ((e_49947 + 1.0) * 0.535)) * num(m3_49942)))), Value((num(y_49945) - (2.6 * num(m3_49942))))}; invoke(t104012, NM(165), SITE(68657), t104013, uint32_t(2)); }); });
(void)({ const Value t104014 = c2_49941; ({ const Value t104015[] = {add(x_49944, Value((((-1.9) + ((e_49947 + 1.0) * 0.635)) * num(m3_49942)))), Value((num(y_49945) - (2.0 * num(m3_49942))))}; invoke(t104014, NM(165), SITE(68658), t104015, uint32_t(2)); }); });
(void)({ const Value t104016 = c2_49941; ({ const Value t104017[] = {add(x_49944, Value((((-1.9) + (e_49947 * 0.635)) * num(m3_49942)))), Value((num(y_49945) - (2.0 * num(m3_49942))))}; invoke(t104016, NM(165), SITE(68659), t104017, uint32_t(2)); }); });
(void)({ const Value t104018 = c2_49941; invoke(t104018, NM(161), SITE(68660), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104019 = c2_49941; invoke(t104019, NM(159), SITE(68661), nullptr, uint32_t(0)); });
(void)({ const Value t104020 = c2_49941; ({ const Value t104021[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), Value((num(y_49945) - (2.5 * num(m3_49942))))}; invoke(t104020, NM(166), SITE(68662), t104021, uint32_t(2)); }); });
(void)({ const Value t104022 = c2_49941; ({ const Value t104023[] = {Value((num(x_49944) - (1.5 * num(m3_49942)))), y_49945}; invoke(t104022, NM(165), SITE(68663), t104023, uint32_t(2)); }); });
(void)({ const Value t104024 = c2_49941; ({ const Value t104025[] = {add(x_49944, Value((1.5 * num(m3_49942)))), Value((num(y_49945) - (2.5 * num(m3_49942))))}; invoke(t104024, NM(166), SITE(68664), t104025, uint32_t(2)); }); });
(void)({ const Value t104026 = c2_49941; ({ const Value t104027[] = {add(x_49944, Value((1.5 * num(m3_49942)))), y_49945}; invoke(t104026, NM(165), SITE(68665), t104027, uint32_t(2)); }); });
(void)({ const Value t104028 = c2_49941; invoke(t104028, NM(163), SITE(68666), nullptr, uint32_t(0)); });
{ double e_49948 = 0.0;
for (; (e_49948 < 8.0); (e_49948 = (e_49948 + 1.0))) {
{
(void)({ const Value t104034 = ({ const Value t104030 = T4_49940; ({ const Value t104031[] = {({ Value t104033 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t104033, Jmod(({ double t104032 = e_49948; (t104032 + j_49943); }), 3.0)); })}; invoke(t104030, NM(161), SITE(68667), t104031, uint32_t(1)); }); }); set(c2_49941, NM(25), t104034, SITE(68668)); t104034; });
(void)({ const Value t104035 = c2_49941; invoke(t104035, NM(159), SITE(68669), nullptr, uint32_t(0)); });
(void)({ const Value t104036 = c2_49941; ({ const Value t104037[] = {add(x_49944, Value((((-1.2) + (e_49948 * 0.34)) * num(m3_49942)))), Value((num(y_49945) - (0.98 * num(m3_49942)))), Value((0.15 * num(m3_49942))), Value(0.0), Value(G.TAU11_539)}; invoke(t104036, NM(175), SITE(68670), t104037, uint32_t(5)); }); });
(void)({ const Value t104038 = c2_49941; invoke(t104038, NM(161), SITE(68671), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104039 = K_49938; ({ const Value t104040[] = {add(({ Value t104041 = get(q2_49939, NM(77), SITE(68672)); add(t104041, Value(((j_49943 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49939, NM(108), SITE(68673)), ({ Obj* t104042 = object(3); copyInto(t104042, ({ const Value t104043 = K_49938; ({ const Value t104044[] = {({ Value t104045 = get(q2_49939, NM(110), SITE(68674)); add(t104045, Value(j_49943)); })}; invoke(t104043, NM(353), SITE(68675), t104044, uint32_t(1)); }); })); t104042->put(NM(114), Value((-1.0))); t104042->put(NM(113), (truthy(double(i32(j_49943) & i32(1.0))) ? TX(61) : TX(625))); Value{t104042}; })}; invoke(t104039, NM(125), SITE(68676), t104040, uint32_t(3)); }); });
}
} }
return undefined;
}
// bavfarm 15688
Value w7434(const Call& c) { (void)c;     Value K_50373 = c[0]; Value i_50374 = c[1]; Value T4_50375 = c[2]; 
Value P14_50376 = f126(K_50373, T4_50375, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105302 = T4_50375; ({ const Value t105303[] = {Value(1.0)}; invoke(t105302, NM(126), SITE(69526), t105303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50377 = ({ Value t105306 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105306, double(i32((num(({ const Value t105304 = T4_50375; ({ const Value t105305[] = {Value(2.0)}; invoke(t105304, NM(126), SITE(69527), t105305, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50378 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105307 = P14_50376; ({ const Value t105308[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50378, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105307, NM(151), SITE(69528), t105308, uint32_t(9)); }); });
(void)({ const Value t105309 = P14_50376; ({ const Value t105310[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50377}; invoke(t105309, NM(82), SITE(69529), t105310, uint32_t(5)); }); });
(void)({ const Value t105311 = P14_50376; ({ const Value t105312[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105311, NM(82), SITE(69530), t105312, uint32_t(5)); }); });
(void)({ const Value t105313 = P14_50376; ({ const Value t105314[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50378}; invoke(t105313, NM(245), SITE(69531), t105314, uint32_t(2)); }); });
(void)({ const Value t105315 = P14_50376; ({ const Value t105316[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50377}; invoke(t105315, NM(245), SITE(69532), t105316, uint32_t(2)); }); });
(void)({ const Value t105317 = P14_50376; ({ const Value t105318[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50374, NM(106), SITE(69533)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105317, NM(254), SITE(69534), t105318, uint32_t(10)); }); });
(void)({ const Value t105319 = P14_50376; ({ const Value t105320[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50377}; invoke(t105319, NM(82), SITE(69535), t105320, uint32_t(5)); }); });
if ((less(get(get(K_50373, NM(171), SITE(69536)), NM(263), SITE(69537)), Value(0.1), 1) && less(get(K_50373, NM(332), SITE(69538)), Value(0.3), 0))) {
(void)({ const Value t105321 = P14_50376; ({ const Value t105322[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105325 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105325, double(i32((num(({ const Value t105323 = T4_50375; ({ const Value t105324[] = {Value(4.0)}; invoke(t105323, NM(126), SITE(69539), t105324, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105321, NM(82), SITE(69540), t105322, uint32_t(6)); }); });
}
(void)({ const Value t105326 = P14_50376; ({ const Value t105327[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105328 = P14_50376; ({ const Value t105329[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105328, NM(249), SITE(69541), t105329, uint32_t(1)); }); })}; invoke(t105326, NM(245), SITE(69542), t105327, uint32_t(2)); }); });
(void)({ const Value t105330 = P14_50376; ({ const Value t105331[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105330, NM(82), SITE(69543), t105331, uint32_t(5)); }); });
(void)({ const Value t105332 = P14_50376; ({ const Value t105333[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105332, NM(245), SITE(69544), t105333, uint32_t(2)); }); });
(void)({ const Value t105334 = P14_50376; ({ const Value t105335[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50374, NM(106), SITE(69545))), 6.0))}; invoke(t105334, NM(261), SITE(69546), t105335, uint32_t(5)); }); });
if (less(({ const Value t105336 = T4_50375; ({ const Value t105337[] = {Value(5.0)}; invoke(t105336, NM(126), SITE(69547), t105337, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50379 = 0.0;
for (; (e_50379 < 5.0); (e_50379 = (e_50379 + 1.0))) {
(void)({ const Value t105339 = P14_50376; ({ const Value t105340[] = {Value((43.0 + (e_50379 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105339, NM(82), SITE(69548), t105340, uint32_t(5)); }); });
} }
}
return undefined;
}
// house7 16316
Value w7475(const Call& c) { (void)c;   const Value K_50726 = c.fn->held_()[0]; const Value T4_50728 = c.fn->held_()[1]; const double m3_50730 = num(c.fn->held_()[2]); const Value i_50727 = c.fn->held_()[3];  const Value t106485 = listOf(c[0]); Value a2_50742 = element(t106485, 0.0); Value up6_50743 = element(t106485, 1.0); Value e_50744 = element(t106485, 2.0); 
return ({ const Value t106486 = get(get(K_50726, NM(119), SITE(70228)), NM(78), SITE(70229)); ({ const Value t106487[] = {K_50726, ({ Value t106488 = get(T4_50728, NM(83), SITE(70230)); add(t106488, Value((num(a2_50742) * m3_50730))); }), Value((({ Value t106489 = get(T4_50728, NM(8), SITE(70231)); (num(t106489) - (num(up6_50743) * m3_50730)); }) + 1.0)), Value((m3_50730 * (0.94 + (0.12 * num(({ const Value t106490 = T4_50728; ({ const Value t106491[] = {Value(3.0), e_50744}; invoke(t106490, NM(126), SITE(70232), t106491, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106492 = get(i_50727, NM(106), SITE(70233)); add(t106492, Value((num(e_50744) * 7.0))); }), Value((21.0 + Jmod(num(e_50744), 3.0))), get(i_50727, NM(108), SITE(70234)), get(i_50727, NM(77), SITE(70235)), ({ const Value t106493 = get(K_50726, NM(171), SITE(70236)); ({ const Value t106494[] = {({ const Value t106495 = T4_50728; ({ const Value t106496[] = {Value(4.0), e_50744}; invoke(t106495, NM(126), SITE(70237), t106496, uint32_t(2)); }); }), ({ const Value t106497 = T4_50728; ({ const Value t106498[] = {Value(5.0), e_50744}; invoke(t106497, NM(126), SITE(70238), t106498, uint32_t(2)); }); })}; invoke(t106493, NM(269), SITE(70239), t106494, uint32_t(2)); }); }), Value((less(({ const Value t106499 = T4_50728; ({ const Value t106500[] = {Value(6.0), e_50744}; invoke(t106499, NM(126), SITE(70240), t106500, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50743)))})}; invoke(t106486, NM(1414), SITE(70241), t106487, uint32_t(5)); }); });
}
// function 16526
Value w7502(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50907 = c.fn->held_()[0];  Value _2_50908 = c[0]; Value e_50909 = c[1]; 
double a2_50910 = ({ double t106910 = (num(e_50909) / 30.0); (t106910 * G.TAU7_392); }); double r_50911 = ({ double t106915 = ({ double t106913 = (0.86 + ({ double t106912 = (0.14 * std::sin(((a2_50910 * 3.0) + (num(s2_50907) * 1.9)))); (t106912 * num(({ const Value t106911[] = {s2_50907, Value(41.0)}; call(G.hash_226, undefined, t106911, uint32_t(2)); }))); })); (t106913 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50910 * 5.5)), s2_50907)))))); }); (t106915 + (0.05 * num(({ const Value t106914[] = {s2_50907, e_50909}; call(G.hash_226, undefined, t106914, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50910) * 0.95) * r_50911)), Value((1.85 + ((std::sin(a2_50910) * ((std::sin(a2_50910) < 0.0) ? 0.95 : 1.2)) * r_50911)))});
}
// function 17300
Value w7565(const Call& c) { Globals& G = *now_; (void)c;     Value K_51262 = c[0]; Value i_51263 = c[1]; Value T4_51264 = c[2]; 
Value key7_51265 = ({ Value t107678 = add(get(get(K_51262, NM(119), SITE(70945)), NM(106), SITE(70946)), TX(115)); add(t107678, get(i_51263, NM(77), SITE(70947))); });
Value g_51266 = ({ const Value t107679 = G.capes_632; ({ const Value t107680[] = {key7_51265}; invoke(t107679, NM(176), SITE(70948), t107680, uint32_t(1)); }); });
if (!truthy(g_51266)) {
{
(void)(g_51266 = made(SHAPE(842), {Value(1.0)}));
Value eye4_51268 = add(({ const Value t107681 = get(K_51262, NM(119), SITE(70949)); ({ const Value t107682[] = {get(i_51263, NM(77), SITE(70950))}; invoke(t107681, NM(40), SITE(70951), t107682, uint32_t(1)); }); }), Value(4.6));
{ double e_51269 = 0.0;
for (; truthy(({ const bool t107684 = (e_51269 < 60.0); !t107684 ? Value(t107684) : get(g_51266, NM(1186), SITE(70952)); })); (e_51269 = (e_51269 + 1.0))) {
{
Value X_51270 = ({ Value t107686 = get(i_51263, NM(77), SITE(70953)); add(t107686, Value((({ double t107685 = (truthy(double(i32(e_51269) & i32(1.0))) ? 1.0 : (-1.0)); (t107685 * double(i32(e_51269) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_51271 = ({ Value t107687 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t107687, Jmod(double(i32(e_51269) >> (u32(1.0) & 31)), 4.0)); }); Value h4_51272 = ({ const Value t107688 = get(K_51262, NM(78), SITE(70954)); ({ const Value t107689[] = {X_51270, z_51271}; invoke(t107688, NM(53), SITE(70955), t107689, uint32_t(2)); }); });
if (less(h4_51272, Value(22.0), 0)) {
continue;
}
bool ok2_51273 = true;
{ double p_51274 = 54.0;
for (; (({ double t107691 = p_51274; (t107691 < (num(z_51271) - 30.0)); }) && ok2_51273); (void)(p_51274 = (p_51274 * 1.1))) {
if (({ double t107695 = ({ double t107694 = (num(({ const Value t107692 = get(K_51262, NM(78), SITE(70956)); ({ const Value t107693[] = {X_51270, Value(p_51274)}; invoke(t107692, NM(53), SITE(70957), t107693, uint32_t(2)); }); })) - num(eye4_51268)); (t107694 / p_51274); }); (t107695 > (((num(h4_51272) - num(eye4_51268)) / num(z_51271)) + 0.004)); })) {
(void)(ok2_51273 = false);
}
} }
if (ok2_51273) {
(void)(g_51266 = made(SHAPE(1286), {X_51270, z_51271}));
}
}
} }
if (less(get(G.capes_632, NM(177), SITE(70958)), Value(200.0), 1)) {
(void)({ const Value t107696 = G.capes_632; invoke(t107696, NM(178), SITE(70959), nullptr, uint32_t(0)); });
}
(void)({ const Value t107697 = G.capes_632; ({ const Value t107698[] = {key7_51265, g_51266}; invoke(t107697, NM(179), SITE(70960), t107698, uint32_t(2)); }); });
}
}
if (truthy(get(g_51266, NM(1186), SITE(70961)))) {
return undefined;
}
double m3_51267 = ({ Value t107700 = get(K_51262, NM(181), SITE(70962)); (num(t107700) / num(({ Value t107699 = get(g_51266, NM(108), SITE(70963)); add(t107699, get(K_51262, NM(285), SITE(70964))); }))); });
(void)({ const Value t107701 = G.sights2_579; ({ const Value t107702[] = {K_51262, ({ Obj* t107703 = object(3); copyInto(t107703, i_51263); t107703->put(NM(77), get(g_51266, NM(83), SITE(70965))); t107703->put(NM(108), get(g_51266, NM(108), SITE(70966))); Value{t107703}; }), ({ Obj* t107704 = object(5); copyInto(t107704, T4_51264); t107704->put(NM(83), ({ const Value t107705 = K_51262; ({ const Value t107706[] = {get(g_51266, NM(83), SITE(70967)), get(g_51266, NM(108), SITE(70968))}; invoke(t107705, NM(296), SITE(70969), t107706, uint32_t(2)); }); })); t107704->put(NM(8), add(({ const Value t107707 = K_51262; ({ const Value t107708[] = {({ const Value t107709 = get(K_51262, NM(78), SITE(70970)); ({ const Value t107710[] = {get(g_51266, NM(83), SITE(70971)), get(g_51266, NM(108), SITE(70972))}; invoke(t107709, NM(53), SITE(70973), t107710, uint32_t(2)); }); }), get(g_51266, NM(108), SITE(70974))}; invoke(t107707, NM(297), SITE(70975), t107708, uint32_t(2)); }); }), Value(1.0))); t107704->put(NM(235), Value(m3_51267)); t107704->put(NM(240), ({ const Value t107711[] = {K_51262, get(g_51266, NM(108), SITE(70976))}; call(G.near22_602, undefined, t107711, uint32_t(2)); })); Value{t107704}; })}; invoke(t107701, NM(2672), SITE(70977), t107702, uint32_t(3)); }); });
return undefined;
}
// function 18361
Value w7648(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51664 = num(c.fn->held_()[0]);  Value __51666 = c[0]; Value e_51667 = c[1]; 
double u_51668 = ((num(e_51667) * G.TAU7_392) / 10.0);
return listed({listed({Value(((-std::cos(u_51668)) * R3_51664)), Value(((R3_51664 + 0.7) - (std::sin(u_51668) * R3_51664)))}), listed({Value((std::cos(u_51668) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin(u_51668) * R3_51664)))})});
}
// useHorns 20805
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value map_51993 = c[0]; 
return ({ const Value t109390 = global(NM(50), SITE(71981)); ({ const Value t109391[] = {G.number_741, map_51993}; invoke(t109390, NM(427), SITE(71982), t109391, uint32_t(2)); }); });
}
// rush 20811
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value o_51995 = c[0]; 
return (equal(get(o_51995, NM(135), SITE(71986)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109395 = G.PASS_747; element(t109395, ({ const Value t109394[] = {o_51995}; call(G.classOf_746, undefined, t109394, uint32_t(1)); })); })));
}
// function 21469
Value w7798(const Call& c) { (void)c;     Value o_52233 = c[0]; 
return get(o_52233, NM(578), SITE(72807));
}
// patience 23684
Value w8009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53383 = c[0]; Value t_53384 = c[1]; 
bool back5_53385 = ((less(get(self, NM(1463), SITE(75968)), Value(0.3), 0) || ({ Value t113209 = get(self, NM(1463), SITE(75969)); equal(t113209, ({ 0.0; undefined; })); })) && less(get(self, NM(924), SITE(75970)), Value(0.75), 0)); Value alone_53386 = ({ const Value t113213 = ({ const Value t113210 = get(get(self, NM(552), SITE(75971)), NM(101), SITE(75972)); !truthy(t113210) ? t113210 : get(get(self, NM(552), SITE(75973)), NM(2760), SITE(75974)); }); !truthy(t113213) ? t113213 : Value(!truthy(({ const Value t113211 = get(self, NM(183), SITE(75975)); ({ const Value t113212[] = {Value(function(w8010, "", 1, {self}, 2))}; invoke(t113211, NM(55), SITE(75976), t113212, uint32_t(1)); }); }))); });
return Value(less(t_53384, Value((back5_53385 ? 1.0 : ({ double t113215 = (1.7 + (0.8 * num(({ const Value t113214[] = {Value(double(i32(num(get(o_53383, NM(49), SITE(75977)))) | i32(0.0))), Value(379.0)}; call(G.hash_226, undefined, t113214, uint32_t(2)); })))); (t113215 + (truthy(alone_53386) ? 0.6 : 0.0)); }))), 0));
}
// hug 25002
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53839 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114731[] = {Value((num(t_53839) * 5.0))}; call(G.sin2_846, undefined, t114731, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// itch 25031
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53860 = c[0]; 
return made(SHAPE(1399), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114764[] = {Value((num(t_53860) * 12.0))}; call(G.sin2_846, undefined, t114764, uint32_t(1)); })))))}), G.E_860, Value(1.0)});
}
// over 25055
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value t_53877 = c[0]; 
return made(SHAPE(1364), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114798[] = {Value((num(t_53877) * 6.0))}; call(G.sin2_846, undefined, t114798, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// offer 25064
Value w8163(const Call& c) { (void)c;     Value t_53884 = c[0]; 
return made(SHAPE(1404), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 30822
Value w8409(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2]; const double k_54839 = num(c.fn->held_()[3]);   
Value X_54841 = ({ const Value t117326 = K_54835; ({ const Value t117327[] = {get(g_54837, NM(77), SITE(79705)), z_54838}; invoke(t117326, NM(296), SITE(79706), t117327, uint32_t(2)); }); });
(void)({ const Value t117328 = get(K_54835, NM(128), SITE(79707)); invoke(t117328, NM(31), SITE(79708), nullptr, uint32_t(0)); });
(void)({ const Value t117329 = get(K_54835, NM(128), SITE(79709)); ({ const Value t117330[] = {X_54841, Value(0.0)}; invoke(t117329, NM(180), SITE(79710), t117330, uint32_t(2)); }); });
(void)({ const Value t117331 = get(K_54835, NM(128), SITE(79711)); ({ const Value t117332[] = {Value(k_54839), Value(1.0)}; invoke(t117331, NM(155), SITE(79712), t117332, uint32_t(2)); }); });
(void)({ const Value t117333 = get(K_54835, NM(128), SITE(79713)); ({ const Value t117334[] = {Value((-num(X_54841))), Value(0.0)}; invoke(t117333, NM(180), SITE(79714), t117334, uint32_t(2)); }); });
(void)({ const Value t117335 = K_54835; ({ const Value t117336[] = {g_54837, z_54838}; invoke(t117335, NM(1475), SITE(79715), t117336, uint32_t(2)); }); });
(void)({ const Value t117337 = get(K_54835, NM(128), SITE(79716)); invoke(t117337, NM(38), SITE(79717), nullptr, uint32_t(0)); });
return undefined;
}
// function 33933
Value w8469(const Call& c) { (void)c;   const Value S37_55003 = c.fn->held_()[0]; const Value eat_55010 = c.fn->held_()[1];  Value a2_55019 = c[0]; 
const Value t118099 = listOf((truthy(({ const Value t118097 = S37_55003; ({ const Value t118098[] = {Value(0.32)}; invoke(t118097, NM(221), SITE(80266), t118098, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118095 = S37_55003; ({ const Value t118096[] = {Value(0.15)}; invoke(t118095, NM(221), SITE(80265), t118096, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118093 = S37_55003; ({ const Value t118094[] = {eat_55010}; invoke(t118093, NM(919), SITE(80264), t118094, uint32_t(1)); }); })))); Value p_55020 = element(t118099, 0.0); Value h4_55021 = element(t118099, 1.0); Value c2_55022 = element(t118099, 2.0);
return ({ const Value t118100 = a2_55019; ({ const Value t118101[] = {p_55020, ({ const Value t118102 = S37_55003; ({ const Value t118103[] = {Value(4.0), Value(9.0)}; invoke(t118102, NM(115), SITE(80267), t118103, uint32_t(2)); }); }), made(SHAPE(107), {h4_55021, c2_55022})}; invoke(t118100, NM(922), SITE(80268), t118101, uint32_t(3)); }); });
}
// function 36285
static Sleeper g8572(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55307 = c[0]; 
Value a2_55308 = ({ const Value t120066 = S37_55307; ({ const Value t120067[] = {({ const Value t120068 = S37_55307; ({ const Value t120069[] = {TX(672), TX(886), TX(907)}; invoke(t120068, NM(919), SITE(81665), t120069, uint32_t(3)); }); })}; invoke(t120066, NM(920), SITE(81666), t120067, uint32_t(1)); }); });
(void)({ const Value t120070 = TX(982); set(a2_55308, NM(57), t120070, SITE(81667)); t120070; });
(void)(co_await Each{({ const Value t120071 = a2_55308; ({ const Value t120072[] = {get(S37_55307, NM(7), SITE(81668)), get(S37_55307, NM(108), SITE(81669)), made(SHAPE(181), {Value(1.0)})}; invoke(t120071, NM(918), SITE(81670), t120072, uint32_t(3)); }); })});
Value f3_55309 = ({ const Value t120073 = S37_55307; ({ const Value t120074[] = {TX(1113), add(get(S37_55307, NM(7), SITE(81671)), Value(1.0)), get(S37_55307, NM(108), SITE(81672))}; invoke(t120073, NM(927), SITE(81673), t120074, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120075 = a2_55308; ({ const Value t120076[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120075, NM(922), SITE(81674), t120076, uint32_t(3)); }); })});
(void)({ const Value t120077 = S37_55307; ({ const Value t120078[] = {TX(983), Value((-24.0)), a2_55308}; invoke(t120077, NM(902), SITE(81675), t120078, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120079 = a2_55308; ({ const Value t120080[] = {TX(762), Value(3.0)}; invoke(t120079, NM(922), SITE(81676), t120080, uint32_t(2)); }); })});
if (truthy(({ const Value t120081 = S37_55307; ({ const Value t120082[] = {Value(0.4)}; invoke(t120081, NM(221), SITE(81677), t120082, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120083 = a2_55308; ({ const Value t120084[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120083, NM(922), SITE(81678), t120084, uint32_t(3)); }); })});
}
(void)({ const Value t120085 = TX(982); set(a2_55308, NM(57), t120085, SITE(81679)); t120085; });
(void)(co_await Each{({ const Value t120086 = a2_55308; invoke(t120086, NM(924), SITE(81680), nullptr, uint32_t(0)); })});
(void)({ const bool t120087 = true; set(f3_55309, NM(928), Value(t120087), SITE(81681)); t120087; });
co_return undefined;
}
Value w8572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36298
static Sleeper g8573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55310 = c[0]; 
Value s2_55311 = ({ const Value t120088 = S37_55310; ({ const Value t120089[] = {TX(12), TX(9)}; invoke(t120088, NM(919), SITE(81682), t120089, uint32_t(2)); }); }); Value a2_55312 = ({ const Value t120090 = S37_55310; ({ const Value t120091[] = {TX(907), s2_55311}; invoke(t120090, NM(920), SITE(81683), t120091, uint32_t(2)); }); });
(void)({ const Value t120092 = TX(6751); set(a2_55312, NM(57), t120092, SITE(81684)); t120092; });
(void)({ const Value t120094 = ({ const Value t120093 = TX(919); set(a2_55312, NM(113), t120093, SITE(81685)); t120093; }); set(a2_55312, NM(458), t120094, SITE(81686)); t120094; });
(void)(co_await Each{({ const Value t120095 = a2_55312; ({ const Value t120096[] = {get(S37_55310, NM(7), SITE(81687)), get(S37_55310, NM(108), SITE(81688)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120095, NM(918), SITE(81689), t120096, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120097 = a2_55312; ({ const Value t120098[] = {TX(919), Value(3.0)}; invoke(t120097, NM(922), SITE(81690), t120098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120099 = a2_55312; ({ const Value t120100[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55312, NM(114), SITE(81691)))))})}; invoke(t120099, NM(922), SITE(81692), t120100, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120101 = a2_55312; ({ const Value t120102[] = {Value((equal(s2_55311, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120101, NM(924), SITE(81693), t120102, uint32_t(2)); }); })});
co_return undefined;
}
Value w8573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 37121
static Sleeper g8592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_55396 = c[0]; 
const Value t120359 = self; needObject(t120359); Value S37_55397 = get(t120359, NM(601), SITE(81903)); Value D9_55398 = get(get(get(self, NM(873), SITE(81904)), NM(929), SITE(81905)), NM(861), SITE(81906)); Value X_55399 = add(D9_55398, Value(((Jmod(num(get(self, NM(49), SITE(81907))), 3.0) - 1.0) * 0.22))); Value step4_55400 = Value(function(w8593, "step4", 2, {}, 0)); Value R3_55401 = get(get(self, NM(873), SITE(81908)), NM(419), SITE(81909));
if (!truthy(into2_55396)) {
{
(void)({ const bool t120360 = false; set(self, NM(431), Value(t120360), SITE(81910)); t120360; });
(void)({ const double t120361 = 1.0; set(self, NM(977), Value(t120361), SITE(81911)); t120361; });
(void)({ const Value t120362 = X_55399; set(self, NM(7), t120362, SITE(81912)); t120362; });
(void)({ const double t120363 = 25.5; set(self, NM(108), Value(t120363), SITE(81913)); t120363; });
(void)({ const Value t120364 = self; invoke(t120364, NM(523), SITE(81914), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t120365 = S37_55397; ({ const Value t120366[] = {Value(2.6)}; invoke(t120365, NM(856), SITE(81915), t120366, uint32_t(1)); }); })});
}
}
(void)({ const double t120367 = 2.0; set(self, NM(977), Value(t120367), SITE(81916)); t120367; });
(void)(co_await Each{({ const Value t120368 = S37_55397; ({ const Value t120369[] = {Value(function(w8594, "", 0, {R3_55401}, 2)), Value(4.0)}; invoke(t120368, NM(935), SITE(81917), t120369, uint32_t(2)); }); })});
if (truthy(into2_55396)) {
{
(void)(co_await Each{({ const Value t120370[] = {self, Value(25.5)}; call(step4_55400, undefined, t120370, uint32_t(2)); })});
(void)({ const double t120371 = 1.0; set(self, NM(977), Value(t120371), SITE(81918)); t120371; });
(void)({ const Value t120372 = X_55399; set(self, NM(7), t120372, SITE(81919)); t120372; });
(void)({ const double t120373 = 1.0; set(self, NM(114), Value(t120373), SITE(81920)); t120373; });
(void)(co_await Each{({ const Value t120374 = S37_55397; ({ const Value t120375[] = {Value(function(w8595, "", 0, {R3_55401}, 2)), Value(6.0)}; invoke(t120374, NM(935), SITE(81921), t120375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120376 = S37_55397; ({ const Value t120377[] = {Value(2.6)}; invoke(t120376, NM(856), SITE(81922), t120377, uint32_t(1)); }); })});
(void)({ const bool t120378 = true; set(self, NM(431), Value(t120378), SITE(81923)); t120378; });
(void)({ const Value t120379 = D9_55398; set(self, NM(7), t120379, SITE(81924)); t120379; });
(void)({ const Value t120380 = get(G.IN_1051, NM(359), SITE(81925)); set(self, NM(108), t120380, SITE(81926)); t120380; });
}
} else {
(void)(co_await Each{({ const Value t120381[] = {self, Value(24.35)}; call(step4_55400, undefined, t120381, uint32_t(2)); })});
}
(void)({ const double t120382 = 0.0; set(self, NM(977), Value(t120382), SITE(81927)); t120382; });
co_return undefined;
}
Value w8592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panes2 44746
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value i_57148 = c[0]; 
return (truthy(get(element(G.D3_1293, i_57148), NM(266), SITE(84943))) ? made(SHAPE(1500), {get(f1613(i_57148), NM(266), SITE(84939)), Value(function(w8972, "one", 1, {i_57148}, 2)), ({ const Value t124389 = ({ const Value t124387 = Value(array()); ({ const Value t124388[] = {get(element(G.D3_1293, i_57148), NM(266), SITE(84940))}; invoke(t124387, NM(386), SITE(84941), t124388, uint32_t(1)); }); }); ({ const Value t124390[] = {Value(function(w8974, "", 1, {}, 2))}; invoke(t124389, NM(16), SITE(84942), t124390, uint32_t(1)); }); })}) : null);
}
// mug 46190
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1532;
}
// keep 46282
Value w9102(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_57284 = c[0]; Value k_57285 = c[1]; Value f3_57286 = c[2]; Value most_57287 = c[3]; 
Value v_57288 = ({ const Value t124695 = m3_57284; ({ const Value t124696[] = {k_57285}; invoke(t124695, NM(176), SITE(85116), t124696, uint32_t(1)); }); });
if (({ Value t124697 = v_57288; equal(t124697, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_57284, NM(177), SITE(85117)), most_57287, 1)) {
(void)({ const Value t124698 = m3_57284; invoke(t124698, NM(178), SITE(85118), nullptr, uint32_t(0)); });
}
(void)({ const Value t124699 = m3_57284; ({ const Value t124700[] = {k_57285, (v_57288 = call(f3_57286, undefined, nullptr, uint32_t(0)))}; invoke(t124699, NM(179), SITE(85119), t124700, uint32_t(2)); }); });
}
}
return v_57288;
}
// near13 46413
double f9141(Value X_57440, Value w_57397) { Globals& G = *now_; 
return ({ Value t125027 = ({ const Value t125024[] = {({ const Value t125025 = w_57397; ({ const Value t125026[] = {X_57440}; invoke(t125025, NM(116), SITE(85324), t125026, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125024, uint32_t(1)); }); (num(t125027) - G.OURS_230); });
}
Value w9141(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9141(c[0], w_57397)); }
// function 46609
Value w9178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value dirt2_57647 = c.fn->held_()[1]; const Value j_57639 = c.fn->held_()[2]; const Value line8_57644 = c.fn->held_()[3];  Value h4_57653 = c[0]; 
Value X_57654 = add(S03_57640, Value(({ Value t125385 = ({ const Value t125384[] = {Value(0.0)}; call(h4_57653, undefined, t125384, uint32_t(1)); }); (num(t125385) * G.CELL7_1340); })));
double n3_57655 = double(i32((10.0 + (12.0 * num(({ const Value t125386[] = {Value(1.0)}; call(h4_57653, undefined, t125386, uint32_t(1)); }))))) | i32(0.0)); double c2_57656 = (less(({ const Value t125387[] = {Value(2.0)}; call(h4_57653, undefined, t125387, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_229); double u_57657 = (0.55 + (0.28 * num(({ const Value t125388[] = {Value(3.0)}; call(h4_57653, undefined, t125388, uint32_t(1)); }))));
if ((!truthy(({ const Value t125389[] = {X_57654}; call(dirt2_57647, undefined, t125389, uint32_t(1)); })) || !truthy(({ const Value t125390[] = {add(X_57654, Value((n3_57655 * u_57657)))}; call(dirt2_57647, undefined, t125390, uint32_t(1)); })))) {
return undefined;
}
{ double i_57658 = 0.0;
for (; (i_57658 < n3_57655); (i_57658 = (i_57658 + 1.0))) {
{
Value m3_57659 = ({ const Value t125392[] = {Value(((M_PI * (i_57658 + 0.5)) / n3_57655))}; call(G.sin8_1349, undefined, t125392, uint32_t(1)); }); double a2_57660 = ({ double t125395 = (1.5 * (0.5 + (0.5 * num(m3_57659)))); (t125395 * (0.8 + (0.3 * num(({ const Value t125393 = self; ({ const Value t125394[] = {Value(207.0), j_57639, Value(i_57658)}; invoke(t125393, NM(182), SITE(85403), t125394, uint32_t(3)); }); }))))); });
(void)({ const Value t125396[] = {listed({listed({X_57654, Value((c2_57656 - a2_57660))}), listed({({ Value t125399 = X_57654; add(t125399, Value(((num(({ const Value t125397 = self; ({ const Value t125398[] = {Value(208.0), j_57639, Value(i_57658)}; invoke(t125397, NM(182), SITE(85404), t125398, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57656 + (a2_57660 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1512), {Value(1.0)})}; call(line8_57644, undefined, t125396, uint32_t(4)); });
(void)(X_57654 = ({ Value t125402 = X_57654; add(t125402, Value((u_57657 * (0.85 + (0.3 * num(({ const Value t125400 = self; ({ const Value t125401[] = {Value(209.0), j_57639, Value(i_57658)}; invoke(t125400, NM(182), SITE(85405), t125401, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 47829
Value w9268(const Call& c) { (void)c;     const Value t126323 = listOf(c[0]); Value z_58352 = element(t126323, 0.0); Value gap3_58353 = element(t126323, 1.0); Value far7_58354 = element(t126323, 2.0); Value i_58355 = c[1]; 
return made(SHAPE(1534), {TX(1600), z_58352, gap3_58353, (truthy(far7_58354) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_58354) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_58354) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_58355});
}
// fits 48641
Value w9302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58527 = c[0]; 
Value T4_58528 = ({ const Value t126910 = ({ const Value t126909 = get(self, NM(508), SITE(86169)); !t126909.none() ? t126909 : get(self, NM(2442), SITE(86170)); }); !t126910.none() ? t126910 : Value(12.0); }); double h4_58529 = Jmod((Jmod(num(get(self, NM(122), SITE(86171))), 24.0) + 24.0), 24.0); double night11_58530 = (((h4_58529 < 7.5) || (h4_58529 > 21.0)) ? 1.0 : 0.0); Value arid_58531 = ({ const Value t126911 = get(self, NM(478), SITE(86172)); truthy(t126911) ? t126911 : Value(0.0); }); double sea_58532 = (((equal(get(get(self, NM(78), SITE(86173)), NM(49), SITE(86174)), TX(33)) || equal(get(get(self, NM(78), SITE(86175)), NM(49), SITE(86176)), TX(653))) || equal(get(get(self, NM(78), SITE(86177)), NM(49), SITE(86178)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58527, TX(6936))) {
return Value((truthy(arid_58531) ? 0.0 : ({ double t126912 = (((h4_58529 > 1.0) && (h4_58529 < 8.0)) ? 1.0 : ((((h4_58529 > 22.0) || (h4_58529 <= 1.0)) || ((h4_58529 < 10.0) && less(T4_58528, Value(8.0), 0))) ? 0.5 : 0.0)); (t126912 * (less(T4_58528, Value(22.0), 1) ? 0.1 : (less(T4_58528, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58527, TX(6937))) {
return Value((truthy(({ const bool t126914 = less(T4_58528, Value((-1.0)), 0); !t126914 ? Value(t126914) : ({ const double t126913 = night11_58530; truthy(t126913) ? Value(t126913) : Value((h4_58529 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58527, TX(3225))) {
return Value((((less(T4_58528, Value(24.0), 1) && (h4_58529 > 10.0)) && (h4_58529 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58527, TX(6938))) {
return Value((less(T4_58528, Value(14.0), 1) ? (((h4_58529 > 13.0) && (h4_58529 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58527, TX(6939))) {
return Value((less(T4_58528, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6940))) {
return Value(((less(T4_58528, Value(16.0), 1) && !truthy(sea_58532)) ? 1.0 : (less(T4_58528, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58527, TX(6941))) {
return Value((truthy(({ const double t126915 = sea_58532; !truthy(t126915) ? Value(t126915) : Value(less(T4_58528, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6942))) {
return Value((less(T4_58528, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6943))) {
return arid_58531;
}
if ((((equal(k_58527, TX(6944)) || equal(k_58527, TX(6945))) || equal(k_58527, TX(6946))) || equal(k_58527, TX(3222)))) {
return Value((truthy(arid_58531) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 48679
Value w9307(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126937 = listOf(c[0]); Value k_58544 = element(t126937, 0.0); Value w_58545 = element(t126937, 1.0); 
return listed({k_58544, Value((num(w_58545) * num(({ const Value t126938 = self; ({ const Value t126939[] = {k_58544}; invoke(t126938, NM(2749), SITE(86192), t126939, uint32_t(1)); }); }))))});
}
// eye 48813
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(939), SITE(86417)), TX(6941)) ? ({ Value t127212 = ({ const Value t127210[] = {get(self, NM(1136), SITE(86415)), Value(G.EYE3_1465), Value((G.EYE3_1465 + 20.0))}; call(G.ease_225, undefined, t127210, uint32_t(3)); }); (num(t127212) * (1.0 - num(({ const Value t127211[] = {get(self, NM(1136), SITE(86416)), Value((G.EYE3_1465 + 170.0)), Value((G.EYE3_1465 + 185.0))}; call(G.ease_225, undefined, t127211, uint32_t(3)); })))); }) : 0.0));
}
// yard 49541
Value w9371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58872 = c[0]; Value i_58873 = c[1]; 
Value y_58874 = ({ const Value t128265 = get(self, NM(2915), SITE(87312)); ({ const Value t128266[] = {i_58873}; invoke(t128265, NM(176), SITE(87313), t128266, uint32_t(1)); }); });
if (({ Value t128267 = y_58874; !equal(t128267, ({ 0.0; undefined; })); })) {
return y_58874;
}
double G16_58875 = 620.0; Value S37_58876 = get(get(self, NM(4), SITE(87314)), NM(106), SITE(87315)); double X_58877 = (num(({ Value t128269 = add(i_58873, Value(0.15)); add(t128269, Value((0.7 * num(({ const Value t128268[] = {S37_58876, Value(1301.0), i_58873}; call(G.hash_226, undefined, t128268, uint32_t(3)); }))))); })) * G16_58875); Value p_58878 = ({ const Value t128270 = get(self, NM(4), SITE(87316)); ({ const Value t128271[] = {Value(X_58877), Value(12.0)}; invoke(t128270, NM(53), SITE(87317), t128271, uint32_t(2)); }); }); Value R3_58879 = ({ const Value t128273 = ({ Value t128272 = get(K_58872, NM(372), SITE(87318)); element(t128272, get(p_58878, NM(376), SITE(87319))); }); truthy(t128273) ? t128273 : Value(object()); }); bool far7_58880 = less(({ const Value t128274[] = {({ const Value t128275 = get(self, NM(4), SITE(87320)); ({ const Value t128276[] = {Value(X_58877)}; invoke(t128275, NM(116), SITE(87321), t128276, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t128274, uint32_t(1)); }), Value(41.0), 1); double z_58881 = (far7_58880 ? (62.0 + (6.0 * num(({ const Value t128277[] = {S37_58876, Value(1303.0), i_58873}; call(G.hash_226, undefined, t128277, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128278[] = {S37_58876, Value(1303.0), i_58873}; call(G.hash_226, undefined, t128278, uint32_t(3)); })))));
(void)(y_58874 = null);
if (truthy(({ const bool t128282 = (((((((less(({ const Value t128279[] = {S37_58876, Value(1302.0), i_58873}; call(G.hash_226, undefined, t128279, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58878, NM(453), SITE(87322)))) && !truthy(get(p_58878, NM(485), SITE(87323)))) && !truthy(get(p_58878, NM(99), SITE(87324)))) && !truthy(get(R3_58879, NM(459), SITE(87325)))) && !truthy(get(R3_58879, NM(417), SITE(87326)))) && !truthy(get(R3_58879, NM(99), SITE(87327)))) && less(get(p_58878, NM(40), SITE(87328)), Value(1500.0), 0)); !t128282 ? Value(t128282) : ({ const Value t128280 = K_58872; ({ const Value t128281[] = {Value(X_58877), Value(75.0)}; invoke(t128280, NM(305), SITE(87329), t128281, uint32_t(2)); }); }); }))) {
(void)(y_58874 = made(SHAPE(1556), {Value(X_58877), Value(z_58881), i_58873, ({ const Value t128283[] = {get(get(self, NM(4), SITE(87330)), NM(78), SITE(87331))}; call(G.LANDSCAPE_1474, undefined, t128283, uint32_t(1)); }), Value(function(w9372, "h", 1, {S37_58876, i_58873}, 2))}));
}
if (less(get(get(self, NM(2915), SITE(87332)), NM(177), SITE(87333)), Value(80.0), 1)) {
(void)({ const Value t128284 = get(self, NM(2915), SITE(87334)); invoke(t128284, NM(178), SITE(87335), nullptr, uint32_t(0)); });
}
(void)({ const Value t128285 = get(self, NM(2915), SITE(87336)); ({ const Value t128286[] = {i_58873, y_58874}; invoke(t128285, NM(179), SITE(87337), t128286, uint32_t(2)); }); });
return y_58874;
}
// flood 50561
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59481 = c[0]; Value R3_59482 = c[1]; 
const Value t129782 = K_59481; needObject(t129782); Value c2_59483 = get(t129782, NM(128), SITE(88572)); Value css12_59484 = get(t129782, NM(233), SITE(88573)); Value mixc16_59485 = get(t129782, NM(234), SITE(88574)); Value L3_59486 = get(t129782, NM(171), SITE(88575)); Value PX_59487 = get(t129782, NM(296), SITE(88576)); Value PY_59488 = get(t129782, NM(297), SITE(88577)); Value world_59489 = get(t129782, NM(119), SITE(88578)); Value f3_59490 = get(t129782, NM(181), SITE(88579)); Value dz_59491 = get(t129782, NM(285), SITE(88580)); Value WHITE32_59492 = get(t129782, NM(1023), SITE(88581)); Value time_59493 = get(t129782, NM(123), SITE(88582)); Value l_59494 = ({ const Value t129785 = ({ const Value t129783 = get(self, NM(770), SITE(88583)); ({ const Value t129784[] = {Value((num(get(K_59481, NM(117), SITE(88584))) - 90.0)), add(get(K_59481, NM(118), SITE(88585)), Value(90.0))}; invoke(t129783, NM(2911), SITE(88586), t129784, uint32_t(2)); }); }); set(self, NM(2650), t129785, SITE(88587)); t129785; });
if (!truthy(lengthOf(l_59494, SITE(88588)))) {
return undefined;
}
for (Walk t129786(l_59494); t129786.next();) { Value q2_59495 = t129786.now();
{
if ((({ Value t129787 = get(q2_59495, NM(504), SITE(88589)); less(t129787, get(K_59481, NM(117), SITE(88590)), 0); }) || ({ Value t129788 = get(q2_59495, NM(100), SITE(88591)); less(t129788, get(K_59481, NM(118), SITE(88592)), 1); }))) {
continue;
}
Value back5_59496 = add(get(R3_59482, NM(1473), SITE(88593)), Value(9.0)); double low9_59497 = 23.0; Value y02_59498 = ({ const Value t129789[] = {get(q2_59495, NM(13), SITE(88594)), back5_59496}; call(PY_59488, undefined, t129789, uint32_t(2)); }); Value y12_59499 = ({ const Value t129790[] = {get(q2_59495, NM(13), SITE(88595)), Value(low9_59497)}; call(PY_59488, undefined, t129790, uint32_t(2)); }); Value g_59500 = ({ const Value t129791 = c2_59483; ({ const Value t129792[] = {Value(0.0), y02_59498, Value(0.0), y12_59499}; invoke(t129791, NM(265), SITE(88596), t129792, uint32_t(4)); }); }); Value mud_59501 = ({ const Value t129793[] = {({ const Value t129794 = L3_59486; ({ const Value t129795[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t129794, NM(267), SITE(88597), t129795, uint32_t(1)); }); }), get(L3_59486, NM(274), SITE(88598)), Value(0.3)}; call(mixc16_59485, undefined, t129793, uint32_t(3)); });
(void)({ const Value t129796 = g_59500; ({ const Value t129797[] = {Value(0.0), ({ const Value t129798[] = {({ const Value t129799[] = {get(L3_59486, NM(274), SITE(88599)), WHITE32_59492, Value((0.12 * num(get(L3_59486, NM(263), SITE(88600)))))}; call(mixc16_59485, undefined, t129799, uint32_t(3)); }), Value(0.95)}; call(css12_59484, undefined, t129798, uint32_t(2)); })}; invoke(t129796, NM(43), SITE(88601), t129797, uint32_t(2)); }); });
(void)({ const Value t129800 = g_59500; ({ const Value t129801[] = {Value(0.45), ({ const Value t129802[] = {({ const Value t129803[] = {mud_59501, get(L3_59486, NM(274), SITE(88602)), Value(0.45)}; call(mixc16_59485, undefined, t129803, uint32_t(3)); }), Value(0.94)}; call(css12_59484, undefined, t129802, uint32_t(2)); })}; invoke(t129800, NM(43), SITE(88603), t129801, uint32_t(2)); }); });
(void)({ const Value t129804 = g_59500; ({ const Value t129805[] = {Value(0.66), ({ const Value t129806[] = {mud_59501, Value(0.88)}; call(css12_59484, undefined, t129806, uint32_t(2)); })}; invoke(t129804, NM(43), SITE(88604), t129805, uint32_t(2)); }); });
(void)({ const Value t129807 = g_59500; ({ const Value t129808[] = {Value(1.0), ({ const Value t129809[] = {mud_59501, Value(0.0)}; call(css12_59484, undefined, t129809, uint32_t(2)); })}; invoke(t129807, NM(43), SITE(88605), t129808, uint32_t(2)); }); });
Value a2_59502 = get(q2_59495, NM(100), SITE(88606)); Value b_59503 = get(q2_59495, NM(504), SITE(88607)); double e_59504 = 5.0;
(void)({ const Value t129810 = c2_59483; invoke(t129810, NM(159), SITE(88608), nullptr, uint32_t(0)); });
(void)({ const Value t129811 = c2_59483; ({ const Value t129812[] = {({ const Value t129813[] = {a2_59502, Value(32.0)}; call(PX_59487, undefined, t129813, uint32_t(2)); }), ({ const Value t129814[] = {get(q2_59495, NM(13), SITE(88609)), Value(32.0)}; call(PY_59488, undefined, t129814, uint32_t(2)); })}; invoke(t129811, NM(166), SITE(88610), t129812, uint32_t(2)); }); });
(void)({ const Value t129815 = c2_59483; ({ const Value t129816[] = {({ const Value t129817[] = {add(a2_59502, Value(e_59504)), back5_59496}; call(PX_59487, undefined, t129817, uint32_t(2)); }), y02_59498, ({ const Value t129818[] = {add(a2_59502, Value((e_59504 * 3.0))), back5_59496}; call(PX_59487, undefined, t129818, uint32_t(2)); }), y02_59498}; invoke(t129815, NM(212), SITE(88611), t129816, uint32_t(4)); }); });
(void)({ const Value t129819 = c2_59483; ({ const Value t129820[] = {({ const Value t129821[] = {Value((num(b_59503) - (e_59504 * 3.0))), back5_59496}; call(PX_59487, undefined, t129821, uint32_t(2)); }), y02_59498}; invoke(t129819, NM(165), SITE(88612), t129820, uint32_t(2)); }); });
(void)({ const Value t129822 = c2_59483; ({ const Value t129823[] = {({ const Value t129824[] = {Value((num(b_59503) - e_59504)), back5_59496}; call(PX_59487, undefined, t129824, uint32_t(2)); }), y02_59498, ({ const Value t129825[] = {b_59503, Value(32.0)}; call(PX_59487, undefined, t129825, uint32_t(2)); }), ({ const Value t129826[] = {get(q2_59495, NM(13), SITE(88613)), Value(32.0)}; call(PY_59488, undefined, t129826, uint32_t(2)); })}; invoke(t129822, NM(212), SITE(88614), t129823, uint32_t(4)); }); });
(void)({ const Value t129827 = c2_59483; ({ const Value t129828[] = {({ const Value t129829[] = {Value((num(b_59503) - e_59504)), Value(low9_59497)}; call(PX_59487, undefined, t129829, uint32_t(2)); }), y12_59499, ({ const Value t129830[] = {Value((num(b_59503) - (e_59504 * 3.0))), Value(low9_59497)}; call(PX_59487, undefined, t129830, uint32_t(2)); }), y12_59499}; invoke(t129827, NM(212), SITE(88615), t129828, uint32_t(4)); }); });
(void)({ const Value t129831 = c2_59483; ({ const Value t129832[] = {({ const Value t129833[] = {add(a2_59502, Value((e_59504 * 3.0))), Value(low9_59497)}; call(PX_59487, undefined, t129833, uint32_t(2)); }), y12_59499}; invoke(t129831, NM(165), SITE(88616), t129832, uint32_t(2)); }); });
(void)({ const Value t129834 = c2_59483; ({ const Value t129835[] = {({ const Value t129836[] = {add(a2_59502, Value(e_59504)), Value(low9_59497)}; call(PX_59487, undefined, t129836, uint32_t(2)); }), y12_59499, ({ const Value t129837[] = {a2_59502, Value(32.0)}; call(PX_59487, undefined, t129837, uint32_t(2)); }), ({ const Value t129838[] = {get(q2_59495, NM(13), SITE(88617)), Value(32.0)}; call(PY_59488, undefined, t129838, uint32_t(2)); })}; invoke(t129834, NM(212), SITE(88618), t129835, uint32_t(4)); }); });
(void)({ const Value t129839 = g_59500; set(c2_59483, NM(25), t129839, SITE(88619)); t129839; });
(void)({ const Value t129840 = c2_59483; invoke(t129840, NM(161), SITE(88620), nullptr, uint32_t(0)); });
(void)({ const Value t129841 = c2_59483; invoke(t129841, NM(159), SITE(88621), nullptr, uint32_t(0)); });
{ double i_59505 = 0.0;
for (; (i_59505 < 26.0); (i_59505 = (i_59505 + 1.0))) {
{
Value z_59506 = ({ const Value t129843[] = {Value((low9_59497 + 1.0)), Value((num(back5_59496) - 1.0)), ({ const Value t129844[] = {Value(5.0), Value(i_59505)}; call(G.hash_226, undefined, t129844, uint32_t(2)); })}; call(G.mix3_223, undefined, t129843, uint32_t(3)); }); Value X_59507 = ({ Value t129848 = ({ const Value t129845[] = {add(a2_59502, Value(6.0)), Value((num(b_59503) - 6.0)), ({ const Value t129846[] = {Value(6.0), Value(i_59505)}; call(G.hash_226, undefined, t129846, uint32_t(2)); })}; call(G.mix3_223, undefined, t129845, uint32_t(3)); }); add(t129848, Value((std::sin(({ double t129847 = (num(time_59493) * 0.7); (t129847 + i_59505); })) * 0.8))); }); double w_59508 = ({ double t129850 = ((0.5 + (1.4 * num(({ const Value t129849[] = {Value(7.0), Value(i_59505)}; call(G.hash_226, undefined, t129849, uint32_t(2)); })))) * num(f3_59490)); (t129850 / num(add(z_59506, dz_59491))); }); Value x_59509 = ({ const Value t129851[] = {X_59507, z_59506}; call(PX_59487, undefined, t129851, uint32_t(2)); }); Value y_59510 = ({ const Value t129852[] = {get(q2_59495, NM(13), SITE(88622)), z_59506}; call(PY_59488, undefined, t129852, uint32_t(2)); });
(void)({ const Value t129853 = c2_59483; ({ const Value t129854[] = {Value((num(x_59509) - w_59508)), y_59510}; invoke(t129853, NM(166), SITE(88623), t129854, uint32_t(2)); }); });
(void)({ const Value t129855 = c2_59483; ({ const Value t129856[] = {x_59509, Value((num(y_59510) - 0.9)), add(x_59509, Value(w_59508)), y_59510}; invoke(t129855, NM(212), SITE(88624), t129856, uint32_t(4)); }); });
}
} }
(void)({ const Value t129859 = ({ const Value t129857[] = {({ const Value t129858[] = {get(L3_59486, NM(274), SITE(88625)), WHITE32_59492, Value(0.5)}; call(mixc16_59485, undefined, t129858, uint32_t(3)); }), Value(0.4)}; call(css12_59484, undefined, t129857, uint32_t(2)); }); set(c2_59483, NM(158), t129859, SITE(88626)); t129859; });
(void)({ const double t129860 = 0.8; set(c2_59483, NM(162), Value(t129860), SITE(88627)); t129860; });
(void)({ const Value t129861 = c2_59483; invoke(t129861, NM(163), SITE(88628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lying 51251
Value w9515(const Call& c) { (void)c;     Value p_60152 = c[0]; Value n3_60153 = c[1]; Value t130845 = c[2]; if (t130845.undef()) t130845 = Value(object()); Value s2_60154 = t130845; 
{ double i_60155 = 0.0;
for (; less(Value(i_60155), n3_60153, 0); (i_60155 = (i_60155 + 1.0))) {
{
double o_60156 = ((Jmod((i_60155 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130847 = p_60152; ({ const Value t130848[] = {Value(((-0.315) + o_60156)), Value((i_60155 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130849 = p_60152; ({ const Value t130850[] = {Value(0.0), Value((i_60155 * 0.205)), Value(0.0), Value(((i_60155 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6973)})}; invoke(t130849, NM(236), SITE(89454), t130850, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130847, NM(126), SITE(89455), t130848, uint32_t(7)); }); });
{ double q2_60157 = (-4.0);
for (; (q2_60157 < 5.0); (q2_60157 = (q2_60157 + 1.0))) {
(void)({ const Value t130852 = p_60152; ({ const Value t130853[] = {listed({listed({Value(((q2_60157 * 0.066) + o_60156)), Value(((i_60155 * 0.205) + 0.035))}), listed({Value(({ double t130854 = ((q2_60157 * 0.066) + o_60156); (t130854 + (truthy(double(i32(q2_60157) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60155 * 0.205) + 0.165))})}), TX(6974), Value(0.008)}; invoke(t130852, NM(183), SITE(89456), t130853, uint32_t(3)); }); });
} }
(void)({ const Value t130855 = p_60152; ({ const Value t130856[] = {listed({listed({Value(((-0.27) + o_60156)), Value(((i_60155 * 0.205) + 0.18))}), listed({Value((0.27 + o_60156)), Value(((i_60155 * 0.205) + 0.18))})}), TX(6975), Value(0.01)}; invoke(t130855, NM(183), SITE(89457), t130856, uint32_t(3)); }); });
}
} }
return undefined;
}
// jack 51312
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60179 = c[0]; Value t130949 = c[1]; if (t130949.undef()) t130949 = Value(0.14); Value h4_60180 = t130949; Value t130950 = c[2]; if (t130950.undef()) t130950 = Value(0.0); Value u_60181 = t130950; 
(void)({ const Value t130951 = p_60179; ({ const Value t130952[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6978), Value(1.0), Value(0.02)}; invoke(t130951, NM(126), SITE(89515), t130952, uint32_t(7)); }); });
(void)({ const Value t130953 = p_60179; ({ const Value t130954[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5574)}; invoke(t130953, NM(112), SITE(89516), t130954, uint32_t(4)); }); });
(void)({ const Value t130955 = p_60179; ({ const Value t130956[] = {Value(0.47), Value(0.04), Value(0.035), TX(5574)}; invoke(t130955, NM(112), SITE(89517), t130956, uint32_t(4)); }); });
(void)({ const Value t130957 = p_60179; ({ const Value t130958[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60180) - 0.03))})}), TX(3823), Value(0.045)}; invoke(t130957, NM(255), SITE(89518), t130958, uint32_t(3)); }); });
(void)({ const Value t130959 = p_60179; ({ const Value t130960[] = {Value((-0.03)), Value((num(h4_60180) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130959, NM(216), SITE(89519), t130960, uint32_t(5)); }); });
(void)({ const Value t130961 = p_60179; ({ const Value t130962[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60181))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t130961, NM(255), SITE(89520), t130962, uint32_t(3)); }); });
(void)({ const Value t130963 = p_60179; ({ const Value t130964[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60181))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60181))))})}), G.BLACK5_1502, Value(0.034)}; invoke(t130963, NM(183), SITE(89521), t130964, uint32_t(3)); }); });
return undefined;
}
// function 51798
Value w9573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60361 = c[0]; 
return ({ const Value t131590[] = {p2_60361, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131590, uint32_t(5)); });
}
// function 52118
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60500 = c.fn->held_()[0]; const Value t_60501 = c.fn->held_()[1]; const bool late3_60492 = truthy(c.fn->held_()[2]);  Value p3_60502 = c[0]; 
(void)({ const Value t131905 = p3_60502; ({ const Value t131906[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9627(c2_60500, TX(7196), late3_60492), G.INK4_1561, Value(0.008)}; invoke(t131905, NM(221), SITE(90039), t131906, uint32_t(4)); }); });
(void)({ const Value t131907 = p3_60502; ({ const Value t131908[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9627(TX(7197), TX(7198), late3_60492), G.INK4_1561, Value(0.008)}; invoke(t131907, NM(221), SITE(90040), t131908, uint32_t(4)); }); });
if (truthy(t_60501)) {
(void)({ const Value t131909 = p3_60502; ({ const Value t131910[] = {t_60501, Value(0.0), Value(0.1), Value(0.15), TX(7199)}; invoke(t131909, NM(122), SITE(90041), t131910, uint32_t(5)); }); });
}
return undefined;
}
// still 52207
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value x_60528 = c[0]; Value V3_60529 = c[1]; Value P14_60530 = c[2]; Value s2_60531 = c[3]; 
const Value t131951 = V3_60529; needObject(t131951); Value k_60532 = get(t131951, NM(135), SITE(90061)); Value X_60533 = get(t131951, NM(83), SITE(90062)); Value g_60534 = get(t131951, NM(8), SITE(90063)); Value w_60535 = get(t131951, NM(4), SITE(90064)); Value h4_60536 = get(t131951, NM(182), SITE(90065)); Value B12_60537 = get(V3_60529, NM(88), SITE(90066)); Value R3_60538 = ({ const Value t131952[] = {Value(37.0)}; call(G.rng_1562, undefined, t131952, uint32_t(1)); }); Value p_60539 = ({ const Value t131953[] = {x_60528, k_60532}; construct(G.Pen2_1496, t131953, uint32_t(2)); }); double L3_60540 = (num(w_60535) / num(k_60532));
Value G16_60541 = ({ const Value t131954 = x_60528; ({ const Value t131955[] = {Value(0.0), Value(0.0), Value(0.0), B12_60537}; invoke(t131954, NM(265), SITE(90067), t131955, uint32_t(4)); }); });
(void)({ const Value t131956 = G16_60541; ({ const Value t131957[] = {Value(0.0), TX(7213)}; invoke(t131956, NM(43), SITE(90068), t131957, uint32_t(2)); }); });
(void)({ const Value t131958 = G16_60541; ({ const Value t131959[] = {Value(1.0), TX(7214)}; invoke(t131958, NM(43), SITE(90069), t131959, uint32_t(2)); }); });
(void)({ const Value t131960 = G16_60541; set(x_60528, NM(25), t131960, SITE(90070)); t131960; });
(void)({ const Value t131961 = x_60528; ({ const Value t131962[] = {Value(0.0), Value(0.0), w_60535, B12_60537}; invoke(t131961, NM(44), SITE(90071), t131962, uint32_t(4)); }); });
(void)({ const Value t131963 = p_60539; ({ const Value t131964[] = {Value(0.0), B12_60537, Value(function(w9640, "", 1, {Value(L3_60540), R3_60538}, 2))}; invoke(t131963, NM(53), SITE(90072), t131964, uint32_t(3)); }); });
(void)(G16_60541 = ({ const Value t131965 = x_60528; ({ const Value t131966[] = {Value(0.0), B12_60537, Value(0.0), g_60534}; invoke(t131965, NM(265), SITE(90073), t131966, uint32_t(4)); }); }));
(void)({ const Value t131967 = G16_60541; ({ const Value t131968[] = {Value(0.0), TX(7215)}; invoke(t131967, NM(43), SITE(90074), t131968, uint32_t(2)); }); });
(void)({ const Value t131969 = G16_60541; ({ const Value t131970[] = {Value(1.0), TX(7216)}; invoke(t131969, NM(43), SITE(90075), t131970, uint32_t(2)); }); });
(void)({ const Value t131971 = G16_60541; set(x_60528, NM(25), t131971, SITE(90076)); t131971; });
(void)({ const Value t131972 = x_60528; ({ const Value t131973[] = {Value(0.0), B12_60537, w_60535, Value((num(h4_60536) - num(B12_60537)))}; invoke(t131972, NM(44), SITE(90077), t131973, uint32_t(4)); }); });
{ double n3_60549 = 0.0;
for (; (n3_60549 < (L3_60540 * 110.0)); (n3_60549 = (n3_60549 + 1.0))) {
{
(void)({ const Value t131975 = (less(call(R3_60538, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7217) : TX(7218)); set(x_60528, NM(25), t131975, SITE(90078)); t131975; });
(void)({ const Value t131976 = x_60528; ({ const Value t131977[] = {Value((num(call(R3_60538, undefined, nullptr, uint32_t(0))) * num(w_60535))), add(B12_60537, Value(({ Value t131978 = call(R3_60538, undefined, nullptr, uint32_t(0)); (num(t131978) * (num(h4_60536) - num(B12_60537))); }))), Value(2.0), Value(1.4)}; invoke(t131976, NM(44), SITE(90079), t131977, uint32_t(4)); }); });
}
} }
(void)({ const Value t131979 = TX(7219); set(x_60528, NM(158), t131979, SITE(90080)); t131979; });
for (Walk t131980(listed({Value(0.2), Value(0.04)})); t131980.next();) { Value y_60550 = t131980.now();
{
(void)({ const double t131981 = (0.1 * num(k_60532)); set(x_60528, NM(162), Value(t131981), SITE(90081)); t131981; });
(void)({ const Value t131982 = x_60528; invoke(t131982, NM(159), SITE(90082), nullptr, uint32_t(0)); });
(void)({ const Value t131983 = x_60528; ({ const Value t131984[] = {Value(0.0), Value((num(g_60534) - (num(y_60550) * num(k_60532))))}; invoke(t131983, NM(166), SITE(90083), t131984, uint32_t(2)); }); });
(void)({ const Value t131985 = x_60528; ({ const Value t131986[] = {({ const Value t131987[] = {Value((num(get(P14_60530, NM(341), SITE(90084))) - 0.5))}; call(X_60533, undefined, t131987, uint32_t(1)); }), Value((num(g_60534) - (num(y_60550) * num(k_60532))))}; invoke(t131985, NM(165), SITE(90085), t131986, uint32_t(2)); }); });
(void)({ const Value t131988 = x_60528; invoke(t131988, NM(163), SITE(90086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ready4 52291
Value w9652(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1585));
}
// baseOf 52949
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value K_60793 = c[0]; Value a2_60794 = c[1]; Value b_60795 = c[2]; 
Value l_60796 = ({ const Value t132457 = ({ const Value t132456[] = {get(K_60793, NM(119), SITE(90439))}; call(G.ageOf_1365, undefined, t132456, uint32_t(1)); }); ({ const Value t132458[] = {a2_60794, b_60795}; invoke(t132457, NM(353), SITE(90440), t132458, uint32_t(2)); }); }); Value q2_60797 = ({ const Value t132459 = l_60796; ({ const Value t132460[] = {Value(function(w9685, "", 2, {}, 2))}; invoke(t132459, NM(498), SITE(90441), t132460, uint32_t(1)); }); });
(void)({ Value t132462 = G.R0_1616; ({ const Value t132461 = get(q2_60797, NM(135), SITE(90442)); set(t132462, NM(135), t132461, SITE(90443)); t132461; }); });
return ({ const Value t132463[] = {K_60793, get(get(q2_60797, NM(135), SITE(90444)), NM(291), SITE(90445))}; call(G.tarCol_1612, undefined, t132463, uint32_t(2)); });
}
// constructor 54056
Value w9721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132702 = Value(array()); set(self, NM(193), t132702, SITE(90501)); t132702; });
(void)({ const Value t132703 = null; set(self, NM(171), t132703, SITE(90502)); t132703; });
(void)({ const double t132704 = 0.0; set(self, NM(115), Value(t132704), SITE(90503)); t132704; });
(void)({ const Value t132707 = ({ const Value t132705[] = {Value((({ double t132706 = G.TX_1659; (t132706 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(90504)), t132705, uint32_t(1)); }); set(self, NM(1321), t132707, SITE(90505)); t132707; });
return self;
}
// function 54884
Value w9794(const Call& c) { (void)c;   Box* l_61340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61342 = c[0]; Value z_61343 = c[1]; 
return ({ const Value t133566 = get(get(l_61340->v, NM(586), SITE(91105)), NM(1333), SITE(91106)); ({ const Value t133567[] = {g_61342, z_61343}; invoke(t133566, NM(1415), SITE(91107), t133567, uint32_t(2)); }); });
}
// airOf 55003
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61378 = c[0]; Value open11_61379 = c[1]; 
Value o_61380 = ({ Obj* t133652 = object(2); copyInto(t133652, place9_61378); t133652->put(NM(453), ({ 0.0; undefined; })); Value{t133652}; });
for (Walk t133653(G.AIRS_1758); t133653.next();) { Value k_61381 = t133653.now();
if (({ Value t133654 = element(open11_61379, k_61381); !equal(t133654, ({ 0.0; undefined; })); })) {
(void)({ const Value t133655 = element(open11_61379, k_61381); put(o_61380, k_61381, t133655); t133655; });
}
}
return o_61380;
}
// function 59950
Value w9860(const Call& c) { (void)c;   const double N8_61862 = num(c.fn->held_()[0]); const Value i_61853 = c.fn->held_()[1]; const double z1_61860 = num(c.fn->held_()[2]); const Value K_61852 = c.fn->held_()[3]; const Value s0_61859 = c.fn->held_()[4]; const double dir_61855 = num(c.fn->held_()[5]);  Value __61871 = c[0]; Value e_61872 = c[1]; 
return f9859((num(e_61872) / N8_61862), i_61853, z1_61860, K_61852, s0_61859, dir_61855);
}
// marble 60061
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value K_61925 = c[0]; Value i_61926 = c[1]; Value T4_61927 = c[2]; 
Value g_61928 = ({ const Value t135151 = K_61925; ({ const Value t135152[] = {Value(0.5), get(T4_61927, NM(235), SITE(92054))}; invoke(t135151, NM(30), SITE(92055), t135152, uint32_t(2)); }); }); Value P14_61929 = f126(K_61925, T4_61927, made(SHAPE(1274), {g_61928, Value((less(({ const Value t135153 = T4_61927; ({ const Value t135154[] = {Value(1.0)}; invoke(t135153, NM(126), SITE(92056), t135154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61930 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61931 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61932 = 0.0;
for (; (e_61932 <= 26.0); (e_61932 = (e_61932 + 1.0))) {
{
double u_61933 = (e_61932 / 26.0);
(void)({ const Value t135156 = hill__61931; ({ const Value t135157[] = {listed({Value(((-116.0) + (236.0 * u_61933))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61933)))), 0.8)) + (14.0 * num(({ const Value t135158[] = {get(i_61926, NM(106), SITE(92057)), Value(6.0), Value((u_61933 * 7.0))}; call(G.noise_227, undefined, t135158, uint32_t(3)); })))) - 4.0))})}; invoke(t135156, NM(2), SITE(92058), t135157, uint32_t(1)); }); });
}
} }
(void)({ const Value t135159 = hill__61931; ({ const Value t135160[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135159, NM(2), SITE(92059), t135160, uint32_t(1)); }); });
(void)({ const Value t135161 = P14_61929; ({ const Value t135162[] = {hill__61931, ({ const Value t135163[] = {K_61925, get(i_61926, NM(108), SITE(92060)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__553, undefined, t135163, uint32_t(4)); })}; invoke(t135161, NM(245), SITE(92061), t135162, uint32_t(2)); }); });
{ double e_61934 = 0.0;
for (; (e_61934 < 16.0); (e_61934 = (e_61934 + 1.0))) {
{
double a2_61935 = (less(({ const Value t135169 = T4_61927; ({ const Value t135170[] = {Value(20.0), Value(e_61934)}; invoke(t135169, NM(126), SITE(92064), t135170, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135165 = T4_61927; ({ const Value t135166[] = {Value(21.0), Value(e_61934)}; invoke(t135165, NM(126), SITE(92062), t135166, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135167 = T4_61927; ({ const Value t135168[] = {Value(21.0), Value(e_61934)}; invoke(t135167, NM(126), SITE(92063), t135168, uint32_t(2)); }); })))));
(void)({ const Value t135171 = P14_61929; ({ const Value t135172[] = {Value(a2_61935), Value(((-4.0) + ((26.0 * num(({ const Value t135173 = T4_61927; ({ const Value t135174[] = {Value(22.0), Value(e_61934)}; invoke(t135173, NM(126), SITE(92065), t135174, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61935) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135175 = T4_61927; ({ const Value t135176[] = {Value(23.0), Value(e_61934)}; invoke(t135175, NM(126), SITE(92066), t135176, uint32_t(2)); }); }))))), TX(105), Value(e_61934)}; invoke(t135171, NM(261), SITE(92067), t135172, uint32_t(5)); }); });
}
} }
{ Box* e_61936 = box(Value(0.0));
for (bool t135177 = false;; t135177 = true) { if (t135177) { e_61936 = box(e_61936->v); (e_61936->v = Value((num(e_61936->v) + 1.0)));
 } if (!less(e_61936->v, Value(6.0), 0)) break;
{
double a2_61937 = ({ double t135180 = ((-62.0) + (num(e_61936->v) * 9.0)); (t135180 + (6.0 * num(({ const Value t135178 = T4_61927; ({ const Value t135179[] = {Value(1.0), e_61936->v}; invoke(t135178, NM(126), SITE(92068), t135179, uint32_t(2)); }); })))); }); double W8_61938 = (128.0 - (num(e_61936->v) * 15.0));
(void)({ const Value t135181 = P14_61929; ({ const Value t135182[] = {Value(a2_61937), Value(((num(e_61936->v) * 13.0) - 4.0)), Value(W8_61938), Value(13.4), (truthy(double(i32(num(e_61936->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61930)}; invoke(t135181, NM(82), SITE(92069), t135182, uint32_t(5)); }); });
(void)({ const Value t135183 = P14_61929; ({ const Value t135184[] = {({ const Value t135185 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135186[] = {Value(function(w9867, "", 1, {Value(a2_61937), Value(W8_61938), Value(reinterpret_cast<uint64_t>(e_61936), 0)}, 2))}; invoke(t135185, NM(16), SITE(92070), t135186, uint32_t(1)); }); }), ({ const Value t135187 = K_61925; ({ const Value t135188[] = {G.BLACK2_395, Value(0.18)}; invoke(t135187, NM(233), SITE(92071), t135188, uint32_t(2)); }); }), Value(0.7)}; invoke(t135183, NM(246), SITE(92072), t135184, uint32_t(3)); }); });
}
} }
(void)({ const Value t135189 = P14_61929; ({ const Value t135190[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61929, NM(235), SITE(92073))))))}; invoke(t135189, NM(246), SITE(92074), t135190, uint32_t(3)); }); });
(void)({ const Value t135191 = P14_61929; ({ const Value t135192[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61930}; invoke(t135191, NM(82), SITE(92075), t135192, uint32_t(5)); }); });
{ double e_61940 = 0.0;
for (; (e_61940 < 5.0); (e_61940 = (e_61940 + 1.0))) {
(void)({ const Value t135194 = P14_61929; ({ const Value t135195[] = {Value(((-104.0) + (e_61940 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135196 = T4_61927; ({ const Value t135197[] = {Value(3.0), Value(e_61940)}; invoke(t135196, NM(126), SITE(92076), t135197, uint32_t(2)); }); }))))), w_61930}; invoke(t135194, NM(82), SITE(92077), t135195, uint32_t(5)); }); });
} }
return undefined;
}
// function 60576
Value w9944(const Call& c) { (void)c;   const Value c2_62274 = c.fn->held_()[0]; const double h4_62275 = num(c.fn->held_()[1]); const double full_62276 = num(c.fn->held_()[2]);  Value p_62277 = c[0]; Value e_62278 = c[1]; 
return ({ const Value t135982 = c2_62274; const Value t135983 = element(t135982, (truthy(e_62278) ? TX(102) : TX(103))); ({ const Value t135984[] = {get(p_62277, NM(7), SITE(92584)), Value(({ Value t135985 = get(p_62277, NM(8), SITE(92585)); (num(t135985) - ((h4_62275 * (0.8 + (0.4 * num(get(p_62277, NM(182), SITE(92586)))))) * (0.4 + (0.6 * full_62276)))); }))}; call(t135983, t135982, t135984, uint32_t(2)); }); });
}
// species 61109
Value w9996(const Call& c) { (void)c;     Value r_62464 = c[0]; Value d_62465 = c[1]; Value H6_62466 = c[2]; 
return (less(H6_62466, Value(1650.0), 1) ? (less(r_62464, Value(0.2), 0) ? listed({TX(1774), Value(6.0), Value(13.0)}) : (less(r_62464, Value(0.4), 0) ? listed({TX(7358), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(3.2)}))) : (less(r_62464, Value(0.5), 0) ? listed({TX(105), Value(10.0), Value(22.0)}) : (less(r_62464, Value(0.7), 0) ? listed({TX(1774), Value(10.0), Value(20.0)}) : listed({TX(110), Value(0.8), Value(3.0)}))));
}
// near5 62062
Value w10093(const Call& c) { (void)c;     Value K_62870 = c[0]; 
return Value(function(w10094, "", 1, {K_62870}, 2));
}
// arch 63126
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_63331 = c[0]; Value i_63332 = c[1]; Value T4_63333 = c[2]; 
const Value t138529 = T4_63333; needObject(t138529); Value r_63334 = get(t138529, NM(126), SITE(94083)); const Value t138530 = K_63331; needObject(t138530); Value c2_63335 = get(t138530, NM(128), SITE(94084)); Value L3_63336 = get(t138530, NM(171), SITE(94085)); double m3_63337 = (num(get(T4_63333, NM(235), SITE(94086))) * 1.5); Value P14_63338 = ({ const Value t138531[] = {K_63331, get(T4_63333, NM(83), SITE(94087)), add(get(T4_63333, NM(8), SITE(94088)), Value(2.0)), Value(m3_63337), get(T4_63333, NM(48), SITE(94089)), ({ const Value t138532[] = {K_63331}; call(G.sunSide_1918, undefined, t138532, uint32_t(1)); })}; call(G.pen4_1892, undefined, t138531, uint32_t(6)); }); Value g_63339 = ({ const Value t138533[] = {K_63331}; call(G.dusk_1919, undefined, t138533, uint32_t(1)); });
(void)({ const double t138534 = 0.9; set(c2_63335, NM(162), Value(t138534), SITE(94090)); t138534; });
(void)({ const Value t138535 = c2_63335; invoke(t138535, NM(159), SITE(94091), nullptr, uint32_t(0)); });
Value l_63341 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_63342 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t138536 = l_63341; ({ const Value t138537[] = {Value(function(w10172, "", 2, {c2_63335, P14_63338}, 2))}; invoke(t138536, NM(21), SITE(94092), t138537, uint32_t(1)); }); });
(void)({ const Value t138538 = c2_63335; invoke(t138538, NM(164), SITE(94093), nullptr, uint32_t(0)); });
(void)({ const Value t138539 = q2_63342; ({ const Value t138540[] = {Value(function(w10173, "", 2, {c2_63335, P14_63338}, 2))}; invoke(t138539, NM(21), SITE(94094), t138540, uint32_t(1)); }); });
(void)({ const Value t138541 = c2_63335; invoke(t138541, NM(164), SITE(94095), nullptr, uint32_t(0)); });
(void)({ const Value t138542 = f10171(listed({Value(188.0), Value(104.0), Value(70.0)}), K_63331, i_63332, L3_63336, g_63339); set(c2_63335, NM(25), t138542, SITE(94096)); t138542; });
(void)({ const Value t138543 = c2_63335; ({ const Value t138544[] = {TX(207)}; invoke(t138543, NM(161), SITE(94097), t138544, uint32_t(1)); }); });
(void)({ const Value t138545 = get(T4_63333, NM(48), SITE(94098)); set(c2_63335, NM(158), t138545, SITE(94099)); t138545; });
(void)({ const Value t138546 = c2_63335; invoke(t138546, NM(163), SITE(94100), nullptr, uint32_t(0)); });
(void)({ const Value t138547 = P14_63338; ({ const Value t138548[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t138549 = K_63331; ({ const Value t138550[] = {({ const Value t138551 = get(K_63331, NM(171), SITE(94101)); ({ const Value t138552[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138551, NM(267), SITE(94102), t138552, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_63336, NM(262), SITE(94103)))))))}; invoke(t138549, NM(233), SITE(94104), t138550, uint32_t(2)); }); }), Value(false)}; invoke(t138547, NM(245), SITE(94105), t138548, uint32_t(3)); }); });
(void)({ const Value t138553 = P14_63338; ({ const Value t138554[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t138555 = K_63331; ({ const Value t138556[] = {({ const Value t138557 = get(K_63331, NM(171), SITE(94106)); ({ const Value t138558[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138557, NM(267), SITE(94107), t138558, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_63336, NM(262), SITE(94108)))))))}; invoke(t138555, NM(233), SITE(94109), t138556, uint32_t(2)); }); }), Value(false)}; invoke(t138553, NM(245), SITE(94110), t138554, uint32_t(3)); }); });
(void)({ const Value t138559 = P14_63338; ({ const Value t138560[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t138561 = K_63331; ({ const Value t138562[] = {({ const Value t138563 = get(K_63331, NM(171), SITE(94111)); ({ const Value t138564[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t138563, NM(267), SITE(94112), t138564, uint32_t(1)); }); }), Value(0.6)}; invoke(t138561, NM(233), SITE(94113), t138562, uint32_t(2)); }); }), Value(0.8)}; invoke(t138559, NM(246), SITE(94114), t138560, uint32_t(3)); }); });
(void)({ r_63334; undefined; });
return undefined;
}
// function 63632
Value w10238(const Call& c) { (void)c;   const Value k_63723 = c.fn->held_()[0];  Value q2_63728 = c[0]; 
return Value(equal(q2_63728, k_63723));
}
// shed 65800
Value w10398(const Call& c) { (void)c;     Value P14_64314 = c[0]; Value a2_64315 = c[1]; Value b_64316 = c[2]; Value w_64317 = c[3]; Value h4_64318 = c[4]; Value q2_64319 = c[5]; Value roof4_64320 = c[6]; Value t140594 = c[7]; if (t140594.undef()) t140594 = Value(false); Value open11_64321 = t140594; 
(void)({ const Value t140595 = P14_64314; ({ const Value t140596[] = {a2_64315, b_64316, w_64317, h4_64318, q2_64319}; invoke(t140595, NM(82), SITE(95410), t140596, uint32_t(5)); }); });
(void)({ const Value t140597 = P14_64314; ({ const Value t140598[] = {listed({listed({Value((num(a2_64315) - 0.8)), Value((num(add(b_64316, h4_64318)) - 0.1))}), listed({add(a2_64315, Value((num(w_64317) / 2.0))), ({ Value t140599 = add(b_64316, h4_64318); add(t140599, Value((num(w_64317) * 0.16))); })}), listed({add(add(a2_64315, w_64317), Value(0.8)), Value((num(add(b_64316, h4_64318)) - 0.1))})}), ({ const Value t140600 = P14_64314; ({ const Value t140601[] = {roof4_64320}; invoke(t140600, NM(249), SITE(95411), t140601, uint32_t(1)); }); })}; invoke(t140597, NM(245), SITE(95412), t140598, uint32_t(2)); }); });
if (truthy(open11_64321)) {
(void)({ const Value t140602 = P14_64314; ({ const Value t140603[] = {add(a2_64315, Value((num(w_64317) * 0.12))), b_64316, Value((num(w_64317) * 0.76)), Value((num(h4_64318) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140602, NM(82), SITE(95413), t140603, uint32_t(5)); }); });
}
return undefined;
}
// localcasino 66309
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_64634 = c[0]; Value i_64635 = c[1]; Value T4_64636 = c[2]; 
(void)({ const Value t141511[] = {K_64634, i_64635, Value(function(w10443, "", 0, {K_64634, T4_64636, i_64635}, 2))}; call(G.rooted_2051, undefined, t141511, uint32_t(3)); });
(void)({ const Value t141512[] = {K_64634, i_64635, Value(Jmax(53.0, (num(get(i_64635, NM(108), SITE(95947))) - 5.0))), ({ const Value t141513 = global(NM(154), SITE(95948)); ({ const Value t141514[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10444, "", 2, {i_64635}, 2))}; invoke(t141513, NM(100), SITE(95949), t141514, uint32_t(2)); }); })}; call(G.cars2_2049, undefined, t141512, uint32_t(4)); });
return undefined;
}
// milepin 67334
Value w10554(const Call& c) { (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
Value P14_65296 = f126(K_65293, T4_65295, undefined);
(void)({ const Value t143330 = P14_65296; ({ const Value t143331[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65296, NM(239), SITE(97080)), Value(1.2)}; invoke(t143330, NM(246), SITE(97081), t143331, uint32_t(3)); }); });
(void)({ const Value t143332 = P14_65296; ({ const Value t143333[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143332, NM(82), SITE(97082), t143333, uint32_t(5)); }); });
(void)({ const Value t143334 = P14_65296; ({ const Value t143335[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65294, NM(110), SITE(97083)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143334, NM(37), SITE(97084), t143335, uint32_t(5)); }); });
for (Walk t143336(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143336.next();) { Value a2_65297 = t143336.now();
(void)({ const Value t143337 = P14_65296; ({ const Value t143338[] = {listed({listed({Value((num(a2_65297) - 0.25)), Value(0.0)}), listed({a2_65297, Value(0.8)}), listed({add(a2_65297, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143337, NM(245), SITE(97085), t143338, uint32_t(2)); }); });
}
return undefined;
}
// function 69030
Value w10732(const Call& c) { (void)c;     Value v_66368 = c[0]; 
return Value((num(v_66368) * 0.7));
}
// function 70943
Value w10953(const Call& c) { (void)c;   const Value K_67338 = c.fn->held_()[0]; const Value i_67339 = c.fn->held_()[1]; const Value P14_67341 = c.fn->held_()[2]; const double top2_67344 = num(c.fn->held_()[3]); const double k_67342 = num(c.fn->held_()[4]);   
(void)({ const Value t148108 = K_67338; ({ const Value t148109[] = {TX(1150), add(get(i_67339, NM(77), SITE(99916)), Value(1.4)), get(i_67339, NM(108), SITE(99917)), made(SHAPE(967), {Value(1.0), ({ const Value t148110 = P14_67341; ({ const Value t148111[] = {Value((top2_67344 + (4.1 * k_67342)))}; invoke(t148110, NM(241), SITE(99918), t148111, uint32_t(1)); }); })})}; invoke(t148108, NM(946), SITE(99919), t148109, uint32_t(4)); }); });
return undefined;
}
// function 71071
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67434 = c.fn->held_()[0]; Box* e_67437 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67440 = c[0]; 
return ({ const Value t148416[] = {({ Value t148417 = get(i_67434, NM(106), SITE(100124)); add(t148417, Value((num(e_67437->v) * 11.0))); }), n3_67440}; call(G.hash_226, undefined, t148416, uint32_t(2)); });
}
// top2 71384
double f11005(double a2_67647, double h4_67639, Value i_67630) { Globals& G = *now_; 
return ((h4_67639 * (1.0 - (0.28 * Jpow(std::fabs(a2_67647), 1.6)))) + (6.0 * num(({ const Value t149185[] = {get(i_67630, NM(106), SITE(100703)), Value(3.0), Value((a2_67647 * 5.0))}; call(G.noise_227, undefined, t149185, uint32_t(3)); }))));
}
// roof 72042
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value K_67819 = c[0]; Value i_67820 = c[1]; Value B12_67821 = c[2]; Value T4_67822 = c[3]; Value box10_67823 = c[4]; 
Value k_67824 = ({ const Value t149704[] = {i_67820}; call(G.look2_2196, undefined, t149704, uint32_t(1)); }); Value P14_67825 = ({ const Value t149705[] = {K_67819, ({ const Value t149706 = B12_67821; ({ const Value t149707[] = {Value(0.0)}; invoke(t149706, NM(83), SITE(101016), t149707, uint32_t(1)); }); }), ({ const Value t149708 = B12_67821; ({ const Value t149709[] = {Value(0.0)}; invoke(t149708, NM(241), SITE(101017), t149709, uint32_t(1)); }); }), get(B12_67821, NM(235), SITE(101018)), get(T4_67822, NM(239), SITE(101019))}; call(G.pen4_1892, undefined, t149705, uint32_t(5)); }); Value F6_67826 = ({ const Value t149710[] = {Value(22.0)}; call(box10_67823, undefined, t149710, uint32_t(1)); }); double y_67827 = 4.5; const Value t149711 = K_67819; needObject(t149711); Value c2_67829 = get(t149711, NM(128), SITE(101020)); Value L3_67830 = get(t149711, NM(171), SITE(101021));
if (equal(k_67824, TX(8024))) {
{
Value wood4_67837 = f11035(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67819, T4_67822);
(void)f11037(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
for (Walk t149712(listed({Value((-11.5)), Value(11.5)})); t149712.next();) { Value a2_67839 = t149712.now();
(void)({ const Value t149713 = P14_67825; ({ const Value t149714[] = {Value((num(a2_67839) - 0.2)), Value(0.0), Value(0.4), Value(y_67827), wood4_67837}; invoke(t149713, NM(82), SITE(101022), t149714, uint32_t(5)); }); });
}
Value l_67838 = listed({listed({Value((-13.6)), Value((y_67827 - 0.35))}), listed({Value((-8.6)), Value((y_67827 + 2.6))}), listed({Value(0.0), Value((y_67827 + 3.5))}), listed({Value(8.6), Value((y_67827 + 2.6))}), listed({Value(13.6), Value((y_67827 - 0.35))})});
{ double e_67840 = 0.0;
for (; (e_67840 <= 26.0); (e_67840 = (e_67840 + 1.0))) {
(void)({ const Value t149716 = l_67838; ({ const Value t149717[] = {listed({Value((13.2 - (e_67840 * 1.02))), Value(((y_67827 - 0.1) - (truthy(double(i32(e_67840) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t149716, NM(2), SITE(101023), t149717, uint32_t(1)); }); });
} }
(void)({ const Value t149718 = P14_67825; ({ const Value t149719[] = {l_67838, f11035(listed({Value(176.0), Value(146.0), Value(96.0)}), K_67819, T4_67822)}; invoke(t149718, NM(245), SITE(101024), t149719, uint32_t(2)); }); });
(void)({ const Value t149720 = P14_67825; ({ const Value t149721[] = {({ const Value t149722 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t149723[] = {Value(function(w11038, "", 1, {Value(y_67827)}, 2))}; invoke(t149722, NM(16), SITE(101025), t149723, uint32_t(1)); }); }), ({ const Value t149724 = K_67819; ({ const Value t149725[] = {G.BLACK9_2151, Value(0.15)}; invoke(t149724, NM(233), SITE(101026), t149725, uint32_t(2)); }); }), Value(0.8)}; invoke(t149720, NM(246), SITE(101027), t149721, uint32_t(3)); }); });
(void)({ const Value t149726 = P14_67825; ({ const Value t149727[] = {listed({listed({Value((-3.0)), Value((y_67827 + 3.1))}), listed({Value((-2.6)), Value((y_67827 + 3.7))}), listed({Value(2.6), Value((y_67827 + 3.7))}), listed({Value(3.0), Value((y_67827 + 3.1))})}), f11035(listed({Value(134.0), Value(104.0), Value(70.0)}), K_67819, T4_67822)}; invoke(t149726, NM(245), SITE(101028), t149727, uint32_t(2)); }); });
}
} else {
if (equal(k_67824, TX(1799))) {
{
(void)f11037(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
for (Walk t149728(listed({Value((-11.5)), Value(11.5)})); t149728.next();) { Value a2_67843 = t149728.now();
(void)({ const Value t149729 = P14_67825; ({ const Value t149730[] = {Value((num(a2_67843) - 0.16)), Value(0.0), Value(0.32), Value(y_67827), f11035(listed({Value(214.0), Value(206.0), Value(186.0)}), K_67819, T4_67822)}; invoke(t149729, NM(82), SITE(101029), t149730, uint32_t(5)); }); });
}
(void)({ const Value t149731 = P14_67825; ({ const Value t149732[] = {listed({listed({Value((-13.4)), Value((y_67827 - 0.1))}), listed({Value((-12.2)), Value((y_67827 + 1.5))}), listed({Value(12.2), Value((y_67827 + 1.5))}), listed({Value(13.4), Value((y_67827 - 0.1))})}), f11035(listed({Value(150.0), Value(82.0), Value(62.0)}), K_67819, T4_67822)}; invoke(t149731, NM(245), SITE(101030), t149732, uint32_t(2)); }); });
Value l_67842 = Value(array());
{ double a2_67844 = (-12.6);
for (; (a2_67844 < 12.8); (void)(a2_67844 = (a2_67844 + 0.9))) {
(void)({ const Value t149734 = l_67842; ({ const Value t149735[] = {listed({listed({Value((a2_67844 * 1.03)), Value(y_67827)}), listed({Value((a2_67844 * 0.95)), Value((y_67827 + 1.45))})})}; invoke(t149734, NM(2), SITE(101031), t149735, uint32_t(1)); }); });
} }
(void)({ const Value t149736 = P14_67825; ({ const Value t149737[] = {l_67842, ({ const Value t149738 = K_67819; ({ const Value t149739[] = {G.BLACK9_2151, Value(0.16)}; invoke(t149738, NM(233), SITE(101032), t149739, uint32_t(2)); }); }), Value(0.7)}; invoke(t149736, NM(246), SITE(101033), t149737, uint32_t(3)); }); });
}
} else {
{
Value w_67845 = f11035(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67819, T4_67822);
for (Walk t149740(listed({Value((-11.5)), Value(11.5)})); t149740.next();) { Value a2_67847 = t149740.now();
{
(void)({ const Value t149741 = P14_67825; ({ const Value t149742[] = {Value((num(a2_67847) - 0.3)), Value(0.0), Value(0.6), Value(y_67827), w_67845}; invoke(t149741, NM(82), SITE(101034), t149742, uint32_t(5)); }); });
(void)({ const Value t149743 = P14_67825; ({ const Value t149744[] = {Value((num(a2_67847) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11035(get(T4_67822, NM(867), SITE(101035)), K_67819, T4_67822), Value(false)}; invoke(t149743, NM(82), SITE(101036), t149744, uint32_t(6)); }); });
}
}
(void)f11037(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_67829, B12_67821, y_67827, F6_67826, K_67819, T4_67822, L3_67830);
(void)({ const Value t149745 = P14_67825; ({ const Value t149746[] = {Value((-13.5)), Value((y_67827 - 0.1)), Value(27.0), Value(1.35), w_67845}; invoke(t149745, NM(82), SITE(101037), t149746, uint32_t(5)); }); });
(void)({ const Value t149747 = P14_67825; ({ const Value t149748[] = {Value((-13.5)), Value((y_67827 - 0.1)), Value(27.0), Value(0.34), f11035(get(T4_67822, NM(867), SITE(101038)), K_67819, T4_67822), Value(false)}; invoke(t149747, NM(82), SITE(101039), t149748, uint32_t(6)); }); });
double n3_67846 = 18.0;
{ double e_67848 = 0.0;
for (; (e_67848 < n3_67846); (e_67848 = (e_67848 + 1.0))) {
{
double a2_67849 = ((-13.5) + ((27.0 * e_67848) / n3_67846));
(void)({ const Value t149750 = P14_67825; ({ const Value t149751[] = {listed({listed({Value(a2_67849), Value((y_67827 + 0.34))}), listed({Value((a2_67849 + 0.75)), Value((y_67827 + 1.02))}), listed({Value((a2_67849 + 1.5)), Value((y_67827 + 0.34))})}), f11035(((Jmod(e_67848, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_67848, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_67819, T4_67822), Value(false)}; invoke(t149750, NM(245), SITE(101040), t149751, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L3_67830, NM(203), SITE(101041)), Value(0.01), 1)) {
for (Walk t149752(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t149752.next();) { Value a2_67850 = t149752.now();
(void)({ const Value t149753[] = {K_67819, ({ const Value t149754 = P14_67825; ({ const Value t149755[] = {a2_67850}; invoke(t149754, NM(83), SITE(101042), t149755, uint32_t(1)); }); }), ({ const Value t149756 = P14_67825; ({ const Value t149757[] = {Value((y_67827 - 0.3))}; invoke(t149756, NM(241), SITE(101043), t149757, uint32_t(1)); }); }), Value((5.0 * num(get(B12_67821, NM(235), SITE(101044))))), G.WARM10_2150, Value((0.34 * num(get(L3_67830, NM(203), SITE(101045)))))}; call(G.glow_1893, undefined, t149753, uint32_t(6)); });
}
}
return undefined;
}
// stick3 72927
Value w11163(const Call& c) { (void)c;     Value x02_68260 = c[0]; Value y02_68261 = c[1]; Value x12_68262 = c[2]; Value y12_68263 = c[3]; Value w0_68264 = c[4]; Value t150903 = c[5]; if (t150903.undef()) t150903 = w0_68264; Value w1_68265 = t150903; 
double d_68266 = ({ const double t150905 = ({ double t150904 = (num(x12_68262) - num(x02_68260)); Jhypot(t150904, (num(y12_68263) - num(y02_68261))); }); truthy(t150905) ? t150905 : 1.0; }); double a2_68267 = ((-(num(y12_68263) - num(y02_68261))) / d_68266); double b_68268 = ((num(x12_68262) - num(x02_68260)) / d_68266);
return listed({listed({add(x02_68260, Value((a2_68267 * num(w0_68264)))), add(y02_68261, Value((b_68268 * num(w0_68264))))}), listed({add(x12_68262, Value((a2_68267 * num(w1_68265)))), add(y12_68263, Value((b_68268 * num(w1_68265))))}), listed({Value((num(x12_68262) - (a2_68267 * num(w1_68265)))), Value((num(y12_68263) - (b_68268 * num(w1_68265))))}), listed({Value((num(x02_68260) - (a2_68267 * num(w0_68264)))), Value((num(y02_68261) - (b_68268 * num(w0_68264))))})});
}
// foot4 73741
Value w11194(const Call& c) { (void)c;     Value K_68423 = c[0]; Value X_68424 = c[1]; Value z_68425 = c[2]; 
return listed({({ const Value t151189 = K_68423; ({ const Value t151190[] = {X_68424, z_68425}; invoke(t151189, NM(296), SITE(101868), t151190, uint32_t(2)); }); }), ({ Value t151197 = ({ const Value t151191 = K_68423; ({ const Value t151192[] = {(less(z_68425, Value(52.0), 0) ? ({ const Value t151193 = get(K_68423, NM(119), SITE(101869)); ({ const Value t151194[] = {X_68424}; invoke(t151193, NM(40), SITE(101870), t151194, uint32_t(1)); }); }) : ({ const Value t151195 = get(K_68423, NM(78), SITE(101871)); ({ const Value t151196[] = {X_68424, z_68425}; invoke(t151195, NM(53), SITE(101872), t151196, uint32_t(2)); }); })), z_68425}; invoke(t151191, NM(297), SITE(101873), t151192, uint32_t(2)); }); }); add(t151197, Value((less(z_68425, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151198 = get(K_68423, NM(181), SITE(101874)); (num(t151198) / num(add(z_68425, get(K_68423, NM(285), SITE(101875))))); }))});
}
// ruins 74021
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68635 = c[0]; Value i_68636 = c[1]; Value T4_68637 = c[2]; 
const Value t151748 = T4_68637; needObject(t151748); Value r_68638 = get(t151748, NM(126), SITE(102246)); double dir_68639 = (less(({ const Value t151749[] = {Value(1.0)}; call(r_68638, undefined, t151749, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68640 = ({ const Value t151750[] = {K_68635, get(T4_68637, NM(83), SITE(102247)), add(get(T4_68637, NM(8), SITE(102248)), Value(1.0)), get(T4_68637, NM(235), SITE(102249)), get(T4_68637, NM(48), SITE(102250)), Value(dir_68639)}; call(G.pen5_2241, undefined, t151750, uint32_t(6)); }); Value st4_68641 = ({ const Value t151751 = T4_68637; ({ const Value t151752[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t151751, NM(240), SITE(102251), t151752, uint32_t(1)); }); }); Value dk_68642 = ({ const Value t151753 = T4_68637; ({ const Value t151754[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t151753, NM(240), SITE(102252), t151754, uint32_t(1)); }); }); Value moss_68643 = ({ const Value t151755 = T4_68637; ({ const Value t151756[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t151755, NM(240), SITE(102253), t151756, uint32_t(1)); }); }); const Value t151757 = K_68635; needObject(t151757); Value c2_68644 = get(t151757, NM(128), SITE(102254));
(void)({ const double t151758 = 0.9; set(c2_68644, NM(162), Value(t151758), SITE(102255)); t151758; });
(void)({ const Value t151759 = P14_68640; ({ const Value t151760[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_68641}; invoke(t151759, NM(245), SITE(102256), t151760, uint32_t(2)); }); });
(void)({ const Value t151761 = P14_68640; ({ const Value t151762[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_68641}; invoke(t151761, NM(245), SITE(102257), t151762, uint32_t(2)); }); });

(void)f11219((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t151763[] = {Value(5.0)}; call(r_68638, undefined, t151763, uint32_t(1)); })))), 40.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)f11219(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t151764[] = {Value(6.0)}; call(r_68638, undefined, t151764, uint32_t(1)); })))), 60.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)f11219(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t151765[] = {Value(7.0)}; call(r_68638, undefined, t151765, uint32_t(1)); })))), 80.0, r_68638, P14_68640, st4_68641, K_68635, T4_68637);
(void)({ const Value t151766 = P14_68640; ({ const Value t151767[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_68642}; invoke(t151766, NM(82), SITE(102258), t151767, uint32_t(5)); }); });
(void)({ const Value t151768 = P14_68640; ({ const Value t151769[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_68641}; invoke(t151768, NM(245), SITE(102259), t151769, uint32_t(2)); }); });
(void)({ const Value t151770 = c2_68644; invoke(t151770, NM(159), SITE(102260), nullptr, uint32_t(0)); });
for (Walk t151771(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t151771.next();) { const Value t151772 = listOf(t151771.now()); Value a2_68660 = element(t151772, 0.0); Value h4_68661 = element(t151772, 1.0);
{ double e_68662 = 0.0;
for (; (e_68662 < 6.0); (e_68662 = (e_68662 + 1.0))) {
{
Value x_68663 = add(a2_68660, Value(((e_68662 - 2.5) * 0.55)));
(void)({ const Value t151774 = c2_68644; ({ const Value t151775[] = {({ const Value t151776 = P14_68640; ({ const Value t151777[] = {a2_68660}; invoke(t151776, NM(83), SITE(102261), t151777, uint32_t(1)); }); }), ({ const Value t151778 = P14_68640; ({ const Value t151779[] = {add(h4_68661, Value(1.0))}; invoke(t151778, NM(241), SITE(102262), t151779, uint32_t(1)); }); })}; invoke(t151774, NM(166), SITE(102263), t151775, uint32_t(2)); }); });
(void)({ const Value t151780 = c2_68644; ({ const Value t151781[] = {({ const Value t151782 = P14_68640; ({ const Value t151783[] = {add(x_68663, Value(0.3))}; invoke(t151782, NM(83), SITE(102264), t151783, uint32_t(1)); }); }), ({ const Value t151784 = P14_68640; ({ const Value t151785[] = {h4_68661}; invoke(t151784, NM(241), SITE(102265), t151785, uint32_t(1)); }); }), ({ const Value t151786 = P14_68640; ({ const Value t151787[] = {Value((num(x_68663) - 0.4))}; invoke(t151786, NM(83), SITE(102266), t151787, uint32_t(1)); }); }), ({ const Value t151788 = P14_68640; ({ const Value t151789[] = {Value((num(h4_68661) * 0.5))}; invoke(t151788, NM(241), SITE(102267), t151789, uint32_t(1)); }); }), ({ const Value t151790 = P14_68640; ({ const Value t151791[] = {Value(({ double t151792 = (num(x_68663) * 1.0); (t151792 + ((e_68662 - 2.5) * 0.5)); }))}; invoke(t151790, NM(83), SITE(102268), t151791, uint32_t(1)); }); }), ({ const Value t151793 = P14_68640; ({ const Value t151794[] = {Value(0.0)}; invoke(t151793, NM(241), SITE(102269), t151794, uint32_t(1)); }); })}; invoke(t151780, NM(213), SITE(102270), t151781, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t151797 = ({ const Value t151795 = T4_68637; ({ const Value t151796[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151795, NM(240), SITE(102271), t151796, uint32_t(1)); }); }); set(c2_68644, NM(158), t151797, SITE(102272)); t151797; });
(void)({ const double t151798 = Jmax(1.2, (0.34 * num(get(T4_68637, NM(235), SITE(102273))))); set(c2_68644, NM(162), Value(t151798), SITE(102274)); t151798; });
(void)({ const Value t151799 = c2_68644; invoke(t151799, NM(163), SITE(102275), nullptr, uint32_t(0)); });
(void)({ const double t151800 = 0.9; set(c2_68644, NM(162), Value(t151800), SITE(102276)); t151800; });
for (Walk t151801(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t151801.next();) { const Value t151802 = listOf(t151801.now()); Value a2_68664 = element(t151802, 0.0); Value h4_68665 = element(t151802, 1.0); Value w_68666 = element(t151802, 2.0);
{
(void)({ const Value t151803 = P14_68640; ({ const Value t151804[] = {listed({listed({Value((num(a2_68664) - 1.0)), Value(4.4)}), listed({Value((num(a2_68664) - 0.5)), Value(6.0)}), listed({Value((num(a2_68664) - 2.8)), h4_68665}), listed({Value((num(a2_68664) - 2.0)), h4_68665}), listed({a2_68664, Value(6.8)}), listed({add(a2_68664, Value(1.6)), add(h4_68665, Value(1.4))}), listed({add(a2_68664, Value(2.4)), add(h4_68665, Value(1.2))}), listed({add(a2_68664, Value(0.6)), Value(6.0)}), listed({add(a2_68664, Value(1.0)), Value(4.4)})}), ({ const Value t151805 = T4_68637; ({ const Value t151806[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t151805, NM(240), SITE(102277), t151806, uint32_t(1)); }); }), Value(false)}; invoke(t151803, NM(245), SITE(102278), t151804, uint32_t(3)); }); });
(void)({ const Value t151807 = P14_68640; ({ const Value t151808[] = {({ const Value t151809[] = {({ Value t151810 = get(i_68636, NM(106), SITE(102279)); add(t151810, Value(double(i32(num(a2_68664)) | i32(0.0)))); }), a2_68664, h4_68665, w_68666, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2255, undefined, t151809, uint32_t(7)); }), ({ const Value t151811 = T4_68637; ({ const Value t151812[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t151811, NM(240), SITE(102280), t151812, uint32_t(1)); }); })}; invoke(t151807, NM(245), SITE(102281), t151808, uint32_t(2)); }); });
(void)({ const Value t151813 = P14_68640; ({ const Value t151814[] = {({ const Value t151815[] = {add(get(i_68636, NM(106), SITE(102282)), Value(9.0)), add(a2_68664, Value(1.4)), add(h4_68665, Value(2.2)), Value((num(w_68666) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2255, undefined, t151815, uint32_t(7)); }), ({ const Value t151816 = T4_68637; ({ const Value t151817[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151816, NM(240), SITE(102283), t151817, uint32_t(1)); }); })}; invoke(t151813, NM(245), SITE(102284), t151814, uint32_t(2)); }); });
}
}
(void)({ const Value t151818 = P14_68640; ({ const Value t151819[] = {({ const Value t151820[] = {get(i_68636, NM(106), SITE(102285)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151820, uint32_t(7)); }), moss_68643, Value(false)}; invoke(t151818, NM(245), SITE(102286), t151819, uint32_t(3)); }); });
(void)({ const Value t151821 = P14_68640; ({ const Value t151822[] = {({ const Value t151823[] = {add(get(i_68636, NM(106), SITE(102287)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t151823, uint32_t(7)); }), moss_68643, Value(false)}; invoke(t151821, NM(245), SITE(102288), t151822, uint32_t(3)); }); });
if (less(({ const Value t151824[] = {Value(8.0)}; call(r_68638, undefined, t151824, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68667 = 0.0;
for (; (e_68667 < 3.0); (e_68667 = (e_68667 + 1.0))) {
(void)({ const Value t151826 = K_68635; ({ const Value t151827[] = {TX(581), ({ Value t151828 = get(i_68636, NM(77), SITE(102289)); add(t151828, Value((dir_68639 * ((-24.0) + (e_68667 * 1.3))))); }), Value((num(get(i_68636, NM(108), SITE(102290))) - 1.0)), made(SHAPE(1649), {Value((truthy(double(i32(e_68667) & i32(1.0))) ? (-1.0) : 1.0)), TX(8040), ({ Value t151829 = get(K_68635, NM(123), SITE(102291)); add(t151829, Value(e_68667)); })})}; invoke(t151826, NM(946), SITE(102292), t151827, uint32_t(4)); }); });
} }
}
return undefined;
}
// bikes 74650
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69089 = c[0]; Value q2_69090 = c[1]; Value T4_69091 = c[2]; 
const Value t153243 = T4_69091; needObject(t153243); Value r_69092 = get(t153243, NM(126), SITE(103206)); double n3_69093 = (3.0 + double(i32((num(({ const Value t153244[] = {Value(1.0)}; call(r_69092, undefined, t153244, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69094 = double(i32((num(({ const Value t153245[] = {Value(6.0)}; call(r_69092, undefined, t153245, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69095 = 0.0;
for (; (e_69095 < n3_69093); (e_69095 = (e_69095 + 1.0))) {
if ((n3_69093 > 3.0)) {
{
const Value t153250 = listOf(({ const Value t153247[] = {K_69089, ({ Value t153248 = get(q2_69090, NM(77), SITE(103207)); add(t153248, Value(((e_69095 - (n3_69093 / 2.0)) * 0.95))); }), ({ Value t153249 = get(q2_69090, NM(108), SITE(103208)); add(t153249, Value((double(i32(e_69095) & i32(1.0)) * 0.2))); })}; call(G.foot4_2283, undefined, t153247, uint32_t(3)); })); Value x_69096 = element(t153250, 0.0); Value y_69097 = element(t153250, 1.0); Value m3_69098 = element(t153250, 2.0);
(void)({ const Value t153251[] = {({ const Value t153252[] = {K_69089, x_69096, y_69097, m3_69098, get(T4_69091, NM(239), SITE(103209))}; call(G.pen5_2241, undefined, t153252, uint32_t(5)); }), Value((k_69094 + e_69095)), get(T4_69091, NM(161), SITE(103210))}; call(G.rear_2298, undefined, t153251, uint32_t(3)); });
}
} else {
(void)({ const Value t153253[] = {K_69089, ({ Value t153254 = get(q2_69090, NM(77), SITE(103211)); add(t153254, Value(((e_69095 - (n3_69093 / 2.0)) * 2.1))); }), get(q2_69090, NM(108), SITE(103212)), Value((k_69094 + e_69095)), Value((less(({ const Value t153255[] = {Value(2.0)}; call(r_69092, undefined, t153255, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2299, undefined, t153253, uint32_t(5)); });
}
} }
if (less(({ const Value t153256[] = {Value(3.0)}; call(r_69092, undefined, t153256, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153257 = K_69089; ({ const Value t153258[] = {Value(((num(get(q2_69090, NM(77), SITE(103213))) - (n3_69093 / 2.0)) - 1.0)), get(q2_69090, NM(108), SITE(103214)), ({ Obj* t153259 = object(3); copyInto(t153259, ({ const Value t153260 = K_69089; ({ const Value t153261[] = {get(q2_69090, NM(110), SITE(103215))}; invoke(t153260, NM(353), SITE(103216), t153261, uint32_t(1)); }); })); t153259->put(NM(113), (less(({ const Value t153262[] = {Value(4.0)}; call(r_69092, undefined, t153262, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153259->put(NM(114), Value(1.0)); Value{t153259}; })}; invoke(t153257, NM(125), SITE(103217), t153258, uint32_t(3)); }); });
}
if (less(({ const Value t153263[] = {Value(5.0)}; call(r_69092, undefined, t153263, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153264 = K_69089; ({ const Value t153265[] = {add(add(get(q2_69090, NM(77), SITE(103218)), Value((n3_69093 / 2.0))), Value(1.0)), get(q2_69090, NM(108), SITE(103219)), ({ Obj* t153266 = object(4); copyInto(t153266, ({ const Value t153267 = K_69089; ({ const Value t153268[] = {add(get(q2_69090, NM(110), SITE(103220)), Value(4.0))}; invoke(t153267, NM(353), SITE(103221), t153268, uint32_t(1)); }); })); t153266->put(NM(113), TX(61)); t153266->put(NM(114), Value((-1.0))); t153266->put(NM(57), TX(623)); Value{t153266}; })}; invoke(t153264, NM(125), SITE(103222), t153265, uint32_t(3)); }); });
}
return undefined;
}
// shade 75310
Value w11305(const Call& c) { (void)c;      
return undefined;
}
// pearlfarm 76131
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69605 = c[0]; Value i_69606 = c[1]; Value T4_69607 = c[2]; 
const Value t154577 = K_69605; needObject(t154577); Value c2_69608 = get(t154577, NM(128), SITE(104123)); const Value t154578 = T4_69607; needObject(t154578); Value r_69609 = get(t154578, NM(126), SITE(104124));
{ double j_69611 = 0.0;
for (; (j_69611 < 5.0); (j_69611 = (j_69611 + 1.0))) {
{
Value z_69612 = ({ Value t154580 = get(i_69606, NM(108), SITE(104125)); add(t154580, Value((j_69611 * 22.0))); }); double m3_69613 = ({ Value t154581 = get(K_69605, NM(181), SITE(104126)); (num(t154581) / num(add(z_69612, get(K_69605, NM(285), SITE(104127))))); }); Value y_69614 = ({ const Value t154582 = K_69605; ({ const Value t154583[] = {Value(0.0), z_69612}; invoke(t154582, NM(297), SITE(104128), t154583, uint32_t(2)); }); }); Value dark5_69615 = Value(array());
{ double e_69616 = (-26.0);
for (; (e_69616 <= 26.0); (e_69616 = (e_69616 + 1.0))) {
{
Value x_69617 = ({ const Value t154585 = K_69605; ({ const Value t154586[] = {({ Value t154588 = ({ Value t154587 = get(i_69606, NM(77), SITE(104129)); add(t154587, Value((e_69616 * 2.9))); }); add(t154588, Value((double(i32(j_69611) & i32(1.0)) * 1.4))); }), z_69612}; invoke(t154585, NM(296), SITE(104130), t154586, uint32_t(2)); }); });
if ((less(x_69617, Value((num(get(get(K_69605, NM(82), SITE(104131)), NM(7), SITE(104132))) - 4.0)), 1) && less(x_69617, add(get(K_69605, NM(300), SITE(104133)), Value(4.0)), 0))) {
(void)({ const Value t154589 = dark5_69615; ({ const Value t154590[] = {listed({x_69617, add(y_69614, Value((0.5 * std::sin(({ double t154592 = ({ double t154591 = (num(get(K_69605, NM(123), SITE(104134))) * 1.1); (t154591 + (e_69616 * 0.7)); }); (t154592 + j_69611); })))))})}; invoke(t154589, NM(2), SITE(104135), t154590, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t154593 = c2_69608; invoke(t154593, NM(159), SITE(104136), nullptr, uint32_t(0)); });
for (Walk t154594(dark5_69615); t154594.next();) { const Value t154595 = listOf(t154594.now()); Value x_69618 = element(t154595, 0.0); Value yy_69619 = element(t154595, 1.0);
{
(void)({ const Value t154596 = c2_69608; ({ const Value t154597[] = {add(add(x_69618, Value((0.42 * m3_69613))), Value(0.5)), yy_69619}; invoke(t154596, NM(166), SITE(104137), t154597, uint32_t(2)); }); });
(void)({ const Value t154598 = c2_69608; ({ const Value t154599[] = {x_69618, yy_69619, Value(((0.42 * m3_69613) + 0.5)), Value(0.0), Value(G.TAU40_2307)}; invoke(t154598, NM(175), SITE(104138), t154599, uint32_t(5)); }); });
}
}
(void)({ const Value t154602 = ({ const Value t154600 = T4_69607; ({ const Value t154601[] = {(truthy(double(i32(j_69611) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t154600, NM(240), SITE(104139), t154601, uint32_t(1)); }); }); set(c2_69608, NM(25), t154602, SITE(104140)); t154602; });
(void)({ const Value t154603 = c2_69608; invoke(t154603, NM(161), SITE(104141), nullptr, uint32_t(0)); });
}
} }
Value P14_69610 = ({ const Value t154604[] = {K_69605, ({ const Value t154605 = K_69605; ({ const Value t154606[] = {({ Value t154608 = get(i_69606, NM(77), SITE(104142)); add(t154608, Value(((num(({ const Value t154607[] = {Value(1.0)}; call(r_69609, undefined, t154607, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_69606, NM(108), SITE(104143))) - 8.0))}; invoke(t154605, NM(296), SITE(104144), t154606, uint32_t(2)); }); }), ({ const Value t154609 = K_69605; ({ const Value t154610[] = {Value(0.0), Value((num(get(i_69606, NM(108), SITE(104145))) - 8.0))}; invoke(t154609, NM(297), SITE(104146), t154610, uint32_t(2)); }); }), Value(({ Value t154612 = get(K_69605, NM(181), SITE(104147)); (num(t154612) / num(({ double t154611 = (num(get(i_69606, NM(108), SITE(104148))) - 8.0); add(Value(t154611), get(K_69605, NM(285), SITE(104149))); }))); })), get(T4_69607, NM(48), SITE(104150))}; call(G.pen5_2241, undefined, t154604, uint32_t(5)); });
(void)({ const double t154613 = 0.9; set(c2_69608, NM(162), Value(t154613), SITE(104151)); t154613; });
(void)({ const Value t154614[] = {K_69605, ({ const Value t154615 = P14_69610; ({ const Value t154616[] = {Value(0.0)}; invoke(t154615, NM(83), SITE(104152), t154616, uint32_t(1)); }); }), ({ const Value t154617 = P14_69610; ({ const Value t154618[] = {Value(0.0)}; invoke(t154617, NM(241), SITE(104153), t154618, uint32_t(1)); }); }), Value((9.0 * num(get(P14_69610, NM(235), SITE(104154))))), Value((1.6 * num(get(P14_69610, NM(235), SITE(104155)))))}; call(G.mirrorOf_2289, undefined, t154614, uint32_t(5)); });
(void)({ const Value t154619 = P14_69610; ({ const Value t154620[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t154621 = T4_69607; ({ const Value t154622[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t154621, NM(240), SITE(104156), t154622, uint32_t(1)); }); })}; invoke(t154619, NM(82), SITE(104157), t154620, uint32_t(5)); }); });
(void)({ const Value t154623 = P14_69610; ({ const Value t154624[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t154625 = T4_69607; ({ const Value t154626[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t154625, NM(240), SITE(104158), t154626, uint32_t(1)); }); })}; invoke(t154623, NM(82), SITE(104159), t154624, uint32_t(5)); }); });
(void)({ const Value t154627 = P14_69610; ({ const Value t154628[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t154629 = T4_69607; ({ const Value t154630[] = {({ Value t154632 = G.TIN2_2279; element(t154632, double(i32((num(({ const Value t154631[] = {Value(2.0)}; call(r_69609, undefined, t154631, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t154629, NM(240), SITE(104160), t154630, uint32_t(1)); }); })}; invoke(t154627, NM(245), SITE(104161), t154628, uint32_t(2)); }); });
(void)({ const Value t154633 = P14_69610; ({ const Value t154634[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t154635[] = {K_69605, Value(0.3), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154635, uint32_t(3)); })}; invoke(t154633, NM(82), SITE(104162), t154634, uint32_t(5)); }); });
if ((less(get(P14_69610, NM(235), SITE(104163)), Value(1.6), 1) && less(get(get(K_69605, NM(171), SITE(104164)), NM(203), SITE(104165)), Value(0.6), 0))) {
(void)({ const Value t154636 = K_69605; ({ const Value t154637[] = {add(({ Value t154639 = get(i_69606, NM(77), SITE(104166)); add(t154639, Value(((num(({ const Value t154638[] = {Value(1.0)}; call(r_69609, undefined, t154638, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_69606, NM(108), SITE(104167))) - 8.2)), ({ Obj* t154640 = object(3); copyInto(t154640, ({ const Value t154641 = K_69605; ({ const Value t154642[] = {get(i_69606, NM(106), SITE(104168))}; invoke(t154641, NM(353), SITE(104169), t154642, uint32_t(1)); }); })); t154640->put(NM(113), TX(625)); t154640->put(NM(114), Value(1.0)); Value{t154640}; })}; invoke(t154636, NM(125), SITE(104170), t154637, uint32_t(3)); }); });
}
if (less(get(get(K_69605, NM(171), SITE(104171)), NM(203), SITE(104172)), Value(0.01), 1)) {
(void)({ const Value t154643[] = {K_69605, P14_69610, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2278, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t154643, uint32_t(6)); });
}
return undefined;
}
// function 76784
Value w11396(const Call& c) { (void)c;   const Value q2_70103 = c.fn->held_()[0]; const Value K_70102 = c.fn->held_()[1];  Value X_70104 = c[0]; 
return (less(get(q2_70103, NM(108), SITE(105040)), Value(52.0), 0) ? ({ const Value t156147 = get(K_70102, NM(119), SITE(105035)); ({ const Value t156148[] = {X_70104}; invoke(t156147, NM(40), SITE(105036), t156148, uint32_t(1)); }); }) : ({ const Value t156149 = get(K_70102, NM(78), SITE(105037)); ({ const Value t156150[] = {X_70104, get(q2_70103, NM(108), SITE(105038))}; invoke(t156149, NM(53), SITE(105039), t156150, uint32_t(2)); }); }));
}
// minaret 78047
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value K_70757 = c[0]; Value i_70758 = c[1]; Value T4_70759 = c[2]; 
Value P14_70760 = ({ const Value t157902[] = {K_70757, i_70758, T4_70759}; call(G.PT2_2351, undefined, t157902, uint32_t(3)); }); Value col_70761 = ({ const Value t157903 = T4_70759; ({ const Value t157904[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t157903, NM(240), SITE(106070), t157904, uint32_t(1)); }); }); Value g_70762 = ({ const Value t157905 = T4_70759; ({ const Value t157906[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t157905, NM(240), SITE(106071), t157906, uint32_t(1)); }); }); Value pale2_70763 = ({ const Value t157907 = T4_70759; ({ const Value t157908[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t157907, NM(240), SITE(106072), t157908, uint32_t(1)); }); });
(void)({ const Value t157909 = P14_70760; ({ const Value t157910[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t157911 = T4_70759; ({ const Value t157912[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t157911, NM(240), SITE(106073), t157912, uint32_t(1)); }); })}; invoke(t157909, NM(82), SITE(106074), t157910, uint32_t(5)); }); });
(void)({ const Value t157913 = P14_70760; ({ const Value t157914[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_70762}; invoke(t157913, NM(82), SITE(106075), t157914, uint32_t(5)); }); });
{ double e_70764 = 0.0;
for (; (e_70764 < 4.0); (e_70764 = (e_70764 + 1.0))) {
(void)({ const Value t157916 = P14_70760; ({ const Value t157917[] = {listed({listed({Value(((-8.8) + (e_70764 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_70764 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_70764 * 3.3))), Value(4.0), Value(((-7.8) + (e_70764 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_70764 * 3.3))), Value(4.0), Value(((-6.8) + (e_70764 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_70764 * 3.3))), Value(0.0)})}), ((e_70764 == 2.0) ? ({ const Value t157918 = T4_70759; ({ const Value t157919[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t157918, NM(240), SITE(106076), t157919, uint32_t(1)); }); }) : ({ const Value t157920[] = {K_70757, Value((0.1 + (0.15 * e_70764))), G.OIL_2349}; call(G.pane3_2240, undefined, t157920, uint32_t(3)); }))}; invoke(t157916, NM(481), SITE(106077), t157917, uint32_t(2)); }); });
} }
(void)({ const Value t157921 = P14_70760; ({ const Value t157922[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_70761}; invoke(t157921, NM(82), SITE(106078), t157922, uint32_t(5)); }); });
{ double y_70765 = 0.0;
for (; (y_70765 < 3.0); (y_70765 = (y_70765 + 1.0))) {
for (Walk t157924(listed({Value(0.0), Value(1.0)})); t157924.next();) { Value d_70766 = t157924.now();
(void)({ const Value t157925 = P14_70760; ({ const Value t157926[] = {listed({listed({Value((5.0 + (num(d_70766) * 2.5))), Value((8.0 + (y_70765 * 6.0)))}), listed({Value((5.0 + (num(d_70766) * 2.5))), Value((9.6 + (y_70765 * 6.0)))}), listed({Value((4.8 + (num(d_70766) * 2.5))), Value((10.8 + (y_70765 * 6.0))), Value((5.9 + (num(d_70766) * 2.5))), Value((11.0 + (y_70765 * 6.0)))}), listed({Value((7.0 + (num(d_70766) * 2.5))), Value((10.8 + (y_70765 * 6.0))), Value((6.8 + (num(d_70766) * 2.5))), Value((9.6 + (y_70765 * 6.0)))}), listed({Value((6.8 + (num(d_70766) * 2.5))), Value((8.0 + (y_70765 * 6.0)))})}), ({ const Value t157927[] = {K_70757, Value((0.2 + (0.1 * y_70765))), G.OIL_2349}; call(G.pane3_2240, undefined, t157927, uint32_t(3)); })}; invoke(t157925, NM(481), SITE(106079), t157926, uint32_t(2)); }); });
}
} }
(void)({ const Value t157928 = P14_70760; ({ const Value t157929[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_70762}; invoke(t157928, NM(82), SITE(106080), t157929, uint32_t(5)); }); });
{ double e_70767 = 0.0;
for (; (e_70767 < 5.0); (e_70767 = (e_70767 + 1.0))) {
(void)({ const Value t157931 = P14_70760; ({ const Value t157932[] = {Value((4.1 + (e_70767 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_70761}; invoke(t157931, NM(82), SITE(106081), t157932, uint32_t(5)); }); });
} }
(void)({ const Value t157933 = P14_70760; ({ const Value t157934[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_70761}; invoke(t157933, NM(82), SITE(106082), t157934, uint32_t(5)); }); });
(void)({ const Value t157935 = P14_70760; ({ const Value t157936[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_70762}; invoke(t157935, NM(82), SITE(106083), t157936, uint32_t(5)); }); });
(void)({ const Value t157937 = P14_70760; ({ const Value t157938[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_70763}; invoke(t157937, NM(481), SITE(106084), t157938, uint32_t(2)); }); });
(void)({ const Value t157939 = P14_70760; ({ const Value t157940[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t157941 = T4_70759; ({ const Value t157942[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t157941, NM(240), SITE(106085), t157942, uint32_t(1)); }); }), Value(1.2)}; invoke(t157939, NM(246), SITE(106086), t157940, uint32_t(3)); }); });
for (Walk t157943(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t157943.next();) { const Value t157944 = listOf(t157943.now()); Value y_70768 = element(t157944, 0.0); Value s2_70769 = element(t157944, 1.0);
(void)({ const Value t157945 = P14_70760; ({ const Value t157946[] = {Value(7.2), y_70768, s2_70769, ({ const Value t157947 = T4_70759; ({ const Value t157948[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t157947, NM(240), SITE(106087), t157948, uint32_t(1)); }); })}; invoke(t157945, NM(231), SITE(106088), t157946, uint32_t(4)); }); });
}
if (less(get(get(K_70757, NM(171), SITE(106089)), NM(203), SITE(106090)), Value(0.01), 1)) {
(void)({ const Value t157949[] = {K_70757, ({ const Value t157950 = P14_70760; ({ const Value t157951[] = {Value(7.2)}; invoke(t157950, NM(83), SITE(106091), t157951, uint32_t(1)); }); }), ({ const Value t157952 = P14_70760; ({ const Value t157953[] = {Value(26.0)}; invoke(t157952, NM(241), SITE(106092), t157953, uint32_t(1)); }); }), Value((11.0 * num(get(T4_70759, NM(235), SITE(106093))))), G.OIL_2349, Value((0.34 * num(get(get(K_70757, NM(171), SITE(106094)), NM(203), SITE(106095)))))}; call(G.glow2_2242, undefined, t157949, uint32_t(6)); });
}
return undefined;
}
// function 78298
Value w11508(const Call& c) { (void)c;     Value __70942 = c[0]; Value e_70943 = c[1]; 
return listed({Value(((-21.8) + (num(e_70943) * 5.0))), Value(2.0)});
}
// cococlimb 78571
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_71132 = c[0]; Value q2_71133 = c[1]; Value T4_71134 = c[2]; 
Value f3_71135 = get(T4_71134, NM(161), SITE(106834)); double H6_71136 = 11.0; Value P14_71137 = ({ const Value t159099[] = {K_71132, get(T4_71134, NM(7), SITE(106835)), get(T4_71134, NM(8), SITE(106836)), get(T4_71134, NM(235), SITE(106837)), get(T4_71134, NM(239), SITE(106838))}; call(G.pen5_2241, undefined, t159099, uint32_t(5)); }); const Value t159100 = K_71132; needObject(t159100); Value c2_71138 = get(t159100, NM(128), SITE(106839)); Value g_71139 = element(get(get(K_71132, NM(275), SITE(106840)), NM(3026), SITE(106841)), 2.0); double u_71140 = (0.46 + (0.38 * std::sin(({ double t159103 = (num(get(K_71132, NM(123), SITE(106842))) * 0.08); (t159103 + (6.0 * num(({ const Value t159101 = T4_71134; ({ const Value t159102[] = {Value(1.0)}; invoke(t159101, NM(126), SITE(106843), t159102, uint32_t(1)); }); })))); })))); double y_71141 = ((H6_71136 * 0.8) * u_71140); double s2_71142 = (0.1 * std::sin((num(get(K_71132, NM(123), SITE(106844))) * 1.5))); Value tr_71143 = ({ const Value t159104 = get(g_71139, NM(209), SITE(106845)); truthy(t159104) ? t159104 : null; }); double X_71144 = (truthy(tr_71143) ? (num(({ const Value t159105[] = {Value((num(({ Value t159108 = element(element(tr_71143, 0.0), 0.0); add(t159108, element(({ const Value t159106 = tr_71143; ({ const Value t159107[] = {Value((-1.0))}; invoke(t159106, NM(53), SITE(106846), t159107, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t159109 = element(element(tr_71143, double(i32((num(lengthOf(tr_71143, SITE(106847))) / 2.0)) | i32(0.0))), 0.0); add(t159109, element(element(tr_71143, (double(i32((num(lengthOf(tr_71143, SITE(106848))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_71140)}; call(G.mix3_223, undefined, t159105, uint32_t(3)); })) * H6_71136) : 0.0);
(void)({ const Value t159110 = c2_71138; invoke(t159110, NM(159), SITE(106849), nullptr, uint32_t(0)); });
(void)({ const Value t159111 = K_71132; ({ const Value t159112[] = {c2_71138, g_71139, get(T4_71134, NM(7), SITE(106850)), get(T4_71134, NM(8), SITE(106851)), Value((H6_71136 * num(get(T4_71134, NM(235), SITE(106852)))))}; invoke(t159111, NM(278), SITE(106853), t159112, uint32_t(5)); }); });
(void)({ const Value t159114 = ({ const Value t159113[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_71135, undefined, t159113, uint32_t(1)); }); set(c2_71138, NM(25), t159114, SITE(106854)); t159114; });
(void)({ const Value t159115 = c2_71138; invoke(t159115, NM(161), SITE(106855), nullptr, uint32_t(0)); });
(void)({ const Value t159118 = ({ const Value t159116 = K_71132; ({ const Value t159117[] = {get(K_71132, NM(48), SITE(106856)), Value(0.5)}; invoke(t159116, NM(233), SITE(106857), t159117, uint32_t(2)); }); }); set(c2_71138, NM(158), t159118, SITE(106858)); t159118; });
(void)({ const Value t159119 = c2_71138; invoke(t159119, NM(163), SITE(106859), nullptr, uint32_t(0)); });
if (truthy(tr_71143)) {
{
(void)({ const Value t159120 = c2_71138; invoke(t159120, NM(159), SITE(106860), nullptr, uint32_t(0)); });
(void)({ const Value t159121 = K_71132; ({ const Value t159122[] = {c2_71138, tr_71143, get(T4_71134, NM(7), SITE(106861)), get(T4_71134, NM(8), SITE(106862)), Value((H6_71136 * num(get(T4_71134, NM(235), SITE(106863)))))}; invoke(t159121, NM(278), SITE(106864), t159122, uint32_t(5)); }); });
(void)({ const Value t159124 = ({ const Value t159123[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_71135, undefined, t159123, uint32_t(1)); }); set(c2_71138, NM(25), t159124, SITE(106865)); t159124; });
(void)({ const Value t159125 = c2_71138; invoke(t159125, NM(161), SITE(106866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159126 = P14_71137; ({ const Value t159127[] = {listed({listed({listed({Value((X_71144 + 0.2)), Value((y_71141 + 0.8))}), listed({Value((X_71144 + 0.44)), Value(((y_71141 + 0.4) + s2_71142))}), listed({Value((X_71144 + 0.16)), Value((y_71141 + s2_71142))})}), listed({listed({Value((X_71144 + 0.3)), Value((y_71141 + 1.3))}), listed({Value((X_71144 + 0.1)), Value(((y_71141 + 1.6) + s2_71142))})})}), ({ const Value t159128[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_71135, undefined, t159128, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_71134, NM(235), SITE(106867))))))}; invoke(t159126, NM(246), SITE(106868), t159127, uint32_t(3)); }); });
(void)({ const Value t159129 = P14_71137; ({ const Value t159130[] = {listed({listed({Value((X_71144 + 0.16)), Value((y_71141 + 0.8))}), listed({Value((X_71144 + 0.2)), Value((y_71141 + 1.4))}), listed({Value((X_71144 + 0.46)), Value((y_71141 + 1.4))}), listed({Value((X_71144 + 0.42)), Value((y_71141 + 0.8))})}), ({ const Value t159131[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_71135, undefined, t159131, uint32_t(1)); })}; invoke(t159129, NM(245), SITE(106869), t159130, uint32_t(2)); }); });
(void)({ const Value t159132 = P14_71137; ({ const Value t159133[] = {Value((X_71144 + 0.3)), Value((y_71141 + 1.56)), Value(0.12), ({ const Value t159134[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_71135, undefined, t159134, uint32_t(1)); })}; invoke(t159132, NM(231), SITE(106870), t159133, uint32_t(4)); }); });
{ double e_71145 = 0.0;
for (; (e_71145 < 4.0); (e_71145 = (e_71145 + 1.0))) {
(void)({ const Value t159136 = P14_71137; ({ const Value t159137[] = {Value((1.6 + (e_71145 * 0.36))), Value(0.17), Value(0.17), ({ const Value t159138[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_71135, undefined, t159138, uint32_t(1)); })}; invoke(t159136, NM(231), SITE(106871), t159137, uint32_t(4)); }); });
} }
(void)({ const Value t159139 = K_71132; ({ const Value t159140[] = {add(get(q2_71133, NM(77), SITE(106872)), Value(3.6)), get(q2_71133, NM(108), SITE(106873)), ({ Obj* t159141 = object(2); copyInto(t159141, ({ const Value t159142 = K_71132; ({ const Value t159143[] = {get(q2_71133, NM(110), SITE(106874))}; invoke(t159142, NM(353), SITE(106875), t159143, uint32_t(1)); }); })); t159141->put(NM(114), Value((-1.0))); Value{t159141}; })}; invoke(t159139, NM(125), SITE(106876), t159140, uint32_t(3)); }); });
return undefined;
}
// grill 80062
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71415 = c[0]; 
const Value t159579 = S37_71415; needObject(t159579); Value P14_71416 = get(t159579, NM(633), SITE(107066)); Value mat5_71417 = get(t159579, NM(240), SITE(107067)); Value K_71418 = get(t159579, NM(988), SITE(107068));
(void)({ const Value t159580[] = {S37_71415, Value(0.2), ({ const Value t159581 = S37_71415; ({ const Value t159582[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159581, NM(919), SITE(107069), t159582, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t159580, uint32_t(4)); });
(void)({ const Value t159583[] = {S37_71415, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2421, undefined, t159583, uint32_t(4)); });
(void)({ const Value t159584 = P14_71416; ({ const Value t159585[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159586[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71417, undefined, t159586, uint32_t(1)); })}; invoke(t159584, NM(82), SITE(107070), t159585, uint32_t(5)); }); });
(void)({ const Value t159587 = S37_71415; ({ const Value t159588[] = {Value(function(w11632, "", 0, {P14_71416, K_71418, S37_71415, mat5_71417}, 2))}; invoke(t159587, NM(1034), SITE(107071), t159588, uint32_t(1)); }); });
(void)f2679(S37_71415, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71415, NM(204), SITE(107072)), Value(0.03), 1)) {
(void)({ const Value t159589[] = {K_71418, ({ const Value t159590 = P14_71416; ({ const Value t159591[] = {Value(0.0)}; invoke(t159590, NM(83), SITE(107073), t159591, uint32_t(1)); }); }), ({ const Value t159592 = P14_71416; ({ const Value t159593[] = {Value(1.3)}; invoke(t159592, NM(241), SITE(107074), t159593, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71415, NM(235), SITE(107075))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159594 = (0.3 * num(get(S37_71415, NM(204), SITE(107076)))); (t159594 * num(get(S37_71415, NM(924), SITE(107077)))); }))}; call(G.glow2_2242, undefined, t159589, uint32_t(6)); });
}
(void)({ const Value t159595[] = {S37_71415, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2419, undefined, t159595, uint32_t(2)); });
(void)({ const Value t159596 = S37_71415; ({ const Value t159597[] = {Value(0.2), Value(2.0)}; invoke(t159596, NM(1548), SITE(107078), t159597, uint32_t(2)); }); });
return undefined;
}
// species 80893
Value w11718(const Call& c) { (void)c;     Value r_71716 = c[0]; 
return (less(r_71716, Value(0.4), 0) ? listed({TX(7519), Value(7.0), Value(13.0)}) : (less(r_71716, Value(0.7), 0) ? listed({TX(1036), Value(2.6), Value(4.4)}) : listed({TX(8156), Value(7.0), Value(13.0)})));
}
// sabal 81370
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71802 = c[0]; 
double lean5_71803 = ((num(({ const Value t160404[] = {s2_71802, Value(1.0)}; call(G.hash_226, undefined, t160404, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71804 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71803 + 0.02)), Value(0.8)}), listed({Value((lean5_71803 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71805 = listed({bark2_71804});
{ double i_71807 = 0.0;
for (; (i_71807 < 13.0); (i_71807 = (i_71807 + 1.0))) {
{
Value a2_71808 = ({ Value t160408 = ({ const Value t160406[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71807 / 12.0))}; call(G.mix3_223, undefined, t160406, uint32_t(3)); }); add(t160408, Value((0.12 * (num(({ const Value t160407[] = {s2_71802, Value(i_71807)}; call(G.hash_226, undefined, t160407, uint32_t(2)); })) - 0.5)))); }); double L3_71809 = (0.17 + (0.05 * num(({ const Value t160409[] = {s2_71802, Value(i_71807), Value(3.0)}; call(G.hash_226, undefined, t160409, uint32_t(3)); })))); double x_71810 = (lean5_71803 + ((std::cos(num(a2_71808)) * L3_71809) * 0.55)); double y_71811 = (0.8 + ((std::sin(num(a2_71808)) * L3_71809) * 0.55)); Value fan3_71812 = listed({listed({Value(lean5_71803), Value(0.8)})});
{ double e_71813 = 0.0;
for (; (e_71813 <= 6.0); (e_71813 = (e_71813 + 1.0))) {
{
Value b_71814 = add(a2_71808, Value(((e_71813 - 3.0) * 0.2))); double r_71815 = (L3_71809 * (truthy(double(i32(e_71813) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160411 = fan3_71812; ({ const Value t160412[] = {listed({Value((x_71810 + ((std::cos(num(b_71814)) * r_71815) * 0.6))), Value(((y_71811 + ((std::sin(num(b_71814)) * r_71815) * 0.6)) - ((0.02 * std::fabs((e_71813 - 3.0))) * 0.3)))})}; invoke(t160411, NM(2), SITE(107554), t160412, uint32_t(1)); }); });
}
} }
(void)({ const Value t160413 = m3_71805; ({ const Value t160414[] = {fan3_71812}; invoke(t160413, NM(2), SITE(107555), t160414, uint32_t(1)); }); });
}
} }
Value g_71806 = ({ const Value t160415[] = {m3_71805}; call(G.many3_2251, undefined, t160415, uint32_t(1)); });
(void)({ const Value t160416 = bark2_71804; set(g_71806, NM(209), t160416, SITE(107556)); t160416; });
(void)({ const double t160417 = 14.0; set(g_71806, NM(1420), Value(t160417), SITE(107557)); t160417; });
(void)({ const Value t160418 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71803 - 0.02)), Value(0.66)}), listed({Value((lean5_71803 - 0.16)), Value(0.7)}), listed({Value((lean5_71803 - 0.18)), Value(0.86)}), listed({Value(lean5_71803), Value(1.0)}), listed({Value((lean5_71803 + 0.18)), Value(0.87)}), listed({Value((lean5_71803 + 0.16)), Value(0.7)}), listed({Value((lean5_71803 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71806, NM(337), t160418, SITE(107558)); t160418; });
return g_71806;
}
// blimp 82399
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_72304 = c[0]; Value i_72305 = c[1]; Value T4_72306 = c[2]; 
const Value t161879 = K_72304; needObject(t161879); Value c2_72307 = get(t161879, NM(128), SITE(108356)); Value css12_72308 = get(t161879, NM(233), SITE(108357)); Value L3_72309 = get(t161879, NM(171), SITE(108358)); Value time_72310 = get(t161879, NM(123), SITE(108359)); Value z_72311 = get(i_72305, NM(108), SITE(108360)); const Value t161883 = listOf(({ const Value t161880[] = {add(time_72310, Value((num(({ const Value t161881 = T4_72306; ({ const Value t161882[] = {Value(2.0)}; invoke(t161881, NM(126), SITE(108361), t161882, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2036, undefined, t161880, uint32_t(4)); })); Value u_72312 = element(t161883, 0.0); Value off3_72313 = element(t161883, 1.0); Value h4_72314 = element(t161883, 2.0); double dir_72315 = (less(h4_72314, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72316 = ({ Value t161885 = get(K_72304, NM(181), SITE(108362)); (num(t161885) / num(({ Value t161884 = add(z_72311, off3_72313); add(t161884, get(K_72304, NM(285), SITE(108363))); }))); }); Value x_72317 = ({ const Value t161886 = K_72304; ({ const Value t161887[] = {add(get(i_72305, NM(77), SITE(108364)), u_72312), add(z_72311, off3_72313)}; invoke(t161886, NM(296), SITE(108365), t161887, uint32_t(2)); }); }); double calm2_72318 = (1.0 - num(({ const Value t161888[] = {get(get(K_72304, NM(120), SITE(108366)), NM(319), SITE(108367)), Value(13.0), Value(15.0)}; call(G.ease_225, undefined, t161888, uint32_t(3)); }))); double y_72319 = ({ Value t161894 = add(get(get(K_72304, NM(82), SITE(108368)), NM(8), SITE(108369)), Value(104.0)); Jmax(num(t161894), ({ Value t161893 = ({ const Value t161889 = K_72304; ({ const Value t161890[] = {add(({ const Value t161891 = get(K_72304, NM(119), SITE(108370)); ({ const Value t161892[] = {get(i_72305, NM(77), SITE(108371))}; invoke(t161891, NM(40), SITE(108372), t161892, uint32_t(1)); }); }), Value(10.0)), z_72311}; invoke(t161889, NM(297), SITE(108373), t161890, uint32_t(2)); }); }); (num(t161893) - ((0.062 * num(z_72311)) * m3_72316)); })); }); Value P14_72320 = ({ const Value t161895[] = {K_72304, Value(0.0), Value(0.0), Value(Jmax((m3_72316 * 1.5), 1.0)), get(T4_72306, NM(48), SITE(108374)), Value(dir_72315)}; call(G.pen5_2241, undefined, t161895, uint32_t(6)); });
if (((less(x_72317, Value(({ Value t161896 = get(get(K_72304, NM(82), SITE(108375)), NM(7), SITE(108376)); (num(t161896) - (40.0 * num(get(P14_72320, NM(235), SITE(108377))))); })), 0) || less(x_72317, ({ Value t161897 = get(K_72304, NM(300), SITE(108378)); add(t161897, Value((40.0 * num(get(P14_72320, NM(235), SITE(108379)))))); }), 1)) || (calm2_72318 < 0.02))) {
return undefined;
}
(void)({ const Value t161898 = c2_72307; invoke(t161898, NM(31), SITE(108380), nullptr, uint32_t(0)); });
(void)({ const Value t161899 = c2_72307; ({ const Value t161900[] = {x_72317, Value((y_72319 + (2.0 * std::sin((num(time_72310) * 0.3)))))}; invoke(t161899, NM(180), SITE(108381), t161900, uint32_t(2)); }); });
(void)({ const Value t161901 = c2_72307; ({ const Value t161902[] = {Value(Jmax(0.3, std::fabs(num(h4_72314)))), Value(1.0)}; invoke(t161901, NM(155), SITE(108382), t161902, uint32_t(2)); }); });
(void)({ const double t161903 = calm2_72318; set(c2_72307, NM(45), Value(t161903), SITE(108383)); t161903; });
(void)({ const double t161904 = 0.9; set(c2_72307, NM(162), Value(t161904), SITE(108384)); t161904; });
for (Walk t161905(listed({Value((-1.0)), Value(1.0)})); t161905.next();) { Value d_72322 = t161905.now();
(void)({ const Value t161906 = P14_72320; ({ const Value t161907[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72322)))}), listed({Value((-27.0)), Value((10.6 * num(d_72322)))}), listed({Value((-33.0)), Value((10.6 * num(d_72322)))}), listed({Value((-30.5)), Value((2.0 * num(d_72322)))}), listed({Value((-22.0)), Value((2.0 * num(d_72322)))})}), ({ const Value t161908 = T4_72306; ({ const Value t161909[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161908, NM(240), SITE(108385), t161909, uint32_t(1)); }); })}; invoke(t161906, NM(245), SITE(108386), t161907, uint32_t(2)); }); });
}
(void)({ const Value t161910 = c2_72307; invoke(t161910, NM(159), SITE(108387), nullptr, uint32_t(0)); });
(void)({ const Value t161911 = c2_72307; ({ const Value t161912[] = {({ const Value t161913 = P14_72320; ({ const Value t161914[] = {Value(0.0)}; invoke(t161913, NM(83), SITE(108388), t161914, uint32_t(1)); }); }), ({ const Value t161915 = P14_72320; ({ const Value t161916[] = {Value(0.0)}; invoke(t161915, NM(241), SITE(108389), t161916, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72320, NM(235), SITE(108390))))), Value((8.4 * num(get(P14_72320, NM(235), SITE(108391))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t161911, NM(160), SITE(108392), t161912, uint32_t(7)); }); });
Value g_72321 = ({ const Value t161917 = c2_72307; ({ const Value t161918[] = {Value(0.0), ({ const Value t161919 = P14_72320; ({ const Value t161920[] = {Value(8.0)}; invoke(t161919, NM(241), SITE(108393), t161920, uint32_t(1)); }); }), Value(0.0), ({ const Value t161921 = P14_72320; ({ const Value t161922[] = {Value((-8.0))}; invoke(t161921, NM(241), SITE(108394), t161922, uint32_t(1)); }); })}; invoke(t161917, NM(265), SITE(108395), t161918, uint32_t(4)); }); });
(void)({ const Value t161923 = g_72321; ({ const Value t161924[] = {Value(0.0), ({ const Value t161925 = T4_72306; ({ const Value t161926[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161925, NM(240), SITE(108396), t161926, uint32_t(1)); }); })}; invoke(t161923, NM(43), SITE(108397), t161924, uint32_t(2)); }); });
(void)({ const Value t161927 = g_72321; ({ const Value t161928[] = {Value(1.0), ({ const Value t161929[] = {({ const Value t161930 = K_72304; ({ const Value t161931[] = {({ const Value t161932 = L3_72309; ({ const Value t161933[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161932, NM(267), SITE(108398), t161933, uint32_t(1)); }); }), get(L3_72309, NM(78), SITE(108399)), Value(0.25)}; invoke(t161930, NM(234), SITE(108400), t161931, uint32_t(3)); }); })}; call(css12_72308, undefined, t161929, uint32_t(1)); })}; invoke(t161927, NM(43), SITE(108401), t161928, uint32_t(2)); }); });
(void)({ const Value t161934 = g_72321; set(c2_72307, NM(25), t161934, SITE(108402)); t161934; });
(void)({ const Value t161935 = c2_72307; invoke(t161935, NM(161), SITE(108403), nullptr, uint32_t(0)); });
(void)({ const Value t161936 = get(P14_72320, NM(239), SITE(108404)); set(c2_72307, NM(158), t161936, SITE(108405)); t161936; });
(void)({ const Value t161937 = c2_72307; invoke(t161937, NM(163), SITE(108406), nullptr, uint32_t(0)); });
(void)({ const Value t161938 = P14_72320; ({ const Value t161939[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161940 = T4_72306; ({ const Value t161941[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161940, NM(240), SITE(108407), t161941, uint32_t(1)); }); })}; invoke(t161938, NM(82), SITE(108408), t161939, uint32_t(5)); }); });
(void)({ const Value t161942 = P14_72320; ({ const Value t161943[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161944[] = {get(K_72304, NM(48), SITE(108409)), Value(0.25)}; call(css12_72308, undefined, t161944, uint32_t(2)); }), Value(0.7)}; invoke(t161942, NM(246), SITE(108410), t161943, uint32_t(3)); }); });
if (less(get(L3_72309, NM(203), SITE(108411)), Value(0.1), 1)) {
(void)({ const Value t161945[] = {K_72304, P14_72320, ({ Value t161947 = listed({TX(8249), TX(8250), TX(8251)}); element(t161947, Jmod(std::floor(num(({ double t161946 = (num(time_72310) / 6.0); add(Value(t161946), get(i_72305, NM(106), SITE(108412))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2236, NM(896), SITE(108413))}; call(G.neonText2_2244, undefined, t161945, uint32_t(7)); });
}
(void)({ const Value t161948[] = {K_72304, P14_72320, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2292, undefined, t161948, uint32_t(4)); });
(void)({ const Value t161949 = c2_72307; invoke(t161949, NM(38), SITE(108414), nullptr, uint32_t(0)); });
return undefined;
}
// P04 83715
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value K_73060 = c[0]; Value T4_73061 = c[1]; Value t164241 = c[2]; if (t164241.undef()) t164241 = Value(1.0); Value dir_73062 = t164241; 
(void)({ const double t164242 = 0.9; set(get(K_73060, NM(128), SITE(109905)), NM(162), Value(t164242), SITE(109906)); t164242; });
return ({ const Value t164243[] = {K_73060, get(T4_73061, NM(83), SITE(109907)), add(get(T4_73061, NM(8), SITE(109908)), Value(1.0)), get(T4_73061, NM(235), SITE(109909)), get(T4_73061, NM(48), SITE(109910)), dir_73062}; call(G.pen5_2241, undefined, t164243, uint32_t(6)); });
}
// free 85949
Value w12116(const Call& c) { (void)c;     Value K_74311 = c[0]; Value X_74312 = c[1]; Value w_74313 = c[2]; 
return ({ const Value t167969 = ({ const Value t167965 = K_74311; ({ const Value t167966[] = {X_74312, w_74313}; invoke(t167965, NM(305), SITE(111889), t167966, uint32_t(2)); }); }); !truthy(t167969) ? t167969 : Value(!truthy(({ const Value t167967 = get(K_74311, NM(197), SITE(111890)); ({ const Value t167968[] = {Value(function(w12117, "", 1, {X_74312, w_74313}, 2))}; invoke(t167967, NM(55), SITE(111891), t167968, uint32_t(1)); }); }))); });
}
// species 86469
Value w12166(const Call& c) { (void)c;     Value r_74468 = c[0]; 
return (less(r_74468, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74468, Value(0.62), 0) ? listed({TX(8403), Value(13.0), Value(22.0)}) : (less(r_74468, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8399), Value(1.0), Value(2.0)}))));
}
// function 88070
Value w12313(const Call& c) { (void)c;     Value p_75038 = c[0]; 
return element(p_75038, 1.0);
}
// kid2 88457
Value w12358(const Call& c) { (void)c;     Value E2_75272 = c[0]; Value k_75273 = c[1]; Value x_75274 = c[2]; Value o_75275 = c[3]; 
return ({ const Value t169788 = E2_75272; ({ const Value t169789[] = {k_75273, x_75274, ({ Obj* t169790 = object(5); t169790->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169791 = E2_75272; ({ const Value t169792[] = {add(k_75273, Value(30.0))}; invoke(t169791, NM(126), SITE(112875), t169792, uint32_t(1)); }); })))))); t169790->put(NM(145), Value(0.0)); t169790->put(NM(139), Value(0.0)); t169790->put(NM(147), Value(0.0)); copyInto(t169790, o_75275); Value{t169790}; })}; invoke(t169788, NM(909), SITE(112876), t169789, uint32_t(3)); }); });
}
// FAKE 91673
Value w12514(const Call& c) { (void)c;     Value c2_75795 = c[0]; Value w_75796 = c[1]; Value t170951 = c[2]; if (t170951.undef()) t170951 = Value(3.0); Value time_75797 = t170951; Value t170952 = c[3]; if (t170952.undef()) t170952 = Value(20.0); Value S37_75798 = t170952; Value t170953 = c[4]; if (t170953.undef()) t170953 = Value(0.0); Value X_75799 = t170953; Value t170954 = c[5]; if (t170954.undef()) t170954 = Value(1.0); Value z_75800 = t170954; 
return made(SHAPE(1876), {c2_75795, Value((num(S37_75798) * num(z_75800))), Value(0.0), Value(0.0), time_75797, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w12515, "PX", 1, {X_75799, S37_75798}, 2)), Value(function(w12516, "PY", 1, {S37_75798}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w12517, "F", 1, {}, 2)), Value(function(w12518, "css", 1, {}, 2)), Value(function(w12519, "mixc", 3, {}, 2)), ({ const Value t170955 = w_75796; truthy(t170955) ? t170955 : made(SHAPE(1870), {Value(function(w12520, "height", 0, {}, 2))}); }), made(SHAPE(1871), {Value(function(w12521, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// shop 92488
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_76218 = c[0]; Value i_76219 = c[1]; Value B12_76220 = c[2]; Value T4_76221 = c[3]; 
(void)({ const double t172288 = 1.0; set(get(K_76218, NM(128), SITE(114400)), NM(162), Value(t172288), SITE(114401)); t172288; });
Value P14_76222 = ({ const Value t172289[] = {K_76218, ({ const Value t172290 = B12_76220; ({ const Value t172291[] = {Value(0.0)}; invoke(t172290, NM(83), SITE(114402), t172291, uint32_t(1)); }); }), ({ const Value t172292 = B12_76220; ({ const Value t172293[] = {Value(0.0)}; invoke(t172292, NM(241), SITE(114403), t172293, uint32_t(1)); }); }), get(B12_76220, NM(235), SITE(114404)), get(T4_76221, NM(239), SITE(114405))}; call(G.pen5_2241, undefined, t172289, uint32_t(5)); }); Value mat5_76223 = Value(function(w12580, "mat5", 1, {K_76218, T4_76221}, 2));
(void)({ const Value t172294 = Value(function(w12581, "", 1, {T4_76221}, 2)); set(mat5_76223, NM(1631), t172294, SITE(114406)); t172294; });
(void)({ const Value t172295 = G.SHOP_2872; const Value t172296 = element(t172295, ({ const Value t172297[] = {i_76219}; call(G.kindOf5_2865, undefined, t172297, uint32_t(1)); })); ({ const Value t172298[] = {K_76218, i_76219, B12_76220, T4_76221, P14_76222, mat5_76223}; call(t172296, t172295, t172298, uint32_t(6)); }); });
return undefined;
}
// relay 93257
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76475 = c[0]; Value i_76476 = c[1]; Value T4_76477 = c[2]; 
Value P14_76478 = ({ const Value t172911[] = {K_76475, i_76476, T4_76477}; call(G.begin2_2900, undefined, t172911, uint32_t(3)); }); Value mat5_76479 = ({ const Value t172912[] = {K_76475, T4_76477}; call(G.matOf_2917, undefined, t172912, uint32_t(2)); });
(void)({ const Value t172913 = P14_76478; ({ const Value t172914[] = {f3355(P14_76478, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172913, NM(246), SITE(114789), t172914, uint32_t(3)); }); });
for (Walk t172915(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172915.next();) { const Value t172916 = listOf(t172915.now()); Value y_76480 = element(t172916, 0.0); Value a2_76481 = element(t172916, 1.0); Value R3_76482 = element(t172916, 2.0);
(void)({ double t172918 = (less(a2_76481, Value(1.0), 0) ? 2.0 : (-2.0)); f3353(K_76475, P14_76478, t172918, y_76480, R3_76482, a2_76481, ({ const Value t172917[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76479, undefined, t172917, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172919[] = {K_76475, P14_76478, Value(0.0), Value(53.0)}; call(G.blinker_2918, undefined, t172919, uint32_t(4)); });
(void)({ const Value t172920 = P14_76478; ({ const Value t172921[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172922[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76479, undefined, t172922, uint32_t(1)); })}; invoke(t172920, NM(82), SITE(114790), t172921, uint32_t(5)); }); });
(void)({ const Value t172923 = P14_76478; ({ const Value t172924[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172925[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76479, undefined, t172925, uint32_t(1)); })}; invoke(t172923, NM(82), SITE(114791), t172924, uint32_t(5)); }); });
return undefined;
}
// himawari 93959
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value d_76790 = c[0]; 
return ({ const Value t173592[] = {d_76790, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2957, undefined, t173592, uint32_t(5)); });
}
// function 96344
Value w12840(const Call& c) { (void)c;   const Value K_77553 = c.fn->held_()[0]; const Value z_77555 = c.fn->held_()[1];  Value x_77561 = c[0]; 
return ({ const Value t174870 = get(K_77553, NM(78), SITE(115784)); ({ const Value t174871[] = {x_77561, z_77555}; invoke(t174870, NM(53), SITE(115785), t174871, uint32_t(2)); }); });
}
// solid2 97956
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value K_78321 = c[0]; Value X_78322 = c[1]; 
Value w_78323 = get(K_78321, NM(119), SITE(116913)); Value R3_78324 = get(({ const Value t177076 = w_78323; ({ const Value t177077[] = {X_78322}; invoke(t177076, NM(53), SITE(116914), t177077, uint32_t(1)); }); }), NM(376), SITE(116915)); Value r_78325 = element(get(get(w_78323, NM(78), SITE(116916)), NM(392), SITE(116917)), R3_78324);
if (truthy(({ const Value t177079 = ({ const bool t177078 = !truthy(r_78325); t177078 ? Value(t177078) : get(r_78325, NM(414), SITE(116918)); }); truthy(t177079) ? t177079 : Value(less(get(r_78325, NM(401), SITE(116919)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78326 = (truthy(get(r_78325, NM(3077), SITE(116923))) ? Value(1.0) : ({ const Value t177080 = get(r_78325, NM(3076), SITE(116920)); !t177080.none() ? t177080 : Value((truthy(get(r_78325, NM(99), SITE(116922))) ? 0.22 : (truthy(get(r_78325, NM(898), SITE(116921))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177081[] = {get(w_78323, NM(106), SITE(116924)), Value(4801.0), Value(std::floor(((num(X_78322) / G.G9_3101) / 7.0)))}; call(G.hash_226, undefined, t177081, uint32_t(3)); }), p_78326, 0));
}
// night8 99613
Value w13098(const Call& c) { (void)c;     Value e_79280 = c[0]; 
return Value(less(get(e_79280, NM(203), SITE(118443)), Value(0.6), 1));
}
// function 101253
Value w13215(const Call& c) { (void)c;   const Value at14_79726 = c.fn->held_()[0];  const Value t180446 = listOf(c[0]); Value x_79729 = element(t180446, 0.0); Value y_79730 = element(t180446, 1.0); Value dx_79731 = element(t180446, 2.0); Value dy_79732 = element(t180446, 3.0); Value r0_79733 = element(t180446, 4.0); Value r12_79734 = element(t180446, 5.0); Value col_79735 = element(t180446, 6.0); Value a2_79736 = element(t180446, 7.0); 
return ({ Arr* t180447 = array(6); spread(t180447, ({ const Value t180448[] = {x_79729, y_79730}; call(at14_79726, undefined, t180448, uint32_t(2)); })); spread(t180447, ({ const Value t180449[] = {add(x_79729, dx_79731), add(y_79730, dy_79732)}; call(at14_79726, undefined, t180449, uint32_t(2)); })); t180447->push(r0_79733); t180447->push(r12_79734); t180447->push(col_79735); t180447->push(a2_79736); Value{t180447}; });
}
// dim6 102750
Value w13285(const Call& c) { (void)c;     Value c2_80139 = c[0]; Value f3_80140 = c[1]; 
return listed({Value((num(element(c2_80139, 0.0)) * num(f3_80140))), Value((num(element(c2_80139, 1.0)) * num(f3_80140))), Value((num(element(c2_80139, 2.0)) * num(f3_80140)))});
}
// function 104255
Value w13433(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81123 = c[0]; 
return ({ const Value t183396 = K_81069; ({ const Value t183397[] = {a2_81123, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183396, NM(3117), SITE(120470), t183397, uint32_t(4)); }); });
}
// function 104407
Value w13446(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81166 = c.fn->held_()[0]; const Value K_81158 = c.fn->held_()[1]; const Value wallc_81162 = c.fn->held_()[2];  Value x_81175 = c[0]; Value i_81176 = c[1]; Value h4_81177 = c[2]; 
if (less(x_81175, end_81166, 1)) {
return undefined;
}
for (Walk t183616(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183616.next();) { const Value t183617 = listOf(t183616.now()); Value d0_81178 = element(t183617, 0.0); Value d1_81179 = element(t183617, 1.0);
{
Value y_81180 = get(get(K_81158, NM(1746), SITE(120588)), NM(249), SITE(120589));
(void)({ const Value t183618 = K_81158; ({ const Value t183619[] = {x_81175, add(x_81175, Value(8.0)), d0_81178, d1_81179, y_81180, y_81180, ({ const Value t183620[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3307, undefined, t183620, uint32_t(2)); })}; invoke(t183618, NM(418), SITE(120590), t183619, uint32_t(7)); }); });
(void)({ const Value t183621 = K_81158; ({ const Value t183622[] = {Value((num(x_81175) - 0.2)), add(x_81175, Value(0.2)), d0_81178, d1_81179, Value((num(y_81180) - 0.3)), Value((num(y_81180) - 0.3)), ({ const Value t183623[] = {wallc_81162, Value(0.5)}; call(G.dim6_3307, undefined, t183623, uint32_t(2)); })}; invoke(t183621, NM(418), SITE(120591), t183622, uint32_t(7)); }); });
}
}
(void)({ const Value t183624 = K_81158; ({ const Value t183625[] = {Value((num(x_81175) - 0.2)), add(x_81175, Value(0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120592)), NM(249), SITE(120593))) - 0.3)), get(get(K_81158, NM(1746), SITE(120594)), NM(249), SITE(120595)), Value(0.0), ({ const Value t183626[] = {wallc_81162, Value(0.8)}; call(G.dim6_3307, undefined, t183626, uint32_t(2)); })}; invoke(t183624, NM(341), SITE(120596), t183625, uint32_t(6)); }); });
for (Walk t183627(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183627.next();) { const Value t183628 = listOf(t183627.now()); Value d_81181 = element(t183628, 0.0); Value long5_81182 = element(t183628, 1.0);
{
bool on13_81183 = less(({ const Value t183629[] = {d_81181}; call(h4_81177, undefined, t183629, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183630 = K_81158; ({ const Value t183631[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), d_81181, add(d_81181, Value(0.16)), Value((num(get(get(K_81158, NM(1746), SITE(120597)), NM(249), SITE(120598))) - 0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120599)), NM(249), SITE(120600))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183630, NM(82), SITE(120601), t183631, uint32_t(7)); }); });
(void)({ const Value t183632 = K_81158; ({ const Value t183633[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), d_81181, add(d_81181, Value(0.16)), Value((num(get(get(K_81158, NM(1746), SITE(120602)), NM(249), SITE(120603))) - 0.21)), Value((num(get(get(K_81158, NM(1746), SITE(120604)), NM(249), SITE(120605))) - 0.21)), (on13_81183 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81183 ? 2.0 : 3.0))}; invoke(t183632, NM(418), SITE(120606), t183633, uint32_t(8)); }); });
(void)({ const Value t183634 = K_81158; ({ const Value t183635[] = {Value((num(add(x_81175, Value(4.0))) - num(long5_81182))), add(add(x_81175, Value(4.0)), long5_81182), Value((num(get(get(K_81158, NM(1746), SITE(120607)), NM(249), SITE(120608))) - 0.2)), Value((num(get(get(K_81158, NM(1746), SITE(120609)), NM(249), SITE(120610))) - 0.12)), Value((num(d_81181) - 0.01)), (on13_81183 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81183 ? 2.0 : 3.0))}; invoke(t183634, NM(341), SITE(120611), t183635, uint32_t(7)); }); });
if ((on13_81183 && (Jmod(num(i_81176), 2.0) == 0.0))) {
(void)({ const Value t183636 = get(K_81158, NM(258), SITE(120612)); ({ const Value t183637[] = {made(SHAPE(1960), {add(x_81175, Value(4.0)), d_81181, Value((num(get(get(K_81158, NM(1746), SITE(120613)), NM(249), SITE(120614))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1961), {Value(1.0)})})}; invoke(t183636, NM(2), SITE(120615), t183637, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183638[] = {Value(3.0)}; call(h4_81177, undefined, t183638, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183639 = get(K_81158, NM(258), SITE(120616)); ({ const Value t183640[] = {made(SHAPE(1962), {add(x_81175, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81158, NM(1746), SITE(120617)), NM(249), SITE(120618))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1963), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183639, NM(2), SITE(120619), t183640, uint32_t(1)); }); });
}
return undefined;
}
// stone 105562
Value w13493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81375 = c[0]; 
return ({ const Value t183979 = self; ({ const Value t183980[] = {TX(89), pick7_81375, Value(function(w13494, "", 2, {}, 2)), Value(2.7)}; invoke(t183979, NM(1602), SITE(120845), t183980, uint32_t(4)); }); });
}
// function 106085
Value w13590(const Call& c) { (void)c;   const double last4_81871 = num(c.fn->held_()[0]);  Value v_81876 = c[0]; 
return Value(less(v_81876, Value((last4_81871 - 30.0)), 0));
}
// at14 106179
Value f13612(Value p_82032, Value o_82033, Value y_82034, Value pt_82015) { 
return ({ const Value t185108[] = {p_82032, o_82033, Value((num(y_82034) - num(get(p_82032, NM(200), SITE(121545)))))}; call(pt_82015, undefined, t185108, uint32_t(3)); });
}
Value w13612(const Call& c) { (void)c; const Value pt_82015 = c.fn->held_()[0]; return Value(f13612(c[0], c[1], c[2], pt_82015)); }
// function 106187
Value w13618(const Call& c) { (void)c;     Value f3_82040 = c[0]; 
return add(get(f3_82040, NM(1678), SITE(121551)), Value(0.5));
}
// function 106457
Value w13694(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82430 = c[0]; 
return add(({ const Value t185595[] = {f3_82430}; call(o_82420, undefined, t185595, uint32_t(1)); }), Value(0.7));
}
// o 106507
Value w13721(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82507 = c.fn->held_()[0]; const Value z_82509 = c.fn->held_()[1];  Value f3_82516 = c[0]; 
return ({ const Value t185681 = self; ({ const Value t185682[] = {get(Q2_82507, NM(84), SITE(121906)), f3_82516, z_82509}; invoke(t185681, NM(394), SITE(121907), t185682, uint32_t(3)); }); });
}
// function 107529
Value w13826(const Call& c) { (void)c;   const Value k_83064 = c.fn->held_()[0];  Value v_83065 = c[0]; 
return Value((num(v_83065) * num(k_83064)));
}
// step 108501
Value w13871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83122 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83128 = c[0]; Value pos_83129 = c[1]; Value phase2_83130 = c[2]; 
if ((less(pos_83129, Value((num(get(self, NM(1200), SITE(122753))) - 3.0)), 0) || less(phase2_83130, get(self, NM(2645), SITE(122754)), 0))) {
(void)({ const Value t186621 = self; invoke(t186621, NM(918), SITE(122755), nullptr, uint32_t(0)); });
}
(void)({ const Value t186622 = pos_83129; set(self, NM(1200), t186622, SITE(122756)); t186622; });
(void)({ const Value t186623 = phase2_83130; set(self, NM(2645), t186623, SITE(122757)); t186623; });
(void)({ const Value t186624 = self; const Value t186626 = get(t186624, NM(122), SITE(122758)); const Value t186627 = add(t186626, dt_83128); set(t186624, NM(122), t186627, SITE(122759)); t186627; });
Value what_83131 = ({ const Value t186629 = ({ const Value t186628[] = {pos_83129, phase2_83130}; call(G.call_3454, undefined, t186628, uint32_t(2)); }); set(self, NM(85), t186629, SITE(122760)); t186629; }); Value Q2_83133 = ({ const Value t186630 = _Helper_83122->v; ({ const Value t186631[] = {what_83131, get(self, NM(122), SITE(122761)), pos_83129}; invoke(t186630, NM(499), SITE(122762), t186631, uint32_t(3)); }); }); Value P14_83134 = ({ const Value t186633 = self; Value t186632 = get(t186633, NM(633), SITE(122763)); if (!truthy(t186632)) { t186632 = Q2_83133; set(t186633, NM(633), t186632, SITE(122764)); } t186632; });
(void)({ const Value t186634 = get(Q2_83133, NM(181), SITE(122765)); set(self, NM(181), t186634, SITE(122766)); t186634; });
(void)({ const Value t186640 = made(SHAPE(1990), {({ const Value t186635 = listed({Value(0.0), Value(1.0)}); ({ const Value t186636[] = {Value(function(w13873, "", 1, {P14_83134, Q2_83133, dt_83128}, 2))}; invoke(t186635, NM(16), SITE(122767), t186636, uint32_t(1)); }); }), ({ const Value t186637 = listed({Value(0.0), Value(1.0)}); ({ const Value t186638[] = {Value(function(w13874, "", 1, {P14_83134, Q2_83133, dt_83128}, 2))}; invoke(t186637, NM(16), SITE(122768), t186638, uint32_t(1)); }); }), ({ const Value t186639[] = {get(P14_83134, NM(217), SITE(122769)), get(Q2_83133, NM(217), SITE(122770)), Value(f13872(8.0, dt_83128))}; call(G.mix8_3445, undefined, t186639, uint32_t(3)); })}); set(self, NM(633), t186640, SITE(122771)); t186640; });
bool flee_83135 = less(pos_83129, Value((num(get(self, NM(77), SITE(122772))) - 1.9)), 1); double so_83136 = ((equal(what_83131, TX(2448)) || flee_83135) ? 2.75 : 1.5); double ss_83137 = Jmax(3.4, num(add(pos_83129, Value(2.9)))); Value mo_83138 = ({ const Value t186641[] = {Value((so_83136 - num(get(self, NM(112), SITE(122773))))), Value(((-1.5) * num(dt_83128))), Value(((flee_83135 ? 3.4 : 1.5) * num(dt_83128)))}; call(G.clamp12_3444, undefined, t186641, uint32_t(3)); }); Value ms_83139 = ({ const Value t186642[] = {Value((ss_83137 - num(get(self, NM(77), SITE(122774))))), Value(((-1.2) * num(dt_83128))), Value((1.8 * num(dt_83128)))}; call(G.clamp12_3444, undefined, t186642, uint32_t(3)); });
(void)({ const Value t186643 = self; const Value t186645 = get(t186643, NM(112), SITE(122775)); const Value t186646 = add(t186645, mo_83138); set(t186643, NM(112), t186646, SITE(122776)); t186646; });
(void)({ const Value t186647 = self; const Value t186649 = get(t186647, NM(77), SITE(122777)); const Value t186650 = add(t186649, ms_83139); set(t186647, NM(77), t186650, SITE(122778)); t186650; });
(void)({ const Value t186653 = (((std::fabs(num(mo_83138)) + std::fabs(num(ms_83139))) > (0.3 * num(dt_83128))) ? ({ Value t186652 = ({ const Value t186651 = get(self, NM(111), SITE(122779)); truthy(t186651) ? t186651 : Value(0.0); }); add(t186652, Value((num(dt_83128) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186653, SITE(122780)); t186653; });
(void)({ const bool t186654 = (std::fabs(num(mo_83138)) > (0.3 * num(dt_83128))); set(self, NM(84), Value(t186654), SITE(122781)); t186654; });
return undefined;
}
// function 109126
Value w13899(const Call& c) { (void)c;   const Value which_83274 = c.fn->held_()[0];  Value q2_83278 = c[0]; 
return Value(equal(get(q2_83278, NM(64), SITE(122960)), which_83274));
}
// function 110900
Value w14026(const Call& c) { (void)c;   const double s0_83773 = num(c.fn->held_()[0]); const double S03_83660 = num(c.fn->held_()[1]); const Value C5_83766 = c.fn->held_()[2];  Value e_83838 = c[0]; 
return listed({Value((num(add(Value(s0_83773), get(e_83838, NM(77), SITE(124225)))) - S03_83660)), Value(({ Value t188375 = (truthy(get(C5_83766, NM(626), SITE(124228))) ? get(e_83838, NM(182), SITE(124226)) : get(e_83838, NM(108), SITE(124227))); (num(t188375) / num(get(C5_83766, NM(611), SITE(124229)))); }))});
}
// made4 110981
double f14053(Value s2_83908, Value w_83658) { 
Value m3_83909 = ({ const Value t188413 = w_83658; ({ const Value t188414[] = {s2_83908}; invoke(t188413, NM(66), SITE(124281), t188414, uint32_t(1)); }); });
return (equal(m3_83909, TX(32)) ? 2.0 : ((equal(m3_83909, TX(194)) || equal(m3_83909, TX(28))) ? 1.0 : 0.0));
}
// at14 111807
Value w14183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84684 = c.fn->held_()[0]; const Value c2_84682 = c.fn->held_()[1]; const Value i_84679 = c.fn->held_()[2]; const Value out10_84680 = c.fn->held_()[3]; const Value q2_84683 = c.fn->held_()[4]; const Value ground5_84681 = c.fn->held_()[5];  Value e_84688 = c[0]; 
double u_84689 = (num(e_84688) / num(n3_84684)); Value x_84690 = ({ const Value t190083[] = {get(c2_84682, NM(222), SITE(126018)), get(c2_84682, NM(223), SITE(126019)), Value(u_84689)}; call(G.mix3_223, undefined, t190083, uint32_t(3)); }); double X_84691 = ({ Value t190084 = get(i_84679, NM(83), SITE(126020)); (num(t190084) - (num(get(i_84679, NM(84), SITE(126021))) * num(x_84690))); }); Value p_84692 = ({ const Value t190085 = self; ({ const Value t190086[] = {Value(X_84691), out10_84680}; invoke(t190085, NM(173), SITE(126022), t190086, uint32_t(2)); }); }); double lat2_84693 = ({ Value t190088 = get(i_84679, NM(84), SITE(126023)); (num(t190088) * ({ double t190087 = std::fabs(num(get(i_84679, NM(394), SITE(126024)))); Jmax(t190087, num(add((less(get(i_84679, NM(84), SITE(126027)), Value(0.0), 0) ? get(p_84692, NM(1665), SITE(126025)) : get(p_84692, NM(1666), SITE(126026))), Value(12.0)))); })); }); Value o_84694 = ({ const Value t190089[] = {p_84692, Value(lat2_84693)}; call(G.bow2_3193, undefined, t190089, uint32_t(2)); }); Value s2_84695 = add(get(q2_84683, NM(77), SITE(126028)), x_84690);
return listed({({ Value t190090 = get(p_84692, NM(7), SITE(126029)); add(t190090, Value((num(get(p_84692, NM(128), SITE(126030))) * num(o_84694)))); }), add(Value(({ double t190098 = ({ Value t190093 = ({ const Value t190091 = self; ({ const Value t190092[] = {p_84692, get(i_84679, NM(84), SITE(126031)), Value(std::fabs(lat2_84693)), Value(X_84691)}; invoke(t190091, NM(1166), SITE(126032), t190092, uint32_t(4)); }); }); (num(t190093) - num(get(out10_84680, NM(8), SITE(126033)))); }); (t190098 - num((truthy(get(i_84679, NM(637), SITE(126041))) ? add(ground5_84681, Value((equal(get(i_84679, NM(56), SITE(126034)), TX(4192)) ? 0.25 : 0.15))) : (less(get(q2_84683, NM(108), SITE(126040)), Value(53.0), 0) ? ({ const Value t190094 = get(self, NM(4), SITE(126035)); ({ const Value t190095[] = {s2_84695}; invoke(t190094, NM(40), SITE(126036), t190095, uint32_t(1)); }); }) : ({ const Value t190096 = get(self, NM(3095), SITE(126037)); ({ const Value t190097[] = {s2_84695, get(q2_84683, NM(108), SITE(126038))}; invoke(t190096, NM(53), SITE(126039), t190097, uint32_t(2)); }); }))))); })), ground5_84681), ({ Value t190099 = get(p_84692, NM(108), SITE(126042)); add(t190099, Value((num(get(p_84692, NM(115), SITE(126043))) * num(o_84694)))); }), Value(u_84689)});
}
// plate 112688
Value w14291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85369 = c[0]; Value y_85370 = c[1]; Value w_85371 = c[2]; Value h4_85372 = c[3]; 
Value d_85373 = glue({TX(1643), Value((num(x_85369) - (num(w_85371) / 2.0))), TX(1), Value((num(y_85370) - (num(h4_85372) / 2.0))), TX(2506), w_85371, TX(2507), h4_85372, TX(2506), Value((-num(w_85371))), TX(2503)});
(void)({ const Value t191567 = self; ({ const Value t191568[] = {d_85373, TX(2414)}; invoke(t191567, NM(181), SITE(127465), t191568, uint32_t(2)); }); });
(void)({ const Value t191569 = self; ({ const Value t191570[] = {d_85373, Value(0.5), TX(1424), Value(0.7)}; invoke(t191569, NM(183), SITE(127466), t191570, uint32_t(4)); }); });
return undefined;
}
// function 113933
Value w14325(const Call& c) { (void)c;     Value q2_85502 = c[0]; 
return ({ const Value t191762 = q2_85502; ({ const Value t191763[] = {TX(1)}; invoke(t191762, NM(17), SITE(127523), t191763, uint32_t(1)); }); });
}
// first 115056
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85719 = c[0]; 
(void)({ const Value t192694 = P14_85719; ({ const Value t192695[] = {({ const Value t192696[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192696, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192694, NM(181), SITE(127796), t192695, uint32_t(2)); }); });
(void)({ const Value t192697 = P14_85719; ({ const Value t192698[] = {({ const Value t192699[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192699, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192697, NM(236), SITE(127797), t192698, uint32_t(4)); }); });
(void)({ const Value t192700 = P14_85719; ({ const Value t192701[] = {({ const Value t192702[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192702, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192700, NM(183), SITE(127798), t192701, uint32_t(4)); }); });
return undefined;
}
// face 115594
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85799 = c[0]; 
(void)({ const Value t193353 = P14_85799; ({ const Value t193354[] = {({ const Value t193355[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3628, undefined, t193355, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193353, NM(181), SITE(127980), t193354, uint32_t(2)); }); });
return undefined;
}
// first 117018
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86046 = c[0]; 
(void)({ const Value t194731[] = {P14_86046, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3719, undefined, t194731, uint32_t(4)); });
return undefined;
}
// back 118230
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86289 = c[0]; 
(void)f4615(P14_86289, undefined);
(void)({ const Value t196330[] = {P14_86289, TX(46), ({ const Value t196331[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196331, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196330, uint32_t(3)); });
(void)({ const Value t196332[] = {P14_86289, TX(1857), ({ const Value t196333[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196333, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196332, uint32_t(3)); });
(void)({ const Value t196334 = P14_86289; ({ const Value t196335[] = {TX(1421), ({ const Value t196336[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3628, undefined, t196336, uint32_t(5)); })}; invoke(t196334, NM(257), SITE(128924), t196335, uint32_t(2)); }); });
return undefined;
}
// function 118724
Value w14681(const Call& c) { (void)c;   const Value P14_86388 = c.fn->held_()[0];   
return f4603(P14_86388, 134.0, 144.0, 70.0);
}
// s 118933
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value t_86424 = c[0]; 
return ({ const Value t197018[] = {t_86424, Value(function(w14704, "", 0, {t_86424}, 2))}; call(G.memo_3754, undefined, t197018, uint32_t(2)); });
}
// draw 119915
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86676 = c[0]; 
Value T4_86677 = ({ const Value t199110[] = {TX(9636)}; call(G.m_3758, undefined, t199110, uint32_t(1)); }); Value c2_86678 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199111 = P14_86676; ({ const Value t199112[] = {T4_86677, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199111, NM(183), SITE(129829), t199112, uint32_t(4)); }); });
(void)({ const Value t199113 = P14_86676; ({ const Value t199114[] = {T4_86677, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199113, NM(183), SITE(129830), t199114, uint32_t(4)); }); });
for (Walk t199115(listed({Value((-1.0)), Value(1.0)})); t199115.next();) { Value k_86679 = t199115.now();
(void)({ const Value t199116 = P14_86676; ({ const Value t199117[] = {glue({TX(1643), Value((num(k_86679) * 18.1)), TX(9637), Value((num(k_86679) * 21.0)), TX(9638)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199116, NM(183), SITE(129831), t199117, uint32_t(4)); }); });
}
for (Walk t199118(listed({Value((-1.0)), Value(1.0)})); t199118.next();) { Value k_86680 = t199118.now();
{

(void)({ const Value t199119 = P14_86676; ({ const Value t199120[] = {f14744(TX(9639), k_86680), c2_86678}; invoke(t199119, NM(181), SITE(129832), t199120, uint32_t(2)); }); });
(void)({ const Value t199121 = P14_86676; ({ const Value t199122[] = {f14744(TX(9639), k_86680), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199121, NM(236), SITE(129833), t199122, uint32_t(4)); }); });
(void)({ const Value t199123 = P14_86676; ({ const Value t199124[] = {f14744(TX(9640), k_86680), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199123, NM(181), SITE(129834), t199124, uint32_t(2)); }); });
(void)({ const Value t199125 = P14_86676; ({ const Value t199126[] = {({ const Value t199127[] = {Value((num(k_86680) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3761, undefined, t199127, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199125, NM(181), SITE(129835), t199126, uint32_t(2)); }); });
(void)({ const Value t199128 = P14_86676; ({ const Value t199129[] = {glue({TX(1643), Value((num(k_86680) * 14.6)), TX(9641)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199128, NM(183), SITE(129836), t199129, uint32_t(4)); }); });
(void)({ const Value t199130 = P14_86676; ({ const Value t199131[] = {glue({TX(1643), Value(((num(k_86680) * 12.0) - 0.8)), TX(9642)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t199130, NM(183), SITE(129837), t199131, uint32_t(4)); }); });
}
}
(void)({ const Value t199132 = P14_86676; ({ const Value t199133[] = {({ const Value t199134[] = {TX(9643)}; call(G.s_3757, undefined, t199134, uint32_t(1)); }), c2_86678}; invoke(t199132, NM(181), SITE(129838), t199133, uint32_t(2)); }); });
(void)({ const Value t199135 = P14_86676; ({ const Value t199136[] = {({ const Value t199137[] = {TX(9644)}; call(G.s_3757, undefined, t199137, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199135, NM(181), SITE(129839), t199136, uint32_t(2)); }); });
(void)({ const Value t199138 = P14_86676; ({ const Value t199139[] = {({ const Value t199140[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199140, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199138, NM(181), SITE(129840), t199139, uint32_t(2)); }); });
(void)({ const Value t199141 = P14_86676; ({ const Value t199142[] = {({ const Value t199143[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199143, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199141, NM(236), SITE(129841), t199142, uint32_t(4)); }); });
(void)({ const Value t199144 = P14_86676; ({ const Value t199145[] = {({ const Value t199146[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3760, undefined, t199146, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199144, NM(183), SITE(129842), t199145, uint32_t(4)); }); });
(void)({ const Value t199147 = P14_86676; ({ const Value t199148[] = {({ const Value t199149[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3760, undefined, t199149, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199147, NM(183), SITE(129843), t199148, uint32_t(4)); }); });
(void)({ const Value t199150 = P14_86676; ({ const Value t199151[] = {TX(9645), Value(0.3), TX(1575), Value(0.2)}; invoke(t199150, NM(183), SITE(129844), t199151, uint32_t(4)); }); });
return undefined;
}
// draw 120124
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86725 = c[0]; 
(void)({ const Value t199543 = P14_86725; ({ const Value t199544[] = {({ const Value t199545[] = {TX(9719)}; call(G.s_3757, undefined, t199545, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199543, NM(96), SITE(129983), t199544, uint32_t(3)); }); });
(void)({ const Value t199546 = P14_86725; ({ const Value t199547[] = {({ const Value t199548[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3760, undefined, t199548, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199546, NM(183), SITE(129984), t199547, uint32_t(4)); }); });
(void)({ const Value t199549 = P14_86725; ({ const Value t199550[] = {({ const Value t199551[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3760, undefined, t199551, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199549, NM(183), SITE(129985), t199550, uint32_t(4)); }); });
(void)({ const Value t199552 = P14_86725; ({ const Value t199553[] = {({ const Value t199554[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3760, undefined, t199554, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199552, NM(183), SITE(129986), t199553, uint32_t(4)); }); });
(void)({ const Value t199555 = P14_86725; ({ const Value t199556[] = {({ const Value t199557[] = {TX(9720)}; call(G.s_3757, undefined, t199557, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199555, NM(96), SITE(129987), t199556, uint32_t(2)); }); });
(void)({ const Value t199558 = P14_86725; ({ const Value t199559[] = {({ const Value t199560[] = {TX(9721)}; call(G.m_3758, undefined, t199560, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199558, NM(181), SITE(129988), t199559, uint32_t(2)); }); });
(void)({ const Value t199561 = P14_86725; ({ const Value t199562[] = {({ const Value t199563[] = {TX(9722)}; call(G.m_3758, undefined, t199563, uint32_t(1)); }), TX(1424)}; invoke(t199561, NM(181), SITE(129989), t199562, uint32_t(2)); }); });
(void)({ const Value t199564 = P14_86725; ({ const Value t199565[] = {({ const Value t199566[] = {TX(9723)}; call(G.s_3757, undefined, t199566, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199564, NM(1805), SITE(129990), t199565, uint32_t(4)); }); });
Value H6_86726 = ({ const Value t199567[] = {TX(9724)}; call(G.m_3758, undefined, t199567, uint32_t(1)); });
(void)({ const Value t199568 = P14_86725; ({ const Value t199569[] = {H6_86726, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199568, NM(181), SITE(129991), t199569, uint32_t(2)); }); });
(void)({ const Value t199570 = P14_86725; ({ const Value t199571[] = {H6_86726, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199570, NM(236), SITE(129992), t199571, uint32_t(4)); }); });
(void)({ const Value t199572 = P14_86725; ({ const Value t199573[] = {H6_86726, Value(0.35), TX(1424), Value(0.8)}; invoke(t199572, NM(183), SITE(129993), t199573, uint32_t(4)); }); });
(void)({ const Value t199574 = P14_86725; ({ const Value t199575[] = {({ const Value t199576[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3760, undefined, t199576, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199574, NM(183), SITE(129994), t199575, uint32_t(4)); }); });
return undefined;
}
// front 120902
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86920 = c[0]; 
Value B12_86921 = ({ const Value t201068[] = {G.S42_3774, TX(9980)}; call(G.hull4_3759, undefined, t201068, uint32_t(2)); });
(void)({ const Value t201069 = P14_86920; ({ const Value t201070[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t201069, NM(539), SITE(130530), t201070, uint32_t(3)); }); });
(void)({ const Value t201071 = P14_86920; ({ const Value t201072[] = {({ const Value t201073[] = {TX(9981)}; call(G.m_3758, undefined, t201073, uint32_t(1)); }), TX(1424)}; invoke(t201071, NM(181), SITE(130531), t201072, uint32_t(2)); }); });
(void)({ const Value t201074 = P14_86920; ({ const Value t201075[] = {B12_86921}; invoke(t201074, NM(181), SITE(130532), t201075, uint32_t(1)); }); });
(void)({ const Value t201076[] = {P14_86920, B12_86921, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3762, undefined, t201076, uint32_t(6)); });
(void)({ const Value t201077 = P14_86920; ({ const Value t201078[] = {({ const Value t201079[] = {TX(9982)}; call(G.s_3757, undefined, t201079, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201077, NM(1805), SITE(130533), t201078, uint32_t(4)); }); });
(void)({ const Value t201080 = P14_86920; ({ const Value t201081[] = {({ const Value t201082[] = {TX(9983)}; call(G.m_3758, undefined, t201082, uint32_t(1)); }), TX(1424)}; invoke(t201080, NM(181), SITE(130534), t201081, uint32_t(2)); }); });
(void)({ const Value t201083 = P14_86920; ({ const Value t201084[] = {({ const Value t201085[] = {TX(9984)}; call(G.m_3758, undefined, t201085, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t201083, NM(236), SITE(130535), t201084, uint32_t(4)); }); });
(void)({ const Value t201086 = P14_86920; ({ const Value t201087[] = {({ const Value t201088[] = {TX(9985)}; call(G.s_3757, undefined, t201088, uint32_t(1)); }), TX(1424), Value(0.65)}; invoke(t201086, NM(181), SITE(130536), t201087, uint32_t(3)); }); });
(void)({ const Value t201089 = P14_86920; ({ const Value t201090[] = {({ const Value t201091[] = {TX(9986)}; call(G.s_3757, undefined, t201091, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t201089, NM(183), SITE(130537), t201090, uint32_t(4)); }); });
(void)({ const Value t201092 = P14_86920; ({ const Value t201093[] = {({ const Value t201094[] = {TX(9987)}; call(G.s_3757, undefined, t201094, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201092, NM(183), SITE(130538), t201093, uint32_t(4)); }); });
(void)({ const Value t201095 = P14_86920; ({ const Value t201096[] = {({ const Value t201097[] = {TX(9988)}; call(G.s_3757, undefined, t201097, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t201095, NM(1805), SITE(130539), t201096, uint32_t(4)); }); });
Value R3_86922 = ({ const Value t201098[] = {TX(9989)}; call(G.s_3757, undefined, t201098, uint32_t(1)); });
(void)({ const Value t201099 = P14_86920; ({ const Value t201100[] = {({ const Value t201101[] = {TX(9990)}; call(G.s_3757, undefined, t201101, uint32_t(1)); }), Value(1.4), TX(1416), Value(1.0)}; invoke(t201099, NM(1805), SITE(130540), t201100, uint32_t(4)); }); });
(void)({ const Value t201102 = P14_86920; ({ const Value t201103[] = {R3_86922}; invoke(t201102, NM(96), SITE(130541), t201103, uint32_t(1)); }); });
(void)({ const Value t201104 = P14_86920; ({ const Value t201105[] = {R3_86922, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t201104, NM(1806), SITE(130542), t201105, uint32_t(4)); }); });
(void)({ const Value t201106 = P14_86920; ({ const Value t201107[] = {R3_86922, Value(0.35), TX(2505), Value(0.6)}; invoke(t201106, NM(1805), SITE(130543), t201107, uint32_t(4)); }); });
Value K_86923 = ({ const Value t201108[] = {TX(9991)}; call(G.m_3758, undefined, t201108, uint32_t(1)); });
(void)({ const Value t201109 = P14_86920; ({ const Value t201110[] = {K_86923, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.35), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t201109, NM(236), SITE(130544), t201110, uint32_t(4)); }); });
(void)({ const Value t201111 = P14_86920; ({ const Value t201112[] = {({ const Value t201113[] = {TX(9992)}; call(G.s_3757, undefined, t201113, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t201111, NM(1806), SITE(130545), t201112, uint32_t(4)); }); });
(void)({ const Value t201114 = P14_86920; ({ const Value t201115[] = {({ const Value t201116[] = {TX(9993)}; call(G.s_3757, undefined, t201116, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t201114, NM(1805), SITE(130546), t201115, uint32_t(4)); }); });
(void)({ const Value t201117 = P14_86920; ({ const Value t201118[] = {({ const Value t201119[] = {TX(9994)}; call(G.s_3757, undefined, t201119, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t201117, NM(183), SITE(130547), t201118, uint32_t(4)); }); });
(void)({ const Value t201120 = P14_86920; ({ const Value t201121[] = {TX(9995), Value(0.45), TX(2505), Value(0.75)}; invoke(t201120, NM(1805), SITE(130548), t201121, uint32_t(4)); }); });
(void)({ const Value t201122 = P14_86920; ({ const Value t201123[] = {({ const Value t201124[] = {TX(9996)}; call(G.s_3757, undefined, t201124, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201122, NM(1805), SITE(130549), t201123, uint32_t(4)); }); });
(void)({ const Value t201125 = P14_86920; ({ const Value t201126[] = {({ const Value t201127[] = {TX(9997)}; call(G.s_3757, undefined, t201127, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t201125, NM(1806), SITE(130550), t201126, uint32_t(4)); }); });
(void)({ const Value t201128 = P14_86920; ({ const Value t201129[] = {({ const Value t201130[] = {TX(9998)}; call(G.m_3758, undefined, t201130, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t201128, NM(236), SITE(130551), t201129, uint32_t(4)); }); });
Value A3_86924 = ({ const Value t201131[] = {TX(9999)}; call(G.s_3757, undefined, t201131, uint32_t(1)); });
(void)({ const Value t201132 = P14_86920; ({ const Value t201133[] = {A3_86924, TX(1424)}; invoke(t201132, NM(96), SITE(130552), t201133, uint32_t(2)); }); });
(void)({ const Value t201134 = P14_86920; ({ const Value t201135[] = {A3_86924, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201134, NM(1806), SITE(130553), t201135, uint32_t(4)); }); });
(void)({ const Value t201136 = P14_86920; ({ const Value t201137[] = {A3_86924, Value(0.4), TX(2505), Value(0.7)}; invoke(t201136, NM(1805), SITE(130554), t201137, uint32_t(4)); }); });
Value L3_86925 = ({ const Value t201138[] = {TX(10000)}; call(G.s_3757, undefined, t201138, uint32_t(1)); });
(void)({ const Value t201139 = P14_86920; ({ const Value t201140[] = {L3_86925, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t201139, NM(96), SITE(130555), t201140, uint32_t(2)); }); });
(void)({ const Value t201141 = P14_86920; ({ const Value t201142[] = {L3_86925, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t201141, NM(1806), SITE(130556), t201142, uint32_t(4)); }); });
(void)({ const Value t201143 = P14_86920; ({ const Value t201144[] = {({ const Value t201145[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3760, undefined, t201145, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t201143, NM(96), SITE(130557), t201144, uint32_t(2)); }); });
(void)({ const Value t201146 = P14_86920; ({ const Value t201147[] = {TX(180), ({ const Value t201148[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3760, undefined, t201148, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t201146, NM(257), SITE(130558), t201147, uint32_t(3)); }); });
(void)({ const Value t201149 = P14_86920; ({ const Value t201150[] = {({ const Value t201151[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3760, undefined, t201151, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t201149, NM(1805), SITE(130559), t201150, uint32_t(4)); }); });
{ double q2_86931 = 0.0;
for (; (q2_86931 < 3.0); (q2_86931 = (q2_86931 + 1.0))) {
(void)({ const Value t201153 = P14_86920; ({ const Value t201154[] = {({ const Value t201155[] = {Value((80.6 + (q2_86931 * 0.5))), Value((75.4 - (q2_86931 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3761, undefined, t201155, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t201153, NM(96), SITE(130560), t201154, uint32_t(2)); }); });
} }
(void)({ const Value t201156 = P14_86920; ({ const Value t201157[] = {TX(1857), ({ const Value t201158[] = {TX(10001)}; call(G.s_3757, undefined, t201158, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t201156, NM(257), SITE(130561), t201157, uint32_t(3)); }); });
(void)({ const Value t201159 = P14_86920; ({ const Value t201160[] = {TX(8818), ({ const Value t201161[] = {TX(10002)}; call(G.s_3757, undefined, t201161, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t201159, NM(257), SITE(130562), t201160, uint32_t(3)); }); });
(void)({ const Value t201162 = P14_86920; ({ const Value t201163[] = {L3_86925, Value(0.5), TX(2505), Value(0.9)}; invoke(t201162, NM(1805), SITE(130563), t201163, uint32_t(4)); }); });
Value M7_86926 = ({ const Value t201164[] = {TX(10003)}; call(G.m_3758, undefined, t201164, uint32_t(1)); });
(void)({ const Value t201165 = P14_86920; ({ const Value t201166[] = {M7_86926, TX(1424)}; invoke(t201165, NM(181), SITE(130564), t201166, uint32_t(2)); }); });
(void)({ const Value t201167 = P14_86920; ({ const Value t201168[] = {M7_86926, Value(0.5), TX(2505), Value(0.8)}; invoke(t201167, NM(183), SITE(130565), t201168, uint32_t(4)); }); });
Value N8_86927 = ({ const Value t201169[] = {TX(10004)}; call(G.m_3758, undefined, t201169, uint32_t(1)); });
(void)({ const Value t201170 = P14_86920; ({ const Value t201171[] = {N8_86927, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201170, NM(181), SITE(130566), t201171, uint32_t(2)); }); });
{ double y_86932 = 26.2; double q2_86933 = 0.0;
for (; (y_86932 < 47.4); (void)(y_86932 = (y_86932 + 1.2)), (q2_86933 = (q2_86933 + 1.0))) {
{ double x_86934 = (Jmod(q2_86933, 2.0) * 1.1);
for (; (x_86934 < 60.0); (void)(x_86934 = (x_86934 + 2.2))) {
if ((x_86934 < 0.1)) {
(void)({ const Value t201174 = P14_86920; ({ const Value t201175[] = {glue({TX(10005), Value(y_86932), TX(2530), Value((y_86932 + 0.5)), TX(10006), Value(y_86932), TX(2530), Value((y_86932 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201174, NM(181), SITE(130567), t201175, uint32_t(3)); }); });
} else {
if (({ double t201176 = x_86934; (t201176 < ((y_86932 < 32.0) ? (42.0 + ((y_86932 - 25.4) * 1.6)) : (52.6 + ((y_86932 - 32.0) * 0.52)))); })) {
(void)({ const Value t201177 = P14_86920; ({ const Value t201178[] = {glue({TX(1643), Value((x_86934 - 0.9)), TX(1), Value(y_86932), TX(2502), Value(x_86934), TX(1), Value((y_86932 + 0.5)), TX(2502), Value((x_86934 + 0.9)), TX(1), Value(y_86932), TX(2502), Value(x_86934), TX(1), Value((y_86932 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201177, NM(96), SITE(130568), t201178, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t201179 = P14_86920; ({ const Value t201180[] = {({ const Value t201181[] = {TX(10007)}; call(G.s_3757, undefined, t201181, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t201179, NM(183), SITE(130569), t201180, uint32_t(4)); }); });
Value T4_86928 = ({ const Value t201182[] = {TX(10008)}; call(G.s_3757, undefined, t201182, uint32_t(1)); });
(void)({ const Value t201183 = P14_86920; ({ const Value t201184[] = {T4_86928, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201183, NM(96), SITE(130570), t201184, uint32_t(2)); }); });
(void)({ const Value t201185 = P14_86920; ({ const Value t201186[] = {T4_86928, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t201185, NM(1806), SITE(130571), t201186, uint32_t(4)); }); });
(void)({ const Value t201187 = P14_86920; ({ const Value t201188[] = {({ const Value t201189[] = {TX(10009)}; call(G.s_3757, undefined, t201189, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201187, NM(1805), SITE(130572), t201188, uint32_t(4)); }); });
{ double y_86935 = 27.0; double q2_86936 = 0.0;
for (; (y_86935 < 46.6); (void)(y_86935 = (y_86935 + 1.2)), (q2_86936 = (q2_86936 + 1.0))) {
{ double x_86937 = (58.0 + (Jmod(q2_86936, 2.0) * 1.1));
for (; (x_86937 < 74.0); (void)(x_86937 = (x_86937 + 2.2))) {
if ((({ double t201192 = x_86937; (t201192 > (57.6 + ((y_86935 - 27.0) * 0.42))); }) && ({ double t201193 = x_86937; (t201193 < (66.6 + ((y_86935 - 26.0) * 0.44))); }))) {
(void)({ const Value t201194 = P14_86920; ({ const Value t201195[] = {glue({TX(1643), Value((x_86937 - 0.9)), TX(1), Value(y_86935), TX(2502), Value(x_86937), TX(1), Value((y_86935 + 0.5)), TX(2502), Value((x_86937 + 0.9)), TX(1), Value(y_86935), TX(2502), Value(x_86937), TX(1), Value((y_86935 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201194, NM(96), SITE(130573), t201195, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201196 = P14_86920; ({ const Value t201197[] = {({ const Value t201198[] = {TX(10010)}; call(G.s_3757, undefined, t201198, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201196, NM(96), SITE(130574), t201197, uint32_t(2)); }); });
(void)({ const Value t201199[] = {P14_86920, ({ const Value t201200[] = {TX(10011)}; call(G.m_3758, undefined, t201200, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t201199, uint32_t(6)); });
(void)({ const Value t201201 = P14_86920; ({ const Value t201202[] = {({ const Value t201203[] = {TX(10012)}; call(G.s_3757, undefined, t201203, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.45)}; invoke(t201201, NM(183), SITE(130575), t201202, uint32_t(4)); }); });
(void)({ const Value t201204 = P14_86920; ({ const Value t201205[] = {({ const Value t201206[] = {TX(10013)}; call(G.s_3757, undefined, t201206, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201204, NM(1806), SITE(130576), t201205, uint32_t(4)); }); });
Value Y_86929 = ({ const Value t201207[] = {TX(10014)}; call(G.m_3758, undefined, t201207, uint32_t(1)); });
(void)({ const Value t201208 = P14_86920; ({ const Value t201209[] = {Y_86929}; invoke(t201208, NM(181), SITE(130577), t201209, uint32_t(1)); }); });
(void)({ const Value t201210 = P14_86920; ({ const Value t201211[] = {Y_86929, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.3)}), listed({Value(0.36), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201210, NM(236), SITE(130578), t201211, uint32_t(4)); }); });
(void)({ const Value t201212 = P14_86920; ({ const Value t201213[] = {({ const Value t201214[] = {TX(10015)}; call(G.s_3757, undefined, t201214, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201212, NM(183), SITE(130579), t201213, uint32_t(4)); }); });
Value W8_86930 = ({ const Value t201215[] = {TX(10016)}; call(G.s_3757, undefined, t201215, uint32_t(1)); });
(void)({ const Value t201216 = P14_86920; ({ const Value t201217[] = {W8_86930, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t201216, NM(96), SITE(130580), t201217, uint32_t(2)); }); });
(void)({ const Value t201218 = P14_86920; ({ const Value t201219[] = {W8_86930, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201218, NM(1806), SITE(130581), t201219, uint32_t(4)); }); });
(void)({ const Value t201220 = P14_86920; ({ const Value t201221[] = {({ const Value t201222[] = {TX(10017)}; call(G.s_3757, undefined, t201222, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t201220, NM(1805), SITE(130582), t201221, uint32_t(4)); }); });
return undefined;
}
// t 121140
Value f14795(Value m3_87039, Value n3_87040, Value o_87041, Value c2_87042, Value q2_87029, Value p_87028, double l_87033) { 
return (truthy(c2_87042) ? listed({Value(({ Value t201555 = element(q2_87029, 0.0); (num(t201555) - num(element(p_87028, 0.0))); })), Value(({ Value t201556 = element(q2_87029, 1.0); (num(t201556) - num(element(p_87028, 1.0))); }))}) : listed({Value((({ double t201559 = ({ Value t201557 = element(o_87041, 0.0); (num(t201557) - num(element(m3_87039, 0.0))); }); (t201559 / ({ double t201558 = f14794(m3_87039, n3_87040); (t201558 + f14794(n3_87040, o_87041)); })); }) * l_87033)), Value((({ double t201562 = ({ Value t201560 = element(o_87041, 1.0); (num(t201560) - num(element(m3_87039, 1.0))); }); (t201562 / ({ double t201561 = f14794(m3_87039, n3_87040); (t201561 + f14794(n3_87040, o_87041)); })); }) * l_87033))}));
}
// dress6 121158
Value w14799(const Call& c) { (void)c;     Value P14_87059 = c[0]; Value col_87060 = c[1]; Value f3_87061 = c[2]; 
if (!truthy(col_87060)) {
return call(f3_87061, undefined, nullptr, uint32_t(0));
}
Value k_87062 = get(P14_87059, NM(135), SITE(130689));
(void)({ const Value t201581 = ({ Obj* t201580 = object(6); copyInto(t201580, k_87062); t201580->put(NM(6), col_87060); t201580->put(NM(127), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_87060)); t201580->put(NM(203), f14800(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_87060)); t201580->put(NM(271), f14800(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_87060)); t201580->put(NM(239), f14800(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_87060)); Value{t201580}; }); set(P14_87059, NM(135), t201581, SITE(130690)); t201581; });
(void)call(f3_87061, undefined, nullptr, uint32_t(0));
(void)({ const Value t201582 = k_87062; set(P14_87059, NM(135), t201582, SITE(130691)); t201582; });
return undefined;
}
// front 122540
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87359 = c[0]; 
(void)({ const Value t204504 = P14_87359; ({ const Value t204505[] = {({ const Value t204506[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3787, undefined, t204506, uint32_t(4)); }), TX(1424)}; invoke(t204504, NM(181), SITE(131669), t204505, uint32_t(2)); }); });
(void)({ const Value t204507 = P14_87359; ({ const Value t204508[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204507, NM(539), SITE(131670), t204508, uint32_t(3)); }); });
Value b_87360 = ({ const Value t204509[] = {TX(10639)}; call(G.half2_3782, undefined, t204509, uint32_t(1)); });
(void)({ const Value t204510[] = {P14_87359, b_87360, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3789, undefined, t204510, uint32_t(6)); });
(void)({ const Value t204511 = P14_87359; ({ const Value t204512[] = {({ const Value t204513[] = {TX(10640)}; call(G.half2_3782, undefined, t204513, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204511, NM(236), SITE(131671), t204512, uint32_t(4)); }); });
(void)({ const Value t204514 = P14_87359; ({ const Value t204515[] = {({ const Value t204516[] = {TX(10641)}; call(G.arch2_3783, undefined, t204516, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204514, NM(183), SITE(131672), t204515, uint32_t(4)); }); });
(void)({ const Value t204517[] = {P14_87359, ({ const Value t204518[] = {TX(10642)}; call(G.half2_3782, undefined, t204518, uint32_t(1)); }), ({ const Value t204519[] = {TX(10643)}; call(G.half2_3782, undefined, t204519, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3791, undefined, t204517, uint32_t(5)); });
(void)({ const Value t204520 = P14_87359; ({ const Value t204521[] = {({ const Value t204522[] = {TX(10644)}; call(G.shut_3784, undefined, t204522, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204520, NM(96), SITE(131673), t204521, uint32_t(3)); }); });
(void)({ const Value t204523 = P14_87359; ({ const Value t204524[] = {({ const Value t204525[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3787, undefined, t204525, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204523, NM(181), SITE(131674), t204524, uint32_t(3)); }); });
(void)({ const Value t204526 = P14_87359; ({ const Value t204527[] = {({ const Value t204528[] = {TX(10645)}; call(G.shut_3784, undefined, t204528, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204526, NM(183), SITE(131675), t204527, uint32_t(4)); }); });
(void)({ const Value t204529 = P14_87359; ({ const Value t204530[] = {({ const Value t204531[] = {TX(10646)}; call(G.run4_3785, undefined, t204531, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204529, NM(183), SITE(131676), t204530, uint32_t(4)); }); });
(void)({ const Value t204532 = P14_87359; ({ const Value t204533[] = {({ const Value t204534[] = {TX(10647)}; call(G.run4_3785, undefined, t204534, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204532, NM(183), SITE(131677), t204533, uint32_t(4)); }); });
(void)({ const Value t204535 = P14_87359; ({ const Value t204536[] = {({ const Value t204537[] = {TX(10648)}; call(G.half2_3782, undefined, t204537, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204535, NM(236), SITE(131678), t204536, uint32_t(4)); }); });
(void)({ const Value t204538 = P14_87359; ({ const Value t204539[] = {({ const Value t204540[] = {TX(10649)}; call(G.arch2_3783, undefined, t204540, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204538, NM(183), SITE(131679), t204539, uint32_t(4)); }); });
(void)({ const Value t204541 = P14_87359; ({ const Value t204542[] = {({ const Value t204543[] = {TX(10650)}; call(G.run4_3785, undefined, t204543, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t204541, NM(1805), SITE(131680), t204542, uint32_t(4)); }); });
(void)({ const Value t204544 = P14_87359; ({ const Value t204545[] = {({ const Value t204546[] = {TX(10651)}; call(G.arch2_3783, undefined, t204546, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204544, NM(183), SITE(131681), t204545, uint32_t(4)); }); });
(void)({ const Value t204547 = P14_87359; ({ const Value t204548[] = {({ const Value t204549[] = {TX(10652)}; call(G.shut_3784, undefined, t204549, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204547, NM(1806), SITE(131682), t204548, uint32_t(4)); }); });
(void)({ const Value t204550 = P14_87359; ({ const Value t204551[] = {({ const Value t204552[] = {TX(10653)}; call(G.half2_3782, undefined, t204552, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204550, NM(236), SITE(131683), t204551, uint32_t(4)); }); });
(void)({ const Value t204553 = P14_87359; ({ const Value t204554[] = {({ const Value t204555[] = {TX(10653)}; call(G.half2_3782, undefined, t204555, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204553, NM(183), SITE(131684), t204554, uint32_t(4)); }); });
(void)({ const Value t204556 = P14_87359; ({ const Value t204557[] = {({ const Value t204558[] = {TX(10654)}; call(G.half2_3782, undefined, t204558, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204556, NM(236), SITE(131685), t204557, uint32_t(4)); }); });
(void)({ const Value t204559 = P14_87359; ({ const Value t204560[] = {({ const Value t204561[] = {TX(10655)}; call(G.half2_3782, undefined, t204561, uint32_t(1)); }), TX(1424)}; invoke(t204559, NM(181), SITE(131686), t204560, uint32_t(2)); }); });
{ double y_87362 = 50.6;
for (; (y_87362 < 64.0); (void)(y_87362 = (y_87362 + 2.3))) {
(void)({ const Value t204563 = P14_87359; ({ const Value t204564[] = {glue({TX(1643), ({ const Value t204565[] = {Value(((-45.6) + ((y_87362 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204565, uint32_t(1)); }), TX(1), ({ const Value t204566[] = {Value(y_87362)}; call(G.R_3778, undefined, t204566, uint32_t(1)); }), TX(9244), ({ const Value t204567[] = {Value((45.6 - ((y_87362 - 50.0) * 0.2)))}; call(G.R_3778, undefined, t204567, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204563, NM(183), SITE(131687), t204564, uint32_t(4)); }); });
} }
{ double x_87363 = 5.6;
for (; (x_87363 < 44.0); (void)(x_87363 = (x_87363 + 5.6))) {
(void)({ const Value t204569 = P14_87359; ({ const Value t204570[] = {glue({TX(1643), ({ const Value t204571[] = {Value(x_87363)}; call(G.R_3778, undefined, t204571, uint32_t(1)); }), TX(10656), ({ const Value t204572[] = {Value((x_87363 * 0.97))}; call(G.R_3778, undefined, t204572, uint32_t(1)); }), TX(10657)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204569, NM(1805), SITE(131688), t204570, uint32_t(4)); }); });
} }
(void)({ const Value t204573 = P14_87359; ({ const Value t204574[] = {({ const Value t204575[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3786, undefined, t204575, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204573, NM(96), SITE(131689), t204574, uint32_t(3)); }); });
(void)({ const Value t204576 = P14_87359; ({ const Value t204577[] = {({ const Value t204578[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3786, undefined, t204578, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t204576, NM(1805), SITE(131690), t204577, uint32_t(4)); }); });
(void)({ const Value t204579 = P14_87359; ({ const Value t204580[] = {({ const Value t204581[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204581, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204579, NM(1806), SITE(131691), t204580, uint32_t(4)); }); });
(void)({ const Value t204582 = P14_87359; ({ const Value t204583[] = {({ const Value t204584[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3786, undefined, t204584, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204582, NM(1805), SITE(131692), t204583, uint32_t(4)); }); });
(void)({ const Value t204585 = P14_87359; ({ const Value t204586[] = {TX(180), ({ const Value t204587[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204587, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204585, NM(257), SITE(131693), t204586, uint32_t(3)); }); });
(void)({ const Value t204588 = P14_87359; ({ const Value t204589[] = {({ const Value t204590[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3786, undefined, t204590, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204588, NM(1806), SITE(131694), t204589, uint32_t(4)); }); });
for (Walk t204591(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204591.next();) { Value x_87364 = t204591.now();
(void)({ const Value t204592 = P14_87359; ({ const Value t204593[] = {glue({TX(1643), x_87364, TX(1), ({ const Value t204594[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87364) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204594, uint32_t(1)); }), TX(9584), ({ const Value t204595[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87364) - 60.0), 2.0)))))}; call(G.R_3778, undefined, t204595, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.4)}; invoke(t204592, NM(1805), SITE(131695), t204593, uint32_t(4)); }); });
}
(void)({ const Value t204596 = P14_87359; ({ const Value t204597[] = {({ const Value t204598[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3787, undefined, t204598, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204596, NM(96), SITE(131696), t204597, uint32_t(3)); }); });
(void)({ const Value t204599 = P14_87359; ({ const Value t204600[] = {TX(1857), ({ const Value t204601[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204601, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204599, NM(257), SITE(131697), t204600, uint32_t(3)); }); });
Value u_87361 = ({ const Value t204602[] = {TX(10636)}; call(G.half2_3782, undefined, t204602, uint32_t(1)); });
(void)({ const Value t204603 = P14_87359; ({ const Value t204604[] = {u_87361, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204603, NM(236), SITE(131698), t204604, uint32_t(4)); }); });
(void)({ const Value t204605 = P14_87359; ({ const Value t204606[] = {u_87361, Value(0.4), TX(1424), Value(0.7)}; invoke(t204605, NM(183), SITE(131699), t204606, uint32_t(4)); }); });
(void)({ const Value t204607 = P14_87359; ({ const Value t204608[] = {({ const Value t204609[] = {TX(10637)}; call(G.arch2_3783, undefined, t204609, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204607, NM(183), SITE(131700), t204608, uint32_t(4)); }); });
(void)({ const Value t204610 = P14_87359; ({ const Value t204611[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204610, NM(573), SITE(131701), t204611, uint32_t(4)); }); });
(void)({ const Value t204612 = P14_87359; ({ const Value t204613[] = {({ const Value t204614[] = {TX(10658)}; call(G.run4_3785, undefined, t204614, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204612, NM(1805), SITE(131702), t204613, uint32_t(4)); }); });
return undefined;
}
// horn 126909
Value w15051(const Call& c) { (void)c;     Value P14_88440 = c[0]; Value x_88441 = c[1]; Value y02_88442 = c[2]; Value y12_88443 = c[3]; Value t212066 = c[4]; if (t212066.undef()) t212066 = Value(2.6); Value w_88444 = t212066; 
double m3_88445 = (num(add(y02_88442, y12_88443)) / 2.0); Value d_88446 = glue({TX(1643), x_88441, TX(1), y12_88443, TX(2526), add(x_88441, Value((num(w_88444) * 0.7))), TX(1), y12_88443, TX(197), add(x_88441, w_88444), TX(1), Value((m3_88445 + 4.0)), TX(197), add(x_88441, w_88444), TX(1), Value(m3_88445), TX(2526), add(x_88441, w_88444), TX(1), Value((m3_88445 - 5.0)), TX(197), add(x_88441, Value((num(w_88444) * 0.7))), TX(1), y02_88442, TX(197), x_88441, TX(1), y02_88442, TX(2526), Value((num(x_88441) - (num(w_88444) * 0.7))), TX(1), y02_88442, TX(197), Value((num(x_88441) - num(w_88444))), TX(1), Value((m3_88445 - 5.0)), TX(197), Value((num(x_88441) - num(w_88444))), TX(1), Value(m3_88445), TX(2526), Value((num(x_88441) - num(w_88444))), TX(1), Value((m3_88445 + 4.0)), TX(197), Value((num(x_88441) - (num(w_88444) * 0.7))), TX(1), y12_88443, TX(197), x_88441, TX(1), y12_88443, TX(2503)});
(void)({ const Value t212067 = P14_88440; ({ const Value t212068[] = {d_88446, TX(1423)}; invoke(t212067, NM(96), SITE(134537), t212068, uint32_t(2)); }); });
(void)({ const Value t212069 = P14_88440; ({ const Value t212070[] = {d_88446, Value(0.4), TX(2505), Value(0.75)}; invoke(t212069, NM(1805), SITE(134538), t212070, uint32_t(4)); }); });
(void)({ const Value t212071 = P14_88440; ({ const Value t212072[] = {glue({TX(1643), Value((num(x_88441) - (num(w_88444) * 0.3))), TX(1), add(y02_88442, Value(2.0)), TX(2502), Value((num(x_88441) - (num(w_88444) * 0.3))), TX(1), Value((num(y12_88443) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212071, NM(1805), SITE(134539), t212072, uint32_t(4)); }); });
(void)({ const Value t212073 = P14_88440; ({ const Value t212074[] = {glue({TX(1643), add(x_88441, Value((num(w_88444) * 0.5))), TX(1), add(y02_88442, Value(3.0)), TX(2502), add(x_88441, Value((num(w_88444) * 0.5))), TX(1), Value((num(y12_88443) - 3.0))}), Value(0.6), TX(2532), Value(0.7)}; invoke(t212073, NM(1805), SITE(134540), t212074, uint32_t(4)); }); });
return undefined;
}
// T4 126962
Value f15055(double d_88471) { 
return glue({TX(1643), Value((14.4 - d_88471)), TX(1), Value((77.0 + d_88471)), TX(2526), Value((13.8 - d_88471)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88471)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88471)), TX(1), Value((71.6 - d_88471)), TX(12136), Value((71.4 - d_88471)), TX(12137), Value((71.2 - d_88471)), TX(12138), Value((69.6 - d_88471)), TX(12131), Value((69.4 - d_88471)), TX(2502), Value((79.6 + d_88471)), TX(1), Value((69.6 - d_88471)), TX(2526), Value((80.8 + d_88471)), TX(12139), Value((81.4 + d_88471)), TX(11231), Value((81.2 + d_88471)), TX(1), Value((77.4 + d_88471)), TX(11251), Value((78.0 + d_88471)), TX(12140), Value((78.0 + d_88471)), TX(2607), Value((77.2 + d_88471)), TX(12141), Value((77.1 + d_88471)), TX(2503)});
}
// front 130066
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89224 = c[0]; 
(void)({ const Value t217952 = P14_89224; ({ const Value t217953[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217952, NM(539), SITE(136702), t217953, uint32_t(3)); }); });
if (!truthy(get(get(P14_89224, NM(112), SITE(136703)), NM(978), SITE(136704)))) {
{
Value W8_89233 = TX(13260);
(void)({ const Value t217954 = P14_89224; ({ const Value t217955[] = {W8_89233, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217954, NM(181), SITE(136705), t217955, uint32_t(2)); }); });
(void)({ const Value t217956 = P14_89224; ({ const Value t217957[] = {W8_89233, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217956, NM(236), SITE(136706), t217957, uint32_t(4)); }); });
(void)({ const Value t217958 = P14_89224; ({ const Value t217959[] = {TX(13259), TX(1446)}; invoke(t217958, NM(96), SITE(136707), t217959, uint32_t(2)); }); });
}
}
Value H6_89225 = ({ const Value t217960[] = {TX(13261)}; call(G.half2_3782, undefined, t217960, uint32_t(1)); });
(void)({ const Value t217961 = P14_89224; ({ const Value t217962[] = {H6_89225, TX(1446)}; invoke(t217961, NM(181), SITE(136708), t217962, uint32_t(2)); }); });
(void)({ const Value t217963 = P14_89224; ({ const Value t217964[] = {H6_89225, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217963, NM(236), SITE(136709), t217964, uint32_t(4)); }); });
Value B12_89226 = ({ const Value t217965[] = {TX(13262)}; call(G.half2_3782, undefined, t217965, uint32_t(1)); });
(void)({ const Value t217966 = P14_89224; ({ const Value t217967[] = {B12_89226, TX(1446)}; invoke(t217966, NM(181), SITE(136710), t217967, uint32_t(2)); }); });
(void)({ const Value t217968 = P14_89224; ({ const Value t217969[] = {B12_89226, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217968, NM(236), SITE(136711), t217969, uint32_t(4)); }); });
(void)({ const Value t217970 = P14_89224; ({ const Value t217971[] = {B12_89226, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217970, NM(1804), SITE(136712), t217971, uint32_t(4)); }); });
for (Walk t217972(listed({Value(1.0), Value((-1.0))})); t217972.next();) { Value s2_89234 = t217972.now();
(void)({ const Value t217973 = P14_89224; ({ const Value t217974[] = {({ const Value t217975[] = {glue({Value((num(s2_89234) * 58.0)), TX(13263), Value((num(s2_89234) * 64.0)), TX(13264), Value((num(s2_89234) * 58.0)), TX(13265), Value((num(s2_89234) * 50.0)), TX(13266), Value((num(s2_89234) * 43.0)), TX(13266), Value((num(s2_89234) * 48.0)), TX(13197)})}; call(G.shut_3784, undefined, t217975, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217973, NM(236), SITE(136713), t217974, uint32_t(4)); }); });
}
(void)({ const Value t217976 = P14_89224; ({ const Value t217977[] = {({ const Value t217978[] = {TX(13267)}; call(G.run4_3785, undefined, t217978, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217976, NM(183), SITE(136714), t217977, uint32_t(4)); }); });
Value n3_89227 = ({ const Value t217979[] = {TX(13268)}; call(G.shut_3784, undefined, t217979, uint32_t(1)); });
(void)({ const Value t217980 = P14_89224; ({ const Value t217981[] = {n3_89227, TX(1416)}; invoke(t217980, NM(181), SITE(136715), t217981, uint32_t(2)); }); });
(void)({ const Value t217982 = P14_89224; ({ const Value t217983[] = {n3_89227, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217982, NM(236), SITE(136716), t217983, uint32_t(4)); }); });
Value F6_89228 = ({ const Value t217984[] = {TX(13269)}; call(G.half2_3782, undefined, t217984, uint32_t(1)); }); Value g_89229 = ({ const Value t217985[] = {TX(13270)}; call(G.half2_3782, undefined, t217985, uint32_t(1)); });
(void)({ const Value t217986[] = {P14_89224, F6_89228, g_89229, Value(66.0), Value(96.0)}; call(G.pane5_3791, undefined, t217986, uint32_t(5)); });
(void)({ const Value t217987 = P14_89224; ({ const Value t217988[] = {({ const Value t217989[] = {TX(13271)}; call(G.shut_3784, undefined, t217989, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217987, NM(236), SITE(136717), t217988, uint32_t(4)); }); });
(void)({ const Value t217990 = P14_89224; ({ const Value t217991[] = {({ const Value t217992[] = {TX(13272)}; call(G.run4_3785, undefined, t217992, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217990, NM(183), SITE(136718), t217991, uint32_t(4)); }); });
(void)({ const Value t217993 = P14_89224; ({ const Value t217994[] = {({ const Value t217995[] = {TX(13273)}; call(G.run4_3785, undefined, t217995, uint32_t(1)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t217993, NM(183), SITE(136719), t217994, uint32_t(4)); }); });
{ double i_89235 = 0.0;
for (; (i_89235 < 5.0); (i_89235 = (i_89235 + 1.0))) {
{
double y_89236 = (57.6 + (i_89235 * 1.75)); double a2_89237 = (66.0 + (i_89235 * 0.6)); double b_89238 = (92.0 - (i_89235 * 1.7));
(void)({ const Value t217997 = P14_89224; ({ const Value t217998[] = {glue({TX(1643), Value(a2_89237), TX(1), Value(y_89236), TX(2502), Value(b_89238), TX(1), Value((y_89236 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217997, NM(1805), SITE(136720), t217998, uint32_t(4)); }); });
(void)({ const Value t217999 = P14_89224; ({ const Value t218000[] = {glue({TX(1643), Value(a2_89237), TX(1), Value((y_89236 + 0.55)), TX(2502), Value(b_89238), TX(1), Value((y_89236 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t217999, NM(1805), SITE(136721), t218000, uint32_t(4)); }); });
}
} }
Value L3_89230 = ({ const Value t218001[] = {TX(13274)}; call(G.shut_3784, undefined, t218001, uint32_t(1)); });
(void)({ const Value t218002 = P14_89224; ({ const Value t218003[] = {L3_89230, TX(1446)}; invoke(t218002, NM(96), SITE(136722), t218003, uint32_t(2)); }); });
(void)({ const Value t218004 = P14_89224; ({ const Value t218005[] = {L3_89230, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t218004, NM(1806), SITE(136723), t218005, uint32_t(4)); }); });
(void)({ const Value t218006 = P14_89224; ({ const Value t218007[] = {({ const Value t218008[] = {TX(13275)}; call(G.shut_3784, undefined, t218008, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t218006, NM(96), SITE(136724), t218007, uint32_t(3)); }); });
for (Walk t218009(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t218009.next();) { const Value t218010 = listOf(t218009.now()); Value r_89239 = element(t218010, 0.0); Value c2_89240 = element(t218010, 1.0);
(void)({ const Value t218011 = P14_89224; ({ const Value t218012[] = {({ const Value t218013[] = {Value(86.0), Value(43.0), r_89239}; call(G.ov2_3786, undefined, t218013, uint32_t(3)); }), c2_89240}; invoke(t218011, NM(96), SITE(136725), t218012, uint32_t(2)); }); });
}
(void)({ const Value t218014 = P14_89224; ({ const Value t218015[] = {TX(180), ({ const Value t218016[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218016, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t218014, NM(257), SITE(136726), t218015, uint32_t(3)); }); });
(void)({ const Value t218017 = P14_89224; ({ const Value t218018[] = {({ const Value t218019[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3786, undefined, t218019, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t218017, NM(1806), SITE(136727), t218018, uint32_t(4)); }); });
(void)({ const Value t218020 = P14_89224; ({ const Value t218021[] = {TX(13276), Value(0.25), TX(2532), Value(0.5)}; invoke(t218020, NM(1805), SITE(136728), t218021, uint32_t(4)); }); });
(void)({ const Value t218022 = P14_89224; ({ const Value t218023[] = {TX(1857), ({ const Value t218024[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3786, undefined, t218024, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t218022, NM(257), SITE(136729), t218023, uint32_t(3)); }); });
(void)({ const Value t218025 = P14_89224; ({ const Value t218026[] = {({ const Value t218027[] = {TX(13277)}; call(G.shut_3784, undefined, t218027, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218025, NM(1806), SITE(136730), t218026, uint32_t(4)); }); });
(void)({ const Value t218028 = P14_89224; ({ const Value t218029[] = {({ const Value t218030[] = {TX(13278)}; call(G.shut_3784, undefined, t218030, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t218028, NM(1806), SITE(136731), t218029, uint32_t(4)); }); });
(void)({ const Value t218031 = P14_89224; ({ const Value t218032[] = {L3_89230, Value(0.5), TX(1424), Value(0.7)}; invoke(t218031, NM(1805), SITE(136732), t218032, uint32_t(4)); }); });
for (Walk t218033(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t218033.next();) { const Value t218034 = listOf(t218033.now()); Value x_89241 = element(t218034, 0.0); Value y_89242 = element(t218034, 1.0);
(void)({ const Value t218035 = P14_89224; ({ const Value t218036[] = {({ const Value t218037[] = {x_89241, y_89242, Value(0.5)}; call(G.ov2_3786, undefined, t218037, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t218035, NM(96), SITE(136733), t218036, uint32_t(3)); }); });
}
Value M7_89231 = ({ const Value t218038[] = {TX(13279)}; call(G.half2_3782, undefined, t218038, uint32_t(1)); });
(void)({ const Value t218039 = P14_89224; ({ const Value t218040[] = {M7_89231, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t218039, NM(181), SITE(136734), t218040, uint32_t(2)); }); });
(void)({ const Value t218041 = P14_89224; ({ const Value t218042[] = {M7_89231, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t218041, NM(236), SITE(136735), t218042, uint32_t(4)); }); });
(void)({ const Value t218043 = P14_89224; ({ const Value t218044[] = {TX(13280), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t218043, NM(1805), SITE(136736), t218044, uint32_t(4)); }); });
(void)({ const Value t218045 = P14_89224; ({ const Value t218046[] = {({ const Value t218047[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t218047, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218045, NM(181), SITE(136737), t218046, uint32_t(2)); }); });
(void)({ const Value t218048 = P14_89224; ({ const Value t218049[] = {({ const Value t218050[] = {TX(13281)}; call(G.half2_3782, undefined, t218050, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t218048, NM(183), SITE(136738), t218049, uint32_t(4)); }); });
Value S37_89232 = ({ const Value t218051[] = {TX(13282)}; call(G.half2_3782, undefined, t218051, uint32_t(1)); });
(void)({ const Value t218052 = P14_89224; ({ const Value t218053[] = {S37_89232, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218052, NM(181), SITE(136739), t218053, uint32_t(2)); }); });
(void)({ const Value t218054 = P14_89224; ({ const Value t218055[] = {S37_89232, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218054, NM(236), SITE(136740), t218055, uint32_t(4)); }); });
return undefined;
}
// draw 130707
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89579 = c[0]; Value L3_89580 = c[1]; Value X_89581 = c[2]; 
const Value t219099 = listOf(({ const Value t219098[] = {P14_89579, L3_89580, X_89581, made(SHAPE(2086), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219098, uint32_t(4)); })); Value x_89582 = element(t219099, 0.0); Value y_89583 = element(t219099, 1.0);
(void)({ const Value t219100[] = {P14_89579, ({ const Value t219101[] = {Value((num(x_89582) * 0.8)), Value(0.0), Value((num(x_89582) * 0.3)), y_89583, Value(3.0)}; call(G.between4_3967, undefined, t219101, uint32_t(5)); }), Value(0.0), y_89583, Value(0.1)}; call(G.raise_3959, undefined, t219100, uint32_t(5)); });
(void)({ const Value t219102[] = {P14_89579, ({ const Value t219103[] = {Value((num(x_89582) * 0.8)), Value(0.0), Value((num(x_89582) * 0.3)), y_89583, Value(3.0)}; call(G.two5_3965, undefined, t219103, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219102, uint32_t(4)); });
(void)({ const Value t219104[] = {P14_89579, ({ const Value t219105[] = {Value((num(x_89582) * 1.55)), Value(0.0), Value((num(x_89582) * 1.62)), y_89583, Value(4.0)}; call(G.two5_3965, undefined, t219105, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3958, undefined, t219104, uint32_t(4)); });
(void)({ const Value t219106[] = {P14_89579, Value((num(x_89582) * 1.62)), Value((num(x_89582) * 1.7)), Value(0.0), add(L3_89580, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219106, uint32_t(8)); });
(void)({ const Value t219107 = P14_89579; ({ const Value t219108[] = {glue({TX(1643), ({ const Value t219109[] = {Value((num(x_89582) * 0.3))}; call(G.N5_3952, undefined, t219109, uint32_t(1)); }), TX(1), ({ const Value t219110[] = {add(y_89583, Value(10.0))}; call(G.N5_3952, undefined, t219110, uint32_t(1)); }), TX(2502), ({ const Value t219111[] = {Value((num(x_89582) * 0.95))}; call(G.N5_3952, undefined, t219111, uint32_t(1)); }), TX(1), ({ const Value t219112[] = {add(y_89583, Value(4.0))}; call(G.N5_3952, undefined, t219112, uint32_t(1)); }), TX(2502), ({ const Value t219113[] = {Value((num(x_89582) * 0.88))}; call(G.N5_3952, undefined, t219113, uint32_t(1)); }), TX(1), ({ const Value t219114[] = {add(y_89583, Value(8.0))}; call(G.N5_3952, undefined, t219114, uint32_t(1)); }), TX(2502), ({ const Value t219115[] = {Value((num(x_89582) * 0.34))}; call(G.N5_3952, undefined, t219115, uint32_t(1)); }), TX(1), ({ const Value t219116[] = {add(y_89583, Value(13.0))}; call(G.N5_3952, undefined, t219116, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.85)}; invoke(t219107, NM(96), SITE(137037), t219108, uint32_t(3)); }); });
return undefined;
}
// draw 130859
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89685 = c[0]; Value L3_89686 = c[1]; Value X_89687 = c[2]; 
Value q2_89688 = ({ const Value t219344[] = {Value((num(L3_89686) * 0.5))}; call(X_89687, undefined, t219344, uint32_t(1)); }); Value y_89689 = ({ const Value t219345 = get(get(P14_89685, NM(112), SITE(137058)), NM(568), SITE(137059)); truthy(t219345) ? t219345 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219346 = P14_89685; ({ const Value t219347[] = {({ const Value t219348[] = {Value(((-num(q2_89688)) * 0.13)), Value((num(L3_89686) * 0.02)), Value((num(q2_89688) * 0.13)), Value((num(L3_89686) * 0.97)), Value(0.0)}; call(G.box8_3962, undefined, t219348, uint32_t(5)); }), y_89689}; invoke(t219346, NM(181), SITE(137060), t219347, uint32_t(2)); }); });
(void)({ const Value t219349 = P14_89685; ({ const Value t219350[] = {({ const Value t219351[] = {Value(((-num(q2_89688)) * 0.48)), Value((num(L3_89686) * 0.6)), Value((num(q2_89688) * 0.48)), Value((num(L3_89686) * 0.84)), Value((num(q2_89688) * 0.44))}; call(G.box8_3962, undefined, t219351, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219349, NM(181), SITE(137061), t219350, uint32_t(2)); }); });
(void)({ const Value t219352 = P14_89685; ({ const Value t219353[] = {({ const Value t219354[] = {Value(((-num(q2_89688)) * 0.07)), Value((num(L3_89686) * 0.2)), Value((num(q2_89688) * 0.07)), Value((num(L3_89686) * 0.235)), Value(1.0)}; call(G.box8_3962, undefined, t219354, uint32_t(5)); }), TX(1424)}; invoke(t219352, NM(181), SITE(137062), t219353, uint32_t(2)); }); });
(void)({ const Value t219355 = P14_89685; ({ const Value t219356[] = {glue({TX(1643), ({ const Value t219357[] = {Value(((-num(q2_89688)) * 0.9))}; call(G.N5_3952, undefined, t219357, uint32_t(1)); }), TX(1), ({ const Value t219358[] = {Value((num(L3_89686) * 0.34))}; call(G.N5_3952, undefined, t219358, uint32_t(1)); }), TX(2502), ({ const Value t219359[] = {Value((num(q2_89688) * 0.9))}; call(G.N5_3952, undefined, t219359, uint32_t(1)); }), TX(1), ({ const Value t219360[] = {Value((num(L3_89686) * 0.34))}; call(G.N5_3952, undefined, t219360, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219355, NM(183), SITE(137063), t219356, uint32_t(4)); }); });
return undefined;
}
// fill 131318
Value w15321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90018 = c[0]; Value canvas2_90019 = c[1]; Value t219878 = c[2]; if (t219878.undef()) t219878 = Value(0.0); Value x_90020 = t219878; Value t219879 = c[3]; if (t219879.undef()) t219879 = Value(0.0); Value y_90021 = t219879; Value t219880 = c[4]; if (t219880.undef()) t219880 = Value(true); Value mips_90022 = t219880; 
Value w_90023 = get(canvas2_90019, NM(27), SITE(137289)); Value h4_90024 = get(canvas2_90019, NM(40), SITE(137290)); Value c2_90025 = ({ const Value t219881 = canvas2_90019; ({ const Value t219882[] = {TX(19)}; invoke(t219881, NM(41), SITE(137291), t219882, uint32_t(1)); }); }); double row7_90026 = Jmax(1.0, std::floor((262144.0 / num(w_90023))));
{ double a2_90027 = 0.0;
for (; less(Value(a2_90027), h4_90024, 0); (void)(a2_90027 = (a2_90027 + row7_90026))) {
{
double n3_90028 = Jmin(row7_90026, (num(h4_90024) - a2_90027)); Value d_90029 = get(({ const Value t219884 = c2_90025; ({ const Value t219885[] = {Value(0.0), Value(a2_90027), w_90023, Value(n3_90028)}; invoke(t219884, NM(1040), SITE(137292), t219885, uint32_t(4)); }); }), NM(629), SITE(137293)); Value u_90030 = ({ const Value t219886[] = {get(d_90029, NM(1662), SITE(137294))}; construct(global(NM(1663), SITE(137295)), t219886, uint32_t(1)); });
{ double i_90031 = 0.0; double j_90032 = 3.0;
for (; ({ double t219888 = i_90031; less(Value(t219888), lengthOf(u_90030, SITE(137296)), 0); }); (i_90031 = (i_90031 + 1.0)), (void)(j_90032 = (j_90032 + 4.0))) {
{
Value k_90033 = element(d_90029, j_90032);
if (equal(k_90033, Value(255.0))) {
continue;
}
if (equal(k_90033, Value(0.0))) {
{
(void)({ const double t219889 = 0.0; put(u_90030, Value(i_90031), Value(t219889)); t219889; });
continue;
}
}
(void)({ double t219891 = (j_90032 - 3.0); ({ const double t219890 = ((num(element(d_90029, (j_90032 - 3.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219891), Value(t219890)); t219890; }); });
(void)({ double t219893 = (j_90032 - 2.0); ({ const double t219892 = ((num(element(d_90029, (j_90032 - 2.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219893), Value(t219892)); t219892; }); });
(void)({ double t219895 = (j_90032 - 1.0); ({ const double t219894 = ((num(element(d_90029, (j_90032 - 1.0))) * num(k_90033)) / 255.0); put(d_90029, Value(t219895), Value(t219894)); t219894; }); });
}
} }
(void)({ const Value t219896 = self; ({ const Value t219897[] = {TX(657), get(t_90018, NM(49), SITE(137297)), ({ const Value t219898[] = {get(d_90029, NM(1662), SITE(137298))}; construct(global(NM(1137), SITE(137299)), t219898, uint32_t(1)); }), w_90023, Value(n3_90028), x_90020, add(y_90021, Value(a2_90027))}; invoke(t219896, NM(967), SITE(137300), t219897, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219899 = get(t_90018, NM(3091), SITE(137301)); !truthy(t219899) ? t219899 : mips_90022; }))) {
(void)({ const Value t219900 = self; ({ const Value t219901[] = {TX(13384), get(t_90018, NM(49), SITE(137302))}; invoke(t219900, NM(967), SITE(137303), t219901, uint32_t(2)); }); });
}
return undefined;
}
// at 131389
Value w15330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90048 = c[0]; 
if (truthy(({ const Value t219951 = get(q2_90048, NM(3080), SITE(137368)); !truthy(t219951) ? t219951 : Value(({ Value t219950 = element(get(q2_90048, NM(3080), SITE(137369)), 0.0); !equal(t219950, get(self, NM(2616), SITE(137370))); })); }))) {
{
(void)({ const Value t219952 = element(get(q2_90048, NM(3080), SITE(137371)), 0.0); set(self, NM(2616), t219952, SITE(137372)); t219952; });
(void)({ const Value t219953 = get(self, NM(1433), SITE(137373)); ({ const Value t219954[] = {element(get(q2_90048, NM(3080), SITE(137374)), 1.0)}; invoke(t219953, NM(3080), SITE(137375), t219954, uint32_t(1)); }); });
(void)({ Value t219956; t219956 = ({ const Value t219957 = get(self, NM(1989), SITE(137376)); if (t219957.none()) goto L219955; invoke(t219957, NM(913), SITE(137377), nullptr, uint32_t(0)); }); L219955: t219956; });
(void)({ const Value t219958 = null; set(self, NM(1989), t219958, SITE(137378)); t219958; });
(void)({ const Value t219959 = construct(global(NM(396), SITE(137379)), nullptr, uint32_t(0)); set(self, NM(2084), t219959, SITE(137380)); t219959; });
}
}
(void)({ const Value t219960 = q2_90048; set(self, NM(554), t219960, SITE(137381)); t219960; });
if (truthy(({ const Value t219961 = get(q2_90048, NM(120), SITE(137382)); !truthy(t219961) ? t219961 : Value(!truthy(get(self, NM(94), SITE(137383)))); }))) {
(void)({ const Value t219962 = self; ({ const Value t219963[] = {q2_90048}; invoke(t219962, NM(490), SITE(137384), t219963, uint32_t(1)); }); });
}
return undefined;
}
// drop 131899
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90203 = c[0]; 
Value q2_90204 = ({ const Value t220524 = get(self, NM(554), SITE(137982)); ({ const Value t220525[] = {k_90203}; invoke(t220524, NM(176), SITE(137983), t220525, uint32_t(1)); }); });
if (truthy(get(q2_90204, NM(122), SITE(137984)))) {
(void)({ const Value t220526 = get(self, NM(470), SITE(137985)); ({ const Value t220527[] = {get(q2_90204, NM(122), SITE(137986))}; invoke(t220526, NM(2), SITE(137987), t220527, uint32_t(1)); }); });
}
(void)({ const Value t220528 = get(self, NM(554), SITE(137988)); ({ const Value t220529[] = {k_90203}; invoke(t220528, NM(496), SITE(137989), t220529, uint32_t(1)); }); });
return undefined;
}
// past 132693
Value w15467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90763 = c[0]; Value g_90764 = c[1]; Value st4_90765 = c[2]; Value s2_90766 = c[3]; 
Value off3_90767 = ({ const Value t221788 = get(st4_90765, NM(854), SITE(139003)); truthy(t221788) ? t221788 : Value(0.0); }); Value len2_90768 = ({ const Value t221789 = get(st4_90765, NM(58), SITE(139004)); truthy(t221789) ? t221789 : Value(4.5); });
if ((less(({ const Value t221790[] = {({ const Value t221791 = get(st4_90765, NM(167), SITE(139005)); truthy(t221791) ? t221791 : Value(0.0); })}; call(G.abs11_4038, undefined, t221790, uint32_t(1)); }), Value(0.3), 3) || less(off3_90767, Value(5.0), 0))) {
return g_90764;
}
double X_90769 = (num(s2_90766) - num(get(get(self, NM(53), SITE(139006)), NM(77), SITE(139007)))); double L3_90770 = ((num(len2_90768) / 2.0) + 0.45); double W8_90771 = 1.25; double e_90772 = (num(get(q2_90763, NM(7), SITE(139008))) - X_90769); double u_90773 = (num(get(q2_90763, NM(112), SITE(139009))) - num(off3_90767)); double side7_90774 = ((u_90773 < 0.0) ? (-1.0) : 1.0); const Value t221792 = listOf(g_90764); Value gx_90775 = element(t221792, 0.0); Value go4_90776 = element(t221792, 1.0);
if (((less(({ const Value t221793[] = {get(q2_90763, NM(7), SITE(139010)), gx_90775}; call(G.min11_4040, undefined, t221793, uint32_t(2)); }), Value((X_90769 + L3_90770)), 1) || less(({ const Value t221794[] = {get(q2_90763, NM(7), SITE(139011)), gx_90775}; call(G.max11_4041, undefined, t221794, uint32_t(2)); }), Value((X_90769 - L3_90770)), 0)) || (((num(go4_90776) - num(off3_90767)) * side7_90774) > W8_90771))) {
return g_90764;
}
if (less(({ const Value t221795[] = {Value(e_90772)}; call(G.abs11_4038, undefined, t221795, uint32_t(1)); }), Value(L3_90770), 0)) {
return ((less(({ const Value t221801[] = {Value((num(go4_90776) - num(off3_90767)))}; call(G.abs11_4038, undefined, t221801, uint32_t(1)); }), Value(W8_90771), 0) && less(({ const Value t221802[] = {Value((num(gx_90775) - X_90769))}; call(G.abs11_4038, undefined, t221802, uint32_t(1)); }), Value(L3_90770), 0)) ? listed({gx_90775, add(off3_90767, Value((side7_90774 * W8_90771)))}) : ((less(({ const Value t221796[] = {Value(u_90773)}; call(G.abs11_4038, undefined, t221796, uint32_t(1)); }), Value(W8_90771), 0) && ({ double t221800 = ({ double t221798 = ((num(len2_90768) / 2.0) + 0.1); (t221798 - num(({ const Value t221797[] = {Value(e_90772)}; call(G.abs11_4038, undefined, t221797, uint32_t(1)); }))); }); (t221800 > (W8_90771 - num(({ const Value t221799[] = {Value(u_90773)}; call(G.abs11_4038, undefined, t221799, uint32_t(1)); })))); })) ? listed({get(q2_90763, NM(7), SITE(139012)), add(off3_90767, Value((side7_90774 * W8_90771)))}) : listed({Value((X_90769 + ((((e_90772 + ((num(gx_90775) - X_90769) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90770 + 0.05)))), get(q2_90763, NM(112), SITE(139013))})));
}
return listed({get(q2_90763, NM(7), SITE(139014)), ((less(({ const Value t221803[] = {Value((num(go4_90776) - num(off3_90767)))}; call(G.abs11_4038, undefined, t221803, uint32_t(1)); }), Value(W8_90771), 0) && less(({ const Value t221804[] = {Value((num(gx_90775) - X_90769))}; call(G.abs11_4038, undefined, t221804, uint32_t(1)); }), Value(L3_90770), 0)) ? add(off3_90767, Value((side7_90774 * W8_90771))) : go4_90776)});
}
// function 133934
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value o_91354 = c[0]; 
return ({ const Value t223296[] = {o_91354, Value(0.7)}; call(G.put4_4109, undefined, t223296, uint32_t(2)); });
}
// function 134016
Value w15568(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91389 = c.fn->held_()[0];  Value q2_91394 = c[0]; Value i_91395 = c[1]; 
return ({ const Value t223410[] = {q2_91394, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91395), ({ const Value t223411[] = {({ const Value t223412 = get(here3_91389, NM(847), SITE(140467)); truthy(t223412) ? t223412 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t223411, uint32_t(3)); })}; call(G.mix3_223, undefined, t223410, uint32_t(3)); });
}
// function 134753
Value w15641(const Call& c) { (void)c;     Value l2_91858 = c[0]; 
return Value(equal(get(l2_91858, NM(56), SITE(141844)), TX(180)));
}
// sail 135042
Value w15696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92135 = c[0]; Value b_92136 = c[1]; Value t225411 = c[2]; if (t225411.undef()) t225411 = TX(2510); Value col_92137 = t225411; 
const Value t225413 = listOf(({ const Value t225412 = get(get(self, NM(554), SITE(142112)), NM(299), SITE(142113)); truthy(t225412) ? t225412 : listed({Value(9.0)}); })); Value wf_92138 = element(t225413, 0.0); double u_92139 = (num(add(element(get(get(self, NM(554), SITE(142114)), NM(188), SITE(142115)), 0.0), wf_92138)) - 0.5); Value fr_92140 = (truthy(get(get(self, NM(554), SITE(142118)), NM(268), SITE(142119))) ? element(get(get(self, NM(554), SITE(142116)), NM(268), SITE(142117)), 0.0) : Value(0.0)); double t_92141 = (num(b_92136) / ({ Value t225414 = element(get(get(self, NM(554), SITE(142120)), NM(13), SITE(142121)), 1.0); (num(t225414) - num(element(get(get(self, NM(554), SITE(142122)), NM(188), SITE(142123)), 1.0))); })); Value e_92142 = ({ const Value t225415 = self; ({ const Value t225416[] = {Value(t_92141), Value(1.0)}; invoke(t225415, NM(859), SITE(142124), t225416, uint32_t(2)); }); }); Value q2_92143 = listed({listed({Value((num(add(Value(u_92139), fr_92140)) - 4.0)), Value((num(({ const Value t225417 = self; ({ const Value t225418[] = {Value((num(add(Value(u_92139), fr_92140)) - 4.0))}; invoke(t225417, NM(13), SITE(142125), t225418, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_92139), fr_92140), a2_92135), Value((num(({ const Value t225419 = self; ({ const Value t225420[] = {add(add(Value(u_92139), fr_92140), a2_92135)}; invoke(t225419, NM(13), SITE(142126), t225420, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_92142, 0.0), fr_92140), Value(0.3)), element(e_92142, 1.0), Value(true)}), listed({Value((num(add(element(e_92142, 0.0), fr_92140)) - 4.0)), element(e_92142, 1.0), Value(true)})}); Value d_92144 = ({ const Value t225421 = self; ({ const Value t225422[] = {q2_92143}; invoke(t225421, NM(221), SITE(142127), t225422, uint32_t(1)); }); });
(void)({ const Value t225423 = get(self, NM(633), SITE(142128)); ({ const Value t225424[] = {d_92144, col_92137}; invoke(t225423, NM(181), SITE(142129), t225424, uint32_t(2)); }); });
(void)({ const Value t225425 = get(self, NM(633), SITE(142130)); ({ const Value t225426[] = {d_92144, Value((num(get(self, NM(77), SITE(142131))) * u_92139)), Value(({ Value t225427 = get(self, NM(77), SITE(142132)); (num(t225427) * num(add(Value(u_92139), a2_92135))); })), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t225425, NM(1804), SITE(142133), t225426, uint32_t(4)); }); });
(void)({ const Value t225428 = get(self, NM(633), SITE(142134)); ({ const Value t225429[] = {d_92144, Value(0.35), TX(1424), Value(0.8)}; invoke(t225428, NM(183), SITE(142135), t225429, uint32_t(4)); }); });
return undefined;
}
// crank3 135884
Value w15754(const Call& c) { (void)c;     Value D9_92360 = c[0]; Value b_92361 = c[1]; Value h4_92362 = c[2]; Value x_92363 = c[3]; Value y_92364 = c[4]; Value t226527 = c[5]; if (t226527.undef()) t226527 = TX(2549); Value col_92365 = t226527; Value t226528 = c[6]; if (t226528.undef()) t226528 = TX(1424); Value tip2_92366 = t226528; 
(void)({ const Value t226529 = D9_92360; ({ const Value t226530[] = {({ const Value t226531 = D9_92360; ({ const Value t226532[] = {b_92361, h4_92362, Value(2.4)}; invoke(t226531, NM(15), SITE(142677), t226532, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226529, NM(181), SITE(142678), t226530, uint32_t(4)); }); });
(void)({ const Value t226533 = D9_92360; ({ const Value t226534[] = {({ const Value t226535 = D9_92360; ({ const Value t226536[] = {b_92361, h4_92362, Value(2.4)}; invoke(t226535, NM(15), SITE(142679), t226536, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226533, NM(47), SITE(142680), t226534, uint32_t(5)); }); });
(void)({ const Value t226537 = D9_92360; ({ const Value t226538[] = {listed({listed({b_92361, h4_92362}), listed({add(b_92361, x_92363), add(h4_92362, y_92364)})}), Value(1.8), col_92365, Value(1.0), Value(3.0)}; invoke(t226537, NM(183), SITE(142681), t226538, uint32_t(5)); }); });
(void)({ const Value t226539 = D9_92360; ({ const Value t226540[] = {listed({listed({Value((num(b_92361) - 0.3)), h4_92362}), listed({Value((num(add(b_92361, x_92363)) - 0.3)), add(h4_92362, y_92364)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226539, NM(183), SITE(142682), t226540, uint32_t(5)); }); });
(void)({ const Value t226541 = D9_92360; ({ const Value t226542[] = {({ const Value t226543 = D9_92360; ({ const Value t226544[] = {add(b_92361, x_92363), add(h4_92362, y_92364), Value(2.0)}; invoke(t226543, NM(15), SITE(142683), t226544, uint32_t(3)); }); }), tip2_92366, Value(1.0), Value(6.0)}; invoke(t226541, NM(181), SITE(142684), t226542, uint32_t(4)); }); });
(void)({ const Value t226545 = D9_92360; ({ const Value t226546[] = {({ const Value t226547 = D9_92360; ({ const Value t226548[] = {add(b_92361, x_92363), add(h4_92362, y_92364), Value(2.0)}; invoke(t226547, NM(15), SITE(142685), t226548, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226545, NM(47), SITE(142686), t226546, uint32_t(5)); }); });
return undefined;
}
// door 136244
Value w15773(const Call& c) { (void)c;     Value D9_92418 = c[0]; 
(void)({ const Value t226940 = D9_92418; ({ const Value t226941[] = {TX(13655), Value(0.4), TX(1424), Value(0.5)}; invoke(t226940, NM(183), SITE(142871), t226941, uint32_t(4)); }); });
Value I2_92419 = TX(13659);
(void)({ const Value t226942 = D9_92418; ({ const Value t226943[] = {I2_92419, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t226942, NM(181), SITE(142872), t226943, uint32_t(2)); }); });
(void)({ const Value t226944 = D9_92418; ({ const Value t226945[] = {I2_92419, listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t226944, NM(236), SITE(142873), t226945, uint32_t(2)); }); });
(void)({ const Value t226946 = D9_92418; ({ const Value t226947[] = {I2_92419, Value(0.4), TX(1424), Value(0.6)}; invoke(t226946, NM(47), SITE(142874), t226947, uint32_t(4)); }); });
(void)({ const Value t226948 = D9_92418; ({ const Value t226949[] = {({ const Value t226950 = D9_92418; ({ const Value t226951[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t226950, NM(82), SITE(142875), t226951, uint32_t(5)); }); }), TX(1424)}; invoke(t226948, NM(181), SITE(142876), t226949, uint32_t(2)); }); });
(void)({ const Value t226952 = D9_92418; ({ const Value t226953[] = {({ const Value t226954 = D9_92418; ({ const Value t226955[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t226954, NM(82), SITE(142877), t226955, uint32_t(5)); }); }), TX(2532), Value(1.0), Value(1.4)}; invoke(t226952, NM(181), SITE(142878), t226953, uint32_t(4)); }); });
(void)({ const Value t226956 = D9_92418; ({ const Value t226957[] = {TX(13660), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t226956, NM(181), SITE(142879), t226957, uint32_t(4)); }); });
(void)({ const Value t226958 = D9_92418; ({ const Value t226959[] = {TX(13661), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t226958, NM(183), SITE(142880), t226959, uint32_t(5)); }); });
for (Walk t226960(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t226960.next();) { const Value t226961 = listOf(t226960.now()); Value x_92420 = element(t226961, 0.0); Value y_92421 = element(t226961, 1.0);
(void)({ const Value t226962 = D9_92418; ({ const Value t226963[] = {({ const Value t226964 = D9_92418; ({ const Value t226965[] = {x_92420, y_92421, add(x_92420, Value(3.6)), add(y_92421, Value(2.0)), Value(0.4)}; invoke(t226964, NM(82), SITE(142881), t226965, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(6.3)}; invoke(t226962, NM(181), SITE(142882), t226963, uint32_t(4)); }); });
}
(void)({ const Value t226966 = D9_92418; ({ const Value t226967[] = {TX(13662), TX(1424), Value(0.8), Value(6.3)}; invoke(t226966, NM(181), SITE(142883), t226967, uint32_t(4)); }); });
(void)({ const Value t226968 = D9_92418; ({ const Value t226969[] = {TX(13663), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t226968, NM(181), SITE(142884), t226969, uint32_t(4)); }); });
(void)({ const Value t226970 = D9_92418; ({ const Value t226971[] = {TX(13663), Value(0.4), TX(1424), Value(0.6), Value(3.0)}; invoke(t226970, NM(47), SITE(142885), t226971, uint32_t(5)); }); });
(void)({ const Value t226972 = D9_92418; ({ const Value t226973[] = {({ const Value t226974 = D9_92418; ({ const Value t226975[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t226974, NM(15), SITE(142886), t226975, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t226972, NM(181), SITE(142887), t226973, uint32_t(4)); }); });
return undefined;
}
// door 136291
Value w15775(const Call& c) { (void)c;     Value D9_92424 = c[0]; 
(void)({ const Value t226998 = D9_92424; ({ const Value t226999[] = {TX(13655), Value(0.4), TX(1424), Value(0.6)}; invoke(t226998, NM(183), SITE(142899), t226999, uint32_t(4)); }); });
Value I2_92425 = TX(13670);
(void)({ const Value t227000 = D9_92424; ({ const Value t227001[] = {I2_92425, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t227000, NM(181), SITE(142900), t227001, uint32_t(2)); }); });
(void)({ const Value t227002 = D9_92424; ({ const Value t227003[] = {I2_92425, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.07)})})}; invoke(t227002, NM(236), SITE(142901), t227003, uint32_t(2)); }); });
(void)({ const Value t227004 = D9_92424; ({ const Value t227005[] = {I2_92425, Value(0.4), TX(1424), Value(0.7)}; invoke(t227004, NM(47), SITE(142902), t227005, uint32_t(4)); }); });
(void)({ const Value t227006 = D9_92424; ({ const Value t227007[] = {TX(13671), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t227006, NM(181), SITE(142903), t227007, uint32_t(4)); }); });
(void)({ const Value t227008 = D9_92424; ({ const Value t227009[] = {TX(13672), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t227008, NM(183), SITE(142904), t227009, uint32_t(5)); }); });
(void)({ const Value t227010 = D9_92424; ({ const Value t227011[] = {TX(13673), TX(1424), Value(1.0), Value(1.4)}; invoke(t227010, NM(181), SITE(142905), t227011, uint32_t(4)); }); });
(void)({ const Value t227012 = D9_92424; ({ const Value t227013[] = {TX(13674), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t227012, NM(183), SITE(142906), t227013, uint32_t(5)); }); });
for (Walk t227014(listed({Value(16.0), Value(22.0), Value(28.0)})); t227014.next();) { Value x_92426 = t227014.now();
(void)({ const Value t227015 = D9_92424; ({ const Value t227016[] = {({ const Value t227017 = D9_92424; ({ const Value t227018[] = {x_92426, Value(23.4), add(x_92426, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t227017, NM(82), SITE(142907), t227018, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t227015, NM(181), SITE(142908), t227016, uint32_t(4)); }); });
}
(void)({ const Value t227019 = D9_92424; ({ const Value t227020[] = {({ const Value t227021 = D9_92424; ({ const Value t227022[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227021, NM(15), SITE(142909), t227022, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t227019, NM(181), SITE(142910), t227020, uint32_t(4)); }); });
(void)({ const Value t227023 = D9_92424; ({ const Value t227024[] = {({ const Value t227025 = D9_92424; ({ const Value t227026[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t227025, NM(15), SITE(142911), t227026, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t227023, NM(47), SITE(142912), t227024, uint32_t(5)); }); });
return undefined;
}
// size 136662
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92524 = c[0]; 
Value s2_92525 = get(self, NM(77), SITE(143121));
(void)(px3_92524 = Value(Jround(num(px3_92524))));
if (({ Value t227428 = get(s2_92525, NM(4), SITE(143122)); !equal(t227428, px3_92524); })) {
{
(void)({ const Value t227430 = ({ const Value t227429 = px3_92524; set(s2_92525, NM(182), t227429, SITE(143123)); t227429; }); set(s2_92525, NM(4), t227430, SITE(143124)); t227430; });
(void)({ const double t227431 = 1.0; set(s2_92525, NM(217), Value(t227431), SITE(143125)); t227431; });
(void)({ const bool t227432 = true; set(s2_92525, NM(2361), Value(t227432), SITE(143126)); t227432; });
}
}
return undefined;
}
// constructor 136695
Value w15812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92536 = c[0]; Value o_92537 = c[1]; Value f3_92538 = c[2]; 
(void)({ const Value t227442[] = {c2_92536, o_92537}; superCall(self, c.fn, t227442, uint32_t(2), fresh); });
(void)({ const Value t227443 = f3_92538; set(self, NM(284), t227443, SITE(143142)); t227443; });
return self;
}
// wall 139275
Value w16012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93560 = c[0]; Value v_93561 = c[1]; Value p_93562 = c[2]; 
Value k_93563 = get(v_93561, NM(135), SITE(145692)); Value y_93564 = get(v_93561, NM(8), SITE(145693)); Value c2_93565 = get(self, NM(1982), SITE(145694)); bool soft9_93566 = (equal(get(self, NM(56), SITE(145695)), TX(1226)) || equal(get(self, NM(56), SITE(145696)), TX(3888))); Value push_93567 = (truthy(c2_93565) ? get(c2_93565, NM(236), SITE(145697)) : Value(0.0)); double deep4_93568 = (soft9_93566 ? 2.6 : 3.7); double most_93569 = (soft9_93566 ? 0.9 : 0.55); double squeeze2_93570 = Jmin(num(push_93567), (deep4_93568 * most_93569)); double slide4_93571 = (num(push_93567) - squeeze2_93570); Value X02_93572 = add(p_93562, Value((num(push_93567) * num(k_93563)))); Value X12_93573 = add(p_93562, Value(((deep4_93568 + slide4_93571) * num(k_93563)))); Value Tn_93574 = ({ const Value t230615 = get(self, NM(284), SITE(145698)); truthy(t230615) ? t230615 : Value(function(w16013, "", 1, {}, 2)); });
(void)({ const double t230616 = 1.0; set(x_93560, NM(162), Value(t230616), SITE(145699)); t230616; });
(void)({ const Value t230617 = x_93560; invoke(t230617, NM(31), SITE(145700), nullptr, uint32_t(0)); });
if (soft9_93566) {
{
double h4_93576 = (1.25 * num(k_93563)); double after_93577 = (truthy(c2_93565) ? ({ Value t230618 = get(c2_93565, NM(122), SITE(145701)); (num(t230618) - num(get(c2_93565, NM(830), SITE(145702)))); }) : 0.0); double dent_93578 = (truthy(c2_93565) ? ((num(add(push_93567, Value((0.25 * num(({ const Value t230619[] = {Value((num(get(c2_93565, NM(167), SITE(145703))) / 15.0))}; call(G.clamp18_4206, undefined, t230619, uint32_t(1)); })))))) * num(k_93563)) * ((after_93577 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_93577) * 2.2))))) : 0.0); double wob_93579 = (truthy(c2_93565) ? ((({ double t230620 = std::sin((num(get(c2_93565, NM(122), SITE(145704))) * 21.0)); (t230620 * std::exp(((-num(get(c2_93565, NM(122), SITE(145705)))) * 2.4))); }) * 0.07) * num(k_93563)) : 0.0);
(void)({ const Value t230622 = ({ const Value t230621[] = {TX(3909)}; call(Tn_93574, undefined, t230621, uint32_t(1)); }); set(x_93560, NM(25), t230622, SITE(145706)); t230622; });
(void)({ const Value t230624 = ({ const Value t230623 = get(self, NM(2547), SITE(145707)); truthy(t230623) ? t230623 : G.EDGE4_4247; }); set(x_93560, NM(158), t230624, SITE(145708)); t230624; });
(void)({ const double t230625 = 1.2; set(x_93560, NM(162), Value(t230625), SITE(145709)); t230625; });
(void)({ const Value t230626 = x_93560; invoke(t230626, NM(159), SITE(145710), nullptr, uint32_t(0)); });
(void)({ const Value t230627 = x_93560; ({ const Value t230628[] = {p_93562, y_93564}; invoke(t230627, NM(166), SITE(145711), t230628, uint32_t(2)); }); });
(void)({ const Value t230629 = x_93560; ({ const Value t230630[] = {Value(({ Value t230631 = add(p_93562, Value((dent_93578 * 0.7))); (num(t230631) - (0.1 * num(k_93563))); })), Value((num(y_93564) - (h4_93576 * 0.25))), add(p_93562, Value(dent_93578)), Value((num(y_93564) - (h4_93576 * 0.4))), add(p_93562, Value((dent_93578 * 0.85))), Value((num(y_93564) - (h4_93576 * 0.62)))}; invoke(t230629, NM(213), SITE(145712), t230630, uint32_t(6)); }); });
(void)({ const Value t230632 = x_93560; ({ const Value t230633[] = {add(p_93562, Value((dent_93578 * 0.2))), Value(((num(y_93564) - (h4_93576 * 1.04)) - wob_93579)), add(add(p_93562, Value((0.3 * num(k_93563)))), Value((dent_93578 * 0.1))), Value(((num(y_93564) - h4_93576) - wob_93579))}; invoke(t230632, NM(212), SITE(145713), t230633, uint32_t(4)); }); });
(void)({ const Value t230634 = x_93560; ({ const Value t230635[] = {add(p_93562, Value((deep4_93568 * num(k_93563)))), Value(((num(y_93564) - h4_93576) + wob_93579))}; invoke(t230634, NM(165), SITE(145714), t230635, uint32_t(2)); }); });
(void)({ const Value t230636 = x_93560; ({ const Value t230637[] = {add(p_93562, Value((deep4_93568 * num(k_93563)))), y_93564}; invoke(t230636, NM(165), SITE(145715), t230637, uint32_t(2)); }); });
(void)({ const Value t230638 = x_93560; invoke(t230638, NM(164), SITE(145716), nullptr, uint32_t(0)); });
(void)({ const Value t230639 = x_93560; invoke(t230639, NM(161), SITE(145717), nullptr, uint32_t(0)); });
(void)({ const Value t230640 = x_93560; invoke(t230640, NM(163), SITE(145718), nullptr, uint32_t(0)); });
(void)({ const double t230641 = 0.45; set(x_93560, NM(45), Value(t230641), SITE(145719)); t230641; });
(void)({ const Value t230642 = x_93560; invoke(t230642, NM(159), SITE(145720), nullptr, uint32_t(0)); });
{ double n3_93580 = 1.0;
for (; (n3_93580 < 4.0); (n3_93580 = (n3_93580 + 1.0))) {
{
Value q2_93581 = ({ Value t230645 = add(p_93562, Value((({ double t230644 = (deep4_93568 * num(k_93563)); (t230644 * n3_93580); }) / 4.0))); add(t230645, Value((dent_93578 * (1.0 - (n3_93580 / 4.0))))); });
(void)({ const Value t230646 = x_93560; ({ const Value t230647[] = {q2_93581, y_93564}; invoke(t230646, NM(166), SITE(145721), t230647, uint32_t(2)); }); });
(void)({ const Value t230648 = x_93560; ({ const Value t230649[] = {add(add(q2_93581, Value((0.05 * num(k_93563)))), Value(wob_93579)), Value((num(y_93564) - (h4_93576 * 0.5))), q2_93581, Value(((num(y_93564) - h4_93576) + (wob_93579 * 0.5)))}; invoke(t230648, NM(212), SITE(145722), t230649, uint32_t(4)); }); });
}
} }
(void)({ const Value t230650 = x_93560; invoke(t230650, NM(163), SITE(145723), nullptr, uint32_t(0)); });
}
} else {
{
double rows3_93582 = 6.0; double cw_93583 = ((num(X12_93573) - num(X02_93572)) / rows3_93582); double th2_93584 = (0.205 * num(k_93563)); double bulge_93585 = (1.0 + ((0.25 * squeeze2_93570) / (deep4_93568 * most_93569))); Value ink_93586 = ({ const Value t230651 = get(self, NM(2547), SITE(145724)); truthy(t230651) ? t230651 : G.EDGE4_4247; }); Value PAINT4_93587 = listed({({ const Value t230652[] = {TX(13740)}; call(Tn_93574, undefined, t230652, uint32_t(1)); }), ({ const Value t230653[] = {TX(3909)}; call(Tn_93574, undefined, t230653, uint32_t(1)); })}); Value BLACK22_93588 = listed({({ const Value t230654[] = {TX(217)}; call(Tn_93574, undefined, t230654, uint32_t(1)); }), ({ const Value t230655[] = {TX(2623)}; call(Tn_93574, undefined, t230655, uint32_t(1)); }), ({ const Value t230656[] = {TX(5986)}; call(Tn_93574, undefined, t230656, uint32_t(1)); })});

(void)({ const Value t230657 = ink_93586; set(x_93560, NM(158), t230657, SITE(145725)); t230657; });
(void)({ const double t230658 = (less(k_93563, Value(17.0), 1) ? 0.9 : 0.6); set(x_93560, NM(162), Value(t230658), SITE(145726)); t230658; });
{ double r_93594 = 0.0;
for (; (r_93594 < rows3_93582); (r_93594 = (r_93594 + 1.0))) {
{ double n3_93595 = 0.0;
for (; (n3_93595 < 5.0); (n3_93595 = (n3_93595 + 1.0))) {
{
if (truthy(({ double t230661 = r_93594; f16014(t230661, n3_93595, c2_93565); }))) {
continue;
}
double s2_93596 = (truthy(c2_93565) ? (((std::sin(({ double t230662 = (r_93594 * 2.1); (t230662 + (n3_93595 * 1.7)); })) * 0.05) * squeeze2_93570) * num(k_93563)) : 0.0); Value a2_93597 = add(add(add(X02_93572, Value((r_93594 * cw_93583))), Value(s2_93596)), Value(0.5)); double b_93598 = (num(y_93564) - (((n3_93595 + 1.0) * th2_93584) * bulge_93585)); double w_93599 = Jmax(2.0, (cw_93583 - 1.0)); double h4_93600 = Jmax(1.0, (th2_93584 * bulge_93585));
if ((less(a2_93597, get(v_93561, NM(4), SITE(145727)), 1) || less(add(a2_93597, Value(w_93599)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t230664 = (truthy(r_93594) ? element(BLACK22_93588, Jmod(({ double t230663 = (r_93594 * 5.0); (t230663 + (n3_93595 * 7.0)); }), 3.0)) : element(PAINT4_93587, double(i32(n3_93595) & i32(1.0)))); set(x_93560, NM(25), t230664, SITE(145728)); t230664; });
(void)({ const Value t230665 = x_93560; invoke(t230665, NM(159), SITE(145729), nullptr, uint32_t(0)); });
if (less(k_93563, Value(12.0), 1)) {
(void)({ const Value t230666 = x_93560; ({ const Value t230667[] = {a2_93597, Value((b_93598 + 0.4)), Value(w_93599), Value((h4_93600 - 0.6)), Value((h4_93600 * 0.42))}; invoke(t230666, NM(1508), SITE(145730), t230667, uint32_t(5)); }); });
} else {
(void)({ const Value t230668 = x_93560; ({ const Value t230669[] = {a2_93597, Value(b_93598), Value(w_93599), Value((h4_93600 - 0.5))}; invoke(t230668, NM(214), SITE(145731), t230669, uint32_t(4)); }); });
}
(void)({ const Value t230670 = x_93560; invoke(t230670, NM(161), SITE(145732), nullptr, uint32_t(0)); });
(void)({ const Value t230671 = x_93560; invoke(t230671, NM(163), SITE(145733), nullptr, uint32_t(0)); });
if (less(k_93563, Value(17.0), 1)) {
{
(void)({ const Value t230672 = (truthy(r_93594) ? TX(13741) : TX(13742)); set(x_93560, NM(25), t230672, SITE(145734)); t230672; });
(void)({ const Value t230673 = x_93560; ({ const Value t230674[] = {add(a2_93597, Value((h4_93600 * 0.4))), Value((b_93598 + (h4_93600 * 0.18))), Value((w_93599 - (h4_93600 * 0.8))), Value(Jmax(0.7, (h4_93600 * 0.12)))}; invoke(t230673, NM(44), SITE(145735), t230674, uint32_t(4)); }); });
(void)({ const Value t230675 = (truthy(r_93594) ? TX(6974) : TX(4131)); set(x_93560, NM(158), t230675, SITE(145736)); t230675; });
(void)({ const Value t230676 = x_93560; invoke(t230676, NM(159), SITE(145737), nullptr, uint32_t(0)); });
{ double q2_93601 = 1.0;
for (; (q2_93601 < 7.0); (q2_93601 = (q2_93601 + 1.0))) {
{
Value u_93602 = add(a2_93597, Value(((w_93599 * q2_93601) / 7.0)));
(void)({ const Value t230678 = x_93560; ({ const Value t230679[] = {u_93602, Value((b_93598 + (h4_93600 * 0.3)))}; invoke(t230678, NM(166), SITE(145738), t230679, uint32_t(2)); }); });
(void)({ const Value t230680 = x_93560; ({ const Value t230681[] = {add(u_93602, Value((((truthy(double(i32(q2_93601) & i32(1.0))) ? 1.0 : (-1.0)) * h4_93600) * 0.12))), Value((b_93598 + (h4_93600 * 0.72)))}; invoke(t230680, NM(165), SITE(145739), t230681, uint32_t(2)); }); });
}
} }
(void)({ const Value t230682 = x_93560; invoke(t230682, NM(163), SITE(145740), nullptr, uint32_t(0)); });
(void)({ const Value t230683 = ink_93586; set(x_93560, NM(158), t230683, SITE(145741)); t230683; });
}
}
}
} }
} }
double bend3_93590 = (truthy(c2_93565) ? (num(({ const Value t230684[] = {({ Value t230685 = get(c2_93565, NM(1829), SITE(145742)); add(t230685, Value((num(push_93567) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_4206, undefined, t230684, uint32_t(3)); })) * num(k_93563)) : 0.0);
(void)({ const Value t230687 = ({ const Value t230686 = TX(82); set(x_93560, NM(157), t230686, SITE(145743)); t230686; }); set(x_93560, NM(156), t230687, SITE(145744)); t230687; });
for (Walk t230688(listed({listed({ink_93586, Value(Jmax(3.0, (0.085 * num(k_93563))))}), listed({({ const Value t230690[] = {TX(3893)}; call(Tn_93574, undefined, t230690, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_93563))))})})); t230688.next();) { const Value t230689 = listOf(t230688.now()); Value col_93604 = element(t230689, 0.0); Value lw_93605 = element(t230689, 1.0);
{
(void)({ const Value t230691 = col_93604; set(x_93560, NM(158), t230691, SITE(145745)); t230691; });
(void)({ const Value t230692 = lw_93605; set(x_93560, NM(162), t230692, SITE(145746)); t230692; });
(void)({ const Value t230693 = x_93560; invoke(t230693, NM(159), SITE(145747), nullptr, uint32_t(0)); });
(void)({ const Value t230694 = x_93560; ({ const Value t230695[] = {Value((num(X02_93572) - (0.01 * num(k_93563)))), y_93564}; invoke(t230694, NM(166), SITE(145748), t230695, uint32_t(2)); }); });
(void)({ const Value t230696 = x_93560; ({ const Value t230697[] = {Value(f16015(4.0, X02_93572, k_93563, bend3_93590)), Value((num(y_93564) - (1.12 * num(k_93563))))}; invoke(t230696, NM(165), SITE(145749), t230697, uint32_t(2)); }); });
(void)({ const Value t230698 = x_93560; invoke(t230698, NM(163), SITE(145750), nullptr, uint32_t(0)); });
}
}
for (Walk t230699(listed({listed({ink_93586, Value(Jmax(3.0, (0.075 * num(k_93563))))}), listed({({ const Value t230701[] = {TX(13743)}; call(Tn_93574, undefined, t230701, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_93563))))})})); t230699.next();) { const Value t230700 = listOf(t230699.now()); Value col_93606 = element(t230700, 0.0); Value lw_93607 = element(t230700, 1.0);
{
(void)({ const Value t230702 = col_93606; set(x_93560, NM(158), t230702, SITE(145751)); t230702; });
(void)({ const Value t230703 = lw_93607; set(x_93560, NM(162), t230703, SITE(145752)); t230703; });
(void)({ const Value t230704 = x_93560; invoke(t230704, NM(159), SITE(145753), nullptr, uint32_t(0)); });
{ double i_93608 = 0.0;
for (; (i_93608 < 6.0); (void)(i_93608 = (i_93608 + 2.0))) {
{
double q2_93609 = ({ double t230706 = f16015(i_93608, X02_93572, k_93563, bend3_93590); (t230706 - (0.04 * num(k_93563))); }); double b_93610 = (num(y_93564) - (num(({ Value t230707 = G.RAILS_4274; element(t230707, i_93608); })) * num(k_93563))); double s2_93611 = (0.145 * num(k_93563));
(void)({ const Value t230708 = x_93560; ({ const Value t230709[] = {Value(q2_93609), Value((b_93610 + s2_93611))}; invoke(t230708, NM(166), SITE(145754), t230709, uint32_t(2)); }); });
(void)({ const Value t230710 = x_93560; ({ const Value t230711[] = {Value((q2_93609 - (0.075 * num(k_93563)))), Value((b_93610 + (s2_93611 * 0.55)))}; invoke(t230710, NM(165), SITE(145755), t230711, uint32_t(2)); }); });
(void)({ const Value t230712 = x_93560; ({ const Value t230713[] = {Value(q2_93609), Value(b_93610)}; invoke(t230712, NM(165), SITE(145756), t230713, uint32_t(2)); }); });
(void)({ const Value t230714 = x_93560; ({ const Value t230715[] = {Value((q2_93609 - (0.075 * num(k_93563)))), Value((b_93610 - (s2_93611 * 0.55)))}; invoke(t230714, NM(165), SITE(145757), t230715, uint32_t(2)); }); });
(void)({ const Value t230716 = x_93560; ({ const Value t230717[] = {Value(q2_93609), Value((b_93610 - s2_93611))}; invoke(t230716, NM(165), SITE(145758), t230717, uint32_t(2)); }); });
}
} }
(void)({ const Value t230718 = x_93560; invoke(t230718, NM(163), SITE(145759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230719 = TX(666); set(x_93560, NM(157), t230719, SITE(145760)); t230719; });
(void)({ const Value t230720 = ink_93586; set(x_93560, NM(158), t230720, SITE(145761)); t230720; });
(void)({ const double t230721 = 1.1; set(x_93560, NM(162), Value(t230721), SITE(145762)); t230721; });
(void)({ const Value t230723 = ({ const Value t230722[] = {TX(1562)}; call(Tn_93574, undefined, t230722, uint32_t(1)); }); set(x_93560, NM(25), t230723, SITE(145763)); t230723; });
(void)({ const Value t230724 = x_93560; invoke(t230724, NM(159), SITE(145764), nullptr, uint32_t(0)); });
(void)({ const Value t230725 = x_93560; ({ const Value t230726[] = {X12_93573, y_93564}; invoke(t230725, NM(166), SITE(145765), t230726, uint32_t(2)); }); });
(void)({ const Value t230727 = x_93560; ({ const Value t230728[] = {add(X12_93573, Value((0.08 * num(k_93563)))), Value((num(y_93564) - (1.05 * num(k_93563))))}; invoke(t230727, NM(165), SITE(145766), t230728, uint32_t(2)); }); });
(void)({ const Value t230729 = x_93560; ({ const Value t230730[] = {add(X12_93573, Value((0.52 * num(k_93563)))), Value((num(y_93564) - (1.05 * num(k_93563))))}; invoke(t230729, NM(165), SITE(145767), t230730, uint32_t(2)); }); });
(void)({ const Value t230731 = x_93560; ({ const Value t230732[] = {add(X12_93573, Value((0.6 * num(k_93563)))), y_93564}; invoke(t230731, NM(165), SITE(145768), t230732, uint32_t(2)); }); });
(void)({ const Value t230733 = x_93560; invoke(t230733, NM(164), SITE(145769), nullptr, uint32_t(0)); });
(void)({ const Value t230734 = x_93560; invoke(t230734, NM(161), SITE(145770), nullptr, uint32_t(0)); });
(void)({ const Value t230735 = x_93560; invoke(t230735, NM(163), SITE(145771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t230736 = x_93560; invoke(t230736, NM(38), SITE(145772), nullptr, uint32_t(0)); });
return undefined;
}
// function 140813
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value v_94490 = c[0]; 
return ({ const Value t232924[] = {Value(Jround(num(v_94490))), Value(0.0), Value(255.0)}; call(G.clamp19_4282, undefined, t232924, uint32_t(3)); });
}
// under 141084
Value w16137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94546 = c[0]; Value t_94547 = c[1]; Value r_94548 = c[2]; Value b_94549 = c[3]; 
return ({ const Value t233075 = get(self, NM(2404), SITE(147923)); !truthy(t233075) ? t233075 : ({ const Value t233073 = ({ Arr* t233070 = array(2); spread(t233070, ({ const Value t233071 = get(get(self, NM(1451), SITE(147924)), NM(801), SITE(147925)); truthy(t233071) ? t233071 : Value(array()); })); spread(t233070, ({ const Value t233072 = get(get(self, NM(1451), SITE(147926)), NM(3401), SITE(147927)); truthy(t233072) ? t233072 : Value(array()); })); Value{t233070}; }); ({ const Value t233074[] = {Value(function(w16138, "", 1, {l_94546, r_94548, t_94547, b_94549}, 2))}; invoke(t233073, NM(55), SITE(147928), t233074, uint32_t(1)); }); }); });
}
// function 141273
Value w16167(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t233422 = listOf(c[0]); Value r_94651 = element(t233422, 0.0); Value m3_94652 = element(t233422, 1.0); Value c2_94653 = element(t233422, 2.0); 
(void)({ const Value t233423 = null; set(self, NM(2696), t233423, SITE(148328)); t233423; });
if (!truthy(({ const Value t233424 = r_94651; invoke(t233424, NM(3521), SITE(148329), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t233426 = get(self, NM(3519), SITE(148330)); ({ const Value t233425 = G.CANNOT_213; set(t233426, NM(3520), t233425, SITE(148331)); t233425; }); });
return undefined;
}
}
(void)({ const Value t233427 = get(m3_94652, NM(92), SITE(148332)); set(self, NM(92), t233427, SITE(148333)); t233427; });
(void)({ const Value t233428 = get(c2_94653, NM(3522), SITE(148334)); set(self, NM(3522), t233428, SITE(148335)); t233428; });
(void)({ const Value t233429 = made(SHAPE(2236), {null, null, Value(false), Value(0.0)}); set(self, NM(90), t233429, SITE(148336)); t233429; });
(void)({ const Value t233431 = ({ const Value t233430[] = {get(self, NM(90), SITE(148337))}; construct(get(r_94651, NM(3523), SITE(148338)), t233430, uint32_t(1)); }); set(self, NM(1475), t233431, SITE(148339)); t233431; });
return undefined;
}
// function 141916
Value w16206(const Call& c) { (void)c;     Value c2_94922 = c[0]; 
return Value(equal(get(get(c2_94922, NM(1169), SITE(149285)), NM(3537), SITE(149286)), Value(5.0)));
}
// function 142425
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95107 = c.fn->held_()[0]; const Value s2_95105 = c.fn->held_()[1];  Value r_95118 = c[0]; Value g_95119 = c[1]; 
return ({ const Value t235065[] = {add(TX(1356), g_95119), glue({({ const Value t235066 = G.U_21; ({ const Value t235067[] = {Value(((((num(get(s2_95105, NM(1845), SITE(149972))) * M_PI) / 30.0) / num(r_95118)) * 3.6))}; invoke(t235066, NM(167), SITE(149973), t235067, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149974))})}; call(o_95107, undefined, t235065, uint32_t(2)); });
}
// add 142584
Value w16308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95155 = c[0]; Value v_95156 = c[1]; Value most_95157 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(150010)), SITE(150011)), most_95157, 0) && less(t_95155, Value(({ Value t235114 = lengthOf(get(self, NM(183), SITE(150012)), SITE(150013)); (num(t235114) / num(get(self, NM(1505), SITE(150014)))); })), 3))) {
{
double w_95158 = ({ Value t235115 = lengthOf(get(self, NM(183), SITE(150015)), SITE(150016)); (num(t235115) / num(get(self, NM(1505), SITE(150017)))); }); double f3_95159 = (((equal(get(self, NM(122), SITE(150020)), null) || less(t_95155, get(self, NM(122), SITE(150021)), 2)) || less(get(self, NM(122), SITE(150022)), Value(w_95158), 1)) ? 1.0 : ({ double t235116 = (w_95158 - num(get(self, NM(122), SITE(150018)))); (t235116 / (num(t_95155) - num(get(self, NM(122), SITE(150019))))); }));
(void)({ const Value t235117 = get(self, NM(183), SITE(150023)); ({ const Value t235118[] = {Value(num(({ const Value t235120 = (equal(get(self, NM(122), SITE(150026)), null) ? v_95156 : ({ Value t235119 = get(self, NM(167), SITE(150024)); add(t235119, Value(((num(v_95156) - num(get(self, NM(167), SITE(150025)))) * f3_95159))); })); ({ const Value t235121[] = {get(self, NM(2539), SITE(150027))}; invoke(t235120, NM(174), SITE(150028), t235121, uint32_t(1)); }); })))}; invoke(t235117, NM(2), SITE(150029), t235118, uint32_t(1)); }); });
}
}
(void)({ const Value t235122 = t_95155; set(self, NM(122), t235122, SITE(150030)); t235122; });
(void)({ const Value t235123 = v_95156; set(self, NM(167), t235123, SITE(150031)); t235123; });
return undefined;
}
// sound 143553
static Sleeper g16404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95435 = c[0]; 
if (!truthy(({ const Value t236415 = self; invoke(t236415, NM(3629), SITE(151247), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236416 = self; invoke(t236416, NM(3449), SITE(151248), nullptr, uint32_t(0)); });
Value c2_95436 = get(self, NM(1992), SITE(151249)); Value p_95437 = get(v_95435, NM(221), SITE(151250)); Value t0_95438 = get(self, NM(122), SITE(151251)); Value buf2_95439 = (co_await Wait{({ const Value t236417 = self; ({ const Value t236418[] = {get(v_95435, NM(49), SITE(151252))}; invoke(t236417, NM(3647), SITE(151253), t236418, uint32_t(1)); }); })});
if (truthy(({ const Value t236423 = ({ const Value t236422 = ({ const Value t236420 = ({ const bool t236419 = (!truthy(buf2_95439) || !equal(c2_95436, get(self, NM(1992), SITE(151254)))); t236419 ? Value(t236419) : get(v_95435, NM(2132), SITE(151255)); }); truthy(t236420) ? t236420 : Value(((num(get(self, NM(122), SITE(151256))) - num(t0_95438)) > 1.3)); }); truthy(t236422) ? t236422 : Value(!truthy(({ const Value t236421 = self; invoke(t236421, NM(3592), SITE(151257), nullptr, uint32_t(0)); }))); }); truthy(t236423) ? t236423 : Value(!equal(get(c2_95436, NM(520), SITE(151258)), TX(14001))); }))) {
co_return undefined;
}
Value over21_95440 = ({ const Value t236426 = get(get(p_95437, NM(128), SITE(151259)), NM(909), SITE(151260)); !truthy(t236426) ? t236426 : ({ const Value t236424 = get(self, NM(1358), SITE(151261)); ({ const Value t236425[] = {Value(function(w16405, "", 1, {}, 2))}; invoke(t236424, NM(55), SITE(151262), t236425, uint32_t(1)); }); }); });
Value s2_95441 = ({ const Value t236427 = c2_95436; invoke(t236427, NM(3648), SITE(151263), nullptr, uint32_t(0)); }); Value f3_95442 = ({ const Value t236428 = c2_95436; invoke(t236428, NM(3644), SITE(151264), nullptr, uint32_t(0)); }); Value g_95443 = ({ const Value t236429 = c2_95436; invoke(t236429, NM(3643), SITE(151265), nullptr, uint32_t(0)); }); Value at14_95444 = add(get(c2_95436, NM(3625), SITE(151266)), Value(0.01));
(void)({ const Value t236430 = buf2_95439; set(s2_95441, NM(1662), t236430, SITE(151267)); t236430; });
(void)({ Value t236432 = get(s2_95441, NM(3649), SITE(151269)); ({ const Value t236431 = get(p_95437, NM(1590), SITE(151268)); set(t236432, NM(495), t236431, SITE(151270)); t236431; }); });
(void)({ const Value t236433 = TX(13999); set(f3_95442, NM(89), t236433, SITE(151271)); t236433; });
(void)({ Value t236436 = get(f3_95442, NM(3645), SITE(151276)); ({ const double t236435 = (truthy(get(get(p_95437, NM(128), SITE(151274)), NM(909), SITE(151275))) ? ({ double t236434 = (2600.0 * (1.0 - num(get(p_95437, NM(337), SITE(151272))))); (t236434 + (truthy(over21_95440) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95437, NM(337), SITE(151273)))), 1.5)) + 1700.0)); set(t236436, NM(495), Value(t236435), SITE(151277)); t236435; }); });
(void)({ const Value t236437 = get(g_95443, NM(627), SITE(151278)); ({ const Value t236438[] = {Value(0.0), at14_95444}; invoke(t236437, NM(3650), SITE(151279), t236438, uint32_t(2)); }); });
(void)({ const Value t236439 = get(g_95443, NM(627), SITE(151280)); ({ const Value t236440[] = {({ const Value t236441[] = {({ Value t236442 = get(p_95437, NM(903), SITE(151281)); add(t236442, Value((truthy(over21_95440) ? 12.0 : 0.0))); })}; call(G.db_4384, undefined, t236441, uint32_t(1)); }), add(at14_95444, Value(0.008))}; invoke(t236439, NM(3651), SITE(151282), t236440, uint32_t(2)); }); });
(void)({ const Value t236443 = s2_95441; ({ const Value t236444[] = {f3_95442}; invoke(t236443, NM(3635), SITE(151283), t236444, uint32_t(1)); }); });
(void)({ const Value t236445 = f3_95442; ({ const Value t236446[] = {g_95443}; invoke(t236445, NM(3635), SITE(151284), t236446, uint32_t(1)); }); });
(void)({ const Value t236447 = s2_95441; set(v_95435, NM(845), t236447, SITE(151285)); t236447; });
(void)({ const Value t236448 = g_95443; set(v_95435, NM(627), t236448, SITE(151286)); t236448; });
double len2_95445 = ({ Value t236449 = get(buf2_95439, NM(3652), SITE(151287)); (num(t236449) / num(get(p_95437, NM(1590), SITE(151288)))); }); double held5_95446 = Jmin(len2_95445, num(get(p_95437, NM(914), SITE(151289))));
(void)({ const Value t236450 = add(get(self, NM(122), SITE(151290)), Value(held5_95446)); set(v_95435, NM(504), t236450, SITE(151291)); t236450; });
Value till2_95447 = add(at14_95444, Value(held5_95446));
Box* end_95448 = box(g_95443);
if (truthy(({ const Value t236451 = get(c2_95436, NM(3653), SITE(151292)); !truthy(t236451) ? t236451 : Value((std::fabs(num(get(p_95437, NM(741), SITE(151293)))) > 0.05)); }))) {
{
(void)(end_95448->v = ({ const Value t236452 = c2_95436; invoke(t236452, NM(3653), SITE(151294), nullptr, uint32_t(0)); }));
(void)({ Value t236454 = get(end_95448->v, NM(741), SITE(151296)); ({ const Value t236453 = get(p_95437, NM(741), SITE(151295)); set(t236454, NM(495), t236453, SITE(151297)); t236453; }); });
(void)({ const Value t236455 = g_95443; ({ const Value t236456[] = {end_95448->v}; invoke(t236455, NM(3635), SITE(151298), t236456, uint32_t(1)); }); });
}
}
(void)({ const Value t236457 = end_95448->v; ({ const Value t236458[] = {(truthy(({ const Value t236460 = ({ const Value t236459 = get(v_95435, NM(208), SITE(151301)); !truthy(t236459) ? t236459 : Value(equal(get(buf2_95439, NM(3654), SITE(151302)), Value(1.0))); }); !truthy(t236460) ? t236460 : Value(less(get(get(p_95437, NM(128), SITE(151303)), NM(177), SITE(151304)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151299)) : get(self, NM(197), SITE(151300)))}; invoke(t236457, NM(3635), SITE(151305), t236458, uint32_t(1)); }); });
(void)({ const Value t236461 = Value(function(w16406, "", 0, {Value(reinterpret_cast<uint64_t>(end_95448), 0), g_95443, f3_95442, s2_95441}, 2)); set(s2_95441, NM(3655), t236461, SITE(151306)); t236461; });
(void)({ const Value t236462 = s2_95441; ({ const Value t236463[] = {at14_95444}; invoke(t236462, NM(932), SITE(151307), t236463, uint32_t(1)); }); });
if ((held5_95446 < (len2_95445 - 0.3))) {
{
(void)({ const Value t236464 = get(g_95443, NM(627), SITE(151308)); ({ const Value t236465[] = {Value(0.0), Value((num(till2_95447) - 1.8)), Value(0.5)}; invoke(t236464, NM(3627), SITE(151309), t236465, uint32_t(3)); }); });
(void)({ const Value t236466 = s2_95441; ({ const Value t236467[] = {add(till2_95447, Value(0.3))}; invoke(t236466, NM(944), SITE(151310), t236467, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236468 = get(g_95443, NM(627), SITE(151311)); ({ const Value t236469[] = {Value(0.0), Value((num(add(at14_95444, Value(len2_95445))) - 0.025)), Value(0.006)}; invoke(t236468, NM(3627), SITE(151312), t236469, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143955
Value w16632(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value(1.0);
}
// function 144051
Value w16679(const Call& c) { (void)c;     Value e_95769 = c[0]; 
return Value((({ double t238398 = ({ double t238397 = ({ Value t238394 = ({ const Value t238392 = e_95769; ({ const Value t238393[] = {Value(1100.0)}; invoke(t238392, NM(197), SITE(152325), t238393, uint32_t(1)); }); }); (num(t238394) * double((less(get(e_95769, NM(102), SITE(152326)), Value(13.5), 1) && less(get(e_95769, NM(102), SITE(152327)), Value(19.0), 0)))); }); (t238397 * num(({ const Value t238395 = e_95769; ({ const Value t238396[] = {Value(2.0), Value(8.0)}; invoke(t238395, NM(377), SITE(152328), t238396, uint32_t(2)); }); }))); }); (t238398 * double(less(get(e_95769, NM(104), SITE(152329)), Value(8.0), 1))); }) * 0.7));
}
// function 144504
Value w16835(const Call& c) { (void)c;   const Value old3_96033 = c.fn->held_()[0];  Value k2_96046 = c[0]; 
return Value(less(({ const Value t239841[] = {k2_96046}; call(old3_96033, undefined, t239841, uint32_t(1)); }), Value(64.0), 1));
}
// ring6 144560
Value w16846(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96068 = c.fn->held_()[0];  Value k_96086 = c[0]; Value wait_96087 = c[1]; Value rate_96088 = c[2]; Value L3_96089 = c[3]; 
return ({ const Value t239953 = get(self, NM(1947), SITE(153491)); ({ const Value t239954[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153492)), wait_96087), Value(function(w16847, "do", 0, {k_96086, C5_96068, L3_96089, rate_96088, self}, 2))})}; invoke(t239953, NM(2), SITE(153493), t239954, uint32_t(1)); }); });
}
// cue 144883
Value w16880(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96218 = c[0]; Value dB_96219 = c[1]; Value radio3_96220 = c[2]; 
return ({ const Value t240415 = self; ({ const Value t240416[] = {k_96218, Value(0.0), dB_96219, made(SHAPE(2318), {radio3_96220, Value(1.0)})}; invoke(t240415, NM(3622), SITE(153956), t240416, uint32_t(4)); }); });
}
// function 145393
Value w16938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96431 = c.fn->held_()[0];  Value x_96434 = c[0]; 
if (!truthy(x_96434)) {
(void)({ const Value t241264 = get(self, NM(2955), SITE(154750)); ({ const Value t241265[] = {id_96431}; invoke(t241264, NM(496), SITE(154751), t241265, uint32_t(1)); }); });
}
return x_96434;
}
// out10 145837
Value w16978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96651 = c[0]; 
return ({ ({ const Value t241949 = g2_96651; ({ const Value t241950[] = {get(self, NM(2152), SITE(155407))}; invoke(t241949, NM(3635), SITE(155408), t241950, uint32_t(1)); }); }); (g2_96651); });
}
// constructor 146166
Value w17008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96769 = c[0]; Value t242322 = c[1]; if (t242322.undef()) t242322 = get(global(NM(14), SITE(155789)), NM(1270), SITE(155790)); Value rnd5_96770 = t242322; 
(void)({ const Value t242323 = host4_96769; set(self, NM(182), t242323, SITE(155791)); t242323; });
(void)({ const Value t242324 = rnd5_96770; set(self, NM(1269), t242324, SITE(155792)); t242324; });
(void)({ const Value t242325 = made(SHAPE(2352), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242325, SITE(155793)); t242325; });
(void)({ const Value t242326 = Value(array()); set(self, NM(979), t242326, SITE(155794)); t242326; });
(void)({ const Value t242327 = Value(object()); set(self, NM(167), t242327, SITE(155795)); t242327; });
(void)({ const Value t242328 = self; invoke(t242328, NM(3758), SITE(155796), nullptr, uint32_t(0)); });
(void)({ const double t242329 = 0.0; set(self, NM(935), Value(t242329), SITE(155797)); t242329; });
(void)({ const Value t242331 = ({ const Value t242330 = global(NM(1028), SITE(155798)); invoke(t242330, NM(939), SITE(155799), nullptr, uint32_t(0)); }); set(self, NM(2103), t242331, SITE(155800)); t242331; });
(void)({ const Value t242332 = Value(array()); set(self, NM(1913), t242332, SITE(155801)); t242332; });
return self;
}
// function 146184
Value w17010(const Call& c) { (void)c;   const Value w_96775 = c.fn->held_()[0];  Value n3_96776 = c[0]; 
return glue({element(w_96775, 1.0), TX(115), element(w_96775, 2.0), TX(2801), n3_96776});
}
// room 146914
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97193 = c[0]; Value w_97194 = c[1]; Value h4_97195 = c[2]; 
const Value t243575 = get(self, NM(167), SITE(156902)); needObject(t243575); Value k_97196 = get(t243575, NM(135), SITE(156903)); Value X_97197 = get(t243575, NM(83), SITE(156904)); Value g_97198 = get(get(self, NM(167), SITE(156905)), NM(8), SITE(156906)); Value A3_97199 = ({ Value t243576 = G.ART_1315; element(t243576, get(self, NM(110), SITE(156907))); }); bool plane2_97200 = equal(get(get(self, NM(1989), SITE(156908)), NM(56), SITE(156909)), TX(8798)); Value W8_97201 = get(self, NM(533), SITE(156910)); Value B12_97202 = get(self, NM(88), SITE(156911)); double top2_97203 = Jmax(8.0, (num(h4_97195) * 0.055)); Value box10_97204 = Value(function(w17153, "box10", 5, {x_97193}, 2)); Value foot8_97205 = Value(function(w17154, "foot8", 3, {x_97193, k_97196}, 2));
Value G16_97206 = ({ const Value t243577 = x_97193; ({ const Value t243578[] = {Value(0.0), Value(top2_97203), Value(0.0), W8_97201}; invoke(t243577, NM(265), SITE(156912), t243578, uint32_t(4)); }); });
(void)({ const Value t243579 = G16_97206; ({ const Value t243580[] = {Value(0.0), TX(1465)}; invoke(t243579, NM(43), SITE(156913), t243580, uint32_t(2)); }); });
(void)({ const Value t243581 = G16_97206; ({ const Value t243582[] = {Value(0.22), TX(14142)}; invoke(t243581, NM(43), SITE(156914), t243582, uint32_t(2)); }); });
(void)({ const Value t243583 = G16_97206; ({ const Value t243584[] = {Value(1.0), TX(14143)}; invoke(t243583, NM(43), SITE(156915), t243584, uint32_t(2)); }); });
(void)({ const Value t243585 = G16_97206; set(x_97193, NM(25), t243585, SITE(156916)); t243585; });
(void)({ const Value t243586 = x_97193; ({ const Value t243587[] = {Value(0.0), Value(0.0), w_97194, W8_97201}; invoke(t243586, NM(44), SITE(156917), t243587, uint32_t(4)); }); });
(void)({ const Value t243588 = TX(14144); set(x_97193, NM(25), t243588, SITE(156918)); t243588; });
double P14_97207 = (2.1 * num(k_97196));
{ double q3_97227 = Jmod(({ Value t243591 = ({ const Value t243590[] = {get(A3_97199, NM(534), SITE(156919))}; call(X_97197, undefined, t243590, uint32_t(1)); }); (num(t243591) - (0.9 * num(k_97196))); }), P14_97207);
for (; less(Value(q3_97227), w_97194, 0); (void)(q3_97227 = (q3_97227 + P14_97207))) {
(void)({ const Value t243592 = x_97193; ({ const Value t243593[] = {Value(q3_97227), Value(top2_97203), Value(1.0), Value((num(W8_97201) - top2_97203))}; invoke(t243592, NM(44), SITE(156920), t243593, uint32_t(4)); }); });
} }
(void)({ const Value t243594 = TX(14145); set(x_97193, NM(25), t243594, SITE(156921)); t243594; });
(void)({ const Value t243595 = x_97193; ({ const Value t243596[] = {Value(0.0), Value((num(W8_97201) - (2.1 * num(k_97196)))), w_97194, Value(1.0)}; invoke(t243595, NM(44), SITE(156922), t243596, uint32_t(4)); }); });
(void)({ const Value t243597 = TX(3914); set(x_97193, NM(25), t243597, SITE(156923)); t243597; });
(void)({ const Value t243598 = x_97193; ({ const Value t243599[] = {Value(0.0), Value((num(W8_97201) - (0.32 * num(k_97196)))), w_97194, Value((0.32 * num(k_97196)))}; invoke(t243598, NM(44), SITE(156924), t243599, uint32_t(4)); }); });
(void)({ const Value t243600 = G.RED18_4474; set(x_97193, NM(25), t243600, SITE(156925)); t243600; });
(void)({ const Value t243601 = x_97193; ({ const Value t243602[] = {Value(0.0), Value((num(W8_97201) - (0.34 * num(k_97196)))), w_97194, Value(Jmax(1.0, (0.025 * num(k_97196))))}; invoke(t243601, NM(44), SITE(156926), t243602, uint32_t(4)); }); });
(void)({ const Value t243603 = TX(14146); set(x_97193, NM(25), t243603, SITE(156927)); t243603; });
(void)({ const Value t243604 = x_97193; ({ const Value t243605[] = {Value(0.0), Value(0.0), w_97194, Value(top2_97203)}; invoke(t243604, NM(44), SITE(156928), t243605, uint32_t(4)); }); });
(void)({ const Value t243606 = TX(14147); set(x_97193, NM(25), t243606, SITE(156929)); t243606; });
(void)({ const Value t243607 = x_97193; ({ const Value t243608[] = {Value(0.0), Value((top2_97203 - 1.0)), w_97194, Value(1.0)}; invoke(t243607, NM(44), SITE(156930), t243608, uint32_t(4)); }); });
(void)(G16_97206 = ({ const Value t243609 = x_97193; ({ const Value t243610[] = {Value(0.0), W8_97201, Value(0.0), g_97198}; invoke(t243609, NM(265), SITE(156931), t243610, uint32_t(4)); }); }));
(void)({ const Value t243611 = G16_97206; ({ const Value t243612[] = {Value(0.0), TX(3894)}; invoke(t243611, NM(43), SITE(156932), t243612, uint32_t(2)); }); });
(void)({ const Value t243613 = G16_97206; ({ const Value t243614[] = {Value(1.0), TX(1562)}; invoke(t243613, NM(43), SITE(156933), t243614, uint32_t(2)); }); });
(void)({ const Value t243615 = G16_97206; set(x_97193, NM(25), t243615, SITE(156934)); t243615; });
(void)({ const Value t243616 = x_97193; ({ const Value t243617[] = {Value(0.0), W8_97201, w_97194, Value((num(g_97198) - num(W8_97201)))}; invoke(t243616, NM(44), SITE(156935), t243617, uint32_t(4)); }); });
for (Walk t243618(listed({Value(0.17), Value(0.5), Value(0.83)})); t243618.next();) { Value f3_97228 = t243618.now();
{
double L3_97229 = (num(w_97194) * num(f3_97228)); double l_97230 = Jmin(130.0, (num(w_97194) * 0.2));
(void)({ double t243619 = (num(h4_97195) * 0.3); f1760(x_97193, Value(L3_97229), Value((top2_97203 + 4.0)), Value((l_97230 * 0.95)), Value(t243619), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243620 = (num(h4_97195) * 0.28); f1760(x_97193, Value(L3_97229), W8_97201, Value((l_97230 * 0.8)), Value(t243620), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243621 = TX(14148); set(x_97193, NM(25), t243621, SITE(156936)); t243621; });
(void)({ const Value t243622 = x_97193; ({ const Value t243623[] = {Value((L3_97229 - (l_97230 / 2.0))), Value((top2_97203 - 3.0)), Value(l_97230), Value(3.0)}; invoke(t243622, NM(44), SITE(156937), t243623, uint32_t(4)); }); });
(void)({ const Value t243624 = TX(4549); set(x_97193, NM(25), t243624, SITE(156938)); t243624; });
(void)({ const Value t243625 = x_97193; ({ const Value t243626[] = {Value((L3_97229 - (l_97230 * 0.45))), add(W8_97201, Value(((num(g_97198) - num(W8_97201)) * 0.45))), Value((l_97230 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97196))))}; invoke(t243625, NM(44), SITE(156939), t243626, uint32_t(4)); }); });
}
}
Box* q2_97208 = box(Value((0.16 * num(k_97196))));
bool door4_97209 = ((num(get(self, NM(3768), SITE(156940))) * 0.47) > 1.5);
if (door4_97209) {
{
(void)({ Value t243627 = q2_97208->v; double t243628 = (num(W8_97201) - (2.15 * num(k_97196))); double t243629 = (1.05 * num(k_97196)); f17153(t243627, Value(t243628), Value(t243629), Value((2.15 * num(k_97196))), TX(14149), TX(14150), Value(1.4), undefined, x_97193); });
(void)({ const Value t243630 = TX(13742); set(x_97193, NM(158), t243630, SITE(156941)); t243630; });
(void)({ const double t243631 = (0.1 * num(k_97196)); set(x_97193, NM(162), Value(t243631), SITE(156942)); t243631; });
(void)({ const Value t243632 = x_97193; invoke(t243632, NM(159), SITE(156943), nullptr, uint32_t(0)); });
(void)({ const Value t243633 = x_97193; ({ const Value t243634[] = {({ Value t243635 = q2_97208->v; add(t243635, Value((0.22 * num(k_97196)))); }), Value((num(W8_97201) - (1.95 * num(k_97196))))}; invoke(t243633, NM(166), SITE(156944), t243634, uint32_t(2)); }); });
(void)({ const Value t243636 = x_97193; ({ const Value t243637[] = {({ Value t243638 = q2_97208->v; add(t243638, Value((0.62 * num(k_97196)))); }), Value((num(W8_97201) - (0.3 * num(k_97196))))}; invoke(t243636, NM(165), SITE(156945), t243637, uint32_t(2)); }); });
(void)({ const Value t243639 = x_97193; invoke(t243639, NM(163), SITE(156946), nullptr, uint32_t(0)); });
(void)({ Value t243641 = ({ Value t243640 = q2_97208->v; add(t243640, Value((0.9 * num(k_97196)))); }); double t243642 = (num(W8_97201) - (1.15 * num(k_97196))); double t243643 = (0.05 * num(k_97196)); double t243644 = (0.34 * num(k_97196)); f17153(t243641, Value(t243642), Value(t243643), Value(t243644), G.DARK11_4473, null, undefined, undefined, x_97193); });
(void)(q2_97208->v = ({ Value t243645 = q2_97208->v; add(t243645, Value((1.35 * num(k_97196)))); }));
}
}
{
double cw_97231 = (0.98 * num(k_97196)); double ch2_97232 = (1.5 * num(k_97196)); double y_97233 = ({ double t243646 = (num(B12_97202) - ch2_97232); (t243646 - (0.1 * num(k_97196))); });
(void)f17154(add(q2_97208->v, Value((cw_97231 / 2.0))), B12_97202, Value((cw_97231 * 0.62)), undefined, x_97193, k_97196);
(void)(G16_97206 = ({ const Value t243647 = x_97193; ({ const Value t243648[] = {q2_97208->v, Value(0.0), add(q2_97208->v, Value(cw_97231)), Value(0.0)}; invoke(t243647, NM(265), SITE(156947), t243648, uint32_t(4)); }); }));
(void)({ const Value t243649 = G16_97206; ({ const Value t243650[] = {Value(0.0), TX(7133)}; invoke(t243649, NM(43), SITE(156948), t243650, uint32_t(2)); }); });
(void)({ const Value t243651 = G16_97206; ({ const Value t243652[] = {Value(0.35), TX(3896)}; invoke(t243651, NM(43), SITE(156949), t243652, uint32_t(2)); }); });
(void)({ const Value t243653 = G16_97206; ({ const Value t243654[] = {Value(1.0), TX(7133)}; invoke(t243653, NM(43), SITE(156950), t243654, uint32_t(2)); }); });
(void)({ Value t243655 = q2_97208->v; Value t243656 = G16_97206; f17153(t243655, Value(y_97233), Value(cw_97231), Value(ch2_97232), t243656, G.INK7_4469, Value(1.1), Value(2.0), x_97193); });
double Y_97234 = (y_97233 + (0.07 * num(k_97196)));
for (Walk t243657(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243657.next();) { Value d_97236 = t243657.now();
{
(void)({ Value t243659 = ({ Value t243658 = q2_97208->v; add(t243658, Value((0.06 * num(k_97196)))); }); double t243660 = Y_97234; double t243661 = (cw_97231 - (0.12 * num(k_97196))); f17153(t243659, Value(t243660), Value(t243661), Value(((num(d_97236) * num(k_97196)) - 1.0)), TX(14151), TX(14152), Value(0.7), Value(0.8), x_97193); });
(void)({ const Value t243662 = TX(3758); set(x_97193, NM(25), t243662, SITE(156951)); t243662; });
(void)({ const Value t243663 = x_97193; ({ const Value t243664[] = {({ Value t243665 = q2_97208->v; add(t243665, Value((0.27 * num(k_97196)))); }), Value(({ double t243666 = Y_97234; (t243666 + Jmax(1.0, (0.025 * num(k_97196)))); })), Value((cw_97231 - (0.54 * num(k_97196)))), Value(Jmax(1.0, (0.03 * num(k_97196))))}; invoke(t243663, NM(44), SITE(156952), t243664, uint32_t(4)); }); });
(void)(Y_97234 = ({ double t243668 = Y_97234; (t243668 + ({ double t243667 = (num(d_97236) * num(k_97196)); (t243667 + (0.02 * num(k_97196))); })); }));
}
}
(void)({ const Value t243669 = G.INK7_4469; set(x_97193, NM(25), t243669, SITE(156953)); t243669; });
for (Walk t243670(listed({Value(0.14), Value(0.84)})); t243670.next();) { Value e_97237 = t243670.now();
{
(void)({ const Value t243671 = x_97193; invoke(t243671, NM(159), SITE(156954), nullptr, uint32_t(0)); });
(void)({ const Value t243672 = x_97193; ({ const Value t243673[] = {({ Value t243674 = q2_97208->v; add(t243674, Value((num(e_97237) * num(k_97196)))); }), Value((num(B12_97202) - (0.05 * num(k_97196)))), Value((0.055 * num(k_97196))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243672, NM(175), SITE(156955), t243673, uint32_t(5)); }); });
(void)({ const Value t243675 = x_97193; invoke(t243675, NM(161), SITE(156956), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243676 = listed({q2_97208->v, Value(y_97233), Value(cw_97231)}); set(self, NM(2182), t243676, SITE(156957)); t243676; });
(void)({ Value t243680 = get(self, NM(1989), SITE(156959)); ({ const double t243679 = (({ Value t243678 = ({ Value t243677 = add(q2_97208->v, Value(cw_97231)); add(t243677, Value((0.12 * num(k_97196)))); }); (num(t243678) - num(get(self, NM(1058), SITE(156958)))); }) / num(k_97196)); set(t243680, NM(3157), Value(t243679), SITE(156960)); t243679; }); });
(void)({ const Value t243683 = listed({add(q2_97208->v, Value((cw_97231 / 2.0))), Value(({ double t243681 = (top2_97203 + (0.3 * num(k_97196))); Jmax(t243681, (y_97233 - (0.62 * num(k_97196)))); })), Value((({ double t243682 = (y_97233 - (0.62 * num(k_97196))); (t243682 > (top2_97203 + (0.27 * num(k_97196)))); }) ? (0.2 * num(k_97196)) : 0.0))}); set(self, NM(2054), t243683, SITE(156961)); t243683; });

(void)({ Value t243685 = ({ Value t243684 = q2_97208->v; add(t243684, Value((0.05 * num(k_97196)))); }); double t243686 = (y_97233 - (0.34 * num(k_97196))); double t243687 = (0.29 * num(k_97196)); double t243688 = (0.34 * num(k_97196)); f17153(t243685, Value(t243686), Value(t243687), Value(t243688), TX(3908), G.INK7_4469, Value(0.8), Value(1.5), x_97193); });
(void)({ const Value t243689 = G.DARK11_4473; set(x_97193, NM(25), t243689, SITE(156962)); t243689; });
(void)({ const Value t243690 = x_97193; ({ const Value t243691[] = {({ Value t243692 = q2_97208->v; add(t243692, Value((0.09 * num(k_97196)))); }), Value((y_97233 - (0.3 * num(k_97196)))), Value((0.21 * num(k_97196))), Value((0.07 * num(k_97196)))}; invoke(t243690, NM(44), SITE(156963), t243691, uint32_t(4)); }); });
(void)({ const Value t243693 = x_97193; ({ const Value t243694[] = {({ Value t243695 = q2_97208->v; add(t243695, Value((0.1 * num(k_97196)))); }), Value((y_97233 - (0.17 * num(k_97196)))), Value((0.19 * num(k_97196))), Value((0.13 * num(k_97196)))}; invoke(t243693, NM(44), SITE(156964), t243694, uint32_t(4)); }); });
(void)f17155(0.155, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.385, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.48, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.585, G.RED18_4474, box10_97204, q2_97208, k_97196, y_97233, x_97193);
{
double a2_97240 = num(({ Value t243696 = q2_97208->v; add(t243696, Value((0.69 * num(k_97196)))); })); double b_97241 = (y_97233 - (0.17 * num(k_97196))); double c2_97242 = (0.27 * num(k_97196)); double d_97243 = (0.17 * num(k_97196));
(void)({ const Value t243697 = G.INK7_4469; set(x_97193, NM(158), t243697, SITE(156965)); t243697; });
(void)({ const double t243698 = Jmax(0.9, (0.02 * num(k_97196))); set(x_97193, NM(162), Value(t243698), SITE(156966)); t243698; });
(void)({ const Value t243699 = x_97193; invoke(t243699, NM(159), SITE(156967), nullptr, uint32_t(0)); });
(void)({ const Value t243700 = x_97193; ({ const Value t243701[] = {Value((a2_97240 + (0.04 * num(k_97196)))), Value(b_97241)}; invoke(t243700, NM(166), SITE(156968), t243701, uint32_t(2)); }); });
(void)({ const Value t243702 = x_97193; ({ const Value t243703[] = {Value((a2_97240 + (0.04 * num(k_97196)))), Value((b_97241 - (0.045 * num(k_97196))))}; invoke(t243702, NM(165), SITE(156969), t243703, uint32_t(2)); }); });
(void)({ const Value t243704 = x_97193; ({ const Value t243705[] = {Value(((a2_97240 + c2_97242) - (0.04 * num(k_97196)))), Value((b_97241 - (0.045 * num(k_97196))))}; invoke(t243704, NM(165), SITE(156970), t243705, uint32_t(2)); }); });
(void)({ const Value t243706 = x_97193; ({ const Value t243707[] = {Value(((a2_97240 + c2_97242) - (0.04 * num(k_97196)))), Value(b_97241)}; invoke(t243706, NM(165), SITE(156971), t243707, uint32_t(2)); }); });
(void)({ const Value t243708 = x_97193; invoke(t243708, NM(163), SITE(156972), nullptr, uint32_t(0)); });
(void)({ const double t243709 = Jmax(0.6, (0.008 * num(k_97196))); set(x_97193, NM(162), Value(t243709), SITE(156973)); t243709; });
(void)({ const Value t243710 = TX(7059); set(x_97193, NM(158), t243710, SITE(156974)); t243710; });
(void)({ const Value t243711 = x_97193; invoke(t243711, NM(159), SITE(156975), nullptr, uint32_t(0)); });
(void)({ const Value t243712 = x_97193; ({ const Value t243713[] = {Value(((a2_97240 + c2_97242) - (0.02 * num(k_97196)))), Value(b_97241)}; invoke(t243712, NM(166), SITE(156976), t243713, uint32_t(2)); }); });
(void)({ const Value t243714 = x_97193; ({ const Value t243715[] = {Value(((a2_97240 + c2_97242) + (0.1 * num(k_97196)))), Value((b_97241 - (0.34 * num(k_97196))))}; invoke(t243714, NM(165), SITE(156977), t243715, uint32_t(2)); }); });
(void)({ const Value t243716 = x_97193; invoke(t243716, NM(163), SITE(156978), nullptr, uint32_t(0)); });
(void)f17153(Value(a2_97240), Value(b_97241), Value(c2_97242), Value(d_97243), TX(14153), G.INK7_4469, Value(0.8), Value(1.5), x_97193);
(void)({ const Value t243717 = TX(14154); set(x_97193, NM(25), t243717, SITE(156979)); t243717; });
(void)({ const Value t243718 = x_97193; invoke(t243718, NM(159), SITE(156980), nullptr, uint32_t(0)); });
(void)({ const Value t243719 = x_97193; ({ const Value t243720[] = {Value((a2_97240 + (d_97243 * 0.5))), Value((b_97241 + (d_97243 * 0.52))), Value((d_97243 * 0.37)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243719, NM(175), SITE(156981), t243720, uint32_t(5)); }); });
(void)({ const Value t243721 = x_97193; invoke(t243721, NM(161), SITE(156982), nullptr, uint32_t(0)); });
if (less(k_97196, Value(34.0), 1)) {
{
(void)({ const Value t243722 = TX(1550); set(x_97193, NM(158), t243722, SITE(156983)); t243722; });
(void)({ const double t243723 = 0.5; set(x_97193, NM(162), Value(t243723), SITE(156984)); t243723; });
for (Walk t243724(listed({Value(0.14), Value(0.26)})); t243724.next();) { Value r_97244 = t243724.now();
{
(void)({ const Value t243725 = x_97193; invoke(t243725, NM(159), SITE(156985), nullptr, uint32_t(0)); });
(void)({ const Value t243726 = x_97193; ({ const Value t243727[] = {Value((a2_97240 + (d_97243 * 0.5))), Value((b_97241 + (d_97243 * 0.52))), Value((d_97243 * num(r_97244))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243726, NM(175), SITE(156986), t243727, uint32_t(5)); }); });
(void)({ const Value t243728 = x_97193; invoke(t243728, NM(163), SITE(156987), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243729 = TX(4676); set(x_97193, NM(25), t243729, SITE(156988)); t243729; });
(void)({ const Value t243730 = x_97193; ({ const Value t243731[] = {Value((a2_97240 + (d_97243 * 0.98))), Value((b_97241 + (d_97243 * 0.2))), Value((c2_97242 - (d_97243 * 1.1))), Value((d_97243 * 0.24))}; invoke(t243730, NM(44), SITE(156989), t243731, uint32_t(4)); }); });
(void)({ const Value t243732 = G.RED18_4474; set(x_97193, NM(25), t243732, SITE(156990)); t243732; });
(void)({ const Value t243733 = x_97193; ({ const Value t243734[] = {Value((a2_97240 + (d_97243 * 1.2))), Value((b_97241 + (d_97243 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97196)))), Value((d_97243 * 0.24))}; invoke(t243733, NM(44), SITE(156991), t243734, uint32_t(4)); }); });
(void)({ const Value t243735 = TX(7059); set(x_97193, NM(25), t243735, SITE(156992)); t243735; });
for (Walk t243736(listed({Value(1.1), Value(1.42)})); t243736.next();) { Value e_97245 = t243736.now();
{
(void)({ const Value t243737 = x_97193; invoke(t243737, NM(159), SITE(156993), nullptr, uint32_t(0)); });
(void)({ const Value t243738 = x_97193; ({ const Value t243739[] = {Value((a2_97240 + (d_97243 * num(e_97245)))), Value((b_97241 + (d_97243 * 0.7))), Value((d_97243 * 0.1)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243738, NM(175), SITE(156994), t243739, uint32_t(5)); }); });
(void)({ const Value t243740 = x_97193; invoke(t243740, NM(161), SITE(156995), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97246 = (num(w_97194) - (0.1 * num(k_97196))); double s3_97247 = (0.34 * num(k_97196)); double y_97248 = (num(W8_97201) - (1.98 * num(k_97196))); const Value t243741 = listOf(get(self, NM(341), SITE(156996))); Value wx_97249 = element(t243741, 0.0); Value wy_97250 = element(t243741, 1.0); Value ww_97251 = element(t243741, 2.0); Value wh_97252 = element(t243741, 3.0); double r_97253 = ({ Value t243744 = ({ Value t243743 = ({ const Value t243742[] = {get(A3_97199, NM(532), SITE(156997))}; call(X_97197, undefined, t243742, uint32_t(1)); }); add(t243743, Value((1.52 * num(k_97196)))); }); Jmax(num(t243744), num((less(Value(y_97248), add(add(wy_97250, wh_97252), Value(4.0)), 0) ? add(add(wx_97249, ww_97251), Value(8.0)) : Value(0.0)))); });
if (((r_97253 + s3_97247) < e_97246)) {
{
(void)f17153(Value(r_97253), Value(y_97248), Value(s3_97247), Value(s3_97247), TX(14155), G.INK7_4469, Value(0.7), Value((s3_97247 / 2.0)), x_97193);
(void)({ const Value t243745 = TX(1357); set(x_97193, NM(158), t243745, SITE(156998)); t243745; });
(void)({ const double t243746 = Jmax(1.0, (0.035 * num(k_97196))); set(x_97193, NM(162), Value(t243746), SITE(156999)); t243746; });
(void)({ const Value t243747 = x_97193; invoke(t243747, NM(159), SITE(157000), nullptr, uint32_t(0)); });
(void)({ const Value t243748 = x_97193; ({ const Value t243749[] = {Value((r_97253 + (s3_97247 / 2.0))), Value((y_97248 + (s3_97247 * 0.5))), Value((s3_97247 * 0.22)), Value(M_PI), Value(G.TAU65_4467)}; invoke(t243748, NM(175), SITE(157001), t243749, uint32_t(5)); }); });
(void)({ const Value t243750 = x_97193; invoke(t243750, NM(163), SITE(157002), nullptr, uint32_t(0)); });
(void)({ const Value t243751 = TX(1357); set(x_97193, NM(25), t243751, SITE(157003)); t243751; });
for (Walk t243752(listed({Value((-1.0)), Value(1.0)})); t243752.next();) { Value d_97256 = t243752.now();
{
(void)({ const Value t243753 = x_97193; invoke(t243753, NM(159), SITE(157004), nullptr, uint32_t(0)); });
(void)({ const Value t243754 = x_97193; ({ const Value t243755[] = {Value(((r_97253 + (s3_97247 / 2.0)) + ((num(d_97256) * s3_97247) * 0.22))), Value((y_97248 + (s3_97247 * 0.56))), Value((s3_97247 * 0.08)), Value((s3_97247 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243754, NM(160), SITE(157005), t243755, uint32_t(7)); }); });
(void)({ const Value t243756 = x_97193; invoke(t243756, NM(161), SITE(157006), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97257 = ({ Value t243758 = ({ const Value t243757[] = {get(A3_97199, NM(532), SITE(157007))}; call(X_97197, undefined, t243757, uint32_t(1)); }); add(t243758, Value((2.86 * num(k_97196)))); });
if ((less(add(a2_97257, Value((0.15 * num(k_97196)))), w_97194, 0) && !truthy(get(self, NM(2798), SITE(157008))))) {
{
(void)({ double t243759 = (num(W8_97201) - (1.2 * num(k_97196))); double t243760 = (0.155 * num(k_97196)); double t243761 = (0.5 * num(k_97196)); f17153(a2_97257, Value(t243759), Value(t243760), Value(t243761), TX(366), G.INK7_4469, Value(0.8), Value(2.5), x_97193); });
(void)({ Value t243762 = add(a2_97257, Value((0.048 * num(k_97196)))); double t243763 = (num(W8_97201) - (1.28 * num(k_97196))); double t243764 = (0.06 * num(k_97196)); double t243765 = (0.09 * num(k_97196)); f17153(t243762, Value(t243763), Value(t243764), Value(t243765), G.DARK11_4473, null, undefined, undefined, x_97193); });
(void)({ const Value t243766 = TX(2626); set(x_97193, NM(25), t243766, SITE(157009)); t243766; });
(void)({ const Value t243767 = x_97193; ({ const Value t243768[] = {add(a2_97257, Value((0.032 * num(k_97196)))), Value((num(W8_97201) - (1.0 * num(k_97196)))), Value((0.09 * num(k_97196))), Value((0.1 * num(k_97196)))}; invoke(t243767, NM(44), SITE(157010), t243768, uint32_t(4)); }); });
}
}
}
bool stand8_97254 = ((num(get(self, NM(3768), SITE(157011))) * 0.53) > 1.9);
double pw_97255 = ({ double t243771 = (1.5 * num(k_97196)); Jmin(t243771, ({ double t243770 = (e_97246 - num(({ const Value t243769[] = {get(A3_97199, NM(532), SITE(157012))}; call(X_97197, undefined, t243769, uint32_t(1)); }))); (t243770 - (3.2 * num(k_97196))); })); });
if (({ double t243772 = pw_97255; (t243772 > (1.05 * num(k_97196))); })) {
{
if (stand8_97254) {
(void)(pw_97255 = ({ double t243773 = pw_97255; Jmin(t243773, ((((num(B12_97202) - (1.28 * num(k_97196))) - top2_97203) - 5.0) / 0.56)); }));
}
double px3_97258 = ({ double t243774 = (e_97246 - pw_97255); (t243774 - (0.02 * num(k_97196))); }); double ph_97259 = (pw_97255 * 0.56); double py2_97260 = Jmax((top2_97203 + 5.0), ((num(W8_97201) - (2.62 * num(k_97196))) - (ph_97259 * 0.3)));
(void)({ double t243775 = pw_97255; f17153(Value(px3_97258), Value(py2_97260), Value(t243775), Value(ph_97259), TX(1568), G.INK7_4469, Value(1.3), Value(0.5), x_97193); });
(void)({ double t243777 = ({ double t243776 = (px3_97258 + (pw_97255 * 0.5)); (t243776 - ((1.14 * pw_97255) * 0.185)); }); double t243778 = (pw_97255 * 0.185); f1633(x_97193, Value(27.0), Value(t243777), Value((py2_97260 + (ph_97259 * 0.7))), Value(t243778), made(SHAPE(841), {TX(1533), TX(1685)})); });
if ((pw_97255 > 58.0)) {
{
(void)({ const Value t243779 = TX(14156); set(x_97193, NM(25), t243779, SITE(157013)); t243779; });
(void)({ const Value t243781 = ({ const Value t243780[] = {Value(Jmax(7.0, (pw_97255 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243780, uint32_t(2)); }); set(x_97193, NM(24), t243781, SITE(157014)); t243781; });
(void)({ const Value t243782 = TX(11); set(x_97193, NM(28), t243782, SITE(157015)); t243782; });
(void)({ const Value t243783 = x_97193; ({ const Value t243784[] = {TX(14157), Value((px3_97258 + (pw_97255 / 2.0))), Value((py2_97260 + (ph_97259 * 0.92)))}; invoke(t243783, NM(29), SITE(157016), t243784, uint32_t(3)); }); });
}
}
}
}
if (stand8_97254) {
(void)({ const Value t243785 = self; ({ const Value t243786[] = {x_97193, Value((num(w_97194) - (0.95 * num(k_97196)))), B12_97202, k_97196, box10_97204, foot8_97205}; invoke(t243785, NM(632), SITE(157017), t243786, uint32_t(6)); }); });
}
}
(void)(G16_97206 = ({ const Value t243787 = x_97193; ({ const Value t243788[] = {Value(0.0), g_97198, Value(0.0), h4_97195}; invoke(t243787, NM(265), SITE(157018), t243788, uint32_t(4)); }); }));
(void)({ const Value t243789 = G16_97206; ({ const Value t243790[] = {Value(0.0), TX(5807)}; invoke(t243789, NM(43), SITE(157019), t243790, uint32_t(2)); }); });
(void)({ const Value t243791 = G16_97206; ({ const Value t243792[] = {Value(1.0), TX(2485)}; invoke(t243791, NM(43), SITE(157020), t243792, uint32_t(2)); }); });
(void)({ const Value t243793 = G16_97206; set(x_97193, NM(25), t243793, SITE(157021)); t243793; });
(void)({ const Value t243794 = x_97193; ({ const Value t243795[] = {Value(0.0), g_97198, w_97194, Value((num(h4_97195) - num(g_97198)))}; invoke(t243794, NM(44), SITE(157022), t243795, uint32_t(4)); }); });
Box* s2_97210 = box(Value(7.0));

{ double n3_97261 = double(i32(((num(w_97194) * (num(h4_97195) - num(g_97198))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243797 = n3_97261; n3_97261 = (t243797 - 1.0); t243797; })); ) {
{
(void)({ const Value t243798 = ((f17156(s2_97210) < 0.5) ? TX(14158) : TX(491)); set(x_97193, NM(25), t243798, SITE(157023)); t243798; });
double r_97262 = (0.5 + (f17156(s2_97210) * 1.1));
(void)({ const Value t243799 = x_97193; ({ const Value t243800[] = {Value((f17156(s2_97210) * num(w_97194))), ({ Value t243802 = add(g_97198, Value(3.0)); add(t243802, Value(({ double t243801 = f17156(s2_97210); (t243801 * (num(h4_97195) - num(g_97198))); }))); }), Value((r_97262 * 1.6)), Value(r_97262)}; invoke(t243799, NM(44), SITE(157024), t243800, uint32_t(4)); }); });
}
} }
(void)({ const Value t243803 = TX(4307); set(x_97193, NM(25), t243803, SITE(157025)); t243803; });
(void)({ const Value t243804 = x_97193; ({ const Value t243805[] = {Value(0.0), g_97198, w_97194, Value(1.2)}; invoke(t243804, NM(44), SITE(157026), t243805, uint32_t(4)); }); });
(void)({ const Value t243806 = TX(13752); set(x_97193, NM(25), t243806, SITE(157027)); t243806; });
(void)({ const Value t243807 = x_97193; ({ const Value t243808[] = {Value(0.0), add(g_97198, Value(1.2)), w_97194, Value(Jmax(1.0, (0.035 * num(k_97196))))}; invoke(t243807, NM(44), SITE(157028), t243808, uint32_t(4)); }); });
if (plane2_97200) {
return undefined;
}
double D9_97212 = (num(h4_97195) - num(g_97198)); Value rolls_97213 = get(self, NM(1167), SITE(157029)); Value ends4_97214 = Value(array());
for (Walk t243809(rolls_97213); t243809.next();) { Value a2_97263 = t243809.now();
{
Value c2_97264 = ({ const Value t243810[] = {get(a2_97263, NM(7), SITE(157030))}; call(X_97197, undefined, t243810, uint32_t(1)); }); double l_97265 = (num(c2_97264) - (0.92 * num(k_97196))); Value r_97266 = add(c2_97264, Value((0.92 * num(k_97196))));
if (truthy(({ const Value t243814 = lengthOf(ends4_97214, SITE(157031)); !truthy(t243814) ? t243814 : Value(less(Value(l_97265), ({ Value t243813 = element(({ const Value t243811 = ends4_97214; ({ const Value t243812[] = {Value((-1.0))}; invoke(t243811, NM(53), SITE(157032), t243812, uint32_t(1)); }); }), 1.0); add(t243813, Value((0.2 * num(k_97196)))); }), 0)); }))) {
(void)({ const Value t243817 = r_97266; put(({ const Value t243815 = ends4_97214; ({ const Value t243816[] = {Value((-1.0))}; invoke(t243815, NM(53), SITE(157033), t243816, uint32_t(1)); }); }), Value(1.0), t243817); t243817; });
} else {
(void)({ const Value t243818 = ends4_97214; ({ const Value t243819[] = {listed({Value(l_97265), r_97266})}; invoke(t243818, NM(2), SITE(157034), t243819, uint32_t(1)); }); });
}
}
}
for (Walk t243820(ends4_97214); t243820.next();) { const Value t243821 = listOf(t243820.now()); Value l_97267 = element(t243821, 0.0); Value r_97268 = element(t243821, 1.0);
{
(void)(G16_97206 = ({ const Value t243822 = x_97193; ({ const Value t243823[] = {Value(0.0), g_97198, Value(0.0), h4_97195}; invoke(t243822, NM(265), SITE(157035), t243823, uint32_t(4)); }); }));
(void)({ const Value t243824 = G16_97206; ({ const Value t243825[] = {Value(0.0), TX(14159)}; invoke(t243824, NM(43), SITE(157036), t243825, uint32_t(2)); }); });
(void)({ const Value t243826 = G16_97206; ({ const Value t243827[] = {Value(1.0), TX(14160)}; invoke(t243826, NM(43), SITE(157037), t243827, uint32_t(2)); }); });
(void)({ const Value t243828 = G16_97206; set(x_97193, NM(25), t243828, SITE(157038)); t243828; });
(void)({ const Value t243829 = x_97193; ({ const Value t243830[] = {l_97267, g_97198, Value((num(r_97268) - num(l_97267))), Value((D9_97212 - (0.05 * num(k_97196))))}; invoke(t243829, NM(44), SITE(157039), t243830, uint32_t(4)); }); });
(void)({ const Value t243831 = TX(3890); set(x_97193, NM(158), t243831, SITE(157040)); t243831; });
(void)({ const double t243832 = 1.0; set(x_97193, NM(162), Value(t243832), SITE(157041)); t243832; });
(void)({ const Value t243833 = x_97193; ({ const Value t243834[] = {add(l_97267, Value(0.5)), add(g_97198, Value(0.5)), Value(((num(r_97268) - num(l_97267)) - 1.0)), Value(((D9_97212 - (0.05 * num(k_97196))) - 1.0))}; invoke(t243833, NM(361), SITE(157042), t243834, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1989), SITE(157043)), NM(1848), SITE(157044)), Value(2.0)) && less(lengthOf(rolls_97213, SITE(157045)), Value(1.0), 1))) {
{
Value a2_97269 = ({ const Value t243835[] = {get(element(rolls_97213, 0.0), NM(7), SITE(157046))}; call(X_97197, undefined, t243835, uint32_t(1)); }); Value b_97270 = ({ const Value t243836[] = {get(({ const Value t243837 = rolls_97213; ({ const Value t243838[] = {Value((-1.0))}; invoke(t243837, NM(53), SITE(157047), t243838, uint32_t(1)); }); }), NM(7), SITE(157048))}; call(X_97197, undefined, t243836, uint32_t(1)); }); Value y_97271 = add(g_97198, Value((G.DRUM_4468 * num(k_97196))));
(void)({ const Value t243839 = TX(14161); set(x_97193, NM(25), t243839, SITE(157049)); t243839; });
(void)({ const Value t243840 = x_97193; ({ const Value t243841[] = {a2_97269, Value((num(y_97271) - (0.09 * num(k_97196)))), Value((num(b_97270) - num(a2_97269))), Value((0.18 * num(k_97196)))}; invoke(t243840, NM(44), SITE(157050), t243841, uint32_t(4)); }); });
(void)({ double t243842 = (num(y_97271) - (0.035 * num(k_97196))); double t243843 = (num(b_97270) - num(a2_97269)); double t243844 = (0.07 * num(k_97196)); Value t243845 = G.STEEL9_4472; f17153(a2_97269, Value(t243842), Value(t243843), Value(t243844), t243845, G.INK7_4469, Value(0.7), Value(0.0), x_97193); });
}
}
for (Walk t243846(rolls_97213); t243846.next();) { Value a2_97272 = t243846.now();
{
Value c2_97273 = ({ const Value t243847[] = {get(a2_97272, NM(7), SITE(157051))}; call(X_97197, undefined, t243847, uint32_t(1)); }); Value y_97274 = add(g_97198, Value((G.DRUM_4468 * num(k_97196))));
(void)({ const Value t243848 = TX(14162); set(x_97193, NM(25), t243848, SITE(157052)); t243848; });
(void)({ const Value t243849 = G.INK7_4469; set(x_97193, NM(158), t243849, SITE(157053)); t243849; });
(void)({ const double t243850 = 0.8; set(x_97193, NM(162), Value(t243850), SITE(157054)); t243850; });
(void)({ const Value t243851 = x_97193; invoke(t243851, NM(159), SITE(157055), nullptr, uint32_t(0)); });
(void)({ const Value t243852 = x_97193; ({ const Value t243853[] = {Value((num(c2_97273) - (0.1 * num(k_97196)))), y_97274}; invoke(t243852, NM(166), SITE(157056), t243853, uint32_t(2)); }); });
(void)({ const Value t243854 = x_97193; ({ const Value t243855[] = {add(c2_97273, Value((0.1 * num(k_97196)))), y_97274}; invoke(t243854, NM(165), SITE(157057), t243855, uint32_t(2)); }); });
(void)({ const Value t243856 = x_97193; ({ const Value t243857[] = {add(c2_97273, Value((0.3 * num(k_97196)))), Value((num(h4_97195) - (0.05 * num(k_97196))))}; invoke(t243856, NM(165), SITE(157058), t243857, uint32_t(2)); }); });
(void)({ const Value t243858 = x_97193; ({ const Value t243859[] = {Value((num(c2_97273) - (0.3 * num(k_97196)))), Value((num(h4_97195) - (0.05 * num(k_97196))))}; invoke(t243858, NM(165), SITE(157059), t243859, uint32_t(2)); }); });
(void)({ const Value t243860 = x_97193; invoke(t243860, NM(164), SITE(157060), nullptr, uint32_t(0)); });
(void)({ const Value t243861 = x_97193; invoke(t243861, NM(161), SITE(157061), nullptr, uint32_t(0)); });
(void)({ const Value t243862 = x_97193; invoke(t243862, NM(163), SITE(157062), nullptr, uint32_t(0)); });
}
}
for (Walk t243863(ends4_97214); t243863.next();) { const Value t243864 = listOf(t243863.now()); Value l_97275 = element(t243864, 0.0); Value r_97276 = element(t243864, 1.0);
{
Value cut3_97277 = ({ const Value t243867 = ({ const Value t243865 = rolls_97213; ({ const Value t243866[] = {Value(function(w17157, "", 1, {X_97197}, 2))}; invoke(t243865, NM(16), SITE(157063), t243866, uint32_t(1)); }); }); ({ const Value t243868[] = {Value(function(w17158, "", 1, {l_97275, r_97276}, 2))}; invoke(t243867, NM(52), SITE(157064), t243868, uint32_t(1)); }); });
Value p_97278 = l_97275;
for (Walk t243869(({ Arr* t243870 = array(2); spread(t243870, cut3_97277); t243870->push(null); Value{t243870}; })); t243869.next();) { Value c2_97281 = t243869.now();
{
Value e_97282 = (equal(c2_97281, null) ? r_97276 : Value((num(c2_97281) - (0.33 * num(k_97196)))));
if (less(e_97282, p_97278, 1)) {
{
(void)({ Value t243871 = p_97278; double t243872 = (num(g_97198) - 0.5); double t243873 = (num(e_97282) - num(p_97278)); double t243874 = Jmax(2.0, (0.05 * num(k_97196))); f17153(t243871, Value(t243872), Value(t243873), Value(t243874), TX(3889), G.INK7_4469, Value(0.6), Value(0.0), x_97193); });
{ Value u_97283 = add(p_97278, Value(1.0));
for (; ({ Value t243876 = u_97283; less(t243876, Value((num(e_97282) - 3.0)), 0); }); (void)(u_97283 = add(u_97283, Value(7.0)))) {
{
(void)({ const Value t243877 = TX(14163); set(x_97193, NM(25), t243877, SITE(157065)); t243877; });
(void)({ const Value t243878 = x_97193; ({ const Value t243879[] = {u_97283, add(g_97198, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97196))))}; invoke(t243878, NM(44), SITE(157066), t243879, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97278 = (equal(c2_97281, null) ? r_97276 : add(c2_97281, Value((0.33 * num(k_97196))))));
}
}
}
}
{
const Value t243880 = listOf(element(ends4_97214, 0.0)); Value l_97284 = element(t243880, 0.0); double y_97285 = ((num(h4_97195) - (0.05 * num(k_97196))) - 1.0);
(void)({ const Value t243881 = TX(1661); set(x_97193, NM(25), t243881, SITE(157067)); t243881; });
(void)({ const Value t243882 = x_97193; ({ const Value t243883[] = {add(l_97284, Value((0.13 * num(k_97196)))), Value((y_97285 - (0.055 * num(k_97196)))), Value((0.075 * num(k_97196))), Value((0.055 * num(k_97196)))}; invoke(t243882, NM(44), SITE(157068), t243883, uint32_t(4)); }); });
(void)({ const Value t243884 = TX(14159); set(x_97193, NM(25), t243884, SITE(157069)); t243884; });
(void)({ const Value t243885 = x_97193; ({ const Value t243886[] = {add(l_97284, Value((0.15 * num(k_97196)))), Value((y_97285 - (0.055 * num(k_97196)))), Value((0.035 * num(k_97196))), Value((0.02 * num(k_97196)))}; invoke(t243885, NM(44), SITE(157070), t243886, uint32_t(4)); }); });
}
return undefined;
}
// line8 147224
Value f17163(Value l_97326, Value n3_97327, Value c2_97328, double lw_97329, Value x_97294, Value P14_97309) { 
(void)({ const Value t244024 = c2_97328; set(x_97294, NM(158), t244024, SITE(157175)); t244024; });
(void)({ const double t244025 = lw_97329; set(x_97294, NM(162), Value(t244025), SITE(157176)); t244025; });
(void)({ const Value t244026 = TX(82); set(x_97294, NM(156), t244026, SITE(157177)); t244026; });
(void)({ const Value t244027 = x_97294; invoke(t244027, NM(159), SITE(157178), nullptr, uint32_t(0)); });
bool on13_97330 = false;
for (Walk t244028(l_97326); t244028.next();) { const Value t244029 = listOf(t244028.now()); Value r_97331 = element(t244029, 0.0); Value q2_97332 = element(t244029, 1.0);
{
Value p_97333 = ({ const Value t244030[] = {r_97331, (truthy(n3_97327) ? Value(f17162(q2_97332, r_97331)) : q2_97332), n3_97327}; call(P14_97309, undefined, t244030, uint32_t(3)); });
if (on13_97330) { (void)({ const Value t244031 = x_97294; ({ Arr* t244032 = array(1); spread(t244032, p_97333); const Value t244032r = invoke(t244031, NM(165), SITE(157179), t244032->a, uint32_t(t244032->n)); keep(t244032); t244032r; }); });
 } else { (void)({ const Value t244033 = x_97294; ({ Arr* t244034 = array(1); spread(t244034, p_97333); const Value t244034r = invoke(t244033, NM(166), SITE(157180), t244034->a, uint32_t(t244034->n)); keep(t244034); t244034r; }); });
 }
(void)(on13_97330 = true);
}
}
(void)({ const Value t244035 = x_97294; invoke(t244035, NM(163), SITE(157181), nullptr, uint32_t(0)); });
return undefined;
}
// say5 147245
Value w17171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97316 = c.fn->held_()[0]; const Value t_97295 = c.fn->held_()[1]; const Value tops2_97303 = c.fn->held_()[2]; const Value best2_97317 = c.fn->held_()[3]; const Value x_97294 = c.fn->held_()[4]; const Value Y02_97297 = c.fn->held_()[5];  Value n3_97346 = c[0]; Value at14_97347 = c[1]; 
Value kind3_97348 = (truthy(n3_97346) ? TX(2672) : TX(2669)); Value v_97349 = (truthy(live3_97316) ? ({ const Value t244045 = get(self, NM(760), SITE(157186)); ({ const Value t244046[] = {kind3_97348, Value(Jmax(0.0, num(({ const Value t244047 = G.U_21; ({ const Value t244048[] = {kind3_97348, ({ const Value t244049 = (less(get(t_97295, NM(2322), SITE(157189)), Value(0.0), 1) ? (truthy(n3_97346) ? get(t_97295, NM(1), SITE(157187)) : get(t_97295, NM(1842), SITE(157188))) : Value(0.0)); truthy(t244049) ? t244049 : Value(0.0); })}; invoke(t244047, NM(302), SITE(157190), t244048, uint32_t(2)); }); })))), element(tops2_97303, n3_97346), Value(0.0)}; invoke(t244045, NM(53), SITE(157191), t244046, uint32_t(4)); }); }) : ({ const Value t244050 = G.U_21; ({ const Value t244051[] = {kind3_97348, element(element(best2_97317, n3_97346), 1.0)}; invoke(t244050, NM(302), SITE(157192), t244051, uint32_t(2)); }); }));
(void)({ const Value t244052 = TX(12); set(x_97294, NM(28), t244052, SITE(157193)); t244052; });
(void)({ const Value t244053 = (truthy(n3_97346) ? TX(421) : TX(14172)); set(x_97294, NM(25), t244053, SITE(157194)); t244053; });
(void)({ const Value t244055 = ({ const Value t244054[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t244054, uint32_t(2)); }); set(x_97294, NM(24), t244055, SITE(157195)); t244055; });
Value s2_97350 = ({ const Value t244056 = v_97349; ({ const Value t244057[] = {Value(0.0)}; invoke(t244056, NM(174), SITE(157196), t244057, uint32_t(1)); }); }); double room8_97351 = ({ Value t244060 = get(({ const Value t244058 = x_97294; ({ const Value t244059[] = {TX(10)}; invoke(t244058, NM(26), SITE(157197), t244059, uint32_t(1)); }); }), NM(27), SITE(157198)); (num(t244060) * Jmax(3.0, num(lengthOf(s2_97350, SITE(157199))))); });
(void)({ const Value t244061 = TX(9); set(x_97294, NM(28), t244061, SITE(157200)); t244061; });
(void)({ const Value t244062 = x_97294; ({ const Value t244063[] = {s2_97350, add(at14_97347, Value(room8_97351)), add(Y02_97297, Value(15.0))}; invoke(t244062, NM(29), SITE(157201), t244063, uint32_t(3)); }); });
(void)({ const Value t244064 = TX(12); set(x_97294, NM(28), t244064, SITE(157202)); t244064; });
(void)({ const Value t244065 = get(G.C_30, NM(250), SITE(157203)); set(x_97294, NM(25), t244065, SITE(157204)); t244065; });
(void)({ const Value t244067 = ({ const Value t244066[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t244066, uint32_t(2)); }); set(x_97294, NM(24), t244067, SITE(157205)); t244067; });
(void)({ const Value t244068 = x_97294; ({ const Value t244069[] = {({ const Value t244070 = G.U_21; ({ const Value t244071[] = {kind3_97348}; invoke(t244070, NM(64), SITE(157206), t244071, uint32_t(1)); }); }), add(add(at14_97347, Value(room8_97351)), Value(3.0)), add(Y02_97297, Value(15.0))}; invoke(t244068, NM(29), SITE(157207), t244069, uint32_t(3)); }); });
return ({ Value t244076 = add(add(at14_97347, Value(room8_97351)), Value(6.0)); add(t244076, get(({ const Value t244072 = x_97294; ({ const Value t244073[] = {({ const Value t244074 = G.U_21; ({ const Value t244075[] = {kind3_97348}; invoke(t244074, NM(64), SITE(157208), t244075, uint32_t(1)); }); })}; invoke(t244072, NM(26), SITE(157209), t244073, uint32_t(1)); }); }), NM(27), SITE(157210))); });
}
// function 147776
Value w17192(const Call& c) { (void)c;     Value h4_97547 = c[0]; 
return ({ const Value t244713 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244714[] = {Value(function(w17193, "", 1, {h4_97547}, 2))}; invoke(t244713, NM(16), SITE(157735), t244714, uint32_t(1)); }); });
}
// air 148939
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98331 = c[0]; 
double q2_98332 = (num(v_98331) / Jmax(6.0, num(({ const Value t246559 = get(self, NM(3791), SITE(159379)); truthy(t246559) ? t246559 : Value(20.0); }))));
return Value(({ double t246562 = ({ double t246561 = Jmin(num(get(self, NM(3788), SITE(159380))), 0.35); (t246561 * num(({ const Value t246560[] = {Value((num(v_98331) / 6.0))}; call(G.clamp24_4511, undefined, t246560, uint32_t(1)); }))); }); (t246562 + (Jmax(0.0, (num(get(self, NM(3788), SITE(159381))) - 0.35)) * Jmin(1.2, (q2_98332 * q2_98332)))); }));
}
// visit 149415
Value w17375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98495 = c[0]; 
(void)({ const Value t247181 = self; invoke(t247181, NM(371), SITE(160002), nullptr, uint32_t(0)); });
(void)({ const Value t247183 = self; Value t247182 = get(t247183, NM(447), SITE(160003)); if (t247182.none()) { t247182 = made(SHAPE(2408), {get(self, NM(179), SITE(160005)), get(self, NM(638), SITE(160006)), get(self, NM(1379), SITE(160007)), get(self, NM(1755), SITE(160008)), get(self, NM(2573), SITE(160009)), get(self, NM(904), SITE(160010)), made(SHAPE(2409), {get(self, NM(263), SITE(160011)), get(self, NM(102), SITE(160012)), get(get(self, NM(179), SITE(160013)), NM(410), SITE(160014)), get(get(self, NM(2242), SITE(160015)), NM(939), SITE(160016))})}); set(t247183, NM(447), t247182, SITE(160004)); } t247182; });
Value H6_98496 = get(self, NM(447), SITE(160017)); Value land_98497 = ({ const Value t247184 = get(o_98495, NM(78), SITE(160018)); !t247184.none() ? t247184 : get(get(H6_98496, NM(179), SITE(160019)), NM(78), SITE(160020)); });
Box* n3_98498 = box(Value(0.0));
(void)({ const Value t247187 = ({ Obj* t247185 = object(3); copyInto(t247185, get(H6_98496, NM(179), SITE(160021))); t247185->put(NM(78), land_98497); t247185->put(NM(410), ({ const Value t247186 = get(o_98495, NM(4), SITE(160022)); !t247186.none() ? t247186 : get(get(H6_98496, NM(179), SITE(160023)), NM(410), SITE(160024)); })); Value{t247185}; }); set(self, NM(179), t247187, SITE(160025)); t247187; });
(void)({ const Value t247190 = ({ Obj* t247188 = object(1); copyInto(t247188, (truthy(get(o_98495, NM(53), SITE(160031))) ? Value(object()) : (equal(land_98497, get(get(H6_98496, NM(179), SITE(160029)), NM(78), SITE(160030))) ? get(H6_98496, NM(638), SITE(160026)) : ({ Value t247189 = get(H6_98496, NM(1379), SITE(160027)); element(t247189, get(element(G.LANDS_3187, land_98497), NM(49), SITE(160028))); })))); Value{t247188}; }); set(self, NM(638), t247190, SITE(160032)); t247190; });
if (truthy(get(o_98495, NM(53), SITE(160033)))) {
(void)({ Value t247192 = get(self, NM(638), SITE(160035)); ({ const Value t247191 = get(o_98495, NM(106), SITE(160034)); set(t247192, NM(106), t247191, SITE(160036)); t247191; }); });
} else {
(void)({ const Value t247194 = get(self, NM(638), SITE(160039)); Value t247193 = get(t247194, NM(106), SITE(160037)); if (t247193.none()) { t247193 = get(o_98495, NM(106), SITE(160040)); set(t247194, NM(106), t247193, SITE(160038)); } t247193; });
}
(void)({ const Value t247196 = (truthy(get(o_98495, NM(53), SITE(160046))) ? Value(5000.0) : (equal(land_98497, get(get(H6_98496, NM(179), SITE(160044)), NM(78), SITE(160045))) ? get(H6_98496, NM(1755), SITE(160041)) : ({ const Value t247195 = get(get(self, NM(638), SITE(160042)), NM(77), SITE(160043)); !t247195.none() ? t247195 : Value(1200.0); }))); set(self, NM(1755), t247196, SITE(160047)); t247196; });
(void)({ const Value t247198 = (equal(land_98497, get(get(H6_98496, NM(179), SITE(160051)), NM(78), SITE(160052))) ? get(H6_98496, NM(2573), SITE(160048)) : ({ const Value t247197 = get(get(self, NM(638), SITE(160049)), NM(2573), SITE(160050)); !t247197.none() ? t247197 : Value(0.0); })); set(self, NM(2573), t247198, SITE(160053)); t247198; });
(void)({ const Value t247199 = made(SHAPE(2410), {get(o_98495, NM(263), SITE(160054)), Value(function(w17376, "rnd", 0, {o_98495, Value(reinterpret_cast<uint64_t>(n3_98498), 0)}, 2))}); set(self, NM(910), t247199, SITE(160055)); t247199; });
(void)({ const Value t247200 = null; set(self, NM(119), t247200, SITE(160056)); t247200; });
(void)({ const Value t247201 = self; invoke(t247201, NM(371), SITE(160057), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98495, NM(182), SITE(160058)), null)) {
(void)({ const Value t247202 = get(o_98495, NM(182), SITE(160059)); set(self, NM(102), t247202, SITE(160060)); t247202; });
}
return undefined;
}
// on13 150752
bool f17528(Value i_99054, Value p_99046) { Globals& G = *now_; 
return (({ Value t249186 = ({ const Value t249185 = ({ Value t249183; t249183 = ({ const Value t249184 = element(get(p_99046, NM(2453), SITE(162296)), i_99054); if (t249184.none()) goto L249182; get(t249184, NM(495), SITE(162297)); }); L249182: t249183; }); truthy(t249185) ? t249185 : Value(0.0); }); less(t249186, Value(G.ON_4559), 1); }) || !!truthy(({ Value t249188; t249188 = ({ const Value t249189 = element(get(p_99046, NM(2453), SITE(162298)), i_99054); if (t249189.none()) goto L249187; get(t249189, NM(3818), SITE(162299)); }); L249187: t249188; })));
}
// function 151051
Value w17550(const Call& c) { (void)c;     Value n3_99115 = c[0]; Value x_99116 = c[1]; 
return add(n3_99115, get(x_99116, NM(477), SITE(162442)));
}
// then 151880
Value w17657(const Call& c) { (void)c;     Value x_99215 = c[0]; Value k_99216 = c[1]; 
return (equal(k_99216, TX(2453)) ? listed({listed({TX(2), TX(14788)})}) : (equal(k_99216, TX(2451)) ? listed({listed({TX(2), TX(14789)})}) : (equal(k_99216, TX(3166)) ? listed({listed({TX(2), TX(14790)})}) : listed({listed({TX(2), TX(14791)})}))));
}
// ask 151982
Value w17695(const Call& c) { (void)c;      
return listed({TX(14871), listed({listed({TX(14872), TX(14873), TX(14874)}), listed({TX(3231), TX(14875), TX(14605)})})});
}
// lines 152229
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value x_99312 = c[0]; 
return ({ Arr* t249507 = array(7); t249507->push(listed({TX(15135), TX(15136), TX(14452)})); spread(t249507, (truthy(get(get(x_99312, NM(181), SITE(162664)), NM(74), SITE(162665))) ? listed({listed({TX(15135), TX(15137), TX(14452)})}) : listed({listed({TX(2), TX(15138)}), listed({TX(15135), TX(15139), TX(15140)})}))); t249507->push(listed({TX(1392), TX(15141)})); t249507->push(listed({TX(2), TX(15142)})); t249507->push(listed({TX(1392), TX(13737)})); t249507->push(listed({TX(2), TX(15143)})); spread(t249507, (truthy(({ const Value t249509[] = {x_99312}; call(G.moved_4581, undefined, t249509, uint32_t(1)); })) ? ({ Arr* t249508 = array(6); t249508->push(listed({TX(15135), TX(15144), TX(15145)})); t249508->push(listed({TX(2), TX(15146)})); spread(t249508, (equal(get(get(get(x_99312, NM(77), SITE(162666)), NM(1984), SITE(162667)), NM(75), SITE(162668)), TX(2964)) ? listed({listed({TX(15135), TX(15147), TX(15148)}), listed({TX(2451), TX(15149), TX(15148)}), listed({TX(2), TX(15150)})}) : listed({listed({TX(15135), TX(15151), TX(14663)})}))); t249508->push(listed({TX(3166), TX(15152), TX(15153)})); t249508->push(listed({TX(2451), TX(15154), TX(15153)})); t249508->push(listed({TX(2), TX(15155)})); Value{t249508}; }) : listed({listed({TX(15135), TX(15156), TX(15157)}), listed({TX(2), TX(15158)}), listed({TX(15135), TX(15159), TX(14512)}), listed({TX(2), TX(15160), TX(15161)}), listed({TX(3166), TX(15162), TX(2974)}), listed({TX(2), TX(15163), TX(15164)}), listed({TX(3166), TX(15165), TX(2974)}), listed({TX(2451), TX(15166), TX(2057)})}))); Value{t249507}; });
}
// then 152278
Value w17768(const Call& c) { (void)c;     Value x_99329 = c[0]; Value k_99330 = c[1]; 
return ({ Arr* t249524 = array(4); spread(t249524, (equal(k_99330, TX(14374)) ? listed({listed({TX(2452), TX(15219), TX(14395)})}) : listed({listed({TX(2452), TX(15220), TX(14395)})}))); t249524->push(listed({TX(1392), TX(15188)})); t249524->push(listed({TX(14364), TX(15221), TX(15222)})); t249524->push(listed({TX(2), TX(15223), TX(15111)})); Value{t249524}; });
}
// out7 152425
Value w17820(const Call& c) { (void)c;     Value x_99371 = c[0]; Value id_99372 = c[1]; 
return Value(({ Value t249547 = ({ const Value t249546 = ({ Value t249544; t249544 = ({ const Value t249545 = element(get(get(x_99371, NM(77), SITE(162801)), NM(1951), SITE(162802)), id_99372); if (t249545.none()) goto L249543; get(t249545, NM(924), SITE(162803)); }); L249543: t249544; }); truthy(t249546) ? t249546 : Value(0.0); }); less(t249547, get(x_99371, NM(1342), SITE(162804)), 1); }));
}
// the 152774
Value w17859(const Call& c) { Globals& G = *now_; (void)c;     Value i_99443 = c[0]; Value lent2_99444 = c[1]; 
return ({ const Value t249624 = ({ const bool t249622 = !truthy(lent2_99444); !t249622 ? Value(t249622) : ({ const Value t249621[] = {i_99443}; call(G.given_4622, undefined, t249621, uint32_t(1)); }); }); truthy(t249624) ? t249624 : add(TX(3320), ({ const Value t249623[] = {i_99443}; call(G.carName_4621, undefined, t249623, uint32_t(1)); })); });
}
// text 153603
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99740 = c[0]; 
Value c2_99741 = ({ const Value t250172 = get(s2_99740, NM(1391), SITE(163235)); ({ const Value t250173[] = {Value(function(w18041, "", 1, {s2_99740}, 2))}; invoke(t250172, NM(355), SITE(163236), t250173, uint32_t(1)); }); });
return glue({TX(15399), ({ const Value t250174[] = {get(c2_99741, NM(110), SITE(163237))}; call(G.ours2_4624, undefined, t250174, uint32_t(1)); }), TX(15400), ({ const Value t250175[] = {({ const Value t250176[] = {Value(f4985(c2_99741))}; call(G.round52_4605, undefined, t250176, uint32_t(1)); })}; call(G.money_4604, undefined, t250175, uint32_t(1)); }), TX(15401)});
}
// ok 153623
Value w18095(const Call& c) { (void)c;      
return Value(true);
}
// function 154222
Value w18169(const Call& c) { (void)c;     Value l_99990 = c[0]; 
return get(l_99990, NM(2052), SITE(164028));
}
// trial 154443
Value w18185(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100036 = c[0]; 
Value e_100037 = get(s2_100036, NM(2035), SITE(164111));
(void)({ const Value t251349[] = {({ const Value t251351 = ({ const Value t251350 = e_100037; !truthy(t251350) ? t251350 : Value(equal(get(e_100037, NM(1756), SITE(164112)), TX(3316))); }); !truthy(t251351) ? t251351 : Value(less(get(e_100037, NM(2091), SITE(164113)), Value(0.0), 1)); }), TX(15628)}; call(G.need2_4791, undefined, t251349, uint32_t(2)); });
(void)({ const Value t251352 = TX(3338); set(e_100037, NM(1019), t251352, SITE(164114)); t251352; });
(void)({ const Value t251353 = TX(512); set(e_100037, NM(1756), t251353, SITE(164115)); t251353; });
return undefined;
}
// next 154502
Value w18191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100056 = c[0]; 
Value e_100057 = get(s2_100056, NM(2035), SITE(164185));
(void)({ const Value t251423[] = {Value(equal(({ Value t251425; t251425 = ({ const Value t251426 = e_100057; if (t251426.none()) goto L251424; get(t251426, NM(1756), SITE(164186)); }); L251424: t251425; }), TX(3333))), TX(15475)}; call(G.need2_4791, undefined, t251423, uint32_t(2)); });
(void)f5103(s2_100056);
return undefined;
}
// fits 154532
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value i_100068 = c[0]; 
return Value(equal(get(element(G.CARS4_4615, i_100068), NM(56), SITE(164205)), TX(2525)));
}
// pass 156030
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100580 = c[0]; Value res_100581 = c[1]; 
(void)({ const bool t253321 = true; set(r_100580, NM(2340), Value(t253321), SITE(166138)); t253321; });
(void)({ const Value t253324 = ({ const Value t253322 = r_100580; ({ const Value t253323[] = {res_100581}; invoke(t253322, NM(860), SITE(166139), t253323, uint32_t(1)); }); }); set(r_100580, NM(1218), t253324, SITE(166140)); t253324; });
return undefined;
}
// function 156535
Value w18506(const Call& c) { (void)c;   Box* s2_100705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_100705->v = Value(Jmod((num(s2_100705->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157309
Value w18581(const Call& c) { (void)c;     Value c2_100929 = c[0]; 
return ({ const Value t254280 = get(c2_100929, NM(1493), SITE(167229)); ({ const Value t254281[] = {get(c2_100929, NM(7), SITE(167230))}; invoke(t254280, NM(1999), SITE(167231), t254281, uint32_t(1)); }); });
}
// on3 157532
Value w18658(const Call& c) { (void)c;     Value t_101021 = c[0]; Value a2_101022 = c[1]; Value b_101023 = c[2]; 
return Value((less(t_101021, a2_101022, 3) && less(t_101021, b_101023, 0)));
}
// function 158302
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101233 = c[0]; 
return ({ const Value t255053[] = {p2_101233, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255053, uint32_t(2)); });
}
// at 158577
Value w18773(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101369 = c.fn->held_()[0]; const Value t0_101371 = c.fn->held_()[1]; const Value x_101370 = c.fn->held_()[2];  Value t_101372 = c[0]; 
return made(SHAPE(2580), {({ const Value t255302 = w_101369; ({ const Value t255303[] = {t_101372}; invoke(t255302, NM(53), SITE(168006), t255303, uint32_t(1)); }); }), made(SHAPE(2581), {Value(less(t_101372, t0_101371, 0)), ({ const Value t255304[] = {t_101372, t0_101371, add(t0_101371, Value(2.4))}; call(G.on4_4952, undefined, t255304, uint32_t(3)); })}), (truthy(({ const Value t255305[] = {t_101372, t0_101371, add(t0_101371, Value(2.4))}; call(G.on4_4952, undefined, t255305, uint32_t(3)); })) ? listed({Value(function(w18774, "", 1, {x_101370, t_101372}, 2))}) : Value(array()))});
}
// act 158725
Value w18834(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6872;
}
// answer 158726
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5075;
}
// idle 158732
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6870;
}
// function 160242
Value w19043(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160660
Value w19098(const Call& c) { (void)c;     Value p2_102074 = c[0]; 
(void)({ const Value t257419 = p2_102074; ({ const Value t257420[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t257419, NM(314), SITE(169495), t257420, uint32_t(5)); }); });
(void)({ const Value t257421 = p2_102074; ({ const Value t257422[] = {Value(0.0), Value(0.0), Value(0.15), TX(4100), Value(0.0)}; invoke(t257421, NM(112), SITE(169496), t257422, uint32_t(5)); }); });
return undefined;
}
// function 160669
Value w19100(const Call& c) { (void)c;     Value p3_102079 = c[0]; 
(void)({ const Value t257436 = p3_102079; ({ const Value t257437[] = {TX(16631), TX(4239)}; invoke(t257436, NM(217), SITE(169502), t257437, uint32_t(2)); }); });
(void)({ const Value t257438 = p3_102079; ({ const Value t257439[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16632), Value(0.0)}; invoke(t257438, NM(216), SITE(169503), t257439, uint32_t(6)); }); });
(void)({ const Value t257440 = p3_102079; ({ const Value t257441[] = {TX(16633), TX(4239)}; invoke(t257440, NM(217), SITE(169504), t257441, uint32_t(2)); }); });
(void)({ const Value t257442 = p3_102079; ({ const Value t257443[] = {Value(0.5), Value(0.53), Value(0.012), TX(1710), Value(0.0)}; invoke(t257442, NM(112), SITE(169505), t257443, uint32_t(5)); }); });
return undefined;
}
// play 160797
Value w19143(const Call& c) { (void)c;   const Value d_102187 = c.fn->held_()[0];  Value c2_102188 = c[0]; 
return f5722(c2_102188, d_102187);
}
// function 160886
Value w19149(const Call& c) { (void)c;   const Value G16_102192 = c.fn->held_()[0]; const Value j_102195 = c.fn->held_()[1];  Value p2_102199 = c[0]; 
return ({ const Value t257711 = p2_102199; ({ const Value t257712[] = {Value((num(get(G16_102192, NM(532), SITE(169654))) - 0.74)), add(Value((0.5 - num(get(get(G16_102192, NM(533), SITE(169655)), NM(126), SITE(169656))))), j_102195), Value(function(w19150, "", 1, {}, 2))}; invoke(t257711, NM(431), SITE(169657), t257712, uint32_t(3)); }); });
}
// set 162763
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258772 = c[0]; if (t258772.undef()) t258772 = Value(object()); const Value t258773 = t258772; needObject(t258773); Value level2_102719 = get(t258773, NM(422), SITE(170462)); Value volume_102720 = get(t258773, NM(2329), SITE(170463)); 
if (!looseEqual(level2_102719, null)) {
(void)({ const Value t258775 = ({ const Value t258774[] = {Value(num(level2_102719)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258774, uint32_t(3)); }); set(self, NM(422), t258775, SITE(170464)); t258775; });
}
if (!looseEqual(volume_102720, null)) {
(void)({ const Value t258777 = ({ const Value t258776[] = {Value(num(volume_102720)), Value(0.0), Value(1.6)}; call(G.lim7_5186, undefined, t258776, uint32_t(3)); }); set(self, NM(2329), t258777, SITE(170465)); t258777; });
}
if (truthy(get(self, NM(924), SITE(170466)))) {
{ try {
(void)({ const Value t258779 = get(get(self, NM(924), SITE(170467)), NM(627), SITE(170468)); ({ const Value t258780[] = {({ const Value t258781 = self; invoke(t258781, NM(627), SITE(170469), nullptr, uint32_t(0)); }), get(get(self, NM(1992), SITE(170470)), NM(3625), SITE(170471)), Value(0.05)}; invoke(t258779, NM(3627), SITE(170472), t258780, uint32_t(3)); }); });
}
 catch (Thrown& t258778) { (void)t258778; 
} }
}
if (!truthy(({ const Value t258782 = self; invoke(t258782, NM(627), SITE(170473), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258783 = self; invoke(t258783, NM(944), SITE(170474), nullptr, uint32_t(0)); });
}
return undefined;
}
// into 164087
Value w19545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_103294 = c[0]; 
(void)({ const Value t260901 = room8_103294; set(get(get(self, NM(360), SITE(172548)), NM(2625), SITE(172549)), NM(419), t260901, SITE(172550)); t260901; });
(void)({ const Value t260902 = get(self, NM(360), SITE(172551)); invoke(t260902, NM(31), SITE(172552), nullptr, uint32_t(0)); });
(void)({ Value t260904; t260904 = ({ const Value t260908 = ({ const Value t260905 = get(get(self, NM(82), SITE(172553)), NM(3996), SITE(172554)); if (t260905.none()) goto L260903; const Value t260906 = get(t260905, NM(2372), SITE(172555)); if (t260906.none()) goto L260903; ({ const Value t260907[] = {TX(16770)}; call(t260906, t260905, t260907, uint32_t(1)); }); }); ({ const Value t260909[] = {Value(function(w19546, "", 1, {room8_103294}, 2))}; invoke(t260908, NM(21), SITE(172556), t260909, uint32_t(1)); }); }); L260903: t260904; });
return undefined;
}
// leads 164421
Value w19611(const Call& c) { (void)c;     Value who4_103469 = c[0]; Value G16_103470 = c[1]; Value t_103471 = c[2]; Value dx_103472 = c[3]; 
return made(SHAPE(2687), {who4_103469, add(Value((num(get(get(G16_103470, NM(359), SITE(172900)), NM(7), SITE(172901))) - 0.25)), dx_103472), Value(1.0), TX(61), t_103471, Value(1.0), Value(1.0), Value((num(dx_103472) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103470, NM(56), SITE(172902)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103470, NM(56), SITE(172903)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103470, NM(56), SITE(172904)), TX(1226)) ? 0.12 : 0.6))})});
}
// function 164497
Value w19619(const Call& c) { (void)c;   const Value d_103483 = c.fn->held_()[0];  Value c2_103484 = c[0]; 
return f5896(c2_103484, d_103483);
}
// on11 164521
Value w19626(const Call& c) { (void)c;     Value t_103495 = c[0]; Value a2_103496 = c[1]; Value b_103497 = c[2]; 
return Value((less(t_103495, a2_103496, 3) && less(t_103495, b_103497, 0)));
}
// f3 164685
Value f19639(double a2_103538, double b_103539, double l_103540, double w_103541, Value p2_103535) { 
return ({ const Value t261428 = p2_103535; ({ const Value t261429[] = {Value(a2_103538), Value(b_103539), Value(function(w19640, "", 1, {Value(w_103541), Value(l_103540)}, 2))}; invoke(t261428, NM(431), SITE(172988), t261429, uint32_t(3)); }); });
}
// car 164866
Value w19673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103614 = c[0]; 
return ({ const Value t261664 = ({ const Value t261658 = get(get(self, NM(3526), SITE(173186)), NM(1391), SITE(173187)); ({ const Value t261659[] = {Value(function(w19674, "", 1, {q2_103614}, 2))}; invoke(t261658, NM(355), SITE(173188), t261659, uint32_t(1)); }); }); truthy(t261664) ? t261664 : ({ Value t261661; t261661 = ({ const Value t261662 = get(get(self, NM(3526), SITE(173189)), NM(3995), SITE(173190)); if (t261662.none()) goto L261660; ({ const Value t261663[] = {Value(function(w19675, "", 1, {q2_103614}, 2))}; invoke(t261662, NM(355), SITE(173191), t261663, uint32_t(1)); }); }); L261660: t261661; }); });
}
// cam 165530
Value w19768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104023 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_104023, NM(450), SITE(173737))) ? 0.0 : ({ double t262630 = (1.1 * num(({ const Value t262628[] = {get(c2_104023, NM(122), SITE(173735)), Value(3.4), Value(G.STOP2_5328)}; call(G.st_5288, undefined, t262628, uint32_t(3)); }))); (t262630 * (1.0 - num(({ const Value t262629[] = {get(c2_104023, NM(122), SITE(173736)), Value((G.GO4_5330 + 0.4)), Value((G.OFF2_5331 - 0.4))}; call(G.st_5288, undefined, t262629, uint32_t(3)); })))); }))), Value(1.0)});
}
// text 166836
Value w19931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104705 = c[0]; Value s2_104706 = c[1]; Value a2_104707 = c[2]; Value b_104708 = c[3]; Value size2_104709 = c[4]; Value w_104710 = c[5]; Value col_104711 = c[6]; Value t264451 = c[7]; if (t264451.undef()) t264451 = Value(600.0); Value bold_104712 = t264451; 
Value x_104713 = get(p_104705, NM(7), SITE(175257));
(void)({ const Value t264452 = glue({bold_104712, TX(6972)}); set(x_104713, NM(24), t264452, SITE(175258)); t264452; });
double wide4_104714 = ((num(get(({ const Value t264453 = x_104713; ({ const Value t264454[] = {s2_104706}; invoke(t264453, NM(26), SITE(175259), t264454, uint32_t(1)); }); }), NM(27), SITE(175260))) / 20.0) * num(size2_104709));
(void)({ const Value t264455 = p_104705; ({ const Value t264456[] = {s2_104706, a2_104707, b_104708, (less(Value(wide4_104714), w_104710, 1) ? Value(((num(size2_104709) * num(w_104710)) / wide4_104714)) : size2_104709), col_104711, TX(11), bold_104712}; invoke(t264455, NM(122), SITE(175261), t264456, uint32_t(7)); }); });
return undefined;
}
// function 168852
Value w20242(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105750 = c[0]; 
Value a2_105751 = ({ const Value t267223 = self; invoke(t267223, NM(999), SITE(176703), nullptr, uint32_t(0)); });
if (truthy(a2_105751)) {
(void)({ const Value t267224 = self; ({ const Value t267225[] = {p2_105750, a2_105751}; invoke(t267224, NM(198), SITE(176704), t267225, uint32_t(2)); }); });
}
return undefined;
}
// back 170215
Value w20441(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106332 = c.fn->held_()[0];  Value p_106333 = c[0]; Value w_106334 = c[1]; Value h4_106335 = c[2]; 
(void)({ const Value t268809[] = {p_106333, w_106334, h4_106335, made(SHAPE(2818), {listed({TX(17810), TX(17811)}), listed({TX(17812), TX(17813)}), TX(17814), TX(17815), TX(17816)})}; call(G.strip3_5505, undefined, t268809, uint32_t(4)); });
(void)({ const Value t268810[] = {p_106333, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t268810, uint32_t(5)); });
for (Walk t268811(listed({Value(4.4), Value(6.6)})); t268811.next();) { Value a2_106336 = t268811.now();
(void)({ const Value t268812[] = {p_106333, a2_106336, Value(0.4), Value(2.5)}; call(G.lamppost_5486, undefined, t268812, uint32_t(4)); });
}
if (equal(e_106332, TX(2965))) {
{
(void)({ const Value t268813 = p_106333; ({ const Value t268814[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268813, NM(126), SITE(177414), t268814, uint32_t(5)); }); });
(void)({ const Value t268815 = p_106333; ({ const Value t268816[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7078)}; invoke(t268815, NM(126), SITE(177415), t268816, uint32_t(5)); }); });
(void)({ const Value t268817 = p_106333; ({ const Value t268818[] = {TX(17817), Value(7.1), Value(0.89), Value(0.07), TX(17304)}; invoke(t268817, NM(122), SITE(177416), t268818, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170441
Value w20468(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106409 = c.fn->held_()[0]; const Value k_106413 = c.fn->held_()[1]; const Value o_106411 = c.fn->held_()[2];  Value p2_106414 = c[0]; 
(void)({ Arr* t269050 = array(4); t269050->push(p2_106414); t269050->push(Value((num(w_106409) / num(k_106413)))); t269050->push(Value(0.12)); spread(t269050, ({ const Value t269051 = get(o_106411, NM(2302), SITE(177528)); truthy(t269051) ? t269051 : Value(array()); })); const Value t269050r = call(G.hills4_5477, undefined, t269050->a, uint32_t(t269050->n)); keep(t269050); t269050r; });
(void)({ const Value t269052[] = {p2_106414, Value((num(w_106409) / num(k_106413))), Value(0.08), get(o_106411, NM(219), SITE(177529))}; call(G.trees2_5478, undefined, t269052, uint32_t(4)); });
return undefined;
}
// function 170606
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106550 = c[0]; 
(void)({ const Value t269325 = p2_106550; ({ const Value t269326[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17899), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t269325, NM(126), SITE(177655), t269326, uint32_t(8)); }); });
(void)({ const Value t269327 = p2_106550; ({ const Value t269328[] = {TX(17900), Value(0.0), Value(0.092), Value(0.02), TX(3823)}; invoke(t269327, NM(122), SITE(177656), t269328, uint32_t(5)); }); });
(void)({ const Value t269329 = p2_106550; ({ const Value t269330[] = {TX(4154), Value(0.0), Value(0.068), Value(0.014), TX(17179)}; invoke(t269329, NM(122), SITE(177657), t269330, uint32_t(5)); }); });
(void)({ const Value t269331 = p2_106550; ({ const Value t269332[] = {TX(17705), Value(0.0), Value(0.015), Value(0.056), TX(5342)}; invoke(t269331, NM(122), SITE(177658), t269332, uint32_t(5)); }); });
(void)({ const Value t269333 = p2_106550; ({ const Value t269334[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269333, NM(183), SITE(177659), t269334, uint32_t(3)); }); });
(void)({ const Value t269335 = p2_106550; ({ const Value t269336[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269335, NM(183), SITE(177660), t269336, uint32_t(3)); }); });
(void)({ const Value t269337 = p2_106550; ({ const Value t269338[] = {TX(17901), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269337, NM(122), SITE(177661), t269338, uint32_t(7)); }); });
(void)({ const Value t269339 = p2_106550; ({ const Value t269340[] = {TX(17901), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269339, NM(122), SITE(177662), t269340, uint32_t(7)); }); });
(void)({ const Value t269341[] = {p2_106550, TX(17902), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17641), Value(0.05)}; call(G.hand5_5512, undefined, t269341, uint32_t(7)); });
(void)({ const Value t269342[] = {p2_106550, TX(17660), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17179)}; call(G.hand5_5512, undefined, t269342, uint32_t(6)); });
return undefined;
}
// function 170983
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p_106811 = c[0]; Value w_106812 = c[1]; Value h4_106813 = c[2]; Value q3_106814 = c[3]; 
(void)({ const Value t269966[] = {p_106811, w_106812, h4_106813, TX(17996)}; call(G.boards10_5523, undefined, t269966, uint32_t(4)); });
(void)({ const Value t269967 = p_106811; ({ const Value t269968[] = {Value(0.42), Value((num(h4_106813) / 2.0)), Value(function(w20594, "", 1, {q3_106814}, 2)), Value((-0.05))}; invoke(t269967, NM(431), SITE(177957), t269968, uint32_t(4)); }); });
return undefined;
}
// does 171338
Value w20662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_107019 = c[0]; 
for (Walk t270493(({ const Value t270494 = s2_107019; ({ const Value t270495[] = {TX(197)}; invoke(t270494, NM(20), SITE(178241), t270495, uint32_t(1)); }); })); t270493.next();) { Value q2_107020 = t270493.now();
{
const Value t270498 = listOf(({ const Value t270496 = q2_107020; ({ const Value t270497[] = {TX(115)}; invoke(t270496, NM(20), SITE(178242), t270497, uint32_t(1)); }); })); Value who4_107021 = element(t270498, 0.0); Value what_107022 = element(t270498, 1.0);
(void)({ const Value t270499 = what_107022; put(get(self, NM(4019), SITE(178243)), who4_107021, t270499); t270499; });
(void)({ const Value t270501 = get(self, NM(457), SITE(178244)); const Value t270502 = who4_107021; Value t270500 = element(t270501, t270502); if (t270500.none()) { t270500 = get(self, NM(122), SITE(178245)); put(t270501, t270502, t270500); } t270500; });
if (({ Value t270504 = ({ const Value t270503[] = {who4_107021}; call(G.LOOK7_5475, undefined, t270503, uint32_t(1)); }); !equal(t270504, get(G.LOOKS4_5175, NM(910), SITE(178246))); })) {
(void)({ Value t270506; t270506 = ({ const Value t270507 = get(self, NM(1035), SITE(178247)); if (t270507.none()) goto L270505; ({ const Value t270508[] = {who4_107021}; invoke(t270507, NM(232), SITE(178248), t270508, uint32_t(1)); }); }); L270505: t270506; });
}
}
}
return undefined;
}
// me 171771
Value w20729(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107165 = ({ const Value t271094 = get(f5177(get(self, NM(77), SITE(178860))), NM(930), SITE(178861)); truthy(t271094) ? t271094 : element(get(get(self, NM(77), SITE(178862)), NM(1391), SITE(178863)), 0.0); });
return (truthy(c2_107165) ? made(SHAPE(1043), {get(c2_107165, NM(110), SITE(178864)), ({ const Value t271095[] = {c2_107165}; call(G.coatOf_4694, undefined, t271095, uint32_t(1)); })}) : null);
}
// draw 172065
Value w20769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107228 = c[0]; 
Value y_107229 = (truthy(stay_107228) ? ({ Value t271494; t271494 = ({ const Value t271497 = ({ const Value t271495 = get(self, NM(324), SITE(179306)); ({ const Value t271496[] = {TX(18132)}; invoke(t271495, NM(2369), SITE(179307), t271496, uint32_t(1)); }); }); if (t271497.none()) goto L271493; get(t271497, NM(2370), SITE(179308)); }); L271493: t271494; }) : Value(0.0));
(void)({ const Value t271498 = Value(array()); set(self, NM(74), t271498, SITE(179309)); t271498; });
Value s2_107230 = get(self, NM(77), SITE(179310));
Value p_107231 = undefined;
if (!truthy(s2_107230)) {
{
(void)({ const Value t271499 = null; set(self, NM(1516), t271499, SITE(179311)); t271499; });
(void)({ const Value t271500 = get(self, NM(360), SITE(179312)); invoke(t271500, NM(933), SITE(179313), nullptr, uint32_t(0)); });
(void)({ const Value t271501 = get(get(self, NM(324), SITE(179314)), NM(18), SITE(179315)); ({ const Value t271502[] = {TX(1136)}; invoke(t271501, NM(2375), SITE(179316), t271502, uint32_t(1)); }); });
(void)({ const Value t271503 = get(get(self, NM(324), SITE(179317)), NM(18), SITE(179318)); ({ const Value t271504[] = {TX(18133)}; invoke(t271503, NM(232), SITE(179319), t271504, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4027), SITE(179320)), NM(82), SITE(179321)), NM(1856), SITE(179322)))) {
(void)({ const Value t271505 = get(self, NM(324), SITE(179323)); ({ const Value t271506[] = {get(get(self, NM(4027), SITE(179324)), NM(82), SITE(179325))}; invoke(t271505, NM(4037), SITE(179326), t271506, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179327)), NM(101), SITE(179328)))) {
(void)({ const Value t271507 = get(self, NM(324), SITE(179329)); ({ const Value t271508[] = {get(get(self, NM(509), SITE(179330)), NM(82), SITE(179331))}; invoke(t271507, NM(2346), SITE(179332), t271508, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271509 = get(get(self, NM(324), SITE(179333)), NM(18), SITE(179334)); ({ const Value t271510[] = {TX(18133)}; invoke(t271509, NM(2375), SITE(179335), t271510, uint32_t(1)); }); });
{
Value v_107233 = ({ const Value t271512 = ({ Arr* t271511 = array(2); t271511->push(s2_107230); spread(t271511, get(self, NM(53), SITE(179336))); const Value t271511r = call(G.view9_6831, undefined, t271511->a, uint32_t(t271511->n)); keep(t271511); t271511r; }); set(self, NM(167), t271512, SITE(179337)); t271512; });
if (!equal(get(v_107233, NM(1955), SITE(179338)), TX(3316))) {
(void)({ const Value t271513 = null; set(self, NM(2054), t271513, SITE(179339)); t271513; });
}
(void)(p_107231 = ({ const Value t271516 = ({ const Value t271515 = element(self, ({ Value t271514 = made(SHAPE(2873), {TX(3335), TX(3621), TX(3316), TX(512), TX(2748), TX(14225), TX(3620), TX(663)}); element(t271514, get(v_107233, NM(1955), SITE(179340))); })); truthy(t271515) ? t271515 : get(self, NM(107), SITE(179341)); }); ({ const Value t271517[] = {self, v_107233}; invoke(t271516, NM(226), SITE(179342), t271517, uint32_t(2)); }); }));
}
Value word3_107232 = (truthy(get(self, NM(1516), SITE(179344))) ? glue({TX(18134), ({ const Value t271518[] = {get(self, NM(1516), SITE(179343))}; call(G.h3_5544, undefined, t271518, uint32_t(1)); }), TX(2649)}) : TX(2));
(void)({ const Value t271519 = null; set(self, NM(1516), t271519, SITE(179345)); t271519; });
(void)({ Value t271527 = get(self, NM(324), SITE(179360)); ({ const Value t271526 = glue({TX(18135), (truthy(get(p_107231, NM(533), SITE(179346))) ? TX(2) : TX(3335)), TX(4798), (truthy(get(p_107231, NM(533), SITE(179350))) ? glue({TX(18136), ({ const Value t271520 = global(NM(2598), SITE(179347)); ({ const Value t271521[] = {get(p_107231, NM(533), SITE(179348))}; invoke(t271520, NM(2599), SITE(179349), t271521, uint32_t(1)); }); }), TX(18137)}) : TX(2)), TX(4777), (truthy(get(p_107231, NM(1338), SITE(179353))) ? glue({TX(18138), ({ const Value t271522[] = {get(p_107231, NM(1939), SITE(179351))}; call(G.h3_5544, undefined, t271522, uint32_t(1)); }), TX(18139)}) : ({ const Value t271523[] = {get(p_107231, NM(1939), SITE(179352))}; call(G.h3_5544, undefined, t271523, uint32_t(1)); })), (truthy(get(p_107231, NM(1517), SITE(179355))) ? glue({TX(18094), ({ const Value t271524[] = {get(p_107231, NM(1517), SITE(179354))}; call(G.h3_5544, undefined, t271524, uint32_t(1)); }), TX(18080)}) : TX(2)), TX(2647), (truthy(s2_107230) ? ({ const Value t271525 = self; invoke(t271525, NM(2019), SITE(179356), nullptr, uint32_t(0)); }) : TX(2)), TX(18140), word3_107232, get(p_107231, NM(6), SITE(179357)), TX(18141), (truthy(get(p_107231, NM(188), SITE(179359))) ? glue({TX(18142), get(p_107231, NM(188), SITE(179358)), TX(2694)}) : TX(2))}); set(t271527, NM(2351), t271526, SITE(179361)); t271526; }); });
{
Value t_107234 = ({ const Value t271528 = get(self, NM(324), SITE(179362)); ({ const Value t271529[] = {TX(18143)}; invoke(t271528, NM(2369), SITE(179363), t271529, uint32_t(1)); }); });
if (truthy(t_107234)) {
{
(void)({ const Value t271530 = t_107234; ({ const Value t271531[] = {get(get(self, NM(1742), SITE(179364)), NM(82), SITE(179365))}; invoke(t271530, NM(2462), SITE(179366), t271531, uint32_t(1)); }); });
(void)({ const Value t271532 = get(self, NM(1742), SITE(179367)); ({ const Value t271533[] = {Value(true)}; invoke(t271532, NM(2278), SITE(179368), t271533, uint32_t(1)); }); });
}
}
}
{
Value t_107235 = ({ const Value t271534 = get(self, NM(324), SITE(179369)); ({ const Value t271535[] = {TX(18144)}; invoke(t271534, NM(2369), SITE(179370), t271535, uint32_t(1)); }); });
if (truthy(t_107235)) {
(void)({ const Value t271536 = t_107235; ({ const Value t271537[] = {get(get(self, NM(75), SITE(179371)), NM(82), SITE(179372))}; invoke(t271536, NM(2462), SITE(179373), t271537, uint32_t(1)); }); });
}
}
{
Value t_107236 = ({ const Value t271538 = get(self, NM(324), SITE(179374)); ({ const Value t271539[] = {TX(18145)}; invoke(t271538, NM(2369), SITE(179375), t271539, uint32_t(1)); }); });
if (truthy(t_107236)) {
(void)({ const Value t271540 = t_107236; ({ const Value t271541[] = {get(get(self, NM(939), SITE(179376)), NM(82), SITE(179377))}; invoke(t271540, NM(2462), SITE(179378), t271541, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271542 = equal(element(get(self, NM(53), SITE(179379)), 0.0), TX(2892)); !t271542 ? Value(t271542) : get(s2_107230, NM(1984), SITE(179380)); }))) {
{
Value g_107237 = ({ const Value t271543 = G.tale_4872; ({ const Value t271544[] = {s2_107230}; invoke(t271543, NM(1988), SITE(179381), t271544, uint32_t(1)); }); });
if (truthy(g_107237)) {
(void)({ const Value t271545 = get(self, NM(2340), SITE(179382)); ({ const Value t271546[] = {made(SHAPE(498), {g_107237})}; invoke(t271545, NM(2212), SITE(179383), t271546, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2340), SITE(179384)), NM(101), SITE(179385)))) {
(void)({ const Value t271547 = get(self, NM(324), SITE(179386)); ({ const Value t271548[] = {get(get(self, NM(2340), SITE(179387)), NM(82), SITE(179388))}; invoke(t271547, NM(2346), SITE(179389), t271548, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179390)), NM(101), SITE(179391)))) {
(void)({ const Value t271549 = get(self, NM(324), SITE(179392)); ({ const Value t271550[] = {get(get(self, NM(509), SITE(179393)), NM(82), SITE(179394))}; invoke(t271549, NM(2346), SITE(179395), t271550, uint32_t(1)); }); });
}
if (truthy(get(p_107231, NM(360), SITE(179396)))) {
(void)({ const Value t271553 = ({ const Value t271551 = get(self, NM(324), SITE(179397)); ({ const Value t271552[] = {TX(18146)}; invoke(t271551, NM(2369), SITE(179398), t271552, uint32_t(1)); }); }); ({ const Value t271554[] = {get(get(self, NM(360), SITE(179399)), NM(82), SITE(179400))}; invoke(t271553, NM(1328), SITE(179401), t271554, uint32_t(1)); }); });
} else {
(void)({ const Value t271555 = get(self, NM(360), SITE(179402)); invoke(t271555, NM(933), SITE(179403), nullptr, uint32_t(0)); });
}
(void)({ const Value t271556 = get(get(self, NM(324), SITE(179404)), NM(18), SITE(179405)); ({ const Value t271557[] = {TX(1136), Value(!!truthy(get(p_107231, NM(360), SITE(179406))))}; invoke(t271556, NM(19), SITE(179407), t271557, uint32_t(2)); }); });
(void)({ Value t271562 = ({ const Value t271559 = get(self, NM(324), SITE(179408)); ({ const Value t271560[] = {TX(18132)}; invoke(t271559, NM(2369), SITE(179409), t271560, uint32_t(1)); }); }); ({ const Value t271561 = ({ const Value t271558 = y_107229; truthy(t271558) ? t271558 : Value(0.0); }); set(t271562, NM(2370), t271561, SITE(179410)); t271561; }); });
(void)({ const Value t271563 = self; invoke(t271563, NM(3973), SITE(179411), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179412)))) {
(void)({ const Value t271564 = self; invoke(t271564, NM(890), SITE(179413), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172145
Value w20781(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value w_107262 = c[0]; 
return ({ const Value t271659 = ({ const Value t271657 = element(element(get(({ Value t271656 = G.KITS_92; element(t271656, get(e_107247, NM(1095), SITE(179533))); }), NM(1896), SITE(179534)), w_107262), 0.0); ({ const Value t271658[] = {TX(2808)}; invoke(t271657, NM(20), SITE(179535), t271658, uint32_t(1)); }); }); ({ const Value t271660[] = {Value(function(w20782, "", 1, {e_107247}, 2))}; invoke(t271659, NM(304), SITE(179536), t271660, uint32_t(1)); }); });
}
// evening 172203
Value w20804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271788 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271788), SITE(179649)); t271788; });
Value u_107314 = ({ const Value t271789 = self; ({ const Value t271790[] = {TX(3014)}; invoke(t271789, NM(3617), SITE(179650), t271790, uint32_t(1)); }); }); Value l_107315 = get(({ const Value t271791 = self; ({ const Value t271792[] = {TX(3012)}; invoke(t271791, NM(3617), SITE(179651), t271792, uint32_t(1)); }); }), NM(1730), SITE(179652)); Value signed2_107316 = get(({ const Value t271793 = self; ({ const Value t271794[] = {TX(3013)}; invoke(t271793, NM(3617), SITE(179653), t271794, uint32_t(1)); }); }), NM(1730), SITE(179654)); Value own8_107318 = element(get(u_107314, NM(1391), SITE(179655)), 0.0); Value quick2_107319 = ({ Value t271796; t271796 = ({ const Value t271799 = ({ const Value t271797 = signed2_107316; ({ const Value t271798[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t271797, NM(355), SITE(179656), t271798, uint32_t(1)); }); }); if (t271799.none()) goto L271795; get(t271799, NM(930), SITE(179657)); }); L271795: t271796; }); Value all6_107320 = ({ const Value t271800 = get(get(self, NM(3526), SITE(179658)), NM(270), SITE(179659)); truthy(t271800) ? t271800 : get(get(self, NM(3526), SITE(179660)), NM(1391), SITE(179661)); });
(void)({ const Value t271801 = get(self, NM(4027), SITE(179662)); ({ const Value t271802[] = {made(SHAPE(2881), {G.STARTS_4680, ({ Obj* t271803 = object(2); copyInto(t271803, f20805(own8_107318)); t271803->put(NM(2282), f5114(u_107314, own8_107318)); Value{t271803}; }), ({ const Value t271804 = l_107315; ({ const Value t271805[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t271804, NM(16), SITE(179663), t271805, uint32_t(1)); }); }), (truthy(quick2_107319) ? f20805(quick2_107319) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), Value(function(w20808, "info", 1, {all6_107320}, 2))})}; invoke(t271801, NM(448), SITE(179664), t271802, uint32_t(1)); }); });
return undefined;
}
// function 172336
Value w20870(const Call& c) { (void)c;     Value l_107474 = c[0]; 
return Value(equal(get(l_107474, NM(1019), SITE(180178)), TX(3025)));
}
// function 172374
Value w20901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107530 = c[0]; 
return ({ const Value t272470 = self; ({ const Value t272471[] = {c2_107530}; invoke(t272470, NM(1380), SITE(180342), t272471, uint32_t(1)); }); });
}
// plain 172377
Value w20902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107531 = c[0]; 
Value s2_107532 = get(self, NM(77), SITE(180343)); Value out10_107533 = listed({({ const Value t272472 = self; invoke(t272472, NM(2073), SITE(180344), nullptr, uint32_t(0)); })}); Value main_107534 = ({ const Value t272475 = ({ const Value t272473 = get(v_107531, NM(1956), SITE(180345)); ({ const Value t272474[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t272473, NM(472), SITE(180346), t272474, uint32_t(1)); }); }); ({ const Value t272476[] = {Value(function(w20904, "", 1, {}, 2))}; invoke(t272475, NM(355), SITE(180347), t272476, uint32_t(1)); }); });
Value shop2_107535 = ({ const Value t272481 = ({ const Value t272477 = G.ShopView_5226; ({ const Value t272478[] = {v_107531}; invoke(t272477, NM(4046), SITE(180348), t272478, uint32_t(1)); }); }); !truthy(t272481) ? t272481 : ({ const Value t272479 = get(self, NM(360), SITE(180349)); ({ const Value t272480[] = {s2_107532, element(get(self, NM(53), SITE(180350)), 1.0), get(get(get(self, NM(360), SITE(180351)), NM(82), SITE(180352)), NM(1856), SITE(180353))}; invoke(t272479, NM(448), SITE(180354), t272480, uint32_t(3)); }); }); });
if (truthy(shop2_107535)) {
{
(void)({ const Value t272482 = out10_107533; ({ const Value t272483[] = {({ const Value t272484 = get(self, NM(360), SITE(180355)); invoke(t272484, NM(1586), SITE(180356), nullptr, uint32_t(0)); })}; invoke(t272482, NM(2), SITE(180357), t272483, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(360), SITE(180358)), NM(977), SITE(180359)))) {
(void)({ const Value t272485 = out10_107533; ({ const Value t272486[] = {({ const Value t272487 = self; ({ const Value t272488[] = {v_107531}; invoke(t272487, NM(120), SITE(180360), t272488, uint32_t(1)); }); })}; invoke(t272485, NM(2), SITE(180361), t272486, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_107531, NM(110), SITE(180362)), null)) {
(void)({ const Value t272489 = out10_107533; ({ const Value t272490[] = {glue({TX(18374), ({ const Value t272491[] = {v_107531}; call(G.pic_5537, undefined, t272491, uint32_t(1)); }), TX(2694)})}; invoke(t272489, NM(2), SITE(180363), t272490, uint32_t(1)); }); });
}
}
if (equal(get(v_107531, NM(1955), SITE(180364)), TX(3023))) {
(void)({ const Value t272492 = out10_107533; ({ const Value t272493[] = {({ const Value t272494 = self; ({ const Value t272495[] = {glue({TX(18375), get(s2_107532, NM(885), SITE(180365)), TX(197), ({ Value t272497; t272497 = ({ const Value t272498 = get(s2_107532, NM(1960), SITE(180366)); if (t272498.none()) goto L272496; get(t272498, NM(12), SITE(180367)); }); L272496: t272497; })}), Value(array())}; invoke(t272494, NM(870), SITE(180368), t272495, uint32_t(2)); }); })}; invoke(t272492, NM(2), SITE(180369), t272493, uint32_t(1)); }); });
}
if (truthy(({ const Value t272499 = get(v_107531, NM(37), SITE(180370)); !truthy(t272499) ? t272499 : Value(!equal(get(v_107531, NM(1955), SITE(180371)), TX(2787))); }))) {
(void)({ const Value t272500 = out10_107533; ({ const Value t272501[] = {glue({TX(18216), ({ const Value t272502[] = {get(v_107531, NM(37), SITE(180372))}; call(G.h3_5544, undefined, t272502, uint32_t(1)); }), TX(2649)})}; invoke(t272500, NM(2), SITE(180373), t272501, uint32_t(1)); }); });
}
if (truthy(({ const Value t272503 = get(v_107531, NM(1973), SITE(180374)); !truthy(t272503) ? t272503 : Value(equal(get(v_107531, NM(1955), SITE(180375)), TX(2787))); }))) {
(void)({ const Value t272504 = out10_107533; ({ const Value t272505[] = {({ const Value t272506 = self; ({ const Value t272507[] = {get(v_107531, NM(1973), SITE(180376))}; invoke(t272506, NM(1973), SITE(180377), t272507, uint32_t(1)); }); })}; invoke(t272504, NM(2), SITE(180378), t272505, uint32_t(1)); }); });
}
if (truthy(({ const Value t272511 = ({ Value t272509; t272509 = ({ const Value t272510 = get(v_107531, NM(1836), SITE(180379)); if (t272510.none()) goto L272508; lengthOf(t272510, SITE(180380)); }); L272508: t272509; }); !truthy(t272511) ? t272511 : Value(!truthy(get(v_107531, NM(3897), SITE(180381)))); }))) {
(void)({ const Value t272512 = out10_107533; ({ const Value t272513[] = {({ const Value t272514 = self; ({ const Value t272515[] = {({ const Value t272516 = get(v_107531, NM(1836), SITE(180382)); ({ const Value t272517[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t272516, NM(52), SITE(180383), t272517, uint32_t(1)); }); })}; invoke(t272514, NM(1836), SITE(180384), t272515, uint32_t(1)); }); })}; invoke(t272512, NM(2), SITE(180385), t272513, uint32_t(1)); }); });
}
if (truthy(({ const Value t272518 = get(v_107531, NM(1965), SITE(180386)); !truthy(t272518) ? t272518 : Value(!looseEqual(get(v_107531, NM(1966), SITE(180387)), null)); }))) {
(void)({ const Value t272519 = out10_107533; ({ const Value t272520[] = {(({ Value t272525 = get(self, NM(101), SITE(180393)); equal(t272525, get(v_107531, NM(1966), SITE(180394))); }) ? glue({TX(18376), ({ const Value t272521 = global(NM(2598), SITE(180388)); ({ const Value t272522[] = {get(self, NM(53), SITE(180389))}; invoke(t272521, NM(2599), SITE(180390), t272522, uint32_t(1)); }); }), TX(18377)}) : glue({TX(18378), get(v_107531, NM(1966), SITE(180391)), TX(18379), ({ const Value t272523[] = {({ const Value t272524 = get(v_107531, NM(1967), SITE(180392)); truthy(t272524) ? t272524 : TX(2); })}; call(G.h3_5544, undefined, t272523, uint32_t(1)); }), TX(18380)}))}; invoke(t272519, NM(2), SITE(180395), t272520, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_107531, NM(1966), SITE(180396)), null) && !equal(({ Value t272527; t272527 = ({ const Value t272528 = get(self, NM(3526), SITE(180397)); const Value t272529 = get(t272528, NM(2367), SITE(180398)); if (t272529.none()) goto L272526; call(t272529, t272528, nullptr, uint32_t(0)); }); L272526: t272527; }), Value(0.0)))) {
(void)({ const Value t272530 = out10_107533; ({ const Value t272531[] = {TX(18381)}; invoke(t272530, NM(2), SITE(180399), t272531, uint32_t(1)); }); });
}
(void)({ const Value t272532 = get(v_107531, NM(1956), SITE(180400)); ({ const Value t272533[] = {Value(function(w20906, "", 2, {out10_107533, main_107534, v_107531, self}, 2))}; invoke(t272532, NM(21), SITE(180401), t272533, uint32_t(1)); }); });
if (truthy(({ const bool t272534 = equal(get(v_107531, NM(1955), SITE(180402)), TX(2787)); !t272534 ? Value(t272534) : lengthOf(get(v_107531, NM(1903), SITE(180403)), SITE(180404)); }))) {
(void)({ const Value t272535 = out10_107533; ({ const Value t272536[] = {glue({TX(18382), ({ const Value t272537 = self; ({ const Value t272538[] = {get(v_107531, NM(1903), SITE(180405))}; invoke(t272537, NM(2584), SITE(180406), t272538, uint32_t(1)); }); })})}; invoke(t272535, NM(2), SITE(180407), t272536, uint32_t(1)); }); });
}
if (equal(get(v_107531, NM(1955), SITE(180408)), TX(3023))) {
(void)({ const Value t272539 = out10_107533; ({ const Value t272540[] = {glue({TX(18383), (equal(get(self, NM(301), SITE(180409)), TX(4928)) ? TX(14477) : TX(2)), TX(18384), (equal(get(self, NM(301), SITE(180410)), TX(4928)) ? TX(18168) : TX(18385)), TX(18386)})}; invoke(t272539, NM(2), SITE(180411), t272540, uint32_t(1)); }); });
}
return made(SHAPE(2889), {get(v_107531, NM(1939), SITE(180412)), get(v_107531, NM(1517), SITE(180413)), get(v_107531, NM(1338), SITE(180414)), ({ const Value t272541 = get(v_107531, NM(533), SITE(180415)); truthy(t272541) ? t272541 : listed({TX(2892)}); }), ({ const Value t272542 = out10_107533; ({ const Value t272543[] = {TX(2)}; invoke(t272542, NM(17), SITE(180416), t272543, uint32_t(1)); }); }), shop2_107535, (truthy(main_107534) ? ({ const Value t272544 = self; ({ const Value t272545[] = {main_107534, get(main_107534, NM(476), SITE(180417))}; invoke(t272544, NM(1962), SITE(180418), t272545, uint32_t(2)); }); }) : TX(2))});
}
// read5 172491
Value w20927(const Call& c) { (void)c;     Value f3_107581 = c[0]; 
return ({ const Value t272696 = ({ const Value t272694[] = {({ const Value t272695[] = {glue({TX(18398), f3_107581, TX(14133)}), TX(13394)}; construct(global(NM(3257), SITE(180543)), t272695, uint32_t(2)); })}; call(global(NM(1208), SITE(180542)), undefined, t272694, uint32_t(1)); }); ({ const Value t272697[] = {Value(function(w20928, "", 1, {}, 2))}; invoke(t272696, NM(1219), SITE(180544), t272697, uint32_t(1)); }); });
}
// function 173351
Value w21000(const Call& c) { (void)c;   Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_107679 = c.fn->held_()[1]; const Value n3_107693 = c.fn->held_()[2]; Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_107680 = c.fn->held_()[4]; const Value el2_107676 = c.fn->held_()[5]; const Value up6_107678 = c.fn->held_()[6];  Value e_107694 = c[0]; 
if (({ Value t273258 = get(e_107694, NM(2358), SITE(181067)); equal(t273258, id_107681->v); })) {
{
if (truthy(({ const Value t273261 = ({ const Value t273260 = ({ const Value t273259 = out10_107679; !truthy(t273259) ? t273259 : Value(equal(n3_107693, TX(4813))); }); !truthy(t273260) ? t273260 : Value(!truthy(gone2_107683->v)); }); !truthy(t273261) ? t273261 : call(can5_107680, undefined, nullptr, uint32_t(0)); }))) {
(void)f20996(true, gone2_107683, el2_107676, out10_107679);
}
(void)(id_107681->v = null);
(void)({ const Value t273262 = get(el2_107676, NM(18), SITE(181068)); ({ const Value t273263[] = {TX(2958)}; invoke(t273262, NM(2375), SITE(181069), t273263, uint32_t(1)); }); });
if (!truthy(gone2_107683->v)) {
(void)({ Value t273265; t273265 = ({ const Value t273266 = up6_107678; if (t273266.none()) goto L273264; call(t273266, undefined, nullptr, uint32_t(0)); }); L273264: t273265; });
}
}
}
return undefined;
}
// function 173876
Value w21083(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273676 = G.tour_5829; ({ const Value t273677[] = {TX(1763), Value(({ Value t273678 = add(get(get(G.tour_5829, NM(179), SITE(181489)), NM(78), SITE(181490)), Value(1.0)); Jmod(num(t273678), num(lengthOf(G.LANDS5_4525, SITE(181491)))); }))}; invoke(t273676, NM(448), SITE(181492), t273677, uint32_t(2)); }); });
(void)({ const Value t273679 = G.tour_5829; invoke(t273679, NM(371), SITE(181493), nullptr, uint32_t(0)); });
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
(void)({ const Value t273680[] = {({ Value t273683 = add(({ Value t273681 = G.LANDS5_4525; element(t273681, get(get(G.tour_5829, NM(179), SITE(181494)), NM(78), SITE(181495))); }), TX(2762)); add(t273683, ({ Value t273682 = G.LINES6_4526; element(t273682, get(get(G.tour_5829, NM(179), SITE(181496)), NM(78), SITE(181497))); })); }), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t273680, uint32_t(3)); });
if (equal(G.sheet9_5780, TX(2787))) {
(void)f6061(TX(2787), Value(true));
}
return undefined;
}
// function 174242
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value k_107844 = c[0]; 
return listed({k_107844, ({ const Value t274033 = ({ Value t274031; t274031 = ({ const Value t274032 = element(G.SAY2_3312, k_107844); if (t274032.none()) goto L274030; element(t274032, 0.0); }); L274030: t274031; }); truthy(t274033) ? t274033 : get(element(G.SITES_3322, k_107844), NM(64), SITE(181876)); })});
}
// function 174366
Value w21213(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107920 = c.fn->held_()[0];  Value k_107921 = c[0]; 
return Value(({ Value t274354 = element(get(G.S36_5584, NM(2327), SITE(182142)), k_107921); equal(t274354, element(l_107920, k_107921)); }));
}
// function 174424
Value w21234(const Call& c) { (void)c;   const Value code_107941 = c.fn->held_()[0];  Value c2_107945 = c[0]; 
return Value(!equal(c2_107945, code_107941));
}
// function 174984
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
// function 175007
Value w21349(const Call& c) { (void)c;      
return f6075();
}
// function 175783
Value w21383(const Call& c) { (void)c;     Value b_108071 = c[0]; 
(void)({ const bool t275093 = false; set(b_108071, NM(2389), Value(t275093), SITE(182856)); t275093; });
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w122, "mould.js:31 function"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)w442, "road.js:211 z"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)f661, "fauna.js:159 horn3"},
{(const void*)w765, "stationroom.js:15 function"},
{(const void*)w821, "roadstop.js:45 function"},
{(const void*)g897, "stationlocal.js:50 function"}, {(const void*)w897, "stationlocal.js:50 function"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)g1056, "stationlocal.js:142 function"}, {(const void*)w1056, "stationlocal.js:142 function"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)f1549, "bodylight.js:68 pic2"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)w2060, "roadview.js:433 function"},
{(const void*)f2193, "roadview.js:700 self2"}, {(const void*)w2193, "roadview.js:700 self2"},
{(const void*)f2201, "roadview.js:725 paved3"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)f2315, "roadview.js:630 inTown2"},
{(const void*)f2475, "nevadaland.js:63 r"},
{(const void*)w2510, "nevadaland.js:131 function"},
{(const void*)w2523, "nevadaland.js:162 function"},
{(const void*)w2566, "nevadacity.js:132 function"},
{(const void*)w2568, "nevadacity.js:133 function"},
{(const void*)f2609, "africalittles.js:6 graze"},
{(const void*)f2628, "africaview.js:87 name"},
{(const void*)w2632, "africaview.js:91 function"},
{(const void*)w2646, "africaview.js:110 function"},
{(const void*)f2657, "africaview.js:134 G16"},
{(const void*)w2694, "africamarket.js:68 function"},
{(const void*)f2719, "asiaview.js:108 karst"},
{(const void*)f2763, "asiaview.js:167 bad"},
{(const void*)w2865, "africaplaces.js:97 function"},
{(const void*)w2967, "floridaplaces.js:96 function"},
{(const void*)f2999, "moonlock.js:32 airLevel"},
{(const void*)f3444, "japantokyo.js:82 yc"},
{(const void*)w3457, "japantokyo.js:119 function"},
{(const void*)f3586, "japansights.js:54 belltower"},
{(const void*)f3675, "coarse.js:52 h4"},
{(const void*)w3744, "borewall.js:16 function"},
{(const void*)w3759, "borewall.js:47 function"},
{(const void*)w3955, "form3.js:89 function"},
{(const void*)f4015, "form3.js:126 wall4"}, {(const void*)w4015, "form3.js:126 wall4"},
{(const void*)f4146, "storypeople.js:36 Y"},
{(const void*)w4159, "meet.js:10 sky"},
{(const void*)f4174, "meet.js:41 o"},
{(const void*)f4245, "lines.js:20 lines"},
{(const void*)f4289, "wetland.js:9 wetland"},
{(const void*)w4319, "skin.js:13 rear"},
{(const void*)w4834, "builder.js:104 function"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)f4916, "builder.js:98 ev"},
{(const void*)f4932, "story.js:541 joining"},
{(const void*)f4959, "story.js:550 scene3"}, {(const void*)w4959, "story.js:550 scene3"},
{(const void*)f4969, "career.js:20 rnd4"},
{(const void*)w5193, "career.js:924 function"},
{(const void*)w5256, "shoprudy.js:32 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)w5300, "shopcar.js:50 function"},
{(const void*)w5388, "shopollie.js:70 function"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)w5664, "shopshed.js:238 at"},
{(const void*)f5670, "shopshed.js:249 corner3"}, {(const void*)w5670, "shopshed.js:249 corner3"},
{(const void*)w5682, "shopshed.js:259 view"},
{(const void*)w5697, "shopshed.js:269 view"},
{(const void*)f5754, "shoppaint.js:51 lamp7"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)w5787, "shopacts.js:48 function"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)w5796, "shopacts.js:56 function"},
{(const void*)w5827, "shopacts.js:103 at"},
{(const void*)f5866, "shoplife.js:71 visit2"},
{(const void*)w5875, "shopvoice.js:30 function"},
{(const void*)f5904, "shopdeal.js:87 dx"},
{(const void*)w6147, "draw.js:48 fit"},
{(const void*)w6148, "draw.js:55 chip"},
{(const void*)w6193, "draw.js:177 pastel"},
{(const void*)w6216, "draw.js:199 function"},
{(const void*)w6277, "dials2.js:37 live"},
{(const void*)w6297, "dials2.js:89 live"},
{(const void*)w6343, "dials2.js:220 function"},
{(const void*)w6374, "dials2.js:303 function"},
{(const void*)w6384, "dials2.js:328 function"},
{(const void*)w6524, "dials.js:143 poly"},
{(const void*)w6535, "dials.js:151 oilT"},
{(const void*)w6620, "dials.js:360 live"},
{(const void*)w6624, "dials.js:369 arc"},
{(const void*)w6631, "dials.js:381 X"},
{(const void*)w6633, "dials.js:381 cell"},
{(const void*)w6833, "clocks.js:220 function"},
{(const void*)w6837, "clocks.js:226 function"},
{(const void*)w6879, "clocks.js:316 needle"},
{(const void*)w6892, "report.js:10 clear"},
{(const void*)w6930, "report.js:47 function"},
{(const void*)f6955, "ready.js:36 r"},
{(const void*)w7033, "townfolk.js:12 busy"},
{(const void*)w7044, "trains.js:6 n"},
{(const void*)w7057, "sightnames.js:48 function"},
{(const void*)w7079, "mould.js:13 still2"},
{(const void*)w7132, "water.js:64 function"},
{(const void*)w7170, "germanyview.js:81 river"},
{(const void*)f7271, "germanydom.js:66 p"},
{(const void*)w7351, "alpsview.js:121 kid"},
{(const void*)w7383, "alpsview.js:151 market"},
{(const void*)w7434, "germanysights.js:81 bavfarm"},
{(const void*)w7475, "germanysights.js:151 house7"},
{(const void*)w7502, "germanyland.js:25 function"},
{(const void*)w7565, "germanyland.js:171 function"},
{(const void*)w7648, "germanylittles.js:96 function"},
{(const void*)w7739, "roadhorn.js:7 useHorns"},
{(const void*)w7741, "roadhorn.js:10 rush"},
{(const void*)w7798, "roadfast.js:55 function"},
{(const void*)w8009, "traffic.js:73 patience"},
{(const void*)w8126, "figure.js:96 hug"},
{(const void*)w8143, "figure.js:113 itch"},
{(const void*)w8157, "figure.js:128 over"},
{(const void*)w8163, "figure.js:134 offer"},
{(const void*)w8409, "roadstop.js:184 function"},
{(const void*)w8469, "stationrest.js:31 function"},
{(const void*)g8572, "stationplays.js:122 function"}, {(const void*)w8572, "stationplays.js:122 function"},
{(const void*)g8573, "stationplays.js:123 function"}, {(const void*)w8573, "stationplays.js:123 function"},
{(const void*)g8592, "stationlife.js:45 through"}, {(const void*)w8592, "stationlife.js:45 through"},
{(const void*)w8971, "carart.js:1320 panes2"},
{(const void*)w9074, "shopthings.js:1 mug"},
{(const void*)w9102, "roadage.js:50 keep"},
{(const void*)f9141, "roadage.js:90 near13"}, {(const void*)w9141, "roadage.js:90 near13"},
{(const void*)w9178, "roadage.js:142 function"},
{(const void*)w9268, "clouds.js:92 function"},
{(const void*)w9302, "weather.js:70 fits"},
{(const void*)w9307, "weather.js:80 function"},
{(const void*)w9317, "weather.js:120 eye"},
{(const void*)w9371, "wild.js:77 yard"},
{(const void*)w9460, "weatherview.js:96 flood"},
{(const void*)w9515, "shopthings.js:47 lying"},
{(const void*)w9524, "shopthings.js:59 jack"},
{(const void*)w9573, "shopthings.js:128 function"},
{(const void*)w9629, "shopwrecks.js:87 function"},
{(const void*)w9639, "shopwrecks.js:108 still"},
{(const void*)w9652, "outside.js:13 ready4"},
{(const void*)w9684, "roadpaint.js:14 baseOf"},
{(const void*)w9721, "light.js:186 constructor"},
{(const void*)w9794, "roadview.js:133 function"},
{(const void*)w9803, "roadview.js:156 airOf"},
{(const void*)w9860, "alpssights.js:91 function"},
{(const void*)w9866, "alpssights.js:102 marble"},
{(const void*)w9944, "alpsland.js:20 function"},
{(const void*)w9996, "alpsregions.js:40 species"},
{(const void*)w10093, "nevadaview.js:8 near5"},
{(const void*)w10170, "nevadaview.js:227 arch"},
{(const void*)w10238, "nevadaview.js:311 function"},
{(const void*)w10398, "nevadasights.js:23 shed"},
{(const void*)w10442, "nevadasights.js:79 localcasino"},
{(const void*)w10554, "nevadalittles.js:38 milepin"},
{(const void*)w10732, "nevadacity.js:114 function"},
{(const void*)w10953, "africaview.js:17 function"},
{(const void*)w10973, "africaview.js:33 function"},
{(const void*)f11005, "africaview.js:63 top2"},
{(const void*)w11034, "africaview.js:163 roof"},
{(const void*)w11163, "asiaview.js:34 stick3"},
{(const void*)w11194, "asiaview.js:184 foot4"},
{(const void*)w11218, "asiaview.js:237 ruins"},
{(const void*)w11262, "asiaview.js:319 bikes"},
{(const void*)w11305, "asiaview.js:421 shade"},
{(const void*)w11335, "asiaplaces.js:155 pearlfarm"},
{(const void*)w11396, "asiaplaces.js:218 function"},
{(const void*)w11484, "africaplaces.js:160 minaret"},
{(const void*)w11508, "africaplaces.js:184 function"},
{(const void*)w11539, "africaplaces.js:229 cococlimb"},
{(const void*)w11631, "asiabazaar.js:21 grill"},
{(const void*)w11718, "asia.js:71 species"},
{(const void*)w11746, "floridaview.js:21 sabal"},
{(const void*)w11821, "floridaview.js:191 blimp"},
{(const void*)w11928, "floridaplaces.js:7 P04"},
{(const void*)w12116, "floridacity.js:9 free"},
{(const void*)w12166, "florida.js:50 species"},
{(const void*)w12313, "moontown.js:16 function"},
{(const void*)w12358, "moontown.js:75 kid2"},
{(const void*)w12514, "moonlockview.js:118 FAKE"},
{(const void*)w12579, "moonstation.js:71 shop"},
{(const void*)w12632, "dreamview.js:120 relay"},
{(const void*)w12692, "japankit.js:15 himawari"},
{(const void*)w12840, "japansights.js:9 function"},
{(const void*)w12936, "japanroad.js:6 solid2"},
{(const void*)w13098, "japan.js:4 night8"},
{(const void*)w13215, "steam.js:4 function"},
{(const void*)w13285, "sites.js:7 dim6"},
{(const void*)w13433, "sites.js:229 function"},
{(const void*)w13446, "sites.js:256 function"},
{(const void*)w13493, "close.js:17 stone"},
{(const void*)w13590, "moon.js:89 function"},
{(const void*)f13612, "moon.js:111 at14"}, {(const void*)w13612, "moon.js:111 at14"},
{(const void*)w13618, "moon.js:112 function"},
{(const void*)w13694, "moon.js:157 function"},
{(const void*)w13721, "moon.js:162 o"},
{(const void*)w13826, "form3.js:101 function"},
{(const void*)w13871, "lineup.js:34 step"},
{(const void*)w13899, "cast.js:17 function"},
{(const void*)w14026, "scene.js:117 function"},
{(const void*)f14053, "scene.js:135 made4"},
{(const void*)w14183, "scene.js:275 at14"},
{(const void*)w14291, "pen.js:45 plate"},
{(const void*)w14325, "traffic.js:15 function"},
{(const void*)w14403, "traffic.js:215 first"},
{(const void*)w14443, "traffic.js:273 face"},
{(const void*)w14547, "traffic.js:463 first"},
{(const void*)w14635, "traffic.js:609 back"},
{(const void*)w14681, "traffic.js:663 function"},
{(const void*)w14703, "eight.js:12 s"},
{(const void*)w14743, "eight.js:375 draw"},
{(const void*)w14750, "eight.js:439 draw"},
{(const void*)w14771, "v12.js:42 front"},
{(const void*)f14795, "young.js:16 t"},
{(const void*)w14799, "young.js:22 dress6"},
{(const void*)w14858, "young.js:509 front"},
{(const void*)w15051, "cars3.js:28 horn"},
{(const void*)f15055, "cars3.js:56 T4"},
{(const void*)w15164, "groupc.js:99 front"},
{(const void*)w15219, "hoods.js:73 draw"},
{(const void*)w15240, "hoods.js:97 draw"},
{(const void*)w15321, "maker.js:8 fill"},
{(const void*)w15330, "maker.js:20 at"},
{(const void*)w15389, "herd.js:10 drop"},
{(const void*)w15467, "yard.js:22 past"},
{(const void*)w15553, "hall.js:10 function"},
{(const void*)w15568, "view.js:16 function"},
{(const void*)w15641, "view.js:141 function"},
{(const void*)w15696, "room.js:60 sail"},
{(const void*)w15754, "icons.js:3 crank3"},
{(const void*)w15773, "cars3.js:32 door"},
{(const void*)w15775, "cars3.js:44 door"},
{(const void*)w15803, "cab.js:24 size"},
{(const void*)w15812, "cab.js:28 constructor"},
{(const void*)w16012, "scene.js:529 wall"},
{(const void*)w16113, "crash.js:126 function"},
{(const void*)w16137, "ride.js:48 under"},
{(const void*)w16167, "strip.js:23 function"},
{(const void*)w16206, "order.js:4 function"},
{(const void*)w16294, "garage.js:83 function"},
{(const void*)w16308, "rival.js:18 add"},
{(const void*)g16404, "crowd.js:280 sound"}, {(const void*)w16404, "crowd.js:280 sound"},
{(const void*)w16632, "surroundlife.js:210 function"},
{(const void*)w16679, "surround.js:68 function"},
{(const void*)w16835, "surround.js:241 function"},
{(const void*)w16846, "surround.js:253 ring6"},
{(const void*)w16880, "station.js:37 cue"},
{(const void*)w16938, "station.js:153 function"},
{(const void*)w16978, "station.js:226 out10"},
{(const void*)w17008, "announcer.js:21 constructor"},
{(const void*)w17010, "announcer.js:23 function"},
{(const void*)w17152, "stage.js:82 room"},
{(const void*)f17163, "stage.js:119 line8"},
{(const void*)w17171, "stage.js:122 say5"},
{(const void*)w17192, "venue.js:7 function"},
{(const void*)w17341, "roadaid.js:13 air"},
{(const void*)w17375, "tour.js:36 visit"},
{(const void*)f17528, "pad.js:59 on13"},
{(const void*)w17550, "builder.js:10 function"},
{(const void*)w17657, "story.js:221 then"},
{(const void*)w17695, "story.js:277 ask"},
{(const void*)w17758, "story.js:377 lines"},
{(const void*)w17768, "story.js:402 then"},
{(const void*)w17820, "story.js:502 out7"},
{(const void*)w17859, "career.js:79 the"},
{(const void*)w18040, "career.js:490 text"},
{(const void*)w18095, "career.js:503 ok"},
{(const void*)w18169, "career.js:599 function"},
{(const void*)w18185, "career.js:625 trial"},
{(const void*)w18191, "career.js:632 next"},
{(const void*)w18201, "career.js:638 fits"},
{(const void*)w18455, "careerrun.js:52 pass"},
{(const void*)w18506, "shoprudy.js:6 function"},
{(const void*)w18581, "shopmarta.js:34 function"},
{(const void*)w18658, "shopunder.js:4 on3"},
{(const void*)w18732, "shopollie.js:107 function"},
{(const void*)w18773, "shopollie.js:177 at"},
{(const void*)w18834, "shophome.js:1 act"},
{(const void*)w18835, "shophome.js:1 answer"},
{(const void*)w18841, "shophome.js:1 idle"},
{(const void*)w19043, "shophome.js:146 function"},
{(const void*)w19098, "shopshed.js:82 function"},
{(const void*)w19100, "shopshed.js:83 function"},
{(const void*)w19143, "shopshed.js:116 play"},
{(const void*)w19149, "shopshed.js:156 function"},
{(const void*)w19350, "shopvoice.js:33 set"},
{(const void*)w19545, "shopview.js:30 into"},
{(const void*)w19611, "shopdeal.js:81 leads"},
{(const void*)w19619, "shopdeal.js:105 function"},
{(const void*)w19626, "shopbig.js:4 on11"},
{(const void*)f19639, "shopbig.js:57 f3"},
{(const void*)w19673, "shopfilm.js:43 car"},
{(const void*)w19768, "firstplaces.js:142 cam"},
{(const void*)w19931, "tin.js:59 text"},
{(const void*)w20242, "weekcard.js:214 function"},
{(const void*)w20441, "storyart.js:140 back"},
{(const void*)w20468, "storyart.js:159 function"},
{(const void*)w20511, "storyart.js:183 function"},
{(const void*)w20593, "storyart.js:211 function"},
{(const void*)w20662, "storyart.js:248 does"},
{(const void*)w20729, "careerview.js:71 me"},
{(const void*)w20769, "careerview.js:128 draw"},
{(const void*)w20781, "careerview.js:141 function"},
{(const void*)w20804, "careerview.js:169 evening"},
{(const void*)w20870, "careerview.js:243 function"},
{(const void*)w20901, "careerview.js:259 function"},
{(const void*)w20902, "careerview.js:262 plain"},
{(const void*)w20927, "main.js:20 read5"},
{(const void*)w21000, "main.js:224 function"},
{(const void*)w21083, "main.js:299 function"},
{(const void*)w21156, "main.js:367 function"},
{(const void*)w21213, "main.js:412 function"},
{(const void*)w21234, "main.js:425 function"},
{(const void*)w21335, "main.js:501 function"},
{(const void*)w21349, "main.js:503 function"},
{(const void*)w21383, "main.js:658 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
