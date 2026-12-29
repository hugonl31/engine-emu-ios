#include "game.hpp"
// h4 7536
Value f37(double e_6913, Value n3_6902, Value land_6901) { Globals& G = *now_; 
return ({ const Value t366[] = {Value((5300.0 + e_6913)), n3_6902, ({ double t369 = (num(lengthOf(get(land_6901, NM(1), SITE(307)), SITE(308))) * 7.0); add(Value(t369), ({ const Value t367 = get(land_6901, NM(1), SITE(309)); ({ const Value t368[] = {Value(1.0)}; invoke(t367, NM(132), SITE(310), t368, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t366, uint32_t(3)); });
}
// driftOf 9291
Value f140(Value K_7741) { Globals& G = *now_; 
if (!truthy(get(K_7741, NM(101), SITE(1094)))) {
return Value(0.0);
}
Value d_7742 = ({ const Value t1618 = G.DRIFT_338; ({ const Value t1619[] = {get(K_7741, NM(101), SITE(1095))}; invoke(t1618, NM(159), SITE(1096), t1619, uint32_t(1)); }); });
if (!truthy(d_7742)) {
(void)({ const Value t1620 = G.DRIFT_338; ({ const Value t1621[] = {get(K_7741, NM(101), SITE(1097)), (d_7742 = made(SHAPE(23), {get(K_7741, NM(105), SITE(1098)), Value(0.0)}))}; invoke(t1620, NM(162), SITE(1099), t1621, uint32_t(2)); }); });
}
if (({ Value t1622 = get(K_7741, NM(105), SITE(1100)); !equal(t1622, get(d_7742, NM(104), SITE(1101))); })) {
{
(void)({ const Value t1623 = d_7742; const Value t1625 = get(t1623, NM(0), SITE(1102)); const double t1626 = (num(t1625) - ({ double t1630 = (num(({ const Value t1627 = get(get(K_7741, NM(102), SITE(1103)), NM(245), SITE(1104)); truthy(t1627) ? t1627 : Value(0.0); })) * 0.22); (t1630 * num(({ const Value t1628[] = {Value(({ Value t1629 = get(K_7741, NM(105), SITE(1105)); (num(t1629) - num(get(d_7742, NM(104), SITE(1106)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1628, uint32_t(3)); }))); })); set(t1623, NM(0), Value(t1626), SITE(1107)); t1626; });
(void)({ Value t1632 = d_7742; ({ const Value t1631 = get(K_7741, NM(105), SITE(1108)); set(t1632, NM(104), t1631, SITE(1109)); t1631; }); });
}
}
return get(d_7742, NM(0), SITE(1110));
}
// function 9371
Value w147(const Call& c) { (void)c;   const Value k_7871 = c.fn->held_()[0]; const Value b_7850 = c.fn->held_()[1]; const Value W8_7870 = c.fn->held_()[2];   
Value l_7889 = Value(array()); double n3_7890 = (truthy(get(k_7871, NM(311), SITE(1346))) ? 110.0 : 64.0);
{ double e_7891 = (-n3_7890);
for (; (e_7891 <= n3_7890); (e_7891 = (e_7891 + 1.0))) {
{
Value X_7892 = ({ Value t1953 = get(b_7850, NM(64), SITE(1347)); add(t1953, Value((({ double t1952 = (e_7891 / n3_7890); (t1952 * num(get(b_7850, NM(321), SITE(1348)))); }) * 0.9999))); }); Value S37_7893 = ({ const Value t1954 = W8_7870; ({ const Value t1955[] = {b_7850, X_7892}; invoke(t1954, NM(323), SITE(1349), t1955, uint32_t(2)); }); });
if (truthy(S37_7893)) {
(void)({ const Value t1956 = l_7889; ({ const Value t1957[] = {listed({X_7892, element(S37_7893, 0.0), element(S37_7893, 1.0)})}; invoke(t1956, NM(5), SITE(1350), t1957, uint32_t(1)); }); });
}
}
} }
return l_7889;
}
// function 10047
Value w173(const Call& c) { (void)c;     Value v_8109 = c[0]; Value e_8110 = c[1]; 
return Value((num(v_8109) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8110))));
}
// function 12962
Value w226(const Call& c) { Globals& G = *now_; (void)c;   const double up6_8567 = num(c.fn->held_()[0]);  Value v_8570 = c[0]; Value i_8571 = c[1]; 
return Value((((num(v_8570) * num(element(G.LAMP_442, i_8571))) / 255.0) * up6_8567));
}
// r 14884
Value w247(const Call& c) { Globals& G = *now_; (void)c;   const Value o_8702 = c.fn->held_()[0];  Value n3_8734 = c[0]; 
return ({ const Value t3857[] = {get(o_8702, NM(86), SITE(2452)), n3_8734}; call(G.hash_29, undefined, t3857, uint32_t(2)); });
}
// follow 19974
Value f465(Value T4_9983, Value o_9984, Value dt_9985) { Globals& G = *now_; 
Value p_9986 = ({ const Value t6245[] = {o_9984}; call(G.partsOf_664, undefined, t6245, uint32_t(1)); }); double y_9987 = (-(num(({ const Value t6246 = get(T4_9983, NM(30), SITE(4203)); ({ const Value t6247[] = {get(o_9984, NM(64), SITE(4204)), get(o_9984, NM(6), SITE(4205)), get(o_9984, NM(96), SITE(4206))}; invoke(t6246, NM(88), SITE(4207), t6247, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6256 = ({ const Value t6249 = o_9984; Value t6248 = get(t6249, NM(582), SITE(4208)); if (!truthy(t6248)) { t6248 = Value(object()); set(t6249, NM(582), t6248, SITE(4209)); } t6248; }); Value t6257 = get(o_9984, NM(64), SITE(4210)); Value t6258 = get(o_9984, NM(96), SITE(4211)); double t6259 = (0.28 * num((truthy(p_9986) ? get(element(p_9986, 0.0), NM(11), SITE(4212)) : get(o_9984, NM(11), SITE(4213))))); Value t6260 = ({ const Value t6250 = G.TWO_662; ({ const Value t6251[] = {get(o_9984, NM(117), SITE(4214))}; invoke(t6250, NM(10), SITE(4215), t6251, uint32_t(1)); }); }); f464(t6256, t6257, Value(y_9987), t6258, t6259, dt_9985, 0.0, Value(0.0), t6260, ({ const Value t6255 = ({ Value t6253; t6253 = ({ const Value t6254 = p_9986; if (t6254.none()) goto L6252; element(t6254, 1.0); }); L6252: t6253; }); truthy(t6255) ? t6255 : null; })); });
return get(o_9984, NM(582), SITE(4216));
}
// bodies 19979
Value f466(Value T4_9988, Value o_9989, Value out9_9990) { Globals& G = *now_; if (missing(out9_9990)) out9_9990 = Value(array()); 
(void)({ const double t6261 = 0.0; set(out9_9990, NM(7), Value(t6261), SITE(4217)); t6261; });
Value g_9991 = get(o_9989, NM(582), SITE(4218)); Value p_9992 = ({ const Value t6262[] = {o_9989}; call(G.partsOf_664, undefined, t6262, uint32_t(1)); }); double y_9993 = (-(num(({ const Value t6263 = get(T4_9988, NM(30), SITE(4219)); ({ const Value t6264[] = {get(o_9989, NM(64), SITE(4220)), get(o_9989, NM(6), SITE(4221)), get(o_9989, NM(96), SITE(4222))}; invoke(t6263, NM(88), SITE(4223), t6264, uint32_t(3)); }); })) - 30.0)); Value w_9994 = ({ const Value t6265[] = {o_9989}; call(G.halfOf_675, undefined, t6265, uint32_t(1)); });
if (!truthy(p_9992)) {
{
(void)({ const Value t6266 = out9_9990; ({ const Value t6267[] = {made(SHAPE(75), {get(o_9989, NM(64), SITE(4224)), Value(y_9993), (truthy(g_9991) ? get(g_9991, NM(576), SITE(4225)) : Value(0.0)), Value((num(get(o_9989, NM(11), SITE(4226))) / 2.0)), w_9994})}; invoke(t6266, NM(5), SITE(4227), t6267, uint32_t(1)); }); });
return out9_9990;
}
}
Value mid6_9995 = (less(lengthOf(p_9992, SITE(4233)), Value(1.0), 1) ? Value((({ Value t6270 = ({ Value t6269 = ({ Value t6268 = get(element(p_9992, 0.0), NM(6), SITE(4228)); add(t6268, Value((num(get(element(p_9992, 0.0), NM(11), SITE(4229))) / 2.0))); }); add(t6269, get(element(p_9992, 1.0), NM(6), SITE(4230))); }); (num(t6270) - (num(get(element(p_9992, 1.0), NM(11), SITE(4231))) / 2.0)); }) / 2.0)) : get(element(p_9992, 0.0), NM(6), SITE(4232)));
(void)({ const Value t6271 = p_9992; ({ const Value t6272[] = {Value(function(w467, "", 2, {out9_9990, o_9989, mid6_9995, Value(y_9993), g_9991, w_9994}, 2))}; invoke(t6271, NM(12), SITE(4234), t6272, uint32_t(1)); }); });
return out9_9990;
}
// bottle 22896
Value w524(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value o_10398 = c.fn->held_()[3]; const Value t_10391 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6]; const Value time_10399 = c.fn->held_()[7]; const Value S37_10397 = c.fn->held_()[8]; const Value area5_10395 = c.fn->held_()[9];   
(void)({ double t7365 = (num(x_10400) - 0.03); double t7366 = (num(y_10401) - 0.04); f515(Value(t7365), Value(t7366), 0.07, 0.17, ({ const Value t7363[] = {({ const Value t7364 = get(o_10398, NM(131), SITE(5024)); truthy(t7364) ? t7364 : TX(334); })}; call(tint4_10392, undefined, t7363, uint32_t(1)); }), undefined, area5_10395); });
(void)({ double t7368 = (num(x_10400) - 0.01); Value t7369 = add(y_10401, Value(0.13)); f515(Value(t7368), t7369, 0.03, 0.05, ({ const Value t7367[] = {TX(335)}; call(tint4_10392, undefined, t7367, uint32_t(1)); }), Value(false), area5_10395); });
if ((equal(get(o_10398, NM(95), SITE(5025)), TX(336)) && less(t_10391, Value(0.6), 1))) {
{
(void)({ const Value t7371 = ({ const Value t7370[] = {TX(337)}; call(tint4_10392, undefined, t7370, uint32_t(1)); }); set(c2_10389, NM(140), t7371, SITE(5026)); t7371; });
(void)({ const Value t7373 = ({ const Value t7372[] = {Value(0.025), Value((0.9 * num(w_10390)))}; call(G.max2_712, undefined, t7372, uint32_t(2)); }); set(c2_10389, NM(144), t7373, SITE(5027)); t7373; });
(void)({ const Value t7374 = c2_10389; invoke(t7374, NM(141), SITE(5028), nullptr, uint32_t(0)); });
{ double i_10422 = 0.0;
for (; (i_10422 < 7.0); (i_10422 = (i_10422 + 1.0))) {
{
Value u_10423 = f47(time_10399, 1.9, i_10422, Value(7.0), undefined); Value X_10424 = ({ Value t7377 = add(element(S37_10397, 0.0), Value(0.02)); add(t7377, Value((0.16 * num(({ const Value t7376[] = {Value((i_10422 * 2.4))}; call(G.sin2_709, undefined, t7376, uint32_t(1)); }))))); }); double Y_10425 = ({ Value t7378 = add(element(S37_10397, 1.0), Value(0.34)); (num(t7378) - ((num(u_10423) * num(u_10423)) * 1.5)); });
(void)({ const Value t7379 = c2_10389; ({ const Value t7380[] = {X_10424, Value(Y_10425)}; invoke(t7379, NM(148), SITE(5029), t7380, uint32_t(2)); }); });
(void)({ const Value t7381 = c2_10389; ({ const Value t7382[] = {X_10424, Value((Y_10425 - 0.09))}; invoke(t7381, NM(147), SITE(5030), t7382, uint32_t(2)); }); });
}
} }
(void)({ const Value t7383 = c2_10389; invoke(t7383, NM(145), SITE(5031), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mic 23097
Value w576(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ Value t7592 = listed({listed({x_10400, Value((num(y_10401) - 0.06))}), listed({add(x_10400, Value(0.02)), add(y_10401, Value(0.05))})}); f516(t7592, 0.03, ({ const Value t7591[] = {TX(65)}; call(tint4_10392, undefined, t7591, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7593[] = {add(x_10400, Value(0.02)), add(y_10401, Value(0.08)), Value(0.035), ({ const Value t7594[] = {TX(71)}; call(tint4_10392, undefined, t7594, uint32_t(1)); })}; call(disc_10396, undefined, t7593, uint32_t(4)); });
return undefined;
}
// legs 25592
Value f681(double f3_11177, bool go4_11161, double ph_11162, Box* c2_11147, Value fine_11157, Value K_11152, Value base9_11155) { Globals& G = *now_; 
double d_11178 = (truthy(f3_11177) ? 0.06 : 0.0); Value a2_11180 = f682((truthy(f3_11177) ? 0.5 : 0.0), 0.07, go4_11161, f3_11177, ph_11162); Value h4_11181 = f682((truthy(f3_11177) ? 0.0 : 0.5), 0.08, go4_11161, f3_11177, ph_11162); Value W8_11182 = listed({add(Value((0.17 + d_11178)), element(a2_11180, 0.0)), add(Value(0.024), element(a2_11180, 1.0))}); Value F6_11183 = listed({add(Value(((-0.235) + d_11178)), element(h4_11181, 0.0)), add(Value(0.03), element(h4_11181, 1.0))}); Value el2_11184 = listed({Value(((0.055 + d_11178) + (num(element(a2_11180, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11180, 1.0)) * 0.5)))}); Value kn_11185 = listed({Value((((-0.125) + d_11178) + (num(element(h4_11181, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11181, 1.0)) * 0.4)))});
(void)({ const Value t10695 = c2_11147->v; invoke(t10695, NM(141), SITE(6834), nullptr, uint32_t(0)); });
(void)({ Value t10696 = c2_11147->v; Value t10697 = listed({listed({Value((0.13 + d_11178)), Value(0.185)}), listed({Value((0.09 + d_11178)), Value(0.15)}), el2_11184}); f609(t10696, t10697, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10700 = c2_11147->v; Value t10701 = listed({el2_11184, listed({({ const Value t10698[] = {element(el2_11184, 0.0), element(W8_11182, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10698, uint32_t(3)); }), ({ const Value t10699[] = {element(el2_11184, 1.0), element(W8_11182, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10699, uint32_t(3)); })}), W8_11182}); f609(t10700, t10701, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10702 = c2_11147->v; Value t10703 = listed({listed({Value(((-0.27) + d_11178)), Value(0.15)}), listed({Value(((-0.2) + d_11178)), Value(0.165)}), kn_11185}); f609(t10702, t10703, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10706 = c2_11147->v; Value t10707 = listed({kn_11185, listed({({ const Value t10704[] = {element(kn_11185, 0.0), element(F6_11183, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10704, uint32_t(3)); }), ({ const Value t10705[] = {element(kn_11185, 1.0), element(F6_11183, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10705, uint32_t(3)); })}), F6_11183}); f609(t10706, t10707, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10708 = c2_11147->v; Value t10709 = listed({F6_11183, listed({add(element(F6_11183, 0.0), Value(0.05)), Value((num(element(F6_11183, 1.0)) - 0.012))})}); f609(t10708, t10709, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11157)) {
{
(void)({ const Value t10710 = K_11152; invoke(t10710, NM(313), SITE(6835), nullptr, uint32_t(0)); });
Value col_11189 = (truthy(f3_11177) ? ({ const Value t10711[] = {base9_11155, TX(446), Value(0.38)}; call(G.blend2_743, undefined, t10711, uint32_t(3)); }) : ({ const Value t10712[] = {base9_11155, TX(590), Value(0.12)}; call(G.blend2_743, undefined, t10712, uint32_t(3)); }));
(void)({ const Value t10713 = K_11152; ({ const Value t10714[] = {col_11189}; invoke(t10713, NM(143), SITE(6836), t10714, uint32_t(1)); }); });
(void)({ const Value t10715 = c2_11147->v; invoke(t10715, NM(141), SITE(6837), nullptr, uint32_t(0)); });
for (Walk t10716(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10716.next();) { const Value t10717 = listOf(t10716.now()); Value e_11190 = element(t10717, 0.0); Value g_11191 = element(t10717, 1.0);
{
(void)({ const Value t10718 = c2_11147->v; ({ const Value t10719[] = {Value((num(element(W8_11182, 0.0)) - 0.004)), element(W8_11182, 1.0)}; invoke(t10718, NM(148), SITE(6838), t10719, uint32_t(2)); }); });
(void)({ const Value t10720 = c2_11147->v; ({ const Value t10721[] = {({ Value t10722 = element(W8_11182, 0.0); add(t10722, Value((num(e_11190) * 0.5))); }), add(element(W8_11182, 1.0), Value(0.012)), add(element(W8_11182, 0.0), e_11190), ({ const Value t10723[] = {Value(0.005), add(Value((num(element(W8_11182, 1.0)) - 0.02)), g_11191)}; call(G.max4_783, undefined, t10723, uint32_t(2)); })}; invoke(t10720, NM(329), SITE(6839), t10721, uint32_t(4)); }); });
}
}
for (Walk t10724(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10724.next();) { const Value t10725 = listOf(t10724.now()); Value e_11192 = element(t10725, 0.0); Value g_11193 = element(t10725, 1.0);
{
(void)({ const Value t10726 = c2_11147->v; ({ const Value t10727[] = {add(element(F6_11183, 0.0), Value(0.04)), Value((num(element(F6_11183, 1.0)) - 0.01))}; invoke(t10726, NM(148), SITE(6840), t10727, uint32_t(2)); }); });
(void)({ const Value t10728 = c2_11147->v; ({ const Value t10729[] = {({ Value t10730 = element(F6_11183, 0.0); add(t10730, Value((num(e_11192) * 0.7))); }), add(element(F6_11183, 1.0), Value(0.012)), add(element(F6_11183, 0.0), e_11192), ({ const Value t10731[] = {Value(0.005), add(Value((num(element(F6_11183, 1.0)) - 0.024)), g_11193)}; call(G.max4_783, undefined, t10731, uint32_t(2)); })}; invoke(t10728, NM(329), SITE(6841), t10729, uint32_t(4)); }); });
}
}
(void)({ const Value t10732 = K_11152; ({ const Value t10733[] = {col_11189, Value(0.0095)}; invoke(t10732, NM(279), SITE(6842), t10733, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10734 = K_11152; ({ const Value t10735[] = {(truthy(f3_11177) ? get(K_11152, NM(312), SITE(6843)) : base9_11155)}; invoke(t10734, NM(143), SITE(6844), t10735, uint32_t(1)); }); });
}
return undefined;
}
// function 27213
Value w744(const Call& c) { (void)c;   const Value x_11667 = c.fn->held_()[0]; const double y02_11676 = num(c.fn->held_()[1]); const double h4_11677 = num(c.fn->held_()[2]); const bool till2_11675 = truthy(c.fn->held_()[3]); const Value w_11668 = c.fn->held_()[4];  Value e_11679 = c[0]; 
return listed({listed({x_11667, Value((y02_11676 + ((num(e_11679) * h4_11677) / (till2_11675 ? 4.0 : 5.0))))}), listed({add(x_11667, w_11668), Value((y02_11676 + ((num(e_11679) * h4_11677) / (till2_11675 ? 4.0 : 5.0))))})});
}
// near13 27368
Value f754(Value X_11760, Value i_11737) { Globals& G = *now_; 
return ({ const Value t12269[] = {Value((num(X_11760) - num(get(i_11737, NM(64), SITE(7859)))))}; call(G.tarmac_870, undefined, t12269, uint32_t(1)); });
}
Value w754(const Call& c) { (void)c; const Value i_11737 = c.fn->held_()[0]; return Value(f754(c[0], i_11737)); }
// function 28235
Value w822(const Call& c) { (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value r_12034 = c.fn->held_()[2];  Value K2_12081 = c[0]; Value B12_12082 = c[1]; 
return f844(K2_12081, B12_12082, look7_12032, P14_12033, r_12034);
}
// function 29086
Value w929(const Call& c) { (void)c;     Value b_12401 = c[0]; 
return ({ const Value t14399 = b_12401; ({ const Value t14400[] = {Value(1.0)}; invoke(t14399, NM(906), SITE(9144), t14400, uint32_t(1)); }); });
}
// wild 29885
Value f1055(Value P14_12666) { Globals& G = *now_; 
(void)({ const Value t16077[] = {TX(1059), Value(2.0), made(SHAPE(211), {G.NM_970, TX(669), Value(1.0), TX(17)}), Value(function(w1056, "", 1, {}, 0))}; call(P14_12666, undefined, t16077, uint32_t(4)); });
(void)({ const Value t16078[] = {TX(1060), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(660), TX(669)}), Value(5.0)}), Value(function(w1057, "", 1, {}, 0))}; call(P14_12666, undefined, t16078, uint32_t(4)); });
(void)({ const Value t16079[] = {TX(1061), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(660), TX(669)}), Value(4.0)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12666, undefined, t16079, uint32_t(4)); });
(void)({ const Value t16080[] = {TX(1062), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(669), TX(660)}), Value(4.0)}), Value(function(w1066, "", 1, {}, 0))}; call(P14_12666, undefined, t16080, uint32_t(4)); });
(void)({ const Value t16081[] = {TX(1063), Value(2.0), made(SHAPE(213), {G.NM_970, listed({TX(52), TX(660), TX(669)}), Value(5.0), Value(function(w1074, "when", 1, {}, 2))}), Value(function(w1075, "", 1, {}, 0))}; call(P14_12666, undefined, t16081, uint32_t(4)); });
(void)({ const Value t16082[] = {TX(1064), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(669), TX(52), TX(660)}), Value(6.0)}), Value(function(w1076, "", 1, {}, 0))}; call(P14_12666, undefined, t16082, uint32_t(4)); });
(void)({ const Value t16083[] = {TX(1065), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(660)}), Value(4.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P14_12666, undefined, t16083, uint32_t(4)); });
(void)({ const Value t16084[] = {TX(1066), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(669)}), Value(3.0)}), Value(function(w1079, "", 1, {}, 0))}; call(P14_12666, undefined, t16084, uint32_t(4)); });
(void)({ const Value t16085[] = {TX(1067), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(52), TX(669), TX(660)}), Value(7.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P14_12666, undefined, t16085, uint32_t(4)); });
(void)({ const Value t16086[] = {TX(1068), Value(2.0), made(SHAPE(214), {G.NM_970, TX(1069), Value(4.0), TX(17)}), Value(function(w1084, "", 1, {}, 0))}; call(P14_12666, undefined, t16086, uint32_t(4)); });
(void)({ const Value t16087[] = {TX(1070), Value(2.0), made(SHAPE(215), {G.NM_970, listed({TX(669), TX(660), TX(52)}), Value(6.0), Value(false)}), Value(function(w1085, "", 1, {}, 0))}; call(P14_12666, undefined, t16087, uint32_t(4)); });
(void)({ const Value t16088[] = {TX(1071), Value(2.0), made(SHAPE(211), {G.NM_970, TX(669), Value(1.0), TX(17)}), Value(function(w1086, "", 1, {}, 0))}; call(P14_12666, undefined, t16088, uint32_t(4)); });
(void)({ const Value t16089[] = {TX(1072), Value(2.0), made(SHAPE(216), {G.NM_970, TX(669), Value(1.0), TX(17), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12666, undefined, t16089, uint32_t(4)); });
(void)({ const Value t16090[] = {TX(1073), Value(2.0), made(SHAPE(211), {G.NM_970, TX(669), Value(1.0), TX(17)}), Value(function(w1089, "", 1, {}, 0))}; call(P14_12666, undefined, t16090, uint32_t(4)); });
(void)({ const Value t16091[] = {TX(1074), Value(2.0), made(SHAPE(168), {listed({TX(11), TX(10)}), listed({TX(660), TX(669), TX(52)}), Value(5.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12666, undefined, t16091, uint32_t(4)); });
(void)({ const Value t16092[] = {TX(1075), Value(2.0), made(SHAPE(217), {G.NM_970, listed({TX(653), TX(52), TX(660)}), Value(4.0), Value(true)}), Value(function(w1096, "", 1, {}, 0))}; call(P14_12666, undefined, t16092, uint32_t(4)); });
(void)({ const Value t16093[] = {TX(1076), Value(2.0), made(SHAPE(212), {G.NM_970, listed({TX(669), TX(52)}), Value(4.0)}), Value(function(w1099, "", 1, {}, 0))}; call(P14_12666, undefined, t16093, uint32_t(4)); });
(void)({ const Value t16094[] = {TX(1077), Value(2.0), made(SHAPE(218), {listed({TX(10), TX(12)}), listed({TX(52), TX(653), TX(660)}), Value(4.0), Value(true), Value(true)}), Value(function(w1100, "", 1, {}, 0))}; call(P14_12666, undefined, t16094, uint32_t(4)); });
(void)({ const Value t16095[] = {TX(1078), Value(3.0), made(SHAPE(219), {G.NM_970, TX(52), Value(1.0), TX(17), TX(1079), Value(true)}), Value(function(w1108, "", 1, {}, 0))}; call(P14_12666, undefined, t16095, uint32_t(4)); });
(void)({ const Value t16096[] = {TX(1080), Value(3.0), made(SHAPE(219), {G.NM_970, TX(669), Value(1.0), TX(17), TX(1079), Value(true)}), Value(function(w1128, "", 1, {}, 0))}; call(P14_12666, undefined, t16096, uint32_t(4)); });
(void)({ const Value t16097[] = {TX(1081), Value(3.0), made(SHAPE(220), {G.NM_970, listed({TX(660), TX(669), TX(52)}), Value(6.0), TX(1082)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_12666, undefined, t16097, uint32_t(4)); });
(void)({ const Value t16098[] = {TX(1083), Value(3.0), made(SHAPE(221), {G.NM_970, TX(669), Value(1.0), TX(17), TX(1079)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_12666, undefined, t16098, uint32_t(4)); });
(void)({ const Value t16099[] = {TX(1084), Value(3.0), made(SHAPE(221), {G.NM_970, TX(52), Value(1.0), TX(17), TX(1079)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_12666, undefined, t16099, uint32_t(4)); });
(void)({ const Value t16100[] = {TX(1085), Value(3.0), made(SHAPE(220), {G.NM_970, listed({TX(669), TX(52), TX(660)}), Value(5.0), TX(1079)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_12666, undefined, t16100, uint32_t(4)); });
(void)({ const Value t16101[] = {TX(1086), Value(3.0), made(SHAPE(220), {G.NM_970, listed({TX(52), TX(669)}), Value(5.0), TX(1079)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_12666, undefined, t16101, uint32_t(4)); });
(void)({ const Value t16102[] = {TX(1087), Value(3.0), made(SHAPE(221), {G.NM_970, TX(690), Value(1.0), TX(17), TX(1079)}), Value(function(w1137, "", 1, {}, 0))}; call(P14_12666, undefined, t16102, uint32_t(4)); });
(void)({ const Value t16103[] = {TX(1088), Value(3.0), made(SHAPE(96), {listed({TX(41)}), listed({TX(52), TX(669)}), Value(6.0)}), Value(function(w1139, "", 1, {}, 0))}; call(P14_12666, undefined, t16103, uint32_t(4)); });
(void)({ const Value t16104[] = {TX(1089), Value(3.0), made(SHAPE(168), {listed({TX(41)}), listed({TX(669), TX(52)}), Value(7.0), Value(false)}), Value(function(w1144, "", 1, {}, 0))}; call(P14_12666, undefined, t16104, uint32_t(4)); });
(void)({ const Value t16105[] = {TX(1090), Value(3.0), made(SHAPE(116), {listed({TX(41)}), TX(690), Value(1.0)}), Value(function(w1152, "", 1, {}, 0))}; call(P14_12666, undefined, t16105, uint32_t(4)); });
(void)({ const Value t16106[] = {TX(1091), Value(3.0), made(SHAPE(222), {listed({TX(10)}), TX(52), Value(1.0), TX(17), Value(12.0)}), Value(function(w1159, "", 1, {}, 0))}; call(P14_12666, undefined, t16106, uint32_t(4)); });
(void)({ const Value t16107[] = {TX(1092), Value(3.0), made(SHAPE(96), {listed({TX(10)}), listed({TX(669), TX(52)}), Value(6.0)}), Value(function(w1163, "", 1, {}, 0))}; call(P14_12666, undefined, t16107, uint32_t(4)); });
(void)({ const Value t16108[] = {TX(1093), Value(3.0), made(SHAPE(96), {listed({TX(19), TX(11)}), listed({TX(653), TX(52), TX(660)}), Value(6.0)}), Value(function(w1165, "", 1, {}, 0))}; call(P14_12666, undefined, t16108, uint32_t(4)); });
(void)({ const Value t16109[] = {TX(1094), Value(3.0), made(SHAPE(96), {listed({TX(11), TX(12), TX(19), TX(41)}), listed({TX(669), TX(52)}), Value(7.0)}), Value(function(w1168, "", 1, {}, 0))}; call(P14_12666, undefined, t16109, uint32_t(4)); });
(void)({ const Value t16110[] = {TX(1095), Value(3.0), made(SHAPE(168), {listed({TX(60), TX(644)}), listed({TX(52), TX(669)}), Value(7.0), Value(false)}), Value(function(w1171, "", 1, {}, 0))}; call(P14_12666, undefined, t16110, uint32_t(4)); });
(void)({ const Value t16111[] = {TX(1096), Value(3.0), made(SHAPE(142), {listed({TX(60)}), TX(669), Value(1.0), TX(17)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_12666, undefined, t16111, uint32_t(4)); });
(void)({ const Value t16112[] = {TX(1097), Value(3.0), made(SHAPE(116), {listed({TX(60)}), listed({TX(669), TX(653), TX(660)}), Value(1.0)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_12666, undefined, t16112, uint32_t(4)); });
(void)({ const Value t16113[] = {TX(305), Value(3.0), made(SHAPE(223), {G.NM_970, TX(669), Value(1.0), TX(1079), Value(true)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_12666, undefined, t16113, uint32_t(4)); });
(void)({ const Value t16114[] = {TX(1098), Value(3.0), made(SHAPE(173), {listed({TX(43)}), listed({TX(669), TX(52)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1191, "", 1, {}, 0))}; call(P14_12666, undefined, t16114, uint32_t(4)); });
return undefined;
}
// function 29970
Value w1073(const Call& c) { (void)c;     Value b_12698 = c[0]; 
return ({ const Value t16366 = b_12698; ({ const Value t16367[] = {Value(1.0)}; invoke(t16366, NM(906), SITE(10457), t16367, uint32_t(1)); }); });
}
// function 30077
static Sleeper g1084(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12730 = c[0]; 
Value l_12731 = ({ const Value t16611 = S37_12730; ({ const Value t16612[] = {TX(1116), get(S37_12730, NM(0), SITE(10624)), get(S37_12730, NM(88), SITE(10625))}; invoke(t16611, NM(909), SITE(10626), t16612, uint32_t(3)); }); }); Value a2_12732 = ({ const Value t16613 = S37_12730; ({ const Value t16614[] = {({ Obj* t16615 = object(6); copyInto(t16615, ({ const Value t16616 = S37_12730; ({ const Value t16617[] = {TX(670)}; invoke(t16616, NM(891), SITE(10627), t16617, uint32_t(1)); }); })); t16615->put(NM(634), Value(0.0)); t16615->put(NM(125), Value(1.0)); t16615->put(NM(126), TX(70)); t16615->put(NM(112), TX(70)); t16615->put(NM(113), TX(70)); Value{t16615}; }), TX(35)}; invoke(t16613, NM(902), SITE(10628), t16614, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16618 = a2_12732; ({ const Value t16619[] = {Value((num(get(S37_12730, NM(0), SITE(10629))) - 0.3)), get(S37_12730, NM(88), SITE(10630))}; invoke(t16618, NM(900), SITE(10631), t16619, uint32_t(2)); }); })});
double t_12733 = 0.0;
while ((t_12733 < 1.0)) {
{
(void)(t_12733 = ({ double t16620 = t_12733; (t16620 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16621 = (1.6 * t_12733); set(a2_12732, NM(616), Value(t16621), SITE(10632)); t16621; });
(void)({ const Value t16622 = TX(910); set(a2_12732, NM(95), t16622, SITE(10633)); t16622; });
}
}
(void)({ const Value t16623 = TX(617); set(a2_12732, NM(10), t16623, SITE(10634)); t16623; });
{ double i_12734 = 0.0;
for (; (i_12734 < 4.0); (i_12734 = (i_12734 + 1.0))) {
(void)(co_await Each{({ const Value t16625 = a2_12732; ({ const Value t16626[] = {TX(683), ({ const Value t16627 = S37_12730; ({ const Value t16628[] = {Value(4.0), Value(7.0)}; invoke(t16627, NM(97), SITE(10635), t16628, uint32_t(2)); }); }), made(SHAPE(228), {Value(1.0), Value(true)})}; invoke(t16625, NM(904), SITE(10636), t16626, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16629 = S37_12730; ({ const Value t16630[] = {Value(0.5)}; invoke(t16629, NM(584), SITE(10637), t16630, uint32_t(1)); }); }))) {
{
Value b_12735 = ({ const Value t16631 = S37_12730; ({ const Value t16632[] = {TX(973), add(get(S37_12730, NM(0), SITE(10638)), Value(0.6)), Value((num(get(S37_12730, NM(88), SITE(10639))) - 0.1))}; invoke(t16631, NM(909), SITE(10640), t16632, uint32_t(3)); }); });
(void)({ const Value t16633 = S37_12730; ({ const Value t16634[] = {TX(958), Value((-12.0)), b_12735}; invoke(t16633, NM(884), SITE(10641), t16634, uint32_t(3)); }); });
(void)({ const Value t16635 = S37_12730; ({ const Value t16636[] = {TX(986), add(get(S37_12730, NM(0), SITE(10642)), Value(0.8)), Value((num(get(S37_12730, NM(88), SITE(10643))) - 0.1)), Value(120.0), made(SHAPE(190), {Value(0.7)})}; invoke(t16635, NM(915), SITE(10644), t16636, uint32_t(5)); }); });
(void)({ const Value t16637 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t16637, SITE(10645)); t16637; });
(void)(co_await Each{({ const Value t16638 = a2_12732; ({ const Value t16639[] = {TX(917), Value(2.4), made(SHAPE(229), {Value(true)})}; invoke(t16638, NM(904), SITE(10646), t16639, uint32_t(3)); }); })});
(void)({ const bool t16640 = true; set(b_12735, NM(910), Value(t16640), SITE(10647)); t16640; });
}
}
(void)({ const Value t16641 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t16641, SITE(10648)); t16641; });
while ((t_12733 > 0.0)) {
{
(void)(t_12733 = ({ double t16642 = t_12733; (t16642 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16643 = Jmax(0.0, (1.6 * t_12733)); set(a2_12732, NM(616), Value(t16643), SITE(10649)); t16643; });
}
}
(void)({ const double t16644 = 0.0; set(a2_12732, NM(616), Value(t16644), SITE(10650)); t16644; });
(void)(co_await Each{({ const Value t16645 = a2_12732; ({ const Value t16646[] = {TX(753), Value(3.0)}; invoke(t16645, NM(904), SITE(10651), t16646, uint32_t(2)); }); })});
(void)({ const bool t16647 = true; set(l_12731, NM(910), Value(t16647), SITE(10652)); t16647; });
(void)(co_await Each{({ const Value t16648 = a2_12732; ({ const Value t16649[] = {Value((-1.0))}; invoke(t16648, NM(906), SITE(10653), t16649, uint32_t(1)); }); })});
co_return undefined;
}
Value w1084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30938
Value w1173(const Call& c) { (void)c;   const Value S37_12928 = c.fn->held_()[0];  Value m3_12935 = c[0]; Value i_12936 = c[1]; 
(void)({ const Value t18430 = TX(572); set(m3_12935, NM(928), t18430, SITE(11930)); t18430; });
(void)({ const double t18431 = 1.0; set(m3_12935, NM(740), Value(t18431), SITE(11931)); t18431; });
if (less(i_12936, Value(3.0), 0)) {
{
(void)({ const double t18432 = (equal(i_12936, Value(1.0)) ? 2.35 : 1.0); set(m3_12935, NM(616), Value(t18432), SITE(11932)); t18432; });
(void)({ const Value t18433 = get(S37_12928, NM(88), SITE(11933)); set(m3_12935, NM(88), t18433, SITE(11934)); t18433; });
}
}
return undefined;
}
// function 32110
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13320 = c.fn->held_()[0]; const Value at14_13326 = c.fn->held_()[1];  Value a2_13327 = c[0]; Value i_13328 = c[1]; 
return ({ const Value t20878[] = {S37_13320, a2_13327, add(at14_13326, Value(((num(i_13328) - 1.0) * 0.9))), ({ const Value t20879 = S37_13320; ({ const Value t20880[] = {Value(0.3), Value(0.6)}; invoke(t20879, NM(97), SITE(13472), t20880, uint32_t(2)); }); })}; call(G.leap_5735, undefined, t20878, uint32_t(4)); });
}
// function 32145
Value w1319(const Call& c) { (void)c;   const Value p_13343 = c.fn->held_()[0];  Value a2_13344 = c[0]; Value i_13345 = c[1]; 
return ({ const Value t20968 = a2_13344; ({ const Value t20969[] = {p_13343, Value((3.6 + (num(i_13345) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t20968, NM(904), SITE(13527), t20969, uint32_t(3)); }); });
}
// function 35271
Value w1440(const Call& c) { (void)c;   const Value K_13799 = c.fn->held_()[0];  Value a2_13803 = c[0]; 
return ({ const Value t22990 = K_13799; ({ const Value t22991[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_13803}; invoke(t22990, NM(198), SITE(14877), t22991, uint32_t(2)); }); });
}
// lean 37310
Value f1473(Value folds3_14032, Value axles_14033, double W8_14034, double H6_14035, double s2_14036, double x02_14037, Value high4_14038) { Globals& G = *now_; 
Value E2_14039 = ({ const Value t23736[] = {Value((W8_14034 * H6_14035))}; construct(global(NM(490), SITE(15675)), t23736, uint32_t(1)); });
if (!truthy(({ Value t23738; t23738 = ({ const Value t23739 = folds3_14032; if (t23739.none()) goto L23737; lengthOf(t23739, SITE(15676)); }); L23737: t23738; }))) {
return E2_14039;
}
Value all6_14040 = ({ const Value t23742 = ({ const Value t23740 = folds3_14032; ({ const Value t23741[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t23740, NM(452), SITE(15677), t23741, uint32_t(1)); }); }); ({ const Value t23743[] = {Value(function(w1476, "", 2, {}, 2))}; invoke(t23742, NM(21), SITE(15678), t23743, uint32_t(1)); }); }); Value one8_14041 = Value(array());
for (Walk t23744(all6_14040); t23744.next();) { Value f3_14046 = t23744.now();
{
const Value t23745 = listOf(element(get(f3_14046, NM(154), SITE(15679)), 0.0)); Value x_14047 = element(t23745, 0.0); Value y_14048 = element(t23745, 1.0); Value g_14049 = ({ const Value t23746 = one8_14041; ({ const Value t23747[] = {Value(function(w1477, "", 1, {f3_14046, x_14047, y_14048}, 2))}; invoke(t23746, NM(332), SITE(15680), t23747, uint32_t(1)); }); });
if (truthy(g_14049)) {
{
(void)({ const Value t23751 = ({ Arr* t23748 = array(2); spread(t23748, ({ const Value t23749 = get(g_14049, NM(154), SITE(15681)); ({ const Value t23750[] = {Value(function(w1478, "", 1, {x_14047}, 2))}; invoke(t23749, NM(4), SITE(15682), t23750, uint32_t(1)); }); })); spread(t23748, get(f3_14046, NM(154), SITE(15683))); Value{t23748}; }); set(g_14049, NM(154), t23751, SITE(15684)); t23751; });
(void)({ const double t23753 = (num(({ Value t23752 = get(g_14049, NM(117), SITE(15685)); add(t23752, get(f3_14046, NM(117), SITE(15686))); })) / 2.0); set(g_14049, NM(117), Value(t23753), SITE(15687)); t23753; });
}
} else {
(void)({ const Value t23754 = one8_14041; ({ const Value t23755[] = {({ Obj* t23756 = object(1); copyInto(t23756, f3_14046); Value{t23756}; })}; invoke(t23754, NM(5), SITE(15688), t23755, uint32_t(1)); }); });
}
}
}
for (Walk t23757(one8_14041); t23757.next();) { const Value t23758 = t23757.now(); needObject(t23758); Value L3_14052 = get(t23758, NM(154), SITE(15689)); Value k_14053 = get(t23758, NM(117), SITE(15690)); Value arch4_14054 = get(t23758, NM(1007), SITE(15691));
{
if (less(lengthOf(L3_14052, SITE(15692)), Value(2.0), 0)) {
continue;
}
Value xs_14055 = ({ const Value t23759 = L3_14052; ({ const Value t23760[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t23759, NM(41), SITE(15693), t23760, uint32_t(1)); }); }); double lo_14056 = num(({ const Value t23761 = global(NM(39), SITE(15694)); ({ Arr* t23762 = array(1); spread(t23762, xs_14055); const Value t23762r = invoke(t23761, NM(259), SITE(15695), t23762->a, uint32_t(t23762->n)); keep(t23762); t23762r; }); })); double hi_14057 = num(({ const Value t23763 = global(NM(39), SITE(15696)); ({ Arr* t23764 = array(1); spread(t23764, xs_14055); const Value t23764r = invoke(t23763, NM(260), SITE(15697), t23764->a, uint32_t(t23764->n)); keep(t23764); t23764r; }); })); double fade_14058 = ({ const double t23765 = Jmin(16.0, ((hi_14057 - lo_14056) * 0.3)); truthy(t23765) ? t23765 : 1.0; }); Value best2_14059 = ({ const Value t23767 = ({ const Value t23766[] = {Value((W8_14034 * H6_14035))}; construct(global(NM(490), SITE(15698)), t23766, uint32_t(1)); }); ({ const Value t23768[] = {Value(0.0)}; invoke(t23767, NM(143), SITE(15699), t23768, uint32_t(1)); }); }); Value D9_14060 = ({ const Value t23770 = ({ const Value t23769[] = {Value((W8_14034 * H6_14035))}; construct(global(NM(490), SITE(15700)), t23769, uint32_t(1)); }); ({ const Value t23771[] = {Value(1000000000.0)}; invoke(t23770, NM(143), SITE(15701), t23771, uint32_t(1)); }); });
{ double n3_14062 = 1.0;
for (; ({ double t23773 = n3_14062; less(Value(t23773), lengthOf(L3_14052, SITE(15702)), 0); }); (n3_14062 = (n3_14062 + 1.0))) {
{
const Value t23774 = listOf(element(L3_14052, (n3_14062 - 1.0))); Value a2_14063 = element(t23774, 0.0); Value b_14064 = element(t23774, 1.0); const Value t23775 = listOf(element(L3_14052, n3_14062)); Value c2_14065 = element(t23775, 0.0); Value d_14066 = element(t23775, 1.0);
if (({ Value t23776 = a2_14063; less(t23776, c2_14065, 1); })) {
(void)({ const Value t23777 = listed({c2_14065, d_14066, a2_14063, b_14064}); const Value t23778 = listOf(t23777); a2_14063 = element(t23778, 0.0); b_14064 = element(t23778, 1.0); c2_14065 = element(t23778, 2.0); d_14066 = element(t23778, 3.0); t23777; });
}
double w_14067 = ({ Value t23779 = c2_14065; (num(t23779) - num(a2_14063)); });
if ((w_14067 < 0.02)) {
continue;
}
double cos11_14068 = (w_14067 / Jhypot(w_14067, ({ Value t23780 = d_14066; (num(t23780) - num(b_14064)); })));
if ((cos11_14068 < 0.3)) {
continue;
}
{ double X_14069 = Jmax(0.0, std::ceil(((num(a2_14063) - x02_14037) * s2_14036)));
for (; ({ double t23782 = X_14069; (t23782 <= Jmin((W8_14034 - 1.0), std::floor(((num(c2_14065) - x02_14037) * s2_14036)))); }); (X_14069 = (X_14069 + 1.0))) {
{
double x_14070 = (x02_14037 + (X_14069 / s2_14036)); Value y_14071 = ({ Value t23785 = b_14064; add(t23785, Value((({ double t23784 = ({ Value t23783 = d_14066; (num(t23783) - num(b_14064)); }); (t23784 * (x_14070 - num(a2_14063))); }) / w_14067))); });
double K_14072 = ({ double t23791 = ({ double t23789 = ({ double t23787 = (num(k_14053) * G.HOW2_1086); (t23787 * num(({ const Value t23786[] = {Value(((cos11_14068 - 0.3) / 0.5))}; call(G.soft_1088, undefined, t23786, uint32_t(1)); }))); }); (t23789 * num(({ const Value t23788[] = {Value(((x_14070 - lo_14056) / fade_14058))}; call(G.soft_1088, undefined, t23788, uint32_t(1)); }))); }); (t23791 * num(({ const Value t23790[] = {Value(((hi_14057 - x_14070) / fade_14058))}; call(G.soft_1088, undefined, t23790, uint32_t(1)); }))); });
if (truthy(arch4_14054)) {
for (Walk t23792(axles_14033); t23792.next();) { const Value t23793 = listOf(t23792.now()); Value wx_14075 = element(t23793, 0.0); Value r_14076 = element(t23793, 2.0);
{
double q2_14077 = (std::fabs((x_14070 - num(wx_14075))) / num(r_14076));
if ((q2_14077 < 1.25)) {
(void)(K_14072 = ({ double t23795 = K_14072; (t23795 * (1.0 - (2.0 * num(({ const Value t23794[] = {Value(((1.25 - q2_14077) / 0.25))}; call(G.soft_1088, undefined, t23794, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14073 = Jmax(0.0, std::floor((((num(high4_14038) - num(y_14071)) - 30.0) * s2_14036))); double y12_14074 = Jmin((H6_14035 - 1.0), std::ceil((((num(high4_14038) - num(y_14071)) + 30.0) * s2_14036)));
{ double Y_14078 = y02_14073;
for (; (Y_14078 <= y12_14074); (Y_14078 = (Y_14078 + 1.0))) {
{
double e_14079 = (((num(high4_14038) - (Y_14078 / s2_14036)) - num(y_14071)) * cos11_14068); double m3_14080 = std::fabs(e_14079); double at14_14081 = ({ double t23797 = (Y_14078 * W8_14034); (t23797 + X_14069); });
if (less(Value(m3_14080), element(D9_14060, at14_14081), 0)) {
{
(void)({ const double t23798 = m3_14080; put(D9_14060, Value(at14_14081), Value(t23798)); t23798; });
(void)({ const double t23802 = ({ double t23801 = ({ double t23799 = (K_14072 * std::tanh((e_14079 / 0.55))); (t23799 * std::exp(((-m3_14080) / G.REACH2_1087))); }); (t23801 * num(({ const Value t23800[] = {Value(((30.0 - m3_14080) / 12.0))}; call(G.soft_1088, undefined, t23800, uint32_t(1)); }))); }); put(best2_14059, Value(at14_14081), Value(t23802)); t23802; });
}
}
}
} }
}
} }
}
} }
{ double n3_14082 = 0.0;
for (; ({ double t23804 = n3_14082; less(Value(t23804), lengthOf(E2_14039, SITE(15703)), 0); }); (n3_14082 = (n3_14082 + 1.0))) {
(void)({ const Value t23805 = E2_14039; const Value t23806 = Value(n3_14082); const Value t23807 = element(t23805, t23806); const Value t23808 = add(t23807, element(best2_14059, n3_14082)); put(t23805, t23806, t23808); t23808; });
} }
}
}
return E2_14039;
}
// wall4 38829
Value f1508(double dx_14423, double dy_14424, Value f3_14425, double v_14426, Value c2_14398, Value A3_14400, Value q2_14399) { if (missing(v_14426)) v_14426 = 1.0; 
(void)({ const Value t24471 = c2_14398; invoke(t24471, NM(54), SITE(16027), nullptr, uint32_t(0)); });
(void)({ const double t24472 = (num(A3_14400) * v_14426); set(c2_14398, NM(163), Value(t24472), SITE(16028)); t24472; });
(void)({ const Value t24473 = c2_14398; ({ const Value t24474[] = {Value(dx_14423), Value(dy_14424)}; invoke(t24473, NM(165), SITE(16029), t24474, uint32_t(2)); }); });
(void)({ const Value t24475 = f3_14425; set(c2_14398, NM(49), t24475, SITE(16030)); t24475; });
(void)({ const Value t24476 = c2_14398; ({ const Value t24477[] = {get(q2_14399, NM(94), SITE(16031)), TX(201)}; invoke(t24476, NM(143), SITE(16032), t24477, uint32_t(2)); }); });
(void)({ const Value t24478 = c2_14398; invoke(t24478, NM(61), SITE(16033), nullptr, uint32_t(0)); });
return undefined;
}
// function 41427
Value w1532(const Call& c) { (void)c;     Value q2_14620 = c[0]; 
return get(q2_14620, NM(110), SITE(16345));
}
// arc 41575
Value w1553(const Call& c) { (void)c;   const Value o_14755 = c.fn->held_()[0]; const double t_14749 = num(c.fn->held_()[1]); const double c2_14750 = num(c.fn->held_()[2]); const double d_14751 = num(c.fn->held_()[3]);  Value x_14767 = c[0]; Value y_14768 = c[1]; Value r_14769 = c[2]; Value a2_14770 = c[3]; Value b_14771 = c[4]; Value cc_14772 = c[5]; 
return ({ const Value t25112 = o_14755; ({ Arr* t25113 = array(5); spread(t25113, f1548(x_14767, y_14768, c2_14750, d_14751)); t25113->push(Value((num(r_14769) / 100.0))); t25113->push(add(a2_14770, Value(t_14749))); t25113->push(add(b_14771, Value(t_14749))); t25113->push(cc_14772); const Value t25113r = invoke(t25112, NM(158), SITE(16457), t25113->a, uint32_t(t25113->n)); keep(t25113); t25113r; }); });
}
// parts2 41832
Value f1567(Value i_14884) { Globals& G = *now_; 
if (truthy(element(G.cache_1167, i_14884))) {
return element(G.cache_1167, i_14884);
}
Value d_14885 = element(G.D3_1147, i_14884); Value a2_14886 = element(G.ART_1168, i_14884); Value ax2_14887 = get(a2_14886, NM(557), SITE(16539)); Value voids_14888 = construct(global(NM(348), SITE(16540)), nullptr, uint32_t(0)); Value c2_14890 = made(SHAPE(300), {voids_14888}); Value V3_14891 = ({ const Value t25297[] = {i_14884, d_14885}; call(G.ventsOf_1133, undefined, t25297, uint32_t(2)); }); Value E2_14892 = f1509(i_14884, d_14885);
for (Keys t25298(get(E2_14892, NM(906), SITE(16541))); t25298.next();) { Value k_14896 = t25298.now();
(void)({ Value t25303 = get(V3_14891, NM(906), SITE(16545)); ({ const Value t25302 = ({ const Value t25299[] = {({ Arr* t25300 = array(2); spread(t25300, ({ const Value t25301 = element(get(V3_14891, NM(906), SITE(16542)), k_14896); truthy(t25301) ? t25301 : Value(array()); })); spread(t25300, element(get(E2_14892, NM(906), SITE(16543)), k_14896)); Value{t25300}; })}; construct(global(NM(433), SITE(16544)), t25299, uint32_t(1)); }); put(t25303, k_14896, t25302); t25302; }); });
}
(void)({ const Value t25306 = ({ const Value t25304 = get(E2_14892, NM(1030), SITE(16546)); ({ const Value t25305[] = {Value(function(w1569, "", 1, {ax2_14887}, 2))}; invoke(t25304, NM(41), SITE(16547), t25305, uint32_t(1)); }); }); set(c2_14890, NM(1030), t25306, SITE(16548)); t25306; });
(void)({ const Value t25307 = get(E2_14892, NM(1026), SITE(16549)); set(c2_14890, NM(1026), t25307, SITE(16550)); t25307; });
(void)({ const Value t25308 = ({ const Value t25313 = listed({({ const Value t25312[] = {get(d_14885, NM(1029), SITE(16553)), get(get(V3_14891, NM(906), SITE(16554)), NM(1029), SITE(16555))}; call(G.without_1134, undefined, t25312, uint32_t(2)); }), get(d_14885, NM(1037), SITE(16556))}); ({ const Value t25314[] = {Value(function(w1570, "", 1, {ax2_14887}, 2))}; invoke(t25313, NM(41), SITE(16557), t25314, uint32_t(1)); }); }); const Value t25309 = listOf(t25308); ({ const Value t25310 = element(t25309, 0.0); set(c2_14890, NM(1060), t25310, SITE(16551)); t25310; }); ({ const Value t25311 = element(t25309, 1.0); set(c2_14890, NM(1061), t25311, SITE(16552)); t25311; }); t25308; });
if (truthy(lengthOf(get(V3_14891, NM(168), SITE(16558)), SITE(16559)))) {
(void)({ const Value t25317 = ({ const Value t25315 = get(V3_14891, NM(168), SITE(16560)); ({ const Value t25316[] = {Value(function(w1573, "", 1, {ax2_14887}, 2))}; invoke(t25315, NM(41), SITE(16561), t25316, uint32_t(1)); }); }); set(c2_14890, NM(1062), t25317, SITE(16562)); t25317; });
}
(void)({ const Value t25319 = ({ const Value t25318[] = {get(d_14885, NM(906), SITE(16563)), ax2_14887, voids_14888}; call(G.make3_1152, undefined, t25318, uint32_t(3)); }); set(c2_14890, NM(906), t25319, SITE(16564)); t25319; });
for (Walk t25320(listed({TX(653), TX(1401), TX(1402), TX(1403), TX(1404), TX(1405), TX(771), TX(148), TX(1406), TX(1407), TX(1408), TX(1409), TX(1410), TX(1411), TX(781), TX(1412), TX(1413), TX(1414), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(22), TX(1420), TX(1421), TX(1422), TX(1423)})); t25320.next();) { Value k_14913 = t25320.now();
(void)({ const Value t25322 = f1568((truthy(element(get(V3_14891, NM(906), SITE(16566)), k_14913)) ? ({ const Value t25321[] = {element(d_14885, k_14913), element(get(V3_14891, NM(906), SITE(16565)), k_14913)}; call(G.without_1134, undefined, t25321, uint32_t(2)); }) : element(d_14885, k_14913)), ax2_14887); put(c2_14890, k_14913, t25322); t25322; });
}
Value K_14893 = ({ const Value t25323[] = {i_14884}; call(G.kindsOf_1084, undefined, t25323, uint32_t(1)); }); Value S37_14894 = ({ const Value t25324 = made(SHAPE(301), {Value(array()), Value(array()), Value(array())}); set(c2_14890, NM(1016), t25324, SITE(16567)); t25324; });
for (Walk t25325(listed({listed({TX(1404), TX(484)}), listed({TX(1402), TX(1424)}), listed({TX(1403), TX(563)})})); t25325.next();) { const Value t25326 = listOf(t25325.now()); Value k_14914 = element(t25326, 0.0); Value z_14915 = element(t25326, 1.0);
{
Value real3_14916 = Value(array());
(void)({ const Value t25334 = ({ const Value t25332 = ({ const Value t25330 = ({ const Value t25327 = Value(array()); ({ const Value t25328[] = {({ const Value t25329 = element(d_14885, k_14914); truthy(t25329) ? t25329 : Value(array()); })}; invoke(t25327, NM(366), SITE(16568), t25328, uint32_t(1)); }); }); ({ const Value t25331[] = {Value(function(w1576, "", 1, {}, 2))}; invoke(t25330, NM(452), SITE(16569), t25331, uint32_t(1)); }); }); ({ const Value t25333[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25332, NM(4), SITE(16570), t25333, uint32_t(1)); }); }); ({ const Value t25335[] = {Value(function(w1578, "", 2, {V3_14891, k_14914, K_14893, z_14915, d_14885, real3_14916, ax2_14887, S37_14894}, 2))}; invoke(t25334, NM(12), SITE(16571), t25335, uint32_t(1)); }); });
(void)({ const Value t25336 = (truthy(lengthOf(real3_14916, SITE(16572))) ? f1568(real3_14916, ax2_14887) : null); put(S37_14894, k_14914, t25336); t25336; });
}
}
{
Value F6_14926 = ({ const Value t25337[] = {i_14884}; call(G.formsOf_1091, undefined, t25337, uint32_t(1)); });
(void)({ const Value t25342 = ({ const Value t25340 = ({ const Value t25338 = F6_14926; ({ const Value t25339[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25338, NM(4), SITE(16573), t25339, uint32_t(1)); }); }); ({ const Value t25341[] = {Value(function(w1584, "", 1, {ax2_14887}, 2))}; invoke(t25340, NM(41), SITE(16574), t25341, uint32_t(1)); }); }); set(S37_14894, NM(1017), t25342, SITE(16575)); t25342; });
(void)({ const Value t25343 = (truthy(lengthOf(f1580(TX(1425), F6_14926), SITE(16576))) ? f1568(f1580(TX(1425), F6_14926), ax2_14887) : null); set(S37_14894, NM(275), t25343, SITE(16577)); t25343; });
(void)({ const Value t25344 = (truthy(lengthOf(f1580(TX(1426), F6_14926), SITE(16578))) ? f1568(f1580(TX(1426), F6_14926), ax2_14887) : null); set(S37_14894, NM(1065), t25344, SITE(16579)); t25344; });
}
if (truthy(get(d_14885, NM(543), SITE(16580)))) {
(void)({ const Value t25351 = ({ const Value t25345 = global(NM(2), SITE(16581)); ({ const Value t25346[] = {({ const Value t25349 = ({ const Value t25347 = global(NM(2), SITE(16582)); ({ const Value t25348[] = {get(d_14885, NM(543), SITE(16583))}; invoke(t25347, NM(3), SITE(16584), t25348, uint32_t(1)); }); }); ({ const Value t25350[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t25349, NM(41), SITE(16585), t25350, uint32_t(1)); }); })}; invoke(t25345, NM(1066), SITE(16586), t25346, uint32_t(1)); }); }); set(c2_14890, NM(543), t25351, SITE(16587)); t25351; });
}
for (Walk t25352(listed({TX(1427), TX(1428), TX(1429), TX(1430)})); t25352.next();) { Value k_14936 = t25352.now();
(void)({ const Value t25354 = ({ const Value t25353[] = {element(d_14885, k_14936), ax2_14887}; call(G.kitOf2_1155, undefined, t25353, uint32_t(2)); }); put(c2_14890, k_14936, t25354); t25354; });
}
if (truthy(element(G.MOTOR_1154, i_14884))) {
{
const Value t25355 = listOf(element(G.MOTOR_1154, i_14884)); Value a3_14937 = element(t25355, 0.0); Value b_14938 = element(t25355, 1.0); Value e_14939 = element(t25355, 2.0); Value f3_14940 = element(t25355, 3.0);
for (Walk t25356(listed({TX(1427), TX(1428), TX(1429)})); t25356.next();) { Value k_14941 = t25356.now();
for (Walk t25357(({ const Value t25358 = element(c2_14890, k_14941); truthy(t25358) ? t25358 : Value(array()); })); t25357.next();) { Value q2_14942 = t25357.now();
(void)({ const bool t25359 = ((((!equal(get(q2_14942, NM(1067), SITE(16588)), TX(1431)) && less(element(get(q2_14942, NM(779), SITE(16589)), 0.0), a3_14937, 3)) && less(element(get(q2_14942, NM(779), SITE(16590)), 1.0), b_14938, 3)) && less(element(get(q2_14942, NM(779), SITE(16591)), 2.0), e_14939, 2)) && less(element(get(q2_14942, NM(779), SITE(16592)), 3.0), f3_14940, 2)); set(q2_14942, NM(393), Value(t25359), SITE(16593)); t25359; });
}
}
}
}
(void)({ const Value t25362 = ({ const Value t25360 = ax2_14887; ({ const Value t25361[] = {Value(function(w1586, "", 1, {}, 2))}; invoke(t25360, NM(41), SITE(16594), t25361, uint32_t(1)); }); }); set(c2_14890, NM(1068), t25362, SITE(16595)); t25362; });
return ({ const Value t25363 = c2_14890; put(G.cache_1167, i_14884, t25363); t25363; });
}
// function 46141
Value w1709(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16319 = c.fn->held_()[0]; const double day17_16322 = num(c.fn->held_()[1]);  Value l_16328 = c[0]; 
(void)({ const Value t28599 = G.SUNS_1310; ({ const Value t28600[] = {world_16319, made(SHAPE(324), {Value(day17_16322), l_16328})}; invoke(t28599, NM(162), SITE(18701), t28600, uint32_t(2)); }); });
return l_16328;
}
// function 47169
Value w1712(const Call& c) { (void)c;     Value p_16349 = c[0]; 
return element(p_16349, 1.0);
}
// blown 48998
Value f1734(Value p_16444, Value s2_16445) { Globals& G = *now_; if (missing(s2_16445)) s2_16445 = Value(object()); 
(void)f1717(p_16444, Value(1.0), made(SHAPE(325), {Value(0.0), TX(1668)}));
double a2_16446 = (-0.36); Value t_16447 = ({ const Value t28952 = get(s2_16445, NM(104), SITE(18868)); truthy(t28952) ? t28952 : Value(0.0); }); Value on13_16448 = get(s2_16445, NM(311), SITE(18869));
{ double q2_16451 = 0.0;
for (; (q2_16451 < 4.0); (q2_16451 = (q2_16451 + 1.0))) {
{
double x_16452 = ((a2_16446 + 0.1) + (q2_16451 * 0.125));
(void)({ const Value t28954 = p_16444; ({ const Value t28955[] = {glue({TX(1626), Value((x_16452 + 0.03)), TX(1629), Value((x_16452 + 0.02)), TX(1669), Value((x_16452 - 0.05)), TX(1670), Value((x_16452 - 0.13)), TX(1671), Value((x_16452 - 0.16)), TX(1672)}), Value(0.0), G.INK4_1401, Value(0.062)}; invoke(t28954, NM(768), SITE(18870), t28955, uint32_t(4)); }); });
(void)({ const Value t28956 = p_16444; ({ const Value t28957[] = {glue({TX(1626), Value((x_16452 + 0.03)), TX(1629), Value((x_16452 + 0.02)), TX(1669), Value((x_16452 - 0.05)), TX(1670), Value((x_16452 - 0.13)), TX(1671), Value((x_16452 - 0.16)), TX(1672)}), Value(0.0), TX(1673), Value(0.046)}; invoke(t28956, NM(768), SITE(18871), t28957, uint32_t(4)); }); });
(void)({ const Value t28958 = p_16444; ({ const Value t28959[] = {Value((x_16452 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1674), G.INK4_1401, Value(0.003)}; invoke(t28958, NM(599), SITE(18872), t28959, uint32_t(7)); }); });
if (truthy(({ const Value t28961 = on13_16448; !truthy(t28961) ? t28961 : Value((std::sin(({ double t28960 = (num(t_16447) * 40.0); (t28960 + (q2_16451 * 9.0)); })) > 0.1)); }))) {
{
double h4_16453 = (0.1 + (0.09 * std::fabs(std::sin(({ double t28962 = (num(t_16447) * 53.0); (t28962 + (q2_16451 * 5.0)); })))));
(void)({ const Value t28963 = p_16444; ({ const Value t28964[] = {glue({TX(1626), Value((x_16452 - 0.185)), TX(1675), Value((x_16452 - 0.2)), TX(190), Value((0.45 + (h4_16453 * 0.6))), TX(190), Value((x_16452 - 0.19)), TX(190), Value((0.45 + h4_16453)), TX(1508), Value((x_16452 - 0.15)), TX(190), Value((0.45 + (h4_16453 * 0.6))), TX(190), Value((x_16452 - 0.14)), TX(1676)}), TX(1677), Value(0.0)}; invoke(t28963, NM(768), SITE(18873), t28964, uint32_t(3)); }); });
(void)({ const Value t28965 = p_16444; ({ const Value t28966[] = {glue({TX(1626), Value((x_16452 - 0.175)), TX(1675), Value((x_16452 - 0.18)), TX(190), Value((0.45 + (h4_16453 * 0.4))), TX(190), Value((x_16452 - 0.175)), TX(190), Value((0.45 + (h4_16453 * 0.6))), TX(1508), Value((x_16452 - 0.155)), TX(190), Value((0.45 + (h4_16453 * 0.4))), TX(190), Value((x_16452 - 0.15)), TX(1676)}), TX(1678), Value(0.0)}; invoke(t28965, NM(768), SITE(18874), t28966, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t28967 = p_16444; ({ const Value t28968[] = {Value((a2_16446 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t28969 = p_16444; ({ const Value t28970[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1609)}), listed({Value(0.6), TX(1679)}), listed({Value(1.0), TX(1680)})}; invoke(t28969, NM(201), SITE(18875), t28970, uint32_t(7)); }); }), G.INK4_1401, Value(0.025)}; invoke(t28967, NM(108), SITE(18876), t28968, uint32_t(7)); }); });
{ double e_16454 = 0.0;
for (; (e_16454 < 8.0); (e_16454 = (e_16454 + 1.0))) {
(void)({ const Value t28972 = p_16444; ({ const Value t28973[] = {listed({listed({Value(((a2_16446 + 0.1) + (e_16454 * 0.062))), Value(0.515)}), listed({Value(((a2_16446 + 0.1) + (e_16454 * 0.062))), Value(0.685)})}), TX(1681), Value(0.009)}; invoke(t28972, NM(168), SITE(18877), t28973, uint32_t(3)); }); });
} }
(void)({ const Value t28974 = p_16444; ({ const Value t28975[] = {Value((a2_16446 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1619)}; invoke(t28974, NM(108), SITE(18878), t28975, uint32_t(5)); }); });
(void)({ const Value t28976 = p_16444; ({ const Value t28977[] = {glue({TX(1626), Value((a2_16446 + 0.14)), TX(1682), Value((a2_16446 + 0.12)), TX(1683), Value((a2_16446 + 0.3)), TX(1684), Value((a2_16446 + 0.56)), TX(1685), Value((a2_16446 + 0.58)), TX(1686)}), TX(1611), G.INK4_1401, Value(0.012)}; invoke(t28976, NM(768), SITE(18879), t28977, uint32_t(4)); }); });
(void)({ const Value t28978 = p_16444; ({ const Value t28979[] = {glue({TX(1626), Value((a2_16446 + 0.16)), TX(1687), Value((a2_16446 + 0.16)), TX(1688), Value((a2_16446 + 0.3)), TX(1689)}), Value(0.0), TX(1690), Value(0.012)}; invoke(t28978, NM(768), SITE(18880), t28979, uint32_t(4)); }); });
(void)({ const Value t28980 = p_16444; ({ const Value t28981[] = {Value((a2_16446 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1618)}; invoke(t28980, NM(108), SITE(18881), t28981, uint32_t(5)); }); });
for (Walk t28982(listed({Value(0.795), Value(0.855), Value(0.915)})); t28982.next();) { Value y_16455 = t28982.now();
(void)({ const Value t28983 = p_16444; ({ const Value t28984[] = {Value((a2_16446 + 0.562)), y_16455, Value(0.021), TX(1644), G.INK4_1401, Value(0.003)}; invoke(t28983, NM(94), SITE(18882), t28984, uint32_t(6)); }); });
}
(void)({ const Value t28985 = p_16444; ({ const Value t28986[] = {listed({listed({Value((a2_16446 + 0.54)), Value(0.752)}), listed({Value((a2_16446 + 0.67)), Value(0.752)}), listed({Value((a2_16446 + 0.585)), Value(0.79)})}), TX(1691), TX(1692), Value(0.004)}; invoke(t28985, NM(584), SITE(18883), t28986, uint32_t(4)); }); });
for (Walk t28987(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t28987.next();) { const Value t28988 = listOf(t28987.now()); Value x_16456 = element(t28988, 0.0); Value y_16457 = element(t28988, 1.0);
(void)({ const Value t28989 = p_16444; ({ const Value t28990[] = {add(Value(a2_16446), x_16456), y_16457, Value(0.003), TX(1692), Value(0.0)}; invoke(t28989, NM(94), SITE(18884), t28990, uint32_t(5)); }); });
}
double b_16449 = 0.385;
(void)({ const Value t28991 = p_16444; ({ const Value t28992[] = {Value((b_16449 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1693), G.INK4_1401, Value(0.035)}; invoke(t28991, NM(108), SITE(18885), t28992, uint32_t(7)); }); });
{ double y_16458 = 0.16;
for (; (y_16458 < 0.61); (void)(y_16458 = (y_16458 + 0.03))) {
(void)({ const Value t28994 = p_16444; ({ const Value t28995[] = {listed({listed({Value((b_16449 - 0.018)), Value(({ double t28996 = y_16458; (t28996 + (truthy(on13_16448) ? Jmod((num(t_16447) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_16449 + 0.048)), Value(({ double t28997 = y_16458; (t28997 + (truthy(on13_16448) ? Jmod((num(t_16447) * 3.0), 0.03) : 0.0)); }))})}), TX(1694), Value(0.007)}; invoke(t28994, NM(168), SITE(18886), t28995, uint32_t(3)); }); });
} }
for (Walk t28998(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t28998.next();) { const Value t28999 = listOf(t28998.now()); Value y_16459 = element(t28999, 0.0); Value r_16460 = element(t28999, 1.0);
(void)({ const Value t29000 = p_16444; ({ const Value t29001[] = {Value((b_16449 - 0.03)), Value((num(y_16459) - num(r_16460))), Value(0.09), Value((num(r_16460) * 2.0)), TX(1644), G.INK4_1401, Value(0.015)}; invoke(t29000, NM(108), SITE(18887), t29001, uint32_t(7)); }); });
}
if (!equal(get(s2_16445, NM(1258), SITE(18888)), Value(0.0))) {
(void)({ const Value t29002 = p_16444; ({ const Value t29003[] = {Value((b_16449 + 0.03)), Value(0.42), Value(function(w1735, "", 1, {}, 2))}; invoke(t29002, NM(410), SITE(18889), t29003, uint32_t(3)); }); });
}
(void)({ const Value t29004 = p_16444; ({ const Value t29005[] = {Value((a2_16446 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1659), Value(0.0)}; invoke(t29004, NM(108), SITE(18890), t29005, uint32_t(6)); }); });
Value R3_16450 = ({ const Value t29006[] = {Value(8.0)}; call(G.rng_1402, undefined, t29006, uint32_t(1)); });
{ double n3_16463 = 0.0;
for (; (n3_16463 < 12.0); (n3_16463 = (n3_16463 + 1.0))) {
{
double x_16464 = ((a2_16446 + 0.06) + (num(call(R3_16450, undefined, nullptr, uint32_t(0))) * 0.5)); double y_16465 = (0.275 + (num(call(R3_16450, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t29008 = p_16444; ({ const Value t29009[] = {listed({listed({Value(x_16464), Value(y_16465)}), listed({Value(((x_16464 + 0.02) + (num(call(R3_16450, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_16465 + ((num(call(R3_16450, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1695), Value(0.0025)}; invoke(t29008, NM(168), SITE(18891), t29009, uint32_t(3)); }); });
}
} }
(void)({ const Value t29010[] = {p_16444, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1409, undefined, t29010, uint32_t(3)); });
(void)({ const Value t29011 = p_16444; ({ const Value t29012[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1648), Value(0.0), Value(0.008)}; invoke(t29011, NM(108), SITE(18892), t29012, uint32_t(7)); }); });
(void)({ const Value t29013 = p_16444; ({ const Value t29014[] = {TX(1696), Value(0.0), TX(1648), Value(0.007)}; invoke(t29013, NM(768), SITE(18893), t29014, uint32_t(4)); }); });
if ((({ Value t29015 = get(p_16444, NM(117), SITE(18894)); (num(t29015) * num(get(G.Pen2_1336, NM(88), SITE(18895)))); }) > 190.0)) {
(void)({ const Value t29016 = p_16444; ({ const Value t29017[] = {TX(1697), Value((-0.025)), Value(0.132), Value(0.034), TX(1651), TX(34), Value(600.0)}; invoke(t29016, NM(104), SITE(18896), t29017, uint32_t(7)); }); });
}
return undefined;
}
Value w1734(const Call& c) { (void)c;  return Value(f1734(c[0], c[1])); }
// function 49347
Value w1746(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0];  Value X_16536 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29391[] = {sd_16507, Value(1013.0), Value((num(X_16536) / 7.0))}; call(G.noise_30, undefined, t29391, uint32_t(3)); })))));
}
// function 49640
Value w1777(const Call& c) { (void)c;   const Value c2_16717 = c.fn->held_()[0];  Value p_16812 = c[0]; Value x_16813 = c[1]; Value y_16814 = c[2]; Value k_16815 = c[3]; 
if (equal(get(p_16812, NM(117), SITE(19210)), TX(1726))) {
(void)f1776(p_16812, x_16813, y_16814, k_16815, ((-0.08) * num(k_16815)), 1.06, c2_16717);
}
return undefined;
}
// function 50249
Value w1853(const Call& c) { (void)c;     Value q2_17212 = c[0]; 
return Value(less(get(q2_17212, NM(485), SITE(19680)), Value(0.02), 1));
}
// one8 50351
Value f1876(Value X02_17298, Value X12_17299, Value z0_17300, Value z1_17301, Value c2_17289, Value PX_17290, Value PY_17291, Value H6_17296) { 
(void)({ const Value t30389 = c2_17289; ({ const Value t30390[] = {({ const Value t30391[] = {X02_17298, z0_17300}; call(PX_17290, undefined, t30391, uint32_t(2)); }), ({ const Value t30392[] = {({ const Value t30393[] = {X02_17298}; call(H6_17296, undefined, t30393, uint32_t(1)); }), z0_17300}; call(PY_17291, undefined, t30392, uint32_t(2)); })}; invoke(t30389, NM(148), SITE(19768), t30390, uint32_t(2)); }); });
(void)({ const Value t30394 = c2_17289; ({ const Value t30395[] = {({ const Value t30396[] = {X12_17299, z0_17300}; call(PX_17290, undefined, t30396, uint32_t(2)); }), ({ const Value t30397[] = {({ const Value t30398[] = {X12_17299}; call(H6_17296, undefined, t30398, uint32_t(1)); }), z0_17300}; call(PY_17291, undefined, t30397, uint32_t(2)); })}; invoke(t30394, NM(147), SITE(19769), t30395, uint32_t(2)); }); });
(void)({ const Value t30399 = c2_17289; ({ const Value t30400[] = {({ const Value t30401[] = {X12_17299, z1_17301}; call(PX_17290, undefined, t30401, uint32_t(2)); }), ({ const Value t30402[] = {({ const Value t30403[] = {X12_17299}; call(H6_17296, undefined, t30403, uint32_t(1)); }), z1_17301}; call(PY_17291, undefined, t30402, uint32_t(2)); })}; invoke(t30399, NM(147), SITE(19770), t30400, uint32_t(2)); }); });
(void)({ const Value t30404 = c2_17289; ({ const Value t30405[] = {({ const Value t30406[] = {X02_17298, z1_17301}; call(PX_17290, undefined, t30406, uint32_t(2)); }), ({ const Value t30407[] = {({ const Value t30408[] = {X02_17298}; call(H6_17296, undefined, t30408, uint32_t(1)); }), z1_17301}; call(PY_17291, undefined, t30407, uint32_t(2)); })}; invoke(t30404, NM(147), SITE(19771), t30405, uint32_t(2)); }); });
(void)({ const Value t30409 = c2_17289; invoke(t30409, NM(146), SITE(19772), nullptr, uint32_t(0)); });
return undefined;
}
// halo2 51254
Value f1913(Value K_17822, Value x_17823, double y_17824, double r_17825, Value col_17826, double a2_17827) { 
(void)(a2_17827 = ({ double t31369 = a2_17827; (t31369 * num(get(K_17822, NM(982), SITE(20170)))); }));
if (((a2_17827 < 0.012) || (r_17825 < 2.0))) {
return undefined;
}
const Value t31370 = K_17822; needObject(t31370); Value c2_17828 = get(t31370, NM(110), SITE(20171)); Value css11_17829 = get(t31370, NM(198), SITE(20172)); Value g_17830 = ({ const Value t31371 = c2_17828; ({ const Value t31372[] = {x_17823, Value(y_17824), Value(0.0), x_17823, Value(y_17824), Value(r_17825)}; invoke(t31371, NM(244), SITE(20173), t31372, uint32_t(6)); }); });
(void)({ const Value t31373 = g_17830; ({ const Value t31374[] = {Value(0.0), ({ const Value t31375[] = {col_17826, Value(a2_17827)}; call(css11_17829, undefined, t31375, uint32_t(2)); })}; invoke(t31373, NM(234), SITE(20174), t31374, uint32_t(2)); }); });
(void)({ const Value t31376 = g_17830; ({ const Value t31377[] = {Value(0.16), ({ const Value t31378[] = {col_17826, Value((a2_17827 * 0.52))}; call(css11_17829, undefined, t31378, uint32_t(2)); })}; invoke(t31376, NM(234), SITE(20175), t31377, uint32_t(2)); }); });
(void)({ const Value t31379 = g_17830; ({ const Value t31380[] = {Value(0.45), ({ const Value t31381[] = {col_17826, Value((a2_17827 * 0.16))}; call(css11_17829, undefined, t31381, uint32_t(2)); })}; invoke(t31379, NM(234), SITE(20176), t31380, uint32_t(2)); }); });
(void)({ const Value t31382 = g_17830; ({ const Value t31383[] = {Value(1.0), ({ const Value t31384[] = {col_17826, Value(0.0)}; call(css11_17829, undefined, t31384, uint32_t(2)); })}; invoke(t31382, NM(234), SITE(20177), t31383, uint32_t(2)); }); });
(void)({ const Value t31385 = g_17830; set(c2_17828, NM(49), t31385, SITE(20178)); t31385; });
(void)({ const Value t31386 = c2_17828; ({ const Value t31387[] = {Value((num(x_17823) - r_17825)), Value((y_17824 - r_17825)), Value((r_17825 * 2.0)), Value((r_17825 * 2.0))}; invoke(t31386, NM(243), SITE(20179), t31387, uint32_t(4)); }); });
return undefined;
}
// keep4 52057
Value f2187(Value key7_20012, Value x_20013, Value y_20014, Value m3_20015, Value b_20016, Value paint4_20017, Value mk_20018, Value STILL_18017, Box* c2_17911, Value still__18018, Value box10_17912, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* right_17946, Value world_17913, Box* land_17929, Value st4_17914, Box* s2_17934, Box* v_17921, Box* vel_17920, Box* f3_17932, Box* k_17931, Box* dz_17924, Box* PX_17947, Box* PY_17948, Box* H0_17941, Box* yh_17944, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* L3_17968, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { 

return (truthy(STILL_18017) ? ({ const Value t37821 = STILL_18017; ({ const Value t37822[] = {c2_17911->v, key7_20012, x_20013, y_20014, m3_20015, b_20016, still__18018, Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0), paint4_20017, mk_20018}, 2)), Value(function(w2190, "", 1, {mk_20018, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2)), Value(((num(y_20014) - num(get(box10_17912, NM(33), SITE(24128)))) / num(m3_20015)))}; invoke(t37821, NM(279), SITE(24129), t37822, uint32_t(10)); }); }) : f2188(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), paint4_20017, mk_20018));
}
Value w2187(const Call& c) { (void)c; const Value STILL_18017 = c.fn->held_()[0]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18018 = c.fn->held_()[2]; const Value box10_17912 = c.fn->held_()[3]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17913 = c.fn->held_()[12]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17914 = c.fn->held_()[14]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2187(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18017, c2_17911, still__18018, box10_17912, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// hot3 55031
double f2252(Value X_20358, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* own8_17919, Box* highK_17979) { Globals& G = *now_; 
return (truthy(lamps3_17981->v) ? ({ double t38168 = Jmin(1.3, ({ double t38166 = ({ double t38164 = (num(lampK_17978->v) * (0.25 + (0.75 * num(glare_17983->v)))); (t38164 * std::exp(((-Jmax(0.0, ((num(X_20358) - num(own8_17919->v)) - 3.0))) / 70.0))); }); (t38166 + ({ double t38165 = (0.6 * num(highK_17979->v)); (t38165 * std::exp(((-Jmax(0.0, ((num(X_20358) - num(own8_17919->v)) - 3.0))) / 130.0))); })); })); (t38168 * num(({ const Value t38167[] = {Value((num(X_20358) - num(own8_17919->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t38167, uint32_t(3)); }))); }) : 0.0);
}
Value w2252(const Call& c) { (void)c; Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17979 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2252(c[0], lamps3_17981, lampK_17978, glare_17983, own8_17919, highK_17979)); }
// function 55031
Value w2254(const Call& c) { (void)c;   const Value X_20359 = c.fn->held_()[0];  Value i_20360 = c[0]; 
return Value(((equal(get(i_20360, NM(9), SITE(24335)), TX(40)) && less(X_20359, get(i_20360, NM(64), SITE(24336)), 1)) && less(X_20359, get(i_20360, NM(65), SITE(24337)), 0)));
}
// function 55848
Value w2268(const Call& c) { (void)c;   const Value T5_20413 = c.fn->held_()[0]; const double y_20406 = num(c.fn->held_()[1]); const double up6_20415 = num(c.fn->held_()[2]);  Value a2_20437 = c[0]; 
return ({ const Value t38302 = listed({get(T5_20413, NM(611), SITE(24462)), get(T5_20413, NM(612), SITE(24463))}); ({ const Value t38303[] = {Value(function(w2269, "", 1, {Value(y_20406), Value(up6_20415), a2_20437}, 2))}; invoke(t38302, NM(41), SITE(24464), t38303, uint32_t(1)); }); });
}
// function 61195
Value w2426(const Call& c) { (void)c;     Value q2_21532 = c[0]; 
return Value((equal(get(q2_21532, NM(9), SITE(25937)), TX(40)) && !truthy(get(q2_21532, NM(74), SITE(25938)))));
}
// function 65943
Value w2493(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21947 = num(c.fn->held_()[0]); const double b_21948 = num(c.fn->held_()[1]);  Value v_21956 = c[0]; 
return listed({Value((a2_21947 + (1.3 * std::cos((num(v_21956) * G.TAU6_274))))), Value(((b_21948 + 8.6) + (1.3 * std::sin((num(v_21956) * G.TAU6_274)))))});
}
// function 66047
Value w2514(const Call& c) { (void)c;   const Value K_22036 = c.fn->held_()[0];  Value X_22063 = c[0]; 
return listed({Value((num(X_22063) - num(get(K_22036, NM(64), SITE(26727))))), Value(({ double t41823 = f2512(X_22063, K_22036); (t41823 + f2510(X_22063, K_22036)); }))});
}
// function 69522
Value w2623(const Call& c) { (void)c;   const double X_22879 = num(c.fn->held_()[0]);  Value q2_22883 = c[0]; 
return Value(((equal(get(q2_22883, NM(9), SITE(27747)), TX(40)) && less(Value(X_22879), add(get(q2_22883, NM(64), SITE(27748)), Value(30.0)), 1)) && (X_22879 < (num(get(q2_22883, NM(65), SITE(27749))) - 40.0))));
}
// cables 71986
Value f2703(Value K_23560) { Globals& G = *now_; 
const Value t44994 = K_23560; needObject(t44994); Value c2_23561 = get(t44994, NM(110), SITE(28605)); Value world_23562 = get(t44994, NM(101), SITE(28606)); Value s2_23563 = get(t44994, NM(64), SITE(28607)); Value box10_23564 = get(t44994, NM(212), SITE(28608)); Value right_23565 = get(t44994, NM(272), SITE(28609)); Value PX_23566 = get(t44994, NM(268), SITE(28610)); Value PY_23567 = get(t44994, NM(269), SITE(28611)); Value f3_23568 = get(t44994, NM(166), SITE(28612)); Value dz_23569 = get(t44994, NM(257), SITE(28613)); double z_23570 = 57.5; double m3_23571 = (num(f3_23568) / num(add(Value(z_23570), dz_23569))); double G15_23572 = 27.0; double a2_23573 = (std::floor(((num(s2_23563) - (({ Value t44996 = ({ const Value t44995[] = {s2_23563, Value(z_23570)}; call(PX_23566, undefined, t44995, uint32_t(2)); }); (num(t44996) - num(get(box10_23564, NM(0), SITE(28614)))); }) / m3_23571)) / G15_23572)) - 1.0); double b_23574 = (std::ceil((num(add(s2_23563, Value(((num(right_23565) - num(({ const Value t44997[] = {s2_23563, Value(z_23570)}; call(PX_23566, undefined, t44997, uint32_t(2)); }))) / m3_23571)))) / G15_23572)) + 1.0);
(void)({ const Value t44998 = c2_23561; invoke(t44998, NM(141), SITE(28615), nullptr, uint32_t(0)); });
{ double i_23577 = a2_23573;
for (; (i_23577 < b_23574); (i_23577 = (i_23577 + 1.0))) {
{
double X_23578 = (i_23577 * G15_23572); double X2_23579 = (X_23578 + G15_23572);
if ((!truthy(f2704(X_23578, K_23560)) || !truthy(f2704(X2_23579, K_23560)))) {
continue;
}
Value x_23580 = ({ const Value t45000[] = {Value(X_23578), Value(z_23570)}; call(PX_23566, undefined, t45000, uint32_t(2)); }); Value x2_23581 = ({ const Value t45001[] = {Value(X2_23579), Value(z_23570)}; call(PX_23566, undefined, t45001, uint32_t(2)); }); Value y_23582 = ({ const Value t45002[] = {({ const Value t45003 = world_23562; ({ const Value t45004[] = {Value(X_23578)}; invoke(t45003, NM(344), SITE(28616), t45004, uint32_t(1)); }); }), Value(z_23570)}; call(PY_23567, undefined, t45002, uint32_t(2)); }); Value y2_23583 = ({ const Value t45005[] = {({ const Value t45006 = world_23562; ({ const Value t45007[] = {Value(X2_23579)}; invoke(t45006, NM(344), SITE(28617), t45007, uint32_t(1)); }); }), Value(z_23570)}; call(PY_23567, undefined, t45005, uint32_t(2)); });
{ double e_23584 = 0.0;
for (; (e_23584 < 7.0); (e_23584 = (e_23584 + 1.0))) {
{
double h4_23585 = ((6.9 - (e_23584 * 0.2)) * m3_23571); double sag_23586 = ((1.0 + (1.6 * num(({ const Value t45009[] = {Value(i_23577), Value(e_23584)}; call(G.hash_29, undefined, t45009, uint32_t(2)); })))) * m3_23571);
(void)({ const Value t45010 = c2_23561; ({ const Value t45011[] = {x_23580, Value((num(y_23582) - h4_23585))}; invoke(t45010, NM(148), SITE(28618), t45011, uint32_t(2)); }); });
(void)({ const Value t45012 = c2_23561; ({ const Value t45013[] = {Value((num(add(x_23580, x2_23581)) / 2.0)), Value((((num(add(y_23582, y2_23583)) / 2.0) - h4_23585) + sag_23586)), x2_23581, Value((num(y2_23583) - h4_23585))}; invoke(t45012, NM(329), SITE(28619), t45013, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45018 = ({ const Value t45014 = K_23560; ({ const Value t45015[] = {({ const Value t45016 = K_23560; ({ const Value t45017[] = {G.BLACK11_2071, get(get(K_23560, NM(154), SITE(28620)), NM(204), SITE(28621)), Value(0.16)}; invoke(t45016, NM(199), SITE(28622), t45017, uint32_t(3)); }); }), Value(0.75)}; invoke(t45014, NM(198), SITE(28623), t45015, uint32_t(2)); }); }); set(c2_23561, NM(140), t45018, SITE(28624)); t45018; });
(void)({ const double t45019 = 0.8; set(c2_23561, NM(144), Value(t45019), SITE(28625)); t45019; });
(void)({ const Value t45020 = c2_23561; invoke(t45020, NM(145), SITE(28626), nullptr, uint32_t(0)); });
(void)({ const Value t45021 = c2_23561; invoke(t45021, NM(141), SITE(28627), nullptr, uint32_t(0)); });
{ double i_23587 = a2_23573;
for (; (i_23587 <= b_23574); (i_23587 = (i_23587 + 1.0))) {
{
double X_23588 = (i_23587 * G15_23572);
if (!truthy(f2704(X_23588, K_23560))) {
continue;
}
Value x_23589 = ({ const Value t45023[] = {Value(X_23588), Value(z_23570)}; call(PX_23566, undefined, t45023, uint32_t(2)); }); Value y_23590 = ({ const Value t45024[] = {({ const Value t45025 = world_23562; ({ const Value t45026[] = {Value(X_23588)}; invoke(t45025, NM(344), SITE(28628), t45026, uint32_t(1)); }); }), Value(z_23570)}; call(PY_23567, undefined, t45024, uint32_t(2)); });
(void)({ const Value t45027 = c2_23561; ({ const Value t45028[] = {Value((num(x_23589) - (0.16 * m3_23571))), Value((num(y_23590) - (8.0 * m3_23571))), Value((0.32 * m3_23571)), Value((8.0 * m3_23571))}; invoke(t45027, NM(235), SITE(28629), t45028, uint32_t(4)); }); });
(void)({ const Value t45029 = c2_23561; ({ const Value t45030[] = {Value((num(x_23589) - (0.8 * m3_23571))), Value((num(y_23590) - (7.2 * m3_23571))), Value((1.6 * m3_23571)), Value((0.16 * m3_23571))}; invoke(t45029, NM(235), SITE(28630), t45030, uint32_t(4)); }); });
(void)({ const Value t45031 = c2_23561; ({ const Value t45032[] = {add(x_23589, Value((0.2 * m3_23571))), Value((num(y_23590) - (6.6 * m3_23571))), Value((0.5 * m3_23571)), Value((0.8 * m3_23571))}; invoke(t45031, NM(235), SITE(28631), t45032, uint32_t(4)); }); });
(void)({ const Value t45033 = c2_23561; ({ const Value t45034[] = {add(x_23589, Value((0.3 * m3_23571))), Value((num(y_23590) - (5.4 * m3_23571)))}; invoke(t45033, NM(148), SITE(28632), t45034, uint32_t(2)); }); });
(void)({ const Value t45035 = c2_23561; ({ const Value t45036[] = {Value((num(x_23589) - (0.1 * m3_23571))), Value((num(y_23590) - (5.4 * m3_23571))), Value((0.42 * m3_23571)), Value(0.0), Value(G.TAU38_2068)}; invoke(t45035, NM(158), SITE(28633), t45036, uint32_t(5)); }); });
}
} }
(void)({ const Value t45043 = ({ const Value t45037 = K_23560; ({ const Value t45038[] = {({ const Value t45039 = K_23560; ({ const Value t45040[] = {({ const Value t45041 = get(K_23560, NM(154), SITE(28634)); ({ const Value t45042[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45041, NM(237), SITE(28635), t45042, uint32_t(1)); }); }), get(get(K_23560, NM(154), SITE(28636)), NM(63), SITE(28637)), Value(0.15)}; invoke(t45039, NM(199), SITE(28638), t45040, uint32_t(3)); }); })}; invoke(t45037, NM(198), SITE(28639), t45038, uint32_t(1)); }); }); set(c2_23561, NM(49), t45043, SITE(28640)); t45043; });
(void)({ const Value t45044 = c2_23561; invoke(t45044, NM(143), SITE(28641), nullptr, uint32_t(0)); });
(void)({ const Value t45047 = ({ const Value t45045 = K_23560; ({ const Value t45046[] = {get(K_23560, NM(204), SITE(28642)), Value(0.5)}; invoke(t45045, NM(198), SITE(28643), t45046, uint32_t(2)); }); }); set(c2_23561, NM(140), t45047, SITE(28644)); t45047; });
(void)({ const double t45048 = 0.8; set(c2_23561, NM(144), Value(t45048), SITE(28645)); t45048; });
(void)({ const Value t45049 = c2_23561; invoke(t45049, NM(145), SITE(28646), nullptr, uint32_t(0)); });
return undefined;
}
// function 72408
Value w2723(const Call& c) { (void)c;   const Value css11_23774 = c.fn->held_()[0]; const Value mixc14_23775 = c.fn->held_()[1]; const Value tone3_23776 = c.fn->held_()[2]; const Value z_23765 = c.fn->held_()[3]; const Value L3_23773 = c.fn->held_()[4];  Value q2_23782 = c[0]; 
return ({ const Value t45400[] = {({ const Value t45401[] = {({ const Value t45402[] = {z_23765, ({ const Value t45403 = L3_23773; ({ const Value t45404[] = {q2_23782}; invoke(t45403, NM(237), SITE(28879), t45404, uint32_t(1)); }); })}; call(tone3_23776, undefined, t45402, uint32_t(2)); }), get(L3_23773, NM(63), SITE(28880)), Value((0.1 + (0.42 * (1.0 - num(get(L3_23773, NM(231), SITE(28881)))))))}; call(mixc14_23775, undefined, t45401, uint32_t(3)); })}; call(css11_23774, undefined, t45400, uint32_t(1)); });
}
// citystreet 72802
Value f2754(Value K_24066) { Globals& G = *now_; 
const Value t46103 = K_24066; needObject(t46103); Value world_24067 = get(t46103, NM(101), SITE(29201)); Value right_24068 = get(t46103, NM(272), SITE(29202)); Value box10_24069 = get(t46103, NM(212), SITE(29203)); Value PX_24070 = get(t46103, NM(268), SITE(29204)); Value PY_24071 = get(t46103, NM(269), SITE(29205)); Value f3_24072 = get(t46103, NM(166), SITE(29206)); Value dz_24073 = get(t46103, NM(257), SITE(29207)); Value s2_24074 = get(t46103, NM(64), SITE(29208)); Value around_24075 = get(t46103, NM(183), SITE(29209)); Value clearOf_24076 = get(t46103, NM(277), SITE(29210)); Value c2_24077 = get(t46103, NM(110), SITE(29211)); double z_24078 = 62.0; double m3_24079 = (num(f3_24072) / num(add(Value(z_24078), dz_24073))); double G15_24080 = 24.0; double a2_24081 = (std::floor(((num(s2_24074) - ((({ Value t46105 = ({ const Value t46104[] = {s2_24074, Value(z_24078)}; call(PX_24070, undefined, t46104, uint32_t(2)); }); (num(t46105) - num(get(box10_24069, NM(0), SITE(29212)))); }) + 40.0) / m3_24079)) / G15_24080)) - 1.0); double b_24082 = std::ceil((num(add(s2_24074, Value((((num(right_24068) - num(({ const Value t46106[] = {s2_24074, Value(z_24078)}; call(PX_24070, undefined, t46106, uint32_t(2)); }))) + 40.0) / m3_24079)))) / G15_24080)); Value mat5_24083 = ({ const Value t46107[] = {K_24066}; call(G.near6_2076, undefined, t46107, uint32_t(1)); }); Value ink_24084 = ({ const Value t46108 = K_24066; ({ const Value t46109[] = {get(K_24066, NM(204), SITE(29213)), Value(0.6)}; invoke(t46108, NM(198), SITE(29214), t46109, uint32_t(2)); }); }); Value wide4_24085 = made(SHAPE(443), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t46110 = 0.9; set(c2_24077, NM(144), Value(t46110), SITE(29215)); t46110; });
{ Box* i_24087 = box(Value(a2_24081));
for (bool t46111 = false;; t46111 = true) { if (t46111) { i_24087 = box(i_24087->v); (i_24087->v = Value((num(i_24087->v) + 1.0)));
 } if (!less(i_24087->v, Value(b_24082), 2)) break;
{
double X_24088 = (num(i_24087->v) * G15_24080); Value r_24089 = Value(function(w2755, "r", 1, {world_24067, Value(reinterpret_cast<uint64_t>(i_24087), 0)}, 2)); Value t2_24090 = ({ const Value t46112[] = {K_24066, Value(X_24088), Value((X_24088 + 18.0))}; call(G.homeAt_213, undefined, t46112, uint32_t(3)); });
if (truthy(({ const bool t46116 = ((!truthy(t2_24090) || less(f2755(Value(0.0), world_24067, i_24087), Value(0.97), 1)) || !truthy(({ const Value t46113[] = {Value((X_24088 + 11.0)), Value(27.0)}; call(clearOf_24076, undefined, t46113, uint32_t(2)); }))); t46116 ? Value(t46116) : ({ const Value t46114 = around_24075; ({ const Value t46115[] = {Value(function(w2756, "", 1, {Value(X_24088), wide4_24085}, 2))}; invoke(t46114, NM(8), SITE(29216), t46115, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24091 = ({ const Value t46117[] = {Value(X_24088), Value(z_24078)}; call(PX_24070, undefined, t46117, uint32_t(2)); }); Value y_24092 = add(({ const Value t46118[] = {({ const Value t46119 = world_24067; ({ const Value t46120[] = {Value((X_24088 + 11.0))}; invoke(t46119, NM(344), SITE(29217), t46120, uint32_t(1)); }); }), Value(z_24078)}; call(PY_24071, undefined, t46118, uint32_t(2)); }), Value(2.0));
(void)({ const Value t46121[] = {K_24066, glue({TX(2005), i_24087->v}), x_24091, y_24092, Value(m3_24079), listed({Value((-6.0)), Value(130.0), Value((G15_24080 + 22.0)), Value(2.0)}), Value(function(w2757, "", 2, {r_24089, Value(reinterpret_cast<uint64_t>(i_24087), 0), Value(G15_24080), Value(X_24088)}, 2)), Value(function(w2758, "", 1, {x_24091, y_24092, Value(m3_24079), ink_24084}, 2))}; call(G.kept4_1524, undefined, t46121, uint32_t(8)); });
}
} }
Value t_24086 = ({ const Value t46122 = around_24075; ({ const Value t46123[] = {Value(function(w2759, "", 1, {s2_24074}, 2))}; invoke(t46122, NM(332), SITE(29218), t46123, uint32_t(1)); }); });
if (truthy(t_24086)) {
(void)f2748(K_24066, t_24086);
}
return undefined;
}
// stamp 84396
Value f2942(Value key7_25795, Value w_25796, Value lo_25797, Value hi_25798, Value m3_25799, Value paint4_25800) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value q2_25801 = ({ const Value t49900[] = {Value((num(m3_25799) * num(call(G.dpr_2534, undefined, nullptr, uint32_t(0)))))}; call(G.step2_2535, undefined, t49900, uint32_t(1)); }); Value id_25802 = ({ Value t49903 = add(key7_25795, TX(478)); add(t49903, ({ const Value t49901 = q2_25801; ({ const Value t49902[] = {Value(2.0)}; invoke(t49901, NM(157), SITE(31375), t49902, uint32_t(1)); }); })); });
Value S37_25803 = ({ const Value t49904 = G.kept5_2531; ({ const Value t49905[] = {id_25802}; invoke(t49904, NM(159), SITE(31376), t49905, uint32_t(1)); }); });
if (truthy(S37_25803)) {
{
(void)({ const Value t49906 = G.kept5_2531; ({ const Value t49907[] = {id_25802}; invoke(t49906, NM(476), SITE(31377), t49907, uint32_t(1)); }); });
(void)({ const Value t49908 = G.kept5_2531; ({ const Value t49909[] = {id_25802, S37_25803}; invoke(t49908, NM(162), SITE(31378), t49909, uint32_t(2)); }); });
return S37_25803;
}
}
double W8_25804 = Jmax(2.0, (std::ceil((num(w_25796) * num(q2_25801))) + 2.0)); double H6_25805 = Jmax(2.0, (std::ceil(((num(hi_25798) - num(lo_25797)) * num(q2_25801))) + 2.0));
(void)(S37_25803 = made(SHAPE(456), {f2943(0.0, W8_25804, H6_25805, q2_25801, lo_25797, paint4_25800), f2943(1.0, W8_25804, H6_25805, q2_25801, lo_25797, paint4_25800), Value((W8_25804 / num(q2_25801))), add(Value(((H6_25805 - 1.0) / num(q2_25801))), lo_25797), Value((H6_25805 / num(q2_25801))), Value(((2.0 * W8_25804) * H6_25805))}));
({ const Value t49910 = G.stats_2533; const Value t49912 = get(t49910, NM(20), SITE(31379)); const double t49913 = (num(t49912) + 1.0); set(t49910, NM(20), Value(t49913), SITE(31380)); t49913; });
(void)({ const Value t49914 = G.kept5_2531; ({ const Value t49915[] = {id_25802, S37_25803}; invoke(t49914, NM(162), SITE(31381), t49915, uint32_t(2)); }); });
(void)(G.sum_2532 = ({ Value t49916 = G.sum_2532; add(t49916, get(S37_25803, NM(160), SITE(31382))); }));
for (Walk t49917(G.kept5_2531); t49917.next();) { const Value t49918 = listOf(t49917.now()); Value k_25810 = element(t49918, 0.0); Value o_25811 = element(t49918, 1.0);
{
if (({ Value t49919 = G.sum_2532; less(t49919, Value(G.LIM_2517), 0); })) {
break;
}
if (equal(o_25811, S37_25803)) {
break;
}
(void)({ const Value t49920 = G.kept5_2531; ({ const Value t49921[] = {k_25810}; invoke(t49920, NM(476), SITE(31383), t49921, uint32_t(1)); }); });
(void)(G.sum_2532 = Value(({ Value t49922 = G.sum_2532; (num(t49922) - num(get(o_25811, NM(160), SITE(31384)))); })));
}
}
return S37_25803;
}
// function 85965
Value w2998(const Call& c) { (void)c;     Value v_26243 = c[0]; 
return Value((num(v_26243) * 0.55));
}
// rails 86285
Value f3045(Value K_26422, Value Q_26423, double z_26424, Value U2_26425) { 
if (truthy(get(K_26422, NM(1575), SITE(32272)))) {
{
(void)({ const Value t51276 = K_26422; ({ const Value t51277[] = {TX(1978), made(SHAPE(470), {Value(z_26424)})}; invoke(t51276, NM(1575), SITE(32273), t51277, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_26424), Value(function(w3046, "", 0, {K_26422, Value(z_26424), Q_26423, U2_26425}, 2))})});
}
// cometAt 87317
Value f3163(Value w_27148, Value s2_27149) { Globals& G = *now_; 
Value c2_27150 = ({ const Value t53066 = w_27148; ({ const Value t53067[] = {s2_27149}; invoke(t53066, NM(66), SITE(33368), t53067, uint32_t(1)); }); }); double n3_27151 = 0.0;
if (truthy(({ const Value t53069 = get(c2_27150, NM(1272), SITE(33369)); !truthy(t53069) ? t53069 : Value(less(s2_27149, Value((num(({ Value t53068 = get(get(c2_27150, NM(1272), SITE(33370)), NM(64), SITE(33371)); add(t53068, get(get(c2_27150, NM(1272), SITE(33372)), NM(65), SITE(33373))); })) / 2.0)), 0)); }))) {
(void)(c2_27150 = ({ const Value t53070 = w_27148; ({ const Value t53071[] = {Value((num(get(c2_27150, NM(78), SITE(33374))) - 1.0))}; invoke(t53070, NM(66), SITE(33375), t53071, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_27150, NM(1272), SITE(33376))) && (({ const double t53072 = n3_27151; n3_27151 = (t53072 + 1.0); t53072; }) < 14.0))) {
(void)(c2_27150 = ({ const Value t53073 = w_27148; ({ const Value t53074[] = {Value((num(get(c2_27150, NM(78), SITE(33377))) - 1.0))}; invoke(t53073, NM(66), SITE(33378), t53074, uint32_t(1)); }); }));
}
return (({ Value t53076 = ({ const Value t53075[] = {get(w_27148, NM(86), SITE(33380)), Value(7990.0), Value(Jround(num(get(c2_27150, NM(78), SITE(33381)))))}; call(G.hash_29, undefined, t53075, uint32_t(3)); }); less(t53076, Value(G.COMET_2631), 0); }) ? made(SHAPE(494), {Value(Jround(num(get(c2_27150, NM(78), SITE(33379)))))}) : null);
}
// tar3 89521
Value f3254(Value K_27978) { Globals& G = *now_; 
for (Walk t54889(({ const Value t54890[] = {get(K_27978, NM(101), SITE(34451)), Value((num(get(K_27978, NM(99), SITE(34452))) - 60.0)), add(get(K_27978, NM(100), SITE(34453)), Value(60.0))}; call(G.domesNear_2513, undefined, t54890, uint32_t(3)); })); t54889.next();) { Value d_27988 = t54889.now();
(void)f3115(K_27978, made(SHAPE(511), {add(get(d_27988, NM(64), SITE(34454)), Value(2.0)), Value((num(get(d_27988, NM(65), SITE(34455))) - 2.0)), TX(1401)}));
}
if (truthy(get(K_27978, NM(106), SITE(34456)))) {
return undefined;
}
const Value t54891 = K_27978; needObject(t54891); Value c2_27979 = get(t54891, NM(110), SITE(34457)); Value L3_27980 = get(t54891, NM(154), SITE(34458)); Value PX_27981 = get(t54891, NM(268), SITE(34459)); Value PY_27982 = get(t54891, NM(269), SITE(34460)); Value css11_27983 = get(t54891, NM(198), SITE(34461)); Value mixc14_27984 = get(t54891, NM(199), SITE(34462)); Value world_27985 = get(t54891, NM(101), SITE(34463)); Value f3_27986 = get(t54891, NM(166), SITE(34464)); Value dz_27987 = get(t54891, NM(257), SITE(34465));
if (less(get(K_27978, NM(349), SITE(34466)), Value(1.4), 0)) {
{
Value l_27989 = Value(array()); double q2_27990 = (1.0 - (num(get(K_27978, NM(349), SITE(34467))) / 1.4));
{ Box* e_27991 = box(Value(0.0));
for (bool t54892 = false;; t54892 = true) { if (t54892) { e_27991 = box(e_27991->v); (e_27991->v = Value((num(e_27991->v) + 1.0)));
 } if (!less(e_27991->v, Value(3.0), 0)) break;
{
double z_27992 = ({ Value t54894 = ({ Value t54893 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t54893, e_27991->v); }); (num(t54894) - num((less(get(K_27978, NM(257), SITE(34469)), Value(0.0), 1) ? get(K_27978, NM(257), SITE(34468)) : Value(0.0)))); }); double m3_27993 = (num(f3_27986) / num(add(Value(z_27992), dz_27987)));
if (less(add(Value(z_27992), dz_27987), Value(12.0), 0)) {
continue;
}
double G15_27994 = 5.2; double a2_27995 = (std::floor((({ Value t54897 = get(K_27978, NM(64), SITE(34470)); (num(t54897) - (({ Value t54896 = ({ const Value t54895[] = {get(K_27978, NM(64), SITE(34471)), Value(z_27992)}; call(PX_27981, undefined, t54895, uint32_t(2)); }); (num(t54896) - num(get(get(K_27978, NM(212), SITE(34472)), NM(0), SITE(34473)))); }) / m3_27993)); }) / G15_27994)) - 1.0); double b_27996 = (std::ceil((num(({ Value t54900 = get(K_27978, NM(64), SITE(34474)); add(t54900, Value((({ Value t54899 = get(K_27978, NM(272), SITE(34475)); (num(t54899) - num(({ const Value t54898[] = {get(K_27978, NM(64), SITE(34476)), Value(z_27992)}; call(PX_27981, undefined, t54898, uint32_t(2)); }))); }) / m3_27993))); })) / G15_27994)) + 1.0);
{ Box* i_27997 = box(Value(a2_27995));
for (bool t54901 = false;; t54901 = true) { if (t54901) { i_27997 = box(i_27997->v); (i_27997->v = Value((num(i_27997->v) + 1.0)));
 } if (!less(i_27997->v, Value(b_27996), 2)) break;
{
double X_27999 = (num(({ Value t54902 = i_27997->v; add(t54902, f3255(1.0, world_27985, e_27991, i_27997)); })) * G15_27994);
if (truthy(({ const Value t54913 = ({ const Value t54910 = ({ const bool t54907 = (less(f3255(0.0, world_27985, e_27991, i_27997), Value(0.5), 1) || !truthy(({ const Value t54903 = K_27978; ({ const Value t54904[] = {Value(X_27999), Value(26.0)}; invoke(t54903, NM(277), SITE(34477), t54904, uint32_t(2)); }); }))); t54907 ? Value(t54907) : ({ const Value t54905 = get(K_27978, NM(183), SITE(34478)); ({ const Value t54906[] = {Value(function(w3256, "", 1, {Value(X_27999)}, 2))}; invoke(t54905, NM(8), SITE(34479), t54906, uint32_t(1)); }); }); }); truthy(t54910) ? t54910 : Value(less(({ const Value t54908 = get(K_27978, NM(63), SITE(34480)); ({ const Value t54909[] = {Value(X_27999), Value(30.0)}; invoke(t54908, NM(278), SITE(34481), t54909, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t54913) ? t54913 : Value(less(({ const Value t54911 = world_27985; ({ const Value t54912[] = {Value(X_27999), Value(function(w3257, "", 1, {}, 2))}; invoke(t54911, NM(274), SITE(34482), t54912, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28000 = (0.25 + (0.9 * Jpow(num(f3255(2.0, world_27985, e_27991, i_27997)), 2.0)));
(void)({ const Value t54914 = l_27989; ({ const Value t54915[] = {listed({({ const Value t54916[] = {Value(X_27999), Value(z_27992)}; call(PX_27981, undefined, t54916, uint32_t(2)); }), add(({ const Value t54917[] = {({ const Value t54918 = world_27985; ({ const Value t54919[] = {Value(X_27999)}; invoke(t54918, NM(344), SITE(34483), t54919, uint32_t(1)); }); }), Value(z_27992)}; call(PY_27982, undefined, t54917, uint32_t(2)); }), Value(2.0)), Value((R3_28000 * m3_27993)), Value(((R3_28000 * m3_27993) * 0.2))})}; invoke(t54914, NM(5), SITE(34484), t54915, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27989, SITE(34485)))) {
{

(void)f3258(1.14, 0.0, 0.0, c2_27979, l_27989);
(void)({ const Value t54922 = ({ const Value t54920[] = {({ const Value t54921[] = {get(K_27978, NM(342), SITE(34486)), G.WHITE22_2727, Value(0.14)}; call(mixc14_27984, undefined, t54921, uint32_t(3)); }), Value(q2_27990)}; call(css11_27983, undefined, t54920, uint32_t(2)); }); set(c2_27979, NM(49), t54922, SITE(34487)); t54922; });
(void)({ const Value t54923 = c2_27979; invoke(t54923, NM(143), SITE(34488), nullptr, uint32_t(0)); });
(void)f3258(1.0, 0.0, 0.0, c2_27979, l_27989);
(void)({ const Value t54926 = ({ const Value t54924[] = {({ const Value t54925[] = {get(K_27978, NM(342), SITE(34489)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_27980, NM(231), SITE(34490))))))}; call(mixc14_27984, undefined, t54925, uint32_t(3)); }), Value(q2_27990)}; call(css11_27983, undefined, t54924, uint32_t(2)); }); set(c2_27979, NM(49), t54926, SITE(34491)); t54926; });
(void)({ const Value t54927 = c2_27979; invoke(t54927, NM(143), SITE(34492), nullptr, uint32_t(0)); });
(void)f3258(0.72, ((-num(get(L3_27980, NM(91), SITE(34493)))) * 0.2), 0.2, c2_27979, l_27989);
(void)({ const Value t54930 = ({ const Value t54928[] = {({ const Value t54929[] = {get(K_27978, NM(342), SITE(34494)), G.BLACK19_2728, Value(0.14)}; call(mixc14_27984, undefined, t54929, uint32_t(3)); }), Value(q2_27990)}; call(css11_27983, undefined, t54928, uint32_t(2)); }); set(c2_27979, NM(49), t54930, SITE(34495)); t54930; });
(void)({ const Value t54931 = c2_27979; invoke(t54931, NM(143), SITE(34496), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0])); }
// vend 91945
Value f3370(Value K_28893, Value P14_28894, Value a2_28895, Value s2_28896, double w_28897) { Globals& G = *now_; if (missing(w_28897)) w_28897 = 1.02; 
const Value t56855 = K_28893; needObject(t56855); Value L3_28898 = get(t56855, NM(154), SITE(35633)); Value f3_28899 = ({ const Value t56856[] = {K_28893}; call(G.near6_2076, undefined, t56856, uint32_t(1)); }); Value q2_28900 = ({ Value t56858 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t56858, ({ const Value t56857[] = {s2_28896, Value(5.0)}; call(G.mod2_2856, undefined, t56857, uint32_t(2)); })); }); Value n3_28901 = ({ const Value t56859[] = {K_28893}; call(G.eve3_2802, undefined, t56859, uint32_t(1)); });
if (less(n3_28901, Value(0.03), 1)) {
{
(void)({ const Value t56860[] = {K_28893, ({ const Value t56861 = P14_28894; ({ const Value t56862[] = {add(a2_28895, Value((w_28897 / 2.0)))}; invoke(t56861, NM(90), SITE(35634), t56862, uint32_t(1)); }); }), ({ const Value t56863 = P14_28894; ({ const Value t56864[] = {Value(1.1)}; invoke(t56863, NM(207), SITE(35635), t56864, uint32_t(1)); }); }), Value((2.2 * num(get(P14_28894, NM(200), SITE(35636))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_28901)))}; call(G.glow2_2080, undefined, t56860, uint32_t(6)); });
}
}
(void)({ const Value t56865 = P14_28894; ({ const Value t56866[] = {a2_28895, Value(0.06), Value(w_28897), Value(1.78), ({ const Value t56867[] = {q2_28900}; call(f3_28899, undefined, t56867, uint32_t(1)); })}; invoke(t56865, NM(212), SITE(35637), t56866, uint32_t(5)); }); });
(void)({ const Value t56868 = P14_28894; ({ const Value t56869[] = {add(a2_28895, Value(0.07)), Value(0.84), Value((w_28897 - 0.14)), Value(0.9), ({ const Value t56870 = K_28893; ({ const Value t56871[] = {({ const Value t56872 = K_28893; ({ const Value t56873[] = {({ const Value t56874 = L3_28898; ({ const Value t56875[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t56874, NM(237), SITE(35638), t56875, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_28901}; invoke(t56872, NM(199), SITE(35639), t56873, uint32_t(3)); }); })}; invoke(t56870, NM(198), SITE(35640), t56871, uint32_t(1)); }); })}; invoke(t56868, NM(212), SITE(35641), t56869, uint32_t(5)); }); });
if (less(get(P14_28894, NM(200), SITE(35642)), Value(5.0), 1)) {
{
{ double j_28902 = 0.0;
for (; (j_28902 < 3.0); (j_28902 = (j_28902 + 1.0))) {
{ double e_28903 = 0.0;
for (; (e_28903 < 7.0); (e_28903 = (e_28903 + 1.0))) {
(void)({ const Value t56878 = P14_28894; ({ const Value t56879[] = {({ Value t56880 = add(a2_28895, Value(0.1)); add(t56880, Value(((e_28903 * (w_28897 - 0.2)) / 7.0))); }), Value((0.9 + (j_28902 * 0.28))), Value((((w_28897 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t56881[] = {({ Value t56883 = G.BAND_2789; element(t56883, Jmod(double(i32(num(add(Value(({ double t56882 = (e_28903 * 3.0); (t56882 + (j_28902 * 5.0)); })), s2_28896))) & i32(255.0)), 9.0)); })}; call(f3_28899, undefined, t56881, uint32_t(1)); }), Value(false)}; invoke(t56878, NM(212), SITE(35643), t56879, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56884 = P14_28894; ({ const Value t56885[] = {listed({listed({listed({add(a2_28895, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_28895, Value(w_28897))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_28895, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_28895, Value(w_28897))) - 0.07)), Value(1.44)})})}), ({ const Value t56886 = K_28893; ({ const Value t56887[] = {G.BLACK20_2785, Value(0.3)}; invoke(t56886, NM(198), SITE(35644), t56887, uint32_t(2)); }); }), Value(0.6)}; invoke(t56884, NM(213), SITE(35645), t56885, uint32_t(3)); }); });
(void)({ const Value t56888 = P14_28894; ({ const Value t56889[] = {add(a2_28895, Value(0.14)), Value(0.2), Value((w_28897 * 0.56)), Value(0.24), ({ const Value t56890[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_28899, undefined, t56890, uint32_t(1)); }), Value(false)}; invoke(t56888, NM(212), SITE(35646), t56889, uint32_t(6)); }); });
(void)({ const Value t56891 = P14_28894; ({ const Value t56892[] = {add(a2_28895, Value((w_28897 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t56893[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_28899, undefined, t56893, uint32_t(1)); }), Value(false)}; invoke(t56891, NM(212), SITE(35647), t56892, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92057
Value w3390(const Call& c) { (void)c;   const Value a2_28993 = c.fn->held_()[0]; const Value w_28994 = c.fn->held_()[1]; const double g_29003 = num(c.fn->held_()[2]);  Value __29011 = c[0]; Value e_29012 = c[1]; 
return listed({listed({({ Value t57148 = add(a2_28993, Value(1.0)); add(t57148, Value(({ double t57147 = (num(e_29012) * (num(w_28994) - 2.0)); (t57147 / Jround((num(w_28994) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t57150 = add(a2_28993, Value(1.0)); add(t57150, Value(({ double t57149 = (num(e_29012) * (num(w_28994) - 2.0)); (t57149 / Jround((num(w_28994) / 3.0))); }))); }), Value((g_29003 - 1.0))})});
}
// function 92608
Value w3448(const Call& c) { (void)c;   const Value PX_29402 = c.fn->held_()[0]; const Value K_29398 = c.fn->held_()[1];  const Value t58192 = listOf(c[0]); Value X_29412 = element(t58192, 0.0); 
Value x_29413 = ({ const Value t58193[] = {X_29412, Value(40.0)}; call(PX_29402, undefined, t58193, uint32_t(2)); });
return Value((less(x_29413, Value((num(get(get(K_29398, NM(212), SITE(36249)), NM(0), SITE(36250))) - 60.0)), 1) && less(x_29413, add(get(K_29398, NM(272), SITE(36251)), Value(60.0)), 0)));
}
// stationfront 93233
Value f3498(Value K_29741, Value i_29742, Value T4_29743) { Globals& G = *now_; 
Value P14_29744 = ({ const Value t59132[] = {K_29741, T4_29743}; call(G.at6_2908, undefined, t59132, uint32_t(2)); }); Value f3_29745 = ({ const Value t59133[] = {K_29741}; call(G.near6_2076, undefined, t59133, uint32_t(1)); }); const Value t59134 = K_29741; needObject(t59134); Value L3_29746 = get(t59134, NM(154), SITE(36680)); Value s2_29747 = get(i_29742, NM(86), SITE(36681)); Value wall4_29748 = ({ const Value t59135[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_29745, undefined, t59135, uint32_t(1)); }); Value band5_29749 = ({ const Value t59136[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29745, undefined, t59136, uint32_t(1)); }); Value slate_29750 = ({ const Value t59137[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_29745, undefined, t59137, uint32_t(1)); });
(void)({ const Value t59138 = P14_29744; ({ const Value t59139[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall4_29748}; invoke(t59138, NM(212), SITE(36682), t59139, uint32_t(5)); }); });
for (Walk t59140(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t59140.next();) { Value y_29752 = t59140.now();
(void)({ const Value t59141 = P14_29744; ({ const Value t59142[] = {Value((-26.0)), y_29752, Value(52.0), Value(0.4), band5_29749, Value(false)}; invoke(t59141, NM(212), SITE(36683), t59142, uint32_t(6)); }); });
}
(void)({ const Value t59143[] = {K_29741, P14_29744, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_29747, made(SHAPE(530), {Value(0.4), Value(0.7)})}; call(G.panes4_2809, undefined, t59143, uint32_t(10)); });
(void)({ const Value t59144 = P14_29744; ({ const Value t59145[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_29750}; invoke(t59144, NM(211), SITE(36684), t59145, uint32_t(2)); }); });
for (Walk t59146(listed({Value((-19.0)), Value(19.0)})); t59146.next();) { Value x_29753 = t59146.now();
{
(void)({ const Value t59147 = P14_29744; ({ const Value t59148[] = {Value((num(x_29753) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall4_29748}; invoke(t59147, NM(212), SITE(36685), t59148, uint32_t(5)); }); });
for (Walk t59149(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t59149.next();) { Value y_29754 = t59149.now();
(void)({ const Value t59150 = P14_29744; ({ const Value t59151[] = {Value((num(x_29753) - 5.6)), y_29754, Value(11.2), Value(0.4), band5_29749, Value(false)}; invoke(t59150, NM(212), SITE(36686), t59151, uint32_t(6)); }); });
}
(void)({ const Value t59152[] = {K_29741, P14_29744, Value((num(x_29753) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_29747, x_29753), made(SHAPE(530), {Value(0.5), Value(0.66)})}; call(G.panes4_2809, undefined, t59152, uint32_t(10)); });
(void)({ const Value t59153 = P14_29744; ({ const Value t59154[] = {listed({listed({Value((num(x_29753) - 5.8)), Value(15.0)}), listed({Value((num(x_29753) - 5.4)), Value(19.0), Value((num(x_29753) - 1.6)), Value(20.6)}), listed({add(x_29753, Value(1.6)), Value(20.6)}), listed({add(x_29753, Value(5.4)), Value(19.0), add(x_29753, Value(5.8)), Value(15.0)})}), slate_29750}; invoke(t59153, NM(461), SITE(36687), t59154, uint32_t(2)); }); });
(void)({ const Value t59155 = P14_29744; ({ const Value t59156[] = {Value((num(x_29753) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band5_29749}; invoke(t59155, NM(212), SITE(36688), t59156, uint32_t(5)); }); });
(void)({ const Value t59157 = P14_29744; ({ const Value t59158[] = {listed({listed({Value((num(x_29753) - 1.6)), Value(22.0)}), listed({x_29753, Value(24.4)}), listed({add(x_29753, Value(1.6)), Value(22.0)})}), slate_29750}; invoke(t59157, NM(211), SITE(36689), t59158, uint32_t(2)); }); });
}
}
(void)({ const Value t59159 = P14_29744; ({ const Value t59160[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall4_29748}; invoke(t59159, NM(212), SITE(36690), t59160, uint32_t(5)); }); });
(void)({ const Value t59161 = P14_29744; ({ const Value t59162[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_29750}; invoke(t59161, NM(211), SITE(36691), t59162, uint32_t(2)); }); });
(void)({ const Value t59163 = P14_29744; ({ const Value t59164[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t59165 = K_29741; ({ const Value t59166[] = {({ const Value t59167 = K_29741; ({ const Value t59168[] = {({ const Value t59169 = L3_29746; ({ const Value t59170[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t59169, NM(237), SITE(36692), t59170, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t59171[] = {K_29741}; call(G.eve3_2802, undefined, t59171, uint32_t(1)); })}; invoke(t59167, NM(199), SITE(36693), t59168, uint32_t(3)); }); })}; invoke(t59165, NM(198), SITE(36694), t59166, uint32_t(1)); }); })}; invoke(t59163, NM(215), SITE(36695), t59164, uint32_t(4)); }); });
Value h4_29751 = ({ const Value t59172[] = {K_29741}; call(G.hourOf_2791, undefined, t59172, uint32_t(1)); });
(void)({ const Value t59173 = P14_29744; ({ const Value t59174[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t59175 = (num(h4_29751) / 12.0); (t59175 * G.TAU52_2781); })) * 0.6)), Value((11.0 + (std::cos(({ double t59176 = (num(h4_29751) / 12.0); (t59176 * G.TAU52_2781); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t59177 = Jmod(num(h4_29751), 1.0); (t59177 * G.TAU52_2781); })) * 0.95)), Value((11.0 + (std::cos(({ double t59178 = Jmod(num(h4_29751), 1.0); (t59178 * G.TAU52_2781); })) * 0.95)))})})}), ({ const Value t59179[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_29745, undefined, t59179, uint32_t(1)); }), Value(1.4)}; invoke(t59173, NM(213), SITE(36696), t59174, uint32_t(3)); }); });
(void)({ const Value t59180 = P14_29744; ({ const Value t59181[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t59182[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_29745, undefined, t59182, uint32_t(1)); })}; invoke(t59180, NM(212), SITE(36697), t59181, uint32_t(5)); }); });
(void)({ const Value t59183 = P14_29744; ({ const Value t59184[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t59185 = K_29741; ({ const Value t59186[] = {({ const Value t59187 = K_29741; ({ const Value t59188[] = {({ const Value t59189 = L3_29746; ({ const Value t59190[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t59189, NM(237), SITE(36698), t59190, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t59191[] = {K_29741}; call(G.eve3_2802, undefined, t59191, uint32_t(1)); })))))}; invoke(t59187, NM(199), SITE(36699), t59188, uint32_t(3)); }); })}; invoke(t59185, NM(198), SITE(36700), t59186, uint32_t(1)); }); })}; invoke(t59183, NM(212), SITE(36701), t59184, uint32_t(5)); }); });
(void)({ const Value t59192[] = {K_29741, P14_29744, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t59194 = listed({TX(2291), TX(2292), TX(2293)}); element(t59194, ({ const Value t59193[] = {s2_29747, Value(3.0)}; call(G.mod2_2856, undefined, t59193, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(524), {Value(0.9)})}; call(G.plate3_2808, undefined, t59192, uint32_t(9)); });
if (less(({ const Value t59195[] = {K_29741}; call(G.eve3_2802, undefined, t59195, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t59196(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t59196.next();) { Value x_29755 = t59196.now();
(void)({ const Value t59197[] = {K_29741, P14_29744, Value((num(x_29755) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_2807, undefined, t59197, uint32_t(8)); });
}
}
{ double e_29756 = 0.0;
for (; (e_29756 < 3.0); (e_29756 = (e_29756 + 1.0))) {
(void)({ const Value t59199[] = {K_29741, Value(({ double t59200 = (num(get(i_29742, NM(64), SITE(36702))) - 14.0); (t59200 - (e_29756 * 5.4)); })), Value((num(get(i_29742, NM(88), SITE(36703))) - 3.4)), TX(2294), Value(1.0), add(s2_29747, Value(e_29756))}; call(G.park3_2911, undefined, t59199, uint32_t(6)); });
} }
if ((less(h4_29751, Value(5.0), 1) || less(h4_29751, Value(1.0), 0))) {
{ double e_29757 = 0.0;
for (; (e_29757 < 5.0); (e_29757 = (e_29757 + 1.0))) {
(void)({ const Value t59202[] = {K_29741, add(get(i_29742, NM(64), SITE(36704)), Value(6.0)), Value((num(get(i_29742, NM(88), SITE(36705))) - 0.8)), Value(({ double t59203 = (num(s2_29747) * 7.0); (t59203 + e_29757); })), Value(40.0), Value((1.1 + (0.08 * e_29757))), made(SHAPE(98), {(truthy(double(i32(e_29757) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))})}; call(G.goes_2912, undefined, t59202, uint32_t(7)); });
} }
}
return undefined;
}
Value w3498(const Call& c) { (void)c;  return Value(f3498(c[0], c[1], c[2])); }
// levelcrossing 93408
Value f3512(Value K_29882, Value i_29883, Value T4_29884) { Globals& G = *now_; 
Value P14_29885 = ({ const Value t59523[] = {K_29882, T4_29884}; call(G.at6_2908, undefined, t59523, uint32_t(2)); }); Value f3_29886 = ({ const Value t59524[] = {K_29882}; call(G.near6_2076, undefined, t59524, uint32_t(1)); }); const Value t59525 = K_29882; needObject(t59525); Value L3_29887 = get(t59525, NM(154), SITE(36830)); Value c2_29888 = get(t59525, NM(110), SITE(36831)); Value s2_29889 = get(i_29883, NM(86), SITE(36832)); Value z2_29890 = add(get(i_29883, NM(88), SITE(36833)), Value(7.0)); double m22_29891 = ({ Value t59526 = get(K_29882, NM(166), SITE(36834)); (num(t59526) / num(add(z2_29890, get(K_29882, NM(257), SITE(36835))))); }); Value Q_29892 = ({ const Value t59527[] = {K_29882, ({ const Value t59528 = K_29882; ({ const Value t59529[] = {get(i_29883, NM(64), SITE(36836)), z2_29890}; invoke(t59528, NM(268), SITE(36837), t59529, uint32_t(2)); }); }), Value(({ Value t59530 = get(T4_29884, NM(33), SITE(36838)); (num(t59530) - ((0.4 * num(get(T4_29884, NM(200), SITE(36839)))) * 1.0)); })), Value(m22_29891), get(T4_29884, NM(204), SITE(36840))}; call(G.pen6_2793, undefined, t59527, uint32_t(5)); }); const Value t59532 = ({ const Value t59531[] = {i_29883, get(K_29882, NM(105), SITE(36841))}; call(G.gateAt_238, undefined, t59531, uint32_t(2)); }); needObject(t59532); Value t_29893 = get(t59532, NM(104), SITE(36842)); Value on13_29894 = get(t59532, NM(81), SITE(36843)); double dir_29895 = (truthy(double(i32(num(s2_29889)) & i32(1.0))) ? 1.0 : (-1.0)); double v_29896 = 17.0; double x_29897 = (((num(t_29893) - 20.0) * v_29896) * dir_29895); double low9_29898 = ({ Value t59535 = ({ const Value t59533[] = {t_29893, Value(6.0), Value(11.0)}; call(G.ease_28, undefined, t59533, uint32_t(3)); }); (num(t59535) * (1.0 - num(({ const Value t59534[] = {t_29893, Value((20.0 + (num(add(get(G.GATE2_2919, NM(11), SITE(36844)), Value(60.0))) / v_29896))), Value((23.0 + (num(add(get(G.GATE2_2919, NM(11), SITE(36845)), Value(60.0))) / v_29896)))}; call(G.ease_28, undefined, t59534, uint32_t(3)); })))); });
(void)({ const Value t59536 = P14_29885; ({ const Value t59537[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t59538[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_29886, undefined, t59538, uint32_t(1)); }), Value(false)}; invoke(t59536, NM(211), SITE(36846), t59537, uint32_t(3)); }); });
(void)({ const Value t59539 = P14_29885; ({ const Value t59540[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t59541[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29886, undefined, t59541, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_29885, NM(200), SITE(36847))))))}; invoke(t59539, NM(213), SITE(36848), t59540, uint32_t(3)); }); });
(void)({ const Value t59542 = P14_29885; ({ const Value t59543[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t59544[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_29886, undefined, t59544, uint32_t(1)); }), Value(false)}; invoke(t59542, NM(211), SITE(36849), t59543, uint32_t(3)); }); });
(void)({ const Value t59545 = P14_29885; ({ const Value t59546[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t59547[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_29886, undefined, t59547, uint32_t(1)); }), Value(false)}; invoke(t59545, NM(211), SITE(36850), t59546, uint32_t(3)); }); });
{
Value l_29900 = Value(array());
{ double e_29901 = 0.0;
for (; (e_29901 < 150.0); (e_29901 = (e_29901 + 1.0))) {
{
double a2_29902 = ((-60.0) + (e_29901 * 0.8));
if ((std::fabs(a2_29902) > 4.8)) {
(void)({ const Value t59549 = l_29900; ({ const Value t59550[] = {listed({listed({Value(a2_29902), Value(0.5)}), listed({Value((a2_29902 - (0.04 * Jsign(a2_29902)))), Value(0.02)})})}; invoke(t59549, NM(5), SITE(36851), t59550, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59551 = P14_29885; ({ const Value t59552[] = {l_29900, ({ const Value t59553[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_29886, undefined, t59553, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P14_29885, NM(200), SITE(36852))))))}; invoke(t59551, NM(213), SITE(36853), t59552, uint32_t(3)); }); });
}
(void)({ const Value t59554 = P14_29885; ({ const Value t59555[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t59556[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_29886, undefined, t59556, uint32_t(1)); }), Value(false)}; invoke(t59554, NM(211), SITE(36854), t59555, uint32_t(3)); }); });
(void)({ const Value t59557 = P14_29885; ({ const Value t59558[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t59559[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_29886, undefined, t59559, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P14_29885, NM(200), SITE(36855))))))}; invoke(t59557, NM(213), SITE(36856), t59558, uint32_t(3)); }); });
if ((std::fabs(x_29897) < 160.0)) {
{ double e_29903 = 0.0;
for (; (e_29903 < 4.0); (e_29903 = (e_29903 + 1.0))) {
(void)({ double t59562 = (x_29897 - ((dir_29895 * e_29903) * 20.2)); bool t59563 = (e_29903 == 0.0); bool t59564 = (e_29903 == 3.0); f3514(K_29882, Q_29892, t59562, dir_29895, t59563, t59564, ({ const Value t59561[] = {s2_29889, Value(4.0)}; call(G.mod2_2856, undefined, t59561, uint32_t(2)); })); });
} }
}
Value poles3_29899 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t59565 = P14_29885; ({ const Value t59566[] = {({ Arr* t59567 = array(3); spread(t59567, ({ const Value t59568 = poles3_29899; ({ const Value t59569[] = {Value(function(w3513, "", 1, {}, 2))}; invoke(t59568, NM(41), SITE(36857), t59569, uint32_t(1)); }); })); t59567->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t59567->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t59567}; }), ({ const Value t59570[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_29886, undefined, t59570, uint32_t(1)); }), Value(1.0)}; invoke(t59565, NM(213), SITE(36858), t59566, uint32_t(3)); }); });
for (Walk t59571(listed({Value((-1.0)), Value(1.0)})); t59571.next();) { Value d_29905 = t59571.now();
{
double a2_29906 = (num(d_29905) * 5.4);
(void)({ const Value t59572 = P14_29885; ({ const Value t59573[] = {Value((a2_29906 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t59574[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29886, undefined, t59574, uint32_t(1)); })}; invoke(t59572, NM(212), SITE(36859), t59573, uint32_t(5)); }); });
{ double e_29913 = 0.0;
for (; (e_29913 < 4.0); (e_29913 = (e_29913 + 1.0))) {
(void)({ const Value t59576 = P14_29885; ({ const Value t59577[] = {Value((a2_29906 - 0.09)), Value((0.4 + (e_29913 * 0.9))), Value(0.18), Value(0.42), ({ const Value t59578[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29886, undefined, t59578, uint32_t(1)); }), Value(false)}; invoke(t59576, NM(212), SITE(36860), t59577, uint32_t(6)); }); });
} }
(void)({ const Value t59579 = P14_29885; ({ const Value t59580[] = {listed({listed({listed({Value((a2_29906 - 0.8)), Value(4.4)}), listed({Value((a2_29906 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_29906 - 0.8)), Value(3.4)}), listed({Value((a2_29906 + 0.8)), Value(4.4)})})}), ({ const Value t59581[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29886, undefined, t59581, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P14_29885, NM(200), SITE(36861))))))}; invoke(t59579, NM(213), SITE(36862), t59580, uint32_t(3)); }); });
(void)({ const Value t59582 = P14_29885; ({ const Value t59583[] = {Value((a2_29906 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t59584[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_29886, undefined, t59584, uint32_t(1)); })}; invoke(t59582, NM(212), SITE(36863), t59583, uint32_t(5)); }); });
for (Walk t59585(listed({Value((-0.5)), Value(0.5)})); t59585.next();) { Value u_29914 = t59585.now();
{
Value hot3_29915 = ({ const Value t59587 = on13_29894; !truthy(t59587) ? t59587 : Value(({ double t59586 = double(i32(std::floor((num(get(K_29882, NM(105), SITE(36864))) * 1.7))) & i32(1.0)); (t59586 == (less(u_29914, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t59588 = P14_29885; ({ const Value t59589[] = {add(Value(a2_29906), u_29914), Value(2.75), Value(0.18), (truthy(hot3_29915) ? ({ const Value t59590 = K_29882; ({ const Value t59591[] = {G.RED13_2786}; invoke(t59590, NM(198), SITE(36865), t59591, uint32_t(1)); }); }) : ({ const Value t59592[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_29886, undefined, t59592, uint32_t(1)); })), Value(false)}; invoke(t59588, NM(215), SITE(36866), t59589, uint32_t(5)); }); });
if (truthy(hot3_29915)) {
(void)({ const Value t59593[] = {K_29882, ({ const Value t59594 = P14_29885; ({ const Value t59595[] = {add(Value(a2_29906), u_29914)}; invoke(t59594, NM(90), SITE(36867), t59595, uint32_t(1)); }); }), ({ const Value t59596 = P14_29885; ({ const Value t59597[] = {Value(2.75)}; invoke(t59596, NM(207), SITE(36868), t59597, uint32_t(1)); }); }), Value((2.2 * num(get(P14_29885, NM(200), SITE(36869))))), G.RED13_2786, Value(0.5)}; call(G.glow2_2080, undefined, t59593, uint32_t(6)); });
}
}
}
double an2_29907 = ((1.0 - low9_29898) * 1.45); double L__29908 = 4.8; double px3_29909 = (a2_29906 - (num(d_29905) * 0.1)); double ex_29910 = (px3_29909 - ((num(d_29905) * L__29908) * std::cos(an2_29907))); double ey_29911 = (1.0 + (L__29908 * std::sin(an2_29907)));
(void)({ const Value t59598 = P14_29885; ({ const Value t59599[] = {listed({listed({listed({Value(px3_29909), Value(1.0)}), listed({Value(ex_29910), Value(ey_29911)})})}), ({ const Value t59600[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_29886, undefined, t59600, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29885, NM(200), SITE(36870))))))}; invoke(t59598, NM(213), SITE(36871), t59599, uint32_t(3)); }); });
Value l_29912 = Value(array());
{ double e_29916 = 0.0;
for (; (e_29916 < 5.0); (e_29916 = (e_29916 + 1.0))) {
(void)({ const Value t59602 = l_29912; ({ const Value t59603[] = {listed({listed({({ const Value t59604[] = {Value(px3_29909), Value(ex_29910), Value(((e_29916 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59604, uint32_t(3)); }), ({ const Value t59605[] = {Value(1.0), Value(ey_29911), Value(((e_29916 / 5.0) + 0.02))}; call(G.mix_26, undefined, t59605, uint32_t(3)); })}), listed({({ const Value t59606[] = {Value(px3_29909), Value(ex_29910), Value(((e_29916 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59606, uint32_t(3)); }), ({ const Value t59607[] = {Value(1.0), Value(ey_29911), Value(((e_29916 / 5.0) + 0.11))}; call(G.mix_26, undefined, t59607, uint32_t(3)); })})})}; invoke(t59602, NM(5), SITE(36872), t59603, uint32_t(1)); }); });
} }
(void)({ const Value t59608 = P14_29885; ({ const Value t59609[] = {l_29912, ({ const Value t59610[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_29886, undefined, t59610, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P14_29885, NM(200), SITE(36873))))))}; invoke(t59608, NM(213), SITE(36874), t59609, uint32_t(3)); }); });
}
}
(void)({ const Value t59611 = P14_29885; ({ const Value t59612[] = {TX(2335), Value(0.0), Value(4.9), Value(0.01), TX(26)}; invoke(t59611, NM(60), SITE(36875), t59612, uint32_t(5)); }); });
if (truthy(({ const Value t59615 = on13_29894; !truthy(t59615) ? t59615 : Value(less(({ const Value t59613 = T4_29884; ({ const Value t59614[] = {Value(6.0)}; invoke(t59613, NM(108), SITE(36876), t59614, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t59616[] = {K_29882, add(get(i_29883, NM(64), SITE(36877)), Value(3.0)), Value((num(get(i_29883, NM(88), SITE(36878))) - 1.0)), Value(2.0), s2_29889, Value(3.0)}; call(G.crowd_2910, undefined, t59616, uint32_t(6)); });
(void)G.goes_2912;
}
}
return undefined;
}
Value w3512(const Call& c) { (void)c;  return Value(f3512(c[0], c[1], c[2])); }
// function 93584
Value w3521(const Call& c) { (void)c;   const double a2_30008 = num(c.fn->held_()[0]); const double h4_30009 = num(c.fn->held_()[1]);  Value __30010 = c[0]; Value k_30011 = c[1]; 
return listed({listed({Value((a2_30008 - 1.0)), Value(((h4_30009 * num(add(k_30011, Value(1.0)))) / 7.0))}), listed({Value((a2_30008 + 6.0)), Value(((h4_30009 * num(add(k_30011, Value(1.0)))) / 7.0))})});
}
// A3 98748
Value f3678(Value f3_31179, Value o_31180, double y_31181, Value R3_31135, Value H6_31144, Value out9_31139) { 
Value z_31182 = ({ const Value t61950[] = {f3_31179, o_31180, Value(0.0)}; call(R3_31135, undefined, t61950, uint32_t(3)); });
return listed({element(z_31182, 0.0), Value(((num(H6_31144) - num(get(out9_31139, NM(33), SITE(38048)))) + y_31181)), element(z_31182, 2.0)});
}
// fan2 98873
Value f3695(Value c2_31269, double n3_31270, double frame5_31271_p, Value tone3_31272, Value set7_31273) { Globals& G = *now_; Box* frame5_31271 = box(Value(frame5_31271_p)); if (missing(tone3_31272)) tone3_31272 = Value(function(w3696, "tone3", 1, {}, 2)); if (missing(set7_31273)) set7_31273 = null; 
Value q2_31275 = (truthy(({ const Value t62071 = set7_31273; !truthy(t62071) ? t62071 : element(G.MIX2_3129, set7_31273); })) ? ({ const Value t62070[] = {set7_31273, Value(n3_31270)}; call(G.of2_3131, undefined, t62070, uint32_t(2)); }) : null); Value HAS__31276 = (truthy(q2_31275) ? get(q2_31275, NM(10), SITE(38159)) : element(G.HAS2_3125, n3_31270));
if ((equal(frame5_31271->v, Value(3.0)) && (equal(HAS__31276, TX(1337)) || equal(HAS__31276, TX(1580))))) {
(void)(frame5_31271->v = Value(1.0));
}
Value worn0_31277 = (truthy(q2_31275) ? get(q2_31275, NM(444), SITE(38160)) : TX(2365)); Value does_31278 = (truthy(q2_31275) ? get(q2_31275, NM(1656), SITE(38161)) : ({ const Value t62072 = element(G.HOME3_3134, n3_31270); truthy(t62072) ? t62072 : TX(950); }));
Value skins_31282 = (truthy(q2_31275) ? get(q2_31275, NM(80), SITE(38162)) : G.SKIN6_3121); Value skin3_31283 = (truthy(q2_31275) ? element(skins_31282, ({ double t62073 = double(i32((num(f3700(1.0, n3_31270)) * 97.0)) | i32(0.0)); Jmod(t62073, num(lengthOf(skins_31282, SITE(38163)))); })) : ({ Value t62074 = G.SKIN6_3121; element(t62074, double(i32((num(f3700(1.0, n3_31270)) * 5.0)) | i32(0.0))); })); bool dark4_31284 = less(element(skin3_31283, 0.0), Value(190.0), 0); Value hair_31285 = (truthy(({ Value t62080; t62080 = ({ const Value t62081 = q2_31275; if (t62081.none()) goto L62079; get(t62081, NM(365), SITE(38166)); }); L62079: t62080; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t62078 = G.HAIR4_3122; element(t62078, (truthy(q2_31275) ? ((dark4_31284 || ({ Value t62076 = get(q2_31275, NM(80), SITE(38164)); equal(t62076, get(G.FROM_3128, NM(1274), SITE(38165))); })) ? Value((less(f3700(2.0, n3_31270), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t62075 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t62075, double(i32((num(f3700(2.0, n3_31270)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_31283, 0.0), Value(160.0), 0) ? ({ Value t62077 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t62077, double(i32((num(f3700(2.0, n3_31270)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3700(2.0, n3_31270)) * 6.0)) | i32(0.0)))))); })); Value top2_31286 = (truthy(q2_31275) ? get(q2_31275, NM(75), SITE(38167)) : element(G.TOP6_3124, n3_31270)); Value legs_31287 = (equal(worn0_31277, TX(2366)) ? skin3_31283 : (truthy(q2_31275) ? get(q2_31275, NM(76), SITE(38168)) : ({ Value t62082 = G.LEGS6_3123; element(t62082, double(i32((num(f3700(3.0, n3_31270)) * 4.0)) | i32(0.0))); }))); bool up6_31288 = (less(frame5_31271->v, Value(0.0), 1) && !equal(does_31278, TX(2367))); Value has8_31289 = HAS__31276; double big3_31290 = (truthy(({ Value t62085; t62085 = ({ const Value t62086 = q2_31275; if (t62086.none()) goto L62084; get(t62086, NM(1607), SITE(38169)); }); L62084: t62085; })) ? 0.74 : ({ double t62083 = (0.94 + (0.1 * num(f3700(4.0, n3_31270)))); (t62083 * (equal(has8_31289, TX(2368)) ? 0.9 : 1.0)); })); Value L3_31291 = Value(array()); bool fem_31292 = (truthy(q2_31275) ? (!!truthy(({ Value t62087 = G.FEM_3133; element(t62087, get(q2_31275, NM(444), SITE(38170))); })) || ((!truthy(get(q2_31275, NM(365), SITE(38171))) && !truthy(get(q2_31275, NM(520), SITE(38172)))) && less(f3700(5.0, n3_31270), Value(0.3), 0))) : less(f3700(5.0, n3_31270), Value(0.42), 0)); double d_31293 = (equal(frame5_31271->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_31294 = (truthy(q2_31275) ? get(q2_31275, NM(444), SITE(38173)) : TX(2365));
double hip_31298 = (up6_31288 ? 0.86 : 0.46); double sh3_31299 = (hip_31298 + 0.54); double head6_31300 = (sh3_31299 + 0.23); double lean5_31301 = (up6_31288 ? ((0.05 * d_31293) * (less(frame5_31271->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_31303 = (equal(worn4_31294, TX(2369)) ? skin3_31283 : top2_31286);
Value hand7_31304 = Value(array());
if ((equal(has8_31289, TX(1337)) && up6_31288)) {
{
double x02_31335 = ((0.27 * d_31293) + lean5_31301); double y02_31336 = (head6_31300 + 0.1); double y12_31337 = (head6_31300 + 0.5); Value q0_31338 = (truthy(q2_31275) ? get(q2_31275, NM(81), SITE(38174)) : element(G.CLOTH5_3126, n3_31270));
(void)({ Value t62088 = listed({listed({Value((x02_31335 * 0.8)), Value((y02_31336 - 0.1))}), listed({Value(x02_31335), Value(y12_31337)})}); f3701(t62088, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_31291); });

if (equal(q0_31338, TX(2370))) {
{ double i_31342 = 0.0;
for (; (i_31342 < 4.0); (i_31342 = (i_31342 + 1.0))) {
{ double j_31343 = 0.0;
for (; (j_31343 < 3.0); (j_31343 = (j_31343 + 1.0))) {
(void)({ Value t62096 = listed({({ double t62091 = (i_31342 / 4.0); f3706(t62091, (j_31343 / 3.0), x02_31335, d_31293, y12_31337, frame5_31271); }), ({ double t62092 = ((i_31342 + 1.0) / 4.0); f3706(t62092, (j_31343 / 3.0), x02_31335, d_31293, y12_31337, frame5_31271); }), ({ double t62093 = ((i_31342 + 1.0) / 4.0); f3706(t62093, ((j_31343 + 1.0) / 3.0), x02_31335, d_31293, y12_31337, frame5_31271); }), ({ double t62094 = (i_31342 / 4.0); f3706(t62094, ((j_31343 + 1.0) / 3.0), x02_31335, d_31293, y12_31337, frame5_31271); })}); f3703(t62096, (truthy(Jmod(({ double t62095 = i_31342; (t62095 + j_31343); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_31291); });
} }
} }
} else {
(void)f3703(listed({f3706(0.0, 0.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(0.33, 0.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(0.66, 0.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(1.0, 0.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(1.0, 1.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(0.66, 1.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(0.33, 1.0, x02_31335, d_31293, y12_31337, frame5_31271), f3706(0.0, 1.0, x02_31335, d_31293, y12_31337, frame5_31271)}), q0_31338, L3_31291);
}
}
}
if (equal(has8_31289, TX(2371))) {
{
double x02_31344 = 0.12; double y02_31345 = (head6_31300 + 0.2); double r_31346 = 0.42; Value col_31347 = get(q2_31275, NM(76), SITE(38175));
(void)({ Value t62097 = listed({listed({Value(0.24), Value((hip_31298 + 0.32))}), listed({Value((x02_31344 + 0.03)), Value((y02_31345 + 0.24))})}); f3701(t62097, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_31291); });
{ double i_31348 = 0.0;
for (; (i_31348 < 6.0); (i_31348 = (i_31348 + 1.0))) {
{
double a2_31349 = (i_31348 / 6.0); double b_31350 = ((i_31348 + 1.0) / 6.0);
(void)({ Value t62099 = listed({f3707(a2_31349, (0.12 - (0.1 * double(i32(i_31348) & i32(1.0)))), x02_31344, r_31346, y02_31345), f3707(b_31350, (0.12 - (0.1 * double(i32(i_31348) & i32(1.0)))), x02_31344, r_31346, y02_31345), f3707(b_31350, 1.0, x02_31344, r_31346, y02_31345), f3707(a2_31349, 1.0, x02_31344, r_31346, y02_31345)}); f3703(t62099, (truthy(double(i32(i_31348) & i32(1.0))) ? col_31347 : f3698(col_31347, 0.84)), L3_31291); });
}
} }
}
}
if (up6_31288) {
{
for (Walk t62100(listed({Value((-1.0)), Value(1.0)})); t62100.next();) { Value s2_31354 = t62100.now();
{
(void)f3701(listed({listed({Value((num(s2_31354) * 0.09)), Value(hip_31298)}), listed({Value((num(s2_31354) * 0.1)), Value(((equal(worn4_31294, TX(2372)) || equal(worn4_31294, TX(2373))) ? 0.42 : 0.04))})}), 0.15, legs_31287, L3_31291);
if ((equal(worn4_31294, TX(2372)) || equal(worn4_31294, TX(2373)))) {
(void)f3701(listed({listed({Value((num(s2_31354) * 0.1)), Value(0.4)}), listed({Value((num(s2_31354) * 0.1)), Value(0.06)})}), 0.09, skin3_31283, L3_31291);
}
(void)({ Value t62102 = listed({listed({Value((num(s2_31354) * 0.11)), Value(0.03)}), listed({Value((num(s2_31354) * 0.14)), Value(0.03)})}); f3701(t62102, 0.09, (truthy(({ const Value t62101 = q2_31275; !truthy(t62101) ? t62101 : Value(dark4_31284); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_31291); });
}
}
}
} else {
for (Walk t62103(listed({Value((-1.0)), Value(1.0)})); t62103.next();) { Value s2_31355 = t62103.now();
(void)f3701(listed({listed({Value((num(s2_31355) * 0.1)), Value((hip_31298 - 0.02))}), listed({Value((num(s2_31355) * 0.12)), Value(0.04)})}), 0.16, legs_31287, L3_31291);
}
}
if (equal(worn4_31294, TX(2372))) {
(void)f3703(listed({listed({Value((-0.2)), Value((hip_31298 + 0.02))}), listed({Value(0.2), Value((hip_31298 + 0.02))}), listed({Value(0.22), Value((up6_31288 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_31288 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_31288 ? 0.46 : 0.14))})}), legs_31287, L3_31291);
}
if (truthy(element(G.LONG4_3132, worn4_31294))) {
{
Value k_31356 = (equal(worn4_31294, TX(2374)) ? top2_31286 : (equal(worn4_31294, TX(2366)) ? top2_31286 : legs_31287)); double w0_31357 = (equal(worn4_31294, TX(2366)) ? 0.3 : 0.24); double y02_31358 = ((equal(worn4_31294, TX(2366)) && up6_31288) ? 0.4 : 0.05);
(void)f3703(listed({listed({Value((-0.18)), Value((hip_31298 + 0.06))}), listed({Value(0.18), Value((hip_31298 + 0.06))}), listed({Value(w0_31357), Value(y02_31358)}), listed({Value((-w0_31357)), Value(y02_31358)})}), k_31356, L3_31291);
if (!equal(worn4_31294, TX(2366))) {
{
(void)({ Value t62104 = listed({listed({Value(((-w0_31357) + 0.005)), Value((y02_31358 + 0.09))}), listed({Value((w0_31357 - 0.005)), Value((y02_31358 + 0.09))}), listed({Value(w0_31357), Value(y02_31358)}), listed({Value((-w0_31357)), Value(y02_31358)})}); f3703(t62104, f3698((equal(worn4_31294, TX(2375)) ? get(q2_31275, NM(75), SITE(38176)) : get(q2_31275, NM(76), SITE(38177))), 0.95), L3_31291); });
if ((equal(worn4_31294, TX(2375)) || equal(worn4_31294, TX(2376)))) {
{
for (Walk t62105(listed({Value(0.36), Value(0.62)})); t62105.next();) { Value y_31359 = t62105.now();
if (less(y_31359, Value(hip_31298), 0)) {
(void)({ Value t62106 = listed({listed({Value(((-0.19) - (0.04 * (hip_31298 - num(y_31359))))), Value(((num(y_31359) * hip_31298) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_31298 - num(y_31359))))), Value(((num(y_31359) * hip_31298) / 0.86))})}); f3701(t62106, 0.025, (equal(worn4_31294, TX(2375)) ? get(G.HUE2_3127, NM(1657), SITE(38178)) : get(q2_31275, NM(75), SITE(38179))), L3_31291); });
}
}
}
}
}
} else {
(void)({ Value t62107 = listed({listed({Value((-0.17)), Value((hip_31298 + 0.1))}), listed({Value(0.17), Value((hip_31298 + 0.1))})}); f3701(t62107, 0.05, get(q2_31275, NM(76), SITE(38180)), L3_31291); });
}
if ((y02_31358 > 0.2)) {
for (Walk t62108(listed({Value((-1.0)), Value(1.0)})); t62108.next();) { Value s2_31360 = t62108.now();
(void)f3701(listed({listed({Value((num(s2_31360) * 0.1)), Value(y02_31358)}), listed({Value((num(s2_31360) * 0.11)), Value(0.06)})}), 0.08, skin3_31283, L3_31291);
}
}
}
}
Value blouse_31306 = (equal(worn4_31294, TX(2374)) ? get(q2_31275, NM(76), SITE(38181)) : (equal(worn4_31294, TX(2375)) ? get(q2_31275, NM(75), SITE(38182)) : top2_31286));
(void)f3703(listed({listed({Value((-0.17)), Value((hip_31298 - 0.05))}), listed({Value(0.17), Value((hip_31298 - 0.05))}), listed({Value((0.22 + f3704(sh3_31299, lean5_31301, hip_31298))), Value(sh3_31299)}), listed({Value((0.1 + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 + 0.06))}), listed({Value(((-0.1) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 + 0.06))}), listed({Value(((-0.22) + f3704(sh3_31299, lean5_31301, hip_31298))), Value(sh3_31299)})}), blouse_31306, L3_31291);
if ((equal(worn4_31294, TX(2377)) || equal(worn4_31294, TX(2378)))) {
{
double y_31361 = (up6_31288 ? (hip_31298 - 0.36) : 0.16);
(void)f3703(listed({listed({Value((-0.17)), Value((hip_31298 + 0.04))}), listed({Value(0.17), Value((hip_31298 + 0.04))}), listed({Value(0.22), Value(y_31361)}), listed({Value((-0.22)), Value(y_31361)})}), top2_31286, L3_31291);
(void)({ Value t62109 = listed({listed({Value(0.0), Value((sh3_31299 + 0.02))}), listed({Value(0.0), Value((sh3_31299 - 0.2))})}); f3701(t62109, 0.022, f3698(top2_31286, 0.7), L3_31291); });
}
}
if (equal(worn4_31294, TX(2379))) {
{
(void)({ Value t62110 = listed({listed({Value(0.0), Value((sh3_31299 + 0.02))}), listed({Value(0.0), Value((hip_31298 - 0.02))})}); f3701(t62110, 0.024, f3698(top2_31286, 0.55), L3_31291); });
(void)({ Value t62111 = listed({listed({Value((-0.17)), Value((hip_31298 + 0.02))}), listed({Value(0.17), Value((hip_31298 + 0.02))})}); f3701(t62111, 0.05, f3698(top2_31286, 0.8), L3_31291); });
}
}
if (equal(worn4_31294, TX(2380))) {
{
(void)({ Value t62112 = listed({listed({Value((-0.15)), Value((sh3_31299 - 0.02))}), listed({Value(0.15), Value((sh3_31299 - 0.02))}), listed({Value(0.17), Value((sh3_31299 + 0.1))}), listed({Value((-0.17)), Value((sh3_31299 + 0.1))})}); f3703(t62112, f3698(top2_31286, 0.8), L3_31291); });
(void)({ Value t62113 = listed({listed({Value((-0.1)), Value((hip_31298 + 0.14))}), listed({Value(0.1), Value((hip_31298 + 0.14))})}); f3701(t62113, 0.1, f3698(top2_31286, 0.86), L3_31291); });
}
}
if (equal(worn4_31294, TX(2373))) {
{
(void)({ Value t62114 = listed({listed({Value(0.0), Value(sh3_31299)}), listed({Value(0.0), Value((hip_31298 + 0.22))})}); f3701(t62114, 0.05, get(q2_31275, NM(76), SITE(38183)), L3_31291); });
}
}
if (truthy(({ const Value t62116 = ({ const bool t62115 = equal(worn4_31294, TX(2365)); !t62115 ? Value(t62115) : q2_31275; }); !truthy(t62116) ? t62116 : Value(less(f3700(8.0, n3_31270), Value(0.5), 0)); }))) {
(void)({ Value t62117 = listed({listed({Value(0.0), Value((sh3_31299 + 0.02))}), listed({Value(0.0), Value(hip_31298)})}); f3701(t62117, 0.018, f3698(top2_31286, 0.72), L3_31291); });
}
if (equal(worn4_31294, TX(2374))) {
{
(void)f3703(listed({listed({Value(0.18), Value(hip_31298)}), listed({Value(0.05), Value((hip_31298 - 0.02))}), listed({Value(((-0.21) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 - 0.04))}), listed({Value(((-0.17) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 + 0.05))}), listed({Value(((-0.05) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 + 0.05))})}), top2_31286, L3_31291);
(void)({ Value t62118 = listed({listed({Value(0.12), Value(hip_31298)}), listed({Value(((-0.12) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 + 0.02))})}); f3701(t62118, 0.025, get(q2_31275, NM(76), SITE(38184)), L3_31291); });
}
}
if (equal(worn4_31294, TX(2378))) {
{
(void)({ Value t62119 = listed({listed({Value((-0.13)), Value((sh3_31299 - 0.3))}), listed({Value((-0.12)), Value(sh3_31299)}), listed({Value(0.0), Value((sh3_31299 - 0.08))}), listed({Value(0.12), Value(sh3_31299)}), listed({Value(0.13), Value((sh3_31299 - 0.3))})}); f3701(t62119, 0.055, get(q2_31275, NM(76), SITE(38185)), L3_31291); });
}
}
if (equal(has8_31289, TX(2371))) {
{
(void)f3705(1.0, 0.29, (sh3_31299 - 0.22), 0.22, (hip_31298 + 0.36), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705((-1.0), (-0.27), (sh3_31299 - 0.3), (-0.1), (hip_31298 + 0.04), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if (equal(has8_31289, TX(2368))) {
{
(void)f3705((-1.0), (-0.27), (sh3_31299 - 0.1), (-0.12), (sh3_31299 + 0.02), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.27, (sh3_31299 - 0.1), 0.12, (sh3_31299 + 0.02), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if (!up6_31288) {
{
if (equal(has8_31289, TX(2381))) {
{
(void)f3705((-1.0), (-0.24), (sh3_31299 - 0.28), (-0.06), (sh3_31299 - 0.02), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.24, (sh3_31299 - 0.28), 0.06, (sh3_31299 - 0.02), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if ((equal(has8_31289, TX(1347)) || equal(has8_31289, TX(1735)))) {
{
(void)f3705((-1.0), (-0.27), (sh3_31299 - 0.3), (-0.1), (hip_31298 + 0.04), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.27, (sh3_31299 - 0.26), 0.11, (sh3_31299 - 0.1), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
const Value t62120 = listOf(element(hand7_31304, 1.0)); Value x_31362 = element(t62120, 0.0); Value y_31363 = element(t62120, 1.0);
if (equal(has8_31289, TX(1347))) {
(void)({ Value t62121 = listed({listed({Value((num(x_31362) - 0.045)), add(y_31363, Value(0.03))}), listed({add(x_31362, Value(0.045)), add(y_31363, Value(0.03))}), listed({add(x_31362, Value(0.05)), add(y_31363, Value(0.13))}), listed({Value((num(x_31362) - 0.05)), add(y_31363, Value(0.13))})}); f3703(t62121, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_31291); });
} else {
(void)({ Value t62122 = listed({listed({Value((num(x_31362) - 0.02)), y_31363}), listed({add(x_31362, Value(0.02)), y_31363}), listed({add(x_31362, Value(0.16)), add(y_31363, Value(0.16))}), listed({x_31362, add(y_31363, Value(0.22))}), listed({Value((num(x_31362) - 0.16)), add(y_31363, Value(0.16))})}); f3703(t62122, get(q2_31275, NM(76), SITE(38186)), L3_31291); });
}
}
} else {
if (truthy(({ const bool t62123 = less(f3700(9.0, n3_31270), Value(0.3), 0); !t62123 ? Value(t62123) : q2_31275; }))) {
{
(void)f3701(listed({listed({Value((-0.19)), Value((sh3_31299 - 0.06))}), listed({Value((-0.25)), Value((sh3_31299 - 0.28))}), listed({Value(0.1), Value((sh3_31299 - 0.24))})}), 0.1, sleeve2_31303, L3_31291);
(void)({ Value t62124 = listed({listed({Value(0.19), Value((sh3_31299 - 0.06))}), listed({Value(0.25), Value((sh3_31299 - 0.3))}), listed({Value((-0.08)), Value((sh3_31299 - 0.2))})}); f3701(t62124, 0.1, f3698(sleeve2_31303, 0.92), L3_31291); });
}
} else {
{
(void)f3705((-1.0), (-0.27), (sh3_31299 - 0.3), (-0.1), (hip_31298 + 0.04), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.27, (sh3_31299 - 0.3), 0.1, (hip_31298 + 0.04), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
}
}
}
}
} else {
if ((equal(does_31278, TX(2382)) && !((equal(has8_31289, TX(1337)) || equal(has8_31289, TX(484))) || equal(has8_31289, TX(1580))))) {
{
double o_31364 = (less(f3700(10.0, n3_31270), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3705(o_31364, ((o_31364 * 0.3) + (0.04 * d_31293)), (sh3_31299 + 0.13), ((o_31364 * 0.25) + (0.1 * d_31293)), (head6_31300 + 0.24), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705((-o_31364), ((-o_31364) * 0.28), (sh3_31299 - 0.26), ((-o_31364) * 0.13), (equal(frame5_31271->v, Value(3.0)) ? (sh3_31299 - 0.06) : (hip_31298 + 0.08)), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if ((equal(does_31278, TX(460)) && less(frame5_31271->v, Value(3.0), 0))) {
{
(void)f3705(1.0, 0.3, (sh3_31299 + 0.0), 0.47, ((sh3_31299 + 0.06) + (0.03 * d_31293)), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705((-1.0), (-0.28), (sh3_31299 - 0.26), (-0.14), (hip_31298 + 0.06), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if ((equal(frame5_31271->v, Value(3.0)) || equal(does_31278, TX(965)))) {
{
if (equal(has8_31289, TX(484))) {
{
(void)f3705((-1.0), (-0.32), (sh3_31299 + 0.12), (-0.3), (head6_31300 + 0.24), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.32, (sh3_31299 + 0.12), 0.3, (head6_31300 + 0.24), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
{
double w_31365 = (equal(frame5_31271->v, Value(1.0)) ? 0.13 : 0.05); double y_31366 = ((equal(does_31278, TX(965)) && less(frame5_31271->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3705((-1.0), (-0.3), (sh3_31299 - 0.14), (-w_31365), (sh3_31299 + y_31366), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, 0.3, (sh3_31299 - 0.14), w_31365, (sh3_31299 + y_31366), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
}
}
} else {
if (equal(has8_31289, TX(484))) {
{
(void)f3705((-1.0), ((-0.3) + (0.05 * d_31293)), (sh3_31299 + 0.14), ((-0.3) + (0.09 * d_31293)), (head6_31300 + 0.2), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, (0.3 + (0.05 * d_31293)), (sh3_31299 + 0.14), (0.3 + (0.09 * d_31293)), (head6_31300 + 0.2), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
if ((equal(has8_31289, TX(1337)) || equal(has8_31289, TX(1580)))) {
{
(void)f3705(d_31293, (0.3 * d_31293), (sh3_31299 + 0.12), ((0.23 * d_31293) + lean5_31301), (head6_31300 + 0.14), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705((-d_31293), ((-0.29) * d_31293), (sh3_31299 - 0.24), ((-0.22) * d_31293), (hip_31298 + 0.1), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
} else {
{
double k_31367 = (truthy(({ Value t62126; t62126 = ({ const Value t62127 = q2_31275; if (t62127.none()) goto L62125; get(t62127, NM(1607), SITE(38187)); }); L62125: t62126; })) ? 0.8 : 1.0);
(void)f3705((-1.0), ((-0.31) + (0.05 * d_31293)), (sh3_31299 + (0.16 * k_31367)), ((-0.27) + (0.12 * d_31293)), (head6_31300 + (0.26 * k_31367)), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
(void)f3705(1.0, (0.31 + (0.05 * d_31293)), (sh3_31299 + (0.16 * k_31367)), (0.27 + (0.12 * d_31293)), (head6_31300 + (0.26 * k_31367)), sh3_31299, sleeve2_31303, worn4_31294, top2_31286, skin3_31283, hand7_31304, lean5_31301, hip_31298, L3_31291, n3_31270);
}
}
}
}
}
}
}
}
}
if ((equal(has8_31289, TX(484)) && up6_31288)) {
{
const Value t62128 = listOf(hand7_31304); Value a2_31368 = element(t62128, 0.0); Value b_31369 = element(t62128, 1.0); Value q1_31370 = element(G.CLOTH5_3126, n3_31270);
{ double i_31371 = 0.0;
for (; (i_31371 < 6.0); (i_31371 = (i_31371 + 1.0))) {
{
double u_31372 = (i_31371 / 6.0); double v_31373 = ((i_31371 + 1.0) / 6.0);
(void)({ Value t62130 = listed({listed({f3709(u_31372, a2_31368, b_31369), Value((f3708(u_31372, a2_31368, b_31369) + 0.06))}), listed({f3709(v_31373, a2_31368, b_31369), Value((f3708(v_31373, a2_31368, b_31369) + 0.06))}), listed({f3709(v_31373, a2_31368, b_31369), Value((f3708(v_31373, a2_31368, b_31369) - 0.06))}), listed({f3709(u_31372, a2_31368, b_31369), Value((f3708(u_31372, a2_31368, b_31369) - 0.06))})}); f3703(t62130, (truthy(Jmod(i_31371, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_31370), L3_31291); });
}
} }
}
} else {
if (equal(has8_31289, TX(484))) {
(void)({ Value t62131 = listed({listed({Value((-0.09)), Value((sh3_31299 + 0.05))}), listed({Value(0.0), Value((sh3_31299 - 0.02))}), listed({Value(0.09), Value((sh3_31299 + 0.05))})}); f3701(t62131, 0.08, element(G.CLOTH5_3126, n3_31270), L3_31291); });
}
}
if (equal(has8_31289, TX(2368))) {
{
double y_31378 = (sh3_31299 + 0.1); Value t_31379 = element(listed({get(q2_31275, NM(76), SITE(38188)), get(G.HUE2_3127, NM(1658), SITE(38189)), get(G.HUE2_3127, NM(788), SITE(38190))}), Jmod(n3_31270, 3.0)); double w_31380 = (less(frame5_31271->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_31381 = (head6_31300 + 0.29);
(void)f3703(listed({listed({Value((-0.12)), Value(y_31378)}), listed({Value(0.12), Value(y_31378)}), listed({Value(0.13), Value((H6_31381 - 0.1))}), listed({Value((-0.13)), Value((H6_31381 - 0.1))})}), t_31379, L3_31291);
for (Walk t62132(listed({Value((-1.0)), Value(1.0)})); t62132.next();) { Value e_31382 = t62132.now();
{
double hy2_31383 = (truthy(w_31380) ? ((H6_31381 + 0.15) + ((0.05 * num(e_31382)) * d_31293)) : (less(e_31382, Value(0.0), 1) ? (head6_31300 + 0.08) : (H6_31381 - 0.02)));
(void)f3701(listed({listed({Value((num(e_31382) * 0.11)), Value((H6_31381 - 0.13))}), listed({Value((num(e_31382) * 0.22)), Value((H6_31381 - (truthy(w_31380) ? 0.04 : 0.16)))}), listed({Value((num(e_31382) * (truthy(w_31380) ? 0.21 : (less(e_31382, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_31383)})}), 0.06, skin3_31283, L3_31291);
}
}
(void)f3702(0.0, H6_31381, 0.09, 0.105, skin3_31283, L3_31291);
(void)({ Value t62133 = listed({listed({Value((-0.1)), Value(H6_31381)}), listed({Value((-0.085)), Value((H6_31381 + 0.09))}), listed({Value(0.0), Value((H6_31381 + 0.13))}), listed({Value(0.085), Value((H6_31381 + 0.09))}), listed({Value(0.1), Value(H6_31381)}), listed({Value(0.06), Value((H6_31381 + 0.05))}), listed({Value((-0.06)), Value((H6_31381 + 0.05))})}); f3703(t62133, element(G.HAIR4_3122, (truthy(Jmod(n3_31270, 2.0)) ? 3.0 : 0.0)), L3_31291); });
}
}
double hx7_31307 = (f3704(head6_31300, lean5_31301, hip_31298) * 1.1); Value hat3_31308 = ({ Value t62135; t62135 = ({ const Value t62136 = q2_31275; if (t62136.none()) goto L62134; get(t62136, NM(520), SITE(38191)); }); L62134: t62135; }); Value on13_31309 = ({ Value t62138; t62138 = ({ const Value t62139 = q2_31275; if (t62139.none()) goto L62137; get(t62139, NM(81), SITE(38192)); }); L62137: t62138; });
if ((equal(hat3_31308, TX(2383)) || equal(hat3_31308, TX(2384)))) {
{
(void)f3702(hx7_31307, (head6_31300 + 0.02), 0.155, 0.185, on13_31309, L3_31291);
(void)f3703(listed({listed({Value((hx7_31307 - 0.15)), Value(head6_31300)}), listed({Value((hx7_31307 + 0.15)), Value(head6_31300)}), listed({Value((0.2 + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 - 0.03))}), listed({Value(((-0.2) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 - 0.03))})}), on13_31309, L3_31291);
}
} else {
if (fem_31292) {
(void)f3702(hx7_31307, (head6_31300 - 0.03), 0.135, 0.165, hair_31285, L3_31291);
}
}
(void)f3701(listed({listed({Value(f3704(sh3_31299, lean5_31301, hip_31298)), Value((sh3_31299 + 0.02))}), listed({Value(hx7_31307), Value((head6_31300 - 0.06))})}), 0.09, skin3_31283, L3_31291);
(void)f3702(hx7_31307, head6_31300, 0.105, 0.13, skin3_31283, L3_31291);
(void)({ Value t62140 = listed({listed({Value((hx7_31307 - 0.115)), Value(head6_31300)}), listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.09))}), listed({Value((hx7_31307 - 0.05)), Value((head6_31300 + 0.15))}), listed({Value((hx7_31307 + 0.05)), Value((head6_31300 + 0.15))}), listed({Value((hx7_31307 + 0.11)), Value((head6_31300 + 0.09))}), listed({Value((hx7_31307 + 0.115)), Value(head6_31300)}), listed({Value((hx7_31307 + 0.08)), Value((head6_31300 + 0.055))}), listed({Value((hx7_31307 - 0.08)), Value((head6_31300 + 0.055))})}); f3703(t62140, (equal(hat3_31308, TX(2384)) ? on13_31309 : hair_31285), L3_31291); });
if (truthy(({ const Value t62144 = ({ const Value t62143 = ({ const Value t62142 = ({ const Value t62141 = q2_31275; !truthy(t62141) ? t62141 : Value(!fem_31292); }); !truthy(t62142) ? t62142 : Value(!truthy(get(q2_31275, NM(1607), SITE(38193)))); }); !truthy(t62143) ? t62143 : Value(dark4_31284); }); !truthy(t62144) ? t62144 : Value(less(f3700(11.0, n3_31270), Value(0.55), 0)); }))) {
(void)f3701(listed({listed({Value((hx7_31307 - 0.045)), Value((head6_31300 - 0.035))}), listed({Value((hx7_31307 + 0.045)), Value((head6_31300 - 0.035))})}), 0.024, hair_31285, L3_31291);
}
if (truthy(({ const Value t62148 = ({ Value t62146; t62146 = ({ const Value t62147 = q2_31275; if (t62147.none()) goto L62145; get(t62147, NM(365), SITE(38194)); }); L62145: t62146; }); !truthy(t62148) ? t62148 : Value(!fem_31292); }))) {
(void)f3703(listed({listed({Value((hx7_31307 - 0.07)), Value((head6_31300 - 0.07))}), listed({Value((hx7_31307 + 0.07)), Value((head6_31300 - 0.07))}), listed({Value((hx7_31307 + 0.04)), Value((head6_31300 - 0.14))}), listed({Value((hx7_31307 - 0.04)), Value((head6_31300 - 0.14))})}), hair_31285, L3_31291);
}
if (equal(hat3_31308, TX(2385))) {
{
(void)f3702(hx7_31307, (head6_31300 + 0.115), 0.15, 0.1, on13_31309, L3_31291);
(void)({ Value t62149 = listed({listed({Value((hx7_31307 - 0.12)), Value((head6_31300 + 0.07))}), listed({Value((hx7_31307 + 0.02)), Value((head6_31300 + 0.15))}), listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.16))})}); f3701(t62149, 0.03, f3698(on13_31309, 0.84), L3_31291); });
(void)({ Value t62150 = listed({listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.07))}), listed({Value((hx7_31307 - 0.03)), Value((head6_31300 + 0.13))}), listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.16))})}); f3701(t62150, 0.03, f3698(on13_31309, 0.92), L3_31291); });
}
} else {
if (equal(hat3_31308, TX(2383))) {
(void)f3703(listed({listed({Value((hx7_31307 - 0.125)), Value((head6_31300 - 0.02))}), listed({Value((hx7_31307 - 0.12)), Value((head6_31300 + 0.1))}), listed({Value((hx7_31307 - 0.05)), Value((head6_31300 + 0.17))}), listed({Value((hx7_31307 + 0.05)), Value((head6_31300 + 0.17))}), listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.1))}), listed({Value((hx7_31307 + 0.125)), Value((head6_31300 - 0.02))}), listed({Value((hx7_31307 + 0.09)), Value((head6_31300 + 0.085))}), listed({Value((hx7_31307 - 0.09)), Value((head6_31300 + 0.085))})}), on13_31309, L3_31291);
} else {
if (equal(hat3_31308, TX(2376))) {
{
(void)f3703(listed({listed({Value((hx7_31307 - 0.125)), Value((head6_31300 + 0.05))}), listed({Value((hx7_31307 - 0.13)), Value((head6_31300 + 0.14))}), listed({Value((hx7_31307 - 0.04)), Value((head6_31300 + 0.22))}), listed({Value((hx7_31307 + 0.06)), Value((head6_31300 + 0.21))}), listed({Value((hx7_31307 + 0.13)), Value((head6_31300 + 0.13))}), listed({Value((hx7_31307 + 0.125)), Value((head6_31300 + 0.05))})}), on13_31309, L3_31291);
(void)({ Value t62151 = listed({listed({Value((hx7_31307 - 0.12)), Value((head6_31300 + 0.07))}), listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.09))})}); f3701(t62151, 0.03, f3698(on13_31309, 0.8), L3_31291); });
}
} else {
if (equal(hat3_31308, TX(2386))) {
{
(void)f3703(listed({listed({Value((hx7_31307 - 0.12)), Value((head6_31300 + 0.04))}), listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.14))}), listed({Value(hx7_31307), Value((head6_31300 + 0.2))}), listed({Value((hx7_31307 + 0.11)), Value((head6_31300 + 0.14))}), listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.04))})}), on13_31309, L3_31291);
(void)({ Value t62152 = listed({listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.055))}), listed({Value((hx7_31307 + 0.11)), Value((head6_31300 + 0.055))})}); f3701(t62152, 0.045, f3698(on13_31309, 0.84), L3_31291); });
}
} else {
if (equal(hat3_31308, TX(2197))) {
(void)f3701(listed({listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.07))}), listed({Value((hx7_31307 + 0.11)), Value((head6_31300 + 0.07))})}), 0.04, on13_31309, L3_31291);
} else {
if ((equal(hat3_31308, TX(739)) || equal(hat3_31308, TX(2387)))) {
{
double w_31384 = (equal(hat3_31308, TX(2387)) ? 0.25 : 0.2);
if ((equal(hat3_31308, TX(2387)) && equal(element(element(G.MIX2_3129, set7_31273), 0.0), TX(2388)))) {
(void)f3703(listed({listed({Value((hx7_31307 - w_31384)), Value((head6_31300 + 0.04))}), listed({Value(hx7_31307), Value((head6_31300 + 0.22))}), listed({Value((hx7_31307 + w_31384)), Value((head6_31300 + 0.04))})}), on13_31309, L3_31291);
} else {
{
(void)f3703(listed({listed({Value((hx7_31307 - 0.11)), Value((head6_31300 + 0.07))}), listed({Value((hx7_31307 - 0.09)), Value((head6_31300 + 0.18))}), listed({Value((hx7_31307 + 0.09)), Value((head6_31300 + 0.18))}), listed({Value((hx7_31307 + 0.11)), Value((head6_31300 + 0.07))})}), on13_31309, L3_31291);
(void)({ Value t62153 = listed({listed({Value((hx7_31307 - w_31384)), Value((head6_31300 + 0.065))}), listed({Value((hx7_31307 + w_31384)), Value((head6_31300 + 0.065))})}); f3701(t62153, 0.04, f3698(on13_31309, 0.94), L3_31291); });
(void)({ Value t62154 = listed({listed({Value((hx7_31307 - 0.1)), Value((head6_31300 + 0.095))}), listed({Value((hx7_31307 + 0.1)), Value((head6_31300 + 0.095))})}); f3701(t62154, 0.025, f3698(on13_31309, 0.6), L3_31291); });
}
}
}
}
}
}
}
}
}
bool cap4_31310 = (truthy(q2_31275) ? equal(hat3_31308, TX(1396)) : (equal(has8_31289, TX(1580)) ? (!up6_31288 || equal(frame5_31271->v, Value(3.0))) : less(f3700(7.0, n3_31270), Value(0.34), 0)));
if (cap4_31310) {
{
Value k_31385 = (truthy(q2_31275) ? on13_31309 : element(G.TOP6_3124, Jmod(((n3_31270 * 5.0) + 3.0), 16.0)));
(void)f3703(listed({listed({Value((hx7_31307 - 0.12)), Value((head6_31300 + 0.05))}), listed({Value((hx7_31307 - 0.1)), Value((head6_31300 + 0.14))}), listed({Value(hx7_31307), Value((head6_31300 + 0.18))}), listed({Value((hx7_31307 + 0.1)), Value((head6_31300 + 0.14))}), listed({Value((hx7_31307 + 0.12)), Value((head6_31300 + 0.05))})}), k_31385, L3_31291);
(void)f3701(listed({listed({Value((hx7_31307 - 0.1)), Value((head6_31300 + 0.055))}), listed({Value((hx7_31307 + 0.1)), Value((head6_31300 + 0.055))})}), 0.035, k_31385, L3_31291);
}
}
if (((equal(has8_31289, TX(1580)) && up6_31288) && less(frame5_31271->v, Value(3.0), 0))) {
{
const Value t62155 = listOf(element(hand7_31304, 0.0)); Value x_31386 = element(t62155, 0.0); Value y_31387 = element(t62155, 1.0);
(void)({ Value t62156 = listed({listed({Value((num(x_31386) - 0.1)), add(y_31387, Value(0.02))}), listed({Value((num(x_31386) - 0.08)), add(y_31387, Value(0.12))}), listed({add(x_31386, Value(0.06)), add(y_31387, Value(0.13))}), listed({add(x_31386, Value(0.1)), add(y_31387, Value(0.02))})}); f3703(t62156, element(G.TOP6_3124, Jmod(((n3_31270 * 5.0) + 3.0), 16.0)), L3_31291); });
}
}
if (truthy(({ const bool t62158 = equal(has8_31289, TX(2381)); !t62158 ? Value(t62158) : ({ const bool t62157 = !up6_31288; t62157 ? Value(t62157) : q2_31275; }); }))) {
{
const Value t62159 = listOf(hand7_31304); Value a2_31388 = element(t62159, 0.0); Value b_31389 = element(t62159, 1.0);
if (!up6_31288) {
(void)({ Value t62160 = listed({listed({Value((-0.08)), element(a2_31388, 1.0)}), listed({Value(0.08), element(b_31389, 1.0)}), listed({Value(0.08), add(element(a2_31388, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_31388, 1.0), Value(0.09))})}); f3703(t62160, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_31291); });
}
}
} else {
if ((!equal(hat3_31308, TX(2383)) || up6_31288)) {
(void)f3702(hx7_31307, (head6_31300 - 0.055), 0.03, (up6_31288 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_31291);
}
}
if (equal(has8_31289, TX(2368))) {
for (Walk t62161(listed({Value((-1.0)), Value(1.0)})); t62161.next();) { Value e_31390 = t62161.now();
{
(void)({ Value t62162 = listed({listed({Value((num(e_31390) * 0.1)), Value((sh3_31299 + 0.1))}), listed({Value((num(e_31390) * 0.13)), Value((sh3_31299 - 0.16))})}); f3701(t62162, 0.08, get(G.HUE2_3127, NM(1659), SITE(38195)), L3_31291); });
(void)f3701(listed({listed({Value((num(e_31390) * 0.13)), Value((sh3_31299 - 0.16))}), listed({Value((num(e_31390) * 0.12)), Value((sh3_31299 - 0.22))})}), 0.07, skin3_31283, L3_31291);
}
}
}
(void)({ const Value t62163 = c2_31269; invoke(t62163, NM(54), SITE(38196), nullptr, uint32_t(0)); });
(void)({ const Value t62164 = c2_31269; ({ const Value t62165[] = {Value(big3_31290), Value(big3_31290)}; invoke(t62164, NM(137), SITE(38197), t62165, uint32_t(2)); }); });
(void)({ const Value t62167 = ({ const Value t62166 = TX(72); set(c2_31269, NM(138), t62166, SITE(38198)); t62166; }); set(c2_31269, NM(139), t62167, SITE(38199)); t62167; });
for (Walk t62168(listed({Value(0.0), Value(1.0)})); t62168.next();) { Value pass2_31391 = t62168.now();
for (Walk t62169(L3_31291); t62169.next();) { const Value t62170 = listOf(t62169.now()); Value k_31392 = element(t62170, 0.0); Value p_31393 = element(t62170, 1.0); Value w_31394 = element(t62170, 2.0); Value col_31395 = element(t62170, 3.0);
{
(void)({ const Value t62172 = ({ const Value t62171 = (truthy(pass2_31391) ? f3697(col_31395, tone3_31272) : f3697(G.INK6_3119, tone3_31272)); set(c2_31269, NM(140), t62171, SITE(38200)); t62171; }); set(c2_31269, NM(49), t62172, SITE(38201)); t62172; });
double g_31396 = (truthy(pass2_31391) ? 0.0 : 0.034);
(void)({ const Value t62173 = c2_31269; invoke(t62173, NM(141), SITE(38202), nullptr, uint32_t(0)); });
if (equal(k_31392, Value(1.0))) {
{
(void)({ const Value t62174 = c2_31269; ({ const Value t62175[] = {element(p_31393, 0.0), element(p_31393, 1.0), add(element(p_31393, 2.0), Value((g_31396 / 2.0))), add(element(p_31393, 3.0), Value((g_31396 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU53_3120)}; invoke(t62174, NM(142), SITE(38203), t62175, uint32_t(7)); }); });
(void)({ const Value t62176 = c2_31269; invoke(t62176, NM(143), SITE(38204), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62177 = p_31393; ({ const Value t62178[] = {Value(function(w3710, "", 2, {c2_31269}, 2))}; invoke(t62177, NM(12), SITE(38205), t62178, uint32_t(1)); }); });
if (equal(k_31392, Value(0.0))) {
{
(void)({ const Value t62179 = add(w_31394, Value(g_31396)); set(c2_31269, NM(144), t62179, SITE(38206)); t62179; });
(void)({ const Value t62180 = c2_31269; invoke(t62180, NM(145), SITE(38207), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62181 = c2_31269; invoke(t62181, NM(146), SITE(38208), nullptr, uint32_t(0)); });
(void)({ const Value t62182 = c2_31269; invoke(t62182, NM(143), SITE(38209), nullptr, uint32_t(0)); });
if (truthy(g_31396)) {
{
(void)({ const double t62183 = g_31396; set(c2_31269, NM(144), Value(t62183), SITE(38210)); t62183; });
(void)({ const Value t62184 = c2_31269; invoke(t62184, NM(145), SITE(38211), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t62185 = c2_31269; invoke(t62185, NM(61), SITE(38212), nullptr, uint32_t(0)); });
return undefined;
}
// function 101216
Value w3752(const Call& c) { (void)c;     Value p_31665 = c[0]; Value q3_31666 = c[1]; 
return Value(({ Value t62667 = get(p_31665, NM(88), SITE(38372)); (num(t62667) - num(get(q3_31666, NM(88), SITE(38373)))); }));
}
// up6 104299
Value f3962(Value s2_32938, Value lots_32917, Value drawn_32909, Value ground4_32908, Value off3_32907, Value sg_32911, Value M7_32912, Value cols_32913, Value sc_32903, Value out9_32905) { 
Value u_32939 = s2_32938;
while (truthy(get(u_32939, NM(1272), SITE(40199)))) {
(void)(u_32939 = get(u_32939, NM(1272), SITE(40200)));
}
return f3961(Value((num(({ Value t64933 = get(u_32939, NM(304), SITE(40201)); add(t64933, get(u_32939, NM(610), SITE(40202))); })) / 2.0)), lots_32917, drawn_32909, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905);
}
// at 104306
Value w3964(const Call& c) { (void)c;   const Value at14_32915 = c.fn->held_()[0]; const Value y02_32941 = c.fn->held_()[1]; const Value out9_32905 = c.fn->held_()[2]; const Value off3_32907 = c.fn->held_()[3]; const Value sg_32911 = c.fn->held_()[4]; const Value cols_32913 = c.fn->held_()[5]; const Value sc_32903 = c.fn->held_()[6]; const Value M7_32912 = c.fn->held_()[7];  Value x_32944 = c[0]; Value y_32945 = c[1]; Value b_32946 = c[2]; 
Value q2_32947 = f3959(x_32944, b_32946, off3_32907, sg_32911, cols_32913, sc_32903, M7_32912, out9_32905);
return listed({element(q2_32947, 0.0), add(Value((num(y02_32941) - num(get(out9_32905, NM(33), SITE(40215))))), y_32945), element(q2_32947, 1.0)});
}
// function 104316
Value w3967(const Call& c) { (void)c;   const Value t_32953 = c.fn->held_()[0];  Value v_32965 = c[0]; Value k_32966 = c[1]; 
return Value(({ double t64954 = (num(v_32965) * 0.55); (t64954 + (num(element(get(t_32953, NM(872), SITE(40226)), k_32966)) * 0.25)); }));
}
// function 108400
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34286 = c.fn->held_()[0]; const double k_34289 = num(c.fn->held_()[1]);  Value e_34291 = c[0]; Value j_34292 = c[1]; 
return ({ const Value t67283[] = {e_34291, element(get(r_34286, NM(584), SITE(41711)), j_34292), Value(k_34289)}; call(G.mix_26, undefined, t67283, uint32_t(3)); });
}
// function 109037
Value w4310(const Call& c) { (void)c;     Value v_34995 = c[0]; Value q2_34996 = c[1]; 
return add(v_34995, element(get(q2_34996, NM(584), SITE(42448)), 1.0));
}
// top2 109318
double f4375(Value m4_35388, Value len_34625, Value Ol_34633) { 
return (num(f4259(Value((num(len_34625) - num(m4_35388))), Ol_34633, len_34625)) / 100.0);
}
// rear 110141
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35518 = c.fn->held_()[0]; const Value low9_35522 = c.fn->held_()[1]; const Value s2_35519 = c.fn->held_()[2];  Value P14_35524 = c[0]; 
for (Walk t69243(get(q2_35518, NM(104), SITE(42701))); t69243.next();) { Value t_35525 = t69243.now();
(void)({ const Value t69244 = P14_35524; ({ Arr* t69245 = array(1); spread(t69245, t_35525); const Value t69245r = invoke(t69244, NM(518), SITE(42702), t69245->a, uint32_t(t69245->n)); keep(t69245); t69245r; }); });
}
if (truthy(element(get(q2_35518, NM(104), SITE(42703)), 0.0))) {
(void)({ const Value t69246[] = {P14_35524, Value(({ Value t69247 = element(element(get(q2_35518, NM(104), SITE(42704)), 0.0), 0.0); (num(t69247) - (num(element(element(get(q2_35518, NM(104), SITE(42705)), 0.0), 2.0)) * 0.3)); })), ({ const Value t69248 = get(q2_35518, NM(402), SITE(42706)); !t69248.none() ? t69248 : Value((num(low9_35522) - 8.0)); }), ({ const Value t69249 = get(q2_35518, NM(1272), SITE(42707)); !t69249.none() ? t69249 : Value(12.0); })}; call(G.below_3465, undefined, t69246, uint32_t(4)); });
}
if (truthy(get(q2_35518, NM(1763), SITE(42708)))) {
(void)({ Arr* t69250 = array(4); t69250->push(P14_35524); spread(t69250, ({ const Value t69251 = get(q2_35518, NM(1763), SITE(42709)); ({ const Value t69252[] = {Value(0.0), Value(4.0)}; invoke(t69251, NM(197), SITE(42710), t69252, uint32_t(2)); }); })); t69250->push(Value(true)); t69250->push(element(get(q2_35518, NM(1763), SITE(42711)), 4.0)); const Value t69250r = call(G.bigear_3496, undefined, t69250->a, uint32_t(t69250->n)); keep(t69250); t69250r; });
}
(void)({ Value t69254; t69254 = ({ const Value t69255 = q2_35518; const Value t69256 = get(t69255, NM(436), SITE(42712)); if (t69256.none()) goto L69253; ({ const Value t69257[] = {P14_35524, Value(1.0)}; call(t69256, t69255, t69257, uint32_t(2)); }); }); L69253: t69254; });
(void)({ const Value t69258 = P14_35524; ({ const Value t69259[] = {({ const Value t69260[] = {s2_35519}; call(G.shell2_3456, undefined, t69260, uint32_t(1)); }), get(q2_35518, NM(156), SITE(42713))}; invoke(t69258, NM(166), SITE(42714), t69259, uint32_t(2)); }); });
(void)({ const Value t69261[] = {P14_35524, ({ const Value t69262[] = {s2_35519}; call(G.shell2_3456, undefined, t69262, uint32_t(1)); }), Value(function(w4415, "", 0, {q2_35518, P14_35524}, 2))}; call(G.inside9_3458, undefined, t69261, uint32_t(3)); });
(void)f4384(P14_35524, s2_35519, ({ const Value t69263 = get(q2_35518, NM(117), SITE(42715)); !t69263.none() ? t69263 : Value(0.35); }));
(void)({ const Value t69264 = q2_35518; ({ const Value t69265[] = {P14_35524}; invoke(t69264, NM(513), SITE(42716), t69265, uint32_t(1)); }); });
(void)({ const Value t69266 = P14_35524; ({ const Value t69267[] = {({ const Value t69268[] = {s2_35519}; call(G.shell2_3456, undefined, t69268, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t69266, NM(168), SITE(42717), t69267, uint32_t(4)); }); });
(void)({ Value t69270; t69270 = ({ const Value t69271 = q2_35518; const Value t69272 = get(t69271, NM(459), SITE(42718)); if (t69272.none()) goto L69269; ({ const Value t69273[] = {P14_35524, Value(1.0)}; call(t69272, t69271, t69273, uint32_t(2)); }); }); L69269: t69270; });
return undefined;
}
// function 113789
Value w4449(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_35710 = c.fn->held_()[0]; const Value front6_35711 = c.fn->held_()[1]; const Value d_35712 = c.fn->held_()[2];   
(void)({ const Value t69924 = P14_35710; ({ const Value t69925[] = {({ const Value t69926[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3451, undefined, t69926, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t69924, NM(166), SITE(42977), t69925, uint32_t(3)); }); });
for (Walk t69927((truthy(front6_35711) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t69927.next();) { const Value t69928 = listOf(t69927.now()); Value x_35713 = element(t69928, 0.0); Value y_35714 = element(t69928, 1.0); Value c2_35715 = element(t69928, 2.0);
{
(void)({ const Value t69929 = P14_35710; ({ const Value t69930[] = {({ const Value t69931[] = {Value((num(x_35713) - 16.0)), Value((num(y_35714) - 40.0)), add(x_35713, Value(16.0)), Value((num(y_35714) - 8.0)), Value(5.0)}; call(G.bx_3451, undefined, t69931, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t69929, NM(166), SITE(42978), t69930, uint32_t(3)); }); });
(void)({ const Value t69932[] = {P14_35710, listed({listed({x_35713, y_35714, c2_35715})}), Value(0.8)}; call(G.crowd2_3564, undefined, t69932, uint32_t(3)); });
}
}
(void)({ const Value t69933 = P14_35710; ({ const Value t69934[] = {d_35712, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3461, Value(0.42)})})}; invoke(t69933, NM(201), SITE(42979), t69934, uint32_t(4)); }); });
return undefined;
}
// soft9 132946
Value f4520(Value l_36096, Value x_36023) { 
{ double n3_36097 = 1.0;
for (; ({ double t70585 = n3_36097; less(Value(t70585), lengthOf(l_36096, SITE(43365)), 0); }); (n3_36097 = (n3_36097 + 1.0))) {
(void)({ const Value t70586 = x_36023; ({ Arr* t70587 = array(3); spread(t70587, element(l_36096, (n3_36097 - 1.0))); t70587->push(Value((num(({ Value t70588 = element(element(l_36096, (n3_36097 - 1.0)), 0.0); add(t70588, element(element(l_36096, n3_36097), 0.0)); })) / 2.0))); t70587->push(Value((num(({ Value t70589 = element(element(l_36096, (n3_36097 - 1.0)), 1.0); add(t70589, element(element(l_36096, n3_36097), 1.0)); })) / 2.0))); const Value t70587r = invoke(t70586, NM(329), SITE(43366), t70587->a, uint32_t(t70587->n)); keep(t70587); t70587r; }); });
} }
(void)({ const Value t70590 = x_36023; ({ Arr* t70591 = array(1); spread(t70591, element(l_36096, (num(lengthOf(l_36096, SITE(43367))) - 1.0))); const Value t70591r = invoke(t70590, NM(147), SITE(43368), t70591->a, uint32_t(t70591->n)); keep(t70591); t70591r; }); });
return undefined;
}
// function 136440
Value w4537(const Call& c) { (void)c;   const double v_36321 = num(c.fn->held_()[0]);  Value n3_36322 = c[0]; 
return Value((num(n3_36322) * v_36321));
}
// function 146346
Value w4640(const Call& c) { (void)c;   const Value s2_36878 = c.fn->held_()[0];  Value id_36900 = c[0]; 
return Value(less(get(element(get(s2_36878, NM(1900), SITE(44426)), id_36900), NM(168), SITE(44427)), Value(0.0), 1));
}
// function 146209
Value w4711(const Call& c) { (void)c;   const Value eid_37091 = c.fn->held_()[0];  Value x_37094 = c[0]; 
return Value(({ Value t72640 = get(x_37094, NM(1), SITE(44978)); equal(t72640, Value(num(eid_37091))); }));
}
// known4 147531
Value f4758(Value s2_37237, Box* ctx_37154, Box* n3_37153, Value D9_37152) { Globals& G = *now_; 
Value x_37238 = f4761(s2_37237, n3_37153, D9_37152); Value l_37239 = Value(array()); Value f3_37241 = get(x_37238, NM(166), SITE(45261)); Value d_37242 = get(x_37238, NM(768), SITE(45262));
if (!truthy(get(s2_37237, NM(1934), SITE(45263)))) {
return l_37239;
}
(void)f4759(get(d_37242, NM(470), SITE(45264)), TX(2888), l_37239);
(void)({ Value t72936 = get(d_37242, NM(1949), SITE(45265)); f4759(t72936, (truthy(get(f3_37241, NM(504), SITE(45266))) ? TX(2889) : TX(2890)), l_37239); });
(void)f4759(get(d_37242, NM(1447), SITE(45267)), TX(2891), l_37239);
(void)f4759(({ const Value t72938 = get(d_37242, NM(245), SITE(45268)); truthy(t72938) ? t72938 : Value(({ Value t72937 = get(f3_37241, NM(17), SITE(45269)); !equal(t72937, ({ 0.0; undefined; })); })); }), TX(2892), l_37239);
(void)({ Value t72942 = ({ const Value t72939 = get(x_37238, NM(426), SITE(45270)); !truthy(t72939) ? t72939 : get(x_37238, NM(312), SITE(45271)); }); f4759(t72942, glue({TX(2893), ({ const Value t72940[] = {get(x_37238, NM(426), SITE(45272))}; call(G.sec4_4376, undefined, t72940, uint32_t(1)); }), TX(2894), ({ const Value t72941[] = {get(x_37238, NM(312), SITE(45273))}; call(G.sec4_4376, undefined, t72941, uint32_t(1)); }), TX(2895)}), l_37239); });
(void)f4759(get(d_37242, NM(485), SITE(45274)), TX(2896), l_37239);
(void)f4759(get(f3_37241, NM(1950), SITE(45275)), TX(2897), l_37239);
(void)f4759(({ const Value t72943 = get(f3_37241, NM(1564), SITE(45276)); !truthy(t72943) ? t72943 : Value(!truthy(get(f3_37241, NM(1950), SITE(45277)))); }), TX(2898), l_37239);
(void)({ Value t72944 = get(d_37242, NM(1943), SITE(45278)); f4759(t72944, (truthy(get(f3_37241, NM(518), SITE(45279))) ? TX(2899) : TX(2900)), l_37239); });
(void)f4759(get(d_37242, NM(401), SITE(45280)), TX(2901), l_37239);
(void)f4759(({ const Value t72945 = get(f3_37241, NM(1853), SITE(45281)); !truthy(t72945) ? t72945 : Value(!truthy(get(f3_37241, NM(1951), SITE(45282)))); }), TX(2902), l_37239);
(void)f4759(({ const Value t72946 = get(d_37242, NM(149), SITE(45283)); !truthy(t72946) ? t72946 : Value(!truthy(get(f3_37241, NM(1951), SITE(45284)))); }), TX(2903), l_37239);
(void)({ Value t72947 = get(f3_37241, NM(1951), SITE(45285)); f4759(t72947, glue({TX(2904), (truthy(get(get(get(x_37238, NM(64), SITE(45286)), NM(1934), SITE(45287)), NM(204), SITE(45288))) ? TX(2905) : TX(2906)), TX(190), G.FOOT_4375, TX(2907)}), l_37239); });
(void)f4759(get(f3_37241, NM(1936), SITE(45289)), TX(2908), l_37239);
(void)f4759(({ const Value t72948 = get(f3_37241, NM(1952), SITE(45290)); !truthy(t72948) ? t72948 : get(f3_37241, NM(1951), SITE(45291)); }), TX(2909), l_37239);
(void)f4759(get(f3_37241, NM(1953), SITE(45292)), TX(2910), l_37239);
(void)f4759(get(f3_37241, NM(1954), SITE(45293)), TX(2911), l_37239);
(void)f4759(({ const Value t72949 = get(f3_37241, NM(1955), SITE(45294)); !truthy(t72949) ? t72949 : get(d_37242, NM(1956), SITE(45295)); }), TX(2912), l_37239);
(void)f4759(get(get(s2_37237, NM(1934), SITE(45296)), NM(204), SITE(45297)), TX(2913), l_37239);
return l_37239;
}
Value w4758(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_37152 = c.fn->held_()[2]; return Value(f4758(c[0], ctx_37154, n3_37153, D9_37152)); }
// newCareer 147778
Value w4788(const Call& c) { Globals& G = *now_; (void)c;     Value t73103 = c[0]; if (t73103.undef()) t73103 = Value(1.0); Value seed2_37316 = t73103; Value t73104 = c[1]; if (t73104.undef()) t73104 = Value(object()); const Value t73105 = t73104; needObject(t73105); Value t73106 = get(t73105, NM(401), SITE(45460)); if (t73106.undef()) t73106 = Value(2.0); Value level2_37317 = t73106; Value t73107 = get(t73105, NM(18), SITE(45461)); if (t73107.undef()) t73107 = TX(26); Value name_37318 = t73107; Value t73108 = get(t73105, NM(1170), SITE(45462)); if (t73108.undef()) t73108 = TX(2915); Value begin4_37319 = t73108; Value t73109 = get(t73105, NM(914), SITE(45463)); if (t73109.undef()) t73109 = ({ const Value t73110 = element(made(SHAPE(732), {Value(3600.0), Value(8000.0)}), begin4_37319); truthy(t73110) ? t73110 : Value(5000.0); }); Value start3_37320 = t73109; Value t73111 = get(t73105, NM(1824), SITE(45464)); if (t73111.undef()) t73111 = Value(5.0); Value fame_37321 = t73111; 
Value s2_37322 = made(SHAPE(733), {Value(G.VERSION_4394), seed2_37316, Value(double(i32((num(seed2_37316) * 2654435761.0)) | i32(0.0))), name_37318, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_37320, fame_37321, Value(25.0), level2_37317, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(734), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t73112(({ const Value t73114 = global(NM(2), SITE(45465)); ({ const Value t73115[] = {G.RIVALS_4455}; invoke(t73114, NM(3), SITE(45466), t73115, uint32_t(1)); }); })); t73112.next();) { const Value t73113 = listOf(t73112.now()); Value id_37326 = element(t73113, 0.0); Value r_37327 = element(t73113, 1.0);
(void)({ Value t73117 = get(s2_37322, NM(1900), SITE(45468)); ({ const Value t73116 = made(SHAPE(735), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_37327, NM(1969), SITE(45467)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t73117, id_37326, t73116); t73116; }); });
}
Value f3_37323 = ({ const Value t73118[] = {s2_37322, G.FIRST4_4458}; call(G.shuffle_4409, undefined, t73118, uint32_t(2)); }); Value l_37324 = ({ const Value t73119[] = {s2_37322, G.LAST_4459}; call(G.shuffle_4409, undefined, t73119, uint32_t(2)); });
Box* n3_37325 = box(Value(0.0));
for (Walk t73120(({ const Value t73121 = global(NM(2), SITE(45469)); ({ const Value t73122[] = {G.CLASSES_4438}; invoke(t73121, NM(421), SITE(45470), t73122, uint32_t(1)); }); })); t73120.next();) { Value c2_37328 = t73120.now();
(void)({ Value t73126 = get(s2_37322, NM(1894), SITE(45473)); ({ const Value t73125 = ({ const Value t73123 = global(NM(136), SITE(45471)); ({ const Value t73124[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w4789, "", 2, {c2_37328, Value(reinterpret_cast<uint64_t>(n3_37325), 0), f3_37323, l_37324, s2_37322}, 2))}; invoke(t73123, NM(80), SITE(45472), t73124, uint32_t(2)); }); }); put(t73126, c2_37328, t73125); t73125; }); });
}
(void)({ const Value t73129 = ({ const Value t73127 = global(NM(2), SITE(45474)); ({ const Value t73128[] = {G.CLASSES_4438}; invoke(t73127, NM(421), SITE(45475), t73128, uint32_t(1)); }); }); ({ const Value t73130[] = {Value(function(w4790, "", 1, {s2_37322}, 2))}; invoke(t73129, NM(12), SITE(45476), t73130, uint32_t(1)); }); });
(void)({ const Value t73131 = listed({f4841(s2_37322, Value(19.0), undefined), f4841(s2_37322, Value(14.0), undefined), f4841(s2_37322, Value(22.0), Value(0.2)), f4841(s2_37322, Value(9.0), Value(0.15)), f4841(s2_37322, Value(61.0), undefined)}); set(s2_37322, NM(1699), t73131, SITE(45477)); t73131; });
if (equal(begin4_37319, TX(2916))) {
{
Value c2_37334 = f4793(s2_37322, Value(19.0), Value(0.75));
(void)({ const Value t73132 = global(NM(2), SITE(45478)); ({ const Value t73133[] = {c2_37334, made(SHAPE(736), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(737), {TX(2917), Value(64.0)}), listed({made(SHAPE(680), {TX(754), Value(false)})})})}; invoke(t73132, NM(406), SITE(45479), t73133, uint32_t(2)); }); });
(void)({ const Value t73134 = get(s2_37322, NM(1376), SITE(45480)); ({ const Value t73135[] = {c2_37334}; invoke(t73134, NM(5), SITE(45481), t73135, uint32_t(1)); }); });
}
}
if (equal(begin4_37319, TX(2918))) {
(void)({ const Value t73136 = made(SHAPE(738), {Value(3400.0), Value(3000.0)}); set(s2_37322, NM(1910), t73136, SITE(45482)); t73136; });
}
(void)f4843(s2_37322);
(void)({ const Value t73137[] = {s2_37322, (equal(begin4_37319, TX(2916)) ? TX(2919) : (equal(begin4_37319, TX(2918)) ? TX(2920) : ({ const Value t73138[] = {s2_37322, TX(198), listed({TX(2921), TX(2922), TX(2923)})}; call(G.say2_4410, undefined, t73138, uint32_t(3)); })))}; call(G.note_4468, undefined, t73137, uint32_t(2)); });
return s2_37322;
}
// function 149508
Value w4891(const Call& c) { (void)c;     Value x_37709 = c[0]; 
return element(x_37709, 1.0);
}
// winter2 150253
Value f4959(Value s2_37978, Value k_37979) { Globals& G = *now_; 
Value w_37980 = element(made(SHAPE(802), {Value(function(w4960, "work", 0, {s2_37978}, 2)), Value(function(w4961, "build", 0, {s2_37978}, 2)), Value(function(w4964, "south", 0, {s2_37978}, 2))}), k_37979);
(void)({ const Value t75721[] = {w_37980, TX(3461)}; call(G.need2_4567, undefined, t75721, uint32_t(2)); });
(void)call(w_37980, undefined, nullptr, uint32_t(0));
(void)({ const Value t75722 = null; set(s2_37978, NM(459), t75722, SITE(47989)); t75722; });
({ const Value t75723 = s2_37978; const Value t75725 = get(t75723, NM(374), SITE(47990)); const double t75726 = (num(t75725) + 1.0); set(t75723, NM(374), Value(t75726), SITE(47991)); t75726; });
(void)({ const double t75727 = 1.0; set(s2_37978, NM(1849), Value(t75727), SITE(47992)); t75727; });
(void)({ const Value t75728 = Value(object()); set(s2_37978, NM(1898), t75728, SITE(47993)); t75728; });
(void)({ const Value t75731 = ({ const Value t75729 = global(NM(2), SITE(47994)); ({ const Value t75730[] = {G.CLASSES_4438}; invoke(t75729, NM(421), SITE(47995), t75730, uint32_t(1)); }); }); ({ const Value t75732[] = {Value(function(w4966, "", 1, {s2_37978}, 2))}; invoke(t75731, NM(12), SITE(47996), t75732, uint32_t(1)); }); });
for (Keys t75733(get(s2_37978, NM(1900), SITE(47997))); t75733.next();) { Value id_37994 = t75733.now();
{
Value m3_37995 = element(get(s2_37978, NM(1900), SITE(47998)), id_37994);
(void)({ const Value t75734 = get(element(G.RIVALS_4455, id_37994), NM(1969), SITE(47999)); set(m3_37995, NM(1969), t75734, SITE(48000)); t75734; });
(void)({ const double t75735 = 0.0; set(m3_37995, NM(906), Value(t75735), SITE(48001)); t75735; });
(void)({ const double t75736 = 0.0; set(m3_37995, NM(1994), Value(t75736), SITE(48002)); t75736; });
(void)({ const double t75737 = 0.0; set(m3_37995, NM(2091), Value(t75737), SITE(48003)); t75737; });
(void)({ const double t75738 = Jmax(0.0, (num(get(m3_37995, NM(1992), SITE(48004))) - 1.0)); set(m3_37995, NM(1992), Value(t75738), SITE(48005)); t75738; });
}
}
(void)({ const double t75739 = Jmax(0.0, (num(get(s2_37978, NM(1978), SITE(48006))) - 1.0)); set(s2_37978, NM(1978), Value(t75739), SITE(48007)); t75739; });
(void)({ const double t75740 = 0.0; set(s2_37978, NM(1979), Value(t75740), SITE(48008)); t75740; });
(void)({ const Value t75741 = Value(array()); set(s2_37978, NM(1877), t75741, SITE(48009)); t75741; });
(void)({ const Value t75742 = Value(array()); set(s2_37978, NM(1876), t75742, SITE(48010)); t75742; });
(void)({ const double t75743 = 0.0; set(s2_37978, NM(1984), Value(t75743), SITE(48011)); t75743; });
for (Walk t75744(get(s2_37978, NM(1376), SITE(48012))); t75744.next();) { Value c2_37996 = t75744.now();
{
(void)({ const double t75745 = 0.0; set(c2_37996, NM(906), Value(t75745), SITE(48013)); t75745; });
(void)({ const Value t75746 = null; set(c2_37996, NM(1826), t75746, SITE(48014)); t75746; });
if (truthy(({ const Value t75747 = get(c2_37996, NM(1864), SITE(48015)); !truthy(t75747) ? t75747 : Value(!equal(get(get(c2_37996, NM(1864), SITE(48016)), NM(149), SITE(48017)), TX(2641))); }))) {
(void)({ Value t75749 = get(c2_37996, NM(1864), SITE(48020)); ({ const double t75748 = Jmax(1.0, num(get(get(c2_37996, NM(1864), SITE(48018)), NM(37), SITE(48019)))); set(t75749, NM(37), Value(t75748), SITE(48021)); t75748; }); });
}
}
}
for (Walk t75750(({ const Value t75751 = global(NM(2), SITE(48022)); ({ const Value t75752[] = {get(s2_37978, NM(1875), SITE(48023))}; invoke(t75751, NM(421), SITE(48024), t75752, uint32_t(1)); }); })); t75750.next();) { Value x_37997 = t75750.now();
if (truthy(({ const Value t75755 = ({ const Value t75753 = x_37997; ({ const Value t75754[] = {TX(2682)}; invoke(t75753, NM(331), SITE(48025), t75754, uint32_t(1)); }); }); !truthy(t75755) ? t75755 : Value(!equal(x_37997, TX(3462))); }))) {
(void)eraseAt(get(s2_37978, NM(1875), SITE(48026)), x_37997);
}
}
(void)f4843(s2_37978);
(void)({ const Value t75756[] = {s2_37978, glue({TX(3463), get(s2_37978, NM(374), SITE(48027)), TX(2661), ({ const Value t75757[] = {s2_37978, TX(2609), listed({TX(3464), TX(3465), TX(3466)})}; call(G.say2_4410, undefined, t75757, uint32_t(3)); })})}; call(G.note_4468, undefined, t75756, uint32_t(2)); });
return undefined;
}
// ground3 151468
Value f5081(Value x_38334, Value V3_38335, Value P14_38336, Value s2_38337, Value p_38338, Value R3_38339) { Globals& G = *now_; 
const Value t76710 = V3_38335; needObject(t76710); Value k_38340 = get(t76710, NM(117), SITE(48707)); Value X_38341 = get(t76710, NM(90), SITE(48708)); Value g_38342 = get(t76710, NM(33), SITE(48709)); Value w_38343 = get(t76710, NM(30), SITE(48710)); Value h4_38344 = get(t76710, NM(167), SITE(48711)); const Value t76711 = listOf(get(P14_38336, NM(353), SITE(48712))); Value a2_38345 = element(t76711, 0.0); Value b_38346 = element(t76711, 1.0);
Value G15_38347 = ({ const Value t76712 = x_38334; ({ const Value t76713[] = {Value(0.0), g_38342, Value(0.0), h4_38344}; invoke(t76712, NM(233), SITE(48713), t76713, uint32_t(4)); }); });
(void)({ const Value t76714 = G15_38347; ({ const Value t76715[] = {Value(0.0), TX(3714)}; invoke(t76714, NM(234), SITE(48714), t76715, uint32_t(2)); }); });
(void)({ const Value t76716 = G15_38347; ({ const Value t76717[] = {Value(0.5), TX(3715)}; invoke(t76716, NM(234), SITE(48715), t76717, uint32_t(2)); }); });
(void)({ const Value t76718 = G15_38347; ({ const Value t76719[] = {Value(1.0), TX(3716)}; invoke(t76718, NM(234), SITE(48716), t76719, uint32_t(2)); }); });
(void)({ const Value t76720 = G15_38347; set(x_38334, NM(49), t76720, SITE(48717)); t76720; });
(void)({ const Value t76721 = x_38334; ({ const Value t76722[] = {Value(0.0), g_38342, w_38343, Value((num(h4_38344) - num(g_38342)))}; invoke(t76721, NM(243), SITE(48718), t76722, uint32_t(4)); }); });
{ double n3_38349 = double(i32(((num(w_38343) * (num(h4_38344) - num(g_38342))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t76724 = n3_38349; n3_38349 = (t76724 - 1.0); t76724; })); ) {
{
(void)({ const Value t76726 = ({ Value t76725 = listed({TX(3717), TX(3718), TX(3719)}); element(t76725, Jmod(n3_38349, 3.0)); }); set(x_38334, NM(49), t76726, SITE(48719)); t76726; });
double r_38350 = (0.6 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t76727 = x_38334; ({ const Value t76728[] = {Value((num(call(R3_38339, undefined, nullptr, uint32_t(0))) * num(w_38343))), ({ Value t76730 = add(g_38342, Value((0.16 * num(k_38340)))); add(t76730, Value(({ Value t76729 = call(R3_38339, undefined, nullptr, uint32_t(0)); (num(t76729) * (num(h4_38344) - num(g_38342))); }))); }), Value((r_38350 * 1.7)), Value(r_38350)}; invoke(t76727, NM(243), SITE(48720), t76728, uint32_t(4)); }); });
}
} }
{ double n3_38351 = 0.0;
for (; (n3_38351 < 16.0); (n3_38351 = (n3_38351 + 1.0))) {
{
(void)({ const Value t76732 = glue({TX(75), Value(double(i32((120.0 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3720)}); set(x_38334, NM(49), t76732, SITE(48721)); t76732; });
(void)({ const Value t76733 = x_38334; invoke(t76733, NM(141), SITE(48722), nullptr, uint32_t(0)); });
(void)({ const Value t76734 = x_38334; ({ const Value t76735[] = {Value((num(call(R3_38339, undefined, nullptr, uint32_t(0))) * num(w_38343))), add(g_38342, Value(((0.3 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_38340)))), Value(((0.02 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_38340))), Value(((0.015 + (num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_38340))), call(R3_38339, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU68_4651}; invoke(t76734, NM(142), SITE(48723), t76735, uint32_t(7)); }); });
(void)({ const Value t76736 = x_38334; invoke(t76736, NM(143), SITE(48724), nullptr, uint32_t(0)); });
}
} }

(void)({ double t76737 = (num(a2_38345) - 0.75); f5082(Value(t76737), 0.52, Value(function(w5084, "", 1, {}, 2)), 0.3, MISSING, p_38338, X_38341, g_38342, k_38340); });
(void)({ double t76738 = (num(a2_38345) - 1.35); f5082(Value(t76738), 0.95, Value(function(w5085, "", 1, {}, 2)), 1.2, MISSING, p_38338, X_38341, g_38342, k_38340); });
(void)({ Value t76739 = add(b_38346, Value(0.55)); f5082(t76739, 0.66, Value(function(w5086, "", 1, {}, 2)), (-0.7), MISSING, p_38338, X_38341, g_38342, k_38340); });
(void)({ Value t76740 = add(b_38346, Value(1.3)); f5082(t76740, 1.12, Value(function(w5087, "", 1, {}, 2)), MISSING, MISSING, p_38338, X_38341, g_38342, k_38340); });
if (equal(get(s2_38337, NM(2114), SITE(48725)), TX(620))) {
(void)({ Value t76741 = add(b_38346, Value(0.95)); f5082(t76741, 0.4, Value(function(w5088, "", 1, {}, 2)), 1.1, MISSING, p_38338, X_38341, g_38342, k_38340); });
}
(void)(G15_38347 = ({ const Value t76742 = x_38334; ({ const Value t76743[] = {Value(0.0), g_38342, Value(0.0), add(g_38342, Value((0.16 * num(k_38340))))}; invoke(t76742, NM(233), SITE(48726), t76743, uint32_t(4)); }); }));
(void)({ const Value t76744 = G15_38347; ({ const Value t76745[] = {Value(0.0), TX(3721)}; invoke(t76744, NM(234), SITE(48727), t76745, uint32_t(2)); }); });
(void)({ const Value t76746 = G15_38347; ({ const Value t76747[] = {Value(1.0), TX(3722)}; invoke(t76746, NM(234), SITE(48728), t76747, uint32_t(2)); }); });
(void)({ const Value t76748 = G15_38347; set(x_38334, NM(49), t76748, SITE(48729)); t76748; });
(void)({ const Value t76749 = x_38334; ({ const Value t76750[] = {Value(0.0), g_38342, w_38343, Value((0.16 * num(k_38340)))}; invoke(t76749, NM(243), SITE(48730), t76750, uint32_t(4)); }); });
{ double n3_38368 = double(i32((num(w_38343) / 5.0)) | i32(0.0));
for (; truthy(({ const double t76752 = n3_38368; n3_38368 = (t76752 - 1.0); t76752; })); ) {
{
(void)({ const Value t76753 = (truthy(double(i32(n3_38368) & i32(1.0))) ? TX(3723) : TX(3724)); set(x_38334, NM(49), t76753, SITE(48731)); t76753; });
(void)({ const Value t76754 = x_38334; ({ const Value t76755[] = {Value((num(call(R3_38339, undefined, nullptr, uint32_t(0))) * num(w_38343))), ({ Value t76756 = add(g_38342, Value(2.0)); add(t76756, Value(((num(call(R3_38339, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_38340)))); }), Value(1.6), Value(1.0)}; invoke(t76754, NM(243), SITE(48732), t76755, uint32_t(4)); }); });
}
} }
(void)({ const Value t76757 = TX(3725); set(x_38334, NM(49), t76757, SITE(48733)); t76757; });
(void)({ const Value t76758 = x_38334; ({ const Value t76759[] = {Value(0.0), g_38342, w_38343, Value(1.0)}; invoke(t76758, NM(243), SITE(48734), t76759, uint32_t(4)); }); });
(void)({ const Value t76760 = p_38338; ({ const Value t76761[] = {({ const Value t76762[] = {a2_38345}; call(X_38341, undefined, t76762, uint32_t(1)); }), g_38342, Value(function(w5089, "", 1, {b_38346, a2_38345}, 2))}; invoke(t76760, NM(6), SITE(48735), t76761, uint32_t(3)); }); });
return undefined;
}
// function 152316
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_38529 = truthy(c.fn->held_()[0]); const Value t_38531 = c.fn->held_()[1];  Value p2_38541 = c[0]; 
return (clu_38529 ? ({ const Value t77134[] = {p2_38541, made(SHAPE(831), {Value(less(t_38531, Value(2.6), 1))})}; call(G.clutch_1358, undefined, t77134, uint32_t(2)); }) : ({ const Value t77135[] = {p2_38541}; call(G.gears_1395, undefined, t77135, uint32_t(1)); }));
}
// function 152663
Value w5161(const Call& c) { (void)c;   const Value w_38656 = c.fn->held_()[0]; const Value k_38653 = c.fn->held_()[1]; const Value X_38654 = c.fn->held_()[2]; const Value P14_38651 = c.fn->held_()[3];  Value p2_38680 = c[0]; 
double L3_38681 = (num(w_38656) / num(k_38653));
(void)({ const Value t77429 = p2_38680; ({ const Value t77430[] = {Value(0.0), Value(0.0), Value(L3_38681), Value(0.2), TX(3832)}; invoke(t77429, NM(108), SITE(49169), t77430, uint32_t(5)); }); });
(void)({ const Value t77431 = p2_38680; ({ const Value t77432[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_38681), Value(0.02)})}), TX(3833), Value(0.012)}; invoke(t77431, NM(168), SITE(49170), t77432, uint32_t(3)); }); });
{ double a2_38682 = (Jmod((num(({ const Value t77434[] = {get(P14_38651, NM(110), SITE(49171))}; call(X_38654, undefined, t77434, uint32_t(1)); })) / num(k_38653)), 1.5) - 1.5);
for (; (a2_38682 < L3_38681); (void)(a2_38682 = (a2_38682 + 1.5))) {
{
(void)({ const Value t77435 = p2_38680; ({ const Value t77436[] = {Value((a2_38682 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3834)}; invoke(t77435, NM(108), SITE(49172), t77436, uint32_t(5)); }); });
(void)({ const Value t77437 = p2_38680; ({ const Value t77438[] = {listed({listed({Value((a2_38682 + 0.16)), Value((-0.4))}), listed({Value((a2_38682 + 0.52)), Value(0.02)})}), TX(3834), Value(0.07)}; invoke(t77437, NM(168), SITE(49173), t77438, uint32_t(3)); }); });
(void)({ const Value t77439 = p2_38680; ({ const Value t77440[] = {listed({listed({Value((a2_38682 + 0.02)), Value((-0.4))}), listed({Value((a2_38682 - 0.34)), Value(0.02)})}), TX(3834), Value(0.07)}; invoke(t77439, NM(168), SITE(49174), t77440, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 153676
Value w5254(const Call& c) { Globals& G = *now_; (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39009 = c[0]; 
(void)({ const Value t78281 = p2_39009; ({ const Value t78282[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_4776), ({ const Value t78283[] = {TX(3968)}; call(dim11_38939, undefined, t78283, uint32_t(1)); }), Value(0.02)}; invoke(t78281, NM(158), SITE(49626), t78282, uint32_t(7)); }); });
(void)({ const Value t78284 = p2_39009; ({ const Value t78285[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t78286[] = {TX(3968)}; call(dim11_38939, undefined, t78286, uint32_t(1)); }), Value(0.02)}; invoke(t78284, NM(168), SITE(49627), t78285, uint32_t(3)); }); });
return undefined;
}
// function 153697
Value w5257(const Call& c) { (void)c;   const double W8_38951 = num(c.fn->held_()[0]); const Value dim11_38939 = c.fn->held_()[1]; const Value D9_38937 = c.fn->held_()[2];  Value p2_39018 = c[0]; 
(void)({ const Value t78316 = p2_39018; ({ const Value t78317[] = {Value((-0.7)), Value(0.0), Value((W8_38951 + 1.4)), Value(2.62), ({ const Value t78318[] = {get(D9_38937, NM(317), SITE(49636))}; call(dim11_38939, undefined, t78318, uint32_t(1)); })}; invoke(t78316, NM(108), SITE(49637), t78317, uint32_t(5)); }); });
(void)({ const Value t78319 = p2_39018; ({ const Value t78320[] = {Value((-0.8)), Value(2.62), Value((W8_38951 + 1.6)), Value(0.14), ({ const Value t78321[] = {TX(3983)}; call(dim11_38939, undefined, t78321, uint32_t(1)); })}; invoke(t78319, NM(108), SITE(49638), t78320, uint32_t(5)); }); });
for (Walk t78322(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t78322.next();) { const Value t78323 = listOf(t78322.now()); Value n3_39019 = element(t78323, 0.0); Value a2_39020 = element(t78323, 1.0);
{
(void)({ const Value t78324 = p2_39018; ({ const Value t78325[] = {Value((num(a2_39020) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t78326[] = {TX(3984)}; call(dim11_38939, undefined, t78326, uint32_t(1)); })}; invoke(t78324, NM(108), SITE(49639), t78325, uint32_t(5)); }); });
(void)({ const Value t78327 = p2_39018; ({ const Value t78328[] = {a2_39020, Value(0.02), Value(1.66), Value(2.03), ({ const Value t78329[] = {element(listed({TX(3985), get(D9_38937, NM(841), SITE(49640)), TX(3986)}), n3_39019)}; call(dim11_38939, undefined, t78329, uint32_t(1)); })}; invoke(t78327, NM(108), SITE(49641), t78328, uint32_t(5)); }); });
{ double y_39021 = 0.16;
for (; (y_39021 < 2.0); (void)(y_39021 = (y_39021 + 0.16))) {
(void)({ const Value t78331 = p2_39018; ({ const Value t78332[] = {listed({listed({a2_39020, Value(y_39021)}), listed({add(a2_39020, Value(1.66)), Value(y_39021)})}), TX(3987), Value(0.012)}; invoke(t78331, NM(168), SITE(49642), t78332, uint32_t(3)); }); });
} }
(void)({ const Value t78333 = p2_39018; ({ const Value t78334[] = {add(a2_39020, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t78335[] = {TX(1644)}; call(dim11_38939, undefined, t78335, uint32_t(1)); })}; invoke(t78333, NM(108), SITE(49643), t78334, uint32_t(5)); }); });
if (!equal(n3_39019, Value(1.0))) {
(void)({ const Value t78336 = p2_39018; ({ const Value t78337[] = {Value(toStr(add(Value(16.0), n3_39019))), add(a2_39020, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t78338[] = {TX(3988)}; call(dim11_38939, undefined, t78338, uint32_t(1)); })}; invoke(t78336, NM(104), SITE(49644), t78337, uint32_t(5)); }); });
}
}
}
(void)({ const Value t78339 = p2_39018; ({ const Value t78340[] = {TX(3989), Value(2.4), Value(1.62), Value(0.1), ({ const Value t78341[] = {TX(3988)}; call(dim11_38939, undefined, t78341, uint32_t(1)); })}; invoke(t78339, NM(104), SITE(49645), t78340, uint32_t(5)); }); });
(void)({ const Value t78342 = p2_39018; ({ const Value t78343[] = {TX(3990), Value(2.4), Value(1.5), Value(0.1), ({ const Value t78344[] = {TX(3991)}; call(dim11_38939, undefined, t78344, uint32_t(1)); })}; invoke(t78342, NM(104), SITE(49646), t78343, uint32_t(5)); }); });
return undefined;
}
// function 154455
Value w5306(const Call& c) { (void)c;     Value p2_39164 = c[0]; 
(void)({ const Value t78924 = p2_39164; ({ const Value t78925[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4114)}; invoke(t78924, NM(108), SITE(49940), t78925, uint32_t(5)); }); });
(void)({ const Value t78926 = p2_39164; ({ const Value t78927[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4119), Value(0.0)}; invoke(t78926, NM(108), SITE(49941), t78927, uint32_t(6)); }); });
(void)({ const Value t78928 = p2_39164; ({ const Value t78929[] = {TX(4124), Value(0.26), Value(0.23), Value(0.06), TX(3831)}; invoke(t78928, NM(104), SITE(49942), t78929, uint32_t(5)); }); });
(void)({ const Value t78930 = p2_39164; ({ const Value t78931[] = {TX(4125), Value(0.26), Value(0.16), Value(0.04), TX(4101)}; invoke(t78930, NM(104), SITE(49943), t78931, uint32_t(5)); }); });
(void)({ const Value t78932 = p2_39164; ({ const Value t78933[] = {TX(4126), Value(0.21), Value(0.045), Value(0.034), TX(4101)}; invoke(t78932, NM(104), SITE(49944), t78933, uint32_t(5)); }); });
(void)({ const Value t78934 = p2_39164; ({ const Value t78935[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4127), TX(4101), Value(0.0), Value(0.004)}; invoke(t78934, NM(108), SITE(49945), t78935, uint32_t(8)); }); });
(void)({ const Value t78936 = p2_39164; ({ const Value t78937[] = {Value(0.08), Value(0.19), Value(0.025), TX(4128), Value(0.0)}; invoke(t78936, NM(94), SITE(49946), t78937, uint32_t(5)); }); });
(void)({ const Value t78938 = p2_39164; ({ const Value t78939[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4129), Value(0.0)}; invoke(t78938, NM(108), SITE(49947), t78939, uint32_t(6)); }); });
return undefined;
}
// function 154466
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_39098 = c.fn->held_()[0];  Value p2_39166 = c[0]; 
if (truthy(({ const Value t78941[] = {H6_39098, TX(1797)}; call(G.has7_4814, undefined, t78941, uint32_t(2)); }))) {
{
(void)({ const Value t78942[] = {p2_39166}; call(G.bench_1368, undefined, t78942, uint32_t(1)); });
if (!truthy(({ const Value t78943[] = {H6_39098, TX(4047)}; call(G.has7_4814, undefined, t78943, uint32_t(2)); }))) {
(void)({ const Value t78944[] = {p2_39166}; call(G.under8_4819, undefined, t78944, uint32_t(1)); });
}
}
} else {
(void)({ const Value t78945[] = {p2_39166}; call(G.trestle_4818, undefined, t78945, uint32_t(1)); });
}
return undefined;
}
// function 155559
Value w5368(const Call& c) { (void)c;     Value p2_39331 = c[0]; 
(void)({ const Value t79415 = p2_39331; ({ const Value t79416[] = {TX(4225), TX(4216)}; invoke(t79415, NM(768), SITE(50191), t79416, uint32_t(2)); }); });
(void)({ const Value t79417 = p2_39331; ({ const Value t79418[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4217), Value(0.02)}; invoke(t79417, NM(168), SITE(50192), t79418, uint32_t(3)); }); });
return undefined;
}
// view 155837
Value w5434(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39515 = c.fn->held_()[0]; const double mid6_39519 = num(c.fn->held_()[1]);  Value t_39523 = c[0]; 
return (truthy(({ const Value t79818[] = {t_39523, Value(8.6), Value(10.6)}; call(G.on6_4851, undefined, t79818, uint32_t(3)); })) ? listed({add(get(G15_39515, NM(512), SITE(50450)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_39519), Value(1.1), ({ const Value t79816[] = {Value(1.2), Value(1.32), ({ const Value t79817[] = {t_39523, Value(4.0), Value(5.4)}; call(G.S19_4850, undefined, t79817, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79816, uint32_t(3)); })}));
}
// function 156357
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39971 = c.fn->held_()[0];  Value p2_39991 = c[0]; 
return ({ const Value t80673 = p2_39991; ({ const Value t80674[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t80675[] = {t_39971, Value(2.6), Value(2.9)}; call(G.S21_4908, undefined, t80675, uint32_t(3)); })))))}; invoke(t80673, NM(289), SITE(51024), t80674, uint32_t(3)); }); });
}
// function 157422
Value w5662(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_40341 = c.fn->held_()[0]; const Value told5_40343 = c.fn->held_()[1]; const Value q2_40340 = c.fn->held_()[2];  Value k_40350 = c[0]; 
return ({ const bool t81324 = ((num(n3_40341) - num(({ const Value t81319 = element(told5_40343, k_40350); !t81319.none() ? t81319 : Value((-99.0)); }))) > 5.0); !t81324 ? Value(t81324) : ({ const bool t81323 = !truthy(element(element(G.STORIES3_4939, k_40350), 2.0)); t81323 ? Value(t81323) : ({ const Value t81320 = element(G.STORIES3_4939, k_40350); const Value t81321 = element(t81320, Value(2.0)); ({ const Value t81322[] = {q2_40340}; call(t81321, t81320, t81322, uint32_t(1)); }); }); }); });
}
// function 159336
Value w5741(const Call& c) { (void)c;   Box* n3_40709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_40712 = c[0]; 
return ({ const Value t81918 = p2_40712; ({ const Value t81919[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t81920 = listed({TX(3929), TX(3965), TX(4457), TX(1721), TX(3997)}); element(t81920, Jmod(num(n3_40709->v), 5.0)); }), Value(0.0)}; invoke(t81918, NM(108), SITE(51857), t81919, uint32_t(6)); }); });
}
// describe 167012
Value f5809(Value i_40994, Value mode_40995) { Globals& G = *now_; 
Value c2_40996 = element(G.cars5_5310, i_40994); Value v_40997 = element(c2_40996, (equal(mode_40995, TX(15)) ? TX(15) : TX(4589))); Value t_40998 = ({ const Value t82543[] = {i_40994}; call(G.tuneOf_5340, undefined, t82543, uint32_t(1)); }); Value tuned_40999 = ({ const Value t82544[] = {i_40994}; call(G.curveOf_5341, undefined, t82544, uint32_t(1)); }); Value d_41000 = ({ const Value t82545 = tuned_40999; truthy(t82545) ? t82545 : get(c2_40996, NM(1872), SITE(52329)); }); double grow3_41001 = ({ Value t82546 = (equal(get(v_40997, NM(1971), SITE(52331)), TX(2931)) ? Value(1.0) : get(t_40998, NM(1863), SITE(52330))); (num(t82546) * num(add(Value(1.0), get(t_40998, NM(2001), SITE(52332))))); });
Value ratio_41002 = ({ const Value t82547 = get(v_40997, NM(1812), SITE(52333)); ({ const Value t82548[] = {Value(function(w5810, "", 2, {t_40998}, 2))}; invoke(t82547, NM(41), SITE(52334), t82548, uint32_t(1)); }); }); double kw_41003 = num(({ const Value t82549 = global(NM(39), SITE(52335)); ({ Arr* t82550 = array(1); spread(t82550, ({ const Value t82551 = get(d_41000, NM(28), SITE(52336)); ({ const Value t82552[] = {Value(function(w5811, "", 2, {d_41000}, 2))}; invoke(t82551, NM(41), SITE(52337), t82552, uint32_t(1)); }); })); const Value t82550r = invoke(t82549, NM(260), SITE(52338), t82550->a, uint32_t(t82550->n)); keep(t82550); t82550r; }); })); double nm_41004 = num(({ const Value t82553 = global(NM(39), SITE(52339)); ({ Arr* t82554 = array(1); spread(t82554, get(d_41000, NM(29), SITE(52340))); const Value t82554r = invoke(t82553, NM(260), SITE(52341), t82554->a, uint32_t(t82554->n)); keep(t82554); t82554r; }); }));
return ({ Obj* t82555 = object(15); t82555->put(NM(92), i_40994); copyInto(t82555, v_40997); t82555->put(NM(18), (truthy(get(G.S36_5332, NM(2253), SITE(52346))) ? ({ const Value t82556 = get(get(get(G.S36_5332, NM(2253), SITE(52342)), NM(912), SITE(52343)), NM(18), SITE(52344)); truthy(t82556) ? t82556 : get(v_40997, NM(18), SITE(52345)); }) : ({ const Value t82557[] = {c2_40996}; call(G.called_4156, undefined, t82557, uint32_t(1)); }))); t82555->put(NM(1425), Value(equal(mode_40995, TX(2186)))); t82555->put(NM(2066), t_40998); t82555->put(NM(1812), ratio_41002); t82555->put(NM(2254), ({ Value t82558 = get(v_40997, NM(1811), SITE(52347)); f16(d_41000, ratio_41002, t82558, get(t_40998, NM(2255), SITE(52348))); })); t82555->put(NM(2256), Value((({ double t82559 = (kw_41003 * num(add(Value(1.0), get(t_40998, NM(2001), SITE(52349))))); Jmax(t82559, num(get(c2_40996, NM(1800), SITE(52350)))); }) * 1.2))); t82555->put(NM(2257), Value((({ double t82560 = (nm_41004 * num(add(Value(1.0), get(t_40998, NM(2001), SITE(52351))))); Jmax(t82560, num(get(c2_40996, NM(29), SITE(52352)))); }) * 1.2))); t82555->put(NM(2258), Value(((num(({ const Value t82561 = global(NM(39), SITE(52353)); ({ Arr* t82562 = array(1); spread(t82562, get(get(c2_40996, NM(1872), SITE(52354)), NM(2259), SITE(52355))); const Value t82562r = invoke(t82561, NM(260), SITE(52356), t82562->a, uint32_t(t82562->n)); keep(t82562); t82562r; }); })) * 1.5) * grow3_41001))); t82555->put(NM(2260), Value((equal(mode_40995, TX(15)) ? (num(get(({ Value t82563 = get(c2_40996, NM(1321), SITE(52357)); element(t82563, get(G.S36_5332, NM(1321), SITE(52358))); }), NM(1808), SITE(52359))) * 1.25) : ({ double t82566 = (num(get(v_40997, NM(2261), SITE(52360))) * 1.05); Jmax(Jmax(60.0, t82566), num((less(i_40994, Value((-10.0)), 0) ? get(({ const Value t82564 = get(c2_40996, NM(1321), SITE(52361)); ({ const Value t82565[] = {Value((-1.0))}; invoke(t82564, NM(6), SITE(52362), t82565, uint32_t(1)); }); }), NM(1808), SITE(52363)) : Value(0.0)))); })))); t82555->put(NM(1872), get(c2_40996, NM(1872), SITE(52364))); t82555->put(NM(2262), tuned_40999); t82555->put(NM(2021), ({ const Value t82567[] = {v_40997}; call(G.tankOf_113, undefined, t82567, uint32_t(1)); })); t82555->put(NM(1416), ({ const Value t82568[] = {i_40994}; call(G.track2_5337, undefined, t82568, uint32_t(1)); })); Value{t82555}; });
}
Value w5809(const Call& c) { (void)c;  return Value(f5809(c[0], c[1])); }
// function 167571
Value w5838(const Call& c) { (void)c;     const Value t82966 = listOf(c[0]); Value q2_41102 = element(t82966, 0.0); Value n3_41103 = element(t82966, 1.0); Value k_41104 = c[1]; 
return glue({TX(4651), q2_41102, TX(4652), add(k_41104, Value(1.0)), TX(2729), add(k_41104, Value(2.0)), TX(2756), element(listed({TX(4653), TX(3121), TX(2685), TX(4654)}), q2_41102), TX(190), Value(double(i32(num(n3_41103)) | i32(0.0))), TX(4655)});
}
// getContext 10
Value w5894(const Call& c) { (void)c;      
return null;
}
// function 256
Value w5941(const Call& c) { (void)c;     Value q2_41356 = c[0]; 
return ({ const Value t84538 = global(NM(2406), SITE(54562)); ({ const Value t84539[] = {q2_41356}; invoke(t84538, NM(2407), SITE(54563), t84539, uint32_t(1)); }); });
}
// learn 292
Value w5948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_41359 = c[0]; 
Value f3_41360 = get(self, NM(436), SITE(54587));
(void)({ const Value t84562 = f3_41360; ({ const Value t84563[] = {d_41359}; invoke(t84562, NM(5), SITE(54588), t84563, uint32_t(1)); }); });
if (less(lengthOf(f3_41360, SITE(54589)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_41361 = ({ const Value t84565 = ({ const Value t84564 = f3_41360; invoke(t84564, NM(197), SITE(54590), nullptr, uint32_t(0)); }); ({ const Value t84566[] = {Value(function(w5949, "", 2, {}, 2))}; invoke(t84565, NM(21), SITE(54591), t84566, uint32_t(1)); }); });
if (({ Value t84567 = lengthOf(f3_41360, SITE(54592)); less(t84567, Value(G.N_14), 1); })) {
(void)({ const Value t84568 = f3_41360; invoke(t84568, NM(208), SITE(54593), nullptr, uint32_t(0)); });
}
return element(l_41361, 1.0);
}
// smear 812
Value w6003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_41568 = c[0]; 
return Value((truthy(({ const Value t85056 = get(self, NM(81), SITE(54967)); !truthy(t85056) ? t85056 : ({ const Value t85055[] = {TX(4892)}; call(G.lively_74, undefined, t85055, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(150), SITE(54966)))) * 0.02) * num(k_41568)) : 0.0));
}
// constructor 1575
Value w6066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_42002 = c[0]; 
(void)({ const Value t85994 = ({ const Value t85993[] = {el2_42002}; construct(G.Surface_131, t85993, uint32_t(1)); }); set(self, NM(64), t85994, SITE(55837)); t85994; });
(void)({ const Value t85995 = Value(object()); set(self, NM(2500), t85995, SITE(55838)); t85995; });
(void)({ const Value t85996 = construct(G.Calm_133, nullptr, uint32_t(0)); set(self, NM(739), t85996, SITE(55839)); t85996; });
return self;
}
// draw 1850
Value w6112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_42201 = c[0]; 
Value x_42202 = ({ const Value t86376 = get(self, NM(64), SITE(56177)); invoke(t86376, NM(1170), SITE(56178), nullptr, uint32_t(0)); });
if ((!truthy(x_42202) || !truthy(get(self, NM(380), SITE(56179))))) {
return undefined;
}
const Value t86377 = get(self, NM(64), SITE(56180)); needObject(t86377); Value w_42203 = get(t86377, NM(30), SITE(56181)); Value h4_42204 = get(t86377, NM(167), SITE(56182)); double lh_42205 = (num(h4_42204) / num(lengthOf(get(self, NM(380), SITE(56183)), SITE(56184)))); double L3_42206 = 0.0; double R3_42207 = ((lh_42205 < 40.0) ? 84.0 : 62.0); double W8_42208 = (num(w_42203) - R3_42207);
(void)({ const Value t86378 = get(self, NM(64), SITE(56185)); ({ const Value t86379[] = {Value(function(w6113, "", 1, {Value(L3_42206), Value(lh_42205), w_42203, Value(R3_42207), Value(W8_42208), h4_42204, self}, 2))}; invoke(t86378, NM(2501), SITE(56186), t86379, uint32_t(1)); }); });
double cnt_42209 = ({ Value t86380 = get(self, NM(92), SITE(56187)); Jmin(num(t86380), num(get(self, NM(97), SITE(56188)))); }); double dx_42210 = (W8_42208 / (num(get(self, NM(97), SITE(56189))) - 1.0));
(void)({ const Value t86381 = get(self, NM(380), SITE(56190)); ({ const Value t86382[] = {Value(function(w6115, "", 2, {Value(lh_42205), x_42202, Value(cnt_42209), Value(W8_42208), Value(dx_42210), t_42201, w_42203, self}, 2))}; invoke(t86381, NM(12), SITE(56191), t86382, uint32_t(1)); }); });
return undefined;
}
// at14 2079
Value f6151(Value v_42393, double km_42394, Value clamp52_42350, Value U2_42359) { 
return ({ const Value t86694[] = {Value(({ double t86696 = ({ Value t86695 = get(v_42393, NM(1798), SITE(56440)); (num(t86695) / (f6149(U2_42359) ? 1.609 : 1.0)); }); (t86696 / num(f6150(Value(km_42394), U2_42359))); })), Value(0.0), Value(1.03)}; call(clamp52_42350, undefined, t86694, uint32_t(3)); });
}
// live 3319
Value w6247(const Call& c) { (void)c; Value self = c.self;  const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value SOFT7_42365 = c.fn->held_()[3]; const Value U2_42359 = c.fn->held_()[4];  Value p_43069 = c[0]; Value S37_43070 = c[1]; Value D9_43071 = c[2]; Value v_43072 = c[3]; 
Value t_43073 = get(v_43072, NM(104), SITE(57510)); Value O2_43074 = TX(5454); const Value t88536 = listOf(get(self, NM(154), SITE(57511))); Value l_43075 = element(t88536, 0.0); Value m3_43076 = element(t88536, 1.0); Value q2_43077 = element(t88536, 2.0); const Value t88537 = listOf(get(self, NM(69), SITE(57512))); Value a2_43078 = element(t88537, 0.0); Value b_43079 = element(t88537, 1.0); Value r_43080 = element(t88537, 2.0);
(void)({ const Value t88543 = listed({listed({TX(5342), ({ const Value t88538 = get(v_43072, NM(81), SITE(57513)); !truthy(t88538) ? t88538 : Value(!truthy(get(t_43073, NM(2273), SITE(57514)))); })}), listed({TX(5342), ({ const Value t88541 = ({ const Value t88539 = get(v_43072, NM(81), SITE(57515)); !truthy(t88539) ? t88539 : get(t_43073, NM(2273), SITE(57516)); }); !truthy(t88541) ? t88541 : Value(less(({ const Value t88540 = get(t_43073, NM(2511), SITE(57517)); truthy(t88540) ? t88540 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t88542 = get(v_43072, NM(81), SITE(57518)); !truthy(t88542) ? t88542 : Value(!!truthy(get(t_43073, NM(2535), SITE(57519)))); })})}); ({ const Value t88544[] = {Value(function(w6248, "", 2, {p_43069, l_43075, m3_43076}, 2))}; invoke(t88543, NM(12), SITE(57520), t88544, uint32_t(1)); }); });
(void)({ Value t88545 = get(v_43072, NM(881), SITE(57521)); f6146(p_43069, t88545, a2_43078, add(b_43079, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_42365); });
(void)({ Value t88548 = get(v_43072, NM(57), SITE(57522)); f6146(p_43069, t88548, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t88546 = v_43072; ({ const Value t88547[] = {TX(5026), TX(5455)}; invoke(t88546, NM(205), SITE(57523), t88547, uint32_t(2)); }); }), undefined, SOFT7_42365); });
(void)({ const Value t88549 = p_43069; ({ const Value t88550[] = {l_43075, m3_43076, ({ const Value t88551[] = {Value((218.0 - (76.0 * num(({ const Value t88552[] = {({ const Value t88553[] = {t_43073, D9_43071}; call(fuel2_42354, undefined, t88553, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88552, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88551, uint32_t(1)); }), TX(5047), Value((num(q2_43077) - 5.0)), Value(3.4), O2_43074, Value(10.0)}; invoke(t88549, NM(527), SITE(57524), t88550, uint32_t(8)); }); });
(void)({ const Value t88554 = p_43069; ({ const Value t88555[] = {l_43075, m3_43076, Value(6.4), TX(5456)}; invoke(t88554, NM(215), SITE(57525), t88555, uint32_t(4)); }); });
(void)({ const Value t88556 = p_43069; ({ const Value t88557[] = {l_43075, m3_43076, Value(6.4), Value(0.8), TX(5457)}; invoke(t88556, NM(313), SITE(57526), t88557, uint32_t(5)); }); });
for (Walk t88558(listed({listed({a2_43078, b_43079, ({ const Value t88560[] = {Value(((-162.0) + (290.0 * num(f6151(v_43072, 200.0, clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88560, uint32_t(1)); }), Value((num(r_43080) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t88561 = p_43069; ({ const Value t88562[] = {S37_43070, get(v_43072, NM(28), SITE(57527))}; invoke(t88561, NM(1370), SITE(57528), t88562, uint32_t(2)); }); }), Value(66.0)})})); t88558.next();) { const Value t88559 = listOf(t88558.now()); Value X_43084 = element(t88559, 0.0); Value y_43085 = element(t88559, 1.0); Value w_43086 = element(t88559, 2.0); Value n3_43087 = element(t88559, 3.0);
{
(void)({ const Value t88563 = p_43069; ({ const Value t88564[] = {X_43084, y_43085, w_43086, TX(5047), n3_43087, Value(4.6), O2_43074, Value(16.0)}; invoke(t88563, NM(527), SITE(57529), t88564, uint32_t(8)); }); });
(void)({ const Value t88565 = p_43069; ({ const Value t88566[] = {X_43084, y_43085, Value(8.4), TX(5456)}; invoke(t88565, NM(215), SITE(57530), t88566, uint32_t(4)); }); });
(void)({ const Value t88567 = p_43069; ({ const Value t88568[] = {X_43084, y_43085, Value(8.4), Value(1.0), TX(5457)}; invoke(t88567, NM(313), SITE(57531), t88568, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3759
Value w6287(const Call& c) { (void)c;     Value r_43365 = c[0]; 
return Value((std::ceil(((num(r_43365) * 1.1) / 1000.0)) * 1000.0));
}
// back 3762
Value w6288(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43366 = c[0]; Value S37_43367 = c[1]; Value D9_43368 = c[2]; 
Value W8_43369 = TX(5554); Value st4_43370 = made(SHAPE(1080), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t89235 = p_43366; ({ const Value t89236[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89237 = p_43366; ({ const Value t89238[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5346), TX(5495), TX(5492)}; invoke(t89237, NM(1044), SITE(57901), t89238, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t89235, NM(250), SITE(57902), t89236, uint32_t(5)); }); });
(void)({ const Value t89239 = p_43366; ({ const Value t89240[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5209), TX(5028), Value(1.2)}; invoke(t89239, NM(250), SITE(57903), t89240, uint32_t(5)); }); });
for (Walk t89241(listed({Value((-1.0)), Value(1.0)})); t89241.next();) { Value s2_43371 = t89241.now();
{
double X_43372 = (num(s2_43371) * 147.0);
(void)({ const Value t89242 = p_43366; ({ const Value t89243[] = {Value((X_43372 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t89244 = p_43366; ({ const Value t89245[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5528), TX(5555), TX(5556)}; invoke(t89244, NM(1044), SITE(57904), t89245, uint32_t(7)); }); }), TX(1693), Value(1.0)}; invoke(t89242, NM(212), SITE(57905), t89243, uint32_t(8)); }); });
(void)({ const Value t89246 = p_43366; ({ const Value t89247[] = {Value(X_43372), Value((-32.0)), Value(18.6), TX(5037)}; invoke(t89246, NM(215), SITE(57906), t89247, uint32_t(4)); }); });
(void)({ const Value t89248 = p_43366; ({ const Value t89249[] = {Value(X_43372), Value((-32.0)), Value(17.6), Value(1.4), TX(5557)}; invoke(t89248, NM(313), SITE(57907), t89249, uint32_t(5)); }); });
{ double k_43373 = (-2.0);
for (; (k_43373 <= 2.0); (k_43373 = (k_43373 + 1.0))) {
{
double h4_43374 = std::sqrt((256.0 - (({ double t89251 = k_43373; (t89251 * k_43373); }) * 36.0)));
(void)({ const Value t89252 = p_43366; ({ const Value t89253[] = {TX(5531), Value(2.0), Value((X_43372 - (h4_43374 * 0.96))), Value((((-32.0) + (k_43373 * 6.0)) - 3.0)), Value((X_43372 + (h4_43374 * 0.96))), Value((((-32.0) + (k_43373 * 6.0)) + 3.0))}; invoke(t89252, NM(204), SITE(57908), t89253, uint32_t(6)); }); });
}
} }
(void)({ const Value t89254 = p_43366; ({ const Value t89255[] = {Value(X_43372), Value(36.0), Value(20.0), TX(5107)}; invoke(t89254, NM(215), SITE(57909), t89255, uint32_t(4)); }); });
(void)({ const Value t89256 = p_43366; ({ const Value t89257[] = {Value(X_43372), Value(36.0), Value(19.4), Value(1.0), TX(5558)}; invoke(t89256, NM(313), SITE(57910), t89257, uint32_t(5)); }); });
(void)({ const Value t89258 = p_43366; ({ const Value t89259[] = {Value((X_43372 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t89260 = p_43366; ({ const Value t89261[] = {Value((X_43372 - 5.0)), Value(0.0), Value((X_43372 + 5.0)), Value(0.0), TX(5559), TX(5560)}; invoke(t89260, NM(1044), SITE(57911), t89261, uint32_t(6)); }); })}; invoke(t89258, NM(212), SITE(57912), t89259, uint32_t(6)); }); });
(void)({ const Value t89262 = p_43366; ({ const Value t89263[] = {TX(5561), Value(1.8), Value(X_43372), Value(20.0), Value(X_43372), Value(28.0)}; invoke(t89262, NM(204), SITE(57913), t89263, uint32_t(6)); }); });
(void)({ const Value t89264 = p_43366; ({ const Value t89265[] = {(less(s2_43371, Value(0.0), 0) ? TX(5562) : TX(5563)), Value(X_43372), Value(66.0), Value(6.0), TX(5564), made(SHAPE(1109), {Value(34.0)})}; invoke(t89264, NM(570), SITE(57914), t89265, uint32_t(6)); }); });
}
}
(void)({ const Value t89266[] = {p_43366, Value((-54.0)), Value(12.0), Value(52.0), Value(f6147(D9_43368)), made(SHAPE(1131), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_43370, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_42376, undefined, t89266, uint32_t(6)); });
(void)({ const Value t89267 = p_43366; ({ const Value t89268[] = {get(U2_42359, NM(97), SITE(57915)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5565)}; invoke(t89267, NM(570), SITE(57916), t89268, uint32_t(5)); }); });
(void)({ const Value t89269 = p_43366; ({ const Value t89270[] = {S37_43367, get(S37_43367, NM(1080), SITE(57917)), get(S37_43367, NM(260), SITE(57918)), Value(47.6), Value(4.6), TX(5566)}; invoke(t89269, NM(883), SITE(57919), t89270, uint32_t(6)); }); });
(void)({ const Value t89271 = p_43366; ({ const Value t89272[] = {S37_43367, Value(52.0), made(SHAPE(1105), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43369, W8_43369, W8_43369}), TX(5567)})}; invoke(t89271, NM(2522), SITE(57920), t89272, uint32_t(3)); }); });
(void)({ const Value t89273 = p_43366; ({ const Value t89274[] = {S37_43367, Value(34.6), Value(11.0), W8_43369, made(SHAPE(1106), {st4_43370, TX(5568)})}; invoke(t89273, NM(2523), SITE(57921), t89274, uint32_t(5)); }); });
(void)({ const Value t89275 = p_43366; ({ const Value t89276[] = {add(add(TX(5044), get(S37_43367, NM(2524), SITE(57922))), TX(5058)), Value(54.0), Value((-8.0)), Value(6.0), TX(5565), made(SHAPE(1109), {Value(44.0)})}; invoke(t89275, NM(570), SITE(57923), t89276, uint32_t(6)); }); });
(void)({ const Value t89277 = get(self, NM(1136), SITE(57924)); ({ const Value t89278[] = {Value(function(w6289, "", 2, {clk2_42348, p_43366, W8_43369}, 2))}; invoke(t89277, NM(12), SITE(57925), t89278, uint32_t(1)); }); });
(void)({ const Value t89279 = p_43366; ({ const Value t89280[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5107), TX(5211), Value(0.8)}; invoke(t89279, NM(212), SITE(57926), t89280, uint32_t(8)); }); });
return undefined;
}
// rnd5 5038
double f6362(Box* s2_43868) { 
return (num((s2_43868->v = Value(Jmod((num(s2_43868->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// weave 5063
Value w6365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_43890 = c[0]; Value t_43891 = c[1]; Value w_43892 = c[2]; Value h4_43893 = c[3]; Value t90192 = c[4]; if (t90192.undef()) t90192 = Value(4.0); Value k_43894 = t90192; 
Value x_43895 = get(self, NM(0), SITE(58491));
(void)({ const Value t90193 = x_43895; invoke(t90193, NM(54), SITE(58492), nullptr, uint32_t(0)); });
(void)({ const Value t90194 = x_43895; invoke(t90194, NM(262), SITE(58493), nullptr, uint32_t(0)); });
(void)({ const Value t90195 = self; ({ const Value t90196[] = {l_43890, t_43891, w_43892, h4_43893, TX(238)}; invoke(t90195, NM(235), SITE(58494), t90196, uint32_t(5)); }); });
{ double j_43896 = 0.0;
for (; less(Value((j_43896 * num(k_43894))), h4_43893, 0); (j_43896 = (j_43896 + 1.0))) {
{ double i_43897 = double(i32(j_43896) & i32(1.0));
for (; less(Value((i_43897 * num(k_43894))), w_43892, 0); (void)(i_43897 = (i_43897 + 2.0))) {
(void)({ const Value t90199 = self; ({ const Value t90200[] = {add(l_43890, Value((i_43897 * num(k_43894)))), add(t_43891, Value((j_43896 * num(k_43894)))), k_43894, k_43894, (truthy(double(i32(j_43896) & i32(2.0))) ? TX(5604) : TX(5643))}; invoke(t90199, NM(235), SITE(58495), t90200, uint32_t(5)); }); });
} }
} }
(void)({ const Value t90201 = x_43895; invoke(t90201, NM(61), SITE(58496), nullptr, uint32_t(0)); });
return undefined;
}
// back 5552
Value w6411(const Call& c) { Globals& G = *now_; (void)c;     Value p_44140 = c[0]; Value S37_44141 = c[1]; Value D9_44142 = c[2]; 
(void)({ const Value t90936 = p_44140; ({ const Value t90937[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5078), TX(5759), Value(1.4)}; invoke(t90936, NM(250), SITE(58978), t90937, uint32_t(5)); }); });
for (Walk t90938(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t90938.next();) { const Value t90939 = listOf(t90938.now()); Value px3_44143 = element(t90939, 0.0); Value py2_44144 = element(t90939, 1.0); Value r_44145 = element(t90939, 2.0);
(void)({ const Value t90940 = p_44140; ({ const Value t90941[] = {px3_44143, py2_44144, r_44145, TX(4405)}; invoke(t90940, NM(215), SITE(58979), t90941, uint32_t(4)); }); });
}
(void)({ const Value t90942 = p_44140; ({ const Value t90943[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5760)}; invoke(t90942, NM(313), SITE(58980), t90943, uint32_t(5)); }); });
(void)({ const Value t90944 = p_44140; ({ const Value t90945[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(238), TX(5209)}; invoke(t90944, NM(663), SITE(58981), t90945, uint32_t(5)); }); });
(void)({ const Value t90946 = p_44140; ({ const Value t90947[] = {S37_44141, get(S37_44141, NM(1080), SITE(58982)), get(S37_44141, NM(260), SITE(58983)), Value(88.0), Value(7.0), TX(5761)}; invoke(t90946, NM(883), SITE(58984), t90947, uint32_t(6)); }); });
(void)({ const Value t90948 = p_44140; ({ const Value t90949[] = {S37_44141, Value(92.0), made(SHAPE(1108), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5762), TX(5762), TX(5763)})})}; invoke(t90948, NM(2522), SITE(58985), t90949, uint32_t(3)); }); });
(void)({ const Value t90950 = p_44140; ({ const Value t90951[] = {S37_44141, Value(65.0), Value(15.0), TX(5762), made(SHAPE(1106), {({ Obj* t90952 = object(2); copyInto(t90952, G.SANS_192); t90952->put(NM(2515), Value(0.14)); Value{t90952}; }), TX(5680)})}; invoke(t90950, NM(2523), SITE(58986), t90951, uint32_t(5)); }); });
(void)({ const Value t90953 = p_44140; ({ const Value t90954[] = {add(add(TX(5764), get(S37_44141, NM(2524), SITE(58987))), TX(4953)), Value((-44.0)), Value(28.0), Value(8.5), TX(5765), made(SHAPE(1039), {Value(1.0)})}; invoke(t90953, NM(570), SITE(58988), t90954, uint32_t(6)); }); });
(void)({ const Value t90955 = p_44140; ({ const Value t90956[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5062), TX(5063)}; invoke(t90955, NM(212), SITE(58989), t90956, uint32_t(7)); }); });
for (Walk t90957(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t90959[] = {D9_44142}; call(G.two_186, undefined, t90959, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5005)}), listed({Value(94.0), Value(55.0), TX(3693)})})); t90957.next();) { const Value t90958 = listOf(t90957.now()); Value x_44146 = element(t90958, 0.0); Value y_44147 = element(t90958, 1.0); Value n3_44148 = element(t90958, 2.0);
(void)({ const Value t90960 = p_44140; ({ const Value t90961[] = {x_44146, y_44147, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1153), {Value(4.0), n3_44148, (equal(n3_44148, TX(3693)) ? null : TX(5766)), TX(5759), Value(8.0), Value(0.56)})}; invoke(t90960, NM(1115), SITE(58990), t90961, uint32_t(6)); }); });
}
return undefined;
}
// function 6407
Value w6470(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44484 = c.fn->held_()[0]; const Value S37_44485 = c.fn->held_()[1];  Value i_44488 = c[0]; Value f3_44489 = c[1]; 
return ({ const Value t92225 = self; ({ const Value t92226[] = {p_44484, f3_44489, (({ double t92227 = (num(f3_44489) * num(get(S37_44485, NM(260), SITE(59770)))); less(Value(t92227), get(S37_44485, NM(1080), SITE(59771)), 3); }) ? TX(6014) : TX(6015))}; invoke(t92225, NM(1582), SITE(59772), t92226, uint32_t(3)); }); });
}
// townOf 7469
Value w6582(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45009 = c[0]; 
Value t_45010 = ({ const Value t93635 = G.towns_225; ({ const Value t93636[] = {c2_45009}; invoke(t93635, NM(159), SITE(60881), t93636, uint32_t(1)); }); });
if (({ Value t93637 = t_45010; equal(t93637, ({ 0.0; undefined; })); })) {
(void)({ const Value t93638 = G.towns_225; ({ const Value t93639[] = {c2_45009, (t_45010 = ({ const Value t93644 = ({ Value t93641; t93641 = ({ const Value t93642 = get(c2_45009, NM(419), SITE(60882)); if (t93642.none()) goto L93640; ({ const Value t93643[] = {Value(function(w6583, "", 1, {}, 2))}; invoke(t93642, NM(332), SITE(60883), t93643, uint32_t(1)); }); }); L93640: t93641; }); truthy(t93644) ? t93644 : null; }))}; invoke(t93638, NM(162), SITE(60884), t93639, uint32_t(2)); }); });
}
return t_45010;
}
// near 9265
Value w6675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_45362 = c[0]; Value b_45363 = c[1]; 
return ({ const Value t94186 = ({ const Value t94184 = self; ({ const Value t94185[] = {a2_45362, b_45363}; invoke(t94184, NM(73), SITE(61314), t94185, uint32_t(2)); }); }); ({ const Value t94187[] = {Value(function(w6676, "", 1, {}, 2))}; invoke(t94186, NM(8), SITE(61315), t94187, uint32_t(1)); }); });
}
// function 10229
Value w6750(const Call& c) { (void)c;     Value __45830 = c[0]; Value e_45831 = c[1]; 
return listed({Value((14.0 + (num(e_45831) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// oldmarket 10978
Value w6816(const Call& c) { Globals& G = *now_; (void)c;     Value K_46241 = c[0]; Value i_46242 = c[1]; Value T4_46243 = c[2]; 
Value P14_46244 = f92(K_46241, T4_46243, undefined); Value doy_46245 = ({ const Value t96416[] = {K_46241}; call(G.doyOf_284, undefined, t96416, uint32_t(1)); });
double a2_46246 = (-31.0);
{ double e_46250 = 0.0;
for (; (e_46250 < 8.0); (e_46250 = (e_46250 + 1.0))) {
{
double w_46251 = (6.6 + (2.0 * num(({ const Value t96418[] = {get(i_46242, NM(86), SITE(62701)), Value(e_46250), Value(1.0)}; call(G.hash_29, undefined, t96418, uint32_t(3)); }))));
(void)({ double t96423 = a2_46246; double t96424 = (14.0 + (4.5 * num(({ const Value t96419[] = {get(i_46242, NM(86), SITE(62702)), Value(e_46250), Value(2.0)}; call(G.hash_29, undefined, t96419, uint32_t(3)); })))); Value t96425 = ({ Value t96421 = G.TINTS_403; element(t96421, Jmod(num(({ double t96420 = (e_46250 * 4.0); add(Value(t96420), get(i_46242, NM(86), SITE(62703))); })), 9.0)); }); double t96426 = double(i32(num(({ Value t96422 = get(i_46242, NM(86), SITE(62704)); add(t96422, Value((e_46250 * 5.0))); }))) & i32(4095.0)); f190(P14_46244, t96423, w_46251, t96424, t96425, t96426, get(P14_46244, NM(200), SITE(62705))); });
(void)({ const Value t96427 = P14_46244; ({ const Value t96428[] = {Value((a2_46246 + 0.5)), Value(0.1), Value((w_46251 - 1.0)), Value(2.7), ({ const Value t96429 = K_46241; ({ const Value t96430[] = {({ const Value t96431 = K_46241; ({ const Value t96432[] = {({ const Value t96433 = get(K_46241, NM(154), SITE(62706)); ({ const Value t96434[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t96433, NM(237), SITE(62707), t96434, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t96435 = get(K_46241, NM(154), SITE(62708)); ({ const Value t96436[] = {Value((0.3 + (0.05 * e_46250))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t96435, NM(81), SITE(62709), t96436, uint32_t(4)); }); }))))}; invoke(t96431, NM(199), SITE(62710), t96432, uint32_t(3)); }); })}; invoke(t96429, NM(198), SITE(62711), t96430, uint32_t(1)); }); })}; invoke(t96427, NM(212), SITE(62712), t96428, uint32_t(5)); }); });
(void)({ const Value t96437 = P14_46244; ({ const Value t96438[] = {Value((a2_46246 + 0.2)), Value(2.7), Value((w_46251 - 0.4)), Value(1.15), ({ Value t96439 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t96439, Jmod(e_46250, 4.0)); })}; invoke(t96437, NM(212), SITE(62713), t96438, uint32_t(5)); }); });
(void)({ const Value t96440 = P14_46244; ({ const Value t96441[] = {({ Value t96443 = listed({TX(6228), TX(6229), TX(641), TX(6230), TX(135), TX(6231), TX(6232), TX(6233)}); element(t96443, Jmod(num(({ double t96442 = e_46250; add(Value(t96442), get(i_46242, NM(86), SITE(62714))); })), 8.0)); }), Value((a2_46246 + (w_46251 / 2.0))), Value(2.88), Value(1.06)}; invoke(t96440, NM(60), SITE(62715), t96441, uint32_t(4)); }); });
(void)(a2_46246 = (a2_46246 + w_46251));
}
} }
double fz_46247 = (num(get(i_46242, NM(88), SITE(62716))) - 4.0); Value F6_46248 = f92(K_46241, ({ Obj* t96444 = object(4); copyInto(t96444, T4_46243); t96444->put(NM(90), ({ const Value t96445 = K_46241; ({ const Value t96446[] = {add(get(i_46242, NM(64), SITE(62717)), Value(2.0)), Value(fz_46247)}; invoke(t96445, NM(268), SITE(62718), t96446, uint32_t(2)); }); })); t96444->put(NM(33), add(({ const Value t96447 = K_46241; ({ const Value t96448[] = {({ const Value t96449 = get(K_46241, NM(101), SITE(62719)); ({ const Value t96450[] = {get(i_46242, NM(64), SITE(62720))}; invoke(t96449, NM(344), SITE(62721), t96450, uint32_t(1)); }); }), Value(fz_46247)}; invoke(t96447, NM(269), SITE(62722), t96448, uint32_t(2)); }); }), Value(1.0))); t96444->put(NM(200), Value(({ Value t96451 = get(K_46241, NM(166), SITE(62723)); (num(t96451) / num(add(Value(fz_46247), get(K_46241, NM(257), SITE(62724))))); }))); Value{t96444}; }), undefined);
(void)({ const Value t96452 = F6_46248; ({ const Value t96453[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t96452, NM(212), SITE(62725), t96453, uint32_t(5)); }); });
(void)({ const Value t96454 = F6_46248; ({ const Value t96455[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t96454, NM(223), SITE(62726), t96455, uint32_t(5)); }); });
(void)({ const Value t96456 = F6_46248; ({ const Value t96457[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t96456, NM(215), SITE(62727), t96457, uint32_t(4)); }); });
if (less(get(get(K_46241, NM(102), SITE(62728)), NM(84), SITE(62729)), Value(2.0), 1)) {
for (Walk t96458(listed({Value((-1.0)), Value(1.0)})); t96458.next();) { Value d_46252 = t96458.now();
{
(void)({ const Value t96459 = get(F6_46248, NM(110), SITE(62730)); invoke(t96459, NM(141), SITE(62731), nullptr, uint32_t(0)); });
(void)({ const Value t96460 = get(F6_46248, NM(110), SITE(62732)); ({ const Value t96461[] = {({ const Value t96462 = F6_46248; ({ const Value t96463[] = {Value((num(d_46252) * 0.4))}; invoke(t96462, NM(90), SITE(62733), t96463, uint32_t(1)); }); }), ({ const Value t96464 = F6_46248; ({ const Value t96465[] = {Value(3.4)}; invoke(t96464, NM(207), SITE(62734), t96465, uint32_t(1)); }); })}; invoke(t96460, NM(148), SITE(62735), t96461, uint32_t(2)); }); });
(void)({ const Value t96466 = get(F6_46248, NM(110), SITE(62736)); ({ const Value t96467[] = {({ const Value t96468 = F6_46248; ({ const Value t96469[] = {Value((num(d_46252) * 1.6))}; invoke(t96468, NM(90), SITE(62737), t96469, uint32_t(1)); }); }), ({ const Value t96470 = F6_46248; ({ const Value t96471[] = {Value(3.8)}; invoke(t96470, NM(207), SITE(62738), t96471, uint32_t(1)); }); }), ({ const Value t96472 = F6_46248; ({ const Value t96473[] = {Value((num(d_46252) * 1.9))}; invoke(t96472, NM(90), SITE(62739), t96473, uint32_t(1)); }); }), ({ const Value t96474 = F6_46248; ({ const Value t96475[] = {Value(0.9)}; invoke(t96474, NM(207), SITE(62740), t96475, uint32_t(1)); }); })}; invoke(t96466, NM(329), SITE(62741), t96467, uint32_t(4)); }); });
(void)({ Value t96481 = get(F6_46248, NM(110), SITE(62746)); ({ const Value t96480 = ({ const Value t96476 = K_46241; ({ const Value t96477[] = {({ const Value t96478 = K_46241; ({ const Value t96479[] = {get(get(K_46241, NM(154), SITE(62742)), NM(246), SITE(62743)), G.WHITE2_275, Value(0.5)}; invoke(t96478, NM(199), SITE(62744), t96479, uint32_t(3)); }); }), Value(0.7)}; invoke(t96476, NM(198), SITE(62745), t96477, uint32_t(2)); }); }); set(t96481, NM(140), t96480, SITE(62747)); t96480; }); });
(void)({ const double t96482 = 1.1; set(get(F6_46248, NM(110), SITE(62748)), NM(144), Value(t96482), SITE(62749)); t96482; });
(void)({ const Value t96483 = get(F6_46248, NM(110), SITE(62750)); invoke(t96483, NM(145), SITE(62751), nullptr, uint32_t(0)); });
}
}
}
bool mad_46249 = (less(doy_46245, Value(38.0), 1) && less(doy_46245, Value(62.0), 0));
if (mad_46249) {
{ double e_46253 = 0.0;
for (; (e_46253 < 18.0); (e_46253 = (e_46253 + 1.0))) {
{
double u_46254 = ({ double t96485 = (num(get(K_46241, NM(105), SITE(62752))) * 0.8); (t96485 + e_46253); });
(void)({ const Value t96486 = K_46241; ({ const Value t96487[] = {Value(({ double t96488 = (num(get(i_46242, NM(64), SITE(62753))) - 24.0); (t96488 + (e_46253 * 2.8)); })), Value((fz_46247 - (0.6 * Jmod(e_46253, 2.0)))), made(SHAPE(1201), {({ Value t96489 = listed({TX(6234), TX(6235), TX(6236), TX(6237), TX(6238), TX(6239)}); element(t96489, Jmod(e_46253, 6.0)); }), ({ Value t96490 = listed({TX(6236), TX(6234), TX(6235)}); element(t96490, Jmod(e_46253, 3.0)); }), TX(6240), Value((((Jmod(e_46253, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_46253, 3.0) + 1.0))), ({ Value t96491 = listed({TX(6235), TX(6236), TX(6234)}); element(t96491, Jmod((e_46253 + 1.0), 3.0)); }), ((std::sin(u_46254) > 0.0) ? TX(950) : TX(51)), Value((truthy(double(i32(e_46253) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t96486, NM(107), SITE(62754), t96487, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_46241, NM(102), SITE(62755)), NM(84), SITE(62756)), Value(9.0), 1) && less(get(get(K_46241, NM(102), SITE(62757)), NM(83), SITE(62758)), Value(0.2), 0)) && less(get(get(K_46241, NM(154), SITE(62759)), NM(328), SITE(62760)), Value((-14.0)), 1))) {
{ double e_46255 = 0.0;
for (; (e_46255 < 5.0); (e_46255 = (e_46255 + 1.0))) {
{
Value x_46256 = ({ Value t96493 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t96493, e_46255); }); Value U2_46257 = F6_46248;
(void)({ const Value t96494 = U2_46257; ({ const Value t96495[] = {listed({listed({listed({Value((num(x_46256) - 2.0)), Value(0.0)}), listed({Value((num(x_46256) - 2.0)), Value(2.5)})})}), get(P14_46244, NM(205), SITE(62761)), Value(1.1)}; invoke(t96494, NM(213), SITE(62762), t96495, uint32_t(3)); }); });
(void)({ const Value t96496 = U2_46257; ({ const Value t96497[] = {listed({listed({Value((num(x_46256) - 3.6)), Value(2.2)}), listed({Value((num(x_46256) - 2.0)), Value(3.0)}), listed({Value((num(x_46256) - 0.4)), Value(2.2)})}), ({ Value t96498 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t96498, Jmod(e_46255, 3.0)); })}; invoke(t96496, NM(211), SITE(62763), t96497, uint32_t(2)); }); });
(void)({ const Value t96499 = U2_46257; ({ const Value t96500[] = {Value((num(x_46256) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t96499, NM(212), SITE(62764), t96500, uint32_t(5)); }); });
(void)({ const Value t96501[] = {K_46241, ({ Obj* t96502 = object(2); copyInto(t96502, i_46242); t96502->put(NM(64), add(add(get(i_46242, NM(64), SITE(62765)), Value(2.0)), x_46256)); Value{t96502}; }), Value((fz_46247 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1202), {TX(857), TX(1035), Value(1.0), TX(614)})}), listed({Value((-1.0)), made(SHAPE(1203), {TX(857), TX(1035), Value((-1.0))}), Value(7.0)})})}; call(G.people_409, undefined, t96501, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t96503[] = {K_46241, i_46242, Value(fz_46247), listed({listed({Value((-12.0)), made(SHAPE(1200), {Value(1.0), Value((num(get(K_46241, NM(105), SITE(62766))) * 5.0))})}), listed({Value(8.0), made(SHAPE(547), {TX(51)})}), listed({Value(14.0), made(SHAPE(547), {TX(49)})})})}; call(G.people_409, undefined, t96503, uint32_t(4)); });
}
}
(void)({ const Value t96504 = P14_46244; ({ const Value t96505[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_276, Value(0.28)}; invoke(t96504, NM(227), SITE(62767), t96505, uint32_t(5)); }); });
(void)({ const Value t96506 = P14_46244; ({ const Value t96507[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_276, Value(0.28)}; invoke(t96506, NM(227), SITE(62768), t96507, uint32_t(5)); }); });
return undefined;
}
// Y 11361
double f6831(Value b_46307, Value y_46296, Value m3_46297) { 
return (num(y_46296) - (num(b_46307) * num(m3_46297)));
}
// kid 12014
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value K_46660 = c[0]; Value i_46661 = c[1]; Value t97497 = c[2]; if (t97497.undef()) t97497 = Value(object()); Value o_46662 = t97497; 
return ({ Obj* t97498 = object(5); copyInto(t97498, ({ const Value t97499 = K_46660; ({ const Value t97500[] = {i_46661}; invoke(t97499, NM(330), SITE(63481), t97500, uint32_t(1)); }); })); t97498->put(NM(117), Value(0.64)); t97498->put(NM(125), Value((less(get(K_46660, NM(307), SITE(63482)), Value(0.4), 1) ? 3.0 : 0.0))); t97498->put(NM(126), element(G.HATS_438, Jmod(std::fabs(num(i_46661)), 5.0))); copyInto(t97498, o_46662); Value{t97498}; });
}
// function 12435
Value w6910(const Call& c) { (void)c;   const Value K_46848 = c.fn->held_()[0]; const Value q2_46849 = c.fn->held_()[1]; const Value P14_46851 = c.fn->held_()[2]; const Value T4_46850 = c.fn->held_()[3];  Value k_46852 = c[0]; Value j_46853 = c[1]; 
return ({ const Value t98204 = K_46848; ({ const Value t98205[] = {made(SHAPE(430), {k_46852, Value((num(({ Value t98206 = get(q2_46849, NM(64), SITE(64026)); add(t98206, Value((num(j_46853) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_46851, Jmod(num(add(j_46853, Value(double(i32(num(get(q2_46849, NM(92), SITE(64027)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_46849, NM(88), SITE(64028)), get(T4_46850, NM(1418), SITE(64029))}; invoke(t98204, NM(1455), SITE(64030), t98205, uint32_t(3)); }); });
}
// balloonup 12483
Value w6913(const Call& c) { Globals& G = *now_; (void)c;     Value K_46874 = c[0]; Value q2_46875 = c[1]; Value T4_46876 = c[2]; 
const Value t98292 = K_46874; needObject(t98292); Value c2_46877 = get(t98292, NM(110), SITE(64094)); const Value t98293 = T4_46876; needObject(t98293); Value x_46878 = get(t98293, NM(0), SITE(64095)); Value y_46879 = get(t98293, NM(33), SITE(64096)); Value m3_46880 = get(t98293, NM(200), SITE(64097)); double up6_46881 = (4.0 + (3.0 * std::sin(num(({ double t98294 = (num(get(K_46874, NM(105), SITE(64098))) * 0.05); add(Value(t98294), get(q2_46875, NM(92), SITE(64099))); }))))); double R3_46882 = (8.5 * num(m3_46880)); double Y_46883 = (num(y_46879) - ((up6_46881 + 17.0) * num(m3_46880)));
{ double e_46884 = 0.0;
for (; (e_46884 < 7.0); (e_46884 = (e_46884 + 1.0))) {
{
(void)({ const Value t98298 = ({ const Value t98296 = T4_46876; ({ const Value t98297[] = {(truthy(double(i32(e_46884) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t98296, NM(143), SITE(64100), t98297, uint32_t(1)); }); }); set(c2_46877, NM(49), t98298, SITE(64101)); t98298; });
(void)({ const Value t98299 = c2_46877; invoke(t98299, NM(141), SITE(64102), nullptr, uint32_t(0)); });
(void)({ const Value t98300 = c2_46877; ({ const Value t98301[] = {x_46878, Value(Y_46883), Value((R3_46882 * (1.0 - (e_46884 / 7.0)))), Value((R3_46882 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98300, NM(142), SITE(64103), t98301, uint32_t(7)); }); });
(void)({ const Value t98302 = c2_46877; invoke(t98302, NM(143), SITE(64104), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t98303 = get(T4_46876, NM(205), SITE(64105)); set(c2_46877, NM(140), t98303, SITE(64106)); t98303; });
(void)({ const double t98304 = 0.8; set(c2_46877, NM(144), Value(t98304), SITE(64107)); t98304; });
(void)({ const Value t98305 = c2_46877; invoke(t98305, NM(141), SITE(64108), nullptr, uint32_t(0)); });
(void)({ const Value t98306 = c2_46877; ({ const Value t98307[] = {x_46878, Value(Y_46883), Value(R3_46882), Value((R3_46882 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU10_421)}; invoke(t98306, NM(142), SITE(64109), t98307, uint32_t(7)); }); });
(void)({ const Value t98308 = c2_46877; ({ const Value t98309[] = {Value((num(x_46878) - (R3_46882 * 0.5))), Value((Y_46883 + (R3_46882 * 0.94)))}; invoke(t98308, NM(148), SITE(64110), t98309, uint32_t(2)); }); });
(void)({ const Value t98310 = c2_46877; ({ const Value t98311[] = {Value((num(x_46878) - (0.8 * num(m3_46880)))), Value((num(y_46879) - ((up6_46881 + 1.4) * num(m3_46880))))}; invoke(t98310, NM(147), SITE(64111), t98311, uint32_t(2)); }); });
(void)({ const Value t98312 = c2_46877; ({ const Value t98313[] = {add(x_46878, Value((R3_46882 * 0.5))), Value((Y_46883 + (R3_46882 * 0.94)))}; invoke(t98312, NM(148), SITE(64112), t98313, uint32_t(2)); }); });
(void)({ const Value t98314 = c2_46877; ({ const Value t98315[] = {add(x_46878, Value((0.8 * num(m3_46880)))), Value((num(y_46879) - ((up6_46881 + 1.4) * num(m3_46880))))}; invoke(t98314, NM(147), SITE(64113), t98315, uint32_t(2)); }); });
(void)({ const Value t98316 = c2_46877; invoke(t98316, NM(145), SITE(64114), nullptr, uint32_t(0)); });
(void)({ const Value t98319 = ({ const Value t98317 = T4_46876; ({ const Value t98318[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t98317, NM(143), SITE(64115), t98318, uint32_t(1)); }); }); set(c2_46877, NM(49), t98319, SITE(64116)); t98319; });
(void)({ const Value t98320 = c2_46877; ({ const Value t98321[] = {Value((num(x_46878) - (0.8 * num(m3_46880)))), Value((num(y_46879) - ((up6_46881 + 1.4) * num(m3_46880)))), Value((1.6 * num(m3_46880))), Value((1.3 * num(m3_46880)))}; invoke(t98320, NM(243), SITE(64117), t98321, uint32_t(4)); }); });
for (Walk t98322(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t98322.next();) { Value e_46885 = t98322.now();
(void)({ const Value t98323 = K_46874; ({ const Value t98324[] = {add(get(q2_46875, NM(64), SITE(64118)), e_46885), get(q2_46875, NM(88), SITE(64119)), ({ Obj* t98325 = object(3); copyInto(t98325, ({ const Value t98326 = K_46874; ({ const Value t98327[] = {add(get(q2_46875, NM(92), SITE(64120)), e_46885)}; invoke(t98326, NM(330), SITE(64121), t98327, uint32_t(1)); }); })); t98325->put(NM(95), TX(950)); t98325->put(NM(96), Value((less(e_46885, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t98325}; })}; invoke(t98323, NM(107), SITE(64122), t98324, uint32_t(3)); }); });
}
return undefined;
}
// hull2 13106
Value w6941(const Call& c) { (void)c;     Value P14_47076 = c[0]; Value len_47077 = c[1]; Value up6_47078 = c[2]; Value col_47079 = c[3]; Value low9_47080 = c[4]; 
double h4_47081 = (num(len_47077) / 2.0);
(void)({ const Value t98986 = P14_47076; ({ const Value t98987[] = {listed({listed({Value((-h4_47081)), Value(0.0)}), listed({Value(((-h4_47081) - (num(len_47077) * 0.004))), up6_47078}), listed({Value((h4_47081 - (num(len_47077) * 0.03))), Value((num(up6_47078) * 1.02))}), listed({Value((h4_47081 + (num(len_47077) * 0.02))), Value((num(up6_47078) * 1.25))}), listed({Value((h4_47081 - (num(len_47077) * 0.035))), Value(0.0)})}), col_47079}; invoke(t98986, NM(211), SITE(64632), t98987, uint32_t(2)); }); });
if (truthy(low9_47080)) {
(void)({ const Value t98988 = P14_47076; ({ const Value t98989[] = {listed({listed({Value((-h4_47081)), Value(0.0)}), listed({Value((-h4_47081)), Value((num(up6_47078) * 0.16))}), listed({Value((h4_47081 - (num(len_47077) * 0.03))), Value((num(up6_47078) * 0.16))}), listed({Value((h4_47081 - (num(len_47077) * 0.035))), Value(0.0)})}), low9_47080, Value(false)}; invoke(t98988, NM(211), SITE(64633), t98989, uint32_t(3)); }); });
}
return undefined;
}
// stacks 14614
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48017 = c[0]; Value r_48018 = c[1]; Value s2_48019 = c[2]; 
{ double e_48022 = 0.0;
for (; (e_48022 < 7.0); (e_48022 = (e_48022 + 1.0))) {
{
double a3_48023 = ((-46.0) + (e_48022 * 13.0)); double n3_48024 = (1.0 + double(i32((num(({ const Value t101718[] = {s2_48019, Value(e_48022)}; call(G.hash_29, undefined, t101718, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_48025 = 0.0;
for (; (u_48025 < n3_48024); (u_48025 = (u_48025 + 1.0))) {
(void)({ const Value t101720 = P14_48017; ({ const Value t101721[] = {Value(a3_48023), Value(((u_48025 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t101723 = G.BOXES_479; element(t101723, double(i32((num(({ const Value t101722[] = {s2_48019, Value(e_48022), Value((u_48025 + 1.0))}; call(G.hash_29, undefined, t101722, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t101720, NM(212), SITE(66243), t101721, uint32_t(5)); }); });
} }
}
} }
Value q2_48020 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_48021 = ((-20.0) + (40.0 * num(({ const Value t101724[] = {Value(2.0)}; call(r_48018, undefined, t101724, uint32_t(1)); }))));
(void)({ const Value t101725 = P14_48017; ({ const Value t101726[] = {listed({listed({listed({Value(a2_48021), Value(0.0)}), listed({Value(a2_48021), Value(21.0)})}), listed({listed({Value((a2_48021 + 27.0)), Value(0.0)}), listed({Value((a2_48021 + 27.0)), Value(21.0)})})}), q2_48020, Value(Jmax(1.2, (1.4 * num(get(P14_48017, NM(200), SITE(66244))))))}; invoke(t101725, NM(213), SITE(66245), t101726, uint32_t(3)); }); });
(void)({ Value t101728; t101728 = ({ const Value t101729 = P14_48017; const Value t101730 = get(t101729, NM(214), SITE(66246)); if (t101730.none()) goto L101727; ({ const Value t101731[] = {Value((a2_48021 - 3.0)), Value(22.0), Value((a2_48021 + 30.0)), Value(22.0), Value(2.4), q2_48020}; call(t101730, t101729, t101731, uint32_t(6)); }); }); L101727: t101728; });
(void)({ const Value t101732 = P14_48017; ({ const Value t101733[] = {Value((a2_48021 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t101732, NM(212), SITE(66247), t101733, uint32_t(5)); }); });
(void)({ const Value t101734 = P14_48017; ({ const Value t101735[] = {Value((a2_48021 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t101734, NM(225), SITE(66248), t101735, uint32_t(4)); }); });
return undefined;
}
// valley 16452
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value X_48764 = c[0]; Value z_48765 = c[1]; Value base9_48766 = c[2]; Value k_48767 = c[3]; Value sd_48768 = c[4]; Value w_48769 = c[5]; Value land_48770 = c[6]; 
Value R3_48771 = ({ const Value t103543[] = {sd_48768, add(Value(1430.0), k_48767), Value((num(X_48764) / ((num(z_48765) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t103543, uint32_t(3)); }); Value q2_48772 = ({ const Value t103544[] = {sd_48768, add(Value(1440.0), k_48767), Value((num(X_48764) / ((num(z_48765) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t103544, uint32_t(3)); }); Value B12_48773 = ({ const Value t103545[] = {w_48769, X_48764}; call(G.far2_359, undefined, t103545, uint32_t(2)); });
Value T4_48774 = ({ const Value t103546[] = {sd_48768, X_48764}; call(G.terrace_535, undefined, t103546, uint32_t(2)); });
if (less(z_48765, Value(60.0), 0)) {
return ({ Value t103549 = ({ const Value t103547[] = {Value(({ double t103548 = (G.WATER_533 + 2.0); Jmax(t103548, (num(base9_48766) - 7.0)); })), Value((num(base9_48766) - 0.5)), T4_48774}; call(G.mix_26, undefined, t103547, uint32_t(3)); }); add(t103549, Value((0.5 * num(q2_48772)))); });
}
if (less(z_48765, Value(80.0), 0)) {
return ({ Value t103552 = ({ const Value t103550[] = {Value((G.WATER_533 + 2.0)), Value(({ double t103551 = (G.WATER_533 + 2.0); Jmax(t103551, (num(base9_48766) - 5.0)); })), T4_48774}; call(G.mix_26, undefined, t103550, uint32_t(3)); }); add(t103552, Value((0.6 * num(q2_48772)))); });
}
if (less(z_48765, Value(120.0), 0)) {
return ({ double t103554 = G.WATER_533; add(Value(t103554), (less(({ const Value t103553[] = {sd_48768, Value(1450.0), Value((num(X_48764) / 700.0))}; call(G.noise_30, undefined, t103553, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_48772) : Value((-3.0)))); });
}
if (less(z_48765, Value(200.0), 0)) {
return Value((G.WATER_533 - 4.0));
}
if (less(z_48765, Value(300.0), 0)) {
return Value((less(B12_48773, Value(262.0), 0) ? ({ double t103555 = (G.WATER_533 + 2.5); (t103555 + (1.5 * num(q2_48772))); }) : (G.WATER_533 - 4.0)));
}
if (less(z_48765, Value(600.0), 0)) {
return Value(({ double t103557 = ({ double t103556 = (G.WATER_533 + 6.0); (t103556 + (9.0 * num(add(R3_48771, Value(0.5))))); }); (t103557 + (2.0 * num(q2_48772))); }));
}
Value hill2_48775 = ({ const Value t103558[] = {sd_48768, Value(1460.0), Value((num(X_48764) / 2300.0))}; call(G.noise_30, undefined, t103558, uint32_t(3)); });
if (less(z_48765, Value(1200.0), 0)) {
return Value(({ double t103560 = ({ double t103559 = (G.WATER_533 + 66.0); (t103559 + (30.0 * num(add(R3_48771, Value((num(hill2_48775) * 0.7)))))); }); (t103560 + (7.0 * num(q2_48772))); }));
}
if (less(z_48765, Value(2400.0), 0)) {
return Value(({ double t103562 = ({ double t103561 = (G.WATER_533 + 138.0); (t103561 + (34.0 * num(R3_48771))); }); (t103562 + (9.0 * num(q2_48772))); }));
}
return Value(({ double t103566 = ({ double t103565 = ({ double t103564 = ({ double t103563 = G.WATER_533; (t103563 + (less(z_48765, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t103564 + (22.0 * num(R3_48771))); }); (t103565 + (8.0 * num(q2_48772))); }); (t103566 + (Jmax(0.0, (num(z_48765) - 6000.0)) * 0.004)); }));
}
// sledge 18120
Value w7260(const Call& c) { (void)c;     Value c2_48932 = c[0]; Value a2_48933 = c[1]; Value b_48934 = c[2]; Value y_48935 = c[3]; 
double m3_48936 = (num(add(a2_48933, b_48934)) / 2.0);
(void)({ const Value t103801 = c2_48932; ({ const Value t103802[] = {Value((m3_48936 - 0.6)), add(y_48935, Value(0.08))}; invoke(t103801, NM(148), SITE(67530), t103802, uint32_t(2)); }); });
(void)({ const Value t103803 = c2_48932; ({ const Value t103804[] = {Value((m3_48936 + 0.4)), add(y_48935, Value(0.08))}; invoke(t103803, NM(147), SITE(67531), t103804, uint32_t(2)); }); });
(void)({ const Value t103805 = c2_48932; ({ const Value t103806[] = {Value((m3_48936 + 0.65)), add(y_48935, Value(0.1)), Value((m3_48936 + 0.6)), add(y_48935, Value(0.36))}; invoke(t103805, NM(329), SITE(67532), t103806, uint32_t(4)); }); });
(void)({ const Value t103807 = c2_48932; ({ const Value t103808[] = {Value((m3_48936 - 0.55)), add(y_48935, Value(0.3))}; invoke(t103807, NM(148), SITE(67533), t103808, uint32_t(2)); }); });
(void)({ const Value t103809 = c2_48932; ({ const Value t103810[] = {Value((m3_48936 + 0.5)), add(y_48935, Value(0.3))}; invoke(t103809, NM(147), SITE(67534), t103810, uint32_t(2)); }); });
(void)({ const Value t103811 = c2_48932; ({ const Value t103812[] = {Value((m3_48936 - 0.4)), add(y_48935, Value(0.08))}; invoke(t103811, NM(148), SITE(67535), t103812, uint32_t(2)); }); });
(void)({ const Value t103813 = c2_48932; ({ const Value t103814[] = {Value((m3_48936 - 0.4)), add(y_48935, Value(0.3))}; invoke(t103813, NM(147), SITE(67536), t103814, uint32_t(2)); }); });
(void)({ const Value t103815 = c2_48932; ({ const Value t103816[] = {Value((m3_48936 + 0.2)), add(y_48935, Value(0.08))}; invoke(t103815, NM(148), SITE(67537), t103816, uint32_t(2)); }); });
(void)({ const Value t103817 = c2_48932; ({ const Value t103818[] = {Value((m3_48936 + 0.2)), add(y_48935, Value(0.3))}; invoke(t103817, NM(147), SITE(67538), t103818, uint32_t(2)); }); });
return undefined;
}
// constructor 19053
Value w7300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49061 = c[0]; 
(void)({ const Value t104174 = w_49061; set(self, NM(30), t104174, SITE(67911)); t104174; });
(void)({ const Value t104175 = construct(global(NM(375), SITE(67912)), nullptr, uint32_t(0)); set(self, NM(200), t104175, SITE(67913)); t104175; });
return self;
}
// function 19880
Value w7389(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_49494 = c.fn->held_()[0]; Box* far6_49495 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49496 = c[0]; Value i_49497 = c[1]; 
if (({ double t105346 = std::fabs((num(get(q2_49496, NM(64), SITE(69194))) - num(s2_49494))); (t105346 > std::fabs((num(get(({ Value t105345 = get(self, NM(168), SITE(69195)); element(t105345, far6_49495->v); }), NM(64), SITE(69196))) - num(s2_49494)))); })) {
(void)(far6_49495->v = i_49497);
}
return undefined;
}
// tell 20643
Value w7457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49901 = c[0]; Value how_49902 = c[1]; Value why_49903 = c[2]; Value t106264 = c[3]; if (t106264.undef()) t106264 = Value(0.1); Value wait_49904 = t106264; 
Value H6_49905 = get(get(self, NM(811), SITE(70088)), NM(1317), SITE(70089));
(void)({ const double t106266 = Jmax(num(({ const Value t106265 = get(o_49901, NM(190), SITE(70090)); truthy(t106265) ? t106265 : Value(0.0); })), 0.9); set(o_49901, NM(190), Value(t106266), SITE(70091)); t106266; });
(void)({ const Value t106267 = get(H6_49905, NM(1896), SITE(70092)); ({ const Value t106268[] = {made(SHAPE(1271), {o_49901, add(wait_49904, Value((0.25 * num(({ const Value t106269 = get(self, NM(811), SITE(70093)); invoke(t106269, NM(1251), SITE(70094), nullptr, uint32_t(0)); }))))), Value(function(w7458, "do", 1, {H6_49905, how_49902, why_49903}, 2))})}; invoke(t106267, NM(5), SITE(70095), t106268, uint32_t(1)); }); });
return undefined;
}
// react 20807
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49995 = c[0]; Value s2_49996 = c[1]; Value v_49997 = c[2]; Value N8_49998 = c[3]; 
Value T4_49999 = get(self, NM(811), SITE(70403)); Value me_50000 = ({ const Value t106552 = self; ({ const Value t106553[] = {get(T4_49999, NM(906), SITE(70404))}; invoke(t106552, NM(33), SITE(70405), t106553, uint32_t(1)); }); }); Value goal_50001 = ({ const Value t106554 = self; ({ const Value t106555[] = {get(self, NM(498), SITE(70406))}; invoke(t106554, NM(33), SITE(70407), t106555, uint32_t(1)); }); });
(void)({ const double t106556 = Jmax(0.0, (num(get(self, NM(2161), SITE(70408))) - num(dt_49995))); set(self, NM(2161), Value(t106556), SITE(70409)); t106556; });
for (Walk t106557(get(T4_49999, NM(168), SITE(70410))); t106557.next();) { Value o_50004 = t106557.now();
if (((less(get(o_50004, NM(2664), SITE(70411)), Value(0.0), 1) && less(get(o_50004, NM(96), SITE(70412)), Value(0.0), 1)) && !truthy(get(o_50004, NM(502), SITE(70413))))) {
{
for (Walk t106558(get(T4_49999, NM(168), SITE(70414))); t106558.next();) { Value q2_50005 = t106558.now();
if (((((((!equal(q2_50005, o_50004) && less(get(q2_50005, NM(96), SITE(70415)), Value(0.0), 1)) && !truthy(get(q2_50005, NM(502), SITE(70416)))) && ({ Value t106559 = get(q2_50005, NM(64), SITE(70417)); less(t106559, get(o_50004, NM(64), SITE(70418)), 1); })) && (std::fabs(({ Value t106560 = get(q2_50005, NM(6), SITE(70419)); (num(t106560) - num(get(o_50004, NM(6), SITE(70420)))); })) < 0.58)) && ({ double t106565 = ({ double t106563 = ({ Value t106561 = get(q2_50005, NM(64), SITE(70421)); (num(t106561) - num(get(o_50004, NM(64), SITE(70422)))); }); (t106563 - (num(({ Value t106562 = get(q2_50005, NM(11), SITE(70423)); add(t106562, get(o_50004, NM(11), SITE(70424))); })) / 2.0)); }); (t106565 < (5.0 + (Jmax(0.0, ({ Value t106564 = get(o_50004, NM(150), SITE(70425)); (num(t106564) - num(get(q2_50005, NM(150), SITE(70426)))); })) * 2.4))); })) && !less(get(q2_50005, NM(2664), SITE(70427)), Value(0.3), 1))) {
(void)({ const Value t106566 = add(get(o_50004, NM(2664), SITE(70428)), Value(0.4)); set(q2_50005, NM(2664), t106566, SITE(70429)); t106566; });
}
}
}
}
}
bool shut3_50002 = (equal(N8_49998, Value(1.0)) && !truthy(({ const Value t106567 = self; ({ const Value t106568[] = {add(s2_49996, Value((num(v_49997) * 1.5)))}; invoke(t106567, NM(59), SITE(70430), t106568, uint32_t(1)); }); })));
bool shoved_50003 = false;
for (Walk t106569(get(T4_49999, NM(168), SITE(70431))); t106569.next();) { Value o_50006 = t106569.now();
{
if (truthy(({ const Value t106571 = get(o_50006, NM(502), SITE(70432)); truthy(t106571) ? t106571 : ({ const Value t106570 = get(o_50006, NM(552), SITE(70433)); !truthy(t106570) ? t106570 : Value(less(get(o_50006, NM(96), SITE(70434)), Value(0.0), 1)); }); }))) {
continue;
}
double d_50007 = (num(get(o_50006, NM(64), SITE(70435))) - num(s2_49996)); double half5_50008 = (num(({ Value t106572 = get(o_50006, NM(11), SITE(70436)); add(t106572, get(T4_49999, NM(11), SITE(70437))); })) / 2.0); double g_50009 = (std::fabs(d_50007) - half5_50008);
if ((g_50009 > 700.0)) {
continue;
}
Value NEAR3_50010 = ({ const Value t106573 = self; ({ const Value t106574[] = {o_50006}; invoke(t106573, NM(183), SITE(70438), t106574, uint32_t(1)); }); });
if (less(get(o_50006, NM(96), SITE(70439)), Value(0.0), 1)) {
{
double lat2_50011 = std::fabs((num(get(o_50006, NM(6), SITE(70440))) - num(me_50000))); bool path4_50012 = less(Value(Jmin(lat2_50011, std::fabs((num(get(o_50006, NM(6), SITE(70441))) - num(goal_50001))))), NEAR3_50010, 0); double rel_50013 = (num(v_49997) - num(get(o_50006, NM(150), SITE(70442))));
if (!path4_50012) {
{
(void)({ const double t106575 = 0.0; set(o_50006, NM(2664), Value(t106575), SITE(70443)); t106575; });
if (({ Value t106576 = get(o_50006, NM(2658), SITE(70444)); !equal(t106576, ({ 0.0; undefined; })); })) {
{
(void)({ const double t106579 = ({ Value t106578 = get(o_50006, NM(2658), SITE(70445)); Jmax(num(t106578), ({ Value t106577 = get(o_50006, NM(150), SITE(70446)); (num(t106577) - (((d_50007 < 0.0) ? 22.0 : 10.0) * num(dt_49995))); })); }); set(o_50006, NM(150), Value(t106579), SITE(70447)); t106579; });
if (({ Value t106580 = get(o_50006, NM(150), SITE(70448)); less(t106580, get(o_50006, NM(2658), SITE(70449)), 2); })) {
(void)({ const Value t106581 = ({ 0.0; undefined; }); set(o_50006, NM(2658), t106581, SITE(70450)); t106581; });
}
}
}
}
}
if (((((({ Value t106582 = get(o_50006, NM(2632), SITE(70451)); !equal(t106582, ({ 0.0; undefined; })); }) && (d_50007 > 0.0)) && less(Value(lat2_50011), add(NEAR3_50010, Value(0.1)), 0)) && less(get(o_50006, NM(150), SITE(70452)), Value(9.0), 0)) && (rel_50013 > 3.0))) {
(void)({ const Value t106583 = o_50006; const Value t106585 = get(t106583, NM(150), SITE(70453)); const Value t106586 = add(t106585, Value(((((g_50009 > 14.0) || (lat2_50011 > 0.3)) ? 9.0 : 4.0) * num(dt_49995)))); set(t106583, NM(150), t106586, SITE(70454)); t106586; });
}
if (less(get(o_50006, NM(2664), SITE(70455)), Value(0.0), 1)) {
{
(void)({ const Value t106587 = o_50006; const Value t106589 = get(t106587, NM(2664), SITE(70456)); const double t106590 = (num(t106589) - num(dt_49995)); set(t106587, NM(2664), Value(t106590), SITE(70457)); t106590; });
if (({ Value t106591 = get(o_50006, NM(150), SITE(70458)); less(t106591, add(v_49997, Value(3.0)), 0); })) {
(void)({ const Value t106592 = o_50006; const Value t106594 = get(t106592, NM(150), SITE(70459)); const Value t106595 = add(t106594, Value(((shut3_50002 ? 11.0 : 6.5) * num(dt_49995)))); set(t106592, NM(150), t106595, SITE(70460)); t106595; });
}
}
}
double t_50014 = ((g_50009 < 0.0) ? 0.0 : ((rel_50013 > 0.3) ? (g_50009 / rel_50013) : 99.0)); double far6_50015 = Jmin(1.5, ((2.0 * half5_50008) / Jmax(1.0, rel_50013)));
if (((({ Value t106596 = get(o_50006, NM(2632), SITE(70461)); !equal(t106596, ({ 0.0; undefined; })); }) && (d_50007 > (-half5_50008))) && (t_50014 < 2.8))) {
{
Value B12_50016 = ({ const Value t106597 = self; ({ const Value t106598[] = {Value(t_50014), Value((t_50014 + far6_50015)), o_50006}; invoke(t106597, NM(1151), SITE(70462), t106598, uint32_t(3)); }); }); Value z_50017 = ({ const Value t106599 = get(T4_49999, NM(30), SITE(70463)); ({ const Value t106600[] = {get(o_50006, NM(64), SITE(70464)), get(o_50006, NM(2632), SITE(70465)), Value(1.0)}; invoke(t106599, NM(88), SITE(70466), t106600, uint32_t(3)); }); });
if (truthy(({ const Value t106604 = ({ const Value t106601 = self; ({ const Value t106602[] = {o_50006, B12_50016, z_50017, Value(0.05)}; invoke(t106601, NM(2676), SITE(70467), t106602, uint32_t(4)); }); }); !truthy(t106604) ? t106604 : Value(!({ Value t106603 = get(o_50006, NM(1617), SITE(70468)); less(t106603, get(T4_49999, NM(105), SITE(70469)), 1); })); }))) {
{
Value r_50018 = ({ const Value t106605 = self; ({ const Value t106606[] = {o_50006, Value(t_50014), B12_50016, Value(Jmin(9.0, ((t_50014 + far6_50015) + 1.5)))}; invoke(t106605, NM(1181), SITE(70470), t106606, uint32_t(4)); }); });
if (truthy(r_50018)) {
{
(void)({ const Value t106607 = add(get(T4_49999, NM(105), SITE(70471)), Value(0.25)); set(o_50006, NM(1617), t106607, SITE(70472)); t106607; });
(void)({ const Value t106608 = self; ({ const Value t106609[] = {o_50006, r_50018, Value(t_50014), (truthy(get(r_50018, NM(835), SITE(70473))) ? TX(6417) : TX(941))}; invoke(t106608, NM(2674), SITE(70474), t106609, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t106610 = get(o_50006, NM(2632), SITE(70475)); !equal(t106610, ({ 0.0; undefined; })); }) && ({ Value t106611 = get(o_50006, NM(2632), SITE(70476)); less(t106611, Value((num(get(get(T4_49999, NM(447), SITE(70477)), NM(97), SITE(70478))) - 0.7)), 1); }))) {
(void)({ const Value t106612 = self; ({ const Value t106613[] = {o_50006, me_50000}; invoke(t106612, NM(411), SITE(70479), t106613, uint32_t(2)); }); });
}
if (({ Value t106614 = get(o_50006, NM(2632), SITE(70480)); !equal(t106614, ({ 0.0; undefined; })); })) {
{
if (((((g_50009 > 1.0) && ({ Value t106615 = get(o_50006, NM(2633), SITE(70481)); less(t106615, get(T4_49999, NM(105), SITE(70482)), 1); })) && equal(({ Value t106617; t106617 = ({ const Value t106618 = get(get(T4_49999, NM(814), SITE(70483)), NM(1674), SITE(70484)); if (t106618.none()) goto L106616; get(t106618, NM(1284), SITE(70485)); }); L106616: t106617; }), o_50006)) && ({ Value t106619 = get(o_50006, NM(6), SITE(70486)); less(t106619, add(get(get(T4_49999, NM(447), SITE(70487)), NM(97), SITE(70488)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_50007 > ((-half5_50008) - 1.0)) && ((d_50007 < (half5_50008 + 5.0)) || ((rel_50013 > 0.0) && (t_50014 < 2.6)))) || (less(v_49997, Value((-0.3)), 0) && (d_50007 < (half5_50008 + 2.0))))) {
(void)({ const Value t106620 = get(T4_49999, NM(814), SITE(70489)); ({ const Value t106621[] = {o_50006, get(o_50006, NM(2632), SITE(70490)), Value(0.7), Value(true)}; invoke(t106620, NM(1944), SITE(70491), t106621, uint32_t(4)); }); });
} else {
(void)({ const Value t106622 = self; ({ const Value t106623[] = {o_50006}; invoke(t106622, NM(426), SITE(70492), t106623, uint32_t(1)); }); });
}
}
}
if (((((d_50007 < 0.0) && path4_50012) && less(v_49997, Value((-0.3)), 0)) && ({ Value t106624 = get(o_50006, NM(2632), SITE(70493)); equal(t106624, ({ 0.0; undefined; })); }))) {
{
double u_50019 = (num(get(o_50006, NM(150), SITE(70494))) - num(v_49997)); double tb_50020 = (g_50009 / Jmax(0.5, u_50019));
if (less(Value(tb_50020), add(Value(4.0), ({ const Value t106625[] = {o_50006}; call(G.tailOf_666, undefined, t106625, uint32_t(1)); })), 0)) {
(void)({ const Value t106626 = self; ({ const Value t106627[] = {o_50006, Value(tb_50020), ({ const Value t106628 = self; ({ const Value t106629[] = {Value(Jmin(tb_50020, 4.0)), Value((tb_50020 + ((2.0 * half5_50008) / Jmax(1.0, u_50019)))), o_50006}; invoke(t106628, NM(1151), SITE(70495), t106629, uint32_t(3)); }); }), Value(g_50009), Value(u_50019)}; invoke(t106626, NM(2677), SITE(70496), t106627, uint32_t(5)); }); });
}
}
}
if ((((d_50007 > 0.0) && path4_50012) && less(v_49997, Value(2.0), 1))) {
{
if ((t_50014 < 2.2)) {
(void)({ const bool t106630 = true; set(T4_49999, NM(930), Value(t106630), SITE(70497)); t106630; });
}
if ((((less(N8_49998, Value(1.0), 1) && less(get(o_50006, NM(498), SITE(70498)), Value(0.0), 1)) && less(Value(t_50014), ({ const Value t106631 = self; ({ const Value t106632[] = {o_50006}; invoke(t106631, NM(1625), SITE(70499), t106632, uint32_t(1)); }); }), 0)) && ({ Value t106633 = get(o_50006, NM(2678), SITE(70500)); equal(t106633, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t106635 = less(({ const Value t106634 = T4_49999; invoke(t106634, NM(1251), SITE(70501), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_50006, NM(2678), Value(t106635), SITE(70502)); t106635; });
if (truthy(get(o_50006, NM(2678), SITE(70503)))) {
{
(void)({ const double t106636 = 4.0; set(o_50006, NM(2600), Value(t106636), SITE(70504)); t106636; });
(void)({ const double t106637 = 0.0; set(o_50006, NM(2601), Value(t106637), SITE(70505)); t106637; });
}
}
}
}
if ((((less(Value(t_50014), ({ Value t106639 = add(Value(3.2), ({ const Value t106638[] = {o_50006}; call(G.tailOf_666, undefined, t106638, uint32_t(1)); })); add(t106639, Value((less(get(o_50006, NM(11), SITE(70506)), Value(7.0), 1) ? G.SOONER_682 : 0.0))); }), 0) || ((g_50009 < 1.6) && (rel_50013 > (-0.4)))) && ({ Value t106640 = get(o_50006, NM(2632), SITE(70507)); equal(t106640, ({ 0.0; undefined; })); })) && !(less(get(o_50006, NM(2664), SITE(70508)), Value(0.0), 1) && (rel_50013 < 9.0)))) {
{
Value B12_50021 = ({ const Value t106641 = self; ({ const Value t106642[] = {Value(Jmin(t_50014, 4.0)), Value((t_50014 + far6_50015)), o_50006}; invoke(t106641, NM(1151), SITE(70509), t106642, uint32_t(3)); }); });
if (truthy(({ const Value t106643 = self; ({ const Value t106644[] = {o_50006, B12_50021}; invoke(t106643, NM(2676), SITE(70510), t106644, uint32_t(2)); }); }))) {
(void)({ const Value t106645 = self; ({ const Value t106646[] = {o_50006, v_49997, N8_49998, Value(t_50014), B12_50021, Value(rel_50013)}; invoke(t106645, NM(2662), SITE(70511), t106646, uint32_t(6)); }); });
}
}
}
if (((lat2_50011 < (num(NEAR3_50010) - 0.06)) && (g_50009 < 0.9))) {
{
(void)({ const Value t106648 = o_50006; Value t106647 = get(t106648, NM(2658), SITE(70512)); if (t106647.none()) { t106647 = get(o_50006, NM(150), SITE(70514)); set(t106648, NM(2658), t106647, SITE(70513)); } t106647; });
(void)({ const double t106650 = ({ Value t106649 = get(o_50006, NM(150), SITE(70515)); Jmax(num(t106649), num(add(v_49997, Value(1.2)))); }); set(o_50006, NM(150), Value(t106650), SITE(70516)); t106650; });
(void)({ const double t106654 = ({ Value t106653 = get(o_50006, NM(64), SITE(70517)); Jmax(num(t106653), ({ Value t106652 = add(add(s2_49996, Value(half5_50008)), Value(0.9)); Jmin(num(t106652), num(({ Value t106651 = get(o_50006, NM(64), SITE(70518)); add(t106651, Value((9.0 * num(dt_49995)))); }))); })); }); set(o_50006, NM(64), Value(t106654), SITE(70519)); t106654; });
(void)(shoved_50003 = true);
}
}
}
} else {
if ((((((d_50007 < 0.0) && less(Value(lat2_50011), NEAR3_50010, 0)) && ({ Value t106655 = get(o_50006, NM(150), SITE(70520)); less(t106655, add(v_49997, Value(0.5)), 1); })) && ((g_50009 / (num(get(o_50006, NM(150), SITE(70521))) - num(v_49997))) < 1.5)) && !({ Value t106656 = get(o_50006, NM(447), SITE(70522)); less(t106656, get(T4_49999, NM(105), SITE(70523)), 1); }))) {
{
(void)({ const Value t106657 = add(get(T4_49999, NM(105), SITE(70524)), Value(5.0)); set(o_50006, NM(447), t106657, SITE(70525)); t106657; });
({ const Value t106658 = get(self, NM(2224), SITE(70526)); const Value t106660 = get(t106658, NM(77), SITE(70527)); const double t106661 = (num(t106660) + 1.0); set(t106658, NM(77), Value(t106661), SITE(70528)); t106661; });
(void)({ const Value t106662 = self; ({ const Value t106663[] = {o_50006, Value(((rel_50013 < (-8.0)) ? G.LONG_627 : G.DOUBLE_628)), TX(6419)}; invoke(t106662, NM(2061), SITE(70529), t106663, uint32_t(3)); }); });
}
}
}
if (((((((g_50009 < 0.6) && (lat2_50011 > 0.02)) && (lat2_50011 < 1.3)) && less(Value(std::fabs((num(goal_50001) - num(get(o_50006, NM(6), SITE(70530)))))), NEAR3_50010, 0)) && ({ double t106664 = Jsign((num(goal_50001) - num(me_50000))); (t106664 == Jsign((num(get(o_50006, NM(6), SITE(70531))) - num(me_50000)))); })) && !({ Value t106665 = get(o_50006, NM(2672), SITE(70532)); less(t106665, get(T4_49999, NM(105), SITE(70533)), 1); }))) {
{
(void)({ const Value t106666 = add(get(T4_49999, NM(105), SITE(70534)), Value(2.0)); set(o_50006, NM(2672), t106666, SITE(70535)); t106666; });
({ const Value t106667 = get(self, NM(2224), SITE(70536)); const Value t106669 = get(t106667, NM(2665), SITE(70537)); const double t106670 = (num(t106669) + 1.0); set(t106667, NM(2665), Value(t106670), SITE(70538)); t106670; });
(void)({ const double t106671 = 1.0; set(self, NM(2161), Value(t106671), SITE(70539)); t106671; });
(void)({ const Value t106672 = TX(738); set(self, NM(1253), t106672, SITE(70540)); t106672; });
(void)({ const Value t106673 = self; ({ const Value t106674[] = {o_50006, Value(G.LONG_627), TX(6414), Value(0.05)}; invoke(t106673, NM(2061), SITE(70541), t106674, uint32_t(4)); }); });
double up6_50022 = (less(goal_50001, me_50000, 1) ? 1.0 : (-1.0)); Value h4_50023 = ({ const Value t106675[] = {T4_49999}; call(G.halfOf_675, undefined, t106675, uint32_t(1)); }); double z0_50024 = ({ double t106676 = G.OURS_33; (t106676 + (G.LANE_32 * num(goal_50001))); }); Value r_50025 = ({ const Value t106677 = get(self, NM(575), SITE(70542)); ({ const Value t106678[] = {o_50006, Value(0.35), made(SHAPE(1301), {Value((z0_50024 - num(h4_50023))), add(Value(z0_50024), h4_50023)}), Value(2.5)}; invoke(t106677, NM(332), SITE(70543), t106678, uint32_t(4)); }); });
if (truthy(({ const Value t106682 = r_50025; !truthy(t106682) ? t106682 : Value(((({ Value t106681 = get(r_50025, NM(88), SITE(70544)); (num(t106681) - num(({ const Value t106679 = get(self, NM(575), SITE(70545)); ({ const Value t106680[] = {o_50006}; invoke(t106679, NM(88), SITE(70546), t106680, uint32_t(1)); }); }))); }) * up6_50022) > 0.0)); }))) {
(void)({ const Value t106683 = self; ({ const Value t106684[] = {o_50006, r_50025, Value(0.35), TX(941)}; invoke(t106683, NM(2674), SITE(70547), t106684, uint32_t(4)); }); });
} else {
(void)({ const double t106685 = ((d_50007 > 0.0) ? 1.0 : (-1.0)); set(o_50006, NM(2679), Value(t106685), SITE(70548)); t106685; });
}
}
}
if (truthy(get(o_50006, NM(2679), SITE(70549)))) {
{
if (((g_50009 > 1.6) || ((lat2_50011 > 1.3) && (std::fabs((num(goal_50001) - num(get(o_50006, NM(6), SITE(70550))))) > 1.0)))) {
(void)({ const double t106686 = 0.0; set(o_50006, NM(2679), Value(t106686), SITE(70551)); t106686; });
} else {
if (less(get(o_50006, NM(2679), SITE(70552)), Value(0.0), 1)) {
(void)({ const Value t106687 = o_50006; const Value t106689 = get(t106687, NM(150), SITE(70553)); const Value t106690 = add(t106689, Value((8.0 * num(dt_49995)))); set(t106687, NM(150), t106690, SITE(70554)); t106690; });
} else {
(void)({ const double t106692 = Jmax(0.0, ({ Value t106691 = get(o_50006, NM(150), SITE(70555)); (num(t106691) - (8.0 * num(dt_49995))); })); set(o_50006, NM(150), Value(t106692), SITE(70556)); t106692; });
}
}
}
}
}
} else {
(void)({ const Value t106693 = self; ({ const Value t106694[] = {o_50006, dt_49995, s2_49996, v_49997, Value(d_50007), Value(half5_50008)}; invoke(t106693, NM(2680), SITE(70557), t106694, uint32_t(6)); }); });
}
}
}
if (shoved_50003) {
{
Value l_50026 = ({ const Value t106697 = ({ const Value t106695 = get(T4_49999, NM(168), SITE(70558)); ({ const Value t106696[] = {Value(function(w7474, "", 1, {s2_49996, me_50000}, 2))}; invoke(t106695, NM(4), SITE(70559), t106696, uint32_t(1)); }); }); ({ const Value t106698[] = {Value(function(w7475, "", 2, {}, 2))}; invoke(t106697, NM(21), SITE(70560), t106698, uint32_t(1)); }); });
{ double i_50030 = 1.0;
for (; ({ double t106700 = i_50030; less(Value(t106700), lengthOf(l_50026, SITE(70561)), 0); }); (i_50030 = (i_50030 + 1.0))) {
{
Value p_50031 = element(l_50026, (i_50030 - 1.0)); Value q2_50032 = element(l_50026, i_50030); Value need3_50033 = add(({ Value t106702 = get(p_50031, NM(64), SITE(70562)); add(t106702, Value((num(({ Value t106701 = get(p_50031, NM(11), SITE(70563)); add(t106701, get(q2_50032, NM(11), SITE(70564))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_50032, NM(64), SITE(70565)), need3_50033, 0)) {
{
(void)({ const double t106704 = Jmin(num(need3_50033), num(({ Value t106703 = get(q2_50032, NM(64), SITE(70566)); add(t106703, Value((9.0 * num(dt_49995)))); }))); set(q2_50032, NM(64), Value(t106704), SITE(70567)); t106704; });
(void)({ const Value t106706 = q2_50032; Value t106705 = get(t106706, NM(2658), SITE(70568)); if (t106705.none()) { t106705 = get(q2_50032, NM(150), SITE(70570)); set(t106706, NM(2658), t106705, SITE(70569)); } t106705; });
(void)({ const double t106708 = ({ Value t106707 = get(q2_50032, NM(150), SITE(70571)); Jmax(num(t106707), num(get(p_50031, NM(150), SITE(70572)))); }); set(q2_50032, NM(150), Value(t106708), SITE(70573)); t106708; });
(void)({ const double t106710 = Jmax(num(({ const Value t106709 = get(q2_50032, NM(2664), SITE(70574)); truthy(t106709) ? t106709 : Value(0.0); })), 1.0); set(q2_50032, NM(2664), Value(t106710), SITE(70575)); t106710; });
}
}
}
} }
}
}
return undefined;
}
// tog 22210
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value t_50452 = c[0]; Value T4_50453 = c[1]; Value up6_50454 = c[2]; Value t108188 = c[3]; if (t108188.undef()) t108188 = Value(0.5); Value r_50455 = t108188; 
return Value(({ Value t108191 = ({ const Value t108189[] = {Value(Jmod(num(t_50452), num(T4_50453))), r_50455, add(r_50455, Value(0.6))}; call(G.ease2_719, undefined, t108189, uint32_t(3)); }); (num(t108191) * (1.0 - num(({ const Value t108190[] = {Value(Jmod(num(t_50452), num(T4_50453))), add(add(r_50455, Value(0.6)), up6_50454), add(add(r_50455, Value(1.2)), up6_50454)}; call(G.ease2_719, undefined, t108190, uint32_t(3)); })))); }));
}
// yawn 22253
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value t_50485 = c[0]; 
double a2_50486 = ({ Value t108248 = ({ const Value t108246[] = {t_50485, Value(0.2), Value(0.9)}; call(G.ease2_719, undefined, t108246, uint32_t(3)); }); (num(t108248) * (1.0 - num(({ const Value t108247[] = {t_50485, Value(2.4), Value(3.2)}; call(G.ease2_719, undefined, t108247, uint32_t(3)); })))); });
return made(SHAPE(1318), {Value(((-0.1) * a2_50486)), ({ const Value t108249[] = {G.D2_722, listed({Value(0.13), Value(0.08)}), Value(a2_50486)}; call(G.mid2_721, undefined, t108249, uint32_t(3)); }), ({ const Value t108250[] = {G.E_723, listed({Value((-0.22)), Value(0.4)}), Value(a2_50486)}; call(G.mid2_721, undefined, t108250, uint32_t(3)); }), Value(((-0.35) * a2_50486))});
}
// kneel 22272
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value t_50496 = c[0]; 
return made(SHAPE(1328), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t108265[] = {Value((num(t_50496) * 6.0))}; call(G.sin2_709, undefined, t108265, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t108266[] = {Value((num(t_50496) * 6.0))}; call(G.cos2_710, undefined, t108266, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// function 25578
Value w7693(const Call& c) { (void)c;     Value u_50815 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_50815)), 1.1)) + 0.009));
}
// function 26429
Value w7736(const Call& c) { (void)c;   const double r_50970 = num(c.fn->held_()[0]); const Value v2_50969 = c.fn->held_()[1]; const bool on13_50971 = truthy(c.fn->held_()[2]);  Value __50972 = c[0]; Value i_50973 = c[1]; 
{ double e_50974 = (-r_50970);
for (; (e_50974 <= r_50970); (e_50974 = (e_50974 + 1.0))) {
if (equal(({ const Value t109059 = element(v2_50969, add(i_50973, Value(e_50974))); !t109059.none() ? t109059 : element(v2_50969, i_50973); }), Value(on13_50971))) {
return Value(on13_50971);
}
} }
return Value(!on13_50971);
}
// scare 26977
Value w7817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_51251 = c[0]; 
(void)({ const Value t109735 = secs_51251; set(self, NM(2701), t109735, SITE(73320)); t109735; });
return undefined;
}
// function 29827
static Sleeper g7945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_51711 = c.fn->held_()[0]; const Value S37_51709 = c.fn->held_()[1]; const Value p_51713 = c.fn->held_()[2]; const Value o_51712 = c.fn->held_()[3];  
while (truthy(({ const Value t111604 = ({ const bool t111603 = less(get(car3_51711, NM(0), SITE(74899)), Value(85.0), 0); !t111603 ? Value(t111603) : ({ const Value t111601 = get(get(get(S37_51709, NM(854), SITE(74900)), NM(1383), SITE(74901)), NM(168), SITE(74902)); ({ const Value t111602[] = {get(car3_51711, NM(201), SITE(74903))}; invoke(t111601, NM(249), SITE(74904), t111602, uint32_t(1)); }); }); }); !truthy(t111604) ? t111604 : Value(!truthy(get(p_51713, NM(910), SITE(74905)))); }))) {
{
(void)({ const Value t111607 = ({ Value t111606 = get(car3_51711, NM(0), SITE(74906)); add(t111606, ({ const Value t111605 = get(o_51712, NM(202), SITE(74907)); truthy(t111605) ? t111605 : Value(0.0); })); }); set(p_51713, NM(0), t111607, SITE(74908)); t111607; });
(void)({ const double t111608 = (num(get(car3_51711, NM(88), SITE(74909))) - 0.1); set(p_51713, NM(88), Value(t111608), SITE(74910)); t111608; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t111609 = true; set(p_51713, NM(910), Value(t111609), SITE(74911)); t111609; });
co_return undefined;
}
Value w7945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 31197
Value w7960(const Call& c) { (void)c;     Value S37_51742 = c[0]; Value g_51743 = c[1]; 
return listed({Value(({ double t111745 = ({ Value t111744 = get(g_51743, NM(64), SITE(75009)); (num(t111744) - num(get(get(S37_51742, NM(911), SITE(75010)), NM(64), SITE(75011)))); }); (t111745 - (num(get(g_51743, NM(11), SITE(75012))) / 2.0)); })), Value(({ double t111747 = ({ Value t111746 = get(g_51743, NM(64), SITE(75013)); (num(t111746) - num(get(get(S37_51742, NM(911), SITE(75014)), NM(64), SITE(75015)))); }); (t111747 + (num(get(g_51743, NM(11), SITE(75016))) / 2.0)); })), Value((30.0 - num(get(g_51743, NM(835), SITE(75017)))))});
}
// bark 32249
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value S37_51760 = c[0]; Value d_51761 = c[1]; Value t111771 = c[2]; if (t111771.undef()) t111771 = Value((-16.0)); Value dB_51762 = t111771; 
return ({ const Value t111772 = S37_51760; ({ const Value t111773[] = {(truthy(({ const Value t111776 = G.SMALL_989; ({ const Value t111777[] = {get(d_51761, NM(928), SITE(75034))}; invoke(t111776, NM(10), SITE(75035), t111777, uint32_t(1)); }); })) ? TX(6467) : ({ const Value t111774 = S37_51760; ({ const Value t111775[] = {TX(6468), TX(4235), TX(6469)}; invoke(t111774, NM(901), SITE(75033), t111775, uint32_t(3)); }); })), dB_51762, d_51761}; invoke(t111772, NM(884), SITE(75036), t111773, uint32_t(3)); }); });
}
// function 32929
static Sleeper g7995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_51856 = c.fn->held_()[0]; const Value b_51857 = c.fn->held_()[1];  
while (!truthy(get(a2_51856, NM(910), SITE(75549)))) {
{
(void)({ const Value t112475 = ({ Value t112474 = get(a2_51856, NM(0), SITE(75550)); add(t112474, Value((num(get(a2_51856, NM(96), SITE(75551))) * 0.6))); }); set(b_51857, NM(0), t112475, SITE(75552)); t112475; });
(void)({ const Value t112476 = get(a2_51856, NM(96), SITE(75553)); set(b_51857, NM(96), t112476, SITE(75554)); t112476; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t112477 = true; set(b_51857, NM(910), Value(t112477), SITE(75555)); t112477; });
co_return undefined;
}
Value w7995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33053
Value w8004(const Call& c) { (void)c;     Value a2_51882 = c[0]; 
return ({ const Value t112745 = a2_51882; ({ const Value t112746[] = {Value(1.0)}; invoke(t112745, NM(906), SITE(75734), t112746, uint32_t(1)); }); });
}
// function 33261
static Sleeper g8024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51937 = c[0]; 
Value L3_51938 = get(get(S37_51937, NM(921), SITE(76022)), NM(63), SITE(76023)); Value k_51939 = (equal(L3_51938, TX(10)) ? TX(988) : (equal(L3_51938, TX(41)) ? TX(862) : (equal(L3_51938, TX(60)) ? TX(1019) : (truthy(({ const Value t113164 = S37_51937; ({ const Value t113165[] = {Value(0.5)}; invoke(t113164, NM(584), SITE(76024), t113165, uint32_t(1)); }); })) ? TX(6480) : TX(6481))))); bool walks_51940 = equal(k_51939, TX(1019)); Value n3_51941 = ({ const Value t113166 = S37_51937; ({ const Value t113167[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t113166, NM(901), SITE(76025), t113167, uint32_t(3)); }); }); Value l_51942 = Value(array()); Value c2_51943 = ({ const Value t113168 = S37_51937; ({ const Value t113169[] = {TX(685), get(S37_51937, NM(0), SITE(76026)), get(S37_51937, NM(88), SITE(76027)), Value(30.0)}; invoke(t113168, NM(915), SITE(76028), t113169, uint32_t(4)); }); }); Value side7_51944 = ({ const Value t113170 = S37_51937; ({ const Value t113171[] = {Value((-1.0)), Value(1.0)}; invoke(t113170, NM(901), SITE(76029), t113171, uint32_t(2)); }); });
(void)({ c2_51943; undefined; });
{ double i_51948 = 0.0;
for (; less(Value(i_51948), n3_51941, 0); (i_51948 = (i_51948 + 1.0))) {
(void)({ const Value t113173 = l_51942; ({ const Value t113174[] = {({ const Value t113175 = S37_51937; ({ const Value t113176[] = {k_51939, null, made(SHAPE(1390), {(walks_51940 ? (less(side7_51944, Value(0.0), 1) ? Value(({ double t113177 = (num(element(get(S37_51937, NM(296), SITE(76030)), 0.0)) - 1.0); (t113177 - (i_51948 * 0.6)); })) : ({ Value t113178 = add(element(get(S37_51937, NM(296), SITE(76031)), 1.0), Value(1.0)); add(t113178, Value((i_51948 * 0.6))); })) : Value(({ Value t113179 = get(S37_51937, NM(0), SITE(76032)); (num(t113179) - (num(side7_51944) * (9.0 + (i_51948 * 1.3)))); }))), ({ Value t113182 = get(S37_51937, NM(88), SITE(76033)); add(t113182, ({ const Value t113180 = S37_51937; ({ const Value t113181[] = {Value((-0.3)), Value(0.3)}; invoke(t113180, NM(97), SITE(76034), t113181, uint32_t(2)); }); })); }), (walks_51940 ? Value(0.0) : ({ const Value t113183 = S37_51937; ({ const Value t113184[] = {Value(4.0), Value(6.0)}; invoke(t113183, NM(97), SITE(76035), t113184, uint32_t(2)); }); })), (equal(k_51939, TX(6481)) ? ({ const Value t113185 = S37_51937; ({ const Value t113186[] = {Value(1.15), Value(1.3)}; invoke(t113185, NM(97), SITE(76036), t113186, uint32_t(2)); }); }) : Value(1.0)), side7_51944})}; invoke(t113175, NM(903), SITE(76037), t113176, uint32_t(3)); }); })}; invoke(t113173, NM(5), SITE(76038), t113174, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t113187 = S37_51937; ({ Arr* t113188 = array(1); spread(t113188, ({ const Value t113189 = l_51942; ({ const Value t113190[] = {Value(function(w8025, "", 2, {S37_51937, n3_51941, Value(walks_51940)}, 2))}; invoke(t113189, NM(41), SITE(76039), t113190, uint32_t(1)); }); })); const Value t113188r = invoke(t113187, NM(240), SITE(76040), t113188->a, uint32_t(t113188->n)); keep(t113188); t113188r; }); })});
Value jobs_51945 = ({ const Value t113191 = l_51942; ({ const Value t113192[] = {Value(function(w8027, "", 1, {S37_51937}, 2))}; invoke(t113191, NM(41), SITE(76041), t113192, uint32_t(1)); }); });
Value q2_51946 = ({ const Value t113193 = jobs_51945; ({ const Value t113194[] = {Value(function(w8029, "", 1, {S37_51937}, 2))}; invoke(t113193, NM(41), SITE(76042), t113194, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113195 = S37_51937; ({ const Value t113196[] = {Value(function(w8030, "", 0, {q2_51946, S37_51937}, 2)), Value(40.0)}; invoke(t113195, NM(917), SITE(76043), t113196, uint32_t(2)); }); })});
for (Walk t113197(q2_51946); t113197.next();) { Value j_51956 = t113197.now();
(void)({ const bool t113198 = true; set(j_51956, NM(840), Value(t113198), SITE(76044)); t113198; });
}
Value to_51947 = ({ const Value t113199 = S37_51937; ({ const Value t113200[] = {Value((-1.0)), Value(1.0)}; invoke(t113199, NM(901), SITE(76045), t113200, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113201 = S37_51937; ({ Arr* t113202 = array(1); spread(t113202, ({ const Value t113203 = l_51942; ({ const Value t113204[] = {Value(function(w8032, "", 2, {S37_51937, Value(walks_51940), to_51947}, 2))}; invoke(t113203, NM(41), SITE(76046), t113204, uint32_t(1)); }); })); const Value t113202r = invoke(t113201, NM(240), SITE(76047), t113202->a, uint32_t(t113202->n)); keep(t113202); t113202r; }); })});
co_return undefined;
}
Value w8024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 34981
Value w8161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t114896 = ({ const Value t114895 = self; invoke(t114895, NM(2209), SITE(77467), nullptr, uint32_t(0)); }); less(t114896, get(self, NM(570), SITE(77468)), 0); }) && less(({ const Value t114897 = self; invoke(t114897, NM(1260), SITE(77469), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// line 35361
Value w8240(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value m3_52602 = c.fn->held_()[3]; const Value x_52600 = c.fn->held_()[4]; const Value d_52605 = c.fn->held_()[5]; const Value y_52601 = c.fn->held_()[6];  Value p_52627 = c[0]; Value col_52628 = c[1]; Value t115520 = c[2]; if (t115520.undef()) t115520 = Value(0.03); Value w_52629 = t115520; 
(void)({ const Value t115521 = c2_52604; invoke(t115521, NM(141), SITE(78019), nullptr, uint32_t(0)); });
(void)({ const Value t115522 = p_52627; ({ const Value t115523[] = {Value(function(w8241, "", 2, {c2_52604, X_52606, Y_52607, x_52600, m3_52602, d_52605, y_52601}, 2))}; invoke(t115522, NM(12), SITE(78020), t115523, uint32_t(1)); }); });
(void)({ const Value t115524 = col_52628; set(c2_52604, NM(140), t115524, SITE(78021)); t115524; });
(void)({ const Value t115526 = ({ const Value t115525[] = {Value(1.0), Value((num(w_52629) * num(m3_52602)))}; call(G.max8_1023, undefined, t115525, uint32_t(2)); }); set(c2_52604, NM(144), t115526, SITE(78022)); t115526; });
(void)({ const Value t115527 = TX(72); set(c2_52604, NM(139), t115527, SITE(78023)); t115527; });
(void)({ const Value t115528 = c2_52604; invoke(t115528, NM(145), SITE(78024), nullptr, uint32_t(0)); });
return undefined;
}
// courier 35408
Value w8247(const Call& c) { Globals& G = *now_; (void)c;     Value K_52672 = c[0]; Value a2_52673 = c[1]; Value x_52674 = c[2]; Value y_52675 = c[3]; Value m3_52676 = c[4]; Value t_52677 = c[5]; Value line8_52678 = c[6]; 
Value P14_52679 = ({ const Value t115583[] = {K_52672, a2_52673, x_52674, y_52675, m3_52676, line8_52678}; call(G.pen2_1046, undefined, t115583, uint32_t(6)); });
(void)({ const Value t115584 = P14_52679; ({ const Value t115585[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6520)}; invoke(t115584, NM(216), SITE(78051), t115585, uint32_t(5)); }); });
for (Walk t115586(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t115586.next();) { Value q2_52680 = t115586.now();
(void)({ const Value t115587[] = {P14_52679, t_52677, q2_52680, Value(0.12)}; call(G.wheel2_1047, undefined, t115587, uint32_t(4)); });
}
(void)({ const Value t115588 = P14_52679; ({ const Value t115589[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t115590[] = {({ const Value t115591 = get(a2_52673, NM(131), SITE(78052)); truthy(t115591) ? t115591 : TX(6521); })}; call(t_52677, undefined, t115590, uint32_t(1)); })}; invoke(t115588, NM(250), SITE(78053), t115589, uint32_t(2)); }); });
(void)({ const Value t115592 = P14_52679; ({ const Value t115593[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t115594[] = {TX(6522)}; call(t_52677, undefined, t115594, uint32_t(1)); })}; invoke(t115592, NM(250), SITE(78054), t115593, uint32_t(2)); }); });
(void)({ const Value t115595 = P14_52679; ({ const Value t115596[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t115597[] = {TX(6523)}; call(t_52677, undefined, t115597, uint32_t(1)); }), Value(0.05)}; invoke(t115595, NM(204), SITE(78055), t115596, uint32_t(3)); }); });
(void)({ const Value t115598 = P14_52679; ({ const Value t115599[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_52678, Value(0.014)}; invoke(t115598, NM(204), SITE(78056), t115599, uint32_t(3)); }); });
(void)({ const Value t115600 = P14_52679; ({ const Value t115601[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t115602[] = {TX(1038)}; call(t_52677, undefined, t115602, uint32_t(1)); })}; invoke(t115600, NM(250), SITE(78057), t115601, uint32_t(2)); }); });
(void)({ const Value t115603 = P14_52679; ({ const Value t115604[] = {Value(0.4), Value(0.36), Value(0.03), TX(6524), Value(false)}; invoke(t115603, NM(215), SITE(78058), t115604, uint32_t(5)); }); });
return undefined;
}
// foldtable 35470
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value K_52759 = c[0]; Value a2_52760 = c[1]; Value x_52761 = c[2]; Value y_52762 = c[3]; Value m3_52763 = c[4]; Value t_52764 = c[5]; Value line8_52765 = c[6]; 
Value P14_52766 = ({ const Value t115704[] = {K_52759, a2_52760, x_52761, y_52762, m3_52763, line8_52765}; call(G.pen2_1046, undefined, t115704, uint32_t(6)); });
(void)({ const Value t115705 = P14_52766; ({ const Value t115706[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t115707[] = {TX(6544)}; call(t_52764, undefined, t115707, uint32_t(1)); })}; invoke(t115705, NM(212), SITE(78101), t115706, uint32_t(5)); }); });
(void)({ const Value t115708 = P14_52766; ({ const Value t115709[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t115710[] = {TX(384)}; call(t_52764, undefined, t115710, uint32_t(1)); })}; invoke(t115708, NM(204), SITE(78102), t115709, uint32_t(2)); }); });
(void)({ const Value t115711 = P14_52766; ({ const Value t115712[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t115713[] = {TX(384)}; call(t_52764, undefined, t115713, uint32_t(1)); })}; invoke(t115711, NM(204), SITE(78103), t115712, uint32_t(2)); }); });
for (Walk t115714(listed({listed({Value((-0.3)), TX(6542), Value(0.07)}), listed({Value((-0.08)), TX(420), Value(0.12)}), listed({Value(0.16), TX(70), Value(0.16)})})); t115714.next();) { const Value t115715 = listOf(t115714.now()); Value u_52767 = element(t115715, 0.0); Value q2_52768 = element(t115715, 1.0); Value h4_52769 = element(t115715, 2.0);
(void)({ const Value t115716 = P14_52766; ({ const Value t115717[] = {u_52767, Value(0.7), Value(0.11), h4_52769, ({ const Value t115718[] = {q2_52768}; call(t_52764, undefined, t115718, uint32_t(1)); })}; invoke(t115716, NM(212), SITE(78104), t115717, uint32_t(5)); }); });
}
return undefined;
}
// reach 36973
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_53335 = Jmax(20.0, std::fabs(num(get(self, NM(150), SITE(78946)))));
return Value(((260.0 + (v_53335 * 8.0)) + ((v_53335 * v_53335) / 6.0)));
}
// film 45617
Value w8743(const Call& c) { (void)c;     Value i_55117 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_55117))));
}
// blank 45625
Value w8745(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1495), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1283)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 46159
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55303 = c[0]; 
return ({ const Value t120997[] = {get(q2_55303, NM(103), SITE(81375)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t120997, uint32_t(3)); });
}
// herd 47312
Value w8877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55843 = c[0]; 
return ({ const Value t122677 = get(self, NM(1023), SITE(82732)); ({ const Value t122678[] = {o_55843}; invoke(t122677, NM(1430), SITE(82733), t122678, uint32_t(1)); }); });
}
// sky_ 47800
Value w8913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56292 = c[0]; 
const Value t123530 = K_56292; needObject(t123530); Value box10_56293 = get(t123530, NM(212), SITE(83495)); Value f3_56294 = get(t123530, NM(166), SITE(83496)); Value dz_56295 = get(t123530, NM(257), SITE(83497)); Value PX_56296 = get(t123530, NM(268), SITE(83498)); Value PY_56297 = get(t123530, NM(269), SITE(83499)); Value here3_56298 = get(t123530, NM(102), SITE(83500)); double E2_56299 = 26.0; Value own8_56300 = get(get(K_56292, NM(103), SITE(83501)), NM(64), SITE(83502)); Value g_56301 = ({ const Value t123531 = get(here3_56298, NM(370), SITE(83503)); truthy(t123531) ? t123531 : Value(0.0); }); Value c0_56302 = ({ const Value t123532[] = {get(K_56292, NM(64), SITE(83504)), Value(1.0)}; call(PX_56296, undefined, t123532, uint32_t(2)); }); Value o_56306 = made(SHAPE(1512), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1513), {Value(function(w8918, "more", 1, {box10_56293, f3_56294, Value(E2_56299)}, 2)), Value(function(w8919, "at", 6, {f3_56294, dz_56295, o_56306, PX_56296, box10_56293, PY_56297, here3_56298, g_56301, own8_56300, Value(E2_56299), K_56292, c0_56302, self}, 2))});
}
// field 48069
Value w8930(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// car 48212
Value w8951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_56715 = c[0]; Value a2_56716 = c[1]; Value b_56717 = c[2]; Value s2_56718 = c[3]; Value t124113 = c[4]; if (t124113.undef()) t124113 = Value(object()); Value o_56719 = t124113; 
Value x_56720 = get(self, NM(0), SITE(83919));
(void)({ const Value t124114 = x_56720; invoke(t124114, NM(54), SITE(83920), nullptr, uint32_t(0)); });
(void)({ const Value t124115 = x_56720; ({ const Value t124116[] = {a2_56716, b_56717}; invoke(t124115, NM(165), SITE(83921), t124116, uint32_t(2)); }); });
(void)({ const Value t124117 = x_56720; ({ const Value t124118[] = {Value((1.0 / num(get(self, NM(117), SITE(83922))))), Value(((-1.0) / num(get(self, NM(117), SITE(83923)))))}; invoke(t124117, NM(137), SITE(83924), t124118, uint32_t(2)); }); });
(void)({ double t124122 = (num(get(self, NM(117), SITE(83925))) * num(s2_56718)); f1587(x_56720, i_56715, Value(0.0), Value(0.0), Value(t124122), ({ Obj* t124119 = object(3); t124119->put(NM(1085), Value(false)); copyInto(t124119, o_56719); copyInto(t124119, (({ Value t124121 = get(o_56719, NM(1003), SITE(83927)); !equal(t124121, ({ 0.0; undefined; })); }) ? made(SHAPE(1514), {({ const Value t124120[] = {i_56715, get(o_56719, NM(1003), SITE(83926))}; call(G.paintOf2_1122, undefined, t124120, uint32_t(2)); })}) : Value(object()))); Value{t124119}; })); });
(void)({ const Value t124123 = x_56720; invoke(t124123, NM(61), SITE(83928), nullptr, uint32_t(0)); });
return undefined;
}
// box4 48724
Value w9002(const Call& c) { Globals& G = *now_; (void)c;     Value p_56904 = c[0]; Value t_56905 = c[1]; Value t124764 = c[2]; if (t124764.undef()) t124764 = Value(object()); Value s2_56906 = t124764; 
(void)({ const Value t124765 = p_56904; ({ const Value t124766[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t124767 = p_56904; ({ const Value t124768[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(6803)}), listed({Value(1.0), G.CARD_1341})}; invoke(t124767, NM(201), SITE(84274), t124768, uint32_t(6)); }); })}; invoke(t124765, NM(108), SITE(84275), t124766, uint32_t(5)); }); });
(void)({ const Value t124769 = p_56904; ({ const Value t124770[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1341, Value(0.018)}; invoke(t124769, NM(168), SITE(84276), t124770, uint32_t(3)); }); });
(void)({ const Value t124771 = p_56904; ({ const Value t124772[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1341, Value(0.018)}; invoke(t124771, NM(168), SITE(84277), t124772, uint32_t(3)); }); });
(void)({ const Value t124773 = p_56904; ({ const Value t124774[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(6804), Value(0.0)}; invoke(t124773, NM(108), SITE(84278), t124774, uint32_t(6)); }); });
Value l_56907 = ({ const Value t124775 = t_56905; ({ const Value t124776[] = {TX(478)}; invoke(t124775, NM(45), SITE(84279), t124776, uint32_t(1)); }); });
(void)({ const Value t124777 = l_56907; ({ const Value t124778[] = {Value(function(w9003, "", 2, {p_56904, l_56907}, 2))}; invoke(t124777, NM(12), SITE(84280), t124778, uint32_t(1)); }); });
return undefined;
}
// hand7 48742
Value f9007(double u_56923, double l_56924, double w_56925, Value c2_56926, Value p_56917) { Globals& G = *now_; if (missing(c2_56926)) c2_56926 = G.INK3_1332; 
return ({ const Value t124812 = p_56917; ({ const Value t124813[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_56923 * G.TAU27_1328)) * l_56924)), Value((std::cos((u_56923 * G.TAU27_1328)) * l_56924))})}), c2_56926, Value(w_56925)}; invoke(t124812, NM(168), SITE(84298), t124813, uint32_t(3)); }); });
}
// pieces 49870
Value w9114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_57289 = c[0]; 
if (!truthy(lengthOf(get(self, NM(168), SITE(84823)), SITE(84824)))) {
return Value(array());
}
const Value t125639 = K_57289; needObject(t125639); Value box10_57290 = get(t125639, NM(212), SITE(84825)); Value right_57291 = get(t125639, NM(272), SITE(84826)); Value PX_57292 = get(t125639, NM(268), SITE(84827)); Value PY_57293 = get(t125639, NM(269), SITE(84828)); Value world_57294 = get(t125639, NM(101), SITE(84829)); Value f3_57295 = get(t125639, NM(166), SITE(84830)); Value dz_57296 = get(t125639, NM(257), SITE(84831)); Value css11_57297 = get(t125639, NM(198), SITE(84832)); Value mixc14_57298 = get(t125639, NM(199), SITE(84833)); Value L3_57299 = get(t125639, NM(154), SITE(84834)); Value c2_57300 = get(t125639, NM(110), SITE(84835)); Value WHITE30_57301 = get(t125639, NM(1005), SITE(84836)); Value BLACK22_57302 = get(t125639, NM(1006), SITE(84837)); Value H6_57303 = get(world_57294, NM(344), SITE(84838)); Value rows3_57304 = construct(global(NM(375), SITE(84839)), nullptr, uint32_t(0));
for (Walk t125640(get(self, NM(168), SITE(84840))); t125640.next();) { Value p_57305 = t125640.now();
{
double k_57306 = Jround((num(get(p_57305, NM(88), SITE(84841))) / 1.2));
(void)({ const Value t125648 = ({ const Value t125647 = ({ const Value t125641 = rows3_57304; ({ const Value t125642[] = {Value(k_57306)}; invoke(t125641, NM(159), SITE(84842), t125642, uint32_t(1)); }); }); truthy(t125647) ? t125647 : ({ const Value t125645 = ({ const Value t125643 = rows3_57304; ({ const Value t125644[] = {Value(k_57306), Value(array())}; invoke(t125643, NM(162), SITE(84843), t125644, uint32_t(2)); }); }); ({ const Value t125646[] = {Value(k_57306)}; invoke(t125645, NM(159), SITE(84844), t125646, uint32_t(1)); }); }); }); ({ const Value t125649[] = {p_57305}; invoke(t125648, NM(5), SITE(84845), t125649, uint32_t(1)); }); });
}
}
return ({ const Value t125651 = ({ Arr* t125650 = array(1); spread(t125650, rows3_57304); Value{t125650}; }); ({ const Value t125652[] = {Value(function(w9115, "", 1, {f3_57295, dz_57296, PX_57292, PY_57293, H6_57303, box10_57290, right_57291, c2_57300, css11_57297, mixc14_57298, K_57289, L3_57299, WHITE30_57301, BLACK22_57302}, 2))}; invoke(t125651, NM(41), SITE(84846), t125652, uint32_t(1)); }); });
}
// tan 51584
Value w9198(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_57707 = c.fn->held_()[0]; const Value H6_57713 = c.fn->held_()[1];  Value q2_57716 = c[0]; 
return Value(((num(({ const Value t126495 = self; ({ const Value t126496[] = {get(i_57707, NM(64), SITE(85412)), q2_57716}; invoke(t126495, NM(6), SITE(85413), t126496, uint32_t(2)); }); })) - num(H6_57713)) / num(q2_57716)));
}
// scale 51631
Value w9202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_57738 = c[0]; 
if (!equal(f3_57738, get(self, NM(166), SITE(85420)))) {
{
(void)({ const Value t126521 = f3_57738; set(self, NM(166), t126521, SITE(85421)); t126521; });
for (Walk t126522(get(self, NM(586), SITE(85422))); t126522.next();) { Value r_57739 = t126522.now();
(void)({ const Value t126523 = get(r_57739, NM(92), SITE(85423)); ({ const Value t126524[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t126523, NM(143), SITE(85424), t126524, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 51806
Value w9225(const Call& c) { (void)c;   const Value l_57885 = c.fn->held_()[0];  Value a2_57886 = c[0]; Value p_57887 = c[1]; Value i_57888 = c[2]; 
Value q2_57889 = element(l_57885, ({ Value t126717 = add(i_57888, Value(1.0)); Jmod(num(t126717), num(lengthOf(l_57885, SITE(85519)))); }));
return Value(({ Value t126720 = add(a2_57886, Value(({ Value t126718 = element(p_57887, 0.0); (num(t126718) * num(element(q2_57889, 1.0))); }))); (num(t126720) - ({ Value t126719 = element(q2_57889, 0.0); (num(t126719) * num(element(p_57887, 1.0))); })); }));
}
// watercastle 56349
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_58170 = c[0]; Value i_58171 = c[1]; Value T4_58172 = c[2]; 
Value R3_58173 = ({ const Value t127434[] = {K_58170}; call(G.river3_1604, undefined, t127434, uint32_t(1)); });
if (!truthy(R3_58173)) {
return undefined;
}
Value B12_58174 = ({ const Value t127435[] = {get(K_58170, NM(101), SITE(85905)), get(i_58171, NM(64), SITE(85906))}; call(G.far2_359, undefined, t127435, uint32_t(2)); }); Value z_58175 = ({ const Value t127436[] = {Value((150.0 + (230.0 * num(({ const Value t127437 = T4_58172; ({ const Value t127438[] = {Value(6.0)}; invoke(t127437, NM(108), SITE(85907), t127438, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B12_58174) - 60.0)))}; call(G.clamp_25, undefined, t127436, uint32_t(3)); });
if ((less(B12_58174, Value(200.0), 0) || ({ Value t127441 = ({ const Value t127439 = get(K_58170, NM(63), SITE(85908)); ({ const Value t127440[] = {get(i_58171, NM(64), SITE(85909)), z_58175}; invoke(t127439, NM(6), SITE(85910), t127440, uint32_t(2)); }); }); less(t127441, Value((num(get(R3_58173, NM(401), SITE(85911))) - 0.6)), 1); }))) {
return undefined;
}
double m3_58176 = ({ Value t127442 = get(K_58170, NM(166), SITE(85912)); (num(t127442) / num(add(z_58175, get(K_58170, NM(257), SITE(85913))))); }); Value P14_58177 = ({ Value t127450 = ({ Obj* t127443 = object(4); copyInto(t127443, T4_58172); t127443->put(NM(90), ({ const Value t127444 = K_58170; ({ const Value t127445[] = {get(i_58171, NM(64), SITE(85914)), z_58175}; invoke(t127444, NM(268), SITE(85915), t127445, uint32_t(2)); }); })); t127443->put(NM(33), ({ const Value t127446 = K_58170; ({ const Value t127447[] = {get(R3_58173, NM(401), SITE(85916)), z_58175}; invoke(t127446, NM(269), SITE(85917), t127447, uint32_t(2)); }); })); t127443->put(NM(200), Value(m3_58176)); Value{t127443}; }); f92(K_58170, t127450, made(SHAPE(177), {Value((less(({ const Value t127448 = T4_58172; ({ const Value t127449[] = {Value(1.0)}; invoke(t127448, NM(108), SITE(85918), t127449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_58178 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_58179 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t127451 = P14_58177; ({ const Value t127452[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1607}; invoke(t127451, NM(211), SITE(85919), t127452, uint32_t(2)); }); });
(void)({ const Value t127453 = P14_58177; ({ const Value t127454[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_58178}; invoke(t127453, NM(212), SITE(85920), t127454, uint32_t(5)); }); });
(void)({ const Value t127455 = P14_58177; ({ const Value t127456[] = {listed({({ const Value t127457 = global(NM(136), SITE(85921)); ({ const Value t127458[] = {made(SHAPE(10), {Value(67.0)}), Value(function(w9271, "", 2, {}, 2))}; invoke(t127457, NM(80), SITE(85922), t127458, uint32_t(2)); }); })}), s2_58178, Value(Jmax(1.0, (0.7 * m3_58176)))}; invoke(t127455, NM(213), SITE(85923), t127456, uint32_t(3)); }); });
(void)({ const Value t127459 = P14_58177; ({ const Value t127460[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_58171, NM(86), SITE(85924)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t127459, NM(222), SITE(85925), t127460, uint32_t(10)); }); });
(void)({ const Value t127461 = P14_58177; ({ const Value t127462[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_58171, NM(86), SITE(85926)), Value(5.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t127461, NM(222), SITE(85927), t127462, uint32_t(10)); }); });
(void)({ const Value t127463 = P14_58177; ({ const Value t127464[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_58171, NM(86), SITE(85928)), Value(6.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t127463, NM(222), SITE(85929), t127464, uint32_t(10)); }); });
for (Walk t127465(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t127465.next();) { const Value t127466 = listOf(t127465.now()); Value a2_58182 = element(t127466, 0.0); Value w_58183 = element(t127466, 1.0); Value h4_58184 = element(t127466, 2.0);
{
(void)({ const Value t127467 = P14_58177; ({ const Value t127468[] = {a2_58182, Value(1.0), w_58183, h4_58184, s2_58178}; invoke(t127467, NM(223), SITE(85930), t127468, uint32_t(5)); }); });
(void)({ const Value t127469 = P14_58177; ({ const Value t127470[] = {listed({listed({Value((num(a2_58182) - 1.0)), add(h4_58184, Value(1.0))}), listed({add(a2_58182, Value((num(w_58183) / 2.0))), add(h4_58184, Value(9.0))}), listed({add(add(a2_58182, w_58183), Value(1.0)), add(h4_58184, Value(1.0))})}), ({ const Value t127471 = P14_58177; ({ const Value t127472[] = {tile_58179}; invoke(t127471, NM(217), SITE(85931), t127472, uint32_t(1)); }); })}; invoke(t127469, NM(211), SITE(85932), t127470, uint32_t(2)); }); });
}
}
(void)({ const Value t127473 = P14_58177; ({ const Value t127474[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_58178}; invoke(t127473, NM(212), SITE(85933), t127474, uint32_t(5)); }); });
(void)({ const Value t127475 = P14_58177; ({ const Value t127476[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t127477 = P14_58177; ({ const Value t127478[] = {tile_58179}; invoke(t127477, NM(217), SITE(85934), t127478, uint32_t(1)); }); })}; invoke(t127475, NM(211), SITE(85935), t127476, uint32_t(2)); }); });
(void)({ const Value t127479 = P14_58177; ({ const Value t127480[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_58178, tile_58179, Value(2.0), Value(0.6)}; invoke(t127479, NM(133), SITE(85936), t127480, uint32_t(9)); }); });
(void)({ const Value t127481 = P14_58177; ({ const Value t127482[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_58178, tile_58179, Value(1.0), Value(0.6)}; invoke(t127481, NM(133), SITE(85937), t127482, uint32_t(9)); }); });
for (Walk t127483(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t127483.next();) { const Value t127484 = listOf(t127483.now()); Value a2_58185 = element(t127484, 0.0); Value b_58186 = element(t127484, 1.0);
(void)({ const Value t127485 = P14_58177; ({ const Value t127486[] = {a2_58185, b_58186, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_58171, NM(86), SITE(85938)), a2_58185), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t127485, NM(222), SITE(85939), t127486, uint32_t(10)); }); });
}
(void)({ const Value t127487 = P14_58177; ({ const Value t127488[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_58171, NM(86), SITE(85940)), Value(2.0))}; invoke(t127487, NM(222), SITE(85941), t127488, uint32_t(9)); }); });
(void)({ const Value t127489 = P14_58177; ({ const Value t127490[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_58176)))}; invoke(t127489, NM(213), SITE(85942), t127490, uint32_t(3)); }); });
(void)({ const Value t127491 = P14_58177; ({ const Value t127492[] = {({ const Value t127493 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t127494[] = {Value(function(w9272, "", 1, {}, 2))}; invoke(t127493, NM(41), SITE(85943), t127494, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_58176)))}; invoke(t127491, NM(213), SITE(85944), t127492, uint32_t(3)); }); });
(void)({ const Value t127495 = P14_58177; ({ const Value t127496[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t127495, NM(211), SITE(85945), t127496, uint32_t(2)); }); });
(void)({ const Value t127497 = P14_58177; ({ const Value t127498[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t127497, NM(220), SITE(85946), t127498, uint32_t(3)); }); });
(void)({ const Value t127499 = P14_58177; ({ const Value t127500[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_58177, NM(205), SITE(85947)), Value(0.9)}; invoke(t127499, NM(213), SITE(85948), t127500, uint32_t(3)); }); });
(void)({ const Value t127501 = P14_58177; ({ const Value t127502[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t127501, NM(211), SITE(85949), t127502, uint32_t(3)); }); });
(void)({ const Value t127503[] = {K_58170, P14_58177, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_287, undefined, t127503, uint32_t(5)); });
return undefined;
}
// share 57412
Value w9391(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_58878 = c.fn->held_()[0]; const Value K_58869 = c.fn->held_()[1];  Value X_58886 = c[0]; 
return Value(({ Value t129408 = ({ const Value t129404[] = {({ const Value t129405[] = {sd_58878, Value(1671.0), Value((num(X_58886) / 640.0))}; call(G.noise_30, undefined, t129405, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t129404, uint32_t(3)); }); (num(t129408) * num(({ const Value t129406 = get(K_58869, NM(101), SITE(87120)); ({ const Value t129407[] = {X_58886, Value(function(w9392, "", 1, {}, 2))}; invoke(t129406, NM(274), SITE(87121), t129407, uint32_t(2)); }); }))); }));
}
// chest 57673
Value w9419(const Call& c) { (void)c;     Value e_58997 = c[0]; 
return Value((less(get(e_58997, NM(308), SITE(87227)), Value(270.0), 1) && less(get(e_58997, NM(308), SITE(87228)), Value(358.0), 0)));
}
// tiedhorse 60171
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_60104 = c[0]; Value q2_60105 = c[1]; Value T4_60106 = c[2]; 
Value P14_60107 = ({ const Value t132401[] = {K_60104, q2_60105, T4_60106}; call(G.straight_1768, undefined, t132401, uint32_t(3)); }); Value wood4_60108 = ({ const Value t132402 = T4_60106; ({ const Value t132403[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t132402, NM(143), SITE(89019), t132403, uint32_t(1)); }); });
(void)({ const Value t132404 = P14_60107; ({ const Value t132405[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_60108, Value(Jmax(1.6, (0.1 * num(get(T4_60106, NM(200), SITE(89020))))))}; invoke(t132404, NM(213), SITE(89021), t132405, uint32_t(3)); }); });
{ double j_60109 = 0.0;
for (; ({ double t132409 = j_60109; (t132409 < (1.0 + double(i32((num(({ const Value t132407 = T4_60106; ({ const Value t132408[] = {Value(1.0)}; invoke(t132407, NM(108), SITE(89022), t132408, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_60109 = (j_60109 + 1.0))) {
(void)({ const Value t132410 = K_60104; ({ const Value t132411[] = {TX(1927), Value(({ double t132412 = (num(get(q2_60105, NM(64), SITE(89023))) - 1.2); (t132412 + (j_60109 * 2.6)); })), add(get(q2_60105, NM(88), SITE(89024)), Value(0.4)), made(SHAPE(1565), {Value((truthy(j_60109) ? (-1.0) : 1.0)), Value(0.28), ({ Value t132415 = listed({TX(7165), TX(7166), TX(431)}); element(t132415, double(i32((num(({ const Value t132413 = T4_60106; ({ const Value t132414[] = {Value((2.0 + j_60109))}; invoke(t132413, NM(108), SITE(89025), t132414, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7168), Value(({ double t132416 = (num(get(K_60104, NM(105), SITE(89026))) * 1.6); (t132416 + j_60109); }))})}; invoke(t132410, NM(928), SITE(89027), t132411, uint32_t(4)); }); });
} }
if (less(({ const Value t132417 = T4_60106; ({ const Value t132418[] = {Value(5.0)}; invoke(t132417, NM(108), SITE(89028), t132418, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t132419 = K_60104; ({ const Value t132420[] = {add(get(q2_60105, NM(64), SITE(89029)), Value(3.0)), get(q2_60105, NM(88), SITE(89030)), ({ Obj* t132421 = object(3); copyInto(t132421, ({ const Value t132422[] = {K_60104, Value(Jmod(num(get(q2_60105, NM(92), SITE(89031))), 61.0))}; call(G.cowboy_1770, undefined, t132422, uint32_t(2)); })); t132421->put(NM(95), TX(51)); t132421->put(NM(96), Value((-1.0))); Value{t132421}; })}; invoke(t132419, NM(107), SITE(89032), t132420, uint32_t(3)); }); });
}
return undefined;
}
// function 60334
Value w9667(const Call& c) { (void)c;     const Value t132829 = listOf(c[0]); Value a2_60235 = element(t132829, 0.0); Value b_60236 = element(t132829, 1.0); 
return listed({add(a2_60235, Value((num(b_60236) * 0.2))), b_60236});
}
// function 60684
Value w9706(const Call& c) { (void)c;   const Value k_60418 = c.fn->held_()[0];  Value R3_60420 = c[0]; 
return Value((truthy(element(R3_60420, k_60418)) ? 1.0 : 0.0));
}
// LIT3 61073
Value w9736(const Call& c) { (void)c;     Value K_60540 = c[0]; Value P14_60541 = c[1]; Value l_60542 = c[2]; Value col_60543 = c[3]; Value t133322 = c[4]; if (t133322.undef()) t133322 = Value(0.5); Value al_60544 = t133322; 
double v_60545 = (num(get(get(K_60540, NM(154), SITE(89527)), NM(189), SITE(89528))) * num(al_60544));
if ((v_60545 < 0.02)) {
return undefined;
}
double a0_60546 = 1000000000.0; double a1_60547 = (-1000000000.0);
for (Walk t133323(l_60542); t133323.next();) { const Value t133324 = listOf(t133323.now()); Value b_60549 = element(t133324, 1.0);
{
(void)(a0_60546 = Jmin(a0_60546, Jmax(0.0, num(b_60549))));
(void)(a1_60547 = Jmax(a1_60547, num(b_60549)));
}
}
Value g_60548 = ({ const Value t133325 = get(K_60540, NM(110), SITE(89529)); ({ const Value t133326[] = {Value(0.0), ({ const Value t133327 = P14_60541; ({ const Value t133328[] = {Value(a0_60546)}; invoke(t133327, NM(207), SITE(89530), t133328, uint32_t(1)); }); }), Value(0.0), ({ const Value t133329 = P14_60541; ({ const Value t133330[] = {Value(a1_60547)}; invoke(t133329, NM(207), SITE(89531), t133330, uint32_t(1)); }); })}; invoke(t133325, NM(233), SITE(89532), t133326, uint32_t(4)); }); });
(void)({ const Value t133331 = g_60548; ({ const Value t133332[] = {Value(0.0), ({ const Value t133333 = K_60540; ({ const Value t133334[] = {col_60543, Value(v_60545)}; invoke(t133333, NM(198), SITE(89533), t133334, uint32_t(2)); }); })}; invoke(t133331, NM(234), SITE(89534), t133332, uint32_t(2)); }); });
(void)({ const Value t133335 = g_60548; ({ const Value t133336[] = {Value(0.5), ({ const Value t133337 = K_60540; ({ const Value t133338[] = {col_60543, Value((v_60545 * 0.5))}; invoke(t133337, NM(198), SITE(89535), t133338, uint32_t(2)); }); })}; invoke(t133335, NM(234), SITE(89536), t133336, uint32_t(2)); }); });
(void)({ const Value t133339 = g_60548; ({ const Value t133340[] = {Value(1.0), ({ const Value t133341 = K_60540; ({ const Value t133342[] = {col_60543, Value((v_60545 * 0.26))}; invoke(t133341, NM(198), SITE(89537), t133342, uint32_t(2)); }); })}; invoke(t133339, NM(234), SITE(89538), t133340, uint32_t(2)); }); });
(void)({ const Value t133343 = P14_60541; ({ const Value t133344[] = {l_60542}; invoke(t133343, NM(210), SITE(89539), t133344, uint32_t(1)); }); });
(void)({ const Value t133345 = g_60548; set(get(K_60540, NM(110), SITE(89540)), NM(49), t133345, SITE(89541)); t133345; });
(void)({ const Value t133346 = get(K_60540, NM(110), SITE(89542)); invoke(t133346, NM(143), SITE(89543), nullptr, uint32_t(0)); });
return undefined;
}
// hidden 62463
Value w9820(const Call& c) { (void)c;     Value K_60774 = c[0]; Value X_60775 = c[1]; Value z_60776 = c[2]; Value H6_60777 = c[3]; 
Value eye4_60778 = (truthy(({ Value t133653 = ({ const Value t133649 = K_60774; ({ const Value t133650[] = {Value(0.0), Value(100.0)}; invoke(t133649, NM(269), SITE(89759), t133650, uint32_t(2)); }); }); (num(t133653) - num(({ const Value t133651 = K_60774; ({ const Value t133652[] = {Value(1.0), Value(100.0)}; invoke(t133651, NM(269), SITE(89760), t133652, uint32_t(2)); }); }))); })) ? ({ Value t133648 = ({ const Value t133635 = get(K_60774, NM(101), SITE(89750)); ({ const Value t133636[] = {X_60775}; invoke(t133635, NM(344), SITE(89751), t133636, uint32_t(1)); }); }); add(t133648, Value(({ double t133647 = ({ Value t133641 = get(K_60774, NM(587), SITE(89752)); (num(t133641) - num(({ const Value t133637 = K_60774; ({ const Value t133638[] = {({ const Value t133639 = get(K_60774, NM(101), SITE(89753)); ({ const Value t133640[] = {get(K_60774, NM(64), SITE(89754))}; invoke(t133639, NM(344), SITE(89755), t133640, uint32_t(1)); }); }), Value(100.0)}; invoke(t133637, NM(269), SITE(89756), t133638, uint32_t(2)); }); }))); }); (t133647 / ({ Value t133646 = ({ const Value t133642 = K_60774; ({ const Value t133643[] = {Value(1.0), Value(100.0)}; invoke(t133642, NM(269), SITE(89757), t133643, uint32_t(2)); }); }); (num(t133646) - num(({ const Value t133644 = K_60774; ({ const Value t133645[] = {Value(0.0), Value(100.0)}; invoke(t133644, NM(269), SITE(89758), t133645, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_60779 = 0.0;
{ double e_60780 = 56.0;
for (; ({ double t133655 = e_60780; (t133655 < (num(z_60776) - 20.0)); }); (void)(e_60780 = (e_60780 * 1.12))) {
{
double r_60781 = ({ Value t133657 = ({ double t133656 = e_60780; add(Value(t133656), get(K_60774, NM(257), SITE(89761))); }); (num(t133657) / num(add(z_60776, get(K_60774, NM(257), SITE(89762))))); });
(void)(up6_60779 = ({ double t133660 = up6_60779; Jmax(t133660, (num(add(Value(((num(({ const Value t133658 = get(K_60774, NM(63), SITE(89763)); ({ const Value t133659[] = {X_60775, Value(e_60780)}; invoke(t133658, NM(6), SITE(89764), t133659, uint32_t(2)); }); })) - num(eye4_60778)) / r_60781)), eye4_60778)) - num(H6_60777))); }));
}
} }
return Value(up6_60779);
}
// houseboats 63130
Value w9884(const Call& c) { Globals& G = *now_; (void)c;     Value K_61214 = c[0]; Value i_61215 = c[1]; Value T4_61216 = c[2]; 
Value o_61217 = ({ const Value t134859[] = {K_61214, i_61215, T4_61216, Value(0.8), Value(400.0)}; call(G.afloat2_1611, undefined, t134859, uint32_t(5)); });
if (!truthy(o_61217)) {
return undefined;
}
Value P14_61218 = ({ const Value t134860[] = {K_61214, get(o_61217, NM(811), SITE(90478)), made(SHAPE(1532), {get(o_61217, NM(96), SITE(90479)), Value(Jmax(1.0, (2.1 / num(get(o_61217, NM(200), SITE(90480))))))})}; call(G.kit3_1880, undefined, t134860, uint32_t(3)); }); Value q2_61219 = ({ Value t134861 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t134861, Jmod(num(get(i_61215, NM(86), SITE(90481))), 3.0)); });
(void)({ const Value t134862 = P14_61218; ({ const Value t134863[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t134862, NM(211), SITE(90482), t134863, uint32_t(2)); }); });
(void)({ const Value t134864 = P14_61218; ({ const Value t134865[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t134864, NM(212), SITE(90483), t134865, uint32_t(5)); }); });
(void)({ const Value t134866 = P14_61218; ({ const Value t134867[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_61215, NM(86), SITE(90484)), made(SHAPE(428), {Value(0.9)})}; invoke(t134866, NM(222), SITE(90485), t134867, uint32_t(10)); }); });
(void)({ const Value t134868 = P14_61218; ({ const Value t134869[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_61219}; invoke(t134868, NM(212), SITE(90486), t134869, uint32_t(5)); }); });
(void)({ const Value t134870 = P14_61218; ({ const Value t134871[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_61218, NM(205), SITE(90487)), Value(0.9)}; invoke(t134870, NM(213), SITE(90488), t134871, uint32_t(3)); }); });
(void)({ const Value t134872 = P14_61218; ({ const Value t134873[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_61219}; invoke(t134872, NM(211), SITE(90489), t134873, uint32_t(2)); }); });
(void)({ const Value t134874 = P14_61218; ({ const Value t134875[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_61218, NM(200), SITE(90490))))))}; invoke(t134874, NM(213), SITE(90491), t134875, uint32_t(3)); }); });
if (truthy(({ const Value t134876[] = {K_61214}; call(G.day6_1881, undefined, t134876, uint32_t(1)); }))) {
{ double e_61220 = 0.0;
for (; (e_61220 < 3.0); (e_61220 = (e_61220 + 1.0))) {
(void)({ const Value t134878 = P14_61218; ({ const Value t134879[] = {listed({listed({listed({Value(((-7.0) + (e_61220 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_61220 * 4.0))), Value(5.4)})})}), ({ Value t134880 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t134880, e_61220); }), Value(Jmax(1.6, (0.4 * num(get(P14_61218, NM(200), SITE(90492))))))}; invoke(t134878, NM(213), SITE(90493), t134879, uint32_t(3)); }); });
} }
}
(void)({ const Value t134881 = P14_61218; ({ const Value t134882[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_61218, NM(205), SITE(90494)), Value(0.9)}; invoke(t134881, NM(213), SITE(90495), t134882, uint32_t(3)); }); });
(void)({ const Value t134883[] = {K_61214, P14_61218, Value((-11.0)), Value(14.0)}; call(G.wake3_1612, undefined, t134883, uint32_t(4)); });
(void)({ const Value t134884[] = {K_61214, P14_61218, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_287, undefined, t134884, uint32_t(5)); });
(void)({ const double t134885 = 1.0; set(get(K_61214, NM(110), SITE(90496)), NM(163), Value(t134885), SITE(90497)); t134885; });
return undefined;
}
// function 63811
Value w9947(const Call& c) { (void)c;     Value a2_61627 = c[0]; 
return listed({listed({a2_61627, Value(0.0)}), listed({a2_61627, Value(11.0)})});
}
// campfire 64163
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value K_61882 = c[0]; Value q2_61883 = c[1]; Value T4_61884 = c[2]; 
Value P14_61885 = f92(K_61882, T4_61884, undefined); double n3_61886 = (3.0 + double(i32((num(({ const Value t136681 = T4_61884; ({ const Value t136682[] = {Value(1.0)}; invoke(t136681, NM(108), SITE(91634), t136682, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_61887 = 0.0;
for (; (e_61887 < 7.0); (e_61887 = (e_61887 + 1.0))) {
(void)({ const Value t136684 = P14_61885; ({ const Value t136685[] = {Value(((-0.75) + (e_61887 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t136684, NM(215), SITE(91635), t136685, uint32_t(5)); }); });
} }
(void)({ const Value t136686[] = {K_61882, P14_61885, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1918, undefined, t136686, uint32_t(5)); });
{ double e_61888 = 0.0;
for (; (e_61888 < n3_61886); (e_61888 = (e_61888 + 1.0))) {
{
Value d_61889 = ({ Value t136688 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t136688, e_61888); });
(void)({ const Value t136689[] = {K_61882, q2_61883, d_61889, made(SHAPE(1585), {TX(857), Value((less(d_61889, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_61888) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_61888)}; call(G.one4_1906, undefined, t136689, uint32_t(5)); });
}
} }
(void)({ const Value t136690[] = {P14_61885, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t136691 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t136691, Jmod(std::fabs(num(get(q2_61883, NM(92), SITE(91636)))), 3.0)); })}; call(G.tent_1915, undefined, t136690, uint32_t(5)); });
if (less(({ const Value t136692 = T4_61884; ({ const Value t136693[] = {Value(5.0)}; invoke(t136692, NM(108), SITE(91637), t136693, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t136694[] = {K_61882, q2_61883, Value(9.0), TX(1275), Value(5.4), ({ Value t136695 = G.PAINT2_1910; element(t136695, Jmod(std::fabs(num(get(q2_61883, NM(92), SITE(91638)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1911, undefined, t136694, uint32_t(7)); });
}
return undefined;
}
// showgirls 64318
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K_61983 = c[0]; Value q2_61984 = c[1]; Value T4_61985 = c[2]; 
if (less(get(get(K_61983, NM(102), SITE(91742)), NM(83), SITE(91743)), Value(0.3), 1)) {
return undefined;
}
Value P14_61986 = f92(K_61983, T4_61985, undefined); Value c2_61987 = ({ Value t136873 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t136873, Jmod(std::fabs(num(get(q2_61984, NM(92), SITE(91744)))), 3.0)); }); double sw_61988 = (0.1 * std::sin((num(get(K_61983, NM(105), SITE(91745))) * 2.0)));
for (Walk t136874(listed({Value((-1.0)), Value(1.0)})); t136874.next();) { Value a2_61989 = t136874.now();
{
{ double e_61990 = 0.0;
for (; (e_61990 < 7.0); (e_61990 = (e_61990 + 1.0))) {
{
double u_61991 = ((-1.3) + ((e_61990 * 2.6) / 6.0));
(void)({ const Value t136876 = P14_61986; ({ const Value t136877[] = {listed({listed({listed({a2_61989, Value(1.4)}), listed({add(a2_61989, Value((std::sin(u_61991) * 0.62))), Value((1.45 + (std::cos(u_61991) * 0.72)))}), listed({add(a2_61989, Value((std::sin(u_61991) * (0.95 + (sw_61988 * 0.3))))), Value((1.35 + (std::cos(u_61991) * 1.1)))})})}), c2_61987, Value(Jmax(2.0, (0.22 * num(get(T4_61985, NM(200), SITE(91746))))))}; invoke(t136876, NM(213), SITE(91747), t136877, uint32_t(3)); }); });
}
} }
(void)({ const Value t136878 = K_61983; ({ const Value t136879[] = {add(get(q2_61984, NM(64), SITE(91748)), a2_61989), get(q2_61984, NM(88), SITE(91749)), ({ Obj* t136880 = object(5); copyInto(t136880, ({ const Value t136881 = K_61983; ({ const Value t136882[] = {add(get(q2_61984, NM(92), SITE(91750)), a2_61989)}; invoke(t136881, NM(330), SITE(91751), t136882, uint32_t(1)); }); })); t136880->put(NM(112), ({ const Value t136883 = K_61983; ({ const Value t136884[] = {c2_61987}; invoke(t136883, NM(198), SITE(91752), t136884, uint32_t(1)); }); })); t136880->put(NM(113), TX(7534)); t136880->put(NM(95), ((std::sin(num(add(Value((num(get(K_61983, NM(105), SITE(91753))) * 0.6)), a2_61989))) > 0.3) ? TX(950) : TX(51))); t136880->put(NM(96), Value((-num(a2_61989)))); Value{t136880}; })}; invoke(t136878, NM(107), SITE(91754), t136879, uint32_t(3)); }); });
(void)({ const Value t136885 = P14_61986; ({ const Value t136886[] = {listed({listed({listed({a2_61989, Value(1.86)}), listed({Value((num(a2_61989) - 0.1)), Value(2.4)})}), listed({listed({a2_61989, Value(1.86)}), listed({add(a2_61989, Value(0.12)), Value(2.42)})}), listed({listed({a2_61989, Value(1.86)}), listed({add(a2_61989, Value(0.02)), Value(2.5)})})}), c2_61987, Value(Jmax(1.6, (0.1 * num(get(T4_61985, NM(200), SITE(91755))))))}; invoke(t136885, NM(213), SITE(91756), t136886, uint32_t(3)); }); });
}
}
(void)({ const Value t136887[] = {K_61983, q2_61984, Value(4.0), made(SHAPE(204), {TX(615), Value((-1.0))}), Value(3.0)}; call(G.one4_1906, undefined, t136887, uint32_t(5)); });
(void)({ const Value t136888[] = {K_61983, q2_61984, Value(0.0), made(SHAPE(1246), {Value(1.0), TX(950)}), Value(4.0)}; call(G.one4_1906, undefined, t136888, uint32_t(5)); });
return undefined;
}
// dogwalk 64436
Value w10024(const Call& c) { (void)c;     Value K_62042 = c[0]; Value q2_62043 = c[1]; Value T4_62044 = c[2]; 
if (less(get(get(K_62042, NM(102), SITE(91848)), NM(83), SITE(91849)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t137027 = K_62042; ({ const Value t137028[] = {q2_62043, Value(26.0), Value(1.2), ({ Obj* t137029 = object(2); copyInto(t137029, ({ const Value t137030 = K_62042; ({ const Value t137031[] = {get(q2_62043, NM(92), SITE(91850))}; invoke(t137030, NM(330), SITE(91851), t137031, uint32_t(1)); }); })); t137029->put(NM(125), Value(1.0)); Value{t137029}; }), TX(503), (less(({ const Value t137034 = T4_62044; ({ const Value t137035[] = {Value(2.0)}; invoke(t137034, NM(108), SITE(91854), t137035, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t137032 = K_62042; ({ const Value t137033[] = {add(get(q2_62043, NM(92), SITE(91852)), Value(9.0))}; invoke(t137032, NM(330), SITE(91853), t137033, uint32_t(1)); }); }) : Value(0.0))}; invoke(t137027, NM(1457), SITE(91855), t137028, uint32_t(6)); }); });
return undefined;
}
// function 64770
Value w10064(const Call& c) { (void)c;     const Value t137553 = listOf(c[0]); Value a2_62243 = element(t137553, 0.0); Value b_62244 = element(t137553, 1.0); 
return listed({Value(({ double t137554 = (num(a2_62243) * 0.95); (t137554 - (num(b_62244) * 0.3)); })), Value(({ double t137555 = (4.8 + (num(b_62244) * 0.95)); (t137555 + (num(a2_62243) * 0.3)); }))});
}
// blackpyramid 65222
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value K_62575 = c[0]; Value i_62576 = c[1]; Value T4_62577 = c[2]; 
Value P14_62578 = ({ const Value t138303[] = {K_62575, T4_62577}; call(G.kit4_1922, undefined, t138303, uint32_t(2)); }); double H6_62579 = 107.0; double W8_62580 = 98.0; Value c2_62581 = get(K_62575, NM(110), SITE(92639)); Value d_62582 = get(get(K_62575, NM(154), SITE(92640)), NM(189), SITE(92641)); Value L3_62583 = get(K_62575, NM(154), SITE(92642)); double sun_62584 = ({ Value t138305 = ({ const Value t138304[] = {K_62575}; call(G.sunSide_1757, undefined, t138304, uint32_t(1)); }); (num(t138305) * num(get(P14_62578, NM(96), SITE(92643)))); });
if (less(d_62582, Value(0.1), 1)) {
{
Value g_62587 = ({ const Value t138306 = c2_62581; ({ const Value t138307[] = {Value(0.0), ({ const Value t138308 = P14_62578; ({ const Value t138309[] = {Value(H6_62579)}; invoke(t138308, NM(207), SITE(92644), t138309, uint32_t(1)); }); }), Value(0.0), ({ const Value t138310 = P14_62578; ({ const Value t138311[] = {Value((H6_62579 + 420.0))}; invoke(t138310, NM(207), SITE(92645), t138311, uint32_t(1)); }); })}; invoke(t138306, NM(233), SITE(92646), t138307, uint32_t(4)); }); });
(void)({ const Value t138312 = g_62587; ({ const Value t138313[] = {Value(0.0), ({ const Value t138314 = K_62575; ({ const Value t138315[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_62582)))}; invoke(t138314, NM(198), SITE(92647), t138315, uint32_t(2)); }); })}; invoke(t138312, NM(234), SITE(92648), t138313, uint32_t(2)); }); });
(void)({ const Value t138316 = g_62587; ({ const Value t138317[] = {Value(0.35), ({ const Value t138318 = K_62575; ({ const Value t138319[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_62582)))}; invoke(t138318, NM(198), SITE(92649), t138319, uint32_t(2)); }); })}; invoke(t138316, NM(234), SITE(92650), t138317, uint32_t(2)); }); });
(void)({ const Value t138320 = g_62587; ({ const Value t138321[] = {Value(1.0), ({ const Value t138322 = K_62575; ({ const Value t138323[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t138322, NM(198), SITE(92651), t138323, uint32_t(2)); }); })}; invoke(t138320, NM(234), SITE(92652), t138321, uint32_t(2)); }); });
for (Walk t138324(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t138324.next();) { const Value t138325 = listOf(t138324.now()); Value w0_62588 = element(t138325, 0.0); Value w1_62589 = element(t138325, 1.0);
{
(void)({ const Value t138326 = P14_62578; ({ const Value t138327[] = {listed({listed({Value((-num(w0_62588))), Value((H6_62579 - 1.0))}), listed({Value((-num(w1_62589))), Value((H6_62579 + 420.0))}), listed({w1_62589, Value((H6_62579 + 420.0))}), listed({w0_62588, Value((H6_62579 - 1.0))})})}; invoke(t138326, NM(210), SITE(92653), t138327, uint32_t(1)); }); });
(void)({ const Value t138328 = g_62587; set(c2_62581, NM(49), t138328, SITE(92654)); t138328; });
(void)({ const double t138329 = (less(w0_62588, Value(1.0), 1) ? 0.4 : 1.0); set(c2_62581, NM(163), Value(t138329), SITE(92655)); t138329; });
(void)({ const Value t138330 = c2_62581; invoke(t138330, NM(143), SITE(92656), nullptr, uint32_t(0)); });
}
}
(void)({ const double t138331 = 1.0; set(c2_62581, NM(163), Value(t138331), SITE(92657)); t138331; });
}
}
(void)({ const Value t138332 = P14_62578; ({ const Value t138333[] = {listed({listed({Value((-W8_62580)), Value((-30.0))}), listed({Value((-W8_62580)), Value(0.0)}), listed({Value(0.0), Value(H6_62579)}), listed({Value(W8_62580), Value(0.0)}), listed({Value(W8_62580), Value((-30.0))})}), ({ const Value t138334 = K_62575; ({ const Value t138335[] = {({ const Value t138336 = K_62575; ({ const Value t138337[] = {({ const Value t138338 = K_62575; ({ const Value t138339[] = {get(i_62576, NM(88), SITE(92658)), ({ const Value t138340 = L3_62583; ({ const Value t138341[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t138340, NM(237), SITE(92659), t138341, uint32_t(1)); }); })}; invoke(t138338, NM(256), SITE(92660), t138339, uint32_t(2)); }); }), get(L3_62583, NM(246), SITE(92661)), Value(0.16)}; invoke(t138336, NM(199), SITE(92662), t138337, uint32_t(3)); }); })}; invoke(t138334, NM(198), SITE(92663), t138335, uint32_t(1)); }); })}; invoke(t138332, NM(211), SITE(92664), t138333, uint32_t(2)); }); });
(void)({ const Value t138342 = P14_62578; ({ const Value t138343[] = {((sun_62584 > 0.0) ? listed({listed({Value(0.0), Value(H6_62579)}), listed({Value((-W8_62580)), Value(0.0)}), listed({Value(((-W8_62580) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_62579)}), listed({Value(W8_62580), Value(0.0)}), listed({Value((W8_62580 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t138342, NM(218), SITE(92665), t138343, uint32_t(2)); }); });
(void)({ const Value t138344 = P14_62578; ({ const Value t138345[] = {listed({listed({Value(0.0), Value(H6_62579)}), listed({Value((sun_62584 * W8_62580)), Value(0.0)}), listed({Value(((sun_62584 * W8_62580) * 0.72)), Value(0.0)})})}; invoke(t138344, NM(210), SITE(92666), t138345, uint32_t(1)); }); });
(void)({ const Value t138350 = ({ const Value t138346 = K_62575; ({ const Value t138347[] = {({ const Value t138348 = K_62575; ({ const Value t138349[] = {get(L3_62583, NM(246), SITE(92667)), G.WHITE2_275, Value(0.5)}; invoke(t138348, NM(199), SITE(92668), t138349, uint32_t(3)); }); }), Value((0.16 * num(get(L3_62583, NM(231), SITE(92669)))))}; invoke(t138346, NM(198), SITE(92670), t138347, uint32_t(2)); }); }); set(c2_62581, NM(49), t138350, SITE(92671)); t138350; });
(void)({ const Value t138351 = c2_62581; invoke(t138351, NM(143), SITE(92672), nullptr, uint32_t(0)); });
Value l_62585 = Value(array());
{ double y_62590 = 5.0;
for (; (y_62590 < (H6_62579 - 4.0)); (void)(y_62590 = (y_62590 + 7.0))) {
(void)({ const Value t138353 = l_62585; ({ const Value t138354[] = {listed({listed({Value(((-W8_62580) * (1.0 - (y_62590 / H6_62579)))), Value(y_62590)}), listed({Value((W8_62580 * (1.0 - (y_62590 / H6_62579)))), Value(y_62590)})})}; invoke(t138353, NM(5), SITE(92673), t138354, uint32_t(1)); }); });
} }
{ double e_62591 = (-5.0);
for (; (e_62591 <= 5.0); (e_62591 = (e_62591 + 1.0))) {
(void)({ const Value t138356 = l_62585; ({ const Value t138357[] = {listed({listed({Value(((e_62591 * W8_62580) / 5.5)), Value(0.0)}), listed({Value((((e_62591 * W8_62580) / 5.5) * 0.12)), Value((H6_62579 * 0.88))})})}; invoke(t138356, NM(5), SITE(92674), t138357, uint32_t(1)); }); });
} }
(void)({ const Value t138358 = P14_62578; ({ const Value t138359[] = {l_62585, ({ const Value t138360 = K_62575; ({ const Value t138361[] = {({ const Value t138362 = K_62575; ({ const Value t138363[] = {get(L3_62583, NM(246), SITE(92675)), G.BLACK2_277, Value(0.3)}; invoke(t138362, NM(199), SITE(92676), t138363, uint32_t(3)); }); }), Value(0.3)}; invoke(t138360, NM(198), SITE(92677), t138361, uint32_t(2)); }); }), Value(0.7)}; invoke(t138358, NM(213), SITE(92678), t138359, uint32_t(3)); }); });
if (less(d_62582, Value(0.02), 1)) {
{
{ double f3_62593 = 0.0;
for (; (f3_62593 < 13.0); (f3_62593 = (f3_62593 + 1.0))) {
{
double y_62594 = (5.0 + (f3_62593 * 7.0)); double w_62595 = ((W8_62580 * (1.0 - (y_62594 / H6_62579))) - 4.0); double n3_62596 = std::floor((w_62595 / 5.0));
{ double e_62597 = (-n3_62596);
for (; (e_62597 <= n3_62596); (e_62597 = (e_62597 + 1.0))) {
{
Value h4_62598 = ({ const Value t138366[] = {get(i_62576, NM(86), SITE(92679)), Value(f3_62593), Value(e_62597)}; call(G.hash_29, undefined, t138366, uint32_t(3)); });
if (less(h4_62598, Value(0.3), 0)) {
(void)({ const Value t138367 = P14_62578; ({ const Value t138368[] = {Value(((e_62597 * 5.0) + 1.2)), Value((y_62594 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P14_62578, NM(200), SITE(92680)))))), G.WARM3_276, Value(0.75), ({ const Value t138369[] = {Value(f3_62593), Value(e_62597)}; call(G.hash_29, undefined, t138369, uint32_t(2)); })}; invoke(t138367, NM(225), SITE(92681), t138368, uint32_t(6)); }); });
}
}
} }
}
} }
double u_62592 = Jmod((num(get(K_62575, NM(105), SITE(92682))) * 0.35), 1.0);
for (Walk t138370(listed({Value((-1.0)), Value(1.0)})); t138370.next();) { Value s2_62599 = t138370.now();
{
(void)({ const Value t138371[] = {K_62575, P14_62578, listed({listed({listed({Value((num(s2_62599) * W8_62580)), Value(0.0)}), listed({Value(0.0), Value(H6_62579)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_1733, undefined, t138371, uint32_t(5)); });
{ double e_62600 = 0.0;
for (; (e_62600 < 9.0); (e_62600 = (e_62600 + 1.0))) {
{
double v_62601 = ((e_62600 + u_62592) / 9.0);
(void)({ const Value t138373 = P14_62578; ({ const Value t138374[] = {Value(((num(s2_62599) * W8_62580) * (1.0 - v_62601))), Value((H6_62579 * v_62601)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t138373, NM(225), SITE(92683), t138374, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t138375 = P14_62578; ({ const Value t138376[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t138375, NM(211), SITE(92684), t138376, uint32_t(2)); }); });
(void)({ const Value t138377 = P14_62578; ({ const Value t138378[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t138377, NM(218), SITE(92685), t138378, uint32_t(2)); }); });
{ double e_62602 = 0.0;
for (; (e_62602 < 7.0); (e_62602 = (e_62602 + 1.0))) {
(void)({ const Value t138380 = P14_62578; ({ const Value t138381[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_62602 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_62602 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t138380, NM(213), SITE(92686), t138381, uint32_t(3)); }); });
} }
(void)({ const Value t138382[] = {K_62575, P14_62578, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_1927, undefined, t138382, uint32_t(5)); });
Value S37_62586 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t138383 = P14_62578; ({ const Value t138384[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_62586}; invoke(t138383, NM(211), SITE(92687), t138384, uint32_t(2)); }); });
(void)({ const Value t138385 = P14_62578; ({ const Value t138386[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_62586}; invoke(t138385, NM(211), SITE(92688), t138386, uint32_t(2)); }); });
(void)({ const Value t138387 = P14_62578; ({ const Value t138388[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t138387, NM(211), SITE(92689), t138388, uint32_t(2)); }); });
(void)({ const Value t138389 = P14_62578; ({ const Value t138390[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_62586}; invoke(t138389, NM(211), SITE(92690), t138390, uint32_t(2)); }); });
(void)({ const Value t138391 = P14_62578; ({ const Value t138392[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t138391, NM(213), SITE(92691), t138392, uint32_t(3)); }); });
{ double e_62603 = 0.0;
for (; (e_62603 < 4.0); (e_62603 = (e_62603 + 1.0))) {
(void)({ const Value t138394 = P14_62578; ({ const Value t138395[] = {listed({listed({listed({Value((29.0 + e_62603)), Value((28.0 - (e_62603 * 2.4)))}), listed({Value((31.4 + (e_62603 * 0.6))), Value((17.0 + e_62603))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t138394, NM(213), SITE(92692), t138395, uint32_t(3)); }); });
} }
(void)({ const Value t138396 = P14_62578; ({ const Value t138397[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t138396, NM(218), SITE(92693), t138397, uint32_t(2)); }); });
(void)({ const Value t138398[] = {K_62575, P14_62578, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_1927, undefined, t138398, uint32_t(5)); });
(void)({ const Value t138399 = P14_62578; ({ const Value t138400[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t138399, NM(212), SITE(92694), t138400, uint32_t(5)); }); });
(void)({ const Value t138401 = P14_62578; ({ const Value t138402[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_62576, NM(86), SITE(92695)), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t138401, NM(222), SITE(92696), t138402, uint32_t(10)); }); });
for (Walk t138403(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t138403.next();) { Value a2_62604 = t138403.now();
(void)({ const Value t138404[] = {P14_62578, a2_62604, Value(0.0), Value((12.0 + double(i32(num(a2_62604)) & i32(3.0)))), Value(double(i32(num(a2_62604)) & i32(15.0)))}; call(G.palm_1614, undefined, t138404, uint32_t(5)); });
}
return undefined;
}
// function 65603
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value u_62790 = c[0]; 
double a2_62791 = ((num(u_62790) * G.TAU6_274) + 0.1); double r_62792 = (truthy(double(i32(Jround((num(u_62790) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_62791) * r_62792))), Value((17.4 + (std::sin(a2_62791) * r_62792)))});
}
// top2 68129
double f10439(double a2_64190, double h4_64182, Value i_64173) { Globals& G = *now_; 
return ((h4_64182 * (1.0 - (0.28 * Jpow(std::fabs(a2_64190), 1.6)))) + (6.0 * num(({ const Value t142397[] = {get(i_64173, NM(86), SITE(95143)), Value(3.0), Value((a2_64190 * 5.0))}; call(G.noise_30, undefined, t142397, uint32_t(3)); }))));
}
// green 68358
Value w10458(const Call& c) { (void)c;     Value K_64330 = c[0]; 
return ({ const Value t142797 = ({ Value t142791; t142791 = ({ const Value t142792 = get(get(K_64330, NM(101), SITE(95371)), NM(63), SITE(95372)); const Value t142793 = get(t142792, NM(2897), SITE(95373)); if (t142793.none()) goto L142790; ({ const Value t142794[] = {Value(Jmod(num(({ Value t142796 = ({ const Value t142795 = get(get(K_64330, NM(101), SITE(95374)), NM(327), SITE(95375)); !t142795.none() ? t142795 : Value(0.0); }); add(t142796, Value((num(get(get(K_64330, NM(103), SITE(95376)), NM(104), SITE(95377))) / 24.0))); })), 365.0))}; call(t142793, t142792, t142794, uint32_t(1)); }); }); L142790: t142791; }); !t142797.none() ? t142797 : Value(0.5); });
}
// SHORE 69644
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64784 = c[0]; Value X_64785 = c[1]; 
return Value(({ double t144088 = (104.0 + (7.0 * num(({ const Value t144086[] = {sd_64784, Value(620.0), Value((num(X_64785) / 900.0))}; call(G.noise_30, undefined, t144086, uint32_t(3)); })))); (t144088 + (2.5 * num(({ const Value t144087[] = {sd_64784, Value(621.0), Value((num(X_64785) / 170.0))}; call(G.noise_30, undefined, t144087, uint32_t(3)); })))); }));
}
// market 70811
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value K_65209 = c[0]; Value i_65210 = c[1]; Value T4_65211 = c[2]; 
const Value t145075 = T4_65211; needObject(t145075); Value r_65212 = get(t145075, NM(108), SITE(96744)); Value y_65213 = ({ const Value t145076 = K_65209; ({ const Value t145077[] = {({ const Value t145078[] = {K_65209}; call(G.level_2128, undefined, t145078, uint32_t(1)); }), get(i_65210, NM(88), SITE(96745))}; invoke(t145076, NM(269), SITE(96746), t145077, uint32_t(2)); }); }); const Value t145079 = K_65209; needObject(t145079); Value c2_65214 = get(t145079, NM(110), SITE(96747)); double n3_65215 = 9.0;
{ double j_65216 = 0.0;
for (; (j_65216 < n3_65215); (j_65216 = (j_65216 + 1.0))) {
{
double run9_65217 = ((j_65216 > 6.0) ? (Jmod((Jmod(({ double t145083 = ({ double t145081 = (num(get(K_65209, NM(105), SITE(96748))) * 1.4); (t145081 * (truthy(double(i32(j_65216) & i32(1.0))) ? 1.0 : (-1.0))); }); (t145083 + (70.0 * num(({ const Value t145082[] = {Value(j_65216)}; call(r_65212, undefined, t145082, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_65218 = ((j_65216 > 6.0) ? run9_65217 : ({ double t145085 = ((j_65216 - 3.0) * 8.4); (t145085 + (3.0 * num(({ const Value t145084[] = {Value(j_65216)}; call(r_65212, undefined, t145084, uint32_t(1)); })))); })); double z_65219 = ({ Value t145087 = ({ Value t145086 = get(i_65210, NM(88), SITE(96749)); add(t145086, Value((truthy(double(i32(j_65216) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t145087) - ((j_65216 > 6.0) ? 14.0 : 0.0)); }); double m3_65220 = ({ Value t145088 = get(K_65209, NM(166), SITE(96750)); (num(t145088) / num(add(Value(z_65219), get(K_65209, NM(257), SITE(96751))))); }); Value P14_65221 = ({ const Value t145089[] = {K_65209, ({ const Value t145090 = K_65209; ({ const Value t145091[] = {add(get(i_65210, NM(64), SITE(96752)), Value(a2_65218)), Value(z_65219)}; invoke(t145090, NM(268), SITE(96753), t145091, uint32_t(2)); }); }), ({ Value t145096 = ({ const Value t145092 = K_65209; ({ const Value t145093[] = {({ const Value t145094[] = {K_65209}; call(G.level_2128, undefined, t145094, uint32_t(1)); }), Value(z_65219)}; invoke(t145092, NM(269), SITE(96754), t145093, uint32_t(2)); }); }); add(t145096, Value(((0.7 * std::sin(({ double t145095 = (num(get(K_65209, NM(105), SITE(96755))) * 0.9); (t145095 + j_65216); }))) * 0.5))); }), Value(m3_65220), get(T4_65211, NM(204), SITE(96756)), Value((less(({ const Value t145097[] = {Value((20.0 + j_65216))}; call(r_65212, undefined, t145097, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t145089, uint32_t(6)); }); bool big3_65222 = (less(({ const Value t145098[] = {Value((30.0 + j_65216))}; call(r_65212, undefined, t145098, uint32_t(1)); }), Value(0.42), 0) && (j_65216 < 7.0));
(void)({ const double t145099 = 0.9; set(c2_65214, NM(144), Value(t145099), SITE(96757)); t145099; });
(void)({ const Value t145100[] = {K_65209, ({ const Value t145101 = P14_65221; ({ const Value t145102[] = {Value(0.0)}; invoke(t145101, NM(90), SITE(96758), t145102, uint32_t(1)); }); }), ({ const Value t145103 = P14_65221; ({ const Value t145104[] = {Value(0.0)}; invoke(t145103, NM(207), SITE(96759), t145104, uint32_t(1)); }); }), Value(((big3_65222 ? 11.0 : 6.0) * m3_65220)), Value((0.5 * m3_65220))}; call(G.mirrorOf_2126, undefined, t145100, uint32_t(5)); });
if (big3_65222) {
{
(void)({ const Value t145105 = P14_65221; ({ const Value t145106[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t145107 = T4_65211; ({ const Value t145108[] = {({ Value t145110 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t145110, double(i32((num(({ const Value t145109[] = {Value((40.0 + j_65216))}; call(r_65212, undefined, t145109, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t145107, NM(206), SITE(96760), t145108, uint32_t(1)); }); })}; invoke(t145105, NM(461), SITE(96761), t145106, uint32_t(2)); }); });
(void)({ const Value t145111 = P14_65221; ({ const Value t145112[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t145113 = T4_65211; ({ const Value t145114[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t145113, NM(206), SITE(96762), t145114, uint32_t(1)); }); })}; invoke(t145111, NM(212), SITE(96763), t145112, uint32_t(5)); }); });
(void)({ const Value t145115 = P14_65221; ({ const Value t145116[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t145117 = T4_65211; ({ const Value t145118[] = {({ Value t145120 = G.TIN2_2117; element(t145120, double(i32((num(({ const Value t145119[] = {Value((50.0 + j_65216))}; call(r_65212, undefined, t145119, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145117, NM(206), SITE(96764), t145118, uint32_t(1)); }); })}; invoke(t145115, NM(211), SITE(96765), t145116, uint32_t(2)); }); });
(void)({ const Value t145121 = P14_65221; ({ const Value t145122[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t145123[] = {K_65209, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t145123, uint32_t(3)); })}; invoke(t145121, NM(212), SITE(96766), t145122, uint32_t(5)); }); });
(void)({ const Value t145124 = P14_65221; ({ const Value t145125[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t145126 = T4_65211; ({ const Value t145127[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t145126, NM(206), SITE(96767), t145127, uint32_t(1)); }); }), Value(1.0)}; invoke(t145124, NM(213), SITE(96768), t145125, uint32_t(3)); }); });
{ double e_65223 = 0.0;
for (; (e_65223 < 3.0); (e_65223 = (e_65223 + 1.0))) {
(void)({ const Value t145129 = P14_65221; ({ const Value t145130[] = {Value((3.6 + ((e_65223 - 1.0) * 0.5))), Value((6.4 - (e_65223 * 0.7))), Value(0.42), ({ const Value t145131 = T4_65211; ({ const Value t145132[] = {({ Value t145134 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t145134, Jmod(({ double t145133 = j_65216; (t145133 + e_65223); }), 3.0)); })}; invoke(t145131, NM(206), SITE(96769), t145132, uint32_t(1)); }); })}; invoke(t145129, NM(215), SITE(96770), t145130, uint32_t(4)); }); });
} }
if (less(get(T4_65211, NM(200), SITE(96771)), Value(1.4), 1)) {
{
(void)({ const Value t145135 = P14_65221; ({ const Value t145136[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t145137 = K_65209; ({ const Value t145138[] = {G.WHITE12_2069, Value(0.7)}; invoke(t145137, NM(198), SITE(96772), t145138, uint32_t(2)); }); })}; invoke(t145135, NM(461), SITE(96773), t145136, uint32_t(3)); }); });
(void)({ const Value t145141 = ({ const Value t145139 = T4_65211; ({ const Value t145140[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t145139, NM(206), SITE(96774), t145140, uint32_t(1)); }); }); set(c2_65214, NM(49), t145141, SITE(96775)); t145141; });
(void)({ const Value t145142 = P14_65221; ({ const Value t145143[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_65214, NM(49), SITE(96776))}; invoke(t145142, NM(215), SITE(96777), t145143, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t145144[] = {K_65209, P14_65221, Value(0.0), Value(6.4), ({ const Value t145145 = T4_65211; ({ const Value t145146[] = {({ Value t145148 = G.TEAK_2118; element(t145148, double(i32((num(({ const Value t145147[] = {Value((40.0 + j_65216))}; call(r_65212, undefined, t145147, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t145145, NM(206), SITE(96778), t145146, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t145144, uint32_t(5)); });
}
if ((m3_65220 > 1.8)) {
{
{ double e_65226 = 0.0;
for (; (e_65226 < 6.0); (e_65226 = (e_65226 + 1.0))) {
(void)({ const Value t145150 = P14_65221; ({ const Value t145151[] = {Value(((big3_65222 ? 1.3 : (-1.6)) + (e_65226 * 0.42))), Value(((big3_65222 ? 1.35 : 0.62) + (double(i32(e_65226) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t145152 = T4_65211; ({ const Value t145153[] = {({ Value t145155 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t145155, Jmod(({ double t145154 = j_65216; (t145154 + double(i32(e_65226) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t145152, NM(206), SITE(96779), t145153, uint32_t(1)); }); }), Value(false)}; invoke(t145150, NM(215), SITE(96780), t145151, uint32_t(5)); }); });
} }
Value px3_65224 = ({ const Value t145156 = P14_65221; ({ const Value t145157[] = {Value((big3_65222 ? 2.2 : 1.7))}; invoke(t145156, NM(90), SITE(96781), t145157, uint32_t(1)); }); }); Value Q_65225 = ({ const Value t145158[] = {K_65209, px3_65224, ({ const Value t145159 = P14_65221; ({ const Value t145160[] = {Value((big3_65222 ? 1.2 : 0.5))}; invoke(t145159, NM(207), SITE(96782), t145160, uint32_t(1)); }); }), Value(m3_65220), get(T4_65211, NM(204), SITE(96783)), get(P14_65221, NM(96), SITE(96784))}; call(G.pen5_2079, undefined, t145158, uint32_t(6)); });
(void)({ const Value t145161 = Q_65225; ({ const Value t145162[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t145163 = T4_65211; ({ const Value t145164[] = {({ Value t145165 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t145165, Jmod(j_65216, 3.0)); })}; invoke(t145163, NM(206), SITE(96785), t145164, uint32_t(1)); }); })}; invoke(t145161, NM(211), SITE(96786), t145162, uint32_t(2)); }); });
(void)({ const Value t145166 = Q_65225; ({ const Value t145167[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t145168 = T4_65211; ({ const Value t145169[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t145168, NM(206), SITE(96787), t145169, uint32_t(1)); }); })}; invoke(t145166, NM(215), SITE(96788), t145167, uint32_t(4)); }); });
(void)({ const Value t145170[] = {K_65209, px3_65224, ({ const Value t145171 = P14_65221; ({ const Value t145172[] = {Value((big3_65222 ? 1.2 : 0.5))}; invoke(t145171, NM(207), SITE(96789), t145172, uint32_t(1)); }); }), Value(m3_65220), Value(1.1), Value(0.3), Value(z_65219)}; call(G.cone4_2120, undefined, t145170, uint32_t(7)); });
if (!big3_65222) {
(void)({ const Value t145173 = P14_65221; ({ const Value t145174[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t145175 = (num(get(K_65209, NM(105), SITE(96790))) * 2.0); (t145175 + j_65216); })))))})})}), get(T4_65211, NM(204), SITE(96791)), Value(1.0)}; invoke(t145173, NM(213), SITE(96792), t145174, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_65209, NM(154), SITE(96793)), NM(189), SITE(96794)), Value(0.01), 1)) {
(void)({ const Value t145176[] = {K_65209, P14_65221, listed({listed({Value((big3_65222 ? 1.2 : (-2.4))), Value((big3_65222 ? 2.6 : 1.0))})}), (truthy(Jmod(j_65216, 3.0)) ? G.KEROSENE_2116 : get(G.NEON3_2074, NM(25), SITE(96795))), Value(1.0), Value(2.4)}; call(G.lampRow_2129, undefined, t145176, uint32_t(6)); });
}
}
} }
(void)({ y_65213; undefined; });
return undefined;
}
// r 72035
Value f10735(Value n3_65971, Value i_65961) { Globals& G = *now_; 
return ({ const Value t147408[] = {get(i_65961, NM(86), SITE(98351)), n3_65971}; call(G.hash_29, undefined, t147408, uint32_t(2)); });
}
Value w10735(const Call& c) { (void)c; const Value i_65961 = c.fn->held_()[0]; return Value(f10735(c[0], i_65961)); }
// function 74642
Value w10906(const Call& c) { (void)c;   const Value K_67201 = c.fn->held_()[0]; const Value P14_67205 = c.fn->held_()[1];   
return f2530(K_67201, P14_67205, 0.0, 1.0);
}
// regions7 77126
Value w11115(const Call& c) { (void)c;     Value town2_68155 = c[0]; 
Value people9_68156 = listed({listed({TX(7864), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7865), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7866), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7867), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1082), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7868), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11116, "", 1, {}, 2))})});
Value own8_68157 = ({ Obj* t153390 = object(7); copyInto(t153390, town2_68155); t153390->put(NM(14), Value(2.4)); t153390->put(NM(460), Value(8.5)); t153390->put(NM(442), Value(true)); t153390->put(NM(1538), Value(0.3)); t153390->put(NM(436), listed({Value(900.0), Value(1400.0)})); t153390->put(NM(873), Value(0.1)); Value{t153390}; });
return made(SHAPE(1752), {({ Obj* t153391 = object(5); copyInto(t153391, own8_68157); t153391->put(NM(18), TX(7869)); t153391->put(NM(70), TX(1966)); t153391->put(NM(434), listed({listed({TX(7870), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7871), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7872), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7873), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(839), Value(76.0), Value(80.0), Value(1.0)})})); t153391->put(NM(1115), ({ Arr* t153392 = array(2); spread(t153392, people9_68156); t153392->push(listed({TX(7874), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11117, "", 1, {}, 2))})); Value{t153392}; })); Value{t153391}; }), ({ Obj* t153393 = object(6); copyInto(t153393, own8_68157); t153393->put(NM(18), TX(7875)); t153393->put(NM(70), TX(7860)); t153393->put(NM(14), Value(1.8)); t153393->put(NM(434), listed({listed({TX(7860), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7876), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7873), Value(64.0), Value(68.0), Value(1.0)})})); t153393->put(NM(1115), ({ Arr* t153394 = array(2); spread(t153394, people9_68156); t153394->push(listed({TX(837), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11118, "", 1, {}, 2))})); Value{t153394}; })); Value{t153393}; })});
}
// function 77127
Value w11116(const Call& c) { (void)c;     Value e_68158 = c[0]; 
return Value(less(get(e_68158, NM(189), SITE(101842)), Value(0.4), 1));
}
// function 77973
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K0_68266 = c[0]; 
Value K_68267 = ({ const Value t153480[] = {K0_68266}; call(G.onPavement_2045, undefined, t153480, uint32_t(1)); }); Value t_68268 = ({ const Value t153481 = get(K_68267, NM(183), SITE(101863)); ({ const Value t153482[] = {Value(function(w11161, "", 1, {K_68267}, 2))}; invoke(t153481, NM(332), SITE(101864), t153482, uint32_t(1)); }); }); Value look7_68269 = ({ const Value t153487 = t_68268; !truthy(t153487) ? t153487 : get(({ Value t153486 = get(K_68267, NM(351), SITE(101865)); element(t153486, get(({ const Value t153483 = get(K_68267, NM(101), SITE(101866)); ({ const Value t153484[] = {Value((num(({ Value t153485 = get(t_68268, NM(64), SITE(101867)); add(t153485, get(t_68268, NM(65), SITE(101868))); })) / 2.0))}; invoke(t153483, NM(66), SITE(101869), t153484, uint32_t(1)); }); }), NM(68), SITE(101870))); }), NM(70), SITE(101871)); });
if ((equal(look7_68269, TX(1966)) || equal(look7_68269, TX(7860)))) {
(void)({ const Value t153488[] = {K_68267, look7_68269}; call(G.fronts10_2271, undefined, t153488, uint32_t(2)); });
} else {
(void)({ const Value t153489 = G.more4_2177; ({ const Value t153490[] = {K_68267}; invoke(t153489, NM(1351), SITE(101872), t153490, uint32_t(1)); }); });
}
return undefined;
}
// mangrove 78183
Value w11194(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153746[] = {Value(5.0), ({ const Value t153747[] = {G.mangrove_2329}; call(G.mid3_2104, undefined, t153747, uint32_t(1)); })}; call(G.set6_2087, undefined, t153746, uint32_t(2)); });
}
// function 79512
Value w11284(const Call& c) { (void)c;     Value __69111 = c[0]; Value e_69112 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_69112) * 0.175))), Value((1.6 - (num(e_69112) * 0.025)))}), listed({Value(((-0.7) + (num(e_69112) * 0.175))), Value((2.5 - (num(e_69112) * 0.025)))})});
}
// canetrain 81904
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value i_70365 = c[1]; Value T4_70366 = c[2]; 
Value P14_70367 = ({ const Value t159681[] = {K_70364, T4_70366}; call(G.P04_2380, undefined, t159681, uint32_t(2)); }); const Value t159682 = T4_70366; needObject(t159682); Value mat5_70368 = get(t159682, NM(206), SITE(105520)); Value r_70369 = get(t159682, NM(108), SITE(105521)); double E2_70370 = 260.0; double y_70371 = 1.5;
(void)({ const Value t159683 = P14_70367; ({ const Value t159684[] = {listed({listed({Value((-E2_70370)), Value(0.0)}), listed({Value(((-E2_70370) + 3.0)), Value((y_70371 - 0.3))}), listed({Value((E2_70370 - 3.0)), Value((y_70371 - 0.3))}), listed({Value(E2_70370), Value(0.0)})}), ({ const Value t159685[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_70368, undefined, t159685, uint32_t(1)); }), Value(false)}; invoke(t159683, NM(211), SITE(105522), t159684, uint32_t(3)); }); });
(void)({ const Value t159686 = P14_70367; ({ const Value t159687[] = {listed({listed({listed({Value(((-E2_70370) + 3.0)), Value((y_70371 - 0.1))}), listed({Value((E2_70370 - 3.0)), Value((y_70371 - 0.1))})})}), ({ const Value t159688[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_70368, undefined, t159688, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P14_70367, NM(200), SITE(105523))))))}; invoke(t159686, NM(213), SITE(105524), t159687, uint32_t(3)); }); });
double u_70372 = (58.0 + (88.0 * std::sin((num(({ Value t159690 = get(K_70364, NM(105), SITE(105525)); add(t159690, Value((num(({ const Value t159689[] = {Value(1.0)}; call(r_70369, undefined, t159689, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_70377 = 0.0;
for (; (e_70377 < 8.0); (e_70377 = (e_70377 + 1.0))) {
{
double a2_70378 = ((u_70372 - 15.0) - (e_70377 * 11.4));
(void)({ const Value t159692 = P14_70367; ({ const Value t159693[] = {Value((a2_70378 - 5.2)), Value((y_70371 + 0.8)), Value(10.4), Value(0.3), ({ const Value t159694[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_70368, undefined, t159694, uint32_t(1)); })}; invoke(t159692, NM(212), SITE(105526), t159693, uint32_t(5)); }); });
(void)({ const Value t159695 = P14_70367; ({ const Value t159696[] = {listed({listed({Value((a2_70378 - 5.1)), Value((y_70371 + 1.1))}), listed({Value((a2_70378 - 5.0)), Value((y_70371 + 3.6))}), listed({Value((a2_70378 - 2.0)), Value((y_70371 + 4.2))}), listed({Value((a2_70378 + 2.0)), Value((y_70371 + 4.0))}), listed({Value((a2_70378 + 5.0)), Value((y_70371 + 3.6))}), listed({Value((a2_70378 + 5.1)), Value((y_70371 + 1.1))})}), ({ const Value t159697[] = {(less(({ const Value t159698[] = {K_70364}; call(G.season2_2384, undefined, t159698, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_70368, undefined, t159697, uint32_t(1)); })}; invoke(t159695, NM(211), SITE(105527), t159696, uint32_t(2)); }); });
(void)({ const Value t159699 = P14_70367; ({ const Value t159700[] = {({ Arr* t159701 = array(3); spread(t159701, ({ const Value t159702[] = {P14_70367, Value((a2_70378 - 5.1)), Value((a2_70378 + 5.1)), Value(7.0), Value((y_70371 + 1.1)), Value((y_70371 + 3.7))}; call(G.rows__2420, undefined, t159702, uint32_t(6)); })); t159701->push(listed({listed({Value((a2_70378 - 5.1)), Value((y_70371 + 3.7))}), listed({Value((a2_70378 + 5.1)), Value((y_70371 + 3.7))})})); t159701->push(listed({listed({Value((a2_70378 - 5.1)), Value((y_70371 + 2.4))}), listed({Value((a2_70378 + 5.1)), Value((y_70371 + 2.4))})})); Value{t159701}; }), ({ const Value t159703[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_70368, undefined, t159703, uint32_t(1)); }), Value(1.1)}; invoke(t159699, NM(213), SITE(105528), t159700, uint32_t(3)); }); });
for (Walk t159704(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t159704.next();) { Value x_70379 = t159704.now();
(void)f11472(add(Value(a2_70378), x_70379), MISSING, P14_70367, y_70371, mat5_70368);
}
}
} }
Value q2_70374 = ({ const Value t159705[] = {({ Value t159706 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t159706, Jmod(num(get(i_70365, NM(86), SITE(105529))), 3.0)); })}; call(mat5_70368, undefined, t159705, uint32_t(1)); });
(void)({ const Value t159707 = P14_70367; ({ const Value t159708[] = {Value((u_70372 - 8.4)), Value((y_70371 + 0.8)), Value(17.0), Value(0.5), ({ const Value t159709[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_70368, undefined, t159709, uint32_t(1)); })}; invoke(t159707, NM(212), SITE(105530), t159708, uint32_t(5)); }); });
(void)({ const Value t159710 = P14_70367; ({ const Value t159711[] = {Value((u_70372 - 8.0)), Value((y_70371 + 1.3)), Value(10.6), Value(2.4), q2_70374}; invoke(t159710, NM(212), SITE(105531), t159711, uint32_t(5)); }); });
(void)({ const Value t159712 = P14_70367; ({ const Value t159713[] = {Value((u_70372 + 2.6)), Value((y_70371 + 1.3)), Value(3.0), Value(3.4), q2_70374}; invoke(t159712, NM(212), SITE(105532), t159713, uint32_t(5)); }); });
(void)({ const Value t159714 = P14_70367; ({ const Value t159715[] = {Value((u_70372 + 5.6)), Value((y_70371 + 1.3)), Value(2.8), Value(1.9), q2_70374}; invoke(t159714, NM(212), SITE(105533), t159715, uint32_t(5)); }); });
(void)({ const Value t159716 = P14_70367; ({ const Value t159717[] = {Value((u_70372 + 3.0)), Value((y_70371 + 3.0)), Value(2.2), Value(1.2), ({ const Value t159718[] = {K_70364, Value(0.4)}; call(G.pane3_2078, undefined, t159718, uint32_t(2)); })}; invoke(t159716, NM(212), SITE(105534), t159717, uint32_t(5)); }); });
(void)({ const Value t159719 = P14_70367; ({ const Value t159720[] = {Value((u_70372 - 8.0)), Value((y_70371 + 2.2)), Value(10.6), Value(0.5), ({ const Value t159721[] = {G.CREAM3_2379}; call(mat5_70368, undefined, t159721, uint32_t(1)); }), Value(false)}; invoke(t159719, NM(212), SITE(105535), t159720, uint32_t(6)); }); });
for (Walk t159722(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t159722.next();) { Value x_70380 = t159722.now();
(void)f11472(add(Value(u_70372), x_70380), 0.5, P14_70367, y_70371, mat5_70368);
}
(void)({ const Value t159723[] = {K_70364, P14_70367, listed({listed({Value((u_70372 + 8.6)), Value((y_70371 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t159723, uint32_t(6)); });
{ double e_70381 = 0.0;
for (; (e_70381 < 3.0); (e_70381 = (e_70381 + 1.0))) {
{
Value v_70382 = ({ Value t159725 = get(K_70364, NM(105), SITE(105536)); f47(t159725, 0.6, e_70381, Value(3.0), undefined); });
(void)({ Value t159731 = get(K_70364, NM(110), SITE(105537)); Value t159732 = ({ const Value t159726 = P14_70367; ({ const Value t159727[] = {Value(((u_70372 - 2.0) - (num(v_70382) * 5.0)))}; invoke(t159726, NM(90), SITE(105538), t159727, uint32_t(1)); }); }); Value t159733 = ({ const Value t159728 = P14_70367; ({ const Value t159729[] = {Value(((y_70371 + 4.2) + (num(v_70382) * 2.0)))}; invoke(t159728, NM(207), SITE(105539), t159729, uint32_t(1)); }); }); double t159734 = ({ Value t159730 = add(Value(0.4), v_70382); (num(t159730) * num(get(P14_70367, NM(200), SITE(105540)))); }); Value t159735 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t159736 = (0.2 * (1.0 - num(v_70382))); f55(t159731, t159732, t159733, t159734, t159735, Value(t159736), Value(e_70381)); });
}
} }
return undefined;
}
// function 82114
Value w11496(const Call& c) { (void)c;     Value x_70514 = c[0]; 
return f11494(listed({listed({x_70514, Value(0.4)}), listed({x_70514, Value(13.0)})}));
}
// isCity 82644
Value w11548(const Call& c) { (void)c;     Value K_70849 = c[0]; Value X_70850 = c[1]; 
return Value(equal(get(({ const Value t161176 = get(K_70849, NM(101), SITE(106332)); ({ const Value t161177[] = {X_70850, Value(12.0)}; invoke(t161176, NM(6), SITE(106333), t161177, uint32_t(2)); }); }), NM(355), SITE(106334)), TX(42)));
}
// kept 84393
Value w11699(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2531, NM(160), SITE(106903)), G.sum_2532});
}
// function 84964
Value w11759(const Call& c) { (void)c;     Value v_71702 = c[0]; 
return Value((num(v_71702) * 0.4));
}
// ramp 85059
Value w11776(const Call& c) { (void)c;     Value B12_71749 = c[0]; 
(void)({ const Value t162867 = B12_71749; ({ const Value t162868[] = {({ const Value t162869 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t162870[] = {Value(function(w11777, "", 2, {}, 2))}; invoke(t162869, NM(41), SITE(107255), t162870, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t162867, NM(211), SITE(107256), t162868, uint32_t(2)); }); });
(void)({ const Value t162871 = B12_71749; ({ const Value t162872[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t162871, NM(204), SITE(107257), t162872, uint32_t(3)); }); });
(void)({ const Value t162873 = B12_71749; ({ const Value t162874[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t162873, NM(204), SITE(107258), t162874, uint32_t(3)); }); });
return undefined;
}
// balconies 85937
Value w11860(const Call& c) { (void)c;     Value sd_72036 = c[0]; Value w_72037 = c[1]; Value h4_72038 = c[2]; 
Value l_72040 = Value(array());
{ double f3_72042 = 0.0;
for (; ({ double t163512 = f3_72042; (t163512 < Jround(((num(h4_72038) - 4.1) / 3.3))); }); (f3_72042 = (f3_72042 + 1.0))) {
if (less(f11861((20.0 + f3_72042), sd_72036), Value(0.62), 0)) {
(void)({ const Value t163513 = l_72040; ({ const Value t163514[] = {listed({Value(({ double t163515 = ((-num(w_72037)) / 2.0); (t163515 + (num(w_72037) * (0.06 + (0.3 * num(f11861((30.0 + f3_72042), sd_72036)))))); })), Value((num(w_72037) * (0.3 + (0.4 * num(f11861((40.0 + f3_72042), sd_72036)))))), Value((4.6 + (f3_72042 * 3.3)))})}; invoke(t163513, NM(5), SITE(107715), t163514, uint32_t(1)); }); });
}
} }
return l_72040;
}
// ground 86315
Value w11882(const Call& c) { (void)c;      
return Value((-0.3));
}
// dusty 86366
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value K_72111 = c[0]; Value P14_72112 = c[1]; Value x_72113 = c[2]; Value y_72114 = c[3]; Value r_72115 = c[4]; Value m3_72116 = c[5]; Value k_72117 = c[6]; Value t163662 = c[7]; if (t163662.undef()) t163662 = Value(5.0); Value n3_72118 = t163662; 
({ const Value t163663 = G.fumes_2592; const Value t163665 = get(t163663, NM(97), SITE(107815)); const double t163666 = (num(t163665) + 1.0); set(t163663, NM(97), Value(t163666), SITE(107816)); t163666; });
{ double i_72119 = 0.0;
for (; less(Value(i_72119), n3_72118, 0); (i_72119 = (i_72119 + 1.0))) {
{
Value u_72120 = ({ Value t163669 = get(K_72111, NM(105), SITE(107817)); double t163670 = i_72119; f47(t163669, 0.12, t163670, n3_72118, ({ const Value t163668[] = {k_72117, Value(9.0)}; call(G.hash_29, undefined, t163668, uint32_t(2)); })); });
(void)({ const Value t163671[] = {K_72111, ({ const Value t163672 = P14_72112; ({ const Value t163673[] = {({ Value t163675 = add(x_72113, Value((((num(({ const Value t163674[] = {k_72117, Value(i_72119)}; call(G.hash_29, undefined, t163674, uint32_t(2)); })) - 0.5) * 2.0) * num(r_72115)))); add(t163675, Value((num(u_72120) * 1.6))); })}; invoke(t163672, NM(90), SITE(107818), t163673, uint32_t(1)); }); }), ({ const Value t163676 = P14_72112; ({ const Value t163677[] = {add(y_72114, Value(((num(u_72120) * num(r_72115)) * 1.6)))}; invoke(t163676, NM(207), SITE(107819), t163677, uint32_t(1)); }); }), Value((({ double t163678 = (num(r_72115) * 0.5); (t163678 + (num(r_72115) * num(u_72120))); }) * num(m3_72116))), ({ const Value t163679 = K_72111; ({ const Value t163680[] = {({ const Value t163681 = get(K_72111, NM(154), SITE(107820)); ({ const Value t163682[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t163681, NM(237), SITE(107821), t163682, uint32_t(1)); }); }), get(get(K_72111, NM(154), SITE(107822)), NM(63), SITE(107823)), Value(0.15)}; invoke(t163679, NM(199), SITE(107824), t163680, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_72120)))))}; call(G.glow2_2080, undefined, t163671, uint32_t(6)); });
}
} }
return undefined;
}
// gauge 87773
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72219 = c[0]; 
(void)({ const Value t163846[] = {B12_72219, G.HULL2_2660, G.DADO_2661}; call(G.base5_2659, undefined, t163846, uint32_t(3)); });
(void)({ const Value t163847 = B12_72219; ({ const Value t163848[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t163847, NM(215), SITE(107936), t163848, uint32_t(5)); }); });
(void)({ const Value t163849 = B12_72219; ({ const Value t163850[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t163849, NM(215), SITE(107937), t163850, uint32_t(4)); }); });
Value c2_72220 = get(B12_72219, NM(110), SITE(107938));
{ double i_72221 = 0.0;
for (; (i_72221 <= 40.0); (i_72221 = (i_72221 + 1.0))) {
{
double a2_72222 = (M_PI * (1.25 - ((1.5 * i_72221) / 40.0))); double r_72223 = (truthy(Jmod(i_72221, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t163852 = B12_72219; ({ const Value t163853[] = {listed({listed({Value(((-1.6) + (std::cos(a2_72222) * r_72223))), Value((3.2 + (std::sin(a2_72222) * r_72223)))}), listed({Value(((-1.6) + (std::cos(a2_72222) * 1.36))), Value((3.2 + (std::sin(a2_72222) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_72221, 5.0)) ? 0.03 : 0.06))}; invoke(t163852, NM(204), SITE(107939), t163853, uint32_t(3)); }); });
}
} }
(void)({ const Value t163854 = c2_72220; invoke(t163854, NM(141), SITE(107940), nullptr, uint32_t(0)); });
(void)({ const Value t163855 = c2_72220; ({ const Value t163856[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t163855, NM(158), SITE(107941), t163856, uint32_t(5)); }); });
(void)({ const Value t163859 = ({ const Value t163857 = B12_72219; ({ const Value t163858[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t163857, NM(529), SITE(107942), t163858, uint32_t(1)); }); }); set(c2_72220, NM(140), t163859, SITE(107943)); t163859; });
(void)({ const double t163860 = 0.12; set(c2_72220, NM(144), Value(t163860), SITE(107944)); t163860; });
(void)({ const Value t163861 = c2_72220; invoke(t163861, NM(145), SITE(107945), nullptr, uint32_t(0)); });
(void)({ const Value t163862 = B12_72219; ({ const Value t163863[] = {TX(8234), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t163862, NM(60), SITE(107946), t163863, uint32_t(5)); }); });
for (Walk t163864(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(8235)}), listed({Value(20.0), TX(8236)}), listed({Value(30.0), TX(8237)}), listed({Value(40.0), TX(8238)})})); t163864.next();) { const Value t163865 = listOf(t163864.now()); Value i_72224 = element(t163865, 0.0); Value t_72225 = element(t163865, 1.0);
{
double a2_72226 = (M_PI * (1.25 - ((1.5 * num(i_72224)) / 40.0)));
(void)({ const Value t163866 = B12_72219; ({ const Value t163867[] = {t_72225, Value(((-1.6) + (std::cos(a2_72226) * 0.9))), Value((3.12 + (std::sin(a2_72226) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t163866, NM(60), SITE(107947), t163867, uint32_t(6)); }); });
}
}
(void)({ const Value t163868 = B12_72219; ({ const Value t163869[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t163868, NM(204), SITE(107948), t163869, uint32_t(3)); }); });
(void)({ const Value t163870 = B12_72219; ({ const Value t163871[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t163870, NM(212), SITE(107949), t163871, uint32_t(6)); }); });
for (Walk t163872(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t163872.next();) { const Value t163873 = listOf(t163872.now()); Value x_72227 = element(t163873, 0.0); Value y_72228 = element(t163873, 1.0);
(void)({ const Value t163874 = B12_72219; ({ const Value t163875[] = {x_72227, y_72228, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t163874, NM(215), SITE(107950), t163875, uint32_t(5)); }); });
}
{ double e_72229 = 0.0;
for (; (e_72229 < 5.0); (e_72229 = (e_72229 + 1.0))) {
(void)({ const Value t163877 = B12_72219; ({ const Value t163878[] = {Value((1.95 + (e_72229 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t163879 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t163879, Jmod(e_72229, 3.0)); })}; invoke(t163877, NM(212), SITE(107951), t163878, uint32_t(5)); }); });
} }
(void)({ const Value t163880 = B12_72219; ({ const Value t163881[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t163880, NM(212), SITE(107952), t163881, uint32_t(5)); }); });
(void)({ const Value t163882[] = {B12_72219, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2662, undefined, t163882, uint32_t(4)); });
(void)({ const Value t163883[] = {B12_72219, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163883, uint32_t(2)); });
return undefined;
}
// panelAt 87937
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72292 = c[0]; Value i_72293 = c[1]; Value j_72294 = c[2]; 
Value u_72295 = ({ const Value t164090[] = {q2_72292, i_72293}; call(G.role_2655, undefined, t164090, uint32_t(2)); }); Value l_72296 = element(G.ORDER_2665, u_72295); double n3_72297 = Jround(({ double t164093 = ({ Value t164092 = ({ Value t164091 = get(q2_72292, NM(1565), SITE(108033)); element(t164091, add(i_72293, Value(1.0))); }); (num(t164092) - num(element(get(q2_72292, NM(1565), SITE(108034)), i_72293))); }); (t164093 / G.P12_2651); })); bool back4_72298 = less(get(q2_72292, NM(91), SITE(108035)), Value(0.0), 0);
Value k_72299 = element(l_72296, ({ Value t164094 = (back4_72298 ? Value(((n3_72297 - 1.0) - num(j_72294))) : j_72294); Jmod(num(t164094), num(lengthOf(l_72296, SITE(108036)))); }));
if ((equal(k_72299, TX(154)) && !equal(get(q2_72292, NM(9), SITE(108037)), TX(1401)))) {
(void)(k_72299 = (truthy(Jmod(num(j_72294), 2.0)) ? TX(2171) : TX(2173)));
}
return k_72299;
}
// F 88359
Value w11950(const Call& c) { (void)c;     Value h4_72343 = c[0]; Value t164169 = c[1]; if (t164169.undef()) t164169 = Value(700.0); Value w2_72344 = t164169; 
return glue({w2_72344, TX(190), h4_72343, TX(4901)});
}
// shell5 88492
Value f11971(Value x_72431, double w_72432, double H6_72433, Value c2_72422, Value P14_72420, Value wall4_72425, Value mat5_72421) { 
(void)({ const Value t164351 = c2_72422; invoke(t164351, NM(54), SITE(108192), nullptr, uint32_t(0)); });
(void)({ const Value t164352 = c2_72422; invoke(t164352, NM(141), SITE(108193), nullptr, uint32_t(0)); });
(void)({ const Value t164353 = c2_72422; ({ const Value t164354[] = {({ const Value t164355 = P14_72420; ({ const Value t164356[] = {Value(((num(x_72431) - w_72432) - 1.0))}; invoke(t164355, NM(90), SITE(108194), t164356, uint32_t(1)); }); }), ({ const Value t164357 = P14_72420; ({ const Value t164358[] = {Value(H6_72433)}; invoke(t164357, NM(207), SITE(108195), t164358, uint32_t(1)); }); }), Value((((2.0 * w_72432) + 2.0) * num(get(P14_72420, NM(200), SITE(108196))))), Value(((H6_72433 * num(get(P14_72420, NM(200), SITE(108197)))) + 2.0))}; invoke(t164353, NM(235), SITE(108198), t164354, uint32_t(4)); }); });
(void)({ const Value t164359 = c2_72422; invoke(t164359, NM(262), SITE(108199), nullptr, uint32_t(0)); });
(void)({ const Value t164360 = P14_72420; ({ const Value t164361[] = {listed({listed({Value((num(x_72431) - w_72432)), Value(0.0)}), listed({Value((num(x_72431) - w_72432)), Value(4.6), Value((num(x_72431) - (w_72432 * 0.5))), Value(6.2)}), listed({x_72431, Value(7.2), add(x_72431, Value((w_72432 * 0.5))), Value(6.2)}), listed({add(x_72431, Value(w_72432)), Value(4.6), add(x_72431, Value(w_72432)), Value(0.0)})}), wall4_72425}; invoke(t164360, NM(461), SITE(108200), t164361, uint32_t(2)); }); });
(void)({ const Value t164362 = c2_72422; const Value t164364 = get(t164362, NM(163), SITE(108201)); const double t164365 = (num(t164364) * 0.4); set(t164362, NM(163), Value(t164365), SITE(108202)); t164365; });
(void)({ const Value t164366 = P14_72420; ({ const Value t164367[] = {({ const Value t164368 = global(NM(136), SITE(108203)); ({ const Value t164369[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w11972, "", 2, {x_72431, Value(w_72432)}, 2))}; invoke(t164368, NM(80), SITE(108204), t164369, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t164366, NM(213), SITE(108205), t164367, uint32_t(3)); }); });
(void)({ const Value t164370 = c2_72422; const Value t164372 = get(t164370, NM(163), SITE(108206)); const double t164373 = (num(t164372) / 0.4); set(t164370, NM(163), Value(t164373), SITE(108207)); t164373; });
(void)({ const Value t164374 = c2_72422; invoke(t164374, NM(61), SITE(108208), nullptr, uint32_t(0)); });
if ((H6_72433 < 6.4)) {
(void)({ const Value t164375 = P14_72420; ({ const Value t164376[] = {listed({listed({listed({Value((num(x_72431) - (w_72432 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_72433 / 7.4), 2.0))))))), Value(H6_72433)}), listed({add(x_72431, Value((w_72432 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_72433 / 7.4), 2.0))))))), Value(H6_72433)})})}), ({ const Value t164377[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_72421, undefined, t164377, uint32_t(1)); }), Value(1.6)}; invoke(t164375, NM(213), SITE(108209), t164376, uint32_t(3)); }); });
}
return undefined;
}
// pickOf 88904
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value i_72596 = c[0]; Value l_72597 = c[1]; Value t164914 = c[2]; if (t164914.undef()) t164914 = Value(0.0); Value n3_72598 = t164914; 
return element(l_72597, std::floor(({ Value t164917 = ({ const Value t164915[] = {({ const Value t164916 = get(i_72596, NM(86), SITE(108548)); truthy(t164916) ? t164916 : Value(1.0); }), add(Value(8800.0), n3_72598)}; call(G.hash_29, undefined, t164915, uint32_t(2)); }); (num(t164917) * num(lengthOf(l_72597, SITE(108549)))); })));
}
// function 89182
Value w12017(const Call& c) { (void)c;   const Value T4_72769 = c.fn->held_()[0];  Value q2_72774 = c[0]; 
return ({ const Value t165533 = T4_72769; ({ const Value t165534[] = {q2_72774}; invoke(t165533, NM(614), SITE(108863), t165534, uint32_t(1)); }); });
}
// hopper 90046
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_73093 = c[0]; Value q2_73094 = c[1]; Value T4_73095 = c[2]; 
const Value t166287 = q2_73094; needObject(t166287); Value r_73096 = get(t166287, NM(108), SITE(109313)); const Value t166292 = listOf(({ const Value t166288[] = {({ Value t166290 = get(K_73093, NM(105), SITE(109314)); add(t166290, Value((300.0 * num(({ const Value t166289[] = {Value(1.0)}; call(r_73096, undefined, t166289, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t166291[] = {Value(2.0)}; call(r_73096, undefined, t166291, uint32_t(1)); })))))}; call(G.turn2_2740, undefined, t166288, uint32_t(3)); })); Value u_73097 = element(t166292, 0.0); Value dir_73098 = element(t166292, 1.0);
(void)({ const Value t166293[] = {K_73093, add(get(q2_73094, NM(64), SITE(109315)), u_73097), get(q2_73094, NM(88), SITE(109316)), ({ Obj* t166294 = object(3); t166294->put(NM(96), dir_73098); t166294->put(NM(1), Value(((num(get(q2_73094, NM(92), SITE(109317))) * 7.0) + 1.0))); copyInto(t166294, ({ const Value t166295[] = {K_73093, get(q2_73094, NM(64), SITE(109318)), ({ const Value t166296[] = {Value(3.0)}; call(r_73096, undefined, t166296, uint32_t(1)); })}; call(G.leap2_2748, undefined, t166295, uint32_t(3)); })); Value{t166294}; })}; call(G.who_2747, undefined, t166293, uint32_t(4)); });
if (less(({ const Value t166297[] = {Value(4.0)}; call(r_73096, undefined, t166297, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t166298[] = {K_73093, Value(({ Value t166299 = add(get(q2_73094, NM(64), SITE(109319)), u_73097); (num(t166299) - (num(dir_73098) * 2.6)); })), get(q2_73094, NM(88), SITE(109320)), ({ Obj* t166300 = object(3); t166300->put(NM(96), dir_73098); t166300->put(NM(1), Value(((num(get(q2_73094, NM(92), SITE(109321))) * 7.0) + 2.0))); copyInto(t166300, ({ const Value t166301[] = {K_73093, get(q2_73094, NM(64), SITE(109322)), add(({ const Value t166302[] = {Value(5.0)}; call(r_73096, undefined, t166302, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2748, undefined, t166301, uint32_t(3)); })); Value{t166300}; })}; call(G.who_2747, undefined, t166298, uint32_t(4)); });
}
(void)({ T4_73095; undefined; });
return undefined;
}
// samples 90154
Value w12087(const Call& c) { Globals& G = *now_; (void)c;     Value K_73186 = c[0]; Value q2_73187 = c[1]; Value T4_73188 = c[2]; 
Value P14_73189 = ({ const Value t166533[] = {K_73186, T4_73188}; call(G.small7_2738, undefined, t166533, uint32_t(2)); }); Value f3_73190 = get(T4_73188, NM(143), SITE(109497));
(void)({ const Value t166534 = T4_73188; ({ const Value t166535[] = {get(T4_73188, NM(0), SITE(109498)), get(T4_73188, NM(33), SITE(109499)), Value(1.0)}; invoke(t166534, NM(289), SITE(109500), t166535, uint32_t(3)); }); });
(void)({ const Value t166536 = P14_73189; ({ const Value t166537[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t166538[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_73190, undefined, t166538, uint32_t(1)); })}; invoke(t166536, NM(212), SITE(109501), t166537, uint32_t(5)); }); });
(void)({ const Value t166539 = P14_73189; ({ const Value t166540[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t166539, NM(213), SITE(109502), t166540, uint32_t(1)); }); });
(void)({ const Value t166541 = P14_73189; ({ const Value t166542[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t166543[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_73190, undefined, t166543, uint32_t(1)); })}; invoke(t166541, NM(461), SITE(109503), t166542, uint32_t(2)); }); });
(void)({ const Value t166544[] = {K_73186, get(q2_73187, NM(64), SITE(109504)), get(q2_73187, NM(88), SITE(109505)), made(SHAPE(1840), {Value(1.0), TX(616), Value((-0.24)), ({ Value t166545 = G.HUE_2746; element(t166545, double(i32(num(get(q2_73187, NM(92), SITE(109506)))) & i32(3.0))); })})}; call(G.who_2747, undefined, t166544, uint32_t(4)); });
if (less(({ const Value t166546 = q2_73187; ({ const Value t166547[] = {Value(2.0)}; invoke(t166546, NM(108), SITE(109507), t166547, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166548[] = {K_73186, add(get(q2_73187, NM(64), SITE(109508)), Value(5.0)), get(q2_73187, NM(88), SITE(109509)), made(SHAPE(1246), {Value((-1.0)), TX(950)})}; call(G.who_2747, undefined, t166548, uint32_t(4)); });
}
return undefined;
}
// curtain 90839
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_73542 = c[0]; Value P14_73543 = c[1]; Value a2_73544 = c[2]; Value y_73545 = c[3]; Value w_73546 = c[4]; Value h4_73547 = c[5]; Value q2_73548 = c[6]; Value t_73549 = c[7]; 
Value f3_73550 = ({ const Value t167194[] = {K_73542}; call(G.near6_2076, undefined, t167194, uint32_t(1)); }); double n3_73551 = Jmax(2.0, Jround((num(w_73546) / 0.5)));
(void)({ const Value t167195 = P14_73543; ({ const Value t167196[] = {listed({listed({listed({Value((num(a2_73544) - 0.1)), y_73545}), listed({add(add(a2_73544, w_73546), Value(0.1)), y_73545})})}), ({ const Value t167197[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_73550, undefined, t167197, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_73543, NM(200), SITE(109834))))))}; invoke(t167195, NM(213), SITE(109835), t167196, uint32_t(3)); }); });
{ double i_73554 = 0.0;
for (; (i_73554 < n3_73551); (i_73554 = (i_73554 + 1.0))) {
(void)({ const Value t167199 = P14_73543; ({ const Value t167200[] = {listed({listed({add(add(a2_73544, Value(((num(w_73546) * i_73554) / n3_73551))), Value(0.02)), y_73545}), listed({Value((num(add(a2_73544, Value(((num(w_73546) * (i_73554 + 1.0)) / n3_73551)))) - 0.02)), y_73545}), listed({Value(({ double t167201 = (num(add(a2_73544, Value(((num(w_73546) * (i_73554 + 1.0)) / n3_73551)))) - 0.03); (t167201 + f12168(i_73554, K_73542, a2_73544)); })), Value((num(y_73545) - num(h4_73547)))}), listed({({ Value t167202 = add(add(a2_73544, Value(((num(w_73546) * i_73554) / n3_73551))), Value(0.03)); add(t167202, Value(f12168(i_73554, K_73542, a2_73544))); }), Value((num(y_73545) - num(h4_73547)))})}), ({ const Value t167203[] = {q2_73548}; call(f3_73550, undefined, t167203, uint32_t(1)); }), Value(false)}; invoke(t167199, NM(211), SITE(109836), t167200, uint32_t(3)); }); });
} }
if (truthy(({ const Value t167204 = t_73549; !truthy(t167204) ? t167204 : Value(((num(h4_73547) * num(get(P14_73543, NM(200), SITE(109837)))) > 5.0)); }))) {
(void)({ const Value t167205 = P14_73543; ({ const Value t167206[] = {t_73549, add(a2_73544, Value((num(w_73546) / 2.0))), Value((num(y_73545) - (num(h4_73547) * 0.82))), Value(({ double t167209 = (num(h4_73547) * 0.72); Jmin(t167209, ({ double t167208 = (num(w_73546) * 0.9); (t167208 / num(lengthOf(({ Arr* t167207 = array(1); spread(t167207, t_73549); Value{t167207}; }), SITE(109838)))); })); })), ({ const Value t167210 = K_73542; ({ const Value t167211[] = {({ const Value t167212 = get(K_73542, NM(154), SITE(109839)); ({ const Value t167213[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t167212, NM(237), SITE(109840), t167213, uint32_t(1)); }); })}; invoke(t167210, NM(198), SITE(109841), t167211, uint32_t(1)); }); })}; invoke(t167205, NM(60), SITE(109842), t167206, uint32_t(5)); }); });
}
return undefined;
}
// season3 90982
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_73672 = c[0]; Value d_73673 = c[1]; 
double k_73674 = Jround((num(d_73673) * 2.0));
if ((!equal(get(G.season3_2842, NM(117), SITE(109881)), Value(k_73674)) || !equal(get(G.season3_2842, NM(168), SITE(109882)), leaf4_73672))) {
{
(void)({ const double t167382 = k_73674; set(G.season3_2842, NM(117), Value(t167382), SITE(109883)); t167382; });
(void)({ const Value t167383 = leaf4_73672; set(G.season3_2842, NM(168), t167383, SITE(109884)); t167383; });
Value l2_73676 = ({ Value t167386 = G.season3_2842; ({ const Value t167385 = ({ Obj* t167384 = object(1); copyInto(t167384, leaf4_73672); Value{t167384}; }); set(t167386, NM(150), t167385, SITE(109885)); t167385; }); }); Value spring2_73678 = ({ const Value t167387[] = {d_73673, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2794, undefined, t167387, uint32_t(5)); });
for (Walk t167388(listed({TX(2278), TX(2245), TX(2231), TX(2341), TX(8270), TX(2298)})); t167388.next();) { Value n3_73682 = t167388.now();
(void)({ Value t167389 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12190(n3_73682, t167389, Value((0.5 * num(spring2_73678))), l2_73676); });
}
(void)({ Value t167391 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12190(TX(8271), t167391, Value((0.4 * num(({ const Value t167390[] = {d_73673, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2794, undefined, t167390, uint32_t(5)); })))), l2_73676); });
(void)({ Value t167393 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12190(TX(2246), t167393, Value((0.45 * num(({ const Value t167392[] = {d_73673, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2794, undefined, t167392, uint32_t(5)); })))), l2_73676); });
(void)({ Value t167395 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12190(TX(2298), t167395, Value((0.8 * num(({ const Value t167394[] = {d_73673, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2794, undefined, t167394, uint32_t(5)); })))), l2_73676); });
(void)({ Value t167398 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12190(TX(2298), t167398, ({ const Value t167396 = G.WHEN_2795; ({ const Value t167397[] = {d_73673}; invoke(t167396, NM(2935), SITE(109886), t167397, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167401 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12190(TX(2278), t167401, Value((0.94 * num(({ const Value t167399 = G.WHEN_2795; ({ const Value t167400[] = {d_73673}; invoke(t167399, NM(2936), SITE(109887), t167400, uint32_t(1)); }); })))), l2_73676); });
(void)({ Value t167404 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12190(TX(2245), t167404, ({ const Value t167402 = G.WHEN_2795; ({ const Value t167403[] = {d_73673}; invoke(t167402, NM(596), SITE(109888), t167403, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167407 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12190(TX(8270), t167407, Value((0.9 * num(({ const Value t167405 = G.WHEN_2795; ({ const Value t167406[] = {d_73673}; invoke(t167405, NM(596), SITE(109889), t167406, uint32_t(1)); }); })))), l2_73676); });
(void)({ Value t167410 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12190(TX(2231), t167410, ({ const Value t167408 = G.WHEN_2795; ({ const Value t167409[] = {d_73673}; invoke(t167408, NM(2937), SITE(109890), t167409, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167412 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12190(TX(2341), t167412, Value((0.8 * num(({ const Value t167411[] = {d_73673, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2794, undefined, t167411, uint32_t(5)); })))), l2_73676); });
(void)({ Value t167415 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12190(TX(8272), t167415, ({ const Value t167413 = G.WHEN_2795; ({ const Value t167414[] = {d_73673}; invoke(t167413, NM(2938), SITE(109891), t167414, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167418 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12190(TX(8272), t167418, ({ const Value t167416 = G.WHEN_2795; ({ const Value t167417[] = {d_73673}; invoke(t167416, NM(248), SITE(109892), t167417, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167420 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12190(TX(82), t167420, Value((0.8 * num(({ const Value t167419[] = {d_73673, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2794, undefined, t167419, uint32_t(5)); })))), l2_73676); });
(void)({ Value t167423 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12190(TX(8273), t167423, ({ const Value t167421 = G.WHEN_2795; ({ const Value t167422[] = {d_73673}; invoke(t167421, NM(2939), SITE(109893), t167422, uint32_t(1)); }); }), l2_73676); });
(void)({ Value t167426 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12190(TX(8274), t167426, Value((0.8 * num(({ const Value t167424 = G.WHEN_2795; ({ const Value t167425[] = {d_73673}; invoke(t167424, NM(2940), SITE(109894), t167425, uint32_t(1)); }); })))), l2_73676); });
for (Keys t167427(G.HELD_2835); t167427.next();) { Value n3_73683 = t167427.now();
{
bool off3_73684 = (equal(n3_73683, TX(2298)) ? (less(d_73673, Value(80.0), 0) || less(d_73673, Value(344.0), 1)) : (equal(n3_73683, TX(2278)) ? (less(d_73673, Value(90.0), 0) || less(d_73673, Value(353.0), 1)) : (equal(n3_73683, TX(2231)) ? (less(d_73673, Value(96.0), 0) || less(d_73673, Value(346.0), 1)) : (less(d_73673, Value(94.0), 0) || less(d_73673, Value(341.0), 1)))));
if (off3_73684) {
(void)({ const Value t167428 = G.BARE_2841; put(l2_73676, n3_73683, t167428); t167428; });
}
}
}
}
}
Value l_73675 = get(G.season3_2842, NM(150), SITE(109895));
if (truthy(G.POOL3_2836)) {
for (Keys t167429(G.HELD_2835); t167429.next();) { Value n3_73685 = t167429.now();
(void)({ Value t167433 = G.POOL3_2836; ({ const Value t167432 = ({ Value t167431 = element(G.HELD_2835, n3_73685); element(t167431, (({ Value t167430 = element(l_73675, n3_73685); equal(t167430, G.BARE_2841); }) ? 1.0 : 0.0)); }); put(t167433, n3_73685, t167432); t167432; }); });
}
}
return l_73675;
}
// fadeAt 91473
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value u_73758 = c[0]; Value a2_73759 = c[1]; Value b_73760 = c[2]; Value r_73761 = c[3]; 
return Value(({ Value t167594 = ({ const Value t167592[] = {Value(((num(u_73758) - num(a2_73759)) / num(r_73761)))}; call(G.clamp_25, undefined, t167592, uint32_t(1)); }); (num(t167594) * num(({ const Value t167593[] = {Value(((num(b_73760) - num(u_73758)) / num(r_73761)))}; call(G.clamp_25, undefined, t167593, uint32_t(1)); }))); }));
}
// y 94439
double f12351(Value x_74727) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_74727) / 13.0), 2.0))));
}
// stopsign 95859
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value K_75700 = c[0]; Value q2_75701 = c[1]; Value T4_75702 = c[2]; 
Value P14_75703 = ({ const Value t172657[] = {K_75700, T4_75702}; call(G.at7_2947, undefined, t172657, uint32_t(2)); }); Value f3_75704 = ({ const Value t172658[] = {K_75700}; call(G.near6_2076, undefined, t172658, uint32_t(1)); });
(void)({ const Value t172659[] = {K_75700, P14_75703, Value(0.0), Value(2.7)}; call(G.mast3_2956, undefined, t172659, uint32_t(4)); });
(void)({ const Value t172660 = P14_75703; ({ const Value t172661[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t172662[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_75704, undefined, t172662, uint32_t(1)); })}; invoke(t172660, NM(211), SITE(112711), t172661, uint32_t(2)); }); });
(void)({ const Value t172663 = P14_75703; ({ const Value t172664[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t172665[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75704, undefined, t172665, uint32_t(1)); }), Value(1.0)}; invoke(t172663, NM(213), SITE(112712), t172664, uint32_t(3)); }); });
(void)({ const Value t172666 = P14_75703; ({ const Value t172667[] = {TX(8426), Value(0.0), Value(2.62), Value(0.19), ({ const Value t172668[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_75704, undefined, t172668, uint32_t(1)); })}; invoke(t172666, NM(60), SITE(112713), t172667, uint32_t(5)); }); });
if (less(({ const Value t172669 = T4_75702; ({ const Value t172670[] = {Value(1.0)}; invoke(t172669, NM(108), SITE(112714), t172670, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t172671[] = {K_75700, P14_75703, Value(0.0), Value(1.5), Value(0.36), Value(function(w12503, "", 0, {P14_75703, f3_75704}, 2))}; call(G.diamond_2957, undefined, t172671, uint32_t(6)); });
}
return undefined;
}
// room 97066
Value w12581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_75986 = c[0]; Value after_75987 = c[1]; 
for (Walk t173166(listed({TX(6462), TX(3552), TX(6435), TX(8438)})); t173166.next();) { Value k_75988 = t173166.now();
{
Value b_75989 = ({ const Value t173167[] = {add(add(lengthOf(element(self, k_75988), SITE(112960)), before2_75986), after_75987)}; construct(global(NM(403), SITE(112961)), t173167, uint32_t(1)); });
(void)({ const Value t173168 = b_75989; ({ const Value t173169[] = {element(self, k_75988), before2_75986}; invoke(t173168, NM(162), SITE(112962), t173169, uint32_t(2)); }); });
(void)({ const Value t173170 = b_75989; put(self, k_75988, t173170); t173170; });
}
}
(void)({ const Value t173171 = self; const Value t173173 = get(t173171, NM(94), SITE(112963)); const Value t173174 = add(t173173, before2_75986); set(t173171, NM(94), t173174, SITE(112964)); t173174; });
return undefined;
}
// tent 99343
Value w12736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76785 = c[0]; Value d_76786 = c[1]; Value w_76787 = c[2]; Value c2_76788 = c[3]; Value t174412 = c[4]; if (t174412.undef()) t174412 = Value(3.0); Value deep4_76789 = t174412; 
(void)({ const Value t174413 = self; ({ const Value t174414[] = {X_76785, d_76786}; invoke(t174413, NM(6), SITE(113865), t174414, uint32_t(2)); }); });
for (Walk t174415(listed({add(X_76785, Value(0.05)), Value((num(add(X_76785, w_76787)) - 0.05))})); t174415.next();) { Value q2_76790 = t174415.now();
for (Walk t174416(listed({d_76786, add(d_76786, deep4_76789)})); t174416.next();) { Value e_76791 = t174416.now();
(void)({ const Value t174417 = self; ({ const Value t174418[] = {q2_76790, e_76791, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3138, NM(1672), SITE(113866))}; invoke(t174417, NM(440), SITE(113867), t174418, uint32_t(6)); }); });
}
}
(void)({ const Value t174419 = self; ({ const Value t174420[] = {Value((num(X_76785) - 0.1)), add(add(X_76785, w_76787), Value(0.1)), Value((num(d_76786) - 0.1)), add(d_76786, Value((num(deep4_76789) / 2.0))), Value(2.15), Value(2.95), c2_76788}; invoke(t174419, NM(397), SITE(113868), t174420, uint32_t(7)); }); });
(void)({ const Value t174421 = self; ({ const Value t174422[] = {Value((num(X_76785) - 0.1)), add(add(X_76785, w_76787), Value(0.1)), add(add(d_76786, deep4_76789), Value(0.1)), add(d_76786, Value((num(deep4_76789) / 2.0))), Value(2.15), Value(2.95), ({ const Value t174423[] = {c2_76788, Value(0.8)}; call(G.dim5_3137, undefined, t174423, uint32_t(2)); })}; invoke(t174421, NM(397), SITE(113869), t174422, uint32_t(7)); }); });
(void)({ const Value t174424 = self; ({ const Value t174425[] = {Value((num(X_76785) - 0.1)), add(add(X_76785, w_76787), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_76786) - 0.1)), ({ const Value t174426[] = {c2_76788, Value(0.88)}; call(G.dim5_3137, undefined, t174426, uint32_t(2)); })}; invoke(t174424, NM(317), SITE(113870), t174425, uint32_t(6)); }); });
for (Walk t174427(listed({Value((num(X_76785) - 0.1)), add(add(X_76785, w_76787), Value(0.1))})); t174427.next();) { Value q2_76792 = t174427.now();
(void)({ const Value t174428 = self; ({ const Value t174429[] = {listed({listed({q2_76792, Value(2.15), Value((num(d_76786) - 0.1))}), listed({q2_76792, Value(2.15), add(add(d_76786, deep4_76789), Value(0.1))}), listed({q2_76792, Value(2.95), add(d_76786, Value((num(deep4_76789) / 2.0)))}), listed({q2_76792, Value(2.95), add(d_76786, Value((num(deep4_76789) / 2.0)))})}), ({ const Value t174430[] = {c2_76788, Value(0.7)}; call(G.dim5_3137, undefined, t174430, uint32_t(2)); })}; invoke(t174428, NM(625), SITE(113871), t174429, uint32_t(2)); }); });
}
return undefined;
}
// odds 99946
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K_77249 = c[0]; Value a2_77250 = c[1]; Value b_77251 = c[2]; 
Box* MAKE_77260 = box();
Value g_77252 = get(get(K_77249, NM(1716), SITE(114307)), NM(275), SITE(114308)); Value lime_77253 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_77254 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S37_77255 = add(get(K_77249, NM(64), SITE(114309)), Value(2.0));

MAKE_77260->v = made(SHAPE(1890), {Value(function(w12801, "straw", 2, {K_77249, a2_77250, b_77251, g_77252, S37_77255}, 2)), Value(function(w12803, "tyres", 2, {lime_77253, K_77249, a2_77250, b_77251, g_77252, S37_77255}, 2)), Value(function(w12805, "drums", 2, {lime_77253, K_77249, g_77252, a2_77250, b_77251, S37_77255}, 2)), Value(function(w12807, "bags", 2, {K_77249, a2_77250, b_77251, g_77252, S37_77255}, 2)), Value(function(w12809, "bamboo", 2, {K_77249, bam_77254, a2_77250, b_77251, g_77252, S37_77255}, 2)), Value(function(w12811, "rope", 2, {K_77249, lime_77253, a2_77250, b_77251, g_77252, S37_77255, bam_77254}, 2)), Value(function(w12813, "bricks", 2, {K_77249, a2_77250, b_77251, g_77252, S37_77255}, 2)), Value(function(w12815, "cloth", 2, {K_77249, a2_77250, b_77251, g_77252, S37_77255, bam_77254}, 2)), Value(function(w12817, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_77260), 0), K_77249, a2_77250, b_77251, g_77252, S37_77255}, 2))});
for (Walk t175376(({ const Value t175378[] = {get(K_77249, NM(64), SITE(114310))}; call(G.runs3_3148, undefined, t175378, uint32_t(1)); })); t175376.next();) { const Value t175377 = listOf(t175376.now()); Value A3_77374 = element(t175377, 0.0); Value B12_77375 = element(t175377, 1.0); Value kind3_77376 = element(t175377, 2.0);
if ((less(B12_77375, a2_77250, 1) && less(A3_77374, b_77251, 0))) {
(void)({ const Value t175379 = MAKE_77260->v; const Value t175380 = element(t175379, kind3_77376); ({ const Value t175381[] = {A3_77374, B12_77375}; call(t175380, t175379, t175381, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t175383 = ({ const Value t175382 = g_77252; !truthy(t175382) ? t175382 : Value(less(element(g_77252, 0.0), a2_77250, 3)); }); !truthy(t175383) ? t175383 : Value(less(element(g_77252, 0.0), b_77251, 0)); }))) {
for (Walk t175384(listed({Value((num(element(g_77252, 0.0)) - 0.1)), add(element(g_77252, 1.0), Value(0.1))})); t175384.next();) { Value X_77377 = t175384.now();
{
(void)f12799(X_77377, 0.3, 2.3, MISSING, K_77249, bam_77254);
(void)({ const Value t175385 = K_77249; ({ const Value t175386[] = {listed({listed({X_77377, Value(1.9), Value(0.28)}), listed({add(X_77377, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_77377, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_77377, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t175385, NM(625), SITE(114311), t175386, uint32_t(2)); }); });
}
}
}
return undefined;
}
// a2 101541
Value f12889(Value s2_77768, Value o_77769, Value h4_77770, Value sc_77762, Value out9_77765, Value at14_77764) { 
Value p_77771 = ({ const Value t176988 = sc_77762; ({ const Value t176989[] = {s2_77768, out9_77765}; invoke(t176988, NM(156), SITE(115149), t176989, uint32_t(2)); }); });
return ({ const Value t176990[] = {p_77771, o_77769, add(get(p_77771, NM(186), SITE(115150)), h4_77770)}; call(at14_77764, undefined, t176990, uint32_t(3)); });
}
Value w12889(const Call& c) { (void)c; const Value sc_77762 = c.fn->held_()[0]; const Value out9_77765 = c.fn->held_()[1]; const Value at14_77764 = c.fn->held_()[2]; return Value(f12889(c[0], c[1], c[2], sc_77762, out9_77765, at14_77764)); }
// plain 102116
Value w12954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_78055 = c[0]; 
if (truthy(get(t_78055, NM(1316), SITE(115551)))) {
return t_78055;
}
Value q2_78056 = ({ const Value t177516 = ({ const Value t177515 = self; Value t177514 = get(t177515, NM(122), SITE(115552)); if (!truthy(t177514)) { t177514 = construct(global(NM(3010), SITE(115554)), nullptr, uint32_t(0)); set(t177515, NM(122), t177514, SITE(115553)); } t177514; }); ({ const Value t177517[] = {t_78055}; invoke(t177516, NM(159), SITE(115555), t177517, uint32_t(1)); }); });
if (!truthy(q2_78056)) {
(void)({ const Value t177518 = get(self, NM(122), SITE(115556)); ({ const Value t177519[] = {t_78055, (q2_78056 = ({ const Value t177520 = global(NM(2), SITE(115557)); ({ const Value t177521[] = {({ const Value t177522 = global(NM(2), SITE(115558)); ({ const Value t177523[] = {t_78055}; invoke(t177522, NM(1467), SITE(115559), t177523, uint32_t(1)); }); }), made(SHAPE(1915), {Value(array()), Value(Jmod(Jround(num(get(t_78055, NM(64), SITE(115560)))), 3.0))})}; invoke(t177520, NM(406), SITE(115561), t177521, uint32_t(2)); }); }))}; invoke(t177518, NM(162), SITE(115562), t177519, uint32_t(2)); }); });
}
return q2_78056;
}
// function 102710
Value w13139(const Call& c) { (void)c;   const Value k_78905 = c.fn->held_()[0];  Value p_78918 = c[0]; Value o2_78919 = c[1]; Value y_78920 = c[2]; 
return ({ const Value t178711 = k_78905; ({ const Value t178712[] = {p_78918, o2_78919, Value((num(y_78920) - num(get(p_78918, NM(186), SITE(116236)))))}; invoke(t178711, NM(3014), SITE(116237), t178712, uint32_t(3)); }); });
}
// constructor 102856
Value w13164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_79078 = c[0]; Value id_79079 = c[1]; Value q2_79080 = c[2]; 
(void)({ const Value t178919 = M7_79078; set(self, NM(1284), t178919, SITE(116409)); t178919; });
(void)({ const Value t178920 = id_79079; set(self, NM(1), t178920, SITE(116410)); t178920; });
(void)({ const Value t178921 = q2_79080; set(self, NM(529), t178921, SITE(116411)); t178921; });
(void)({ const double t178922 = 0.0; set(self, NM(3013), Value(t178922), SITE(116412)); t178922; });
(void)({ const double t178923 = 0.0; set(self, NM(97), Value(t178923), SITE(116413)); t178923; });
(void)({ const bool t178924 = false; set(self, NM(1826), Value(t178924), SITE(116414)); t178924; });
(void)({ const Value t178925 = null; set(self, NM(104), t178925, SITE(116415)); t178925; });
(void)({ const Value t178926 = null; set(self, NM(842), t178926, SITE(116416)); t178926; });
(void)({ const double t178927 = G.SHEET_3210; set(self, NM(3024), Value(t178927), SITE(116417)); t178927; });
(void)({ const double t178928 = G.SHEET_3210; set(self, NM(3025), Value(t178928), SITE(116418)); t178928; });
return self;
}
// Y 102988
Value f13178(double y_79147, double h4_79127, double q2_79124, Value d_79121) { 
return add(Value(((h4_79127 - y_79147) / q2_79124)), get(d_79121, NM(1036), SITE(116610)));
}
// cross3 103216
Value w13221(const Call& c) { (void)c;     Value a0_79375 = c[0]; Value a1_79376 = c[1]; Value b0_79377 = c[2]; Value b1_79378 = c[3]; 
return Value((Jmin(num(a1_79376), num(b1_79378)) - Jmax(num(a0_79375), num(b0_79377))));
}
// lean2 103505
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79400 = c[0]; Value y_79401 = c[1]; 
return (equal(get(s2_79400, NM(9), SITE(116915)), TX(622)) ? ({ Value t179421 = get(s2_79400, NM(76), SITE(116897)); add(t179421, Value(({ Value t179420 = ({ const Value t179416[] = {Value(({ double t179417 = (num(y_79401) - num(get(s2_79400, NM(611), SITE(116898)))); (t179417 / num(get(s2_79400, NM(167), SITE(116899)))); }))}; call(G.clamp_25, undefined, t179416, uint32_t(1)); }); (num(t179420) * num(({ const Value t179418[] = {Value((({ Value t179419 = get(s2_79400, NM(30), SITE(116900)); (num(t179419) - num(get(s2_79400, NM(38), SITE(116901)))); }) / 2.0)), Value(0.0), Value((num(get(s2_79400, NM(842), SITE(116902))) / 2.0))}; call(G.clamp_25, undefined, t179418, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t179427 = ({ const Value t179426 = get(s2_79400, NM(217), SITE(116910)); !truthy(t179426) ? t179426 : Value(!equal(get(get(s2_79400, NM(217), SITE(116911)), NM(9), SITE(116912)), TX(1839))); }); !truthy(t179427) ? t179427 : Value(less(y_79401, get(get(s2_79400, NM(217), SITE(116913)), NM(611), SITE(116914)), 1)); })) ? ({ Value t179425 = get(s2_79400, NM(76), SITE(116903)); add(t179425, Value((({ Value t179424 = ({ const Value t179422[] = {Value(({ double t179423 = (num(y_79401) - num(get(get(s2_79400, NM(217), SITE(116904)), NM(611), SITE(116905)))); (t179423 / num(get(get(s2_79400, NM(217), SITE(116906)), NM(167), SITE(116907)))); }))}; call(G.clamp_25, undefined, t179422, uint32_t(1)); }); (num(t179424) * num(get(s2_79400, NM(842), SITE(116908)))); }) / 2.0))); }) : get(s2_79400, NM(76), SITE(116909))));
}
// near11 105390
Value w13321(const Call& c) { (void)c;     Value w_79697 = c[0]; Value X_79698 = c[1]; 
return Value((less(X_79698, Value((num(get(get(w_79697, NM(71), SITE(117396)), NM(64), SITE(117397))) - 420.0)), 1) && less(X_79698, add(({ Value t180187 = get(get(w_79697, NM(71), SITE(117398)), NM(64), SITE(117399)); add(t180187, get(get(w_79697, NM(71), SITE(117400)), NM(65), SITE(117401))); }), Value(500.0)), 0)));
}
// function 106806
Value w13428(const Call& c) { (void)c;   const double s0_80089 = num(c.fn->held_()[0]); const double S03_79983 = num(c.fn->held_()[1]);  Value e_80136 = c[0]; 
return listed({Value(({ double t181211 = (num(add(Value(s0_80089), get(e_80136, NM(64), SITE(118356)))) - S03_79983); (t181211 + (0.35 * num(get(e_80136, NM(88), SITE(118357))))); })), get(e_80136, NM(167), SITE(118358))});
}
// hang 107229
Value w13527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out9_80634 = c[0]; Value S03_80635 = c[1]; Value S110_80636 = c[2]; Value tun_80637 = c[3]; Value all6_80638 = c[4]; 
Value w_80639 = get(self, NM(30), SITE(119029)); Value st4_80640 = get(self, NM(103), SITE(119030)); Value sd_80641 = get(w_80639, NM(86), SITE(119031));
for (Walk t182004(listed({Value((-1.0)), Value(1.0)})); t182004.next();) { Value side7_80642 = t182004.now();
(void)({ const Value t182005 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t182006[] = {Value(function(w13528, "", 2, {S03_80635, S110_80636, side7_80642, sd_80641, tun_80637, out9_80634, st4_80640, all6_80638, self}, 2))}; invoke(t182005, NM(12), SITE(119032), t182006, uint32_t(1)); }); });
}
return undefined;
}
// constructor 107955
Value w13622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_81272 = c[0]; 
(void)({ const Value t183333 = ask2_81272; set(self, NM(497), t183333, SITE(120582)); t183333; });
(void)({ const Value t183334 = listed({null, null}); set(self, NM(117), t183334, SITE(120583)); t183334; });
(void)({ const double t183335 = 1.0; set(self, NM(104), Value(t183335), SITE(120584)); t183335; });
(void)({ const double t183336 = 0.0; set(self, NM(1118), Value(t183336), SITE(120585)); t183336; });
(void)({ const double t183337 = 0.0; set(self, NM(97), Value(t183337), SITE(120586)); t183337; });
(void)({ const double t183338 = 14.0; set(self, NM(459), Value(t183338), SITE(120587)); t183338; });
(void)({ const bool t183339 = true; set(self, NM(1255), Value(t183339), SITE(120588)); t183339; });
return self;
}
// lid 110401
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81804 = c[0]; 
(void)({ const Value t184936 = P14_81804; ({ const Value t184937[] = {({ const Value t184938[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3450, undefined, t184938, uint32_t(6)); }), TX(2534), Value(0.9)}; invoke(t184936, NM(166), SITE(121413), t184937, uint32_t(3)); }); });
(void)({ const Value t184939 = P14_81804; ({ const Value t184940[] = {({ const Value t184941[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3450, undefined, t184941, uint32_t(8)); }), TX(2534), Value(0.5)}; invoke(t184939, NM(166), SITE(121414), t184940, uint32_t(3)); }); });
return undefined;
}
// nose 110590
Value w13786(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81845 = c[0]; 
Value o_81846 = ({ const Value t185178[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t185178, uint32_t(7)); });
(void)({ const Value t185179 = P14_81845; ({ const Value t185180[] = {o_81846, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.25), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t185179, NM(201), SITE(121475), t185180, uint32_t(4)); }); });
(void)({ const Value t185181 = P14_81845; ({ const Value t185182[] = {({ const Value t185183[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3451, undefined, t185183, uint32_t(4)); }), TX(2534), Value(0.8)}; invoke(t185181, NM(166), SITE(121476), t185182, uint32_t(3)); }); });
(void)({ const Value t185184 = P14_81845; ({ const Value t185185[] = {({ const Value t185186[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3451, undefined, t185186, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t185184, NM(166), SITE(121477), t185185, uint32_t(3)); }); });
(void)({ const Value t185187[] = {P14_81845, ({ const Value t185188[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3451, undefined, t185188, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3494, undefined, t185187, uint32_t(5)); });
(void)({ Value t185189 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4418(P14_81845, t185189, TX(32), made(SHAPE(1993), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t185190 = P14_81845; ({ const Value t185191[] = {({ const Value t185192[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t185192, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t185190, NM(201), SITE(121478), t185191, uint32_t(4)); }); });
(void)f4398(P14_81845, ({ const Value t185193[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3450, undefined, t185193, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t185194 = P14_81845; ({ const Value t185195[] = {TX(1839), ({ const Value t185196[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3451, undefined, t185196, uint32_t(5)); })}; invoke(t185194, NM(225), SITE(121479), t185195, uint32_t(2)); }); });
(void)({ const Value t185197[] = {P14_81845, ({ const Value t185198[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3453, undefined, t185198, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3476, undefined, t185197, uint32_t(4)); });
(void)({ const Value t185199[] = {P14_81845, Value(34.0), Value(53.0), TX(2503), Value(73.0), Value(64.0)}; call(G.bump2_6335, undefined, t185199, uint32_t(6)); });
(void)({ const Value t185200 = P14_81845; ({ const Value t185201[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t185200, NM(547), SITE(121480), t185201, uint32_t(4)); }); });
(void)({ const Value t185202 = P14_81845; ({ const Value t185203[] = {({ const Value t185204[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3451, undefined, t185204, uint32_t(5)); }), G.KEI_3470}; invoke(t185202, NM(166), SITE(121481), t185203, uint32_t(2)); }); });
return undefined;
}
// lamps 112169
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_82101 = c[0]; 
(void)({ const Value t186834 = P15_82101; ({ const Value t186835[] = {({ const Value t186836[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3451, undefined, t186836, uint32_t(5)); }), TX(2489)}; invoke(t186834, NM(76), SITE(121945), t186835, uint32_t(2)); }); });
for (Walk t186837(listed({Value(82.0), Value(102.0)})); t186837.next();) { Value x_82102 = t186837.now();
(void)f4397(P15_82101, TX(173), x_82102, 122.0, 8.6, TX(1414), undefined);
}
(void)({ const Value t186838 = P15_82101; ({ const Value t186839[] = {TX(1839), ({ const Value t186840[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3451, undefined, t186840, uint32_t(5)); })}; invoke(t186838, NM(225), SITE(121946), t186839, uint32_t(2)); }); });
return undefined;
}
// nose 112333
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82136 = c[0]; 
(void)f4434(P14_82136, made(SHAPE(2009), {Value(122.0), Value(50.0), Value(312.0), TX(32), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1414), listed({Value(92.0), Value(118.0), TX(1414)}), Value(function(w13918, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_82137 = ({ const Value t186998[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3450, undefined, t186998, uint32_t(8)); });
(void)({ const Value t186999 = P14_82136; ({ const Value t187000[] = {b_82137, TX(1414)}; invoke(t186999, NM(166), SITE(122001), t187000, uint32_t(2)); }); });
(void)({ const Value t187001 = P14_82136; ({ const Value t187002[] = {b_82137, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.25), TX(1558), Value(0.35)}), listed({Value(0.42), TX(1415), Value(0.3)}), listed({Value(0.7), TX(1558), Value(0.45)}), listed({Value(0.85), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t187001, NM(201), SITE(122002), t187002, uint32_t(4)); }); });
(void)({ const Value t187003 = P14_82136; ({ const Value t187004[] = {b_82137, Value(0.9), TX(1415), Value(0.6)}; invoke(t187003, NM(168), SITE(122003), t187004, uint32_t(4)); }); });
for (Walk t187005(listed({Value(44.0), Value(70.0)})); t187005.next();) { Value y_82140 = t187005.now();
(void)({ const Value t187006 = P14_82136; ({ const Value t187007[] = {glue({TX(8738), y_82140, TX(8739), y_82140}), Value(0.9), TX(1415), Value(0.4)}; invoke(t187006, NM(168), SITE(122004), t187007, uint32_t(4)); }); });
}
{ double x_82141 = 12.0;
for (; (x_82141 < 130.0); (void)(x_82141 = (x_82141 + 20.0))) {
(void)({ const Value t187009 = P14_82136; ({ const Value t187010[] = {({ const Value t187011[] = {Value(x_82141), Value(80.0), Value(3.6)}; call(G.ov_3452, undefined, t187011, uint32_t(3)); }), TX(1417)}; invoke(t187009, NM(76), SITE(122005), t187010, uint32_t(2)); }); });
} }
(void)({ const Value t187012 = P14_82136; ({ const Value t187013[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t187012, NM(547), SITE(122006), t187013, uint32_t(4)); }); });
(void)({ const Value t187014 = P14_82136; ({ const Value t187015[] = {({ const Value t187016[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3451, undefined, t187016, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t187014, NM(166), SITE(122007), t187015, uint32_t(2)); }); });
{ double x_82142 = 9.0;
for (; (x_82142 < 120.0); (void)(x_82142 = (x_82142 + 18.0))) {
(void)({ const Value t187018 = P14_82136; ({ const Value t187019[] = {({ const Value t187020[] = {Value(x_82142), Value(312.0), Value(3.0)}; call(G.ov_3452, undefined, t187020, uint32_t(3)); }), TX(1417)}; invoke(t187018, NM(76), SITE(122008), t187019, uint32_t(2)); }); });
} }
(void)({ const Value t187021 = P14_82136; ({ const Value t187022[] = {({ const Value t187023[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3451, undefined, t187023, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t187021, NM(166), SITE(122009), t187022, uint32_t(2)); }); });
(void)({ const Value t187024 = P14_82136; ({ const Value t187025[] = {({ const Value t187026[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3451, undefined, t187026, uint32_t(5)); }), Value(2.0), TX(1414), Value(0.9)}; invoke(t187024, NM(168), SITE(122010), t187025, uint32_t(4)); }); });
(void)({ const Value t187027 = P14_82136; ({ const Value t187028[] = {({ const Value t187029[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3452, undefined, t187029, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t187027, NM(166), SITE(122011), t187028, uint32_t(2)); }); });
for (Walk t187030(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t187030.next();) { const Value t187031 = listOf(t187030.now()); Value x_82143 = element(t187031, 0.0); Value y_82144 = element(t187031, 1.0);
(void)({ const Value t187032 = P14_82136; ({ const Value t187033[] = {glue({TX(1626), Value((num(x_82143) - 14.0)), TX(25), y_82144, TX(2497), Value((num(x_82143) - 7.0)), TX(25), add(y_82144, Value(10.0)), TX(190), x_82143, TX(25), add(y_82144, Value(2.0)), TX(190), add(x_82143, Value(14.0)), TX(25), add(y_82144, Value(6.0))}), Value(2.4), TX(1558), Value(0.8)}; invoke(t187032, NM(168), SITE(122012), t187033, uint32_t(4)); }); });
}
for (Walk t187034(listed({Value(92.0), Value(114.0)})); t187034.next();) { Value x_82145 = t187034.now();
{
(void)({ const Value t187035 = P14_82136; ({ const Value t187036[] = {({ const Value t187037[] = {x_82145, Value(348.0), Value(9.4)}; call(G.ov_3452, undefined, t187037, uint32_t(3)); }), TX(1414)}; invoke(t187035, NM(76), SITE(122013), t187036, uint32_t(2)); }); });
(void)({ const Value t187038 = P14_82136; ({ const Value t187039[] = {({ const Value t187040[] = {x_82145, Value(348.0), Value(7.0)}; call(G.ov_3452, undefined, t187040, uint32_t(3)); }), TX(1417)}; invoke(t187038, NM(76), SITE(122014), t187039, uint32_t(2)); }); });
}
}
(void)({ const Value t187041 = P14_82136; ({ const Value t187042[] = {TX(8740), Value(5.0), TX(1414), Value(1.0)}; invoke(t187041, NM(1775), SITE(122015), t187042, uint32_t(4)); }); });
return undefined;
}
// first 113759
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82415 = c[0]; 
(void)({ const Value t188758 = P14_82415; ({ const Value t188759[] = {TX(8850), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t188758, NM(166), SITE(122585), t188759, uint32_t(3)); }); });
(void)({ const Value t188760 = P14_82415; ({ const Value t188761[] = {TX(8851), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t188760, NM(166), SITE(122586), t188761, uint32_t(3)); }); });
(void)({ const Value t188762 = P14_82415; ({ const Value t188763[] = {({ const Value t188764[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3450, undefined, t188764, uint32_t(5)); }), TX(2534)}; invoke(t188762, NM(76), SITE(122587), t188763, uint32_t(2)); }); });
(void)({ const Value t188765 = P14_82415; ({ const Value t188766[] = {({ const Value t188767[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3450, undefined, t188767, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t188765, NM(1776), SITE(122588), t188766, uint32_t(4)); }); });
return undefined;
}
// back 114101
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82485 = c[0]; 
Value d_82486 = ({ const Value t189106[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3451, undefined, t189106, uint32_t(5)); });
(void)({ const Value t189107 = P14_82485; ({ const Value t189108[] = {d_82486, Value(0.7), TX(2484), Value(0.8)}; invoke(t189107, NM(168), SITE(122683), t189108, uint32_t(4)); }); });
(void)({ const Value t189109 = P14_82485; ({ const Value t189110[] = {({ const Value t189111[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3451, undefined, t189111, uint32_t(5)); }), TX(2489)}; invoke(t189109, NM(166), SITE(122684), t189110, uint32_t(2)); }); });
(void)({ const Value t189112[] = {P14_82485, TX(23), ({ const Value t189113[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3451, undefined, t189113, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189112, uint32_t(3)); });
(void)({ const Value t189114[] = {P14_82485, TX(1839), ({ const Value t189115[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3451, undefined, t189115, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189114, uint32_t(3)); });
return undefined;
}
// rear 117380
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83398 = c[0]; 
(void)({ const Value t195520 = P14_83398; ({ const Value t195521[] = {({ const Value t195522[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3610, undefined, t195522, uint32_t(4)); }), TX(1415)}; invoke(t195520, NM(166), SITE(124871), t195521, uint32_t(2)); }); });
(void)({ const Value t195523 = P14_83398; ({ const Value t195524[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t195523, NM(518), SITE(124872), t195524, uint32_t(3)); }); });
(void)({ const Value t195525 = P14_83398; ({ const Value t195526[] = {({ const Value t195527[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3610, undefined, t195527, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t195525, NM(201), SITE(124873), t195526, uint32_t(4)); }); });
(void)({ const Value t195528[] = {P14_83398, ({ const Value t195529[] = {G.E57r_3640}; call(G.half2_3605, undefined, t195529, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3612, undefined, t195528, uint32_t(6)); });
(void)({ const Value t195530 = P14_83398; ({ const Value t195531[] = {({ const Value t195532[] = {TX(10061)}; call(G.shut_3607, undefined, t195532, uint32_t(1)); }), TX(1415), Value(0.55)}; invoke(t195530, NM(76), SITE(124874), t195531, uint32_t(3)); }); });
(void)({ const Value t195533 = P14_83398; ({ const Value t195534[] = {({ const Value t195535[] = {TX(10062)}; call(G.run4_3608, undefined, t195535, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.65)}; invoke(t195533, NM(1775), SITE(124875), t195534, uint32_t(4)); }); });
(void)({ const Value t195536 = P14_83398; ({ const Value t195537[] = {({ const Value t195538[] = {TX(10063)}; call(G.arch2_3606, undefined, t195538, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.55)}; invoke(t195536, NM(168), SITE(124876), t195537, uint32_t(4)); }); });
(void)({ const Value t195539[] = {P14_83398, ({ const Value t195540[] = {TX(10064)}; call(G.half2_3605, undefined, t195540, uint32_t(1)); }), ({ const Value t195541[] = {TX(10065)}; call(G.half2_3605, undefined, t195541, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3614, undefined, t195539, uint32_t(5)); });
(void)({ const Value t195542 = P14_83398; ({ const Value t195543[] = {({ const Value t195544[] = {TX(10066)}; call(G.half2_3605, undefined, t195544, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t195542, NM(201), SITE(124877), t195543, uint32_t(4)); }); });
(void)({ const Value t195545 = P14_83398; ({ const Value t195546[] = {({ const Value t195547[] = {TX(10067)}; call(G.shut_3607, undefined, t195547, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t195545, NM(76), SITE(124878), t195546, uint32_t(3)); }); });
(void)({ const Value t195548 = P14_83398; ({ const Value t195549[] = {({ const Value t195550[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3610, undefined, t195550, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t195548, NM(166), SITE(124879), t195549, uint32_t(3)); }); });
(void)({ const Value t195551 = P14_83398; ({ const Value t195552[] = {TX(1412), ({ const Value t195553[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3610, undefined, t195553, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t195551, NM(225), SITE(124880), t195552, uint32_t(3)); }); });
(void)({ const Value t195554 = P14_83398; ({ const Value t195555[] = {TX(10068), Value(1.1), TX(1415)}; invoke(t195554, NM(168), SITE(124881), t195555, uint32_t(3)); }); });
(void)({ const Value t195556 = P14_83398; ({ const Value t195557[] = {TX(10069), Value(0.9), TX(1415)}; invoke(t195556, NM(168), SITE(124882), t195557, uint32_t(3)); }); });
(void)({ const Value t195558 = P14_83398; ({ const Value t195559[] = {({ const Value t195560[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3609, undefined, t195560, uint32_t(4)); }), TX(1415)}; invoke(t195558, NM(166), SITE(124883), t195559, uint32_t(2)); }); });
(void)({ const Value t195561 = P14_83398; ({ const Value t195562[] = {({ const Value t195563[] = {TX(10070)}; call(G.shut_3607, undefined, t195563, uint32_t(1)); }), TX(1415), Value(0.8)}; invoke(t195561, NM(76), SITE(124884), t195562, uint32_t(3)); }); });
(void)({ const Value t195564 = P14_83398; ({ const Value t195565[] = {TX(1839), ({ const Value t195566[] = {TX(10071)}; call(G.shut_3607, undefined, t195566, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t195564, NM(225), SITE(124885), t195565, uint32_t(3)); }); });
(void)({ const Value t195567 = P14_83398; ({ const Value t195568[] = {TX(2514), ({ const Value t195569[] = {TX(10072)}; call(G.shut_3607, undefined, t195569, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t195567, NM(225), SITE(124886), t195568, uint32_t(3)); }); });
(void)({ const Value t195570 = P14_83398; ({ const Value t195571[] = {TX(23), ({ const Value t195572[] = {TX(10073)}; call(G.shut_3607, undefined, t195572, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t195570, NM(225), SITE(124887), t195571, uint32_t(3)); }); });
for (Walk t195573(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t195573.next();) { Value y_83400 = t195573.now();
(void)({ const Value t195574 = P14_83398; ({ const Value t195575[] = {glue({TX(10074), y_83400, TX(10075)}), Value(0.25), TX(1415), Value(0.5)}; invoke(t195574, NM(1775), SITE(124888), t195575, uint32_t(4)); }); });
}
(void)({ const Value t195576 = P14_83398; ({ const Value t195577[] = {({ const Value t195578[] = {TX(10076)}; call(G.shut_3607, undefined, t195578, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t195576, NM(1776), SITE(124889), t195577, uint32_t(4)); }); });
(void)({ const Value t195579 = P14_83398; ({ const Value t195580[] = {({ const Value t195581[] = {TX(10077)}; call(G.half2_3605, undefined, t195581, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.62)})})}; invoke(t195579, NM(201), SITE(124890), t195580, uint32_t(4)); }); });
(void)({ const Value t195582 = P14_83398; ({ const Value t195583[] = {({ const Value t195584[] = {TX(10078)}; call(G.half2_3605, undefined, t195584, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1749), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t195582, NM(201), SITE(124891), t195583, uint32_t(4)); }); });
Value G15_83399 = ({ const Value t195585[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3610, undefined, t195585, uint32_t(5)); });
(void)({ const Value t195586 = P14_83398; ({ const Value t195587[] = {G15_83399}; invoke(t195586, NM(166), SITE(124892), t195587, uint32_t(1)); }); });
(void)({ const Value t195588 = P14_83398; ({ const Value t195589[] = {G15_83399, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.7)})})}; invoke(t195588, NM(201), SITE(124893), t195589, uint32_t(4)); }); });
(void)({ const Value t195590 = P14_83398; ({ const Value t195591[] = {G15_83399, Value(0.35), TX(2484), Value(0.6)}; invoke(t195590, NM(168), SITE(124894), t195591, uint32_t(4)); }); });
(void)({ const Value t195592 = P14_83398; ({ const Value t195593[] = {TX(10079), Value(0.7), TX(1415), Value(0.75)}; invoke(t195592, NM(168), SITE(124895), t195593, uint32_t(4)); }); });
(void)({ const Value t195594 = P14_83398; ({ const Value t195595[] = {({ const Value t195596[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3610, undefined, t195596, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t195594, NM(166), SITE(124896), t195595, uint32_t(3)); }); });
(void)({ const Value t195597 = P14_83398; ({ const Value t195598[] = {({ const Value t195599[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3610, undefined, t195599, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t195597, NM(168), SITE(124897), t195598, uint32_t(4)); }); });
(void)({ const Value t195600 = P14_83398; ({ const Value t195601[] = {({ const Value t195602[] = {TX(10077)}; call(G.half2_3605, undefined, t195602, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t195600, NM(168), SITE(124898), t195601, uint32_t(4)); }); });
(void)({ const Value t195603 = P14_83398; ({ const Value t195604[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t195603, NM(547), SITE(124899), t195604, uint32_t(4)); }); });
(void)({ const Value t195605 = P14_83398; ({ const Value t195606[] = {({ const Value t195607[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3609, undefined, t195607, uint32_t(3)); }), TX(2521)}; invoke(t195605, NM(166), SITE(124900), t195606, uint32_t(2)); }); });
(void)({ const Value t195608 = P14_83398; ({ const Value t195609[] = {({ const Value t195610[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3609, undefined, t195610, uint32_t(3)); }), TX(1415)}; invoke(t195608, NM(166), SITE(124901), t195609, uint32_t(2)); }); });
(void)({ const Value t195611 = P14_83398; ({ const Value t195612[] = {({ const Value t195613[] = {TX(10080)}; call(G.run4_3608, undefined, t195613, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.9)}; invoke(t195611, NM(1775), SITE(124902), t195612, uint32_t(4)); }); });
(void)({ const Value t195614 = P14_83398; ({ const Value t195615[] = {({ const Value t195616[] = {TX(10081)}; call(G.arch2_3606, undefined, t195616, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t195614, NM(168), SITE(124903), t195615, uint32_t(4)); }); });
(void)({ const Value t195617 = P14_83398; ({ const Value t195618[] = {({ const Value t195619[] = {TX(10082)}; call(G.half2_3605, undefined, t195619, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t195617, NM(201), SITE(124904), t195618, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_83398; ({ const Value t195621[] = {({ const Value t195622[] = {TX(10083)}; call(G.run4_3608, undefined, t195622, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t195620, NM(1775), SITE(124905), t195621, uint32_t(4)); }); });
(void)({ const Value t195623 = P14_83398; ({ const Value t195624[] = {({ const Value t195625[] = {TX(10084)}; call(G.shut_3607, undefined, t195625, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t195623, NM(76), SITE(124906), t195624, uint32_t(2)); }); });
(void)({ const Value t195626 = P14_83398; ({ const Value t195627[] = {({ const Value t195628[] = {TX(10085)}; call(G.half2_3605, undefined, t195628, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t195626, NM(201), SITE(124907), t195627, uint32_t(4)); }); });
(void)({ const Value t195629 = P14_83398; ({ const Value t195630[] = {({ const Value t195631[] = {TX(10086)}; call(G.arch2_3606, undefined, t195631, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t195629, NM(168), SITE(124908), t195630, uint32_t(4)); }); });
(void)({ const Value t195632 = P14_83398; ({ const Value t195633[] = {({ const Value t195634[] = {TX(10087)}; call(G.arch2_3606, undefined, t195634, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t195632, NM(168), SITE(124909), t195633, uint32_t(4)); }); });
(void)({ const Value t195635 = P14_83398; ({ const Value t195636[] = {({ const Value t195637[] = {TX(10088)}; call(G.arch2_3606, undefined, t195637, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.35)}; invoke(t195635, NM(168), SITE(124910), t195636, uint32_t(4)); }); });
(void)({ const Value t195638 = P14_83398; ({ const Value t195639[] = {({ const Value t195640[] = {TX(10089)}; call(G.half2_3605, undefined, t195640, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t195638, NM(201), SITE(124911), t195639, uint32_t(4)); }); });
(void)({ const Value t195641 = P14_83398; ({ const Value t195642[] = {({ const Value t195643[] = {TX(10090)}; call(G.shut_3607, undefined, t195643, uint32_t(1)); }), TX(1415)}; invoke(t195641, NM(166), SITE(124912), t195642, uint32_t(2)); }); });
(void)({ const Value t195644 = P14_83398; ({ const Value t195645[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t195644, NM(722), SITE(124913), t195645, uint32_t(5)); }); });
(void)({ const Value t195646 = P14_83398; ({ const Value t195647[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t195646, NM(722), SITE(124914), t195647, uint32_t(5)); }); });
(void)({ const Value t195648 = P14_83398; ({ const Value t195649[] = {({ const Value t195650[] = {TX(10091)}; call(G.run4_3608, undefined, t195650, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t195648, NM(1775), SITE(124915), t195649, uint32_t(4)); }); });
return undefined;
}
// draw 118479
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83567 = c[0]; 
(void)({ const Value t197845 = P14_83567; ({ const Value t197846[] = {TX(10510), Value(1.0), TX(1414), Value(1.0)}; invoke(t197845, NM(1775), SITE(125634), t197846, uint32_t(4)); }); });
(void)({ const Value t197847 = P14_83567; ({ const Value t197848[] = {({ const Value t197849[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3609, undefined, t197849, uint32_t(4)); }), TX(1414)}; invoke(t197847, NM(76), SITE(125635), t197848, uint32_t(2)); }); });
(void)({ const Value t197850 = P14_83567; ({ const Value t197851[] = {({ const Value t197852[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov2_3609, undefined, t197852, uint32_t(4)); }), Value(13.0), Value(24.0), listed({listed({Value(0.0), listed({Value(72.0), Value(84.0), Value(80.0)})}), listed({Value(0.45), listed({Value(110.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(140.0), Value(160.0), Value(172.0)})}), listed({Value(1.0), listed({Value(168.0), Value(188.0), Value(200.0)})})})}; invoke(t197850, NM(1776), SITE(125636), t197851, uint32_t(4)); }); });
(void)({ const Value t197853 = P14_83567; ({ const Value t197854[] = {({ const Value t197855[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov2_3609, undefined, t197855, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197853, NM(1775), SITE(125637), t197854, uint32_t(4)); }); });
(void)({ const Value t197856[] = {P14_83567, ({ const Value t197857[] = {TX(10511)}; call(G.run4_3608, undefined, t197857, uint32_t(1)); }), Value(2.8), TX(1414), Value(0.7)}; call(G.tube6_3631, undefined, t197856, uint32_t(5)); });
(void)({ const Value t197858[] = {P14_83567, ({ const Value t197859[] = {TX(10512)}; call(G.run4_3608, undefined, t197859, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.5)}; call(G.tube6_3631, undefined, t197858, uint32_t(5)); });
(void)({ const Value t197860 = P14_83567; ({ const Value t197861[] = {({ const Value t197862[] = {TX(10513)}; call(G.shut_3607, undefined, t197862, uint32_t(1)); }), TX(1414)}; invoke(t197860, NM(76), SITE(125638), t197861, uint32_t(2)); }); });
(void)({ const Value t197863 = P14_83567; ({ const Value t197864[] = {({ const Value t197865[] = {TX(10513)}; call(G.shut_3607, undefined, t197865, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t197863, NM(1775), SITE(125639), t197864, uint32_t(4)); }); });
(void)({ const Value t197866[] = {P14_83567, TX(10514), Value(5.4), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t197866, uint32_t(5)); });
(void)({ const Value t197867[] = {P14_83567, TX(10515), Value(5.6), TX(1414), Value(0.5)}; call(G.tube6_3631, undefined, t197867, uint32_t(5)); });
return undefined;
}
// pane6 118995
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83703 = c[0]; Value frame5_83704 = c[1]; Value glass3_83705 = c[2]; Value y02_83706 = c[3]; Value y12_83707 = c[4]; Value t198757 = c[5]; if (t198757.undef()) t198757 = Value(array()); Value heads2_83708 = t198757; 
(void)({ const Value t198758 = P14_83703; ({ const Value t198759[] = {frame5_83704, TX(1415)}; invoke(t198758, NM(166), SITE(125942), t198759, uint32_t(2)); }); });
(void)({ const Value t198760 = P14_83703; ({ const Value t198761[] = {glass3_83705, y02_83706, y12_83707, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t198760, NM(201), SITE(125943), t198761, uint32_t(4)); }); });
for (Walk t198762(heads2_83708); t198762.next();) { const Value t198763 = listOf(t198762.now()); Value x_83709 = element(t198763, 0.0); Value y_83710 = element(t198763, 1.0); Value w_83711 = element(t198763, 2.0); Value h4_83712 = element(t198763, 3.0);
(void)({ const Value t198764 = P14_83703; ({ const Value t198765[] = {({ const Value t198766[] = {x_83709, y_83710, w_83711, h4_83712, Value((Jmin(num(w_83711), num(h4_83712)) * 0.3))}; call(G.box7_3659, undefined, t198766, uint32_t(5)); }), TX(1415), Value(0.34)}; invoke(t198764, NM(76), SITE(125944), t198765, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 119821
Value w14307(const Call& c) { (void)c;     Value P14_83874 = c[0]; 
Value N8_83875 = TX(10981);
(void)({ const Value t200114 = P14_83874; ({ const Value t200115[] = {N8_83875, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t200114, NM(201), SITE(126485), t200115, uint32_t(4)); }); });
(void)({ const Value t200116 = P14_83874; ({ const Value t200117[] = {TX(10982), Value(0.4), TX(2484), Value(0.6)}; invoke(t200116, NM(168), SITE(126486), t200117, uint32_t(4)); }); });
(void)({ const Value t200118 = P14_83874; ({ const Value t200119[] = {TX(10983), Value(0.6), TX(1407), Value(0.45)}; invoke(t200118, NM(168), SITE(126487), t200119, uint32_t(4)); }); });
(void)({ const Value t200120 = P14_83874; ({ const Value t200121[] = {TX(10984), Value(0.4), TX(2484), Value(0.55)}; invoke(t200120, NM(168), SITE(126488), t200121, uint32_t(4)); }); });
(void)({ const Value t200122 = P14_83874; ({ const Value t200123[] = {TX(10985), Value(0.8), TX(2521), Value(0.9)}; invoke(t200122, NM(168), SITE(126489), t200123, uint32_t(4)); }); });
(void)({ const Value t200124 = P14_83874; ({ const Value t200125[] = {TX(10986), Value(0.8), TX(2521), Value(0.9)}; invoke(t200124, NM(168), SITE(126490), t200125, uint32_t(4)); }); });
return undefined;
}
// draw 119853
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83881 = c[0]; 
(void)({ const Value t200165 = P14_83881; ({ const Value t200166[] = {({ const Value t200167[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3658, undefined, t200167, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t200165, NM(168), SITE(126506), t200166, uint32_t(4)); }); });
(void)({ const Value t200168 = P14_83881; ({ const Value t200169[] = {({ const Value t200170[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3658, undefined, t200170, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t200168, NM(168), SITE(126507), t200169, uint32_t(4)); }); });
(void)({ const Value t200171 = P14_83881; ({ const Value t200172[] = {({ const Value t200173[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3658, undefined, t200173, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t200171, NM(168), SITE(126508), t200172, uint32_t(4)); }); });
for (Walk t200174(listed({Value(10.0), Value(170.0), Value(270.0)})); t200174.next();) { Value a2_83882 = t200174.now();
{
double c2_83883 = std::cos(((num(a2_83882) * M_PI) / 180.0)); double s2_83884 = std::sin(((num(a2_83882) * M_PI) / 180.0));
Value S37_83886 = glue({TX(1626), f14310(Value(3.0), 2.2, c2_83883, s2_83884), TX(2481), f14310(Value(17.8), 2.7, c2_83883, s2_83884), TX(2481), f14310(Value(17.8), (-2.7), c2_83883, s2_83884), TX(2481), f14310(Value(3.0), (-2.2), c2_83883, s2_83884), TX(2482)});
(void)({ const Value t200175 = P14_83881; ({ const Value t200176[] = {S37_83886, TX(2521)}; invoke(t200175, NM(166), SITE(126509), t200176, uint32_t(2)); }); });
(void)({ const Value t200177 = P14_83881; ({ const Value t200178[] = {S37_83886, Value(0.35), TX(2484), Value(0.5)}; invoke(t200177, NM(168), SITE(126510), t200178, uint32_t(4)); }); });
(void)({ const Value t200179 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t200180[] = {Value(function(w14311, "", 1, {P14_83881, Value(c2_83883), Value(s2_83884)}, 2))}; invoke(t200179, NM(12), SITE(126511), t200180, uint32_t(1)); }); });
}
}
(void)({ const Value t200181 = P14_83881; ({ const Value t200182[] = {({ const Value t200183[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3658, undefined, t200183, uint32_t(3)); }), TX(2521)}; invoke(t200181, NM(166), SITE(126512), t200182, uint32_t(2)); }); });
(void)({ const Value t200184 = P14_83881; ({ const Value t200185[] = {({ const Value t200186[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3658, undefined, t200186, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t200184, NM(168), SITE(126513), t200185, uint32_t(4)); }); });
(void)({ const Value t200187 = P14_83881; ({ const Value t200188[] = {({ const Value t200189[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3658, undefined, t200189, uint32_t(3)); }), TX(1415)}; invoke(t200187, NM(166), SITE(126514), t200188, uint32_t(2)); }); });
(void)({ const Value t200190 = P14_83881; ({ const Value t200191[] = {({ const Value t200192[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3658, undefined, t200192, uint32_t(3)); }), Value(0.4), TX(2521), Value(0.9)}; invoke(t200190, NM(168), SITE(126515), t200191, uint32_t(4)); }); });
return undefined;
}
// function 119862
Value w14311(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83881 = c.fn->held_()[0]; const double c2_83883 = num(c.fn->held_()[1]); const double s2_83884 = num(c.fn->held_()[2]);  const Value t200197 = listOf(c[0]); Value r_83889 = element(t200197, 0.0); Value q2_83890 = element(t200197, 1.0); 
return ({ const Value t200198 = P14_83881; ({ const Value t200199[] = {({ Arr* t200200 = array(2); spread(t200200, ({ const Value t200203 = ({ const Value t200201 = f14310(r_83889, 0.0, c2_83883, s2_83884); ({ const Value t200202[] = {TX(25)}; invoke(t200201, NM(45), SITE(126518), t200202, uint32_t(1)); }); }); ({ const Value t200204[] = {global(NM(1025), SITE(126519))}; invoke(t200203, NM(41), SITE(126520), t200204, uint32_t(1)); }); })); t200200->push(q2_83890); const Value t200200r = call(G.ell_3658, undefined, t200200->a, uint32_t(t200200->n)); keep(t200200); t200200r; }), TX(1415)}; invoke(t200198, NM(166), SITE(126521), t200199, uint32_t(2)); }); });
}
// draw 121898
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84410 = c[0]; 
Value d_84411 = TX(11711);
(void)({ const Value t203718 = P14_84410; ({ const Value t203719[] = {d_84411, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t203718, NM(166), SITE(127899), t203719, uint32_t(2)); }); });
(void)({ const Value t203720 = P14_84410; ({ const Value t203721[] = {d_84411, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t203720, NM(201), SITE(127900), t203721, uint32_t(4)); }); });
(void)({ const Value t203722 = P14_84410; ({ const Value t203723[] = {d_84411, Value(0.45), TX(1415), Value(0.85)}; invoke(t203722, NM(168), SITE(127901), t203723, uint32_t(4)); }); });
(void)({ const Value t203724 = P14_84410; ({ const Value t203725[] = {TX(11712), Value(0.35), TX(1415), Value(0.7)}; invoke(t203724, NM(168), SITE(127902), t203725, uint32_t(4)); }); });
(void)({ const Value t203726[] = {P14_84410, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3701, undefined, t203726, uint32_t(5)); });
(void)({ const Value t203727 = P14_84410; ({ const Value t203728[] = {({ const Value t203729[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3691, undefined, t203729, uint32_t(3)); }), TX(1415)}; invoke(t203727, NM(166), SITE(127903), t203728, uint32_t(2)); }); });
(void)({ const Value t203730 = P14_84410; ({ const Value t203731[] = {({ const Value t203732[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3691, undefined, t203732, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t203730, NM(168), SITE(127904), t203731, uint32_t(4)); }); });
return undefined;
}
// function 126396
Value w14613(const Call& c) { (void)c;   const Value s2_85829 = c.fn->held_()[0];  Value i_85830 = c[0]; 
return ({ const Value t211900[] = {({ const Value t211901 = s2_85829; ({ const Value t211902[] = {i_85830, add(i_85830, Value(2.0))}; invoke(t211901, NM(197), SITE(130701), t211902, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(130700)), undefined, t211900, uint32_t(2)); });
}
// add9 126404
Value w14615(const Call& c) { (void)c;     Value a2_85834 = c[0]; Value b_85835 = c[1]; Value t211911 = c[2]; if (t211911.undef()) t211911 = Value(1.0); Value k_85836 = t211911; 
return ({ const Value t211912 = a2_85834; ({ const Value t211913[] = {Value(function(w14616, "", 2, {b_85835, k_85836}, 2))}; invoke(t211912, NM(41), SITE(130709), t211913, uint32_t(1)); }); });
}
// function 127249
Value w14734(const Call& c) { Globals& G = *now_; (void)c;   const Value r_86247 = c.fn->held_()[0];  const Value t212882 = listOf(c[0]); Value k_86249 = element(t212882, 0.0); Value n3_86250 = element(t212882, 3.0); 
return listed({n3_86250, (truthy(({ const Value t212884 = listed({TX(1101), TX(13125), TX(2995)}); ({ const Value t212885[] = {k_86249}; invoke(t212884, NM(249), SITE(131563), t212885, uint32_t(1)); }); })) ? ({ Value t212883 = G.DAMAGE_3818; element(t212883, element(r_86247, k_86249)); }) : (equal(k_86249, TX(17)) ? Value((1.0 - num(element(r_86247, k_86249)))) : element(r_86247, k_86249)))});
}
// function 129293
Value w14931(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_87379 = c.fn->held_()[0]; const Value s2_87348 = c.fn->held_()[1]; const Value yard3_87473 = c.fn->held_()[2]; const Value alive2_87474 = c.fn->held_()[3];   
return ({ const Value t216301 = get(self, NM(1430), SITE(134537)); ({ const Value t216302[] = {self, K_87379, s2_87348, ({ Arr* t216303 = array(2); spread(t216303, yard3_87473); spread(t216303, alive2_87474); Value{t216303}; })}; invoke(t216301, NM(279), SITE(134538), t216302, uint32_t(4)); }); });
}
// rad 129708
Value w14972(const Call& c) { (void)c;     Value d_87751 = c[0]; 
return Value((((num(d_87751) - 90.0) * M_PI) / 180.0));
}
// v 129727
Value w14978(const Call& c) { (void)c;     Value t_87760 = c[0]; 
return ({ const Value t216958 = get(t_87760, NM(2528), SITE(135139)); !t216958.none() ? t216958 : Value(20.0); });
}
// function 130228
Value w15034(const Call& c) { (void)c;     Value c2_87994 = c[0]; 
return ({ Value t217321 = get(c2_87994, NM(0), SITE(135432)); add(t217321, f15032(c2_87994)); });
}
// lcd 130522
Value w15065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88189 = c[0]; Value c2_88190 = c[1]; Value ink_88191 = c[2]; Value on13_88192 = c[3]; 
const Value t217751 = c2_88190; needObject(t217751); Value X_88193 = get(t217751, NM(0), SITE(135834)); Value Y_88194 = get(t217751, NM(207), SITE(135835)); Value w_88195 = get(t217751, NM(30), SITE(135836)); Value h4_88196 = get(t217751, NM(167), SITE(135837));
(void)({ const Value t217752 = p_88189; ({ const Value t217753[] = {Value((num(X_88193) - (num(w_88195) / 2.0))), Value((num(Y_88194) - (num(h4_88196) / 2.0))), w_88195, h4_88196, Value(0.3), (truthy(get(c2_88190, NM(190), SITE(135841))) ? ({ const Value t217754[] = {get(c2_88190, NM(1486), SITE(135838))}; call(ink_88191, undefined, t217754, uint32_t(1)); }) : (truthy(on13_88192) ? ({ const Value t217755[] = {get(c2_88190, NM(1486), SITE(135839)), get(c2_88190, NM(3245), SITE(135840))}; call(ink_88191, undefined, t217755, uint32_t(2)); }) : ({ const Value t217756[] = {TX(13253)}; call(ink_88191, undefined, t217756, uint32_t(1)); })))}; invoke(t217752, NM(212), SITE(135842), t217753, uint32_t(6)); }); });
(void)({ Value t217759 = get(p_88189, NM(0), SITE(135843)); ({ const Value t217758 = ({ const Value t217757[] = {TX(5028)}; call(ink_88191, undefined, t217757, uint32_t(1)); }); set(t217759, NM(140), t217758, SITE(135844)); t217758; }); });
(void)({ const double t217760 = 0.2; set(get(p_88189, NM(0), SITE(135845)), NM(144), Value(t217760), SITE(135846)); t217760; });
(void)({ const Value t217761 = get(p_88189, NM(0), SITE(135847)); invoke(t217761, NM(145), SITE(135848), nullptr, uint32_t(0)); });
(void)({ const Value t217765 = (truthy(get(c2_88190, NM(190), SITE(135851))) ? ({ const Value t217762[] = {({ const Value t217763[] = {get(c2_88190, NM(190), SITE(135849))}; call(G.rgb5_3910, undefined, t217763, uint32_t(1)); })}; call(G.css5_3911, undefined, t217762, uint32_t(1)); }) : ({ const Value t217764[] = {get(c2_88190, NM(3250), SITE(135850))}; call(ink_88191, undefined, t217764, uint32_t(1)); })); set(c2_88190, NM(156), t217765, SITE(135852)); t217765; });
return undefined;
}
// ease9 133230
Value w15293(const Call& c) { (void)c;     Value x_89209 = c[0]; 
return Value((less(x_89209, Value(0.0), 2) ? 0.0 : (less(x_89209, Value(1.0), 3) ? 1.0 : ({ double t221128 = (num(x_89209) * num(x_89209)); (t221128 * (3.0 - (2.0 * num(x_89209)))); }))));
}
// function 133304
Value w15302(const Call& c) { (void)c;     Value a2_89233 = c[0]; Value p_89234 = c[1]; 
return add(a2_89233, element(p_89234, 0.0));
}
// crossed 133437
Value w15314(const Call& c) { Globals& G = *now_; (void)c;     Value o_89274 = c[0]; Value u_89275 = c[1]; 
(void)({ const Value t221239[] = {o_89274, Value(G.STAND2_4045), Value((-3.0)), Value(8.0), TX(932), TX(932)}; call(G.pose2_4061, undefined, t221239, uint32_t(6)); });
(void)({ const Value t221240 = o_89274; const Value t221241 = Value(2.0); const Value t221242 = element(t221240, t221241); const Value t221243 = add(t221242, Value(({ double t221244 = (std::sin((num(u_89275) * 3.0)) * 2.0); (t221244 * G.D5_4021); }))); put(t221240, t221241, t221243); t221243; });
return undefined;
}
// thick 135468
double f15446(Value i_90126, Value n3_90120) { 
return (0.022 + ({ double t224064 = (0.05 * Jmin(1.0, (num(i_90126) / 3.0))); (t224064 * Jmin(1.0, ((((num(n3_90120) - 1.0) - num(i_90126)) / 1.5) + 0.4))); }));
}
// over_ 136117
Value w15490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_90430 = c[0]; Value L3_90431 = c[1]; 
Value m3_90432 = get(self, NM(200), SITE(141208)); Value C5_90433 = get(self, NM(110), SITE(141209)); double x12_90434 = (num(get(C5_90433, NM(11), SITE(141210))) / 2.0); double hc_90435 = (num(get(C5_90433, NM(167), SITE(141211))) * 0.42); double R22_90436 = (({ double t225002 = Jpow(num(get(C5_90433, NM(11), SITE(141212))), 2.0); (t225002 + Jpow(num(get(C5_90433, NM(167), SITE(141213))), 2.0)); }) / 12.0); Value box10_90437 = listed({listed({Value((-x12_90434)), Value(0.25)}), listed({get(C5_90433, NM(530), SITE(141214)), Value(0.0)}), listed({get(C5_90433, NM(336), SITE(141215)), Value(0.0)}), listed({Value(x12_90434), Value(0.3)}), listed({Value(((-x12_90434) * 0.72)), Value((num(get(C5_90433, NM(167), SITE(141216))) * 0.72))}), listed({Value(((-x12_90434) * 0.25)), get(C5_90433, NM(167), SITE(141217))}), listed({Value((x12_90434 * 0.2)), get(C5_90433, NM(167), SITE(141218))}), listed({Value((x12_90434 * 0.8)), Value((num(get(C5_90433, NM(167), SITE(141219))) * 0.62))})}); double S37_90438 = std::sin(num(get(m3_90432, NM(1700), SITE(141220)))); double K_90439 = std::cos(num(get(m3_90432, NM(1700), SITE(141221))));
double low9_90440 = 1000000000.0; double at14_90441 = 0.0;
for (Walk t225003(box10_90437); t225003.next();) { const Value t225004 = listOf(t225003.now()); Value a2_90445 = element(t225004, 0.0); Value b_90446 = element(t225004, 1.0);
{
double y_90447 = ({ double t225005 = (num(a2_90445) * S37_90438); (t225005 + (num(b_90446) * K_90439)); });
if ((y_90447 < low9_90440)) {
{
(void)(low9_90440 = y_90447);
(void)(at14_90441 = ({ double t225006 = (num(a2_90445) * K_90439); (t225006 - (num(b_90446) * S37_90438)); }));
}
}
}
}
double cx_90442 = ((-hc_90435) * S37_90438); double d_90443 = (cx_90442 - at14_90441); Value was_90444 = get(self, NM(173), SITE(141222));
(void)({ const double t225007 = (-low9_90440); set(self, NM(626), Value(t225007), SITE(141223)); t225007; });
(void)({ const Value t225008 = m3_90432; const Value t225010 = get(t225008, NM(3369), SITE(141224)); const Value t225011 = add(t225010, Value(((((-G.G13_4107) * d_90443) / ((R22_90436 + (d_90443 * d_90443)) + ((hc_90435 * hc_90435) * 0.5))) * num(h4_90430)))); set(t225008, NM(3369), t225011, SITE(141225)); t225011; });
if ((!truthy(get(self, NM(743), SITE(141226))) && less(get(m3_90432, NM(1700), SITE(141227)), Value(1.35), 0))) {
(void)({ const Value t225012 = m3_90432; const Value t225014 = get(t225012, NM(3369), SITE(141228)); const Value t225015 = add(t225014, Value((6.5 * num(h4_90430)))); set(t225012, NM(3369), t225015, SITE(141229)); t225015; });
}
if ((!equal(was_90444, ({ 0.0; undefined; })) && (std::fabs((at14_90441 - num(was_90444))) > 0.5))) {
{
(void)({ const Value t225016 = m3_90432; const Value t225018 = get(t225016, NM(3369), SITE(141230)); const double t225019 = (num(t225018) * 0.52); set(t225016, NM(3369), Value(t225019), SITE(141231)); t225019; });
if (less(get(m3_90432, NM(1700), SITE(141232)), Value(1.2), 1)) {
{
(void)({ const double t225020 = 1.0; set(self, NM(743), Value(t225020), SITE(141233)); t225020; });
{ double i_90448 = 0.0;
for (; (i_90448 < 6.0); (i_90448 = (i_90448 + 1.0))) {
(void)({ const Value t225022 = L3_90431; ({ const Value t225023[] = {Value(5.0), ({ Value t225024 = get(m3_90432, NM(0), SITE(141234)); add(t225024, Value(at14_90441)); }), Value(0.05), Value((num(get(m3_90432, NM(2458), SITE(141235))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t225022, NM(775), SITE(141236), t225023, uint32_t(7)); }); });
} }
{ double i_90449 = 0.0;
for (; (i_90449 < 5.0); (i_90449 = (i_90449 + 1.0))) {
(void)({ const Value t225026 = L3_90431; ({ const Value t225027[] = {((i_90449 < 3.0) ? get(G.BIT_3301, NM(3035), SITE(141237)) : get(G.BIT_3301, NM(236), SITE(141238))), ({ Value t225028 = get(m3_90432, NM(0), SITE(141239)); add(t225028, Value(at14_90441)); }), Value(0.3), Value(({ Value t225030 = get(m3_90432, NM(2458), SITE(141240)); (num(t225030) * (0.4 + (0.5 * num(({ const Value t225029[] = {Value(i_90449)}; call(G.rand_4108, undefined, t225029, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t225031[] = {Value((i_90449 + 3.0))}; call(G.rand_4108, undefined, t225031, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t225032[] = {Value(i_90449)}; call(G.rand_4108, undefined, t225032, uint32_t(1)); }))))), Value(0.04)}; invoke(t225026, NM(3038), SITE(141241), t225027, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t225033 = at14_90441; set(self, NM(173), Value(t225033), SITE(141242)); t225033; });
(void)({ const Value t225034 = m3_90432; const Value t225036 = get(t225034, NM(1700), SITE(141243)); const Value t225037 = add(t225036, Value((num(get(m3_90432, NM(3369), SITE(141244))) * num(h4_90430)))); set(t225034, NM(1700), t225037, SITE(141245)); t225037; });
(void)({ const Value t225038 = m3_90432; const Value t225040 = get(t225038, NM(3369), SITE(141246)); const double t225041 = (num(t225040) * (1.0 - (0.6 * num(h4_90430)))); set(t225038, NM(3369), Value(t225041), SITE(141247)); t225041; });
(void)({ const double t225044 = Jmax(0.0, ({ Value t225043 = get(m3_90432, NM(2458), SITE(141248)); (num(t225043) - (({ double t225042 = (truthy(get(self, NM(743), SITE(141249))) ? 0.42 : 0.05); (t225042 * G.G13_4107); }) * num(h4_90430))); })); set(m3_90432, NM(2458), Value(t225044), SITE(141250)); t225044; });
(void)({ const Value t225045 = m3_90432; const Value t225047 = get(t225045, NM(0), SITE(141251)); const Value t225048 = add(t225047, Value((num(get(m3_90432, NM(2458), SITE(141252))) * num(h4_90430)))); set(t225045, NM(0), t225048, SITE(141253)); t225048; });
return undefined;
}
// wide 136687
Value w15535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90779 = c[0]; Value box10_90780 = c[1]; Value q2_90781 = c[2]; 
double more7_90782 = (truthy(get(q2_90781, NM(2253), SITE(141836))) ? 0.5 : 1.0); double base9_90783 = (truthy(get(q2_90781, NM(1922), SITE(141837))) ? 0.33 : 0.29); Value C5_90784 = ({ const bool t225700 = equal(get(q2_90781, NM(1327), SITE(141838)), Value(2.0)); !t225700 ? Value(t225700) : ({ Value t225698; t225698 = ({ const Value t225699 = element(G.ENDS_3784, i_90779); if (t225699.none()) goto L225697; get(t225699, NM(3266), SITE(141839)); }); L225697: t225698; }); });
if (!truthy(C5_90784)) {
return Value((base9_90783 + (more7_90782 * (equal(get(q2_90781, NM(1327), SITE(141844)), Value(0.0)) ? (truthy(get(q2_90781, NM(1922), SITE(141840))) ? 0.11 : 0.025) : (truthy(({ const bool t225702 = equal(get(q2_90781, NM(1327), SITE(141843)), Value(1.0)); !t225702 ? Value(t225702) : ({ const Value t225701[] = {i_90779}; call(G.lensOf_4007, undefined, t225701, uint32_t(1)); }); })) ? (truthy(get(q2_90781, NM(1922), SITE(141841))) ? 0.09 : 0.07) : (truthy(get(q2_90781, NM(1922), SITE(141842))) ? 0.17 : 0.13))))));
}
return ({ const Value t225703[] = {Value(({ double t225707 = (-num(({ const Value t225704 = G.Cab_3991; ({ const Value t225705[] = {i_90779, box10_90780, ({ const Value t225706[] = {box10_90780}; call(G.scaleOf_4119, undefined, t225706, uint32_t(1)); }), q2_90781}; invoke(t225704, NM(3388), SITE(141845), t225705, uint32_t(4)); }); }))); (t225707 / num(get(box10_90780, NM(167), SITE(141846)))); })), Value(base9_90783), Value((truthy(get(q2_90781, NM(1922), SITE(141847))) ? 0.48 : 0.42))}; call(G.clamp20_4117, undefined, t225703, uint32_t(3)); });
}
// paint 136757
Value w15547(const Call& c) { (void)c;     Value v_90840 = c[0]; 
return ({ const Value t225971 = v_90840; ({ const Value t225972[] = {Value(function(w15548, "", 2, {}, 2))}; invoke(t225971, NM(41), SITE(142148), t225972, uint32_t(1)); }); });
}
// greeted 137322
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value v_91123 = c[0]; 
return (truthy(v_91123) ? ({ const Value t226802[] = {G.HI_4140, Value(1.0)}; call(G.write_4142, undefined, t226802, uint32_t(2)); }) : Value(!!truthy(({ const Value t226803[] = {G.HI_4140, Value(0.0)}; call(G.read4_4141, undefined, t226803, uint32_t(2)); }))));
}
// function 138775
Value w15771(const Call& c) { (void)c;   const Value below2_91551 = c.fn->held_()[0];  Value p_91555 = c[0]; 
return ({ const bool t228545 = less(get(p_91555, NM(3480), SITE(144715)), below2_91551, 1); t228545 ? Value(t228545) : get(p_91555, NM(3468), SITE(144716)); });
}
// G15 138857
Value f15786(double v_91599, Value c2_91584) { 
Value g_91600 = ({ const Value t228721 = c2_91584; invoke(t228721, NM(3514), SITE(144892), nullptr, uint32_t(0)); });
(void)({ const double t228722 = v_91599; set(get(g_91600, NM(603), SITE(144893)), NM(475), Value(t228722), SITE(144894)); t228722; });
return g_91600;
}
// function 139457
Value w16111(const Call& c) { (void)c;     Value e_91987 = c[0]; 
return Value(({ double t231008 = ({ Value t231007 = ({ const Value t231003 = e_91987; ({ const Value t231004[] = {TX(7879), TX(175), TX(40), TX(3220), TX(47)}; invoke(t231003, NM(6), SITE(146147), t231004, uint32_t(5)); }); }); (num(t231007) * num(({ const Value t231005 = e_91987; ({ const Value t231006[] = {Value((-3.0)), Value(1.0)}; invoke(t231005, NM(357), SITE(146148), t231006, uint32_t(2)); }); }))); }); (t231008 * (truthy(get(e_91987, NM(2967), SITE(146149))) ? 0.5 : 1.4)); }));
}
// function 139460
Value w16114(const Call& c) { (void)c;     Value e_91990 = c[0]; 
return Value(({ Value t231023 = ({ const Value t231019 = e_91990; ({ const Value t231020[] = {TX(3220), TX(175), TX(40), TX(7879)}; invoke(t231019, NM(6), SITE(146156), t231020, uint32_t(4)); }); }); (num(t231023) * num(({ const Value t231021 = e_91990; ({ const Value t231022[] = {Value((-2.0)), Value(3.0)}; invoke(t231021, NM(357), SITE(146157), t231022, uint32_t(2)); }); }))); }));
}
// function 139471
Value w16123(const Call& c) { (void)c;     Value e_91999 = c[0]; 
return Value(({ double t231075 = ({ double t231074 = ({ Value t231071 = ({ const Value t231067 = e_91999; ({ const Value t231068[] = {TX(1836), TX(3220), TX(175), TX(47)}; invoke(t231067, NM(6), SITE(146189), t231068, uint32_t(4)); }); }); (num(t231071) * num(({ const Value t231069 = e_91999; ({ const Value t231070[] = {Value((-4.0)), Value(2.0)}; invoke(t231069, NM(357), SITE(146190), t231070, uint32_t(2)); }); }))); }); (t231074 * num(({ const Value t231072 = e_91999; ({ const Value t231073[] = {Value(52.0), Value(225.0)}; invoke(t231072, NM(374), SITE(146191), t231073, uint32_t(2)); }); }))); }); (t231075 * (truthy(get(e_91999, NM(2967), SITE(146192))) ? 1.0 : 2.0)); }));
}
// function 139499
Value w16150(const Call& c) { (void)c;     Value e_92026 = c[0]; 
return Value((({ Value t231273 = ({ Value t231271 = ({ const Value t231267 = e_92026; ({ const Value t231268[] = {TX(192)}; invoke(t231267, NM(6), SITE(146297), t231268, uint32_t(1)); }); }); add(t231271, Value((0.8 * num(({ const Value t231269 = e_92026; ({ const Value t231270[] = {TX(13787)}; invoke(t231269, NM(6), SITE(146298), t231270, uint32_t(1)); }); }))))); }); (num(t231273) * num(({ Value t231272 = get(e_92026, NM(231), SITE(146299)); add(t231272, Value((0.4 * num(get(e_92026, NM(3535), SITE(146300)))))); }))); }) * 0.5));
}
// function 139504
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value e_92035 = c[0]; 
return Value(({ double t231358 = ({ double t231355 = ({ Value t231353 = ({ const Value t231350 = e_92035; ({ const Value t231351[] = {Value(140.0), Value(300.0)}; invoke(t231350, NM(374), SITE(146338), t231351, uint32_t(2)); }); }); (num(t231353) * num(({ Value t231352 = get(e_92035, NM(300), SITE(146339)); add(t231352, Value((0.7 * num(get(e_92035, NM(3535), SITE(146340)))))); }))); }); (t231355 * num(({ const Value t231354[] = {get(e_92035, NM(84), SITE(146341)), Value(12.0), Value(18.0)}; call(G.up4_4220, undefined, t231354, uint32_t(3)); }))); }); (t231358 * num(({ const Value t231356 = e_92035; ({ const Value t231357[] = {TX(13794), TX(40), TX(184), TX(1812)}; invoke(t231356, NM(6), SITE(146342), t231357, uint32_t(4)); }); }))); }));
}
// signs 139943
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_92272 = c[0]; 
if ((equal(get(get(self, NM(599), SITE(147168)), NM(63), SITE(147169)), TX(10)) && !looseEqual(get(o_92272, NM(105), SITE(147170)), null))) {
{
for (Walk t232296(({ const Value t232297 = get(self, NM(434), SITE(147171)); truthy(t232297) ? t232297 : Value(array()); })); t232296.next();) { Value i_92285 = t232296.now();
if (equal(get(i_92285, NM(149), SITE(147172)), TX(2147))) {
{
double s2_92286 = (Jmod(num(({ Value t232298 = get(o_92272, NM(105), SITE(147173)); add(t232298, Value(Jmod(num(get(i_92285, NM(86), SITE(147174))), 240.0))); })), 240.0) - 96.0); double d_92287 = ({ double t232300 = ({ Value t232299 = get(i_92285, NM(64), SITE(147175)); (num(t232299) - num(get(self, NM(1730), SITE(147176)))); }); Jhypot({t232300, num(get(i_92285, NM(88), SITE(147177))), 300.0}); }); Value key7_92288 = add(TX(2147), Value(double(i32(num(get(i_92285, NM(64), SITE(147178)))) | i32(0.0))));
if ((((s2_92286 > (d_92287 / 343.0)) && (s2_92286 < ((d_92287 / 343.0) + 3.0))) && ({ Value t232302 = get(self, NM(104), SITE(147179)); less(t232302, ({ const Value t232301 = element(get(self, NM(1927), SITE(147180)), key7_92288); !t232301.none() ? t232301 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t232304 = get(self, NM(1927), SITE(147182)); ({ const Value t232303 = add(get(self, NM(104), SITE(147181)), Value(200.0)); put(t232304, key7_92288, t232303); t232303; }); });
Value L5_92289 = ({ const Value t232305 = self; ({ const Value t232306[] = {TX(13857)}; invoke(t232305, NM(3564), SITE(147183), t232306, uint32_t(1)); }); });
if (truthy(({ const Value t232307 = lengthOf(L5_92289, SITE(147184)); !truthy(t232307) ? t232307 : Value((d_92287 < 5000.0)); }))) {
{
(void)({ const Value t232308 = get(self, NM(94), SITE(147185)); ({ const Value t232309[] = {made(SHAPE(2226), {element(L5_92289, 0.0), TX(1220), get(i_92285, NM(64), SITE(147186)), get(i_92285, NM(88), SITE(147187)), Value(400.0), Value(Jmin(47.0, num(({ const Value t232310 = self; ({ const Value t232311[] = {Value(140.0), get(i_92285, NM(64), SITE(147188)), get(i_92285, NM(88), SITE(147189)), Value(300.0)}; invoke(t232310, NM(3563), SITE(147190), t232311, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t232308, NM(871), SITE(147191), t232309, uint32_t(1)); }); });
(void)({ Value t232313; t232313 = ({ const Value t232314 = self; const Value t232315 = get(t232314, NM(1862), SITE(147192)); if (t232315.none()) goto L232312; ({ const Value t232316[] = {made(SHAPE(2227), {get(self, NM(104), SITE(147193)), TX(13857)})}; call(t232315, t232314, t232316, uint32_t(1)); }); }); L232312: t232313; });
}
}
}
}
}
}
}
}
}
Value e_92273 = get(self, NM(599), SITE(147194)); Value h4_92274 = get(o_92272, NM(82), SITE(147195));
if ((looseEqual(h4_92274, null) || !equal(get(e_92273, NM(63), SITE(147196)), TX(644)))) {
return undefined;
}
double q2_92275 = std::floor(((num(h4_92274) * 4.0) + 0.000001)); Value was_92276 = get(self, NM(359), SITE(147197));
(void)({ const double t232317 = q2_92275; set(self, NM(359), Value(t232317), SITE(147198)); t232317; });
if (truthy(({ const bool t232318 = (equal(was_92276, null) || !equal(Value(q2_92275), add(was_92276, Value(1.0)))); t232318 ? Value(t232318) : get(e_92273, NM(432), SITE(147199)); }))) {
return undefined;
}
double H6_92277 = Jmod((Jmod(num(h4_92274), 24.0) + 24.0), 24.0); double n3_92278 = Jround((H6_92277 * 4.0)); bool pupils_92279 = (((less(get(e_92273, NM(1849), SITE(147200)), Value(0.0), 1) && less(get(e_92273, NM(1849), SITE(147201)), Value(6.0), 0)) && !truthy(({ const Value t232319 = e_92273; ({ const Value t232320[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t232319, NM(374), SITE(147202), t232320, uint32_t(3)); }); }))) && !truthy(({ const Value t232321 = e_92273; ({ const Value t232322[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t232321, NM(374), SITE(147203), t232322, uint32_t(3)); }); }))); Value k_92280 = ((n3_92278 == 68.0) ? TX(13858) : (truthy(({ const bool t232325 = pupils_92279; !t232325 ? Value(t232325) : ({ const Value t232323 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t232324[] = {Value(n3_92278)}; invoke(t232323, NM(249), SITE(147204), t232324, uint32_t(1)); }); }); })) ? TX(13859) : null));
if ((!truthy(k_92280) || !truthy(lengthOf(({ const Value t232326 = self; ({ const Value t232327[] = {k_92280}; invoke(t232326, NM(3564), SITE(147205), t232327, uint32_t(1)); }); }), SITE(147206))))) {
return undefined;
}
Value at14_92281 = (equal(k_92280, TX(13858)) ? ({ const Value t232332 = ({ const Value t232328 = self; ({ const Value t232329[] = {Value(2600.0)}; invoke(t232328, NM(426), SITE(147207), t232329, uint32_t(1)); }); }); truthy(t232332) ? t232332 : (truthy(({ const Value t232330 = e_92273; ({ const Value t232331[] = {TX(40)}; invoke(t232330, NM(6), SITE(147210), t232331, uint32_t(1)); }); })) ? made(SHAPE(2228), {get(self, NM(1730), SITE(147208)), Value(700.0), Value(Jround((num(get(self, NM(1730), SITE(147209))) / 4000.0)))}) : null); }) : ({ const Value t232339 = ({ const Value t232333 = get(self, NM(434), SITE(147211)); ({ const Value t232334[] = {Value(function(w16239, "", 1, {self}, 2))}; invoke(t232333, NM(332), SITE(147212), t232334, uint32_t(1)); }); }); truthy(t232339) ? t232339 : (truthy(({ const Value t232338 = ({ const Value t232335 = e_92273; ({ const Value t232336[] = {TX(40), TX(175)}; invoke(t232335, NM(6), SITE(147214), t232336, uint32_t(2)); }); }); !truthy(t232338) ? t232338 : Value(less(({ const Value t232337[] = {Value(Jround((num(get(self, NM(1730), SITE(147215))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t232337, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2228), {add(get(self, NM(1730), SITE(147213)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_92281)) {
return undefined;
}
double L3_92282 = (equal(k_92280, TX(13858)) ? 112.0 : 106.0); Value one8_92283 = Value(function(w16240, "one8", 3, {k_92280, Value(L3_92282), self}, 2)); double z_92284 = Jmax(420.0, num(({ const Value t232340[] = {get(at14_92281, NM(88), SITE(147216))}; call(G.i__4230, undefined, t232340, uint32_t(1)); })));
(void)({ const Value t232341[] = {Value((num(get(at14_92281, NM(64), SITE(147217))) - 260.0)), Value(z_92284), Value(0.5)}; call(one8_92283, undefined, t232341, uint32_t(3)); });
if (equal(k_92280, TX(13858))) {
(void)({ const Value t232342[] = {add(get(at14_92281, NM(64), SITE(147218)), Value(520.0)), Value((z_92284 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t232343[] = {({ const Value t232344 = get(at14_92281, NM(86), SITE(147219)); truthy(t232344) ? t232344 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t232343, uint32_t(2)); })))))}; call(one8_92283, undefined, t232342, uint32_t(3)); });
}
(void)({ Value t232346; t232346 = ({ const Value t232347 = self; const Value t232348 = get(t232347, NM(1862), SITE(147220)); if (t232348.none()) goto L232345; ({ const Value t232349[] = {made(SHAPE(2229), {get(self, NM(104), SITE(147221)), k_92280, h4_92274})}; call(t232348, t232347, t232349, uint32_t(1)); }); }); L232345: t232346; });
return undefined;
}
// play 141770
Value w16455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_93104 = c[0]; Value cut3_93105 = c[1]; Value who4_93106 = c[2]; 
if (truthy(({ Value t235152; t235152 = ({ const Value t235153 = self; const Value t235154 = get(t235153, NM(1431), SITE(149829)); if (t235154.none()) goto L235151; call(t235154, t235153, nullptr, uint32_t(0)); }); L235151: t235152; }))) {
return Value(false);
}
if (truthy(({ const Value t235155 = l_93104; ({ const Value t235156[] = {Value(function(w16456, "", 1, {}, 2))}; invoke(t235155, NM(8), SITE(149830), t235156, uint32_t(1)); }); }))) {
{
Value t_93110 = ({ const Value t235157 = l_93104; ({ const Value t235158[] = {Value(function(w16457, "", 1, {}, 2))}; invoke(t235157, NM(4), SITE(149831), t235158, uint32_t(1)); }); }); Value sec8_93111 = ({ const Value t235159 = t_93110; ({ const Value t235160[] = {Value(function(w16458, "", 2, {}, 2)), Value(0.0)}; invoke(t235159, NM(478), SITE(149832), t235160, uint32_t(2)); }); }); Value now5_93112 = ({ const Value t235161 = global(NM(1010), SITE(149833)); invoke(t235161, NM(921), SITE(149834), nullptr, uint32_t(0)); }); Value at14_93113 = (truthy(cut3_93105) ? now5_93112 : Value(Jmax(num(now5_93112), num(({ const Value t235162 = get(self, NM(917), SITE(149835)); truthy(t235162) ? t235162 : Value(0.0); })))));
if (((num(at14_93113) - num(now5_93112)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t235163 = self; ({ const Value t235164[] = {Value((num(at14_93113) - num(now5_93112))), listed({({ const Value t235167 = ({ const Value t235165 = t_93110; ({ const Value t235166[] = {Value(function(w16459, "", 1, {}, 2))}; invoke(t235165, NM(41), SITE(149836), t235166, uint32_t(1)); }); }); ({ const Value t235168[] = {TX(190)}; invoke(t235167, NM(42), SITE(149837), t235168, uint32_t(1)); }); }), sec8_93111, ({ const Value t235172 = ({ Value t235170; t235170 = ({ const Value t235171 = get(self, NM(614), SITE(149838)); if (t235171.none()) goto L235169; get(t235171, NM(1341), SITE(149839)); }); L235169: t235170; }); truthy(t235172) ? t235172 : TX(26); })}), cut3_93105}; invoke(t235163, NM(1714), SITE(149840), t235164, uint32_t(3)); }); });
(void)({ const Value t235173 = add(add(at14_93113, Value((num(sec8_93111) * 1000.0))), Value(250.0)); set(self, NM(917), t235173, SITE(149841)); t235173; });
(void)({ const Value t235174 = get(self, NM(917), SITE(149842)); set(self, NM(2052), t235174, SITE(149843)); t235174; });
(void)({ const Value t235175 = get(self, NM(1862), SITE(149844)); ({ const Value t235176[] = {({ const Value t235179 = ({ const Value t235177 = t_93110; ({ const Value t235178[] = {Value(function(w16460, "", 1, {}, 2))}; invoke(t235177, NM(41), SITE(149845), t235178, uint32_t(1)); }); }); ({ const Value t235180[] = {TX(190)}; invoke(t235179, NM(42), SITE(149846), t235180, uint32_t(1)); }); })}; invoke(t235175, NM(5), SITE(149847), t235176, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_93107 = ({ const Value t235181 = global(NM(1010), SITE(149848)); invoke(t235181, NM(921), SITE(149849), nullptr, uint32_t(0)); }); Value sec7_93108 = ({ const Value t235182 = l_93104; ({ const Value t235183[] = {Value(function(w16461, "", 2, {}, 2)), Value(0.0)}; invoke(t235182, NM(478), SITE(149850), t235183, uint32_t(2)); }); });
(void)({ const Value t235184 = get(self, NM(167), SITE(149851)); ({ const Value t235185[] = {TX(13916), made(SHAPE(2287), {({ const Value t235186 = l_93104; ({ const Value t235187[] = {Value(function(w16462, "", 1, {}, 2))}; invoke(t235186, NM(41), SITE(149852), t235187, uint32_t(1)); }); }), ({ const Value t235188 = l_93104; ({ const Value t235189[] = {Value(function(w16463, "", 1, {}, 2))}; invoke(t235188, NM(41), SITE(149853), t235189, uint32_t(1)); }); }), cut3_93105})}; invoke(t235184, NM(2269), SITE(149854), t235185, uint32_t(2)); }); });
(void)({ const Value t235191 = add(({ Value t235190 = (truthy(cut3_93105) ? now4_93107 : Value(Jmax(num(now4_93107), num(get(self, NM(917), SITE(149855)))))); add(t235190, Value((num(sec7_93108) * 1000.0))); }), Value(250.0)); set(self, NM(917), t235191, SITE(149856)); t235191; });
(void)({ const Value t235192 = get(self, NM(917), SITE(149857)); set(self, NM(2052), t235192, SITE(149858)); t235192; });
(void)({ const Value t235193 = who4_93106; set(self, NM(891), t235193, SITE(149859)); t235193; });
(void)({ const Value t235194 = get(self, NM(1862), SITE(149860)); ({ const Value t235195[] = {({ const Value t235198 = ({ const Value t235196 = l_93104; ({ const Value t235197[] = {Value(function(w16464, "", 1, {}, 2))}; invoke(t235196, NM(41), SITE(149861), t235197, uint32_t(1)); }); }); ({ const Value t235199[] = {TX(190)}; invoke(t235198, NM(42), SITE(149862), t235199, uint32_t(1)); }); })}; invoke(t235194, NM(5), SITE(149863), t235195, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1862), SITE(149864)), SITE(149865)), Value(60.0), 1)) {
(void)({ const Value t235200 = get(self, NM(1862), SITE(149866)); invoke(t235200, NM(208), SITE(149867), nullptr, uint32_t(0)); });
}
return Value(true);
}
// hand7 142949
Value f16550(double u_93612, double l_93613, double w_93614, Value c2_93615, Value x_93604, Value a2_93605, Value b_93606, Value r_93607) { Globals& G = *now_; if (missing(c2_93615)) c2_93615 = G.INK8_4278; 
(void)({ const Value t236719 = c2_93615; set(x_93604, NM(140), t236719, SITE(151127)); t236719; });
(void)({ const double t236720 = w_93614; set(x_93604, NM(144), Value(t236720), SITE(151128)); t236720; });
(void)({ const Value t236721 = x_93604; invoke(t236721, NM(141), SITE(151129), nullptr, uint32_t(0)); });
(void)({ const Value t236722 = x_93604; ({ const Value t236723[] = {a2_93605, b_93606}; invoke(t236722, NM(148), SITE(151130), t236723, uint32_t(2)); }); });
(void)({ const Value t236724 = x_93604; ({ const Value t236725[] = {add(a2_93605, Value(((std::sin((u_93612 * G.TAU65_4276)) * l_93613) * num(r_93607)))), Value((num(b_93606) - ((std::cos((u_93612 * G.TAU65_4276)) * l_93613) * num(r_93607))))}; invoke(t236724, NM(147), SITE(151131), t236725, uint32_t(2)); }); });
(void)({ const Value t236726 = x_93604; invoke(t236726, NM(145), SITE(151132), nullptr, uint32_t(0)); });
return undefined;
}
// draw 142977
Value w16551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93618 = c[0]; Value light4_93619 = c[1]; 
if (!truthy(get(get(self, NM(64), SITE(151133)), NM(0), SITE(151134)))) {
return undefined;
}
if (!truthy(get(G.CHIP_127, NM(1872), SITE(151135)))) {
(void)({ Value t236728; t236728 = ({ const Value t236730 = ({ const Value t236729 = get(G.CHIP_127, NM(255), SITE(151136)); if (t236729.none()) goto L236727; get(t236729, NM(2135), SITE(151137)); }); if (t236730.none()) goto L236727; ({ const Value t236731[] = {Value(false)}; invoke(t236730, NM(2368), SITE(151138), t236731, uint32_t(1)); }); }); L236727: t236728; });
}
(void)({ Value t236733; t236733 = ({ const Value t236734 = get(self, NM(64), SITE(151139)); const Value t236735 = get(t236734, NM(2368), SITE(151140)); if (t236735.none()) goto L236732; ({ const Value t236736[] = {get(G.CHIP_127, NM(1872), SITE(151141))}; call(t236735, t236734, t236736, uint32_t(1)); }); }); L236732: t236733; });
{ Finally fin_236737([&] {
(void)({ Value t236739; t236739 = ({ const Value t236740 = get(self, NM(64), SITE(151142)); const Value t236741 = get(t236740, NM(65), SITE(151143)); if (t236741.none()) goto L236738; call(t236741, t236740, nullptr, uint32_t(0)); }); L236738: t236739; });
});
{
(void)({ const Value t236742 = self; ({ const Value t236743[] = {t_93618, light4_93619}; invoke(t236742, NM(237), SITE(151144), t236743, uint32_t(2)); }); });
}
}
return undefined;
}
// function 143532
Value w16619(const Call& c) { (void)c;     Value a2_93957 = c[0]; Value b_93958 = c[1]; 
return Value(({ Value t237696 = element(b_93958, 1.0); (num(t237696) - num(element(a2_93957, 1.0))); }));
}
// word 143938
Value w16675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_94317 = get(self, NM(102), SITE(152558));
if (truthy(({ const bool t238379 = !truthy(h4_94317); t238379 ? Value(t238379) : get(self, NM(326), SITE(152559)); }))) {
return null;
}
return (less(get(h4_94317, NM(2782), SITE(152565)), Value(0.15), 1) ? TX(13993) : (less(get(h4_94317, NM(2762), SITE(152564)), Value(0.1), 1) ? TX(13994) : (less(get(h4_94317, NM(468), SITE(152563)), Value(0.3), 1) ? TX(13995) : (less(get(h4_94317, NM(1163), SITE(152562)), Value(0.1), 1) ? TX(13996) : (less(get(h4_94317, NM(1237), SITE(152561)), Value(0.02), 1) ? TX(13997) : (less(get(h4_94317, NM(245), SITE(152560)), Value((-4.0)), 0) ? TX(13998) : TX(13999)))))));
}
// outside 144688
Value w16738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_94555 = ({ const Value t239246 = get(self, NM(101), SITE(153534)); !truthy(t239246) ? t239246 : get(({ const Value t239245[] = {get(self, NM(101), SITE(153535))}; call(G.liveOf_1581, undefined, t239245, uint32_t(1)); }), NM(560), SITE(153536)); });
return ({ const bool t239249 = !!truthy(T4_94555); !t239249 ? Value(t239249) : ({ const Value t239248 = ({ const Value t239247 = get(T4_94555, NM(37), SITE(153537)); truthy(t239247) ? t239247 : Value(less(get(T4_94555, NM(900), SITE(153538)), Value(0.0), 1)); }); truthy(t239248) ? t239248 : get(T4_94555, NM(1704), SITE(153539)); }); });
}
// shine 145005
Value w16766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(226), SITE(154217))) ? (less(get(get(self, NM(226), SITE(154212)), NM(429), SITE(154213)), Value(0.3), 1) || less(get(get(self, NM(226), SITE(154214)), NM(407), SITE(154215)), Value(0.05), 1)) : !!truthy(get(self, NM(189), SITE(154216)))));
}
// line 145025
Value w16768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94699 = c[0]; Value e_94700 = c[1]; Value y_94701 = c[2]; 
Value x_94702 = (truthy(({ const Value t239790 = ({ const Value t239788 = get(get(global(NM(31), SITE(154248)), NM(32), SITE(154249)), NM(43), SITE(154250)); ({ const Value t239789[] = {TX(4853)}; invoke(t239788, NM(2300), SITE(154251), t239789, uint32_t(1)); }); }); !truthy(t239790) ? t239790 : get(self, NM(1454), SITE(154252)); })) ? Value(({ double t239787 = (num(e_94700) - 210.0); Jmin(t239787, num(({ const Value t239785 = get(self, NM(1454), SITE(154246)); ({ const Value t239786[] = {l_94699, Value((num(y_94701) - 17.0)), e_94700, y_94701}; invoke(t239785, NM(450), SITE(154247), t239786, uint32_t(4)); }); }))); })) : l_94699);
return made(SHAPE(2170), {x_94702, Value((num(e_94700) - num(x_94702))), y_94701});
}
// act 146735
Value w16954(const Call& c) { (void)c;     Value x_95127 = c[0]; Value k_95128 = c[1]; 
if (equal(k_95128, TX(15))) {
(void)({ Value t240920 = get(x_95127, NM(166), SITE(155380)); ({ const double t240919 = ({ const double t240918 = 1.0; set(get(x_95127, NM(166), SITE(155378)), NM(3727), Value(t240918), SITE(155379)); t240918; }); set(t240920, NM(1951), Value(t240919), SITE(155381)); t240919; }); });
}
return undefined;
}
// tease 146745
Value w16957(const Call& c) { Globals& G = *now_; (void)c;     Value x_95131 = c[0]; 
return glue({TX(14452), (truthy(({ const Value t240921[] = {x_95131}; call(G.signed_4379, undefined, t240921, uint32_t(1)); })) ? TX(14453) : TX(26))});
}
// then 146756
Value w16960(const Call& c) { (void)c;     Value x_95134 = c[0]; Value k_95135 = c[1]; 
return (equal(k_95135, TX(2860)) ? listed({listed({TX(26), TX(14471)}), listed({TX(1383), TX(14456)}), listed({TX(2863), TX(14472), TX(14345)}), listed({TX(2863), TX(14473), TX(14345)}), listed({TX(26), TX(14474)})}) : ({ Arr* t240926 = array(5); spread(t240926, (equal(k_95135, TX(3221)) ? listed({listed({TX(2863), TX(14475), TX(14476)})}) : listed({listed({TX(26), TX(14477)})}))); t240926->push(listed({TX(1383), TX(14478)})); t240926->push(listed({TX(26), TX(14479)})); t240926->push(listed({TX(26), TX(14480)})); spread(t240926, (truthy(get(get(x_95134, NM(166), SITE(155382)), NM(73), SITE(155383))) ? listed({listed({TX(1383), TX(14481)}), listed({TX(26), TX(14482)}), listed({TX(26), TX(14483)}), listed({TX(1383), TX(14484)}), listed({TX(2863), TX(14485), TX(14486)}), listed({TX(26), TX(14487)})}) : listed({listed({TX(1383), TX(14481)}), listed({TX(26), TX(14488)}), listed({TX(1383), TX(14489)}), listed({TX(26), TX(14490)}), listed({TX(1383), TX(14491)}), listed({TX(2863), TX(14492), TX(2042)}), listed({TX(26), TX(14493)})}))); Value{t240926}; }));
}
// then 146891
Value w17005(const Call& c) { (void)c;     Value x_95171 = c[0]; Value k_95172 = c[1]; 
return (equal(k_95172, TX(2860)) ? listed({listed({TX(1383), TX(14579)}), listed({TX(26), TX(14568)}), listed({TX(2438), TX(14492), TX(14314)}), listed({TX(2438), TX(14569), TX(14314)})}) : listed({listed({TX(2438), TX(14630), TX(13244)}), listed({TX(26), TX(14631)})}));
}
// act 147017
Value w17043(const Call& c) { (void)c;     Value x_95211 = c[0]; Value k_95212 = c[1]; Value D9_95213 = c[2]; 
(void)({ const Value t240976 = TX(2867); set(get(get(x_95211, NM(64), SITE(155453)), NM(1934), SITE(155454)), NM(65), t240976, SITE(155455)); t240976; });
(void)({ const double t240977 = 1.0; set(get(x_95211, NM(166), SITE(155456)), NM(225), Value(t240977), SITE(155457)); t240977; });
(void)({ const Value t240978 = D9_95213; ({ const Value t240979[] = {get(x_95211, NM(64), SITE(155458))}; invoke(t240978, NM(2517), SITE(155459), t240979, uint32_t(1)); }); });
if (equal(k_95212, TX(198))) {
{
(void)({ const double t240980 = 0.0; set(get(x_95211, NM(166), SITE(155460)), NM(1711), Value(t240980), SITE(155461)); t240980; });
(void)({ const double t240981 = 1.0; set(get(x_95211, NM(166), SITE(155462)), NM(3731), Value(t240981), SITE(155463)); t240981; });
(void)({ const Value t240982 = D9_95213; ({ const Value t240983[] = {get(x_95211, NM(64), SITE(155464)), TX(14186)}; invoke(t240982, NM(3732), SITE(155465), t240983, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 147062
Value w17049(const Call& c) { (void)c;     Value x_95218 = c[0]; 
return listed({TX(14827), listed({listed({TX(14828), TX(14829), TX(14830)}), listed({TX(3121), TX(14831), TX(14832)})})});
}
// log 147200
Value w17082(const Call& c) { (void)c;     Value x_95265 = c[0]; Value k_95266 = c[1]; 
return glue({TX(14978), (equal(k_95266, TX(14149)) ? TX(14979) : TX(14980)), TX(14981)});
}
// title 147222
Value w17088(const Call& c) { (void)c;     Value x_95268 = c[0]; 
return (equal(get(get(get(x_95268, NM(64), SITE(155569)), NM(1934), SITE(155570)), NM(65), SITE(155571)), TX(2867)) ? TX(14997) : (equal(get(get(get(x_95268, NM(64), SITE(155566)), NM(1934), SITE(155567)), NM(65), SITE(155568)), TX(2868)) ? TX(14998) : TX(14999)));
}
// none 147247
Value w17099(const Call& c) { (void)c;      
return TX(15047);
}
// function 147345
Value w17132(const Call& c) { (void)c;     Value x_95304 = c[0]; 
return Value(less(get(x_95304, NM(311), SITE(155662)), Value((-1.0)), 0));
}
// function 147996
Value w17236(const Call& c) { (void)c;     Value x_95504 = c[0]; 
return Value(!looseEqual(x_95504, null));
}
// fuelPrice 148082
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95548 = c[0]; Value land_95549 = c[1]; 
Value d_95550 = ({ Value t241476 = ({ const Value t241470[] = {s2_95548}; call(G.stamp2_4502, undefined, t241470, uint32_t(1)); }); add(t241476, Value((num(({ const Value t241473 = ({ const Value t241471 = global(NM(2), SITE(155941)); ({ const Value t241472[] = {G.LAND_4533}; invoke(t241471, NM(421), SITE(155942), t241472, uint32_t(1)); }); }); ({ const Value t241474[] = {({ const Value t241475[] = {land_95549}; call(G.landOf3_4535, undefined, t241475, uint32_t(1)); })}; invoke(t241473, NM(334), SITE(155943), t241474, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t241477[] = {Value(({ Value t241481 = get(({ Value t241479 = G.LAND_4533; element(t241479, ({ const Value t241478[] = {land_95549}; call(G.landOf3_4535, undefined, t241478, uint32_t(1)); })); }), NM(420), SITE(155944)); (num(t241481) * ({ double t241480 = (1.0 + (0.05 * std::sin((num(d_95550) * 0.9)))); (t241480 + (0.03 * std::sin((num(d_95550) * 2.7)))); })); }))}; call(G.r2_4398, undefined, t241477, uint32_t(1)); });
}
// thirst 148086
Value w17266(const Call& c) { Globals& G = *now_; (void)c;     Value i_95551 = c[0]; 
return ({ const Value t241498 = element(made(SHAPE(2379), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_95551); !t241498.none() ? t241498 : ({ const Value t241482[] = {Value((equal(({ Value t241496; t241496 = ({ const Value t241497 = element(G.CARS4_4412, i_95551); if (t241497.none()) goto L241495; get(t241497, NM(9), SITE(155948)); }); L241495: t241496; }), TX(1217)) ? (2.8 + (2.4 * num(({ const Value t241486 = ({ Value t241484; t241484 = ({ const Value t241485 = element(G.T3_4417, i_95551); if (t241485.none()) goto L241483; get(t241485, NM(500), SITE(155945)); }); L241483: t241484; }); truthy(t241486) ? t241486 : Value(0.6); })))) : ({ double t241494 = (3.4 + (1.7 * num(({ const Value t241490 = ({ Value t241488; t241488 = ({ const Value t241489 = element(G.T3_4417, i_95551); if (t241489.none()) goto L241487; get(t241489, NM(500), SITE(155946)); }); L241487: t241488; }); truthy(t241490) ? t241490 : Value(2.0); })))); (t241494 * (truthy(({ Value t241492; t241492 = ({ const Value t241493 = element(G.T3_4417, i_95551); if (t241493.none()) goto L241491; get(t241493, NM(1972), SITE(155947)); }); L241491: t241492; })) ? 0.82 : 1.0)); })))}; call(G.r2_4398, undefined, t241482, uint32_t(1)); }); });
}
// title 148438
Value w17299(const Call& c) { (void)c;      
return TX(15127);
}
// title 148440
Value w17305(const Call& c) { (void)c;     Value r_95604 = c[0]; 
return glue({get(r_95604, NM(97), SITE(156024)), TX(15131)});
}
// ok 148445
Value w17313(const Call& c) { (void)c;     Value s2_95612 = c[0]; 
return ({ const bool t241591 = less(get(s2_95612, NM(866), SITE(156030)), Value(300.0), 1); !t241591 ? Value(t241591) : lengthOf(get(s2_95612, NM(1376), SITE(156031)), SITE(156032)); });
}
// ok 148454
Value w17344(const Call& c) { (void)c;     Value s2_95625 = c[0]; 
return ({ const bool t241614 = (!truthy(get(get(s2_95625, NM(1875), SITE(156056)), NM(2028), SITE(156057))) && !truthy(get(get(s2_95625, NM(1875), SITE(156058)), NM(959), SITE(156059)))); !t241614 ? Value(t241614) : lengthOf(get(s2_95625, NM(1376), SITE(156060)), SITE(156061)); });
}
// function 149184
Value w17443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95844 = c.fn->held_()[0];  Value c3_95872 = c[0]; 
return ({ const Value t242654 = ({ const Value t242651[] = {s2_95844, c3_95872}; call(G.fit_4559, undefined, t242651, uint32_t(2)); }); !truthy(t242654) ? t242654 : ({ const Value t242652 = get(c3_95872, NM(1861), SITE(156811)); ({ const Value t242653[] = {Value(function(w17444, "", 1, {}, 2))}; invoke(t242652, NM(8), SITE(156812), t242653, uint32_t(1)); }); }); });
}
// pays 150381
Value w17518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96032 = c[0]; Value v_96033 = c[1]; 
return Value(Jround((num(v_96033) * num(({ Value t243029 = G.LEVELPAY_4441; element(t243029, get(s2_96032, NM(401), SITE(157173))); })))));
}
// d 150514
Value f17558(Value v_96128, Value name_96129, Value note2_96130, Value e_96113) { Globals& G = *now_; 
return ({ const Value t243487[] = {glue({name_96129, TX(2756), ({ const Value t243488[] = {({ const Value t243489[] = {e_96113, v_96128}; call(G.clampDial_4602, undefined, t243489, uint32_t(2)); })}; call(G.sec5_4403, undefined, t243488, uint32_t(1)); })}), listed({TX(2153), ({ const Value t243490[] = {e_96113, v_96128}; call(G.clampDial_4602, undefined, t243490, uint32_t(2)); })}), made(SHAPE(2422), {note2_96130, ({ const Value t243491[] = {e_96113, v_96128}; call(G.clampDial_4602, undefined, t243491, uint32_t(2)); })})}; call(G.ch_4625, undefined, t243487, uint32_t(3)); });
}
// function 150535
Value w17572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96134 = c.fn->held_()[0]; const Value c2_96137 = c.fn->held_()[1];  Value x_96157 = c[0]; 
return ({ const Value t243596[] = {s2_96134, c2_96137, x_96157}; call(G.spell2_4532, undefined, t243596, uint32_t(3)); });
}
// function 150538
Value w17575(const Call& c) { (void)c;   const Value look7_96142 = c.fn->held_()[0];  const Value t243599 = listOf(c[0]); Value k_96160 = element(t243599, 0.0); Value n3_96161 = element(t243599, 1.0); 
return listed({n3_96161, ({ const Value t243600 = look7_96142; ({ const Value t243601[] = {Value(function(w17576, "", 1, {k_96160}, 2))}; invoke(t243600, NM(8), SITE(157810), t243601, uint32_t(1)); }); })});
}
// function 150625
Value w17655(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96292 = c.fn->held_()[0];  Value v_96298 = c[0]; 
return ({ const Value t244272[] = {(less(v_96298, get(get(s2_96292, NM(1910), SITE(158492)), NM(37), SITE(158493)), 3) ? TX(15797) : glue({TX(15798), ({ const Value t244273[] = {v_96298}; call(G.money_4401, undefined, t244273, uint32_t(1)); })})), listed({TX(15799), v_96298}), made(SHAPE(2441), {v_96298, (less(v_96298, get(get(s2_96292, NM(1910), SITE(158494)), NM(37), SITE(158495)), 3) ? TX(15800) : TX(15801))})}; call(G.ch_4625, undefined, t244272, uint32_t(3)); });
}
// function 152074
Value w17828(const Call& c) { (void)c;     Value c2_96743 = c[0]; 
return ({ const Value t245453 = get(c2_96743, NM(584), SITE(159861)); ({ const Value t245454[] = {({ const Value t245455 = c2_96743; ({ const Value t245456[] = {add(get(get(get(get(c2_96743, NM(614), SITE(159862)), NM(6), SITE(159863)), NM(2224), SITE(159864)), NM(0), SITE(159865)), Value(0.72))}; invoke(t245455, NM(90), SITE(159866), t245456, uint32_t(1)); }); }), Value(({ Value t245457 = get(get(c2_96743, NM(2150), SITE(159867)), NM(67), SITE(159868)); (num(t245457) - (1.45 * num(get(get(c2_96743, NM(2150), SITE(159869)), NM(117), SITE(159870))))); })), Value(function(w17829, "", 1, {c2_96743}, 2))}; invoke(t245453, NM(6), SITE(159871), t245454, uint32_t(3)); }); });
}
// star 152265
Value w17892(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4735;
}
// function 153356
Value w18029(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97200 = c[0]; 
const Value t246546 = c2_97200; needObject(t246546); Value P14_97201 = get(t246546, NM(614), SITE(160675)); double x_97202 = (num(get(get(get(P14_97201, NM(6), SITE(160676)), NM(3812), SITE(160677)), NM(0), SITE(160678))) - 0.16); Value w_97203 = ({ const Value t246547[] = {TX(2786), get(P14_97201, NM(426), SITE(160679)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t246547, uint32_t(3)); });
(void)({ const Value t246550 = ({ const Value t246548 = w_97203; ({ const Value t246549[] = {Value(x_97202), Value(1.0)}; invoke(t246548, NM(900), SITE(160680), t246549, uint32_t(2)); }); }); ({ const Value t246551[] = {Value(1.0)}; invoke(t246550, NM(625), SITE(160681), t246551, uint32_t(1)); }); });
Value t0_97204 = get(w_97203, NM(104), SITE(160682));
(void)({ const Value t246558 = ({ const Value t246556 = ({ const Value t246554 = ({ const Value t246552 = w_97203; ({ const Value t246553[] = {TX(3938), Value(3.2), made(SHAPE(863), {made(SHAPE(1332), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t246552, NM(904), SITE(160683), t246553, uint32_t(3)); }); }); ({ const Value t246555[] = {TX(753), Value(1.6)}; invoke(t246554, NM(904), SITE(160684), t246555, uint32_t(2)); }); }); ({ const Value t246557[] = {get(P14_97201, NM(426), SITE(160685)), Value(1.0)}; invoke(t246556, NM(900), SITE(160686), t246557, uint32_t(2)); }); }); invoke(t246558, NM(65), SITE(160687), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97203, NM(104), SITE(160688)), listed({listed({add(t0_97204, Value(2.4)), TX(2786), TX(16031)})}), Value(array()), Value(function(w18030, "at", 1, {t0_97204, w_97203, P14_97201}, 2))});
}
// function 153436
Value w18055(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97262 = c[0]; 
const Value t246756 = c2_97262; needObject(t246756); Value P14_97263 = get(t246756, NM(614), SITE(160818)); Value w_97264 = ({ const Value t246757[] = {TX(2786), get(P14_97263, NM(426), SITE(160819))}; construct(G.Way2_4691, t246757, uint32_t(2)); });
(void)({ const Value t246762 = ({ const Value t246760 = ({ const Value t246758 = w_97264; ({ const Value t246759[] = {TX(51), Value(0.6)}; invoke(t246758, NM(904), SITE(160820), t246759, uint32_t(2)); }); }); ({ const Value t246761[] = {Value((num(get(get(get(P14_97263, NM(6), SITE(160821)), NM(488), SITE(160822)), NM(0), SITE(160823))) - 0.3)), Value(1.05)}; invoke(t246760, NM(900), SITE(160824), t246761, uint32_t(2)); }); }); ({ const Value t246763[] = {Value(1.0)}; invoke(t246762, NM(625), SITE(160825), t246763, uint32_t(1)); }); });
Value t0_97265 = get(w_97264, NM(104), SITE(160826));
(void)({ const Value t246772 = ({ const Value t246770 = ({ const Value t246768 = ({ const Value t246766 = ({ const Value t246764 = w_97264; ({ const Value t246765[] = {TX(3938), Value(1.4), made(SHAPE(863), {made(SHAPE(2493), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t246764, NM(904), SITE(160827), t246765, uint32_t(3)); }); }); ({ const Value t246767[] = {TX(653), Value(1.2)}; invoke(t246766, NM(904), SITE(160828), t246767, uint32_t(2)); }); }); ({ const Value t246769[] = {TX(899), Value(2.4)}; invoke(t246768, NM(904), SITE(160829), t246769, uint32_t(2)); }); }); ({ const Value t246771[] = {get(P14_97263, NM(426), SITE(160830)), Value(1.05)}; invoke(t246770, NM(900), SITE(160831), t246771, uint32_t(2)); }); }); invoke(t246772, NM(65), SITE(160832), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97264, NM(104), SITE(160833)), listed({listed({add(t0_97265, Value(2.2)), TX(2786), TX(16024)})}), listed({listed({add(t0_97265, Value(1.2)), TX(6482), Value(0.0), Value(0.9)})}), Value(function(w18056, "at", 1, {w_97264, t0_97265}, 2))});
}
// extras 153497
Value w18098(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_4793;
}
// function 154190
Value w18174(const Call& c) { (void)c;     Value p2_97449 = c[0]; 
(void)({ const Value t247286 = p2_97449; ({ const Value t247287[] = {TX(16128), TX(16129)}; invoke(t247286, NM(768), SITE(161238), t247287, uint32_t(2)); }); });
(void)({ const Value t247288 = p2_97449; ({ const Value t247289[] = {TX(16128), Value(0.0), TX(16130), Value(0.003)}; invoke(t247288, NM(768), SITE(161239), t247289, uint32_t(4)); }); });
return undefined;
}
// function 154715
Value w18224(const Call& c) { (void)c;   const Value c2_97567 = c.fn->held_()[0];  Value p_97569 = c[0]; 
{ double n3_97572 = 1.0;
for (; (n3_97572 < 5.0); (n3_97572 = (n3_97572 + 1.0))) {
(void)({ const Value t247637 = p_97569; ({ const Value t247638[] = {listed({listed({Value(((-n3_97572) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_97572) * 0.055))})}), TX(16180), Value(0.003)}; invoke(t247637, NM(168), SITE(161509), t247638, uint32_t(3)); }); });
} }
double u_97570 = (0.5 + (0.5 * std::sin((num(get(c2_97567, NM(104), SITE(161510))) * 0.31)))); double y_97571 = ((-0.06) - (0.24 * u_97570));
(void)({ const Value t247639 = p_97569; ({ const Value t247640[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_97571)})}), TX(16181), Value(0.003)}; invoke(t247639, NM(168), SITE(161511), t247640, uint32_t(3)); }); });
(void)({ const Value t247641 = p_97569; ({ const Value t247642[] = {Value((-0.02)), Value(y_97571), Value(0.011), TX(16182), Value(0.0)}; invoke(t247641, NM(94), SITE(161512), t247642, uint32_t(5)); }); });
for (Walk t247643(listed({Value((-1.0)), Value(1.0)})); t247643.next();) { Value d_97573 = t247643.now();
{ double n3_97574 = 0.0;
for (; (n3_97574 < 3.0); (n3_97574 = (n3_97574 + 1.0))) {
(void)({ const Value t247645 = p_97569; ({ const Value t247646[] = {listed({listed({Value((-0.02)), Value(y_97571)}), listed({Value(((-0.02) + (num(d_97573) * 0.018))), Value(((y_97571 + 0.01) - (n3_97574 * 0.009)))})}), TX(16182), Value(0.003)}; invoke(t247645, NM(168), SITE(161513), t247646, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 154980
Value w18278(const Call& c) { (void)c;     Value c2_97711 = c[0]; 
return Value((less(get(c2_97711, NM(82), SITE(161807)), Value(21.0), 1) || less(get(c2_97711, NM(82), SITE(161808)), Value(5.0), 0)));
}
// function 155510
Value w18358(const Call& c) { (void)c;   const Value G15_97937 = c.fn->held_()[0];  Value q2_97947 = c[0]; 
return Value((({ Value t248761 = element(q2_97947, 0.0); less(t248761, get(G15_97937, NM(512), SITE(162198)), 0); }) && less(element(q2_97947, 1.0), Value(0.6), 1)));
}
// function 155512
Value w18361(const Call& c) { (void)c;   const double top2_97941 = num(c.fn->held_()[0]);  Value q2_97951 = c[0]; 
return Value(less(element(q2_97951, 1.0), Value((top2_97941 - 0.06)), 1));
}
// wrecked 155899
Value w18411(const Call& c) { Globals& G = *now_; (void)c;     Value d_98066 = c[0]; Value G15_98067 = c[1]; 
return (equal(get(d_98066, NM(117), SITE(162317)), TX(4236)) ? made(SHAPE(950), {Value(1.0)}) : ({ const Value t248981[] = {d_98066}; call(G.lying4_4873, undefined, t248981, uint32_t(1)); }));
}
// mix 156694
Value w18446(const Call& c) { (void)c;     Value c2_98172 = c[0]; 
return f5635(({ Obj* t249113 = object(2); copyInto(t249113, c2_98172); t249113->put(NM(1255), TX(2360)); Value{t249113}; }));
}
// at 157100
Value w18480(const Call& c) { (void)c;   const Value w_98244 = c.fn->held_()[0];  Value t_98245 = c[0]; 
return made(SHAPE(2492), {({ const Value t249253 = w_98244; ({ const Value t249254[] = {t_98245}; invoke(t249253, NM(6), SITE(162524), t249254, uint32_t(1)); }); })});
}
// function 157248
Value w18524(const Call& c) { (void)c;   const Value u_98377 = c.fn->held_()[0]; const Value t_98374 = c.fn->held_()[1];  Value p_98378 = c[0]; 
return ({ const Value t249590 = p_98378; ({ const Value t249591[] = {u_98377, Value(0.0), Value(function(w18525, "", 1, {t_98374}, 2))}; invoke(t249590, NM(410), SITE(162802), t249591, uint32_t(3)); }); });
}
// function 157398
Value w18582(const Call& c) { (void)c;      
return Value(1.0);
}
// tune 157902
Value w18639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98650 = c[0]; Value b_98651 = c[1]; 
return undefined;
Value f3_98652 = ({ const Value t250355 = b_98651; ({ const Value t250356[] = {Value(0.0)}; invoke(t250355, NM(3619), SITE(163455), t250356, uint32_t(1)); }); }); double n3_98653 = double(i32((num(get(b_98651, NM(3617), SITE(163456))) * 0.003)) | i32(0.0)); Value e_98654 = Value(array());
Box* top2_98655 = box(Value(0.0));
{ double i_98660 = 0.0;
for (; ({ double t250358 = (i_98660 + n3_98653); less(Value(t250358), lengthOf(f3_98652, SITE(163457)), 2); }); (void)(i_98660 = (i_98660 + n3_98653))) {
{
double s2_98661 = 0.0;
{ double j_98662 = i_98660;
for (; ({ double t250360 = j_98662; (t250360 < (i_98660 + n3_98653)); }); (j_98662 = (j_98662 + 1.0))) {
(void)(s2_98661 = ({ double t250362 = s2_98661; (t250362 + ({ Value t250361 = element(f3_98652, j_98662); (num(t250361) * num(element(f3_98652, j_98662))); })); }));
} }
(void)({ const Value t250363 = e_98654; ({ const Value t250364[] = {Value(s2_98661)}; invoke(t250363, NM(5), SITE(163458), t250364, uint32_t(1)); }); });
if (({ double t250365 = s2_98661; less(Value(t250365), top2_98655->v, 1); })) {
(void)(top2_98655->v = Value(s2_98661));
}
}
} }
double at14_98656 = (num(({ const Value t250366 = e_98654; ({ const Value t250367[] = {Value(function(w18640, "", 1, {Value(reinterpret_cast<uint64_t>(top2_98655), 0)}, 2))}; invoke(t250366, NM(480), SITE(163459), t250367, uint32_t(1)); }); })) * 0.003); Value d_98657 = ({ double t250370 = (at14_98656 - num(get(({ const Value t250368 = self; ({ const Value t250369[] = {k_98650}; invoke(t250368, NM(3841), SITE(163460), t250369, uint32_t(1)); }); }), NM(167), SITE(163461)))); add(Value(t250370), get(self, NM(908), SITE(163462))); });
if ((std::fabs(num(d_98657)) < 0.1)) {
(void)({ const Value t250371 = get(self, NM(1974), SITE(163463)); ({ const Value t250372[] = {d_98657}; invoke(t250371, NM(5), SITE(163464), t250372, uint32_t(1)); }); });
}
Value l_98658 = ({ const Value t250374 = ({ Arr* t250373 = array(1); spread(t250373, get(self, NM(1974), SITE(163465))); Value{t250373}; }); ({ const Value t250375[] = {Value(function(w18641, "", 2, {}, 2))}; invoke(t250374, NM(21), SITE(163466), t250375, uint32_t(1)); }); }); Value m3_98659 = ({ const Value t250376 = element(l_98658, double(i32(num(lengthOf(l_98658, SITE(163467)))) >> (u32(1.0) & 31))); truthy(t250376) ? t250376 : Value(0.0); });
(void)({ const Value t250377 = ((std::fabs(num(m3_98659)) > 0.006) ? m3_98659 : Value(0.0)); set(self, NM(908), t250377, SITE(163468)); t250377; });
}
// play 157959
Value w18646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98685 = c[0]; Value t250447 = c[1]; if (t250447.undef()) t250447 = Value(0.0); Value dB_98686 = t250447; Value t250448 = c[2]; if (t250448.undef()) t250448 = Value(0.5); Value at14_98687 = t250448; Value t250449 = c[3]; if (t250449.undef()) t250449 = Value(function(w18647, "due2", 0, {}, 2)); Value due2_98688 = t250449; Value t250450 = c[4]; if (t250450.undef()) t250450 = null; Value end_98689 = t250450; Value t250451 = c[5]; if (t250451.undef()) t250451 = Value(object()); Value o_98690 = t250451; 
Value c2_98691 = get(self, NM(1942), SITE(163523));
if ((!truthy(c2_98691) || !truthy(get(self, NM(603), SITE(163524))))) {
return null;
}
Value mine5_98692 = ({ const Value t250452[] = {({ const Value t250453 = get(self, NM(3837), SITE(163525)); truthy(t250453) ? t250453 : Value(object()); }), k_98685}; call(G.takes_4971, undefined, t250452, uint32_t(2)); }); Value all6_98693 = ({ const Value t250456 = (truthy(lengthOf(mine5_98692, SITE(163528))) ? mine5_98692 : ({ const Value t250454[] = {({ const Value t250455 = get(get(self, NM(103), SITE(163526)), NM(3448), SITE(163527)); truthy(t250455) ? t250455 : Value(object()); }), k_98685}; call(G.takes_4971, undefined, t250454, uint32_t(2)); })); ({ const Value t250457[] = {Value(function(w18648, "", 1, {self}, 2))}; invoke(t250456, NM(4), SITE(163529), t250457, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_98693, SITE(163530)))) {
return null;
}
Value n3_98694 = element(all6_98693, double(i32(({ Value t250459 = ({ const Value t250458 = self; invoke(t250458, NM(1251), SITE(163531), nullptr, uint32_t(0)); }); (num(t250459) * num(lengthOf(all6_98693, SITE(163532)))); })) | i32(0.0)));
if ((less(lengthOf(all6_98693, SITE(163533)), Value(1.0), 1) && ({ Value t250460 = n3_98694; equal(t250460, element(get(self, NM(1253), SITE(163534)), k_98685)); }))) {
(void)(n3_98694 = element(all6_98693, ({ Value t250463 = add(({ const Value t250461 = all6_98693; ({ const Value t250462[] = {n3_98694}; invoke(t250461, NM(334), SITE(163535), t250462, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t250463), num(lengthOf(all6_98693, SITE(163536)))); })));
}
(void)({ Value t250465 = get(self, NM(1253), SITE(163537)); ({ const Value t250464 = n3_98694; put(t250465, k_98685, t250464); t250464; }); });
Value q2_98695 = ({ const Value t250466 = self; ({ const Value t250467[] = {n3_98694}; invoke(t250466, NM(3841), SITE(163538), t250467, uint32_t(1)); }); }); Value v_98696 = made(SHAPE(2562), {k_98685, n3_98694, q2_98695, due2_98688, end_98689, o_98690, ({ const Value t250468[] = {add(Value(({ Value t250470 = ({ const Value t250469 = element(G.LEVEL9_4966, k_98685); !t250469.none() ? t250469 : Value((-34.0)); }); (num(t250470) - num(get(q2_98695, NM(168), SITE(163539)))); })), dB_98686)}; call(G.db4_4961, undefined, t250468, uint32_t(1)); }), ({ const Value t250471[] = {Value(((num(at14_98687) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_4962, undefined, t250471, uint32_t(3)); }), ({ const Value t250472 = element(G.SOFT6_4970, k_98685); truthy(t250472) ? t250472 : Value(0.03); })});
(void)({ const Value t250473 = self; ({ const Value t250474[] = {c2_98691, v_98696}; invoke(t250473, NM(1170), SITE(163540), t250474, uint32_t(2)); }); });
(void)({ const Value t250475 = get(self, NM(1342), SITE(163541)); ({ const Value t250476[] = {v_98696}; invoke(t250475, NM(437), SITE(163542), t250476, uint32_t(1)); }); });
return v_98696;
}
// function 158224
Value w18673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_98770 = c[0]; 
return Value(({ Value t250830 = element(l_98770, 1.0); !equal(t250830, ({ const Value t250829[] = {get(self, NM(398), SITE(163938))}; call(G.HOST_4981, undefined, t250829, uint32_t(1)); })); }));
}
// function 158722
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99053 = c[0]; 
(void)({ const Value t251875[] = {p2_99053}; call(G.brick_1397, undefined, t251875, uint32_t(1)); });
(void)({ const Value t251876 = p2_99053; ({ const Value t251877[] = {Value(0.04), Value(0.065), Value(function(w18759, "", 1, {}, 2))}; invoke(t251876, NM(410), SITE(165002), t251877, uint32_t(3)); }); });
return undefined;
}
// loose2 158775
Value w18768(const Call& c) { (void)c;     Value c2_99071 = c[0]; 
return ({ const Value t251912 = ({ Value t251908; t251908 = lengthOf(({ const Value t251910 = ({ const Value t251909 = c2_99071; if (t251909.none()) goto L251907; get(t251909, NM(1861), SITE(165015)); }); if (t251910.none()) goto L251907; ({ const Value t251911[] = {Value(function(w18769, "", 1, {}, 2))}; invoke(t251910, NM(4), SITE(165016), t251911, uint32_t(1)); }); }), SITE(165017)); L251907: t251908; }); truthy(t251912) ? t251912 : Value(0.0); });
}
// floor8 158970
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value p_99171 = c[0]; Value G15_99172 = c[1]; Value m3_99173 = c[2]; Value t252266 = c[3]; if (t252266.undef()) t252266 = Value(1.0); Value u_99174 = t252266; 
if (less(get(m3_99173, NM(2139), SITE(165366)), Value(0.05), 1)) {
{
double r_99175 = (0.06 + (0.15 * num(get(m3_99173, NM(2139), SITE(165367)))));
(void)({ const Value t252267 = p_99171; ({ const Value t252268[] = {get(G15_99172, NM(1865), SITE(165368)), Value(0.012), Value((r_99175 * num(u_99174))), Value(((0.02 * num(u_99174)) + 0.004)), TX(16437), Value(0.0)}; invoke(t252267, NM(599), SITE(165369), t252268, uint32_t(6)); }); });
(void)({ const Value t252269 = p_99171; ({ const Value t252270[] = {Value((num(get(G15_99172, NM(1865), SITE(165370))) - (r_99175 * 0.3))), Value(0.018), Value((r_99175 * 0.3)), Value(0.005), TX(16438), Value(0.0)}; invoke(t252269, NM(599), SITE(165371), t252270, uint32_t(6)); }); });
if (less(get(m3_99173, NM(2139), SITE(165372)), Value(0.4), 1)) {
(void)({ const Value t252271 = p_99171; ({ const Value t252272[] = {add(get(G15_99172, NM(1865), SITE(165373)), Value((r_99175 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16439), Value(0.0)}; invoke(t252271, NM(599), SITE(165374), t252272, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_99173, NM(1451), SITE(165375)))) {
{
Value x_99176 = (equal(get(G15_99172, NM(9), SITE(165378)), TX(1217)) ? add(get(G15_99172, NM(1865), SITE(165376)), Value(0.1)) : Value((num(get(G15_99172, NM(512), SITE(165377))) - 0.42)));
(void)({ const Value t252273 = p_99171; ({ const Value t252274[] = {x_99176, Value(0.01), Value(0.19), Value(0.02), TX(16440), Value(0.0)}; invoke(t252273, NM(599), SITE(165379), t252274, uint32_t(6)); }); });
(void)({ const Value t252275 = p_99171; ({ const Value t252276[] = {add(x_99176, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16441), Value(0.0)}; invoke(t252275, NM(599), SITE(165380), t252276, uint32_t(6)); }); });
(void)({ const Value t252277 = p_99171; ({ const Value t252278[] = {Value((num(x_99176) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16442), Value(0.0)}; invoke(t252277, NM(599), SITE(165381), t252278, uint32_t(6)); }); });
}
}
if (truthy(get(m3_99173, NM(57), SITE(165382)))) {
{
(void)({ const Value t252279 = p_99171; ({ const Value t252280[] = {get(G15_99172, NM(212), SITE(165383)), Value(0.01), Value(0.06), Value(0.011), TX(16443), Value(0.0)}; invoke(t252279, NM(599), SITE(165384), t252280, uint32_t(6)); }); });
}
}
if (truthy(get(m3_99173, NM(1372), SITE(165385)))) {
for (Walk t252281(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t252281.next();) { const Value t252282 = listOf(t252281.now()); Value a2_99177 = element(t252282, 0.0); Value r_99178 = element(t252282, 1.0);
(void)({ const Value t252283 = p_99171; ({ const Value t252284[] = {({ const Value t252285[] = {({ Value t252286 = get(get(G15_99172, NM(513), SITE(165386)), NM(0), SITE(165387)); add(t252286, get(get(G15_99172, NM(513), SITE(165388)), NM(108), SITE(165389))); }), Value(({ Value t252287 = get(get(G15_99172, NM(336), SITE(165390)), NM(0), SITE(165391)); (num(t252287) - num(get(get(G15_99172, NM(336), SITE(165392)), NM(108), SITE(165393)))); })), a2_99177}; call(G.mix30_4991, undefined, t252285, uint32_t(3)); }), Value(0.008), r_99178, Value(0.008), TX(5037), Value(0.0)}; invoke(t252283, NM(599), SITE(165394), t252284, uint32_t(6)); }); });
}
}
if (truthy(get(m3_99173, NM(2214), SITE(165395)))) {
(void)({ const Value t252288 = p_99171; ({ const Value t252289[] = {Value((num(get(({ const Value t252290[] = {G15_99172}; call(G.pipe5_4997, undefined, t252290, uint32_t(1)); }), NM(0), SITE(165396))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16444), Value(0.0)}; invoke(t252288, NM(599), SITE(165397), t252289, uint32_t(6)); }); });
}
return undefined;
}
// engine 159611
Value w18918(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_99408 = c.fn->held_()[0];  Value on13_99409 = c[0]; 
(void)({ const Value t252819 = ({ const Value t252818 = get(self, NM(2081), SITE(165801)); truthy(t252818) ? t252818 : on13_99409; }); set(self, NM(2081), t252819, SITE(165802)); t252819; });
(void)({ Value t252821; t252821 = ({ const Value t252822 = get(self, NM(3402), SITE(165803)); const Value t252823 = get(t252822, NM(1919), SITE(165804)); if (t252823.none()) goto L252820; ({ const Value t252824[] = {(truthy(on13_99409) ? ({ const Value t252830 = ({ const Value t252829 = ({ Value t252826; t252826 = ({ const Value t252827 = q2_99408; const Value t252828 = get(t252827, NM(2229), SITE(165805)); if (t252828.none()) goto L252825; call(t252828, t252827, nullptr, uint32_t(0)); }); L252825: t252826; }); truthy(t252829) ? t252829 : get(get(self, NM(166), SITE(165806)), NM(2229), SITE(165807)); }); truthy(t252830) ? t252830 : null; }) : null)}; call(t252823, t252822, t252824, uint32_t(1)); }); }); L252820: t252821; });
return undefined;
}
// function 160681
Value w19060(const Call& c) { (void)c;   const Value t_99968 = c.fn->held_()[0];  const Value t254329 = listOf(c[0]); Value a2_99969 = element(t254329, 0.0); Value d_99970 = element(t254329, 1.0); 
return Value((less(t_99968, a2_99969, 3) && less(t_99968, add(a2_99969, d_99970), 0)));
}
// bar3 161302
Value f19140(double v0_100423, double v1_100424, double W8_100425, Value col_100426, Value x_100397, Value k_100378, Value x02_100398, Value x12_100400, Value y02_100399, Value y12_100401) { 
(void)({ const Value t255366 = col_100426; set(x_100397, NM(140), t255366, SITE(167645)); t255366; });
(void)({ const double t255367 = (W8_100425 * num(k_100378)); set(x_100397, NM(144), Value(t255367), SITE(167646)); t255367; });
(void)({ const Value t255368 = x_100397; invoke(t255368, NM(141), SITE(167647), nullptr, uint32_t(0)); });
(void)({ const Value t255369 = x_100397; ({ Arr* t255370 = array(1); spread(t255370, f19139(v0_100423, x02_100398, x12_100400, y02_100399, y12_100401)); const Value t255370r = invoke(t255369, NM(148), SITE(167648), t255370->a, uint32_t(t255370->n)); keep(t255370); t255370r; }); });
(void)({ const Value t255371 = x_100397; ({ Arr* t255372 = array(1); spread(t255372, f19139(v1_100424, x02_100398, x12_100400, y02_100399, y12_100401)); const Value t255372r = invoke(t255371, NM(147), SITE(167649), t255372->a, uint32_t(t255372->n)); keep(t255372); t255372r; }); });
(void)({ const Value t255373 = x_100397; invoke(t255373, NM(145), SITE(167650), nullptr, uint32_t(0)); });
return undefined;
}
// function 161564
Value w19171(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_100509 = c.fn->held_()[0]; const bool oil3_100510 = truthy(c.fn->held_()[1]); const Value cloth4_100507 = c.fn->held_()[2]; const Value cuff2_100508 = c.fn->held_()[3]; const Value a2_100506 = c.fn->held_()[4];  Value p2_100511 = c[0]; 
(void)({ const Value t255570 = p2_100511; ({ const Value t255571[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_100509, Value(0.017)}; invoke(t255570, NM(223), SITE(167835), t255571, uint32_t(3)); }); });
(void)({ const Value t255572 = p2_100511; ({ const Value t255573[] = {TX(16829), skin3_100509, G.INK19_5125, Value(0.0018)}; invoke(t255572, NM(768), SITE(167836), t255573, uint32_t(4)); }); });
(void)({ const Value t255574 = p2_100511; ({ const Value t255575[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_100509, Value(0.0185)}; invoke(t255574, NM(223), SITE(167837), t255575, uint32_t(3)); }); });
(void)({ const Value t255576 = p2_100511; ({ const Value t255577[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_100509, Value(0.017)}; invoke(t255576, NM(168), SITE(167838), t255577, uint32_t(3)); }); });
(void)({ const Value t255578 = p2_100511; ({ const Value t255579[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(16830), Value(0.0014)}; invoke(t255578, NM(168), SITE(167839), t255579, uint32_t(3)); }); });
(void)({ const Value t255580 = p2_100511; ({ const Value t255581[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_100509, Value(0.0185)}; invoke(t255580, NM(223), SITE(167840), t255581, uint32_t(3)); }); });
(void)({ const Value t255582 = p2_100511; ({ const Value t255583[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_100509, Value(0.017)}; invoke(t255582, NM(168), SITE(167841), t255583, uint32_t(3)); }); });
(void)({ const Value t255584 = p2_100511; ({ const Value t255585[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16490), Value(0.0)}; invoke(t255584, NM(599), SITE(167842), t255585, uint32_t(6)); }); });
if (oil3_100510) {
{
(void)({ const Value t255586 = p2_100511; ({ const Value t255587[] = {Value(0.09), Value(0.006), Value(0.006), TX(16831), Value(0.0)}; invoke(t255586, NM(94), SITE(167843), t255587, uint32_t(5)); }); });
(void)({ const Value t255588 = p2_100511; ({ const Value t255589[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(16831), Value(0.0)}; invoke(t255588, NM(94), SITE(167844), t255589, uint32_t(5)); }); });
}
}
(void)({ const Value t255590 = p2_100511; ({ const Value t255591[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t255592 = p2_100511; ({ const Value t255593[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3624)}), listed({Value(1.0), TX(1434)})}; invoke(t255592, NM(201), SITE(167845), t255593, uint32_t(6)); }); }), Value(0.0)}; invoke(t255590, NM(584), SITE(167846), t255591, uint32_t(3)); }); });
(void)({ const Value t255594 = p2_100511; ({ const Value t255595[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_100507, G.INK19_5125, Value(0.002)}; invoke(t255594, NM(584), SITE(167847), t255595, uint32_t(4)); }); });
(void)({ const Value t255596 = p2_100511; ({ const Value t255597[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(16832), Value(0.0)}; invoke(t255596, NM(584), SITE(167848), t255597, uint32_t(3)); }); });
for (Walk t255598(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t255598.next();) { const Value t255599 = listOf(t255598.now()); Value u_100512 = element(t255599, 0.0); Value h4_100513 = element(t255599, 1.0);
(void)({ const Value t255600 = p2_100511; ({ const Value t255601[] = {listed({listed({u_100512, h4_100513}), listed({add(u_100512, Value(0.022)), Value((num(h4_100513) - 0.032))})}), TX(16833), Value(0.002)}; invoke(t255600, NM(168), SITE(167849), t255601, uint32_t(3)); }); });
}
(void)({ const Value t255602 = p2_100511; ({ const Value t255603[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_100508, G.INK19_5125, Value(0.005), Value(0.0018)}; invoke(t255602, NM(108), SITE(167850), t255603, uint32_t(8)); }); });
if (equal(get(a2_100506, NM(891), SITE(167851)), TX(2926))) {
(void)({ const Value t255604 = p2_100511; ({ const Value t255605[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(16834), G.INK19_5125, Value(0.001)}; invoke(t255604, NM(94), SITE(167852), t255605, uint32_t(6)); }); });
}
if ((equal(get(a2_100506, NM(891), SITE(167853)), TX(3432)) || equal(cuff2_100508, TX(3560)))) {
(void)({ const Value t255606 = p2_100511; ({ const Value t255607[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(16835), Value(0.0)}; invoke(t255606, NM(94), SITE(167854), t255607, uint32_t(5)); }); });
}
return undefined;
}
// function 161725
Value w19194(const Call& c) { (void)c;     Value p2_100590 = c[0]; 
return ({ const Value t255867 = p2_100590; ({ const Value t255868[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t255867, NM(289), SITE(168042), t255868, uint32_t(4)); }); });
}
// function 162114
Value w19244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_100822 = c.fn->held_()[0]; const Value live3_100825 = c.fn->held_()[1]; const Value t_100823 = c.fn->held_()[2]; const Value arm3_100826 = c.fn->held_()[3];  Value p2_100827 = c[0]; 
for (Walk t256419(get(P14_100822, NM(447), SITE(168401))); t256419.next();) { const Value t256420 = listOf(t256419.now()); Value at14_100828 = element(t256420, 0.0); Value n3_100829 = element(t256420, 1.0);
(void)({ const Value t256421 = self; ({ const Value t256422[] = {p2_100827, n3_100829, (truthy(live3_100825) ? ({ const Value t256423[] = {Value(((num(t_100823) - num(at14_100828)) / 0.39))}; call(G.clamp49_5151, undefined, t256423, uint32_t(1)); }) : Value(1.0))}; invoke(t256421, NM(447), SITE(168402), t256422, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_100822, NM(2232), SITE(168403)), null) && less(t_100823, get(P14_100822, NM(2232), SITE(168404)), 3))) {
{
double u_100830 = (num(t_100823) - num(get(P14_100822, NM(2232), SITE(168405))));
(void)({ const Value t256424 = self; ({ const Value t256425[] = {p2_100827, element(G.NAIL_5159, 0.0), add(element(G.NAIL_5159, 1.0), Value(0.004)), Value((truthy(live3_100825) ? ((0.3 * std::exp(((-2.2) * u_100830))) * std::sin((u_100830 * 7.5))) : 0.0))}; invoke(t256424, NM(819), SITE(168406), t256425, uint32_t(4)); }); });
(void)({ const Value t256426 = p2_100827; ({ const Value t256427[] = {element(G.NAIL_5159, 0.0), add(element(G.NAIL_5159, 1.0), Value(0.002)), Value(0.0045), TX(6723), G.INK20_5150, Value(0.0012)}; invoke(t256426, NM(94), SITE(168407), t256427, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t256428 = get(get(self, NM(768), SITE(168408)), NM(3036), SITE(168409)); !truthy(t256428) ? t256428 : Value((!truthy(live3_100825) || less(t_100823, get(P14_100822, NM(162), SITE(168410)), 3))); }))) {
(void)({ const Value t256429 = self; ({ const Value t256430[] = {p2_100827, element(G.CUP_5161, 0.0), Value(0.0), (truthy(({ const Value t256433 = live3_100825; !truthy(t256433) ? t256433 : Value(!looseEqual(get(P14_100822, NM(1188), SITE(168413)), null)); })) ? ({ const Value t256431 = self; ({ const Value t256432[] = {Value((num(t_100823) - num(get(P14_100822, NM(1188), SITE(168411)))))}; invoke(t256431, NM(227), SITE(168412), t256432, uint32_t(1)); }); }) : Value(0.0))}; invoke(t256429, NM(654), SITE(168414), t256430, uint32_t(4)); }); });
}
if (truthy(live3_100825)) {
{ double n3_100831 = 0.0;
for (; (n3_100831 < 4.0); (n3_100831 = (n3_100831 + 1.0))) {
{
Value u_100832 = f47(t_100823, 0.22, n3_100831, Value(4.0), undefined);
(void)({ const Value t256435 = p2_100827; ({ const Value t256436[] = {Value((0.655 + (0.008 * std::sin(({ double t256437 = (num(u_100832) * 5.0); (t256437 + n3_100831); }))))), Value((0.1 + (0.07 * num(u_100832)))), Value((0.008 + (0.016 * num(u_100832)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t256439 = (0.16 * std::sin((num(u_100832) * M_PI))); (t256439 * (1.0 - num(({ const Value t256438[] = {t_100823, Value((num(get(P14_100822, NM(65), SITE(168415))) - 1.4)), Value((num(get(P14_100822, NM(65), SITE(168416))) - 0.1))}; call(G.st3_5129, undefined, t256438, uint32_t(3)); })))); }))}; invoke(t256435, NM(288), SITE(168417), t256436, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_100826)) {
{
if (equal(get(arm3_100826, NM(479), SITE(168418)), TX(614))) {
(void)({ const Value t256440 = self; ({ const Value t256441[] = {p2_100827, Value((num(get(arm3_100826, NM(0), SITE(168419))) - 0.04)), Value(({ Value t256442 = get(arm3_100826, NM(33), SITE(168420)); (num(t256442) - num(element(G.CUP_5161, 1.0))); })), Value(0.0)}; invoke(t256440, NM(654), SITE(168421), t256441, uint32_t(4)); }); });
}
if (equal(get(arm3_100826, NM(479), SITE(168422)), TX(4486))) {
(void)({ const Value t256443 = self; ({ const Value t256444[] = {p2_100827, Value((num(get(arm3_100826, NM(0), SITE(168423))) - 0.004)), Value((num(get(arm3_100826, NM(33), SITE(168424))) - 0.012)), Value((0.12 * std::sin((num(t_100823) * 6.0))))}; invoke(t256443, NM(819), SITE(168425), t256444, uint32_t(4)); }); });
}
if (equal(get(arm3_100826, NM(479), SITE(168426)), TX(4485))) {
(void)({ const Value t256445 = p2_100827; ({ const Value t256446[] = {get(arm3_100826, NM(0), SITE(168427)), get(arm3_100826, NM(33), SITE(168428)), Value(function(w19245, "", 1, {}, 2)), Value(0.95)}; invoke(t256445, NM(410), SITE(168429), t256446, uint32_t(4)); }); });
}
(void)({ const Value t256447 = self; ({ const Value t256448[] = {p2_100827, (equal(get(arm3_100826, NM(479), SITE(168432)), TX(4485)) ? ({ Obj* t256449 = object(3); copyInto(t256449, arm3_100826); t256449->put(NM(0), add(get(arm3_100826, NM(0), SITE(168430)), Value(0.022))); t256449->put(NM(33), add(get(arm3_100826, NM(33), SITE(168431)), Value(0.036))); Value{t256449}; }) : arm3_100826)}; invoke(t256447, NM(184), SITE(168433), t256448, uint32_t(2)); }); });
}
}
return undefined;
}
// live 162869
Value w19359(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101221 = c.fn->held_()[0];  Value p_101222 = c[0]; Value t_101223 = c[1]; 
(void)({ const Value t257354[] = {p_101222, get(q2_101221, NM(827), SITE(168811)), Value(6.4)}; call(G.auto_5186, undefined, t257354, uint32_t(3)); });
Value x_101224 = ({ const Value t257355[] = {Value((-0.9)), Value(2.35), ({ const Value t257356[] = {Value((num(t_101223) / 3.0))}; call(G.clamp50_5173, undefined, t257356, uint32_t(1)); })}; call(G.mix38_5174, undefined, t257355, uint32_t(3)); }); double r_101225 = 0.31; double flat10_101226 = (0.02 * Jmax(0.0, num(({ const Value t257357[] = {Value((num(x_101224) / r_101225))}; call(G.sin9_5177, undefined, t257357, uint32_t(1)); }))));
(void)({ const Value t257358[] = {p_101222, Value((num(x_101224) - 0.62)), get(q2_101221, NM(1), SITE(168812)), ({ Obj* t257359 = object(3); t257359->put(NM(104), t_101223); t257359->put(NM(96), Value(1.0)); copyInto(t257359, (less(t_101223, Value(3.0), 0) ? made(SHAPE(2658), {Value((num(x_101224) * 4.8)), Value(1.0), made(SHAPE(601), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_101223, Value(4.4), 0) ? made(SHAPE(863), {made(SHAPE(1344), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(863), {made(SHAPE(79), {listed({({ const Value t257360[] = {Value(0.4), Value(0.55), ({ const Value t257361[] = {t_101223, Value(4.4), Value(5.0)}; call(G.st3_5129, undefined, t257361, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257360, uint32_t(3)); }), ({ const Value t257362[] = {Value((-0.5)), Value(0.02), ({ const Value t257363[] = {t_101223, Value(4.4), Value(5.0)}; call(G.st3_5129, undefined, t257363, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257362, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t257359}; })}; call(G.man2_5182, undefined, t257358, uint32_t(4)); });
(void)({ const Value t257364 = p_101222; ({ const Value t257365[] = {x_101224, Value(0.3), Value(0.5), Value(0.04)}; invoke(t257364, NM(289), SITE(168813), t257365, uint32_t(4)); }); });
(void)({ const Value t257366 = p_101222; ({ const Value t257367[] = {x_101224, Value((r_101225 - flat10_101226)), Value(function(w19360, "", 1, {x_101224, Value(r_101225), t_101223}, 2))}; invoke(t257366, NM(410), SITE(168814), t257367, uint32_t(3)); }); });
return undefined;
}
// function 163405
Value w19454(const Call& c) { Globals& G = *now_; (void)c;     Value p4_101460 = c[0]; 
(void)({ const Value t258126 = p4_101460; ({ const Value t258127[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17162), G.INK21_5172, Value(0.0025)}; invoke(t258126, NM(599), SITE(169074), t258127, uint32_t(7)); }); });
for (Walk t258128(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t258128.next();) { Value y_101461 = t258128.now();
(void)({ const Value t258129 = p4_101460; ({ const Value t258130[] = {Value(0.0), Value((num(y_101461) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17163), Value(0.002)}; invoke(t258129, NM(158), SITE(169075), t258130, uint32_t(7)); }); });
}
(void)({ const Value t258131 = p4_101460; ({ const Value t258132[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17164), Value(0.006)}; invoke(t258131, NM(168), SITE(169076), t258132, uint32_t(3)); }); });
return undefined;
}
// rail2 163851
Value w19492(const Call& c) { Globals& G = *now_; (void)c;     Value p_101612 = c[0]; Value a2_101613 = c[1]; Value b_101614 = c[2]; Value t258382 = c[3]; if (t258382.undef()) t258382 = Value(0.2); Value y_101615 = t258382; Value t258383 = c[4]; if (t258383.undef()) t258383 = Value(object()); Value o_101616 = t258383; 
Value C5_101617 = (truthy(get(o_101616, NM(365), SITE(169276))) ? listed({listed({Value(0.0), TX(4574)}), listed({Value(0.45), TX(4573)}), listed({Value(1.0), TX(4572)})}) : listed({listed({Value(0.0), TX(4568)}), listed({Value(0.45), TX(4569)}), listed({Value(1.0), TX(1608)})}));
{ Value x_101618 = add(a2_101613, Value(0.3));
for (; less(x_101618, b_101614, 0); (void)(x_101618 = add(x_101618, Value(1.5)))) {
(void)({ const Value t258385 = p_101612; ({ const Value t258386[] = {x_101618, y_101615, Value(0.09), Value(0.62), (truthy(get(o_101616, NM(365), SITE(169277))) ? TX(17207) : TX(1608))}; invoke(t258385, NM(108), SITE(169278), t258386, uint32_t(5)); }); });
} }
(void)({ const Value t258387 = p_101612; ({ const Value t258388[] = {a2_101613, add(y_101615, Value(0.34)), Value((num(b_101614) - num(a2_101613))), Value(0.3), ({ const Value t258389 = p_101612; ({ Arr* t258390 = array(5); t258390->push(Value(0.0)); t258390->push(add(y_101615, Value(0.34))); t258390->push(Value(0.0)); t258390->push(add(y_101615, Value(0.64))); spread(t258390, C5_101617); const Value t258390r = invoke(t258389, NM(201), SITE(169279), t258390->a, uint32_t(t258390->n)); keep(t258390); t258390r; }); })}; invoke(t258387, NM(108), SITE(169280), t258388, uint32_t(5)); }); });
(void)({ const Value t258391 = p_101612; ({ const Value t258392[] = {a2_101613, add(y_101615, Value(0.475)), Value((num(b_101614) - num(a2_101613))), Value(0.025), TX(17208), Value(0.0)}; invoke(t258391, NM(108), SITE(169281), t258392, uint32_t(6)); }); });
if (truthy(get(o_101616, NM(365), SITE(169282)))) {
{ double i_101619 = 0.0;
for (; ({ double t258394 = i_101619; (t258394 < ((num(b_101614) - num(a2_101613)) * 9.0)); }); (i_101619 = (i_101619 + 1.0))) {
(void)({ const Value t258395 = p_101612; ({ const Value t258396[] = {({ Value t258399 = add(a2_101613, Value(0.05)); add(t258399, Value(({ Value t258398 = ({ const Value t258397[] = {Value(i_101619), Value(3.0)}; call(G.hash_29, undefined, t258397, uint32_t(2)); }); (num(t258398) * ((num(b_101614) - num(a2_101613)) - 0.1)); }))); }), ({ Value t258401 = add(y_101615, Value(0.37)); add(t258401, Value((0.24 * num(({ const Value t258400[] = {Value(i_101619), Value(4.0)}; call(G.hash_29, undefined, t258400, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t258402[] = {Value(i_101619), Value(5.0)}; call(G.hash_29, undefined, t258402, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t258403[] = {Value(i_101619), Value(6.0)}; call(G.hash_29, undefined, t258403, uint32_t(2)); }))))), (truthy(Jmod(i_101619, 3.0)) ? TX(17209) : TX(17210)), Value(0.0)}; invoke(t258395, NM(599), SITE(169283), t258396, uint32_t(6)); }); });
} }
}
return undefined;
}
// shed3 164027
Value w19525(const Call& c) { Globals& G = *now_; (void)c;     Value p_101759 = c[0]; Value w_101760 = c[1]; Value h4_101761 = c[2]; Value wet6_101762 = c[3]; 
(void)({ const Value t258698[] = {p_101759, Value((-0.1)), add(w_101760, Value(0.2)), add(h4_101761, Value(0.2)), TX(17252), Value(0.26)}; call(G.planks3_5201, undefined, t258698, uint32_t(6)); });
(void)({ const Value t258699 = p_101759; ({ const Value t258700[] = {Value((-0.1)), Value((-2.0)), add(w_101760, Value(0.2)), Value(2.0), ({ const Value t258701 = p_101759; ({ const Value t258702[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17253)}), listed({Value(1.0), TX(17254)})}; invoke(t258701, NM(201), SITE(169418), t258702, uint32_t(6)); }); }), Value(0.0)}; invoke(t258699, NM(108), SITE(169419), t258700, uint32_t(6)); }); });
{ double i_101763 = 0.0;
for (; (i_101763 < 6.0); (i_101763 = (i_101763 + 1.0))) {
(void)({ const Value t258704 = p_101759; ({ const Value t258705[] = {Value((num(({ const Value t258706[] = {Value(i_101763), Value(1.0)}; call(G.hash_29, undefined, t258706, uint32_t(2)); })) * num(w_101760))), Value(((-0.1) - (0.25 * num(({ const Value t258707[] = {Value(i_101763), Value(2.0)}; call(G.hash_29, undefined, t258707, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17255), Value(0.0)}; invoke(t258704, NM(599), SITE(169420), t258705, uint32_t(6)); }); });
} }
(void)({ const Value t258708 = p_101759; ({ const Value t258709[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet6_101762) ? ({ const Value t258710 = p_101759; ({ const Value t258711[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17256)}), listed({Value(1.0), TX(17257)})}; invoke(t258710, NM(201), SITE(169421), t258711, uint32_t(6)); }); }) : ({ const Value t258712 = p_101759; ({ const Value t258713[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17258)}), listed({Value(0.4), TX(17259)}), listed({Value(1.0), TX(17260)})}; invoke(t258712, NM(201), SITE(169422), t258713, uint32_t(7)); }); })), TX(6741), Value(0.0), Value(0.07)}; invoke(t258708, NM(108), SITE(169423), t258709, uint32_t(8)); }); });
(void)({ const Value t258714 = p_101759; ({ const Value t258715[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet6_101762) ? TX(17261) : TX(17262)), Value(0.0)}; invoke(t258714, NM(108), SITE(169424), t258715, uint32_t(6)); }); });
(void)({ const Value t258716 = p_101759; ({ const Value t258717[] = {Value(2.15), Value(1.3), Value(function(w19526, "", 1, {}, 2))}; invoke(t258716, NM(410), SITE(169425), t258717, uint32_t(3)); }); });
(void)({ const Value t258718 = p_101759; ({ const Value t258719[] = {Value(2.0), Value(0.0), Value(function(w19527, "", 1, {}, 2))}; invoke(t258718, NM(410), SITE(169426), t258719, uint32_t(3)); }); });
(void)({ const Value t258720 = p_101759; ({ const Value t258721[] = {Value(4.05), Value(0.0), Value(function(w19528, "", 1, {}, 2))}; invoke(t258720, NM(410), SITE(169427), t258721, uint32_t(3)); }); });
(void)({ const Value t258722 = p_101759; ({ const Value t258723[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17263)}; invoke(t258722, NM(108), SITE(169428), t258723, uint32_t(5)); }); });
(void)({ const Value t258724 = p_101759; ({ const Value t258725[] = {TX(3693), Value(4.78), Value(2.36), Value(0.16), TX(3679)}; invoke(t258724, NM(104), SITE(169429), t258725, uint32_t(5)); }); });
(void)({ const Value t258726 = p_101759; ({ const Value t258727[] = {TX(17264), Value(4.78), Value(2.14), Value(0.11), TX(16835)}; invoke(t258726, NM(104), SITE(169430), t258727, uint32_t(5)); }); });
(void)({ const Value t258728 = p_101759; ({ const Value t258729[] = {TX(17265), Value(4.78), Value(1.98), Value(0.11), TX(16835)}; invoke(t258728, NM(104), SITE(169431), t258729, uint32_t(5)); }); });
return undefined;
}
// function 164034
Value w19527(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101765 = c[0]; 
return ({ const Value t258731[] = {p2_101765}; call(G.bench_1368, undefined, t258731, uint32_t(1)); });
}
// function 164242
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101855 = c[0]; 
(void)({ const Value t258973 = p2_101855; ({ const Value t258974[] = {Value(0.0), Value(0.0), Value(0.085), TX(16825), G.INK22_5224, Value(0.002)}; invoke(t258973, NM(94), SITE(169574), t258974, uint32_t(6)); }); });
(void)({ const Value t258975 = p2_101855; ({ const Value t258976[] = {Value(0.0), Value(0.0), Value(0.068), TX(16960), G.INK22_5224, Value(0.001)}; invoke(t258975, NM(94), SITE(169575), t258976, uint32_t(6)); }); });
(void)({ const Value t258977 = p2_101855; ({ const Value t258978[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4336), G.INK22_5224, Value(0.002)}; invoke(t258977, NM(108), SITE(169576), t258978, uint32_t(7)); }); });
(void)({ const Value t258979 = p2_101855; ({ const Value t258980[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16538), Value(0.0)}; invoke(t258979, NM(108), SITE(169577), t258980, uint32_t(6)); }); });
return undefined;
}
// linenight 164683
Value w19645(const Call& c) { (void)c;     Value q2_102030 = c[0]; 
return made(SHAPE(1015), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6681), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17429), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17430), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1743), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w19646, "back", 3, {q2_102030}, 2)), Value(function(w19647, "live", 3, {}, 2)), Value(function(w19648, "over", 3, {}, 2))});
}
// lineday 164713
Value w19649(const Call& c) { (void)c;      
return made(SHAPE(2698), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(17431), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w19650, "back", 3, {}, 2)), Value(function(w19651, "live", 3, {}, 2))});
}
// function 165217
Value w19737(const Call& c) { Globals& G = *now_; (void)c;     Value p_102312 = c[0]; Value w_102313 = c[1]; Value h4_102314 = c[2]; Value q3_102315 = c[3]; 
(void)({ const Value t260338[] = {p_102312, Value((-0.1)), add(w_102313, Value(0.2)), add(h4_102314, Value(0.2)), TX(17547), TX(481), Value(0.13), Value(0.28)}; call(G.block5_5194, undefined, t260338, uint32_t(8)); });
if (equal(get(q3_102315, NM(901), SITE(170162)), TX(14309))) {
{
(void)({ const Value t260339 = p_102312; ({ const Value t260340[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_102314) * 0.24))}), listed({Value(1.12), Value((num(h4_102314) * 0.4))}), listed({Value(1.3), Value((num(h4_102314) * 0.62))}), listed({Value(1.46), Value((num(h4_102314) * 0.66))}), listed({Value(2.0), Value((num(h4_102314) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t260341 = p_102312; ({ const Value t260342[] = {Value(1.0), Value((num(h4_102314) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(17548)}), listed({Value(1.0), TX(17549)})}; invoke(t260341, NM(201), SITE(170163), t260342, uint32_t(6)); }); }), G.INK22_5224, Value(0.012)}; invoke(t260339, NM(584), SITE(170164), t260340, uint32_t(4)); }); });
for (Walk t260343(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t260343.next();) { const Value t260344 = listOf(t260343.now()); Value x_102316 = element(t260344, 0.0); Value y_102317 = element(t260344, 1.0); Value u_102318 = element(t260344, 2.0); Value v_102319 = element(t260344, 3.0);
{
(void)({ const Value t260345 = p_102312; ({ const Value t260346[] = {listed({listed({x_102316, Value((num(h4_102314) * num(y_102317)))}), listed({add(x_102316, Value(0.035)), Value((num(h4_102314) * num(y_102317)))}), listed({add(u_102318, Value(0.1)), Value((num(h4_102314) * num(v_102319)))}), listed({u_102318, Value((num(h4_102314) * num(v_102319)))})}), TX(17550), Value(0.0)}; invoke(t260345, NM(584), SITE(170165), t260346, uint32_t(3)); }); });
(void)({ const Value t260347 = p_102312; ({ const Value t260348[] = {listed({x_102316, Value((num(h4_102314) * num(y_102317))), u_102318, Value((num(h4_102314) * num(v_102319)))}), TX(17551), Value(0.006)}; invoke(t260347, NM(168), SITE(170166), t260348, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t260349 = p_102312; ({ const Value t260350[] = {listed({listed({Value(1.08), Value((num(h4_102314) * 0.1))}), listed({Value(2.0), Value((num(h4_102314) * 0.1))}), listed({Value(2.0), Value((num(h4_102314) * 0.62))}), listed({Value(1.3), Value((num(h4_102314) * 0.62))})}), ({ const Value t260351 = p_102312; ({ const Value t260352[] = {Value(1.0), Value(0.0), Value(2.0), h4_102314, listed({Value(0.0), TX(17552)}), listed({Value(1.0), TX(17542)})}; invoke(t260351, NM(201), SITE(170167), t260352, uint32_t(6)); }); }), G.INK22_5224, Value(0.008)}; invoke(t260349, NM(584), SITE(170168), t260350, uint32_t(4)); }); });
(void)({ const Value t260353 = p_102312; ({ const Value t260354[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_102314) * 0.2)), TX(17537), G.INK22_5224, Value(0.02)}; invoke(t260353, NM(108), SITE(170169), t260354, uint32_t(7)); }); });
(void)({ const Value t260355 = p_102312; ({ const Value t260356[] = {TX(17271), Value(1.58), Value((num(h4_102314) * 0.3)), Value(0.17), TX(17553), TX(34), Value(500.0)}; invoke(t260355, NM(104), SITE(170170), t260356, uint32_t(7)); }); });
}
}
return undefined;
}
// function 165603
Value w19817(const Call& c) { (void)c;     Value p_102567 = c[0]; Value t_102568 = c[1]; Value q3_102569 = c[2]; 
return ({ const Value t260964 = p_102567; ({ const Value t260965[] = {Value(0.9), Value((num(get(q3_102569, NM(186), SITE(170462))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_102569, NM(901), SITE(170463)), TX(2769)) ? 0.06 : 0.35))}; invoke(t260964, NM(288), SITE(170464), t260965, uint32_t(5)); }); });
}
// act 165890
Value w19883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102739 = c[0]; Value t_102740 = c[1]; Value who4_102741 = c[2]; Value a2_102742 = c[3]; Value t261358 = c[4]; if (t261358.undef()) t261358 = Value(object()); Value o_102743 = t261358; Value t261359 = c[5]; if (t261359.undef()) t261359 = Value(0.0); Value y_102744 = t261359; 
if ((!truthy(get(o_102743, NM(2249), SITE(170689))) && !truthy(({ const Value t261360 = self; ({ const Value t261361[] = {who4_102741}; invoke(t261360, NM(10), SITE(170690), t261361, uint32_t(1)); }); })))) {
return null;
}
Value on13_102745 = ({ const Value t261362 = self; ({ const Value t261363[] = {who4_102741, t_102740}; invoke(t261362, NM(2233), SITE(170691), t261363, uint32_t(2)); }); });
Value x_102746 = a2_102742; Value go4_102747 = Value(object());
if ((({ Value t261364 = get(o_102743, NM(1625), SITE(170692)); !equal(t261364, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1698), SITE(170693))))) {
{
Value f3_102750 = element(get(self, NM(436), SITE(170694)), who4_102741);
if (equal(f3_102750, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(502), SITE(170695)))) {
{
Value u_102751 = ({ const Value t261365[] = {Value(((num(t_102740) - num(f3_102750)) / 2.2))}; call(G.clamp51_5225, undefined, t261365, uint32_t(1)); }); double v_102752 = (1.0 - Jpow((1.0 - num(u_102751)), 2.0));
(void)(x_102746 = ({ const Value t261366[] = {get(o_102743, NM(1625), SITE(170696)), a2_102742, Value(v_102752)}; call(G.mix39_5226, undefined, t261366, uint32_t(3)); }));
if ((less(u_102751, Value(1.0), 0) && !truthy(get(o_102743, NM(517), SITE(170697))))) {
(void)(go4_102747 = made(SHAPE(2766), {Value(({ double t261367 = (num(x_102746) * 4.8); (t261367 * Jsign((num(a2_102742) - num(get(o_102743, NM(1625), SITE(170698)))))); })), Value((truthy(get(o_102743, NM(10), SITE(170699))) ? 1.0 : 0.0)), Value(Jsign((num(a2_102742) - num(get(o_102743, NM(1625), SITE(170700))))))}));
}
}
}
}
} else {
if (({ Value t261368 = get(o_102743, NM(1625), SITE(170701)); !equal(t261368, ({ 0.0; undefined; })); })) {
return null;
}
}
Value pose3_102748 = (truthy(on13_102745) ? ({ const Value t261371 = ({ const Value t261370 = get(o_102743, NM(949), SITE(170702)); truthy(t261370) ? t261370 : ({ Value t261369 = G.SAY4_5285; element(t261369, get(o_102743, NM(95), SITE(170703))); }); }); truthy(t261371) ? t261371 : (truthy(get(o_102743, NM(517), SITE(170704))) ? TX(1001) : TX(48)); }) : get(o_102743, NM(95), SITE(170705))); Value q2_102749 = ({ Obj* t261372 = object(6); copyInto(t261372, ({ const Value t261373[] = {who4_102741}; call(G.LOOK7_5231, undefined, t261373, uint32_t(1)); })); copyInto(t261372, o_102743); copyInto(t261372, (truthy(get(o_102743, NM(1028), SITE(170706))) ? made(SHAPE(2767), {Value(0.0), TX(17686), Value(0.0)}) : Value(0.0))); t261372->put(NM(95), pose3_102748); t261372->put(NM(104), add(t_102740, Value((num(lengthOf(who4_102741, SITE(170707))) * 1.7)))); copyInto(t261372, go4_102747); Value{t261372}; });
if (truthy(({ const Value t261374 = on13_102745; !truthy(t261374) ? t261374 : Value(equal(get(o_102743, NM(95), SITE(170708)), TX(1000))); }))) {
(void)({ const double t261375 = 0.0; set(q2_102749, NM(10), Value(t261375), SITE(170709)); t261375; });
}
if (truthy(get(o_102743, NM(1368), SITE(170710)))) {
(void)({ const Value t261376 = p_102739; ({ const Value t261377[] = {x_102746, Value(0.3), Value(0.3), Value(0.04)}; invoke(t261376, NM(289), SITE(170711), t261377, uint32_t(4)); }); });
}
(void)({ const Value t261378[] = {p_102739, x_102746, who4_102741, q2_102749, ({ const Value t261379 = y_102744; truthy(t261379) ? t261379 : Value((truthy(get(o_102743, NM(1368), SITE(170712))) ? 0.001 : 0.0)); })}; call(G.man2_5182, undefined, t261378, uint32_t(5)); });
if (truthy(get(o_102743, NM(1028), SITE(170713)))) {
(void)({ const Value t261380[] = {p_102739, x_102746, y_102744, Value(function(w19884, "", 2, {o_102743}, 2))}; call(G.px2_5055, undefined, t261380, uint32_t(4)); });
}
return x_102746;
}
// point 166166
Value w19914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_102833 = ({ const Value t261724 = get(self, NM(173), SITE(171104)); ({ const Value t261725[] = {TX(17718)}; invoke(t261724, NM(2324), SITE(171105), t261725, uint32_t(1)); }); });
(void)({ Value t261727; t261727 = ({ const Value t261728 = b_102833; if (t261728.none()) goto L261726; ({ const Value t261729[] = {made(SHAPE(2604), {Value(true)})}; invoke(t261728, NM(3290), SITE(171106), t261729, uint32_t(1)); }); }); L261726: t261727; });
return undefined;
}
// back 166170
Value w19915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(171107)))) {
return Value(false);
}
if (truthy(({ const Value t261730 = get(self, NM(2295), SITE(171108)); !truthy(t261730) ? t261730 : lengthOf(get(self, NM(213), SITE(171109)), SITE(171110)); }))) {
(void)({ const Value t261731 = self; invoke(t261731, NM(240), SITE(171111), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t261732 = self; invoke(t261732, NM(814), SITE(171112), nullptr, uint32_t(0)); });
}
return Value(true);
}
// muchKey 168027
Value w20245(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5332, NM(296), SITE(173382)), TX(2686)) ? TX(18074) : (equal(get(G.S36_5332, NM(296), SITE(173381)), TX(15)) ? TX(18075) : TX(26)));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f37, "townfolk.js:54 h4"},
{(const void*)f140, "waterface.js:10 driftOf"},
{(const void*)w147, "waterface.js:32 function"},
{(const void*)w173, "germanyview.js:120 function"},
{(const void*)w226, "window.js:9 function"},
{(const void*)w247, "germanyland.js:114 r"},
{(const void*)f465, "roadsolid.js:19 follow"},
{(const void*)f466, "roadsolid.js:20 bodies"},
{(const void*)w524, "figure.js:194 bottle"},
{(const void*)w576, "figure.js:200 mic"},
{(const void*)f681, "wildkin.js:96 legs"},
{(const void*)w744, "stationroom.js:89 function"},
{(const void*)f754, "roadstop.js:16 near13"}, {(const void*)w754, "roadstop.js:16 near13"},
{(const void*)w822, "restplace.js:44 function"},
{(const void*)w929, "stationlocal.js:94 function"},
{(const void*)f1055, "stationwild.js:14 wild"},
{(const void*)w1073, "stationwild.js:19 function"},
{(const void*)g1084, "stationwild.js:25 function"}, {(const void*)w1084, "stationwild.js:25 function"},
{(const void*)w1173, "stationwild.js:61 function"},
{(const void*)w1310, "stationmoonrest.js:38 function"},
{(const void*)w1319, "stationmoonrest.js:41 function"},
{(const void*)w1440, "stationlife.js:227 function"},
{(const void*)f1473, "carlines.js:75 lean"},
{(const void*)f1508, "carvents.js:51 wall4"},
{(const void*)w1532, "carart.js:1195 function"},
{(const void*)w1553, "carart.js:1235 arc"},
{(const void*)f1567, "carart.js:1295 parts2"},
{(const void*)w1709, "weather.js:190 function"},
{(const void*)w1712, "weatherview.js:22 function"},
{(const void*)f1734, "shopwrecks.js:46 blown"}, {(const void*)w1734, "shopwrecks.js:46 blown"},
{(const void*)w1746, "roadcut.js:18 function"},
{(const void*)w1777, "groundwork.js:19 function"},
{(const void*)w1853, "roadpaint.js:80 function"},
{(const void*)f1876, "roadpaint.js:97 one8"},
{(const void*)f1913, "lightview.js:26 halo2"},
{(const void*)f2187, "roadview.js:183 keep4"}, {(const void*)w2187, "roadview.js:183 keep4"},
{(const void*)f2252, "roadview.js:618 hot3"}, {(const void*)w2252, "roadview.js:618 hot3"},
{(const void*)w2254, "roadview.js:618 function"},
{(const void*)w2268, "roadview.js:744 function"},
{(const void*)w2426, "nevadaland.js:125 function"},
{(const void*)w2493, "nevadacity.js:141 function"},
{(const void*)w2514, "nevadacity.js:161 function"},
{(const void*)w2623, "africamarket.js:91 function"},
{(const void*)f2703, "asiaview.js:409 cables"},
{(const void*)w2723, "asiaplaces.js:70 function"},
{(const void*)f2754, "asiaplaces.js:137 citystreet"},
{(const void*)f2942, "moonstamp.js:36 stamp"},
{(const void*)w2998, "mooncity.js:82 function"},
{(const void*)f3045, "mooncity.js:125 rails"},
{(const void*)f3163, "moonsky.js:26 cometAt"},
{(const void*)f3254, "dreamview.js:45 tar3"}, {(const void*)w3254, "dreamview.js:45 tar3"},
{(const void*)f3370, "japantokyo.js:113 vend"},
{(const void*)w3390, "japantokyo.js:139 function"},
{(const void*)w3448, "japantokyo.js:224 function"},
{(const void*)f3498, "japansights.js:46 stationfront"}, {(const void*)w3498, "japansights.js:46 stationfront"},
{(const void*)f3512, "japansights.js:71 levelcrossing"}, {(const void*)w3512, "japansights.js:71 levelcrossing"},
{(const void*)w3521, "japansights.js:86 function"},
{(const void*)f3678, "bridges.js:31 A3"},
{(const void*)f3695, "fans.js:29 fan2"},
{(const void*)w3752, "sites.js:338 function"},
{(const void*)f3962, "houses.js:33 up6"},
{(const void*)w3964, "houses.js:34 at"},
{(const void*)w3967, "houses.js:38 function"},
{(const void*)w4182, "skin.js:15 function"},
{(const void*)w4310, "solid.js:70 function"},
{(const void*)f4375, "solid.js:127 top2"},
{(const void*)w4414, "traffic.js:152 rear"},
{(const void*)w4449, "traffic.js:622 function"},
{(const void*)f4520, "fork.js:24 soft9"},
{(const void*)w4537, "crash.js:129 function"},
{(const void*)w4640, "builder.js:90 function"},
{(const void*)w4711, "builder.js:54 function"},
{(const void*)f4758, "story.js:576 known4"}, {(const void*)w4758, "story.js:576 known4"},
{(const void*)w4788, "career.js:166 newCareer"},
{(const void*)w4891, "career.js:664 function"},
{(const void*)f4959, "career.js:844 winter2"},
{(const void*)f5081, "shoprudy.js:45 ground3"},
{(const void*)w5125, "shopunder.js:19 function"},
{(const void*)w5161, "shopollie.js:56 function"},
{(const void*)w5254, "shopdrive.js:39 function"},
{(const void*)w5257, "shopdrive.js:41 function"},
{(const void*)w5306, "shophome.js:60 function"},
{(const void*)w5308, "shophome.js:63 function"},
{(const void*)w5368, "shopshed.js:123 function"},
{(const void*)w5434, "shopshed.js:216 view"},
{(const void*)w5563, "shopacts.js:23 function"},
{(const void*)w5662, "shoplife.js:72 function"},
{(const void*)w5741, "shopbig.js:34 function"},
{(const void*)f5809, "main.js:47 describe"}, {(const void*)w5809, "main.js:47 describe"},
{(const void*)w5838, "main.js:187 function"},
{(const void*)w5894, "shim.js:2 getContext"},
{(const void*)w5941, "report.js:46 function"},
{(const void*)w5948, "beat.js:11 learn"},
{(const void*)w6003, "motion.js:76 smear"},
{(const void*)w6066, "draw.js:108 constructor"},
{(const void*)w6112, "draw.js:192 draw"},
{(const void*)f6151, "dials2.js:10 at14"},
{(const void*)w6247, "dials2.js:269 live"},
{(const void*)w6287, "dials2.js:361 max"},
{(const void*)w6288, "dials2.js:362 back"},
{(const void*)f6362, "dials.js:74 rnd5"},
{(const void*)w6365, "dials.js:79 weave"},
{(const void*)w6411, "dials.js:184 back"},
{(const void*)w6470, "dials.js:332 function"},
{(const void*)w6582, "townfolk.js:27 townOf"},
{(const void*)w6675, "water.js:84 near"},
{(const void*)w6750, "germanchurches.js:23 function"},
{(const void*)w6816, "germanydom.js:93 oldmarket"},
{(const void*)f6831, "alpsview.js:33 Y"},
{(const void*)w6886, "alpsview.js:121 kid"},
{(const void*)w6910, "alpsview.js:143 function"},
{(const void*)w6913, "alpsview.js:146 balloonup"},
{(const void*)w6941, "germanysights.js:9 hull2"},
{(const void*)w7050, "germanyland.js:45 stacks"},
{(const void*)w7201, "europe.js:17 valley"},
{(const void*)w7260, "roadcars.js:84 sledge"},
{(const void*)w7300, "roaddrivers.js:80 constructor"},
{(const void*)w7389, "roadknown.js:9 function"},
{(const void*)w7457, "roadhand.js:60 tell"},
{(const void*)w7473, "roadhand.js:97 react"},
{(const void*)w7527, "figure.js:6 tog"},
{(const void*)w7548, "figure.js:30 yawn"},
{(const void*)w7555, "figure.js:37 kneel"},
{(const void*)w7693, "wildkin.js:92 function"},
{(const void*)w7736, "roadside.js:48 function"},
{(const void*)w7817, "stationroom.js:42 scare"},
{(const void*)g7945, "stationwild.js:7 function"}, {(const void*)w7945, "stationwild.js:7 function"},
{(const void*)w7960, "stationrest.js:37 ends"},
{(const void*)w7966, "stationplays.js:14 bark"},
{(const void*)g7995, "stationplays.js:87 function"}, {(const void*)w7995, "stationplays.js:87 function"},
{(const void*)w8004, "stationplays.js:92 function"},
{(const void*)g8024, "stationplays.js:105 function"}, {(const void*)w8024, "stationplays.js:105 function"},
{(const void*)w8161, "stationlife.js:149 quiet"},
{(const void*)w8240, "stationlife.js:241 line"},
{(const void*)w8247, "stationlife.js:247 courier"},
{(const void*)w8257, "stationlife.js:254 foldtable"},
{(const void*)w8342, "roadherd.js:20 reach"},
{(const void*)w8743, "weather.js:33 film"},
{(const void*)w8745, "weather.js:37 blank"},
{(const void*)w8778, "wild.js:14 when"},
{(const void*)w8877, "weatherview.js:58 herd"},
{(const void*)w8913, "weatherview.js:143 sky_"},
{(const void*)w8930, "shopthings.js:18 field"},
{(const void*)w8951, "shopthings.js:37 car"},
{(const void*)w9002, "shopthings.js:118 box4"},
{(const void*)f9007, "shopthings.js:120 hand7"},
{(const void*)w9114, "roaddust.js:51 pieces"},
{(const void*)w9198, "roadview.js:86 tan"},
{(const void*)w9202, "roadview.js:92 scale"},
{(const void*)w9225, "roadview.js:119 function"},
{(const void*)w9270, "alpssights.js:42 watercastle"},
{(const void*)w9391, "alpsland.js:25 share"},
{(const void*)w9419, "alpsregions.js:5 chest"},
{(const void*)w9647, "nevadaview.js:274 tiedhorse"},
{(const void*)w9667, "nevadaview.js:295 function"},
{(const void*)w9706, "nevadaland.js:23 function"},
{(const void*)w9736, "nevadaland.js:102 LIT3"},
{(const void*)w9820, "nevadasights.js:10 hidden"},
{(const void*)w9884, "nevadasights.js:86 houseboats"},
{(const void*)w9947, "nevadasights.js:157 function"},
{(const void*)w9995, "nevadalittles.js:51 campfire"},
{(const void*)w10014, "nevadalittles.js:78 showgirls"},
{(const void*)w10024, "nevadalittles.js:92 dogwalk"},
{(const void*)w10064, "nevadalittles.js:134 function"},
{(const void*)w10125, "nevadacity.js:19 blackpyramid"},
{(const void*)w10148, "nevadacity.js:79 function"},
{(const void*)f10439, "africaview.js:63 top2"},
{(const void*)w10458, "africaview.js:82 green"},
{(const void*)w10590, "asiaview.js:23 SHORE"},
{(const void*)w10653, "asiaview.js:243 market"},
{(const void*)f10735, "asiaview.js:418 r"}, {(const void*)w10735, "asiaview.js:418 r"},
{(const void*)w10906, "africaplaces.js:142 function"},
{(const void*)w11115, "asiabazaar.js:80 regions7"},
{(const void*)w11116, "asiabazaar.js:80 function"},
{(const void*)w11160, "asia.js:143 function"},
{(const void*)w11194, "floridaview.js:31 mangrove"},
{(const void*)w11284, "floridaview.js:226 function"},
{(const void*)w11471, "floridaplaces.js:222 canetrain"},
{(const void*)w11496, "floridaplaces.js:240 function"},
{(const void*)w11548, "floridacity.js:8 isCity"},
{(const void*)w11699, "moonstamp.js:33 kept"},
{(const void*)w11759, "moontown.js:43 function"},
{(const void*)w11776, "moontown.js:60 ramp"},
{(const void*)w11860, "mooncity.js:76 balconies"},
{(const void*)w11882, "mooncity.js:127 ground"},
{(const void*)w11887, "mooncity.js:134 dusty"},
{(const void*)w11927, "moonlockview.js:22 gauge"},
{(const void*)w11937, "moonlockview.js:34 panelAt"},
{(const void*)w11950, "moonlockview.js:118 F"},
{(const void*)f11971, "moonsights.js:15 shell5"},
{(const void*)w11994, "moonstation.js:6 pickOf"},
{(const void*)w12017, "moonstation.js:72 function"},
{(const void*)w12075, "dreamview.js:136 hopper"},
{(const void*)w12087, "dreamview.js:155 samples"},
{(const void*)w12167, "japankit.js:85 curtain"},
{(const void*)w12189, "japankit.js:110 season3"},
{(const void*)w12202, "japankit.js:187 fadeAt"},
{(const void*)f12351, "japanplaces.js:81 y"},
{(const void*)w12502, "japanlittles.js:152 stopsign"},
{(const void*)w12581, "track.js:21 room"},
{(const void*)w12736, "sites.js:52 tent"},
{(const void*)w12795, "sites.js:137 odds"},
{(const void*)f12889, "stop.js:11 a2"}, {(const void*)w12889, "stop.js:11 a2"},
{(const void*)w12954, "moon.js:30 plain"},
{(const void*)w13139, "moon.js:150 function"},
{(const void*)w13164, "moon.js:174 constructor"},
{(const void*)f13178, "moon.js:195 Y"},
{(const void*)w13221, "form3.js:12 cross3"},
{(const void*)w13226, "form3.js:67 lean2"},
{(const void*)w13321, "meet.js:14 near11"},
{(const void*)w13428, "scene.js:91 function"},
{(const void*)w13527, "scene.js:182 hang"},
{(const void*)w13622, "sky.js:27 constructor"},
{(const void*)w13772, "traffic.js:190 lid"},
{(const void*)w13786, "traffic.js:223 nose"},
{(const void*)w13905, "traffic.js:421 lamps"},
{(const void*)w13917, "traffic.js:436 nose"},
{(const void*)w14019, "traffic.js:618 first"},
{(const void*)w14052, "traffic.js:658 back"},
{(const void*)w14211, "young.js:278 rear"},
{(const void*)w14251, "young.js:644 draw"},
{(const void*)w14277, "street.js:15 pane6"},
{(const void*)w14307, "street.js:304 bonnet"},
{(const void*)w14309, "street.js:316 draw"},
{(const void*)w14311, "street.js:318 function"},
{(const void*)w14403, "icons.js:576 draw"},
{(const void*)w14613, "ends.js:4 function"},
{(const void*)w14615, "out.js:6 add9"},
{(const void*)w14734, "rules.js:41 function"},
{(const void*)w14931, "view.js:68 function"},
{(const void*)w14972, "clocks.js:6 rad"},
{(const void*)w14978, "clocks.js:16 v"},
{(const void*)w15034, "clocks.js:211 function"},
{(const void*)w15065, "clocks.js:277 lcd"},
{(const void*)w15293, "scene.js:15 ease9"},
{(const void*)w15302, "scene.js:87 function"},
{(const void*)w15314, "scene.js:133 crossed"},
{(const void*)f15446, "scene.js:598 thick"},
{(const void*)w15490, "crash.js:63 over_"},
{(const void*)w15535, "ride.js:38 wide"},
{(const void*)w15547, "ride.js:61 paint"},
{(const void*)w15615, "profile.js:9 greeted"},
{(const void*)w15771, "crowd.js:250 function"},
{(const void*)f15786, "crowd.js:271 G15"},
{(const void*)w16111, "surround.js:115 function"},
{(const void*)w16114, "surround.js:118 function"},
{(const void*)w16123, "surround.js:128 function"},
{(const void*)w16150, "surround.js:156 function"},
{(const void*)w16159, "surround.js:162 function"},
{(const void*)w16238, "surround.js:259 signs"},
{(const void*)w16455, "announcer.js:89 play"},
{(const void*)f16550, "stage.js:163 hand7"},
{(const void*)w16551, "stage.js:164 draw"},
{(const void*)w16619, "venue.js:112 function"},
{(const void*)w16675, "venue.js:177 word"},
{(const void*)w16738, "tour.js:57 outside"},
{(const void*)w16766, "tour.js:140 shine"},
{(const void*)w16768, "tour.js:150 line"},
{(const void*)w16954, "story.js:177 act"},
{(const void*)w16957, "story.js:183 tease"},
{(const void*)w16960, "story.js:189 then"},
{(const void*)w17005, "story.js:268 then"},
{(const void*)w17043, "story.js:333 act"},
{(const void*)w17049, "story.js:345 ask"},
{(const void*)w17082, "story.js:403 log"},
{(const void*)w17088, "story.js:417 title"},
{(const void*)w17099, "story.js:431 none"},
{(const void*)w17132, "story.js:506 function"},
{(const void*)w17236, "career.js:273 function"},
{(const void*)w17265, "career.js:326 fuelPrice"},
{(const void*)w17266, "career.js:328 thirst"},
{(const void*)w17299, "career.js:458 title"},
{(const void*)w17305, "career.js:460 title"},
{(const void*)w17313, "career.js:462 ok"},
{(const void*)w17344, "career.js:471 ok"},
{(const void*)w17443, "career.js:584 function"},
{(const void*)w17518, "career.js:867 pays"},
{(const void*)f17558, "career.js:932 d"},
{(const void*)w17572, "career.js:940 function"},
{(const void*)w17575, "career.js:943 function"},
{(const void*)w17655, "career.js:981 function"},
{(const void*)w17828, "shopmarta.js:37 function"},
{(const void*)w17892, "shopollie.js:1 star"},
{(const void*)w18029, "shopollie.js:181 function"},
{(const void*)w18055, "shopollie.js:188 function"},
{(const void*)w18098, "shopdrive.js:1 extras"},
{(const void*)w18174, "shophome.js:33 function"},
{(const void*)w18224, "shophome.js:100 function"},
{(const void*)w18278, "shophome.js:146 function"},
{(const void*)w18358, "shopshed.js:101 function"},
{(const void*)w18361, "shopshed.js:101 function"},
{(const void*)w18411, "shopshed.js:244 wrecked"},
{(const void*)w18446, "shopacts.js:170 mix"},
{(const void*)w18480, "shoplife.js:24 at"},
{(const void*)w18524, "shoplife.js:37 function"},
{(const void*)w18582, "shoplife.js:57 function"},
{(const void*)w18639, "shopsound.js:36 tune"},
{(const void*)w18646, "shopsound.js:45 play"},
{(const void*)w18673, "shop.js:30 function"},
{(const void*)w18758, "shop.js:112 function"},
{(const void*)w18768, "shopview.js:13 loose2"},
{(const void*)w18818, "shopdeal.js:19 floor8"},
{(const void*)w18918, "shopfilm.js:44 engine"},
{(const void*)w19060, "firstevening.js:75 function"},
{(const void*)f19140, "firstevening.js:188 bar3"},
{(const void*)w19171, "tin.js:62 function"},
{(const void*)w19194, "tin.js:103 function"},
{(const void*)w19244, "lastweek.js:82 function"},
{(const void*)w19359, "weekcard.js:124 live"},
{(const void*)w19454, "weekcard.js:184 function"},
{(const void*)w19492, "storyart.js:24 rail2"},
{(const void*)w19525, "storyart.js:57 shed3"},
{(const void*)w19527, "storyart.js:58 function"},
{(const void*)w19562, "storyart.js:86 function"},
{(const void*)w19645, "storyart.js:122 linenight"},
{(const void*)w19649, "storyart.js:124 lineday"},
{(const void*)w19737, "storyart.js:172 function"},
{(const void*)w19817, "storyart.js:197 function"},
{(const void*)w19883, "storyart.js:233 act"},
{(const void*)w19914, "storyview.js:65 point"},
{(const void*)w19915, "storyview.js:66 back"},
{(const void*)w20245, "main.js:264 muchKey"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
