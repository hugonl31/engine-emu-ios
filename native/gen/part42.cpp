#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7013, Value ratios_7014, Value redline_7015, Value limiter_7016) { Globals& G = *now_; if (missing(limiter_7016)) limiter_7016 = Value(1.0); 
Value out10_7017 = Value(array()); double top2_7018 = (num(redline_7015) * Jmin((num(limiter_7016) * 0.975), 1.02));
{ double g_7019 = 0.0;
for (; ({ double t2 = (g_7019 + 1.0); less(Value(t2), lengthOf(ratios_7014, SITE(0)), 0); }); (g_7019 = (g_7019 + 1.0))) {
{
double step4_7020 = ({ Value t3 = element(ratios_7014, (g_7019 + 1.0)); (num(t3) / num(element(ratios_7014, g_7019))); });
double best2_7021 = 0.0;
{ double r_7022 = (num(redline_7015) * 0.5);
for (; (r_7022 < top2_7018); (void)(r_7022 = ({ double t4 = r_7022; (t4 + (num(redline_7015) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7013, NM(0), SITE(1)), get(dyno_7013, NM(1), SITE(2)), Value(r_7022)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7013, NM(0), SITE(3)), get(dyno_7013, NM(1), SITE(4)), Value((r_7022 * step4_7020))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7020)), 1); })) {
(void)(best2_7021 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7021); if (!truthy(t9)) { t9 = Value(r_7022); best2_7021 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7017; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7021; truthy(t12) ? t12 : top2_7018; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7017;
}
// hull 9904
Value f80(Value p_7567) { 
(void)({ const Value t742 = p_7567; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7567)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7567); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// r 10789
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8216 = c.fn->held_()[0]; Box* g_8219 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8234 = c[0]; 
return ({ const Value t1771[] = {sd_8216, add(Value(1651.0), q2_8234), g_8219->v}; call(G.hash_226, undefined, t1771, uint32_t(3)); });
}
// ruffle 11460
Value f178(Value K_8372, double a2_8373) { Globals& G = *now_; if (missing(a2_8373)) a2_8373 = 1.0; 
const Value t1998 = K_8372; needObject(t1998); Value c2_8374 = get(t1998, NM(128), SITE(1303)); Value css12_8375 = get(t1998, NM(233), SITE(1304)); Value mixc16_8376 = get(t1998, NM(234), SITE(1305)); Value L3_8377 = get(t1998, NM(171), SITE(1306)); Value here3_8378 = get(t1998, NM(120), SITE(1307)); Value r_8379 = ({ const Value t1999[] = {K_8372}; call(G.roughOf_455, undefined, t1999, uint32_t(1)); });
if (less(r_8379, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2003 = ({ const Value t2000[] = {({ const Value t2001[] = {({ const Value t2002[] = {get(L3_8377, NM(13), SITE(1308)), get(L3_8377, NM(274), SITE(1309)), Value((0.55 * num(get(here3_8378, NM(186), SITE(1310)))))}; call(mixc16_8376, undefined, t2002, uint32_t(3)); }), get(L3_8377, NM(78), SITE(1311)), Value(0.22)}; call(mixc16_8376, undefined, t2001, uint32_t(3)); }), Value(((0.42 * num(r_8379)) * a2_8373))}; call(css12_8375, undefined, t2000, uint32_t(2)); }); set(c2_8374, NM(25), t2003, SITE(1312)); t2003; });
(void)({ const Value t2004 = c2_8374; invoke(t2004, NM(161), SITE(1313), nullptr, uint32_t(0)); });
return undefined;
}
// by3 12505
Value f214(Value q2_8723, Value world_8700, Value dom_8711, Value c2_8708) { 
return ({ const Value t2669 = q2_8723; ({ const Value t2670[] = {Value(function(w215, "", 2, {world_8700, dom_8711, c2_8708}, 2))}; invoke(t2669, NM(67), SITE(1733), t2670, uint32_t(1)); }); });
}
// X 16888
Value f275(Value a2_9228, Value x_9200, Value m3_9202) { 
return add(x_9200, Value((num(a2_9228) * num(m3_9202))));
}
Value w275(const Call& c) { (void)c; const Value x_9200 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f275(c[0], x_9200, m3_9202)); }
// function 19413
Value w353(const Call& c) { (void)c;     Value z_9764 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9764, 0.0)))), element(z_9764, 2.0)});
}
// drawn2 19072
Value f396(Value j_9887, Value key7_9888, Box* seed2_9426, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430) { Globals& G = *now_; 
if (truthy(({ const Value t5123 = ({ const Value t5120 = G.ONE_366; ({ const Value t5121[] = {key7_9888}; invoke(t5120, NM(57), SITE(3236), t5121, uint32_t(1)); }); }); !truthy(t5123) ? t5123 : Value(Jmod((Jmod(num(add(j_9887, Value(std::floor((num(({ const Value t5122[] = {seed2_9426->v, Value(61.0), f390(key7_9888)}; call(G.hash_226, undefined, t5122, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9889 = f393(j_9887, key7_9888, REG_9429, journeys9_9436, JOURNEYS_9430, seed2_9426);
return (truthy(lengthOf(l_9889, SITE(3238))) ? element(l_9889, std::floor(({ Value t5125 = ({ const Value t5124[] = {seed2_9426->v, Value(62.0), j_9887, f390(key7_9888)}; call(G.hash_226, undefined, t5124, uint32_t(4)); }); (num(t5125) * num(lengthOf(l_9889, SITE(3237)))); }))) : null);
}
// function 19674
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10084 = c.fn->held_()[0]; const Value E2_10085 = c.fn->held_()[1]; const double e_10076 = num(c.fn->held_()[2]); const double lst_10079 = num(c.fn->held_()[3]); const double lat2_10059 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10098 = element(t5348, 0.0); Value col_10099 = element(t5348, 1.0); Value mag_10100 = element(t5348, 2.0); Value o_10101 = tail(t5348, 3); 
Value p_10102 = ({ const Value t5349[] = {o_10101}; call(orbit_10084, undefined, t5349, uint32_t(1)); }); double x_10103 = ({ Value t5350 = element(p_10102, 0.0); (num(t5350) - num(element(E2_10085, 0.0))); }); double y__10104 = ({ Value t5351 = element(p_10102, 1.0); (num(t5351) - num(element(E2_10085, 1.0))); }); Value z_10105 = element(p_10102, 2.0); double far7_10106 = Jhypot({x_10103, y__10104, num(z_10105)}); double l_10107 = std::atan2(y__10104, x_10103); double b_10108 = std::asin((num(z_10105) / far7_10106)); double pr_10109 = std::atan2(((std::sin(l_10107) * std::cos(e_10076)) - (std::tan(b_10108) * std::sin(e_10076))), std::cos(l_10107)); double pd_10110 = std::asin(((std::sin(b_10108) * std::cos(e_10076)) + ((std::cos(b_10108) * std::sin(e_10076)) * std::sin(l_10107))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10098); t5352->put(NM(173), col_10099); t5352->put(NM(516), (equal(name_10098, TX(202)) ? mag_10100 : add(mag_10100, Value((5.0 * std::log10((num(element(p_10102, 3.0)) * far7_10106))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10079 - pr_10109)), Value(pd_10110), Value(lat2_10059)}; call(G.altaz_672, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
}
// function 20508
Value w486(const Call& c) { (void)c;     Value x2_10416 = c[0]; 
return x2_10416;
}
// harp 25928
Value w639(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t8135 = (num(x_10991) - 0.1); double t8136 = (num(y_10992) - 0.02); f555(Value(t8135), Value(t8136), 0.11, 0.045, ({ const Value t8134[] = {TX(395)}; call(tint4_10983, undefined, t8134, uint32_t(1)); }), undefined, area5_10986); });
}
// run9 28504
Value f732(double off3_11851, double a2_11852, double b_11853, double x02_11854, double x12_11855, double lift6_11856, double f3_11830, double big3_11831) { Globals& G = *now_; 
double u_11857 = Jmod((Jmod((f3_11830 - off3_11851), 1.0) + 1.0), 1.0);
if (((u_11857 >= a2_11852) && (u_11857 < b_11853))) {
return listed({Value((num(({ const Value t11390[] = {Value(x02_11854), Value(x12_11855), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))}; call(G.mix3_223, undefined, t11390, uint32_t(3)); })) * big3_11831)), Value(0.0), Value(((u_11857 - a2_11852) / (b_11853 - a2_11852)))});
}
double v_11858 = (((u_11857 < a2_11852) ? ((u_11857 + 1.0) - b_11853) : (u_11857 - b_11853)) / ((1.0 - b_11853) + a2_11852)); double e_11859 = ((v_11858 * v_11858) * (3.0 - (2.0 * v_11858)));
return listed({Value((num(({ const Value t11391[] = {Value(x12_11855), Value(x02_11854), Value(e_11859)}; call(G.mix3_223, undefined, t11391, uint32_t(3)); })) * big3_11831)), Value(((lift6_11856 * num(({ const Value t11392[] = {Value((v_11858 * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11392, uint32_t(1)); }))) * big3_11831)), Value((1.0 - v_11858))});
}
// leg3 28789
Value f739(double i_11910, bool far7_11911, Value q2_11899, Value o_11898, Value c2_11893, Box* m3_11897, bool step4_11901, bool big3_11902) { 
const Value t11665 = listOf(element(get(q2_11899, NM(131), SITE(7474)), i_11910)); Value X_11912 = element(t11665, 0.0); Value H6_11913 = element(t11665, 1.0); Value T4_11914 = element(t11665, 2.0);
if (truthy(get(o_11898, NM(764), SITE(7475)))) {
return undefined;
}
if (truthy(({ const Value t11666 = get(o_11898, NM(762), SITE(7476)); !truthy(t11666) ? t11666 : Value((i_11910 < 2.0)); }))) {
{
(void)(H6_11913 = Value(({ Value t11667 = H6_11913; (num(t11667) * (1.0 - (0.42 * num(get(o_11898, NM(762), SITE(7477)))))); })));
(void)(X_11912 = add(X_11912, Value(0.05)));
}
}
if (truthy(({ const Value t11668 = get(o_11898, NM(645), SITE(7478)); !truthy(t11668) ? t11668 : Value((i_11910 == 1.0)); }))) {
{
(void)({ const Value t11669 = c2_11893; invoke(t11669, NM(159), SITE(7479), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_11893; ({ const Value t11671[] = {X_11912, H6_11913}; invoke(t11670, NM(166), SITE(7480), t11671, uint32_t(2)); }); });
(void)({ const Value t11672 = c2_11893; ({ const Value t11673[] = {Value(({ Value t11674 = X_11912; (num(t11674) - (0.3 * num(H6_11913))); })), Value((num(H6_11913) * 1.08))}; invoke(t11672, NM(165), SITE(7481), t11673, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_11893; ({ const Value t11676[] = {Value(({ Value t11677 = X_11912; (num(t11677) - (0.72 * num(H6_11913))); })), Value((num(H6_11913) * 0.72))}; invoke(t11675, NM(165), SITE(7482), t11676, uint32_t(2)); }); });
(void)({ const Value t11678 = get(o_11898, NM(161), SITE(7483)); set(c2_11893, NM(158), t11678, SITE(7484)); t11678; });
(void)({ const double t11679 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11679), SITE(7485)); t11679; });
(void)({ const Value t11680 = c2_11893; invoke(t11680, NM(163), SITE(7486), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_11915 = (step4_11901 ? ({ Value t11681 = get(o_11898, NM(111), SITE(7487)); add(t11681, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_11910) & i32(3.0)))); }) : Value(0.0)); double sw_11916 = (step4_11901 ? ((std::sin(num(a2_11915)) * num(H6_11913)) * 0.3) : 0.0); double up6_11917 = (step4_11901 ? ((Jmax(0.0, std::cos(num(a2_11915))) * num(H6_11913)) * 0.12) : 0.0); Value kx2_11918 = ({ Value t11683 = add(X_11912, Value((sw_11916 * 0.45))); add(t11683, Value(({ double t11682 = (((i_11910 < 2.0) && less(lengthOf(get(q2_11899, NM(131), SITE(7488)), SITE(7489)), Value(2.0), 1)) ? (-0.05) : 0.02); (t11682 * num(H6_11913)); }))); });
(void)({ const Value t11684 = c2_11893; invoke(t11684, NM(159), SITE(7490), nullptr, uint32_t(0)); });
(void)({ const Value t11685 = c2_11893; ({ const Value t11686[] = {X_11912, H6_11913}; invoke(t11685, NM(166), SITE(7491), t11686, uint32_t(2)); }); });
(void)({ const Value t11687 = c2_11893; ({ const Value t11688[] = {kx2_11918, Value(((num(H6_11913) * 0.5) + up6_11917))}; invoke(t11687, NM(165), SITE(7492), t11688, uint32_t(2)); }); });
(void)({ const Value t11689 = c2_11893; ({ const Value t11690[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.01))}; invoke(t11689, NM(165), SITE(7493), t11690, uint32_t(2)); }); });
(void)({ const Value t11692 = (far7_11911 ? ({ const Value t11691 = get(o_11898, NM(315), SITE(7494)); truthy(t11691) ? t11691 : get(o_11898, NM(161), SITE(7495)); }) : get(o_11898, NM(161), SITE(7496))); set(c2_11893, NM(158), t11692, SITE(7497)); t11692; });
(void)({ const double t11693 = Jmax(num(T4_11914), (1.1 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11693), SITE(7498)); t11693; });
(void)({ const Value t11694 = c2_11893; invoke(t11694, NM(163), SITE(7499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11695 = get(o_11898, NM(641), SITE(7500)); !truthy(t11695) ? t11695 : Value(big3_11902); }))) {
{
(void)({ const Value t11696 = c2_11893; invoke(t11696, NM(159), SITE(7501), nullptr, uint32_t(0)); });
(void)({ const Value t11697 = c2_11893; ({ const Value t11698[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + 0.012))}; invoke(t11697, NM(166), SITE(7502), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_11893; ({ const Value t11700[] = {add(X_11912, Value(sw_11916)), Value((up6_11917 + (0.16 * num(H6_11913))))}; invoke(t11699, NM(165), SITE(7503), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = get(get(o_11898, NM(641), SITE(7504)), NM(776), SITE(7505)); set(c2_11893, NM(158), t11701, SITE(7506)); t11701; });
(void)({ const double t11702 = (Jmax(num(T4_11914), (1.1 / num(m3_11897->v))) * 1.25); set(c2_11893, NM(162), Value(t11702), SITE(7507)); t11702; });
(void)({ const Value t11703 = c2_11893; invoke(t11703, NM(163), SITE(7508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person 28971
Value f740(Value c2_11940, Value x_11941, Value y_11942, Value m3_11943, Value o_11944) { Globals& G = *now_; if (missing(o_11944)) o_11944 = Value(object()); 
Value n3_11945 = ({ const Value t11705 = get(o_11944, NM(846), SITE(7509)); !t11705.none() ? t11705 : ({ const Value t11704[] = {o_11944}; call(G.own2_965, undefined, t11704, uint32_t(1)); }); }); bool going2_11946 = ({ Value t11706 = get(o_11944, NM(111), SITE(7510)); !equal(t11706, ({ 0.0; undefined; })); }); Value has9_11947 = (({ Value t11709 = get(o_11944, NM(57), SITE(7513)); isIn(t11709, G.HAS_964); }) ? ({ Value t11707 = G.HAS_964; element(t11707, get(o_11944, NM(57), SITE(7511))); }) : ({ const Value t11708 = get(o_11944, NM(57), SITE(7512)); truthy(t11708) ? t11708 : ({ 0.0; undefined; }); })); Value q2_11948 = ({ Obj* t11710 = object(4); copyInto(t11710, o_11944); t11710->put(NM(57), has9_11947); t11710->put(NM(147), ((equal(get(o_11944, NM(57), SITE(7515)), TX(72)) || equal(get(o_11944, NM(57), SITE(7516)), TX(619))) ? ({ const Value t11711 = get(o_11944, NM(147), SITE(7514)); truthy(t11711) ? t11711 : TX(618); }) : ({ 0.0; undefined; }))); t11710->put(NM(123), ({ Value t11713 = ({ const Value t11712 = get(o_11944, NM(123), SITE(7517)); truthy(t11712) ? t11712 : Value(0.0); }); add(t11713, Value((num(n3_11945) * 0.37))); })); Value{t11710}; });
if ((equal(get(o_11944, NM(113), SITE(7518)), TX(62)) || going2_11946)) {
(void)({ const Value t11714 = TX(61); set(q2_11948, NM(113), t11714, SITE(7519)); t11714; });
} else {
if ((!truthy(get(o_11944, NM(113), SITE(7520))) || equal(get(o_11944, NM(113), SITE(7521)), TX(61)))) {
(void)({ const Value t11717 = (equal(get(o_11944, NM(57), SITE(7527)), TX(624)) ? TX(620) : (equal(get(o_11944, NM(57), SITE(7526)), TX(623)) ? TX(621) : (equal(get(o_11944, NM(57), SITE(7525)), TX(315)) ? TX(622) : (truthy(({ const Value t11716 = get(o_11944, NM(57), SITE(7523)); truthy(t11716) ? t11716 : get(o_11944, NM(148), SITE(7524)); })) ? TX(61) : ({ Value t11715 = G.IDLE_963; element(t11715, Jmod(num(n3_11945), num(lengthOf(G.IDLE_963, SITE(7522))))); }))))); set(q2_11948, NM(113), t11717, SITE(7528)); t11717; });
} else {
if ((equal(get(o_11944, NM(113), SITE(7529)), TX(625)) && equal(get(o_11944, NM(57), SITE(7530)), TX(626)))) {
(void)({ const Value t11718 = TX(627); set(q2_11948, NM(113), t11718, SITE(7531)); t11718; });
}
}
}
if (truthy(get(o_11944, NM(847), SITE(7532)))) {
(void)({ const Value t11720 = ({ const Value t11719 = listed({Value(0.08), Value(0.37)}); set(q2_11948, NM(643), t11719, SITE(7533)); t11719; }); set(q2_11948, NM(642), t11720, SITE(7534)); t11720; });
} else {
if (truthy(get(o_11944, NM(148), SITE(7535)))) {
(void)({ const Value t11721 = listed({Value(0.2), Value((-0.15))}); set(q2_11948, NM(642), t11721, SITE(7536)); t11721; });
} else {
if (truthy(get(o_11944, NM(198), SITE(7537)))) {
(void)({ const Value t11722 = listed({Value(0.48), Value((-0.12))}); set(q2_11948, NM(642), t11722, SITE(7538)); t11722; });
} else {
if (equal(get(o_11944, NM(57), SITE(7539)), TX(628))) {
(void)({ const Value t11723 = listed({Value(0.28), Value(0.2)}); set(q2_11948, NM(642), t11723, SITE(7540)); t11723; });
} else {
if ((equal(get(o_11944, NM(57), SITE(7541)), TX(315)) && going2_11946)) {
(void)({ const Value t11724 = listed({Value(0.3), Value(0.14)}); set(q2_11948, NM(642), t11724, SITE(7542)); t11724; });
}
}
}
}
}
(void)f523(c2_11940, x_11941, y_11942, m3_11943, q2_11948);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// near13 30130
Value f797(Value X_12358, Value i_12335) { Globals& G = *now_; 
return ({ const Value t12699[] = {Value((num(X_12358) - num(get(i_12335, NM(77), SITE(8145)))))}; call(G.tarmac_1009, undefined, t12699, uint32_t(1)); });
}
Value w797(const Call& c) { (void)c; const Value i_12335 = c.fn->held_()[0]; return Value(f797(c[0], i_12335)); }
// slab2 30163
Value f803(Value xa_12374, Value xb_12375, Value za_12376, Value zb_12377, Value q2_12378, Value al_12379, Value X02_12343, Value X12_12344, Value c2_12336, Value PX_12341, Value PY_12342, Value world_12337, Value css12_12338) { if (missing(al_12379)) al_12379 = Value(1.0); 
if ((less(xb_12375, X02_12343, 0) || less(xa_12374, X12_12344, 1))) {
return undefined;
}
(void)({ const Value t12727 = c2_12336; invoke(t12727, NM(159), SITE(8155), nullptr, uint32_t(0)); });
(void)({ const Value t12728 = c2_12336; ({ const Value t12729[] = {({ const Value t12730[] = {xa_12374, za_12376}; call(PX_12341, undefined, t12730, uint32_t(2)); }), ({ const Value t12731[] = {({ const Value t12732 = world_12337; ({ const Value t12733[] = {xa_12374}; invoke(t12732, NM(40), SITE(8156), t12733, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12731, uint32_t(2)); })}; invoke(t12728, NM(166), SITE(8157), t12729, uint32_t(2)); }); });
(void)({ const Value t12734 = c2_12336; ({ const Value t12735[] = {({ const Value t12736[] = {xb_12375, za_12376}; call(PX_12341, undefined, t12736, uint32_t(2)); }), ({ const Value t12737[] = {({ const Value t12738 = world_12337; ({ const Value t12739[] = {xb_12375}; invoke(t12738, NM(40), SITE(8158), t12739, uint32_t(1)); }); }), za_12376}; call(PY_12342, undefined, t12737, uint32_t(2)); })}; invoke(t12734, NM(165), SITE(8159), t12735, uint32_t(2)); }); });
(void)({ const Value t12740 = c2_12336; ({ const Value t12741[] = {({ const Value t12742[] = {xb_12375, zb_12377}; call(PX_12341, undefined, t12742, uint32_t(2)); }), ({ const Value t12743[] = {({ const Value t12744 = world_12337; ({ const Value t12745[] = {xb_12375}; invoke(t12744, NM(40), SITE(8160), t12745, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12743, uint32_t(2)); })}; invoke(t12740, NM(165), SITE(8161), t12741, uint32_t(2)); }); });
(void)({ const Value t12746 = c2_12336; ({ const Value t12747[] = {({ const Value t12748[] = {xa_12374, zb_12377}; call(PX_12341, undefined, t12748, uint32_t(2)); }), ({ const Value t12749[] = {({ const Value t12750 = world_12337; ({ const Value t12751[] = {xa_12374}; invoke(t12750, NM(40), SITE(8162), t12751, uint32_t(1)); }); }), zb_12377}; call(PY_12342, undefined, t12749, uint32_t(2)); })}; invoke(t12746, NM(165), SITE(8163), t12747, uint32_t(2)); }); });
(void)({ const Value t12752 = c2_12336; invoke(t12752, NM(164), SITE(8164), nullptr, uint32_t(0)); });
(void)({ const Value t12754 = ({ const Value t12753[] = {q2_12378, al_12379}; call(css12_12338, undefined, t12753, uint32_t(2)); }); set(c2_12336, NM(25), t12754, SITE(8165)); t12754; });
(void)({ const Value t12755 = c2_12336; invoke(t12755, NM(161), SITE(8166), nullptr, uint32_t(0)); });
return undefined;
}
Value w803(const Call& c) { (void)c; const Value X02_12343 = c.fn->held_()[0]; const Value X12_12344 = c.fn->held_()[1]; const Value c2_12336 = c.fn->held_()[2]; const Value PX_12341 = c.fn->held_()[3]; const Value PY_12342 = c.fn->held_()[4]; const Value world_12337 = c.fn->held_()[5]; const Value css12_12338 = c.fn->held_()[6]; return Value(f803(c[0], c[1], c[2], c[3], c[4], c[5], X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338)); }
// restBack 30884
Value f839(Value K_12570, Value i_12571) { Globals& G = *now_; 
const Value t13123 = K_12570; needObject(t13123); Value c2_12572 = get(t13123, NM(128), SITE(8436)); Value world_12573 = get(t13123, NM(119), SITE(8437)); Value css12_12574 = get(t13123, NM(233), SITE(8438)); Value mixc16_12575 = get(t13123, NM(234), SITE(8439)); Value L3_12576 = get(t13123, NM(171), SITE(8440)); Value PX_12577 = get(t13123, NM(296), SITE(8441)); Value PY_12578 = get(t13123, NM(297), SITE(8442)); Value X02_12579 = get(t13123, NM(117), SITE(8443)); Value X12_12580 = get(t13123, NM(118), SITE(8444)); Value white2_12581 = get(t13123, NM(332), SITE(8445)); double a2_12582 = Jmax((({ Value t13124 = get(i_12571, NM(77), SITE(8446)); (num(t13124) - num(get(G.STOP_674, NM(100), SITE(8447)))); }) - 30.0), num(X02_12579)); double b_12583 = Jmin(num(add(({ Value t13125 = get(i_12571, NM(77), SITE(8448)); add(t13125, get(G.STOP_674, NM(100), SITE(8449))); }), Value(30.0))), num(X12_12580));
if ((b_12583 <= a2_12582)) {
return undefined;
}
Value XS_12584 = ({ const Value t13126 = K_12570; ({ const Value t13127[] = {Value(a2_12582), Value(b_12583), Value(3.0)}; invoke(t13126, NM(366), SITE(8450), t13127, uint32_t(3)); }); }); double n3_12585 = (num(lengthOf(XS_12584, SITE(8451))) - 1.0);
Value near13_12586 = Value(function(w840, "near13", 1, {i_12571}, 2)); Value far7_12587 = Value(function(w841, "far7", 1, {i_12571}, 2));
(void)f752(K_12570, i_12571, XS_12584);
Value tar5_12590 = ({ const Value t13128[] = {({ const Value t13129 = L3_12576; ({ const Value t13130[] = {({ const Value t13134 = ({ Value t13132; t13132 = ({ const Value t13133 = get(get(world_12573, NM(78), SITE(8452)), NM(522), SITE(8453)); if (t13133.none()) goto L13131; get(t13133, NM(364), SITE(8454)); }); L13131: t13132; }); truthy(t13134) ? t13134 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13129, NM(267), SITE(8455), t13130, uint32_t(1)); }); }), get(L3_12576, NM(48), SITE(8456)), Value(0.08)}; call(mixc16_12575, undefined, t13128, uint32_t(3)); });
(void)({ const Value t13135 = c2_12572; invoke(t13135, NM(159), SITE(8457), nullptr, uint32_t(0)); });
(void)f843(near13_12586, undefined, n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)f843(far7_12587, Value(true), n3_12585, XS_12584, c2_12572, PX_12577, PY_12578, world_12573);
(void)({ const Value t13136 = c2_12572; invoke(t13136, NM(164), SITE(8458), nullptr, uint32_t(0)); });
(void)({ const Value t13141 = ({ const Value t13137[] = {(less(white2_12581, Value(0.3), 1) ? ({ const Value t13138[] = {tar5_12590, ({ const Value t13139 = L3_12576; ({ const Value t13140[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13139, NM(267), SITE(8459), t13140, uint32_t(1)); }); }), Value((0.25 * num(white2_12581)))}; call(mixc16_12575, undefined, t13138, uint32_t(3)); }) : tar5_12590)}; call(css12_12574, undefined, t13137, uint32_t(1)); }); set(c2_12572, NM(25), t13141, SITE(8460)); t13141; });
(void)({ const Value t13142[] = {Value(function(w844, "", 0, {c2_12572}, 2))}; call(G.plain_440, undefined, t13142, uint32_t(1)); });
if (less(get(get(K_12570, NM(120), SITE(8461)), NM(488), SITE(8462)), Value(0.05), 1)) {
{
(void)({ const Value t13145 = ({ const Value t13143[] = {({ const Value t13144[] = {get(L3_12576, NM(274), SITE(8463)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12575, undefined, t13144, uint32_t(3)); }), Value((0.24 * num(get(get(K_12570, NM(120), SITE(8464)), NM(488), SITE(8465)))))}; call(css12_12574, undefined, t13143, uint32_t(2)); }); set(c2_12572, NM(25), t13145, SITE(8466)); t13145; });
(void)({ const Value t13146 = c2_12572; invoke(t13146, NM(161), SITE(8467), nullptr, uint32_t(0)); });
}
}
Value mark_12591 = ({ const Value t13147[] = {get(L3_12576, NM(48), SITE(8468)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12575, undefined, t13147, uint32_t(3)); }); Value P14_12592 = ({ const Value t13148[] = {K_12570}; call(G.paintOf_1094, undefined, t13148, uint32_t(1)); }); Value slab2_12593 = Value(function(w845, "slab2", 5, {X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573}, 2));

(void)f847(Value(function(w848, "", 1, {near13_12586, i_12571}, 2)), 0.7, 1.4, c2_12572, n3_12585, XS_12584, css12_12574, mark_12591, PX_12577, PY_12578, world_12573);
Value own8_12595 = ({ const Value t13149[] = {world_12573, i_12571}; call(G.lookOf3_1091, undefined, t13149, uint32_t(2)); }); Value lawn_12596 = (equal(get(own8_12595, NM(887), SITE(8477)), Value(false)) ? null : (truthy(get(own8_12595, NM(887), SITE(8476))) ? ({ const Value t13150[] = {get(own8_12595, NM(887), SITE(8469))}; call(P14_12592, undefined, t13150, uint32_t(1)); }) : (truthy(get(K_12570, NM(364), SITE(8475))) ? ({ const Value t13151[] = {get(K_12570, NM(364), SITE(8470)), ({ const Value t13152 = L3_12576; ({ const Value t13153[] = {({ const Value t13154 = get(get(get(K_12570, NM(78), SITE(8471)), NM(851), SITE(8472)), NM(888), SITE(8473)); truthy(t13154) ? t13154 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t13152, NM(267), SITE(8474), t13153, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_12581) * 1.4)))))}; call(mixc16_12575, undefined, t13151, uint32_t(3)); }) : null)));
if (truthy(lawn_12596)) {
(void)({ double t13155 = (num(get(i_12571, NM(77), SITE(8478))) - 40.0); Value t13156 = add(get(i_12571, NM(77), SITE(8479)), Value(40.0)); f845(Value(t13155), t13156, Value((G.KERB2_1093 + 0.1)), Value(27.9), lawn_12596, Value(0.85), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13159 = (num(get(i_12571, NM(77), SITE(8480))) - 22.0); Value t13160 = add(get(i_12571, NM(77), SITE(8481)), Value(16.0)); double t13161 = G.KERB2_1093; double t13162 = (G.KERB2_1093 + 0.95); f845(Value(t13159), t13160, Value(t13161), Value(t13162), ({ const Value t13157[] = {({ const Value t13158[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13158, uint32_t(3)); })}; call(P14_12592, undefined, t13157, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13167 = (num(({ Value t13163 = get(i_12571, NM(77), SITE(8482)); add(t13163, get(G.WC_1085, NM(95), SITE(8483))); })) - 0.4); Value t13168 = add(({ Value t13164 = get(i_12571, NM(77), SITE(8484)); add(t13164, get(G.WC_1085, NM(96), SITE(8485))); }), Value(0.4)); double t13169 = G.KERB2_1093; Value t13170 = add(get(G.WC_1085, NM(108), SITE(8486)), Value(0.1)); f845(Value(t13167), t13168, Value(t13169), t13170, ({ const Value t13165[] = {({ const Value t13166[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_12581) * 0.6))}; call(G.mix32_1095, undefined, t13166, uint32_t(3)); })}; call(P14_12592, undefined, t13165, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
for (Walk t13171(G.TABLES_1082); t13171.next();) { Value x_12618 = t13171.now();
(void)({ double t13174 = (num(add(get(i_12571, NM(77), SITE(8487)), x_12618)) - 1.9); Value t13175 = add(add(get(i_12571, NM(77), SITE(8488)), x_12618), Value(1.9)); double t13176 = (G.TZ_1084 - 0.75); double t13177 = (G.TZ_1084 + 0.75); f845(Value(t13174), t13175, Value(t13176), Value(t13177), ({ const Value t13172[] = {({ const Value t13173[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_12581) * 0.7))}; call(G.mix32_1095, undefined, t13173, uint32_t(3)); })}; call(P14_12592, undefined, t13172, uint32_t(1)); }), Value(0.8), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
(void)({ double t13179 = (num(get(i_12571, NM(77), SITE(8489))) - 40.0); Value t13180 = add(get(i_12571, NM(77), SITE(8490)), Value(40.0)); double t13181 = (G.KERB2_1093 - 0.14); double t13182 = G.KERB2_1093; f845(Value(t13179), t13180, Value(t13181), Value(t13182), ({ const Value t13178[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_12592, undefined, t13178, uint32_t(1)); }), undefined, X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
{ double q2_12619 = (-3.0);
for (; (q2_12619 <= 3.0); (q2_12619 = (q2_12619 + 1.0))) {
{
Value X_12620 = ({ Value t13184 = get(i_12571, NM(77), SITE(8491)); add(t13184, Value((q2_12619 * 6.6))); });
(void)({ double t13185 = (num(X_12620) - 0.06); f845(Value(t13185), add(X_12620, Value(0.06)), Value(14.5), Value(17.2), mark_12591, Value(0.5), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
(void)({ double t13186 = (num(X_12620) - 0.06); f845(Value(t13186), add(X_12620, Value(0.06)), Value(19.8), Value(22.1), mark_12591, Value(0.4), X02_12579, X12_12580, c2_12572, css12_12574, PX_12577, PY_12578, world_12573); });
}
} }
(void)({ Value t13187 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f804(K_12570, i_12571, slab2_12593, mark_12591, t13187, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_12576, NM(203), SITE(8492)), Value(0.01), 1)) {
for (Walk t13188(G.LAMPS3_1086); t13188.next();) { Value x_12621 = t13188.now();
{
const Value t13189 = listOf(f842(add(get(i_12571, NM(77), SITE(8493)), x_12621), Value(24.2), PX_12577, PY_12578, world_12573)); Value X_12622 = element(t13189, 0.0); Value Y_12623 = element(t13189, 1.0); double m3_12624 = ({ Value t13190 = get(K_12570, NM(181), SITE(8494)); (num(t13190) / num(add(Value(24.2), get(K_12570, NM(285), SITE(8495))))); }); Value g_12625 = ({ const Value t13191 = c2_12572; ({ const Value t13192[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t13191, NM(42), SITE(8496), t13192, uint32_t(6)); }); });
(void)({ const Value t13193 = g_12625; ({ const Value t13194[] = {Value(0.0), ({ const Value t13195[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_12576, NM(203), SITE(8497)))))}; call(css12_12574, undefined, t13195, uint32_t(2)); })}; invoke(t13193, NM(43), SITE(8498), t13194, uint32_t(2)); }); });
(void)({ const Value t13196 = g_12625; ({ const Value t13197[] = {Value(1.0), ({ const Value t13198[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12574, undefined, t13198, uint32_t(2)); })}; invoke(t13196, NM(43), SITE(8499), t13197, uint32_t(2)); }); });
(void)({ const Value t13199 = c2_12572; invoke(t13199, NM(31), SITE(8500), nullptr, uint32_t(0)); });
(void)({ const Value t13200 = c2_12572; ({ const Value t13201[] = {X_12622, Y_12623}; invoke(t13200, NM(180), SITE(8501), t13201, uint32_t(2)); }); });
(void)({ const Value t13202 = c2_12572; ({ const Value t13203[] = {Value((7.5 * m3_12624)), Value((1.9 * m3_12624))}; invoke(t13202, NM(155), SITE(8502), t13203, uint32_t(2)); }); });
(void)({ const Value t13204 = g_12625; set(c2_12572, NM(25), t13204, SITE(8503)); t13204; });
(void)({ const Value t13205 = c2_12572; ({ const Value t13206[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t13205, NM(44), SITE(8504), t13206, uint32_t(4)); }); });
(void)({ const Value t13207 = c2_12572; invoke(t13207, NM(38), SITE(8505), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// n 31666
Value w930(const Call& c) { (void)c;     Value S37_12937 = c[0]; 
return ({ const Value t14394 = S37_12937; ({ const Value t14395[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t14394, NM(919), SITE(9151), t14395, uint32_t(3)); }); });
}
// function 32149
Value w1016(const Call& c) { (void)c;   const Value s2_13108 = c.fn->held_()[0]; const Value S37_13103 = c.fn->held_()[1];  Value a2_13109 = c[0]; 
return (equal(a2_13109, s2_13108) ? ({ const Value t15444 = a2_13109; ({ const Value t15445[] = {TX(736), Value(8.0), made(SHAPE(104), {TX(994)})}; invoke(t15444, NM(922), SITE(9874), t15445, uint32_t(3)); }); }) : ({ const Value t15446 = a2_13109; ({ const Value t15447[] = {({ const Value t15448 = S37_13103; ({ const Value t15449[] = {TX(974), TX(973), TX(731), TX(926)}; invoke(t15448, NM(919), SITE(9875), t15449, uint32_t(4)); }); }), Value(8.0)}; invoke(t15446, NM(922), SITE(9876), t15447, uint32_t(2)); }); }));
}
// function 32905
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13361 = c[0]; 
Value v_13362 = (co_await Each{({ const Value t17176 = S37_13361; ({ const Value t17177[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17176, NM(930), SITE(11002), t17177, uint32_t(1)); }); })});
if (!truthy(v_13362)) {
co_return undefined;
}
Value a2_13363 = ({ const Value t17178 = v_13362; ({ const Value t17179[] = {TX(684)}; invoke(t17178, NM(924), SITE(11003), t17179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17180 = a2_13363; ({ const Value t17181[] = {({ const Value t17182 = S37_13361; ({ const Value t17183[] = {Value(8.0), Value(14.0)}; invoke(t17182, NM(115), SITE(11004), t17183, uint32_t(2)); }); })}; invoke(t17180, NM(360), SITE(11005), t17181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17184 = a2_13363; ({ const Value t17185[] = {add(get(v_13362, NM(7), SITE(11006)), Value(0.3)), get(v_13362, NM(84), SITE(11007))}; invoke(t17184, NM(918), SITE(11008), t17185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17186 = a2_13363; ({ const Value t17187[] = {TX(927), Value(2.0)}; invoke(t17186, NM(922), SITE(11009), t17187, uint32_t(2)); }); })});
(void)({ const Value t17188 = S37_13361; ({ const Value t17189[] = {TX(984), Value((-18.0)), a2_13363}; invoke(t17188, NM(902), SITE(11010), t17189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17190 = a2_13363; ({ const Value t17191[] = {TX(988), Value(2.0)}; invoke(t17190, NM(922), SITE(11011), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13363; ({ const Value t17193[] = {TX(926), Value(2.0)}; invoke(t17192, NM(922), SITE(11012), t17193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17194 = a2_13363; ({ const Value t17195[] = {TX(180), Value(3.0)}; invoke(t17194, NM(922), SITE(11013), t17195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17196 = a2_13363; ({ const Value t17197[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17196, NM(922), SITE(11014), t17197, uint32_t(3)); }); })});
Value b_13364 = ({ const Value t17198 = S37_13361; ({ const Value t17199[] = {TX(987), ({ const Value t17200 = S37_13361; ({ const Value t17201[] = {TX(12), TX(9)}; invoke(t17200, NM(919), SITE(11015), t17201, uint32_t(2)); }); })}; invoke(t17198, NM(920), SITE(11016), t17199, uint32_t(2)); }); });
(void)({ const Value t17202 = TX(1126); set(b_13364, NM(57), t17202, SITE(11017)); t17202; });
(void)(co_await Each{({ const Value t17203 = b_13364; ({ const Value t17204[] = {add(get(v_13362, NM(7), SITE(11018)), Value(1.2)), get(v_13362, NM(84), SITE(11019))}; invoke(t17203, NM(918), SITE(11020), t17204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17205 = S37_13361; ({ const Value t17206[] = {({ const Value t17207 = b_13364; ({ const Value t17208[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17207, NM(922), SITE(11021), t17208, uint32_t(3)); }); }), ({ const Value t17209 = a2_13363; ({ const Value t17210[] = {TX(780), Value(7.0)}; invoke(t17209, NM(922), SITE(11022), t17210, uint32_t(2)); }); })}; invoke(t17205, NM(270), SITE(11023), t17206, uint32_t(2)); }); })});
(void)({ const Value t17211 = S37_13361; ({ const Value t17212[] = {TX(1127), Value((-14.0)), v_13362}; invoke(t17211, NM(902), SITE(11024), t17212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17213 = S37_13361; ({ const Value t17214[] = {({ const Value t17215 = a2_13363; ({ const Value t17216[] = {TX(791), Value(2.0)}; invoke(t17215, NM(922), SITE(11025), t17216, uint32_t(2)); }); }), ({ const Value t17217 = b_13364; ({ const Value t17218[] = {TX(816), Value(2.0)}; invoke(t17217, NM(922), SITE(11026), t17218, uint32_t(2)); }); })}; invoke(t17213, NM(270), SITE(11027), t17214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17219 = S37_13361; ({ const Value t17220[] = {({ const Value t17221 = a2_13363; ({ const Value t17222[] = {TX(1111), Value(1.6)}; invoke(t17221, NM(922), SITE(11028), t17222, uint32_t(2)); }); }), ({ const Value t17223 = b_13364; ({ const Value t17224[] = {TX(1111), Value(1.6)}; invoke(t17223, NM(922), SITE(11029), t17224, uint32_t(2)); }); })}; invoke(t17219, NM(270), SITE(11030), t17220, uint32_t(2)); }); })});
(void)({ const Value t17225 = S37_13361; ({ const Value t17226[] = {({ const Value t17227 = b_13364; invoke(t17227, NM(924), SITE(11031), nullptr, uint32_t(0)); })}; invoke(t17225, NM(317), SITE(11032), t17226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17228 = v_13362; ({ const Value t17229[] = {a2_13363}; invoke(t17228, NM(931), SITE(11033), t17229, uint32_t(1)); }); })});
(void)({ const Value t17230 = v_13362; invoke(t17230, NM(932), SITE(11034), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17231 = S37_13361; ({ const Value t17232[] = {Value(1.4)}; invoke(t17231, NM(856), SITE(11035), t17232, uint32_t(1)); }); })});
(void)({ const Value t17233 = v_13362; invoke(t17233, NM(933), SITE(11036), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33146
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; Box* c2_13413 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13411 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17740 = S37_13409; ({ const Value t17741[] = {Value(0.4)}; invoke(t17740, NM(856), SITE(11409), t17741, uint32_t(1)); }); })});
(void)({ const bool t17742 = false; set(c2_13413->v, NM(952), Value(t17742), SITE(11410)); t17742; });
if (truthy(get(c2_13413->v, NM(431), SITE(11411)))) {
(void)(co_await Each{({ const Value t17743 = c2_13413->v; ({ const Value t17744[] = {D9_13411, get(G.Z_1127, NM(111), SITE(11412)), made(SHAPE(191), {Value(true)})}; invoke(t17743, NM(918), SITE(11413), t17744, uint32_t(3)); }); })});
}
(void)({ const Value t17745 = D9_13411; set(c2_13413->v, NM(7), t17745, SITE(11414)); t17745; });
(void)({ Value t17747 = c2_13413->v; ({ const Value t17746 = get(G.Z_1127, NM(111), SITE(11415)); set(t17747, NM(108), t17746, SITE(11416)); t17746; }); });
(void)({ const double t17748 = (-1.0); set(c2_13413->v, NM(114), Value(t17748), SITE(11417)); t17748; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33833
Value w1238(const Call& c) { (void)c;   const Value S37_13585 = c.fn->held_()[0];  Value a2_13589 = c[0]; Value i_13590 = c[1]; 
return ({ const Value t19123 = a2_13589; ({ const Value t19124[] = {Value(({ double t19125 = (num(get(S37_13585, NM(7), SITE(12389))) - 1.2); (t19125 + (num(i_13590) * 1.2)); })), get(S37_13585, NM(108), SITE(12390)), made(SHAPE(181), {Value(0.8)})}; invoke(t19123, NM(918), SITE(12391), t19124, uint32_t(3)); }); });
}
// function 34311
Value w1297(const Call& c) { (void)c;     Value a2_13747 = c[0]; 
return ({ const Value t20028 = a2_13747; ({ const Value t20029[] = {Value(1.0)}; invoke(t20028, NM(924), SITE(12937), t20029, uint32_t(1)); }); });
}
// function 36452
Value w1405(const Call& c) { (void)c;     Value p_14135 = c[0]; Value q2_14136 = c[1]; 
return Value(({ Value t22434 = element(q2_14136, 1.0); (num(t22434) - num(element(p_14135, 1.0))); }));
}
// function 44661
Value w1618(const Call& c) { (void)c;     Value e_15521 = c[0]; 
return element(e_15521, 1.0);
}
// crown3 44855
Value f1641(Value q2_15653, Value lit6_15598, Value ctx_15563, double W8_15588, Value lv_15576, double fin2_15578, double u_15589, Value base10_15591, Value P14_15580, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
for (Walk t26196(lit6_15598); t26196.next();) { Value l_15654 = t26196.now();
(void)({ double t26198 = (((W8_15588 * 0.5) + (equal(lv_15576, Value(2.0)) ? (1.1 + (0.3 * fin2_15578)) : 0.8)) / u_15589); Value t26199 = element(l_15654, 0.0); Value t26200 = element(l_15654, 1.0); Value t26201 = f1639(l_15654, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); f454(ctx_15563, q2_15653, t26198, t26199, t26200, t26201, ({ double t26197 = (num(base10_15591) * num(element(l_15654, 2.0))); (t26197 * (truthy(get(P14_15580, NM(1107), SITE(17268))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// through 45524
Value f1672(Value sp_15842, double r_15843, Value blur3_15844, double turn5_15845, Value ctx_15563, Value tone3_15581, double u_15589, Value base10_15591, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
Value m3_15846 = get(sp_15842, NM(1071), SITE(17913)); Value line8_15850 = TX(1528); bool fine_15851 = ((r_15843 * u_15589) > G.NEAR2_1285);

if (truthy(blur3_15844)) {
{
(void)({ const Value t27036 = ctx_15563; invoke(t27036, NM(159), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27037 = ctx_15563; ({ const Value t27038[] = {Value(0.0), Value(0.0), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17915))))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27037, NM(175), SITE(17916), t27038, uint32_t(5)); }); });
(void)({ const Value t27040 = ({ const Value t27039[] = {(truthy(get(m3_15846, NM(1072), SITE(17917))) ? TX(1547) : f1684(P14_15580))}; call(tone3_15581, undefined, t27039, uint32_t(1)); }); set(ctx_15563, NM(25), t27040, SITE(17918)); t27040; });
(void)({ const double t27041 = ((num(base10_15591) * (truthy(get(m3_15846, NM(1072), SITE(17919))) ? 0.16 : 0.42)) * num(blur3_15844)); set(ctx_15563, NM(45), Value(t27041), SITE(17920)); t27041; });
(void)({ const Value t27042 = ctx_15563; invoke(t27042, NM(161), SITE(17921), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27043 = get(m3_15846, NM(231), SITE(17922)); !truthy(t27043) ? t27043 : Value(!truthy(element(get(m3_15846, NM(231), SITE(17923)), 2.0))); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
if (truthy(get(m3_15846, NM(1072), SITE(17924)))) {
{
(void)({ const Value t27044 = ctx_15563; invoke(t27044, NM(31), SITE(17925), nullptr, uint32_t(0)); });
(void)({ const Value t27045 = ctx_15563; ({ const Value t27046[] = {Value(r_15843), Value(r_15843)}; invoke(t27045, NM(155), SITE(17926), t27046, uint32_t(2)); }); });
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1548)}; call(tone3_15581, undefined, t27047, uint32_t(1)); }); set(ctx_15563, NM(158), t27048, SITE(17927)); t27048; });
(void)({ const double t27050 = ({ double t27049 = (num(base10_15591) * (fine_15851 ? 0.95 : 0.7)); (t27049 * (1.0 - (num(blur3_15844) * 0.9))); }); set(ctx_15563, NM(45), Value(t27050), SITE(17928)); t27050; });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27052 = ({ const Value t27051[] = {TX(1549)}; call(tone3_15581, undefined, t27051, uint32_t(1)); }); set(ctx_15563, NM(158), t27052, SITE(17929)); t27052; });
(void)({ const double t27053 = (Jmax(0.62, (1.1 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27053), SITE(17930)); t27053; });
(void)({ const Value t27054 = ctx_15563; ({ const Value t27055[] = {element(sp_15842, 0.0)}; invoke(t27054, NM(163), SITE(17931), t27055, uint32_t(1)); }); });
(void)({ const Value t27057 = ({ const Value t27056[] = {TX(1548)}; call(tone3_15581, undefined, t27056, uint32_t(1)); }); set(ctx_15563, NM(158), t27057, SITE(17932)); t27057; });
}
}
(void)({ const double t27058 = (Jmax(0.3, (0.55 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27058), SITE(17933)); t27058; });
(void)({ const Value t27059 = ctx_15563; ({ const Value t27060[] = {element(sp_15842, (fine_15851 ? 0.0 : 1.0))}; invoke(t27059, NM(163), SITE(17934), t27060, uint32_t(1)); }); });
(void)({ const Value t27061 = ctx_15563; invoke(t27061, NM(38), SITE(17935), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27062 = ctx_15563; invoke(t27062, NM(31), SITE(17936), nullptr, uint32_t(0)); });
(void)({ const Value t27063 = ctx_15563; ({ const Value t27064[] = {Value(r_15843), Value(r_15843)}; invoke(t27063, NM(155), SITE(17937), t27064, uint32_t(2)); }); });
(void)({ const Value t27067 = f1675(listed({({ const Value t27065[] = {f1684(P14_15580), TX(265), Value(0.3)}; call(G.mix5_1318, undefined, t27065, uint32_t(3)); }), f1684(P14_15580), ({ const Value t27066[] = {f1684(P14_15580), TX(1492), Value(0.35)}; call(G.mix5_1318, undefined, t27066, uint32_t(3)); })}), Value(1.0), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27067, SITE(17938)); t27067; });
(void)({ const double t27068 = (num(base10_15591) * (1.0 - (num(blur3_15844) * 0.85))); set(ctx_15563, NM(45), Value(t27068), SITE(17939)); t27068; });
(void)({ const Value t27069 = ctx_15563; ({ const Value t27070[] = {get(m3_15846, NM(573), SITE(17940)), TX(207)}; invoke(t27069, NM(161), SITE(17941), t27070, uint32_t(2)); }); });
(void)({ const Value t27073 = (less(({ const Value t27072[] = {f1684(P14_15580)}; call(G.lumOf_1330, undefined, t27072, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27071[] = {TX(1550)}; call(tone3_15581, undefined, t27071, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27073, SITE(17942)); t27073; });
(void)({ const double t27074 = ((equal(lv_15576, Value(2.0)) ? 0.8 : 0.6) / (u_15589 * r_15843)); set(ctx_15563, NM(162), Value(t27074), SITE(17943)); t27074; });
(void)({ const double t27076 = ({ double t27075 = (num(base10_15591) * 0.8); (t27075 * (1.0 - num(blur3_15844))); }); set(ctx_15563, NM(45), Value(t27076), SITE(17944)); t27076; });
(void)({ const Value t27077 = ctx_15563; ({ const Value t27078[] = {get(m3_15846, NM(573), SITE(17945))}; invoke(t27077, NM(163), SITE(17946), t27078, uint32_t(1)); }); });
(void)({ const Value t27079 = ctx_15563; invoke(t27079, NM(38), SITE(17947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27080 = get(m3_15846, NM(231), SITE(17948)); !truthy(t27080) ? t27080 : element(get(m3_15846, NM(231), SITE(17949)), 2.0); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15846, Value(r_15843), base10_15591, ctx_15563, lv_15576, tone3_15581, line8_15850, Value(fine_15851), P14_15580, Value(u_15589)}, 2)), ctx_15563, turn5_15845);
return undefined;
}
// ring6 45530
Value f1674(Value a3_15854, Value b_15855, Value ctx_15563) { Globals& G = *now_; 
(void)({ const Value t27085 = ctx_15563; invoke(t27085, NM(159), SITE(17953), nullptr, uint32_t(0)); });
(void)({ const Value t27086 = ctx_15563; ({ const Value t27087[] = {Value(0.0), Value(0.0), a3_15854, Value(0.0), Value(G.TAU22_1286)}; invoke(t27086, NM(175), SITE(17954), t27087, uint32_t(5)); }); });
(void)({ const Value t27088 = ctx_15563; ({ const Value t27089[] = {b_15855, Value(0.0)}; invoke(t27088, NM(166), SITE(17955), t27089, uint32_t(2)); }); });
(void)({ const Value t27090 = ctx_15563; ({ const Value t27091[] = {Value(0.0), Value(0.0), b_15855, Value(0.0), Value(G.TAU22_1286)}; invoke(t27090, NM(175), SITE(17956), t27091, uint32_t(5)); }); });
return undefined;
}
// flash 48396
Value f1739(Value K_16789, Value H6_16790, Value q2_16791, double i_16792, double x_16793, double y_16794, double W8_16795, double T4_16796, double al_16797) { Globals& G = *now_; 
const Value t28880 = K_16789; needObject(t28880); Value c2_16798 = get(t28880, NM(128), SITE(18867)); Value L3_16799 = get(t28880, NM(171), SITE(18868)); Value time_16800 = get(t28880, NM(123), SITE(18869)); Value dark5_16801 = ({ const Value t28881[] = {get(L3_16799, NM(203), SITE(18870)), Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t28881, uint32_t(3)); });
if (less(dark5_16801, Value(0.05), 0)) {
return undefined;
}
double P14_16802 = 5.5; double n3_16803 = std::floor(num(({ double t28883 = (num(time_16800) / P14_16802); add(Value(t28883), ({ const Value t28882[] = {get(H6_16790, NM(106), SITE(18871)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28882, uint32_t(3)); })); }))); double u_16804 = ({ double t28887 = ((num(({ double t28885 = (num(time_16800) / P14_16802); add(Value(t28885), ({ const Value t28884[] = {get(H6_16790, NM(106), SITE(18872)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28884, uint32_t(3)); })); })) - n3_16803) * P14_16802); (t28887 - (4.0 * num(({ const Value t28886[] = {get(H6_16790, NM(106), SITE(18873)), Value(3302.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28886, uint32_t(4)); })))); });
if (((less(({ const Value t28888[] = {get(H6_16790, NM(106), SITE(18874)), Value(3303.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28888, uint32_t(4)); }), Value(0.62), 1) || (u_16804 < 0.0)) || (u_16804 > 0.7))) {
return undefined;
}
double k_16805 = ({ double t28895 = ({ double t28893 = (num(({ const Value t28889[] = {Value(u_16804), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t28889, uint32_t(3)); })) * std::exp(((-u_16804) * 6.0))); (t28893 * (1.0 - ({ double t28892 = (0.6 * num(({ const Value t28890[] = {Value(u_16804), Value(0.08), Value(0.12)}; call(G.ease_225, undefined, t28890, uint32_t(3)); }))); (t28892 * (1.0 - num(({ const Value t28891[] = {Value(u_16804), Value(0.14), Value(0.19)}; call(G.ease_225, undefined, t28891, uint32_t(3)); })))); }))); }); (t28895 + ((0.55 * num(({ const Value t28894[] = {Value(u_16804), Value(0.3), Value(0.35)}; call(G.ease_225, undefined, t28894, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16804) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16791, NM(1206), SITE(18875))) || ({ Value t28896 = get(get(q2_16791, NM(1206), SITE(18876)), NM(302), SITE(18877)); !equal(t28896, get(q2_16791, NM(95), SITE(18878))); }))) {
{
double n4_16806 = 144.0; double m3_16807 = 96.0; Value e_16808 = ({ Value t28903 = ({ Value t28898; t28898 = ({ const Value t28899 = get(q2_16791, NM(1206), SITE(18879)); if (t28899.none()) goto L28897; get(t28899, NM(675), SITE(18880)); }); L28897: t28898; }); f1715(Value(n4_16806), Value(m3_16807), t28903, ({ Value t28901; t28901 = ({ const Value t28902 = get(q2_16791, NM(1206), SITE(18881)); if (t28902.none()) goto L28900; get(t28902, NM(236), SITE(18882)); }); L28900: t28901; })); }); Value g_16809 = get(e_16808, NM(236), SITE(18883));
(void)({ const Value t28904 = made(SHAPE(323), {get(e_16808, NM(675), SITE(18884)), g_16809, get(q2_16791, NM(95), SITE(18885))}); set(q2_16791, NM(1206), t28904, SITE(18886)); t28904; });
Value d_16810 = ({ Value t28906; t28906 = ({ const Value t28907 = g_16809; const Value t28908 = get(t28907, NM(628), SITE(18887)); if (t28908.none()) goto L28905; ({ const Value t28909[] = {Value(n4_16806), Value(m3_16807)}; call(t28908, t28907, t28909, uint32_t(2)); }); }); L28905: t28906; });
if (!truthy(({ Value t28911; t28911 = ({ const Value t28912 = d_16810; if (t28912.none()) goto L28910; get(t28912, NM(629), SITE(18888)); }); L28910: t28911; }))) {
return undefined;
}
Value at14_16811 = ({ const Value t28913[] = {get(q2_16791, NM(106), SITE(18889)), Value(3304.0)}; call(G.hash_226, undefined, t28913, uint32_t(2)); }); double X_16812 = (0.5 + (0.16 * num(at14_16811))); double Y_16813 = (0.42 + (0.2 * num(({ const Value t28914[] = {get(q2_16791, NM(106), SITE(18890)), Value(3305.0)}; call(G.hash_226, undefined, t28914, uint32_t(2)); }))));
{ double j_16814 = 0.0;
for (; (j_16814 < m3_16807); (j_16814 = (j_16814 + 1.0))) {
{ double l_16815 = 0.0;
for (; (l_16815 < n4_16806); (l_16815 = (l_16815 + 1.0))) {
{
double o_16816 = (({ double t28920 = ({ double t28918 = double(i32((({ double t28917 = j_16814; (t28917 * num(get(q2_16791, NM(1153), SITE(18891)))); }) / m3_16807)) | i32(0.0)); (t28918 * num(get(q2_16791, NM(619), SITE(18892)))); }); (t28920 + double(i32((({ double t28919 = l_16815; (t28919 * num(get(q2_16791, NM(619), SITE(18893)))); }) / n4_16806)) | i32(0.0))); }) * 4.0); double u2_16817 = ((l_16815 / n4_16806) - X_16812); double v_16818 = (((j_16814 / m3_16807) - Y_16813) * 0.8); double d2_16819 = (((u2_16817 * u2_16817) * 1.5) + (v_16818 * v_16818)); double w_16820 = (((0.72 * std::exp(((-d2_16819) * 60.0))) + (0.3 * std::exp(((-d2_16819) * 16.0)))) - 0.012); double p_16821 = (({ double t28921 = (j_16814 * n4_16806); (t28921 + l_16815); }) * 4.0); Value b_16822 = ({ const Value t28922[] = {Value((w_16820 * ({ double t28924 = ({ double t28923 = (0.62 + ((0.55 * (num(element(get(q2_16791, NM(95), SITE(18894)), (o_16816 + 2.0))) - 128.0)) / 128.0)); (t28923 + ((0.35 * std::fabs((num(element(get(q2_16791, NM(95), SITE(18895)), (o_16816 + 1.0))) - 128.0))) / 128.0)); }); (t28924 + (0.25 * (1.0 - (num(element(get(q2_16791, NM(95), SITE(18896)), (o_16816 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t28922, uint32_t(3)); });
(void)({ Value t28926 = get(d_16810, NM(629), SITE(18897)); ({ const double t28925 = (196.0 + (55.0 * num(b_16822))); put(t28926, Value(p_16821), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16810, NM(629), SITE(18898)); ({ const double t28927 = (186.0 + (60.0 * num(b_16822))); put(t28928, Value((p_16821 + 1.0)), Value(t28927)); t28927; }); });
(void)({ Value t28930 = get(d_16810, NM(629), SITE(18899)); ({ const double t28929 = (236.0 + (18.0 * num(b_16822))); put(t28930, Value((p_16821 + 2.0)), Value(t28929)); t28929; }); });
(void)({ Value t28932 = get(d_16810, NM(629), SITE(18901)); ({ const double t28931 = (num(element(get(q2_16791, NM(95), SITE(18900)), o_16816)) * num(b_16822)); put(t28932, Value((p_16821 + 3.0)), Value(t28931)); t28931; }); });
}
} }
} }
(void)({ const Value t28933 = g_16809; ({ const Value t28934[] = {d_16810, Value(0.0), Value(0.0)}; invoke(t28933, NM(630), SITE(18902), t28934, uint32_t(3)); }); });
}
}
(void)({ const Value t28936 = ({ const Value t28935[] = {Value((((0.8 * k_16805) * num(dark5_16801)) * al_16797))}; call(G.clamp4_222, undefined, t28935, uint32_t(1)); }); set(c2_16798, NM(45), t28936, SITE(18903)); t28936; });
(void)({ const Value t28937 = c2_16798; ({ const Value t28938[] = {get(get(q2_16791, NM(1206), SITE(18904)), NM(675), SITE(18905)), Value(x_16793), Value(y_16794), Value(W8_16795), Value(T4_16796)}; invoke(t28937, NM(46), SITE(18906), t28938, uint32_t(5)); }); });
(void)({ const double t28939 = 1.0; set(c2_16798, NM(45), Value(t28939), SITE(18907)); t28939; });
return undefined;
}
// function 53278
Value w1915(const Call& c) { (void)c;     Value q2_17887 = c[0]; 
return Value((f1904(q2_17887) + 0.6));
}
// wires 56616
Value f2059(double z_19522, bool pole2_19523, Value world_18575, Box* s2_18596, Box* right_18608, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value box10_18574, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* smear_18673, Value st4_18576, Box* PX_18609, Box* RG_18587, Box* land_18591, Box* PY_18610, Box* c2_18573, Box* ground5_18665, Box* here3_18601, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (truthy(get(get(world_18575, NM(78), SITE(22578)), NM(848), SITE(22579)))) {
return undefined;
}
Value w0_19524 = ({ const Value t35083 = world_18575; ({ const Value t35084[] = {s2_18596->v}; invoke(t35083, NM(408), SITE(22580), t35084, uint32_t(1)); }); }); Value w1_19525 = ({ const Value t35085 = world_18575; ({ const Value t35086[] = {add(s2_18596->v, Value((({ double t35087 = (num(right_18608->v) - num(carX_18604->v)); (t35087 * num(add(Value(z_19522), dz_18586->v))); }) / num(f3_18594->v))))}; invoke(t35085, NM(408), SITE(22581), t35086, uint32_t(1)); }); }); Value use_19526 = ({ const Value t35088 = listed({w0_19524, w1_19525}); ({ const Value t35089[] = {Value(function(w2060, "", 1, {Value(pole2_19523)}, 2))}; invoke(t35088, NM(355), SITE(22582), t35089, uint32_t(1)); }); });
if (!truthy(use_19526)) {
return undefined;
}
double gap3_19527 = (pole2_19523 ? 46.0 : 300.0); double m3_19528 = (num(f3_18594->v) / num(add(Value(z_19522), dz_18586->v))); double tall2_19529 = (pole2_19523 ? 8.5 : 44.0); double i0_19530 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22583)))) / m3_19528)) / gap3_19527)) - 1.0); double i1_19531 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19528)))) / gap3_19527)) + 1.0); Value col_19532 = ({ const Value t35090[] = {({ const Value t35091[] = {({ const Value t35092[] = {f2236(Value(z_19522), ({ const Value t35093 = L3_18630->v; ({ const Value t35094[] = {(pole2_19523 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35093, NM(267), SITE(22584), t35094, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22585)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22586))))))}; call(G.mixc2_1629, undefined, t35092, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(22587)), Value((f2234(Value(z_19522), st4_18576, here3_18601) * 0.5))}; call(G.mixc2_1629, undefined, t35091, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35095[] = {Value(((num(smear_18673->v) * m3_19528) / 10.0))}; call(G.clamp4_222, undefined, t35095, uint32_t(1)); }))))))}; call(G.css2_1628, undefined, t35090, uint32_t(2)); });

(void)({ const Value t35096 = col_19532; set(c2_18573->v, NM(158), t35096, SITE(22588)); t35096; });
(void)({ const double t35097 = (pole2_19523 ? 1.1 : 0.8); set(c2_18573->v, NM(162), Value(t35097), SITE(22589)); t35097; });
{ double i_19544 = i0_19530; Value o_19545 = f2062((i0_19530 - 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value a2_19546 = f2062(i0_19530, world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value b_19547 = undefined;
for (; (i_19544 < i1_19531); (i_19544 = (i_19544 + 1.0)), (void)(o_19545 = a2_19546), (void)(a2_19546 = b_19547)) {
{
(void)(b_19547 = f2062((i_19544 + 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603));
if ((!truthy(element(a2_19546, 3.0)) || (!truthy(element(o_19545, 3.0)) && !truthy(element(b_19547, 3.0))))) {
continue;
}
double A4_19548 = (tall2_19529 * m3_19528);
(void)({ const Value t35099 = c2_18573->v; invoke(t35099, NM(159), SITE(22590), nullptr, uint32_t(0)); });
if (pole2_19523) {
{
(void)({ const Value t35100 = c2_18573->v; ({ const Value t35101[] = {element(a2_19546, 0.0), element(a2_19546, 1.0)}; invoke(t35100, NM(166), SITE(22591), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_18573->v; ({ const Value t35103[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - A4_19548))}; invoke(t35102, NM(165), SITE(22592), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18573->v; ({ const Value t35105[] = {Value((num(element(a2_19546, 0.0)) - 3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35104, NM(166), SITE(22593), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_18573->v; ({ const Value t35107[] = {add(element(a2_19546, 0.0), Value(3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35106, NM(165), SITE(22594), t35107, uint32_t(2)); }); });
}
} else {
{
double u_19549 = (A4_19548 / 44.0);
(void)({ const Value t35108 = c2_18573->v; ({ const Value t35109[] = {Value((num(element(a2_19546, 0.0)) - (3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35108, NM(166), SITE(22595), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18573->v; ({ const Value t35111[] = {Value((num(element(a2_19546, 0.0)) - (0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35110, NM(165), SITE(22596), t35111, uint32_t(2)); }); });
(void)({ const Value t35112 = c2_18573->v; ({ const Value t35113[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - (44.0 * u_19549)))}; invoke(t35112, NM(165), SITE(22597), t35113, uint32_t(2)); }); });
(void)({ const Value t35114 = c2_18573->v; ({ const Value t35115[] = {add(element(a2_19546, 0.0), Value((0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35114, NM(165), SITE(22598), t35115, uint32_t(2)); }); });
(void)({ const Value t35116 = c2_18573->v; ({ const Value t35117[] = {add(element(a2_19546, 0.0), Value((3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35116, NM(165), SITE(22599), t35117, uint32_t(2)); }); });
for (Walk t35118(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35118.next();) { const Value t35119 = listOf(t35118.now()); Value y_19550 = element(t35119, 0.0); Value q2_19551 = element(t35119, 1.0);
{
(void)({ const Value t35120 = c2_18573->v; ({ const Value t35121[] = {Value(({ Value t35122 = element(a2_19546, 0.0); (num(t35122) - (num(q2_19551) * u_19549)); })), Value(({ Value t35123 = element(a2_19546, 1.0); (num(t35123) - (num(y_19550) * u_19549)); }))}; invoke(t35120, NM(166), SITE(22600), t35121, uint32_t(2)); }); });
(void)({ const Value t35124 = c2_18573->v; ({ const Value t35125[] = {({ Value t35126 = element(a2_19546, 0.0); add(t35126, Value((num(q2_19551) * u_19549))); }), Value(({ Value t35127 = element(a2_19546, 1.0); (num(t35127) - (num(y_19550) * u_19549)); }))}; invoke(t35124, NM(165), SITE(22601), t35125, uint32_t(2)); }); });
}
}
{ double e_19552 = 0.0;
for (; (e_19552 < 4.0); (e_19552 = (e_19552 + 1.0))) {
{
double y02_19553 = (e_19552 * 7.4); double y12_19554 = (y02_19553 + 7.4);
(void)({ const Value t35129 = c2_18573->v; ({ const Value t35130[] = {Value(({ Value t35131 = element(a2_19546, 0.0); (num(t35131) - (f2063(y02_19553) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35129, NM(166), SITE(22602), t35130, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_18573->v; ({ const Value t35133[] = {({ Value t35134 = element(a2_19546, 0.0); add(t35134, Value((f2063(y12_19554) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35132, NM(165), SITE(22603), t35133, uint32_t(2)); }); });
(void)({ const Value t35135 = c2_18573->v; ({ const Value t35136[] = {({ Value t35137 = element(a2_19546, 0.0); add(t35137, Value((f2063(y02_19553) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35135, NM(166), SITE(22604), t35136, uint32_t(2)); }); });
(void)({ const Value t35138 = c2_18573->v; ({ const Value t35139[] = {Value(({ Value t35140 = element(a2_19546, 0.0); (num(t35140) - (f2063(y12_19554) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35138, NM(165), SITE(22605), t35139, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35141 = c2_18573->v; invoke(t35141, NM(163), SITE(22606), nullptr, uint32_t(0)); });
if (!truthy(element(b_19547, 3.0))) {
continue;
}
(void)({ const Value t35142 = c2_18573->v; invoke(t35142, NM(31), SITE(22607), nullptr, uint32_t(0)); });
(void)({ const double t35143 = 0.55; set(c2_18573->v, NM(45), Value(t35143), SITE(22608)); t35143; });
(void)({ const double t35144 = 0.7; set(c2_18573->v, NM(162), Value(t35144), SITE(22609)); t35144; });
(void)({ const Value t35145 = c2_18573->v; invoke(t35145, NM(159), SITE(22610), nullptr, uint32_t(0)); });
for (Walk t35146((pole2_19523 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35146.next();) { Value y_19557 = t35146.now();
{
double sag_19558 = ((pole2_19523 ? 0.5 : 7.5) * m3_19528); double ya_19559 = ({ Value t35147 = element(a2_19546, 1.0); (num(t35147) - (A4_19548 * num(y_19557))); }); double yb_19560 = ({ Value t35148 = element(b_19547, 1.0); (num(t35148) - (A4_19548 * num(y_19557))); });
(void)({ const Value t35149 = c2_18573->v; ({ const Value t35150[] = {element(a2_19546, 0.0), Value(ya_19559)}; invoke(t35149, NM(166), SITE(22611), t35150, uint32_t(2)); }); });
(void)({ const Value t35151 = c2_18573->v; ({ const Value t35152[] = {Value((num(({ Value t35153 = element(a2_19546, 0.0); add(t35153, element(b_19547, 0.0)); })) / 2.0)), Value((((ya_19559 + yb_19560) / 2.0) + (2.0 * sag_19558))), element(b_19547, 0.0), Value(yb_19560)}; invoke(t35151, NM(212), SITE(22612), t35152, uint32_t(4)); }); });
}
}
(void)({ const Value t35154 = c2_18573->v; invoke(t35154, NM(163), SITE(22613), nullptr, uint32_t(0)); });
(void)({ const Value t35155 = c2_18573->v; invoke(t35155, NM(38), SITE(22614), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mat5 56684
Value f2067(Value q2_19586, Value a2_19587, Box* tone3_18672, Value i_19567, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19587)) a2_19587 = Value(1.0); 
return ({ const Value t35799[] = {({ const Value t35800[] = {({ Value t35803 = get(i_19567, NM(108), SITE(22992)); f2236(t35803, ({ const Value t35801 = L3_18630->v; ({ const Value t35802[] = {q2_19586}; invoke(t35801, NM(267), SITE(22993), t35802, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22994)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22995))))))}; call(G.mixc2_1629, undefined, t35800, uint32_t(3)); }), a2_19587}; call(G.css2_1628, undefined, t35799, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19567 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// dim12 57393
Value f2098(Value q2_19867, Box* tone3_18672, Value z_19861, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t36310 = q2_19867; !truthy(t36310) ? t36310 : ({ const Value t36305[] = {({ const Value t36306[] = {f2236(z_19861, ({ const Value t36307 = L3_18630->v; ({ const Value t36308[] = {({ const Value t36309[] = {q2_19867}; call(G.hex3_1627, undefined, t36309, uint32_t(1)); })}; invoke(t36307, NM(267), SITE(23285), t36308, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23286)), Value((0.3 * num(get(L3_18630->v, NM(203), SITE(23287)))))}; call(G.mixc2_1629, undefined, t36306, uint32_t(3)); })}; call(G.css2_1628, undefined, t36305, uint32_t(1)); }); });
}
// face4 57478
Value f2109(Value q2_19949, Box* f3_18594, Box* dz_18586, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* smear_18673, Box* L3_18630, Value world_18575, Box* RG_18587, Box* frost_18662, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* LEAFS2_18657, Box* ground5_18665, Value box10_18574, Value h4_18579, Box* line8_18668, Box* white2_18624, Box* snowy7_18661, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* inTunnel_18689, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
Value z_19950 = add(f2259(Value((num(({ Value t36469 = get(q2_19949, NM(95), SITE(23371)); add(t36469, get(q2_19949, NM(96), SITE(23372))); })) / 2.0)), world_18575), Value(2.3)); double m3_19951 = (num(f3_18594->v) / num(add(z_19950, dz_18586->v))); double a2_19952 = ({ Value t36470 = get(q2_19949, NM(95), SITE(23373)); Jmax(num(t36470), (num(X02_18707->v) - 6.0)); }); double b_19953 = ({ Value t36471 = get(q2_19949, NM(96), SITE(23374)); Jmin(num(t36471), num(add(X12_18708->v, Value(6.0)))); }); Value XS_19954 = f2108(Value(a2_19952), Value(b_19953), Value(1.3)); double nn_19955 = (num(lengthOf(XS_19954, SITE(23375))) - 1.0); double blur3_19956 = (num(smear_18673->v) * m3_19951); double crisp_19957 = (1.0 - num(({ const Value t36472[] = {Value((blur3_19956 / 26.0))}; call(G.clamp4_222, undefined, t36472, uint32_t(1)); }))); Value r_19958 = ({ const Value t36473 = L3_18630->v; ({ const Value t36474[] = {({ const Value t36476 = ({ const Value t36475[] = {get(get(world_18575, NM(78), SITE(23376)), NM(49), SITE(23377)), get(q2_19949, NM(56), SITE(23378))}; call(G.soilOf2_1596, undefined, t36475, uint32_t(2)); }); truthy(t36476) ? t36476 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23379))), NM(339), SITE(23380)); })}; invoke(t36473, NM(267), SITE(23381), t36474, uint32_t(1)); }); }); Value col_19959 = f2232(r_19958, Value(0.3), snowy7_18661, white2_18624); Value top2_19961 = Value(function(w2111, "top2", 1, {q2_19949, world_18575}, 2)); Value pts3_19962 = Value(array());
for (Walk t36477(XS_19954); t36477.next();) { Value X_19967 = t36477.now();
{
(void)({ const Value t36478 = pts3_19962; ({ const Value t36479[] = {listed({f2216(X_19967, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36480 = world_18575; ({ const Value t36481[] = {X_19967}; invoke(t36480, NM(40), SITE(23382), t36481, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586)), Value((f2111(X_19967, q2_19949, world_18575) * m3_19951)), X_19967})}; invoke(t36478, NM(2), SITE(23383), t36479, uint32_t(1)); }); });
}
}
(void)({ const Value t36482 = c2_18573->v; invoke(t36482, NM(159), SITE(23384), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23385))), NM(1409), SITE(23386)))) {
{ double i_19968 = std::floor((a2_19952 / 3.1));
for (; (i_19968 < (b_19953 / 3.1)); (i_19968 = (i_19968 + 1.0))) {
{
Value R3_19969 = ({ const Value t36484[] = {get(world_18575, NM(106), SITE(23387)), Value(999.0), Value(i_19968)}; call(G.hash_226, undefined, t36484, uint32_t(3)); });
if (less(R3_19969, Value(0.5), 1)) {
continue;
}
double X_19970 = (({ double t36485 = i_19968; (t36485 + (2.0 * num(R3_19969))); }) * 3.1); Value x_19971 = f2216(Value(X_19970), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19972 = ({ double t36490 = ({ double t36488 = f2217(({ const Value t36486 = world_18575; ({ const Value t36487[] = {Value(X_19970)}; invoke(t36486, NM(40), SITE(23388), t36487, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36488 - (f2111(Value(X_19970), q2_19949, world_18575) * m3_19951)); }); (t36490 + (({ double t36489 = (0.1 + (0.22 * num(R3_19969))); (t36489 * (0.7 + (2.0 * num(R3_19969)))); }) * m3_19951)); });
(void)({ const Value t36491[] = {c2_18573->v, ({ Value t36493 = ({ Value t36492 = G.SHAPES2_1732; element(t36492, (truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23390))), NM(478), SITE(23391))) ? (truthy(get(G.SHAPES2_1732, NM(1449), SITE(23389))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36493, double(i32(i_19968) & i32(3.0))); }), x_19971, Value(y_19972), Value(((0.7 + (2.0 * num(R3_19969))) * m3_19951)), Value((1.0 + (blur3_19956 / 40.0)))}; call(G.poly_1742, undefined, t36491, uint32_t(6)); });
}
} }
}
(void)({ Value t36499 = c2_18573->v; ({ const Value t36498 = ({ const Value t36494[] = {f2232(({ const Value t36495 = L3_18630->v; ({ const Value t36496[] = {element(LEAFS2_18657->v, (truthy(({ const Value t36497 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23392))), NM(478), SITE(23393)); !truthy(t36497) ? t36497 : get(LEAFS2_18657->v, NM(1449), SITE(23394)); })) ? TX(1829) : TX(88)))}; invoke(t36495, NM(267), SITE(23395), t36496, uint32_t(1)); }); }), Value(0.92), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36494, uint32_t(1)); }); set(t36499, NM(25), t36498, SITE(23396)); t36498; }); });
(void)({ const Value t36500 = c2_18573->v; invoke(t36500, NM(161), SITE(23397), nullptr, uint32_t(0)); });
(void)({ const Value t36501 = c2_18573->v; invoke(t36501, NM(159), SITE(23398), nullptr, uint32_t(0)); });
(void)({ const Value t36502 = pts3_19962; ({ const Value t36503[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36502, NM(21), SITE(23399), t36503, uint32_t(1)); }); });
{ double i_19975 = nn_19955;
for (; (i_19975 >= 0.0); (i_19975 = (i_19975 - 1.0))) {
(void)({ const Value t36505 = c2_18573->v; ({ const Value t36506[] = {element(element(pts3_19962, i_19975), 0.0), add(element(element(pts3_19962, i_19975), 1.0), Value(2.0))}; invoke(t36505, NM(165), SITE(23400), t36506, uint32_t(2)); }); });
} }
(void)({ const Value t36507 = c2_18573->v; invoke(t36507, NM(164), SITE(23401), nullptr, uint32_t(0)); });
(void)({ Value t36510 = c2_18573->v; ({ const Value t36509 = ({ const Value t36508[] = {col_19959}; call(G.css2_1628, undefined, t36508, uint32_t(1)); }); set(t36510, NM(25), t36509, SITE(23402)); t36509; }); });
(void)({ const Value t36511[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t36511, uint32_t(1)); });
Value sno_19963 = ({ const Value t36512[] = {get(L3_18630->v, NM(78), SITE(23403)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36513 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23404))))); (t36513 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23405))))); }))}; call(G.mixc2_1629, undefined, t36512, uint32_t(3)); });
(void)({ const Value t36514 = c2_18573->v; invoke(t36514, NM(31), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36515 = c2_18573->v; invoke(t36515, NM(290), SITE(23407), nullptr, uint32_t(0)); });
(void)({ Value t36516 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1789(t36516, q2_19949, made(SHAPE(401), {pts3_19962, z_19950, Value(m3_19951), Value(a2_19952), Value(b_19953), top2_19961, col_19959, ground5_18665->v, sno_19963, Value(crisp_19957), Value(blur3_19956)})); });
if (truthy(({ const Value t36517 = get(q2_19949, NM(1276), SITE(23408)); !truthy(t36517) ? t36517 : Value((crisp_19957 > 0.15)); }))) {
{
Value na_19976 = ({ const Value t36518[] = {get(q2_19949, NM(95), SITE(23409)), get(q2_19949, NM(96), SITE(23410)), Value(0.28)}; call(G.mix3_223, undefined, t36518, uint32_t(3)); }); Value nb_19977 = ({ const Value t36519[] = {get(q2_19949, NM(95), SITE(23411)), get(q2_19949, NM(96), SITE(23412)), Value((0.28 + (0.3 * num(({ const Value t36520[] = {get(q2_19949, NM(110), SITE(23413)), Value(5.0)}; call(G.hash_226, undefined, t36520, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t36519, uint32_t(3)); });
(void)({ const Value t36521 = c2_18573->v; invoke(t36521, NM(159), SITE(23414), nullptr, uint32_t(0)); });
(void)({ const Value t36522 = c2_18573->v; ({ const Value t36523[] = {f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(0.0)}; invoke(t36522, NM(166), SITE(23415), t36523, uint32_t(2)); }); });
{ double X_19980 = Jmax(num(na_19976), a2_19952);
for (; (X_19980 < Jmin(num(nb_19977), b_19953)); (void)(X_19980 = (X_19980 + 0.8))) {
for (Walk t36525(listed({Value((-1.0)), Value(1.0)})); t36525.next();) { Value d_19981 = t36525.now();
{
double y02_19982 = f2217(({ const Value t36526 = world_18575; ({ const Value t36527[] = {Value(X_19980)}; invoke(t36526, NM(40), SITE(23416), t36527, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t36528 = c2_18573->v; ({ const Value t36529[] = {f2216(Value(X_19980), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19982)}; invoke(t36528, NM(166), SITE(23417), t36529, uint32_t(2)); }); });
(void)({ const Value t36530 = c2_18573->v; ({ const Value t36531[] = {f2216(Value(({ double t36532 = X_19980; (t36532 + (num(d_19981) * 6.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19982 - (9.0 * m3_19951)))}; invoke(t36530, NM(165), SITE(23418), t36531, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36533 = c2_18573->v; invoke(t36533, NM(31), SITE(23419), nullptr, uint32_t(0)); });
Value xa_19978 = f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586); Value xb_19979 = f2216(nb_19977, z_19950, carX_18604, s2_18596, f3_18594, dz_18586);
(void)({ const Value t36534 = c2_18573->v; invoke(t36534, NM(159), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36535 = c2_18573->v; ({ const Value t36536[] = {xa_19978, get(box10_18574, NM(8), SITE(23421)), Value((num(xb_19979) - num(xa_19978))), h4_18579}; invoke(t36535, NM(214), SITE(23422), t36536, uint32_t(4)); }); });
(void)({ const Value t36537 = c2_18573->v; invoke(t36537, NM(290), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36538 = c2_18573->v; invoke(t36538, NM(159), SITE(23424), nullptr, uint32_t(0)); });
{ double X_19983 = std::floor((Jmax(num(na_19976), a2_19952) - 7.0));
for (; (X_19983 < (Jmin(num(nb_19977), b_19953) + 7.0)); (void)(X_19983 = (X_19983 + 0.9))) {
for (Walk t36540(listed({Value((-1.0)), Value(1.0)})); t36540.next();) { Value d_19984 = t36540.now();
{
double y02_19985 = (f2217(({ const Value t36541 = world_18575; ({ const Value t36542[] = {Value(X_19983)}; invoke(t36541, NM(40), SITE(23425), t36542, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586) - (0.3 * m3_19951));
(void)({ const Value t36543 = c2_18573->v; ({ const Value t36544[] = {f2216(Value(X_19983), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19985)}; invoke(t36543, NM(166), SITE(23426), t36544, uint32_t(2)); }); });
(void)({ const Value t36545 = c2_18573->v; ({ const Value t36546[] = {f2216(Value(({ double t36547 = X_19983; (t36547 + (num(d_19984) * 7.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19985 - (11.0 * m3_19951)))}; invoke(t36545, NM(165), SITE(23427), t36546, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36551 = c2_18573->v; ({ const Value t36550 = ({ const Value t36548[] = {({ const Value t36549[] = {line8_18668->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t36549, uint32_t(3)); }), Value((0.26 * crisp_19957))}; call(G.css2_1628, undefined, t36548, uint32_t(2)); }); set(t36551, NM(158), t36550, SITE(23428)); t36550; }); });
(void)({ const double t36552 = 0.7; set(c2_18573->v, NM(162), Value(t36552), SITE(23429)); t36552; });
(void)({ const Value t36553 = c2_18573->v; invoke(t36553, NM(163), SITE(23430), nullptr, uint32_t(0)); });
(void)({ const Value t36554 = c2_18573->v; invoke(t36554, NM(38), SITE(23431), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36555 = c2_18573->v; invoke(t36555, NM(38), SITE(23432), nullptr, uint32_t(0)); });
if (less(white2_18624->v, Value(0.4), 1)) {
{
(void)({ const Value t36556 = c2_18573->v; invoke(t36556, NM(159), SITE(23433), nullptr, uint32_t(0)); });
(void)({ const Value t36557 = pts3_19962; ({ const Value t36558[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36557, NM(21), SITE(23434), t36558, uint32_t(1)); }); });
(void)({ const Value t36559 = TX(82); set(c2_18573->v, NM(156), t36559, SITE(23435)); t36559; });
(void)({ Value t36564 = c2_18573->v; ({ const Value t36563 = ({ const Value t36560[] = {({ const Value t36561[] = {get(L3_18630->v, NM(78), SITE(23436)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36562 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23437))))); (t36562 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23438))))); }))}; call(G.mixc2_1629, undefined, t36561, uint32_t(3)); })}; call(G.css2_1628, undefined, t36560, uint32_t(1)); }); set(t36564, NM(158), t36563, SITE(23439)); t36563; }); });
(void)({ Value t36566 = c2_18573->v; ({ const double t36565 = ((0.95 * m3_19951) * num(white2_18624->v)); set(t36566, NM(162), Value(t36565), SITE(23440)); t36565; }); });
(void)({ const Value t36567 = c2_18573->v; invoke(t36567, NM(163), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36568 = TX(1342); set(c2_18573->v, NM(156), t36568, SITE(23442)); t36568; });
}
}
if ((crisp_19957 > 0.02)) {
{
Value dry7_19988 = ({ const Value t36569 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23443))), NM(478), SITE(23444)); truthy(t36569) ? t36569 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23445))), NM(1409), SITE(23446)); });
for (Walk t36570(listed({listed({Value(0.0), ({ const Value t36572[] = {ground5_18665->v, G.BLACK7_1705, Value(0.16)}; call(G.mixc2_1629, undefined, t36572, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36573[] = {ground5_18665->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18630->v, NM(263), SITE(23447)))))}; call(G.mixc2_1629, undefined, t36573, uint32_t(3)); }), Value(1.0)})})); t36570.next();) { const Value t36571 = listOf(t36570.now()); Value k2_19989 = element(t36571, 0.0); Value tint4_19990 = element(t36571, 1.0); Value al_19991 = element(t36571, 2.0);
{
(void)({ const Value t36574 = c2_18573->v; invoke(t36574, NM(159), SITE(23448), nullptr, uint32_t(0)); });
{ double i_19992 = std::floor((a2_19952 / 0.7));
for (; (i_19992 < (b_19953 / 0.7)); (i_19992 = (i_19992 + 1.0))) {
{
Value R3_19993 = ({ const Value t36576[] = {get(world_18575, NM(106), SITE(23449)), Value(1003.0), Value(i_19992)}; call(G.hash_226, undefined, t36576, uint32_t(3)); });
if ((less(R3_19993, Value((truthy(dry7_19988) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19992) & i32(1.0))), k2_19989))) {
continue;
}
double X_19994 = (num(({ double t36578 = i_19992; add(Value(t36578), ({ const Value t36577[] = {get(world_18575, NM(106), SITE(23450)), Value(1004.0), Value(i_19992)}; call(G.hash_226, undefined, t36577, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19994), add(get(q2_19949, NM(95), SITE(23451)), Value(1.0)), 0) || (X_19994 > (num(get(q2_19949, NM(96), SITE(23452))) - 1.0)))) {
continue;
}
Value x_19995 = f2216(Value(X_19994), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19996 = (({ double t36581 = f2217(({ const Value t36579 = world_18575; ({ const Value t36580[] = {Value(X_19994)}; invoke(t36579, NM(40), SITE(23453), t36580, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36581 - (f2111(Value(X_19994), q2_19949, world_18575) * m3_19951)); }) + 1.6); double H_2_19997 = ((0.16 + ({ double t36582 = (0.5 * num(R3_19993)); (t36582 * (truthy(dry7_19988) ? 0.8 : 1.0)); })) * m3_19951); double W8_19998 = (((0.16 + (0.3 * num(({ const Value t36583[] = {get(world_18575, NM(106), SITE(23454)), Value(1005.0), Value(i_19992)}; call(G.hash_226, undefined, t36583, uint32_t(3)); })))) * m3_19951) + (blur3_19956 * 0.3));
(void)({ const Value t36584 = c2_18573->v; ({ const Value t36585[] = {Value((num(x_19995) - W8_19998)), Value(y_19996)}; invoke(t36584, NM(166), SITE(23455), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18573->v; ({ const Value t36587[] = {Value((num(x_19995) - (W8_19998 * 0.55))), Value((y_19996 - (H_2_19997 * 0.55)))}; invoke(t36586, NM(165), SITE(23456), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18573->v; ({ const Value t36589[] = {Value((num(x_19995) - (W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.3)))}; invoke(t36588, NM(165), SITE(23457), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18573->v; ({ const Value t36591[] = {add(x_19995, Value((W8_19998 * 0.08))), Value((y_19996 - H_2_19997))}; invoke(t36590, NM(165), SITE(23458), t36591, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_18573->v; ({ const Value t36593[] = {add(x_19995, Value((W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.42)))}; invoke(t36592, NM(165), SITE(23459), t36593, uint32_t(2)); }); });
(void)({ const Value t36594 = c2_18573->v; ({ const Value t36595[] = {add(x_19995, Value((W8_19998 * 0.7))), Value((y_19996 - (H_2_19997 * 0.62)))}; invoke(t36594, NM(165), SITE(23460), t36595, uint32_t(2)); }); });
(void)({ const Value t36596 = c2_18573->v; ({ const Value t36597[] = {add(x_19995, Value(W8_19998)), Value(y_19996)}; invoke(t36596, NM(165), SITE(23461), t36597, uint32_t(2)); }); });
}
} }
(void)({ Value t36600 = c2_18573->v; ({ const Value t36599 = ({ const Value t36598[] = {tint4_19990, al_19991}; call(G.css2_1628, undefined, t36598, uint32_t(2)); }); set(t36600, NM(25), t36599, SITE(23462)); t36599; }); });
(void)({ const Value t36601 = c2_18573->v; invoke(t36601, NM(161), SITE(23463), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36602 = c2_18573->v; invoke(t36602, NM(159), SITE(23464), nullptr, uint32_t(0)); });
{ double i_19999 = std::floor((a2_19952 / 1.7));
for (; (i_19999 < (b_19953 / 1.7)); (i_19999 = (i_19999 + 1.0))) {
{
Value R3_20000 = ({ const Value t36604[] = {get(world_18575, NM(106), SITE(23465)), Value(1001.0), Value(i_19999)}; call(G.hash_226, undefined, t36604, uint32_t(3)); });
if (less(R3_20000, Value(0.4), 1)) {
continue;
}
double X_20001 = (({ double t36605 = i_19999; (t36605 + (num(R3_20000) / 0.4)); }) * 1.7); Value x_20002 = f2216(Value(X_20001), Value((num(z_19950) - 0.8)), carX_18604, s2_18596, f3_18594, dz_18586); double y_20003 = ({ Value t36608 = ({ const Value t36606 = world_18575; ({ const Value t36607[] = {Value(X_20001)}; invoke(t36606, NM(40), SITE(23466), t36607, uint32_t(1)); }); }); f2217(t36608, Value((num(z_19950) - 0.8)), yh_18606, H0_18603, f3_18594, dz_18586); }); double u_20004 = ((0.2 + (0.9 * num(R3_20000))) * m3_19951);
(void)({ const Value t36609 = c2_18573->v; ({ const Value t36610[] = {Value((num(x_20002) - u_20004)), Value(y_20003)}; invoke(t36609, NM(166), SITE(23467), t36610, uint32_t(2)); }); });
(void)({ const Value t36611 = c2_18573->v; ({ const Value t36612[] = {Value((num(x_20002) - (u_20004 * 0.6))), Value((y_20003 - (u_20004 * 0.8)))}; invoke(t36611, NM(165), SITE(23468), t36612, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_18573->v; ({ const Value t36614[] = {add(x_20002, Value((u_20004 * 0.4))), Value((y_20003 - (u_20004 * 0.9)))}; invoke(t36613, NM(165), SITE(23469), t36614, uint32_t(2)); }); });
(void)({ const Value t36615 = c2_18573->v; ({ const Value t36616[] = {add(add(x_20002, Value(u_20004)), Value((blur3_19956 * 0.2))), Value(y_20003)}; invoke(t36615, NM(165), SITE(23470), t36616, uint32_t(2)); }); });
}
} }
(void)({ Value t36620 = c2_18573->v; ({ const Value t36619 = ({ const Value t36617[] = {({ const Value t36618[] = {col_19959, G.BLACK7_1705, Value(0.24)}; call(G.mixc2_1629, undefined, t36618, uint32_t(3)); })}; call(G.css2_1628, undefined, t36617, uint32_t(1)); }); set(t36620, NM(25), t36619, SITE(23471)); t36619; }); });
(void)({ const Value t36621 = c2_18573->v; invoke(t36621, NM(161), SITE(23472), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_18573->v; invoke(t36622, NM(31), SITE(23473), nullptr, uint32_t(0)); });
(void)({ const Value t36623 = c2_18573->v; ({ const Value t36624[] = {Value(((-0.05) * m3_19951)), Value(((-0.07) * m3_19951))}; invoke(t36623, NM(180), SITE(23474), t36624, uint32_t(2)); }); });
(void)({ const Value t36625 = c2_18573->v; invoke(t36625, NM(290), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36629 = c2_18573->v; ({ const Value t36628 = ({ const Value t36626[] = {({ const Value t36627[] = {col_19959, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18630->v, NM(263), SITE(23476)))))}; call(G.mixc2_1629, undefined, t36627, uint32_t(3)); })}; call(G.css2_1628, undefined, t36626, uint32_t(1)); }); set(t36629, NM(25), t36628, SITE(23477)); t36628; }); });
(void)({ const Value t36630 = c2_18573->v; invoke(t36630, NM(161), SITE(23478), nullptr, uint32_t(0)); });
(void)({ const Value t36631 = c2_18573->v; invoke(t36631, NM(38), SITE(23479), nullptr, uint32_t(0)); });
return undefined;
}
// function 57530
Value w2114(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19986 = c[0]; Value i_19987 = c[1]; 
return ({ const Value t36644 = c2_18573->v; const Value t36645 = element(t36644, (truthy(i_19987) ? TX(102) : TX(103))); ({ const Value t36646[] = {element(p_19986, 0.0), Value(({ Value t36647 = element(p_19986, 1.0); (num(t36647) - num(element(p_19986, 2.0))); }))}; call(t36645, t36644, t36646, uint32_t(2)); }); });
}
// sees3 55043
Value f2240(Value q2_20760, Box* moves_20756) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20756), 0), q2_20760}, 2));
}
// function 62530
Value w2420(const Call& c) { (void)c;     Value q2_21747 = c[0]; 
return Value((truthy(get(q2_21747, NM(1067), SITE(25797))) ? 1.0 : 0.0));
}
// free4 62597
Value f2430(double X_21815, Value busy3_21805) { 
return ({ const Value t40311 = busy3_21805; ({ const Value t40312[] = {Value(function(w2431, "", 2, {Value(X_21815)}, 2)), Value(1.0)}; invoke(t40311, NM(498), SITE(25839), t40312, uint32_t(2)); }); });
}
// crust 64046
Value f2466(Value K_22043) { Globals& G = *now_; 
const Value t40903 = K_22043; needObject(t40903); Value c2_22044 = get(t40903, NM(128), SITE(26159)); Value css12_22045 = get(t40903, NM(233), SITE(26160)); Value L3_22046 = get(t40903, NM(171), SITE(26161)); Value mixc16_22047 = get(t40903, NM(234), SITE(26162)); Value sd_22048 = get(get(K_22043, NM(119), SITE(26163)), NM(106), SITE(26164)); Value zs_22049 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22050 = ({ const Value t40904[] = {K_22043, TX(1900)}; call(G.share_1956, undefined, t40904, uint32_t(2)); }); Value land_22051 = get(K_22043, NM(78), SITE(26165)); Value edge5_22052 = ({ const Value t40905[] = {({ const Value t40906 = L3_22046; ({ const Value t40907[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40906, NM(267), SITE(26166), t40907, uint32_t(1)); }); }), get(L3_22046, NM(78), SITE(26167)), Value(0.3)}; call(mixc16_22047, undefined, t40905, uint32_t(3)); }); Value l_22053 = Value(array());

{ double e_22059 = 0.0;
for (; (e_22059 < 13.0); (e_22059 = (e_22059 + 1.0))) {
{
Value z_22060 = element(zs_22049, e_22059); double G16_22061 = (5.6 + (num(z_22060) * 0.034)); double m3_22062 = ({ Value t40909 = get(K_22043, NM(181), SITE(26168)); (num(t40909) / num(add(z_22060, get(K_22043, NM(285), SITE(26169))))); }); Value xl_22063 = ({ const Value t40910 = K_22043; ({ const Value t40911[] = {get(K_22043, NM(77), SITE(26170)), z_22060}; invoke(t40910, NM(296), SITE(26171), t40911, uint32_t(2)); }); }); double j0_22064 = (std::floor((({ Value t40912 = get(K_22043, NM(77), SITE(26172)); (num(t40912) - (((num(xl_22063) - num(get(get(K_22043, NM(82), SITE(26173)), NM(7), SITE(26174)))) + 20.0) / m3_22062)); }) / G16_22061)) - 1.0); double j1_22065 = (std::ceil((num(({ Value t40913 = get(K_22043, NM(77), SITE(26175)); add(t40913, Value(((num(add(get(K_22043, NM(300), SITE(26176)), Value(20.0))) - num(xl_22063)) / m3_22062))); })) / G16_22061)) + 1.0);
(void)({ const Value t40914 = c2_22044; invoke(t40914, NM(159), SITE(26177), nullptr, uint32_t(0)); });
double any2_22067 = 0.0;
{ double j_22070 = j0_22064;
for (; (j_22070 <= j1_22065); (j_22070 = (j_22070 + 1.0))) {
{
const Value t40917 = listOf(({ double t40916 = e_22059; f2467(t40916, j_22070, z_22060, sd_22048, zs_22049); })); Value X_22071 = element(t40917, 0.0); Value z1_22072 = element(t40917, 1.0);
if ((less(({ const Value t40918[] = {X_22071}; call(on13_22050, undefined, t40918, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22071) - num(get(K_22043, NM(77), SITE(26178))))) > 1500.0))) {
continue;
}
const Value t40920 = listOf(({ double t40919 = e_22059; f2467(t40919, (j_22070 + 1.0), z_22060, sd_22048, zs_22049); })); Value Xb_22073 = element(t40920, 0.0); Value zb_22074 = element(t40920, 1.0); double G22_22075 = (5.6 + (num(element(zs_22049, (e_22059 + 1.0))) * 0.034)); double k_22076 = Jround(({ double t40921 = (num(X_22071) / G22_22075); (t40921 - (0.5 * double(i32((e_22059 + 1.0)) & i32(1.0)))); })); const Value t40923 = listOf(({ double t40922 = (e_22059 + 1.0); f2467(t40922, k_22076, element(zs_22049, (e_22059 + 1.0)), sd_22048, zs_22049); })); Value Xc_22077 = element(t40923, 0.0); Value zc_22078 = element(t40923, 1.0); Value x_22079 = ({ const Value t40924 = K_22043; ({ const Value t40925[] = {X_22071, z1_22072}; invoke(t40924, NM(296), SITE(26179), t40925, uint32_t(2)); }); }); Value yy_22080 = f2468(X_22071, z1_22072, K_22043, land_22051);
(void)({ const Value t40926 = c2_22044; ({ const Value t40927[] = {({ const Value t40928 = K_22043; ({ const Value t40929[] = {Xb_22073, zb_22074}; invoke(t40928, NM(296), SITE(26180), t40929, uint32_t(2)); }); }), f2468(Xb_22073, zb_22074, K_22043, land_22051)}; invoke(t40926, NM(166), SITE(26181), t40927, uint32_t(2)); }); });
(void)({ const Value t40930 = c2_22044; ({ const Value t40931[] = {x_22079, yy_22080}; invoke(t40930, NM(165), SITE(26182), t40931, uint32_t(2)); }); });
if ((e_22059 < 12.0)) {
(void)({ const Value t40932 = c2_22044; ({ const Value t40933[] = {({ const Value t40934 = K_22043; ({ const Value t40935[] = {Xc_22077, zc_22078}; invoke(t40934, NM(296), SITE(26183), t40935, uint32_t(2)); }); }), f2468(Xc_22077, zc_22078, K_22043, land_22051)}; invoke(t40932, NM(165), SITE(26184), t40933, uint32_t(2)); }); });
}
(void)(any2_22067 = 1.0);
}
} }
if (!truthy(any2_22067)) {
continue;
}
(void)({ const Value t40938 = ({ const Value t40936[] = {edge5_22052, Value(({ double t40937 = (0.5 * (1.0 - (e_22059 / 17.0))); (t40937 * (1.0 - (num(get(K_22043, NM(370), SITE(26185))) * 0.5))); }))}; call(css12_22045, undefined, t40936, uint32_t(2)); }); set(c2_22044, NM(158), t40938, SITE(26186)); t40938; });
(void)({ const double t40939 = Jmax(0.7, (0.12 * m3_22062)); set(c2_22044, NM(162), Value(t40939), SITE(26187)); t40939; });
(void)({ const Value t40940 = c2_22044; invoke(t40940, NM(163), SITE(26188), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22053; undefined; });
return undefined;
}
// rounds 64086
Value f2472(Value K_22098, Value n3_22099, Value z_22100, Value i0_22101, Value N8_22102, Value x02_22103, Value dx_22104, Value SP_22105, Value Y_22106) { Globals& G = *now_; 
const Value t40972 = K_22098; needObject(t40972); Value c2_22107 = get(t40972, NM(128), SITE(26213)); Value css12_22108 = get(t40972, NM(233), SITE(26214)); Value L3_22109 = get(t40972, NM(171), SITE(26215)); Value sd_22110 = get(get(K_22098, NM(119), SITE(26216)), NM(106), SITE(26217)); Value z2_22111 = element(made(SHAPE(423), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_22100); Value G16_22112 = element(made(SHAPE(423), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_22100);
if (!truthy(z2_22111)) {
return undefined;
}
Value on13_22113 = ({ const Value t40973[] = {K_22098, TX(1901)}; call(G.share_1956, undefined, t40973, uint32_t(2)); }); double zc_22114 = (num(add(z_22100, z2_22111)) / 2.0); double m3_22115 = ({ Value t40974 = get(K_22098, NM(181), SITE(26218)); (num(t40974) / num(add(Value(zc_22114), get(K_22098, NM(285), SITE(26219))))); }); Value green4_22116 = ({ const Value t40975[] = {({ double t40976 = (num(get(get(K_22098, NM(121), SITE(26220)), NM(122), SITE(26221))) / 24.0); add(Value(t40976), get(get(K_22098, NM(119), SITE(26222)), NM(351), SITE(26223))); }), Value(90.0), Value(130.0)}; call(G.ease_225, undefined, t40975, uint32_t(3)); });
(void)({ green4_22116; undefined; });
{ Box* j_22117 = box(Value((std::floor(((num(i0_22101) * num(dx_22104)) / num(G16_22112))) - 1.0)));
for (bool t40977 = false;; t40977 = true) { if (t40977) { j_22117 = box(j_22117->v); (j_22117->v = Value((num(j_22117->v) + 1.0)));
 } if (!({ Value t40978 = j_22117->v; less(t40978, Value((std::ceil(((num(add(i0_22101, N8_22102)) * num(dx_22104)) / num(G16_22112))) + 1.0)), 2); })) break;
{
double X_22119 = (num(({ Value t40979 = add(j_22117->v, Value(0.5)); add(t40979, Value((0.3 * (num(f2473(1.0, sd_22110, j_22117, n3_22099)) - 0.5)))); })) * num(G16_22112));
if ((less(f2473(0.0, sd_22110, j_22117, n3_22099), Value(0.74), 1) || less(({ const Value t40980[] = {Value(X_22119)}; call(on13_22113, undefined, t40980, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_22120 = (num(G16_22112) * 0.42); Value x_22121 = ({ const Value t40981 = K_22098; ({ const Value t40982[] = {Value(X_22119), Value(zc_22114)}; invoke(t40981, NM(296), SITE(26224), t40982, uint32_t(2)); }); }); Value y02_22122 = ({ const Value t40983 = K_22098; ({ const Value t40984[] = {({ const Value t40985 = get(K_22098, NM(78), SITE(26225)); ({ const Value t40986[] = {Value(X_22119), z_22100}; invoke(t40985, NM(53), SITE(26226), t40986, uint32_t(2)); }); }), z_22100}; invoke(t40983, NM(297), SITE(26227), t40984, uint32_t(2)); }); }); Value y12_22123 = ({ const Value t40987 = K_22098; ({ const Value t40988[] = {({ const Value t40989 = get(K_22098, NM(78), SITE(26228)); ({ const Value t40990[] = {Value(X_22119), z2_22111}; invoke(t40989, NM(53), SITE(26229), t40990, uint32_t(2)); }); }), z2_22111}; invoke(t40987, NM(297), SITE(26230), t40988, uint32_t(2)); }); }); double ry_22124 = Jmax(1.2, ((num(y12_22123) - num(y02_22122)) * 0.44)); double y_22125 = (num(add(y02_22122, y12_22123)) / 2.0);
if ((({ Value t40991 = add(x_22121, Value((R3_22120 * m3_22115))); less(t40991, get(get(K_22098, NM(82), SITE(26231)), NM(7), SITE(26232)), 0); }) || ({ double t40992 = (num(x_22121) - (R3_22120 * m3_22115)); less(Value(t40992), get(K_22098, NM(300), SITE(26233)), 1); }))) {
continue;
}
Value q2_22126 = ({ Value t40993 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t40993, double(i32((num(f2473(2.0, sd_22110, j_22117, n3_22099)) * 4.0)) | i32(0.0))); });
(void)({ const Value t40994 = c2_22107; invoke(t40994, NM(31), SITE(26234), nullptr, uint32_t(0)); });
(void)({ const Value t40995 = c2_22107; invoke(t40995, NM(159), SITE(26235), nullptr, uint32_t(0)); });
(void)({ const Value t40996 = c2_22107; ({ const Value t40997[] = {x_22121, Value(y_22125), Value((R3_22120 * m3_22115)), Value(ry_22124), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t40996, NM(160), SITE(26236), t40997, uint32_t(7)); }); });
(void)({ const Value t41005 = ({ const Value t40998[] = {({ const Value t40999 = K_22098; ({ const Value t41000[] = {Value(zc_22114), ({ const Value t41001 = K_22098; ({ const Value t41002[] = {({ const Value t41003 = L3_22109; ({ const Value t41004[] = {q2_22126}; invoke(t41003, NM(267), SITE(26237), t41004, uint32_t(1)); }); }), Value(0.8)}; invoke(t41001, NM(281), SITE(26238), t41002, uint32_t(2)); }); })}; invoke(t40999, NM(284), SITE(26239), t41000, uint32_t(2)); }); }), Value(0.9)}; call(css12_22108, undefined, t40998, uint32_t(2)); }); set(c2_22107, NM(25), t41005, SITE(26240)); t41005; });
(void)({ const Value t41006 = c2_22107; invoke(t41006, NM(161), SITE(26241), nullptr, uint32_t(0)); });
if ((less(f2473(3.0, sd_22110, j_22117, n3_22099), Value(0.5), 0) && (ry_22124 > 3.0))) {
{
(void)({ const Value t41007 = c2_22107; invoke(t41007, NM(290), SITE(26242), nullptr, uint32_t(0)); });
(void)({ const Value t41008 = c2_22107; invoke(t41008, NM(159), SITE(26243), nullptr, uint32_t(0)); });
{ double e_22128 = 1.0;
for (; (e_22128 < 6.0); (e_22128 = (e_22128 + 1.0))) {
{
double yy_22129 = ((y_22125 - ry_22124) + (((2.0 * ry_22124) * e_22128) / 6.0));
(void)({ const Value t41010 = c2_22107; ({ const Value t41011[] = {Value((num(x_22121) - (R3_22120 * m3_22115))), Value(yy_22129), Value(((2.0 * R3_22120) * m3_22115)), Value(Jmax(0.7, (ry_22124 * 0.12)))}; invoke(t41010, NM(214), SITE(26244), t41011, uint32_t(4)); }); });
}
} }
(void)({ const Value t41019 = ({ const Value t41012[] = {({ const Value t41013 = K_22098; ({ const Value t41014[] = {Value(zc_22114), ({ const Value t41015 = K_22098; ({ const Value t41016[] = {({ const Value t41017 = L3_22109; ({ const Value t41018[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t41017, NM(267), SITE(26245), t41018, uint32_t(1)); }); }), Value(0.8)}; invoke(t41015, NM(281), SITE(26246), t41016, uint32_t(2)); }); })}; invoke(t41013, NM(284), SITE(26247), t41014, uint32_t(2)); }); }), Value(0.5)}; call(css12_22108, undefined, t41012, uint32_t(2)); }); set(c2_22107, NM(25), t41019, SITE(26248)); t41019; });
(void)({ const Value t41020 = c2_22107; invoke(t41020, NM(161), SITE(26249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41021 = c2_22107; invoke(t41021, NM(38), SITE(26250), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// X 64243
Value f2490(Value a2_22274, Value x_22255, Value m3_22257) { 
return add(x_22255, Value((num(a2_22274) * num(m3_22257))));
}
// function 64576
Value w2521(const Call& c) { (void)c;   const double w_22446 = num(c.fn->held_()[0]); const double h4_22445 = num(c.fn->held_()[1]);  Value K3_22449 = c[0]; Value P15_22450 = c[1]; 
return ({ const Value t41736 = P15_22450; ({ const Value t41737[] = {Value(7.0), Value(function(w2522, "", 1, {Value(w_22446), Value(h4_22445), K3_22449}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41736, NM(258), SITE(26650), t41737, uint32_t(4)); }); });
}
// function 70262
Value w2616(const Call& c) { (void)c;   const Value K_23082 = c.fn->held_()[0]; const Value load_23087 = c.fn->held_()[1];  Value P15_23093 = c[0]; 
(void)({ const Value t43117 = P15_23093; ({ const Value t43118[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_23082, NM(239), SITE(27508)), Value(1.4)}; invoke(t43117, NM(246), SITE(27509), t43118, uint32_t(3)); }); });
(void)({ const Value t43119[] = {P15_23093}; call(load_23087, undefined, t43119, uint32_t(1)); });
return undefined;
}
// weaver 70813
Value f2618(Value K_23103, Value P14_23104, Value mat5_23105, double x_23106, double y_23107, double w_23108, double h4_23109, Value s2_23110) { Globals& G = *now_; 
Value l_23111 = Value(array());
{ double i_23112 = 0.0;
for (; (i_23112 <= 14.0); (i_23112 = (i_23112 + 1.0))) {
{
double a2_23113 = (M_PI * (1.0 - (i_23112 / 14.0)));
(void)({ const Value t43142 = l_23111; ({ const Value t43143[] = {listed({Value((x_23106 + ((std::cos(a2_23113) * w_23108) * (0.9 + (0.16 * num(({ const Value t43144[] = {s2_23110, Value(i_23112)}; call(G.hash_226, undefined, t43144, uint32_t(2)); }))))))), Value((y_23107 + ((std::sin(a2_23113) * h4_23109) * (0.88 + (0.2 * num(({ const Value t43145[] = {s2_23110, Value(i_23112), Value(2.0)}; call(G.hash_226, undefined, t43145, uint32_t(3)); })))))))})}; invoke(t43142, NM(2), SITE(27524), t43143, uint32_t(1)); }); });
}
} }
{ double i_23114 = 7.0;
for (; (i_23114 >= 0.0); (i_23114 = (i_23114 - 1.0))) {
(void)({ const Value t43147 = l_23111; ({ const Value t43148[] = {listed({Value(((x_23106 - (w_23108 * 0.9)) + (((1.8 * w_23108) * i_23114) / 7.0))), Value((y_23107 - ((truthy(double(i32(i_23114) & i32(1.0))) ? 0.3 : 0.06) * h4_23109)))})}; invoke(t43147, NM(2), SITE(27525), t43148, uint32_t(1)); }); });
} }
(void)({ const Value t43149 = P14_23104; ({ const Value t43150[] = {l_23111, ({ const Value t43151[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_23105, undefined, t43151, uint32_t(1)); })}; invoke(t43149, NM(245), SITE(27526), t43150, uint32_t(2)); }); });
if (less(get(P14_23104, NM(235), SITE(27527)), Value(4.0), 1)) {
{
(void)({ const Value t43152 = P14_23104; ({ const Value t43153[] = {({ const Value t43154 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t43155[] = {Value(function(w2619, "", 1, {Value(x_23106), Value(w_23108), Value(y_23107), Value(h4_23109)}, 2))}; invoke(t43154, NM(16), SITE(27528), t43155, uint32_t(1)); }); }), ({ const Value t43156 = K_23103; ({ const Value t43157[] = {G.BLACK9_2151, Value(0.2)}; invoke(t43156, NM(233), SITE(27529), t43157, uint32_t(2)); }); }), Value(0.8)}; invoke(t43152, NM(246), SITE(27530), t43153, uint32_t(3)); }); });
{ double e_23116 = 0.0;
for (; (e_23116 < 5.0); (e_23116 = (e_23116 + 1.0))) {
(void)({ const Value t43159 = P14_23104; ({ const Value t43160[] = {Value(((x_23106 - (w_23108 * 0.66)) + ((e_23116 * w_23108) * 0.33))), Value((y_23107 - (0.06 * h4_23109))), Value(0.07), ({ const Value t43161 = K_23103; ({ const Value t43162[] = {G.BLACK9_2151, Value(0.6)}; invoke(t43161, NM(233), SITE(27531), t43162, uint32_t(2)); }); })}; invoke(t43159, NM(231), SITE(27532), t43160, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_23103, NM(171), SITE(27533)), NM(263), SITE(27534)), Value(0.3), 1)) {
{ double j_23117 = 0.0;
for (; (j_23117 < 5.0); (j_23117 = (j_23117 + 1.0))) {
{
double t_23118 = ({ double t43166 = ({ Value t43165 = get(K_23103, NM(123), SITE(27535)); (num(t43165) * (0.5 + (0.2 * num(({ const Value t43164[] = {s2_23110, Value(j_23117), Value(7.0)}; call(G.hash_226, undefined, t43164, uint32_t(3)); }))))); }); (t43166 + (j_23117 * 3.0)); });
(void)({ Value t43170 = get(K_23103, NM(128), SITE(27537)); ({ const Value t43169 = ({ const Value t43167 = K_23103; ({ const Value t43168[] = {G.BLACK9_2151, Value(0.7)}; invoke(t43167, NM(233), SITE(27536), t43168, uint32_t(2)); }); }); set(t43170, NM(25), t43169, SITE(27538)); t43169; }); });
(void)({ const Value t43171 = get(K_23103, NM(128), SITE(27539)); invoke(t43171, NM(159), SITE(27540), nullptr, uint32_t(0)); });
(void)({ const Value t43172 = get(K_23103, NM(128), SITE(27541)); ({ const Value t43173[] = {({ const Value t43174 = P14_23104; ({ const Value t43175[] = {Value((x_23106 + (std::cos(t_23118) * ((w_23108 + 0.8) + (j_23117 * 0.3)))))}; invoke(t43174, NM(83), SITE(27542), t43175, uint32_t(1)); }); }), ({ const Value t43176 = P14_23104; ({ const Value t43177[] = {Value(((y_23107 + (0.4 * h4_23109)) + ((std::sin((t_23118 * 1.7)) * h4_23109) * 0.8)))}; invoke(t43176, NM(241), SITE(27543), t43177, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P14_23104, NM(235), SITE(27544)))))), Value(0.0), Value(G.TAU37_2148)}; invoke(t43172, NM(175), SITE(27545), t43173, uint32_t(5)); }); });
(void)({ const Value t43178 = get(K_23103, NM(128), SITE(27546)); invoke(t43178, NM(161), SITE(27547), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 70835
Value w2622(const Call& c) { (void)c;   const Value T4_23123 = c.fn->held_()[0];  Value o_23130 = c[0]; 
return ({ const Value t43200 = T4_23123; ({ const Value t43201[] = {o_23130}; invoke(t43200, NM(161), SITE(27555), t43201, uint32_t(1)); }); });
}
// terraces 73296
Value f2723(Value K_23867, Value n3_23868, Value z_23869, Value i0_23870, Value N8_23871, Value x02_23872, Value dx_23873, Value SP_23874, Value Y_23875) { Globals& G = *now_; 
const Value t44673 = K_23867; needObject(t44673); Value c2_23876 = get(t44673, NM(128), SITE(28496)); Value L3_23877 = get(t44673, NM(171), SITE(28497)); Value css12_23878 = get(t44673, NM(233), SITE(28498)); Value mixc16_23879 = get(t44673, NM(234), SITE(28499)); Value world_23880 = get(t44673, NM(119), SITE(28500)); Value land_23881 = get(t44673, NM(78), SITE(28501)); Value PY_23882 = get(t44673, NM(297), SITE(28502)); Value tone3_23883 = get(t44673, NM(284), SITE(28503)); Value z2_23884 = ({ Value t44674 = G.ROWS4_2235; element(t44674, add(n3_23868, Value(1.0))); }); double dx2_23885 = ({ double t44675 = (num(get(K_23867, NM(1469), SITE(28504))) * num(z2_23884)); (t44675 / num(get(K_23867, NM(181), SITE(28505)))); }); bool tea2_23886 = less(({ Value t44680 = ({ const Value t44677 = get(({ Value t44676 = get(K_23867, NM(372), SITE(28506)); element(t44676, get(K_23867, NM(373), SITE(28507))); }), NM(1555), SITE(28508)); truthy(t44677) ? t44677 : Value(0.0); }); add(t44680, ({ const Value t44679 = get(({ Value t44678 = get(K_23867, NM(372), SITE(28509)); element(t44678, get(K_23867, NM(375), SITE(28510))); }), NM(1555), SITE(28511)); truthy(t44679) ? t44679 : Value(0.0); })); }), Value(0.0), 1); double h0_23887 = (num(element(G.RISE_2275, z_23869)) * (tea2_23886 ? 0.62 : 1.0)); Value sd_23888 = get(world_23880, NM(106), SITE(28512)); Value d0_23889 = ({ const Value t44681[] = {K_23867}; call(G.dayOf_2239, undefined, t44681, uint32_t(1)); }); Value G16_23890 = construct(global(NM(396), SITE(28513)), nullptr, uint32_t(0));
Value H1_23892 = Value(array()); Value H22_23893 = Value(array()); Value ok2_23894 = Value(array());
bool here3_23895 = false;
{ double i_23904 = 0.0;
for (; less(Value(i_23904), N8_23871, 0); (i_23904 = (i_23904 + 1.0))) {
{
double X_23905 = (num(add(i0_23870, Value(i_23904))) * num(dx_23873)); Value x_23906 = add(x02_23872, Value((i_23904 * num(SP_23874)))); Value X2_23907 = ({ Value t44687 = get(K_23867, NM(77), SITE(28514)); add(t44687, Value(({ double t44686 = ({ double t44685 = (num(x_23906) - num(({ const Value t44683 = K_23867; ({ const Value t44684[] = {get(K_23867, NM(77), SITE(28515)), z2_23884}; invoke(t44683, NM(296), SITE(28516), t44684, uint32_t(2)); }); }))); (t44685 * num(add(z2_23884, get(K_23867, NM(285), SITE(28517))))); }); (t44686 / num(get(K_23867, NM(181), SITE(28518)))); }))); });
(void)({ double t44692 = i_23904; ({ const Value t44691 = ({ Value t44690 = get(element(get(land_23881, NM(611), SITE(28519)), n3_23868), NM(182), SITE(28520)); element(t44690, ({ const Value t44688 = land_23881; ({ const Value t44689[] = {n3_23868, get(K_23867, NM(181), SITE(28521)), add(i0_23870, Value(i_23904))}; invoke(t44688, NM(1380), SITE(28522), t44689, uint32_t(3)); }); })); }); put(H1_23892, Value(t44692), t44691); t44691; }); });
(void)({ double t44696 = i_23904; ({ const Value t44695 = ({ const Value t44693 = land_23881; ({ const Value t44694[] = {add(n3_23868, Value(1.0)), get(K_23867, NM(181), SITE(28523)), Value((num(X2_23907) / dx2_23885))}; invoke(t44693, NM(1377), SITE(28524), t44694, uint32_t(3)); }); }); put(H22_23893, Value(t44696), t44695); t44695; }); });
if ((!truthy(i_23904) || (Jmod(num(add(i0_23870, Value(i_23904))), 6.0) == 0.0))) {
(void)(here3_23895 = less(({ const Value t44697 = world_23880; ({ const Value t44698[] = {Value(((std::floor((num(add(i0_23870, Value(i_23904))) / 6.0)) * 6.0) * num(dx_23873))), Value(function(w2726, "", 1, {}, 2))}; invoke(t44697, NM(302), SITE(28525), t44698, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44703 = i_23904; ({ const Value t44702 = ((here3_23895 && ({ Value t44701 = element(H1_23892, i_23904); less(t44701, add(element(H22_23893, i_23904), Value(1.0)), 1); })) ? add(({ const Value t44699[] = {sd_23888, Value(1950.0), Value(({ double t44700 = (X_23905 / num(add(Value(700.0), z_23869))); (t44700 + (num(n3_23868) * 1.7)); }))}; call(G.noise_227, undefined, t44699, uint32_t(3)); }), Value((tea2_23886 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23894, Value(t44703), t44702); t44702; }); });
}
} }
double top2_23896 = (-1000000000.0); double low9_23897 = 1000000000.0;
{ double i_23909 = 0.0;
for (; less(Value(i_23909), N8_23871, 0); (i_23909 = (i_23909 + 1.0))) {
if (less(element(ok2_23894, i_23909), Value(0.0), 1)) {
{
(void)(top2_23896 = ({ double t44705 = top2_23896; Jmax(t44705, num(element(H1_23892, i_23909))); }));
(void)(low9_23897 = ({ double t44706 = low9_23897; Jmin(t44706, num(element(H22_23893, i_23909))); }));
}
}
} }
if (({ double t44707 = top2_23896; (t44707 < low9_23897); })) {
return undefined;
}
double j0_23898 = std::ceil((low9_23897 / h0_23887)); double j1_23899 = Jmin(std::floor((top2_23896 / h0_23887)), (j0_23898 + 90.0));
{ Box* j_23913 = box(Value(j0_23898));
for (bool t44708 = false;; t44708 = true) { if (t44708) { j_23913 = box(j_23913->v); (j_23913->v = Value((num(j_23913->v) + 1.0)));
 } if (!less(j_23913->v, Value(j1_23899), 2)) break;
{
Box* run9_23914 = box(Value(array())); double gap3_23915 = 0.0; Value full_23916 = Value(1.0); double was_23917 = 0.0;
double thin2_23918 = (truthy(Jmod(num(j_23913->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44709[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44709, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44710[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44710, uint32_t(3)); })))));
{ double i_23923 = 0.0;
for (; less(Value(i_23923), N8_23871, 0); (i_23923 = (i_23923 + 1.0))) {
{
if (((less(element(ok2_23894, i_23923), Value(0.0), 0) || ({ double t44712 = (num(add(j_23913->v, Value(1.0))) * h0_23887); less(Value(t44712), element(H22_23893, i_23923), 0); })) || ({ double t44713 = ((num(j_23913->v) - 1.0) * h0_23887); less(Value(t44713), element(H1_23892, i_23923), 1); }))) {
{
if (truthy(lengthOf(run9_23914->v, SITE(28526)))) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
continue;
}
}
double wob_23924 = (0.8 * num(({ const Value t44714[] = {sd_23888, Value(1951.0), Value(({ double t44715 = ((num(add(i0_23870, Value(i_23923))) * num(SP_23874)) / 70.0); (t44715 + (num(j_23913->v) * 0.35)); }))}; call(G.noise_227, undefined, t44714, uint32_t(3)); }))); double v_23925 = (({ Value t44720 = element(ok2_23894, i_23923); less(t44720, Value(({ double t44719 = (0.3 * num(({ const Value t44716[] = {sd_23888, Value(1955.0), j_23913->v}; call(G.hash_226, undefined, t44716, uint32_t(3)); }))); (t44719 + (0.1 * num(({ const Value t44717[] = {sd_23888, Value(1956.0), ({ double t44718 = (num(add(i0_23870, Value(i_23923))) / 9.0); add(Value(t44718), j_23913->v); })}; call(G.noise_227, undefined, t44717, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23913->v, Value((wob_23924 * 0.55)))) * h0_23887) : NAN);
if (!(less(Value(v_23925), element(H22_23893, i_23923), 1) && less(Value(v_23925), element(H1_23892, i_23923), 0))) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
double u_23926 = ({ double t44722 = (v_23925 - num(element(H22_23893, i_23923))); (t44722 / ({ Value t44721 = element(H1_23892, i_23923); (num(t44721) - num(element(H22_23893, i_23923))); })); }); Value y2_23927 = ({ const Value t44723[] = {element(H22_23893, i_23923), z2_23884}; call(PY_23882, undefined, t44723, uint32_t(2)); });
if (less(y2_23927, add(element(Y_23875, i_23923), Value(2.0)), 0)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = ({ double t44725 = ((num(y2_23927) - num(element(Y_23875, i_23923))) * h0_23887); (t44725 / ({ Value t44724 = element(H1_23892, i_23923); (num(t44724) - num(element(H22_23893, i_23923))); })); }));
if ((gap3_23915 < thin2_23918)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = Jmin(gap3_23915, 11.0));
(void)(full_23916 = ({ const Value t44726[] = {Value(({ double t44728 = ((gap3_23915 - thin2_23918) / 1.4); double t44729 = ((v_23925 - num(element(H22_23893, i_23923))) / (0.3 * h0_23887)); double t44730 = (((num(y2_23927) - num(element(Y_23875, i_23923))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44728, t44729), t44730), (({ Value t44727 = element(H1_23892, i_23923); (num(t44727) - num(element(H22_23893, i_23923))); }) - 1.0)); }))}; call(G.clamp4_222, undefined, t44726, uint32_t(1)); }));
{
double cell3_23928 = std::floor(({ double t44731 = (num(add(i0_23870, Value(i_23923))) * num(dx_23873)); (t44731 / ((num(z_23869) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44732 = lengthOf(run9_23914->v, SITE(28527)); !truthy(t44732) ? t44732 : Value(!(cell3_23928 == was_23917)); }))) {
{
(void)({ const Value t44733 = run9_23914->v; ({ const Value t44734[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44735[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44735, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44733, NM(2), SITE(28528), t44734, uint32_t(1)); }); });
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
(void)(was_23917 = cell3_23928);
}
(void)({ const Value t44736 = run9_23914->v; ({ const Value t44737[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44738[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44738, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44736, NM(2), SITE(28529), t44737, uint32_t(1)); }); });
if (({ Value t44740 = ({ const Value t44739[] = {sd_23888, Value(1954.0), add(i0_23870, Value(i_23923)), j_23913->v}; call(G.hash_226, undefined, t44739, uint32_t(4)); }); less(t44740, Value((num(SP_23874) * 0.0022)), 0); })) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
} }
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
} }

for (Walk t44741(G16_23890); t44741.next();) { const Value t44742 = listOf(t44741.now()); Value k_23936 = element(t44742, 0.0); Value l_23937 = element(t44742, 1.0);
{
(void)f2729(l_23937, 0.0, 0.5, c2_23876);
bool bushy_23938 = (equal(k_23936, TX(1985)) || equal(k_23936, TX(1164)));
(void)({ const Value t44748 = ({ const Value t44743[] = {({ const Value t44744[] = {z_23869, ({ const Value t44745[] = {({ const Value t44746 = L3_23877; ({ const Value t44747[] = {(bushy_23938 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44746, NM(267), SITE(28530), t44747, uint32_t(1)); }); }), get(L3_23877, NM(78), SITE(28531)), Value(0.25)}; call(mixc16_23879, undefined, t44745, uint32_t(3)); })}; call(tone3_23883, undefined, t44744, uint32_t(2)); }), Value(0.85)}; call(css12_23878, undefined, t44743, uint32_t(2)); }); set(c2_23876, NM(25), t44748, SITE(28532)); t44748; });
(void)({ const Value t44749 = c2_23876; invoke(t44749, NM(161), SITE(28533), nullptr, uint32_t(0)); });
(void)f2729(l_23937, (bushy_23938 ? 0.62 : 0.42), (bushy_23938 ? (-0.12) : 0.06), c2_23876);
(void)({ const Value t44755 = ((equal(k_23936, TX(57)) || equal(k_23936, TX(36))) ? ({ const Value t44750[] = {K_23867}; call(G.sheen_2270, undefined, t44750, uint32_t(1)); }) : ({ const Value t44751[] = {({ const Value t44752[] = {z_23869, ({ const Value t44753 = L3_23877; ({ const Value t44754[] = {(equal(k_23936, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23936, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23936, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23936, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44753, NM(267), SITE(28534), t44754, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44752, uint32_t(2)); })}; call(css12_23878, undefined, t44751, uint32_t(1)); })); set(c2_23876, NM(25), t44755, SITE(28535)); t44755; });
(void)({ const Value t44756 = c2_23876; invoke(t44756, NM(161), SITE(28536), nullptr, uint32_t(0)); });
if (equal(k_23936, TX(36))) {
{
(void)({ const Value t44761 = ({ const Value t44757[] = {({ const Value t44758[] = {z_23869, ({ const Value t44759 = L3_23877; ({ const Value t44760[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44759, NM(267), SITE(28537), t44760, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44758, uint32_t(2)); }), Value(0.4)}; call(css12_23878, undefined, t44757, uint32_t(2)); }); set(c2_23876, NM(25), t44761, SITE(28538)); t44761; });
(void)({ const Value t44762 = c2_23876; invoke(t44762, NM(161), SITE(28539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44763 = c2_23876; invoke(t44763, NM(159), SITE(28540), nullptr, uint32_t(0)); });
for (Walk t44764(({ const Value t44765 = G16_23890; invoke(t44765, NM(1296), SITE(28541), nullptr, uint32_t(0)); })); t44764.next();) { Value l_23939 = t44764.now();
for (Walk t44766(l_23939); t44766.next();) { Value q2_23940 = t44766.now();
(void)({ const Value t44767 = q2_23940; ({ const Value t44768[] = {Value(function(w2731, "", 2, {c2_23876}, 2))}; invoke(t44767, NM(21), SITE(28542), t44768, uint32_t(1)); }); });
}
}
(void)({ const Value t44773 = ({ const Value t44769[] = {({ const Value t44770[] = {get(K_23867, NM(48), SITE(28543)), get(L3_23877, NM(274), SITE(28544)), Value((num(({ const Value t44771 = K_23867; ({ const Value t44772[] = {z_23869}; invoke(t44771, NM(292), SITE(28545), t44772, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23879, undefined, t44770, uint32_t(3)); }), Value(0.3)}; call(css12_23878, undefined, t44769, uint32_t(2)); }); set(c2_23876, NM(158), t44773, SITE(28546)); t44773; });
(void)({ const double t44774 = 0.7; set(c2_23876, NM(162), Value(t44774), SITE(28547)); t44774; });
(void)({ const Value t44775 = c2_23876; invoke(t44775, NM(163), SITE(28548), nullptr, uint32_t(0)); });
return undefined;
}
// function 76033
Value w2827(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24876 = c[0]; Value i_24877 = c[1]; 
return ({ const Value t46987 = c2_24830; const Value t46988 = element(t46987, (truthy(i_24877) ? TX(102) : TX(103))); ({ const Value t46989[] = {({ const Value t46990[] = {X_24876, Value(z_24839)}; call(PX_24834, undefined, t46990, uint32_t(2)); }), Value((f2826(X_24876, PY_24835, world_24833, z_24839, m3_24840) - (1.1 * m3_24840)))}; call(t46988, t46987, t46989, uint32_t(2)); }); });
}
// function 77258
Value w2838(const Call& c) { (void)c;     Value q2_24937 = c[0]; 
return ({ const Value t47084 = get(q2_24937, NM(1575), SITE(29853)); truthy(t47084) ? t47084 : Value(0.0); });
}
// function 77568
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25200 = c.fn->held_()[0];  Value j_25216 = c[0]; 
return ({ const Value t47683[] = {get(get(K_25200, NM(119), SITE(30130)), NM(106), SITE(30131)), Value(2551.0), j_25216}; call(G.hash_226, undefined, t47683, uint32_t(3)); });
}
// function 84171
Value w2971(const Call& c) { (void)c;   const double x_26229 = num(c.fn->held_()[0]);  Value __26230 = c[0]; Value e_26231 = c[1]; 
return listed({listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(0.1)}), listed({Value(((x_26229 - 0.7) + (num(e_26231) * 0.35))), Value(2.7)})});
}
// function 84299
Value w2983(const Call& c) { (void)c;   const Value c2_26317 = c.fn->held_()[0]; const Value PX_26299 = c.fn->held_()[1]; const double z_26307 = num(c.fn->held_()[2]); const double h1_26324 = num(c.fn->held_()[3]); const double m3_26308 = num(c.fn->held_()[4]); const Value PY_26300 = c.fn->held_()[5]; const Value world_26306 = c.fn->held_()[6];  Value X_26327 = c[0]; Value e_26328 = c[1]; 
return ({ const Value t50012 = c2_26317; const Value t50013 = element(t50012, (truthy(e_26328) ? TX(102) : TX(103))); ({ const Value t50014[] = {({ const Value t50015[] = {X_26327, Value(z_26307)}; call(PX_26299, undefined, t50015, uint32_t(2)); }), Value((num(f2981(X_26327, PY_26300, world_26306, z_26307)) - (h1_26324 * m3_26308)))}; call(t50013, t50012, t50014, uint32_t(2)); }); });
}
// visit3 87240
Value f3006(Value s2_26541, Value v_26542, Value len2_26543, bool own8_26544, Value o_26545, Box* A3_26498, Value n3_26507, Value q2_26504, Box* S37_26505, Value held5_26510, Value eager_26508, Value mine5_26509, Value under12_26512, Value asks_26511) { Globals& G = *now_; 
double h4_26546 = (num(len2_26543) / 2.0); double u2_26547 = std::fabs(num(v_26542)); Value far7_26548 = (own8_26544 ? ({ const Value t50783[] = {Value(u2_26547), Value(({ Value t50785 = get(A3_26498->v, NM(95), SITE(31915)); (num(t50785) * Jsign(num(({ const Value t50784 = v_26542; truthy(t50784) ? t50784 : Value(1.0); })))); }))}; call(G.reach4_2657, undefined, t50783, uint32_t(2)); }) : Value((((u2_26547 * 2.3) + ((u2_26547 * u2_26547) / 16.0)) + 17.0)));
{ double k_26549 = 0.0;
for (; less(Value(k_26549), n3_26507, 0); (k_26549 = (k_26549 + 1.0))) {
{
double d_26550 = (num(({ Value t50787 = get(q2_26504, NM(1585), SITE(31916)); element(t50787, k_26549); })) - num(s2_26541)); bool slow5_26551 = (u2_26547 < 0.7); Value dirs_26552 = (own8_26544 ? (slow5_26551 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26542)))})) : listed({get(o_26545, NM(114), SITE(31917))}));
if ((std::fabs(d_26550) < (h4_26546 + ((own8_26544 || (((d_26550 * num(get(o_26545, NM(114), SITE(31918)))) < 0.0) && less(({ Value t50788 = get(S37_26505->v, NM(112), SITE(31919)); element(t50788, k_26549); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50789 = 1.0; put(held5_26510, Value(k_26549), Value(t50789)); t50789; });
(void)({ const double t50790 = 0.0; put(eager_26508, Value(k_26549), Value(t50790)); t50790; });
if (own8_26544) {
(void)({ const double t50791 = 1.0; put(mine5_26509, Value(k_26549), Value(t50791)); t50791; });
} else {
(void)({ const Value t50792 = element(under12_26512, k_26549); ({ const Value t50793[] = {o_26545}; invoke(t50792, NM(232), SITE(31920), t50793, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50794(dirs_26552); t50794.next();) { Value g_26554 = t50794.now();
{
double x_26555 = ((d_26550 * num(g_26554)) - h4_26546);
if (((x_26555 > 0.0) && less(Value(x_26555), (slow5_26551 ? Value((own8_26544 ? 9.0 : 22.0)) : far7_26548), 0))) {
{
double t_26556 = (own8_26544 ? (x_26555 / Jmax((u2_26547 + (Jmax(0.0, num(get(A3_26498->v, NM(95), SITE(31921)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26547 * u2_26547) + (5.0 * x_26555))) - u2_26547) / 2.5));
if (own8_26544) {
{
(void)({ const double t50795 = 1.0; put(mine5_26509, Value(k_26549), Value(t50795)); t50795; });
(void)({ double t50797 = k_26549; ({ const double t50796 = Jmin(num(element(eager_26508, k_26549)), t_26556); put(eager_26508, Value(t50797), Value(t50796)); t50796; }); });
}
} else {
(void)({ const Value t50798 = asks_26511; ({ const Value t50799[] = {listed({Value(t_26556), Value(k_26549), o_26545})}; invoke(t50798, NM(2), SITE(31922), t50799, uint32_t(1)); }); });
}
}
}
}
}
double past_26553 = (std::fabs(d_26550) - h4_26546);
if (((own8_26544 && less(({ Value t50800 = get(S37_26505->v, NM(112), SITE(31923)); element(t50800, k_26549); }), Value(0.5), 1)) && ((past_26553 < 2.6) || ((u2_26547 < 2.0) && (past_26553 < 5.0))))) {
{
(void)({ const double t50801 = 1.0; put(mine5_26509, Value(k_26549), Value(t50801)); t50801; });
(void)({ double t50803 = k_26549; ({ const double t50802 = Jmin(num(element(eager_26508, k_26549)), 2.0); put(eager_26508, Value(t50803), Value(t50802)); t50802; }); });
}
}
}
} }
return undefined;
}
// walkers2 89227
Value f3076(Value K_27053, Value Q2_27054, double z_27055, double v_27056, double G16_27057, double share6_27058, double key7_27059, Value o_27060) { Globals& G = *now_; if (missing(o_27060)) o_27060 = Value(object()); 
if (truthy(get(K_27053, NM(1595), SITE(32572)))) {
return undefined;
}
const Value t51696 = K_27053; needObject(t51696); Value time_27061 = get(t51696, NM(123), SITE(32573)); const Value t51698 = listOf(({ const Value t51697[] = {K_27053, Value(z_27055), Value(3.0)}; call(G.span3_2740, undefined, t51697, uint32_t(3)); })); Value x02_27062 = element(t51698, 0.0); Value x12_27063 = element(t51698, 1.0); double off3_27064 = (v_27056 * num(time_27061)); double dir_27065 = Jsign(v_27056);
{ Box* i_27066 = box(Value((std::floor(((num(x02_27062) - off3_27064) / G16_27057)) - 1.0)));
for (bool t51699 = false;; t51699 = true) { if (t51699) { i_27066 = box(i_27066->v); (i_27066->v = Value((num(i_27066->v) + 1.0)));
 } if (!({ Value t51700 = i_27066->v; less(t51700, Value((std::ceil(((num(x12_27063) - off3_27064) / G16_27057)) + 1.0)), 2); })) break;
{
Value r_27067 = Value(function(w3077, "r", 1, {Q2_27054, Value(key7_27059), Value(reinterpret_cast<uint64_t>(i_27066), 0)}, 2));
if (less(f3077(Value(0.0), Q2_27054, key7_27059, i_27066), Value(share6_27058), 1)) {
continue;
}
double X_27068 = ((num(({ Value t51701 = i_27066->v; add(t51701, Value((0.8 * num(f3077(Value(1.0), Q2_27054, key7_27059, i_27066))))); })) * G16_27057) + off3_27064); double end_27069 = ({ double t51706 = (X_27068 - num(({ const Value t51702 = Q2_27054; ({ const Value t51703[] = {Value(z_27055)}; invoke(t51702, NM(95), SITE(32574), t51703, uint32_t(1)); }); }))); Jmin(t51706, (num(({ const Value t51704 = Q2_27054; ({ const Value t51705[] = {Value(z_27055)}; invoke(t51704, NM(96), SITE(32575), t51705, uint32_t(1)); }); })) - X_27068)); }); Value a2_27070 = ({ const Value t51707[] = {Value(end_27069), Value(8.0), Value(18.0)}; call(G.ease_225, undefined, t51707, uint32_t(3)); });
if (less(a2_27070, Value(0.0), 2)) {
continue;
}
double id_27071 = std::floor((num(f3077(Value(2.0), Q2_27054, key7_27059, i_27066)) * 1000000.0)); Value L3_27072 = (truthy(get(o_27060, NM(91), SITE(32577))) ? ({ const Value t51708 = o_27060; ({ const Value t51709[] = {Value(id_27071), r_27067}; invoke(t51708, NM(91), SITE(32576), t51709, uint32_t(2)); }); }) : f3067(Value(id_27071))); double w_27073 = ({ double t51712 = ((({ double t51710 = (num(time_27061) * std::fabs(v_27056)); (t51710 + (40.0 * num(f3077(Value(3.0), Q2_27054, key7_27059, i_27066)))); }) / 0.72) * M_PI); (t51712 / num(({ const Value t51711 = get(L3_27072, NM(135), SITE(32578)); truthy(t51711) ? t51711 : Value(1.0); }))); }); Value was_27074 = get(get(K_27053, NM(128), SITE(32579)), NM(45), SITE(32580));
(void)({ Value t51714 = get(K_27053, NM(128), SITE(32581)); ({ const double t51713 = (num(was_27074) * num(a2_27070)); set(t51714, NM(45), Value(t51713), SITE(32582)); t51713; }); });
if (({ Value t51716 = f3077(Value(4.0), Q2_27054, key7_27059, i_27066); less(t51716, ({ const Value t51715 = get(o_27060, NM(1604), SITE(32583)); !t51715.none() ? t51715 : Value(0.3); }), 0); })) {
{
Value M7_27076 = (truthy(get(o_27060, NM(91), SITE(32585))) ? ({ const Value t51717 = o_27060; ({ const Value t51718[] = {Value((id_27071 + 7.0)), r_27067}; invoke(t51717, NM(91), SITE(32584), t51718, uint32_t(2)); }); }) : f3067(Value((id_27071 + 7.0))));
(void)({ double t51720 = (X_27068 - (dir_27065 * (0.8 + (0.3 * num(f3077(Value(5.0), Q2_27054, key7_27059, i_27066)))))); f3070(K_27053, Value(t51720), Value((z_27055 + 0.35)), ({ Obj* t51719 = object(4); copyInto(t51719, M7_27076); t51719->put(NM(111), Value(((w_27073 / 0.97) + 1.0))); t51719->put(NM(114), Value(dir_27065)); t51719->put(NM(49), Value(id_27071)); Value{t51719}; }), MISSING); });
}
}
(void)f3070(K_27053, Value(X_27068), Value(z_27055), ({ Obj* t51721 = object(5); copyInto(t51721, L3_27072); t51721->put(NM(111), Value(w_27073)); t51721->put(NM(114), Value(dir_27065)); t51721->put(NM(49), Value(id_27071)); t51721->put(NM(336), get(o_27060, NM(336), SITE(32586))); Value{t51721}; }), MISSING);
if (({ Value t51723 = f3077(Value(6.0), Q2_27054, key7_27059, i_27066); less(t51723, ({ const Value t51722 = get(o_27060, NM(1605), SITE(32587)); !t51722.none() ? t51722 : Value(0.12); }), 0); })) {
(void)f3072(K_27053, (X_27068 + (dir_27065 * 1.3)), (z_27055 - 0.1), dir_27065, w_27073, f3077(Value(7.0), Q2_27054, key7_27059, i_27066));
}
(void)({ const Value t51724 = was_27074; set(get(K_27053, NM(128), SITE(32588)), NM(45), t51724, SITE(32589)); t51724; });
}
} }
return undefined;
}
// function 89638
Value w3134(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27300 = c[0]; Value r_27301 = c[1]; 
double X_27302 = (num(add(i_27300, Value(0.5))) * 34.0);
if (truthy(({ const Value t52320 = U2_27294; ({ const Value t52321[] = {Value(X_27302), Value(58.0), Value(14.0)}; invoke(t52320, NM(1125), SITE(32919), t52321, uint32_t(3)); }); }))) {
(void)({ const Value t52322 = out10_27296; ({ const Value t52323[] = {listed({Value(57.6), Value(function(w3135, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27302), r_27301}, 2))})}; invoke(t52322, NM(2), SITE(32920), t52323, uint32_t(1)); }); });
}
return undefined;
}
// r 90200
Value f3183(double i_27687, Value sd_27683) { Globals& G = *now_; 
return ({ const Value t53396[] = {sd_27683, Value(90.0), Value(i_27687)}; call(G.hash_226, undefined, t53396, uint32_t(3)); });
}
// function 90511
Value w3220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27912 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q2_27907 = c.fn->held_()[1];  Value B12_27925 = c[0]; 
return ({ const Value t53906[] = {B12_27925, Value(2.6), Value(0.7), Value(f3216(8.0, i_27912, Q2_27907))}; call(G.PLANTER_2765, undefined, t53906, uint32_t(4)); });
}
// function 92863
Value w3341(const Call& c) { (void)c;     Value R4_28882 = c[0]; 
return Value((!truthy(get(R4_28882, NM(99), SITE(35120))) ? 1.0 : 0.0));
}
// h4 94669
Value f3404(double e_29370, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { 
return ({ Value t56995 = get(R3_29338, NM(182), SITE(35763)); element(t56995, ({ const Value t56993 = land_29332; ({ const Value t56994[] = {n3_29319, get(K_29318, NM(181), SITE(35764)), add(i0_29321, Value(e_29370))}; invoke(t56993, NM(1380), SITE(35765), t56994, uint32_t(3)); }); })); });
}
// function 95046
Value w3436(const Call& c) { (void)c;   const Value c2_29566 = c.fn->held_()[0];   
return ({ const Value t57399 = c2_29566; invoke(t57399, NM(161), SITE(36060), nullptr, uint32_t(0)); });
}
// r 95297
Value f3456(double n3_29809, Value s2_29787) { Globals& G = *now_; 
return ({ const Value t57984[] = {s2_29787, Value(n3_29809), Value(31.0)}; call(G.hash_226, undefined, t57984, uint32_t(3)); });
}
// function 95931
Value w3529(const Call& c) { (void)c;     Value q3_30276 = c[0]; 
return Value(((equal(get(q3_30276, NM(91), SITE(36834)), TX(1911)) || equal(get(q3_30276, NM(91), SITE(36835)), TX(2207))) ? 1.0 : 0.0));
}
// function 95945
Value w3532(const Call& c) { (void)c;   const Value PX_30281 = c.fn->held_()[0]; const Value K_30277 = c.fn->held_()[1];  const Value t59188 = listOf(c[0]); Value X_30291 = element(t59188, 0.0); 
Value x_30292 = ({ const Value t59189[] = {X_30291, Value(40.0)}; call(PX_30281, undefined, t59189, uint32_t(2)); });
return Value((less(x_30292, Value((num(get(get(K_30277, NM(82), SITE(36874)), NM(7), SITE(36875))) - 60.0)), 1) && less(x_30292, add(get(K_30277, NM(300), SITE(36876)), Value(60.0)), 0)));
}
// frost 101349
Value f3701(Value c2_31661, Value sc_31633) { 
return ({ const Value t62451 = sc_31633; ({ const Value t62452[] = {c2_31661, Value(0.9)}; invoke(t62451, NM(281), SITE(38456), t62452, uint32_t(2)); }); });
}
// function 108011
Value w4063(const Call& c) { (void)c;   const Value r_34152 = c.fn->held_()[0];  Value o_34154 = c[0]; 
return Value((({ Value t66548 = element(o_34154, 0.0); equal(t66548, element(r_34152, 0.0)); }) && ({ Value t66549 = element(o_34154, 1.0); equal(t66549, element(r_34152, 1.0)); })));
}
// function 109864
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35168 = c.fn->held_()[0];  Value v_35193 = c[0]; 
return ({ const Value t68532[] = {add(v_35193, Value((0.25 * num(({ const Value t68533 = get(get(get(A3_35168, NM(988), SITE(42438)), NM(171), SITE(42439)), NM(203), SITE(42440)); truthy(t68533) ? t68533 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t68532, uint32_t(3)); });
}
// put6 113308
Value f4422(Value p_36320, Value uv_36321, Value k_36322, Value m3_36323, Value n3_36324, Value V3_36150, Value len2_36112) { 
return ({ const Value t70642 = V3_36150; ({ const Value t70643[] = {Value((num(element(p_36320, 0.0)) / 100.0)), Value((num(element(p_36320, 1.0)) / 100.0)), Value((({ double t70644 = (num(len2_36112) / 2.0); (t70644 - num(element(p_36320, 2.0))); }) / 100.0)), element(uv_36321, 0.0), element(uv_36321, 1.0), k_36322, m3_36323, element(n3_36324, 0.0), element(n3_36324, 1.0), Value((-num(element(n3_36324, 2.0))))}; invoke(t70642, NM(2), SITE(43708), t70643, uint32_t(10)); }); });
}
Value w4422(const Call& c) { (void)c; const Value V3_36150 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; return Value(f4422(c[0], c[1], c[2], c[3], c[4], V3_36150, len2_36112)); }
// function 113379
Value w4441(const Call& c) { (void)c;   const double z_36433 = num(c.fn->held_()[0]); const double y_36434 = num(c.fn->held_()[1]);  Value a2_36435 = c[0]; 
return Value(({ double t70744 = ({ double t70743 = (z_36433 - num(get(a2_36435, NM(7), SITE(43748)))); Jhypot(t70743, (y_36434 - num(get(a2_36435, NM(126), SITE(43749))))); }); less(Value(t70744), add(get(a2_36435, NM(126), SITE(43750)), Value(5.0)), 0); }));
}
// function 113450
Value w4460(const Call& c) { (void)c;     Value v_36513 = c[0]; Value q2_36514 = c[1]; 
return add(v_36513, element(get(q2_36514, NM(221), SITE(43804)), 1.0));
}
// tex3 113588
Value f4497(Value v_36695, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71002 = element(v_36695, 2.0); f4420(t71002, element(v_36695, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
Value w4497(const Call& c) { (void)c; const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]); return Value(f4497(c[0], kS_36114, S37_36106, sideY_36115, TT_36108)); }
// function 141930
Value w4755(const Call& c) { (void)c;     Value g_38284 = c[0]; 
return lengthOf(get(g_38284, NM(1391), SITE(45583)), SITE(45584));
}
// start3 151126
Value f4878(Value s2_38851, Value c2_38852, Value e_38853, Box* bodily_38625, Box* OWNED2_38624, Box* FAULTS2_38567) { 
(void)f4876(c2_38852, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t75152 = ({ const Value t75150 = get(s2_38851, NM(1935), SITE(46606)); ({ const Value t75151[] = {Value(function(w4879, "", 1, {c2_38852}, 2))}; invoke(t75150, NM(52), SITE(46607), t75151, uint32_t(1)); }); }); set(s2_38851, NM(1935), t75152, SITE(46608)); t75152; });
(void)({ const Value t75156 = made(SHAPE(723), {get(e_38853, NM(135), SITE(46609)), e_38853, Value(array()), Value(!!truthy(({ Value t75154; t75154 = ({ const Value t75155 = get(e_38853, NM(1095), SITE(46610)); if (t75155.none()) goto L75153; get(t75155, NM(638), SITE(46611)); }); L75153: t75154; }))), Value(array())}); set(c2_38852, NM(449), t75156, SITE(46612)); t75156; });
return undefined;
}
// standing2 152442
Value w4930(const Call& c) { (void)c;     Value x_38976 = c[0]; Value t75540 = c[1]; if (t75540.undef()) t75540 = Value(object()); const Value t75541 = t75540; needObject(t75541); Value t75542 = get(t75541, NM(263), SITE(46946)); if (t75542.undef()) t75542 = TX(2961); Value day17_38977 = t75542; Value t75543 = get(t75541, NM(1983), SITE(46947)); if (t75543.undef()) t75543 = TX(2); Value them_38978 = t75543; 
Value l_38979 = listed({TX(2451)}); Value s2_38980 = get(get(x_38976, NM(77), SITE(46948)), NM(1984), SITE(46949));
if ((!truthy(s2_38980) || equal(day17_38977, TX(2962)))) {
return ({ const Value t75544 = l_38979; ({ const Value t75545[] = {TX(197)}; invoke(t75544, NM(17), SITE(46950), t75545, uint32_t(1)); }); });
}
Value e_38981 = get(s2_38980, NM(75), SITE(46951)); bool open11_38982 = (({ Value t75546 = get(get(x_38976, NM(217), SITE(46952)), NM(1985), SITE(46953)); equal(t75546, ({ 0.0; undefined; })); }) && less(get(x_38976, NM(115), SITE(46954)), Value(24.0), 2));
if (!equal(them_38978, TX(2453))) {
{
if (!truthy(get(s2_38980, NM(48), SITE(46955)))) {
{
if (!truthy(({ const Value t75547 = e_38981; !truthy(t75547) ? t75547 : Value(less(get(x_38976, NM(115), SITE(46956)), Value(19.0), 3)); }))) {
(void)({ const Value t75548 = l_38979; ({ const Value t75549[] = {TX(2453)}; invoke(t75548, NM(2), SITE(46957), t75549, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_38981, TX(2963)) && equal(get(x_38976, NM(115), SITE(46958)), Value(20.0)))) {
(void)({ const Value t75550 = l_38979; ({ const Value t75551[] = {TX(2454)}; invoke(t75550, NM(2), SITE(46959), t75551, uint32_t(1)); }); });
} else {
if ((open11_38982 && (equal(e_38981, TX(2964)) || (equal(e_38981, TX(2965)) && less(get(x_38976, NM(115), SITE(46960)), Value(20.0), 1))))) {
(void)({ const Value t75552 = l_38979; ({ const Value t75553[] = {TX(2453)}; invoke(t75552, NM(2), SITE(46961), t75553, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t75555 = ({ Value t75554 = get(get(x_38976, NM(217), SITE(46962)), NM(1986), SITE(46963)); !equal(t75554, ({ 0.0; undefined; })); }); t75555 ? Value(t75555) : get(get(x_38976, NM(181), SITE(46964)), NM(1986), SITE(46965)); }))) {
(void)({ const Value t75556 = l_38979; ({ const Value t75557[] = {TX(2452)}; invoke(t75556, NM(2), SITE(46966), t75557, uint32_t(1)); }); });
}
return ({ const Value t75558 = l_38979; ({ const Value t75559[] = {TX(197)}; invoke(t75558, NM(17), SITE(46967), t75559, uint32_t(1)); }); });
}
// within3 153413
Value f5033(Value l_39368, double most_39369) { 
Value c2_39370 = get(l_39368, NM(930), SITE(47905));
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(6), SITE(47906)), Value(40.0), 1))) {
(void)({ const Value t76642 = c2_39370; const Value t76644 = get(t76642, NM(6), SITE(47907)); const double t76645 = (num(t76644) - 4.0); set(t76642, NM(6), Value(t76645), SITE(47908)); t76645; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1847), SITE(47909)), Value(30.0), 1))) {
(void)({ const Value t76646 = c2_39370; const Value t76648 = get(t76646, NM(1847), SITE(47910)); const double t76649 = (num(t76648) - 4.0); set(t76646, NM(1847), Value(t76649), SITE(47911)); t76649; });
}
while ((((f4985(c2_39370) * 1.06) > most_39369) && less(get(c2_39370, NM(1840), SITE(47912)), Value(30.0), 1))) {
(void)({ const Value t76650 = c2_39370; const Value t76652 = get(t76650, NM(1840), SITE(47913)); const double t76653 = (num(t76652) - 4.0); set(t76650, NM(1840), Value(t76653), SITE(47914)); t76653; });
}
(void)({ const double t76654 = Jmin(num(get(l_39368, NM(517), SITE(47915))), most_39369); set(l_39368, NM(517), Value(t76654), SITE(47916)); t76654; });
return l_39368;
}
// function 153719
Value w5073(const Call& c) { (void)c;     Value x_39505 = c[0]; 
return Value(!equal(get(x_39505, NM(181), SITE(48280)), TX(2757)));
}
// build 155466
Value w5162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39850 = element(({ const Value t78675 = ({ const Value t78673 = get(s2_39847, NM(1391), SITE(50002)); ({ const Value t78674[] = {Value(function(w5163, "", 1, {}, 2))}; invoke(t78673, NM(52), SITE(50003), t78674, uint32_t(1)); }); }); ({ const Value t78676[] = {Value(function(w5164, "", 2, {}, 2))}; invoke(t78675, NM(67), SITE(50004), t78676, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78677[] = {c2_39850, TX(3610)}; call(G.need2_4791, undefined, t78677, uint32_t(2)); });
Value p_39851 = ({ const Value t78678[] = {c2_39850}; call(G.buildPrice_4841, undefined, t78678, uint32_t(1)); });
(void)({ const Value t78679[] = {s2_39847, p_39851}; call(G.cash_4794, undefined, t78679, uint32_t(2)); });
(void)f4981(s2_39847, Value((-num(p_39851))), TX(2919));
(void)({ const double t78680 = Jmax(num(get(c2_39850, NM(1840), SITE(50005))), 95.0); set(c2_39850, NM(1840), Value(t78680), SITE(50006)); t78680; });
(void)({ const double t78681 = Jmax(num(get(c2_39850, NM(1847), SITE(50007))), 90.0); set(c2_39850, NM(1847), Value(t78681), SITE(50008)); t78681; });
(void)({ const double t78682 = Jmax(num(get(c2_39850, NM(1919), SITE(50009))), 90.0); set(c2_39850, NM(1919), Value(t78682), SITE(50010)); t78682; });
(void)({ const double t78684 = ({ Value t78683 = get(c2_39850, NM(6), SITE(50011)); Jmax(num(t78683), Jmin(92.0, num(add(get(c2_39850, NM(6), SITE(50012)), Value(20.0))))); }); set(c2_39850, NM(6), Value(t78684), SITE(50013)); t78684; });
(void)({ const Value t78685 = Value(array()); set(c2_39850, NM(1912), t78685, SITE(50014)); t78685; });
(void)eraseName(c2_39850, NM(403));
(void)({ const double t78686 = 0.8; set(c2_39850, NM(1920), Value(t78686), SITE(50015)); t78686; });
(void)({ const double t78687 = 0.0; set(c2_39850, NM(1056), Value(t78687), SITE(50016)); t78687; });
(void)({ const Value t78688 = null; set(c2_39850, NM(588), t78688, SITE(50017)); t78688; });
(void)({ const double t78689 = 9999.0; set(c2_39850, NM(1501), Value(t78689), SITE(50018)); t78689; });
(void)({ const Value t78690 = null; set(c2_39850, NM(1915), t78690, SITE(50019)); t78690; });
(void)({ const Value t78691[] = {c2_39850, Value(0.35)}; call(G.learn_4737, undefined, t78691, uint32_t(2)); });
(void)({ const Value t78694 = ({ const Value t78692[] = {({ Value t78693 = get(s2_39847, NM(1972), SITE(50020)); add(t78693, Value(((100.0 - num(get(s2_39847, NM(1972), SITE(50021)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4600, undefined, t78692, uint32_t(3)); }); set(s2_39847, NM(1972), t78694, SITE(50022)); t78694; });
(void)({ const Value t78695[] = {s2_39847, glue({TX(3611), ({ const Value t78696[] = {get(c2_39850, NM(110), SITE(50023))}; call(G.the_4625, undefined, t78696, uint32_t(1)); }), TX(3612)})}; call(G.note_4681, undefined, t78695, uint32_t(2)); });
return undefined;
}
// function 156574
Value w5243(const Call& c) { (void)c;     Value q2_40128 = c[0]; 
return listed({get(q2_40128, NM(49), SITE(50603)), q2_40128});
}
// lift3 157160
Value f5301(Value p_40287, Value G16_40288, Value up6_40289, Value near13_40290) { Globals& G = *now_; 
double top2_40291 = Jmax(0.06, (num(add(up6_40289, get(G16_40288, NM(528), SITE(50844)))) - 0.13)); double a2_40292 = (truthy(near13_40290) ? 0.0 : 0.05); Value c2_40293 = (truthy(near13_40290) ? TX(3889) : TX(1550)); double y_40294 = (truthy(near13_40290) ? 0.0 : 0.02);
(void)({ const Value t79846 = p_40287; ({ const Value t79847[] = {Value((num(get(G16_40288, NM(128), SITE(50845))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1636), Value(1.0)}; invoke(t79846, NM(126), SITE(50846), t79847, uint32_t(6)); }); });
if (less(up6_40289, Value(0.02), 1)) {
(void)({ const Value t79848 = p_40287; ({ const Value t79849[] = {Value(((num(get(G16_40288, NM(128), SITE(50847))) - 0.065) + a2_40292)), Value(y_40294), Value(0.13), Value((top2_40291 - 0.05)), ({ const Value t79850 = p_40287; ({ const Value t79851[] = {Value((num(get(G16_40288, NM(128), SITE(50848))) - 0.065)), Value(0.0), add(get(G16_40288, NM(128), SITE(50849)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_40290) ? TX(3890) : TX(3891))}), listed({Value(0.35), (truthy(near13_40290) ? TX(3892) : TX(3893))}), listed({Value(1.0), (truthy(near13_40290) ? TX(3894) : TX(22))})}; invoke(t79850, NM(236), SITE(50850), t79851, uint32_t(7)); }); })}; invoke(t79848, NM(126), SITE(50851), t79849, uint32_t(5)); }); });
}
if (less(up6_40289, Value(0.3), 1)) {
(void)({ const Value t79852 = p_40287; ({ const Value t79853[] = {TX(3895), get(G16_40288, NM(128), SITE(50852)), Value((top2_40291 - 0.03)), Value(0.05), TX(3779), TX(11), Value(600.0)}; invoke(t79852, NM(122), SITE(50853), t79853, uint32_t(7)); }); });
}
const Value t79856 = listOf(listed({Value(({ Value t79854 = get(G16_40288, NM(128), SITE(50854)); (num(t79854) - Jmin(0.92, (num(get(G16_40288, NM(1118), SITE(50855))) * 0.33))); })), ({ Value t79855 = get(G16_40288, NM(128), SITE(50856)); add(t79855, Value(Jmin(0.92, (num(get(G16_40288, NM(1118), SITE(50857))) * 0.33)))); })})); Value s2_40295 = element(t79856, 0.0); Value e_40296 = element(t79856, 1.0);
(void)({ const Value t79857 = p_40287; ({ const Value t79858[] = {Value((num(s2_40295) - 0.05)), Value((top2_40291 - 0.075)), Value(((num(e_40296) - num(s2_40295)) + 0.1)), Value(0.085), (truthy(near13_40290) ? TX(3896) : TX(3897)), Value(1.0), Value(0.015)}; invoke(t79857, NM(126), SITE(50858), t79858, uint32_t(7)); }); });
if (less(up6_40289, Value(0.02), 1)) {
for (Walk t79859(listed({s2_40295, e_40296})); t79859.next();) { Value q2_40297 = t79859.now();
{
(void)({ const Value t79860 = p_40287; ({ const Value t79861[] = {Value((num(q2_40297) - 0.035)), Value(top2_40291), Value(0.07), Value(Jmax(0.02, ((num(add(up6_40289, get(G16_40288, NM(528), SITE(50859)))) - top2_40291) - 0.02))), TX(1636)}; invoke(t79860, NM(126), SITE(50860), t79861, uint32_t(5)); }); });
(void)({ const Value t79862 = p_40287; ({ const Value t79863[] = {Value((num(q2_40297) - 0.06)), Value((num(add(up6_40289, get(G16_40288, NM(528), SITE(50861)))) - 0.035)), Value(0.12), Value(0.035), TX(232), Value(1.0), Value(0.01)}; invoke(t79862, NM(126), SITE(50862), t79863, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t79865 = ({ const Value t79864 = near13_40290; !truthy(t79864) ? t79864 : Value(equal(get(G16_40288, NM(56), SITE(50863)), TX(1226))); }); !truthy(t79865) ? t79865 : Value(less(up6_40289, Value(0.02), 1)); }))) {
for (Walk t79866(listed({listed({Value((num(get(get(G16_40288, NM(359), SITE(50864)), NM(7), SITE(50865))) - 0.2)), Value((num(get(G16_40288, NM(428), SITE(50866))) * 0.6)), e_40296}), listed({add(get(get(G16_40288, NM(533), SITE(50867)), NM(7), SITE(50868)), Value(0.2)), Value((num(get(G16_40288, NM(428), SITE(50869))) * 0.56)), s2_40295})})); t79866.next();) { const Value t79867 = listOf(t79866.now()); Value a3_40298 = element(t79867, 0.0); Value b_40299 = element(t79867, 1.0); Value q2_40300 = element(t79867, 2.0);
{
Value y2_40301 = add(up6_40289, b_40299); double m3_40302 = 0.42; Value X_40303 = ({ const Value t79868[] = {a3_40298, q2_40300, Value(m3_40302)}; call(G.mix18_4903, undefined, t79868, uint32_t(3)); }); Value Y_40304 = ({ const Value t79869[] = {y2_40301, Value((top2_40291 - 0.02)), Value(m3_40302)}; call(G.mix18_4903, undefined, t79869, uint32_t(3)); }); double r_40305 = ({ double t79870 = ((top2_40291 - 0.02) - num(y2_40301)); std::atan2(t79870, (num(q2_40300) - num(a3_40298))); });
(void)({ const Value t79871 = p_40287; ({ const Value t79872[] = {listed({listed({a3_40298, y2_40301}), listed({q2_40300, Value((top2_40291 - 0.02))})}), TX(3898), Value(0.036)}; invoke(t79871, NM(183), SITE(50870), t79872, uint32_t(3)); }); });
(void)({ const Value t79873 = p_40287; ({ const Value t79874[] = {listed({listed({a3_40298, y2_40301}), listed({q2_40300, Value((top2_40291 - 0.02))})}), TX(3899), Value(0.024)}; invoke(t79873, NM(183), SITE(50871), t79874, uint32_t(3)); }); });
(void)({ const Value t79875 = p_40287; ({ const Value t79876[] = {X_40303, Y_40304, Value(function(w5302, "", 1, {}, 2)), Value(r_40305)}; invoke(t79875, NM(431), SITE(50872), t79876, uint32_t(4)); }); });
(void)({ const Value t79877 = p_40287; ({ const Value t79878[] = {a3_40298, y2_40301, Value(0.014), TX(1661), Value(0.7)}; invoke(t79877, NM(112), SITE(50873), t79878, uint32_t(5)); }); });
(void)({ const Value t79879 = p_40287; ({ const Value t79880[] = {q2_40300, Value((top2_40291 - 0.02)), Value(0.014), TX(1661), Value(0.7)}; invoke(t79879, NM(112), SITE(50874), t79880, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157598
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40426 = truthy(c.fn->held_()[0]); const Value t_40428 = c.fn->held_()[1];  Value p2_40434 = c[0]; 
return (clu_40426 ? ({ const Value t80128[] = {p2_40434, made(SHAPE(851), {Value(less(t_40428, Value(2.5), 1))})}; call(G.clutch_1518, undefined, t80128, uint32_t(2)); }) : ({ const Value t80129[] = {p2_40434}; call(G.gears_1555, undefined, t80129, uint32_t(1)); }));
}
// function 157629
Value w5346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40471 = c[0]; 
return ({ const Value t80196[] = {p2_40471}; call(G.silencer_1520, undefined, t80196, uint32_t(1)); });
}
// function 158200
Value w5399(const Call& c) { (void)c;   const Value d_40644 = c.fn->held_()[0];  Value q2_40652 = c[0]; 
return Value((num(q2_40652) * (0.2 + (0.8 * num(d_40644)))));
}
// function 159028
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40920 = c[0]; 
for (Walk t81431(listed({Value(0.04), Value(2.12)})); t81431.next();) { Value a2_40921 = t81431.now();
(void)({ const Value t81432 = p2_40920; ({ const Value t81433[] = {a2_40921, Value(0.0), Value(0.05), Value(2.05), ({ const Value t81434[] = {TX(1661)}; call(dim12_40819, undefined, t81434, uint32_t(1)); })}; invoke(t81432, NM(126), SITE(51706), t81433, uint32_t(5)); }); });
}
(void)({ const Value t81435 = p2_40920; ({ const Value t81436[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t81437[] = {TX(4162)}; call(dim12_40819, undefined, t81437, uint32_t(1)); })}; invoke(t81435, NM(221), SITE(51707), t81436, uint32_t(2)); }); });
{ double a2_40922 = (-0.1);
for (; (a2_40922 < 2.2); (void)(a2_40922 = (a2_40922 + 0.3))) {
(void)({ const Value t81439 = p2_40920; ({ const Value t81440[] = {listed({listed({Value(a2_40922), Value(1.98)}), listed({Value((a2_40922 + 0.3)), Value(1.98)}), listed({Value((a2_40922 + 0.15)), Value(1.84)})}), ({ const Value t81441[] = {TX(4162)}; call(dim12_40819, undefined, t81441, uint32_t(1)); }), G.INK11_5017, Value(0.008)}; invoke(t81439, NM(221), SITE(51708), t81440, uint32_t(4)); }); });
} }
(void)({ const Value t81442 = p2_40920; ({ const Value t81443[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t81444[] = {TX(4163)}; call(dim12_40819, undefined, t81444, uint32_t(1)); })}; invoke(t81442, NM(126), SITE(51709), t81443, uint32_t(5)); }); });
for (Walk t81445(listed({Value(0.45), Value(1.6)})); t81445.next();) { Value a2_40923 = t81445.now();
(void)({ const Value t81446 = p2_40920; ({ const Value t81447[] = {listed({listed({a2_40923, Value(0.0)}), listed({a2_40923, Value(0.72)})}), ({ const Value t81448[] = {TX(1636)}; call(dim12_40819, undefined, t81448, uint32_t(1)); }), Value(0.03)}; invoke(t81446, NM(183), SITE(51710), t81447, uint32_t(3)); }); });
}
(void)({ const Value t81449 = p2_40920; ({ const Value t81450[] = {Value(1.2), Value(0.77), Value(function(w5471, "", 1, {}, 2))}; invoke(t81449, NM(431), SITE(51711), t81450, uint32_t(3)); }); });
(void)({ const Value t81451 = p2_40920; ({ const Value t81452[] = {Value(0.8), Value(0.77), Value(function(w5472, "", 1, {}, 2))}; invoke(t81451, NM(431), SITE(51712), t81452, uint32_t(3)); }); });
(void)({ const Value t81453 = p2_40920; ({ const Value t81454[] = {Value(1.75), Value(0.31), Value(function(w5473, "", 1, {dim12_40819}, 2))}; invoke(t81453, NM(431), SITE(51713), t81454, uint32_t(3)); }); });
return undefined;
}
// function 159668
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40976 = c.fn->held_()[0]; const Value X_40971 = c.fn->held_()[1]; const Value B12_40975 = c.fn->held_()[2]; const Value k_40970 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value n3_41026 = c[0]; Value i_41027 = c[1]; 
return ({ Value t81835 = add(TX(4192), i_41027); f5495(t81835, (truthy(({ const Value t81833 = regex(TX(4243), ""); ({ const Value t81834[] = {n3_41026}; invoke(t81833, NM(210), SITE(51930), t81834, uint32_t(1)); }); })) ? G.shell4_5060 : (truthy(({ const Value t81831 = regex(TX(4242), "i"); ({ const Value t81832[] = {n3_41026}; invoke(t81831, NM(210), SITE(51929), t81832, uint32_t(1)); }); })) ? G.piston_5061 : (truthy(({ const Value t81829 = regex(TX(4241), "i"); ({ const Value t81830[] = {n3_41026}; invoke(t81829, NM(210), SITE(51928), t81830, uint32_t(1)); }); })) ? G.pinion_5062 : G.shaft_5063))), p_40976, X_40971, B12_40975, k_40970, P14_40967); });
}
// function 160325
Value w5563(const Call& c) { Globals& G = *now_; (void)c;     Value i_41174 = c[0]; 
return listed({Value((std::cos(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024))});
}
// fx 161009
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double dead2_41308 = num(c.fn->held_()[1]); const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const Value bad_41316 = c.fn->held_()[4];  Value x_41320 = c[0]; Value V3_41321 = c[1]; 
if ((less(t_41313, Value(0.7), 1) && less(t_41313, Value((dead2_41308 + 2.0)), 0))) {
(void)({ const Value t82692[] = {x_41320, V3_41321, G16_41306, get(d_41304, NM(110), SITE(52382)), t_41313, Value(6.0), (truthy(bad_41316) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82694 = (truthy(bad_41316) ? 0.7 : 0.34); (t82694 * (1.0 - num(({ const Value t82693[] = {t_41313, Value(dead2_41308), Value((dead2_41308 + 2.0))}; call(G.S19_5088, undefined, t82693, uint32_t(3)); })))); }))}; call(G.hazy_5104, undefined, t82692, uint32_t(8)); });
}
return undefined;
}
// loses 161141
Value f5660(Value c2_41464, Value d_41465) { 
const Value t82877 = c2_41464; needObject(t82877); Value P14_41466 = get(t82877, NM(633), SITE(52520)); Value G16_41467 = get(t82877, NM(425), SITE(52521)); double t0_41469 = 2.6; double x02_41470 = (num(({ double t82878 = f5661(Value(t0_41469)); add(Value(t82878), get(G16_41467, NM(534), SITE(52522))); })) - 0.3); double len2_41472 = 12.0; Value end_41473 = f5662(Value(99.0), x02_41470, G16_41467, t0_41469);
return made(SHAPE(916), {Value(len2_41472), listed({Value(0.6)}), Value((len2_41472 - 0.2)), Value(function(w5663, "view", 1, {P14_41466, end_41473, G16_41467}, 2)), listed({listed({Value(8.4), TX(4339), TX(4411)})}), listed({listed({Value(t0_41469), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41469 + 0.28)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((t0_41469 + 0.29)), TX(3937), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5664, "at", 1, {G16_41467, P14_41466, Value(t0_41469), d_41465, Value(x02_41470)}, 0))});
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1])); }
// function 161353
Value w5734(const Call& c) { (void)c;   const Value d1_41668 = c.fn->held_()[0]; const Value d0_41667 = c.fn->held_()[1];  Value q2_41674 = c[0]; 
return Value(({ Value t83330 = get(q2_41674, NM(49), SITE(52832)); equal(t83330, ({ Value t83327; t83327 = ({ const Value t83329 = ({ const Value t83328 = d1_41668; truthy(t83328) ? t83328 : d0_41667; }); if (t83329.none()) goto L83326; get(t83329, NM(49), SITE(52833)); }); L83326: t83327; })); }));
}
// at 161689
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41946 = truthy(c.fn->held_()[0]); const Value c2_41940 = c.fn->held_()[1]; const Value mx_41945 = c.fn->held_()[2]; const Value ex_41943 = c.fn->held_()[3]; const double y_41944 = num(c.fn->held_()[4]); const Value what_41941 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6];  Value t_41948 = c[0]; 
double out10_41949 = ({ Value t83782 = ({ const Value t83780[] = {t_41948, Value(0.9), Value(1.5)}; call(G.S21_5146, undefined, t83780, uint32_t(3)); }); (num(t83782) * (big3_41946 ? 1.0 : (1.0 - num(({ const Value t83781[] = {t_41948, Value(3.0), Value(3.6)}; call(G.S21_5146, undefined, t83781, uint32_t(3)); }))))); }); Value m3_41950 = ({ Value t83783 = get(c2_41940, NM(909), SITE(53116)); Value t83784 = listed({listed({Value(0.0), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), mx_41945, TX(3934)}), listed({Value((big3_41946 ? 9.0 : 3.6)), mx_41945, TX(4497), made(SHAPE(104), {TX(3932)})})}); f5322(t_41948, t83783, t83784, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41951 = ({ const Value t83785[] = {add(ex_41943, Value(0.06)), Value((num(mx_41945) - 0.36)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83785, uint32_t(3)); }); Value hy2_41952 = ({ const Value t83786[] = {Value(y_41944), Value((big3_41946 ? 0.3 : 0.74)), Value(out10_41949)}; call(G.mix27_5142, undefined, t83786, uint32_t(3)); });
if (truthy(({ const Value t83787[] = {t_41948, Value(0.9), Value((big3_41946 ? 9.0 : 3.6))}; call(G.on8_5147, undefined, t83787, uint32_t(3)); }))) {
(void)({ Value t83788 = add(hx7_41951, Value(0.08)); f5323(m3_41950, t83788, hy2_41952, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83790 = add(ex_41943, Value(0.14)); f5323(m3_41950, t83790, Value(((y_41944 + 0.04) + (0.035 * num(({ const Value t83789[] = {t_41948, Value((less(t_41948, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4923, undefined, t83789, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(969), {made(SHAPE(972), {Value((big3_41946 && (out10_41949 > 0.02)))}), listed({m3_41950}), listed({Value(function(w5791, "", 1, {what_41941, ex_41943, t_41948, Value(out10_41949), Value(big3_41946), hx7_41951, G16_41942, hy2_41952}, 2))})});
}
// function 164244
Value w5885(const Call& c) { (void)c;     Value m4_42345 = c[0]; 
return listed({Value((num(element(m4_42345, 1.0)) / 100.0)), Value((num(element(m4_42345, 2.0)) / 100.0))});
}
// function 164461
Value w5907(const Call& c) { (void)c;   const Value G16_42434 = c.fn->held_()[0]; const Value d_42432 = c.fn->held_()[1]; const Value t_42447 = c.fn->held_()[2];  Value p2_42456 = c[0]; 
return f5883(p2_42456, G16_42434, get(d_42432, NM(235), SITE(53716)), t_42447);
}
// function 164723
Value w5967(const Call& c) { (void)c;   const Value show4_42662 = c.fn->held_()[0];  Value c3_42668 = c[0]; 
return Value(({ Value t85043 = get(c3_42668, NM(49), SITE(54016)); equal(t85043, get(show4_42662, NM(49), SITE(54017))); }));
}
// function 169075
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42810 = c.fn->held_()[0]; const Value k_42816 = c.fn->held_()[1]; const Value o_42815 = c.fn->held_()[2]; const double w_42818 = num(c.fn->held_()[3]); const Value p_42809 = c.fn->held_()[4];  Value p2_42828 = c[0]; 
if (equal(kind3_42810, TX(470))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85408[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85408, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.184), Value(0.028), p_42809);
(void)f5996(0.125, Value(0.031), p_42809);
(void)f5994(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_42818, p_42809, k_42816);
}
} else {
if (equal(kind3_42810, TX(4680))) {
{
(void)({ const Value t85409[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85409, uint32_t(2)); });
for (Walk t85410(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t85410.next();) { const Value t85411 = listOf(t85410.now()); Value y_42829 = element(t85411, 0.0); Value l_42830 = element(t85411, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42829}), listed({l_42830, add(y_42829, Value(0.002))}), listed({Value((num(l_42830) - 0.02)), Value((num(y_42829) - 0.006))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ double t85412 = (num(l_42830) - 0.022); f5996(t85412, add(y_42829, Value(0.004)), p_42809); });
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.115), Value(0.053), p_42809);
}
} else {
if (equal(kind3_42810, TX(4712))) {
{
(void)f5994(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_42818, p_42809, k_42816);
(void)f5994(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ const Value t85413[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85413, uint32_t(2)); });
(void)f5994(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(Value(0.169), Value(0.006), p_42809);
(void)f5996(0.13, Value(0.033), p_42809);
(void)f5994(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_42818, p_42809, k_42816);
(void)f5995(Value(0.16), Value((-0.004)), p_42809);
}
} else {
if (equal(kind3_42810, TX(205))) {
{
(void)({ const Value t85414[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85414, uint32_t(2)); });
for (Walk t85415(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t85415.next();) { const Value t85416 = listOf(t85415.now()); Value y_42831 = element(t85416, 0.0); Value u_42832 = element(t85416, 1.0); Value v_42833 = element(t85416, 2.0);
{
(void)f5994(listed({listed({Value(0.07), y_42831}), listed({Value(((num(add(Value(0.07), u_42832)) / 2.0) + 0.01)), Value(((num(add(y_42831, v_42833)) / 2.0) + 0.004))}), listed({u_42832, v_42833})}), MISSING, w_42818, p_42809, k_42816);
(void)f5995(add(u_42832, Value(0.002)), v_42833, p_42809);
}
}
(void)f5994(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_42818, p_42809, k_42816);
}
} else {
{
(void)f5994(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_42818, p_42809, k_42816);
(void)({ const Value t85417[] = {p2_42828, k_42816}; call(G.palm4_5464, undefined, t85417, uint32_t(2)); });
for (Walk t85418(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t85418.next();) { const Value t85419 = listOf(t85418.now()); Value y_42834 = element(t85419, 0.0); Value l_42835 = element(t85419, 1.0);
{
(void)f5994(listed({listed({Value(0.07), y_42834}), listed({Value(0.12), Value(((num(y_42834) * 0.9) + 0.002))}), listed({l_42835, Value((num(y_42834) * 0.7))})}), MISSING, w_42818, p_42809, k_42816);
(void)({ Value t85420 = add(l_42835, Value(0.002)); f5995(t85420, Value((num(y_42834) * 0.7)), p_42809); });
(void)f5996(0.118, Value((num(y_42834) * 0.9)), p_42809);
}
}
}
}
}
}
}
if (less(get(o_42815, NM(385), SITE(54314)), Value(0.5), 1)) {
{
for (Walk t85421(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t85421.next();) { const Value t85422 = listOf(t85421.now()); Value u_42836 = element(t85422, 0.0); Value v_42837 = element(t85422, 1.0);
(void)({ const Value t85423 = p2_42828; ({ const Value t85424[] = {u_42836, v_42837, Value(0.005), Value(0.004), TX(4713), Value(0.0)}; invoke(t85423, NM(216), SITE(54315), t85424, uint32_t(6)); }); });
}
for (Walk t85425(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t85425.next();) { Value v_42838 = t85425.now();
(void)({ const Value t85426 = p2_42828; ({ const Value t85427[] = {listed({listed({Value(0.02), Value((num(v_42838) * 0.7))}), listed({Value(0.066), v_42838})}), TX(4714), Value(0.003)}; invoke(t85426, NM(183), SITE(54316), t85427, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_42815, NM(2294), SITE(54317)))) {
{
(void)({ const Value t85428 = p2_42828; ({ const Value t85429[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_42815, NM(2294), SITE(54318)), Value(1.0), Value(0.003)}; invoke(t85428, NM(221), SITE(54319), t85429, uint32_t(4)); }); });
(void)({ const Value t85430 = p2_42828; ({ const Value t85431[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4715), Value(0.0)}; invoke(t85430, NM(221), SITE(54320), t85431, uint32_t(3)); }); });
(void)({ const Value t85432 = p2_42828; ({ const Value t85433[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t85434 = get(o_42815, NM(2298), SITE(54321)); truthy(t85434) ? t85434 : get(o_42815, NM(2294), SITE(54322)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t85432, NM(126), SITE(54323), t85433, uint32_t(8)); }); });
for (Walk t85435(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t85435.next();) { const Value t85436 = listOf(t85435.now()); Value u_42839 = element(t85436, 0.0); Value v_42840 = element(t85436, 1.0);
(void)({ const Value t85437 = p2_42828; ({ const Value t85438[] = {listed({listed({u_42839, v_42840}), listed({Value((num(u_42839) - 0.03)), Value((num(v_42840) - 0.04))})}), TX(4716), Value(0.003)}; invoke(t85437, NM(183), SITE(54324), t85438, uint32_t(3)); }); });
}
}
}
return undefined;
}
// describe 172608
Value f6014(Value i_42875, Value mode_42876) { Globals& G = *now_; 
Value c2_42877 = element(G.cars5_5562, i_42875); Value v_42878 = element(c2_42877, (equal(mode_42876, TX(38)) ? TX(38) : TX(4740))); Value t_42879 = ({ const Value t85551[] = {i_42875}; call(G.tuneOf_5592, undefined, t85551, uint32_t(1)); }); Value tuned_42880 = ({ const Value t85552[] = {i_42875}; call(G.curveOf_5593, undefined, t85552, uint32_t(1)); }); Value d_42881 = ({ const Value t85553 = tuned_42880; truthy(t85553) ? t85553 : get(c2_42877, NM(1923), SITE(54381)); }); double grow3_42882 = ({ Value t85554 = (equal(get(v_42878, NM(2021), SITE(54383)), TX(3028)) ? Value(1.0) : get(t_42879, NM(1914), SITE(54382))); (num(t85554) * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54384))))); });
Value ratio_42883 = ({ const Value t85555 = get(v_42878, NM(1865), SITE(54385)); ({ const Value t85556[] = {Value(function(w6015, "", 2, {t_42879}, 2))}; invoke(t85555, NM(16), SITE(54386), t85556, uint32_t(1)); }); }); double kw_42884 = num(({ const Value t85557 = global(NM(14), SITE(54387)); ({ Arr* t85558 = array(1); spread(t85558, ({ const Value t85559 = get(d_42881, NM(0), SITE(54388)); ({ const Value t85560[] = {Value(function(w6016, "", 2, {d_42881}, 2))}; invoke(t85559, NM(16), SITE(54389), t85560, uint32_t(1)); }); })); const Value t85558r = invoke(t85557, NM(288), SITE(54390), t85558->a, uint32_t(t85558->n)); keep(t85558); t85558r; }); })); double nm_42885 = num(({ const Value t85561 = global(NM(14), SITE(54391)); ({ Arr* t85562 = array(1); spread(t85562, get(d_42881, NM(1), SITE(54392))); const Value t85562r = invoke(t85561, NM(288), SITE(54393), t85562->a, uint32_t(t85562->n)); keep(t85562); t85562r; }); }));
return ({ Obj* t85563 = object(15); t85563->put(NM(110), i_42875); copyInto(t85563, v_42878); t85563->put(NM(64), (truthy(get(G.S36_5584, NM(1784), SITE(54398))) ? ({ const Value t85564 = get(get(get(G.S36_5584, NM(1784), SITE(54394)), NM(930), SITE(54395)), NM(64), SITE(54396)); truthy(t85564) ? t85564 : get(v_42878, NM(64), SITE(54397)); }) : ({ const Value t85565[] = {c2_42877}; call(G.called_4346, undefined, t85565, uint32_t(1)); }))); t85563->put(NM(1442), Value(equal(mode_42876, TX(2201)))); t85563->put(NM(2117), t_42879); t85563->put(NM(1865), ratio_42883); t85563->put(NM(2306), ({ Value t85566 = get(v_42878, NM(1845), SITE(54399)); f1(d_42881, ratio_42883, t85566, get(t_42879, NM(1846), SITE(54400))); })); t85563->put(NM(2307), Value((({ double t85567 = (kw_42884 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54401))))); Jmax(t85567, num(get(c2_42877, NM(1842), SITE(54402)))); }) * 1.2))); t85563->put(NM(2308), Value((({ double t85568 = (nm_42885 * num(add(Value(1.0), get(t_42879, NM(2051), SITE(54403))))); Jmax(t85568, num(get(c2_42877, NM(1), SITE(54404)))); }) * 1.2))); t85563->put(NM(2309), Value(((num(({ const Value t85569 = global(NM(14), SITE(54405)); ({ Arr* t85570 = array(1); spread(t85570, get(get(c2_42877, NM(1923), SITE(54406)), NM(2310), SITE(54407))); const Value t85570r = invoke(t85569, NM(288), SITE(54408), t85570->a, uint32_t(t85570->n)); keep(t85570); t85570r; }); })) * 1.5) * grow3_42882))); t85563->put(NM(2311), Value((equal(mode_42876, TX(38)) ? (num(get(({ Value t85571 = get(c2_42877, NM(1337), SITE(54409)); element(t85571, get(G.S36_5584, NM(1337), SITE(54410))); }), NM(1862), SITE(54411))) * 1.25) : ({ double t85574 = (num(get(v_42878, NM(1851), SITE(54412))) * 1.05); Jmax(Jmax(60.0, t85574), num((less(i_42875, Value((-10.0)), 0) ? get(({ const Value t85572 = get(c2_42877, NM(1337), SITE(54413)); ({ const Value t85573[] = {Value((-1.0))}; invoke(t85572, NM(53), SITE(54414), t85573, uint32_t(1)); }); }), NM(1862), SITE(54415)) : Value(0.0)))); })))); t85563->put(NM(1923), get(c2_42877, NM(1923), SITE(54416))); t85563->put(NM(2312), tuned_42880); t85563->put(NM(518), ({ const Value t85575[] = {v_42878}; call(G.tankOf_27, undefined, t85575, uint32_t(1)); })); t85563->put(NM(1433), ({ const Value t85576[] = {i_42875}; call(G.track2_5589, undefined, t85576, uint32_t(1)); })); Value{t85563}; });
}
Value w6014(const Call& c) { (void)c;  return Value(f6014(c[0], c[1])); }
// core 25
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_187;
}
// clamp 154
Value w6136(const Call& c) { (void)c;     Value x_43232 = c[0]; Value t87458 = c[1]; if (t87458.undef()) t87458 = Value(0.0); Value a2_43233 = t87458; Value t87459 = c[2]; if (t87459.undef()) t87459 = Value(1.0); Value b_43234 = t87459; 
return (less(x_43232, a2_43233, 0) ? a2_43233 : (less(x_43232, b_43234, 1) ? b_43234 : x_43232));
}
// chip 274
Value w6140(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43246 = ({ const Value t87585 = global(NM(1028), SITE(56681)); invoke(t87585, NM(939), SITE(56682), nullptr, uint32_t(0)); });
if (truthy(({ Value t87587; t87587 = ({ const Value t87588 = get(G.CHIP_43, NM(283), SITE(56683)); if (t87588.none()) goto L87586; invoke(t87588, NM(1122), SITE(56684), nullptr, uint32_t(0)); }); L87586: t87587; }))) {
{
(void)({ Value t87590; t87590 = ({ const Value t87591 = get(get(G.CHIP_43, NM(283), SITE(56685)), NM(2192), SITE(56686)); if (t87591.none()) goto L87589; ({ const Value t87592[] = {Value(false)}; invoke(t87591, NM(2414), SITE(56687), t87592, uint32_t(1)); }); }); L87589: t87590; });
(void)({ Value t87594 = G.CHIP_43; ({ const Value t87593 = ({ 0.0; undefined; }); set(t87594, NM(283), t87593, SITE(56688)); t87593; }); });
(void)({ Value t87596 = G.CHIP_43; ({ const Value t87595 = (((num(now4_43246) - num(get(G.CHIP_43, NM(1204), SITE(56690)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1904), SITE(56689)), Value(1.0))); set(t87596, NM(1904), t87595, SITE(56691)); t87595; }); });
(void)({ Value t87598 = G.CHIP_43; ({ const Value t87597 = add(now4_43246, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1904), SITE(56692))), 2.0)))); set(t87598, NM(53), t87597, SITE(56693)); t87597; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56694))) || less(get(G.CHIP_43, NM(1904), SITE(56695)), Value(6.0), 1)) || less(now4_43246, get(G.CHIP_43, NM(53), SITE(56696)), 0))) {
return null;
}
if (({ Value t87599 = get(G.CHIP_43, NM(283), SITE(56697)); equal(t87599, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87600 = now4_43246; set(G.CHIP_43, NM(1204), t87600, SITE(56698)); t87600; });
(void)({ Value t87606 = G.CHIP_43; ({ const Value t87605 = ({ const Value t87601 = G.Flat_28; ({ const Value t87602[] = {({ const Value t87603 = global(NM(5), SITE(56699)); ({ const Value t87604[] = {TX(18)}; invoke(t87603, NM(39), SITE(56700), t87604, uint32_t(1)); }); })}; invoke(t87601, NM(1029), SITE(56701), t87602, uint32_t(1)); }); }); set(t87606, NM(283), t87605, SITE(56702)); t87605; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56703)))) {
{
(void)({ const Value t87607[] = {get(G.CHIP_43, NM(283), SITE(56704))}; call(G.passOn_45, undefined, t87607, uint32_t(1)); });
(void)({ const double t87608 = 0.0; set(G.CHIP_43, NM(1186), Value(t87608), SITE(56705)); t87608; });
}
} else {
if ((({ const Value t87609 = G.CHIP_43; const Value t87611 = get(t87609, NM(1186), SITE(56706)); const double t87612 = (num(t87611) + 1.0); set(t87609, NM(1186), Value(t87612), SITE(56707)); t87612; }) < 5.0)) {
{
(void)({ Value t87614 = G.CHIP_43; ({ const Value t87613 = ({ 0.0; undefined; }); set(t87614, NM(283), t87613, SITE(56708)); t87613; }); });
(void)({ Value t87616 = G.CHIP_43; ({ const Value t87615 = add(now4_43246, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1186), SITE(56709))), 2.0)))); set(t87616, NM(53), t87615, SITE(56710)); t87615; }); });
(void)({ const Value t87617 = global(NM(2281), SITE(56711)); ({ const Value t87618[] = {add(TX(5039), get(G.CHIP_43, NM(1186), SITE(56712)))}; invoke(t87617, NM(36), SITE(56713), t87618, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56714));
}
// roomy 648
Value w6184(const Call& c) { (void)c;      
return ({ const Value t87977 = get(get(global(NM(5), SITE(57086)), NM(6), SITE(57087)), NM(18), SITE(57088)); ({ const Value t87978[] = {TX(4820)}; invoke(t87977, NM(2345), SITE(57089), t87978, uint32_t(1)); }); });
}
// wear 657
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value x_43402 = c[0]; Value name_43403 = c[1]; Value l_43404 = c[2]; Value y_43405 = c[3]; Value w_43406 = c[4]; Value v_43407 = c[5]; 
Value c2_43408 = (less(v_43407, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(57124)) : (less(v_43407, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57125)) : get(G.C_30, NM(1097), SITE(57126))));
(void)({ const Value t88006[] = {x_43402, name_43403, l_43404, Value((num(y_43405) - 18.2)), Value(11.5), TX(5099)}; call(G.label_52, undefined, t88006, uint32_t(6)); });
(void)({ double t88008 = (num(y_43405) - 4.5); Value t88009 = ({ const Value t88007[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t88007, uint32_t(2)); }); f4(x_43402, Value(std::ceil(num(v_43407))), l_43404, Value(t88008), t88009, (equal(c2_43408, get(G.C_30, NM(857), SITE(57128))) ? get(G.C_30, NM(37), SITE(57127)) : c2_43408), TX(12)); });
(void)({ const Value t88010 = TX(5100); set(x_43402, NM(25), t88010, SITE(57129)); t88010; });
(void)({ const Value t88011 = x_43402; ({ const Value t88012[] = {l_43404, y_43405, w_43406, Value(2.0)}; invoke(t88011, NM(44), SITE(57130), t88012, uint32_t(4)); }); });
(void)({ const Value t88013 = c2_43408; set(x_43402, NM(25), t88013, SITE(57131)); t88013; });
(void)({ const Value t88014 = x_43402; ({ const Value t88015[] = {l_43404, y_43405, Value((num(w_43406) * num(({ const Value t88016[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88016, uint32_t(1)); })))), Value(2.0)}; invoke(t88014, NM(44), SITE(57132), t88015, uint32_t(4)); }); });
(void)({ const Value t88017 = get(G.C_30, NM(37), SITE(57133)); set(x_43402, NM(25), t88017, SITE(57134)); t88017; });
(void)({ const Value t88018 = x_43402; ({ const Value t88019[] = {Value((num(add(l_43404, Value((num(w_43406) * num(({ const Value t88020[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88020, uint32_t(1)); })))))) - 1.0)), Value((num(y_43405) - 1.5)), Value(2.0), Value(5.0)}; invoke(t88018, NM(44), SITE(57135), t88019, uint32_t(4)); }); });
return undefined;
}
// function 692
Value w6199(const Call& c) { (void)c;     Value c2_43420 = c[0]; 
return listed({element(c2_43420, 0.0), c2_43420});
}
// at14 1106
Value f6262(Value v_43747, Value km_43748, Value clamp52_43700, Value U2_43709) { 
return ({ const Value t88658[] = {Value(({ double t88660 = ({ Value t88659 = get(v_43747, NM(1830), SITE(57699)); (num(t88659) / (f6260(U2_43709) ? 1.609 : 1.0)); }); (t88660 / num(f6261(km_43748, U2_43709))); })), Value(0.0), Value(1.03)}; call(clamp52_43700, undefined, t88658, uint32_t(3)); });
}
// function 2135
Value w6344(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44301 = c.fn->held_()[2]; const Value N8_44306 = c.fn->held_()[3]; const Value l_44307 = c.fn->held_()[4]; const Value q2_44309 = c.fn->held_()[5]; const Value m3_44308 = c.fn->held_()[6];  const Value t90167 = listOf(c[0]); Value f3_44316 = element(t90167, 0.0); Value s2_44317 = element(t90167, 1.0); 
Value w_44318 = ({ const Value t90168[] = {add(s2_44317, Value((76.0 * num(({ const Value t90169[] = {f3_44316, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90169, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90168, uint32_t(1)); });
(void)({ const Value t90170 = p_44301; ({ const Value t90171[] = {N8_44306, Value(2.4), add(l_44307, Value(((std::cos(num(w_44318)) * num(q2_44309)) * 0.7))), add(m3_44308, Value(((std::sin(num(w_44318)) * num(q2_44309)) * 0.7))), add(l_44307, Value((std::cos(num(w_44318)) * (num(q2_44309) - 3.0)))), add(m3_44308, Value((std::sin(num(w_44318)) * (num(q2_44309) - 3.0))))}; invoke(t90170, NM(48), SITE(58583), t90171, uint32_t(6)); }); });
return undefined;
}
// back 2156
Value w6346(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_44324 = c[0]; Value S37_44325 = c[1]; Value D9_44326 = c[2]; 
Value W8_44327 = TX(4071);
(void)({ const Value t90172 = p_44324; ({ const Value t90173[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90174 = p_44324; ({ const Value t90175[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5518), TX(5519), TX(5398)}; invoke(t90174, NM(1062), SITE(58584), t90175, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t90172, NM(278), SITE(58585), t90173, uint32_t(5)); }); });
(void)({ const Value t90176 = p_44324; ({ const Value t90177[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5520), Value(1.2)}; invoke(t90176, NM(278), SITE(58586), t90177, uint32_t(5)); }); });
(void)({ const Value t90178 = p_44324; ({ const Value t90179[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5160)}; invoke(t90178, NM(231), SITE(58587), t90179, uint32_t(4)); }); });
(void)({ const Value t90180 = p_44324; ({ const Value t90181[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90182 = p_44324; ({ const Value t90183[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90182, NM(1047), SITE(58588), t90183, uint32_t(3)); }); })}; invoke(t90180, NM(47), SITE(58589), t90181, uint32_t(5)); }); });
(void)({ const Value t90184 = p_44324; ({ const Value t90185[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5521)}; invoke(t90184, NM(47), SITE(58590), t90185, uint32_t(5)); }); });
(void)({ const Value t90186 = p_44324; ({ const Value t90187[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5491)}; invoke(t90186, NM(683), SITE(58591), t90187, uint32_t(5)); }); });
(void)({ const Value t90188 = p_44324; ({ const Value t90189[] = {S37_44325, get(S37_44325, NM(1097), SITE(58592)), get(S37_44325, NM(288), SITE(58593)), Value(86.0), Value(7.0), TX(5522)}; invoke(t90188, NM(901), SITE(58594), t90189, uint32_t(6)); }); });
(void)({ const Value t90190 = p_44324; ({ const Value t90191[] = {S37_44325, Value(86.0), made(SHAPE(1111), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44327, TX(5523), W8_44327}), TX(5190)})}; invoke(t90190, NM(2509), SITE(58595), t90191, uint32_t(3)); }); });
(void)({ const Value t90192 = p_44324; ({ const Value t90193[] = {S37_44325, Value(64.0), Value(14.0), W8_44327, made(SHAPE(1112), {LEAN4_43714, TX(5174)})}; invoke(t90192, NM(2510), SITE(58596), t90193, uint32_t(5)); }); });
(void)({ const Value t90194 = p_44324; ({ const Value t90195[] = {add(add(TX(5177), get(S37_44325, NM(2511), SITE(58597))), TX(2674)), Value(0.0), Value((-44.0)), Value(7.0), TX(5523), made(SHAPE(1115), {Value(52.0)})}; invoke(t90194, NM(596), SITE(58598), t90195, uint32_t(6)); }); });
for (Walk t90196(listed({listed({Value((-122.0)), TX(5134)}), listed({Value(122.0), TX(5133)})})); t90196.next();) { const Value t90197 = listOf(t90196.now()); Value x_44328 = element(t90197, 0.0); Value n3_44329 = element(t90197, 1.0);
{
(void)({ const Value t90198 = p_44324; ({ const Value t90199[] = {Value((num(x_44328) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5496), TX(5524), Value(0.8)}; invoke(t90198, NM(82), SITE(58599), t90199, uint32_t(8)); }); });
(void)({ const Value t90200 = p_44324; ({ const Value t90201[] = {n3_44329, x_44328, Value(60.0), Value(6.6), TX(5523), made(SHAPE(1115), {Value(28.0)})}; invoke(t90200, NM(596), SITE(58600), t90201, uint32_t(6)); }); });
{ double i_44330 = 1.0;
for (; (i_44330 < 4.0); (i_44330 = (i_44330 + 1.0))) {
(void)({ const Value t90203 = p_44324; ({ const Value t90204[] = {TX(5524), Value(1.0), Value((num(x_44328) - 9.0)), Value(((-24.0) + (i_44330 * 18.5))), Value((num(x_44328) - 6.0)), Value(((-24.0) + (i_44330 * 18.5)))}; invoke(t90203, NM(48), SITE(58601), t90204, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 2790
Value w6398(const Call& c) { (void)c;     Value r_44718 = c[0]; 
return Value((std::ceil(((num(r_44718) * 1.1) / 1000.0)) * 1000.0));
}
// star 4038
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45184 = box(c[0]); Value px3_45185 = c[1]; Value py2_45186 = c[2]; Value h4_45187 = c[3]; Value on13_45188 = c[4]; Value ghost2_45189 = c[5]; Value t92099 = c[6]; if (t92099.undef()) t92099 = Value(object()); Value o_45190 = t92099; 
if (truthy(({ const Value t92101 = get(self, NM(94), SITE(59709)); !truthy(t92101) ? t92101 : ({ const Value t92100[] = {on13_45188}; call(G.bright_112, undefined, t92100, uint32_t(1)); }); }))) {
(void)({ const Value t92102 = get(self, NM(94), SITE(59710)); ({ const Value t92103[] = {Value(function(w6470, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45184), 0), px3_45185, py2_45186, h4_45187, on13_45188, o_45190, self}, 2))}; invoke(t92102, NM(2), SITE(59711), t92103, uint32_t(1)); }); });
}
Value x_45191 = get(self, NM(7), SITE(59712)); Value n3_45192 = ({ const Value t92104 = get(o_45190, NM(1611), SITE(59713)); truthy(t92104) ? t92104 : Value(0.0); });
(void)(s2_45184->v = Value(toStr(s2_45184->v)));
if (truthy(n3_45192)) {
(void)(s2_45184->v = ({ const Value t92105 = s2_45184->v; ({ const Value t92106[] = {n3_45192, TX(197)}; invoke(t92105, NM(987), SITE(59714), t92106, uint32_t(2)); }); }));
}
double w_45193 = (num(h4_45187) * 0.58); double g_45194 = (num(h4_45187) * 0.24); double th2_45195 = (num(h4_45187) * 0.095); double W8_45196 = ((num(lengthOf(s2_45184->v, SITE(59715))) * (w_45193 + g_45194)) - g_45194); double sl_45197 = 0.12;
(void)({ const Value t92107 = x_45191; invoke(t92107, NM(31), SITE(59716), nullptr, uint32_t(0)); });
(void)({ const Value t92108 = x_45191; ({ const Value t92109[] = {px3_45185, py2_45186}; invoke(t92108, NM(180), SITE(59717), t92109, uint32_t(2)); }); });
if (truthy(get(o_45190, NM(2461), SITE(59718)))) {
(void)({ const Value t92110 = x_45191; ({ const Value t92111[] = {Value(Jmin(1.0, ({ Value t92112 = get(o_45190, NM(2461), SITE(59719)); (num(t92112) / (W8_45196 + (num(h4_45187) * sl_45197))); }))), Value(1.0)}; invoke(t92110, NM(155), SITE(59720), t92111, uint32_t(2)); }); });
}
(void)({ const Value t92113 = x_45191; ({ const Value t92114[] = {Value(1.0), Value(0.0), Value((-sl_45197)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92113, NM(1499), SITE(59721), t92114, uint32_t(6)); }); });
(void)({ const double t92115 = th2_45195; set(x_45191, NM(162), Value(t92115), SITE(59722)); t92115; });
(void)({ const Value t92116 = TX(666); set(x_45191, NM(157), t92116, SITE(59723)); t92116; });
for (Walk t92117(listed({Value(0.0), Value(1.0)})); t92117.next();) { Value lit6_45198 = t92117.now();
{
Value col_45199 = (truthy(lit6_45198) ? on13_45188 : ghost2_45189);
if (!truthy(col_45199)) {
continue;
}
(void)({ const Value t92118 = col_45199; set(x_45191, NM(158), t92118, SITE(59724)); t92118; });
(void)({ const Value t92119 = x_45191; invoke(t92119, NM(159), SITE(59725), nullptr, uint32_t(0)); });
double p_45200 = ((-W8_45196) / 2.0);
for (Walk t92120(s2_45184->v); t92120.next();) { Value ch2_45201 = t92120.now();
{
double l_45202 = (p_45200 + (th2_45195 / 2.0)); double r_45203 = ((p_45200 + w_45193) - (th2_45195 / 2.0)); double m3_45204 = ((l_45202 + r_45203) / 2.0); double t_45205 = (((-num(h4_45187)) / 2.0) + (th2_45195 / 2.0)); double b_45206 = ((num(h4_45187) / 2.0) - (th2_45195 / 2.0)); double e_45207 = (th2_45195 * 0.7);
(void)f6472(TX(1433), (l_45202 + e_45207), t_45205, (r_45203 - e_45207), t_45205, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(572), r_45203, (t_45205 + e_45207), r_45203, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1597), r_45203, e_45207, r_45203, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5767), (l_45202 + e_45207), b_45206, (r_45203 - e_45207), b_45206, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5768), l_45202, e_45207, l_45202, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1346), l_45202, (t_45205 + e_45207), l_45202, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (l_45202 + e_45207), 0.0, (m3_45204 - (e_45207 * 0.5)), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (m3_45204 + (e_45207 * 0.5)), 0.0, (r_45203 - e_45207), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(2489), (l_45202 + e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 - (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5769), (m3_45204 + (e_45207 * 0.6)), e_45207, (r_45203 - e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (r_45203 - e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 + (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (m3_45204 - (e_45207 * 0.6)), e_45207, (l_45202 + e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, (t_45205 + e_45207), m3_45204, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, e_45207, m3_45204, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)(p_45200 = (p_45200 + (w_45193 + g_45194)));
}
}
(void)({ const Value t92121 = x_45191; invoke(t92121, NM(163), SITE(59726), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92123; t92123 = ({ const Value t92124 = _Pen_45071->v; const Value t92125 = get(t92124, NM(476), SITE(59727)); if (t92125.none()) goto L92122; ({ const Value t92126[] = {x_45191, ({ const Value t92127 = s2_45184->v; invoke(t92127, NM(1056), SITE(59728), nullptr, uint32_t(0)); }), Value(((W8_45196 / 2.0) - ((num(lengthOf(({ const Value t92128 = s2_45184->v; invoke(t92128, NM(1056), SITE(59729), nullptr, uint32_t(0)); }), SITE(59730))) * (w_45193 + g_45194)) - g_45194))), Value(((-num(h4_45187)) / 2.0)), Value(((num(lengthOf(({ const Value t92129 = s2_45184->v; invoke(t92129, NM(1056), SITE(59731), nullptr, uint32_t(0)); }), SITE(59732))) * (w_45193 + g_45194)) - g_45194)), h4_45187}; call(t92125, t92124, t92126, uint32_t(6)); }); }); L92122: t92123; });
(void)({ const Value t92130 = x_45191; invoke(t92130, NM(38), SITE(59733), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 4413
Value w6513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45465 = c[0]; Value k_45466 = c[1]; Value n3_45467 = c[2]; Value f3_45468 = c[3]; 
(void)({ const Value t92604[] = {x_45465, k_45466}; superCall(self, c.fn, t92604, uint32_t(2), fresh); });
(void)({ const Value t92605 = n3_45467; set(self, NM(115), t92605, SITE(60058)); t92605; });
(void)({ const Value t92606 = f3_45468; set(self, NM(181), t92606, SITE(60059)); t92606; });
(void)({ const bool t92607 = true; set(self, NM(204), Value(t92607), SITE(60060)); t92607; });
return self;
}
// disc 4471
Value w6528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45530 = c[0]; Value py2_45531 = c[1]; Value r_45532 = c[2]; Value c2_45533 = c[3]; 
if (truthy(({ const Value t92688 = c2_45533; !truthy(t92688) ? t92688 : Value(equal(get(self, NM(700), SITE(60109)), c2_45533)); }))) {
{
(void)({ const Value t92689 = self; ({ const Value t92690[] = {px3_45530, py2_45531, r_45532, TX(5407), TX(5408)}; invoke(t92689, NM(683), SITE(60110), t92690, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92698 = ({ const Value t92694 = get(self, NM(2537), SITE(60111)); truthy(t92694) ? t92694 : ({ const Value t92693 = get(self, NM(32), SITE(60112)); !truthy(t92693) ? t92693 : ({ const Value t92691 = self; ({ const Value t92692[] = {px3_45530, py2_45531}; invoke(t92691, NM(479), SITE(60113), t92692, uint32_t(2)); }); }); }); }); truthy(t92698) ? t92698 : Value(((equal(Value(kindOf(c2_45533)), TX(100)) && less(r_45532, Value(4.0), 0)) && (less(get(({ const Value t92695[] = {c2_45533}; call(G.hue_111, undefined, t92695, uint32_t(1)); }), NM(183), SITE(60114)), Value(0.88), 1) || (less(get(({ const Value t92696[] = {c2_45533}; call(G.hue_111, undefined, t92696, uint32_t(1)); }), NM(77), SITE(60115)), Value(0.5), 1) && less(get(({ const Value t92697[] = {c2_45533}; call(G.hue_111, undefined, t92697, uint32_t(1)); }), NM(183), SITE(60116)), Value(0.3), 1))))); }))) {
(void)({ const Value t92699[] = {px3_45530, py2_45531, r_45532, (equal(Value(kindOf(c2_45533)), TX(100)) ? ({ const Value t92700 = self; ({ const Value t92701[] = {c2_45533}; invoke(t92700, NM(128), SITE(60117), t92701, uint32_t(1)); }); }) : c2_45533)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92699, uint32_t(4)); });
}
return undefined;
}
// live 5021
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value p_45752 = c[0]; Value S37_45753 = c[1]; Value D9_45754 = c[2]; Value v_45755 = c[3]; 
Value t_45756 = get(v_45755, NM(122), SITE(60631));
(void)({ const Value t93523 = p_45752; ({ const Value t93524[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93525[] = {t_45756, D9_45754}; call(G.press_120, undefined, t93525, uint32_t(2)); }), TX(5625)}; invoke(t93523, NM(2514), SITE(60632), t93524, uint32_t(7)); }); });
(void)({ const Value t93526 = p_45752; ({ const Value t93527[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93528[] = {t_45756}; call(G.oilP_116, undefined, t93528, uint32_t(1)); }), TX(5625)}; invoke(t93526, NM(2514), SITE(60633), t93527, uint32_t(7)); }); });
(void)({ const Value t93529 = p_45752; ({ const Value t93530[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93531[] = {t_45756}; call(G.water_118, undefined, t93531, uint32_t(1)); }), TX(5625)}; invoke(t93529, NM(2514), SITE(60634), t93530, uint32_t(7)); }); });
(void)({ const Value t93532 = p_45752; ({ const Value t93533[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93534[] = {t_45756, D9_45754}; call(G.fuel_119, undefined, t93534, uint32_t(2)); }), TX(5625)}; invoke(t93532, NM(2514), SITE(60635), t93533, uint32_t(7)); }); });
(void)({ const Value t93535 = p_45752; ({ const Value t93536[] = {get(v_45755, NM(35), SITE(60636)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93537 = v_45755; ({ const Value t93538[] = {TX(5963), TX(5969)}; invoke(t93537, NM(239), SITE(60637), t93538, uint32_t(2)); }); }), ({ Obj* t93539 = object(2); copyInto(t93539, G.SANS_128); t93539->put(NM(2461), Value(19.0)); Value{t93539}; })}; invoke(t93535, NM(2508), SITE(60638), t93536, uint32_t(6)); }); });
(void)({ const Value t93540 = p_45752; ({ const Value t93541[] = {get(v_45755, NM(899), SITE(60639)), Value(61.0), Value(57.0), Value(13.0), TX(5963), ({ Obj* t93542 = object(2); copyInto(t93542, G.SANS_128); t93542->put(NM(2461), Value(32.0)); Value{t93542}; })}; invoke(t93540, NM(2508), SITE(60640), t93541, uint32_t(6)); }); });
(void)({ const Value t93543 = p_45752; ({ const Value t93544[] = {get(v_45755, NM(2517), SITE(60641)), Value(61.0), Value(69.6), Value(6.4), TX(5966), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93543, NM(37), SITE(60642), t93544, uint32_t(6)); }); });
(void)({ const Value t93545 = p_45752; ({ const Value t93546[] = {Value(50.0), Value(3.0), ({ const Value t93547 = p_45752; ({ const Value t93548[] = {S37_45753, get(v_45755, NM(0), SITE(60643))}; invoke(t93547, NM(1385), SITE(60644), t93548, uint32_t(2)); }); }), TX(5180), Value(79.0), Value(5.0), TX(5625), Value(0.0), made(SHAPE(1166), {TX(5963)})}; invoke(t93545, NM(552), SITE(60645), t93546, uint32_t(9)); }); });
Value x_45757 = get(p_45752, NM(7), SITE(60646));
(void)({ const Value t93549 = p_45752; ({ const Value t93550[] = {Value(50.0), Value(3.0), Value(17.0), TX(5970)}; invoke(t93549, NM(231), SITE(60647), t93550, uint32_t(4)); }); });
(void)({ const Value t93551 = p_45752; ({ const Value t93552[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5961)}; invoke(t93551, NM(47), SITE(60648), t93552, uint32_t(5)); }); });
(void)({ const Value t93553 = x_45757; invoke(t93553, NM(31), SITE(60649), nullptr, uint32_t(0)); });
(void)({ const Value t93554 = x_45757; ({ const Value t93555[] = {Value(50.0), Value(3.0)}; invoke(t93554, NM(180), SITE(60650), t93555, uint32_t(2)); }); });
(void)({ const Value t93556 = x_45757; ({ const Value t93557[] = {get(D9_45754, NM(363), SITE(60651))}; invoke(t93556, NM(556), SITE(60652), t93557, uint32_t(1)); }); });
(void)({ const Value t93558 = TX(5971); set(x_45757, NM(25), t93558, SITE(60653)); t93558; });
(void)({ const Value t93559 = x_45757; invoke(t93559, NM(159), SITE(60654), nullptr, uint32_t(0)); });
{ double i_45758 = 0.0;
for (; (i_45758 < 3.0); (i_45758 = (i_45758 + 1.0))) {
{
double a2_45759 = (({ double t93561 = i_45758; (t93561 * G.TAU2_97); }) / 3.0); double b_45760 = (a2_45759 + (G.TAU2_97 / 3.0)); double m3_45761 = (a2_45759 + (G.TAU2_97 / 6.0));
if (!truthy(i_45758)) {
(void)({ const Value t93562 = x_45757; ({ const Value t93563[] = {Value((std::cos(a2_45759) * 15.0)), Value((std::sin(a2_45759) * 15.0))}; invoke(t93562, NM(166), SITE(60655), t93563, uint32_t(2)); }); });
}
(void)({ const Value t93564 = x_45757; ({ const Value t93565[] = {Value((std::cos(m3_45761) * 13.0)), Value((std::sin(m3_45761) * 13.0)), Value((std::cos(b_45760) * 15.0)), Value((std::sin(b_45760) * 15.0))}; invoke(t93564, NM(212), SITE(60656), t93565, uint32_t(4)); }); });
}
} }
(void)({ const Value t93566 = x_45757; invoke(t93566, NM(161), SITE(60657), nullptr, uint32_t(0)); });
(void)({ const Value t93567 = x_45757; invoke(t93567, NM(38), SITE(60658), nullptr, uint32_t(0)); });
(void)({ const Value t93568 = p_45752; ({ const Value t93569[] = {Value(50.0), Value(3.0), Value(5.4), TX(5970)}; invoke(t93568, NM(231), SITE(60659), t93569, uint32_t(4)); }); });
(void)({ const Value t93570 = p_45752; ({ const Value t93571[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5813)}; invoke(t93570, NM(47), SITE(60660), t93571, uint32_t(5)); }); });
return undefined;
}
// back 5160
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45805 = c[0]; Value S37_45806 = c[1]; 
Value x_45807 = get(p_45805, NM(7), SITE(60778));
(void)({ const Value t93745 = p_45805; ({ const Value t93746[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t93747 = p_45805; ({ const Value t93748[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6000), TX(6001), TX(6002)}; invoke(t93747, NM(1062), SITE(60779), t93748, uint32_t(7)); }); })}; invoke(t93745, NM(82), SITE(60780), t93746, uint32_t(6)); }); });
for (Walk t93749(listed({Value((-1.0)), Value(1.0)})); t93749.next();) { Value m3_45810 = t93749.now();
{
(void)({ const Value t93750 = p_45805; ({ const Value t93751[] = {Value(((num(m3_45810) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5626), TX(5525)}; invoke(t93750, NM(82), SITE(60781), t93751, uint32_t(7)); }); });
(void)({ const Value t93752 = p_45805; ({ const Value t93753[] = {Value((num(m3_45810) * 74.0)), Value((-84.0)), Value(4.6), m3_45810}; invoke(t93752, NM(2523), SITE(60782), t93753, uint32_t(4)); }); });
}
}
(void)({ const Value t93754 = p_45805; ({ const Value t93755[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6003)}; invoke(t93754, NM(278), SITE(60783), t93755, uint32_t(3)); }); });
(void)({ const Value t93756 = p_45805; ({ const Value t93757[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6004), TX(5159), Value(1.4)}; invoke(t93756, NM(278), SITE(60784), t93757, uint32_t(5)); }); });
(void)({ const Value t93758 = p_45805; ({ const Value t93759[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4016)}; invoke(t93758, NM(2520), SITE(60785), t93759, uint32_t(5)); }); });
for (Walk t93760(listed({listed({Value((-88.0)), TX(6005)}), listed({Value(88.0), TX(6006)})})); t93760.next();) { const Value t93761 = listOf(t93760.now()); Value px3_45811 = element(t93761, 0.0); Value n4_45812 = element(t93761, 1.0);
{
(void)({ const Value t93762 = p_45805; ({ const Value t93763[] = {px3_45811, Value((-36.0)), Value(11.5), TX(5159)}; invoke(t93762, NM(231), SITE(60786), t93763, uint32_t(4)); }); });
{ double i_45813 = 0.0;
for (; (i_45813 < 14.0); (i_45813 = (i_45813 + 1.0))) {
{
double a2_45814 = (({ double t93765 = i_45813; (t93765 * G.TAU2_97); }) / 14.0);
(void)({ const Value t93766 = p_45805; ({ const Value t93767[] = {TX(5218), Value(1.6), add(px3_45811, Value((std::cos(a2_45814) * 7.0))), Value(((-36.0) + (std::sin(a2_45814) * 7.0))), add(px3_45811, Value((std::cos(a2_45814) * 10.8))), Value(((-36.0) + (std::sin(a2_45814) * 10.8)))}; invoke(t93766, NM(48), SITE(60787), t93767, uint32_t(6)); }); });
}
} }
(void)({ const Value t93768 = p_45805; ({ const Value t93769[] = {px3_45811, Value((-36.0)), Value(7.0), TX(5509)}; invoke(t93768, NM(231), SITE(60788), t93769, uint32_t(4)); }); });
(void)({ const Value t93770 = p_45805; ({ const Value t93771[] = {n4_45812, px3_45811, Value((-15.0)), Value(8.0), TX(6007), made(SHAPE(108), {Value(6.8)})}; invoke(t93770, NM(596), SITE(60789), t93771, uint32_t(6)); }); });
}
}
(void)({ const Value t93772 = p_45805; ({ const Value t93773[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5194), TX(5490), Value(1.2)}; invoke(t93772, NM(82), SITE(60790), t93773, uint32_t(8)); }); });
(void)({ const Value t93774 = p_45805; ({ const Value t93775[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t93776 = p_45805; ({ const Value t93777[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6008), TX(6009)}; invoke(t93776, NM(1062), SITE(60791), t93777, uint32_t(6)); }); })}; invoke(t93774, NM(82), SITE(60792), t93775, uint32_t(6)); }); });
(void)({ const Value t93778 = p_45805; ({ const Value t93779[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5194), TX(5490), Value(1.2)}; invoke(t93778, NM(82), SITE(60793), t93779, uint32_t(8)); }); });
(void)({ const Value t93780 = p_45805; ({ const Value t93781[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t93782 = p_45805; ({ const Value t93783[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6008), TX(6009)}; invoke(t93782, NM(1062), SITE(60794), t93783, uint32_t(6)); }); })}; invoke(t93780, NM(82), SITE(60795), t93781, uint32_t(6)); }); });
{ double i_45815 = 0.0;
for (; (i_45815 < 40.0); (i_45815 = (i_45815 + 1.0))) {
(void)({ const Value t93785 = p_45805; ({ const Value t93786[] = {({ const Value t93787 = self; ({ const Value t93788[] = {Value((i_45815 / 40.0))}; invoke(t93787, NM(83), SITE(60796), t93788, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t93789 = self; ({ const Value t93790[] = {Value((i_45815 / 40.0))}; invoke(t93789, NM(635), SITE(60797), t93790, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t93791 = self; ({ const Value t93792[] = {Value((i_45815 / 40.0))}; invoke(t93791, NM(635), SITE(60798), t93792, uint32_t(1)); }); })))), TX(6009)}; invoke(t93785, NM(214), SITE(60799), t93786, uint32_t(5)); }); });
} }
double n3_45808 = ({ Value t93793 = get(S37_45806, NM(288), SITE(60800)); (num(t93793) / num(get(S37_45806, NM(2534), SITE(60801)))); }); Value e_45809 = ({ const Value t93794 = p_45805; ({ const Value t93795[] = {S37_45806, Value((196.0 / n3_45808)), Value(9.6), Value(1.0)}; invoke(t93794, NM(304), SITE(60802), t93795, uint32_t(4)); }); });
{ Value i_45816 = Value(0.0);
for (; less(i_45816, Value(n3_45808), 2); (void)(i_45816 = add(i_45816, e_45809))) {
(void)({ const Value t93797 = p_45805; ({ const Value t93798[] = {Value(toStr(Value(({ double t93800 = ({ Value t93799 = i_45816; (num(t93799) * num(get(S37_45806, NM(2534), SITE(60803)))); }); (t93800 / num(get(S37_45806, NM(2511), SITE(60804)))); })))), ({ const Value t93801[] = {({ const Value t93802 = self; ({ const Value t93803[] = {Value((num(i_45816) / n3_45808))}; invoke(t93802, NM(83), SITE(60805), t93803, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_98, undefined, t93801, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6010), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93797, NM(37), SITE(60806), t93798, uint32_t(6)); }); });
} }
{ Value q2_45817 = ({ const Value t93805 = self; ({ const Value t93806[] = {Value(({ Value t93807 = get(S37_45806, NM(1097), SITE(60807)); (num(t93807) / num(get(S37_45806, NM(288), SITE(60808)))); }))}; invoke(t93805, NM(83), SITE(60809), t93806, uint32_t(1)); }); });
for (; less(q2_45817, Value(97.0), 0); (void)(q2_45817 = add(q2_45817, Value(5.0)))) {
(void)({ const Value t93808 = p_45805; ({ const Value t93809[] = {q2_45817, Value(47.4), Value(3.0), Value(2.4), TX(6010)}; invoke(t93808, NM(214), SITE(60810), t93809, uint32_t(5)); }); });
} }
(void)({ const Value t93810 = p_45805; ({ const Value t93811[] = {add(add(TX(5177), get(S37_45806, NM(2511), SITE(60811))), TX(5921)), Value(0.0), Value(69.6), Value(7.4), TX(6010), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93810, NM(596), SITE(60812), t93811, uint32_t(6)); }); });
(void)({ const Value t93812 = p_45805; ({ const Value t93813[] = {get(G.U_21, NM(115), SITE(60813)), Value(53.0), Value((-21.4)), Value(7.0), TX(6010), made(SHAPE(1172), {TX(9), Value(700.0), Value(21.0)})}; invoke(t93812, NM(37), SITE(60814), t93813, uint32_t(6)); }); });
return undefined;
}
// side7 7275
Value f6802(Value v_46826, Value p_46825) { 
(void)({ const Value t96478 = listed({listed({TX(5617), Value(((num(get(v_46826, NM(1472), SITE(62887))) - 40.0) / 90.0)), Value(less(get(v_46826, NM(1472), SITE(62888)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46826, NM(441), SITE(62889)), Value(less(get(v_46826, NM(441), SITE(62890)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96479[] = {Value(function(w6803, "", 1, {p_46825}, 2))}; invoke(t96478, NM(21), SITE(62891), t96479, uint32_t(1)); }); });
return undefined;
}
// function 7813
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     const Value t97254 = listOf(c[0]); Value v_47179 = element(t97254, 0.0); 
return listed({v_47179, Value(toStr(Value((Jround((num(({ const Value t97255 = G.U_21; ({ const Value t97256[] = {TX(5047), v_47179}; invoke(t97255, NM(302), SITE(63618), t97256, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 8194
Value w6919(const Call& c) { (void)c;     Value q2_47330 = c[0]; 
return Value(!equal(q2_47330, TX(2)));
}
// usual 8545
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value land_47508 = c[0]; Value R3_47509 = c[1]; Value road6_47510 = c[2]; 
Value q2_47511 = ({ const Value t98221[] = {land_47508, R3_47509, road6_47510}; call(G.wantOf_250, undefined, t98221, uint32_t(3)); });
for (Keys t98222(q2_47511); t98222.next();) { Value k_47512 = t98222.now();
if (truthy(({ const bool t98223 = less(element(q2_47511, k_47512), Value(1.0), 3); !t98223 ? Value(t98223) : element(G.SHAPES_233, k_47512); }))) {
return ((equal(road6_47510, TX(52)) && equal(k_47512, TX(6457))) ? TX(2113) : k_47512);
}
}
return ((equal(road6_47510, TX(52)) && equal(get(land_47508, NM(49), SITE(64512)), TX(55))) ? TX(3614) : ({ const Value t98224 = element(G.USUAL_243, road6_47510); truthy(t98224) ? t98224 : TX(3614); }));
}
// function 9171
Value w7021(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47922 = c.fn->held_()[0]; const Value k_47920 = c.fn->held_()[1];  Value q2_47923 = c[0]; Value i_47924 = c[1]; 
return add(q2_47923, Value(((({ Value t99004 = element(c2_47922, i_47924); (num(t99004) * num(element(G.LAMPS_290, i_47924))); }) - num(q2_47923)) * num(k_47920))));
}
// constructor 11230
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_48266 = c[0]; 
(void)({ const Value t99476 = w_48266; set(self, NM(4), t99476, SITE(65495)); t99476; });
(void)({ const Value t99477 = construct(global(NM(396), SITE(65496)), nullptr, uint32_t(0)); set(self, NM(1611), t99477, SITE(65497)); t99477; });
(void)({ const Value t99480 = ({ const Value t99479 = ({ Value t99478 = G.WATERS_446; element(t99478, get(get(w_48266, NM(78), SITE(65498)), NM(49), SITE(65499))); }); truthy(t99479) ? t99479 : Value(object()); }); set(self, NM(959), t99480, SITE(65500)); t99480; });
return self;
}
// at 11367
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48375 = c[0]; Value z_48376 = c[1]; 
if (((({ Value t99693 = get(self, NM(95), SITE(65705)); equal(t99693, ({ 0.0; undefined; })); }) || less(X_48375, get(self, NM(95), SITE(65706)), 0)) || less(X_48375, get(self, NM(96), SITE(65707)), 1))) {
(void)({ const Value t99694 = self; ({ const Value t99695[] = {X_48375, X_48375}; invoke(t99694, NM(74), SITE(65708), t99695, uint32_t(2)); }); });
}
for (Walk t99696(get(self, NM(183), SITE(65709))); t99696.next();) { Value b_48377 = t99696.now();
{
Value S37_48378 = ({ const Value t99697 = self; ({ const Value t99698[] = {b_48377, X_48375}; invoke(t99697, NM(347), SITE(65710), t99698, uint32_t(2)); }); });
if (truthy(({ const Value t99700 = ({ const Value t99699 = S37_48378; !truthy(t99699) ? t99699 : Value(less(z_48376, element(S37_48378, 0.0), 3)); }); !truthy(t99700) ? t99700 : Value(less(z_48376, element(S37_48378, 1.0), 2)); }))) {
return get(b_48377, NM(171), SITE(65711));
}
}
}
return null;
}
// rib 12901
Value f7275(Value X_49130, Value col_49131, double w_49132, Value cut3_49114, double N8_49116, Value H6_49104, Value c2_49099, double z0_49102, Value B12_49101, Value K_49095) { Globals& G = *now_; 
{ double a2_49133 = 0.0;
for (; (a2_49133 < 3.0); (a2_49133 = (a2_49133 + 1.0))) {
{
Value u0_49134 = element(cut3_49114, a2_49133); Value u1_49135 = element(cut3_49114, (a2_49133 + 1.0)); double rise_49136 = ((a2_49133 == 1.0) ? 15.0 : 11.0); Value up6_49137 = Value(array()); Value lo_49138 = Value(array()); Value bars5_49139 = Value(array());
{ double e_49140 = 0.0;
for (; (e_49140 <= N8_49116); (e_49140 = (e_49140 + 1.0))) {
{
double v_49141 = (e_49140 / N8_49116); Value z_49142 = f7274(({ const Value t101642[] = {u0_49134, u1_49135, Value(v_49141)}; call(G.mix3_223, undefined, t101642, uint32_t(3)); }), z0_49102, B12_49101); double h4_49143 = (((4.0 * v_49141) * (1.0 - v_49141)) * rise_49136);
(void)({ const Value t101643 = up6_49137; ({ const Value t101644[] = {f7271(X_49130, add(add(H6_49104, Value(h4_49143)), Value(1.6)), z_49142, K_49095)}; invoke(t101643, NM(2), SITE(66938), t101644, uint32_t(1)); }); });
(void)({ const Value t101645 = lo_49138; ({ const Value t101646[] = {f7271(X_49130, Value((num(add(H6_49104, Value((h4_49143 * 0.9)))) - 0.2)), z_49142, K_49095)}; invoke(t101645, NM(2), SITE(66939), t101646, uint32_t(1)); }); });
if (truthy(({ const double t101647 = e_49140; !truthy(t101647) ? Value(t101647) : Value((e_49140 < N8_49116)); }))) {
(void)({ const Value t101648 = bars5_49139; ({ const Value t101649[] = {listed({f7271(X_49130, H6_49104, z_49142, K_49095), f7271(X_49130, add(H6_49104, Value(h4_49143)), z_49142, K_49095)})}; invoke(t101648, NM(2), SITE(66940), t101649, uint32_t(1)); }); });
}
}
} }
(void)f7272(({ Arr* t101650 = array(2); spread(t101650, up6_49137); spread(t101650, ({ const Value t101651 = lo_49138; invoke(t101651, NM(201), SITE(66941), nullptr, uint32_t(0)); })); Value{t101650}; }), col_49131, undefined, c2_49099, K_49095);
(void)({ const Value t101652 = c2_49099; invoke(t101652, NM(159), SITE(66942), nullptr, uint32_t(0)); });
for (Walk t101653(bars5_49139); t101653.next();) { const Value t101654 = listOf(t101653.now()); Value s2_49144 = element(t101654, 0.0); Value t_49145 = element(t101654, 1.0);
{
(void)({ const Value t101655 = c2_49099; ({ Arr* t101656 = array(1); spread(t101656, s2_49144); const Value t101656r = invoke(t101655, NM(166), SITE(66943), t101656->a, uint32_t(t101656->n)); keep(t101656); t101656r; }); });
(void)({ const Value t101657 = c2_49099; ({ Arr* t101658 = array(1); spread(t101658, t_49145); const Value t101658r = invoke(t101657, NM(165), SITE(66944), t101658->a, uint32_t(t101658->n)); keep(t101658); t101658r; }); });
}
}
(void)({ const Value t101659 = col_49131; set(c2_49099, NM(158), t101659, SITE(66945)); t101659; });
(void)({ const double t101660 = w_49132; set(c2_49099, NM(162), Value(t101660), SITE(66946)); t101660; });
(void)({ const Value t101661 = c2_49099; invoke(t101661, NM(163), SITE(66947), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// way3 13710
Value f7323(double u2_49497, Value a0_49474, Value a1_49475, Value a2_49476) { 
return ((u2_49497 < 0.52) ? f7322(a0_49474, a1_49475, (u2_49497 / 0.52), 9.0) : f7322(a1_49475, a2_49476, ((u2_49497 - 0.52) / 0.48), 6.0));
}
// mower 14306
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49757 = c[0]; Value q2_49758 = c[1]; Value T4_49759 = c[2]; 
Value a2_49760 = ({ const Value t103265[] = {K_49757, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103266 = T4_49759; ({ const Value t103267[] = {Value(1.0)}; invoke(t103266, NM(126), SITE(68091), t103267, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103265, uint32_t(5)); }); Value X_49761 = ({ Value t103268 = get(q2_49758, NM(77), SITE(68092)); add(t103268, get(a2_49760, NM(7), SITE(68093))); }); const Value t103271 = listOf(({ const Value t103269 = T4_49759; ({ const Value t103270[] = {add(X_49761, Value((num(get(a2_49760, NM(114), SITE(68094))) * 1.6)))}; invoke(t103269, NM(53), SITE(68095), t103270, uint32_t(1)); }); })); Value x_49762 = element(t103271, 0.0); Value y_49763 = element(t103271, 1.0); const Value t103272 = K_49757; needObject(t103272); Value c2_49764 = get(t103272, NM(128), SITE(68096)); const Value t103273 = T4_49759; needObject(t103273); Value m3_49765 = get(t103273, NM(235), SITE(68097));
if (less(({ const Value t103274 = T4_49759; ({ const Value t103275[] = {Value(2.0)}; invoke(t103274, NM(126), SITE(68098), t103275, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103276 = K_49757; ({ const Value t103277[] = {X_49761, get(q2_49758, NM(108), SITE(68099)), ({ Obj* t103278 = object(6); copyInto(t103278, ({ const Value t103279 = K_49757; ({ const Value t103280[] = {get(q2_49758, NM(110), SITE(68100))}; invoke(t103279, NM(353), SITE(68101), t103280, uint32_t(1)); }); })); t103278->put(NM(113), TX(625)); t103278->put(NM(57), TX(934)); t103278->put(NM(143), Value(2.0)); t103278->put(NM(144), TX(6539)); t103278->put(NM(114), get(a2_49760, NM(114), SITE(68102))); Value{t103278}; })}; invoke(t103276, NM(125), SITE(68103), t103277, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103281 = K_49757; ({ const Value t103282[] = {X_49761, get(q2_49758, NM(108), SITE(68104)), ({ Obj* t103283 = object(4); copyInto(t103283, ({ const Value t103284 = K_49757; ({ const Value t103285[] = {get(q2_49758, NM(110), SITE(68105))}; invoke(t103284, NM(353), SITE(68106), t103285, uint32_t(1)); }); })); t103283->put(NM(111), Value(((num(get(a2_49760, NM(80), SITE(68107))) / 0.72) * M_PI))); t103283->put(NM(114), get(a2_49760, NM(114), SITE(68108))); t103283->put(NM(143), Value(1.0)); Value{t103283}; })}; invoke(t103281, NM(125), SITE(68109), t103282, uint32_t(3)); }); });
(void)({ const Value t103288 = ({ const Value t103286 = T4_49759; ({ const Value t103287[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103286, NM(161), SITE(68110), t103287, uint32_t(1)); }); }); set(c2_49764, NM(25), t103288, SITE(68111)); t103288; });
(void)({ const Value t103289 = get(T4_49759, NM(239), SITE(68112)); set(c2_49764, NM(158), t103289, SITE(68113)); t103289; });
(void)({ const double t103290 = 0.8; set(c2_49764, NM(162), Value(t103290), SITE(68114)); t103290; });
(void)({ const Value t103291 = c2_49764; invoke(t103291, NM(159), SITE(68115), nullptr, uint32_t(0)); });
(void)({ const Value t103292 = c2_49764; ({ const Value t103293[] = {Value((num(x_49762) - (0.4 * num(m3_49765)))), Value((num(y_49763) - (0.75 * num(m3_49765)))), Value((0.8 * num(m3_49765))), Value((0.45 * num(m3_49765)))}; invoke(t103292, NM(214), SITE(68116), t103293, uint32_t(4)); }); });
(void)({ const Value t103294 = c2_49764; invoke(t103294, NM(161), SITE(68117), nullptr, uint32_t(0)); });
(void)({ const Value t103295 = c2_49764; invoke(t103295, NM(163), SITE(68118), nullptr, uint32_t(0)); });
(void)({ const Value t103296 = c2_49764; invoke(t103296, NM(159), SITE(68119), nullptr, uint32_t(0)); });
(void)({ const Value t103297 = c2_49764; ({ const Value t103298[] = {x_49762, Value((num(y_49763) - (0.28 * num(m3_49765)))), Value((0.28 * num(m3_49765))), Value(0.0), Value(G.TAU11_539)}; invoke(t103297, NM(175), SITE(68120), t103298, uint32_t(5)); }); });
(void)({ const Value t103299 = TX(6540); set(c2_49764, NM(25), t103299, SITE(68121)); t103299; });
(void)({ const Value t103300 = c2_49764; invoke(t103300, NM(161), SITE(68122), nullptr, uint32_t(0)); });
(void)({ const Value t103301 = c2_49764; invoke(t103301, NM(163), SITE(68123), nullptr, uint32_t(0)); });
(void)({ const Value t103302 = c2_49764; invoke(t103302, NM(159), SITE(68124), nullptr, uint32_t(0)); });
(void)({ const Value t103303 = c2_49764; ({ const Value t103304[] = {Value((num(x_49762) - ((num(get(a2_49760, NM(114), SITE(68125))) * 0.4) * num(m3_49765)))), Value((num(y_49763) - (0.6 * num(m3_49765))))}; invoke(t103303, NM(166), SITE(68126), t103304, uint32_t(2)); }); });
(void)({ const Value t103305 = c2_49764; ({ const Value t103306[] = {Value((num(x_49762) - ((num(get(a2_49760, NM(114), SITE(68127))) * 1.25) * num(m3_49765)))), Value((num(y_49763) - (1.0 * num(m3_49765))))}; invoke(t103305, NM(165), SITE(68128), t103306, uint32_t(2)); }); });
(void)({ const Value t103307 = c2_49764; ({ const Value t103308[] = {add(x_49762, Value(((num(get(a2_49760, NM(114), SITE(68129))) * 0.4) * num(m3_49765)))), Value((num(y_49763) - (0.1 * num(m3_49765))))}; invoke(t103307, NM(166), SITE(68130), t103308, uint32_t(2)); }); });
(void)({ const Value t103309 = c2_49764; ({ const Value t103310[] = {add(x_49762, Value(((num(get(a2_49760, NM(114), SITE(68131))) * 1.1) * num(m3_49765)))), Value((num(y_49763) - (0.1 * num(m3_49765))))}; invoke(t103309, NM(165), SITE(68132), t103310, uint32_t(2)); }); });
(void)({ const Value t103311 = c2_49764; invoke(t103311, NM(163), SITE(68133), nullptr, uint32_t(0)); });
return undefined;
}
// photo 14817
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49995 = c[0]; Value q2_49996 = c[1]; 
(void)({ const Value t104197 = K_49995; ({ const Value t104198[] = {get(q2_49996, NM(77), SITE(68802)), get(q2_49996, NM(108), SITE(68803)), ({ Obj* t104199 = object(4); copyInto(t104199, ({ const Value t104200 = K_49995; ({ const Value t104201[] = {get(q2_49996, NM(110), SITE(68804))}; invoke(t104200, NM(353), SITE(68805), t104201, uint32_t(1)); }); })); t104199->put(NM(57), TX(624)); t104199->put(NM(114), Value(1.0)); t104199->put(NM(143), Value(1.0)); Value{t104199}; })}; invoke(t104197, NM(125), SITE(68806), t104198, uint32_t(3)); }); });
(void)({ const Value t104202 = K_49995; ({ const Value t104203[] = {add(get(q2_49996, NM(77), SITE(68807)), Value(3.2)), get(q2_49996, NM(108), SITE(68808)), ({ Obj* t104204 = object(3); copyInto(t104204, ({ const Value t104205 = K_49995; ({ const Value t104206[] = {add(get(q2_49996, NM(110), SITE(68809)), Value(1.0))}; invoke(t104205, NM(353), SITE(68810), t104206, uint32_t(1)); }); })); t104204->put(NM(113), TX(959)); t104204->put(NM(114), Value((-1.0))); Value{t104204}; })}; invoke(t104202, NM(125), SITE(68811), t104203, uint32_t(3)); }); });
(void)({ const Value t104207 = K_49995; ({ const Value t104208[] = {add(get(q2_49996, NM(77), SITE(68812)), Value(4.0)), get(q2_49996, NM(108), SITE(68813)), ({ const Value t104209[] = {K_49995, add(get(q2_49996, NM(110), SITE(68814)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_557, undefined, t104209, uint32_t(3)); })}; invoke(t104207, NM(125), SITE(68815), t104208, uint32_t(3)); }); });
(void)({ const Value t104210 = K_49995; ({ const Value t104211[] = {made(SHAPE(434), {({ Value t104212 = listed({TX(312), TX(2058), TX(1289), TX(6555)}); element(t104212, Jmod(std::fabs(num(get(q2_49996, NM(110), SITE(68816)))), 4.0)); }), Value((num(get(q2_49996, NM(77), SITE(68817))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6571), Value(0.0), Value(1.0), Value(true)}), get(q2_49996, NM(108), SITE(68818)), get(get(K_49995, NM(119), SITE(68819)), NM(40), SITE(68820))}; invoke(t104210, NM(1476), SITE(68821), t104211, uint32_t(3)); }); });
return undefined;
}
// rhine 16464
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50830 = c[0]; Value X_50831 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t106822[] = {sd_50830, Value(1425.0), Value((num(X_50831) / 2400.0))}; call(G.noise_227, undefined, t106822, uint32_t(3)); })))));
}
// bed 17811
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51343 = c[0]; Value a2_51344 = c[1]; Value w_51345 = c[2]; Value n3_51346 = c[3]; Value cols_51347 = c[4]; Value t107767 = c[5]; if (t107767.undef()) t107767 = Value(0.0); Value b_51348 = t107767; Value t107768 = c[6]; if (t107768.undef()) t107768 = Value(0.6); Value h4_51349 = t107768; 
(void)({ const Value t107769 = P14_51343; ({ const Value t107770[] = {({ Arr* t107771 = array(3); t107771->push(listed({a2_51344, b_51348})); spread(t107771, ({ const Value t107772 = global(NM(154), SITE(71030)); ({ const Value t107773[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7601, "", 2, {a2_51344, w_51345, b_51348, h4_51349}, 2))}; invoke(t107772, NM(100), SITE(71031), t107773, uint32_t(2)); }); })); t107771->push(listed({add(a2_51344, w_51345), b_51348})); Value{t107771}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107769, NM(245), SITE(71032), t107770, uint32_t(2)); }); });
{ double e_51352 = 0.0;
for (; less(Value(e_51352), n3_51346, 0); (e_51352 = (e_51352 + 1.0))) {
{
double u_51353 = (0.08 + (0.84 * num(({ const Value t107775[] = {Value(e_51352), n3_51346}; call(G.hash_226, undefined, t107775, uint32_t(2)); }))));
(void)({ const Value t107776 = P14_51343; ({ const Value t107777[] = {add(a2_51344, Value((num(w_51345) * u_51353))), add(add(b_51348, Value(((num(h4_51349) * (0.3 + (0.55 * num(({ const Value t107778[] = {Value(e_51352), n3_51346, Value(2.0)}; call(G.hash_226, undefined, t107778, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51353))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107779[] = {Value(e_51352), n3_51346, Value(3.0)}; call(G.hash_226, undefined, t107779, uint32_t(3)); }))))), element(cols_51347, ({ double t107780 = e_51352; Jmod(t107780, num(lengthOf(cols_51347, SITE(71033)))); })), Value(false)}; invoke(t107776, NM(231), SITE(71034), t107777, uint32_t(5)); }); });
}
} }
return undefined;
}
// glazed 19857
Value w7704(const Call& c) { (void)c;     Value q2_51892 = c[0]; 
return ({ const Value t109195 = ({ const Value t109193 = get(q2_51892, NM(96), SITE(71887)); !truthy(t109193) ? t109193 : Value(!truthy(get(q2_51892, NM(276), SITE(71888)))); }); !truthy(t109195) ? t109195 : ({ const Value t109194 = get(q2_51892, NM(236), SITE(71889)); truthy(t109194) ? t109194 : get(q2_51892, NM(541), SITE(71890)); }); });
}
// canoe 20293
Value w7731(const Call& c) { (void)c;     Value c2_51973 = c[0]; Value a2_51974 = c[1]; Value b_51975 = c[2]; Value y_51976 = c[3]; 
(void)({ const Value t109366 = c2_51973; ({ const Value t109367[] = {Value((num(a2_51974) - 0.7)), add(y_51976, Value(0.42))}; invoke(t109366, NM(166), SITE(71970), t109367, uint32_t(2)); }); });
(void)({ const Value t109368 = c2_51973; ({ const Value t109369[] = {Value((num(add(a2_51974, b_51975)) / 2.0)), Value((num(y_51976) - 0.12)), add(b_51975, Value(0.8)), add(y_51976, Value(0.42))}; invoke(t109368, NM(212), SITE(71971), t109369, uint32_t(4)); }); });
(void)({ const Value t109370 = c2_51973; ({ const Value t109371[] = {Value((num(add(a2_51974, b_51975)) / 2.0)), add(y_51976, Value(0.3)), Value((num(a2_51974) - 0.7)), add(y_51976, Value(0.42))}; invoke(t109370, NM(212), SITE(71972), t109371, uint32_t(4)); }); });
return Value(true);
}
// hear 21562
Value w7808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52277 = c[0]; 
Value T4_52278 = get(self, NM(830), SITE(72892)); Value t_52279 = get(T4_52278, NM(123), SITE(72893));
if ((less(t_52279, get(self, NM(1896), SITE(72894)), 3) && ((num(t_52279) - num(get(self, NM(1896), SITE(72895)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110234 = t_52279; set(self, NM(1896), t110234, SITE(72896)); t110234; });
Value L3_52280 = get(T4_52278, NM(183), SITE(72897)); Value S37_52281 = get(self, NM(2711), SITE(72898)); Value gone2_52283 = Value(array());
for (Walk t110235(S37_52281); t110235.next();) { const Value t110236 = listOf(t110235.now()); Value o_52287 = element(t110236, 0.0); Value id_52288 = element(t110236, 1.0);
if (truthy(({ const Value t110243 = ({ const Value t110240 = ({ const bool t110239 = !truthy(({ const Value t110237 = L3_52280; ({ const Value t110238[] = {o_52287}; invoke(t110237, NM(277), SITE(72899), t110238, uint32_t(1)); }); })); t110239 ? Value(t110239) : get(o_52287, NM(523), SITE(72900)); }); truthy(t110240) ? t110240 : Value(!truthy(get(o_52287, NM(902), SITE(72901)))); }); truthy(t110243) ? t110243 : Value(({ double t110242 = std::fabs(({ Value t110241 = get(o_52287, NM(77), SITE(72902)); (num(t110241) - num(get(T4_52278, NM(77), SITE(72903)))); })); (t110242 > (f7809(o_52287) * 1.06)); })); }))) {
{
(void)({ const Value t110244 = S37_52281; ({ const Value t110245[] = {o_52287}; invoke(t110244, NM(496), SITE(72904), t110245, uint32_t(1)); }); });
(void)({ const Value t110246 = gone2_52283; ({ const Value t110247[] = {id_52288}; invoke(t110246, NM(2), SITE(72905), t110247, uint32_t(1)); }); });
}
}
}
Value want_52284 = ({ const Value t110250 = ({ const Value t110248 = L3_52280; ({ const Value t110249[] = {Value(function(w7810, "", 1, {S37_52281, T4_52278}, 2))}; invoke(t110248, NM(52), SITE(72906), t110249, uint32_t(1)); }); }); ({ const Value t110251[] = {Value(function(w7811, "", 2, {T4_52278}, 2))}; invoke(t110250, NM(67), SITE(72907), t110251, uint32_t(1)); }); });
for (Walk t110252(want_52284); t110252.next();) { Value o_52292 = t110252.now();
{
Value used_52293 = ({ const Value t110253[] = {({ Arr* t110254 = array(3); spread(t110254, ({ const Value t110255 = S37_52281; invoke(t110255, NM(1296), SITE(72908), nullptr, uint32_t(0)); })); spread(t110254, gone2_52283); spread(t110254, ({ const Value t110256 = get(self, NM(961), SITE(72909)); ({ const Value t110257[] = {Value(function(w7812, "", 1, {}, 2))}; invoke(t110256, NM(16), SITE(72910), t110257, uint32_t(1)); }); })); Value{t110254}; })}; construct(global(NM(454), SITE(72911)), t110253, uint32_t(1)); });
Value id_52294 = ({ const Value t110258 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110259[] = {Value(function(w7813, "", 1, {used_52293}, 2))}; invoke(t110258, NM(355), SITE(72912), t110259, uint32_t(1)); }); });
if (truthy(({ const bool t110260 = !truthy(id_52294); !t110260 ? Value(t110260) : get(o_52292, NM(578), SITE(72913)); }))) {
{
Value b_52297 = element(({ const Value t110265 = ({ const Value t110263 = ({ Arr* t110261 = array(1); spread(t110261, ({ const Value t110262 = S37_52281; invoke(t110262, NM(442), SITE(72914), nullptr, uint32_t(0)); })); Value{t110261}; }); ({ const Value t110264[] = {Value(function(w7814, "", 1, {}, 2))}; invoke(t110263, NM(52), SITE(72915), t110264, uint32_t(1)); }); }); ({ const Value t110266[] = {Value(function(w7815, "", 2, {T4_52278}, 2))}; invoke(t110265, NM(67), SITE(72916), t110266, uint32_t(1)); }); }), 0.0);
if (truthy(b_52297)) {
{
(void)({ const Value t110267 = gone2_52283; ({ const Value t110268[] = {({ const Value t110269 = S37_52281; ({ const Value t110270[] = {b_52297}; invoke(t110269, NM(176), SITE(72917), t110270, uint32_t(1)); }); })}; invoke(t110267, NM(2), SITE(72918), t110268, uint32_t(1)); }); });
(void)({ const Value t110271 = S37_52281; ({ const Value t110272[] = {b_52297}; invoke(t110271, NM(496), SITE(72919), t110272, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52294)) {
(void)({ const Value t110273 = S37_52281; ({ const Value t110274[] = {o_52292, id_52294}; invoke(t110273, NM(179), SITE(72920), t110274, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110277 = ({ const Value t110275 = get(self, NM(961), SITE(72921)); ({ const Value t110276[] = {Value(function(w7816, "", 1, {}, 2))}; invoke(t110275, NM(52), SITE(72922), t110276, uint32_t(1)); }); }); set(self, NM(961), t110277, SITE(72923)); t110277; });
for (Walk t110278(gone2_52283); t110278.next();) { Value id_52302 = t110278.now();
(void)({ const Value t110279 = get(self, NM(961), SITE(72924)); ({ const Value t110280[] = {made(SHAPE(1323), {id_52302, Value(3.0)})}; invoke(t110279, NM(2), SITE(72925), t110280, uint32_t(1)); }); });
}
Value out10_52285 = Value(array());
for (Walk t110281(S37_52281); t110281.next();) { const Value t110282 = listOf(t110281.now()); Value o_52303 = element(t110282, 0.0); Value id_52304 = element(t110282, 1.0);
{
double full_52305 = ({ Value t110283 = get(o_52303, NM(594), SITE(72926)); (num(t110283) / Jmax(5.0, num(get(o_52303, NM(167), SITE(72927))))); }); Value pull2_52306 = ({ Value t110286 = ({ const Value t110284 = get(o_52303, NM(95), SITE(72928)); truthy(t110284) ? t110284 : Value(0.0); }); add(t110286, Value((full_52305 * Jpow(({ Value t110285 = get(o_52303, NM(167), SITE(72929)); (num(t110285) / num(get(o_52303, NM(13), SITE(72930)))); }), 3.0)))); });
(void)({ const Value t110287 = out10_52285; ({ const Value t110288[] = {made(SHAPE(1324), {id_52304, get(o_52303, NM(902), SITE(72931)), Value(({ Value t110289 = get(o_52303, NM(77), SITE(72932)); (num(t110289) - num(get(T4_52278, NM(77), SITE(72933)))); })), ({ const Value t110290 = get(T4_52278, NM(1333), SITE(72934)); ({ const Value t110291[] = {o_52303}; invoke(t110290, NM(84), SITE(72935), t110291, uint32_t(1)); }); }), Value(({ Value t110292 = get(o_52303, NM(167), SITE(72936)); (num(t110292) * num(get(o_52303, NM(114), SITE(72937)))); })), (truthy(get(o_52303, NM(578), SITE(72938))) ? Value(1.0) : ({ const Value t110293[] = {Value((num(pull2_52306) / full_52305)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110293, uint32_t(3)); }))})}; invoke(t110287, NM(2), SITE(72939), t110288, uint32_t(1)); }); });
}
}
for (Walk t110294(get(self, NM(961), SITE(72940))); t110294.next();) { Value q2_52307 = t110294.now();
(void)({ const Value t110295 = out10_52285; ({ const Value t110296[] = {made(SHAPE(1324), {get(q2_52307, NM(49), SITE(72941)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110295, NM(2), SITE(72942), t110296, uint32_t(1)); }); });
}
(void)({ const Value t110297 = self; ({ const Value t110298[] = {out10_52285, t_52279}; invoke(t110297, NM(458), SITE(72943), t110298, uint32_t(2)); }); });
(void)({ const Value t110299 = out10_52285; set(T4_52278, NM(197), t110299, SITE(72944)); t110299; });
(void)({ st4_52277; undefined; });
return undefined;
}
// function 21584
Value w7816(const Call& c) { (void)c;     Value q2_52301 = c[0]; 
return Value((({ const Value t110317 = q2_52301; const Value t110319 = get(t110317, NM(115), SITE(72964)); const double t110320 = (num(t110319) - 1.0); set(t110317, NM(115), Value(t110320), SITE(72965)); t110320; }) > 0.0));
}
// near 22768
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52917 = c[0]; 
return Value(({ Value t111756 = add(({ Value t111755 = ({ const Value t111753[] = {o_52917}; call(G.halfOf_800, undefined, t111753, uint32_t(1)); }); add(t111755, ({ const Value t111754[] = {get(self, NM(830), SITE(74439))}; call(G.halfOf_800, undefined, t111754, uint32_t(1)); })); }), Value(0.2)); (num(t111756) / G.LANE_229); }));
}
// push 23468
Value w7981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53249 = c[0]; Value sure3_53250 = c[1]; 
if (({ Value t112831 = lengthOf(get(self, NM(1336), SITE(75589)), SITE(75590)); less(t112831, Value((truthy(sure3_53250) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t112832 = get(self, NM(1336), SITE(75591)); ({ const Value t112833[] = {q2_53249}; invoke(t112832, NM(2), SITE(75592), t112833, uint32_t(1)); }); });
}
return undefined;
}
// constructor 29620
Value w8312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54480 = c[0]; Value spec_54481 = c[1]; Value seed2_54482 = c[2]; 
(void)({ const Value t115902 = global(NM(50), SITE(78386)); ({ const Value t115903[] = {self, made(SHAPE(1419), {life_54480, spec_54481, seed2_54482, f761(spec_54481, seed2_54482), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115902, NM(427), SITE(78387), t115903, uint32_t(2)); }); });
return self;
}
// at14 30563
Value f8382(Value q2_54704, Value i_54687) { Globals& G = *now_; 
return ({ const Value t116818[] = {i_54687, q2_54704}; call(G.dockAt_680, undefined, t116818, uint32_t(2)); });
}
// behind 30803
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54822 = c[0]; Value i_54823 = c[1]; Value things20_54824 = c[2]; Value m3_54825 = c[3]; 
Value b_54826 = ({ const Value t117294 = self; ({ const Value t117295[] = {g_54822, i_54823, m3_54825}; invoke(t117294, NM(555), SITE(79665), t117295, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117296 = things20_54824; ({ const Value t117297[] = {Value(function(w8404, "", 1, {b_54826}, 2))}; invoke(t117296, NM(55), SITE(79666), t117297, uint32_t(1)); }); })));
}
// function 35828
Value w8519(const Call& c) { (void)c;   const Value p_55167 = c.fn->held_()[0];  Value a2_55168 = c[0]; 
return ({ const Value t119112 = a2_55168; ({ const Value t119113[] = {p_55167, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119112, NM(922), SITE(81007), t119113, uint32_t(3)); }); });
}
// function 37866
Value w8694(const Call& c) { (void)c;   const Value p_55711 = c.fn->held_()[0];  Value S37_55712 = c[0]; 
return ({ const bool t121513 = ({ Value t121510 = get(get(S37_55712, NM(890), SITE(82956)), NM(49), SITE(82957)); equal(t121510, get(p_55711, NM(49), SITE(82958))); }); t121513 ? Value(t121513) : ({ const Value t121512 = get(p_55711, NM(905), SITE(82959)); !truthy(t121512) ? t121512 : Value(({ Value t121511 = get(get(S37_55712, NM(890), SITE(82960)), NM(905), SITE(82961)); equal(t121511, get(p_55711, NM(905), SITE(82962))); })); }); });
}
// puddle 38247
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value K_56016 = c[0]; Value a2_56017 = c[1]; Value x_56018 = c[2]; Value y_56019 = c[3]; Value m3_56020 = c[4]; Value t_56021 = c[5]; 
double u_56022 = ({ Value t122095 = ({ const Value t122091[] = {Value((num(get(a2_56017, NM(122), SITE(83413))) / 4.0))}; call(G.clamp6_1168, undefined, t122091, uint32_t(1)); }); (num(t122095) * num(({ const Value t122092[] = {Value(((({ Value t122094 = ({ const Value t122093 = get(a2_56017, NM(935), SITE(83414)); !t122093.none() ? t122093 : Value(1000000000.0); }); (num(t122094) - num(get(K_56016, NM(123), SITE(83415)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1168, undefined, t122092, uint32_t(1)); }))); }); Value P14_56023 = ({ const Value t122096[] = {K_56016, a2_56017, x_56018, y_56019, m3_56020}; call(G.pen2_1186, undefined, t122096, uint32_t(5)); });
(void)({ const Value t122097 = P14_56023; ({ const Value t122098[] = {Value(0.0), Value(0.0), Value((num(({ const Value t122099 = get(a2_56017, NM(177), SITE(83416)); truthy(t122099) ? t122099 : Value(0.35); })) * u_56022)), Value(0.035), ({ const Value t122100 = K_56016; ({ const Value t122101[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t122100, NM(233), SITE(83417), t122101, uint32_t(2)); }); })}; invoke(t122097, NM(248), SITE(83418), t122098, uint32_t(5)); }); });
return undefined;
}
// h4 39762
Value f8856(double e_56626, double i_56627, Value w_56623, Value n3_56621) { Globals& G = *now_; if (missing(i_56627)) i_56627 = 0.0; 
return ({ const Value t123398[] = {get(w_56623, NM(106), SITE(84272)), Value((1900.0 + e_56626)), n3_56621, Value(i_56627)}; call(G.hash_226, undefined, t123398, uint32_t(4)); });
}
// pieces 39933
Value w8876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56746 = c[0]; 
Value out10_56747 = Value(array());
for (Walk t123634(({ const Value t123635 = get(self, NM(790), SITE(84536)); invoke(t123635, NM(1296), SITE(84537), nullptr, uint32_t(0)); })); t123634.next();) { Value g_56748 = t123634.now();
{
double X_56749 = ({ Value t123636 = get(g_56748, NM(77), SITE(84538)); (num(t123636) - G.SIGN2_1214); });
if ((std::fabs((X_56749 - num(get(K_56746, NM(77), SITE(84539))))) < 80.0)) {
(void)({ const Value t123637 = out10_56747; ({ const Value t123638[] = {listed({Value(36.9), Value(function(w8877, "", 0, {K_56746, Value(X_56749), g_56748}, 2))})}; invoke(t123637, NM(2), SITE(84540), t123638, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t123639 = get(g_56748, NM(77), SITE(84541)); (num(t123639) - num(get(K_56746, NM(77), SITE(84542)))); })) > 90.0)) {
continue;
}
const Value t123640 = g_56748; needObject(t123640); Value T4_56750 = get(t123640, NM(988), SITE(84543));
for (Walk t123641(get(g_56748, NM(183), SITE(84544))); t123641.next();) { Value q2_56752 = t123641.now();
{
Value p_56753 = f1516(g_56748, q2_56752, K_56746);
if (truthy(p_56753)) {
(void)({ const Value t123642 = out10_56747; ({ const Value t123643[] = {listed({get(q2_56752, NM(108), SITE(84545)), Value(function(w8878, "", 0, {K_56746, p_56753, q2_56752}, 2))})}; invoke(t123642, NM(2), SITE(84546), t123643, uint32_t(1)); }); });
}
}
}
double up6_56751 = (truthy(get(g_56748, NM(1659), SITE(84550))) ? (1.0 - num(({ const Value t123644 = get(K_56746, NM(171), SITE(84547)); ({ const Value t123645[] = {({ const Value t123646[] = {Value(double(i32(num(get(g_56748, NM(77), SITE(84548)))) | i32(0.0))), Value(771.0)}; call(G.hash_226, undefined, t123646, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t123644, NM(101), SITE(84549), t123645, uint32_t(4)); }); }))) : 0.0);
if ((up6_56751 > 0.01)) {
{
Value m3_56754 = get(g_56748, NM(1659), SITE(84551));
(void)({ const Value t123647 = out10_56747; ({ const Value t123648[] = {listed({get(m3_56754, NM(108), SITE(84552)), Value(function(w8879, "", 0, {K_56746, Value(up6_56751), m3_56754}, 2))})}; invoke(t123647, NM(2), SITE(84553), t123648, uint32_t(1)); }); });
}
}
}
}
return out10_56747;
}
// function 44142
Value w8946(const Call& c) { (void)c;     Value p_57043 = c[0]; Value q2_57044 = c[1]; Value from3_57045 = c[2]; Value to_57046 = c[3]; Value H6_57047 = c[4]; 
double n3_57048 = (num(lengthOf(q2_57044, SITE(84817))) - 1.0); Value h4_57049 = ({ const Value t124190 = H6_57047; truthy(t124190) ? t124190 : ({ const Value t124188 = ({ const Value t124186 = q2_57044; ({ const Value t124187[] = {Value(1.0)}; invoke(t124186, NM(211), SITE(84818), t124187, uint32_t(1)); }); }); ({ const Value t124189[] = {Value(function(w8947, "", 2, {q2_57044}, 2))}; invoke(t124188, NM(16), SITE(84819), t124189, uint32_t(1)); }); }); }); Value T4_57050 = Value(object());
for (Walk t124191(listed({TX(2489), TX(5769)})); t124191.next();) { Value k_57053 = t124191.now();
{
Value s2_57054 = ({ const Value t124192 = h4_57049; ({ const Value t124193[] = {Value(function(w8948, "", 2, {q2_57044, k_57053}, 2))}; invoke(t124192, NM(16), SITE(84820), t124193, uint32_t(1)); }); }); Value A3_57055 = listed({Value(0.0)}); Value B12_57056 = listed({Value(1.0)}); Value C5_57057 = listed({Value(1.0)}); Value R3_57058 = listed({Value((2.0 * num(element(s2_57054, 0.0))))});
{ double i_57062 = 1.0;
for (; (i_57062 < n3_57048); (i_57062 = (i_57062 + 1.0))) {
{
(void)({ const Value t124195 = A3_57055; ({ const Value t124196[] = {element(h4_57049, i_57062)}; invoke(t124195, NM(2), SITE(84821), t124196, uint32_t(1)); }); });
(void)({ const Value t124197 = B12_57056; ({ const Value t124198[] = {Value((2.0 * num(({ Value t124199 = element(h4_57049, (i_57062 - 1.0)); add(t124199, element(h4_57049, i_57062)); }))))}; invoke(t124197, NM(2), SITE(84822), t124198, uint32_t(1)); }); });
(void)({ const Value t124200 = C5_57057; ({ const Value t124201[] = {element(h4_57049, (i_57062 - 1.0))}; invoke(t124200, NM(2), SITE(84823), t124201, uint32_t(1)); }); });
(void)({ const Value t124202 = R3_57058; ({ const Value t124203[] = {Value((3.0 * ({ double t124206 = ({ Value t124204 = element(h4_57049, i_57062); (num(t124204) * num(element(s2_57054, (i_57062 - 1.0)))); }); (t124206 + ({ Value t124205 = element(h4_57049, (i_57062 - 1.0)); (num(t124205) * num(element(s2_57054, i_57062))); })); })))}; invoke(t124202, NM(2), SITE(84824), t124203, uint32_t(1)); }); });
}
} }
(void)({ const Value t124207 = A3_57055; ({ const Value t124208[] = {Value(1.0)}; invoke(t124207, NM(2), SITE(84825), t124208, uint32_t(1)); }); });
(void)({ const Value t124209 = B12_57056; ({ const Value t124210[] = {Value(1.0)}; invoke(t124209, NM(2), SITE(84826), t124210, uint32_t(1)); }); });
(void)({ const Value t124211 = C5_57057; ({ const Value t124212[] = {Value(0.0)}; invoke(t124211, NM(2), SITE(84827), t124212, uint32_t(1)); }); });
(void)({ const Value t124213 = R3_57058; ({ const Value t124214[] = {Value((2.0 * num(element(s2_57054, (n3_57048 - 1.0)))))}; invoke(t124213, NM(2), SITE(84828), t124214, uint32_t(1)); }); });
if ((n3_57048 == 1.0)) {
{
(void)({ const Value t124215 = listed({element(s2_57054, 0.0), element(s2_57054, 0.0)}); put(T4_57050, k_57053, t124215); t124215; });
continue;
}
}
if ((n3_57048 > 1.0)) {
{ double i_57063 = 1.0;
for (; (i_57063 <= n3_57048); (i_57063 = (i_57063 + 1.0))) {
{
double w_57064 = ({ Value t124217 = element(A3_57055, i_57063); (num(t124217) / num(element(B12_57056, (i_57063 - 1.0)))); });
(void)({ const Value t124218 = B12_57056; const Value t124219 = Value(i_57063); const Value t124220 = element(t124218, t124219); const double t124221 = (num(t124220) - (w_57064 * num(element(C5_57057, (i_57063 - 1.0))))); put(t124218, t124219, Value(t124221)); t124221; });
(void)({ const Value t124222 = R3_57058; const Value t124223 = Value(i_57063); const Value t124224 = element(t124222, t124223); const double t124225 = (num(t124224) - (w_57064 * num(element(R3_57058, (i_57063 - 1.0))))); put(t124222, t124223, Value(t124225)); t124225; });
}
} }
}
Value t_57059 = ({ const Value t124226 = Value(array()); put(T4_57050, k_57053, t124226); t124226; });
(void)({ const double t124228 = ({ Value t124227 = element(R3_57058, n3_57048); (num(t124227) / num(element(B12_57056, n3_57048))); }); put(t_57059, Value(n3_57048), Value(t124228)); t124228; });
{ double i_57065 = (n3_57048 - 1.0);
for (; (i_57065 >= 0.0); (i_57065 = (i_57065 - 1.0))) {
(void)({ double t124234 = i_57065; ({ const double t124233 = ({ double t124232 = ({ Value t124231 = element(R3_57058, i_57065); (num(t124231) - ({ Value t124230 = element(C5_57057, i_57065); (num(t124230) * num(element(t_57059, (i_57065 + 1.0)))); })); }); (t124232 / num(element(B12_57056, i_57065))); }); put(t_57059, Value(t124234), Value(t124233)); t124233; }); });
} }
}
}
{ Value i_57066 = from3_57045;
for (; less(i_57066, to_57046, 0); (i_57066 = Value((num(i_57066) + 1.0)))) {
{
Value a2_57067 = element(q2_57044, i_57066); Value b_57068 = element(q2_57044, add(i_57066, Value(1.0))); double d_57069 = (num(element(h4_57049, i_57066)) / 3.0);
(void)({ const Value t124236 = p_57043; ({ const Value t124237[] = {({ Value t124239 = get(a2_57067, NM(7), SITE(84829)); add(t124239, Value((num(({ Value t124238 = get(T4_57050, NM(7), SITE(84830)); element(t124238, i_57066); })) * d_57069))); }), ({ Value t124241 = get(a2_57067, NM(8), SITE(84831)); add(t124241, Value((num(({ Value t124240 = get(T4_57050, NM(8), SITE(84832)); element(t124240, i_57066); })) * d_57069))); }), Value(({ Value t124243 = get(b_57068, NM(7), SITE(84833)); (num(t124243) - (num(({ Value t124242 = get(T4_57050, NM(7), SITE(84834)); element(t124242, add(i_57066, Value(1.0))); })) * d_57069)); })), Value(({ Value t124245 = get(b_57068, NM(8), SITE(84835)); (num(t124245) - (num(({ Value t124244 = get(T4_57050, NM(8), SITE(84836)); element(t124244, add(i_57066, Value(1.0))); })) * d_57069)); })), get(b_57068, NM(7), SITE(84837)), get(b_57068, NM(8), SITE(84838))}; invoke(t124236, NM(213), SITE(84839), t124237, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 44751
Value w8980(const Call& c) { (void)c;   const Value c2_57164 = c.fn->held_()[0];  Value n3_57165 = c[0]; 
return ({ const Value t124429[] = {({ const Value t124430 = c2_57164; ({ const Value t124431[] = {n3_57165, add(n3_57165, Value(2.0))}; invoke(t124430, NM(211), SITE(84974), t124431, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84973)), undefined, t124429, uint32_t(2)); });
}
// function 44799
Value w9011(const Call& c) { (void)c;     Value t2_57236 = c[0]; 
return ({ const Value t124624 = ({ const Value t124622 = t2_57236; ({ const Value t124623[] = {TX(1)}; invoke(t124622, NM(20), SITE(85069), t124623, uint32_t(1)); }); }); ({ const Value t124625[] = {global(NM(1043), SITE(85070))}; invoke(t124624, NM(16), SITE(85071), t124625, uint32_t(1)); }); });
}
// bench 46156
Value w9040(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1528;
}
// tone3 46452
Value f9149(Value u_57475, bool fresh4_57417, Value D9_57419) { 
return ((fresh4_57417 || less(u_57475, Value(0.62), 0)) ? add(D9_57419, Value(({ double t125057 = ((1.0 - num(D9_57419)) * 0.7); (t125057 * (num(u_57475) / 0.62)); }))) : Value((less(u_57475, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57475) - 0.62))) : (1.07 + (0.35 * (num(u_57475) - 0.8))))));
}
// earth 46603
Value w9175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57639 = c[0]; Value S03_57640 = c[1]; Value k_57641 = c[2]; Value throwN_57642 = c[3]; Value area5_57643 = c[4]; Value line8_57644 = c[5]; Value near13_57645 = c[6]; Value far7_57646 = c[7]; 
Value dirt2_57647 = Value(function(w9176, "dirt2", 1, {self}, 2));
(void)({ const Value t125362[] = {Value(1.1), Value(0.0), Value(function(w9177, "", 1, {S03_57640, dirt2_57647, area5_57643, j_57639, self}, 2))}; call(throwN_57642, undefined, t125362, uint32_t(3)); });
(void)({ const Value t125363[] = {Value(0.32), Value(1.0), Value(function(w9178, "", 1, {S03_57640, dirt2_57647, j_57639, line8_57644, self}, 2))}; call(throwN_57642, undefined, t125363, uint32_t(3)); });
(void)({ const Value t125364[] = {Value(1.6), Value(2.0), Value(function(w9179, "", 2, {S03_57640, near13_57645, far7_57646, dirt2_57647, area5_57643, j_57639, self}, 2))}; call(throwN_57642, undefined, t125364, uint32_t(3)); });
(void)({ const Value t125365[] = {Value(0.7), Value(3.0), Value(function(w9180, "", 1, {S03_57640, j_57639, dirt2_57647, area5_57643, self}, 2))}; call(throwN_57642, undefined, t125365, uint32_t(3)); });
return undefined;
}
// function 47262
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58210 = c.fn->held_()[0]; const Value s1_58211 = c.fn->held_()[1]; const Value ph_58204 = c.fn->held_()[2]; const double ca_58207 = num(c.fn->held_()[3]); const double sa_58208 = num(c.fn->held_()[4]); const Value k_58209 = c.fn->held_()[5]; const Value s2_58203 = c.fn->held_()[6];  Value U2_58212 = c[0]; Value Z6_58213 = c[1]; Value lod_58214 = c[2]; 
Value m3_58215 = ({ const Value t126144[] = {add(Value((num(U2_58212) * 0.12)), s0_58210), ({ Value t126145 = add(Value((num(Z6_58213) * 0.12)), s1_58211); add(t126145, Value((num(ph_58204) * 0.003))); })}; call(G.fb_1378, undefined, t126144, uint32_t(2)); }); Value n3_58216 = ({ const Value t126146[] = {add(Value((num(U2_58212) * 0.5)), s1_58211), Value((num(Z6_58213) * 0.5))}; call(G.fb_1378, undefined, t126146, uint32_t(2)); }); double X_58217 = (({ double t126149 = ({ double t126148 = ({ double t126147 = (num(U2_58212) * ca_58207); (t126147 + (num(Z6_58213) * sa_58208)); }); (t126148 + (0.16 * num(m3_58215))); }); (t126149 + (0.06 * num(n3_58216))); }) * num(k_58209)); double Y_58218 = (({ double t126151 = (({ double t126150 = ((-num(U2_58212)) * sa_58208); (t126150 + (num(Z6_58213) * ca_58207)); }) * 0.62); (t126151 + (0.16 * num(m3_58215))); }) * num(k_58209));
double best2_58219 = 0.0; double foot8_58220 = 9.0;
double i_58221 = std::floor(X_58217); double j_58222 = std::floor(Y_58218);
{ double e_58224 = (-1.0);
for (; (e_58224 < 2.0); (e_58224 = (e_58224 + 1.0))) {
{ double q2_58225 = (-1.0);
for (; (q2_58225 < 2.0); (q2_58225 = (q2_58225 + 1.0))) {
{
double cx_58226 = ({ double t126155 = ((i_58221 + q2_58225) + 0.5); (t126155 + (0.62 * (num(({ const Value t126154[] = {s2_58203, Value(41.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126154, uint32_t(4)); })) - 0.5))); }); double cy_58227 = ({ double t126157 = ((j_58222 + e_58224) + 0.5); (t126157 + (0.62 * (num(({ const Value t126156[] = {s2_58203, Value(42.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126156, uint32_t(4)); })) - 0.5))); }); double R3_58228 = (0.46 + (0.22 * num(({ const Value t126158[] = {s2_58203, Value(43.0), Value((i_58221 + q2_58225)), Value((j_58222 + e_58224))}; call(G.hash_226, undefined, t126158, uint32_t(4)); })))); double d_58229 = ((Jpow((X_58217 - cx_58226), 2.0) + Jpow((Y_58218 - cy_58227), 2.0)) / (R3_58228 * R3_58228));
if ((d_58229 < foot8_58220)) {
(void)(foot8_58220 = d_58229);
}
double h4_58230 = (1.0 - d_58229);
if ((h4_58230 > 0.0)) {
(void)(best2_58219 = Jmax(best2_58219, (R3_58228 * std::sqrt(h4_58230))));
}
}
} }
} }
Value thick_58223 = ({ const Value t126159[] = {({ Value t126161 = ({ const Value t126160[] = {add(Value((num(U2_58212) * 0.1)), s1_58211), add(Value((num(Z6_58213) * 0.1)), s0_58210)}; call(G.fb_1378, undefined, t126160, uint32_t(2)); }); add(t126161, Value((0.3 * num(n3_58216)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_225, undefined, t126159, uint32_t(3)); });
(void)(G.A_1380 = ({ const Value t126162[] = {Value((num(thick_58223) * (0.86 + (0.2 * num(m3_58215)))))}; call(G.clamp4_222, undefined, t126162, uint32_t(1)); }));
(void)(G.H2_1381 = Value((((0.42 * best2_58219) * num(lod_58214)) * num(thick_58223))));
(void)(G.O_1382 = ({ const Value t126163[] = {Value(({ double t126166 = ({ double t126165 = (0.3 + ((0.42 * num(({ const Value t126164[] = {Value(foot8_58220), Value(0.45), Value(1.5)}; call(G.ease_225, undefined, t126164, uint32_t(3)); }))) * num(lod_58214))); (t126165 - (0.16 * best2_58219)); }); (t126166 + (0.3 * num(m3_58215))); }))}; call(G.clamp4_222, undefined, t126163, uint32_t(1)); }));
return undefined;
}
// when 49165
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58717 = c[0]; 
return ({ const Value t127704[] = {get(q2_58717, NM(121), SITE(86892)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t127704, uint32_t(3)); });
}
// function 50466
Value w9454(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59385 = c[0]; 
return add(element(get(R3_59329, NM(1386), SITE(88496)), i_59385), Value(0.55));
}
// all6 50518
Value f9459(Value l_59459, Value c2_59418) { Globals& G = *now_; 
(void)({ const Value t129767 = c2_59418; invoke(t129767, NM(159), SITE(88565), nullptr, uint32_t(0)); });
for (Walk t129768(l_59459); t129768.next();) { const Value t129769 = listOf(t129768.now()); Value x_59460 = element(t129769, 0.0); Value y_59461 = element(t129769, 1.0); Value rx_59462 = element(t129769, 2.0); Value ry_59463 = element(t129769, 3.0); Value p_59464 = element(t129769, 4.0);
{
double u_59465 = (num(rx_59462) * 0.45); double d_59466 = (num(ry_59463) * 0.3);
(void)({ const Value t129770 = c2_59418; ({ const Value t129771[] = {add(x_59460, rx_59462), y_59461}; invoke(t129770, NM(166), SITE(88566), t129771, uint32_t(2)); }); });
(void)({ const Value t129772 = c2_59418; ({ const Value t129773[] = {x_59460, y_59461, rx_59462, ry_59463, Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129772, NM(160), SITE(88567), t129773, uint32_t(7)); }); });
(void)({ const Value t129774 = c2_59418; ({ const Value t129775[] = {Value((num(x_59460) - (u_59465 * 0.2))), add(y_59461, Value(d_59466))}; invoke(t129774, NM(166), SITE(88568), t129775, uint32_t(2)); }); });
(void)({ const Value t129776 = c2_59418; ({ const Value t129777[] = {Value((num(x_59460) - (num(rx_59462) * 0.75))), add(y_59461, Value(d_59466)), Value(u_59465), Value((num(ry_59463) * 0.62)), Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129776, NM(160), SITE(88569), t129777, uint32_t(7)); }); });
(void)({ const Value t129778 = c2_59418; ({ const Value t129779[] = {add(add(x_59460, Value((num(rx_59462) * 0.7))), Value(u_59465)), Value((num(y_59461) - d_59466))}; invoke(t129778, NM(166), SITE(88570), t129779, uint32_t(2)); }); });
(void)({ const Value t129780 = c2_59418; ({ const Value t129781[] = {add(x_59460, Value((num(rx_59462) * 0.7))), Value((num(y_59461) - d_59466)), Value(u_59465), Value((num(ry_59463) * 0.55)), Value((-num(p_59464))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129780, NM(160), SITE(88571), t129781, uint32_t(7)); }); });
}
}
return undefined;
}
// sky_ 50803
Value w9473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59706 = c[0]; 
const Value t130234 = K_59706; needObject(t130234); Value box10_59707 = get(t130234, NM(82), SITE(89005)); Value f3_59708 = get(t130234, NM(181), SITE(89006)); Value dz_59709 = get(t130234, NM(285), SITE(89007)); Value PX_59710 = get(t130234, NM(296), SITE(89008)); Value PY_59711 = get(t130234, NM(297), SITE(89009)); Value here3_59712 = get(t130234, NM(120), SITE(89010)); double E2_59713 = 26.0; Value own8_59714 = get(get(K_59706, NM(121), SITE(89011)), NM(77), SITE(89012)); Value g_59715 = ({ const Value t130235 = get(here3_59712, NM(391), SITE(89013)); truthy(t130235) ? t130235 : Value(0.0); }); Value c0_59716 = ({ const Value t130236[] = {get(K_59706, NM(77), SITE(89014)), Value(1.0)}; call(PX_59710, undefined, t130236, uint32_t(2)); }); Value o_59720 = made(SHAPE(1563), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1564), {Value(function(w9478, "more", 1, {box10_59707, f3_59708, Value(E2_59713)}, 2)), Value(function(w9479, "at", 6, {f3_59708, dz_59709, o_59720, PX_59710, box10_59707, PY_59711, here3_59712, g_59715, own8_59714, Value(E2_59713), K_59706, c0_59716, self}, 2))});
}
// function 51574
Value w9545(const Call& c) { (void)c;   const Value s2_60253 = c.fn->held_()[0]; const Value p_60252 = c.fn->held_()[1];  Value n3_60256 = c[0]; Value i_60257 = c[1]; 
double X_60258 = (0.1 + (num(i_60257) * 0.083)); double L3_60259 = (0.11 + (num(n3_60256) * 0.0078));
if ((equal(n3_60256, Value(10.0)) && !truthy(get(s2_60253, NM(2172), SITE(89654))))) {
{
(void)({ const Value t131239 = get(p_60252, NM(7), SITE(89655)); ({ const Value t131240[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131239, NM(1124), SITE(89656), t131240, uint32_t(1)); }); });
(void)({ const Value t131241 = p_60252; ({ const Value t131242[] = {listed({listed({Value((X_60258 - 0.025)), Value((0.7 - L3_60259))}), listed({Value((X_60258 - 0.025)), Value(0.72)}), listed({Value((X_60258 + 0.025)), Value(0.72)}), listed({Value((X_60258 + 0.025)), Value((0.7 - L3_60259))}), listed({Value((X_60258 - 0.025)), Value((0.7 - L3_60259))})}), TX(4042), Value(0.007)}; invoke(t131241, NM(183), SITE(89657), t131242, uint32_t(3)); }); });
(void)({ const Value t131243 = get(p_60252, NM(7), SITE(89658)); ({ const Value t131244[] = {Value(array())}; invoke(t131243, NM(1124), SITE(89659), t131244, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131245 = p_60252; ({ const Value t131246[] = {Value(X_60258), Value((0.7 - L3_60259)), Value(function(w9546, "", 1, {Value(L3_60259), n3_60256}, 2))}; invoke(t131245, NM(431), SITE(89660), t131246, uint32_t(3)); }); });
}
(void)({ const Value t131247 = p_60252; ({ const Value t131248[] = {Value(toStr(n3_60256)), Value(X_60258), Value(0.33), Value(0.035), (equal(n3_60256, Value(10.0)) ? TX(7029) : TX(4039)), TX(11), Value(600.0)}; invoke(t131247, NM(122), SITE(89661), t131248, uint32_t(7)); }); });
return undefined;
}
// pieces 52873
Value w9674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60703 = c[0]; 
if (!truthy(lengthOf(get(self, NM(183), SITE(90333)), SITE(90334)))) {
return Value(array());
}
const Value t132343 = K_60703; needObject(t132343); Value box10_60704 = get(t132343, NM(82), SITE(90335)); Value right_60705 = get(t132343, NM(300), SITE(90336)); Value PX_60706 = get(t132343, NM(296), SITE(90337)); Value PY_60707 = get(t132343, NM(297), SITE(90338)); Value world_60708 = get(t132343, NM(119), SITE(90339)); Value f3_60709 = get(t132343, NM(181), SITE(90340)); Value dz_60710 = get(t132343, NM(285), SITE(90341)); Value css12_60711 = get(t132343, NM(233), SITE(90342)); Value mixc16_60712 = get(t132343, NM(234), SITE(90343)); Value L3_60713 = get(t132343, NM(171), SITE(90344)); Value c2_60714 = get(t132343, NM(128), SITE(90345)); Value WHITE32_60715 = get(t132343, NM(1023), SITE(90346)); Value BLACK22_60716 = get(t132343, NM(1024), SITE(90347)); Value H6_60717 = get(world_60708, NM(40), SITE(90348)); Value rows3_60718 = construct(global(NM(396), SITE(90349)), nullptr, uint32_t(0));
for (Walk t132344(get(self, NM(183), SITE(90350))); t132344.next();) { Value p_60719 = t132344.now();
{
double k_60720 = Jround((num(get(p_60719, NM(108), SITE(90351))) / 1.2));
(void)({ const Value t132352 = ({ const Value t132351 = ({ const Value t132345 = rows3_60718; ({ const Value t132346[] = {Value(k_60720)}; invoke(t132345, NM(176), SITE(90352), t132346, uint32_t(1)); }); }); truthy(t132351) ? t132351 : ({ const Value t132349 = ({ const Value t132347 = rows3_60718; ({ const Value t132348[] = {Value(k_60720), Value(array())}; invoke(t132347, NM(179), SITE(90353), t132348, uint32_t(2)); }); }); ({ const Value t132350[] = {Value(k_60720)}; invoke(t132349, NM(176), SITE(90354), t132350, uint32_t(1)); }); }); }); ({ const Value t132353[] = {p_60719}; invoke(t132352, NM(2), SITE(90355), t132353, uint32_t(1)); }); });
}
}
return ({ const Value t132355 = ({ Arr* t132354 = array(1); spread(t132354, rows3_60718); Value{t132354}; }); ({ const Value t132356[] = {Value(function(w9675, "", 1, {f3_60709, dz_60710, PX_60706, PY_60707, H6_60717, box10_60704, right_60705, c2_60714, css12_60711, mixc16_60712, K_60703, L3_60713, WHITE32_60715, BLACK22_60716}, 2))}; invoke(t132355, NM(16), SITE(90356), t132356, uint32_t(1)); }); });
}
// soilWet 53147
Value w9686(const Call& c) { (void)c;     Value w_60800 = c[0]; 
return Value(equal(get(get(w_60800, NM(78), SITE(90450)), NM(49), SITE(90451)), TX(70)));
}
// function 53565
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value r_60871 = c[0]; 
return ({ Arr* t132565 = array(2); spread(t132565, ({ const Value t132566[] = {({ const Value t132567[] = {element(r_60871, 1.0)}; call(G.hex3_1627, undefined, t132567, uint32_t(1)); })}; call(G.lab_1639, undefined, t132566, uint32_t(1)); })); spread(t132565, ({ const Value t132568[] = {({ const Value t132569[] = {element(r_60871, 2.0)}; call(G.hex3_1627, undefined, t132569, uint32_t(1)); })}; call(G.lab_1639, undefined, t132568, uint32_t(1)); })); Value{t132565}; });
}
// function 54094
Value w9725(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60947 = c.fn->held_()[0];  Value p_60948 = c[0]; 
return ({ Obj* t132754 = object(2); copyInto(t132754, p_60948); t132754->put(NM(327), add(view10_60947, ({ const Value t132755[] = {Value((num(get(p_60948, NM(327), SITE(90538))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132755, uint32_t(1)); }))); Value{t132754}; });
}
// function 54737
Value w9768(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61213 = c.fn->held_()[0];  const Value t133339 = listOf(c[0]); Value x_61220 = element(t133339, 0.0); Value y_61221 = element(t133339, 1.0); Value i_61222 = c[1]; 
return listed({Value((num(x_61220) * 0.9)), Value(({ double t133341 = (num(y_61221) - 0.16); (t133341 - (0.1 * num(({ const Value t133340[] = {s2_61213, add(Value(30.0), i_61222)}; call(G.hash_226, undefined, t133340, uint32_t(2)); })))); }))});
}
// poplar 54749
Value w9770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61229 = c[0]; 
Value l_61230 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61231 = 0.0;
for (; (i_61231 <= 6.0); (i_61231 = (i_61231 + 1.0))) {
(void)({ const Value t133349 = l_61230; ({ const Value t133350[] = {listed({Value(({ double t133352 = (-(0.085 + (0.03 * num(({ const Value t133351[] = {s2_61229, Value(i_61231)}; call(G.hash_226, undefined, t133351, uint32_t(2)); }))))); (t133352 * std::sin((M_PI * (0.12 + ((0.88 * i_61231) / 6.0))))); })), Value((0.1 + ((0.9 * i_61231) / 6.0)))})}; invoke(t133349, NM(2), SITE(91008), t133350, uint32_t(1)); }); });
} }
{ double i_61232 = 5.0;
for (; (i_61232 >= 0.0); (i_61232 = (i_61232 - 1.0))) {
(void)({ const Value t133354 = l_61230; ({ const Value t133355[] = {listed({Value(({ double t133357 = (0.085 + (0.03 * num(({ const Value t133356[] = {s2_61229, Value(i_61232), Value(1.0)}; call(G.hash_226, undefined, t133356, uint32_t(3)); })))); (t133357 * std::sin((M_PI * (0.12 + ((0.88 * i_61232) / 6.0))))); })), Value((0.1 + ((0.9 * i_61232) / 6.0)))})}; invoke(t133354, NM(2), SITE(91009), t133355, uint32_t(1)); }); });
} }
(void)({ const Value t133358 = l_61230; ({ const Value t133359[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133358, NM(2), SITE(91010), t133359, uint32_t(1)); }); });
(void)({ const Value t133360 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61230, NM(209), t133360, SITE(91011)); t133360; });
return l_61230;
}
// branches 54807
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61277 = c[0]; Value wide4_61278 = c[1]; 
Value l_61279 = Value(array());
Box* n3_61280 = box(Value(0.0));

(void)f9779(0.0, 0.0, ((num(({ const Value t133402[] = {s2_61277, Value(1.0)}; call(G.hash_226, undefined, t133402, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_61279, wide4_61278, s2_61277, n3_61280);
double top2_61282 = num(({ const Value t133403 = global(NM(14), SITE(91026)); ({ Arr* t133404 = array(1); spread(t133404, ({ const Value t133405 = l_61279; ({ const Value t133406[] = {Value(function(w9780, "", 1, {}, 2))}; invoke(t133405, NM(16), SITE(91027), t133406, uint32_t(1)); }); })); const Value t133404r = invoke(t133403, NM(288), SITE(91028), t133404->a, uint32_t(t133404->n)); keep(t133404); t133404r; }); }));
return ({ const Value t133407 = l_61279; ({ const Value t133408[] = {Value(function(w9781, "", 1, {Value(top2_61282)}, 2))}; invoke(t133407, NM(16), SITE(91029), t133408, uint32_t(1)); }); });
}
// topOf 54841
Value w9785(const Call& c) { Globals& G = *now_; (void)c;     Value l_61309 = c[0]; 
Value y_61310 = ({ const Value t133452 = G.TOPS3_1729; ({ const Value t133453[] = {l_61309}; invoke(t133452, NM(176), SITE(91045), t133453, uint32_t(1)); }); });
if (({ Value t133454 = y_61310; equal(t133454, ({ 0.0; undefined; })); })) {
{
(void)(y_61310 = Value(1.0));
for (Walk t133455(({ const Value t133456 = get(l_61309, NM(208), SITE(91046)); truthy(t133456) ? t133456 : Value(array()); })); t133455.next();) { Value q2_61311 = t133455.now();
if (less(lengthOf(q2_61311, SITE(91047)), Value(5.0), 1)) {
{ double i_61312 = 0.0;
for (; ({ double t133458 = i_61312; less(Value(t133458), lengthOf(q2_61311, SITE(91048)), 0); }); (i_61312 = (i_61312 + 1.0))) {
{
Value a2_61313 = element(q2_61311, i_61312); Value b_61314 = element(q2_61311, ({ double t133459 = (i_61312 + 1.0); Jmod(t133459, num(lengthOf(q2_61311, SITE(91049)))); }));
if (({ bool t133460 = less(element(a2_61313, 0.0), Value(0.0), 2); !(t133460 == less(element(b_61314, 0.0), Value(0.0), 2)); })) {
{
Value v_61315 = ({ Value t133465 = element(a2_61313, 1.0); add(t133465, Value(({ double t133464 = ({ double t133462 = ({ Value t133461 = element(b_61314, 1.0); (num(t133461) - num(element(a2_61313, 1.0))); }); (t133462 * (0.0 - num(element(a2_61313, 0.0)))); }); (t133464 / ({ Value t133463 = element(b_61314, 0.0); (num(t133463) - num(element(a2_61313, 0.0))); })); }))); });
if (less(v_61315, Value(0.1), 1)) {
(void)(y_61310 = Value(Jmin(num(y_61310), num(v_61315))));
}
}
}
}
} }
}
}
(void)({ const Value t133466 = G.TOPS3_1729; ({ const Value t133467[] = {l_61309, (y_61310 = (less(y_61310, Value(1.0), 0) ? add(y_61310, Value(0.015)) : Value(0.42)))}; invoke(t133466, NM(179), SITE(91050), t133467, uint32_t(2)); }); });
}
}
return y_61310;
}
// z 60380
double f9910(double u_62121) { 
return (96.0 + (280.0 * u_62121));
}
// regions4 60888
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62448 = c[0]; Value shape11_62449 = c[1]; 
const Value t136293 = old3_62448; needObject(t136293); Value valley4_62450 = get(t136293, NM(306), SITE(92773)); Value village_62451 = get(t136293, NM(1987), SITE(92774)); Value pass2_62452 = get(t136293, NM(417), SITE(92775)); Value high4_62453 = get(t136293, NM(428), SITE(92776)); Value water5_62454 = made(SHAPE(1593), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1594), {({ Obj* t136294 = object(32); copyInto(t136294, valley4_62450); copyInto(t136294, water5_62454); t136294->put(NM(64), TX(7262)); t136294->put(NM(422), add(get(G.LEVEL3_1816, NM(1513), SITE(92777)), Value(8.0))); t136294->put(NM(70), Value(2600.0)); t136294->put(NM(474), Value(4.0)); t136294->put(NM(397), listed({Value(320.0), Value(440.0)})); t136294->put(NM(475), Value(2.4)); t136294->put(NM(288), Value(7.0)); t136294->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136294->put(NM(437), Value(0.2)); t136294->put(NM(441), Value(13.0)); t136294->put(NM(273), Value(2.2)); t136294->put(NM(423), add(get(G.LEVEL3_1816, NM(1513), SITE(92778)), Value(5.0))); t136294->put(NM(350), Value((-0.05))); t136294->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(1513), SITE(92779)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136294->put(NM(340), get(G.BANK2_1817, NM(1513), SITE(92780))); t136294->put(NM(2976), Value(true)); t136294->put(NM(468), Value(80.0)); t136294->put(NM(898), Value(0.52)); t136294->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(1513), SITE(92781)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136294->put(NM(537), get(G.SHAPE2_1821, NM(1513), SITE(92782))); t136294->put(NM(1468), Value(0.1)); t136294->put(NM(60), Value(1.2)); t136294->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136294->put(NM(850), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136294->put(NM(1410), Value(0.2)); t136294->put(NM(455), listed({listed({TX(7263), Value(500.0), Value(900.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7265), Value(180.0), Value(252.0)}), listed({TX(7266), Value(250.0), Value(258.0)}), listed({TX(7261), Value(110.0), Value(170.0)}), listed({TX(7264), Value(500.0), Value(900.0)}), listed({TX(7267), Value(500.0), Value(900.0)}), listed({TX(7268), Value(160.0), Value(252.0)}), listed({TX(7263), Value(500.0), Value(900.0)}), listed({TX(7269), Value(270.0), Value(420.0)}), listed({TX(7265), Value(160.0), Value(252.0)})})); t136294->put(NM(892), Value(function(w9989, "species", 3, {}, 2))); t136294->put(NM(490), listed({listed({TX(6500), Value(2.0)}), listed({TX(6502), Value(2.4)}), listed({TX(7270), Value(1.4)}), listed({TX(7271), Value(1.0)})})); t136294->put(NM(1133), listed({listed({TX(7272), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7273), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7274), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7275), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7276), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7277), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7279), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7280), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7281), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6509), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136294->put(NM(1431), listed({listed({TX(7282), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6511), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136294}; }), ({ Obj* t136295 = object(9); copyInto(t136295, village_62451); t136295->put(NM(64), TX(7283)); t136295->put(NM(446), TX(7284)); t136295->put(NM(892), Value(function(w9990, "species", 1, {}, 2))); t136295->put(NM(441), Value(6.0)); t136295->put(NM(455), listed({listed({TX(7261), Value(120.0), Value(200.0)}), listed({TX(7264), Value(200.0), Value(380.0)}), listed({TX(7267), Value(140.0), Value(260.0)})})); t136295->put(NM(490), listed({listed({TX(6502), Value(3.0)}), listed({TX(6501), Value(2.0)}), listed({TX(6500), Value(1.4)})})); t136295->put(NM(1133), listed({listed({TX(7272), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7276), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7275), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7274), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6514), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7277), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7281), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6511), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(3634), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136295->put(NM(1431), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7282), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136295}; }), ({ Obj* t136296 = object(27); copyInto(t136296, valley4_62450); copyInto(t136296, water5_62454); t136296->put(NM(64), TX(7285)); t136296->put(NM(422), add(get(G.LEVEL3_1816, NM(2979), SITE(92783)), Value(8.0))); t136296->put(NM(70), Value(2800.0)); t136296->put(NM(474), Value(4.0)); t136296->put(NM(397), listed({Value(340.0), Value(460.0)})); t136296->put(NM(475), Value(2.4)); t136296->put(NM(288), Value(6.0)); t136296->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136296->put(NM(437), Value(0.3)); t136296->put(NM(441), Value(12.0)); t136296->put(NM(273), Value(3.0)); t136296->put(NM(423), add(get(G.LEVEL3_1816, NM(2979), SITE(92784)), Value(5.0))); t136296->put(NM(350), Value((-0.03))); t136296->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2979), SITE(92785)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136296->put(NM(340), get(G.BANK2_1817, NM(2979), SITE(92786))); t136296->put(NM(898), Value(0.4)); t136296->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2979), SITE(92787)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136296->put(NM(537), get(G.SHAPE2_1821, NM(2979), SITE(92788))); t136296->put(NM(86), Value(0.14)); t136296->put(NM(219), Value(0.36)); t136296->put(NM(1468), Value(0.4)); t136296->put(NM(455), listed({listed({TX(6508), Value(160.0), Value(252.0)}), listed({TX(7286), Value(250.0), Value(258.0)}), listed({TX(7287), Value(128.0), Value(129.0)}), listed({TX(7268), Value(160.0), Value(252.0)}), listed({TX(7269), Value(270.0), Value(420.0)}), listed({TX(7288), Value(500.0), Value(900.0)}), listed({TX(6508), Value(150.0), Value(240.0)}), listed({TX(7267), Value(500.0), Value(900.0)}), listed({TX(7260), Value(104.0), Value(128.0)}), listed({TX(7288), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136296->put(NM(490), listed({listed({TX(6500), Value(2.0)}), listed({TX(7270), Value(2.0)}), listed({TX(6502), Value(1.6)}), listed({TX(7271), Value(1.6)}), listed({TX(6503), Value(1.0)})})); t136296->put(NM(1133), listed({listed({TX(6528), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7273), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7289), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7290), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7291), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7279), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(6509), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6510), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7256), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6711), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844})})); t136296->put(NM(1431), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7292), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136296}; }), ({ Obj* t136297 = object(32); copyInto(t136297, valley4_62450); copyInto(t136297, water5_62454); t136297->put(NM(64), TX(7293)); t136297->put(NM(422), add(get(G.LEVEL3_1816, NM(2975), SITE(92789)), Value(11.0))); t136297->put(NM(70), Value(2800.0)); t136297->put(NM(474), Value(4.0)); t136297->put(NM(397), listed({Value(360.0), Value(500.0)})); t136297->put(NM(475), Value(2.2)); t136297->put(NM(288), Value(5.0)); t136297->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136297->put(NM(437), Value(0.35)); t136297->put(NM(441), Value(12.0)); t136297->put(NM(273), Value(3.4)); t136297->put(NM(423), add(get(G.LEVEL3_1816, NM(2975), SITE(92790)), Value(7.0))); t136297->put(NM(350), Value(0.12)); t136297->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2975), SITE(92791)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136297->put(NM(340), get(G.BANK2_1817, NM(2975), SITE(92792))); t136297->put(NM(1667), Value(true)); t136297->put(NM(1824), Value(true)); t136297->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2975), SITE(92793)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136297->put(NM(537), get(G.SHAPE2_1821, NM(2975), SITE(92794))); t136297->put(NM(1347), listed({Value(96.0), Value(122.0), Value(60.0)})); t136297->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136297->put(NM(850), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136297->put(NM(1410), Value(0.1)); t136297->put(NM(219), Value(0.18)); t136297->put(NM(86), Value(0.12)); t136297->put(NM(455), listed({listed({TX(7294), Value(520.0), Value(860.0)}), listed({TX(7295), Value(260.0), Value(520.0)}), listed({TX(7260), Value(200.0), Value(340.0)}), listed({TX(7295), Value(320.0), Value(620.0)}), listed({TX(7296), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7297), Value(700.0), Value(1100.0)}), listed({TX(7298), Value(700.0), Value(1100.0)}), listed({TX(7295), Value(240.0), Value(420.0)}), listed({TX(7269), Value(270.0), Value(420.0)})})); t136297->put(NM(892), Value(function(w9991, "species", 1, {}, 2))); t136297->put(NM(490), listed({listed({TX(7270), Value(2.0)}), listed({TX(6502), Value(1.6)}), listed({TX(7299), Value(2.0)}), listed({TX(6503), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136297->put(NM(1133), listed({listed({TX(7300), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7301), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7302), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7303), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7304), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7280), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6509), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7305), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7306), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7291), Value(0.8), Value(0.0), Value(0.0)})})); t136297->put(NM(1431), listed({listed({TX(7307), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7281), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846})})); Value{t136297}; }), ({ Obj* t136298 = object(27); copyInto(t136298, high4_62453); t136298->put(NM(64), TX(7308)); t136298->put(NM(422), Value(1560.0)); t136298->put(NM(70), Value(3400.0)); t136298->put(NM(474), Value(26.0)); t136298->put(NM(397), listed({Value(340.0), Value(480.0)})); t136298->put(NM(475), Value(5.0)); t136298->put(NM(288), Value(5.6)); t136298->put(NM(415), Value(55.0)); t136298->put(NM(416), Value(26.0)); t136298->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136298->put(NM(437), Value(0.28)); t136298->put(NM(273), Value(4.4)); t136298->put(NM(350), Value(0.02)); t136298->put(NM(1378), Value(true)); t136298->put(NM(537), get(G.SHAPE2_1821, NM(2980), SITE(92795))); t136298->put(NM(303), Value(1300.0)); t136298->put(NM(456), Value(2400.0)); t136298->put(NM(655), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136298->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136298->put(NM(850), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136298->put(NM(219), Value(0.3)); t136298->put(NM(1356), Value(0.2)); t136298->put(NM(455), listed({listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7310), Value(140.0), Value(280.0)}), listed({TX(7311), Value(1810.0), Value(1900.0)}), listed({TX(7312), Value(920.0), Value(1000.0)}), listed({TX(7260), Value(150.0), Value(260.0)}), listed({TX(7313), Value(420.0), Value(760.0)}), listed({TX(7311), Value(1810.0), Value(1900.0)}), listed({TX(7310), Value(160.0), Value(320.0)}), listed({TX(7314), Value(320.0), Value(640.0)}), listed({TX(7312), Value(1810.0), Value(1900.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7315), Value(500.0), Value(900.0)}), listed({TX(7261), Value(180.0), Value(300.0)})})); t136298->put(NM(892), Value(function(w9992, "species", 1, {}, 2))); t136298->put(NM(1133), listed({listed({TX(6528), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1841}), listed({TX(7316), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7255), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7317), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7318), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7319), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7320), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1842}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7321), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7322), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7323), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1843}), listed({TX(6509), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7280), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1841}), listed({TX(7324), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7325), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136298->put(NM(1431), listed({listed({TX(7326), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7327), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1845}), listed({TX(7282), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7328), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1842})})); Value{t136298}; }), ({ Obj* t136299 = object(34); copyInto(t136299, high4_62453); t136299->put(NM(64), TX(7329)); t136299->put(NM(499), Value(0.9)); t136299->put(NM(422), Value(1960.0)); t136299->put(NM(70), Value(3200.0)); t136299->put(NM(474), Value(22.0)); t136299->put(NM(397), listed({Value(320.0), Value(460.0)})); t136299->put(NM(475), Value(6.0)); t136299->put(NM(288), Value(5.8)); t136299->put(NM(415), Value(30.0)); t136299->put(NM(416), Value(20.0)); t136299->put(NM(126), listed({Value(160.0), Value(900.0)})); t136299->put(NM(437), Value(0.24)); t136299->put(NM(273), Value(6.0)); t136299->put(NM(350), Value(0.0)); t136299->put(NM(2879), Value(true)); t136299->put(NM(537), get(G.SHAPE2_1821, NM(614), SITE(92796))); t136299->put(NM(303), Value(1000.0)); t136299->put(NM(456), Value(1900.0)); t136299->put(NM(655), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136299->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136299->put(NM(850), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136299->put(NM(1410), Value(0.06)); t136299->put(NM(219), Value(0.1)); t136299->put(NM(86), Value(0.0)); t136299->put(NM(1356), Value(0.3)); t136299->put(NM(1407), listed({Value(138.0), Value(142.0), Value(104.0)})); t136299->put(NM(1347), listed({Value(120.0), Value(118.0), Value(112.0)})); t136299->put(NM(1422), Value(1500.0)); t136299->put(NM(432), Value(true)); t136299->put(NM(455), listed({listed({TX(7330), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7331), Value(320.0), Value(640.0)}), listed({TX(7330), Value(1810.0), Value(1900.0)}), listed({TX(7330), Value(1810.0), Value(1900.0)}), listed({TX(7314), Value(320.0), Value(640.0)}), listed({TX(7233), Value(1300.0), Value(1750.0)}), listed({TX(7332), Value(420.0), Value(760.0)}), listed({TX(7315), Value(500.0), Value(900.0)})})); t136299->put(NM(892), Value(function(w9993, "species", 1, {}, 2))); t136299->put(NM(1133), listed({listed({TX(7333), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7317), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1842}), listed({TX(7321), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1841}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1841}), listed({TX(7334), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7325), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7318), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7335), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7336), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7255), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7256), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136299->put(NM(1431), listed({listed({TX(7328), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(7337), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1842})})); Value{t136299}; }), ({ Obj* t136300 = object(22); copyInto(t136300, high4_62453); t136300->put(NM(64), TX(7338)); t136300->put(NM(499), Value(0.85)); t136300->put(NM(422), Value(1770.0)); t136300->put(NM(474), Value(12.0)); t136300->put(NM(70), Value(4000.0)); t136300->put(NM(288), Value(5.0)); t136300->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136300->put(NM(437), Value(0.42)); t136300->put(NM(350), Value((-0.04))); t136300->put(NM(303), Value(1300.0)); t136300->put(NM(456), Value(2400.0)); t136300->put(NM(219), Value(0.62)); t136300->put(NM(86), Value(0.05)); t136300->put(NM(1356), Value(0.06)); t136300->put(NM(655), listed({Value(1500.0), Value(2150.0), G.larchwood_1849})); t136300->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136300->put(NM(850), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136300->put(NM(455), listed({listed({TX(7339), Value(300.0), Value(560.0)}), listed({TX(7340), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7296), Value(220.0), Value(400.0)}), listed({TX(7339), Value(340.0), Value(620.0)}), listed({TX(7260), Value(150.0), Value(260.0)}), listed({TX(7310), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7332), Value(520.0), Value(820.0)}), listed({TX(7314), Value(340.0), Value(700.0)})})); t136300->put(NM(892), Value(function(w9994, "species", 1, {}, 2))); t136300->put(NM(1133), listed({listed({TX(7251), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1843}), listed({TX(7322), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7341), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1843}), listed({TX(7342), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(6528), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7255), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7321), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7316), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7343), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7344), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1841}), listed({TX(7291), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7256), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1841})})); t136300->put(NM(1431), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1842}), listed({TX(7337), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1843}), listed({TX(7326), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7282), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136300}; }), ({ Obj* t136301 = object(16); copyInto(t136301, pass2_62452); t136301->put(NM(64), TX(7345)); t136301->put(NM(432), Value(false)); t136301->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136301->put(NM(850), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136301->put(NM(1347), listed({Value(112.0), Value(114.0), Value(100.0)})); t136301->put(NM(219), Value(0.3)); t136301->put(NM(1356), Value(0.62)); t136301->put(NM(655), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136301->put(NM(537), ({ const Value t136302[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62449, undefined, t136302, uint32_t(4)); })); t136301->put(NM(417), ({ Obj* t136303 = object(3); copyInto(t136303, get(pass2_62452, NM(417), SITE(92797))); t136303->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136303->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136303}; })); t136301->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136301->put(NM(455), listed({listed({TX(7233), Value(1300.0), Value(1750.0)}), listed({TX(7313), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7297), Value(640.0), Value(1100.0)}), listed({TX(7314), Value(320.0), Value(640.0)}), listed({TX(7232), Value(340.0), Value(700.0)}), listed({TX(7234), Value(190.0), Value(420.0)}), listed({TX(7331), Value(300.0), Value(600.0)}), listed({TX(7332), Value(420.0), Value(760.0)}), listed({TX(7298), Value(760.0), Value(1200.0)}), listed({TX(7296), Value(260.0), Value(460.0)})})); t136301->put(NM(892), Value(function(w9996, "species", 3, {}, 2))); t136301->put(NM(1133), listed({listed({TX(7346), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7347), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7256), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7334), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6509), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7321), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9997, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9998, "", 1, {}, 2))}), listed({TX(7348), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1842}), listed({TX(6528), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9999, "", 1, {}, 2))}), listed({TX(7324), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7325), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7318), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7336), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7349), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1843}), listed({TX(7335), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10000, "", 1, {}, 2))})})); t136301->put(NM(1431), listed({listed({TX(7282), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7342), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7328), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(3025), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136301}; }), ({ Obj* t136304 = object(7); copyInto(t136304, village_62451); t136304->put(NM(64), TX(7350)); t136304->put(NM(446), TX(1876)); t136304->put(NM(441), Value(6.0)); t136304->put(NM(455), listed({listed({TX(7351), Value(420.0), Value(760.0)}), listed({TX(7352), Value(110.0), Value(180.0)}), listed({TX(7353), Value(380.0), Value(700.0)}), listed({TX(7354), Value(420.0), Value(760.0)}), listed({TX(7352), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136304->put(NM(1133), listed({listed({TX(7248), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7250), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7249), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7254), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10001, "", 1, {}, 2))}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7323), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7251), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(7355), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10002, "", 1, {}, 2))}), listed({TX(7255), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6514), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7252), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7319), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136304->put(NM(1431), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(7356), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1841}), listed({TX(7326), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1841})})); Value{t136304}; })});
}
// species 60997
Value w9991(const Call& c) { (void)c;     Value r_62459 = c[0]; 
return (less(r_62459, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62459, Value(0.8), 0) ? listed({TX(1773), Value(12.0), Value(22.0)}) : listed({TX(88), Value(1.2), Value(3.0)})));
}
// carver 61430
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62654 = c[0]; Value q2_62655 = c[1]; Value T4_62656 = c[2]; 
Value P14_62657 = f126(K_62654, T4_62656, undefined);
for (Walk t136693(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t136693.next();) { const Value t136694 = listOf(t136693.now()); Value a2_62658 = element(t136694, 0.0); Value h4_62659 = element(t136694, 1.0);
{
(void)({ const Value t136695 = P14_62657; ({ const Value t136696[] = {listed({listed({Value((num(a2_62658) - 0.32)), Value(0.0)}), listed({Value((num(a2_62658) - 0.42)), Value((num(h4_62659) * 0.5))}), listed({Value((num(a2_62658) - 0.26)), Value((num(h4_62659) * 0.8))}), listed({Value((num(a2_62658) - 0.22)), h4_62659}), listed({add(a2_62658, Value(0.22)), h4_62659}), listed({add(a2_62658, Value(0.26)), Value((num(h4_62659) * 0.8))}), listed({add(a2_62658, Value(0.42)), Value((num(h4_62659) * 0.5))}), listed({add(a2_62658, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t136695, NM(245), SITE(93036), t136696, uint32_t(2)); }); });
(void)({ const Value t136697 = P14_62657; ({ const Value t136698[] = {Value((num(a2_62658) - 0.1)), Value((num(h4_62659) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136697, NM(231), SITE(93037), t136698, uint32_t(5)); }); });
(void)({ const Value t136699 = P14_62657; ({ const Value t136700[] = {add(a2_62658, Value(0.12)), Value((num(h4_62659) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t136699, NM(231), SITE(93038), t136700, uint32_t(5)); }); });
}
}
(void)({ const Value t136701 = P14_62657; ({ const Value t136702[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t136701, NM(255), SITE(93039), t136702, uint32_t(5)); }); });
(void)({ const Value t136703 = P14_62657; ({ const Value t136704[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t136703, NM(245), SITE(93040), t136704, uint32_t(3)); }); });
if (truthy(({ const Value t136705[] = {K_62654}; call(G.out4_1856, undefined, t136705, uint32_t(1)); }))) {
(void)({ const Value t136706[] = {K_62654, q2_62655, Value(0.9), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(7379)})}; call(G.one3_1859, undefined, t136706, uint32_t(4)); });
}
return undefined;
}
// snowy4 61629
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value e_62773 = c[0]; 
return ({ const Value t136976 = ({ const Value t136974[] = {e_62773}; call(G.cold_1868, undefined, t136974, uint32_t(1)); }); !truthy(t136976) ? t136976 : ({ const Value t136975[] = {e_62773}; call(G.day3_1869, undefined, t136975, uint32_t(1)); }); });
}
// function 62062
Value w10094(const Call& c) { (void)c;   const Value K_62870 = c.fn->held_()[0];  Value q2_62871 = c[0]; 
return ({ const Value t137201 = K_62870; ({ const Value t137202[] = {({ const Value t137203 = K_62870; ({ const Value t137204[] = {({ const Value t137205 = get(K_62870, NM(171), SITE(93339)); ({ const Value t137206[] = {q2_62871}; invoke(t137205, NM(267), SITE(93340), t137206, uint32_t(1)); }); }), get(get(K_62870, NM(171), SITE(93341)), NM(78), SITE(93342)), Value(0.14)}; invoke(t137203, NM(234), SITE(93343), t137204, uint32_t(3)); }); })}; invoke(t137201, NM(233), SITE(93344), t137202, uint32_t(1)); }); });
}
// night_ 62671
Value w10141(const Call& c) { Globals& G = *now_; (void)c;     Value K_63079 = c[0]; Value r_63080 = c[1]; Value t137510 = c[2]; if (t137510.undef()) t137510 = Value(1.0); Value from3_63081 = t137510; Value t137511 = c[3]; if (t137511.undef()) t137511 = Value((-5.0)); Value to_63082 = t137511; 
return ({ const Value t137512[] = {get(get(K_63079, NM(171), SITE(93481)), NM(352), SITE(93482)), r_63080, from3_63081, to_63082, Value(1.2)}; call(G.lampAt_1664, undefined, t137512, uint32_t(5)); });
}
// function 63202
Value w10180(const Call& c) { (void)c;     Value a2_63386 = c[0]; 
return listed({listed({a2_63386, Value(0.0)}), listed({a2_63386, Value(6.0)})});
}
// function 64515
Value w10310(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1];  Value K2_64027 = c[0]; 
return ({ const Value t140169 = global(NM(50), SITE(95145)); ({ const Value t140170[] = {f126(K2_64027, made(SHAPE(33), {get(p_64022, NM(7), SITE(95146)), get(p_64022, NM(8), SITE(95147)), get(T4_64021, NM(235), SITE(95148)), ({ const Value t140171[] = {K2_64027, get(T4_64021, NM(108), SITE(95149))}; call(G.near23_1823, undefined, t140171, uint32_t(2)); }), get(T4_64021, NM(239), SITE(95150)), get(T4_64021, NM(126), SITE(95151))}), undefined), made(SHAPE(421), {K2_64027})}; invoke(t140169, NM(427), SITE(95152), t140170, uint32_t(2)); }); });
}
// elk 67853
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65590 = c[0]; Value q2_65591 = c[1]; Value T4_65592 = c[2]; 
(void)({ const Value t144077[] = {K_65590, q2_65591, TX(1828), Value((4.0 + double(i32((num(({ const Value t144078 = T4_65592; ({ const Value t144079[] = {Value(1.0)}; invoke(t144078, NM(126), SITE(97548), t144079, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1685), {TX(1827), listed({TX(7827), TX(7828)}), TX(7829), Value(1.22)})}; call(G.flock_2078, undefined, t144077, uint32_t(6)); });
return undefined;
}
// prairiedogs 68197
Value w10649(const Call& c) { Globals& G = *now_; (void)c;     Value K_65809 = c[0]; Value q2_65810 = c[1]; Value T4_65811 = c[2]; 
Value P14_65812 = f126(K_65809, T4_65811, undefined); Value hide_65813 = ({ const Value t144600[] = {Value(std::sin(num(({ double t144601 = (num(get(K_65809, NM(123), SITE(97868))) * 0.17); add(Value(t144601), get(q2_65810, NM(110), SITE(97869))); })))), Value(0.86), Value(0.95)}; call(G.ease_225, undefined, t144600, uint32_t(3)); });
{ double e_65814 = 0.0;
for (; (e_65814 < 6.0); (e_65814 = (e_65814 + 1.0))) {
{
Value a2_65815 = ({ double t144605 = ((e_65814 - 2.5) * 1.7); add(Value(t144605), ({ const Value t144603 = T4_65811; ({ const Value t144604[] = {Value(e_65814)}; invoke(t144603, NM(126), SITE(97870), t144604, uint32_t(1)); }); })); }); bool up6_65816 = (std::sin(({ double t144606 = (num(get(K_65809, NM(123), SITE(97871))) * 0.3); (t144606 + (e_65814 * 2.0)); })) > 0.3);
(void)({ const Value t144607 = P14_65812; ({ const Value t144608[] = {listed({listed({Value((num(a2_65815) - 0.6)), Value(0.0)}), listed({Value((num(a2_65815) - 0.25)), Value(0.2)}), listed({add(a2_65815, Value(0.25)), Value(0.2)}), listed({add(a2_65815, Value(0.6)), Value(0.0)})}), ({ const Value t144609 = K_65809; ({ const Value t144610[] = {({ const Value t144611 = get(K_65809, NM(171), SITE(97872)); ({ const Value t144612[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t144611, NM(267), SITE(97873), t144612, uint32_t(1)); }); }), Value(0.5)}; invoke(t144609, NM(281), SITE(97874), t144610, uint32_t(2)); }); })}; invoke(t144607, NM(245), SITE(97875), t144608, uint32_t(2)); }); });
if ((less(hide_65813, Value(0.5), 0) || (e_65814 == 1.0))) {
(void)({ const Value t144613 = K_65809; ({ const Value t144614[] = {((up6_65816 || (e_65814 == 1.0)) ? TX(6538) : TX(741)), add(add(get(q2_65810, NM(77), SITE(97876)), a2_65815), Value(0.1)), get(q2_65810, NM(108), SITE(97877)), made(SHAPE(1700), {Value((truthy(double(i32(e_65814) & i32(1.0))) ? 1.0 : (-1.0))), TX(7873), Value(0.72), Value(({ Value t144617 = element(({ const Value t144615 = T4_65811; ({ const Value t144616[] = {add(get(q2_65810, NM(77), SITE(97878)), a2_65815)}; invoke(t144615, NM(53), SITE(97879), t144616, uint32_t(1)); }); }), 1.0); (num(t144617) - (0.14 * num(get(T4_65811, NM(235), SITE(97880))))); }))})}; invoke(t144613, NM(946), SITE(97881), t144614, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// oldtractors 68349
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65924 = c[0]; Value q2_65925 = c[1]; Value T4_65926 = c[2]; 
Value g_65927 = ({ const Value t144906[] = {K_65924, Value(110.0), Value(3.4), Value((num(({ const Value t144907 = T4_65926; ({ const Value t144908[] = {Value(1.0)}; invoke(t144907, NM(126), SITE(98065), t144908, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144906, uint32_t(4)); }); Value d_65928 = ({ const Value t144909 = get(g_65927, NM(114), SITE(98066)); truthy(t144909) ? t144909 : Value(1.0); });
{ double e_65929 = 0.0;
for (; (e_65929 < 4.0); (e_65929 = (e_65929 + 1.0))) {
{
double X_65930 = ({ Value t144912 = ({ Value t144911 = get(q2_65925, NM(77), SITE(98067)); add(t144911, get(g_65927, NM(7), SITE(98068))); }); (num(t144912) - ((num(d_65928) * e_65929) * 5.4)); }); const Value t144915 = listOf(({ const Value t144913 = T4_65926; ({ const Value t144914[] = {Value(X_65930)}; invoke(t144913, NM(53), SITE(98069), t144914, uint32_t(1)); }); })); Value x_65931 = element(t144915, 0.0); Value y_65932 = element(t144915, 1.0);
(void)({ const Value t144916 = G.small4_2083; ({ const Value t144917[] = {K_65924, ({ Obj* t144918 = object(2); copyInto(t144918, q2_65925); t144918->put(NM(110), ({ Value t144919 = get(q2_65925, NM(110), SITE(98070)); add(t144919, Value(e_65929)); })); Value{t144918}; }), ({ Obj* t144920 = object(4); copyInto(t144920, T4_65926); t144920->put(NM(7), x_65931); t144920->put(NM(8), y_65932); t144920->put(NM(126), Value(function(w10669, "r", 0, {d_65928}, 2))); Value{t144920}; })}; invoke(t144916, NM(3012), SITE(98071), t144917, uint32_t(3)); }); });
(void)({ const Value t144921 = get(K_65924, NM(128), SITE(98072)); invoke(t144921, NM(31), SITE(98073), nullptr, uint32_t(0)); });
(void)({ const Value t144922 = get(K_65924, NM(128), SITE(98074)); ({ const Value t144923[] = {Value(0.0), Value(((-0.72) * num(get(T4_65926, NM(235), SITE(98075)))))}; invoke(t144922, NM(180), SITE(98076), t144923, uint32_t(2)); }); });
(void)({ const Value t144924 = K_65924; ({ const Value t144925[] = {Value((X_65930 - (0.72 * num(d_65928)))), get(q2_65925, NM(108), SITE(98077)), ({ Obj* t144926 = object(5); copyInto(t144926, ({ const Value t144927 = K_65924; ({ const Value t144928[] = {({ Value t144929 = get(q2_65925, NM(110), SITE(98078)); add(t144929, Value(e_65929)); })}; invoke(t144927, NM(353), SITE(98079), t144928, uint32_t(1)); }); })); t144926->put(NM(113), TX(866)); t144926->put(NM(114), d_65928); t144926->put(NM(143), Value(2.0)); t144926->put(NM(135), Value(0.96)); Value{t144926}; })}; invoke(t144924, NM(125), SITE(98080), t144925, uint32_t(3)); }); });
(void)({ const Value t144930 = get(K_65924, NM(128), SITE(98081)); invoke(t144930, NM(38), SITE(98082), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mulecorral 68974
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_66322 = c[0]; Value i_66323 = c[1]; Value T4_66324 = c[2]; 
Value P14_66325 = ({ const Value t146019[] = {K_66322, ({ const Value t146020[] = {K_66322, i_66323, T4_66324}; call(G.atRoad_2086, undefined, t146020, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146019, uint32_t(2)); });
(void)({ const Value t146021 = P14_66325; ({ const Value t146022[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t146021, NM(82), SITE(98726), t146022, uint32_t(5)); }); });
(void)({ const Value t146023 = P14_66325; ({ const Value t146024[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t146025 = P14_66325; ({ const Value t146026[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t146025, NM(249), SITE(98727), t146026, uint32_t(1)); }); })}; invoke(t146023, NM(245), SITE(98728), t146024, uint32_t(2)); }); });
(void)({ const Value t146027 = P14_66325; ({ const Value t146028[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t146027, NM(82), SITE(98729), t146028, uint32_t(5)); }); });
Value l_66326 = Value(array());
for (Walk t146029(listed({Value(0.5), Value(1.0), Value(1.45)})); t146029.next();) { Value b_66327 = t146029.now();
(void)({ const Value t146030 = l_66326; ({ const Value t146031[] = {listed({listed({Value((-10.0)), b_66327}), listed({Value(16.0), b_66327})})}; invoke(t146030, NM(2), SITE(98730), t146031, uint32_t(1)); }); });
}
{ double e_66328 = 0.0;
for (; (e_66328 < 11.0); (e_66328 = (e_66328 + 1.0))) {
(void)({ const Value t146033 = l_66326; ({ const Value t146034[] = {listed({listed({Value(((-10.0) + (e_66328 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66328 * 2.6))), Value(1.6)})})}; invoke(t146033, NM(2), SITE(98731), t146034, uint32_t(1)); }); });
} }
{ double e_66329 = 0.0;
for (; (e_66329 < 7.0); (e_66329 = (e_66329 + 1.0))) {
{
Value h4_66330 = ({ const Value t146036[] = {get(i_66323, NM(106), SITE(98732)), Value(e_66329)}; call(G.hash_226, undefined, t146036, uint32_t(2)); });
(void)({ const Value t146037 = K_66322; ({ const Value t146038[] = {TX(771), add(Value(({ double t146039 = (num(get(i_66323, NM(77), SITE(98733))) - 7.0); (t146039 + (e_66329 * 3.1)); })), h4_66330), Value((num(get(i_66323, NM(108), SITE(98734))) - 0.1)), made(SHAPE(1707), {Value((less(h4_66330, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146040[] = {Value(std::sin(({ double t146041 = (num(get(K_66322, NM(123), SITE(98735))) * 0.15); (t146041 + (e_66329 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t146040, uint32_t(3)); }), ({ Value t146042 = get(K_66322, NM(123), SITE(98736)); add(t146042, Value(e_66329)); }), ({ Value t146043 = listed({TX(7788), TX(7905), TX(6498), TX(7451)}); element(t146043, double(i32((num(h4_66330) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t146037, NM(946), SITE(98737), t146038, uint32_t(4)); }); });
}
} }
(void)({ const Value t146044 = P14_66325; ({ const Value t146045[] = {l_66326, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66325, NM(235), SITE(98738))))))}; invoke(t146044, NM(246), SITE(98739), t146045, uint32_t(3)); }); });
{ double e_66331 = 0.0;
for (; (e_66331 < 4.0); (e_66331 = (e_66331 + 1.0))) {
(void)({ const Value t146047 = P14_66325; ({ const Value t146048[] = {listed({listed({Value(((-9.0) + (e_66331 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66331 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66331 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66331 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66331 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t146047, NM(245), SITE(98740), t146048, uint32_t(2)); }); });
} }
(void)({ const Value t146049 = P14_66325; ({ const Value t146050[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t146049, NM(82), SITE(98741), t146050, uint32_t(5)); }); });
(void)({ const Value t146051[] = {K_66322, i_66323, Value((num(get(i_66323, NM(108), SITE(98742))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1599), {Value(1.0), Value(2.0), TX(7906), TX(625)})}), listed({Value(8.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7805)})}), listed({Value(12.0), made(SHAPE(1643), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2087, undefined, t146051, uint32_t(4)); });
(void)({ const Value t146052 = P14_66325; ({ const Value t146053[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t146052, NM(261), SITE(98743), t146053, uint32_t(5)); }); });
return undefined;
}
// function 69491
Value w10751(const Call& c) { (void)c;     Value q2_66437 = c[0]; 
return Value(!truthy(({ const Value t146254 = listed({TX(7605), TX(7714), TX(1812)}); ({ const Value t146255[] = {element(q2_66437, 0.0)}; invoke(t146254, NM(277), SITE(98898), t146255, uint32_t(1)); }); })));
}
// grow3 69921
Value f10792(double x_66666, double y_66667, double a2_66668, double r_66669, double deep4_66670, Value W8_66663, Value L3_66662, Value s2_66660) { Globals& G = *now_; 
double X_66671 = (x_66666 + (std::sin(a2_66668) * r_66669)); double Y_66672 = (y_66667 + (std::cos(a2_66668) * r_66669));
(void)({ const Value t146518 = W8_66663; ({ const Value t146519[] = {({ const Value t146520[] = {Value(x_66666), Value(y_66667), Value(X_66671), Value(Y_66672), Value((0.012 + (0.009 * deep4_66670))), Value((0.009 + (0.007 * deep4_66670)))}; call(G.stick2_2119, undefined, t146520, uint32_t(6)); })}; invoke(t146518, NM(2), SITE(98953), t146519, uint32_t(1)); }); });
if (truthy(deep4_66670)) {
for (Walk t146521(listed({Value((-1.0)), Value(1.0)})); t146521.next();) { Value d_66673 = t146521.now();
(void)f10792(X_66671, Y_66672, ((a2_66668 * 0.8) + (num(d_66673) * (0.34 + (0.12 * num(f10791(lengthOf(W8_66663, SITE(98954)), s2_66660)))))), (r_66669 * 0.74), (deep4_66670 - 1.0), W8_66663, L3_66662, s2_66660);
}
} else {
{ double e_66674 = 0.0;
for (; (e_66674 < 7.0); (e_66674 = (e_66674 + 1.0))) {
{
double q2_66675 = ((-1.6) + ((3.2 * e_66674) / 6.0));
(void)({ const Value t146523 = L3_66662; ({ const Value t146524[] = {listed({listed({Value((X_66671 - 0.012)), Value(Y_66672)}), listed({Value((X_66671 + (std::sin(q2_66675) * 0.1))), Value((Y_66672 + (std::cos(q2_66675) * 0.09)))}), listed({Value((X_66671 + 0.012)), Value(Y_66672)})})}; invoke(t146523, NM(2), SITE(98955), t146524, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// roofbags 70188
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66761 = c[0]; Value a2_66762 = c[1]; Value b_66763 = c[2]; Value y_66764 = c[3]; 
Value x_66765 = a2_66762;
{ double i_66766 = 0.0;
for (; ({ Value t146681 = x_66765; less(t146681, Value((num(b_66763) - 0.3)), 0); }); (i_66766 = (i_66766 + 1.0))) {
{
double w_66767 = (0.42 + (0.4 * num(({ const Value t146682[] = {Value(i_66766), Value(5.0)}; call(G.hash_226, undefined, t146682, uint32_t(2)); })))); double h4_66768 = (0.26 + (0.34 * num(({ const Value t146683[] = {Value(i_66766), Value(6.0)}; call(G.hash_226, undefined, t146683, uint32_t(2)); }))));
(void)({ const Value t146684 = c2_66761; ({ const Value t146685[] = {x_66765, add(y_66764, Value(0.05)), Value(Jmin(w_66767, (num(b_66763) - num(x_66765)))), Value(h4_66768)}; invoke(t146684, NM(214), SITE(99015), t146685, uint32_t(4)); }); });
if (less(({ const Value t146686[] = {Value(i_66766), Value(7.0)}; call(G.hash_226, undefined, t146686, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t146687 = c2_66761; ({ const Value t146688[] = {add(x_66765, Value(0.06)), add(add(y_66764, Value(0.05)), Value(h4_66768)), Value((w_66767 * 0.6)), Value(0.2)}; invoke(t146687, NM(214), SITE(99016), t146688, uint32_t(4)); }); });
}
(void)(x_66765 = add(x_66765, Value((w_66767 + 0.03))));
}
} }
(void)({ const Value t146689 = c2_66761; ({ const Value t146690[] = {a2_66762, add(y_66764, Value(0.05))}; invoke(t146689, NM(166), SITE(99017), t146690, uint32_t(2)); }); });
(void)({ const Value t146691 = c2_66761; ({ const Value t146692[] = {b_66763, add(y_66764, Value(0.05))}; invoke(t146691, NM(165), SITE(99018), t146692, uint32_t(2)); }); });
return Value(true);
}
// bakkie 70634
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_67141 = c[0]; Value q2_67142 = c[1]; Value T4_67143 = c[2]; 
(void)({ const Value t147529[] = {K_67141, q2_67142, made(SHAPE(1743), {TX(1287), get(q2_67142, NM(77), SITE(99538)), Value((less(({ const Value t147530 = T4_67143; ({ const Value t147531[] = {Value(1.0)}; invoke(t147530, NM(126), SITE(99539), t147531, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t147534 = listed({TX(362), TX(7976), TX(7977)}); element(t147534, double(i32((num(({ const Value t147532 = T4_67143; ({ const Value t147533[] = {Value(2.0)}; invoke(t147532, NM(126), SITE(99540), t147533, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t147537 = listed({TX(7348), TX(7978), TX(3647)}); element(t147537, double(i32((num(({ const Value t147535 = T4_67143; ({ const Value t147536[] = {Value(3.0)}; invoke(t147535, NM(126), SITE(99541), t147536, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147529, uint32_t(3)); });
(void)({ const Value t147538 = K_67141; ({ const Value t147539[] = {add(get(q2_67142, NM(77), SITE(99542)), Value(3.4)), get(q2_67142, NM(108), SITE(99543)), ({ Obj* t147540 = object(3); copyInto(t147540, ({ const Value t147541 = K_67141; ({ const Value t147542[] = {get(q2_67142, NM(110), SITE(99544))}; invoke(t147541, NM(353), SITE(99545), t147542, uint32_t(1)); }); })); t147540->put(NM(143), Value(2.0)); t147540->put(NM(144), TX(7979)); Value{t147540}; })}; invoke(t147538, NM(125), SITE(99546), t147539, uint32_t(3)); }); });
return undefined;
}
// church 71187
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67507 = c[0]; Value i_67508 = c[1]; Value T4_67509 = c[2]; 
if (!truthy(({ const Value t148661[] = {K_67507, i_67508, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148661, uint32_t(4)); }))) {
return undefined;
}
Value w_67510 = ({ const Value t148662 = T4_67509; ({ const Value t148663[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148662, NM(240), SITE(100299), t148663, uint32_t(1)); }); }); Value roof4_67511 = ({ const Value t148664 = T4_67509; ({ const Value t148665[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148664, NM(240), SITE(100300), t148665, uint32_t(1)); }); }); Value P14_67512 = ({ const Value t148666[] = {K_67507, i_67508, T4_67509}; call(G.at5_2181, undefined, t148666, uint32_t(3)); }); Value lit6_67513 = ({ const Value t148667[] = {K_67507, get(i_67508, NM(106), SITE(100301))}; call(G.inside6_2180, undefined, t148667, uint32_t(2)); });
(void)({ const Value t148668 = P14_67512; ({ const Value t148669[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67510}; invoke(t148668, NM(82), SITE(100302), t148669, uint32_t(5)); }); });
(void)({ const Value t148670 = P14_67512; ({ const Value t148671[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67511}; invoke(t148670, NM(245), SITE(100303), t148671, uint32_t(2)); }); });
for (Walk t148672(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148672.next();) { Value x_67514 = t148672.now();
(void)({ const Value t148673 = P14_67512; ({ const Value t148674[] = {listed({listed({x_67514, Value(1.3)}), listed({x_67514, Value(3.0)}), listed({add(x_67514, Value(0.5)), Value(3.7)}), listed({add(x_67514, Value(1.0)), Value(3.0)}), listed({add(x_67514, Value(1.0)), Value(1.3)})}), ({ const Value t148675 = T4_67509; ({ const Value t148676[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148675, NM(240), SITE(100304), t148676, uint32_t(1)); }); })}; invoke(t148673, NM(245), SITE(100305), t148674, uint32_t(2)); }); });
if (less(lit6_67513, Value(0.02), 1)) { (void)({ const Value t148677 = P14_67512; ({ const Value t148678[] = {listed({listed({x_67514, Value(1.3)}), listed({x_67514, Value(3.0)}), listed({add(x_67514, Value(0.5)), Value(3.7)}), listed({add(x_67514, Value(1.0)), Value(3.0)}), listed({add(x_67514, Value(1.0)), Value(1.3)})}), ({ const Value t148679 = K_67507; ({ const Value t148680[] = {G.WARM10_2150, Value((0.8 * num(lit6_67513)))}; invoke(t148679, NM(233), SITE(100306), t148680, uint32_t(2)); }); }), Value(false)}; invoke(t148677, NM(245), SITE(100307), t148678, uint32_t(3)); }); });
 }
}
(void)({ const Value t148681 = P14_67512; ({ const Value t148682[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67510}; invoke(t148681, NM(82), SITE(100308), t148682, uint32_t(5)); }); });
(void)({ const Value t148683 = P14_67512; ({ const Value t148684[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67511}; invoke(t148683, NM(245), SITE(100309), t148684, uint32_t(2)); }); });
(void)({ const Value t148685 = P14_67512; ({ const Value t148686[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67509, NM(48), SITE(100310)), Value(1.0)}; invoke(t148685, NM(246), SITE(100311), t148686, uint32_t(3)); }); });
(void)({ const Value t148687 = P14_67512; ({ const Value t148688[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148689 = T4_67509; ({ const Value t148690[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148689, NM(240), SITE(100312), t148690, uint32_t(1)); }); })}; invoke(t148687, NM(82), SITE(100313), t148688, uint32_t(5)); }); });
(void)({ const Value t148691 = P14_67512; ({ const Value t148692[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148693 = T4_67509; ({ const Value t148694[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148693, NM(240), SITE(100314), t148694, uint32_t(1)); }); })}; invoke(t148691, NM(245), SITE(100315), t148692, uint32_t(2)); }); });
(void)({ double t148695 = (num(get(i_67508, NM(77), SITE(100316))) - 12.0); Value t148696 = add(get(i_67508, NM(108), SITE(100317)), Value(2.0)); Value t148697 = get(i_67508, NM(106), SITE(100318)); f2608(K_67507, TX(8000), Value(t148695), t148696, Value(14.0), t148697, get(T4_67509, NM(240), SITE(100319)), undefined, undefined); });
(void)({ const Value t148698[] = {K_67507, ({ const Value t148699[] = {K_67507, get(i_67508, NM(106), SITE(100320)), Value(0.8)}; call(G.day10_2144, undefined, t148699, uint32_t(3)); }), Value(function(w10987, "", 0, {K_67507, i_67508}, 2))}; call(G.show_2146, undefined, t148698, uint32_t(3)); });
return undefined;
}
// function 72399
Value w11090(const Call& c) { (void)c;   const Value K_67998 = c.fn->held_()[0]; const Value S37_67994 = c.fn->held_()[1];   
return ({ const Value t150162 = K_67998; ({ const Value t150163[] = {add(get(S37_67994, NM(83), SITE(101291)), Value(0.7)), Value((num(get(S37_67994, NM(108), SITE(101292))) - 0.5)), ({ Obj* t150164 = object(6); copyInto(t150164, ({ const Value t150165 = K_67998; ({ const Value t150166[] = {Value(double(i32(num(get(S37_67994, NM(110), SITE(101293)))) & i32(1023.0)))}; invoke(t150165, NM(353), SITE(101294), t150166, uint32_t(1)); }); })); t150164->put(NM(113), TX(866)); t150164->put(NM(538), TX(928)); t150164->put(NM(114), Value((-1.0))); t150164->put(NM(143), Value(2.0)); t150164->put(NM(144), TX(1977)); Value{t150164}; })}; invoke(t150162, NM(125), SITE(101295), t150163, uint32_t(3)); }); });
}
// function 76504
Value w11369(const Call& c) { (void)c;   const double u_69887 = num(c.fn->held_()[0]);  Value y_69895 = c[0]; 
double q2_69896 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69895) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69896) * u_69887)), Value((num(y_69895) * u_69887))}), listed({Value((q2_69896 * u_69887)), Value((num(y_69895) * u_69887))})});
}
// ridge4 77209
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70387 = c[0]; Value k_70388 = c[1]; Value x_70389 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t156932[] = {sd_70387, k_70388, x_70389}; call(G.noise_227, undefined, t156932, uint32_t(3)); })))));
}
// runners 78437
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_71034 = c[0]; Value q2_71035 = c[1]; Value T4_71036 = c[2]; 
double dir_71037 = (less(({ const Value t158823 = T4_71036; ({ const Value t158824[] = {Value(1.0)}; invoke(t158823, NM(126), SITE(106630), t158824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158826 = listOf(({ const Value t158825[] = {K_71034, T4_71036, Value(4.6), Value(38.0)}; call(G.pace2_2378, undefined, t158825, uint32_t(4)); })); Value u_71038 = element(t158826, 0.0); Value a2_71039 = element(t158826, 1.0); double n3_71040 = (4.0 + double(i32((num(({ const Value t158827 = T4_71036; ({ const Value t158828[] = {Value(2.0)}; invoke(t158827, NM(126), SITE(106631), t158828, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71041 = listed({TX(8116), TX(8117), TX(8118), TX(8119), TX(8005)});
(void)({ const Value t158829[] = {K_71034, a2_71039, Value(function(w11525, "", 0, {Value(n3_71040), K_71034, q2_71035, Value(dir_71037), u_71038, S37_71041}, 2))}; call(G.faded_2379, undefined, t158829, uint32_t(3)); });
return undefined;
}
// dry 78861
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value d_71320 = c[0]; 
return Value(((0.24 * num(({ const Value t159382[] = {d_71320}; call(G.green2_2384, undefined, t159382, uint32_t(1)); }))) - 0.52));
}
// function 80004
Value w11624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71390 = c.fn->held_()[0];   
(void)({ const Value t159501 = S37_71390; ({ const Value t159502[] = {Value((-2.5)), made(SHAPE(1764), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159501, NM(125), SITE(107029), t159502, uint32_t(2)); }); });
(void)({ const Value t159503[] = {S37_71390, Value(0.9), Value(0.0)}; call(G.table7_2420, undefined, t159503, uint32_t(3)); });
(void)({ const Value t159504[] = {S37_71390, Value(2.6), Value(1.0)}; call(G.table7_2420, undefined, t159504, uint32_t(3)); });
return undefined;
}
// function 80279
Value w11661(const Call& c) { (void)c;     Value e_71509 = c[0]; 
return Value(!equal(e_71509, TX(8136)));
}
// planted2 81804
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value K_71902 = c[0]; Value X_71903 = c[1]; Value z_71904 = c[2]; 
return Value(less(({ const Value t160578[] = {get(get(K_71902, NM(119), SITE(107603)), NM(106), SITE(107604)), Value((1740.0 + (less(z_71904, Value(400.0), 1) ? 3.0 : (less(z_71904, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71903) / ((num(z_71904) * 0.8) + 150.0)))}; call(G.noise_227, undefined, t160578, uint32_t(3)); }), Value((-0.12)), 1));
}
// tubers 85559
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74063 = c[0]; Value q2_74064 = c[1]; Value T4_74065 = c[2]; 
Value f3_74066 = get(T4_74065, NM(161), SITE(111505)); const Value t167282 = listOf(({ const Value t167281[] = {K_74063, T4_74065, Value(0.5), Value(30.0)}; call(G.pace3_2586, undefined, t167281, uint32_t(4)); })); Value u_74067 = element(t167282, 0.0); Value a2_74068 = element(t167282, 1.0);
(void)({ const Value t167283[] = {K_74063, a2_74068, Value(function(w12077, "", 0, {q2_74064, u_74067, K_74063, T4_74065, f3_74066}, 2))}; call(G.faded2_2587, undefined, t167283, uint32_t(3)); });
return undefined;
}
// function 85949
Value w12117(const Call& c) { Globals& G = *now_; (void)c;   const Value X_74312 = c.fn->held_()[0]; const Value w_74313 = c.fn->held_()[1];  Value q2_74314 = c[0]; 
return ({ const Value t167974 = ({ const bool t167971 = equal(get(q2_74314, NM(56), SITE(111892)), TX(172)); !t167971 ? Value(t167971) : ({ Value t167970 = G.ROOM8_2603; element(t167970, get(q2_74314, NM(85), SITE(111893))); }); }); !truthy(t167974) ? t167974 : Value(({ double t167973 = std::fabs((num(X_74312) - num(get(q2_74314, NM(77), SITE(111894))))); less(Value(t167973), add(({ Value t167972 = G.ROOM8_2603; element(t167972, get(q2_74314, NM(85), SITE(111895))); }), w_74313), 0); })); });
}
// poolhotel 86138
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74388 = c[0]; Value i_74389 = c[1]; Value T4_74390 = c[2]; 
Value P14_74391 = ({ const Value t168165[] = {K_74388, get(T4_74390, NM(83), SITE(112016)), add(({ const Value t168166 = K_74388; ({ const Value t168167[] = {({ const Value t168168 = get(K_74388, NM(119), SITE(112017)); ({ const Value t168169[] = {get(i_74389, NM(77), SITE(112018))}; invoke(t168168, NM(40), SITE(112019), t168169, uint32_t(1)); }); }), get(i_74389, NM(108), SITE(112020))}; invoke(t168166, NM(297), SITE(112021), t168167, uint32_t(2)); }); }), Value(1.0)), get(T4_74390, NM(235), SITE(112022)), get(T4_74390, NM(48), SITE(112023))}; call(G.pen5_2241, undefined, t168165, uint32_t(5)); }); Value mat5_74392 = ({ const Value t168170[] = {K_74388}; call(G.near6_2238, undefined, t168170, uint32_t(1)); }); const Value t168171 = K_74388; needObject(t168171); Value L3_74393 = get(t168171, NM(171), SITE(112024)); double w_74394 = 52.0; double a2_74395 = (-26.0); Value wall4_74396 = ({ const Value t168172[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74392, undefined, t168172, uint32_t(1)); });
(void)({ const double t168173 = 0.9; set(get(K_74388, NM(128), SITE(112025)), NM(162), Value(t168173), SITE(112026)); t168173; });
(void)({ const Value t168174 = P14_74391; ({ const Value t168175[] = {listed({listed({Value(a2_74395), Value(0.0)}), listed({Value(a2_74395), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74395 + w_74394)), Value(30.0)}), listed({Value((a2_74395 + w_74394)), Value(0.0)})}), wall4_74396}; invoke(t168174, NM(481), SITE(112027), t168175, uint32_t(2)); }); });
{ double f3_74397 = 0.0;
for (; (f3_74397 < 8.0); (f3_74397 = (f3_74397 + 1.0))) {
{
double y_74398 = (5.0 + (f3_74397 * 3.2));
(void)({ const Value t168177 = P14_74391; ({ const Value t168178[] = {listed({listed({Value((a2_74395 + 1.0)), Value(y_74398)}), listed({Value((a2_74395 + 1.0)), Value((y_74398 + 1.7))}), listed({Value(0.0), Value(((y_74398 + 1.7) + ((0.4 * f3_74397) / 2.0))), Value(((a2_74395 + w_74394) - 1.0)), Value((y_74398 + 1.7))}), listed({Value(((a2_74395 + w_74394) - 1.0)), Value(y_74398)}), listed({Value(0.0), Value((y_74398 + ((0.4 * f3_74397) / 2.0))), Value((a2_74395 + 1.0)), Value(y_74398)})}), ({ const Value t168179 = K_74388; ({ const Value t168180[] = {({ const Value t168181 = K_74388; ({ const Value t168182[] = {({ const Value t168183 = L3_74393; ({ const Value t168184[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168183, NM(267), SITE(112028), t168184, uint32_t(1)); }); }), get(L3_74393, NM(274), SITE(112029)), Value(0.2)}; invoke(t168181, NM(234), SITE(112030), t168182, uint32_t(3)); }); })}; invoke(t168179, NM(233), SITE(112031), t168180, uint32_t(1)); }); }), Value(false)}; invoke(t168177, NM(481), SITE(112032), t168178, uint32_t(3)); }); });
if (less(get(L3_74393, NM(203), SITE(112033)), Value(0.01), 1)) {
{ double e_74399 = 0.0;
for (; (e_74399 < 16.0); (e_74399 = (e_74399 + 1.0))) {
{
Value on13_74400 = ({ const Value t168186 = L3_74393; ({ const Value t168187[] = {({ const Value t168188[] = {get(i_74389, NM(106), SITE(112034)), Value(f3_74397), Value(e_74399)}; call(G.hash_226, undefined, t168188, uint32_t(3)); }), ({ const Value t168189[] = {get(i_74389, NM(106), SITE(112035)), Value(e_74399), Value((f3_74397 + 9.0))}; call(G.hash_226, undefined, t168189, uint32_t(3)); })}; invoke(t168186, NM(269), SITE(112036), t168187, uint32_t(2)); }); });
if (less(on13_74400, Value(0.03), 1)) {
(void)({ const Value t168190 = P14_74391; ({ const Value t168191[] = {Value(((a2_74395 + 2.0) + (e_74399 * 3.1))), Value(((y_74398 + 0.1) + ({ double t168192 = (0.2 * f3_74397); (t168192 * (1.0 - (std::fabs((e_74399 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168193 = K_74388; ({ const Value t168194[] = {G.WARM17_2594, Value((0.84 * num(on13_74400)))}; invoke(t168193, NM(233), SITE(112037), t168194, uint32_t(2)); }); }), Value(false)}; invoke(t168190, NM(82), SITE(112038), t168191, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168195 = P14_74391; ({ const Value t168196[] = {({ const Value t168197 = global(NM(154), SITE(112039)); ({ const Value t168198[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12138, "", 2, {Value(a2_74395)}, 2))}; invoke(t168197, NM(100), SITE(112040), t168198, uint32_t(2)); }); }), wall4_74396, Value(1.4)}; invoke(t168195, NM(246), SITE(112041), t168196, uint32_t(3)); }); });
(void)({ const Value t168199 = P14_74391; ({ const Value t168200[] = {Value((a2_74395 - 2.0)), Value(0.0), Value((w_74394 + 4.0)), Value(3.6), ({ const Value t168201[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74392, undefined, t168201, uint32_t(1)); })}; invoke(t168199, NM(82), SITE(112042), t168200, uint32_t(5)); }); });
(void)({ const Value t168202 = P14_74391; ({ const Value t168203[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168204 = K_74388; ({ const Value t168205[] = {({ const Value t168206 = K_74388; ({ const Value t168207[] = {({ const Value t168208 = L3_74393; ({ const Value t168209[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168208, NM(267), SITE(112043), t168209, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168210 = L3_74393; ({ const Value t168211[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168210, NM(101), SITE(112044), t168211, uint32_t(4)); }); }))))}; invoke(t168206, NM(234), SITE(112045), t168207, uint32_t(3)); }); })}; invoke(t168204, NM(233), SITE(112046), t168205, uint32_t(1)); }); })}; invoke(t168202, NM(82), SITE(112047), t168203, uint32_t(5)); }); });
(void)({ Value t168214 = get(i_74389, NM(106), SITE(112048)); f263(K_74388, P14_74391, Value((-9.0)), 0.0, 18.0, 3.2, t168214, ({ const Value t168212 = L3_74393; ({ const Value t168213[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168212, NM(101), SITE(112049), t168213, uint32_t(4)); }); })); });
(void)({ const Value t168215[] = {K_74388, P14_74391, TX(8380), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2236, NM(808), SITE(112050)), Value(1.0)}; call(G.neonText2_2244, undefined, t168215, uint32_t(8)); });
for (Walk t168216(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168216.next();) { Value x_74403 = t168216.now();
(void)({ double t168218 = (10.0 + double(i32(num(x_74403)) & i32(3.0))); Value t168219 = add(x_74403, Value(40.0)); f2912(K_74388, P14_74391, x_74403, Value(t168218), t168219, ({ const Value t168217[] = {G.LEAF3_2595}; call(mat5_74392, undefined, t168217, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168220 = P14_74391; ({ const Value t168221[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168222[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74392, undefined, t168222, uint32_t(1)); })}; invoke(t168220, NM(82), SITE(112051), t168221, uint32_t(5)); }); });
(void)({ const Value t168223 = P14_74391; ({ const Value t168224[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168225[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74392, undefined, t168225, uint32_t(1)); }), Value(false)}; invoke(t168223, NM(82), SITE(112052), t168224, uint32_t(6)); }); });
(void)({ const Value t168226 = P14_74391; ({ const Value t168227[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168228[] = {G.CREAM4_2596}; call(mat5_74392, undefined, t168228, uint32_t(1)); }), Value(1.6)}; invoke(t168226, NM(246), SITE(112053), t168227, uint32_t(3)); }); });
if (truthy(({ const Value t168229[] = {K_74388}; call(G.fair2_2608, undefined, t168229, uint32_t(1)); }))) {
{ double e_74404 = 0.0;
for (; (e_74404 < 4.0); (e_74404 = (e_74404 + 1.0))) {
{
(void)({ const Value t168231[] = {P14_74391, Value((13.0 + (e_74404 * 3.4))), ({ const Value t168232[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74392, undefined, t168232, uint32_t(1)); }), Value(double(i32(e_74404) & i32(1.0)))}; call(G.lounger_2515, undefined, t168231, uint32_t(4)); });
(void)({ const Value t168233[] = {K_74388, P14_74391, Value((14.4 + (e_74404 * 3.4))), Value(2.3), ({ const Value t168234[] = {({ Value t168235 = G.SHADE_2475; element(t168235, e_74404); })}; call(mat5_74392, undefined, t168234, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2516, undefined, t168233, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 86248
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value e_74457 = c[0]; 
return ({ const Value t168282 = ({ const Value t168281[] = {e_74457}; call(G.night6_2619, undefined, t168281, uint32_t(1)); }); !truthy(t168282) ? t168282 : Value(less(get(get(e_74457, NM(120), SITE(112072)), NM(103), SITE(112073)), Value(0.05), 0)); });
}
// airAt 87500
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value w_74637 = c[0]; Value s2_74638 = c[1]; 
return Value(!!truthy(({ const Value t168515[] = {w_74637, s2_74638}; call(G.roofOver_2668, undefined, t168515, uint32_t(2)); })));
}
// pipes 87964
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74932 = c[0]; Value w_74933 = c[1]; Value h4_74934 = c[2]; Value sd_74935 = c[3]; 
{ double i_74936 = 0.0;
for (; (i_74936 < 5.0); (i_74936 = (i_74936 + 1.0))) {
{
double y_74937 = (num(h4_74934) * (0.15 + (0.16 * i_74936))); Value q2_74938 = ({ Value t169044 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t169044, Jmod(num(add(sd_74935, Value(i_74936))), 3.0)); });
(void)({ const Value t169045 = B12_74932; ({ const Value t169046[] = {listed({listed({Value(((-num(w_74933)) / 2.0)), Value(y_74937)}), listed({Value((num(w_74933) / 2.0)), Value(y_74937)})}), q2_74938, Value((num(h4_74934) * 0.07))}; invoke(t169045, NM(48), SITE(112574), t169046, uint32_t(3)); }); });
(void)({ const Value t169047 = B12_74932; ({ const Value t169048[] = {listed({listed({Value(((-num(w_74933)) / 2.0)), Value((y_74937 + (num(h4_74934) * 0.02)))}), listed({Value((num(w_74933) / 2.0)), Value((y_74937 + (num(h4_74934) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74934) * 0.012)), Value(0.6)}; invoke(t169047, NM(48), SITE(112575), t169048, uint32_t(4)); }); });
}
} }
{ double x_74939 = (((-num(w_74933)) / 2.0) + 3.0);
for (; ({ double t169051 = x_74939; (t169051 < (num(w_74933) / 2.0)); }); (void)(x_74939 = ({ double t169049 = x_74939; (t169049 + (num(w_74933) / 5.0)); }))) {
{
(void)({ const Value t169052 = B12_74932; ({ const Value t169053[] = {listed({listed({Value(x_74939), Value(0.0)}), listed({Value(x_74939), h4_74934})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t169052, NM(48), SITE(112576), t169053, uint32_t(3)); }); });
(void)({ const Value t169054 = B12_74932; ({ const Value t169055[] = {listed({listed({Value(x_74939), Value((num(h4_74934) * 0.9))}), listed({Value(({ double t169056 = x_74939; (t169056 + (num(w_74933) / 5.0)); })), Value((num(h4_74934) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t169054, NM(48), SITE(112577), t169055, uint32_t(3)); }); });
}
} }
(void)({ const Value t169057 = B12_74932; ({ const Value t169058[] = {Value(((-num(w_74933)) * 0.14)), Value((num(h4_74934) * 0.9)), Value((num(w_74933) * 0.3)), Value((num(h4_74934) * 0.16)), element(G.STONE3_2690, 3.0)}; invoke(t169057, NM(82), SITE(112578), t169058, uint32_t(5)); }); });
(void)({ const Value t169059 = B12_74932; ({ const Value t169060[] = {Value(((-num(w_74933)) * 0.12)), Value((num(h4_74934) * 0.93)), Value((num(w_74933) * 0.26)), Value((num(h4_74934) * 0.08)), ({ const Value t169061 = B12_74932; ({ const Value t169062[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169061, NM(101), SITE(112579), t169062, uint32_t(3)); }); }), Value(0.0)}; invoke(t169059, NM(82), SITE(112580), t169060, uint32_t(6)); }); });
return undefined;
}
// function 88049
Value w12303(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75000 = c.fn->held_()[0];  Value k_75002 = c[0]; Value i_75003 = c[1]; 
return listed({({ const Value t169175[] = {get(w_75000, NM(106), SITE(112618)), Value(7900.0), i_75003}; call(G.hash_226, undefined, t169175, uint32_t(3)); }), k_75002});
}
// painter 88560
Value w12371(const Call& c) { (void)c;     Value E2_75320 = c[0]; 
if ((less(get(E2_75320, NM(923), SITE(112992)), Value(0.35), 0) || !truthy(get(E2_75320, NM(263), SITE(112993))))) {
return undefined;
}
(void)({ const Value t169948 = E2_75320; ({ const Value t169949[] = {TX(8490), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169948, NM(448), SITE(112994), t169949, uint32_t(5)); }); });
(void)({ const Value t169950 = E2_75320; ({ const Value t169951[] = {Value(1.0), Value((-0.95)), made(SHAPE(1848), {TX(920), Value(1.0), Value(2.0), TX(8491), Value(0.0)})}; invoke(t169950, NM(909), SITE(112995), t169951, uint32_t(3)); }); });
if (less(({ const Value t169952 = E2_75320; ({ const Value t169953[] = {Value(4.0)}; invoke(t169952, NM(126), SITE(112996), t169953, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169954 = E2_75320; ({ const Value t169955[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169954, NM(909), SITE(112997), t169955, uint32_t(3)); }); });
}
return undefined;
}
// function 88915
Value w12416(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0]; const Value w_75475 = c.fn->held_()[1];   

return made(SHAPE(1867), {d_75476, add(TX(5767), get(d_75476, NM(106), SITE(113233))), get(d_75476, NM(106), SITE(113234)), TX(1410), Value(function(w12418, "a", 1, {d_75476}, 2)), Value(function(w12419, "b", 1, {d_75476}, 2)), Value(function(w12420, "ground", 1, {w_75475, d_75476}, 2)), Value(function(w12421, "may", 2, {d_75476}, 2))});
}
// place32 90534
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value w_75589 = c[0]; Value q2_75590 = c[1]; Value side7_75591 = c[2]; 
return ({ const Value t170481[] = {w_75589, ({ Value t170483 = (less(side7_75591, Value(0.0), 1) ? TX(16) : TX(1894)); add(t170483, Value(Jround(num(({ const Value t170482 = get(q2_75590, NM(95), SITE(113391)); !t170482.none() ? t170482 : get(q2_75590, NM(77), SITE(113392)); }))))); }), Value(function(w12459, "", 0, {q2_75590, w_75589, side7_75591}, 2))}; call(G.remember_2746, undefined, t170481, uint32_t(3)); });
}
// probe 93544
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_76687 = c[0]; Value q2_76688 = c[1]; Value T4_76689 = c[2]; 
Value P14_76690 = ({ const Value t173456[] = {K_76687, T4_76689}; call(G.small8_2901, undefined, t173456, uint32_t(2)); }); Value f3_76691 = get(T4_76689, NM(161), SITE(115164));
(void)({ const Value t173457 = T4_76689; ({ const Value t173458[] = {get(T4_76689, NM(7), SITE(115165)), get(T4_76689, NM(8), SITE(115166)), Value(1.3)}; invoke(t173457, NM(315), SITE(115167), t173458, uint32_t(3)); }); });
(void)({ const Value t173459 = P14_76690; ({ const Value t173460[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173459, NM(246), SITE(115168), t173460, uint32_t(3)); }); });
(void)({ const Value t173461 = P14_76690; ({ const Value t173462[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173463[] = {G.GOLD3_2898}; call(f3_76691, undefined, t173463, uint32_t(1)); })}; invoke(t173461, NM(245), SITE(115169), t173462, uint32_t(2)); }); });
(void)f3353(K_76687, P14_76690, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173464[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76691, undefined, t173464, uint32_t(1)); }), undefined);
(void)({ const Value t173465 = P14_76690; ({ const Value t173466[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173465, NM(246), SITE(115170), t173466, uint32_t(3)); }); });
(void)({ const Value t173467[] = {K_76687, P14_76690, Value((-0.5)), Value(1.62), G.CYAN2_2892, Value(((Jmod(num(({ Value t173468 = get(K_76687, NM(123), SITE(115171)); add(t173468, get(q2_76688, NM(110), SITE(115172))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2919, undefined, t173467, uint32_t(6)); });
return undefined;
}
// snow 93734
Value w12678(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 94207
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_77041 = c.fn->held_()[0]; const Value n3_77039 = c.fn->held_()[1]; const Value wide4_77040 = c.fn->held_()[2]; const Value lay3_77045 = c.fn->held_()[3]; const Value high4_77042 = c.fn->held_()[4]; const Value rx_77043 = c.fn->held_()[5]; const Value ry_77044 = c.fn->held_()[6];  Value s2_77046 = c[0]; 
Value fork2_77047 = add(low9_77041, Value(0.06)); Value m3_77048 = listed({({ const Value t174048[] = {Value(0.0), Value(0.0), Value(0.0), fork2_77047, Value(0.03), Value(0.022)}; call(G.stick3_2252, undefined, t174048, uint32_t(6)); })}); Value bark2_77049 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_77047}), listed({Value((-0.008)), add(fork2_77047, Value(0.1))}), listed({Value(0.008), add(fork2_77047, Value(0.1))}), listed({Value(0.022), fork2_77047}), listed({Value(0.034), Value(0.0)})});
{ double i_77052 = 0.0;
for (; less(Value(i_77052), n3_77039, 0); (i_77052 = (i_77052 + 1.0))) {
{
Value a2_77053 = add(Value((i_77052 * 2.4)), s2_77046); double q2_77054 = std::sqrt(((i_77052 + 0.5) / num(n3_77039))); double x_77055 = ({ double t174050 = ((std::cos(num(a2_77053)) * num(wide4_77040)) * q2_77054); (t174050 * (truthy(lay3_77045) ? 1.0 : 0.92)); }); Value y_77056 = ({ const Value t174051[] = {add(low9_77041, Value(0.1)), high4_77042, Value((0.5 + ((0.5 * std::sin(num(a2_77053))) * q2_77054)))}; call(G.mix3_223, undefined, t174051, uint32_t(3)); });
(void)({ const Value t174052 = m3_77048; ({ const Value t174053[] = {({ const Value t174054[] = {Value(({ double t174055 = (num(s2_77046) * 13.0); (t174055 + i_77052); })), Value(x_77055), y_77056, Value((num(rx_77043) * (0.8 + (0.5 * num(({ const Value t174056[] = {s2_77046, Value(i_77052)}; call(G.hash_226, undefined, t174056, uint32_t(2)); })))))), Value((num(ry_77044) * (0.8 + (0.5 * num(({ const Value t174057[] = {s2_77046, Value(i_77052), Value(2.0)}; call(G.hash_226, undefined, t174057, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2255, undefined, t174054, uint32_t(7)); })}; invoke(t174052, NM(2), SITE(115421), t174053, uint32_t(1)); }); });
}
} }
{ double i_77057 = 0.0;
for (; (i_77057 < 5.0); (i_77057 = (i_77057 + 1.0))) {
{
double x_77058 = (((((i_77057 / 4.0) * 2.0) - 1.0) * num(wide4_77040)) * 0.62);
(void)({ const Value t174059 = m3_77048; ({ const Value t174060[] = {({ const Value t174061[] = {Value(0.0), Value((num(low9_77041) * 0.8)), Value(x_77058), ({ const Value t174062[] = {low9_77041, high4_77042, Value(0.5)}; call(G.mix3_223, undefined, t174062, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2252, undefined, t174061, uint32_t(6)); })}; invoke(t174059, NM(2), SITE(115422), t174060, uint32_t(1)); }); });
}
} }
Value g_77050 = ({ const Value t174063[] = {m3_77048}; call(G.many3_2251, undefined, t174063, uint32_t(1)); }); Value f3_77051 = Value(array());
{ double i_77059 = 0.0;
for (; (i_77059 <= 14.0); (i_77059 = (i_77059 + 1.0))) {
{
double a2_77060 = ((-0.25) + (((M_PI + 0.5) * i_77059) / 14.0));
(void)({ const Value t174065 = f3_77051; ({ const Value t174066[] = {listed({Value(({ double t174068 = (std::cos(a2_77060) * num(add(wide4_77040, Value((num(rx_77043) * 0.6))))); (t174068 * (1.0 - (0.1 * num(({ const Value t174067[] = {s2_77046, Value(i_77059), Value(5.0)}; call(G.hash_226, undefined, t174067, uint32_t(3)); }))))); })), Value(({ double t174071 = (num(add(low9_77041, high4_77042)) / 2.0); (t174071 + ({ double t174070 = (std::sin(a2_77060) * num(add(Value(((num(high4_77042) - num(low9_77041)) / 2.0)), ry_77044))); (t174070 * (1.0 - (0.08 * num(({ const Value t174069[] = {s2_77046, Value(i_77059), Value(6.0)}; call(G.hash_226, undefined, t174069, uint32_t(3)); }))))); })); }))})}; invoke(t174065, NM(2), SITE(115423), t174066, uint32_t(1)); }); });
}
} }
(void)({ const Value t174072 = bark2_77049; set(g_77050, NM(209), t174072, SITE(115424)); t174072; });
(void)({ const double t174073 = 22.0; set(g_77050, NM(1420), Value(t174073), SITE(115425)); t174073; });
(void)({ const Value t174075 = ({ Arr* t174074 = array(5); t174074->push(listed({Value(0.025), Value(0.0)})); t174074->push(listed({Value(0.02), low9_77041})); spread(t174074, f3_77051); t174074->push(listed({Value((-0.02)), low9_77041})); t174074->push(listed({Value((-0.025)), Value(0.0)})); Value{t174074}; }); set(g_77050, NM(337), t174075, SITE(115426)); t174075; });
return g_77050;
}
// roofOf 94964
Value w12793(const Call& c) { (void)c;     Value q2_77362 = c[0]; Value m3_77363 = c[1]; 
return add(({ Value t174579 = get(q2_77362, NM(122), SITE(115659)); add(t174579, Value((less(get(q2_77362, NM(381), SITE(115664)), Value(0.2), 0) ? (10.0 * num(m3_77363)) : (less(get(q2_77362, NM(381), SITE(115663)), Value(0.42), 0) ? (0.3 * num(get(q2_77362, NM(200), SITE(115660)))) : (less(get(q2_77362, NM(381), SITE(115662)), Value(0.56), 0) ? (0.3 * num(get(q2_77362, NM(770), SITE(115661)))) : 0.0))))); }), Value(1.0));
}
// suburb 95520
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77416 = c[0]; Value P14_77417 = c[1]; Value r_77418 = c[2]; Value i_77419 = c[3]; Value G16_77420 = c[4]; Value X_77421 = c[5]; 
Value u_77422 = ({ const Value t174637[] = {Value(1.0)}; call(r_77418, undefined, t174637, uint32_t(1)); }); double n3_77423 = ((std::fabs(num(i_77419)) * 4.0) + 7.0);
if (less(u_77422, Value(0.14), 0)) {
(void)({ const Value t174638[] = {K_77416, P14_77417, Value(0.5), Value((num(G16_77420) - 2.0)), Value(n3_77423), X_77421, Value((3.0 + double(i32((num(({ const Value t174639[] = {Value(2.0)}; call(r_77418, undefined, t174639, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174638, uint32_t(7)); });
} else {
if (less(u_77422, Value(0.24), 0)) {
{
(void)f3492(K_77416, P14_77417, 0.4, (num(G16_77420) - 0.8), n3_77423, X_77421);
}
} else {
if (less(u_77422, Value(0.3), 0)) {
{
(void)({ const Value t174640[] = {K_77416, P14_77417, Value(0.0), Value((num(G16_77420) * 0.6)), Value(n3_77423), X_77421}; call(G.oldshop_3046, undefined, t174640, uint32_t(6)); });
(void)f3454(K_77416, P14_77417, Value((num(G16_77420) * 0.68)), Value(n3_77423), MISSING);
}
} else {
{
(void)({ const Value t174641[] = {K_77416, P14_77417, Value(0.4), Value((num(G16_77420) - 0.8)), Value(n3_77423), X_77421}; call(G.villa_3051, undefined, t174641, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 97790
Value w12921(const Call& c) { (void)c;     Value __78195 = c[0]; Value e_78196 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78196) * 13.0) / 6.0))), Value(f12920(Value(((-13.0) + ((num(e_78196) * 13.0) / 6.0)))))});
}
// monkeybath 97813
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K_78212 = c[0]; Value i_78213 = c[1]; Value T4_78214 = c[2]; 
Value P14_78215 = ({ const Value t176786[] = {K_78212, T4_78214}; call(G.at6_3072, undefined, t176786, uint32_t(2)); }); Value f3_78216 = ({ const Value t176787[] = {K_78212}; call(G.near6_2238, undefined, t176787, uint32_t(1)); }); Value s2_78217 = get(i_78213, NM(106), SITE(116787));
{ double e_78218 = 0.0;
for (; (e_78218 < 9.0); (e_78218 = (e_78218 + 1.0))) {
(void)({ const Value t176789 = P14_78215; ({ const Value t176790[] = {({ const Value t176791[] = {add(s2_78217, Value(e_78218)), Value(((-6.0) + (e_78218 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_78218 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t176791, uint32_t(7)); }), ({ const Value t176792[] = {(truthy(({ const bool t176793 = less(get(K_78212, NM(332), SITE(116788)), Value(0.4), 1); !t176793 ? Value(t176793) : Value(double(i32(e_78218) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_78216, undefined, t176792, uint32_t(1)); })}; invoke(t176789, NM(245), SITE(116789), t176790, uint32_t(2)); }); });
} }
(void)({ const Value t176794 = P14_78215; ({ const Value t176795[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t176796 = K_78212; ({ const Value t176797[] = {({ const Value t176798 = K_78212; ({ const Value t176799[] = {get(get(K_78212, NM(171), SITE(116790)), NM(274), SITE(116791)), ({ const Value t176800 = get(K_78212, NM(171), SITE(116792)); ({ const Value t176801[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t176800, NM(267), SITE(116793), t176801, uint32_t(1)); }); }), Value(0.5)}; invoke(t176798, NM(234), SITE(116794), t176799, uint32_t(3)); }); })}; invoke(t176796, NM(233), SITE(116795), t176797, uint32_t(1)); }); }), Value(false)}; invoke(t176794, NM(245), SITE(116796), t176795, uint32_t(3)); }); });
{ double e_78219 = 0.0;
for (; (e_78219 < 6.0); (e_78219 = (e_78219 + 1.0))) {
{
double a2_78220 = ((-4.0) + (e_78219 * 1.7));
if ((Jmod(e_78219, 3.0) < 2.0)) {
{
(void)({ const Value t176803 = P14_78215; ({ const Value t176804[] = {Value(a2_78220), Value(0.5), Value(0.26), ({ const Value t176805[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_78216, undefined, t176805, uint32_t(1)); })}; invoke(t176803, NM(231), SITE(116797), t176804, uint32_t(4)); }); });
(void)({ const Value t176806 = P14_78215; ({ const Value t176807[] = {Value((a2_78220 + 0.06)), Value(0.5), Value(0.15), ({ const Value t176808[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_78216, undefined, t176808, uint32_t(1)); }), Value(false)}; invoke(t176806, NM(231), SITE(116798), t176807, uint32_t(5)); }); });
}
} else {
(void)({ const Value t176809 = K_78212; ({ const Value t176810[] = {TX(580), add(get(i_78213, NM(77), SITE(116799)), Value(a2_78220)), get(i_78213, NM(108), SITE(116800)), made(SHAPE(1916), {Value((truthy(double(i32(e_78219) & i32(1.0))) ? 1.0 : (-1.0))), TX(8613), TX(8614)})}; invoke(t176809, NM(946), SITE(116801), t176810, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t176811[] = {K_78212, P14_78215, Value((-5.2)), Value(6.2), Value((-0.62)), s2_78217, Value(9.0)}; call(G.rim_3095, undefined, t176811, uint32_t(7)); });
{ double e_78221 = 0.0;
for (; (e_78221 < 3.0); (e_78221 = (e_78221 + 1.0))) {
(void)({ const Value t176813[] = {K_78212, P14_78215, Value(((-3.0) + (e_78221 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_78217, Value(e_78221))}; call(G.steam_3014, undefined, t176813, uint32_t(8)); });
} }
(void)({ const Value t176814[] = {K_78212, P14_78215, listed({listed({Value((-9.0)), Value(9.0), TX(2293)}), listed({Value(9.0), Value(13.0), TX(2330)}), listed({Value(12.0), Value(11.0), TX(2330)})}), s2_78217}; call(G.trees_3077, undefined, t176814, uint32_t(4)); });
return undefined;
}
// function 99125
Value w13063(const Call& c) { (void)c;     Value __79115 = c[0]; Value e_79116 = c[1]; 
return listed({add(Value((-6.0)), e_79116), Value((3.3 - (0.5 * std::sin(((num(e_79116) / 12.0) * M_PI)))))});
}
// city3 99634
Value w13110(const Call& c) { Globals& G = *now_; (void)c;     Value X_79313 = c[0]; Value z_79314 = c[1]; Value base10_79315 = c[2]; Value k_79316 = c[3]; Value sd_79317 = c[4]; 
return Value(({ double t179768 = (num(base10_79315) - 0.5); (t179768 + (less(z_79314, Value(9000.0), 1) ? (260.0 * num(({ const Value t179767[] = {sd_79317, add(k_79316, Value(100.0)), X_79313, Value((num(z_79314) * 0.3))}; call(G.ribs2_3161, undefined, t179767, uint32_t(4)); }))) : 0.0)); }));
}
// function 100227
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value e_79414 = c[0]; 
return ({ const Value t179868 = ({ const Value t179866[] = {e_79414}; call(G.white_3156, undefined, t179866, uint32_t(1)); }); !truthy(t179868) ? t179868 : ({ const Value t179867[] = {e_79414}; call(G.day16_3152, undefined, t179867, uint32_t(1)); }); });
}
// lettersWide 102771
Value w13289(const Call& c) { (void)c;     Value t_80144 = c[0]; Value h4_80145 = c[1]; 
return Value(((num(({ const Value t180981 = ({ Arr* t180980 = array(1); spread(t180980, t_80144); Value{t180980}; }); ({ const Value t180982[] = {Value(function(w13290, "", 2, {}, 2)), Value((-1.4))}; invoke(t180981, NM(498), SITE(119312), t180982, uint32_t(2)); }); })) * num(h4_80145)) / 6.0));
}
// palm 103447
Value w13361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80683 = c[0]; Value d_80684 = c[1]; Value h4_80685 = c[2]; 
(void)({ const Value t182048 = self; ({ const Value t182049[] = {X_80683, d_80684}; invoke(t182048, NM(53), SITE(119824), t182049, uint32_t(2)); }); });
double lean5_80686 = (0.8 * (num(({ const Value t182050 = self; invoke(t182050, NM(126), SITE(119825), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80687 = add(X_80683, Value(((lean5_80686 * num(h4_80685)) * 0.3)));
{ double i_80688 = 0.0;
for (; (i_80688 < 4.0); (i_80688 = (i_80688 + 1.0))) {
{
double u_80689 = (i_80688 / 4.0); double v_80690 = ((i_80688 + 1.0) / 4.0); double w_80691 = (0.17 - (0.02 * i_80688));
(void)({ const Value t182052 = self; ({ const Value t182053[] = {listed({listed({Value((num(f13362(u_80689, X_80683, lean5_80686, h4_80685)) - w_80691)), Value((num(h4_80685) * u_80689)), d_80684}), listed({add(f13362(u_80689, X_80683, lean5_80686, h4_80685), Value(w_80691)), Value((num(h4_80685) * u_80689)), d_80684}), listed({add(f13362(v_80690, X_80683, lean5_80686, h4_80685), Value((w_80691 * 0.9))), Value((num(h4_80685) * v_80690)), d_80684}), listed({Value((num(f13362(v_80690, X_80683, lean5_80686, h4_80685)) - (w_80691 * 0.9))), Value((num(h4_80685) * v_80690)), d_80684})}), ({ const Value t182054[] = {get(G.C2_3308, NM(209), SITE(119826)), Value((truthy(double(i32(i_80688) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3307, undefined, t182054, uint32_t(2)); })}; invoke(t182052, NM(644), SITE(119827), t182053, uint32_t(2)); }); });
}
} }
{ double i_80694 = 0.0;
for (; (i_80694 < 9.0); (i_80694 = (i_80694 + 1.0))) {
{
double a2_80695 = ((((i_80694 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80696 = (2.1 + (0.5 * num(({ const Value t182056 = self; invoke(t182056, NM(126), SITE(119828), nullptr, uint32_t(0)); })))); double x_80697 = (std::cos(a2_80695) * L3_80696); double z_80698 = ((std::sin(a2_80695) * L3_80696) * 0.8); double up6_80699 = (0.35 + (0.3 * num(({ const Value t182057 = self; invoke(t182057, NM(126), SITE(119829), nullptr, uint32_t(0)); })))); double dn_80700 = (0.5 + (0.5 * num(({ const Value t182058 = self; invoke(t182058, NM(126), SITE(119830), nullptr, uint32_t(0)); })))); double w_80701 = 0.26; Value c2_80702 = ({ const Value t182059[] = {get(G.C2_3308, NM(851), SITE(119831)), Value((0.8 + (0.35 * num(({ const Value t182060 = self; invoke(t182060, NM(126), SITE(119832), nullptr, uint32_t(0)); })))))}; call(G.dim6_3307, undefined, t182059, uint32_t(2)); });
(void)({ const Value t182061 = self; ({ const Value t182062[] = {listed({listed({T4_80687, h4_80685, d_80684}), listed({add(T4_80687, Value((x_80697 * 0.5))), Value((num(add(h4_80685, Value(up6_80699))) - w_80701)), add(d_80684, Value((z_80698 * 0.5)))}), listed({add(T4_80687, Value((x_80697 * 0.55))), add(add(h4_80685, Value(up6_80699)), Value((w_80701 * 0.7))), add(d_80684, Value((z_80698 * 0.55)))}), listed({T4_80687, add(h4_80685, Value(0.12)), d_80684})}), c2_80702, Value(3.0), Value(1.0)}; invoke(t182061, NM(644), SITE(119833), t182062, uint32_t(4)); }); });
(void)({ const Value t182063 = self; ({ const Value t182064[] = {listed({listed({add(T4_80687, Value((x_80697 * 0.5))), Value((num(add(h4_80685, Value(up6_80699))) - w_80701)), add(d_80684, Value((z_80698 * 0.5)))}), listed({add(T4_80687, Value(x_80697)), Value(((num(add(h4_80685, Value(up6_80699))) - dn_80700) - 0.3)), add(d_80684, Value(z_80698))}), listed({add(T4_80687, Value(x_80697)), Value(((num(add(h4_80685, Value(up6_80699))) - dn_80700) - 0.2)), add(d_80684, Value(z_80698))}), listed({add(T4_80687, Value((x_80697 * 0.55))), add(add(h4_80685, Value(up6_80699)), Value((w_80701 * 0.7))), add(d_80684, Value((z_80698 * 0.55)))})}), ({ const Value t182065[] = {c2_80702, Value(0.88)}; call(G.dim6_3307, undefined, t182065, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182063, NM(644), SITE(119834), t182064, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 103633
Value w13390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1];  Value X_80863 = c[0]; Value i_80864 = c[1]; Value h4_80865 = c[2]; 
(void)({ double t182343 = (1.15 + (0.35 * num(call(h4_80865, undefined, nullptr, uint32_t(0))))); f13379(X_80863, 0.2, t182343, (0.1 * (num(({ const Value t182342[] = {Value(1.0)}; call(h4_80865, undefined, t182342, uint32_t(1)); })) - 0.5)), K_80778, bam_80783); });
Value E2_80866 = add(X_80863, Value(2.3));
for (Walk t182344(listed({Value(0.42), Value(0.86)})); t182344.next();) { Value y_80867 = t182344.now();
{
(void)({ const Value t182345 = K_80778; ({ const Value t182346[] = {Value((num(X_80863) - 0.15)), add(y_80867, Value((0.08 * (num(({ const Value t182347[] = {Value(2.0), y_80867}; call(h4_80865, undefined, t182347, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80866, Value(0.12)), add(y_80867, Value((0.1 * (num(({ const Value t182348[] = {Value(3.0), y_80867}; call(h4_80865, undefined, t182348, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182349[] = {bam_80783, Value((0.84 + (0.2 * num(({ const Value t182350[] = {Value(4.0), y_80867}; call(h4_80865, undefined, t182350, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182349, uint32_t(2)); })}; invoke(t182345, NM(576), SITE(119943), t182346, uint32_t(8)); }); });
}
}
if (less(({ const Value t182351[] = {Value(5.0)}; call(h4_80865, undefined, t182351, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182352 = K_80778; ({ const Value t182353[] = {X_80863, Value(0.1), Value(0.13), E2_80866, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182354[] = {bam_80783, Value(0.8)}; call(G.dim6_3307, undefined, t182354, uint32_t(2)); })}; invoke(t182352, NM(576), SITE(119944), t182353, uint32_t(8)); }); });
}
for (Walk t182355(listed({Value(0.42), Value(0.86)})); t182355.next();) { Value y_80868 = t182355.now();
(void)({ const Value t182356 = K_80778; ({ const Value t182357[] = {Value((num(X_80863) - 0.06)), add(X_80863, Value(0.07)), Value((num(y_80868) - 0.04)), add(y_80868, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182356, NM(341), SITE(119945), t182357, uint32_t(6)); }); });
}
if (less(({ const Value t182358[] = {Value(6.0)}; call(h4_80865, undefined, t182358, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182359 = K_80778; ({ const Value t182360[] = {listed({listed({add(X_80863, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80863, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80863, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80863, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182361 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182361, Jmod(num(i_80864), 3.0)); })}; invoke(t182359, NM(644), SITE(119946), t182360, uint32_t(2)); }); });
}
return undefined;
}
// narrow 105814
Value w13529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81570 = c[0]; 
if (truthy(({ const Value t184358 = ({ const Value t184357[] = {get(self, NM(4), SITE(121132)), Value((num(s2_81570) - 2.0)), add(s2_81570, Value(2.0))}; call(G.locksNear_2649, undefined, t184357, uint32_t(3)); }); ({ const Value t184359[] = {Value(function(w13530, "", 1, {s2_81570}, 2))}; invoke(t184358, NM(55), SITE(121133), t184359, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_81571 = get(({ const Value t184360 = get(self, NM(4), SITE(121134)); ({ const Value t184361[] = {s2_81570}; invoke(t184360, NM(87), SITE(121135), t184361, uint32_t(1)); }); }), NM(1290), SITE(121136));
return ({ const bool t184368 = (((!!truthy(t_81571) && less(s2_81570, get(t_81571, NM(77), SITE(121137)), 1)) && less(s2_81570, get(t_81571, NM(75), SITE(121138)), 0)) && !truthy(({ const Value t184362 = get(t_81571, NM(76), SITE(121139)); ({ const Value t184363[] = {Value(function(w13531, "", 1, {s2_81570}, 2))}; invoke(t184362, NM(55), SITE(121140), t184363, uint32_t(1)); }); }))); t184368 ? Value(t184368) : ({ const Value t184366 = ({ const Value t184364 = get(self, NM(4), SITE(121141)); ({ const Value t184365[] = {Value((num(s2_81570) - 1.0)), add(s2_81570, Value(1.0)), TX(47)}; invoke(t184364, NM(74), SITE(121142), t184365, uint32_t(3)); }); }); ({ const Value t184367[] = {Value(function(w13532, "", 1, {s2_81570}, 2))}; invoke(t184366, NM(55), SITE(121143), t184367, uint32_t(1)); }); }); });
}
// build 105889
Value w13543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81629 = c[0]; Value L3_81630 = c[1]; Value out10_81631 = c[2]; Value M7_81632 = c[3]; Value len2_81633 = c[4]; Value step4_81634 = c[5]; Value fine_81635 = c[6]; 
Box* kit5_81647 = box();
Value S03_81636 = get(out10_81631, NM(77), SITE(121231)); Value S110_81637 = add(S03_81636, len2_81633); Value cache2_81638 = construct(global(NM(396), SITE(121232)), nullptr, uint32_t(0)); Value F6_81639 = Value(function(w13544, "F6", 1, {cache2_81638, sc_81629, out10_81631}, 2)); Value sheets2_81640 = construct(global(NM(454), SITE(121233)), nullptr, uint32_t(0));
(void)({ const Value t184458 = out10_81631; set(self, NM(924), t184458, SITE(121234)); t184458; });
Value pt_81641 = Value(function(w13545, "pt", 3, {out10_81631}, 2)); Value W8_81642 = Value(function(w13546, "W8", 2, {S03_81636}, 2));
Value band5_81643 = Value(function(w13547, "band5", 7, {F6_81639, L3_81630, pt_81641, W8_81642, cache2_81638, sc_81629, out10_81631, S03_81636}, 2));
Value across2_81644 = Value(function(w13549, "across2", 7, {F6_81639, L3_81630, pt_81641, cache2_81638, sc_81629, out10_81631}, 2));
Value line8_81645 = Value(function(w13550, "line8", 3, {}, 2));
Value bore2_81646 = Value(function(w13553, "bore2", 2, {M7_81632, Value(reinterpret_cast<uint64_t>(kit5_81647), 0), self}, 2)); kit5_81647->v = made(SHAPE(1972), {sc_81629, L3_81630, out10_81631, M7_81632, F6_81639, pt_81641, band5_81643, across2_81644, line8_81645, fine_81635, step4_81634, S03_81636, S110_81637, W8_81642});
(void)({ const Value t184459 = Value(array()); set(self, NM(857), t184459, SITE(121235)); t184459; });
if (truthy(get(M7_81632, NM(122), SITE(121236)))) {
{
Value t_81701 = get(M7_81632, NM(122), SITE(121237));
double x_81702 = Jmax(num(get(t_81701, NM(77), SITE(121238))), num(S03_81636));
for (Walk t184460(({ const Value t184462 = ({ Arr* t184461 = array(1); spread(t184461, get(M7_81632, NM(76), SITE(121239))); Value{t184461}; }); ({ const Value t184463[] = {Value(function(w13555, "", 2, {}, 2))}; invoke(t184462, NM(67), SITE(121240), t184463, uint32_t(1)); }); })); t184460.next();) { Value h4_81705 = t184460.now();
{
double a2_81706 = Jmax(num(get(h4_81705, NM(95), SITE(121241))), num(S03_81636)); double b_81707 = Jmin(num(get(h4_81705, NM(96), SITE(121242))), num(S110_81637));
if (({ Value t184464 = get(h4_81705, NM(95), SITE(121243)); less(t184464, Value(x_81702), 1); })) {
(void)({ const Value t184465[] = {Value(x_81702), Value(Jmin(num(get(h4_81705, NM(95), SITE(121244))), num(S110_81637)))}; call(bore2_81646, undefined, t184465, uint32_t(2)); });
}
if ((b_81707 > a2_81706)) {
(void)({ const Value t184466 = self; ({ const Value t184467[] = {kit5_81647->v, t_81701, h4_81705, Value(a2_81706), Value(b_81707)}; invoke(t184466, NM(1584), SITE(121245), t184467, uint32_t(5)); }); });
}
(void)(x_81702 = ({ double t184468 = x_81702; Jmax(t184468, num(get(h4_81705, NM(96), SITE(121246)))); }));
}
}
if (({ double t184469 = x_81702; (t184469 < Jmin(num(get(t_81701, NM(75), SITE(121247))), num(S110_81637))); })) {
(void)({ const Value t184470[] = {Value(x_81702), Value(Jmin(num(get(t_81701, NM(75), SITE(121248))), num(S110_81637)))}; call(bore2_81646, undefined, t184470, uint32_t(2)); });
}
}
}
for (Walk t184471(get(M7_81632, NM(3039), SITE(121249))); t184471.next();) { Value q2_81708 = t184471.now();
if ((less(get(q2_81708, NM(96), SITE(121250)), S03_81636, 1) && less(get(q2_81708, NM(95), SITE(121251)), S110_81637, 0))) {
(void)({ const Value t184472 = self; ({ const Value t184473[] = {kit5_81647->v, q2_81708}; invoke(t184472, NM(977), SITE(121252), t184473, uint32_t(2)); }); });
}
}
for (Walk t184474(get(M7_81632, NM(3132), SITE(121253))); t184474.next();) { Value d_81709 = t184474.now();
(void)({ const Value t184475 = self; ({ const Value t184476[] = {kit5_81647->v, d_81709}; invoke(t184475, NM(844), SITE(121254), t184476, uint32_t(2)); }); });
}
Value add10_81648 = Value(function(w13556, "add10", 3, {sheets2_81640, S03_81636, S110_81637, out10_81631, self}, 2));
for (Walk t184477(get(M7_81632, NM(76), SITE(121255))); t184477.next();) { Value h4_81716 = t184477.now();
if ((less(get(h4_81716, NM(96), SITE(121256)), S03_81636, 1) && less(get(h4_81716, NM(95), SITE(121257)), S110_81637, 0))) {
(void)({ const Value t184478[] = {h4_81716, get(h4_81716, NM(95), SITE(121258)), get(h4_81716, NM(96), SITE(121259))}; call(add10_81648, undefined, t184478, uint32_t(3)); });
}
}
for (Walk t184479(get(M7_81632, NM(3132), SITE(121260))); t184479.next();) { Value d_81717 = t184479.now();
if ((less(({ Value t184480 = get(d_81717, NM(1058), SITE(121261)); add(t184480, get(d_81717, NM(90), SITE(121262))); }), S03_81636, 1) && less(Value(({ Value t184481 = get(d_81717, NM(1058), SITE(121263)); (num(t184481) - num(get(d_81717, NM(90), SITE(121264)))); })), S110_81637, 0))) {
(void)({ const Value t184482[] = {d_81717, Value(({ Value t184483 = get(d_81717, NM(1058), SITE(121265)); (num(t184483) - num(get(d_81717, NM(90), SITE(121266)))); })), ({ Value t184484 = get(d_81717, NM(1058), SITE(121267)); add(t184484, get(d_81717, NM(90), SITE(121268))); })}; call(add10_81648, undefined, t184482, uint32_t(3)); });
}
}
for (Walk t184485(get(M7_81632, NM(3039), SITE(121269))); t184485.next();) { Value q2_81718 = t184485.now();
if ((less(get(q2_81718, NM(96), SITE(121270)), S03_81636, 1) && less(get(q2_81718, NM(95), SITE(121271)), S110_81637, 0))) {
(void)({ const Value t184486[] = {q2_81718, get(q2_81718, NM(95), SITE(121272)), get(q2_81718, NM(96), SITE(121273))}; call(add10_81648, undefined, t184486, uint32_t(3)); });
}
}
(void)({ const Value t184488 = ({ Arr* t184487 = array(1); spread(t184487, sheets2_81640); Value{t184487}; }); set(out10_81631, NM(2576), t184488, SITE(121274)); t184488; });
if (truthy(lengthOf(get(self, NM(857), SITE(121275)), SITE(121276)))) {
(void)({ const Value t184489 = get(out10_81631, NM(440), SITE(121277)); ({ const Value t184490[] = {made(SHAPE(1973), {TX(8775), Value(true), Value(true), add(S03_81636, Value((num(len2_81633) / 2.0))), ({ const Value t184491 = get(self, NM(312), SITE(121278)); ({ const Value t184492[] = {TX(2379), ({ const Value t184493[] = {get(self, NM(857), SITE(121279))}; construct(global(NM(510), SITE(121280)), t184493, uint32_t(1)); })}; invoke(t184491, NM(1733), SITE(121281), t184492, uint32_t(2)); }); })})}; invoke(t184489, NM(2), SITE(121282), t184490, uint32_t(1)); }); });
}
(void)({ const Value t184494 = null; set(self, NM(857), t184494, SITE(121283)); t184494; });
return undefined;
}
// band5 105900
Value f13547(Value l_81657, Value oa_81658, Value ua_81659, Value ob_81660, Value ub_81661, Value col_81662, Value k_81663, Value F6_81639, Value L3_81630, Value pt_81641, Value W8_81642, Value cache2_81638, Value sc_81629, Value out10_81631, Value S03_81636) { 
{ double i_81664 = 0.0;
for (; ({ double t184507 = (i_81664 + 1.0); less(Value(t184507), lengthOf(l_81657, SITE(121294)), 0); }); (i_81664 = (i_81664 + 1.0))) {
{
Value a2_81665 = f13544(element(l_81657, i_81664), cache2_81638, sc_81629, out10_81631); Value b_81666 = f13544(element(l_81657, (i_81664 + 1.0)), cache2_81638, sc_81629, out10_81631); Value c2_81668 = (equal(Value(kindOf(col_81662)), TX(111)) ? ({ const Value t184508[] = {a2_81665, b_81666}; call(col_81662, undefined, t184508, uint32_t(2)); }) : col_81662);
if (!truthy(c2_81668)) {
continue;
}
Value va_81669 = ({ Value t184509 = f13548(oa_81658, a2_81665); add(t184509, Value((num(f13548(ua_81659, a2_81665)) * 0.7))); }); Value vb_81670 = ({ Value t184510 = f13548(ob_81660, a2_81665); add(t184510, Value((num(f13548(ub_81661, a2_81665)) * 0.7))); });
(void)({ const Value t184511 = L3_81630; ({ Arr* t184512 = array(7); t184512->push(({ Value t184513 = f13548(oa_81658, a2_81665); f13545(a2_81665, t184513, f13548(ua_81659, a2_81665), out10_81631); })); t184512->push(({ Value t184514 = f13548(oa_81658, b_81666); f13545(b_81666, t184514, f13548(ua_81659, b_81666), out10_81631); })); t184512->push(({ Value t184515 = f13548(ob_81660, b_81666); f13545(b_81666, t184515, f13548(ub_81661, b_81666), out10_81631); })); t184512->push(({ Value t184516 = f13548(ob_81660, a2_81665); f13545(a2_81665, t184516, f13548(ub_81661, a2_81665), out10_81631); })); t184512->push(c2_81668); t184512->push(k_81663); spread(t184512, (equal(k_81663, Value(18.0)) ? Value(array()) : listed({f13546(a2_81665, va_81669, S03_81636), f13546(b_81666, va_81669, S03_81636), f13546(b_81666, vb_81670, S03_81636), f13546(a2_81665, vb_81670, S03_81636)}))); const Value t184512r = invoke(t184511, NM(1626), SITE(121295), t184512->a, uint32_t(t184512->n)); keep(t184512); t184512r; }); });
}
} }
return undefined;
}
Value w13547(const Call& c) { (void)c; const Value F6_81639 = c.fn->held_()[0]; const Value L3_81630 = c.fn->held_()[1]; const Value pt_81641 = c.fn->held_()[2]; const Value W8_81642 = c.fn->held_()[3]; const Value cache2_81638 = c.fn->held_()[4]; const Value sc_81629 = c.fn->held_()[5]; const Value out10_81631 = c.fn->held_()[6]; const Value S03_81636 = c.fn->held_()[7]; return Value(f13547(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_81639, L3_81630, pt_81641, W8_81642, cache2_81638, sc_81629, out10_81631, S03_81636)); }
// glowed 105983
Value f13567(Value f3_81767, Value q2_81768, Value fine_81755) { Globals& G = *now_; 
return ({ const Value t184709[] = {q2_81768, Value(({ double t184710 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81767, NM(77), SITE(121383))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184710 + (truthy(fine_81755) ? 0.0 : 0.1)); }))}; call(G.dim7_3384, undefined, t184709, uint32_t(2)); });
}
// o 106350
Value f13654(Value z0_82274, Value clip2_82263, Value side7_82267, Value k_82256) { 
return Value(function(w13655, "", 1, {clip2_82263, side7_82267, z0_82274, k_82256}, 2));
}
Value w13654(const Call& c) { (void)c; const Value clip2_82263 = c.fn->held_()[0]; const Value side7_82267 = c.fn->held_()[1]; const Value k_82256 = c.fn->held_()[2]; return Value(f13654(c[0], clip2_82263, side7_82267, k_82256)); }
// function 110957
Value w14046(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83892 = c[0]; 
return Value((less(X2_83888, Value((num(get(q2_83892, NM(77), SITE(124266))) - num(r_83889))), 1) && less(X2_83888, add(get(q2_83892, NM(75), SITE(124267)), r_83889), 0)));
}
// grove 111014
Value w14057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83927 = c[0]; 
Value w_83928 = get(self, NM(4), SITE(124330)); double S03_83929 = (num(k_83927) * G.WOOD6_3567); Value o_83930 = ({ const Value t188442 = get(self, NM(122), SITE(124331)); ({ const Value t188443[] = {Value(S03_83929), Value(object())}; invoke(t188442, NM(53), SITE(124332), t188443, uint32_t(2)); }); }); Value out10_83931 = made(SHAPE(2008), {Value(S03_83929), Value(G.WOOD6_3567), get(o_83930, NM(7), SITE(124333)), get(o_83930, NM(8), SITE(124334)), get(o_83930, NM(108), SITE(124335)), Value(array()), get(self, NM(332), SITE(124336)), ({ const Value t188444 = w_83928; ({ const Value t188445[] = {Value((S03_83929 - 700.0)), Value(((S03_83929 + G.WOOD6_3567) + 700.0))}; invoke(t188444, NM(74), SITE(124337), t188445, uint32_t(2)); }); })}); Value list5_83932 = get(out10_83931, NM(74), SITE(124338));
{ double q2_83935 = S03_83929;
for (; ({ double t188447 = q2_83935; (t188447 < (S03_83929 + G.WOOD6_3567)); }); (void)(q2_83935 = (q2_83935 + 100.0))) {
(void)({ const Value t188448 = self; ({ const Value t188449[] = {out10_83931, Value(q2_83935), made(SHAPE(2006), {({ const Value t188450 = list5_83932; ({ const Value t188451[] = {Value(function(w14058, "", 1, {}, 2))}; invoke(t188450, NM(52), SITE(124339), t188451, uint32_t(1)); }); }), ({ const Value t188452 = list5_83932; ({ const Value t188453[] = {Value(function(w14059, "", 1, {}, 2))}; invoke(t188452, NM(52), SITE(124340), t188453, uint32_t(1)); }); }), ({ const Value t188454 = list5_83932; ({ const Value t188455[] = {Value(function(w14060, "", 1, {}, 2))}; invoke(t188454, NM(52), SITE(124341), t188455, uint32_t(1)); }); }), ({ const Value t188456 = list5_83932; ({ const Value t188457[] = {Value(function(w14061, "", 1, {}, 2))}; invoke(t188456, NM(52), SITE(124342), t188457, uint32_t(1)); }); })})}; invoke(t188448, NM(3129), SITE(124343), t188449, uint32_t(3)); }); });
} }
Value all6_83933 = ({ const Value t188458 = get(out10_83931, NM(270), SITE(124344)); truthy(t188458) ? t188458 : Value(array()); });
(void)({ const Value t188459 = all6_83933; ({ const Value t188460[] = {Value(function(w14062, "", 2, {}, 2))}; invoke(t188459, NM(67), SITE(124345), t188460, uint32_t(1)); }); });
Value V3_83934 = Value(array());
for (Walk t188461(all6_83933); t188461.next();) { Value q2_83942 = t188461.now();
(void)({ const Value t188462 = V3_83934; ({ Arr* t188463 = array(1); spread(t188463, element(q2_83942, 1.0)); const Value t188463r = invoke(t188462, NM(2), SITE(124346), t188463->a, uint32_t(t188463->n)); keep(t188463); t188463r; }); });
}
(void)({ const Value t188464 = null; set(out10_83931, NM(270), t188464, SITE(124347)); t188464; });
if (truthy(lengthOf(V3_83934, SITE(124348)))) {
(void)({ const Value t188468 = ({ const Value t188465 = get(self, NM(312), SITE(124349)); ({ const Value t188466[] = {TX(2420), ({ const Value t188467[] = {V3_83934}; construct(global(NM(510), SITE(124350)), t188467, uint32_t(1)); })}; invoke(t188465, NM(1733), SITE(124351), t188466, uint32_t(2)); }); }); set(out10_83931, NM(219), t188468, SITE(124352)); t188468; });
}
if (truthy(get(out10_83931, NM(3171), SITE(124353)))) {
{
(void)({ const Value t188472 = ({ const Value t188469 = get(self, NM(312), SITE(124354)); ({ const Value t188470[] = {TX(1354), ({ const Value t188471[] = {get(out10_83931, NM(3171), SITE(124355))}; construct(global(NM(510), SITE(124356)), t188471, uint32_t(1)); })}; invoke(t188469, NM(1733), SITE(124357), t188470, uint32_t(2)); }); }); set(out10_83931, NM(3171), t188472, SITE(124358)); t188472; });
}
}
return out10_83931;
}
// col 111206
Value w14092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84129 = c[0]; Value out10_84130 = c[1]; 
Value c2_84131 = ({ const Value t188861 = get(self, NM(122), SITE(124625)); ({ const Value t188862[] = {s2_84129, Value(object())}; invoke(t188861, NM(53), SITE(124626), t188862, uint32_t(2)); }); }); Value q2_84132 = ({ const Value t188863 = get(self, NM(4), SITE(124627)); ({ const Value t188864[] = {s2_84129}; invoke(t188863, NM(116), SITE(124628), t188864, uint32_t(1)); }); }); Value st4_84133 = ({ const Value t188865 = get(out10_84130, NM(74), SITE(124629)); ({ const Value t188866[] = {Value(function(w14093, "", 1, {s2_84129}, 2))}; invoke(t188865, NM(355), SITE(124630), t188866, uint32_t(1)); }); });
return ({ Obj* t188867 = object(11); t188867->put(NM(77), s2_84129); copyInto(t188867, ({ const Value t188868 = get(self, NM(122), SITE(124631)); ({ const Value t188869[] = {s2_84129, Value(object())}; invoke(t188868, NM(981), SITE(124632), t188869, uint32_t(2)); }); })); t188867->put(NM(7), Value(({ Value t188870 = get(c2_84131, NM(7), SITE(124633)); (num(t188870) - num(get(out10_84130, NM(7), SITE(124634)))); }))); t188867->put(NM(8), Value(({ Value t188871 = get(c2_84131, NM(8), SITE(124635)); (num(t188871) - num(get(out10_84130, NM(8), SITE(124636)))); }))); t188867->put(NM(108), Value(({ Value t188872 = get(c2_84131, NM(108), SITE(124637)); (num(t188872) - num(get(out10_84130, NM(108), SITE(124638)))); }))); t188867->put(NM(128), Value(std::cos(num(get(c2_84131, NM(95), SITE(124639)))))); t188867->put(NM(115), Value(std::sin(num(get(c2_84131, NM(95), SITE(124640)))))); t188867->put(NM(200), get(c2_84131, NM(8), SITE(124641))); t188867->put(NM(1665), Value((num(({ const Value t188873[] = {q2_84132}; call(G.farOf_240, undefined, t188873, uint32_t(1)); })) - 30.0))); t188867->put(NM(1666), ({ double t188878 = (30.0 - num(({ const Value t188874[] = {q2_84132}; call(G.nearOf_239, undefined, t188874, uint32_t(1)); }))); add(Value(t188878), (truthy(st4_84133) ? ({ const Value t188875 = self; ({ const Value t188876[] = {st4_84133, s2_84129, Value((30.0 - num(({ const Value t188877[] = {q2_84132}; call(G.nearOf_239, undefined, t188877, uint32_t(1)); }))))}; invoke(t188875, NM(1415), SITE(124642), t188876, uint32_t(3)); }); }) : Value(0.0))); })); t188867->put(NM(1678), Value((30.0 - num(({ const Value t188879[] = {q2_84132}; call(G.nearOf_239, undefined, t188879, uint32_t(1)); }))))); Value{t188867}; });
}
// lifeOf 112154
Value w14231(const Call& c) { Globals& G = *now_; (void)c;     Value p_85088 = c[0]; 
return Value(({ Value t190764 = ({ const Value t190762[] = {Value((num(p_85088) / 0.16))}; call(G.soft7_3599, undefined, t190762, uint32_t(1)); }); (num(t190764) * num(({ const Value t190763[] = {Value(((1.0 - num(p_85088)) / 0.2))}; call(G.soft7_3599, undefined, t190763, uint32_t(1)); }))); }));
}
// step 112444
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85182 = c[0]; Value a2_85183 = c[1]; Value dt_85184 = c[2]; 
(void)({ const Value t191148 = self; ({ const Value t191149[] = {get(st4_85182, NM(77), SITE(127118)), a2_85183, dt_85184}; invoke(t191148, NM(1848), SITE(127119), t191149, uint32_t(3)); }); });
Value p_85185 = element(get(self, NM(135), SITE(127120)), 0.0); double far7_85186 = (truthy(p_85185) ? std::fabs(num(({ const Value t191150[] = {Value((num(a2_85183) - num(get(p_85185, NM(95), SITE(127121)))))}; call(G.wrap_3593, undefined, t191150, uint32_t(1)); }))) : 9.0); double room8_85187 = (truthy(p_85185) ? Jmax(0.12, (({ double t191152 = ({ double t191151 = (num(get(p_85185, NM(770), SITE(127122))) / 2.0); (t191151 / num(get(p_85185, NM(283), SITE(127123)))); }); (t191152 - num(get(self, NM(345), SITE(127124)))); }) * 0.7)) : 0.0);
(void)({ const Value t191153 = self; const Value t191155 = get(t191153, NM(1136), SITE(127125)); const Value t191156 = add(t191155, dt_85184); set(t191153, NM(1136), t191156, SITE(127126)); t191156; });
bool jump_85188 = ((({ Value t191157 = get(self, NM(1139), SITE(127127)); !equal(t191157, ({ 0.0; undefined; })); }) && ({ Value t191158 = get(st4_85182, NM(122), SITE(127128)); !equal(t191158, ({ 0.0; undefined; })); })) && ({ double t191162 = std::fabs(({ double t191161 = ({ Value t191159 = get(st4_85182, NM(122), SITE(127129)); (num(t191159) - num(get(self, NM(1139), SITE(127130)))); }); (t191161 - (24.0 * Jround((({ Value t191160 = get(st4_85182, NM(122), SITE(127131)); (num(t191160) - num(get(self, NM(1139), SITE(127132)))); }) / 24.0)))); })); (t191162 > (0.15 + (num(dt_85184) * 0.2))); }));
(void)({ const Value t191163 = get(st4_85182, NM(122), SITE(127133)); set(self, NM(1139), t191163, SITE(127134)); t191163; });
if (jump_85188) {
(void)({ const bool t191164 = true; set(self, NM(3216), Value(t191164), SITE(127135)); t191164; });
}
if (truthy(({ const Value t191165 = get(self, NM(3216), SITE(127136)); !truthy(t191165) ? t191165 : Value(less(get(self, NM(122), SITE(127137)), Value(1.0), 0)); }))) {
(void)({ const double t191166 = Jmin(num(get(self, NM(479), SITE(127138))), 1.0); set(self, NM(479), Value(t191166), SITE(127139)); t191166; });
}
if (less(get(self, NM(122), SITE(127140)), Value(1.0), 0)) {
{
(void)({ const double t191168 = Jmin(1.0, num(({ Value t191167 = get(self, NM(122), SITE(127141)); add(t191167, Value((num(dt_85184) / num(get(self, NM(479), SITE(127142)))))); }))); set(self, NM(122), Value(t191168), SITE(127143)); t191168; });
if (less(get(self, NM(122), SITE(127144)), Value(1.0), 3)) {
{
(void)({ const Value t191169 = listed({element(get(self, NM(135), SITE(127145)), 1.0), null}); set(self, NM(135), t191169, SITE(127146)); t191169; });
}
}
return undefined;
}
}
Value soon2_85189 = ({ const Value t191171 = p_85185; !truthy(t191171) ? t191171 : ({ const Value t191170 = get(self, NM(3216), SITE(127147)); truthy(t191170) ? t191170 : Value((far7_85186 > room8_85187)); }); }); Value late3_85190 = ({ const Value t191177 = ({ const Value t191175 = ({ const Value t191173 = p_85185; !truthy(t191173) ? t191173 : Value(({ Value t191172 = get(st4_85182, NM(122), SITE(127148)); !equal(t191172, ({ 0.0; undefined; })); })); }); !truthy(t191175) ? t191175 : Value(({ Value t191174 = get(self, NM(1138), SITE(127149)); !equal(t191174, ({ 0.0; undefined; })); })); }); !truthy(t191177) ? t191177 : Value((std::fabs((Jmod((({ Value t191176 = get(st4_85182, NM(122), SITE(127150)); (num(t191176) - num(get(self, NM(1138), SITE(127151)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_85191 = ({ const Value t191183 = ({ const Value t191180 = ({ const Value t191178 = p_85185; !truthy(t191178) ? t191178 : Value(less(get(self, NM(2303), SITE(127152)), Value(4.0), 1)); }); !truthy(t191180) ? t191180 : Value(({ Value t191179 = get(st4_85182, NM(186), SITE(127153)); !equal(t191179, ({ 0.0; undefined; })); })); }); !truthy(t191183) ? t191183 : Value((std::fabs(({ Value t191182 = get(st4_85182, NM(186), SITE(127154)); (num(t191182) - num(({ const Value t191181 = get(self, NM(186), SITE(127155)); !t191181.none() ? t191181 : get(st4_85182, NM(186), SITE(127156)); }))); })) > 0.2)); }); double way3_85192 = std::fabs(({ Value t191185 = get(st4_85182, NM(77), SITE(127157)); (num(t191185) - num(({ const Value t191184 = get(self, NM(77), SITE(127158)); !t191184.none() ? t191184 : get(st4_85182, NM(77), SITE(127159)); }))); })); bool on13_85193 = (({ Value t191186 = get(self, NM(1136), SITE(127160)); less(t191186, Value(G.GO2_3594), 1); }) || ((way3_85192 > G.WAY4_3595) && ({ Value t191187 = get(self, NM(2303), SITE(127161)); less(t191187, Value(G.SOON3_3596), 1); })));
(void)({ const Value t191189 = add(({ const Value t191188 = get(self, NM(2303), SITE(127162)); !t191188.none() ? t191188 : Value(0.0); }), dt_85184); set(self, NM(2303), t191189, SITE(127163)); t191189; });
if (truthy(({ const bool t191194 = !truthy(get(self, NM(2710), SITE(127164))); !t191194 ? Value(t191194) : ({ const Value t191193 = ({ const Value t191192 = ({ const Value t191191 = ({ const bool t191190 = !truthy(p_85185); t191190 ? Value(t191190) : soon2_85189; }); truthy(t191191) ? t191191 : swift_85191; }); truthy(t191192) ? t191192 : late3_85190; }); truthy(t191193) ? t191193 : Value(on13_85193); }); }))) {
{
(void)({ const Value t191195 = get(st4_85182, NM(186), SITE(127165)); set(self, NM(186), t191195, SITE(127166)); t191195; });
(void)({ const Value t191196 = get(st4_85182, NM(122), SITE(127167)); set(self, NM(1138), t191196, SITE(127168)); t191196; });
double pace5_85194 = (way3_85192 / Jmax(0.1, num(get(self, NM(2303), SITE(127169)))));
(void)({ const double t191198 = (truthy(soon2_85189) ? 1.2 : (truthy(late3_85190) ? 2.5 : (truthy(swift_85191) ? 4.0 : ({ double t191197 = (G.SOON3_3596 - 0.5); Jmax(t191197, Jmin(14.0, (G.WAY4_3595 / Jmax(1.0, pace5_85194)))); })))); set(self, NM(479), Value(t191198), SITE(127170)); t191198; });
(void)({ const double t191199 = 0.0; set(self, NM(2303), Value(t191199), SITE(127171)); t191199; });
(void)({ const Value t191200 = get(st4_85182, NM(77), SITE(127172)); set(self, NM(77), t191200, SITE(127173)); t191200; });
(void)({ const double t191205 = ({ const Value t191201 = self; const Value t191203 = get(t191201, NM(115), SITE(127174)); const double t191204 = (num(t191203) + 1.0); set(t191201, NM(115), Value(t191204), SITE(127175)); t191204; }); set(self, NM(2710), Value(t191205), SITE(127176)); t191205; });
(void)({ const bool t191206 = false; set(self, NM(3216), Value(t191206), SITE(127177)); t191206; });
Value k_85195 = ({ const Value t191208 = ({ const bool t191207 = !truthy(p_85185); !t191207 ? Value(t191207) : get(self, NM(1324), SITE(127178)); }); set(self, NM(3227), t191208, SITE(127179)); t191208; });
(void)({ const Value t191209 = self; ({ const Value t191210[] = {made(SHAPE(2046), {get(self, NM(2710), SITE(127180)), a2_85183, (truthy(k_85195) ? Value(double(i32(num(get(self, NM(770), SITE(127181)))) >> (u32(1.0) & 31))) : get(self, NM(770), SITE(127182))), (truthy(k_85195) ? Value(double(i32(num(get(self, NM(200), SITE(127183)))) >> (u32(1.0) & 31))) : get(self, NM(200), SITE(127184))), (truthy(k_85195) ? Value(({ double t191212 = ({ Value t191211 = get(self, NM(283), SITE(127185)); (num(t191211) * double(i32(num(get(self, NM(770), SITE(127186)))) >> (u32(1.0) & 31))); }); (t191212 / num(get(self, NM(770), SITE(127187)))); })) : get(self, NM(283), SITE(127188))), get(self, NM(1273), SITE(127189)), ({ const Value t191218 = ({ Arr* t191213 = array(1); spread(t191213, ({ const Value t191217 = ({ Value t191215; t191215 = ({ const Value t191216 = get(self, NM(3215), SITE(127190)); if (t191216.none()) goto L191214; invoke(t191216, NM(1296), SITE(127191), nullptr, uint32_t(0)); }); L191214: t191215; }); truthy(t191217) ? t191217 : Value(array()); })); Value{t191213}; }); ({ const Value t191219[] = {Value(function(w14250, "", 1, {}, 2))}; invoke(t191218, NM(472), SITE(127192), t191219, uint32_t(1)); }); }), st4_85182})}; invoke(t191209, NM(517), SITE(127193), t191210, uint32_t(1)); }); });
(void)({ const bool t191220 = false; set(self, NM(1273), Value(t191220), SITE(127194)); t191220; });
}
}
return undefined;
}
// back 114588
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85617 = c[0]; 
(void)({ const Value t192213 = P14_85617; ({ const Value t192214[] = {TX(8873), Value(0.5), TX(2505), Value(0.7)}; invoke(t192213, NM(183), SITE(127665), t192214, uint32_t(4)); }); });
(void)({ const Value t192215[] = {P14_85617, TX(8874)}; call(G.line5_3651, undefined, t192215, uint32_t(2)); });
(void)({ const Value t192216 = P14_85617; ({ const Value t192217[] = {({ const Value t192218[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3628, undefined, t192218, uint32_t(4)); }), TX(2510), Value(0.8)}; invoke(t192216, NM(181), SITE(127666), t192217, uint32_t(3)); }); });
(void)({ const Value t192219[] = {P14_85617, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8875), Value(false), Value(4.0)}; call(G.lam_6673, undefined, t192219, uint32_t(5)); });
(void)({ const Value t192220 = P14_85617; ({ const Value t192221[] = {({ const Value t192222[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3628, undefined, t192222, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192220, NM(181), SITE(127667), t192221, uint32_t(3)); }); });
(void)({ const Value t192223 = P14_85617; ({ const Value t192224[] = {TX(1421), ({ const Value t192225[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3628, undefined, t192225, uint32_t(5)); })}; invoke(t192223, NM(257), SITE(127668), t192224, uint32_t(2)); }); });
(void)({ const Value t192226 = P14_85617; ({ const Value t192227[] = {({ const Value t192228[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3629, undefined, t192228, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192226, NM(96), SITE(127669), t192227, uint32_t(3)); }); });
return undefined;
}
// lid 115774
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85829 = c[0]; 
(void)({ const Value t193618 = P14_85829; ({ const Value t193619[] = {({ const Value t193620[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3628, undefined, t193620, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193618, NM(181), SITE(128056), t193619, uint32_t(3)); }); });
return undefined;
}
// nose 116141
Value w14489(const Call& c) { (void)c;   const Value q2_85886 = c.fn->held_()[0];  Value P14_85887 = c[0]; 
(void)({ Value t193964 = get(q2_85886, NM(77), SITE(128142)); f4590(P14_85887, t193964, get(q2_85886, NM(2517), SITE(128143))); });
return undefined;
}
// back 117039
Value w14551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86052 = c[0]; 
(void)f4588(P14_86052, 123.0, 118.0, 402.0, made(SHAPE(2070), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194756 = P14_86052; ({ const Value t194757[] = {({ const Value t194758[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3628, undefined, t194758, uint32_t(4)); }), TX(2531)}; invoke(t194756, NM(96), SITE(128394), t194757, uint32_t(2)); }); });
(void)f4605(P14_86052, Value(112.0), MISSING);
(void)({ const Value t194759[] = {P14_86052, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3717, undefined, t194759, uint32_t(4)); });
for (Walk t194760(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194760.next();) { Value x_86053 = t194760.now();
(void)({ const Value t194761 = P14_86052; ({ const Value t194762[] = {({ const Value t194763[] = {Value((num(x_86053) - 4.0)), Value(406.0), add(x_86053, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3628, undefined, t194763, uint32_t(5)); }), TX(45)}; invoke(t194761, NM(181), SITE(128395), t194762, uint32_t(2)); }); });
}
(void)({ const Value t194764[] = {P14_86052, Value(122.0), Value(406.0)}; call(G.tops_3707, undefined, t194764, uint32_t(3)); });
return undefined;
}
// nose 117237
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86102 = c[0]; 
(void)({ Value t195013 = ({ const Value t195012[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3627, undefined, t195012, uint32_t(4)); }); f4565(P14_86102, t195013, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195014 = P14_86102; ({ const Value t195015[] = {TX(1857), ({ const Value t195016[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3627, undefined, t195016, uint32_t(4)); })}; invoke(t195014, NM(257), SITE(128470), t195015, uint32_t(2)); }); });
Value d_86103 = ({ const Value t195017[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3630, undefined, t195017, uint32_t(7)); });
(void)({ const Value t195018[] = {P14_86102, d_86103, Value(58.0), Value(67.0)}; call(G.hole2_3653, undefined, t195018, uint32_t(4)); });
(void)({ const Value t195019[] = {P14_86102, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3652, undefined, t195019, uint32_t(6)); });
(void)({ const Value t195020[] = {P14_86102, ({ const Value t195021[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t195021, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3653, undefined, t195020, uint32_t(4)); });
(void)({ const Value t195022 = P14_86102; ({ const Value t195023[] = {({ const Value t195024[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3628, undefined, t195024, uint32_t(5)); }), TX(2510)}; invoke(t195022, NM(96), SITE(128471), t195023, uint32_t(2)); }); });
(void)({ const Value t195025 = P14_86102; ({ const Value t195026[] = {TX(9030), Value(3.4), TX(2532), Value(1.0)}; invoke(t195025, NM(1805), SITE(128472), t195026, uint32_t(4)); }); });
(void)({ const Value t195027 = P14_86102; ({ const Value t195028[] = {({ const Value t195029[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t195029, uint32_t(5)); }), TX(2510)}; invoke(t195027, NM(181), SITE(128473), t195028, uint32_t(2)); }); });
(void)({ const Value t195030 = P14_86102; ({ const Value t195031[] = {({ const Value t195032[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t195032, uint32_t(5)); }), TX(2510)}; invoke(t195030, NM(181), SITE(128474), t195031, uint32_t(2)); }); });
return undefined;
}
// nose 118454
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86338 = c[0]; 
(void)({ const Value t196534[] = {P14_86338, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3750, undefined, t196534, uint32_t(5)); });
(void)({ Value t196535 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4585(P14_86338, t196535, TX(12), made(SHAPE(665), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t196536 = P14_86338; ({ const Value t196537[] = {TX(9131), Value(3.0), TX(1355), Value(1.0)}; invoke(t196536, NM(183), SITE(128980), t196537, uint32_t(4)); }); });
(void)({ Value t196539 = ({ const Value t196538[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3628, undefined, t196538, uint32_t(5)); }); f4565(P14_86338, t196539, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t196540 = P14_86338; ({ const Value t196541[] = {({ const Value t196542[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3629, undefined, t196542, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.8)}; invoke(t196540, NM(1805), SITE(128981), t196541, uint32_t(4)); }); });
(void)({ const Value t196543 = P14_86338; ({ const Value t196544[] = {TX(1857), ({ const Value t196545[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t196545, uint32_t(5)); })}; invoke(t196543, NM(257), SITE(128982), t196544, uint32_t(2)); }); });
(void)({ const Value t196546[] = {P14_86338, Value(82.0), Value(94.0), TX(2532), Value(102.0), Value(94.0)}; call(G.bump2_6676, undefined, t196546, uint32_t(6)); });
for (Walk t196547(listed({Value(30.0), Value(62.0)})); t196547.next();) { Value x_86339 = t196547.now();
{
(void)({ const Value t196548 = P14_86338; ({ const Value t196549[] = {({ const Value t196550[] = {Value((num(x_86339) - 7.0)), Value(288.0), add(x_86339, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3628, undefined, t196550, uint32_t(5)); }), TX(1424)}; invoke(t196548, NM(96), SITE(128983), t196549, uint32_t(2)); }); });
(void)({ const Value t196551 = P14_86338; ({ const Value t196552[] = {({ const Value t196553[] = {Value((num(x_86339) - 5.4)), Value(289.4), add(x_86339, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3628, undefined, t196553, uint32_t(5)); }), TX(1596)}; invoke(t196551, NM(96), SITE(128984), t196552, uint32_t(2)); }); });
}
}
return undefined;
}
// front 120407
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86787 = c[0]; 
(void)({ const Value t200129 = P14_86787; ({ const Value t200130[] = {({ const Value t200131[] = {TX(9810)}; call(G.m_3758, undefined, t200131, uint32_t(1)); }), TX(1575)}; invoke(t200129, NM(181), SITE(130194), t200130, uint32_t(2)); }); });
(void)({ const Value t200132 = P14_86787; ({ const Value t200133[] = {({ const Value t200134[] = {TX(9810)}; call(G.m_3758, undefined, t200134, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200132, NM(236), SITE(130195), t200133, uint32_t(4)); }); });
(void)({ const Value t200135 = P14_86787; ({ const Value t200136[] = {TX(9811), Value(0.4), TX(1424), Value(0.5)}; invoke(t200135, NM(183), SITE(130196), t200136, uint32_t(4)); }); });
(void)({ const Value t200137 = P14_86787; ({ const Value t200138[] = {({ const Value t200139[] = {TX(9812)}; call(G.s_3757, undefined, t200139, uint32_t(1)); })}; invoke(t200137, NM(96), SITE(130197), t200138, uint32_t(1)); }); });
(void)({ const Value t200140 = P14_86787; ({ const Value t200141[] = {({ const Value t200142[] = {TX(9812)}; call(G.s_3757, undefined, t200142, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200140, NM(1805), SITE(130198), t200141, uint32_t(4)); }); });
(void)({ const Value t200143 = P14_86787; ({ const Value t200144[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200143, NM(539), SITE(130199), t200144, uint32_t(3)); }); });
Value B12_86788 = ({ const Value t200145[] = {G.S52_3770, TX(9790)}; call(G.hull4_3759, undefined, t200145, uint32_t(2)); });
(void)({ const Value t200146 = P14_86787; ({ const Value t200147[] = {({ const Value t200148[] = {TX(9813)}; call(G.m_3758, undefined, t200148, uint32_t(1)); }), TX(1424)}; invoke(t200146, NM(181), SITE(130200), t200147, uint32_t(2)); }); });
(void)({ const Value t200149 = P14_86787; ({ const Value t200150[] = {B12_86788}; invoke(t200149, NM(181), SITE(130201), t200150, uint32_t(1)); }); });
(void)({ const Value t200151[] = {P14_86787, B12_86788, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3762, undefined, t200151, uint32_t(6)); });
(void)({ const Value t200152 = P14_86787; ({ const Value t200153[] = {({ const Value t200154[] = {TX(9814)}; call(G.s_3757, undefined, t200154, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200152, NM(1806), SITE(130202), t200153, uint32_t(4)); }); });
(void)({ const Value t200155 = P14_86787; ({ const Value t200156[] = {({ const Value t200157[] = {TX(9815)}; call(G.s_3757, undefined, t200157, uint32_t(1)); })}; invoke(t200155, NM(96), SITE(130203), t200156, uint32_t(1)); }); });
(void)({ const Value t200158 = P14_86787; ({ const Value t200159[] = {({ const Value t200160[] = {TX(9815)}; call(G.s_3757, undefined, t200160, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200158, NM(1805), SITE(130204), t200159, uint32_t(4)); }); });
(void)({ const Value t200161 = P14_86787; ({ const Value t200162[] = {({ const Value t200163[] = {TX(9816)}; call(G.s_3757, undefined, t200163, uint32_t(1)); }), TX(1416)}; invoke(t200161, NM(96), SITE(130205), t200162, uint32_t(2)); }); });
Value I2_86789 = ({ const Value t200164[] = {TX(9817)}; call(G.s_3757, undefined, t200164, uint32_t(1)); });
(void)({ const Value t200165 = P14_86787; ({ const Value t200166[] = {I2_86789, TX(1424)}; invoke(t200165, NM(96), SITE(130206), t200166, uint32_t(2)); }); });
(void)({ const Value t200167 = P14_86787; ({ const Value t200168[] = {I2_86789, Value(0.8), TX(1416), Value(0.9)}; invoke(t200167, NM(1805), SITE(130207), t200168, uint32_t(4)); }); });
(void)({ const Value t200169 = P14_86787; ({ const Value t200170[] = {I2_86789, Value(0.35), TX(2505), Value(0.7)}; invoke(t200169, NM(1805), SITE(130208), t200170, uint32_t(4)); }); });
Value W8_86790 = ({ const Value t200171[] = {TX(9818)}; call(G.s_3757, undefined, t200171, uint32_t(1)); });
(void)({ const Value t200172 = P14_86787; ({ const Value t200173[] = {W8_86790, TX(1575)}; invoke(t200172, NM(96), SITE(130209), t200173, uint32_t(2)); }); });
(void)({ const Value t200174 = P14_86787; ({ const Value t200175[] = {W8_86790, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200174, NM(1806), SITE(130210), t200175, uint32_t(4)); }); });
(void)({ const Value t200176 = P14_86787; ({ const Value t200177[] = {W8_86790, Value(0.35), TX(1424), Value(0.6)}; invoke(t200176, NM(1805), SITE(130211), t200177, uint32_t(4)); }); });
(void)({ const Value t200178 = P14_86787; ({ const Value t200179[] = {({ const Value t200180[] = {TX(9819)}; call(G.s_3757, undefined, t200180, uint32_t(1)); })}; invoke(t200178, NM(96), SITE(130212), t200179, uint32_t(1)); }); });
Value A3_86791 = ({ const Value t200181[] = {TX(9820)}; call(G.m_3758, undefined, t200181, uint32_t(1)); });
(void)({ const Value t200182 = P14_86787; ({ const Value t200183[] = {A3_86791, TX(1424)}; invoke(t200182, NM(181), SITE(130213), t200183, uint32_t(2)); }); });
(void)({ const Value t200184 = P14_86787; ({ const Value t200185[] = {A3_86791, Value(0.8), TX(1355), Value(0.6)}; invoke(t200184, NM(183), SITE(130214), t200185, uint32_t(4)); }); });
(void)({ const Value t200186 = P14_86787; ({ const Value t200187[] = {A3_86791, Value(0.35), TX(2505), Value(0.8)}; invoke(t200186, NM(183), SITE(130215), t200187, uint32_t(4)); }); });
(void)({ const Value t200188 = P14_86787; ({ const Value t200189[] = {({ const Value t200190[] = {TX(9821)}; call(G.s_3757, undefined, t200190, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200188, NM(1806), SITE(130216), t200189, uint32_t(4)); }); });
Value H6_86792 = ({ const Value t200191[] = {TX(9822)}; call(G.m_3758, undefined, t200191, uint32_t(1)); });
(void)({ const Value t200192 = P14_86787; ({ const Value t200193[] = {({ const Value t200194[] = {TX(9823)}; call(G.m_3758, undefined, t200194, uint32_t(1)); }), TX(1424)}; invoke(t200192, NM(181), SITE(130217), t200193, uint32_t(2)); }); });
(void)({ const Value t200195 = P14_86787; ({ const Value t200196[] = {H6_86792, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200195, NM(181), SITE(130218), t200196, uint32_t(2)); }); });
(void)({ const Value t200197 = P14_86787; ({ const Value t200198[] = {H6_86792, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200197, NM(236), SITE(130219), t200198, uint32_t(4)); }); });
Value V3_86793 = ({ const Value t200199[] = {TX(9824)}; call(G.m_3758, undefined, t200199, uint32_t(1)); });
(void)({ const Value t200200 = P14_86787; ({ const Value t200201[] = {V3_86793, TX(1424)}; invoke(t200200, NM(181), SITE(130220), t200201, uint32_t(2)); }); });
(void)({ const Value t200202 = P14_86787; ({ const Value t200203[] = {V3_86793, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200202, NM(236), SITE(130221), t200203, uint32_t(4)); }); });
(void)({ const Value t200204 = P14_86787; ({ const Value t200205[] = {H6_86792, Value(0.4), TX(1424), Value(0.7)}; invoke(t200204, NM(183), SITE(130222), t200205, uint32_t(4)); }); });
(void)({ const Value t200206 = P14_86787; ({ const Value t200207[] = {({ const Value t200208[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200208, uint32_t(5)); })}; invoke(t200206, NM(96), SITE(130223), t200207, uint32_t(1)); }); });
(void)({ const Value t200209 = P14_86787; ({ const Value t200210[] = {({ const Value t200211[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200211, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200209, NM(1806), SITE(130224), t200210, uint32_t(4)); }); });
(void)({ const Value t200212 = P14_86787; ({ const Value t200213[] = {({ const Value t200214[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200214, uint32_t(5)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200212, NM(1805), SITE(130225), t200213, uint32_t(4)); }); });
(void)({ const Value t200215 = P14_86787; ({ const Value t200216[] = {TX(9825), Value(1.0), TX(1416), Value(1.0)}; invoke(t200215, NM(1805), SITE(130226), t200216, uint32_t(4)); }); });
for (Walk t200217(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200217.next();) { const Value t200218 = listOf(t200217.now()); Value a2_86798 = element(t200218, 0.0); Value b_86799 = element(t200218, 1.0); Value c2_86800 = element(t200218, 2.0); Value d_86801 = element(t200218, 3.0); Value w_86802 = element(t200218, 4.0);
{
(void)({ const Value t200219 = P14_86787; ({ const Value t200220[] = {glue({TX(1643), a2_86798, TX(1), b_86799, TX(2502), c2_86800, TX(1), d_86801}), w_86802, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200219, NM(1805), SITE(130227), t200220, uint32_t(4)); }); });
(void)({ const Value t200221 = P14_86787; ({ const Value t200222[] = {glue({TX(1643), a2_86798, TX(1), add(b_86799, Value((num(w_86802) * 0.25))), TX(2502), c2_86800, TX(1), add(d_86801, Value((num(w_86802) * 0.25)))}), Value((num(w_86802) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200221, NM(1805), SITE(130228), t200222, uint32_t(4)); }); });
}
}
(void)({ const Value t200223 = P14_86787; ({ const Value t200224[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200223, NM(539), SITE(130229), t200224, uint32_t(3)); }); });
(void)({ const Value t200225 = P14_86787; ({ const Value t200226[] = {({ const Value t200227[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200227, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200225, NM(1806), SITE(130230), t200226, uint32_t(4)); }); });
(void)({ const Value t200228 = P14_86787; ({ const Value t200229[] = {({ const Value t200230[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200230, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200228, NM(1805), SITE(130231), t200229, uint32_t(4)); }); });
Value N8_86794 = ({ const Value t200231[] = {TX(9826)}; call(G.m_3758, undefined, t200231, uint32_t(1)); });
(void)({ const Value t200232 = P14_86787; ({ const Value t200233[] = {N8_86794}; invoke(t200232, NM(181), SITE(130232), t200233, uint32_t(1)); }); });
(void)({ const Value t200234 = P14_86787; ({ const Value t200235[] = {N8_86794, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200234, NM(236), SITE(130233), t200235, uint32_t(4)); }); });
(void)({ const Value t200236 = P14_86787; ({ const Value t200237[] = {N8_86794, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200236, NM(1804), SITE(130234), t200237, uint32_t(4)); }); });
(void)({ const Value t200238 = P14_86787; ({ const Value t200239[] = {N8_86794, Value(0.4), TX(2505), Value(0.7)}; invoke(t200238, NM(183), SITE(130235), t200239, uint32_t(4)); }); });
(void)({ const Value t200240 = P14_86787; ({ const Value t200241[] = {({ const Value t200243 = ({ const Value t200242[] = {TX(9827)}; call(G.m_3758, undefined, t200242, uint32_t(1)); }); ({ const Value t200244[] = {TX(2503), TX(2)}; invoke(t200243, NM(1537), SITE(130236), t200244, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200240, NM(183), SITE(130237), t200241, uint32_t(4)); }); });
(void)({ const Value t200245 = P14_86787; ({ const Value t200246[] = {TX(9828), Value(0.5), TX(1424), Value(0.9)}; invoke(t200245, NM(183), SITE(130238), t200246, uint32_t(4)); }); });
(void)({ const Value t200247 = P14_86787; ({ const Value t200248[] = {TX(9829), Value(0.4), TX(1424), Value(0.8)}; invoke(t200247, NM(1805), SITE(130239), t200248, uint32_t(4)); }); });
(void)({ const Value t200249 = P14_86787; ({ const Value t200250[] = {({ const Value t200251[] = {TX(9830)}; call(G.s_3757, undefined, t200251, uint32_t(1)); }), TX(1416)}; invoke(t200249, NM(96), SITE(130240), t200250, uint32_t(2)); }); });
(void)({ const Value t200252 = P14_86787; ({ const Value t200253[] = {({ const Value t200254[] = {TX(9831)}; call(G.s_3757, undefined, t200254, uint32_t(1)); })}; invoke(t200252, NM(96), SITE(130241), t200253, uint32_t(1)); }); });
Value X_86795 = ({ const Value t200255[] = {TX(9832)}; call(G.m_3758, undefined, t200255, uint32_t(1)); });
Value Y_86796 = ({ const Value t200256[] = {TX(9833)}; call(G.s_3757, undefined, t200256, uint32_t(1)); });
(void)({ const Value t200257 = P14_86787; ({ const Value t200258[] = {Y_86796, TX(1575)}; invoke(t200257, NM(96), SITE(130242), t200258, uint32_t(2)); }); });
(void)({ const Value t200259 = P14_86787; ({ const Value t200260[] = {Y_86796, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200259, NM(1806), SITE(130243), t200260, uint32_t(4)); }); });
(void)({ const Value t200261 = P14_86787; ({ const Value t200262[] = {Y_86796, Value(0.35), TX(1424), Value(0.6)}; invoke(t200261, NM(1805), SITE(130244), t200262, uint32_t(4)); }); });
(void)({ const Value t200263 = P14_86787; ({ const Value t200264[] = {({ const Value t200265[] = {TX(9834)}; call(G.s_3757, undefined, t200265, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200263, NM(1805), SITE(130245), t200264, uint32_t(4)); }); });
(void)({ const Value t200266 = P14_86787; ({ const Value t200267[] = {X_86795, TX(1575)}; invoke(t200266, NM(181), SITE(130246), t200267, uint32_t(2)); }); });
(void)({ const Value t200268 = P14_86787; ({ const Value t200269[] = {X_86795, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200268, NM(236), SITE(130247), t200269, uint32_t(4)); }); });
(void)({ const Value t200270 = P14_86787; ({ const Value t200271[] = {X_86795, Value(0.35), TX(1424), Value(0.6)}; invoke(t200270, NM(183), SITE(130248), t200271, uint32_t(4)); }); });
(void)({ const Value t200272 = P14_86787; ({ const Value t200273[] = {({ const Value t200274[] = {TX(9835)}; call(G.s_3757, undefined, t200274, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200272, NM(183), SITE(130249), t200273, uint32_t(4)); }); });
Value Z6_86797 = ({ const Value t200275[] = {TX(9836)}; call(G.s_3757, undefined, t200275, uint32_t(1)); });
(void)({ const Value t200276 = P14_86787; ({ const Value t200277[] = {Z6_86797}; invoke(t200276, NM(96), SITE(130250), t200277, uint32_t(1)); }); });
(void)({ const Value t200278 = P14_86787; ({ const Value t200279[] = {Z6_86797, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200278, NM(1806), SITE(130251), t200279, uint32_t(4)); }); });
(void)({ const Value t200280 = P14_86787; ({ const Value t200281[] = {Z6_86797, Value(0.35), TX(2505), Value(0.7)}; invoke(t200280, NM(1805), SITE(130252), t200281, uint32_t(4)); }); });
return undefined;
}
// rear 123194
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87480 = c[0]; 
(void)({ const Value t205782[] = {P14_87480, ({ const Value t205783[] = {TX(10851)}; call(G.run4_3785, undefined, t205783, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205782, uint32_t(4)); });
(void)({ const Value t205784[] = {P14_87480, TX(10852), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205784, uint32_t(5)); });
(void)({ const Value t205785 = P14_87480; ({ const Value t205786[] = {({ const Value t205787[] = {TX(10853)}; call(G.run4_3785, undefined, t205787, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205785, NM(1805), SITE(132093), t205786, uint32_t(4)); }); });
(void)({ const Value t205788 = P14_87480; ({ const Value t205789[] = {({ const Value t205790[] = {TX(10854)}; call(G.half2_3782, undefined, t205790, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205788, NM(181), SITE(132094), t205789, uint32_t(2)); }); });
Value t_87481 = ({ const Value t205791[] = {TX(10855)}; call(G.half2_3782, undefined, t205791, uint32_t(1)); });
(void)({ const Value t205792 = P14_87480; ({ const Value t205793[] = {t_87481}; invoke(t205792, NM(181), SITE(132095), t205793, uint32_t(1)); }); });
(void)({ const Value t205794 = P14_87480; ({ const Value t205795[] = {t_87481, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t205794, NM(236), SITE(132096), t205795, uint32_t(4)); }); });
(void)({ const Value t205796 = P14_87480; ({ const Value t205797[] = {TX(10856), Value(2.0), TX(2531), Value(1.0)}; invoke(t205796, NM(1805), SITE(132097), t205797, uint32_t(4)); }); });
(void)({ const Value t205798[] = {P14_87480, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205798, uint32_t(3)); });
(void)({ const Value t205799[] = {P14_87480, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205799, uint32_t(2)); });
(void)({ const Value t205800[] = {P14_87480, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205800, uint32_t(2)); });
(void)({ const Value t205801[] = {P14_87480, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205801, uint32_t(3)); });
(void)({ const Value t205802[] = {P14_87480, Value(154.0)}; call(G.hat2_3803, undefined, t205802, uint32_t(2)); });
(void)({ const Value t205803[] = {P14_87480, ({ const Value t205804[] = {TX(10857)}; call(G.half2_3782, undefined, t205804, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3801, undefined, t205803, uint32_t(4)); });
(void)({ const Value t205805 = P14_87480; ({ const Value t205806[] = {({ const Value t205807[] = {TX(10858)}; call(G.shut_3784, undefined, t205807, uint32_t(1)); }), TX(1575)}; invoke(t205805, NM(96), SITE(132098), t205806, uint32_t(2)); }); });
(void)({ const Value t205808 = P14_87480; ({ const Value t205809[] = {({ const Value t205810[] = {TX(10858)}; call(G.shut_3784, undefined, t205810, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t205808, NM(1806), SITE(132099), t205809, uint32_t(4)); }); });
(void)({ const Value t205811 = P14_87480; ({ const Value t205812[] = {({ const Value t205813[] = {TX(10858)}; call(G.shut_3784, undefined, t205813, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205811, NM(1805), SITE(132100), t205812, uint32_t(4)); }); });
(void)({ const Value t205814 = P14_87480; ({ const Value t205815[] = {({ const Value t205816[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205816, uint32_t(3)); }), TX(2531)}; invoke(t205814, NM(181), SITE(132101), t205815, uint32_t(2)); }); });
(void)({ const Value t205817 = P14_87480; ({ const Value t205818[] = {({ const Value t205819[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205819, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205817, NM(236), SITE(132102), t205818, uint32_t(4)); }); });
(void)({ const Value t205820 = P14_87480; ({ const Value t205821[] = {({ const Value t205822[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3786, undefined, t205822, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t205820, NM(183), SITE(132103), t205821, uint32_t(4)); }); });
(void)({ const Value t205823 = P14_87480; ({ const Value t205824[] = {({ const Value t205825[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3786, undefined, t205825, uint32_t(3)); }), TX(1424)}; invoke(t205823, NM(181), SITE(132104), t205824, uint32_t(2)); }); });
(void)({ const Value t205826 = P14_87480; ({ const Value t205827[] = {({ const Value t205828[] = {TX(10859)}; call(G.shut_3784, undefined, t205828, uint32_t(1)); }), TX(2549)}; invoke(t205826, NM(96), SITE(132105), t205827, uint32_t(2)); }); });
(void)({ const Value t205829 = P14_87480; ({ const Value t205830[] = {({ const Value t205831[] = {TX(10859)}; call(G.shut_3784, undefined, t205831, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205829, NM(1806), SITE(132106), t205830, uint32_t(4)); }); });
(void)({ const Value t205832 = P14_87480; ({ const Value t205833[] = {({ const Value t205834[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3786, undefined, t205834, uint32_t(3)); }), TX(2531)}; invoke(t205832, NM(96), SITE(132107), t205833, uint32_t(2)); }); });
(void)({ const Value t205835 = P14_87480; ({ const Value t205836[] = {({ const Value t205837[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_3787, undefined, t205837, uint32_t(5)); }), TX(2531)}; invoke(t205835, NM(181), SITE(132108), t205836, uint32_t(2)); }); });
(void)({ const Value t205838[] = {P14_87480, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3807, undefined, t205838, uint32_t(4)); });
(void)({ const Value t205839 = P14_87480; ({ const Value t205840[] = {({ const Value t205841[] = {TX(10860)}; call(G.half2_3782, undefined, t205841, uint32_t(1)); }), ({ const Value t205842[] = {P14_87480}; call(G.second_3809, undefined, t205842, uint32_t(1)); })}; invoke(t205839, NM(181), SITE(132109), t205840, uint32_t(2)); }); });
Value b_87482 = ({ const Value t205843[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_3787, undefined, t205843, uint32_t(5)); });
(void)({ const Value t205844 = P14_87480; ({ const Value t205845[] = {b_87482, ({ const Value t205846[] = {P14_87480}; call(G.second_3809, undefined, t205846, uint32_t(1)); })}; invoke(t205844, NM(181), SITE(132110), t205845, uint32_t(2)); }); });
(void)({ const Value t205847 = P14_87480; ({ const Value t205848[] = {b_87482, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205847, NM(236), SITE(132111), t205848, uint32_t(4)); }); });
(void)({ const Value t205849 = P14_87480; ({ const Value t205850[] = {b_87482, Value(0.4), TX(1424), Value(0.6)}; invoke(t205849, NM(183), SITE(132112), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P14_87480; ({ const Value t205852[] = {TX(10861), Value(0.35), TX(1424), Value(0.5)}; invoke(t205851, NM(183), SITE(132113), t205852, uint32_t(4)); }); });
Value g_87483 = ({ const Value t205853[] = {TX(10862)}; call(G.half2_3782, undefined, t205853, uint32_t(1)); });
(void)({ const Value t205854 = P14_87480; ({ const Value t205855[] = {g_87483}; invoke(t205854, NM(181), SITE(132114), t205855, uint32_t(1)); }); });
(void)({ const Value t205856 = P14_87480; ({ const Value t205857[] = {g_87483, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.5)}), listed({Value(0.3), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t205856, NM(236), SITE(132115), t205857, uint32_t(4)); }); });
(void)({ const Value t205858 = P14_87480; ({ const Value t205859[] = {g_87483, Value(0.4), TX(2505), Value(0.7)}; invoke(t205858, NM(183), SITE(132116), t205859, uint32_t(4)); }); });
(void)({ const Value t205860 = P14_87480; ({ const Value t205861[] = {TX(46), ({ const Value t205862[] = {TX(10863)}; call(G.shut_3784, undefined, t205862, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t205860, NM(257), SITE(132117), t205861, uint32_t(3)); }); });
return undefined;
}
// cut2 123483
Value w14890(const Call& c) { (void)c;     Value d_87528 = c[0]; 
Value t_87529 = ({ const Value t206323 = d_87528; ({ const Value t206324[] = {regex(TX(10947), "g")}; invoke(t206323, NM(1045), SITE(132273), t206324, uint32_t(1)); }); }); Value out10_87530 = Value(array());
Value c2_87531 = TX(1643); Value p_87532 = Value(array());
for (Walk t206325(t_87529); t206325.next();) { Value q2_87533 = t206325.now();
{
if (truthy(({ const Value t206326 = regex(TX(10948), ""); ({ const Value t206327[] = {q2_87533}; invoke(t206326, NM(210), SITE(132274), t206327, uint32_t(1)); }); }))) {
{
(void)(c2_87531 = q2_87533);
continue;
}
}
(void)({ const Value t206328 = p_87532; ({ const Value t206329[] = {Value(num(q2_87533))}; invoke(t206328, NM(2), SITE(132275), t206329, uint32_t(1)); }); });
if (({ Value t206331 = lengthOf(p_87532, SITE(132276)); equal(t206331, ({ Value t206330 = made(SHAPE(2077), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206330, c2_87531); })); })) {
{
(void)({ const Value t206332 = out10_87530; ({ const Value t206333[] = {listed({c2_87531, p_87532})}; invoke(t206332, NM(2), SITE(132277), t206333, uint32_t(1)); }); });
(void)(p_87532 = Value(array()));
if (equal(c2_87531, TX(1643))) {
(void)(c2_87531 = TX(1894));
}
}
}
}
}
return out10_87530;
}
// box7 123523
Value w14896(const Call& c) { (void)c;     Value x_87561 = c[0]; Value y_87562 = c[1]; Value w_87563 = c[2]; Value h4_87564 = c[3]; Value t206361 = c[4]; if (t206361.undef()) t206361 = Value(0.0); Value r_87565 = t206361; 
return glue({TX(1643), add(Value((num(x_87561) - (num(w_87563) / 2.0))), r_87565), TX(1), Value((num(y_87562) - (num(h4_87564) / 2.0))), TX(2506), Value((num(w_87563) - (2.0 * num(r_87565)))), TX(2613), r_87565, TX(2614), r_87565, TX(1), r_87565, TX(2507), Value((num(h4_87564) - (2.0 * num(r_87565)))), TX(9155), r_87565, TX(197), Value((-num(r_87565))), TX(1), r_87565, TX(2506), Value(((2.0 * num(r_87565)) - num(w_87563))), TX(2613), Value((-num(r_87565))), TX(2614), Value((-num(r_87565))), TX(1), Value((-num(r_87565))), TX(2507), Value(((2.0 * num(r_87565)) - num(h4_87564))), TX(9155), Value((-num(r_87565))), TX(197), r_87565, TX(1), Value((-num(r_87565))), TX(2503)});
}
// rear 123585
Value w14905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87624 = c[0]; 
Value D9_87625 = ({ const Value t206432[] = {G.B92_3843}; call(G.sym_3833, undefined, t206432, uint32_t(1)); });
(void)({ const Value t206433 = P14_87624; ({ const Value t206434[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206433, NM(539), SITE(132309), t206434, uint32_t(3)); }); });
(void)({ const Value t206435[] = {P14_87624, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3839, undefined, t206435, uint32_t(4)); });
(void)({ const Value t206436 = P14_87624; ({ const Value t206437[] = {D9_87625}; invoke(t206436, NM(181), SITE(132310), t206437, uint32_t(1)); }); });
(void)({ const Value t206438[] = {P14_87624, D9_87625, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3837, undefined, t206438, uint32_t(5)); });
(void)({ const Value t206439[] = {P14_87624, D9_87625, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3838, undefined, t206439, uint32_t(7)); });
(void)({ const Value t206440[] = {P14_87624, D9_87625, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206440, uint32_t(7)); });
(void)({ const Value t206441[] = {P14_87624, D9_87625, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3838, undefined, t206441, uint32_t(7)); });
(void)({ const Value t206442[] = {P14_87624, TX(10949), TX(10950), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206442, uint32_t(6)); });
(void)({ const Value t206443 = P14_87624; ({ const Value t206444[] = {TX(10951), TX(1424), Value(0.55)}; invoke(t206443, NM(181), SITE(132311), t206444, uint32_t(3)); }); });
Value S37_87626 = TX(10952);
(void)({ const Value t206445 = P14_87624; ({ const Value t206446[] = {S37_87626}; invoke(t206445, NM(181), SITE(132312), t206446, uint32_t(1)); }); });
(void)({ const Value t206447 = P14_87624; ({ const Value t206448[] = {S37_87626, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206447, NM(236), SITE(132313), t206448, uint32_t(4)); }); });
(void)({ const Value t206449 = P14_87624; ({ const Value t206450[] = {TX(10953), Value(0.5), TX(2505), Value(0.75)}; invoke(t206449, NM(183), SITE(132314), t206450, uint32_t(4)); }); });
(void)({ const Value t206451 = P14_87624; ({ const Value t206452[] = {TX(10954), Value(0.35), TX(2505), Value(0.35)}; invoke(t206451, NM(183), SITE(132315), t206452, uint32_t(4)); }); });
(void)({ const Value t206453 = P14_87624; ({ const Value t206454[] = {({ const Value t206455[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3836, undefined, t206455, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206453, NM(181), SITE(132316), t206454, uint32_t(3)); }); });
(void)({ const Value t206456 = P14_87624; ({ const Value t206457[] = {TX(1421), ({ const Value t206458[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3836, undefined, t206458, uint32_t(5)); })}; invoke(t206456, NM(257), SITE(132317), t206457, uint32_t(2)); }); });
(void)({ const Value t206459 = P14_87624; ({ const Value t206460[] = {TX(10955), Value(0.9), TX(1424), Value(1.0)}; invoke(t206459, NM(183), SITE(132318), t206460, uint32_t(4)); }); });
(void)({ const Value t206461 = P14_87624; ({ const Value t206462[] = {TX(10956), Value(0.7), TX(1424), Value(0.9)}; invoke(t206461, NM(183), SITE(132319), t206462, uint32_t(4)); }); });
(void)({ const Value t206463 = P14_87624; ({ const Value t206464[] = {({ const Value t206465[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3835, undefined, t206465, uint32_t(3)); }), TX(1424)}; invoke(t206463, NM(181), SITE(132320), t206464, uint32_t(2)); }); });
(void)({ const Value t206466 = P14_87624; ({ const Value t206467[] = {TX(10957), Value(0.55), TX(2505), Value(0.85)}; invoke(t206466, NM(1805), SITE(132321), t206467, uint32_t(4)); }); });
(void)({ const Value t206468 = P14_87624; ({ const Value t206469[] = {TX(10958), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206468, NM(1806), SITE(132322), t206469, uint32_t(4)); }); });
Value H6_87627 = ({ const Value t206470[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3836, undefined, t206470, uint32_t(5)); });
(void)({ const Value t206471 = P14_87624; ({ const Value t206472[] = {H6_87627}; invoke(t206471, NM(181), SITE(132323), t206472, uint32_t(1)); }); });
(void)({ const Value t206473 = P14_87624; ({ const Value t206474[] = {H6_87627, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206473, NM(236), SITE(132324), t206474, uint32_t(4)); }); });
(void)({ const Value t206475 = P14_87624; ({ const Value t206476[] = {TX(10959), Value(0.5), TX(2505), Value(0.7)}; invoke(t206475, NM(183), SITE(132325), t206476, uint32_t(4)); }); });
(void)({ const Value t206477 = P14_87624; ({ const Value t206478[] = {H6_87627, Value(0.35), TX(2505), Value(0.4)}; invoke(t206477, NM(183), SITE(132326), t206478, uint32_t(4)); }); });
(void)({ const Value t206479 = P14_87624; ({ const Value t206480[] = {({ const Value t206481[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3835, undefined, t206481, uint32_t(3)); }), TX(2505)}; invoke(t206479, NM(181), SITE(132327), t206480, uint32_t(2)); }); });
(void)({ const Value t206482 = P14_87624; ({ const Value t206483[] = {({ const Value t206484[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3836, undefined, t206484, uint32_t(5)); }), TX(1424)}; invoke(t206482, NM(181), SITE(132328), t206483, uint32_t(2)); }); });
(void)({ const Value t206485 = P14_87624; ({ const Value t206486[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206485, NM(573), SITE(132329), t206486, uint32_t(4)); }); });
Value L3_87628 = TX(10960);
(void)({ const Value t206487 = P14_87624; ({ const Value t206488[] = {L3_87628, TX(1424)}; invoke(t206487, NM(96), SITE(132330), t206488, uint32_t(2)); }); });
(void)({ const Value t206489 = P14_87624; ({ const Value t206490[] = {TX(46), L3_87628, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206489, NM(257), SITE(132331), t206490, uint32_t(3)); }); });
(void)({ const Value t206491 = P14_87624; ({ const Value t206492[] = {L3_87628, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206491, NM(1806), SITE(132332), t206492, uint32_t(4)); }); });
(void)({ const Value t206493 = P14_87624; ({ const Value t206494[] = {TX(1857), TX(10961), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206493, NM(257), SITE(132333), t206494, uint32_t(3)); }); });
(void)({ const Value t206495 = P14_87624; ({ const Value t206496[] = {({ const Value t206497[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3835, undefined, t206497, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206495, NM(96), SITE(132334), t206496, uint32_t(2)); }); });
(void)({ const Value t206498 = P14_87624; ({ const Value t206499[] = {TX(2524), ({ const Value t206500[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3835, undefined, t206500, uint32_t(3)); })}; invoke(t206498, NM(257), SITE(132335), t206499, uint32_t(2)); }); });
for (Walk t206501(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206501.next();) { Value y_87629 = t206501.now();
(void)({ const Value t206502 = P14_87624; ({ const Value t206503[] = {glue({TX(10962), y_87629, TX(10963), y_87629}), Value(0.35), TX(2532), Value(0.6)}; invoke(t206502, NM(1805), SITE(132336), t206503, uint32_t(4)); }); });
}
(void)({ const Value t206504 = P14_87624; ({ const Value t206505[] = {TX(10964), Value(0.3), TX(1424), Value(0.5)}; invoke(t206504, NM(1805), SITE(132337), t206505, uint32_t(4)); }); });
(void)({ const Value t206506 = P14_87624; ({ const Value t206507[] = {L3_87628, Value(0.5), TX(2505), Value(0.8)}; invoke(t206506, NM(1805), SITE(132338), t206507, uint32_t(4)); }); });
(void)({ const Value t206508 = P14_87624; ({ const Value t206509[] = {TX(10965), Value(0.5), TX(2505), Value(0.8)}; invoke(t206508, NM(1805), SITE(132339), t206509, uint32_t(4)); }); });
(void)({ const Value t206510 = P14_87624; ({ const Value t206511[] = {TX(10966), Value(0.5), TX(2505), Value(0.7)}; invoke(t206510, NM(183), SITE(132340), t206511, uint32_t(4)); }); });
(void)({ const Value t206512 = P14_87624; ({ const Value t206513[] = {TX(10967), Value(0.45), TX(2505), Value(0.4)}; invoke(t206512, NM(183), SITE(132341), t206513, uint32_t(4)); }); });
(void)({ const Value t206514 = P14_87624; ({ const Value t206515[] = {TX(10968), TX(1424)}; invoke(t206514, NM(181), SITE(132342), t206515, uint32_t(2)); }); });
(void)({ const Value t206516 = P14_87624; ({ const Value t206517[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206516, NM(743), SITE(132343), t206517, uint32_t(5)); }); });
(void)({ const Value t206518 = P14_87624; ({ const Value t206519[] = {TX(10969), Value(0.5), TX(2505), Value(0.6)}; invoke(t206518, NM(1805), SITE(132344), t206519, uint32_t(4)); }); });
return undefined;
}
// draw 124684
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87827 = c[0]; 
(void)({ const Value t208287 = P14_87827; ({ const Value t208288[] = {({ const Value t208289[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3835, undefined, t208289, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208287, NM(183), SITE(133058), t208288, uint32_t(4)); }); });
(void)({ const Value t208290 = P14_87827; ({ const Value t208291[] = {({ const Value t208292[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208292, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208290, NM(183), SITE(133059), t208291, uint32_t(4)); }); });
for (Walk t208293(listed({Value(1.0), Value((-1.0))})); t208293.next();) { Value s2_87828 = t208293.now();
{
Value S37_87829 = glue({TX(1643), Value((num(s2_87828) * 3.0)), TX(11372), Value((num(s2_87828) * 7.0)), TX(11373), Value((num(s2_87828) * 12.0)), TX(11374), Value((num(s2_87828) * 18.4)), TX(11375), Value((num(s2_87828) * 18.8)), TX(11376), Value((num(s2_87828) * 12.0)), TX(11377), Value((num(s2_87828) * 7.0)), TX(11378), Value((num(s2_87828) * 3.0)), TX(11379)});
(void)({ const Value t208294 = P14_87827; ({ const Value t208295[] = {S37_87829, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208294, NM(181), SITE(133060), t208295, uint32_t(2)); }); });
(void)({ const Value t208296 = P14_87827; ({ const Value t208297[] = {glue({TX(1643), Value((num(s2_87828) * 4.0)), TX(11380), Value((num(s2_87828) * 8.0)), TX(11381), Value((num(s2_87828) * 12.0)), TX(11382), Value((num(s2_87828) * 17.6)), TX(11383)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208296, NM(183), SITE(133061), t208297, uint32_t(4)); }); });
(void)({ const Value t208298 = P14_87827; ({ const Value t208299[] = {S37_87829, Value(0.3), TX(1424), Value(0.7)}; invoke(t208298, NM(183), SITE(133062), t208299, uint32_t(4)); }); });
}
}
(void)({ const Value t208300 = P14_87827; ({ const Value t208301[] = {({ const Value t208302[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208302, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208300, NM(181), SITE(133063), t208301, uint32_t(2)); }); });
(void)({ const Value t208303 = P14_87827; ({ const Value t208304[] = {({ const Value t208305[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208305, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208303, NM(183), SITE(133064), t208304, uint32_t(4)); }); });
(void)({ const Value t208306 = P14_87827; ({ const Value t208307[] = {({ const Value t208308[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3835, undefined, t208308, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t208306, NM(183), SITE(133065), t208307, uint32_t(4)); }); });
(void)({ const Value t208309 = P14_87827; ({ const Value t208310[] = {({ const Value t208311[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3835, undefined, t208311, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208309, NM(236), SITE(133066), t208310, uint32_t(4)); }); });
return undefined;
}
// function 124921
Value w14955(const Call& c) { (void)c;     const Value t208791 = listOf(c[0]); Value q2_87893 = element(t208791, 0.0); Value a2_87894 = element(t208791, 1.0); 
return listed({q2_87893, (less(a2_87894, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87894)))});
}
// s2 126063
Value f15015(Value d_88214, Value P14_88211, Value c2_88212) { 
(void)({ const Value t210742 = P14_88211; ({ const Value t210743[] = {d_88214, c2_88212}; invoke(t210742, NM(96), SITE(134013), t210743, uint32_t(2)); }); });
(void)({ const Value t210744 = P14_88211; ({ const Value t210745[] = {d_88214, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t210744, NM(1805), SITE(134014), t210745, uint32_t(4)); }); });
return undefined;
}
// rear 126934
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88461 = c[0]; 
Value D9_88462 = ({ const Value t212089[] = {G.B36_3899}; call(G.sym_3833, undefined, t212089, uint32_t(1)); });
(void)({ const Value t212090 = P14_88461; ({ const Value t212091[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t212090, NM(539), SITE(134547), t212091, uint32_t(3)); }); });
(void)({ const Value t212092[] = {P14_88461, Value(130.0), Value(14.0), Value(38.0)}; call(G.under7_3839, undefined, t212092, uint32_t(4)); });
(void)({ const Value t212093 = P14_88461; ({ const Value t212094[] = {({ const Value t212095[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212095, uint32_t(5)); }), TX(2531)}; invoke(t212093, NM(96), SITE(134548), t212094, uint32_t(2)); }); });
(void)({ const Value t212096 = P14_88461; ({ const Value t212097[] = {({ const Value t212098[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_3836, undefined, t212098, uint32_t(5)); }), TX(1424)}; invoke(t212096, NM(96), SITE(134549), t212097, uint32_t(2)); }); });
(void)({ const Value t212099 = P14_88461; ({ const Value t212100[] = {({ const Value t212101[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_3836, undefined, t212101, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212099, NM(1805), SITE(134550), t212100, uint32_t(4)); }); });
(void)({ const Value t212102 = P14_88461; ({ const Value t212103[] = {D9_88462}; invoke(t212102, NM(181), SITE(134551), t212103, uint32_t(1)); }); });
(void)({ const Value t212104[] = {P14_88461, D9_88462, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_3837, undefined, t212104, uint32_t(5)); });
Value W8_88463 = TX(12111);
(void)({ const Value t212105 = P14_88461; ({ const Value t212106[] = {TX(12112), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t212105, NM(1806), SITE(134552), t212106, uint32_t(4)); }); });
(void)({ const Value t212107 = P14_88461; ({ const Value t212108[] = {TX(12113), Value(0.6), TX(1416), Value(0.55)}; invoke(t212107, NM(1805), SITE(134553), t212108, uint32_t(4)); }); });
(void)({ const Value t212109[] = {P14_88461, W8_88463, TX(12114), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_3840, undefined, t212109, uint32_t(6)); });
(void)({ const Value t212110 = P14_88461; ({ const Value t212111[] = {W8_88463, Value(1.0), TX(1423), Value(0.95)}; invoke(t212110, NM(183), SITE(134554), t212111, uint32_t(4)); }); });
(void)({ const Value t212112 = P14_88461; ({ const Value t212113[] = {W8_88463, Value(0.3), TX(2505), Value(0.45)}; invoke(t212112, NM(183), SITE(134555), t212113, uint32_t(4)); }); });
Value L3_88464 = TX(12115);
(void)({ const Value t212114 = P14_88461; ({ const Value t212115[] = {L3_88464, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t212114, NM(236), SITE(134556), t212115, uint32_t(4)); }); });
(void)({ const Value t212116 = P14_88461; ({ const Value t212117[] = {TX(12116), Value(0.5), TX(2505), Value(0.85)}; invoke(t212116, NM(1805), SITE(134557), t212117, uint32_t(4)); }); });
(void)({ const Value t212118 = P14_88461; ({ const Value t212119[] = {TX(12117), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212118, NM(236), SITE(134558), t212119, uint32_t(4)); }); });
Value cap4_88465 = TX(12118);
(void)({ const Value t212120 = P14_88461; ({ const Value t212121[] = {cap4_88465, TX(1423)}; invoke(t212120, NM(181), SITE(134559), t212121, uint32_t(2)); }); });
(void)({ const Value t212122 = P14_88461; ({ const Value t212123[] = {cap4_88465, Value(0.4), TX(2505), Value(0.7)}; invoke(t212122, NM(183), SITE(134560), t212123, uint32_t(4)); }); });
(void)({ const Value t212124 = P14_88461; ({ const Value t212125[] = {TX(12119), Value(0.5), TX(2532), Value(0.8)}; invoke(t212124, NM(183), SITE(134561), t212125, uint32_t(4)); }); });

(void)({ const Value t212126 = P14_88461; ({ const Value t212127[] = {f15054(1.0), TX(1423)}; invoke(t212126, NM(181), SITE(134562), t212127, uint32_t(2)); }); });
(void)({ const Value t212128 = P14_88461; ({ const Value t212129[] = {f15054(1.1), Value(0.35), TX(2505), Value(0.7)}; invoke(t212128, NM(183), SITE(134563), t212129, uint32_t(4)); }); });
(void)({ const Value t212130 = P14_88461; ({ const Value t212131[] = {f15054(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t212130, NM(181), SITE(134564), t212131, uint32_t(2)); }); });
(void)({ const Value t212132 = P14_88461; ({ const Value t212133[] = {f15054(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212132, NM(236), SITE(134565), t212133, uint32_t(4)); }); });

(void)({ const Value t212134 = P14_88461; ({ const Value t212135[] = {f15055(0.9), TX(1423)}; invoke(t212134, NM(96), SITE(134566), t212135, uint32_t(2)); }); });
(void)({ const Value t212136 = P14_88461; ({ const Value t212137[] = {f15055(1.0), Value(0.3), TX(2505), Value(0.8)}; invoke(t212136, NM(1805), SITE(134567), t212137, uint32_t(4)); }); });
(void)({ const Value t212138 = P14_88461; ({ const Value t212139[] = {f15055(0.1), TX(1424)}; invoke(t212138, NM(96), SITE(134568), t212139, uint32_t(2)); }); });
(void)({ const Value t212140 = P14_88461; ({ const Value t212141[] = {TX(46), f15055((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t212140, NM(257), SITE(134569), t212141, uint32_t(3)); }); });
(void)({ const Value t212142 = P14_88461; ({ const Value t212143[] = {TX(12120), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t212142, NM(1805), SITE(134570), t212143, uint32_t(4)); }); });
{ double x_88472 = 18.0;
for (; (x_88472 < 80.0); (void)(x_88472 = (x_88472 + 2.4))) {
(void)({ const Value t212145 = P14_88461; ({ const Value t212146[] = {glue({TX(1643), Value(x_88472), TX(11344), Value(x_88472), TX(12121)}), Value(0.2), TX(8816), Value(0.5)}; invoke(t212145, NM(1805), SITE(134571), t212146, uint32_t(4)); }); });
} }
(void)({ const Value t212147 = P14_88461; ({ const Value t212148[] = {({ const Value t212149[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_3835, undefined, t212149, uint32_t(3)); }), TX(2549)}; invoke(t212147, NM(181), SITE(134572), t212148, uint32_t(2)); }); });
(void)({ const Value t212150 = P14_88461; ({ const Value t212151[] = {({ const Value t212152[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_3835, undefined, t212152, uint32_t(3)); }), TX(1424)}; invoke(t212150, NM(181), SITE(134573), t212151, uint32_t(2)); }); });
Value V3_88468 = ({ const Value t212153[] = {TX(12122)}; call(G.sym_3833, undefined, t212153, uint32_t(1)); });
(void)({ const Value t212154 = P14_88461; ({ const Value t212155[] = {V3_88468, TX(1446)}; invoke(t212154, NM(181), SITE(134574), t212155, uint32_t(2)); }); });
(void)({ const Value t212156 = P14_88461; ({ const Value t212157[] = {V3_88468, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212156, NM(236), SITE(134575), t212157, uint32_t(4)); }); });
(void)({ const Value t212158 = P14_88461; ({ const Value t212159[] = {({ const Value t212160[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212160, uint32_t(4)); }), TX(1423)}; invoke(t212158, NM(96), SITE(134576), t212159, uint32_t(2)); }); });
(void)({ const Value t212161 = P14_88461; ({ const Value t212162[] = {({ const Value t212163[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_3835, undefined, t212163, uint32_t(4)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t212161, NM(1805), SITE(134577), t212162, uint32_t(4)); }); });
(void)({ const Value t212164 = P14_88461; ({ const Value t212165[] = {({ const Value t212166[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_3835, undefined, t212166, uint32_t(4)); }), TX(2532)}; invoke(t212164, NM(96), SITE(134578), t212165, uint32_t(2)); }); });
(void)({ const Value t212167 = P14_88461; ({ const Value t212168[] = {TX(2524), ({ const Value t212169[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_3835, undefined, t212169, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t212167, NM(257), SITE(134579), t212168, uint32_t(3)); }); });
Value M7_88469 = ({ const Value t212170[] = {TX(12123)}; call(G.sym_3833, undefined, t212170, uint32_t(1)); });
(void)({ const Value t212171 = P14_88461; ({ const Value t212172[] = {M7_88469, TX(1423)}; invoke(t212171, NM(181), SITE(134580), t212172, uint32_t(2)); }); });
(void)({ const Value t212173 = P14_88461; ({ const Value t212174[] = {M7_88469, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.7)}), listed({Value(0.42), TX(2505), Value(0.4)}), listed({Value(0.56), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212173, NM(236), SITE(134581), t212174, uint32_t(4)); }); });
(void)({ const Value t212175 = P14_88461; ({ const Value t212176[] = {M7_88469, Value(0.4), TX(2505), Value(0.8)}; invoke(t212175, NM(183), SITE(134582), t212176, uint32_t(4)); }); });
(void)({ const Value t212177 = P14_88461; ({ const Value t212178[] = {TX(12124), Value(0.4), TX(2505), Value(0.45)}; invoke(t212177, NM(1805), SITE(134583), t212178, uint32_t(4)); }); });
(void)({ const Value t212179 = P14_88461; ({ const Value t212180[] = {({ const Value t212181[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3836, undefined, t212181, uint32_t(5)); }), TX(1424)}; invoke(t212179, NM(181), SITE(134584), t212180, uint32_t(2)); }); });
(void)({ const Value t212182 = P14_88461; ({ const Value t212183[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t212182, NM(573), SITE(134585), t212183, uint32_t(4)); }); });
(void)({ const Value t212184 = P14_88461; ({ const Value t212185[] = {TX(12125), TX(1423)}; invoke(t212184, NM(96), SITE(134586), t212185, uint32_t(2)); }); });
(void)({ const Value t212186 = P14_88461; ({ const Value t212187[] = {TX(12126), Value(0.4), TX(2505), Value(0.7)}; invoke(t212186, NM(1805), SITE(134587), t212187, uint32_t(4)); }); });
(void)({ const Value t212188 = P14_88461; ({ const Value t212189[] = {TX(12127), Value(0.5), TX(2532), Value(0.7)}; invoke(t212188, NM(1805), SITE(134588), t212189, uint32_t(4)); }); });
return undefined;
}
// g 127006
Value f15057(double d_88482) { Globals& G = *now_; 
return ({ const Value t212302[] = {glue({TX(2527), Value((61.0 - d_88482)), TX(12132), Value((61.4 - d_88482)), TX(2526), Value((88.0 + d_88482)), TX(1), Value((61.5 - d_88482)), TX(197), Value((90.0 + d_88482)), TX(1), Value((62.6 - d_88482)), TX(197), Value((90.6 + d_88482)), TX(12164), Value((90.4 + d_88482)), TX(12165), Value((90.0 + d_88482)), TX(1), Value((78.6 + d_88482)), TX(197), Value((88.0 + d_88482)), TX(1), Value((79.6 + d_88482)), TX(12135), Value((79.8 + d_88482)), TX(12166), Value((80.6 + d_88482)), TX(9006), Value((80.8 + d_88482)), TX(2557), Value((80.8 + d_88482))})}; call(G.sym_3833, undefined, t212302, uint32_t(1)); });
}
// rear 129813
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89170 = c[0]; 
Value T4_89171 = ({ const Value t217482[] = {P14_89170}; call(G.top_3939, undefined, t217482, uint32_t(1)); });
(void)({ const Value t217483 = P14_89170; ({ const Value t217484[] = {({ const Value t217485[] = {TX(13155)}; call(G.half2_3782, undefined, t217485, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217483, NM(181), SITE(136528), t217484, uint32_t(2)); }); });
(void)({ const Value t217486 = P14_89170; ({ const Value t217487[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t217486, NM(539), SITE(136529), t217487, uint32_t(3)); }); });
for (Walk t217488(listed({Value(1.0), Value((-1.0))})); t217488.next();) { Value s2_89175 = t217488.now();
{
Value d_89176 = ({ const Value t217489[] = {glue({Value((num(s2_89175) * 15.0)), TX(13156), Value((num(s2_89175) * 20.0)), TX(13157), Value((num(s2_89175) * 58.0)), TX(9188), Value((num(s2_89175) * 60.0)), TX(13158)})}; call(G.shut_3784, undefined, t217489, uint32_t(1)); });
(void)({ const Value t217490 = P14_89170; ({ const Value t217491[] = {d_89176, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217490, NM(236), SITE(136530), t217491, uint32_t(4)); }); });
}
}
(void)({ const Value t217492 = P14_89170; ({ const Value t217493[] = {TX(13159), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t217492, NM(1805), SITE(136531), t217493, uint32_t(4)); }); });
(void)({ const Value t217494 = P14_89170; ({ const Value t217495[] = {TX(13160), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217494, NM(1805), SITE(136532), t217495, uint32_t(4)); }); });
Value G16_89172 = ({ const Value t217496[] = {TX(13161)}; call(G.half2_3782, undefined, t217496, uint32_t(1)); });
(void)({ const Value t217497 = P14_89170; ({ const Value t217498[] = {G16_89172, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217497, NM(181), SITE(136533), t217498, uint32_t(2)); }); });
(void)({ const Value t217499 = P14_89170; ({ const Value t217500[] = {G16_89172, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217499, NM(236), SITE(136534), t217500, uint32_t(4)); }); });
(void)({ const Value t217501 = P14_89170; ({ const Value t217502[] = {G16_89172, Value(0.5), TX(1424), Value(0.8)}; invoke(t217501, NM(183), SITE(136535), t217502, uint32_t(4)); }); });
(void)({ const Value t217503 = P14_89170; ({ const Value t217504[] = {({ const Value t217505[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217505, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t217503, NM(181), SITE(136536), t217504, uint32_t(2)); }); });
(void)({ const Value t217506 = P14_89170; ({ const Value t217507[] = {({ const Value t217508[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3786, undefined, t217508, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t217506, NM(183), SITE(136537), t217507, uint32_t(4)); }); });
(void)({ const Value t217509 = P14_89170; ({ const Value t217510[] = {TX(13162), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217509, NM(1805), SITE(136538), t217510, uint32_t(4)); }); });
(void)({ const Value t217511 = P14_89170; ({ const Value t217512[] = {TX(13163), Value(0.5), TX(1575), Value(0.3)}; invoke(t217511, NM(1805), SITE(136539), t217512, uint32_t(4)); }); });
(void)({ const Value t217513 = P14_89170; ({ const Value t217514[] = {TX(13164), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t217513, NM(1805), SITE(136540), t217514, uint32_t(4)); }); });
(void)({ const Value t217515 = P14_89170; ({ const Value t217516[] = {({ const Value t217517[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3787, undefined, t217517, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t217515, NM(181), SITE(136541), t217516, uint32_t(2)); }); });
(void)({ const Value t217518 = P14_89170; ({ const Value t217519[] = {TX(13165), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217518, NM(96), SITE(136542), t217519, uint32_t(2)); }); });
(void)({ const Value t217520 = P14_89170; ({ const Value t217521[] = {({ const Value t217522[] = {TX(13166)}; call(G.shut_3784, undefined, t217522, uint32_t(1)); }), TX(1446)}; invoke(t217520, NM(96), SITE(136543), t217521, uint32_t(2)); }); });
(void)({ const Value t217523 = P14_89170; ({ const Value t217524[] = {({ const Value t217525[] = {TX(13166)}; call(G.shut_3784, undefined, t217525, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.05)})})}; invoke(t217523, NM(1806), SITE(136544), t217524, uint32_t(4)); }); });
(void)({ const Value t217526 = P14_89170; ({ const Value t217527[] = {({ const Value t217528[] = {TX(13167)}; call(G.run4_3785, undefined, t217528, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217526, NM(1805), SITE(136545), t217527, uint32_t(4)); }); });
(void)({ const Value t217529 = P14_89170; ({ const Value t217530[] = {({ const Value t217531[] = {TX(13168)}; call(G.shut_3784, undefined, t217531, uint32_t(1)); }), TX(1446), Value(0.42)}; invoke(t217529, NM(96), SITE(136546), t217530, uint32_t(3)); }); });
Value D9_89173 = ({ const Value t217532[] = {TX(13169)}; call(G.half2_3782, undefined, t217532, uint32_t(1)); });
(void)({ const Value t217533 = P14_89170; ({ const Value t217534[] = {D9_89173, T4_89171}; invoke(t217533, NM(181), SITE(136547), t217534, uint32_t(2)); }); });
(void)({ const Value t217535 = P14_89170; ({ const Value t217536[] = {D9_89173, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.18), TX(1424), Value(0.08)}), listed({Value(0.5), TX(1424), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t217535, NM(236), SITE(136548), t217536, uint32_t(4)); }); });
(void)({ const Value t217537 = P14_89170; ({ const Value t217538[] = {D9_89173, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.16), TX(1424), Value(0.04)}), listed({Value(0.3), TX(1424), Value(0.14)}), listed({Value(0.42), TX(1575), Value(0.04)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.58), TX(1575), Value(0.04)}), listed({Value(0.7), TX(1424), Value(0.14)}), listed({Value(0.84), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t217537, NM(1804), SITE(136549), t217538, uint32_t(4)); }); });
(void)({ const Value t217539 = P14_89170; ({ const Value t217540[] = {({ const Value t217541[] = {TX(13170)}; call(G.run4_3785, undefined, t217541, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217539, NM(183), SITE(136550), t217540, uint32_t(4)); }); });
(void)({ const Value t217542 = P14_89170; ({ const Value t217543[] = {({ const Value t217544[] = {TX(13171)}; call(G.run4_3785, undefined, t217544, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.45)}; invoke(t217542, NM(183), SITE(136551), t217543, uint32_t(4)); }); });
(void)({ const Value t217545 = P14_89170; ({ const Value t217546[] = {({ const Value t217547[] = {TX(13172)}; call(G.shut_3784, undefined, t217547, uint32_t(1)); }), TX(1424), Value(0.5)}; invoke(t217545, NM(96), SITE(136552), t217546, uint32_t(3)); }); });
Value L3_89174 = ({ const Value t217548[] = {TX(13173)}; call(G.half2_3782, undefined, t217548, uint32_t(1)); });
(void)({ const Value t217549 = P14_89170; ({ const Value t217550[] = {L3_89174, T4_89171}; invoke(t217549, NM(181), SITE(136553), t217550, uint32_t(2)); }); });
(void)({ const Value t217551 = P14_89170; ({ const Value t217552[] = {L3_89174, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t217551, NM(236), SITE(136554), t217552, uint32_t(4)); }); });
(void)({ const Value t217553 = P14_89170; ({ const Value t217554[] = {({ const Value t217555[] = {TX(13174)}; call(G.half2_3782, undefined, t217555, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t217553, NM(181), SITE(136555), t217554, uint32_t(2)); }); });
(void)({ const Value t217556 = P14_89170; ({ const Value t217557[] = {({ const Value t217558[] = {TX(13174)}; call(G.half2_3782, undefined, t217558, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t217556, NM(236), SITE(136556), t217557, uint32_t(4)); }); });
{ double x_89177 = 5.0;
for (; (x_89177 < 86.0); (void)(x_89177 = (x_89177 + 10.0))) {
(void)({ const Value t217560 = P14_89170; ({ const Value t217561[] = {({ const Value t217562[] = {Value(x_89177), Value(63.0), Value(0.5)}; call(G.ov2_3786, undefined, t217562, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t217560, NM(96), SITE(136557), t217561, uint32_t(3)); }); });
} }
(void)({ const Value t217563 = P14_89170; ({ const Value t217564[] = {({ const Value t217565[] = {TX(13174)}; call(G.half2_3782, undefined, t217565, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t217563, NM(183), SITE(136558), t217564, uint32_t(4)); }); });
(void)({ const Value t217566 = P14_89170; ({ const Value t217567[] = {({ const Value t217568[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3787, undefined, t217568, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217566, NM(96), SITE(136559), t217567, uint32_t(2)); }); });
(void)({ const Value t217569 = P14_89170; ({ const Value t217570[] = {TX(1857), ({ const Value t217571[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217571, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t217569, NM(257), SITE(136560), t217570, uint32_t(3)); }); });
(void)({ const Value t217572 = P14_89170; ({ const Value t217573[] = {TX(46), ({ const Value t217574[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217574, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t217572, NM(257), SITE(136561), t217573, uint32_t(3)); }); });
(void)({ const Value t217575 = P14_89170; ({ const Value t217576[] = {({ const Value t217577[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3787, undefined, t217577, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217575, NM(1805), SITE(136562), t217576, uint32_t(4)); }); });
(void)({ const Value t217578 = P14_89170; ({ const Value t217579[] = {({ const Value t217580[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3786, undefined, t217580, uint32_t(3)); }), TX(1424)}; invoke(t217578, NM(181), SITE(136563), t217579, uint32_t(2)); }); });
(void)({ const Value t217581 = P14_89170; ({ const Value t217582[] = {TX(1593), ({ const Value t217583[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3786, undefined, t217583, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t217581, NM(257), SITE(136564), t217582, uint32_t(3)); }); });
if (!truthy(get(get(P14_89170, NM(112), SITE(136565)), NM(978), SITE(136566)))) {
{
(void)({ const Value t217584 = P14_89170; ({ const Value t217585[] = {TX(13175), T4_89171}; invoke(t217584, NM(96), SITE(136567), t217585, uint32_t(2)); }); });
(void)({ const Value t217586 = P14_89170; ({ const Value t217587[] = {TX(13175), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217586, NM(1806), SITE(136568), t217587, uint32_t(4)); }); });
(void)({ const Value t217588 = P14_89170; ({ const Value t217589[] = {TX(13176), TX(1446)}; invoke(t217588, NM(96), SITE(136569), t217589, uint32_t(2)); }); });
(void)({ const Value t217590 = P14_89170; ({ const Value t217591[] = {TX(13177), Value(2.4), TX(1424)}; invoke(t217590, NM(1805), SITE(136570), t217591, uint32_t(3)); }); });
(void)({ const Value t217592 = P14_89170; ({ const Value t217593[] = {TX(13178), Value(1.1), TX(1424)}; invoke(t217592, NM(1805), SITE(136571), t217593, uint32_t(3)); }); });
Value W8_89178 = TX(13179);
(void)({ const Value t217594 = P14_89170; ({ const Value t217595[] = {W8_89178, TX(1446)}; invoke(t217594, NM(181), SITE(136572), t217595, uint32_t(2)); }); });
(void)({ const Value t217596 = P14_89170; ({ const Value t217597[] = {W8_89178, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.6), TX(1416), Value(0.5)}), listed({Value(0.86), TX(1416), Value(0.1)}), listed({Value(0.94), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217596, NM(236), SITE(136573), t217597, uint32_t(4)); }); });
(void)({ const Value t217598 = P14_89170; ({ const Value t217599[] = {W8_89178, Value(0.4), TX(2505), Value(0.7)}; invoke(t217598, NM(183), SITE(136574), t217599, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 130737
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89598 = c[0]; Value L3_89599 = c[1]; Value X_89600 = c[2]; 
const Value t219141 = listOf(({ const Value t219140[] = {P14_89598, L3_89599, X_89600, made(SHAPE(2086), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3956, undefined, t219140, uint32_t(4)); })); Value x_89601 = element(t219141, 0.0); Value y_89602 = element(t219141, 1.0);
(void)({ const Value t219142[] = {P14_89598, ({ const Value t219143[] = {Value((num(x_89601) * 0.66)), Value(0.0), Value((num(x_89601) * 0.6)), Value((num(y_89602) - 8.0))}; call(G.two5_3965, undefined, t219143, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3958, undefined, t219142, uint32_t(4)); });
(void)({ const Value t219144[] = {P14_89598, Value((num(x_89601) * 0.66)), Value((num(x_89601) * 0.6)), Value(0.0), Value((num(y_89602) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3953, undefined, t219144, uint32_t(7)); });
(void)({ const Value t219145[] = {P14_89598, Value((num(x_89601) * 0.33)), Value((num(x_89601) * 0.31)), Value((num(L3_89599) * 0.22)), Value((num(L3_89599) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2094), {Value(14.0), Value(12.0)})}; call(G.swell_3953, undefined, t219145, uint32_t(8)); });
if (!truthy(get(get(P14_89598, NM(112), SITE(137042)), NM(381), SITE(137043)))) {
(void)({ const Value t219146[] = {P14_89598, ({ const Value t219147[] = {Value((num(x_89601) * 0.33)), Value((num(L3_89599) * 0.22)), Value((num(x_89601) * 0.31)), Value((num(L3_89599) * 0.8))}; call(G.between4_3967, undefined, t219147, uint32_t(4)); }), Value(0.0), y_89602, Value(0.13)}; call(G.raise_3959, undefined, t219146, uint32_t(5)); });
}
double a2_89603 = (num(x_89601) * 0.2); double b_89604 = (num(L3_89599) * 0.42); double c2_89605 = (num(L3_89599) * 0.64);
(void)({ const Value t219148[] = {P14_89598, listed({listed({Value((-a2_89603)), Value(b_89604)}), listed({Value(a2_89603), Value(b_89604)}), listed({Value(a2_89603), Value(c2_89605)}), listed({Value((-a2_89603)), Value(c2_89605)})}), made(SHAPE(2103), {Value(1.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219148, uint32_t(3)); });
{ double i_89606 = 1.0;
for (; (i_89606 < 7.0); (i_89606 = (i_89606 + 1.0))) {
{
double e_89607 = (b_89604 + (((c2_89605 - b_89604) * i_89606) / 7.0));
(void)({ const Value t219150 = P14_89598; ({ const Value t219151[] = {glue({TX(1643), ({ const Value t219152[] = {Value(((-a2_89603) + 0.6))}; call(G.N5_3952, undefined, t219152, uint32_t(1)); }), TX(1), ({ const Value t219153[] = {Value(e_89607)}; call(G.N5_3952, undefined, t219153, uint32_t(1)); }), TX(2502), ({ const Value t219154[] = {Value((a2_89603 - 0.6))}; call(G.N5_3952, undefined, t219154, uint32_t(1)); }), TX(1), ({ const Value t219155[] = {Value(e_89607)}; call(G.N5_3952, undefined, t219155, uint32_t(1)); })}), Value(1.3), TX(2510), Value(1.0)}; invoke(t219150, NM(183), SITE(137044), t219151, uint32_t(4)); }); });
(void)({ const Value t219156 = P14_89598; ({ const Value t219157[] = {glue({TX(1643), ({ const Value t219158[] = {Value(((-a2_89603) + 0.6))}; call(G.N5_3952, undefined, t219158, uint32_t(1)); }), TX(1), ({ const Value t219159[] = {Value((e_89607 + 0.5))}; call(G.N5_3952, undefined, t219159, uint32_t(1)); }), TX(2502), ({ const Value t219160[] = {Value((a2_89603 - 0.6))}; call(G.N5_3952, undefined, t219160, uint32_t(1)); }), TX(1), ({ const Value t219161[] = {Value((e_89607 + 0.5))}; call(G.N5_3952, undefined, t219161, uint32_t(1)); })}), Value(0.35), TX(2532), Value(0.8)}; invoke(t219156, NM(183), SITE(137045), t219157, uint32_t(4)); }); });
}
} }
(void)({ const Value t219162 = P14_89598; ({ const Value t219163[] = {({ const Value t219164[] = {Value(((-num(x_89601)) * 0.74)), Value(1.0), Value((num(x_89601) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3962, undefined, t219164, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219162, NM(181), SITE(137046), t219163, uint32_t(3)); }); });
return undefined;
}
// constructor 131028
Value w15264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89781 = c[0]; 
(void)({ const Value t219541 = t_89781; set(self, NM(122), t219541, SITE(137099)); t219541; });
(void)({ const Value t219542 = Value(object()); set(self, NM(3246), t219542, SITE(137100)); t219542; });
(void)({ const Value t219543 = Value(array()); set(self, NM(74), t219543, SITE(137101)); t219543; });
Value c2_89782 = get(t_89781, NM(128), SITE(137102)); double w_89783 = std::floor((num(get(t_89781, NM(601), SITE(137103))) / 34.0)); double h4_89784 = std::floor((num(get(t_89781, NM(601), SITE(137104))) * 0.017)); double y_89785 = ((num(get(t_89781, NM(601), SITE(137105))) - h4_89784) - 1.0);
(void)({ const Value t219544 = c2_89782; invoke(t219544, NM(31), SITE(137106), nullptr, uint32_t(0)); });
(void)({ const Value t219545 = c2_89782; ({ const Value t219546[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t219545, NM(1039), SITE(137107), t219546, uint32_t(6)); }); });
(void)({ const Value t219549 = ({ const Value t219547 = global(NM(50), SITE(137108)); ({ const Value t219548[] = {G.TONES_3980}; invoke(t219547, NM(442), SITE(137109), t219548, uint32_t(1)); }); }); ({ const Value t219550[] = {Value(function(w15265, "", 2, {t_89781, Value(w_89783), c2_89782, Value(y_89785), Value(h4_89784), self}, 2))}; invoke(t219549, NM(21), SITE(137110), t219550, uint32_t(1)); }); });
(void)({ const Value t219551 = c2_89782; invoke(t219551, NM(38), SITE(137111), nullptr, uint32_t(0)); });
return self;
}
// e 131070
Value f15274(Value l_89820) { 
return ({ const Value t219608 = l_89820; !truthy(t219608) ? t219608 : listed({element(l_89820, 0.0), element(l_89820, 2.0), element(l_89820, 3.0)}); });
}
// function 131122
Value w15294(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89895 = c.fn->held_()[0]; const Value top2_89891 = c.fn->held_()[1]; const Value H6_89894 = c.fn->held_()[2];  Value z_89897 = c[0]; Value i_89898 = c[1]; 
return ({ const Value t219727[] = {element(W8_89895, i_89898), Value((num(({ const Value t219728[] = {z_89897}; call(top2_89891, undefined, t219728, uint32_t(1)); })) - 7.0)), ({ Value t219730 = ({ const Value t219729[] = {z_89897}; call(top2_89891, undefined, t219729, uint32_t(1)); }); add(t219730, element(H6_89894, i_89898)); }), z_89897, Value(0.32)}; call(G.rounded_3983, undefined, t219727, uint32_t(5)); });
}
// n3 133202
double f15493(double q2_90976, Value time_90955) { 
return ({ double t222417 = (std::sin((num(time_90955) * q2_90976)) * 0.6); (t222417 + (std::sin((((num(time_90955) * q2_90976) * 1.73) + 1.1)) * 0.4)); });
}
// function 133973
Value w15561(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_91363 = c[0]; 
return ({ const Value t223356 = get(self, NM(1668), SITE(140418)); ({ const Value t223357[] = {({ Obj* t223358 = object(2); copyInto(t223358, q2_91363); t223358->put(NM(121), ({ const Value t223359 = self; ({ const Value t223360[] = {get(q2_91363, NM(121), SITE(140419))}; invoke(t223359, NM(1070), SITE(140420), t223360, uint32_t(1)); }); })); Value{t223358}; })}; invoke(t223356, NM(3264), SITE(140421), t223357, uint32_t(1)); }); });
}
// function 134067
Value w15578(const Call& c) { (void)c;   const double q2_91450 = num(c.fn->held_()[0]);  Value k_91452 = c[0]; 
return Value((num(k_91452) * q2_91450));
}
// function 134215
Value w15585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value s2_91493 = c.fn->held_()[1]; const Value st4_91490 = c.fn->held_()[2];   
return ({ const Value t224259 = get(self, NM(979), SITE(141225)); ({ const Value t224260[] = {self, K_91524, s2_91493, get(st4_91490, NM(930), SITE(141226))}; invoke(t224259, NM(929), SITE(141227), t224260, uint32_t(4)); }); });
}
// function 134353
Value w15601(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0];  Value q3_91609 = c[0]; 
return ({ const Value t224315 = ({ const bool t224314 = less((truthy(get(q3_91609, NM(637), SITE(141275))) ? ({ Value t224313 = get(q3_91609, NM(83), SITE(141272)); add(t224313, get(q3_91609, NM(223), SITE(141273))); }) : get(q3_91609, NM(83), SITE(141274))), s2_91493, 1); !t224314 ? Value(t224314) : get(q3_91609, NM(122), SITE(141276)); }); !truthy(t224315) ? t224315 : get(q3_91609, NM(235), SITE(141277)); });
}
// D9 134886
double f15658(Value p_91958, Value q2_91959) { 
return ({ const double t225113 = ({ double t225112 = ({ Value t225110 = element(p_91958, 0.0); (num(t225110) - num(element(q2_91959, 0.0))); }); Jhypot(t225112, ({ Value t225111 = element(p_91958, 1.0); (num(t225111) - num(element(q2_91959, 1.0))); })); }); truthy(t225113) ? t225113 : 0.000001; });
}
// blank2 136608
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value el2_92483 = c[0]; 
Value c2_92484 = ({ const Value t227368 = el2_92483; ({ const Value t227369[] = {TX(19), G.LIVE4_4153}; invoke(t227368, NM(41), SITE(143088), t227369, uint32_t(2)); }); });
(void)({ const Value t227370 = c2_92484; invoke(t227370, NM(31), SITE(143089), nullptr, uint32_t(0)); });
(void)({ const Value t227371 = c2_92484; ({ const Value t227372[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t227371, NM(1039), SITE(143090), t227372, uint32_t(6)); }); });
(void)({ const Value t227373 = c2_92484; ({ const Value t227374[] = {Value(0.0), Value(0.0), get(el2_92483, NM(27), SITE(143091)), get(el2_92483, NM(40), SITE(143092))}; invoke(t227373, NM(1771), SITE(143093), t227374, uint32_t(4)); }); });
return c2_92484;
}
// squat 136676
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// out10 136753
Value f15823(Value v_92591, Value L3_92570) { 
return ({ const Value t227570 = L3_92570; ({ const Value t227571[] = {v_92591}; invoke(t227570, NM(267), SITE(143246), t227571, uint32_t(1)); }); });
}
Value w15823(const Call& c) { (void)c; const Value L3_92570 = c.fn->held_()[0]; return Value(f15823(c[0], L3_92570)); }
// function 137117
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92772 = c[0]; Value b_92773 = c[1]; Value r_92774 = c[2]; Value s2_92775 = c[3]; 
(void)({ const Value t228178 = x_92754; ({ const Value t228179[] = {add(a2_92772, r_92774), b_92773}; invoke(t228178, NM(166), SITE(143861), t228179, uint32_t(2)); }); });
(void)({ const Value t228180 = x_92754; ({ const Value t228181[] = {a2_92772, b_92773, r_92774, s2_92775, Value(0.0), Value(0.0), Value(G.TAU60_4180)}; invoke(t228180, NM(160), SITE(143862), t228181, uint32_t(7)); }); });
return undefined;
}
// scratch 137696
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92974 = c[0]; Value u_92975 = c[1]; 
(void)({ const Value t228451[] = {o_92974, Value(G.STAND2_4228), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228452[] = {u_92975}; call(G.ease9_4208, undefined, t228452, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4244, undefined, t228451, uint32_t(6)); });
(void)({ const Value t228453 = o_92974; const Value t228454 = Value(11.0); const Value t228455 = element(t228453, t228454); const Value t228456 = add(t228455, Value(({ double t228458 = (0.025 * std::sin((num(u_92975) * 19.0))); (t228458 * num(({ const Value t228457[] = {Value(((num(u_92975) * 3.0) - 0.8))}; call(G.ease9_4208, undefined, t228457, uint32_t(1)); }))); }))); put(t228453, t228454, t228456); t228456; });
(void)({ const Value t228459 = o_92974; const Value t228460 = Value(12.0); const Value t228461 = element(t228459, t228460); const Value t228462 = add(t228461, Value((0.02 * std::cos((num(u_92975) * 19.0))))); put(t228459, t228460, t228462); t228462; });
return undefined;
}
// function 138828
Value w15994(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93368 = c.fn->held_()[0];  Value q2_93371 = c[0]; 
(void)({ Value t229790 = get(self, NM(799), SITE(144946)); ({ const double t229789 = 0.0; put(t229790, add(i_93368, Value(9.0)), Value(t229789)); t229789; }); });
(void)({ const Value t229791 = TX(1405); set(q2_93371, NM(57), t229791, SITE(144947)); t229791; });
return undefined;
}
// down 141032
Value w16128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2285), SITE(147856)))) {
{
(void)({ const Value t233007 = get(self, NM(2285), SITE(147857)); invoke(t233007, NM(2375), SITE(147858), nullptr, uint32_t(0)); });
(void)({ const Value t233008 = null; set(self, NM(2285), t233008, SITE(147859)); t233008; });
}
}
if (truthy(get(self, NM(479), SITE(147860)))) {
{
(void)({ const Value t233009 = TX(2); set(get(get(self, NM(479), SITE(147861)), NM(22), SITE(147862)), NM(3510), t233009, SITE(147863)); t233009; });
(void)({ const Value t233010 = null; set(self, NM(479), t233010, SITE(147864)); t233010; });
}
}
return undefined;
}
// brow 141095
Value w16141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94560 = c[0]; Value r_94561 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147937))) ? ({ const Value t233087 = ({ const Value t233086 = get(get(self, NM(1451), SITE(147933)), NM(3402), SITE(147934)); truthy(t233086) ? t233086 : Value(array()); }); ({ const Value t233088[] = {Value(function(w16142, "", 2, {r_94561, l_94560}, 2)), ({ const Value t233089 = self; ({ const Value t233090[] = {l_94560, r_94561}; invoke(t233089, NM(249), SITE(147935), t233090, uint32_t(2)); }); })}; invoke(t233087, NM(498), SITE(147936), t233088, uint32_t(2)); }); }) : Value(9999.0));
}
// function 141687
Value w16191(const Call& c) { (void)c;   const Value air_94845 = c.fn->held_()[0]; const Value x_94838 = c.fn->held_()[1]; const Value FIN_94842 = c.fn->held_()[2]; const Value end_94841 = c.fn->held_()[3]; const double P14_94847 = num(c.fn->held_()[4]); const double W8_94848 = num(c.fn->held_()[5]);  Value y_94859 = c[0]; Value l_94860 = c[1]; 
(void)({ const Value t234274 = (truthy(air_94845) ? TX(13812) : TX(333)); set(x_94838, NM(25), t234274, SITE(149175)); t234274; });
(void)({ const Value t234275 = x_94838; ({ const Value t234276[] = {Value(f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)), y_94859, Value(({ double t234277 = f16189(FIN_94842, P14_94847, FIN_94842, end_94841, W8_94848); (t234277 - f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)); })), Value(1.0)}; invoke(t234275, NM(44), SITE(149176), t234276, uint32_t(4)); }); });
{ double p_94861 = f16189(FIN_94842, P14_94847, FIN_94842, end_94841, W8_94848);
for (; ({ double t234279 = p_94861; (t234279 < f16189(end_94841, P14_94847, FIN_94842, end_94841, W8_94848)); }); (void)(p_94861 = (p_94861 + 7.0))) {
(void)({ const Value t234280 = x_94838; ({ const Value t234281[] = {Value(p_94861), y_94859, Value(3.0), Value(1.0)}; invoke(t234280, NM(44), SITE(149177), t234281, uint32_t(4)); }); });
} }
return undefined;
}
// long 141900
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value i_94916 = c[0]; 
return Value(({ const double t234390 = (num(({ Value t234388; t234388 = ({ const Value t234389 = element(G.BOOK_4312, i_94916); if (t234389.none()) goto L234387; get(t234389, NM(151), SITE(149276)); }); L234387: t234388; })) / 1000.0); truthy(t234390) ? t234390 : 0.0; }));
}
// constructor 142577
Value w16307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95152 = c[0]; Value per_95153 = c[1]; Value digits2_95154 = c[2]; 
(void)({ const Value t235109 = l_95152; set(self, NM(183), t235109, SITE(150005)); t235109; });
(void)({ const Value t235110 = per_95153; set(self, NM(1505), t235110, SITE(150006)); t235110; });
(void)({ const Value t235111 = digits2_95154; set(self, NM(2539), t235111, SITE(150007)); t235111; });
(void)({ const Value t235112 = null; set(self, NM(122), t235112, SITE(150008)); t235112; });
(void)({ const double t235113 = 0.0; set(self, NM(167), Value(t235113), SITE(150009)); t235113; });
return self;
}
// love 142760
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235215 = ({ Value t235214 = G.LOVE_4373; element(t235214, ({ const Value t235213[] = {get(self, NM(930), SITE(150123))}; call(G.bodyOf_89, undefined, t235213, uint32_t(1)); })); }); !t235215.none() ? t235215 : Value(0.5); });
}
// on 142775
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95185 = c[0]; Value t235222 = c[1]; if (t235222.undef()) t235222 = Value(object()); Value d_95186 = t235222; 
Value k_95187 = ({ const Value t235223 = element(G.NAMES9_4381, e_95185); truthy(t235223) ? t235223 : e_95185; });
if (!truthy(({ const Value t235224 = self; invoke(t235224, NM(3592), SITE(150133), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235225 = self; invoke(t235225, NM(120), SITE(150134), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95188 = get(self, NM(939), SITE(150135)); Value p_95189 = get(self, NM(2757), SITE(150136)); Value W8_95190 = get(self, NM(1041), SITE(150137)); bool first3_95191 = !truthy(element(get(n3_95188, NM(2340), SITE(150138)), k_95187));
(void)({ const double t235226 = 1.0; put(get(n3_95188, NM(2340), SITE(150139)), k_95187, Value(t235226)); t235226; });
(void)({ const Value t235227 = get(self, NM(122), SITE(150140)); set(self, NM(3595), t235227, SITE(150141)); t235227; });
{ const Value t235228 = k_95187; int t235229 = -1; if (t235229 < 0 && equal(t235228, TX(4749))) t235229 = 0; if (t235229 < 0 && equal(t235228, TX(2750))) t235229 = 1; if (t235229 < 0 && equal(t235228, TX(5015))) t235229 = 2; if (t235229 < 0 && equal(t235228, TX(13967))) t235229 = 3; if (t235229 < 0 && equal(t235228, TX(1426))) t235229 = 4; if (t235229 < 0 && equal(t235228, TX(43))) t235229 = 5; if (t235229 < 0 && equal(t235228, TX(3178))) t235229 = 6; if (t235229 < 0 && equal(t235228, TX(13968))) t235229 = 7; if (t235229 < 0 && equal(t235228, TX(4524))) t235229 = 8; if (t235229 < 0 && equal(t235228, TX(13969))) t235229 = 9; if (t235229 < 0 && equal(t235228, TX(13970))) t235229 = 10; if (t235229 < 0 && equal(t235228, TX(13971))) t235229 = 11; if (t235229 < 0 && equal(t235228, TX(3036))) t235229 = 12; if (t235229 < 0 && equal(t235228, TX(13972))) t235229 = 13; if (t235229 < 0 && equal(t235228, TX(2726))) t235229 = 14; if (t235229 < 0 && equal(t235228, TX(4394))) t235229 = 15; if (t235229 < 0 && equal(t235228, TX(2727))) t235229 = 16; if (t235229 < 0 && equal(t235228, TX(13973))) t235229 = 17; if (t235229 < 0 && equal(t235228, TX(13772))) t235229 = 18; if (t235229 < 0 && equal(t235228, TX(5013))) t235229 = 19; if (t235229 < 0 && equal(t235228, TX(7575))) t235229 = 20; if (t235229 < 0 && equal(t235228, TX(13974))) t235229 = 21; if (t235229 < 0 && equal(t235228, TX(62))) t235229 = 22; if (t235229 < 0 && equal(t235228, TX(5122))) t235229 = 23; if (t235229 < 0 && equal(t235228, TX(4761))) t235229 = 24; if (t235229 < 0 && equal(t235228, TX(8453))) t235229 = 25; if (t235229 < 0 && equal(t235228, TX(2743))) t235229 = 26; if (t235229 < 0 && equal(t235228, TX(13975))) t235229 = 27; switch (t235229) {
case 0: {
{
Value stay_95192 = ({ const Value t235230[] = {({ Arr* t235231 = array(2); spread(t235231, ({ const Value t235232 = get(self, NM(1358), SITE(150142)); ({ const Value t235233[] = {Value(function(w16324, "", 1, {}, 2))}; invoke(t235232, NM(16), SITE(150143), t235233, uint32_t(1)); }); })); spread(t235231, ({ const Value t235234 = get(self, NM(445), SITE(150144)); ({ const Value t235235[] = {Value(function(w16325, "", 1, {}, 2))}; invoke(t235234, NM(16), SITE(150145), t235235, uint32_t(1)); }); })); Value{t235231}; })}; construct(global(NM(454), SITE(150146)), t235230, uint32_t(1)); });
(void)({ const Value t235243 = ({ const Value t235236 = global(NM(50), SITE(150147)); ({ const Value t235237[] = {({ const Value t235241 = ({ const Value t235238 = global(NM(50), SITE(150148)); ({ const Value t235239[] = {({ const Value t235240 = get(self, NM(538), SITE(150149)); truthy(t235240) ? t235240 : Value(object()); })}; invoke(t235238, NM(51), SITE(150150), t235239, uint32_t(1)); }); }); ({ const Value t235242[] = {Value(function(w16326, "", 1, {stay_95192}, 2))}; invoke(t235241, NM(52), SITE(150151), t235242, uint32_t(1)); }); })}; invoke(t235236, NM(1082), SITE(150152), t235237, uint32_t(1)); }); }); set(self, NM(538), t235243, SITE(150153)); t235243; });
}
(void)({ const Value t235244 = self; invoke(t235244, NM(1637), SITE(150154), nullptr, uint32_t(0)); });
(void)({ const Value t235245 = self; invoke(t235245, NM(551), SITE(150155), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95191 && ({ Value t235246 = get(self, NM(2645), SITE(150156)); equal(t235246, Value(G.READY_4367)); })) && less(get(self, NM(3594), SITE(150157)), Value(0.75), 1))) {
{
(void)({ const Value t235247 = self; ({ const Value t235248[] = {Value(0.12)}; invoke(t235247, NM(3347), SITE(150158), t235248, uint32_t(1)); }); });
(void)({ const Value t235249 = self; ({ const Value t235250[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13976), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235249, NM(3596), SITE(150159), t235250, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95191 && ({ Value t235251 = get(self, NM(2645), SITE(150160)); equal(t235251, Value(G.RUN4_4369)); }))) {
{
(void)({ const Value t235252 = self; ({ const Value t235253[] = {Value(0.25)}; invoke(t235252, NM(3347), SITE(150161), t235253, uint32_t(1)); }); });
(void)({ const Value t235254 = self; ({ const Value t235255[] = {Value(1.0), listed({TX(13977), TX(791)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235254, NM(2767), SITE(150162), t235255, uint32_t(3)); }); });
(void)({ const Value t235256 = self; ({ const Value t235257[] = {Value(0.7), Value(1.0), TX(13978), made(SHAPE(2267), {Value(0.9)})}; invoke(t235256, NM(3596), SITE(150163), t235257, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235258 = 1.0; set(self, NM(3583), Value(t235258), SITE(150164)); t235258; });
(void)({ const Value t235259 = self; ({ const Value t235260[] = {Value(3.0), Value(0.9)}; invoke(t235259, NM(2103), SITE(150165), t235260, uint32_t(2)); }); });
if (first3_95191) {
(void)({ const Value t235261 = self; ({ const Value t235262[] = {Value(0.45), Value(0.0), TX(13979), made(SHAPE(2268), {Value(0.5), Value(true)})}; invoke(t235261, NM(3596), SITE(150166), t235262, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235263 = 1.0; set(self, NM(3583), Value(t235263), SITE(150167)); t235263; });
(void)({ const Value t235264 = self; ({ const Value t235265[] = {Value(1.0), Value(0.5)}; invoke(t235264, NM(2103), SITE(150168), t235265, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235266 = self; invoke(t235266, NM(2278), SITE(150169), nullptr, uint32_t(0)); });
(void)({ const double t235267 = 0.0; set(self, NM(3583), Value(t235267), SITE(150170)); t235267; });
(void)({ const Value t235268 = self; ({ const Value t235269[] = {Value(0.3)}; invoke(t235268, NM(3347), SITE(150171), t235269, uint32_t(1)); }); });
(void)({ const Value t235270 = get(self, NM(122), SITE(150172)); set(n3_95188, NM(3598), t235270, SITE(150173)); t235270; });
(void)({ const Value t235271 = self; ({ const Value t235272[] = {Value(0.3), Value(1.0), TX(13980), made(SHAPE(2267), {Value(0.25)})}; invoke(t235271, NM(3596), SITE(150174), t235272, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235273 = self; invoke(t235273, NM(2278), SITE(150175), nullptr, uint32_t(0)); });
(void)({ const double t235274 = 0.0; set(self, NM(3583), Value(t235274), SITE(150176)); t235274; });
({ const Value t235275 = p_95189; const Value t235277 = get(t235275, NM(3585), SITE(150177)); const double t235278 = (num(t235277) + 1.0); set(t235275, NM(3585), Value(t235278), SITE(150178)); t235278; });
(void)({ const Value t235279 = self; ({ const Value t235280[] = {Value(0.2)}; invoke(t235279, NM(3347), SITE(150179), t235280, uint32_t(1)); }); });
(void)({ const Value t235281 = self; ({ const Value t235282[] = {Value(1.0), (less(get(p_95189, NM(3585), SITE(150180)), Value(2.0), 1) ? listed({TX(731), TX(13981)}) : listed({TX(13981), TX(13977), TX(13982)})), made(SHAPE(2265), {Value(0.5)})}; invoke(t235281, NM(2767), SITE(150181), t235282, uint32_t(3)); }); });
(void)({ const Value t235283 = self; ({ const Value t235284[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2267), {add(Value(1.1), ({ const Value t235285 = self; invoke(t235285, NM(1269), SITE(150182), nullptr, uint32_t(0)); }))})}; invoke(t235283, NM(3596), SITE(150183), t235284, uint32_t(4)); }); });
if (less(get(p_95189, NM(3585), SITE(150184)), Value(1.0), 1)) {
(void)({ const Value t235286 = self; ({ const Value t235287[] = {Value((0.4 + (num(W8_95190) * 0.5))), Value(1.0), (less(W8_95190, Value(0.6), 1) ? listed({TX(13983), TX(731)}) : TX(731)), made(SHAPE(2269), {Value(1.6), Value(0.4)})}; invoke(t235286, NM(3596), SITE(150185), t235287, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95191) {
{
(void)({ const Value t235288 = self; ({ const Value t235289[] = {Value(0.1)}; invoke(t235288, NM(3347), SITE(150186), t235289, uint32_t(1)); }); });
(void)({ const Value t235290 = self; ({ const Value t235291[] = {Value(0.75), Value(1.0), listed({TX(13977), TX(13981)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235290, NM(3596), SITE(150187), t235291, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95191) {
(void)({ const Value t235292 = self; ({ const Value t235293[] = {Value(0.3), Value(1.0), listed({TX(13981), TX(13977), TX(731)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235292, NM(3596), SITE(150188), t235293, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95191) {
(void)({ const Value t235294 = self; ({ const Value t235295[] = {Value(0.3), Value(1.0), TX(13977), made(SHAPE(2265), {Value(0.3)})}; invoke(t235294, NM(3596), SITE(150189), t235295, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95191 && ({ Value t235296 = get(self, NM(2645), SITE(150190)); equal(t235296, Value(G.RUN4_4369)); }))) {
(void)({ const Value t235297 = self; ({ const Value t235298[] = {Value(0.3), Value(1.0), listed({TX(13977), TX(791)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235297, NM(3596), SITE(150191), t235298, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95191) {
(void)({ const Value t235299 = self; ({ const Value t235300[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3599), SITE(150192))) ? TX(731) : listed({TX(13977), TX(731), TX(791)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235299, NM(3596), SITE(150193), t235300, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95191) {
(void)({ const Value t235301 = self; ({ const Value t235302[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235301, NM(3596), SITE(150194), t235302, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235303 = self; ({ const Value t235304[] = {Value(2.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235303, NM(2767), SITE(150195), t235304, uint32_t(3)); }); });
(void)({ const Value t235305 = self; ({ const Value t235306[] = {Value(0.5), Value(2.0), TX(13984), made(SHAPE(2267), {Value(0.9)})}; invoke(t235305, NM(3596), SITE(150196), t235306, uint32_t(4)); }); });
(void)({ const Value t235307 = self; ({ const Value t235308[] = {Value(0.3)}; invoke(t235307, NM(3347), SITE(150197), t235308, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235309 = self; ({ const Value t235310[] = {Value(0.6), Value(1.0), listed({TX(13981), TX(13982)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235309, NM(3596), SITE(150198), t235310, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235311 = self; ({ const Value t235312[] = {Value(2.0), Value(0.3)}; invoke(t235311, NM(2103), SITE(150199), t235312, uint32_t(2)); }); });
(void)({ const Value t235313 = self; ({ const Value t235314[] = {Value(3.0), listed({TX(986), TX(13977)}), made(SHAPE(2266), {Value(0.9), Value(true)})}; invoke(t235313, NM(2767), SITE(150200), t235314, uint32_t(3)); }); });
(void)({ const Value t235315 = self; ({ const Value t235316[] = {Value(0.7), Value(2.0), listed({TX(13981), TX(13982)}), made(SHAPE(2269), {Value(2.2), Value(0.7)})}; invoke(t235315, NM(3596), SITE(150201), t235316, uint32_t(4)); }); });
(void)({ const Value t235317 = self; ({ const Value t235318[] = {Value(0.5), Value(2.0), TX(13985), made(SHAPE(2267), {Value(3.0)})}; invoke(t235317, NM(3596), SITE(150202), t235318, uint32_t(4)); }); });
(void)({ const double t235319 = 0.75; set(self, NM(3582), Value(t235319), SITE(150203)); t235319; });
(void)({ const bool t235320 = true; set(n3_95188, NM(1931), Value(t235320), SITE(150204)); t235320; });
break;
}
case 16: {
(void)({ const Value t235321 = self; ({ const Value t235322[] = {Value(1.0), Value(0.4)}; invoke(t235321, NM(2103), SITE(150205), t235322, uint32_t(2)); }); });
(void)({ const Value t235323 = self; ({ const Value t235324[] = {Value(2.0), listed({TX(13981), TX(13977), TX(13982)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235323, NM(2767), SITE(150206), t235324, uint32_t(3)); }); });
(void)({ const Value t235325 = self; ({ const Value t235326[] = {Value(0.3), Value(2.0), TX(13985), made(SHAPE(2267), {Value(1.4)})}; invoke(t235325, NM(3596), SITE(150207), t235326, uint32_t(4)); }); });
(void)({ const bool t235327 = true; set(n3_95188, NM(1931), Value(t235327), SITE(150208)); t235327; });
break;
}
case 17: {
(void)({ const Value t235328 = self; ({ const Value t235329[] = {Value(2.0), Value(0.3)}; invoke(t235328, NM(2103), SITE(150209), t235329, uint32_t(2)); }); });
(void)({ const Value t235330 = self; ({ const Value t235331[] = {Value(3.0), TX(986), made(SHAPE(2266), {Value(1.0), Value(true)})}; invoke(t235330, NM(2767), SITE(150210), t235331, uint32_t(3)); }); });
(void)({ const Value t235332 = self; ({ const Value t235333[] = {Value(0.5), Value(2.0), TX(13977), made(SHAPE(2269), {Value(1.3), Value(0.7)})}; invoke(t235332, NM(3596), SITE(150211), t235333, uint32_t(4)); }); });
(void)({ const Value t235334 = self; ({ const Value t235335[] = {Value(0.5), Value(2.0), TX(13984), made(SHAPE(2267), {Value(0.8)})}; invoke(t235334, NM(3596), SITE(150212), t235335, uint32_t(4)); }); });
(void)({ const double t235336 = 0.8; set(self, NM(3582), Value(t235336), SITE(150213)); t235336; });
(void)({ const bool t235337 = true; set(n3_95188, NM(954), Value(t235337), SITE(150214)); t235337; });
break;
}
case 18: {
(void)({ const bool t235338 = true; set(n3_95188, NM(1206), Value(t235338), SITE(150215)); t235338; });
(void)({ const bool t235340 = ({ const bool t235339 = false; set(n3_95188, NM(3600), Value(t235339), SITE(150216)); t235339; }); set(n3_95188, NM(2402), Value(t235340), SITE(150217)); t235340; });
if (truthy(get(get(n3_95188, NM(2340), SITE(150218)), NM(1982), SITE(150219)))) {
{
(void)({ const Value t235341 = self; invoke(t235341, NM(1334), SITE(150220), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235342 = self; ({ const Value t235343[] = {Value(2.0), Value(0.4)}; invoke(t235342, NM(2103), SITE(150221), t235343, uint32_t(2)); }); });
(void)({ const Value t235344 = self; ({ const Value t235345[] = {Value(3.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235344, NM(2767), SITE(150222), t235345, uint32_t(3)); }); });
(void)({ const Value t235346 = self; ({ const Value t235347[] = {Value(0.8), Value(3.0), TX(13984), made(SHAPE(2267), {Value((1.3 + (0.8 * num(({ const Value t235348 = self; invoke(t235348, NM(1269), SITE(150223), nullptr, uint32_t(0)); })))))})}; invoke(t235346, NM(3596), SITE(150224), t235347, uint32_t(4)); }); });
(void)({ const Value t235349 = self; ({ const Value t235350[] = {Value(0.7), Value(3.0), TX(13986), made(SHAPE(2267), {Value((4.0 + (2.0 * num(({ const Value t235351 = self; invoke(t235351, NM(1269), SITE(150225), nullptr, uint32_t(0)); })))))})}; invoke(t235349, NM(3596), SITE(150226), t235350, uint32_t(4)); }); });
(void)({ const double t235352 = 0.5; set(self, NM(3582), Value(t235352), SITE(150227)); t235352; });
(void)({ const bool t235353 = true; set(n3_95188, NM(954), Value(t235353), SITE(150228)); t235353; });
(void)({ const Value t235354 = self; invoke(t235354, NM(3601), SITE(150229), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235355 = self; invoke(t235355, NM(2402), SITE(150230), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235356 = self; invoke(t235356, NM(3602), SITE(150231), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235357 = p_95189; const Value t235359 = get(t235357, NM(3587), SITE(150232)); const double t235360 = (num(t235359) + 1.0); set(t235357, NM(3587), Value(t235360), SITE(150233)); t235360; });
(void)({ const Value t235361 = self; ({ const Value t235362[] = {Value(1.0), (less(get(p_95189, NM(3587), SITE(150234)), Value(1.0), 1) ? TX(731) : listed({TX(13982), TX(13981), TX(731)})), made(SHAPE(2265), {Value(0.4)})}; invoke(t235361, NM(2767), SITE(150235), t235362, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235363 = self; invoke(t235363, NM(3603), SITE(150236), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235364 = get(self, NM(122), SITE(150237)); set(n3_95188, NM(479), t235364, SITE(150238)); t235364; });
(void)({ const Value t235365 = get(d_95186, NM(95), SITE(150239)); set(n3_95188, NM(2052), t235365, SITE(150240)); t235365; });
(void)({ const Value t235366 = get(d_95186, NM(96), SITE(150241)); set(n3_95188, NM(1862), t235366, SITE(150242)); t235366; });
break;
}
case 24: {
(void)({ const Value t235367 = self; ({ const Value t235368[] = {d_95186}; invoke(t235367, NM(3604), SITE(150243), t235368, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235369 = self; ({ const Value t235370[] = {({ const Value t235372 = ({ const Value t235371 = get(d_95186, NM(95), SITE(150244)); !t235371.none() ? t235371 : get(d_95186, NM(1830), SITE(150245)); }); !t235372.none() ? t235372 : Value(100.0); })}; invoke(t235369, NM(3605), SITE(150246), t235370, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235373 = self; ({ const Value t235374[] = {d_95186}; invoke(t235373, NM(3606), SITE(150247), t235374, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235375 = self; ({ const Value t235376[] = {({ const Value t235377 = get(d_95186, NM(96), SITE(150248)); !t235377.none() ? t235377 : Value(99.0); })}; invoke(t235375, NM(3607), SITE(150249), t235376, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 143612
Value w16410(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95458 = c.fn->held_()[0]; const Value m3_95457 = c.fn->held_()[1];  Value buf2_95460 = c[0]; 
(void)({ const bool t236497 = false; set(b_95458, NM(856), Value(t236497), SITE(151343)); t236497; });
if (truthy(({ const Value t236502 = ({ const Value t236500 = ({ const bool t236498 = !truthy(buf2_95460); t236498 ? Value(t236498) : get(b_95458, NM(2132), SITE(151344)); }); truthy(t236500) ? t236500 : Value(!truthy(({ const Value t236499 = self; invoke(t236499, NM(3629), SITE(151345), nullptr, uint32_t(0)); }))); }); truthy(t236502) ? t236502 : Value(({ Value t236501 = get(self, NM(1992), SITE(151346)); !equal(t236501, get(get(self, NM(182), SITE(151347)), NM(1992), SITE(151348))); })); }))) {
{
(void)({ const bool t236503 = true; set(b_95458, NM(2132), Value(t236503), SITE(151349)); t236503; });
return undefined;
}
}
Value c2_95461 = get(self, NM(1992), SITE(151350)); Value s2_95462 = ({ const Value t236504 = c2_95461; invoke(t236504, NM(3648), SITE(151351), nullptr, uint32_t(0)); }); Value g_95463 = ({ const Value t236505 = c2_95461; invoke(t236505, NM(3643), SITE(151352), nullptr, uint32_t(0)); });
(void)({ const Value t236506 = buf2_95460; set(s2_95462, NM(1662), t236506, SITE(151353)); t236506; });
(void)({ const bool t236507 = true; set(s2_95462, NM(937), Value(t236507), SITE(151354)); t236507; });
(void)({ const Value t236508 = element(get(m3_95457, NM(937), SITE(151355)), 0.0); set(s2_95462, NM(3657), t236508, SITE(151356)); t236508; });
(void)({ const Value t236509 = element(get(m3_95457, NM(937), SITE(151357)), 1.0); set(s2_95462, NM(3658), t236509, SITE(151358)); t236509; });
(void)({ const double t236510 = 0.0; set(get(g_95463, NM(627), SITE(151359)), NM(495), Value(t236510), SITE(151360)); t236510; });
(void)({ const Value t236511 = s2_95462; ({ const Value t236512[] = {g_95463}; invoke(t236511, NM(3635), SITE(151361), t236512, uint32_t(1)); }); });
(void)({ const Value t236513 = g_95463; ({ const Value t236514[] = {(equal(get(buf2_95460, NM(3654), SITE(151364)), Value(1.0)) ? get(self, NM(299), SITE(151362)) : get(self, NM(533), SITE(151363)))}; invoke(t236513, NM(3635), SITE(151365), t236514, uint32_t(1)); }); });
(void)({ const Value t236515 = Value(function(w16411, "", 0, {g_95463, s2_95462}, 2)); set(s2_95462, NM(3655), t236515, SITE(151366)); t236515; });
(void)({ const Value t236516 = s2_95462; ({ const Value t236517[] = {Value(0.0), ({ Value t236521 = element(get(m3_95457, NM(937), SITE(151367)), 0.0); add(t236521, Value(({ Value t236520 = ({ const Value t236518 = self; invoke(t236518, NM(1269), SITE(151368), nullptr, uint32_t(0)); }); (num(t236520) * ({ Value t236519 = element(get(m3_95457, NM(937), SITE(151369)), 1.0); (num(t236519) - num(element(get(m3_95457, NM(937), SITE(151370)), 0.0))); })); }))); })}; invoke(t236516, NM(932), SITE(151371), t236517, uint32_t(2)); }); });
(void)({ const Value t236522 = s2_95462; set(b_95458, NM(845), t236522, SITE(151372)); t236522; });
(void)({ const Value t236523 = g_95463; set(b_95458, NM(627), t236523, SITE(151373)); t236523; });
return undefined;
}
// function 143750
Value w16448(const Call& c) { (void)c;     Value e_95530 = c[0]; 
return Value(({ double t236893 = ({ double t236892 = ({ Value t236889 = ({ const Value t236885 = e_95530; ({ const Value t236886[] = {TX(1854)}; invoke(t236885, NM(53), SITE(151613), t236886, uint32_t(1)); }); }); (num(t236889) * num(({ const Value t236887 = e_95530; ({ const Value t236888[] = {Value(0.0), Value(5.0)}; invoke(t236887, NM(377), SITE(151614), t236888, uint32_t(2)); }); }))); }); (t236892 * (0.35 + (0.4 * num(({ const Value t236890 = e_95530; ({ const Value t236891[] = {Value(255.0), Value(310.0)}; invoke(t236890, NM(395), SITE(151615), t236891, uint32_t(2)); }); }))))); }); (t236893 * double(less(get(e_95530, NM(182), SITE(151616)), Value(1700.0), 0))); }));
}
// function 143805
Value w16499(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value(({ double t237254 = ({ Value t237253 = ({ const Value t237252[] = {e_95581, TX(14025), TX(1903), TX(14029), TX(14026)}; call(G.at12_4391, undefined, t237252, uint32_t(5)); }); (num(t237253) * num(get(e_95581, NM(326), SITE(151791)))); }); (t237254 * (equal(get(e_95581, NM(376), SITE(151792)), TX(14029)) ? 0.6 : 1.0)); }));
}
// function 144053
Value w16681(const Call& c) { (void)c;     Value e_95771 = c[0]; 
return Value(({ double t238410 = ({ double t238408 = (equal(get(e_95771, NM(78), SITE(152337)), TX(33)) ? (1.6 * double(equal(get(e_95771, NM(376), SITE(152336)), TX(52)))) : 1.0); (t238408 * num(({ const Value t238406 = e_95771; ({ const Value t238407[] = {Value(1800.0)}; invoke(t238406, NM(197), SITE(152338), t238407, uint32_t(1)); }); }))); }); (t238410 * ({ double t238409 = (num(get(e_95771, NM(3663), SITE(152339))) * 1.8); (t238409 + (0.22 * num(get(e_95771, NM(263), SITE(152340))))); })); }));
}
// function 144110
Value w16733(const Call& c) { (void)c;     Value e_95823 = c[0]; 
return Value((({ Value t238731 = ({ const Value t238728 = e_95823; ({ const Value t238729[] = {TX(52), TX(182)}; invoke(t238728, NM(53), SITE(152522), t238729, uint32_t(2)); }); }); (num(t238731) * num(({ Value t238730 = get(e_95823, NM(263), SITE(152523)); add(t238730, get(e_95823, NM(3664), SITE(152524))); }))); }) * 0.4));
}
// function 144115
Value w16737(const Call& c) { (void)c;     Value e_95827 = c[0]; 
return Value(({ Value t238762 = ({ Value t238757 = ({ const Value t238753 = e_95827; ({ const Value t238754[] = {TX(52), TX(182)}; invoke(t238753, NM(53), SITE(152535), t238754, uint32_t(2)); }); }); add(t238757, Value((0.4 * num(({ const Value t238755 = e_95827; ({ const Value t238756[] = {TX(1854), TX(3334), TX(199)}; invoke(t238755, NM(53), SITE(152536), t238756, uint32_t(3)); }); }))))); }); (num(t238762) * ({ double t238761 = (0.75 * num(({ const Value t238758 = e_95827; ({ const Value t238759[] = {Value((-7.0)), Value((-1.0))}; invoke(t238758, NM(377), SITE(152537), t238759, uint32_t(2)); }); }))); (t238761 * num(({ Value t238760 = add(Value(0.6), get(e_95827, NM(3663), SITE(152538))); add(t238760, Value((0.8 * num(get(e_95827, NM(3664), SITE(152539)))))); }))); })); }));
}
// function 144528
Value w16839(const Call& c) { (void)c;   const Value v_96057 = c.fn->held_()[0];  Value r_96060 = c[0]; 
return Value(equal(get(r_96060, NM(167), SITE(153438)), v_96057));
}
// any 145057
Value w16897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96304 = c[0]; 
Value L3_96305 = ({ const Value t240774 = ({ const Value t240773 = self; Value t240772 = get(t240773, NM(3721), SITE(154266)); if (!truthy(t240772)) { t240772 = construct(global(NM(396), SITE(154268)), nullptr, uint32_t(0)); set(t240773, NM(3721), t240772, SITE(154267)); } t240772; }); ({ const Value t240775[] = {name_96304}; invoke(t240774, NM(176), SITE(154269), t240775, uint32_t(1)); }); });
if (!truthy(L3_96305)) {
(void)({ const Value t240776 = get(self, NM(3721), SITE(154270)); ({ const Value t240777[] = {name_96304, (L3_96305 = ({ const Value t240780 = ({ const Value t240778 = global(NM(50), SITE(154271)); ({ const Value t240779[] = {get(self, NM(3577), SITE(154272))}; invoke(t240778, NM(442), SITE(154273), t240779, uint32_t(1)); }); }); ({ const Value t240781[] = {Value(function(w16898, "", 1, {name_96304}, 2))}; invoke(t240780, NM(52), SITE(154274), t240781, uint32_t(1)); }); }))}; invoke(t240776, NM(179), SITE(154275), t240777, uint32_t(2)); }); });
}
return L3_96305;
}
// function 145406
Value w16942(const Call& c) { (void)c;      
return null;
}
// n3 145797
Value f16971(double k_96608, double p_96609, Value t_96599) { Globals& G = *now_; 
return ({ const Value t241888[] = {Value(83.0), Value(k_96608), Value((num(t_96599) / p_96609))}; call(G.noise_227, undefined, t241888, uint32_t(3)); });
}
// function 146828
Value w17138(const Call& c) { (void)c;     Value a2_97132 = c[0]; 
return get(a2_97132, NM(2469), SITE(156783));
}
// function 147238
Value w17167(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_97339 = c[0]; Value i_97340 = c[1]; 
return listed({r_97339, element(get(self, NM(1842), SITE(157184)), i_97340)});
}
// clock 147653
Value w17187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97497 = c[0]; 
const Value t244532 = listOf(get(self, NM(2054), SITE(157558))); Value a2_97498 = element(t244532, 0.0); Value b_97499 = element(t244532, 1.0); Value r_97500 = element(t244532, 2.0);
if (less(r_97500, Value(5.0), 0)) {
return undefined;
}
Value d_97501 = construct(global(NM(511), SITE(157559)), nullptr, uint32_t(0)); Value m3_97502 = ({ Value t244535 = ({ const Value t244533 = d_97501; invoke(t244533, NM(1268), SITE(157560), nullptr, uint32_t(0)); }); add(t244535, Value((num(({ const Value t244534 = d_97501; invoke(t244534, NM(3769), SITE(157561), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_97503 = ({ double t244537 = Jmod(num(({ const Value t244536 = d_97501; invoke(t244536, NM(1267), SITE(157562), nullptr, uint32_t(0)); })), 12.0); (t244537 + (num(m3_97502) / 60.0)); });
(void)({ const Value t244538 = x_97497; invoke(t244538, NM(159), SITE(157563), nullptr, uint32_t(0)); });
(void)({ const Value t244539 = x_97497; ({ const Value t244540[] = {a2_97498, b_97499, r_97500, Value(0.0), Value(G.TAU65_4467)}; invoke(t244539, NM(175), SITE(157564), t244540, uint32_t(5)); }); });
(void)({ const Value t244541 = TX(5851); set(x_97497, NM(25), t244541, SITE(157565)); t244541; });
(void)({ const Value t244542 = x_97497; invoke(t244542, NM(161), SITE(157566), nullptr, uint32_t(0)); });
(void)({ const Value t244543 = G.INK7_4469; set(x_97497, NM(158), t244543, SITE(157567)); t244543; });
(void)({ const double t244544 = 1.5; set(x_97497, NM(162), Value(t244544), SITE(157568)); t244544; });
(void)({ const Value t244545 = x_97497; invoke(t244545, NM(163), SITE(157569), nullptr, uint32_t(0)); });
(void)({ const double t244546 = 0.8; set(x_97497, NM(162), Value(t244546), SITE(157570)); t244546; });
(void)({ const Value t244547 = x_97497; invoke(t244547, NM(159), SITE(157571), nullptr, uint32_t(0)); });
{ double n3_97509 = 0.0;
for (; (n3_97509 < 12.0); (n3_97509 = (n3_97509 + 1.0))) {
{
double u_97510 = (({ double t244549 = n3_97509; (t244549 * G.TAU65_4467); }) / 12.0);
(void)({ const Value t244550 = x_97497; ({ const Value t244551[] = {add(a2_97498, Value(((std::cos(u_97510) * num(r_97500)) * 0.78))), add(b_97499, Value(((std::sin(u_97510) * num(r_97500)) * 0.78)))}; invoke(t244550, NM(166), SITE(157572), t244551, uint32_t(2)); }); });
(void)({ const Value t244552 = x_97497; ({ const Value t244553[] = {add(a2_97498, Value(((std::cos(u_97510) * num(r_97500)) * 0.9))), add(b_97499, Value(((std::sin(u_97510) * num(r_97500)) * 0.9)))}; invoke(t244552, NM(165), SITE(157573), t244553, uint32_t(2)); }); });
}
} }
(void)({ const Value t244554 = x_97497; invoke(t244554, NM(163), SITE(157574), nullptr, uint32_t(0)); });
(void)f17188((h4_97503 / 12.0), 0.48, 1.5, undefined, x_97497, a2_97498, b_97499, r_97500);
(void)f17188((num(m3_97502) / 60.0), 0.72, 1.1, undefined, x_97497, a2_97498, b_97499, r_97500);
(void)({ double t244556 = (num(({ const Value t244555 = d_97501; invoke(t244555, NM(3769), SITE(157575), nullptr, uint32_t(0)); })) / 60.0); f17188(t244556, 0.76, 0.6, G.RED18_4474, x_97497, a2_97498, b_97499, r_97500); });
return undefined;
}
// step 147811
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97565 = c[0]; Value t244758 = c[1]; if (t244758.undef()) t244758 = Value(object()); const Value t244759 = t244758; needObject(t244759); Value t244760 = get(t244759, NM(1169), SITE(157762)); if (t244760.undef()) t244760 = Value(true); Value strip5_97566 = t244760; Value t244761 = get(t244759, NM(1784), SITE(157763)); if (t244761.undef()) t244761 = Value(false); Value race_97567 = t244761; Value t244762 = get(t244759, NM(2318), SITE(157764)); if (t244762.undef()) t244762 = null; Value send2_97568 = t244762; Value t244763 = get(t244759, NM(1755), SITE(157765)); if (t244763.undef()) t244763 = Value(0.0); Value pos_97569 = t244763; Value t244764 = get(t244759, NM(167), SITE(157766)); if (t244764.undef()) t244764 = Value(0.0); Value v_97570 = t244764; 
(void)({ const Value t244765 = strip5_97566; set(self, NM(1169), t244765, SITE(157767)); t244765; });
(void)({ const Value t244766 = pos_97569; set(self, NM(53), t244766, SITE(157768)); t244766; });
(void)({ const Value t244767 = v_97570; set(self, NM(899), t244767, SITE(157769)); t244767; });
Value T4_97571 = get(self, NM(3519), SITE(157770));
(void)({ const Value t244768 = T4_97571; invoke(t244768, NM(371), SITE(157771), nullptr, uint32_t(0)); });
Value w_97572 = get(T4_97571, NM(119), SITE(157772));
(void)({ const Value t244769 = self; const Value t244771 = get(t244769, NM(123), SITE(157773)); const Value t244772 = add(t244771, dt_97565); set(t244769, NM(123), t244772, SITE(157774)); t244772; });
(void)({ const Value t244773 = dt_97565; set(self, NM(2410), t244773, SITE(157775)); t244773; });
Value rate_97573 = ({ Value t244774 = get(get(T4_97571, NM(179), SITE(157776)), NM(480), SITE(157777)); f1758(w_97572, t244774, get(T4_97571, NM(102), SITE(157778))); });
(void)({ const Value t244776 = ({ const Value t244775[] = {get(T4_97571, NM(102), SITE(157779)), rate_97573, dt_97565}; call(G.clock2_673, undefined, t244775, uint32_t(3)); }); set(T4_97571, NM(102), t244776, SITE(157780)); t244776; });
if ((!equal(get(self, NM(119), SITE(157781)), w_97572) || (std::fabs(({ Value t244777 = get(self, NM(100), SITE(157782)); (num(t244777) - num(get(T4_97571, NM(1755), SITE(157783)))); })) > 500.0))) {
{
(void)({ const Value t244778 = w_97572; set(self, NM(119), t244778, SITE(157784)); t244778; });
(void)({ const Value t244779 = get(T4_97571, NM(1755), SITE(157785)); set(self, NM(100), t244779, SITE(157786)); t244779; });
(void)({ const Value t244782 = ({ const Value t244780 = self; ({ const Value t244781[] = {w_97572, get(T4_97571, NM(1755), SITE(157787))}; invoke(t244780, NM(2895), SITE(157788), t244781, uint32_t(2)); }); }); set(self, NM(77), t244782, SITE(157789)); t244782; });
(void)({ const Value t244785 = ({ const Value t244783 = self; ({ const Value t244784[] = {w_97572}; invoke(t244783, NM(371), SITE(157790), t244784, uint32_t(1)); }); }); set(self, NM(637), t244785, SITE(157791)); t244785; });
(void)({ const Value t244787 = ({ const Value t244786[] = {get(self, NM(637), SITE(157792))}; construct(G.View_1487, t244786, uint32_t(1)); }); set(self, NM(322), t244787, SITE(157793)); t244787; });
(void)({ const Value t244790 = ({ const Value t244788[] = {({ const Value t244789[] = {w_97572}; call(G.siteOf_3331, undefined, t244789, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(157794)))))}; construct(G.Cast_3498, t244788, uint32_t(2)); }); set(self, NM(1035), t244790, SITE(157795)); t244790; });
}
}
Value o_97574 = ({ const Value t244791 = get(T4_97571, NM(2242), SITE(157796)); ({ const Value t244792[] = {dt_97565, made(SHAPE(2379), {get(self, NM(77), SITE(157797)), Value(0.0), get(T4_97571, NM(102), SITE(157798)), rate_97573})}; invoke(t244791, NM(397), SITE(157799), t244792, uint32_t(2)); }); });
(void)({ const Value t244797 = ({ const bool t244796 = !truthy(get(self, NM(2128), SITE(157800))); !t244796 ? Value(t244796) : ({ const bool t244795 = !!truthy(race_97567); t244795 ? Value(t244795) : ({ const Value t244793 = G.FAIR_4483; ({ const Value t244794[] = {get(get(T4_97571, NM(2242), SITE(157801)), NM(2883), SITE(157802))}; invoke(t244793, NM(277), SITE(157803), t244794, uint32_t(1)); }); }); }); }); set(self, NM(1161), t244797, SITE(157804)); t244797; });
Value h4_97575 = ({ const Value t244799 = ({ Obj* t244798 = object(4); copyInto(t244798, o_97574); t244798->put(NM(40), Value(0.0)); t244798->put(NM(391), Value(0.0)); t244798->put(NM(453), null); Value{t244798}; }); set(self, NM(120), t244799, SITE(157805)); t244799; });
if (truthy(get(self, NM(1161), SITE(157806)))) {
{
(void)({ const double t244814 = ({ const double t244813 = ({ const double t244812 = ({ const double t244811 = ({ const double t244810 = ({ const double t244809 = ({ const double t244808 = ({ const double t244807 = ({ const double t244806 = ({ const double t244805 = ({ const double t244804 = ({ const double t244803 = ({ const double t244802 = ({ const double t244801 = ({ const double t244800 = 0.0; set(h4_97575, NM(450), Value(t244800), SITE(157807)); t244800; }); set(h4_97575, NM(665), Value(t244801), SITE(157808)); t244801; }); set(h4_97575, NM(2879), Value(t244802), SITE(157809)); t244802; }); set(h4_97575, NM(2906), Value(t244803), SITE(157810)); t244803; }); set(h4_97575, NM(252), Value(t244804), SITE(157811)); t244804; }); set(h4_97575, NM(1677), Value(t244805), SITE(157812)); t244805; }); set(h4_97575, NM(509), Value(t244806), SITE(157813)); t244806; }); set(h4_97575, NM(488), Value(t244807), SITE(157814)); t244807; }); set(h4_97575, NM(1857), Value(t244808), SITE(157815)); t244808; }); set(h4_97575, NM(1181), Value(t244809), SITE(157816)); t244809; }); set(h4_97575, NM(1345), Value(t244810), SITE(157817)); t244810; }); set(h4_97575, NM(1164), Value(t244811), SITE(157818)); t244811; }); set(h4_97575, NM(189), Value(t244812), SITE(157819)); t244812; }); set(h4_97575, NM(1255), Value(t244813), SITE(157820)); t244813; }); set(h4_97575, NM(103), Value(t244814), SITE(157821)); t244814; });
(void)({ const double t244815 = Jmin(num(get(h4_97575, NM(1147), SITE(157822))), 0.25); set(h4_97575, NM(1147), Value(t244815), SITE(157823)); t244815; });
(void)({ const double t244817 = Jmin(num(({ const Value t244816 = get(h4_97575, NM(1180), SITE(157824)); truthy(t244816) ? t244816 : Value(0.0); })), 0.25); set(h4_97575, NM(1180), Value(t244817), SITE(157825)); t244817; });
(void)({ const Value t244819 = ({ const Value t244818[] = {get(h4_97575, NM(273), SITE(157826)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244818, uint32_t(3)); }); set(h4_97575, NM(273), t244819, SITE(157827)); t244819; });
(void)({ const double t244820 = 0.0; set(h4_97575, NM(84), Value(t244820), SITE(157828)); t244820; });
(void)({ const double t244821 = Jmin(num(get(h4_97575, NM(319), SITE(157829))), 4.0); set(h4_97575, NM(319), Value(t244821), SITE(157830)); t244821; });
(void)({ const double t244822 = 0.0; set(h4_97575, NM(1256), Value(t244822), SITE(157831)); t244822; });
(void)({ const double t244823 = Jmax(num(get(h4_97575, NM(184), SITE(157832))), 2500.0); set(h4_97575, NM(184), Value(t244823), SITE(157833)); t244823; });
}
}
if (truthy(get(self, NM(2128), SITE(157834)))) {
{
(void)({ const double t244824 = Jmin(Jmax(num(get(h4_97575, NM(103), SITE(157835))), 0.16), 0.3); set(h4_97575, NM(103), Value(t244824), SITE(157836)); t244824; });
(void)({ const double t244837 = ({ const double t244836 = ({ const double t244835 = ({ const double t244834 = ({ const double t244833 = ({ const double t244832 = ({ const double t244831 = ({ const double t244830 = ({ const double t244829 = ({ const double t244828 = ({ const double t244827 = ({ const double t244826 = ({ const double t244825 = 0.0; set(h4_97575, NM(1677), Value(t244825), SITE(157837)); t244825; }); set(h4_97575, NM(1256), Value(t244826), SITE(157838)); t244826; }); set(h4_97575, NM(84), Value(t244827), SITE(157839)); t244827; }); set(h4_97575, NM(450), Value(t244828), SITE(157840)); t244828; }); set(h4_97575, NM(2879), Value(t244829), SITE(157841)); t244829; }); set(h4_97575, NM(2906), Value(t244830), SITE(157842)); t244830; }); set(h4_97575, NM(252), Value(t244831), SITE(157843)); t244831; }); set(h4_97575, NM(1181), Value(t244832), SITE(157844)); t244832; }); set(h4_97575, NM(1345), Value(t244833), SITE(157845)); t244833; }); set(h4_97575, NM(1164), Value(t244834), SITE(157846)); t244834; }); set(h4_97575, NM(189), Value(t244835), SITE(157847)); t244835; }); set(h4_97575, NM(1255), Value(t244836), SITE(157848)); t244836; }); set(h4_97575, NM(889), Value(t244837), SITE(157849)); t244837; });
(void)({ const double t244839 = ({ const double t244838 = G.FILM_4353; set(h4_97575, NM(509), Value(t244838), SITE(157850)); t244838; }); set(h4_97575, NM(1857), Value(t244839), SITE(157851)); t244839; });
(void)({ const double t244840 = 0.85; set(h4_97575, NM(488), Value(t244840), SITE(157852)); t244840; });
(void)({ const Value t244842 = ({ const Value t244841[] = {get(h4_97575, NM(273), SITE(157853)), Value((-4.0)), Value(4.0)}; call(G.clamp4_222, undefined, t244841, uint32_t(3)); }); set(h4_97575, NM(273), t244842, SITE(157854)); t244842; });
(void)({ const double t244843 = Jmin(num(get(h4_97575, NM(319), SITE(157855))), 4.0); set(h4_97575, NM(319), Value(t244843), SITE(157856)); t244843; });
(void)({ const double t244844 = Jmax(num(get(h4_97575, NM(184), SITE(157857))), 2500.0); set(h4_97575, NM(184), Value(t244844), SITE(157858)); t244844; });
}
}
if (truthy(({ const Value t244845 = strip5_97566; !truthy(t244845) ? t244845 : get(self, NM(3774), SITE(157859)); }))) {
{
(void)({ const bool t244846 = true; set(self, NM(1161), Value(t244846), SITE(157860)); t244846; });
for (Walk t244847(listed({TX(6957), TX(14197), TX(6958), TX(1746), TX(1760), TX(14198), TX(14199), TX(14200), TX(14201), TX(4620), TX(14202), TX(2142), TX(14203), TX(1608), TX(1794), TX(180), TX(1593), TX(14204), TX(2971), TX(14205), TX(14206), TX(14207), TX(14208), TX(14209), TX(1216), TX(1744), TX(38)})); t244847.next();) { Value k_97577 = t244847.now();
if (truthy(element(h4_97575, k_97577))) {
(void)({ const double t244848 = 0.0; put(h4_97575, k_97577, Value(t244848)); t244848; });
}
}
(void)({ const double t244849 = 17.0; set(h4_97575, NM(104), Value(t244849), SITE(157861)); t244849; });
(void)({ const double t244850 = 900.0; set(h4_97575, NM(184), Value(t244850), SITE(157862)); t244850; });
(void)({ const double t244851 = 0.1; set(h4_97575, NM(365), Value(t244851), SITE(157863)); t244851; });
(void)({ const double t244852 = 1.0; set(h4_97575, NM(186), Value(t244852), SITE(157864)); t244852; });
(void)({ const double t244853 = 1.0; set(h4_97575, NM(249), Value(t244853), SITE(157865)); t244853; });
}
}
double aim2_97576 = ({ Value t244864 = ({ const Value t244854[] = {Value(({ double t244861 = ({ double t244859 = ({ double t244858 = ({ double t244857 = (1.0 - (0.75 * num(({ const Value t244855[] = {get(h4_97575, NM(103), SITE(157866)), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t244855, uint32_t(3)); })))); (t244857 - (0.5 * num(({ const Value t244856[] = {get(h4_97575, NM(1181), SITE(157867)), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t244856, uint32_t(3)); })))); }); (t244858 - (0.4 * num(get(h4_97575, NM(1255), SITE(157868))))); }); (t244859 - (0.5 * num(get(h4_97575, NM(189), SITE(157869))))); }); (t244861 - (0.35 * num(({ const Value t244860[] = {Value((-num(get(h4_97575, NM(104), SITE(157870))))), Value(0.0), Value(10.0)}; call(G.ease_225, undefined, t244860, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t244854, uint32_t(1)); }); (num(t244864) * num(({ const Value t244862[] = {Value(1.0), Value(0.8), ({ const Value t244863[] = {get(h4_97575, NM(1147), SITE(157871)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t244863, uint32_t(3)); })}; call(G.mix3_223, undefined, t244862, uint32_t(3)); }))); });
(void)({ const Value t244865 = self; const Value t244867 = get(t244865, NM(2822), SITE(157872)); const Value t244868 = add(t244867, Value(({ double t244869 = (Jmax(0.05, aim2_97576) - num(get(self, NM(2822), SITE(157873)))); (t244869 * (1.0 - std::exp(((-num(dt_97565)) / 20.0)))); }))); set(t244865, NM(2822), t244868, SITE(157874)); t244868; });
if (truthy(({ const Value t244874 = send2_97568; !truthy(t244874) ? t244874 : Value((Jmod(({ const Value t244870 = self; const double t244872 = num(get(t244870, NM(115), SITE(157875))); const double t244873 = (t244872 + 1.0); set(t244870, NM(115), Value(t244873), SITE(157876)); t244872; }), 10.0) == 0.0)); }))) {
(void)({ const Value t244875 = self; ({ const Value t244876[] = {send2_97568, strip5_97566}; invoke(t244875, NM(2112), SITE(157877), t244876, uint32_t(2)); }); });
}
return h4_97575;
}
// only 147890
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244912 = ({ Value t244910; t244910 = ({ const Value t244911 = get(self, NM(3776), SITE(157906)); if (t244911.none()) goto L244909; get(t244911, NM(1337), SITE(157907)); }); L244909: t244910; }); !t244912.none() ? t244912 : null; });
}
// inner 147930
Value w17214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97599 = c[0]; 
return ({ const Value t244967 = global(NM(50), SITE(157952)); ({ const Value t244968[] = {({ const Value t244969 = global(NM(50), SITE(157953)); ({ const Value t244970[] = {w_97599}; invoke(t244969, NM(1488), SITE(157954), t244970, uint32_t(1)); }); }), made(SHAPE(2382), {({ const Value t244971 = global(NM(50), SITE(157955)); ({ const Value t244972[] = {({ const Value t244973 = global(NM(50), SITE(157956)); ({ const Value t244974[] = {get(w_97599, NM(78), SITE(157957))}; invoke(t244973, NM(1488), SITE(157958), t244974, uint32_t(1)); }); }), made(SHAPE(2383), {G.hall3_4111, ({ 0.0; undefined; })})}; invoke(t244971, NM(427), SITE(157959), t244972, uint32_t(2)); }); }), null})}; invoke(t244967, NM(427), SITE(157960), t244968, uint32_t(2)); }); });
}
// white2 148010
Value f17235(Value q2_97679, Value cover3_97661, Value snow2_97662) { Globals& G = *now_; 
return (less(cover3_97661, Value(0.01), 1) ? ({ const Value t245219[] = {q2_97679, snow2_97662, Value((0.9 * num(cover3_97661)))}; call(G.mixc2_1629, undefined, t245219, uint32_t(3)); }) : q2_97679);
}
// PX 148264
Value f17264(Value X_97907, Value d_97908, Value x02_97881, Value s2_97875, Value sc_97882, Value m3_97868) { 
return add(x02_97881, Value(({ double t245746 = (num(X_97907) - num(s2_97875)); (t245746 * f17263(d_97908, m3_97868)); })));
}
Value w17264(const Call& c) { (void)c; const Value x02_97881 = c.fn->held_()[0]; const Value s2_97875 = c.fn->held_()[1]; const Value sc_97882 = c.fn->held_()[2]; const Value m3_97868 = c.fn->held_()[3]; return Value(f17264(c[0], c[1], x02_97881, s2_97875, sc_97882, m3_97868)); }
// function 148299
Value w17273(const Call& c) { (void)c;      
return Value(0.0);
}
// lies 148499
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98109 = c[0]; Value S37_98110 = c[1]; 
Value M7_98111 = get(self, NM(3785), SITE(158878));
if (((!truthy(M7_98111) || !equal(get(M7_98111, NM(1746), SITE(158879)), S37_98110)) || ({ Value t246042 = get(M7_98111, NM(1632), SITE(158880)); !equal(t246042, get(self, NM(1632), SITE(158881))); }))) {
{
(void)(M7_98111 = ({ const Value t246043 = construct(global(NM(396), SITE(158882)), nullptr, uint32_t(0)); set(self, NM(3785), t246043, SITE(158883)); t246043; }));
(void)({ const Value t246044 = S37_98110; set(M7_98111, NM(1746), t246044, SITE(158884)); t246044; });
(void)({ Value t246046 = M7_98111; ({ const Value t246045 = get(self, NM(1632), SITE(158885)); set(t246046, NM(1632), t246045, SITE(158886)); t246045; }); });
}
}
Value l_98112 = ({ const Value t246047 = M7_98111; ({ const Value t246048[] = {n3_98109}; invoke(t246047, NM(176), SITE(158887), t246048, uint32_t(1)); }); });
if (!truthy(l_98112)) {
{
if (less(get(M7_98111, NM(177), SITE(158888)), Value(40.0), 1)) {
(void)({ const Value t246049 = M7_98111; invoke(t246049, NM(178), SITE(158889), nullptr, uint32_t(0)); });
}
(void)({ const Value t246050 = M7_98111; ({ const Value t246051[] = {n3_98109, (l_98112 = ({ const Value t246054 = ({ double t246052 = (num(n3_98109) * 50.0); double t246053 = ((num(n3_98109) * 50.0) + 50.0); f3825(S37_98110, Value(t246052), Value(t246053), get(self, NM(1632), SITE(158890))); }); ({ const Value t246055[] = {Value(function(w17297, "", 1, {n3_98109}, 2))}; invoke(t246054, NM(52), SITE(158891), t246055, uint32_t(1)); }); }))}; invoke(t246050, NM(179), SITE(158892), t246051, uint32_t(2)); }); });
}
}
return l_98112;
}
// function 148510
Value w17298(const Call& c) { (void)c;     Value p_98115 = c[0]; 
return element(p_98115, 0.0);
}
// function 148730
Value w17330(const Call& c) { (void)c;     Value p_98275 = c[0]; Value q2_98276 = c[1]; 
return Value(({ Value t246480 = get(p_98275, NM(77), SITE(159312)); (num(t246480) - num(get(q2_98276, NM(77), SITE(159313)))); }));
}
// draw 149979
Value w17434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98702 = c[0]; 
(void)({ const Value t248039 = get(self, NM(77), SITE(161165)); ({ const Value t248040[] = {Value(!truthy(({ const Value t248044 = get(self, NM(1701), SITE(161166)); !truthy(t248044) ? t248044 : ({ Value t248042; t248042 = ({ const Value t248043 = get(self, NM(1475), SITE(161167)); if (t248043.none()) goto L248041; get(t248043, NM(524), SITE(161168)); }); L248041: t248042; }); })))}; invoke(t248039, NM(2414), SITE(161169), t248040, uint32_t(1)); }); });
{ Finally fin_248045([&] {
(void)({ const Value t248046 = get(self, NM(77), SITE(161170)); invoke(t248046, NM(75), SITE(161171), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t248047 = self; ({ const Value t248048[] = {t_98702}; invoke(t248047, NM(267), SITE(161172), t248048, uint32_t(1)); }); });
}
}
return undefined;
}
// function 150228
Value w17472(const Call& c) { (void)c;   const double air_98886 = num(c.fn->held_()[0]); const Value x_98704 = c.fn->held_()[1];  Value s2_98892 = c[0]; Value q2_98893 = c[1]; 
return add(add(s2_98892, f17470(q2_98893, x_98704)), Value(air_98886));
}
// find 150596
Value w17503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98992 = null;
for (Walk t248951(({ const Value t248952 = self; invoke(t248952, NM(176), SITE(162074), nullptr, uint32_t(0)); })); t248951.next();) { Value p_98993 = t248951.now();
if (truthy(({ const Value t248957 = ({ const Value t248954 = ({ const Value t248953 = p_98993; !truthy(t248953) ? t248953 : Value(!equal(get(p_98993, NM(3845), SITE(162075)), Value(false))); }); !truthy(t248954) ? t248954 : Value(less(lengthOf(get(p_98993, NM(2453), SITE(162076)), SITE(162077)), Value(6.0), 3)); }); !truthy(t248957) ? t248957 : Value((!truthy(best2_98992) || (({ Value t248955 = get(p_98993, NM(3846), SITE(162078)); less(t248955, get(best2_98992, NM(3846), SITE(162079)), 1); }) && (std::fabs(({ Value t248956 = get(p_98993, NM(3846), SITE(162080)); (num(t248956) - num(get(best2_98992, NM(3846), SITE(162081)))); })) > 4000.0)))); }))) {
(void)(best2_98992 = p_98993);
}
}
return best2_98992;
}
// on13 150840
Value f17539(double a2_99078, double b_99079, Box* s2_99072, Box* w_99073) { 
(void)(s2_99072->v = Value(Jmax(num(s2_99072->v), a2_99078)));
(void)(w_99073->v = Value(Jmax(num(w_99073->v), b_99079)));
return undefined;
}
// lines 151607
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value x_99142 = c[0]; 
return ({ Arr* t249388 = array(6); t249388->push(listed({TX(2), TX(14417)})); t249388->push(listed({TX(2), TX(14418)})); t249388->push(listed({TX(1392), TX(14419)})); t249388->push(listed({TX(2453), TX(14420), TX(162)})); spread(t249388, (truthy(get(x_99142, NM(2007), SITE(162477))) ? listed({listed({TX(2), glue({TX(14421), ({ const Value t249389[] = {get(x_99142, NM(2007), SITE(162475))}; call(G.sec4_4577, undefined, t249389, uint32_t(1)); }), TX(2801)})}), listed({TX(2453), TX(14422), TX(162)}), listed({TX(2), glue({({ const Value t249390[] = {add(get(x_99142, NM(2007), SITE(162476)), Value(0.04))}; call(G.sec4_4577, undefined, t249390, uint32_t(1)); }), TX(14423)})})}) : listed({listed({TX(2), TX(14424)}), listed({TX(2453), TX(14425), TX(162)}), listed({TX(2), TX(14426)})}))); t249388->push(listed({TX(2453), TX(14427), TX(162)})); Value{t249388}; });
}
// none 151835
Value w17646(const Call& c) { (void)c;     Value x_99208 = c[0]; Value D9_99209 = c[1]; 
(void)f4929(x_99208, TX(2), D9_99209);
return (equal(get(get(x_99208, NM(181), SITE(162532)), NM(1982), SITE(162533)), TX(2958)) ? TX(14729) : TX(14730));
}
// none 152249
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     Value x_99322 = c[0]; Value D9_99323 = c[1]; 
Value was_99324 = ({ const Value t249518[] = {x_99322}; call(G.moved_4581, undefined, t249518, uint32_t(1)); });
if (!truthy(get(get(get(x_99322, NM(77), SITE(162683)), NM(1984), SITE(162684)), NM(75), SITE(162685)))) {
(void)({ const Value t249519 = TX(2965); set(get(get(x_99322, NM(77), SITE(162686)), NM(1984), SITE(162687)), NM(75), t249519, SITE(162688)); t249519; });
}
if (!truthy(was_99324)) {
(void)({ const Value t249520 = D9_99323; ({ const Value t249521[] = {get(x_99322, NM(77), SITE(162689))}; invoke(t249520, NM(2504), SITE(162690), t249521, uint32_t(1)); }); });
}
return (truthy(was_99324) ? TX(15178) : glue({TX(15179), G.FOOT2_4576, TX(15180)}));
}
// bodyBill 153004
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value i_99530 = c[0]; Value points_99531 = c[1]; 
return Value(Jmax(120.0, (((num(points_99531) * ({ Value t249774 = get(element(G.CARS4_4615, i_99530), NM(2016), SITE(162940)); (num(t249774) - num(get(element(G.CARS4_4615, i_99530), NM(2012), SITE(162941)))); })) / 55.0) * 1.9)));
}
// shiftPay 153058
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99585 = c[0]; 
return Value(({ double t249882 = G.SHIFT_4663; (t249882 + (5.0 * Jround((num(get(s2_99585, NM(64), SITE(163022))) * 0.3)))); }));
}
// function 153546
Value w18015(const Call& c) { (void)c;     Value c3_99720 = c[0]; 
return Value(f4986(c3_99720, undefined, undefined));
}
// title 153614
Value w18068(const Call& c) { (void)c;      
return TX(15417);
}
// dial 154457
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100040 = c[0]; Value v_100041 = c[1]; 
Value e_100042 = get(s2_100040, NM(2035), SITE(164132));
(void)({ const Value t251371[] = {({ const Value t251373 = ({ const Value t251372 = e_100042; !truthy(t251372) ? t251372 : Value(equal(get(e_100042, NM(1756), SITE(164133)), TX(3316))); }); !truthy(t251373) ? t251373 : get(e_100042, NM(2053), SITE(164134)); }), TX(15630)}; call(G.need2_4791, undefined, t251371, uint32_t(2)); });
(void)(v_100041 = ({ const Value t251374[] = {Value(num(v_100041))}; call(G.r2_4601, undefined, t251374, uint32_t(1)); }));
Value c2_100043 = ({ Value t251375 = G.CLASSES_4651; element(t251375, get(e_100042, NM(2058), SITE(164135))); });
if (truthy(({ const Value t251376 = c2_100043; !truthy(t251376) ? t251376 : Value(equal(get(e_100042, NM(1337), SITE(164136)), Value(2.0))); }))) {
(void)(v_100041 = ({ const Value t251377[] = {v_100041, get(c2_100043, NM(1054), SITE(164137)), get(c2_100043, NM(624), SITE(164138))}; call(G.clamp29_4600, undefined, t251377, uint32_t(3)); }));
}
(void)({ const Value t251378 = v_100041; set(e_100042, NM(2054), t251378, SITE(164139)); t251378; });
return undefined;
}
// function 154550
Value w18211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100089 = c.fn->held_()[0];  const Value t251481 = listOf(c[0]); Value k_100090 = element(t251481, 0.0); Value v_100091 = element(t251481, 1.0); 
return (equal(k_100090, TX(3603)) ? glue({TX(15664), get(f5062(s2_100089), NM(2024), SITE(164239)), TX(2663), ({ const Value t251482[] = {({ const Value t251483[] = {s2_100089}; call(G.shiftPay_4717, undefined, t251483, uint32_t(1)); })}; call(G.money_4604, undefined, t251482, uint32_t(1)); })}) : glue({({ const Value t251484[] = {k_100090}; call(G.cap3_4678, undefined, t251484, uint32_t(1)); }), TX(197), ({ const Value t251485[] = {v_100091}; call(G.plus_4683, undefined, t251485, uint32_t(1)); })}));
}
// won 156216
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100669 = c[0]; 
Value run9_100670 = get(self, NM(336), SITE(166522));
return (truthy(({ Value t253578; t253578 = ({ const Value t253579 = run9_100670; if (t253579.none()) goto L253577; get(t253579, NM(1983), SITE(166530)); }); L253577: t253578; })) ? ({ const Value t253576[] = {made(SHAPE(759), {get(res_100669, NM(1471), SITE(166523)), get(res_100669, NM(2052), SITE(166524)), get(run9_100670, NM(2054), SITE(166525))}), get(run9_100670, NM(1983), SITE(166526)), made(SHAPE(809), {get(run9_100670, NM(2053), SITE(166527)), get(run9_100670, NM(926), SITE(166528)), get(run9_100670, NM(857), SITE(166529))})}; call(G.decide_6773, undefined, t253576, uint32_t(3)); }) : null);
}
// function 156802
Value w18512(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100713 = c[0]; 
return ({ const Value t253717[] = {p3_100713, listed({listed({TX(16201), Value(0.15), Value(0.12)}), listed({TX(16202), Value(0.055), Value(0.062), TX(7080)})})}; call(G.plate2_1541, undefined, t253717, uint32_t(2)); });
}
// function 156846
Value w18525(const Call& c) { (void)c;   const Value c2_100743 = c.fn->held_()[0];  Value p_100744 = c[0]; 
return ({ const Value t253792 = p_100744; ({ const Value t253793[] = {Value(0.21), Value(0.24), Value(function(w18526, "", 1, {c2_100743}, 2))}; invoke(t253792, NM(431), SITE(166755), t253793, uint32_t(3)); }); });
}
// LOW 157501
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4955);
}
// weeks 158739
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5072;
}
// machine 159334
Value w18916(const Call& c) { (void)c;     Value p_101597 = c[0]; Value t_101598 = c[1]; Value t255932 = c[2]; if (t255932.undef()) t255932 = Value(object()); Value s2_101599 = t255932; 
double j_101600 = (truthy(get(s2_101599, NM(1592), SITE(168522))) ? (std::sin((num(t_101598) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t255933 = p_101597; ({ const Value t255934[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t255933, NM(315), SITE(168523), t255934, uint32_t(3)); }); });
(void)({ const Value t255935 = p_101597; ({ const Value t255936[] = {add(({ const Value t255937 = get(s2_101599, NM(3941), SITE(168524)); truthy(t255937) ? t255937 : Value(0.0); }), Value(j_101600)), Value(0.0), Value(function(w18917, "", 1, {t_101598, s2_101599}, 2))}; invoke(t255935, NM(431), SITE(168525), t255936, uint32_t(3)); }); });
return undefined;
}
// function 160105
Value w18995(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101799 = c[0]; 
const Value t256567 = c2_101799; needObject(t256567); Value P14_101800 = get(t256567, NM(633), SITE(168965)); double x_101801 = (num(get(P14_101800, NM(447), SITE(168966))) - 0.9); Value g_101802 = ({ const Value t256568[] = {TX(4339), ({ const Value t256569[] = {P14_101800}; call(G.door3_5079, undefined, t256569, uint32_t(1)); })}; construct(G.Way2_4929, t256568, uint32_t(2)); }); Value h4_101803 = ({ const Value t256570[] = {TX(2880), get(P14_101800, NM(447), SITE(168967))}; construct(G.Way2_4929, t256570, uint32_t(2)); });
(void)({ const Value t256573 = ({ const Value t256571 = g_101802; ({ const Value t256572[] = {Value(Jmax((x_101801 - 0.35), num(add(get(P14_101800, NM(12), SITE(168968)), Value(0.42))))), Value(0.8), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t256571, NM(918), SITE(168969), t256572, uint32_t(3)); }); }); ({ const Value t256574[] = {Value(1.0)}; invoke(t256573, NM(644), SITE(168970), t256574, uint32_t(1)); }); });
Value t0_101804 = get(g_101802, NM(122), SITE(168971));
(void)({ const Value t256581 = ({ const Value t256579 = ({ const Value t256577 = ({ const Value t256575 = g_101802; ({ const Value t256576[] = {TX(58), Value(3.0)}; invoke(t256575, NM(922), SITE(168972), t256576, uint32_t(2)); }); }); ({ const Value t256578[] = {TX(762), Value(3.4)}; invoke(t256577, NM(922), SITE(168973), t256578, uint32_t(2)); }); }); ({ const Value t256580[] = {TX(662), Value(1.6)}; invoke(t256579, NM(922), SITE(168974), t256580, uint32_t(2)); }); }); ({ const Value t256582[] = {TX(816), Value(1.6)}; invoke(t256581, NM(922), SITE(168975), t256582, uint32_t(2)); }); });
Value t1_101805 = get(g_101802, NM(122), SITE(168976));
(void)({ const Value t256586 = ({ const Value t256583 = g_101802; ({ const Value t256584[] = {({ const Value t256585[] = {P14_101800}; call(G.door3_5079, undefined, t256585, uint32_t(1)); }), Value(1.0), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t256583, NM(918), SITE(168977), t256584, uint32_t(3)); }); }); ({ const Value t256587[] = {Value(1.0)}; invoke(t256586, NM(75), SITE(168978), t256587, uint32_t(1)); }); });
(void)({ const Value t256600 = ({ const Value t256598 = ({ const Value t256596 = ({ const Value t256594 = ({ const Value t256592 = ({ const Value t256590 = ({ const Value t256588 = h4_101803; ({ const Value t256589[] = {Value((num(t0_101804) - 0.2))}; invoke(t256588, NM(935), SITE(168979), t256589, uint32_t(1)); }); }); ({ const Value t256591[] = {Value((-1.0))}; invoke(t256590, NM(644), SITE(168980), t256591, uint32_t(1)); }); }); ({ const Value t256593[] = {TX(941), Value(3.0)}; invoke(t256592, NM(922), SITE(168981), t256593, uint32_t(2)); }); }); ({ const Value t256595[] = {TX(180), Value(1.6)}; invoke(t256594, NM(922), SITE(168982), t256595, uint32_t(2)); }); }); ({ const Value t256597[] = {TX(927), Value(1.8)}; invoke(t256596, NM(922), SITE(168983), t256597, uint32_t(2)); }); }); ({ const Value t256599[] = {TX(762), Value(2.4)}; invoke(t256598, NM(922), SITE(168984), t256599, uint32_t(2)); }); }); invoke(t256600, NM(75), SITE(168985), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256601[] = {g_101802, h4_101803}; call(G.longest_4930, undefined, t256601, uint32_t(2)); }), listed({listed({add(t0_101804, Value(0.3)), TX(4339), TX(16536)}), listed({add(t0_101804, Value(6.8)), TX(4339), TX(16537)})}), listed({listed({add(t0_101804, Value(5.9)), TX(16538), Value(0.0), Value(0.2), add(t0_101804, Value(10.0))})}), Value(function(w18996, "at", 1, {g_101802, t0_101804, t1_101805, Value(x_101801), P14_101800, h4_101803}, 0))});
}
// function 160198
Value w19023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101874 = c[0]; 
const Value t256808 = c2_101874; needObject(t256808); Value P14_101875 = get(t256808, NM(633), SITE(169127)); Value w_101876 = ({ const Value t256809[] = {TX(2880), get(P14_101875, NM(447), SITE(169128))}; construct(G.Way2_4929, t256809, uint32_t(2)); }); double x_101877 = (num(get(P14_101875, NM(257), SITE(169129))) - 0.1); Value tube7_101878 = ({ const Value t256810[] = {get(P14_101875, NM(200), SITE(169130)), TX(4197)}; call(G.has8_5052, undefined, t256810, uint32_t(2)); });
(void)({ const Value t256817 = ({ const Value t256815 = ({ const Value t256813 = ({ const Value t256811 = w_101876; ({ const Value t256812[] = {TX(61), Value(1.4)}; invoke(t256811, NM(922), SITE(169131), t256812, uint32_t(2)); }); }); ({ const Value t256814[] = {TX(790), Value(0.2)}; invoke(t256813, NM(922), SITE(169132), t256814, uint32_t(2)); }); }); ({ const Value t256816[] = {Value(x_101877), Value(0.9)}; invoke(t256815, NM(918), SITE(169133), t256816, uint32_t(2)); }); }); ({ const Value t256818[] = {Value(1.0)}; invoke(t256817, NM(644), SITE(169134), t256818, uint32_t(1)); }); });
Value t0_101879 = get(w_101876, NM(122), SITE(169135));
(void)({ const Value t256827 = ({ const Value t256825 = ({ const Value t256823 = ({ const Value t256821 = ({ const Value t256819 = w_101876; ({ const Value t256820[] = {TX(790), Value(3.0), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.08), Value(0.56)})})})}; invoke(t256819, NM(922), SITE(169136), t256820, uint32_t(3)); }); }); ({ const Value t256822[] = {TX(61), Value(0.8)}; invoke(t256821, NM(922), SITE(169137), t256822, uint32_t(2)); }); }); ({ const Value t256824[] = {get(P14_101875, NM(447), SITE(169138)), Value(1.0)}; invoke(t256823, NM(918), SITE(169139), t256824, uint32_t(2)); }); }); ({ const Value t256826[] = {TX(816), Value(1.0)}; invoke(t256825, NM(922), SITE(169140), t256826, uint32_t(2)); }); }); invoke(t256827, NM(75), SITE(169141), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101876, NM(122), SITE(169142)), Value(array()), listed({listed({Value(1.2), TX(296), Value(2.0), Value(0.5)}), listed({add(t0_101879, Value(2.5)), TX(296), Value(2.0), Value(0.5)})}), Value(function(w19024, "at", 1, {w_101876, t0_101879, P14_101875}, 2))});
}
// function 160221
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101896 = c[0]; 
const Value t256901 = c2_101896; needObject(t256901); Value P14_101897 = get(t256901, NM(633), SITE(169182)); Value w_101898 = ({ const Value t256902[] = {TX(2880), get(P14_101897, NM(447), SITE(169183))}; construct(G.Way2_4929, t256902, uint32_t(2)); });
(void)({ const Value t256913 = ({ const Value t256911 = ({ const Value t256909 = ({ const Value t256907 = ({ const Value t256905 = ({ const Value t256903 = w_101898; ({ const Value t256904[] = {Value(1.0)}; invoke(t256903, NM(644), SITE(169184), t256904, uint32_t(1)); }); }); ({ const Value t256906[] = {TX(730), Value(3.0)}; invoke(t256905, NM(922), SITE(169185), t256906, uint32_t(2)); }); }); ({ const Value t256908[] = {TX(1217), Value(3.0)}; invoke(t256907, NM(922), SITE(169186), t256908, uint32_t(2)); }); }); ({ const Value t256910[] = {TX(950), Value(1.6)}; invoke(t256909, NM(922), SITE(169187), t256910, uint32_t(2)); }); }); ({ const Value t256912[] = {TX(1054), Value(2.6)}; invoke(t256911, NM(922), SITE(169188), t256912, uint32_t(2)); }); }); invoke(t256913, NM(75), SITE(169189), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101898, NM(122), SITE(169190)), Value(array()), Value(array()), Value(function(w19031, "at", 1, {w_101898}, 2))});
}
// function 162248
Value w19209(const Call& c) { (void)c;   const Value who4_102373 = c.fn->held_()[0]; const Value when_102374 = c.fn->held_()[1];  Value l_102375 = c[0]; 
return Value((equal(element(l_102375, 1.0), who4_102373) && equal(element(l_102375, 2.0), when_102374)));
}
// at 162355
Value w19238(const Call& c) { (void)c;   const Value w_102440 = c.fn->held_()[0];  Value t_102441 = c[0]; 
return made(SHAPE(2584), {({ const Value t258103 = w_102440; ({ const Value t258104[] = {t_102441}; invoke(t258103, NM(53), SITE(169916), t258104, uint32_t(1)); }); })});
}
// function 162357
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102442 = c[0]; 
const Value t258105 = c2_102442; needObject(t258105); Value P14_102443 = get(t258105, NM(633), SITE(169917)); Value x02_102444 = add(get(P14_102443, NM(126), SITE(169918)), Value(0.72)); Value x12_102445 = add(get(P14_102443, NM(126), SITE(169919)), Value(1.12)); Value w_102446 = ({ const Value t258106[] = {TX(2884), get(P14_102443, NM(447), SITE(169920))}; construct(G.Way2_4929, t258106, uint32_t(2)); });
(void)({ const Value t258117 = ({ const Value t258115 = ({ const Value t258113 = ({ const Value t258111 = ({ const Value t258109 = ({ const Value t258107 = w_102446; ({ const Value t258108[] = {TX(61), Value(3.0)}; invoke(t258107, NM(922), SITE(169921), t258108, uint32_t(2)); }); }); ({ const Value t258110[] = {add(get(P14_102443, NM(126), SITE(169922)), Value(0.1))}; invoke(t258109, NM(918), SITE(169923), t258110, uint32_t(1)); }); }); ({ const Value t258112[] = {Value(1.0)}; invoke(t258111, NM(644), SITE(169924), t258112, uint32_t(1)); }); }); ({ const Value t258114[] = {TX(762), Value(2.6)}; invoke(t258113, NM(922), SITE(169925), t258114, uint32_t(2)); }); }); ({ const Value t258116[] = {get(P14_102443, NM(447), SITE(169926))}; invoke(t258115, NM(918), SITE(169927), t258116, uint32_t(1)); }); }); invoke(t258117, NM(75), SITE(169928), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(get(w_102446, NM(122), SITE(169929)), Value(0.5)), listed({listed({Value(4.2), TX(2884), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19240, "at", 1, {w_102446, x02_102444, x12_102445}, 0))});
}
// function 162402
Value w19252(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102467 = c.fn->held_()[0]; const double x_102479 = num(c.fn->held_()[1]); const Value a2_102469 = c.fn->held_()[2]; const Value r_102468 = c.fn->held_()[3]; const Value c2_102465 = c.fn->held_()[4];  Value p2_102483 = c[0]; 
return ({ const Value t258200[] = {p2_102483, get(G16_102467, NM(110), SITE(169998)), get(G16_102467, NM(539), SITE(169999)), Value(((-(x_102479 - num(a2_102469))) / num(r_102468))), get(c2_102465, NM(1021), SITE(170000))}; call(G.wheel3_1504, undefined, t258200, uint32_t(5)); });
}
// function 162548
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102615 = c[0]; 
const Value t258581 = c2_102615; needObject(t258581); Value P14_102616 = get(t258581, NM(633), SITE(170297)); Value G16_102617 = get(t258581, NM(425), SITE(170298)); double d_102618 = (truthy(get(G16_102617, NM(555), SITE(170299))) ? (-1.0) : 1.0); double x_102619 = (truthy(get(G16_102617, NM(555), SITE(170303))) ? (num(get(G16_102617, NM(1916), SITE(170300))) - 0.55) : ({ double t258582 = (num(get(G16_102617, NM(532), SITE(170301))) - 0.15); Jmin(t258582, num(add(get(G16_102617, NM(1916), SITE(170302)), Value(0.62)))); })); Value w_102620 = ({ const Value t258583[] = {TX(2886), get(P14_102616, NM(447), SITE(170304))}; construct(G.Way2_4929, t258583, uint32_t(2)); });
(void)({ const Value t258586 = ({ const Value t258584 = w_102620; ({ const Value t258585[] = {Value(x_102619)}; invoke(t258584, NM(918), SITE(170305), t258585, uint32_t(1)); }); }); ({ const Value t258587[] = {Value((-d_102618))}; invoke(t258586, NM(644), SITE(170306), t258587, uint32_t(1)); }); });
Value t0_102621 = get(w_102620, NM(122), SITE(170307));
(void)({ const Value t258594 = ({ const Value t258592 = ({ const Value t258590 = ({ const Value t258588 = w_102620; ({ const Value t258589[] = {TX(4364), Value(4.0), made(SHAPE(107), {TX(4530), TX(4072)})}; invoke(t258588, NM(922), SITE(170308), t258589, uint32_t(3)); }); }); ({ const Value t258591[] = {TX(61), Value(1.6)}; invoke(t258590, NM(922), SITE(170309), t258591, uint32_t(2)); }); }); ({ const Value t258593[] = {get(P14_102616, NM(447), SITE(170310))}; invoke(t258592, NM(918), SITE(170311), t258593, uint32_t(1)); }); }); invoke(t258594, NM(75), SITE(170312), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102620, NM(122), SITE(170313)), listed({listed({add(t0_102621, Value(3.0)), TX(2886), TX(16710)})}), Value(array()), Value(function(w19298, "at", 1, {w_102620, Value(x_102619), Value(d_102618), G16_102617, t0_102621}, 2))});
}
// function 163791
Value w19485(const Call& c) { (void)c;   const Value P14_103084 = c.fn->held_()[0];  Value p2_103126 = c[0]; 
return f5297(p2_103126, P14_103084, Value(true));
}
// function 164132
Value w19562(const Call& c) { (void)c;   const Value id_103329 = c.fn->held_()[0];  Value c3_103345 = c[0]; 
return Value(({ Value t261046 = get(c3_103345, NM(49), SITE(172678)); equal(t261046, Value(num(id_103329))); }));
}
// planks2 164964
Value w19696(const Call& c) { (void)c;     Value p_103663 = c[0]; Value a2_103664 = c[1]; Value b_103665 = c[2]; Value w_103666 = c[3]; Value h4_103667 = c[4]; Value step4_103668 = c[5]; Value col_103669 = c[6]; Value R3_103670 = c[7]; Value t261779 = c[8]; if (t261779.undef()) t261779 = Value(0.22); Value dark5_103671 = t261779; 
(void)({ const Value t261780 = p_103663; ({ const Value t261781[] = {a2_103664, b_103665, w_103666, h4_103667, col_103669, Value(0.0)}; invoke(t261780, NM(126), SITE(173296), t261781, uint32_t(6)); }); });
{ Value q2_103672 = a2_103664;
for (; ({ Value t261783 = q2_103672; less(t261783, Value((num(add(a2_103664, w_103666)) - 0.01)), 0); }); (void)(q2_103672 = add(q2_103672, step4_103668))) {
{
double e_103673 = Jmin(num(step4_103668), ({ Value t261784 = add(a2_103664, w_103666); (num(t261784) - num(q2_103672)); }));
(void)({ const Value t261785 = p_103663; ({ const Value t261786[] = {q2_103672, b_103665, Value(e_103673), h4_103667, glue({TX(16849), ({ const Value t261787 = Value((num(call(R3_103670, undefined, nullptr, uint32_t(0))) * num(dark5_103671))); ({ const Value t261788[] = {Value(3.0)}; invoke(t261787, NM(174), SITE(173297), t261788, uint32_t(1)); }); }), TX(21)}), Value(0.0)}; invoke(t261785, NM(126), SITE(173298), t261786, uint32_t(6)); }); });
(void)({ const Value t261789 = p_103663; ({ const Value t261790[] = {listed({listed({q2_103672, b_103665}), listed({q2_103672, add(b_103665, h4_103667)})}), TX(16850), Value(0.014)}; invoke(t261789, NM(183), SITE(173299), t261790, uint32_t(3)); }); });
if (less(call(R3_103670, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t261791 = p_103663; ({ const Value t261792[] = {listed({listed({add(q2_103672, Value((e_103673 * 0.5))), add(b_103665, Value((num(h4_103667) * num(call(R3_103670, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t261793 = q2_103672; add(t261793, Value((e_103673 * (0.45 + (0.1 * num(call(R3_103670, undefined, nullptr, uint32_t(0)))))))); }), add(b_103665, Value((num(h4_103667) * num(call(R3_103670, undefined, nullptr, uint32_t(0))))))})}), TX(16851), Value(0.01)}; invoke(t261791, NM(183), SITE(173300), t261792, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// on 165406
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103963 = c[0]; Value n3_103964 = c[1]; 
return Value(({ Value t262432 = ({ const Value t262430[] = {get(c2_103963, NM(122), SITE(173604)), element(G.LOTS3_5322, n3_103964), add(element(G.LOTS3_5322, n3_103964), Value(0.16))}; call(G.st_5288, undefined, t262430, uint32_t(3)); }); (num(t262432) * (0.8 + (0.2 * num(({ const Value t262431[] = {get(c2_103963, NM(122), SITE(173605)), add(element(G.LOTS3_5322, n3_103964), Value(0.1)), add(element(G.LOTS3_5322, n3_103964), Value(1.3))}; call(G.st_5288, undefined, t262431, uint32_t(3)); }))))); }));
}
// function 165871
Value w19814(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104147 = c[0]; 
return Value(({ Value t263095 = get(q2_104147, NM(49), SITE(174096)); equal(t263095, get(self, NM(101), SITE(174097))); }));
}
// canvas 166032
Value w19828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104218 = c[0]; Value h4_104219 = c[1]; 
Value c2_104220 = ({ const Value t263310 = global(NM(5), SITE(174330)); ({ const Value t263311[] = {TX(18)}; invoke(t263310, NM(39), SITE(174331), t263311, uint32_t(1)); }); });
(void)({ const double t263312 = Jmax(1.0, Jround(num(w_104218))); set(c2_104220, NM(27), Value(t263312), SITE(174332)); t263312; });
(void)({ const double t263313 = Jmax(1.0, Jround(num(h4_104219))); set(c2_104220, NM(40), Value(t263313), SITE(174333)); t263313; });
return c2_104220;
}
// function 166525
Value w19881(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const Value col_104556 = c.fn->held_()[2]; const Value line8_104557 = c.fn->held_()[3];  Value p2_104559 = c[0]; 
(void)({ const Value t264163 = p2_104559; ({ const Value t264164[] = {listed({listed({Value(((-w_104531) / 2.0)), Value((((-h4_104532) / 2.0) + 0.003))}), listed({Value((((-w_104531) / 2.0) + 0.004)), Value(((-h4_104532) / 2.0))}), listed({Value(((w_104531 / 2.0) - 0.003)), Value(((-h4_104532) / 2.0))}), listed({Value((w_104531 / 2.0)), Value((((-h4_104532) / 2.0) + 0.004))}), listed({Value((w_104531 / 2.0)), Value((h4_104532 / 2.0))}), listed({Value(((-w_104531) / 2.0)), Value((h4_104532 / 2.0))})}), col_104556, line8_104557, Value(0.001)}; invoke(t264163, NM(221), SITE(175042), t264164, uint32_t(4)); }); });
return undefined;
}
// put 166877
Value w19935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104725 = c[0]; 
Value say5_104726 = glue({(truthy(lengthOf(get(d_104725, NM(2047), SITE(175305)), SITE(175306))) ? add(({ const Value t264511 = ({ const Value t264509 = get(d_104725, NM(2047), SITE(175302)); ({ const Value t264510[] = {Value(function(w19936, "", 1, {d_104725}, 2))}; invoke(t264509, NM(16), SITE(175303), t264510, uint32_t(1)); }); }); ({ const Value t264512[] = {TX(2680)}; invoke(t264511, NM(17), SITE(175304), t264512, uint32_t(1)); }); }), TX(2762)) : TX(2)), TX(17181), ({ const Value t264513 = d_104725; ({ const Value t264514[] = {get(d_104725, NM(939), SITE(175307))}; invoke(t264513, NM(885), SITE(175308), t264514, uint32_t(1)); }); })});
(void)({ const Value t264515 = get(self, NM(82), SITE(175309)); ({ const Value t264516[] = {TX(4822), say5_104726}; invoke(t264515, NM(2356), SITE(175310), t264516, uint32_t(2)); }); });
if (({ Value t264520 = ({ Value t264518; t264518 = ({ const Value t264519 = get(self, NM(217), SITE(175311)); if (t264519.none()) goto L264517; get(t264519, NM(193), SITE(175312)); }); L264517: t264518; }); equal(t264520, get(d_104725, NM(193), SITE(175313))); })) {
{
(void)({ const Value t264521 = d_104725; set(self, NM(217), t264521, SITE(175314)); t264521; });
(void)({ const Value t264522 = self; invoke(t264522, NM(2278), SITE(175315), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264523 = self; ({ const Value t264524[] = {d_104725, ({ Value t264526 = get(d_104725, NM(100), SITE(175316)); f5979(t264526, ({ const Value t264525[] = {get(d_104725, NM(2047), SITE(175317))}; call(G.slipsOf_5385, undefined, t264525, uint32_t(1)); })); }), lengthOf(get(d_104725, NM(2047), SITE(175318)), SITE(175319))}; invoke(t264523, NM(1188), SITE(175320), t264524, uint32_t(3)); }); });
return undefined;
}
// line 166925
Value w19941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104747 = c[0]; 
return Value(({ double t264608 = G.LINE3_5378; (t264608 - (0.018 * std::sin((num(u_104747) * M_PI)))); }));
}
// function 166930
Value w19943(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value p2_104750 = c[0]; 
(void)({ const Value t264611 = p2_104750; ({ const Value t264612[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264611, NM(315), SITE(175381), t264612, uint32_t(4)); }); });
(void)({ const Value t264613 = p2_104750; ({ const Value t264614[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6201)}; invoke(t264613, NM(221), SITE(175382), t264614, uint32_t(2)); }); });
(void)({ const Value t264615 = p2_104750; ({ const Value t264616[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264617 = p2_104750; ({ const Value t264618[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17192)}), listed({Value(0.5), TX(17193)}), listed({Value(1.0), TX(17194)})}; invoke(t264617, NM(236), SITE(175383), t264618, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264615, NM(126), SITE(175384), t264616, uint32_t(7)); }); });
(void)({ const Value t264619 = p2_104750; ({ const Value t264620[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17195), G.INK18_5366, Value(0.0), Value(0.0016)}; invoke(t264619, NM(126), SITE(175385), t264620, uint32_t(8)); }); });
(void)({ const Value t264621 = p2_104750; ({ const Value t264622[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19944, "", 1, {q2_104749}, 2))}; invoke(t264621, NM(290), SITE(175386), t264622, uint32_t(5)); }); });
(void)({ const Value t264623 = p2_104750; ({ const Value t264624[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264623, NM(183), SITE(175387), t264624, uint32_t(3)); }); });
(void)({ const Value t264625 = p2_104750; ({ const Value t264626[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13742), Value(0.003)}; invoke(t264625, NM(183), SITE(175388), t264626, uint32_t(3)); }); });
return undefined;
}
// function 167259
Value w19990(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104902 = c.fn->held_()[0]; const Value b_104900 = c.fn->held_()[1];  Value p_104924 = c[0]; 
for (Walk t265091(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t265091.next();) { const Value t265092 = listOf(t265091.now()); Value a2_104925 = element(t265092, 0.0); Value W0_104926 = element(t265092, 1.0); Value H0_104927 = element(t265092, 2.0); Value r_104928 = element(t265092, 3.0);
{
Value m3_104929 = add(a2_104925, Value((num(W0_104926) / 2.0)));
(void)({ const Value t265093 = p_104924; ({ const Value t265094[] = {listed({listed({Value((num(a2_104925) - 0.3)), Value((num(H0_104927) - 0.08))}), listed({m3_104929, add(add(H0_104927, r_104928), Value(0.08))}), listed({add(add(a2_104925, W0_104926), Value(0.3)), Value((num(H0_104927) - 0.08))}), listed({add(add(a2_104925, W0_104926), Value(0.1)), Value((num(H0_104927) - 0.05))}), listed({m3_104929, Value((num(add(H0_104927, r_104928)) - 0.5))}), listed({Value((num(a2_104925) - 0.1)), Value((num(H0_104927) - 0.05))})}), W8_104902, Value(0.0)}; invoke(t265093, NM(221), SITE(175697), t265094, uint32_t(3)); }); });
(void)({ const Value t265095 = p_104924; ({ const Value t265096[] = {Value((num(add(a2_104925, Value((num(W0_104926) * 0.68)))) - 0.04)), Value((num(add(H0_104927, Value((num(r_104928) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104902, Value(0.0), Value(0.05)}; invoke(t265095, NM(126), SITE(175698), t265096, uint32_t(7)); }); });
}
}
(void)({ const Value t265097 = get(p_104924, NM(7), SITE(175699)); invoke(t265097, NM(159), SITE(175700), nullptr, uint32_t(0)); });
(void)({ const Value t265098 = get(p_104924, NM(7), SITE(175701)); ({ const Value t265099[] = {element(b_104900, 0.0), Value((-4.0))}; invoke(t265098, NM(166), SITE(175702), t265099, uint32_t(2)); }); });
{ Value a2_104930 = element(b_104900, 0.0);
for (; ({ Value t265101 = a2_104930; less(t265101, element(b_104900, 1.0), 2); }); (void)(a2_104930 = add(a2_104930, Value(0.15)))) {
(void)({ const Value t265102 = get(p_104924, NM(7), SITE(175703)); ({ const Value t265103[] = {a2_104930, Value(({ double t265104 = (0.2 + (0.05 * std::sin((num(a2_104930) * 1.7)))); (t265104 + (0.03 * std::sin((num(a2_104930) * 4.1)))); }))}; invoke(t265102, NM(165), SITE(175704), t265103, uint32_t(2)); }); });
} }
(void)({ const Value t265105 = get(p_104924, NM(7), SITE(175705)); ({ const Value t265106[] = {element(b_104900, 1.0), Value((-4.0))}; invoke(t265105, NM(165), SITE(175706), t265106, uint32_t(2)); }); });
(void)({ const Value t265107 = get(p_104924, NM(7), SITE(175707)); invoke(t265107, NM(164), SITE(175708), nullptr, uint32_t(0)); });
(void)({ Value t265111 = get(p_104924, NM(7), SITE(175710)); ({ const Value t265110 = ({ const Value t265108 = p_104924; ({ const Value t265109[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17252)}), listed({Value(1.0), TX(17253)})}; invoke(t265108, NM(236), SITE(175709), t265109, uint32_t(6)); }); }); set(t265111, NM(25), t265110, SITE(175711)); t265110; }); });
(void)({ const Value t265112 = get(p_104924, NM(7), SITE(175712)); invoke(t265112, NM(161), SITE(175713), nullptr, uint32_t(0)); });
{ double i_104931 = 0.0;
for (; (i_104931 < 26.0); (i_104931 = (i_104931 + 1.0))) {
(void)({ const Value t265114 = p_104924; ({ const Value t265115[] = {({ const Value t265116[] = {element(b_104900, 0.0), element(b_104900, 1.0), ({ const Value t265117[] = {Value(41.0), Value(i_104931)}; call(G.hash_226, undefined, t265117, uint32_t(2)); })}; call(G.mix37_5393, undefined, t265116, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t265118[] = {Value(42.0), Value(i_104931)}; call(G.hash_226, undefined, t265118, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t265119[] = {Value(43.0), Value(i_104931)}; call(G.hash_226, undefined, t265119, uint32_t(2)); }))))), Value(0.025), TX(17254), Value(0.0)}; invoke(t265114, NM(216), SITE(175714), t265115, uint32_t(6)); }); });
} }
{ Value a2_104932 = element(b_104900, 0.0);
for (; ({ Value t265121 = a2_104932; less(t265121, element(b_104900, 1.0), 0); }); (void)(a2_104932 = add(a2_104932, Value(0.16)))) {
if (((std::fabs(num(add(a2_104932, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104932) - 1.55)) > 0.12))) {
(void)({ const Value t265122 = p_104924; ({ const Value t265123[] = {a2_104932, Value(({ double t265125 = (1.14 + (0.06 * std::sin((num(a2_104932) * 3.0)))); (t265125 + (0.03 * num(({ const Value t265124[] = {Value(44.0), Value(Jround((num(a2_104932) * 9.0)))}; call(G.hash_226, undefined, t265124, uint32_t(2)); })))); })), Value(0.11), W8_104902, Value(0.0)}; invoke(t265122, NM(112), SITE(175715), t265123, uint32_t(5)); }); });
}
} }
{ double a2_104933 = std::ceil(num(element(b_104900, 0.0)));
for (; ({ double t265127 = a2_104933; less(Value(t265127), element(b_104900, 1.0), 0); }); (void)(a2_104933 = (a2_104933 + 1.5))) {
(void)({ const Value t265128 = p_104924; ({ const Value t265129[] = {Value((a2_104933 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104902, Value(0.0), Value(0.04)}; invoke(t265128, NM(126), SITE(175716), t265129, uint32_t(7)); }); });
} }
for (Walk t265130(listed({Value(0.42), Value(0.92)})); t265130.next();) { Value y_104934 = t265130.now();
(void)({ const Value t265131 = p_104924; ({ const Value t265132[] = {listed({listed({element(b_104900, 0.0), y_104934}), listed({element(b_104900, 1.0), y_104934})}), W8_104902, Value(0.045)}; invoke(t265131, NM(183), SITE(175717), t265132, uint32_t(3)); }); });
}
(void)({ const Value t265133 = p_104924; ({ const Value t265134[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104902, Value(0.0), Value(0.07)}; invoke(t265133, NM(126), SITE(175718), t265134, uint32_t(7)); }); });
(void)({ const Value t265135 = p_104924; ({ const Value t265136[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104902, Value(0.0), Value(0.05)}; invoke(t265135, NM(126), SITE(175719), t265136, uint32_t(7)); }); });
(void)({ const Value t265137 = p_104924; ({ const Value t265138[] = {TX(17255), W8_104902, Value(0.0)}; invoke(t265137, NM(217), SITE(175720), t265138, uint32_t(3)); }); });
return undefined;
}
// counter 167585
Value w20032(const Call& c) { Globals& G = *now_; (void)c;     Value p_105173 = c[0]; Value w_105174 = c[1]; Value y02_105175 = c[2]; Value y12_105176 = c[3]; 
(void)({ const Value t265580 = p_105173; ({ const Value t265581[] = {Value((-0.1)), y02_105175, add(w_105174, Value(0.2)), Value(((num(y12_105176) - num(y02_105175)) + 0.1)), TX(17294), Value(0.0)}; invoke(t265580, NM(126), SITE(175968), t265581, uint32_t(6)); }); });
for (Walk t265582(listed({Value(1.2), Value(1.56)})); t265582.next();) { Value y_105177 = t265582.now();
{
(void)({ const Value t265583 = p_105173; ({ const Value t265584[] = {Value(0.2), y_105177, Value(2.3), Value(0.03), TX(17295)}; invoke(t265583, NM(126), SITE(175969), t265584, uint32_t(5)); }); });
{ double i_105178 = 0.0;
for (; (i_105178 < 15.0); (i_105178 = (i_105178 + 1.0))) {
(void)({ const Value t265586 = p_105173; ({ const Value t265587[] = {Value((0.25 + (i_105178 * 0.15))), add(y_105177, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t265588[] = {Value(double(i32((num(y_105177) * 9.0)) | i32(0.0))), Value(i_105178), Value(2.0)}; call(G.hash_226, undefined, t265588, uint32_t(3)); }))))), ({ Value t265590 = listed({TX(17282), TX(17283), TX(16546), TX(17284), TX(3856), TX(17285)}); element(t265590, double(i32((num(({ const Value t265589[] = {Value(i_105178), Value(double(i32((num(y_105177) * 5.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265589, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK20_5413, Value(0.01)}; invoke(t265586, NM(126), SITE(175970), t265587, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t265591 = p_105173; ({ const Value t265592[] = {Value(3.5), Value(0.99), Value(function(w20033, "", 1, {}, 2))}; invoke(t265591, NM(431), SITE(175971), t265592, uint32_t(3)); }); });
return undefined;
}
// bar2 167599
Value w20034(const Call& c) { (void)c;     Value p_105180 = c[0]; Value w_105181 = c[1]; Value y02_105182 = c[2]; 
(void)({ const Value t265605 = p_105180; ({ const Value t265606[] = {Value((-0.1)), Value((num(y02_105182) - 0.1)), add(w_105181, Value(0.2)), Value(((0.99 - num(y02_105182)) + 0.06)), ({ const Value t265607 = p_105180; ({ const Value t265608[] = {Value(0.0), y02_105182, Value(0.0), Value(0.95), listed({Value(0.0), TX(17297)}), listed({Value(1.0), TX(17298)})}; invoke(t265607, NM(236), SITE(175978), t265608, uint32_t(6)); }); }), Value(0.0)}; invoke(t265605, NM(126), SITE(175979), t265606, uint32_t(6)); }); });
{ double a2_105183 = 0.5;
for (; less(Value(a2_105183), w_105181, 0); (void)(a2_105183 = (a2_105183 + 0.72))) {
(void)({ const Value t265610 = p_105180; ({ const Value t265611[] = {listed({listed({Value(a2_105183), y02_105182}), listed({Value(a2_105183), Value(0.93)})}), TX(17299), Value(0.012)}; invoke(t265610, NM(183), SITE(175980), t265611, uint32_t(3)); }); });
} }
(void)({ const Value t265612 = p_105180; ({ const Value t265613[] = {Value((-0.1)), Value(0.93), add(w_105181, Value(0.2)), Value(0.06), ({ const Value t265614 = p_105180; ({ const Value t265615[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17300)}), listed({Value(1.0), TX(17301)})}; invoke(t265614, NM(236), SITE(175981), t265615, uint32_t(6)); }); })}; invoke(t265612, NM(126), SITE(175982), t265613, uint32_t(5)); }); });
return undefined;
}
// function 169246
Value w20270(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105894 = c.fn->held_()[0];  Value p2_105895 = c[0]; 
(void)({ const Value t267445 = p2_105895; ({ const Value t267446[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16890)}; invoke(t267445, NM(126), SITE(176799), t267446, uint32_t(5)); }); });
(void)({ const Value t267447[] = {p2_105895, Value((-1.1)), Value(2.2), Value(2.7), TX(17566), Value(0.22)}; call(G.planks3_5444, undefined, t267447, uint32_t(6)); });
(void)({ const Value t267448 = p2_105895; ({ const Value t267449[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17280)}; invoke(t267448, NM(126), SITE(176800), t267449, uint32_t(5)); }); });
(void)({ const Value t267450 = p2_105895; ({ const Value t267451[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105894, NM(204), SITE(176801))) ? TX(4118) : TX(17567))}; invoke(t267450, NM(126), SITE(176802), t267451, uint32_t(5)); }); });
for (Walk t267452(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267452.next();) { Value x_105896 = t267452.now();
(void)({ const Value t267453 = p2_105895; ({ const Value t267454[] = {Value((num(x_105896) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17568), Value(0.0)}; invoke(t267453, NM(126), SITE(176803), t267454, uint32_t(6)); }); });
}
(void)({ const Value t267455 = p2_105895; ({ const Value t267456[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4479)}; invoke(t267455, NM(221), SITE(176804), t267456, uint32_t(2)); }); });
(void)({ const Value t267457 = p2_105895; ({ const Value t267458[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267457, NM(126), SITE(176805), t267458, uint32_t(5)); }); });
(void)({ const Value t267459 = p2_105895; ({ const Value t267460[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267459, NM(126), SITE(176806), t267460, uint32_t(5)); }); });
if (!truthy(get(o_105894, NM(276), SITE(176807)))) {
{
(void)({ Arr* t267461 = array(5); t267461->push(p2_105895); t267461->push(Value(0.0)); t267461->push(Value(2.32)); t267461->push(Value(0.29)); spread(t267461, ({ const Value t267462 = get(o_105894, NM(123), SITE(176808)); truthy(t267462) ? t267462 : listed({Value(10.0), Value(0.0)}); })); const Value t267461r = call(G.clockface_5487, undefined, t267461->a, uint32_t(t267461->n)); keep(t267461); t267461r; });
}
}
(void)({ const Value t267463 = p2_105895; ({ const Value t267464[] = {TX(4154), Value(0.0), Value(2.78), Value(0.2), TX(17569)}; invoke(t267463, NM(122), SITE(176809), t267464, uint32_t(5)); }); });
return undefined;
}
// inside11 169299
Value w20281(const Call& c) { Globals& G = *now_; (void)c;     Value p_105948 = c[0]; Value q2_105949 = c[1]; Value a2_105950 = c[2]; Value dir_105951 = c[3]; Value seats2_105952 = c[4]; Value t267531 = c[5]; if (t267531.undef()) t267531 = Value(object()); Value o_105953 = t267531; 
(void)({ const Value t267532[] = {p_105948, q2_105949, a2_105950, dir_105951, ({ Obj* t267533 = object(2); t267533->put(NM(1085), Value(2.0)); copyInto(t267533, o_105953); Value{t267533}; })}; call(G.auto_5427, undefined, t267532, uint32_t(5)); });
Value P14_105954 = ({ const Value t267534[] = {get(q2_105949, NM(110), SITE(176834))}; call(G.panes2_1317, undefined, t267534, uint32_t(1)); });
if (!truthy(P14_105954)) {
return undefined;
}
double x02_105955 = (num(a2_105950) - ((num(dir_105951) * num(({ Value t267537 = get(({ Value t267535 = G.ART_1315; element(t267535, get(q2_105949, NM(110), SITE(176835))); }), NM(534), SITE(176836)); add(t267537, get(({ Value t267536 = G.ART_1315; element(t267536, get(q2_105949, NM(110), SITE(176837))); }), NM(532), SITE(176838))); }))) / 2.0)); Value x_105956 = get(p_105948, NM(7), SITE(176839));
(void)({ const Value t267538 = x_105956; invoke(t267538, NM(31), SITE(176840), nullptr, uint32_t(0)); });
(void)({ const Value t267539 = x_105956; ({ const Value t267540[] = {Value(x02_105955), Value(0.0)}; invoke(t267539, NM(180), SITE(176841), t267540, uint32_t(2)); }); });
(void)({ const Value t267541 = x_105956; ({ const Value t267542[] = {Value((num(dir_105951) * 0.01)), Value(0.01)}; invoke(t267541, NM(155), SITE(176842), t267542, uint32_t(2)); }); });
(void)({ const Value t267543 = x_105956; ({ const Value t267544[] = {get(P14_105954, NM(244), SITE(176843))}; invoke(t267543, NM(290), SITE(176844), t267544, uint32_t(1)); }); });
(void)({ const Value t267545 = x_105956; ({ const Value t267546[] = {Value((num(dir_105951) * 100.0)), Value(100.0)}; invoke(t267545, NM(155), SITE(176845), t267546, uint32_t(2)); }); });
(void)({ const Value t267547 = p_105948; ({ const Value t267548[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_105953, NM(764), SITE(176846))) ? TX(17579) : TX(17580)), Value(0.0)}; invoke(t267547, NM(126), SITE(176847), t267548, uint32_t(6)); }); });
for (Walk t267549(seats2_105952); t267549.next();) { const Value t267550 = listOf(t267549.now()); Value s2_105957 = element(t267550, 0.0); Value who4_105958 = element(t267550, 1.0); Value m3_105959 = element(t267550, 2.0);
(void)({ const Value t267551[] = {p_105948, Value((num(dir_105951) * num(s2_105957))), who4_105958, ({ Obj* t267552 = object(6); copyInto(t267552, ({ const Value t267553[] = {who4_105958}; call(G.LOOK7_5475, undefined, t267553, uint32_t(1)); })); t267552->put(NM(114), dir_105951); t267552->put(NM(315), Value(0.0)); t267552->put(NM(113), TX(866)); copyInto(t267552, m3_105959); t267552->put(NM(135), Value(0.86)); Value{t267552}; }), ({ const Value t267557 = ({ Value t267555; t267555 = ({ const Value t267556 = m3_105959; if (t267556.none()) goto L267554; get(t267556, NM(8), SITE(176848)); }); L267554: t267555; }); !t267557.none() ? t267557 : Value(0.13); })}; call(G.man2_5423, undefined, t267551, uint32_t(5)); });
}
if (!truthy(get(o_105953, NM(764), SITE(176849)))) {
(void)({ const Value t267558 = p_105948; ({ const Value t267559[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17581), Value(0.0)}; invoke(t267558, NM(126), SITE(176850), t267559, uint32_t(6)); }); });
}
(void)({ const Value t267560 = x_105956; invoke(t267560, NM(38), SITE(176851), nullptr, uint32_t(0)); });
return undefined;
}
// KITCHEN 169321
Value w20283(const Call& c) { (void)c;     Value t267581 = c[0]; if (t267581.undef()) t267581 = Value(object()); const Value t267582 = t267581; needObject(t267582); Value stop2_105967 = get(t267582, NM(944), SITE(176864)); Value morning_105968 = get(t267582, NM(4016), SITE(176865)); 
return made(SHAPE(2769), {(truthy(morning_105968) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_105968) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_105968) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_105967) ? listed({listed({Value(1.4), TX(4399), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4408), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4408), Value((-18.0)), Value(0.7)})})), Value(function(w20284, "back", 3, {morning_105968, stop2_105967}, 2)), Value(function(w20287, "live", 3, {stop2_105967, morning_105968}, 2)), (truthy(morning_105968) ? null : Value(function(w20290, "", 1, {}, 2)))});
}
// hand5 169548
Value w20321(const Call& c) { (void)c;     Value p_106063 = c[0]; Value s2_106064 = c[1]; Value a2_106065 = c[2]; Value b_106066 = c[3]; Value size2_106067 = c[4]; Value t267885 = c[5]; if (t267885.undef()) t267885 = TX(17641); Value c2_106068 = t267885; Value t267886 = c[6]; if (t267886.undef()) t267886 = Value(0.0); Value rot_106069 = t267886; 
return ({ const Value t267887 = p_106063; ({ const Value t267888[] = {a2_106065, b_106066, Value(function(w20322, "", 1, {size2_106067, c2_106068, s2_106064}, 2)), rot_106069}; invoke(t267887, NM(431), SITE(177030), t267888, uint32_t(4)); }); });
}
// function 169640
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value p_106103 = c[0]; Value w_106104 = c[1]; Value h4_106105 = c[2]; Value q2_106106 = c[3]; 
(void)({ const Value t268031 = p_106103; ({ const Value t268032[] = {Value((-0.1)), Value((-0.2)), add(w_106104, Value(0.2)), add(h4_106105, Value(0.3)), TX(5693), Value(0.0)}; invoke(t268031, NM(126), SITE(177095), t268032, uint32_t(6)); }); });
{ double i_106107 = 0.0;
for (; (i_106107 < 700.0); (i_106107 = (i_106107 + 1.0))) {
(void)({ const Value t268034 = p_106103; ({ const Value t268035[] = {Value((num(({ const Value t268036[] = {Value(1.0), Value(i_106107)}; call(G.hash_226, undefined, t268036, uint32_t(2)); })) * num(w_106104))), Value(((-0.1) + ({ Value t268038 = ({ const Value t268037[] = {Value(2.0), Value(i_106107)}; call(G.hash_226, undefined, t268037, uint32_t(2)); }); (num(t268038) * num(add(h4_106105, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_106107, 2.0)) ? TX(17668) : TX(17669)), Value(0.0)}; invoke(t268034, NM(126), SITE(177096), t268035, uint32_t(6)); }); });
} }
(void)({ const Value t268039 = p_106103; ({ const Value t268040[] = {Value((-0.1)), Value(0.41), add(w_106104, Value(0.2)), Value(0.1), TX(17670), Value(0.0)}; invoke(t268039, NM(126), SITE(177097), t268040, uint32_t(6)); }); });
{ double i_106108 = 0.0;
for (; (i_106108 < 30.0); (i_106108 = (i_106108 + 1.0))) {
(void)({ const Value t268042 = p_106103; ({ const Value t268043[] = {Value((num(({ const Value t268044[] = {Value(i_106108), Value(3.0)}; call(G.hash_226, undefined, t268044, uint32_t(2)); })) * num(w_106104))), Value((0.41 + (0.1 * num(({ const Value t268045[] = {Value(i_106108), Value(4.0)}; call(G.hash_226, undefined, t268045, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5693), Value(0.0)}; invoke(t268042, NM(216), SITE(177098), t268043, uint32_t(6)); }); });
} }
if (truthy(({ const Value t268046 = q2_106106; ({ const Value t268047[] = {TX(2970), TX(182)}; invoke(t268046, NM(4017), SITE(177099), t268047, uint32_t(2)); }); }))) {
(void)({ const Value t268048 = p_106103; ({ const Value t268049[] = {Value((-0.1)), Value(0.13), Value(function(w20342, "", 1, {}, 2)), Value(0.012)}; invoke(t268048, NM(431), SITE(177100), t268049, uint32_t(4)); }); });
} else {
(void)({ const Value t268050 = p_106103; ({ const Value t268051[] = {Value((-0.1)), Value(0.13), Value(function(w20343, "", 1, {}, 2)), Value(0.012)}; invoke(t268050, NM(431), SITE(177101), t268051, uint32_t(4)); }); });
}
(void)({ const Value t268052 = p_106103; ({ const Value t268053[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4023), Value(0.016)}; invoke(t268052, NM(183), SITE(177102), t268053, uint32_t(3)); }); });
(void)({ const Value t268054[] = {p_106103, TX(17671), Value(0.8), Value(0.25), Value(0.11), TX(4023), Value(0.06)}; call(G.hand5_5512, undefined, t268054, uint32_t(7)); });
for (Walk t268055(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t268055.next();) { const Value t268056 = listOf(t268055.now()); Value a2_106116 = element(t268056, 0.0); Value b_106117 = element(t268056, 1.0);
{
(void)({ const Value t268057 = p_106103; ({ const Value t268058[] = {a2_106116, b_106117, Value(0.03), TX(17573), G.INK21_5468, Value(0.003)}; invoke(t268057, NM(112), SITE(177103), t268058, uint32_t(6)); }); });
(void)({ const Value t268059 = p_106103; ({ const Value t268060[] = {a2_106116, b_106117, Value(0.02), TX(17574), Value(0.0)}; invoke(t268059, NM(112), SITE(177104), t268060, uint32_t(5)); }); });
}
}
(void)({ const Value t268061 = p_106103; ({ const Value t268062[] = {Value(1.36), Value(0.6), Value(function(w20344, "", 1, {}, 2))}; invoke(t268061, NM(431), SITE(177105), t268062, uint32_t(3)); }); });
return undefined;
}
// back 170278
Value w20450(const Call& c) { Globals& G = *now_; (void)c;     Value p_106358 = c[0]; Value w_106359 = c[1]; Value h4_106360 = c[2]; 
(void)({ const Value t268896[] = {p_106358, w_106359, h4_106360, TX(17826), TX(17827)}; call(G.night10_5432, undefined, t268896, uint32_t(5)); });
(void)({ const Value t268897[] = {p_106358, w_106359, h4_106360, Value(2.0), Value(30.0)}; call(G.stars_5480, undefined, t268897, uint32_t(5)); });
(void)({ const Value t268898 = p_106358; ({ const Value t268899[] = {Value((-0.1)), Value(0.3), add(w_106359, Value(0.2)), Value(0.5), TX(17828), Value(0.0)}; invoke(t268898, NM(126), SITE(177451), t268899, uint32_t(6)); }); });
{ double i_106361 = 0.0;
for (; (i_106361 < 26.0); (i_106361 = (i_106361 + 1.0))) {
(void)({ const Value t268901 = p_106358; ({ const Value t268902[] = {Value((num(({ const Value t268903[] = {Value(i_106361), Value(1.0)}; call(G.hash_226, undefined, t268903, uint32_t(2)); })) * num(w_106359))), Value((0.34 + (0.4 * num(({ const Value t268904[] = {Value(i_106361), Value(2.0)}; call(G.hash_226, undefined, t268904, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17829), Value(0.0)}; invoke(t268901, NM(126), SITE(177452), t268902, uint32_t(6)); }); });
} }
(void)({ const Value t268905 = p_106358; ({ const Value t268906[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17633)}; invoke(t268905, NM(221), SITE(177453), t268906, uint32_t(2)); }); });
{ double i_106362 = 0.0;
for (; (i_106362 < 9.0); (i_106362 = (i_106362 + 1.0))) {
(void)({ const Value t268908 = p_106358; ({ const Value t268909[] = {Value((5.7 + (Jmod(i_106362, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106362 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268910 = listed({TX(17280), TX(4162), TX(17600), TX(17830)}); element(t268910, Jmod(i_106362, 4.0)); })}; invoke(t268908, NM(126), SITE(177454), t268909, uint32_t(5)); }); });
} }
(void)({ const Value t268911 = p_106358; ({ const Value t268912[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268911, NM(255), SITE(177455), t268912, uint32_t(3)); }); });
(void)({ const Value t268913 = p_106358; ({ const Value t268914[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268913, NM(255), SITE(177456), t268914, uint32_t(3)); }); });
(void)({ const Value t268915 = p_106358; ({ const Value t268916[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4072), Value(0.14)}; invoke(t268915, NM(255), SITE(177457), t268916, uint32_t(3)); }); });
(void)({ const Value t268917 = p_106358; ({ const Value t268918[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17831), Value(0.05)}; invoke(t268917, NM(255), SITE(177458), t268918, uint32_t(3)); }); });
(void)({ const Value t268919 = p_106358; ({ const Value t268920[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17491), G.INK21_5468, Value(0.02)}; invoke(t268919, NM(126), SITE(177459), t268920, uint32_t(7)); }); });
(void)({ const Value t268921[] = {p_106358, w_106359, TX(17832), Value(0.36)}; call(G.tarmac2_5434, undefined, t268921, uint32_t(4)); });
(void)({ const Value t268922 = p_106358; ({ const Value t268923[] = {Value((-0.1)), Value(0.36), add(w_106359, Value(0.2)), Value(0.1), TX(4236)}; invoke(t268922, NM(126), SITE(177460), t268923, uint32_t(5)); }); });
{ double a2_106363 = 0.0;
for (; less(Value(a2_106363), w_106359, 0); (void)(a2_106363 = (a2_106363 + 0.5))) {
(void)({ const Value t268925 = p_106358; ({ const Value t268926[] = {Value(a2_106363), Value(0.36), Value(0.25), Value(0.1), TX(4480), Value(0.0)}; invoke(t268925, NM(126), SITE(177461), t268926, uint32_t(6)); }); });
} }
(void)({ const Value t268927[] = {p_106358, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5483, undefined, t268927, uint32_t(4)); });
for (Walk t268928(listed({Value(0.6), Value(7.2)})); t268928.next();) { Value a2_106364 = t268928.now();
{
(void)({ const Value t268929 = p_106358; ({ const Value t268930[] = {Value((num(a2_106364) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5574)}; invoke(t268929, NM(126), SITE(177462), t268930, uint32_t(5)); }); });
(void)({ const Value t268931 = p_106358; ({ const Value t268932[] = {Value((num(a2_106364) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5574)}; invoke(t268931, NM(126), SITE(177463), t268932, uint32_t(5)); }); });
}
}
return undefined;
}
// function 170743
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106639 = c[0]; 
(void)({ const Value t269591 = p3_106639; ({ const Value t269592[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK21_5468, Value(0.026)}; invoke(t269591, NM(175), SITE(177776), t269592, uint32_t(7)); }); });
(void)({ const Value t269593 = p3_106639; ({ const Value t269594[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17600), Value(0.018)}; invoke(t269593, NM(175), SITE(177777), t269594, uint32_t(7)); }); });
(void)({ const Value t269595 = p3_106639; ({ const Value t269596[] = {TX(17947), TX(17600), G.INK21_5468, Value(0.003)}; invoke(t269595, NM(217), SITE(177778), t269596, uint32_t(4)); }); });
(void)({ const Value t269597 = p3_106639; ({ const Value t269598[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17600), Value(0.026)}; invoke(t269597, NM(255), SITE(177779), t269598, uint32_t(3)); }); });
(void)({ const Value t269599 = p3_106639; ({ const Value t269600[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17948), G.INK21_5468, Value(0.002)}; invoke(t269599, NM(216), SITE(177780), t269600, uint32_t(7)); }); });
(void)({ const Value t269601 = p3_106639; ({ const Value t269602[] = {Value(0.0), Value(0.17), Value(0.013), TX(17948)}; invoke(t269601, NM(112), SITE(177781), t269602, uint32_t(4)); }); });
return undefined;
}
// function 170781
Value w20543(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106660 = c.fn->held_()[0];  Value p2_106664 = c[0]; Value h4_106665 = c[1]; 
return ({ const Value t269657[] = {p2_106664, add(element(h4_106665, 0.0), Value(0.1)), element(h4_106665, 1.0), Value(0.95), t_106660, Value(1.0)}; call(G.helmet2_5526, undefined, t269657, uint32_t(6)); });
}
// wrist 170813
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106689 = c[0]; 
return ({ const Value t269700[] = {Value(0.86), Value(0.0), Value(function(w20552, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4717), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20554, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269700, uint32_t(4)); });
}
// what 170843
Value w20559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106716 = c[0]; Value h4_106717 = c[1]; 
(void)({ const Value t269753 = p2_106716; ({ const Value t269754[] = {add(element(h4_106717, 0.0), Value(0.055)), Value((num(element(h4_106717, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17274), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269753, NM(126), SITE(177850), t269754, uint32_t(8)); }); });
(void)({ const Value t269755 = p2_106716; ({ const Value t269756[] = {add(element(h4_106717, 0.0), Value(0.055)), add(element(h4_106717, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1661), G.INK21_5468, Value(0.006), Value(0.003)}; invoke(t269755, NM(126), SITE(177851), t269756, uint32_t(8)); }); });
return undefined;
}
// function 170970
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value p_106799 = c[0]; Value w_106800 = c[1]; Value h4_106801 = c[2]; 
(void)({ const Value t269947[] = {p_106799, Value((-0.1)), add(w_106800, Value(0.2)), add(h4_106801, Value(0.2)), TX(17993), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5435, undefined, t269947, uint32_t(8)); });
(void)({ const Value t269948 = p_106799; ({ const Value t269949[] = {Value(1.1), Value((num(h4_106801) * 0.1)), Value(0.5), Value((num(h4_106801) * 0.5)), TX(16859), G.INK21_5468, Value(0.03)}; invoke(t269948, NM(126), SITE(177947), t269949, uint32_t(7)); }); });
(void)({ const Value t269950 = p_106799; ({ const Value t269951[] = {Value(1.35), Value((num(h4_106801) * 0.4)), Value(0.08), TX(17593), G.INK21_5468, Value(0.004)}; invoke(t269950, NM(112), SITE(177948), t269951, uint32_t(6)); }); });
(void)({ const Value t269952 = p_106799; ({ const Value t269953[] = {listed({listed({Value(1.35), Value((num(h4_106801) * 0.4))}), listed({Value(1.39), Value(((num(h4_106801) * 0.4) + 0.04))})}), TX(5342), Value(0.008)}; invoke(t269952, NM(183), SITE(177949), t269953, uint32_t(3)); }); });
return undefined;
}
// function 171561
Value w20691(const Call& c) { (void)c;     Value q2_107115 = c[0]; 
return element(q2_107115, 0.0);
}
// function 172241
Value w20828(const Call& c) { (void)c;     Value c2_107368 = c[0]; 
return Value((equal(({ Value t272011; t272011 = ({ const Value t272012 = get(c2_107368, NM(922), SITE(179875)); if (t272012.none()) goto L272010; element(t272012, 0.0); }); L272010: t272011; }), TX(2630)) && !truthy(get(c2_107368, NM(854), SITE(179876)))));
}
// function 172462
Value w20923(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_107565 = c.fn->held_()[0];  const Value t272672 = listOf(c[0]); Value w_107575 = element(t272672, 0.0); Value t_107576 = element(t272672, 1.0); 
return ({ const Value t272673 = get(self, NM(167), SITE(180523)); ({ const Value t272674[] = {({ const Value t272675[] = {get(q2_107565, NM(49), SITE(180524)), w_107575, t_107576}; call(G.lineId_4596, undefined, t272675, uint32_t(3)); })}; invoke(t272673, NM(57), SITE(180525), t272674, uint32_t(1)); }); });
}
// helped 173259
Value w20989(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107672 = c[0]; 
if ((!truthy(a2_107672) && !truthy(G.aided_5629))) {
return undefined;
}
Value was_107673 = G.aided_5629;
(void)(G.aided_5629 = (truthy(({ Value t273205; t273205 = ({ const Value t273206 = a2_107672; if (t273206.none()) goto L273204; get(t273206, NM(97), SITE(181022)); }); L273204: t273205; })) ? a2_107672 : null));
if (truthy(({ const Value t273207 = G.aided_5629; truthy(t273207) ? t273207 : was_107673; }))) {
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
}
for (Walk t273208(({ const Value t273212 = ({ Value t273210; t273210 = ({ const Value t273211 = a2_107672; if (t273211.none()) goto L273209; get(t273211, NM(1977), SITE(181023)); }); L273209: t273210; }); truthy(t273212) ? t273212 : Value(array()); })); t273208.next();) { Value k_107674 = t273208.now();
if (equal(k_107674, TX(8379))) { if (!truthy(G.handOn_5673)) { (void)(G.handSelf_5676 = true);
(void)({ const Value t273213[] = {Value(true)}; call(G.hand6_5677, undefined, t273213, uint32_t(1)); });
 }
 } else { if (((equal(k_107674, TX(2868)) || equal(k_107674, TX(4894))) || equal(k_107674, TX(4737)))) { (void)({ const Value t273214 = G.host3_5565; ({ const Value t273215[] = {TX(4894), made(SHAPE(61), {(equal(k_107674, TX(2868)) ? Value(Jmax(50.0, num(get(get(G.host3_5565, NM(939), SITE(181024)), NM(1830), SITE(181025))))) : ({ const Value t273216 = get(a2_107672, NM(1830), SITE(181026)); truthy(t273216) ? t273216 : Value(0.0); }))})}; invoke(t273214, NM(2318), SITE(181027), t273215, uint32_t(2)); }); });
 } else { (void)({ const Value t273217 = G.host3_5565; ({ const Value t273218[] = {TX(4889), made(SHAPE(61), {Value((equal(k_107674, TX(2724)) ? (-1.0) : 0.0))})}; invoke(t273217, NM(2318), SITE(181028), t273218, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 174287
Value w21186(const Call& c) { (void)c;     const Value t274238 = listOf(c[0]); Value n3_107887 = element(t274238, 0.0); Value i_107888 = element(t274238, 1.0); 
return glue({TX(2700), n3_107887, TX(2701), ({ const Value t274245 = ({ const Value t274243 = ({ const Value t274241 = ({ const Value t274239 = listed({listed({TX(12), i_107888, TX(1372)}), listed({TX(9), i_107888, TX(4795)}), listed({TX(790), add(i_107888, Value(1.0)), TX(1372)}), listed({TX(2724), add(i_107888, Value(1.0)), TX(4795)})}); ({ const Value t274240[] = {Value(function(w21187, "", 1, {}, 2))}; invoke(t274239, NM(16), SITE(182078), t274240, uint32_t(1)); }); }); ({ const Value t274242[] = {Value(function(w21188, "", 1, {}, 2))}; invoke(t274241, NM(52), SITE(182079), t274242, uint32_t(1)); }); }); ({ const Value t274244[] = {Value(function(w21189, "", 1, {}, 2))}; invoke(t274243, NM(16), SITE(182080), t274244, uint32_t(1)); }); }); ({ const Value t274246[] = {TX(2)}; invoke(t274245, NM(17), SITE(182081), t274246, uint32_t(1)); }); }), TX(2702)});
}
// function 174364
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value k_107918 = c[0]; 
return ({ const Value t274345 = ({ const Value t274342 = G.SKYSET_5818; ({ const Value t274343[] = {k_107918}; invoke(t274342, NM(277), SITE(182133), t274343, uint32_t(1)); }); }); truthy(t274345) ? t274345 : Value(({ Value t274344 = element(get(G.tour_5829, NM(179), SITE(182134)), k_107918); equal(t274344, element(G.TOUR_4523, k_107918)); })); });
}
// display 174367
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274390 = ({ const bool t274385 = ((((((((!truthy(get(get(G.S36_5584, NM(1034), SITE(182174)), NM(865), SITE(182175))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182176)), NM(107), SITE(182177)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182178)), NM(2054), SITE(182179)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182180)), NM(271), SITE(182181)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182182)), NM(84), SITE(182183)))) && equal(get(get(G.S36_5584, NM(1034), SITE(182184)), NM(2367), SITE(182185)), Value(2.0))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182186)), NM(64), SITE(182187)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182188)), NM(4059), SITE(182189)))) && !truthy(get(get(G.S36_5584, NM(1034), SITE(182190)), NM(4060), SITE(182191)))); !t274385 ? Value(t274385) : ({ const Value t274383 = G.TOUCH_5819; ({ const Value t274384[] = {Value(function(w21222, "", 1, {}, 2))}; invoke(t274383, NM(304), SITE(182192), t274384, uint32_t(1)); }); }); }); !truthy(t274390) ? t274390 : ({ const Value t274388 = ({ const Value t274386 = global(NM(50), SITE(182193)); ({ const Value t274387[] = {G.SPEED2_267}; invoke(t274386, NM(442), SITE(182194), t274387, uint32_t(1)); }); }); ({ const Value t274389[] = {Value(function(w21223, "", 1, {}, 2))}; invoke(t274388, NM(304), SITE(182195), t274389, uint32_t(1)); }); }); });
}
// function 174980
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5669, undefined, nullptr, uint32_t(0));
}
// function 174998
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(1019), SITE(182617)), TX(2201)) && !truthy(({ const Value t274902 = get(G.body2_5558, NM(18), SITE(182618)); ({ const Value t274903[] = {TX(4929)}; invoke(t274902, NM(2345), SITE(182619), t274903, uint32_t(1)); }); })))) {
return call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274904[] = {G.againT_5849}; call(global(NM(1214), SITE(182620)), undefined, t274904, uint32_t(1)); });
if (((equal(get(G.S36_5584, NM(1019), SITE(182621)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5849 = ({ const Value t274905[] = {G.again2_5852, Value(600.0)}; call(global(NM(1030), SITE(182622)), undefined, t274905, uint32_t(2)); }));
} else {
(void)call(G.again2_5852, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// page 175041
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value d_108020 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182646)))) {
return undefined;
}
if (truthy(({ const Value t274941 = G.sheet9_5780; !truthy(t274941) ? t274941 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
{
Value k_108021 = ({ const Value t274942 = G.PAGES2_5784; ({ const Value t274943[] = {Value(function(w21359, "", 1, {}, 2))}; invoke(t274942, NM(16), SITE(182647), t274943, uint32_t(1)); }); });
(void)f6061(element(k_108021, ({ Value t274947 = ({ Value t274946 = add(({ const Value t274944 = k_108021; ({ const Value t274945[] = {G.sheet9_5780}; invoke(t274944, NM(357), SITE(182648), t274945, uint32_t(1)); }); }), d_108020); add(t274946, lengthOf(k_108021, SITE(182649))); }); Jmod(num(t274947), num(lengthOf(k_108021, SITE(182650)))); })), Value(true));
(void)({ const Value t274948[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274948, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5780)) {
{
Value v_108023 = ({ const Value t274952 = ({ Arr* t274949 = array(1); spread(t274949, ({ const Value t274950 = global(NM(5), SITE(182651)); ({ const Value t274951[] = {TX(18947)}; invoke(t274950, NM(2372), SITE(182652), t274951, uint32_t(1)); }); })); Value{t274949}; }); ({ const Value t274953[] = {Value(function(w21360, "", 1, {}, 2))}; invoke(t274952, NM(16), SITE(182653), t274953, uint32_t(1)); }); });
(void)f6068(element(v_108023, ({ Value t274957 = ({ Value t274956 = add(({ const Value t274954 = v_108023; ({ const Value t274955[] = {(truthy(get(G.S36_5584, NM(1784), SITE(182655))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(182654)))}; invoke(t274954, NM(357), SITE(182656), t274955, uint32_t(1)); }); }), d_108020); add(t274956, lengthOf(v_108023, SITE(182657))); }); Jmod(num(t274957), num(lengthOf(v_108023, SITE(182658)))); })), undefined);
(void)({ const Value t274958[] = {null}; call(G.point_5845, undefined, t274958, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f80, "shadows.js:40 hull"},
{(const void*)w163, "germanykit.js:65 r"},
{(const void*)f178, "waterface.js:25 ruffle"},
{(const void*)f214, "germanchurches.js:49 by3"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)w353, "road.js:155 function"},
{(const void*)f396, "road.js:49 drawn2"},
{(const void*)w451, "road.js:230 function"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)f732, "wildkin.js:118 run9"},
{(const void*)f739, "roadbeasts.js:47 leg3"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)f797, "roadstop.js:16 near13"}, {(const void*)w797, "roadstop.js:16 near13"},
{(const void*)f803, "roadstop.js:22 slab2"}, {(const void*)w803, "roadstop.js:22 slab2"},
{(const void*)f839, "restplace.js:18 restBack"}, {(const void*)w839, "restplace.js:18 restBack"},
{(const void*)w930, "stationlocal.js:68 n"},
{(const void*)w1016, "stationlocal.js:122 function"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)w1618, "carart.js:1297 function"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)w1915, "roadpaint.js:83 function"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)f2098, "roadview.js:509 dim12"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)w2114, "roadview.js:535 function"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)w2420, "nevadaview.js:115 function"},
{(const void*)f2430, "nevadaview.js:130 free4"},
{(const void*)f2466, "nevadaland.js:51 crust"},
{(const void*)f2472, "nevadaland.js:57 rounds"},
{(const void*)f2490, "nevadaland.js:90 X"},
{(const void*)w2521, "nevadaland.js:159 function"},
{(const void*)w2616, "africalittles.js:21 function"},
{(const void*)f2618, "africalittles.js:104 weaver"},
{(const void*)w2622, "africalittles.js:106 function"},
{(const void*)f2723, "asiaview.js:114 terraces"},
{(const void*)w2827, "asiaplaces.js:133 function"},
{(const void*)w2838, "africaplaces.js:35 function"},
{(const void*)w2866, "africaplaces.js:97 function"},
{(const void*)w2971, "floridaplaces.js:104 function"},
{(const void*)w2983, "floridaplaces.js:128 function"},
{(const void*)f3006, "moonlock.js:43 visit3"},
{(const void*)f3076, "mooncity.js:70 walkers2"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)f3183, "mooncity.js:188 r"},
{(const void*)w3220, "mooncity.js:231 function"},
{(const void*)w3341, "dreamview.js:51 function"},
{(const void*)f3404, "japankit.js:170 h4"},
{(const void*)w3436, "japantokyo.js:62 function"},
{(const void*)f3456, "japantokyo.js:119 r"},
{(const void*)w3529, "japantokyo.js:222 function"},
{(const void*)w3532, "japantokyo.js:226 function"},
{(const void*)f3701, "gallery.js:15 frost"},
{(const void*)w4063, "form3.js:196 function"},
{(const void*)w4225, "meet.js:122 function"},
{(const void*)f4422, "solid.js:57 put6"}, {(const void*)w4422, "solid.js:57 put6"},
{(const void*)w4441, "solid.js:67 function"},
{(const void*)w4460, "solid.js:75 function"},
{(const void*)f4497, "solid.js:95 tex3"}, {(const void*)w4497, "solid.js:95 tex3"},
{(const void*)w4755, "order.js:13 function"},
{(const void*)f4878, "builder.js:34 start3"},
{(const void*)w4930, "story.js:524 standing2"},
{(const void*)f5033, "career.js:402 within3"},
{(const void*)w5073, "career.js:539 function"},
{(const void*)w5162, "career.js:886 build"},
{(const void*)w5243, "shoprudy.js:15 function"},
{(const void*)f5301, "shopcar.js:53 lift3"},
{(const void*)w5336, "shopunder.js:28 function"},
{(const void*)w5346, "shopunder.js:39 function"},
{(const void*)w5399, "shopollie.js:89 function"},
{(const void*)w5470, "shopdrive.js:48 function"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5563, "shopshed.js:26 function"},
{(const void*)w5616, "shopshed.js:186 fx"},
{(const void*)f5660, "shopshed.js:236 loses"}, {(const void*)w5660, "shopshed.js:236 loses"},
{(const void*)w5734, "shopshed.js:301 function"},
{(const void*)w5790, "shopacts.js:54 at"},
{(const void*)w5885, "shopdeal.js:26 function"},
{(const void*)w5907, "shopdeal.js:91 function"},
{(const void*)w5967, "shopbig.js:72 function"},
{(const void*)w5997, "storynear.js:90 function"},
{(const void*)f6014, "main.js:48 describe"}, {(const void*)w6014, "main.js:48 describe"},
{(const void*)w6113, "clocks.js:1 core"},
{(const void*)w6136, "draw.js:8 clamp"},
{(const void*)w6140, "draw.js:37 chip"},
{(const void*)w6184, "draw.js:168 roomy"},
{(const void*)w6192, "draw.js:173 wear"},
{(const void*)w6199, "draw.js:184 function"},
{(const void*)f6262, "dials2.js:12 at14"},
{(const void*)w6344, "dials2.js:221 function"},
{(const void*)w6346, "dials2.js:225 back"},
{(const void*)w6398, "dials2.js:357 max"},
{(const void*)w6469, "dials.js:65 star"},
{(const void*)w6513, "dials.js:133 constructor"},
{(const void*)w6528, "dials.js:146 disc"},
{(const void*)w6577, "dials.js:260 live"},
{(const void*)w6586, "dials.js:282 back"},
{(const void*)f6802, "clocks.js:151 side7"},
{(const void*)w6876, "clocks.js:302 function"},
{(const void*)w6919, "report.js:37 function"},
{(const void*)w6975, "roadshape.js:47 usual"},
{(const void*)w7021, "shelter.js:18 function"},
{(const void*)w7121, "water.js:44 constructor"},
{(const void*)w7138, "water.js:83 at"},
{(const void*)f7275, "germanydom.js:67 rib"},
{(const void*)f7323, "alpsview.js:63 way3"},
{(const void*)w7364, "alpsview.js:132 mower"},
{(const void*)w7390, "alpsview.js:158 photo"},
{(const void*)w7490, "germanyland.js:6 rhine"},
{(const void*)w7600, "germanylittles.js:10 bed"},
{(const void*)w7704, "roadfine.js:26 glazed"},
{(const void*)w7731, "roadcars.js:85 canoe"},
{(const void*)w7808, "roadfast.js:75 hear"},
{(const void*)w7816, "roadfast.js:78 function"},
{(const void*)w7934, "roadhand.js:42 near"},
{(const void*)w7981, "traffic.js:19 push"},
{(const void*)w8312, "stationroom.js:20 constructor"},
{(const void*)f8382, "roadstop.js:129 at14"},
{(const void*)w8403, "roadstop.js:181 behind"},
{(const void*)w8519, "stationplays.js:92 function"},
{(const void*)w8694, "stationlife.js:176 function"},
{(const void*)w8770, "stationlife.js:258 puddle"},
{(const void*)f8856, "roadherd.js:17 h4"},
{(const void*)w8876, "roadherd.js:61 pieces"},
{(const void*)w8946, "carart.js:1164 function"},
{(const void*)w8980, "carart.js:1322 function"},
{(const void*)w9011, "carart.js:1343 function"},
{(const void*)w9040, "shopthings.js:1 bench"},
{(const void*)f9149, "roadage.js:100 tone3"},
{(const void*)w9175, "roadage.js:139 earth"},
{(const void*)w9246, "cloudpaint.js:169 function"},
{(const void*)w9342, "wild.js:18 when"},
{(const void*)w9454, "weatherview.js:83 function"},
{(const void*)f9459, "weatherview.js:93 all6"},
{(const void*)w9473, "weatherview.js:143 sky_"},
{(const void*)w9545, "shopthings.js:103 function"},
{(const void*)w9674, "roaddust.js:51 pieces"},
{(const void*)w9686, "roadpaint.js:52 soilWet"},
{(const void*)w9700, "light.js:29 function"},
{(const void*)w9725, "light.js:194 function"},
{(const void*)w9768, "roadview.js:105 function"},
{(const void*)w9770, "roadview.js:107 poplar"},
{(const void*)w9778, "roadview.js:118 branches"},
{(const void*)w9785, "roadview.js:124 topOf"},
{(const void*)f9910, "alpsvillage.js:67 z"},
{(const void*)w9988, "alpsregions.js:8 regions4"},
{(const void*)w9991, "alpsregions.js:24 species"},
{(const void*)w10037, "alpslittles.js:53 carver"},
{(const void*)w10061, "alps.js:4 snowy4"},
{(const void*)w10094, "nevadaview.js:8 function"},
{(const void*)w10141, "nevadaview.js:150 night_"},
{(const void*)w10180, "nevadaview.js:235 function"},
{(const void*)w10310, "nevadaland.js:143 function"},
{(const void*)w10608, "nevadalittles.js:111 elk"},
{(const void*)w10649, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10668, "nevadalittles.js:181 oldtractors"},
{(const void*)w10726, "nevadacity.js:105 mulecorral"},
{(const void*)w10751, "nevada.js:38 function"},
{(const void*)f10792, "africaplants.js:29 grow3"},
{(const void*)w10833, "africahouses.js:58 roofbags"},
{(const void*)w10918, "africalittles.js:78 bakkie"},
{(const void*)w10986, "africaview.js:47 church"},
{(const void*)w11090, "africamarket.js:21 function"},
{(const void*)w11369, "asiaplaces.js:193 function"},
{(const void*)w11432, "africaplaces.js:17 ridge4"},
{(const void*)w11524, "africaplaces.js:209 runners"},
{(const void*)w11578, "africa.js:57 dry"},
{(const void*)w11624, "asiabazaar.js:14 function"},
{(const void*)w11661, "asiabazaar.js:53 function"},
{(const void*)w11773, "floridaview.js:113 planted2"},
{(const void*)w12076, "floridaplaces.js:258 tubers"},
{(const void*)w12117, "floridacity.js:9 function"},
{(const void*)w12137, "floridacity.js:52 poolhotel"},
{(const void*)w12154, "florida.js:21 function"},
{(const void*)w12240, "moonplace.js:31 airAt"},
{(const void*)w12295, "moonstamp.js:75 pipes"},
{(const void*)w12303, "moontown.js:9 function"},
{(const void*)w12371, "moontown.js:92 painter"},
{(const void*)w12416, "mooncity.js:16 function"},
{(const void*)w12458, "mooncity.js:239 place32"},
{(const void*)w12660, "dreamview.js:164 probe"},
{(const void*)w12678, "dream.js:26 snow"},
{(const void*)w12740, "japankit.js:93 function"},
{(const void*)w12793, "japantokyo.js:45 roofOf"},
{(const void*)w12813, "japantokyo.js:157 suburb"},
{(const void*)w12921, "japanplaces.js:81 function"},
{(const void*)w12923, "japanplaces.js:84 monkeybath"},
{(const void*)w13063, "japanlittles.js:144 function"},
{(const void*)w13110, "japan.js:11 city3"},
{(const void*)w13139, "japan.js:91 function"},
{(const void*)w13289, "sites.js:16 lettersWide"},
{(const void*)w13361, "sites.js:116 palm"},
{(const void*)w13390, "sites.js:144 function"},
{(const void*)w13529, "moon.js:26 narrow"},
{(const void*)w13543, "moon.js:44 build"},
{(const void*)f13547, "moon.js:48 band5"}, {(const void*)w13547, "moon.js:48 band5"},
{(const void*)f13567, "moon.js:69 glowed"},
{(const void*)f13654, "moon.js:139 o"}, {(const void*)w13654, "moon.js:139 o"},
{(const void*)w14046, "scene.js:130 function"},
{(const void*)w14057, "scene.js:139 grove"},
{(const void*)w14092, "scene.js:174 col"},
{(const void*)w14231, "sky.js:7 lifeOf"},
{(const void*)w14249, "sky.js:55 step"},
{(const void*)w14370, "traffic.js:136 back"},
{(const void*)w14457, "traffic.js:288 lid"},
{(const void*)w14489, "traffic.js:345 nose"},
{(const void*)w14551, "traffic.js:466 back"},
{(const void*)w14575, "traffic.js:497 nose"},
{(const void*)w14657, "traffic.js:639 nose"},
{(const void*)w14758, "eight.js:535 front"},
{(const void*)w14880, "young.js:691 rear"},
{(const void*)w14890, "street.js:3 cut2"},
{(const void*)w14896, "street.js:7 box7"},
{(const void*)w14905, "street.js:53 rear"},
{(const void*)w14944, "street.js:422 draw"},
{(const void*)w14955, "street.js:505 function"},
{(const void*)f15015, "icons.js:443 s2"},
{(const void*)w15053, "cars3.js:42 rear"},
{(const void*)f15057, "cars3.js:69 g"},
{(const void*)w15158, "groupc.js:18 rear"},
{(const void*)w15223, "hoods.js:79 draw"},
{(const void*)w15264, "out.js:10 constructor"},
{(const void*)f15274, "out.js:18 e"},
{(const void*)w15294, "out.js:40 function"},
{(const void*)f15493, "others.js:30 n3"},
{(const void*)w15561, "view.js:7 function"},
{(const void*)w15578, "view.js:25 function"},
{(const void*)w15585, "view.js:49 function"},
{(const void*)w15601, "view.js:70 function"},
{(const void*)f15658, "room.js:12 D9"},
{(const void*)w15792, "cab.js:6 blank2"},
{(const void*)w15805, "cab.js:26 squat"},
{(const void*)f15823, "cab.js:46 out10"}, {(const void*)w15823, "cab.js:46 out10"},
{(const void*)w15853, "glass.js:21 function"},
{(const void*)w15901, "scene.js:129 scratch"},
{(const void*)w15994, "scene.js:407 function"},
{(const void*)w16128, "ride.js:24 down"},
{(const void*)w16141, "ride.js:52 brow"},
{(const void*)w16191, "strip.js:87 function"},
{(const void*)w16200, "carbook.js:16 long"},
{(const void*)w16307, "rival.js:18 constructor"},
{(const void*)w16319, "crowd.js:55 love"},
{(const void*)w16323, "crowd.js:63 on"},
{(const void*)w16410, "crowd.js:290 function"},
{(const void*)w16448, "surroundlife.js:36 function"},
{(const void*)w16499, "surroundlife.js:90 function"},
{(const void*)w16681, "surround.js:70 function"},
{(const void*)w16733, "surround.js:125 function"},
{(const void*)w16737, "surround.js:130 function"},
{(const void*)w16839, "surround.js:246 function"},
{(const void*)w16897, "station.js:85 any"},
{(const void*)w16942, "station.js:155 function"},
{(const void*)f16971, "station.js:218 n3"},
{(const void*)w17138, "stage.js:60 function"},
{(const void*)w17167, "stage.js:120 function"},
{(const void*)w17187, "stage.js:164 clock"},
{(const void*)w17199, "venue.js:16 step"},
{(const void*)w17204, "venue.js:35 only"},
{(const void*)w17214, "venue.js:49 inner"},
{(const void*)f17235, "venue.js:76 white2"},
{(const void*)f17264, "venue.js:121 PX"}, {(const void*)w17264, "venue.js:121 PX"},
{(const void*)w17273, "venue.js:128 function"},
{(const void*)w17296, "venue.js:161 lies"},
{(const void*)w17298, "venue.js:161 function"},
{(const void*)w17330, "roaddock.js:24 function"},
{(const void*)w17434, "tour.js:174 draw"},
{(const void*)w17472, "tour.js:232 function"},
{(const void*)w17503, "pad.js:27 find"},
{(const void*)f17539, "rumble.js:17 on13"},
{(const void*)w17575, "story.js:62 lines"},
{(const void*)w17646, "story.js:195 none"},
{(const void*)w17763, "story.js:387 none"},
{(const void*)w17907, "career.js:221 bodyBill"},
{(const void*)w17932, "career.js:248 shiftPay"},
{(const void*)w18015, "career.js:464 function"},
{(const void*)w18068, "career.js:498 title"},
{(const void*)w18187, "career.js:628 dial"},
{(const void*)w18211, "career.js:647 function"},
{(const void*)w18481, "careerrun.js:103 won"},
{(const void*)w18512, "shoprudy.js:61 function"},
{(const void*)w18525, "shoprudy.js:67 function"},
{(const void*)w18631, "shopollie.js:1 LOW"},
{(const void*)w18848, "shophome.js:1 weeks"},
{(const void*)w18916, "shophome.js:25 machine"},
{(const void*)w18995, "shophome.js:130 function"},
{(const void*)w19023, "shophome.js:138 function"},
{(const void*)w19030, "shophome.js:141 function"},
{(const void*)w19209, "shoplines.js:37 function"},
{(const void*)w19238, "shoplife.js:24 at"},
{(const void*)w19239, "shoplife.js:25 function"},
{(const void*)w19252, "shoplife.js:28 function"},
{(const void*)w19297, "shoplife.js:43 function"},
{(const void*)w19485, "shop.js:86 function"},
{(const void*)w19562, "shopview.js:44 function"},
{(const void*)w19696, "firstplaces.js:14 planks2"},
{(const void*)w19751, "firstplaces.js:118 on"},
{(const void*)w19814, "firstevening.js:57 function"},
{(const void*)w19828, "firstevening.js:93 canvas"},
{(const void*)w19881, "firstevening.js:178 function"},
{(const void*)w19935, "tin.js:70 put"},
{(const void*)w19941, "tin.js:84 line"},
{(const void*)w19943, "tin.js:86 function"},
{(const void*)w19990, "lastweek.js:55 function"},
{(const void*)w20032, "weekcard.js:47 counter"},
{(const void*)w20034, "weekcard.js:51 bar2"},
{(const void*)w20270, "storyart.js:36 function"},
{(const void*)w20281, "storyart.js:45 inside11"},
{(const void*)w20283, "storyart.js:51 KITCHEN"},
{(const void*)w20321, "storyart.js:85 hand5"},
{(const void*)w20341, "storyart.js:94 function"},
{(const void*)w20450, "storyart.js:143 back"},
{(const void*)w20536, "storyart.js:190 function"},
{(const void*)w20543, "storyart.js:194 function"},
{(const void*)w20551, "storyart.js:196 wrist"},
{(const void*)w20559, "storyart.js:198 what"},
{(const void*)w20588, "storyart.js:209 function"},
{(const void*)w20691, "storyview.js:43 function"},
{(const void*)w20828, "careerview.js:193 function"},
{(const void*)w20923, "storyvoice.js:25 function"},
{(const void*)w20989, "main.js:203 helped"},
{(const void*)w21186, "main.js:392 function"},
{(const void*)w21209, "main.js:412 function"},
{(const void*)w21221, "main.js:412 display"},
{(const void*)w21327, "main.js:501 function"},
{(const void*)w21344, "main.js:502 function"},
{(const void*)w21358, "main.js:507 page"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
