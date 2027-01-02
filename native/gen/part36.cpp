#include "game.hpp"
// function 11387
Value w93(const Call& c) { (void)c;   const Value r4_9323 = c.fn->held_()[0];  Value p_9342 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9342); t993->push(r4_9323); Value{t993}; });
}
// function 19700
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_10020 = c.fn->held_()[0]; const Value s2_10015 = c.fn->held_()[1]; const Value B14_10016 = c.fn->held_()[2]; const Value out10_10023 = c.fn->held_()[3];  Value k_10030 = c[0]; Value n3_10031 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_10020, listed({({ const Value t2694 = get(s2_10015, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_10016, NM(259), SITE(1216))) * num(k_10030)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_10015, NM(260), SITE(1221))) ? element(get(s2_10015, NM(260), SITE(1217)), n3_10031) : listed({element(get(s2_10015, NM(183), SITE(1218)), 0.0), element(get(s2_10015, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_10015, NM(183), SITE(1220)), 2.0)) * num(k_10030)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_10030) * num(out10_10023)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// P15 19917
Value f212(double e_10197, double g_10198, Value E2_10192, Value A4_10193, Value o_10180, Value M7_10184, Value m3_10191, Value R6_10190, Value J4_10178, double ca_10182, double sa_10183) { Globals& G = *now_; 
double v_10199 = ({ Value t2919 = element(E2_10192, e_10197); (num(t2919) * G.rad2_625); }); double h4_10200 = ({ Value t2920 = element(A4_10193, Jmod(g_10198, num(lengthOf(A4_10193, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10201 = listed({Value((std::cos(v_10199) * std::cos(h4_10200))), Value(std::sin(v_10199)), Value((std::cos(v_10199) * std::sin(h4_10200)))}); Value w_10202 = ((((e_10197 / (num(lengthOf(E2_10192, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10201, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10180, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10191, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10201, 0.0); (num(t2922) * num(element(R6_10190, 0.0))); }) * num(w_10202)))); }), ({ Value t2925 = element(m3_10191, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10201, 1.0); (num(t2924) * num(element(R6_10190, 1.0))); }))); }), ({ Value t2927 = element(m3_10191, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10201, 2.0); (num(t2926) * num(element(R6_10190, 2.0))); }) * num(w_10202)))); })}), J4_10178, ca_10182, sa_10183), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10201, 0.0); (num(t2929) / num(element(R6_10190, 0.0))); })), Value(({ Value t2930 = element(n3_10201, 1.0); (num(t2930) / num(element(R6_10190, 1.0))); })), Value(({ Value t2931 = element(n3_10201, 2.0); (num(t2931) / num(element(R6_10190, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10182, sa_10183)});
}
// seg2 24574
Value f335(double r0_11018, double r12_11019, double e_11020, Value h4_11021, double v_11022, Value ctx_10778, Value tone3_10796, Value base11_10806) { if (missing(v_11022)) v_11022 = 1.0; 
(void)({ const Value t5205 = ctx_10778; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10778; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_11019), Value((-e_11020)), Value(e_11020)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10778; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_11018), Value((e_11020 * 0.94)), Value(((-e_11020) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10778; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_11021}; call(tone3_10796, undefined, t5211, uint32_t(1)); }); set(ctx_10778, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10806) * v_11022); set(ctx_10778, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10778; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// at19 37815
Value f393(Value c2_11389, Value x_11390, Value y_11391, Box* M7_11377) { 
(void)({ Value t5905 = M7_11377->v; if (!truthy(t5905)) { t5905 = ({ const Value t5906 = c2_11389; invoke(t5906, NM(471), SITE(3571), nullptr, uint32_t(0)); }); M7_11377->v = t5905; } t5905; });
return listed({({ double t5908 = ({ double t5907 = (num(get(M7_11377->v, NM(60), SITE(3572))) * num(x_11390)); (t5907 + (num(get(M7_11377->v, NM(186), SITE(3573))) * num(y_11391))); }); add(Value(t5908), get(M7_11377->v, NM(472), SITE(3574))); }), ({ double t5910 = ({ double t5909 = (num(get(M7_11377->v, NM(129), SITE(3575))) * num(x_11390)); (t5909 + (num(get(M7_11377->v, NM(473), SITE(3576))) * num(y_11391))); }); add(Value(t5910), get(M7_11377->v, NM(116), SITE(3577))); })});
}
// roof 38153
Value w431(const Call& c) { (void)c;   const Value snow2_11544 = c.fn->held_()[0]; const Value mat5_11539 = c.fn->held_()[1];  Value q2_11589 = c[0]; 
return ({ const Value t6166 = snow2_11544; truthy(t6166) ? t6166 : ({ const Value t6164 = ({ const Value t6163 = get(mat5_11539, NM(501), SITE(3722)); truthy(t6163) ? t6163 : mat5_11539; }); ({ const Value t6165[] = {q2_11589}; call(t6164, undefined, t6165, uint32_t(1)); }); }); });
}
// truss 38227
Value w440(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_11657 = c[0]; Value q2_11658 = c[1]; Value n3_11659 = c[2]; Value colour2_11660 = c[3]; Value t6277 = c[4]; if (t6277.undef()) t6277 = Value(0.8); Value w_11661 = t6277; 
Value l_11662 = listed({p_11657, q2_11658});
{ double e_11668 = 0.0;
for (; less(Value(e_11668), n3_11659, 0); (e_11668 = (e_11668 + 1.0))) {
(void)({ const Value t6279 = l_11662; ({ const Value t6280[] = {listed({f441(p_11657, (e_11668 / num(n3_11659))), f441(q2_11658, ((e_11668 + 1.0) / num(n3_11659)))}), listed({f441(q2_11658, (e_11668 / num(n3_11659))), f441(p_11657, ((e_11668 + 1.0) / num(n3_11659)))})}; invoke(t6279, NM(2), SITE(3776), t6280, uint32_t(2)); }); });
} }
(void)({ const Value t6281 = P15_11547->v; ({ const Value t6282[] = {l_11662, colour2_11660, w_11661}; invoke(t6281, NM(210), SITE(3777), t6282, uint32_t(3)); }); });
return undefined;
}
// churchAt 40164
Value f505(Value world_12310, Value type_12311, Value rows6_12312, Value every2_12313, Value z_12314, Value g_12315, Value G23_12316) { Globals& G = *now_; 
double X_12317 = (num(add(g_12315, Value(0.5))) * num(G23_12316)); Value c2_12318 = ({ const Value t7559 = world_12310; ({ const Value t7560[] = {Value(X_12317)}; invoke(t7559, NM(455), SITE(4605), t7560, uint32_t(1)); }); });
if (!equal(get(c2_12318, NM(199), SITE(4606)), type_12311)) {
return null;
}
Value id_12319 = glue({get(world_12310, NM(516), SITE(4607)), TX(115), Value(double(i32(num(get(c2_12318, NM(461), SITE(4608)))) | i32(0.0))), TX(115), type_12311});
Value l_12320 = ({ const Value t7561 = G.made3_1138; ({ const Value t7562[] = {id_12319}; invoke(t7561, NM(75), SITE(4609), t7562, uint32_t(1)); }); });
if (!truthy(l_12320)) {
{
Value dom_12321 = ({ const Value t7563 = type_12311; ({ const Value t7564[] = {TX(511)}; invoke(t7563, NM(201), SITE(4610), t7564, uint32_t(1)); }); }); Value all6_12322 = ({ const Value t7565 = G.NAMES3_1136; ({ const Value t7566[] = {Value(function(w506, "", 1, {type_12311}, 2))}; invoke(t7565, NM(70), SITE(4611), t7566, uint32_t(1)); }); }); double L5_12323 = ({ Value t7567 = get(c2_12318, NM(101), SITE(4612)); (num(t7567) - num(get(c2_12318, NM(461), SITE(4613)))); }); Value n3_12324 = ({ const Value t7568[] = {Value(Jround((L5_12323 / num(every2_12313)))), Value(1.0), (truthy(dom_12321) ? Value(5.0) : lengthOf(all6_12322, SITE(4614)))}; call(G.clamp4_264, undefined, t7568, uint32_t(3)); }); Value R6_12327 = f508(({ Arr* t7569 = array(1); spread(t7569, G.RHINE_1137); Value{t7569}; }), world_12310, dom_12321, c2_12318); Value o_12328 = f508(({ const Value t7570 = all6_12322; ({ const Value t7571[] = {Value(function(w510, "", 1, {}, 2))}; invoke(t7570, NM(70), SITE(4615), t7571, uint32_t(1)); }); }), world_12310, dom_12321, c2_12318); Value order3_12329 = (!truthy(dom_12321) ? f508(all6_12322, world_12310, dom_12321, c2_12318) : (equal(type_12311, TX(512)) ? listed({element(R6_12327, 0.0), element(o_12328, 0.0), element(R6_12327, 1.0), element(o_12328, 1.0), element(o_12328, 2.0)}) : listed({element(R6_12327, 2.0), element(o_12328, 3.0), element(o_12328, 4.0), element(o_12328, 5.0), element(o_12328, 6.0)})));
(void)(l_12320 = Value(array()));
{ double k_12337 = 0.0;
for (; less(Value(k_12337), n3_12324, 0); (k_12337 = (k_12337 + 1.0))) {
(void)({ const Value t7573 = l_12320; ({ const Value t7574[] = {made(SHAPE(66), {({ Value t7577 = get(c2_12318, NM(461), SITE(4616)); add(t7577, Value(((({ double t7576 = (k_12337 + 0.5); (t7576 + (0.56 * (num(({ double t7575 = (2.0 + (equal(type_12311, TX(513)) ? 4.0 : 0.0)); f507(t7575, Value(k_12337), world_12310, dom_12321, c2_12318); })) - 0.5))); }) * L5_12323) / num(n3_12324)))); }), element(rows6_12312, double(i32(({ Value t7578 = f507(3.0, Value(k_12337), world_12310, dom_12321, c2_12318); (num(t7578) * num(lengthOf(rows6_12312, SITE(4617)))); })) | i32(0.0))), element(order3_12329, k_12337)})}; invoke(t7573, NM(2), SITE(4618), t7574, uint32_t(1)); }); });
} }
if (less(get(G.made3_1138, NM(111), SITE(4619)), Value(40.0), 1)) {
(void)({ const Value t7579 = G.made3_1138; invoke(t7579, NM(478), SITE(4620), nullptr, uint32_t(0)); });
}
(void)({ const Value t7580 = G.made3_1138; ({ const Value t7581[] = {id_12319, l_12320}; invoke(t7580, NM(76), SITE(4621), t7581, uint32_t(2)); }); });
}
}
return ({ const Value t7587 = ({ Value t7583; t7583 = ({ const Value t7586 = ({ const Value t7584 = l_12320; ({ const Value t7585[] = {Value(function(w511, "", 1, {z_12314, G23_12316, g_12315}, 2))}; invoke(t7584, NM(208), SITE(4622), t7585, uint32_t(1)); }); }); if (t7586.none()) goto L7582; get(t7586, NM(83), SITE(4623)); }); L7582: t7583; }); truthy(t7587) ? t7587 : null; });
}
// gab 45378
Value f584(double a2_12914, double w2_12915, double H7_12916, double R6_12917, Value wall6_12918, Value roof6_12919, Value walls2_12892, Value dim15_12886, Value css12_12879, Value mixc18_12880, Value K2_12873, Value o_12877, Value L5_12881, Value c2_12878, Value X_12888, Value Yb_12889, Value x_12874, Value m3_12876, Value y_12875) { 
(void)({ const Value t9005 = walls2_12892; ({ const Value t9006[] = {listed({Value(a2_12914), Value(w2_12915), Value(H7_12916), Value(R6_12917)})}; invoke(t9005, NM(2), SITE(5509), t9006, uint32_t(1)); }); });
(void)({ Value t9007 = listed({listed({Value(a2_12914), Value(0.0)}), listed({Value(a2_12914), Value(H7_12916)}), listed({Value((a2_12914 + (w2_12915 / 2.0))), Value((H7_12916 + R6_12917))}), listed({Value((a2_12914 + w2_12915)), Value(H7_12916)}), listed({Value((a2_12914 + w2_12915)), Value(0.0)})}); f582(t9007, f578(wall6_12918, css12_12879, mixc18_12880, K2_12873, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
(void)({ Value t9008 = listed({listed({Value((a2_12914 - 0.5)), Value((H7_12916 - 0.4))}), listed({Value((a2_12914 + (w2_12915 / 2.0))), Value(((H7_12916 + R6_12917) + 0.5))}), listed({Value(((a2_12914 + w2_12915) + 0.5)), Value((H7_12916 - 0.4))}), listed({Value((a2_12914 + (w2_12915 / 2.0))), Value(((H7_12916 + R6_12917) - 0.8))})}); f582(t9008, f579(roof6_12919, K2_12873, dim15_12886, css12_12879, mixc18_12880, o_12877, L5_12881), c2_12878, X_12888, Yb_12889, x_12874, m3_12876, y_12875); });
return undefined;
}
// function 45553
Value w591(const Call& c) { (void)c;   const double a2_12990 = num(c.fn->held_()[0]); const double g0_12940 = num(c.fn->held_()[1]); Box* f3_12989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_12941 = num(c.fn->held_()[3]);  Value e_12991 = c[0]; 
return listed({listed({Value(((a2_12990 + 0.1) + (num(e_12991) * 0.457))), Value(((g0_12940 + ((num(f3_12989->v) - 1.0) * f0_12941)) + 0.2))}), listed({Value(((a2_12990 + 0.1) + (num(e_12991) * 0.457))), Value(((g0_12940 + ((num(f3_12989->v) - 1.0) * f0_12941)) + 1.15))})});
}
// hold4 47706
Value f635(double q2_13319, double m3_13242, double lim9_13230, Value X_13240, Value H7_13246) { Globals& G = *now_; 
{ double i_13320 = 2.0;
for (; (i_13320 < (m3_13242 - 1.0)); (i_13320 = (i_13320 + 1.0))) {
{
double d_13321 = ((lim9_13230 * q2_13319) * ({ Value t10020 = element(X_13240, i_13320); (num(t10020) - num(element(X_13240, (i_13320 - 1.0)))); }));
(void)({ double t10023 = i_13320; ({ const Value t10022 = ({ const Value t10021[] = {element(H7_13246, i_13320), Value((num(element(H7_13246, (i_13320 - 1.0))) - d_13321)), add(element(H7_13246, (i_13320 - 1.0)), Value(d_13321))}; call(G.clamp4_264, undefined, t10021, uint32_t(3)); }); put(H7_13246, Value(t10023), t10022); t10022; }); });
}
} }
{ double i_13322 = (m3_13242 - 2.0);
for (; (i_13322 > 1.0); (i_13322 = (i_13322 - 1.0))) {
{
double d_13323 = ((lim9_13230 * q2_13319) * ({ Value t10025 = element(X_13240, (i_13322 + 1.0)); (num(t10025) - num(element(X_13240, i_13322))); }));
(void)({ double t10028 = i_13322; ({ const Value t10027 = ({ const Value t10026[] = {element(H7_13246, i_13322), Value((num(element(H7_13246, (i_13322 + 1.0))) - d_13323)), add(element(H7_13246, (i_13322 + 1.0)), Value(d_13323))}; call(G.clamp4_264, undefined, t10026, uint32_t(3)); }); put(H7_13246, Value(t10028), t10027); t10027; }); });
}
} }
return undefined;
}
// of4 48138
Value f751(Value s2_13742, Value f3_13743, Box* blend4_13198, Box* REG_13156, Box* find2_13194, Box* EDGE8_13197, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { Globals& G = *now_; 
const Value t10520 = listOf(f739(s2_13742, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); Value a2_13744 = element(t10520, 0.0); Value b_13745 = element(t10520, 1.0); Value t_13746 = element(t10520, 2.0);
return (truthy(t_13746) ? ({ const Value t10521[] = {({ const Value t10522[] = {element(REG_13156->v, a2_13744), a2_13744}; call(f3_13743, undefined, t10522, uint32_t(2)); }), ({ const Value t10523[] = {element(REG_13156->v, b_13745), b_13745}; call(f3_13743, undefined, t10523, uint32_t(2)); }), t_13746}; call(G.mix3_265, undefined, t10521, uint32_t(3)); }) : ({ const Value t10524[] = {element(REG_13156->v, a2_13744), a2_13744}; call(f3_13743, undefined, t10524, uint32_t(2)); }));
}
Value w751(const Call& c) { (void)c; Box* blend4_13198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f751(c[0], c[1], blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// function 48597
Value w812(const Call& c) { (void)c;   const Value out10_13988 = c.fn->held_()[0];  Value p2_14046 = c[0]; Value o_14047 = c[1]; Value y2_14048 = c[2]; 
return f800(p2_14046, o_14047, (num(y2_14048) - num(get(p2_14046, NM(552), SITE(6747)))), out10_13988);
}
// profile 50099
Value f854(Value sh4_14383) { Globals& G = *now_; 
if (truthy(get(sh4_14383, NM(796), SITE(7162)))) {
return get(sh4_14383, NM(796), SITE(7163));
}
Value o_14384 = ({ const Value t11366 = G.LEVELS_1589; ({ const Value t11367[] = {Value(function(w855, "", 1, {sh4_14383}, 2))}; invoke(t11366, NM(16), SITE(7164), t11367, uint32_t(1)); }); });
{ try {
(void)({ const Value t11369 = o_14384; set(sh4_14383, NM(796), t11369, SITE(7165)); t11369; });
}
 catch (Thrown& t11368) { (void)t11368; 
} }
return o_14384;
}
// wide4 56591
double f943(Value p_15219, Value side8_15216, Value row9_15138, double SP_15142) { 
return (({ Value t13407 = (less(side8_15216, Value(0.0), 0) ? get(p_15219, NM(117), SITE(8772)) : get(p_15219, NM(61), SITE(8773))); (num(t13407) / num(get(row9_15138, NM(482), SITE(8774)))); }) * SP_15142);
}
// reach2 56858
Value f957(Value B14_15402) { 
double len3_15403 = 0.0; double wide4_15404 = 0.0;
{ double j_15405 = 0.0;
for (; (j_15405 < 16.0); (void)(j_15405 = (j_15405 + 4.0))) {
{
(void)(len3_15403 = ({ double t13555 = len3_15403; Jmax(t13555, (({ double t13554 = std::fabs(num(element(B14_15402, (j_15405 + 1.0)))); (t13554 + (num(element(B14_15402, (j_15405 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15404 = ({ double t13557 = wide4_15404; Jmax(t13557, (({ double t13556 = std::fabs(num(element(B14_15402, j_15405))); (t13556 + (num(element(B14_15402, (j_15405 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15403), Value(wide4_15404)});
}
// figure2 57673
Value f959(Value c2_15418, Value x_15419, Value y_15420, Value m3_15421, Value o_15422) { Globals& G = *now_; if (missing(o_15422)) o_15422 = Value(object()); 
Value k_15423 = ({ const Value t13566 = get(o_15422, NM(152), SITE(8830)); truthy(t13566) ? t13566 : Value(1.0); }); double M7_15424 = (num(m3_15421) * num(k_15423)); double w_15425 = (1.0 / M7_15424); Value t_15426 = ({ const Value t13568 = ({ const Value t13567 = get(o_15422, NM(174), SITE(8831)); !t13567.none() ? t13567 : get(o_15422, NM(507), SITE(8832)); }); !t13568.none() ? t13568 : Value(0.0); }); Value tint4_15427 = ({ const Value t13569 = get(o_15422, NM(168), SITE(8833)); truthy(t13569) ? t13569 : Value(function(w960, "", 1, {}, 2)); }); Value line10_15428 = ({ const Value t13570 = get(o_15422, NM(49), SITE(8834)); truthy(t13570) ? t13570 : TX(649); }); bool going2_15429 = ({ Value t13571 = get(o_15422, NM(784), SITE(8835)); !equal(t13571, ({ 0.0; undefined; })); }); Value P15_15430 = ({ Obj* t13572 = object(3); copyInto(t13572, ({ const Value t13575 = ({ const Value t13574 = ({ Value t13573 = G.POSES_1947; element(t13573, get(o_15422, NM(361), SITE(8836))); }); truthy(t13574) ? t13574 : get(G.POSES_1947, NM(891), SITE(8837)); }); ({ const Value t13576[] = {t_15426, o_15422}; call(t13575, undefined, t13576, uint32_t(2)); }); })); copyInto(t13572, (truthy(get(o_15422, NM(737), SITE(8840))) ? made(SHAPE(165), {get(o_15422, NM(737), SITE(8838)), get(o_15422, NM(737), SITE(8839))}) : Value(0.0))); copyInto(t13572, get(o_15422, NM(892), SITE(8841))); Value{t13572}; }); bool big4_15431 = (M7_15424 > 9.0);
if (going2_15429) {
{
Value a2_15469 = get(o_15422, NM(784), SITE(8842)); Value s2_15470 = ({ const Value t13577[] = {a2_15469}; call(G.sin4_1932, undefined, t13577, uint32_t(1)); }); double run9_15471 = (truthy(get(o_15422, NM(563), SITE(8843))) ? 1.0 : 0.0);

(void)({ const Value t13578 = listed({f961(a2_15469, run9_15471), f961(add(a2_15469, G.PI3_1937), run9_15471)}); set(P15_15430, NM(116), t13578, SITE(8844)); t13578; });
(void)({ const double t13582 = (({ Value t13581 = ({ const Value t13579 = get(o_15422, NM(893), SITE(8845)); truthy(t13579) ? t13579 : Value(0.9); }); (num(t13581) - (0.02 * num(({ const Value t13580[] = {s2_15470}; call(G.abs3_1934, undefined, t13580, uint32_t(1)); })))); }) - (truthy(run9_15471) ? 0.04 : 0.0)); set(P15_15430, NM(140), Value(t13582), SITE(8846)); t13582; });
(void)({ const double t13585 = (truthy(run9_15471) ? (0.06 * num(({ const Value t13583[] = {({ const Value t13584[] = {a2_15469}; call(G.cos3_1933, undefined, t13584, uint32_t(1)); })}; call(G.abs3_1934, undefined, t13583, uint32_t(1)); }))) : 0.0); set(P15_15430, NM(145), Value(t13585), SITE(8847)); t13585; });
(void)({ const double t13586 = 0.0; set(P15_15430, NM(894), Value(t13586), SITE(8848)); t13586; });
(void)({ const double t13587 = 0.0; set(P15_15430, NM(212), Value(t13587), SITE(8849)); t13587; });
(void)({ const double t13588 = 0.0; set(P15_15430, NM(158), Value(t13588), SITE(8850)); t13588; });
if (!truthy(get(o_15422, NM(400), SITE(8851)))) {
{
(void)({ const Value t13590 = (truthy(run9_15471) ? listed({Value((0.18 - (0.2 * num(s2_15470)))), Value(((-0.22) + (0.08 * num(s2_15470))))}) : listed({Value(((-0.02) - (num(s2_15470) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13589[] = {s2_15470}; call(G.abs3_1934, undefined, t13589, uint32_t(1)); })))))})); set(P15_15430, NM(329), t13590, SITE(8852)); t13590; });
(void)({ const Value t13592 = (truthy(run9_15471) ? listed({Value((0.14 + (0.2 * num(s2_15470)))), Value(((-0.22) - (0.08 * num(s2_15470))))}) : listed({Value((0.02 + (num(s2_15470) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13591[] = {s2_15470}; call(G.abs3_1934, undefined, t13591, uint32_t(1)); })))))})); set(P15_15430, NM(207), t13592, SITE(8853)); t13592; });
(void)({ const double t13593 = (truthy(run9_15471) ? 0.24 : 0.05); set(P15_15430, NM(245), Value(t13593), SITE(8854)); t13593; });
(void)({ const double t13594 = 0.0; set(P15_15430, NM(865), Value(t13594), SITE(8855)); t13594; });
}
} else {
(void)({ const double t13596 = ((num(({ const Value t13595 = get(P15_15430, NM(245), SITE(8856)); truthy(t13595) ? t13595 : Value(0.0); })) * 0.6) + 0.04); set(P15_15430, NM(245), Value(t13596), SITE(8857)); t13596; });
}
(void)({ const double t13597 = 0.0; set(P15_15430, NM(7), Value(t13597), SITE(8858)); t13597; });
if (truthy(get(o_15422, NM(895), SITE(8859)))) {
(void)({ const Value t13598 = P15_15430; const Value t13600 = get(t13598, NM(245), SITE(8860)); const Value t13601 = add(t13600, Value((0.1 * num(({ const Value t13602[] = {Value(0.0), s2_15470}; call(G.max4_1935, undefined, t13602, uint32_t(2)); }))))); set(t13598, NM(245), t13601, SITE(8861)); t13601; });
}
if (truthy(get(o_15422, NM(896), SITE(8862)))) {
(void)({ const Value t13603 = P15_15430; const Value t13605 = get(t13603, NM(145), SITE(8863)); const Value t13606 = add(t13605, Value((((truthy(run9_15471) ? 0.2 : 0.11) * num(s2_15470)) * num(s2_15470)))); set(t13603, NM(145), t13606, SITE(8864)); t13606; });
}
}
}
if (truthy(({ const Value t13608 = ({ const Value t13607 = get(o_15422, NM(584), SITE(8865)); !truthy(t13607) ? t13607 : Value(!truthy(get(P15_15430, NM(212), SITE(8866)))); }); !truthy(t13608) ? t13608 : Value(!truthy(get(P15_15430, NM(894), SITE(8867)))); }))) {
{
(void)({ const Value t13611 = ({ Value t13610 = ({ const Value t13609 = get(P15_15430, NM(245), SITE(8868)); truthy(t13609) ? t13609 : Value(0.0); }); add(t13610, Value((0.15 * num(get(o_15422, NM(584), SITE(8869)))))); }); set(P15_15430, NM(245), t13611, SITE(8870)); t13611; });
(void)({ const double t13614 = ({ Value t13613 = ({ const Value t13612 = get(P15_15430, NM(865), SITE(8871)); truthy(t13612) ? t13612 : Value(0.0); }); (num(t13613) - (0.04 * num(get(o_15422, NM(584), SITE(8872))))); }); set(P15_15430, NM(865), Value(t13614), SITE(8873)); t13614; });
if (less(({ const Value t13615 = get(P15_15430, NM(140), SITE(8874)); !t13615.none() ? t13615 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13618 = ({ Value t13617 = ({ const Value t13616 = get(P15_15430, NM(140), SITE(8875)); !t13616.none() ? t13616 : Value(0.9); }); (num(t13617) - (0.04 * num(get(o_15422, NM(584), SITE(8876))))); }); set(P15_15430, NM(140), Value(t13618), SITE(8877)); t13618; });
(void)({ const double t13621 = ({ Value t13620 = ({ const Value t13619 = get(P15_15430, NM(7), SITE(8878)); truthy(t13619) ? t13619 : Value(0.0); }); (num(t13620) - (0.05 * num(get(o_15422, NM(584), SITE(8879))))); }); set(P15_15430, NM(7), Value(t13621), SITE(8880)); t13621; });
}
}
}
}
if (truthy(({ const Value t13626 = ({ const Value t13625 = ({ const Value t13624 = ({ const Value t13622 = G.DRINK_1951; ({ const Value t13623[] = {get(o_15422, NM(84), SITE(8881))}; invoke(t13622, NM(84), SITE(8882), t13623, uint32_t(1)); }); }); !truthy(t13624) ? t13624 : Value(!truthy(get(o_15422, NM(400), SITE(8883)))); }); !truthy(t13625) ? t13625 : Value(!truthy(get(o_15422, NM(892), SITE(8884)))); }); !truthy(t13626) ? t13626 : Value(less(element(get(P15_15430, NM(329), SITE(8885)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13628 = listed({Value(0.27), Value(((-0.28) + (going2_15429 ? (0.02 * num(({ const Value t13627[] = {Value((num(get(o_15422, NM(784), SITE(8886))) * 2.0))}; call(G.sin4_1932, undefined, t13627, uint32_t(1)); }))) : 0.0)))}); set(P15_15430, NM(329), t13628, SITE(8887)); t13628; });
}
if (truthy(get(o_15422, NM(183), SITE(8888)))) {
(void)({ const Value t13629 = get(o_15422, NM(183), SITE(8889)); set(P15_15430, NM(329), t13629, SITE(8890)); t13629; });
}
if (truthy(get(o_15422, NM(897), SITE(8891)))) {
(void)({ const Value t13630 = get(o_15422, NM(897), SITE(8892)); set(P15_15430, NM(207), t13630, SITE(8893)); t13630; });
}
Value h4_15432 = ({ const Value t13631 = get(P15_15430, NM(140), SITE(8894)); !t13631.none() ? t13631 : Value(0.9); }); Value hx7_15433 = ({ const Value t13632 = get(P15_15430, NM(7), SITE(8895)); truthy(t13632) ? t13632 : Value(0.0); }); Value lean6_15434 = ({ const Value t13633 = get(P15_15430, NM(245), SITE(8896)); truthy(t13633) ? t13633 : Value(0.0); }); Value ls_15435 = ({ const Value t13634[] = {lean6_15434}; call(G.sin4_1932, undefined, t13634, uint32_t(1)); }); Value lc_15436 = ({ const Value t13635[] = {lean6_15434}; call(G.cos3_1933, undefined, t13635, uint32_t(1)); }); Value hip_15437 = listed({hx7_15433, h4_15432}); Value S44_15438 = listed({add(hx7_15433, Value((num(ls_15435) * 0.52))), add(h4_15432, Value((num(lc_15436) * 0.52)))}); Value tr_15440 = ({ const Value t13636[] = {({ const Value t13637 = get(o_15422, NM(258), SITE(8897)); truthy(t13637) ? t13637 : TX(536); })}; call(tint4_15427, undefined, t13636, uint32_t(1)); }); Value tp_15441 = ({ const Value t13638[] = {({ const Value t13639 = get(o_15422, NM(588), SITE(8898)); truthy(t13639) ? t13639 : TX(780); })}; call(tint4_15427, undefined, t13638, uint32_t(1)); }); Value skin4_15442 = ({ const Value t13641 = ({ const Value t13640 = get(o_15422, NM(169), SITE(8899)); truthy(t13640) ? t13640 : tint4_15427; }); ({ const Value t13642[] = {({ const Value t13643 = get(o_15422, NM(284), SITE(8900)); truthy(t13643) ? t13643 : TX(374); })}; call(t13641, undefined, t13642, uint32_t(1)); }); }); Value shoe_15443 = ({ const Value t13644[] = {({ const Value t13645 = get(o_15422, NM(273), SITE(8901)); truthy(t13645) ? t13645 : TX(640); })}; call(tint4_15427, undefined, t13644, uint32_t(1)); });
(void)({ const Value t13646 = c2_15418; invoke(t13646, NM(35), SITE(8902), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15418; ({ const Value t13648[] = {x_15419, y_15420}; invoke(t13647, NM(187), SITE(8903), t13648, uint32_t(2)); }); });
(void)({ const Value t13649 = c2_15418; ({ const Value t13650[] = {Value((num(({ const Value t13651 = get(o_15422, NM(370), SITE(8904)); truthy(t13651) ? t13651 : Value(1.0); })) * M7_15424)), Value((-M7_15424))}; invoke(t13649, NM(188), SITE(8905), t13650, uint32_t(2)); }); });
if (truthy(({ const Value t13653 = ({ const Value t13652 = get(P15_15430, NM(145), SITE(8906)); truthy(t13652) ? t13652 : get(P15_15430, NM(8), SITE(8907)); }); truthy(t13653) ? t13653 : get(o_15422, NM(898), SITE(8908)); }))) {
(void)({ const Value t13654 = c2_15418; ({ const Value t13655[] = {Value(0.0), ({ Value t13660 = ({ Value t13658 = ({ const Value t13656 = get(P15_15430, NM(145), SITE(8909)); truthy(t13656) ? t13656 : Value(0.0); }); add(t13658, ({ const Value t13657 = get(P15_15430, NM(8), SITE(8910)); truthy(t13657) ? t13657 : Value(0.0); })); }); add(t13660, Value((num(({ const Value t13659 = get(o_15422, NM(898), SITE(8911)); truthy(t13659) ? t13659 : Value(0.0); })) / num(k_15423)))); })}; invoke(t13654, NM(187), SITE(8912), t13655, uint32_t(2)); }); });
}
if (truthy(get(P15_15430, NM(894), SITE(8913)))) {
{
(void)({ const Value t13661 = c2_15418; ({ const Value t13662[] = {Value(0.0), h4_15432}; invoke(t13661, NM(187), SITE(8914), t13662, uint32_t(2)); }); });
(void)({ const Value t13663 = c2_15418; ({ const Value t13664[] = {Value((-num(get(P15_15430, NM(894), SITE(8915)))))}; invoke(t13663, NM(279), SITE(8916), t13664, uint32_t(1)); }); });
(void)({ const Value t13665 = c2_15418; ({ const Value t13666[] = {Value(0.0), Value((-num(h4_15432)))}; invoke(t13665, NM(187), SITE(8917), t13666, uint32_t(2)); }); });
}
}
(void)({ const Value t13668 = ({ const Value t13667 = TX(225); set(c2_15418, NM(303), t13667, SITE(8918)); t13667; }); set(c2_15418, NM(325), t13668, SITE(8919)); t13668; });
Box* few2_15444 = box(Value(((M7_15424 < 14.0) && !truthy(get(o_15422, NM(896), SITE(8920))))));
Value got_15445 = Value(array());
Value bone2_15448 = Value(function(w970, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15444), 0), got_15445, c2_15418, Value(big4_15431), line10_15428, Value(w_15425)}, 2));

Value area6_15450 = Value(function(w974, "area6", 2, {c2_15418, Value(big4_15431), line10_15428, Value(w_15425), got_15445}, 2)); Value disc2_15451 = Value(function(w976, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15444), 0), got_15445, c2_15418, Value(big4_15431), line10_15428, Value(w_15425)}, 2));
Value kit5_15452 = made(SHAPE(166), {c2_15418, Value(w_15425), t_15426, tint4_15427, line10_15428, bone2_15448, area6_15450, disc2_15451, S44_15438, hip_15437, lean6_15434, o_15422, P15_15430, ({ const Value t13669 = get(o_15422, NM(507), SITE(8921)); truthy(t13669) ? t13669 : Value(0.0); })}); Value fat_15453 = ({ const Value t13670 = get(o_15422, NM(787), SITE(8922)); truthy(t13670) ? t13670 : Value(0.0); }); Value f3_15454 = ({ const Value t13671 = get(P15_15430, NM(116), SITE(8923)); truthy(t13671) ? t13671 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15455 = get(o_15422, NM(590), SITE(8924));

Value R6_15457 = ({ Value t13672 = get(P15_15430, NM(329), SITE(8925)); f962(t13672, G.D4_1945, S44_15438); }); Value L5_15458 = ({ Value t13673 = get(P15_15430, NM(207), SITE(8926)); f962(t13673, G.E_1946, S44_15438); }); Value sleeve2_15459 = (truthy(get(o_15422, NM(294), SITE(8927))) ? skin4_15442 : tp_15441);
if (truthy(({ const Value t13674 = get(o_15422, NM(790), SITE(8928)); !truthy(t13674) ? t13674 : get(o_15422, NM(896), SITE(8929)); }))) {
(void)({ Value t13677 = listed({listed({Value(({ double t13675 = (num(element(hip_15437, 0.0)) - 0.14); (t13675 + (num(ls_15435) * 0.1)); })), add(h4_15432, Value(0.17))}), listed({Value((num(element(S44_15438, 0.0)) - 0.15)), Value((num(element(S44_15438, 1.0)) - 0.07))})}); f970(t13677, Value(0.085), ({ const Value t13676[] = {get(o_15422, NM(790), SITE(8930))}; call(tint4_15427, undefined, t13676, uint32_t(1)); }), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
} else {
if (truthy(get(o_15422, NM(790), SITE(8931)))) {
(void)({ Value t13680 = listed({listed({Value(({ double t13678 = (num(element(hip_15437, 0.0)) - 0.17); (t13678 + (num(ls_15435) * 0.1)); })), add(h4_15432, Value(0.16))}), listed({Value((num(element(S44_15438, 0.0)) - 0.19)), Value((num(element(S44_15438, 1.0)) - 0.06))})}); f970(t13680, Value(0.2), ({ const Value t13679[] = {get(o_15422, NM(790), SITE(8932))}; call(tint4_15427, undefined, t13679, uint32_t(1)); }), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
}
}
if (truthy(get(o_15422, NM(900), SITE(8933)))) {
(void)({ Value t13684 = listed({listed({add(element(S44_15438, 0.0), Value(0.04)), add(element(S44_15438, 1.0), Value(0.05))}), listed({Value((num(element(S44_15438, 0.0)) - 0.12)), add(element(S44_15438, 1.0), Value(0.02))}), listed({Value(({ double t13682 = (num(element(S44_15438, 0.0)) - 0.34); (t13682 - (0.05 * num(({ const Value t13681[] = {Value((num(t_15426) * 6.0))}; call(G.sin4_1932, undefined, t13681, uint32_t(1)); })))); })), Value((num(h4_15432) - 0.3))}), listed({add(hx7_15433, Value(0.02)), Value((num(h4_15432) - 0.36))})}); f974(t13684, ({ const Value t13683[] = {get(o_15422, NM(900), SITE(8934))}; call(tint4_15427, undefined, t13683, uint32_t(1)); }), undefined, c2_15418, big4_15431, line10_15428, w_15425, got_15445); });
}
(void)f977(element(f3_15454, 1.0), Value(true), hx7_15433, h4_15432, P15_15430, going2_15429, bone2_15448, shorts_15455, o_15422, skin4_15442, tr_15440, big4_15431, tint4_15427, shoe_15443, few2_15444, got_15445, c2_15418, line10_15428, w_15425);
Value Lh_15461 = f978(L5_15458, Value(true), S44_15438, P15_15430, bone2_15448, o_15422, skin4_15442, sleeve2_15459, tp_15441, big4_15431, tint4_15427, M7_15424, disc2_15451, few2_15444, got_15445, c2_15418, line10_15428, w_15425);
if (truthy(get(o_15422, NM(901), SITE(8935)))) {
(void)f969(Value(function(w979, "", 0, {kit5_15452, o_15422, Lh_15461}, 2)), few2_15444, got_15445, c2_15418, big4_15431, w_15425, line10_15428);
}
(void)f977(element(f3_15454, 0.0), undefined, hx7_15433, h4_15432, P15_15430, going2_15429, bone2_15448, shorts_15455, o_15422, skin4_15442, tr_15440, big4_15431, tint4_15427, shoe_15443, few2_15444, got_15445, c2_15418, line10_15428, w_15425);
(void)({ Value t13685 = listed({listed({hx7_15433, add(h4_15432, Value(0.02))}), listed({element(S44_15438, 0.0), Value((num(element(S44_15438, 1.0)) - 0.04))})}); f970(t13685, Value((0.21 + (num(fat_15453) * 0.16))), tp_15441, few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
if (less(fat_15453, Value(0.0), 1)) {
(void)({ Value t13686 = add(add(hx7_15433, Value((num(ls_15435) * 0.16))), Value(0.05)); Value t13687 = add(h4_15432, Value(0.16)); f976(t13686, t13687, Value((0.13 + (num(fat_15453) * 0.09))), tp_15441, Value(false), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
}
Value ts_15462 = (truthy(get(o_15422, NM(896), SITE(8937))) ? ({ const Value t13688[] = {get(o_15422, NM(902), SITE(8936))}; call(tint4_15427, undefined, t13688, uint32_t(1)); }) : tr_15440); Value U2_15463 = get(o_15422, NM(896), SITE(8938));
if (truthy(({ const Value t13689 = U2_15463; !truthy(t13689) ? t13689 : Value(big4_15431); }))) {
{
if (truthy(get(U2_15463, NM(903), SITE(8939)))) {
(void)({ Value t13693 = listed({listed({Value(({ Value t13690 = element(S44_15438, 0.0); (num(t13690) - (num(ls_15435) * 0.08)); })), Value(({ Value t13691 = element(S44_15438, 1.0); (num(t13691) - (0.1 * num(lc_15436))); }))}), listed({element(S44_15438, 0.0), Value((num(element(S44_15438, 1.0)) - 0.03))})}); double t13694 = (0.19 + (num(fat_15453) * 0.1)); f972(t13693, t13694, ({ const Value t13692[] = {get(U2_15463, NM(903), SITE(8940))}; call(tint4_15427, undefined, t13692, uint32_t(1)); }), c2_15418, w_15425); });
}
if (truthy(get(U2_15463, NM(904), SITE(8941)))) {
for (Walk t13695(listed({Value(0.16), Value(0.27), Value(0.38)})); t13695.next();) { Value e_15531 = t13695.now();
(void)f972(listed({listed({Value((num(add(hx7_15433, Value((num(ls_15435) * num(e_15531))))) - 0.09)), add(h4_15432, Value((num(lc_15436) * num(e_15531))))}), listed({add(add(hx7_15433, Value((num(ls_15435) * num(e_15531)))), Value(0.1)), add(h4_15432, Value((num(lc_15436) * num(e_15531))))})}), (0.7 * w_15425), line10_15428, c2_15418, w_15425);
}
}
if (truthy(get(U2_15463, NM(905), SITE(8942)))) {
(void)f972(listed({listed({Value((num(hx7_15433) - 0.1)), add(h4_15432, Value(0.02))}), listed({add(hx7_15433, Value(0.12)), add(h4_15432, Value(0.02))})}), 0.03, tr_15440, c2_15418, w_15425);
}
}
}
if (truthy(get(o_15422, NM(151), SITE(8943)))) {
{
double n4_15532 = (truthy(get(P15_15430, NM(212), SITE(8944))) ? 0.0 : 1.0); Value ft_15533 = ({ const Value t13696 = f3_15454; ({ const Value t13697[] = {Value(function(w980, "", 1, {}, 2))}; invoke(t13696, NM(16), SITE(8945), t13697, uint32_t(1)); }); }); Value l_15534 = get(o_15422, NM(151), SITE(8946));
if (less(h4_15432, Value(0.7), 0)) {
(void)f974(listed({listed({Value((num(hx7_15433) - 0.12)), add(h4_15432, Value(0.1))}), listed({add(hx7_15433, Value(0.1)), add(h4_15432, Value(0.1))}), listed({Value((num(({ Arr* t13698 = array(1); spread(t13698, ft_15533); const Value t13698r = call(G.max4_1935, undefined, t13698->a, uint32_t(t13698->n)); keep(t13698); t13698r; })) - 0.02)), Value((num(h4_15432) - 0.02))}), listed({Value((num(({ Arr* t13699 = array(1); spread(t13699, ft_15533); const Value t13699r = call(G.max4_1935, undefined, t13699->a, uint32_t(t13699->n)); keep(t13699); t13699r; })) - 0.02)), ({ const Value t13700[] = {Value(0.06), Value((num(h4_15432) - 0.34))}; call(G.max4_1935, undefined, t13700, uint32_t(2)); })}), listed({Value((num(hx7_15433) - 0.06)), Value((num(h4_15432) - 0.14))})}), ts_15462, undefined, c2_15418, big4_15431, line10_15428, w_15425, got_15445);
} else {
if (truthy(n4_15532)) {
(void)f974(listed({listed({Value((num(hx7_15433) - 0.1)), add(h4_15432, Value(0.1))}), listed({add(hx7_15433, Value(0.1)), add(h4_15432, Value(0.1))}), listed({({ const Value t13701[] = {add(hx7_15433, Value(0.12)), Value(((num(({ Arr* t13702 = array(1); spread(t13702, ft_15533); const Value t13702r = call(G.max4_1935, undefined, t13702->a, uint32_t(t13702->n)); keep(t13702); t13702r; })) * num(l_15534)) + 0.1))}; call(G.max4_1935, undefined, t13701, uint32_t(2)); }), Value((num(h4_15432) - (0.75 * num(l_15534))))}), listed({({ const Value t13703[] = {Value((num(hx7_15433) - 0.12)), Value(((num(({ Arr* t13704 = array(1); spread(t13704, ft_15533); const Value t13704r = call(G.min4_1936, undefined, t13704->a, uint32_t(t13704->n)); keep(t13704); t13704r; })) * num(l_15534)) - 0.1))}; call(G.min4_1936, undefined, t13703, uint32_t(2)); }), Value((num(h4_15432) - (0.75 * num(l_15534))))})}), ts_15462, undefined, c2_15418, big4_15431, line10_15428, w_15425, got_15445);
}
}
}
}
if (truthy(get(o_15422, NM(906), SITE(8947)))) {
{
(void)({ Value t13706 = listed({listed({add(hx7_15433, Value(0.01)), add(h4_15432, Value(0.14))}), listed({element(S44_15438, 0.0), Value((num(element(S44_15438, 1.0)) - 0.06))})}); double t13707 = (0.23 + (num(fat_15453) * 0.16)); f970(t13706, Value(t13707), ({ const Value t13705[] = {get(o_15422, NM(906), SITE(8948))}; call(tint4_15427, undefined, t13705, uint32_t(1)); }), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13709 = ({ const Value t13708[] = {TX(781)}; call(tint4_15427, undefined, t13708, uint32_t(1)); }); set(c2_15418, NM(289), t13709, SITE(8949)); t13709; });
(void)({ const double t13710 = 0.03; set(c2_15418, NM(290), Value(t13710), SITE(8950)); t13710; });
(void)({ const Value t13711 = c2_15418; invoke(t13711, NM(119), SITE(8951), nullptr, uint32_t(0)); });
(void)({ const Value t13712 = c2_15418; ({ const Value t13713[] = {Value((num(hx7_15433) - 0.1)), add(h4_15432, Value(0.26))}; invoke(t13712, NM(326), SITE(8952), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15418; ({ const Value t13715[] = {add(hx7_15433, Value(0.13)), add(h4_15432, Value(0.26))}; invoke(t13714, NM(276), SITE(8953), t13715, uint32_t(2)); }); });
(void)({ const Value t13716 = c2_15418; invoke(t13716, NM(291), SITE(8954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13718 = ({ const Value t13717 = get(o_15422, NM(907), SITE(8955)); !truthy(t13717) ? t13717 : Value(less(h4_15432, Value(0.7), 0)); }); !truthy(t13718) ? t13718 : Value(!truthy(get(P15_15430, NM(212), SITE(8956)))); }))) {
(void)({ Value t13720 = listed({listed({add(hx7_15433, Value(0.02)), add(h4_15432, Value(0.36))}), listed({add(hx7_15433, Value(0.13)), add(h4_15432, Value(0.34))}), listed({add(hx7_15433, Value(0.15)), add(h4_15432, Value(0.09))}), listed({add(hx7_15433, Value(0.38)), add(h4_15432, Value(0.07))}), listed({add(hx7_15433, Value(0.4)), Value((num(h4_15432) - 0.12))}), listed({add(hx7_15433, Value(0.05)), Value((num(h4_15432) - 0.02))})}); f974(t13720, ({ const Value t13719[] = {get(o_15422, NM(907), SITE(8957))}; call(tint4_15427, undefined, t13719, uint32_t(1)); }), undefined, c2_15418, big4_15431, line10_15428, w_15425, got_15445); });
} else {
if (truthy(get(o_15422, NM(907), SITE(8958)))) {
(void)({ Value t13723 = listed({listed({add(hx7_15433, Value(0.02)), add(h4_15432, Value(0.36))}), listed({add(hx7_15433, Value(0.13)), add(h4_15432, Value(0.34))}), listed({({ Value t13721 = add(hx7_15433, Value(0.15)); add(t13721, Value((less(element(element(f3_15454, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15432) - 0.26))}), listed({add(hx7_15433, Value(0.02)), Value((num(h4_15432) - 0.28))})}); f974(t13723, ({ const Value t13722[] = {get(o_15422, NM(907), SITE(8959))}; call(tint4_15427, undefined, t13722, uint32_t(1)); }), undefined, c2_15418, big4_15431, line10_15428, w_15425, got_15445); });
}
}
if (truthy(get(o_15422, NM(138), SITE(8960)))) {
{
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13725 = ({ const Value t13724[] = {get(o_15422, NM(138), SITE(8961))}; call(tint4_15427, undefined, t13724, uint32_t(1)); }); set(c2_15418, NM(289), t13725, SITE(8962)); t13725; });
(void)({ const double t13726 = 0.045; set(c2_15418, NM(290), Value(t13726), SITE(8963)); t13726; });
(void)({ const Value t13727 = c2_15418; invoke(t13727, NM(119), SITE(8964), nullptr, uint32_t(0)); });
(void)({ const Value t13728 = c2_15418; ({ const Value t13729[] = {Value((num(hx7_15433) - 0.1)), add(h4_15432, Value(0.03))}; invoke(t13728, NM(326), SITE(8965), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15418; ({ const Value t13731[] = {add(hx7_15433, Value(0.12)), add(h4_15432, Value(0.03))}; invoke(t13730, NM(276), SITE(8966), t13731, uint32_t(2)); }); });
(void)({ const Value t13732 = c2_15418; invoke(t13732, NM(291), SITE(8967), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15422, NM(908), SITE(8968)))) {
{
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13734 = ({ const Value t13733[] = {get(o_15422, NM(908), SITE(8969))}; call(tint4_15427, undefined, t13733, uint32_t(1)); }); set(c2_15418, NM(289), t13734, SITE(8970)); t13734; });
(void)({ const double t13735 = 0.035; set(c2_15418, NM(290), Value(t13735), SITE(8971)); t13735; });
(void)({ const Value t13736 = c2_15418; invoke(t13736, NM(119), SITE(8972), nullptr, uint32_t(0)); });
(void)({ const Value t13737 = c2_15418; ({ const Value t13738[] = {add(element(S44_15438, 0.0), Value(0.09)), Value((num(element(S44_15438, 1.0)) - 0.06))}; invoke(t13737, NM(326), SITE(8973), t13738, uint32_t(2)); }); });
(void)({ const Value t13739 = c2_15418; ({ const Value t13740[] = {add(hx7_15433, Value(0.12)), add(h4_15432, Value(0.16))}; invoke(t13739, NM(276), SITE(8974), t13740, uint32_t(2)); }); });
(void)({ const Value t13741 = c2_15418; invoke(t13741, NM(291), SITE(8975), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15422, NM(909), SITE(8976)))) {
(void)({ Value t13743 = add(element(S44_15438, 0.0), Value(0.07)); double t13744 = (num(element(S44_15438, 1.0)) - 0.16); f976(t13743, Value(t13744), Value(0.028), ({ const Value t13742[] = {TX(782)}; call(tint4_15427, undefined, t13742, uint32_t(1)); }), Value(false), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
}
if ((((((M7_15424 > G.NEAR4_1950) && !truthy(U2_15463)) && !truthy(get(o_15422, NM(907), SITE(8977)))) && !truthy(get(o_15422, NM(906), SITE(8978)))) && !truthy(get(P15_15430, NM(212), SITE(8979))))) {
{
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
double e_15537 = (0.105 + (num(fat_15453) * 0.08));
(void)f982(listed({f981(0.52, (-0.06), hx7_15433, ls_15435, lc_15436, h4_15432), f981(0.535, 0.07, hx7_15433, ls_15435, lc_15436, h4_15432)}), 0.055, tp_15441, c2_15418);
(void)f982(listed({f981(0.5, (-0.075), hx7_15433, ls_15435, lc_15436, h4_15432), f981(0.515, 0.085, hx7_15433, ls_15435, lc_15436, h4_15432)}), (0.8 * w_15425), line10_15428, c2_15418);
if (truthy(({ const Value t13745 = get(o_15422, NM(594), SITE(8980)); truthy(t13745) ? t13745 : get(o_15422, NM(294), SITE(8981)); }))) {
{
(void)f982(listed({f981(0.44, (e_15537 * 0.72), hx7_15433, ls_15435, lc_15436, h4_15432), f981(0.36, (e_15537 * 0.8), hx7_15433, ls_15435, lc_15436, h4_15432)}), (0.8 * w_15425), line10_15428, c2_15418);
}
} else {
{
(void)f982(listed({f981(0.51, (e_15537 * 0.55), hx7_15433, ls_15435, lc_15436, h4_15432), f981(0.02, (e_15537 * 0.72), hx7_15433, ls_15435, lc_15436, h4_15432)}), (0.9 * w_15425), line10_15428, c2_15418);
(void)f982(listed({f981(0.17, (-0.01), hx7_15433, ls_15435, lc_15436, h4_15432), f981(0.09, (e_15537 * 0.45), hx7_15433, ls_15435, lc_15436, h4_15432)}), (0.9 * w_15425), line10_15428, c2_15418);
}
}
if (!truthy(get(o_15422, NM(151), SITE(8982)))) {
(void)f982(listed({f981((-0.045), (-e_15537), hx7_15433, ls_15435, lc_15436, h4_15432), f981((-0.045), e_15537, hx7_15433, ls_15435, lc_15436, h4_15432)}), (0.8 * w_15425), line10_15428, c2_15418);
}
}
}
double n3_15464 = ({ double t13747 = (-num(({ const Value t13746 = get(P15_15430, NM(865), SITE(8983)); truthy(t13746) ? t13746 : Value(0.0); }))); (t13747 - (num(lean6_15434) * 0.55)); }); double R03_15465 = (0.115 * (less(k_15423, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15466 = listed({Value(({ Value t13755 = ({ Value t13753 = ({ Value t13750 = add(({ Value t13748 = element(S44_15438, 0.0); add(t13748, Value((num(ls_15435) * 0.06))); }), Value(0.02)); add(t13750, Value((0.035 * num(({ const Value t13749 = get(o_15422, NM(584), SITE(8984)); truthy(t13749) ? t13749 : Value(0.0); }))))); }); add(t13753, Value((0.1 * num(({ const Value t13751[] = {Value((num(({ const Value t13752[] = {Value((-1.0)), lean6_15434}; call(G.max4_1935, undefined, t13752, uint32_t(2)); })) * 0.5))}; call(G.sin4_1932, undefined, t13751, uint32_t(1)); }))))); }); (num(t13755) - (0.06 * num(({ const Value t13754[] = {Value(n3_15464)}; call(G.sin4_1932, undefined, t13754, uint32_t(1)); })))); })), ({ Value t13757 = element(S44_15438, 1.0); add(t13757, Value((0.2 * num(({ const Value t13756[] = {Value(0.2), lc_15436}; call(G.max4_1935, undefined, t13756, uint32_t(2)); }))))); })});
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13758 = c2_15418; invoke(t13758, NM(35), SITE(8985), nullptr, uint32_t(0)); });
(void)({ const Value t13759 = c2_15418; ({ const Value t13760[] = {element(H7_15466, 0.0), element(H7_15466, 1.0)}; invoke(t13759, NM(187), SITE(8986), t13760, uint32_t(2)); }); });
(void)({ const Value t13761 = c2_15418; ({ const Value t13762[] = {Value(n3_15464)}; invoke(t13761, NM(279), SITE(8987), t13762, uint32_t(1)); }); });
if (!truthy(get(o_15422, NM(172), SITE(8988)))) {
(void)f969(Value(function(w984, "", 0, {kit5_15452, o_15422, Value(R03_15465), skin4_15442, tint4_15427}, 2)), few2_15444, got_15445, c2_15418, big4_15431, w_15425, line10_15428);
}
(void)({ const Value t13763 = c2_15418; invoke(t13763, NM(40), SITE(8989), nullptr, uint32_t(0)); });
if (truthy(U2_15463)) {
(void)({ const Value t13764[] = {kit5_15452, listed({add(({ Value t13765 = element(S44_15438, 0.0); add(t13765, Value((num(ls_15435) * 0.07))); }), Value(0.015)), add(({ Value t13767 = element(S44_15438, 1.0); add(t13767, Value((0.2 * num(({ const Value t13766[] = {Value(0.2), lc_15436}; call(G.max4_1935, undefined, t13766, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15465 * 1.62)), tp_15441, ({ const Value t13768 = get(o_15422, NM(470), SITE(8990)); truthy(t13768) ? t13768 : Value(0.0); }), get(U2_15463, NM(65), SITE(8991))}; call(G.bubble_7499, undefined, t13764, uint32_t(6)); });
}
if (truthy(({ const Value t13771 = get(o_15422, NM(84), SITE(8992)); !truthy(t13771) ? t13771 : ({ const Value t13769 = G.BEFORE_1952; ({ const Value t13770[] = {get(o_15422, NM(84), SITE(8993))}; invoke(t13769, NM(84), SITE(8994), t13770, uint32_t(1)); }); }); }))) {
(void)f969(Value(function(w985, "", 0, {kit5_15452, o_15422, R6_15457, L5_15458}, 2)), few2_15444, got_15445, c2_15418, big4_15431, w_15425, line10_15428);
}
Value Rh_15467 = f978(R6_15457, undefined, S44_15438, P15_15430, bone2_15448, o_15422, skin4_15442, sleeve2_15459, tp_15441, big4_15431, tint4_15427, M7_15424, disc2_15451, few2_15444, got_15445, c2_15418, line10_15428, w_15425);
if (truthy(({ const Value t13774 = get(o_15422, NM(84), SITE(8995)); !truthy(t13774) ? t13774 : Value(!truthy(({ const Value t13772 = G.BEFORE_1952; ({ const Value t13773[] = {get(o_15422, NM(84), SITE(8996))}; invoke(t13772, NM(84), SITE(8997), t13773, uint32_t(1)); }); }))); }))) {
(void)f969(Value(function(w986, "", 0, {kit5_15452, o_15422, Rh_15467, L5_15458}, 2)), few2_15444, got_15445, c2_15418, big4_15431, w_15425, line10_15428);
}
if (truthy(get(o_15422, NM(788), SITE(8998)))) {
(void)f969(Value(function(w987, "", 0, {kit5_15452, Rh_15467}, 2)), few2_15444, got_15445, c2_15418, big4_15431, w_15425, line10_15428);
}
(void)f963(got_15445, c2_15418, big4_15431, w_15425, line10_15428);
(void)({ const Value t13775 = c2_15418; invoke(t13775, NM(40), SITE(8999), nullptr, uint32_t(0)); });
if (equal(get(o_15422, NM(84), SITE(9000)), TX(647))) {
{
Value d_15546 = ({ const Value t13776 = get(o_15422, NM(370), SITE(9001)); truthy(t13776) ? t13776 : Value(1.0); });
(void)({ const Value t13777 = c2_15418; invoke(t13777, NM(119), SITE(9002), nullptr, uint32_t(0)); });
(void)({ const Value t13778 = c2_15418; ({ const Value t13779[] = {add(x_15419, Value((((num(element(S44_15438, 0.0)) - 0.62) * M7_15424) * num(d_15546)))), Value((num(y_15420) - (num(add(element(S44_15438, 1.0), Value(0.5))) * M7_15424)))}; invoke(t13778, NM(326), SITE(9003), t13779, uint32_t(2)); }); });
(void)({ const Value t13780 = c2_15418; ({ const Value t13781[] = {add(x_15419, Value(((num(element(S44_15438, 0.0)) * M7_15424) * num(d_15546)))), Value((num(y_15420) - (num(add(element(S44_15438, 1.0), Value(1.12))) * M7_15424))), add(x_15419, Value(((num(add(element(S44_15438, 0.0), Value(0.74))) * M7_15424) * num(d_15546)))), Value((num(y_15420) - (num(add(element(S44_15438, 1.0), Value(0.5))) * M7_15424)))}; invoke(t13780, NM(327), SITE(9004), t13781, uint32_t(4)); }); });
(void)({ const Value t13782 = c2_15418; invoke(t13782, NM(277), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13785 = ({ const Value t13783[] = {({ const Value t13784 = get(o_15422, NM(792), SITE(9006)); truthy(t13784) ? t13784 : TX(648); })}; call(tint4_15427, undefined, t13783, uint32_t(1)); }); set(c2_15418, NM(27), t13785, SITE(9007)); t13785; });
(void)({ const Value t13786 = c2_15418; invoke(t13786, NM(204), SITE(9008), nullptr, uint32_t(0)); });
if (big4_15431) {
{
(void)({ const Value t13787 = line10_15428; set(c2_15418, NM(289), t13787, SITE(9009)); t13787; });
(void)({ const double t13788 = 0.8; set(c2_15418, NM(290), Value(t13788), SITE(9010)); t13788; });
(void)({ const Value t13789 = c2_15418; invoke(t13789, NM(291), SITE(9011), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 58196
Value w996(const Call& c) { (void)c;   const Value q2_15618 = c.fn->held_()[0]; const Value c2_15583 = c.fn->held_()[1]; const Value X_15616 = c.fn->held_()[2]; const double Y_15617 = num(c.fn->held_()[3]);  const Value t14265 = listOf(c[0]); Value a2_15619 = element(t14265, 0.0); Value b_15620 = element(t14265, 1.0); Value i_15621 = c[1]; 
Value n3_15622 = element(q2_15618, ({ Value t14266 = add(i_15621, Value(1.0)); Jmod(num(t14266), num(lengthOf(q2_15618, SITE(9345)))); }));
if (!truthy(i_15621)) {
(void)({ const Value t14267 = c2_15583; ({ const Value t14268[] = {add(X_15616, Value((num(add(a2_15619, element(n3_15622, 0.0))) / 2.0))), Value((Y_15617 + (num(add(b_15620, element(n3_15622, 1.0))) / 2.0)))}; invoke(t14267, NM(326), SITE(9346), t14268, uint32_t(2)); }); });
} else {
(void)({ const Value t14269 = c2_15583; ({ const Value t14270[] = {add(X_15616, a2_15619), add(Value(Y_15617), b_15620), add(X_15616, Value((num(add(a2_15619, element(n3_15622, 0.0))) / 2.0))), Value((Y_15617 + (num(add(b_15620, element(n3_15622, 1.0))) / 2.0)))}; invoke(t14269, NM(327), SITE(9347), t14270, uint32_t(4)); }); });
}
return undefined;
}
// umbrella 58339
Value w1027(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value S44_15591 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
return ({ Value t14422 = listed({listed({x_15594, Value((num(y_15595) - 0.06))}), listed({add(element(S44_15591, 0.0), Value(0.04)), add(element(S44_15591, 1.0), Value(0.8))})}); f992(t14422, 0.025, ({ const Value t14421[] = {TX(655)}; call(tint4_15586, undefined, t14421, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// function 59179
Value w1103(const Call& c) { (void)c;     Value l_15893 = c[0]; 
return get(l_15893, NM(57), SITE(9877));
}
// function 61651
Value w1183(const Call& c) { (void)c;     Value q2_16613 = c[0]; 
return f1179(q2_16613, false);
}
// R6 62699
Value f1229(Value x_16887, Value h4_16888, Value mid6_16883) { 
return listed({({ const Value t19099 = mid6_16883; ({ const Value t19100[] = {x_16887}; invoke(t19099, NM(481), SITE(12116), t19100, uint32_t(1)); }); }), ({ const Value t19101 = mid6_16883; ({ const Value t19102[] = {h4_16888}; invoke(t19101, NM(485), SITE(12117), t19102, uint32_t(1)); }); })});
}
// text 62914
Value w1263(const Call& c) { (void)c; Value self = c.self;  const Value K2_17028 = c.fn->held_()[0]; const double m3_17044 = num(c.fn->held_()[1]); const Value c2_17032 = c.fn->held_()[2];  Value t_17076 = c[0]; Value x_17077 = c[1]; Value y_17078 = c[2]; Value h4_17079 = c[3]; Value col_17080 = c[4]; Value t19381 = c[5]; if (t19381.undef()) t19381 = Value(600.0); Value w_17081 = t19381; Value t19382 = c[6]; if (t19382.undef()) t19382 = TX(13); Value al_17082 = t19382; 
(void)({ const Value t19385 = ({ const Value t19383 = K2_17028; ({ const Value t19384[] = {Value(Jmax(7.0, (num(h4_17079) * m3_17044))), w_17081}; invoke(t19383, NM(514), SITE(12291), t19384, uint32_t(2)); }); }); set(c2_17032, NM(26), t19385, SITE(12292)); t19385; });
(void)({ const Value t19386 = al_17082; set(c2_17032, NM(31), t19386, SITE(12293)); t19386; });
(void)({ const Value t19387 = col_17080; set(c2_17032, NM(27), t19387, SITE(12294)); t19387; });
(void)({ const Value t19388 = c2_17032; ({ const Value t19389[] = {t_17076, ({ const Value t19390 = self; ({ const Value t19391[] = {x_17077}; invoke(t19390, NM(481), SITE(12295), t19391, uint32_t(1)); }); }), ({ const Value t19392 = self; ({ const Value t19393[] = {y_17078, x_17077}; invoke(t19392, NM(485), SITE(12296), t19393, uint32_t(2)); }); })}; invoke(t19388, NM(33), SITE(12297), t19389, uint32_t(3)); }); });
(void)({ const Value t19394 = TX(13); set(c2_17032, NM(31), t19394, SITE(12298)); t19394; });
return undefined;
}
// function 64362
Value w1368(const Call& c) { (void)c;     Value a2_17560 = c[0]; 
return ({ const Value t20916 = a2_17560; ({ const Value t20917[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t20916, NM(143), SITE(13204), t20917, uint32_t(2)); }); });
}
// function 64848
Value w1459(const Call& c) { (void)c;   const Value S44_17727 = c.fn->held_()[0];  Value h4_17734 = c[0]; Value i_17735 = c[1]; 
return ({ const Value t21984 = h4_17734; ({ const Value t21985[] = {({ Value t21986 = add(get(S44_17727, NM(7), SITE(13947)), Value(2.0)); add(t21986, Value((num(i_17735) * 1.3))); }), Value((num(get(S44_17727, NM(522), SITE(13948))) - 0.05)), made(SHAPE(271), {Value(2.4)})}; invoke(t21984, NM(1136), SITE(13949), t21985, uint32_t(3)); }); });
}
// function 64889
Value w1470(const Call& c) { (void)c;     Value a2_17755 = c[0]; 
return ({ const Value t22052 = a2_17755; ({ const Value t22053[] = {Value((-1.0))}; invoke(t22052, NM(143), SITE(13986), t22053, uint32_t(1)); }); });
}
// function 65167
static Sleeper g1515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17487 = c.fn->held_()[0]; Value S44_17851 = c[0]; 
Value a2_17852 = ({ const Value t22641 = S44_17851; ({ const Value t22642[] = {({ const Value t22643 = S44_17851; ({ const Value t22644[] = {TX(1130), ({ Obj* t22645 = object(2); copyInto(t22645, CREW_17487); t22645->put(NM(906), ({ 0.0; undefined; })); Value{t22645}; })}; invoke(t22643, NM(425), SITE(14408), t22644, uint32_t(2)); }); }), TX(78)}; invoke(t22641, NM(1138), SITE(14409), t22642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22646 = a2_17852; ({ const Value t22647[] = {get(S44_17851, NM(7), SITE(14410)), get(S44_17851, NM(522), SITE(14411)), made(SHAPE(282), {Value(true)})}; invoke(t22646, NM(1136), SITE(14412), t22647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22648 = a2_17852; ({ const Value t22649[] = {TX(1368), Value(1.7)}; invoke(t22648, NM(1140), SITE(14413), t22649, uint32_t(2)); }); })});
(void)({ const Value t22650 = S44_17851; ({ const Value t22651[] = {TX(1157), Value((-24.0)), a2_17852, Value(0.6)}; invoke(t22650, NM(1122), SITE(14414), t22651, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22652 = a2_17852; ({ const Value t22653[] = {TX(1142), ({ const Value t22654 = S44_17851; ({ const Value t22655[] = {Value(5.0), Value(8.0)}; invoke(t22654, NM(126), SITE(14415), t22655, uint32_t(2)); }); }), made(SHAPE(182), {TX(1231)})}; invoke(t22652, NM(1140), SITE(14416), t22653, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22656 = a2_17852; ({ const Value t22657[] = {TX(929), Value(1.6)}; invoke(t22656, NM(1140), SITE(14417), t22657, uint32_t(2)); }); })});
if (truthy(({ const Value t22658 = S44_17851; ({ const Value t22659[] = {Value(0.5)}; invoke(t22658, NM(124), SITE(14418), t22659, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22660 = a2_17852; ({ const Value t22661[] = {TX(1379), Value(3.0), made(SHAPE(182), {TX(1143)})}; invoke(t22660, NM(1140), SITE(14419), t22661, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22662 = a2_17852; ({ const Value t22663[] = {TX(1368), Value(1.7)}; invoke(t22662, NM(1140), SITE(14420), t22663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22664 = a2_17852; ({ const Value t22665[] = {TX(1368), Value(1.7)}; invoke(t22664, NM(1140), SITE(14421), t22665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22666 = a2_17852; ({ const Value t22667[] = {TX(78), made(SHAPE(282), {Value(true)})}; invoke(t22666, NM(143), SITE(14422), t22667, uint32_t(2)); }); })});
co_return undefined;
}
Value w1515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65450
Value w1562(const Call& c) { (void)c;     Value q2_17947 = c[0]; 
return Value(equal(get(q2_17947, NM(1152), SITE(14824)), TX(1577)));
}
// function 66872
static Sleeper g1720(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18326 = c[0]; 
Value a2_18327 = ({ const Value t26236 = S44_18326; ({ const Value t26237[] = {({ const Value t26238 = S44_18326; ({ const Value t26239[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t26238, NM(1137), SITE(16788), t26239, uint32_t(4)); }); }), ({ const Value t26240 = S44_18326; ({ const Value t26241[] = {TX(13), TX(9)}; invoke(t26240, NM(1137), SITE(16789), t26241, uint32_t(2)); }); })}; invoke(t26236, NM(1138), SITE(16790), t26237, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26242 = a2_18327; ({ const Value t26243[] = {get(S44_18326, NM(7), SITE(16791)), get(S44_18326, NM(522), SITE(16792))}; invoke(t26242, NM(1136), SITE(16793), t26243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26244 = a2_18327; ({ const Value t26245[] = {TX(117), Value(1.6)}; invoke(t26244, NM(1140), SITE(16794), t26245, uint32_t(2)); }); })});
Value b_18328 = ({ const Value t26246 = S44_18326; ({ const Value t26247[] = {TX(1398), get(S44_18326, NM(7), SITE(16795)), add(get(S44_18326, NM(522), SITE(16796)), Value(0.1)), made(SHAPE(280), {({ const Value t26248 = S44_18326; ({ const Value t26249[] = {TX(1669), TX(1670), TX(1671)}; invoke(t26248, NM(1137), SITE(16797), t26249, uint32_t(3)); }); })})}; invoke(t26246, NM(411), SITE(16798), t26247, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26250 = a2_18327; ({ const Value t26251[] = {TX(1083), Value(3.0)}; invoke(t26250, NM(1140), SITE(16799), t26251, uint32_t(2)); }); })});
Value t0_18329 = get(S44_18326, NM(174), SITE(16800)); Value T6_18330 = ({ const Value t26252 = S44_18326; ({ const Value t26253[] = {Value(35.0), Value(80.0)}; invoke(t26252, NM(126), SITE(16801), t26253, uint32_t(2)); }); });
while (less(Value((num(get(S44_18326, NM(174), SITE(16802))) - num(t0_18329))), T6_18330, 0)) {
{
(void)(co_await Each{({ const Value t26254 = a2_18327; ({ const Value t26255[] = {TX(1672), Value(8.0)}; invoke(t26254, NM(1140), SITE(16803), t26255, uint32_t(2)); }); })});
if (truthy(({ const Value t26256 = S44_18326; ({ const Value t26257[] = {Value(0.6)}; invoke(t26256, NM(124), SITE(16804), t26257, uint32_t(1)); }); }))) {
(void)({ const Value t26258 = S44_18326; ({ const Value t26259[] = {TX(1465), Value((-28.0)), a2_18327}; invoke(t26258, NM(1122), SITE(16805), t26259, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26260 = a2_18327; ({ const Value t26261[] = {TX(1083), Value(2.0)}; invoke(t26260, NM(1140), SITE(16806), t26261, uint32_t(2)); }); })});
(void)({ const Value t26262 = a2_18327; ({ const Value t26263[] = {TX(1673), Value((-24.0))}; invoke(t26262, NM(1182), SITE(16807), t26263, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26264 = a2_18327; ({ const Value t26265[] = {TX(1182), Value(3.3)}; invoke(t26264, NM(1140), SITE(16808), t26265, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26266 = a2_18327; ({ const Value t26267[] = {TX(117), Value(1.6)}; invoke(t26266, NM(1140), SITE(16809), t26267, uint32_t(2)); }); })});
(void)({ const bool t26268 = true; set(b_18328, NM(1144), Value(t26268), SITE(16810)); t26268; });
(void)(co_await Each{({ const Value t26269 = a2_18327; invoke(t26269, NM(143), SITE(16811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66988
Value w1735(const Call& c) { (void)c;   const Value S44_18369 = c.fn->held_()[0];  Value i_18373 = c[0]; 
Value a2_18374 = ({ const Value t26530 = S44_18369; ({ const Value t26531[] = {({ const Value t26532 = S44_18369; ({ const Value t26533[] = {TX(1123), TX(1346), TX(1169)}; invoke(t26532, NM(1137), SITE(16975), t26533, uint32_t(3)); }); }), TX(13)}; invoke(t26530, NM(1138), SITE(16976), t26531, uint32_t(2)); }); });
(void)({ const Value t26534 = a2_18374; const Value t26536 = get(t26534, NM(7), SITE(16977)); const double t26537 = (num(t26536) - (num(i_18373) * 1.8)); set(t26534, NM(7), Value(t26537), SITE(16978)); t26537; });
(void)({ const double t26538 = 4.0; set(a2_18374, NM(297), Value(t26538), SITE(16979)); t26538; });
(void)({ const Value t26539 = (truthy(i_18373) ? TX(1680) : TX(1303)); set(a2_18374, NM(597), t26539, SITE(16980)); t26539; });
return a2_18374;
}
// function 66994
Value w1736(const Call& c) { (void)c;   const Value S44_18369 = c.fn->held_()[0];  Value a2_18375 = c[0]; Value i_18376 = c[1]; 
return ({ const Value t26540 = S44_18369; ({ const Value t26541[] = {TX(776), get(a2_18375, NM(7), SITE(16981)), Value((num(get(S44_18369, NM(522), SITE(16982))) - 0.04)), made(SHAPE(345), {(truthy(i_18376) ? TX(1281) : TX(1399)), ({ const Value t26542 = S44_18369; ({ const Value t26543[] = {Value(0.6)}; invoke(t26542, NM(124), SITE(16983), t26543, uint32_t(1)); }); })})}; invoke(t26540, NM(411), SITE(16984), t26541, uint32_t(4)); }); });
}
// moonRest 67324
Value f1770(Value P15_18483) { Globals& G = *now_; 

(void)({ Value t27151 = made(SHAPE(348), {listed({TX(1120), TX(1129), TX(638)}), Value(1.0)}); f1771(TX(1689), 0.0, t27151, Value(function(w1774, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27152 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(6.0)}); f1771(TX(1690), 0.0, t27152, Value(function(w1775, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27153 = made(SHAPE(349), {listed({TX(1120), TX(1129), TX(272)}), Value(8.0)}); f1771(TX(1691), 1.0, t27153, Value(function(w1776, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27154 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(4.0)}); f1771(TX(1692), 1.0, t27154, Value(function(w1777, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27156 = made(SHAPE(350), {TX(1113)}); f1772(TX(1693), 0.0, t27156, ({ const Value t27155[] = {made(SHAPE(340), {listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(1169)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1127), TX(1694)}), listed({TX(1467), TX(1078), TX(1695)}), listed({TX(1467), TX(1263), TX(1696)})})})}; call(G.meal_2165, undefined, t27155, uint32_t(1)); }), P15_18483); });
(void)({ Value t27158 = made(SHAPE(350), {TX(1113)}); f1772(TX(1697), 0.0, t27158, ({ const Value t27157[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123), TX(1346)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1467), TX(1263), TX(1698)}), listed({TX(1623), TX(1127), TX(869)})})})}; call(G.meal_2165, undefined, t27157, uint32_t(1)); }), P15_18483); });
(void)({ Value t27160 = made(SHAPE(350), {TX(1113)}); f1772(TX(1699), 0.0, t27160, ({ const Value t27159[] = {made(SHAPE(351), {listed({TX(1130), TX(1445), TX(1139)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1283), TX(1700)}), listed({TX(1467), TX(1144), TX(1287)})})})}; call(G.meal_2165, undefined, t27159, uint32_t(1)); }), P15_18483); });
(void)({ Value t27162 = made(SHAPE(350), {TX(1113)}); f1772(TX(1701), 1.0, t27162, ({ const Value t27161[] = {made(SHAPE(351), {listed({TX(53), TX(1122), TX(1123)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1468), TX(1143)}), listed({TX(1324), TX(1143)}), listed({TX(1467), TX(1144), TX(1696)})})})}; call(G.meal_2165, undefined, t27161, uint32_t(1)); }), P15_18483); });
(void)({ Value t27163 = made(SHAPE(350), {TX(1113)}); f1772(TX(1702), 0.0, t27163, Value(function(w1778, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27164 = made(SHAPE(350), {TX(1113)}); f1772(TX(1703), 0.0, t27164, Value(function(w1779, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27165 = made(SHAPE(350), {TX(1113)}); f1772(TX(1704), 2.0, t27165, Value(function(w1780, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27166 = made(SHAPE(352), {TX(638), Value(1.0), TX(1706)}); f1772(TX(1705), 1.0, t27166, Value(function(w1781, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27167 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17405)), TX(638), Value(1.0)}); f1772(TX(1707), 0.0, t27167, Value(function(w1782, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27168 = made(SHAPE(353), {Value((num(get(G.WC_2131, NM(1083), SITE(17406))) - 2.0)), TX(638), Value(1.0)}); f1772(TX(1708), 0.0, t27168, Value(function(w1783, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27169 = made(SHAPE(353), {get(G.WC_2131, NM(129), SITE(17407)), TX(638), Value(1.0)}); f1772(TX(1709), 0.0, t27169, Value(function(w1787, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27170 = made(SHAPE(353), {Value(G.BOARD2_2134), TX(638), Value(1.0)}); f1772(TX(1710), 0.0, t27170, Value(function(w1788, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27171 = made(SHAPE(353), {Value(G.SCOPE_2135), TX(272), Value(1.0)}); f1772(TX(1711), 0.0, t27171, Value(function(w1793, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27172 = made(SHAPE(349), {TX(272), Value(3.0)}); f1772(TX(1712), 0.0, t27172, Value(function(w1794, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27173 = made(SHAPE(349), {listed({TX(638), TX(1149), TX(1129)}), Value(2.4)}); f1772(TX(1713), 0.0, t27173, Value(function(w1797, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27174 = made(SHAPE(349), {listed({TX(272), TX(1120)}), Value(3.4)}); f1772(TX(1714), 0.0, t27174, Value(function(w1798, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27175 = made(SHAPE(349), {TX(272), Value(8.0)}); f1772(TX(1715), 0.0, t27175, Value(function(w1799, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27176 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1716), 1.0, t27176, Value(function(w1803, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27177 = made(SHAPE(349), {TX(272), Value(4.6)}); f1772(TX(1717), 1.0, t27177, Value(function(w1808, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27178 = made(SHAPE(349), {TX(272), Value(4.0)}); f1772(TX(1718), 1.0, t27178, Value(function(w1814, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27179 = made(SHAPE(353), {get(G.WC_2131, NM(1083), SITE(17408)), TX(638), Value(1.0)}); f1772(TX(1719), 2.0, t27179, Value(function(w1815, "", 1, {}, 0)), P15_18483); });
(void)({ Value t27180 = made(SHAPE(354), {TX(1113), Value(true), TX(1721)}); f1772(TX(1720), 3.0, t27180, Value(function(w1816, "", 1, {}, 0)), P15_18483); });
return undefined;
}
// function 67496
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18544 = c.fn->held_()[0]; const Value i_18545 = c.fn->held_()[1]; const Value l_18543 = c.fn->held_()[2]; const Value S44_18542 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t27562 = a2_18544; ({ const Value t27563[] = {Value(({ double t27564 = (num(get(G.WC_2131, NM(1083), SITE(17659))) - 1.1); (t27564 - (num(i_18545) * 0.8)); })), Value(24.2), G.slow2_2169}; invoke(t27562, NM(1136), SITE(17660), t27563, uint32_t(3)); }); })});
(void)({ const double t27565 = 1.0; set(a2_18544, NM(370), Value(t27565), SITE(17661)); t27565; });
while (truthy(({ const Value t27568 = ({ const Value t27566 = l_18543; ({ const Value t27567[] = {Value(0.0), i_18545}; invoke(t27566, NM(74), SITE(17662), t27567, uint32_t(2)); }); }); ({ const Value t27569[] = {Value(function(w1786, "", 1, {}, 2))}; invoke(t27568, NM(73), SITE(17663), t27569, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27570 = a2_18544; ({ const Value t27571[] = {({ const Value t27572 = S44_18542; ({ const Value t27573[] = {TX(637), TX(1400), TX(636), TX(1133)}; invoke(t27572, NM(1137), SITE(17664), t27573, uint32_t(4)); }); }), ({ const Value t27574 = S44_18542; ({ const Value t27575[] = {Value(2.0), Value(4.0)}; invoke(t27574, NM(126), SITE(17665), t27575, uint32_t(2)); }); })}; invoke(t27570, NM(1140), SITE(17666), t27571, uint32_t(2)); }); })});
}
if (truthy(i_18545)) {
(void)(co_await Each{({ const Value t27576 = a2_18544; ({ const Value t27577[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17667))) - 1.1)), Value(24.2), G.slow2_2169}; invoke(t27576, NM(1136), SITE(17668), t27577, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t27578[] = {S44_18542, a2_18544, ({ const Value t27579 = S44_18542; ({ const Value t27580[] = {Value(9.0), Value(16.0)}; invoke(t27579, NM(126), SITE(17669), t27580, uint32_t(2)); }); })}; call(G.toilet_7549, undefined, t27578, uint32_t(3)); })});
(void)({ const bool t27581 = true; set(a2_18544, NM(862), Value(t27581), SITE(17670)); t27581; });
(void)(co_await Each{({ const Value t27582 = a2_18544; ({ const Value t27583[] = {({ Value t27584 = add(get(G.WC_2131, NM(1083), SITE(17671)), Value(1.4)); add(t27584, Value((num(i_18545) * 0.2))); }), Value(23.7), G.slow2_2169}; invoke(t27582, NM(1136), SITE(17672), t27583, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27585 = a2_18544; ({ const Value t27586[] = {Value(1.0), G.slow2_2169}; invoke(t27585, NM(143), SITE(17673), t27586, uint32_t(2)); }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67590
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18575 = c[0]; 
Value l_18576 = ({ const Value t27830[] = {S44_18575, listed({TX(1403), TX(1172)}), Value(3.0)}; call(G.group4_2171, undefined, t27830, uint32_t(3)); });
(void)(co_await Each{({ const Value t27831 = S44_18575; ({ Arr* t27832 = array(1); spread(t27832, ({ const Value t27833 = l_18576; ({ const Value t27834[] = {Value(function(w1800, "", 2, {S44_18575}, 2))}; invoke(t27833, NM(16), SITE(17816), t27834, uint32_t(1)); }); })); const Value t27832r = invoke(t27831, NM(292), SITE(17817), t27832->a, uint32_t(t27832->n)); keep(t27832); t27832r; }); })});
{ double r4_18580 = 0.0;
for (; (r4_18580 < 4.0); (r4_18580 = (r4_18580 + 1.0))) {
{
Value at19_18581 = ({ Value t27838 = get(S44_18575, NM(7), SITE(17818)); add(t27838, ({ const Value t27836 = S44_18575; ({ const Value t27837[] = {Value((-2.2)), Value(2.2)}; invoke(t27836, NM(126), SITE(17819), t27837, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27839 = S44_18575; ({ Arr* t27840 = array(1); spread(t27840, ({ const Value t27841 = l_18576; ({ const Value t27842[] = {Value(function(w1801, "", 2, {S44_18575, at19_18581}, 2))}; invoke(t27841, NM(16), SITE(17820), t27842, uint32_t(1)); }); })); const Value t27840r = invoke(t27839, NM(292), SITE(17821), t27840->a, uint32_t(t27840->n)); keep(t27840); t27840r; }); })});
if (truthy(({ const Value t27843 = S44_18575; ({ const Value t27844[] = {Value(0.5)}; invoke(t27843, NM(124), SITE(17822), t27844, uint32_t(1)); }); }))) {
(void)({ const Value t27845 = S44_18575; ({ const Value t27846[] = {TX(1416), Value((-21.0)), element(l_18576, Jmod(r4_18580, 3.0))}; invoke(t27845, NM(1122), SITE(17823), t27846, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27847 = S44_18575; ({ const Value t27848[] = {({ const Value t27849 = element(l_18576, Jmod(r4_18580, 3.0)); ({ const Value t27850[] = {TX(1240), Value(1.4)}; invoke(t27849, NM(1140), SITE(17824), t27850, uint32_t(2)); }); }), ({ const Value t27851 = element(l_18576, Jmod((r4_18580 + 1.0), 3.0)); ({ const Value t27852[] = {TX(1183), Value(1.4)}; invoke(t27851, NM(1140), SITE(17825), t27852, uint32_t(2)); }); })}; invoke(t27847, NM(292), SITE(17826), t27848, uint32_t(2)); }); })});
}
} }
Value m3_18577 = ({ const Value t27853 = S44_18575; ({ const Value t27854[] = {TX(1346), TX(13)}; invoke(t27853, NM(1138), SITE(17827), t27854, uint32_t(2)); }); });
(void)({ const Value t27855 = ({ 0.0; undefined; }); set(m3_18577, NM(84), t27855, SITE(17828)); t27855; });
(void)(co_await Each{({ const Value t27856 = m3_18577; ({ const Value t27857[] = {Value((num(get(S44_18575, NM(7), SITE(17829))) - 4.0)), get(S44_18575, NM(522), SITE(17830)), G.slow2_2169}; invoke(t27856, NM(1136), SITE(17831), t27857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27858 = m3_18577; ({ const Value t27859[] = {TX(1417), Value(1.8)}; invoke(t27858, NM(1140), SITE(17832), t27859, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27860 = S44_18575; ({ Arr* t27861 = array(2); t27861->push(({ const Value t27862 = m3_18577; ({ const Value t27863[] = {Value((-1.0)), G.slow2_2169}; invoke(t27862, NM(143), SITE(17833), t27863, uint32_t(2)); }); })); spread(t27861, ({ const Value t27864 = l_18576; ({ const Value t27865[] = {Value(function(w1802, "", 1, {}, 2))}; invoke(t27864, NM(16), SITE(17834), t27865, uint32_t(1)); }); })); const Value t27861r = invoke(t27860, NM(292), SITE(17835), t27861->a, uint32_t(t27861->n)); keep(t27861); t27861r; }); })});
co_return undefined;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67654
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18608 = c[0]; 
Value a2_18609 = ({ const Value t28006 = S44_18608; ({ const Value t28007[] = {({ const Value t28008 = S44_18608; ({ const Value t28009[] = {TX(1123), TX(1372)}; invoke(t28008, NM(1137), SITE(17925), t28009, uint32_t(2)); }); }), TX(13)}; invoke(t28006, NM(1138), SITE(17926), t28007, uint32_t(2)); }); });
(void)({ const Value t28010 = ({ 0.0; undefined; }); set(a2_18609, NM(84), t28010, SITE(17927)); t28010; });
(void)(co_await Each{({ const Value t28011 = a2_18609; ({ const Value t28012[] = {get(G.WC_2131, NM(1083), SITE(17928)), Value(24.2), G.slow2_2169}; invoke(t28011, NM(1136), SITE(17929), t28012, uint32_t(3)); }); })});
(void)({ const bool t28013 = true; set(a2_18609, NM(1167), Value(t28013), SITE(17930)); t28013; });
(void)(co_await Each{({ const Value t28014 = S44_18608; ({ const Value t28015[] = {Value(8.0)}; invoke(t28014, NM(859), SITE(17931), t28015, uint32_t(1)); }); })});
(void)({ const Value t28016 = S44_18608; ({ const Value t28017[] = {TX(1510), Value((-20.0)), f1773(S44_18608)}; invoke(t28016, NM(1122), SITE(17932), t28017, uint32_t(3)); }); });
Value b_18610 = ({ const Value t28018 = S44_18608; ({ const Value t28019[] = {TX(1346), TX(13)}; invoke(t28018, NM(1138), SITE(17933), t28019, uint32_t(2)); }); }); Value c2_18611 = ({ const Value t28020 = S44_18608; ({ const Value t28021[] = {TX(1130), TX(9)}; invoke(t28020, NM(1138), SITE(17934), t28021, uint32_t(2)); }); });
(void)({ const Value t28022 = ({ 0.0; undefined; }); set(b_18610, NM(84), t28022, SITE(17935)); t28022; });
(void)({ const Value t28023 = TX(568); set(c2_18611, NM(84), t28023, SITE(17936)); t28023; });
(void)(co_await Each{({ const Value t28024 = b_18610; ({ const Value t28025[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17937))) - 1.0)), Value(24.2), G.slow2_2169}; invoke(t28024, NM(1136), SITE(17938), t28025, uint32_t(3)); }); })});
(void)({ const double t28026 = 1.0; set(b_18610, NM(370), Value(t28026), SITE(17939)); t28026; });
(void)(co_await Each{({ const Value t28027 = b_18610; ({ const Value t28028[] = {TX(1213), Value(2.0)}; invoke(t28027, NM(1140), SITE(17940), t28028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28029 = b_18610; ({ const Value t28030[] = {TX(1241), Value(2.0)}; invoke(t28029, NM(1140), SITE(17941), t28030, uint32_t(2)); }); })});
(void)({ const Value t28031 = S44_18608; ({ const Value t28032[] = {TX(1524), Value((-24.0)), b_18610}; invoke(t28031, NM(1122), SITE(17942), t28032, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28033 = c2_18611; ({ const Value t28034[] = {add(get(G.WC_2131, NM(1083), SITE(17943)), Value(1.1)), Value(24.2), G.slow2_2169}; invoke(t28033, NM(1136), SITE(17944), t28034, uint32_t(3)); }); })});
(void)({ const double t28035 = (-1.0); set(c2_18611, NM(370), Value(t28035), SITE(17945)); t28035; });
(void)(co_await Each{({ const Value t28036 = c2_18611; ({ const Value t28037[] = {TX(117), Value(5.0)}; invoke(t28036, NM(1140), SITE(17946), t28037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28038 = c2_18611; ({ const Value t28039[] = {TX(1213), Value(1.6)}; invoke(t28038, NM(1140), SITE(17947), t28039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28040 = c2_18611; ({ const Value t28041[] = {TX(1216), Value(1.4)}; invoke(t28040, NM(1140), SITE(17948), t28041, uint32_t(2)); }); })});
(void)({ const Value t28042 = S44_18608; ({ const Value t28043[] = {TX(1587), Value((-20.0)), c2_18611}; invoke(t28042, NM(1122), SITE(17949), t28043, uint32_t(3)); }); });
(void)({ const bool t28044 = false; set(a2_18609, NM(1167), Value(t28044), SITE(17950)); t28044; });
(void)({ const double t28045 = 24.2; set(a2_18609, NM(522), Value(t28045), SITE(17951)); t28045; });
(void)({ const Value t28046 = get(G.WC_2131, NM(1083), SITE(17952)); set(a2_18609, NM(7), t28046, SITE(17953)); t28046; });
(void)(co_await Each{({ const Value t28047 = S44_18608; ({ const Value t28048[] = {({ const Value t28049 = a2_18609; ({ const Value t28050[] = {TX(286), Value(2.0)}; invoke(t28049, NM(1140), SITE(17954), t28050, uint32_t(2)); }); }), ({ const Value t28051 = b_18610; ({ const Value t28052[] = {TX(1432), Value(2.0)}; invoke(t28051, NM(1140), SITE(17955), t28052, uint32_t(2)); }); }), ({ const Value t28053 = c2_18611; ({ const Value t28054[] = {TX(1368), Value(2.0)}; invoke(t28053, NM(1140), SITE(17956), t28054, uint32_t(2)); }); })}; invoke(t28047, NM(292), SITE(17957), t28048, uint32_t(3)); }); })});
(void)({ const Value t28055 = S44_18608; ({ const Value t28056[] = {TX(1492), Value((-20.0)), b_18610}; invoke(t28055, NM(1122), SITE(17958), t28056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28057 = S44_18608; ({ const Value t28058[] = {({ const Value t28059 = a2_18609; ({ const Value t28060[] = {Value((-1.0)), G.slow2_2169}; invoke(t28059, NM(143), SITE(17959), t28060, uint32_t(2)); }); }), ({ const Value t28061 = b_18610; ({ const Value t28062[] = {Value((-1.0)), G.slow2_2169}; invoke(t28061, NM(143), SITE(17960), t28062, uint32_t(2)); }); }), ({ const Value t28063 = c2_18611; ({ const Value t28064[] = {Value(1.0), G.slow2_2169}; invoke(t28063, NM(143), SITE(17961), t28064, uint32_t(2)); }); })}; invoke(t28057, NM(292), SITE(17962), t28058, uint32_t(3)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69241
Value w1859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18790 = c.fn->held_()[0];  Value a2_18792 = c[0]; Value i_18793 = c[1]; 
return ({ const Value t29103 = a2_18792; ({ const Value t29104[] = {Value(({ double t29105 = (num(get(S44_18790, NM(7), SITE(18646))) - 1.4); (t29105 + (num(i_18793) * 1.4)); })), get(S44_18790, NM(522), SITE(18647)), G.slow3_2187}; invoke(t29103, NM(1136), SITE(18648), t29104, uint32_t(3)); }); });
}
// leash 70874
Value f1939(Value K2_19088, Value P15_19089, Value a2_19090) { Globals& G = *now_; 
Value o_19091 = get(a2_19090, NM(1172), SITE(19403)); double m3_19092 = ({ Value t30131 = get(K2_19088, NM(116), SITE(19404)); (num(t30131) / num(({ Value t30130 = get(o_19091, NM(522), SITE(19405)); add(t30130, get(K2_19088, NM(517), SITE(19406))); }))); }); Value B14_19093 = ({ Value t30132 = G.BEASTS_2038; element(t30132, get(a2_19090, NM(1161), SITE(19407))); }); Value k_19094 = ({ const Value t30133 = get(o_19091, NM(152), SITE(19408)); truthy(t30133) ? t30133 : Value(1.0); }); Value x02_19095 = ({ Value t30137 = ({ const Value t30134 = K2_19088; ({ const Value t30135[] = {({ Value t30136 = get(P15_19089, NM(103), SITE(19409)); add(t30136, get(o_19091, NM(7), SITE(19410))); }), get(o_19091, NM(522), SITE(19411))}; invoke(t30134, NM(523), SITE(19412), t30135, uint32_t(2)); }); }); add(t30137, Value((((num(get(o_19091, NM(370), SITE(19413))) * 0.12) * m3_19092) * num(k_19094)))); }); double y02_19096 = ({ Value t30143 = ({ const Value t30138 = K2_19088; ({ const Value t30139[] = {({ const Value t30140 = get(K2_19088, NM(515), SITE(19414)); ({ const Value t30141[] = {({ Value t30142 = get(P15_19089, NM(103), SITE(19415)); add(t30142, get(o_19091, NM(7), SITE(19416))); })}; invoke(t30140, NM(42), SITE(19417), t30141, uint32_t(1)); }); }), get(o_19091, NM(522), SITE(19418))}; invoke(t30138, NM(524), SITE(19419), t30139, uint32_t(2)); }); }); (num(t30143) - ((0.92 * m3_19092) * num(k_19094))); }); Value x12_19097 = ({ Value t30148 = ({ const Value t30144 = K2_19088; ({ const Value t30145[] = {({ Value t30146 = get(P15_19089, NM(103), SITE(19420)); add(t30146, get(a2_19090, NM(7), SITE(19421))); }), get(a2_19090, NM(522), SITE(19422))}; invoke(t30144, NM(523), SITE(19423), t30145, uint32_t(2)); }); }); add(t30148, Value(((({ Value t30147 = get(a2_19090, NM(370), SITE(19424)); (num(t30147) * num(get(B14_19093, NM(227), SITE(19425)))); }) * 0.4) * m3_19092))); }); double y12_19098 = ({ Value t30154 = ({ const Value t30149 = K2_19088; ({ const Value t30150[] = {({ const Value t30151 = get(K2_19088, NM(515), SITE(19426)); ({ const Value t30152[] = {({ Value t30153 = get(P15_19089, NM(103), SITE(19427)); add(t30153, get(a2_19090, NM(7), SITE(19428))); })}; invoke(t30151, NM(42), SITE(19429), t30152, uint32_t(1)); }); }), get(a2_19090, NM(522), SITE(19430))}; invoke(t30149, NM(524), SITE(19431), t30150, uint32_t(2)); }); }); (num(t30154) - ((num(get(B14_19093, NM(227), SITE(19432))) * 0.74) * m3_19092)); });
(void)({ const Value t30155 = get(K2_19088, NM(186), SITE(19433)); invoke(t30155, NM(119), SITE(19434), nullptr, uint32_t(0)); });
(void)({ const Value t30156 = get(K2_19088, NM(186), SITE(19435)); ({ const Value t30157[] = {x02_19095, Value(y02_19096)}; invoke(t30156, NM(326), SITE(19436), t30157, uint32_t(2)); }); });
(void)({ const Value t30158 = get(K2_19088, NM(186), SITE(19437)); ({ const Value t30159[] = {Value((num(add(x02_19095, x12_19097)) / 2.0)), add(({ const Value t30160[] = {Value(y02_19096), Value(y12_19098)}; call(G.max9_2213, undefined, t30160, uint32_t(2)); }), Value((0.1 * m3_19092))), x12_19097, Value(y12_19098)}; invoke(t30158, NM(327), SITE(19438), t30159, uint32_t(4)); }); });
(void)({ Value t30166 = get(K2_19088, NM(186), SITE(19440)); ({ const Value t30165 = ({ const Value t30162 = ({ const Value t30161[] = {K2_19088}; call(G.toner_2232, undefined, t30161, uint32_t(1)); }); ({ const Value t30163[] = {({ const Value t30164 = get(a2_19090, NM(1142), SITE(19439)); truthy(t30164) ? t30164 : TX(1162); })}; call(t30162, undefined, t30163, uint32_t(1)); }); }); set(t30166, NM(289), t30165, SITE(19441)); t30165; }); });
(void)({ Value t30169 = get(K2_19088, NM(186), SITE(19442)); ({ const Value t30168 = ({ const Value t30167[] = {Value(1.0), Value((0.022 * m3_19092))}; call(G.max9_2213, undefined, t30167, uint32_t(2)); }); set(t30169, NM(290), t30168, SITE(19443)); t30168; }); });
(void)({ const Value t30170 = get(K2_19088, NM(186), SITE(19444)); invoke(t30170, NM(291), SITE(19445), nullptr, uint32_t(0)); });
return undefined;
}
// clean 73777
Value f1990(Value w_19719, Value h4_19720, Value was_19721, Value wasg_19722) { Globals& G = *now_; 
Value t_19723 = call(G.now2_2311, undefined, nullptr, uint32_t(0));
if (truthy(was_19721)) {
(void)f1989(was_19721, wasg_19722);
}
double at19_19724 = (-1.0);
{ double i_19727 = 0.0;
for (; ({ double t31436 = i_19727; less(Value(t31436), lengthOf(G.old_2309, SITE(20279)), 0); }); (i_19727 = (i_19727 + 1.0))) {
{
Value q2_19728 = ({ Value t31437 = G.old_2309; element(t31437, i_19727); });
if (({ double t31438 = (num(t_19723) - num(get(q2_19728, NM(81), SITE(20280)))); (t31438 < G.REST3_2306); })) {
break;
}
if ((((at19_19724 < 0.0) && equal(get(get(q2_19728, NM(923), SITE(20281)), NM(29), SITE(20282)), w_19719)) && equal(get(get(q2_19728, NM(923), SITE(20283)), NM(42), SITE(20284)), h4_19720))) {
(void)(at19_19724 = i_19727);
}
}
} }
Value hit3_19725 = ((at19_19724 >= 0.0) ? element(({ const Value t31439 = G.old_2309; ({ const Value t31440[] = {Value(at19_19724), Value(1.0)}; invoke(t31439, NM(540), SITE(20285), t31440, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31444 = lengthOf(G.old_2309, SITE(20286)); !truthy(t31444) ? t31444 : Value((({ double t31441 = (num(t_19723) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20287)))); (t31441 > G.LONG4_2307); }) || (({ Value t31442 = G.held2_2310; less(t31442, Value(G.MOST6_2308), 1); }) && ({ double t31443 = (num(t_19723) - num(get(element(G.old_2309, 0.0), NM(81), SITE(20288)))); (t31443 > G.REST3_2306); })))); }))) {
(void)({ const Value t31445[] = {({ const Value t31446 = G.old_2309; invoke(t31446, NM(224), SITE(20289), nullptr, uint32_t(0)); })}; call(G.wipe2_2313, undefined, t31445, uint32_t(1)); });
}
if (truthy(hit3_19725)) {
{
(void)(G.held2_2310 = Value(({ Value t31448 = G.held2_2310; (num(t31448) - num(({ const Value t31447[] = {hit3_19725}; call(G.size_2312, undefined, t31447, uint32_t(1)); }))); })));
return hit3_19725;
}
}
Value can5_19726 = ({ const Value t31449 = global(NM(5), SITE(20290)); ({ const Value t31450[] = {TX(19)}; invoke(t31449, NM(41), SITE(20291), t31450, uint32_t(1)); }); });
(void)({ const Value t31451 = w_19719; set(can5_19726, NM(29), t31451, SITE(20292)); t31451; });
(void)({ const Value t31452 = h4_19720; set(can5_19726, NM(42), t31452, SITE(20293)); t31452; });
return made(SHAPE(378), {can5_19726, ({ const Value t31453 = can5_19726; ({ const Value t31454[] = {TX(20)}; invoke(t31453, NM(43), SITE(20294), t31454, uint32_t(1)); }); })});
}
// h4 74950
Value f2018(double q2_20241, Value H7_20029, Value r4_20175, double I2_20227) { Globals& G = *now_; 
return ({ const Value t32462[] = {get(H7_20029, NM(516), SITE(20973)), Value(((3200.0 + (num(get(r4_20175, NM(1291), SITE(20974))) * 16.0)) + q2_20241)), Value(I2_20227)}; call(G.hash_268, undefined, t32462, uint32_t(3)); });
}
// function 79306
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const double v_20746 = num(c.fn->held_()[0]); const Value sd_20721 = c.fn->held_()[1]; const Value m3_20711 = c.fn->held_()[2];  Value p_20747 = c[0]; 
return Value(({ Value t33678 = element(p_20747, 1.0); (num(t33678) - ((v_20746 + (0.5 * num(({ const Value t33677[] = {sd_20721, Value(1010.0), Value((num(element(p_20747, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33677, uint32_t(3)); })))) * num(m3_20711))); }));
}
// function 79310
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20752 = num(c.fn->held_()[0]); const double mid6_20724 = num(c.fn->held_()[1]); const Value dip2_20723 = c.fn->held_()[2]; const Value sd_20721 = c.fn->held_()[3]; Box* e_20751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20711 = c.fn->held_()[5];  Value p_20754 = c[0]; 
return Value(({ Value t33686 = element(p_20754, 1.0); (num(t33686) - (({ double t33685 = (base11_20752 + ((num(element(p_20754, 3.0)) - mid6_20724) * num(dip2_20723))); (t33685 + (0.5 * num(({ const Value t33683[] = {sd_20721, Value(995.0), Value(({ double t33684 = (num(element(p_20754, 3.0)) / 14.0); (t33684 + (num(e_20751->v) * 0.3)); }))}; call(G.noise_269, undefined, t33683, uint32_t(3)); })))); }) * num(m3_20711))); }));
}
// low9 79552
Value f2115(double q3_20991, Value z2_20929, Value world_20937, Value land3_20938) { 
return (less(z2_20929, Value(53.0), 0) ? ({ const Value t33904 = world_20937; ({ const Value t33905[] = {Value(q3_20991)}; invoke(t33904, NM(42), SITE(21761), t33905, uint32_t(1)); }); }) : ({ const Value t33906 = land3_20938; ({ const Value t33907[] = {Value(q3_20991), z2_20929}; invoke(t33906, NM(81), SITE(21762), t33907, uint32_t(2)); }); }));
}
// fill 79572
Value f2116(Value col_20999, double al_21000, Value fn_21001, Value c2_20931, Value l_20964, Value css12_20932, Value tone3_20949, Value z_20928) { Globals& G = *now_; 
if ((al_21000 < 0.015)) {
return undefined;
}
(void)({ const Value t33908 = c2_20931; invoke(t33908, NM(119), SITE(21763), nullptr, uint32_t(0)); });
for (Walk t33909(l_20964); t33909.next();) { Value q2_21002 = t33909.now();
(void)({ Arr* t33910 = array(1); spread(t33910, q2_21002); const Value t33910r = call(fn_21001, undefined, t33910->a, uint32_t(t33910->n)); keep(t33910); t33910r; });
}
(void)({ const Value t33914 = ({ const Value t33911[] = {({ const Value t33912[] = {z_20928, col_20999}; call(tone3_20949, undefined, t33912, uint32_t(2)); }), ({ const Value t33913[] = {Value(al_21000)}; call(G.clamp4_264, undefined, t33913, uint32_t(1)); })}; call(css12_20932, undefined, t33911, uint32_t(2)); }); set(c2_20931, NM(27), t33914, SITE(21764)); t33914; });
(void)({ const Value t33915 = c2_20931; invoke(t33915, NM(204), SITE(21765), nullptr, uint32_t(0)); });
return undefined;
}
// function 80041
Value w2136(const Call& c) { (void)c;     Value q2_21124 = c[0]; 
return Value(!equal(get(get(q2_21124, NM(152), SITE(22064)), NM(83), SITE(22065)), TX(42)));
}
// to2 83761
Value f2356(double u_23115, double v2_23116, Value X_23109, double l_23111, Value x02_23103, Box* SP_22290, double N8_23102, Box* c2_22187, Box* Y_22355, Box* i_23106) { Globals& G = *now_; 
Value x_23117 = add(X_23109, Value((l_23111 * u_23115))); Value j2_23118 = ({ const Value t38726[] = {Value(({ double t38727 = (num(x_23117) - num(x02_23103)); (t38727 / num(SP_22290->v)); })), Value(0.0), Value((N8_23102 - 1.001))}; call(G.clamp4_264, undefined, t38726, uint32_t(3)); }); double a2_23119 = std::floor(num(j2_23118));
(void)({ const Value t38728 = c2_22187->v; ({ const Value t38729[] = {x_23117, Value(({ Value t38731 = add(element(Y_22355->v, i_23106->v), Value((l_23111 * v2_23116))); Jmax(num(t38731), num(add(({ const Value t38730[] = {element(Y_22355->v, a2_23119), element(Y_22355->v, (a2_23119 + 1.0)), Value((num(j2_23118) - a2_23119))}; call(G.mix3_265, undefined, t38730, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38728, NM(276), SITE(24687), t38729, uint32_t(2)); }); });
return undefined;
}
// lamp 86733
Value w2579(const Call& c) { (void)c;   Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22189 = c.fn->held_()[4]; Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24734 = c[0]; Value z2_24735 = c[1]; 
return Value(Jround((32.0 * f2641(X_24734, z2_24735, LIT6_22330, near14_22339, L5_22245, doy_22234, world_22189, now5_22270, RG_22201))));
}
// function 82872
Value w2647(const Call& c) { (void)c;   Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_25002 = c[0]; 
return Value((less(Value((num(get(i_25002, NM(103), SITE(27516))) - 420.0)), X1_22324->v, 0) && less(add(get(i_25002, NM(103), SITE(27517)), Value(420.0)), X0_22323->v, 1)));
}
// function 82906
Value w2661(const Call& c) { (void)c;     Value p_25027 = c[0]; Value q2_25028 = c[1]; 
return Value(({ Value t43592 = get(q2_25028, NM(522), SITE(27562)); (num(t43592) - num(get(p_25027, NM(522), SITE(27563)))); }));
}
// function 85513
Value w2687(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22322 = num(c.fn->held_()[2]); const Value A3_22328 = c.fn->held_()[3]; Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22189 = c.fn->held_()[5]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22326 = c.fn->held_()[8]; const Value V5_22327 = c.fn->held_()[9]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25182 = c[0]; Value k2_25183 = c[1]; 
return ({ const Value t43692 = c2_22187->v; const Value t43693 = element(t43692, (truthy(k2_25183) ? TX(257) : TX(258))); ({ Arr* t43694 = array(1); spread(t43694, f2685(i_25182, X0_22323, dX_22322, A3_22328, seaNow_22313, world_22189, PX_22223, PY_22224, P15_22326, V5_22327, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t43694r = call(t43693, t43692, t43694->a, uint32_t(t43694->n)); keep(t43694); t43694r; }); });
}
// flood2 86852
Value f2712(Value X_25301, Value z_25302, Value dir_25303, double E2_25304, Value reach9_25305, Value hi_25306, double gap3_25307, Box* dz_22200, Box* f3_22208, Box* PX_22223, Box* PY_22224, Value world_22189, Box* right3_22222, Value box11_22188, Value pools5_22476, Box* c2_22187, Box* yh_22220, Box* white2_22239, Box* L5_22245, Box* carX_22218, Box* RG_22201, Box* here3_22215, Value edge8_22423, Value A3_22328, Value back6_22424, Value N__22329, Box* bot_22221, Box* s2_22210, Box* H0_22217, Box* ra_22240, Box* rt_22242, Box* rb_22241, double M7_22325, Box* X0_22323, double dX_22322, Value P15_22326) { Globals& G = *now_; if (missing(hi_25306)) hi_25306 = Value(0.0); if (missing(gap3_25307)) gap3_25307 = 0.55; 
Value Z7_25308 = add(z_25302, dz_22200->v); double m3_25309 = (num(f3_22208->v) / num(Z7_25308)); Value x_25310 = f2592(X_25301, z_25302, carX_22218, s2_22210, f3_22208, dz_22200); double y_25311 = f2593(({ const Value t43777 = world_22189; ({ const Value t43778[] = {X_25301}; invoke(t43777, NM(42), SITE(27642), t43778, uint32_t(1)); }); }), z_25302, yh_22220, H0_22217, f3_22208, dz_22200);
if (((E2_25304 < 0.02) || (less(dir_25303, Value(0.0), 1) ? (less(x_25310, right3_22222->v, 1) || less(x_25310, Value(({ Value t43779 = get(box11_22188, NM(7), SITE(27643)); (num(t43779) - ((num(reach9_25305) * m3_25309) * 1.2)); })), 0)) : (less(x_25310, get(box11_22188, NM(7), SITE(27644)), 0) || less(x_25310, add(right3_22222->v, Value(((num(reach9_25305) * m3_25309) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25312 = add(X_25301, Value(((num(dir_25303) * num(reach9_25305)) * 0.3))); Value had_25313 = ({ const Value t43780 = pools5_22476; ({ const Value t43781[] = {Value(function(w2713, "", 2, {mid6_25312, reach9_25305}, 2)), Value(0.0)}; invoke(t43780, NM(132), SITE(27645), t43781, uint32_t(2)); }); });
(void)({ const Value t43782 = pools5_22476; ({ const Value t43783[] = {listed({mid6_25312, reach9_25305, Value(E2_25304)})}; invoke(t43782, NM(2), SITE(27646), t43783, uint32_t(1)); }); });
Value dodge_25314 = call(G.dodges_2711, undefined, nullptr, uint32_t(0)); double top3_25315 = 5.0; double steps3_25316 = (truthy(({ const Value t43784 = dodge_25314; !truthy(t43784) ? t43784 : Value(!equal(get(c2_22187->v, NM(537), SITE(27647)), Value(true))); })) ? 0.0 : 3.0); Value near__25317 = f2637(X_25301, world_22189); double tall2_25318 = Jmax(0.8, ((y_25311 - num(yh_22220->v)) / m3_25309)); Value T7_25319 = ({ const Value t43785[] = {made(SHAPE(498), {Z7_25308, Value(tall2_25318), f3_22208->v, dir_25303, hi_25306, reach9_25305, Value(gap3_25307), listed({Value((num((less(near__25317, Value(90.0), 0) ? near__25317 : Value((num(z_25302) - 2.0)))) - num(z_25302))), Value((num(f2636(X_25301, world_22189)) - num(z_25302)))}), Value(((less(f2597(TX(1802), RG_22201, ra_22240, rt_22242, rb_22241), Value(0.4), 1) || less(white2_22239->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25316), get(L5_22245->v, NM(879), SITE(27648)), Value(top3_25315)})}; call(G.patch2_7490, undefined, t43785, uint32_t(1)); });
if (!truthy(T7_25319)) {
return undefined;
}
Value k2_25320 = ({ const Value t43786[] = {Value(((E2_25304 / num(add(Value(1.0), had_25313))) / top3_25315))}; call(G.clamp4_264, undefined, t43786, uint32_t(1)); }); double up6_25321 = (({ double t43791 = f2593(({ const Value t43787 = world_22189; ({ const Value t43788[] = {add(X_25301, Value((num(dir_25303) * 25.0)))}; invoke(t43787, NM(42), SITE(27649), t43788, uint32_t(1)); }); }), z_25302, yh_22220, H0_22217, f3_22208, dz_22200); (t43791 - f2593(({ const Value t43789 = world_22189; ({ const Value t43790[] = {X_25301}; invoke(t43789, NM(42), SITE(27650), t43790, uint32_t(1)); }); }), z_25302, yh_22220, H0_22217, f3_22208, dz_22200)); }) / (25.0 * m3_25309)); double lean6_25322 = ((num(x_25310) - num(carX_22218->v)) / (tall2_25318 * m3_25309));

(void)({ const Value t43792 = c2_22187->v; invoke(t43792, NM(35), SITE(27651), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22201->v, get(here3_22215->v, NM(623), SITE(27652))), NM(64), SITE(27653)))) {
{
(void)({ const Value t43793 = c2_22187->v; invoke(t43793, NM(119), SITE(27654), nullptr, uint32_t(0)); });
(void)f2682(A3_22328, undefined, M7_22325, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, c2_22187, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)f2683(N__22329, undefined, M7_22325, c2_22187, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217);
(void)({ const Value t43794 = c2_22187->v; invoke(t43794, NM(121), SITE(27655), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22187->v, NM(537), SITE(27656)), Value(true))) {
{
(void)({ const Value t43795 = TX(2068); set(c2_22187->v, NM(468), t43795, SITE(27657)); t43795; });
(void)({ Value t43797 = c2_22187->v; ({ const double t43796 = ((Jpow((1.0 + (num(k2_25320) * top3_25315)), (1.0 / steps3_25316)) - 1.0) / (Jpow((1.0 + top3_25315), (1.0 / steps3_25316)) - 1.0)); set(t43797, NM(30), Value(t43796), SITE(27658)); t43796; }); });
(void)f2714(c2_22187->v, dir_25303, up6_25321, lean6_25322, x_25310, y_25311);
{ double i_25340 = 0.0;
for (; (i_25340 < steps3_25316); (i_25340 = (i_25340 + 1.0))) {
(void)({ const Value t43799 = c2_22187->v; ({ const Value t43800[] = {get(T7_25319, NM(888), SITE(27659)), get(T7_25319, NM(321), SITE(27660)), get(T7_25319, NM(368), SITE(27661)), Value(({ Value t43801 = get(T7_25319, NM(322), SITE(27662)); (num(t43801) - num(get(T7_25319, NM(321), SITE(27663)))); })), Value(({ Value t43802 = get(T7_25319, NM(369), SITE(27664)); (num(t43802) - num(get(T7_25319, NM(368), SITE(27665)))); }))}; invoke(t43799, NM(47), SITE(27666), t43800, uint32_t(5)); }); });
} }
(void)({ const Value t43803 = c2_22187->v; invoke(t43803, NM(40), SITE(27667), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25314)) {
{
(void)({ const Value t43804 = TX(2069); set(c2_22187->v, NM(468), t43804, SITE(27668)); t43804; });
(void)({ const Value t43805 = k2_25320; set(c2_22187->v, NM(30), t43805, SITE(27669)); t43805; });
(void)f2714(c2_22187->v, dir_25303, up6_25321, lean6_25322, x_25310, y_25311);
(void)({ const Value t43806 = c2_22187->v; ({ const Value t43807[] = {get(T7_25319, NM(888), SITE(27670)), get(T7_25319, NM(321), SITE(27671)), get(T7_25319, NM(368), SITE(27672)), Value(({ Value t43808 = get(T7_25319, NM(322), SITE(27673)); (num(t43808) - num(get(T7_25319, NM(321), SITE(27674)))); })), Value(({ Value t43809 = get(T7_25319, NM(369), SITE(27675)); (num(t43809) - num(get(T7_25319, NM(368), SITE(27676)))); }))}; invoke(t43806, NM(47), SITE(27677), t43807, uint32_t(5)); }); });
(void)({ const Value t43810 = c2_22187->v; invoke(t43810, NM(40), SITE(27678), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22187->v, NM(1626), SITE(27679))) || !truthy(get(c2_22187->v, NM(471), SITE(27680))))) {
{
(void)({ const Value t43811 = c2_22187->v; invoke(t43811, NM(40), SITE(27681), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25324 = ({ const Value t43812 = c2_22187->v; invoke(t43812, NM(471), SITE(27682), nullptr, uint32_t(0)); }); Value xs_25325 = ({ const Value t43813 = listed({get(T7_25319, NM(321), SITE(27683)), get(T7_25319, NM(322), SITE(27684))}); ({ const Value t43814[] = {Value(function(w2715, "", 1, {T7_25319, x_25310, dir_25303, Value(lean6_25322)}, 2))}; invoke(t43813, NM(206), SITE(27685), t43814, uint32_t(1)); }); }); Value ys_25326 = ({ const Value t43815 = listed({get(T7_25319, NM(321), SITE(27686)), get(T7_25319, NM(322), SITE(27687))}); ({ const Value t43816[] = {Value(function(w2717, "", 1, {T7_25319, Value(y_25311), Value(up6_25321)}, 2))}; invoke(t43815, NM(206), SITE(27688), t43816, uint32_t(1)); }); }); double x02_25327 = std::floor(num(({ double t43821 = ({ Value t43820 = get(M_2_25324, NM(60), SITE(27689)); (num(t43820) * ({ Value t43819 = get(box11_22188, NM(7), SITE(27690)); Jmax(num(t43819), num(({ const Value t43817 = global(NM(14), SITE(27691)); ({ Arr* t43818 = array(1); spread(t43818, xs_25325); const Value t43818r = invoke(t43817, NM(134), SITE(27692), t43818->a, uint32_t(t43818->n)); keep(t43818); t43818r; }); }))); })); }); add(Value(t43821), get(M_2_25324, NM(472), SITE(27693))); }))); double x2_25328 = std::ceil(num(({ double t43825 = ({ Value t43824 = get(M_2_25324, NM(60), SITE(27694)); (num(t43824) * Jmin(num(right3_22222->v), num(({ const Value t43822 = global(NM(14), SITE(27695)); ({ Arr* t43823 = array(1); spread(t43823, xs_25325); const Value t43823r = invoke(t43822, NM(130), SITE(27696), t43823->a, uint32_t(t43823->n)); keep(t43823); t43823r; }); })))); }); add(Value(t43825), get(M_2_25324, NM(472), SITE(27697))); }))); double y02_25329 = std::floor(num(({ double t43830 = ({ Value t43829 = get(M_2_25324, NM(473), SITE(27698)); (num(t43829) * ({ Value t43828 = get(box11_22188, NM(8), SITE(27699)); Jmax(num(t43828), num(({ const Value t43826 = global(NM(14), SITE(27700)); ({ Arr* t43827 = array(1); spread(t43827, ys_25326); const Value t43827r = invoke(t43826, NM(134), SITE(27701), t43827->a, uint32_t(t43827->n)); keep(t43827); t43827r; }); }))); })); }); add(Value(t43830), get(M_2_25324, NM(116), SITE(27702))); }))); double y2_25330 = std::ceil(num(({ double t43834 = ({ Value t43833 = get(M_2_25324, NM(473), SITE(27703)); (num(t43833) * Jmin(num(bot_22221->v), num(({ const Value t43831 = global(NM(14), SITE(27704)); ({ Arr* t43832 = array(1); spread(t43832, ys_25326); const Value t43832r = invoke(t43831, NM(130), SITE(27705), t43832->a, uint32_t(t43832->n)); keep(t43832); t43832r; }); })))); }); add(Value(t43834), get(M_2_25324, NM(116), SITE(27706))); }))); double w0_25331 = (x2_25328 - x02_25327); double h0_25332 = (y2_25330 - y02_25329);
if (((w0_25331 < 2.0) || (h0_25332 < 2.0))) {
{
(void)({ const Value t43835 = c2_22187->v; invoke(t43835, NM(40), SITE(27707), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43836 = G.pool__2709; if (t43836.none()) { t43836 = ({ const Value t43837 = global(NM(5), SITE(27708)); ({ const Value t43838[] = {TX(19)}; invoke(t43837, NM(41), SITE(27709), t43838, uint32_t(1)); }); }); G.pool__2709 = t43836; } t43836; });
if ((less(get(G.pool__2709, NM(29), SITE(27710)), Value(w0_25331), 0) || less(get(G.pool__2709, NM(42), SITE(27711)), Value(h0_25332), 0))) {
{
(void)({ Value t43840 = G.pool__2709; ({ const double t43839 = Jmax(num(get(G.pool__2709, NM(29), SITE(27712))), w0_25331); set(t43840, NM(29), Value(t43839), SITE(27713)); t43839; }); });
(void)({ Value t43842 = G.pool__2709; ({ const double t43841 = Jmax(num(get(G.pool__2709, NM(42), SITE(27714))), h0_25332); set(t43842, NM(42), Value(t43841), SITE(27715)); t43841; }); });
}
}
Value p_25333 = ({ const Value t43843 = G.pool__2709; ({ const Value t43844[] = {TX(20)}; invoke(t43843, NM(43), SITE(27716), t43844, uint32_t(1)); }); });
(void)({ const Value t43845 = c2_22187->v; ({ const Value t43846[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43845, NM(118), SITE(27717), t43846, uint32_t(6)); }); });
(void)({ const Value t43847 = TX(751); set(c2_22187->v, NM(468), t43847, SITE(27718)); t43847; });
double part__25334 = ((Jpow((1.0 + (num(k2_25320) * top3_25315)), (1.0 / steps3_25316)) - 1.0) / (Jpow((1.0 + top3_25315), (1.0 / steps3_25316)) - 1.0));
{ double i_25345 = 0.0;
for (; (i_25345 < steps3_25316); (i_25345 = (i_25345 + 1.0))) {
{
(void)({ const Value t43849 = p_25333; ({ const Value t43850[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43849, NM(118), SITE(27719), t43850, uint32_t(6)); }); });
(void)({ const Value t43851 = TX(493); set(p_25333, NM(468), t43851, SITE(27720)); t43851; });
(void)({ const Value t43852 = p_25333; ({ const Value t43853[] = {get(c2_22187->v, NM(1626), SITE(27721)), Value(x02_25327), Value(y02_25329), Value(w0_25331), Value(h0_25332), Value(0.0), Value(0.0), Value(w0_25331), Value(h0_25332)}; invoke(t43852, NM(47), SITE(27722), t43853, uint32_t(9)); }); });
(void)({ const Value t43854 = TX(2070); set(p_25333, NM(468), t43854, SITE(27723)); t43854; });
(void)({ const Value t43855 = p_25333; ({ const Value t43856[] = {get(M_2_25324, NM(60), SITE(27724)), get(M_2_25324, NM(129), SITE(27725)), get(M_2_25324, NM(186), SITE(27726)), get(M_2_25324, NM(473), SITE(27727)), Value((num(get(M_2_25324, NM(472), SITE(27728))) - x02_25327)), Value((num(get(M_2_25324, NM(116), SITE(27729))) - y02_25329))}; invoke(t43855, NM(118), SITE(27730), t43856, uint32_t(6)); }); });
(void)f2714(p_25333, dir_25303, up6_25321, lean6_25322, x_25310, y_25311);
(void)({ const Value t43857 = p_25333; ({ const Value t43858[] = {get(T7_25319, NM(888), SITE(27731)), get(T7_25319, NM(321), SITE(27732)), get(T7_25319, NM(368), SITE(27733)), Value(({ Value t43859 = get(T7_25319, NM(322), SITE(27734)); (num(t43859) - num(get(T7_25319, NM(321), SITE(27735)))); })), Value(({ Value t43860 = get(T7_25319, NM(369), SITE(27736)); (num(t43860) - num(get(T7_25319, NM(368), SITE(27737)))); }))}; invoke(t43857, NM(47), SITE(27738), t43858, uint32_t(5)); }); });
(void)({ const Value t43861 = TX(2071); set(p_25333, NM(468), t43861, SITE(27739)); t43861; });
(void)({ const Value t43862 = TX(200); set(p_25333, NM(27), t43862, SITE(27740)); t43862; });
(void)({ const Value t43863 = p_25333; ({ const Value t43864[] = {add(get(T7_25319, NM(321), SITE(27741)), Value(2.0)), add(get(T7_25319, NM(368), SITE(27742)), Value(2.0)), Value((({ Value t43865 = get(T7_25319, NM(322), SITE(27743)); (num(t43865) - num(get(T7_25319, NM(321), SITE(27744)))); }) - 4.0)), Value((({ Value t43866 = get(T7_25319, NM(369), SITE(27745)); (num(t43866) - num(get(T7_25319, NM(368), SITE(27746)))); }) - 4.0))}; invoke(t43863, NM(46), SITE(27747), t43864, uint32_t(4)); }); });
(void)({ const double t43867 = part__25334; set(c2_22187->v, NM(30), Value(t43867), SITE(27748)); t43867; });
(void)({ const Value t43868 = c2_22187->v; ({ const Value t43869[] = {G.pool__2709, Value(0.0), Value(0.0), Value(w0_25331), Value(h0_25332), Value(x02_25327), Value(y02_25329), Value(w0_25331), Value(h0_25332)}; invoke(t43868, NM(47), SITE(27749), t43869, uint32_t(9)); }); });
}
} }
(void)({ const Value t43870 = c2_22187->v; invoke(t43870, NM(40), SITE(27750), nullptr, uint32_t(0)); });
return undefined;
}
// function 88722
Value w2770(const Call& c) { (void)c;     Value l_25631 = c[0]; 
return Value(equal(l_25631, TX(2081)));
}
// ledges 90526
Value f2812(Value K2_25897, Value n3_25898, Value z_25899, Value i0_25900, Value N8_25901, Value x02_25902, Value dx_25903, Value SP_25904, Value Y_25905) { Globals& G = *now_; 
const Value t45079 = K2_25897; needObject(t45079); Value c2_25906 = get(t45079, NM(186), SITE(28626)); Value css12_25907 = get(t45079, NM(479), SITE(28627)); Value mixc18_25908 = get(t45079, NM(480), SITE(28628)); Value L5_25909 = get(t45079, NM(207), SITE(28629)); Value sd_25910 = get(get(K2_25897, NM(515), SITE(28630)), NM(516), SITE(28631)); double m3_25911 = ({ Value t45080 = get(K2_25897, NM(116), SITE(28632)); (num(t45080) / num(add(z_25899, get(K2_25897, NM(517), SITE(28633))))); }); Value lit8_25912 = Value(array()); Value dark5_25913 = Value(array()); Value q2_25914 = ({ const Value t45081 = K2_25897; ({ const Value t45082[] = {z_25899, ({ const Value t45083 = L5_25909; ({ const Value t45084[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t45083, NM(193), SITE(28634), t45084, uint32_t(1)); }); })}; invoke(t45081, NM(372), SITE(28635), t45082, uint32_t(2)); }); });
{ double i_25918 = ((-std::ceil(((28.0 * Jpow(m3_25911, 0.72)) / num(SP_25904)))) - 1.0);
for (; less(Value(i_25918), N8_25901, 0); (i_25918 = (i_25918 + 1.0))) {
{
Value j_25919 = add(i0_25900, Value(i_25918)); Value h4_25920 = ({ const Value t45086[] = {sd_25910, add(Value(1770.0), n3_25898), j_25919}; call(G.hash_268, undefined, t45086, uint32_t(3)); });
if (less(h4_25920, Value(0.11), 1)) {
continue;
}
Value x_25921 = add(x02_25902, Value((i_25918 * num(SP_25904)))); double w_25922 = (((5.0 + (60.0 * num(h4_25920))) * 2.4) * Jpow(m3_25911, 0.72)); double up6_25923 = (w_25922 * (0.16 + (0.2 * num(({ const Value t45087[] = {sd_25910, add(Value(1771.0), n3_25898), j_25919}; call(G.hash_268, undefined, t45087, uint32_t(3)); }))))); double e_25924 = Jround(({ double t45088 = i_25918; (t45088 + (w_25922 / num(SP_25904))); })); double tilt2_25925 = ({ double t45091 = (({ Value t45089 = f2813(e_25924, Y_25905, K2_25897, i0_25900, dx_25903, z_25899, n3_25898); (num(t45089) - num(f2813(i_25918, Y_25905, K2_25897, i0_25900, dx_25903, z_25899, n3_25898))); }) * 0.8); (t45091 + ((w_25922 * 0.1) * (num(({ const Value t45090[] = {sd_25910, add(Value(1773.0), n3_25898), j_25919}; call(G.hash_268, undefined, t45090, uint32_t(3)); })) - 0.5))); });
Box* y_25926 = box(({ Value t45093 = f2813(i_25918, Y_25905, K2_25897, i0_25900, dx_25903, z_25899, n3_25898); add(t45093, Value(((6.0 + (46.0 * num(({ const Value t45092[] = {sd_25910, add(Value(1772.0), n3_25898), j_25919}; call(G.hash_268, undefined, t45092, uint32_t(3)); })))) * Jpow(m3_25911, 0.6)))); }));
{ double k_25928 = i_25918;
for (; (k_25928 <= e_25924); (k_25928 = (k_25928 + 1.0))) {
(void)(y_25926->v = Value(({ Value t45098 = y_25926->v; Jmax(num(t45098), ({ Value t45097 = add(f2813(k_25928, Y_25905, K2_25897, i0_25900, dx_25903, z_25899, n3_25898), Value((up6_25923 * 0.45))); (num(t45097) - ({ double t45096 = (tilt2_25925 * ({ double t45095 = k_25928; (t45095 - i_25918); })); (t45096 / Jmax(1.0, (e_25924 - i_25918))); })); })); })));
} }
Value l_25927 = ({ const Value t45099 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25923) * 0.7))}), listed({Value(0.3), Value((-up6_25923))}), listed({Value(0.46), Value(((-up6_25923) * 0.82))}), listed({Value(0.72), Value(((-up6_25923) * 0.95))}), listed({Value(0.9), Value(((-up6_25923) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t45100[] = {Value(function(w2814, "", 1, {x_25921, Value(w_25922), Value(reinterpret_cast<uint64_t>(y_25926), 0), Value(tilt2_25925)}, 2))}; invoke(t45099, NM(16), SITE(28636), t45100, uint32_t(1)); }); });
(void)({ const Value t45101 = lit8_25912; ({ const Value t45102[] = {l_25927}; invoke(t45101, NM(2), SITE(28637), t45102, uint32_t(1)); }); });
(void)({ const Value t45103 = dark5_25913; ({ const Value t45104[] = {listed({element(l_25927, 0.0), element(l_25927, 1.0), listed({add(x_25921, Value((0.3 * w_25922))), Value((num(add(y_25926->v, Value((0.3 * tilt2_25925)))) - (up6_25923 * 0.5)))}), listed({add(x_25921, Value((0.46 * w_25922))), Value((num(add(y_25926->v, Value((0.46 * tilt2_25925)))) - (up6_25923 * 0.34)))}), listed({add(x_25921, Value((0.72 * w_25922))), Value((num(add(y_25926->v, Value((0.72 * tilt2_25925)))) - (up6_25923 * 0.5)))}), element(l_25927, 5.0), element(l_25927, 6.0)})}; invoke(t45103, NM(2), SITE(28638), t45104, uint32_t(1)); }); });
}
} }

(void)({ Value t45107 = ({ const Value t45105[] = {q2_25914}; call(css12_25907, undefined, t45105, uint32_t(1)); }); f2815(lit8_25912, t45107, ({ const Value t45106[] = {get(K2_25897, NM(49), SITE(28639)), Value(0.28)}; call(css12_25907, undefined, t45106, uint32_t(2)); }), c2_25906); });
(void)f2815(dark5_25913, ({ const Value t45108[] = {({ const Value t45109[] = {q2_25914, get(L5_25909, NM(104), SITE(28640)), Value(0.45)}; call(mixc18_25908, undefined, t45109, uint32_t(3)); }), Value(0.8)}; call(css12_25907, undefined, t45108, uint32_t(2)); }), undefined, c2_25906);
return undefined;
}
// wash2 90552
Value f2817(Value K2_25937, Value Y_25938, Value i0_25939, Value N8_25940, Value x02_25941, Value dx_25942, Value SP_25943) { Globals& G = *now_; 
const Value t45129 = K2_25937; needObject(t45129); Value c2_25944 = get(t45129, NM(186), SITE(28651)); Value css12_25945 = get(t45129, NM(479), SITE(28652)); Value mixc18_25946 = get(t45129, NM(480), SITE(28653)); Value L5_25947 = get(t45129, NM(207), SITE(28654)); Value busy3_25948 = ({ const Value t45130 = get(K2_25937, NM(450), SITE(28655)); ({ const Value t45131[] = {Value(function(w2818, "", 1, {}, 2))}; invoke(t45130, NM(70), SITE(28656), t45131, uint32_t(1)); }); }); Value sd_25950 = get(get(K2_25937, NM(515), SITE(28657)), NM(516), SITE(28658)); double z_25951 = 62.0; double m3_25952 = ({ Value t45132 = get(K2_25937, NM(116), SITE(28659)); (num(t45132) / num(add(Value(z_25951), get(K2_25937, NM(517), SITE(28660))))); }); Value wet7_25953 = ({ const Value t45133[] = {get(get(K2_25937, NM(504), SITE(28661)), NM(729), SITE(28662)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t45133, uint32_t(3)); }); Value top3_25954 = Value(array()); Value low9_25955 = Value(array());
{ double i_25972 = 0.0;
for (; less(Value(i_25972), N8_25940, 0); (i_25972 = (i_25972 + 1.0))) {
{
double X_25973 = (num(add(i0_25939, Value(i_25972))) * num(dx_25942)); double on14_25974 = ({ Value t45137 = ({ const Value t45135[] = {({ const Value t45136[] = {sd_25950, Value(1810.0), Value((X_25973 / 900.0))}; call(G.noise_269, undefined, t45136, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_267, undefined, t45135, uint32_t(3)); }); (num(t45137) * num(f2819(X_25973, busy3_25948))); });
if ((on14_25974 < 0.05)) {
{
(void)f2821(top3_25954, c2_25944, low9_25955, css12_25945, K2_25937, z_25951, L5_25947, mixc18_25946, wet7_25953, sd_25950, m3_25952);
continue;
}
}
Value x_25975 = add(x02_25941, Value((i_25972 * num(SP_25943)))); Value y_25976 = ({ Value t45139 = element(Y_25938, i_25972); add(t45139, Value(((1.4 + (1.3 * num(({ const Value t45138[] = {sd_25950, Value(1811.0), Value((X_25973 / 46.0))}; call(G.noise_269, undefined, t45138, uint32_t(3)); })))) * m3_25952))); }); double w_25977 = ((((2.2 + (1.2 * num(({ const Value t45140[] = {sd_25950, Value(1813.0), Value((X_25973 / 31.0))}; call(G.noise_269, undefined, t45140, uint32_t(3)); })))) * m3_25952) * 0.62) * on14_25974);
(void)({ const Value t45141 = top3_25954; ({ const Value t45142[] = {listed({x_25975, y_25976, Value(X_25973), Value(on14_25974)})}; invoke(t45141, NM(2), SITE(28663), t45142, uint32_t(1)); }); });
(void)({ const Value t45143 = low9_25955; ({ const Value t45144[] = {listed({x_25975, add(add(y_25976, Value(w_25977)), Value(((0.5 * m3_25952) * on14_25974)))})}; invoke(t45143, NM(2), SITE(28664), t45144, uint32_t(1)); }); });
}
} }
(void)f2821(top3_25954, c2_25944, low9_25955, css12_25945, K2_25937, z_25951, L5_25947, mixc18_25946, wet7_25953, sd_25950, m3_25952);
return undefined;
}
// r4 92624
Value f2918(double n4_26632, double s2_26622) { Globals& G = *now_; 
return ({ const Value t46625[] = {Value(s2_26622), Value(n4_26632)}; call(G.hash_268, undefined, t46625, uint32_t(2)); });
}
// on14 97365
double f2978(double X_27092, Value K2_27073) { 
return (equal(get(({ const Value t47654 = get(K2_27073, NM(515), SITE(30134)); ({ const Value t47655[] = {Value(X_27092)}; invoke(t47654, NM(455), SITE(30135), t47655, uint32_t(1)); }); }), NM(199), SITE(30136)), TX(52)) ? 1.0 : 0.0);
}
// front 98138
Value w3001(const Call& c) { (void)c;   const double x_27177 = num(c.fn->held_()[0]); const double r4_27178 = num(c.fn->held_()[1]); const Value s2_27179 = c.fn->held_()[2]; const Value P15_27175 = c.fn->held_()[3]; const Value wood5_27180 = c.fn->held_()[4];   
return f2999((-0.7), 9.0, x_27177, r4_27178, s2_27179, P15_27175, wood5_27180);
}
// fronts6 99760
Value f3030(Value K2_27383) { Globals& G = *now_; 
const Value t48310 = K2_27383; needObject(t48310); Value world_27384 = get(t48310, NM(515), SITE(30496)); Value right3_27385 = get(t48310, NM(526), SITE(30497)); Value box11_27386 = get(t48310, NM(488), SITE(30498)); Value PX_27387 = get(t48310, NM(523), SITE(30499)); Value PY_27388 = get(t48310, NM(524), SITE(30500)); Value f3_27389 = get(t48310, NM(116), SITE(30501)); Value dz_27390 = get(t48310, NM(517), SITE(30502)); Value s2_27391 = get(t48310, NM(103), SITE(30503)); Value around2_27392 = get(t48310, NM(450), SITE(30504)); Value clearOf_27393 = get(t48310, NM(530), SITE(30505)); double z_27394 = 60.0; double m3_27395 = (num(f3_27389) / num(add(Value(z_27394), dz_27390))); double G23_27396 = 13.0; double a2_27397 = std::floor(((num(s2_27391) - ((({ Value t48312 = ({ const Value t48311[] = {s2_27391, Value(z_27394)}; call(PX_27387, undefined, t48311, uint32_t(2)); }); (num(t48312) - num(get(box11_27386, NM(7), SITE(30506)))); }) + 70.0) / m3_27395)) / G23_27396)); double b_27398 = std::ceil((num(add(s2_27391, Value((((num(right3_27385) - num(({ const Value t48313[] = {s2_27391, Value(z_27394)}; call(PX_27387, undefined, t48313, uint32_t(2)); }))) + 20.0) / m3_27395)))) / G23_27396)); Value mat5_27399 = ({ const Value t48314[] = {K2_27383}; call(G.near5_2847, undefined, t48314, uint32_t(1)); }); Value ink2_27400 = ({ const Value t48315 = K2_27383; ({ const Value t48316[] = {get(K2_27383, NM(49), SITE(30507)), Value(0.75)}; invoke(t48315, NM(479), SITE(30508), t48316, uint32_t(2)); }); });
(void)({ const double t48317 = 1.0; set(get(K2_27383, NM(186), SITE(30509)), NM(290), Value(t48317), SITE(30510)); t48317; });
(void)({ const Value t48318 = ink2_27400; set(get(K2_27383, NM(186), SITE(30511)), NM(289), t48318, SITE(30512)); t48318; });
{ Box* i_27401 = box(Value(a2_27397));
for (bool t48319 = false;; t48319 = true) { if (t48319) { i_27401 = box(i_27401->v); (i_27401->v = Value((num(i_27401->v) + 1.0)));
 } if (!less(i_27401->v, Value(b_27398), 2)) break;
{
double X_27402 = (num(i_27401->v) * G23_27396); Value r4_27403 = Value(function(w3031, "r4", 1, {world_27384, Value(reinterpret_cast<uint64_t>(i_27401), 0)}, 2)); Value t_27404 = ({ const Value t48320[] = {K2_27383, Value(X_27402)}; call(G.homeAt_996, undefined, t48320, uint32_t(2)); });
if (truthy(({ const bool t48324 = (!truthy(t_27404) || !truthy(({ const Value t48321[] = {Value((X_27402 + 6.0)), Value(22.0)}; call(clearOf_27393, undefined, t48321, uint32_t(2)); }))); t48324 ? Value(t48324) : ({ const Value t48322 = around2_27392; ({ const Value t48323[] = {Value(function(w3032, "", 1, {Value(X_27402)}, 2))}; invoke(t48322, NM(73), SITE(30513), t48323, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27405 = ({ const Value t48325[] = {K2_27383, ({ const Value t48326[] = {Value(X_27402), Value(z_27394)}; call(PX_27387, undefined, t48326, uint32_t(2)); }), add(({ const Value t48327[] = {({ const Value t48328 = world_27384; ({ const Value t48329[] = {Value((X_27402 + 5.0))}; invoke(t48328, NM(42), SITE(30514), t48329, uint32_t(1)); }); }), Value(z_27394)}; call(PY_27388, undefined, t48327, uint32_t(2)); }), Value(2.0)), Value(m3_27395), ink2_27400}; call(G.pen4_2849, undefined, t48325, uint32_t(5)); });
if (truthy(({ const double t48330 = double(i32(num(i_27401->v)) & i32(1.0)); !truthy(t48330) ? Value(t48330) : Value(less(f3031(Value(0.0), world_27384, i_27401), Value(0.68), 1)); }))) {
{
(void)({ Value t48333 = (less(f3031(Value(20.0), world_27384, i_27401), Value(0.5), 0) ? TX(2177) : TX(2178)); double t48334 = (7.0 + (2.0 * num(f3031(Value(21.0), world_27384, i_27401)))); Value t48335 = i_27401->v; Value t48336 = ({ 0.0; undefined; }); f3003(K2_27383, t48333, Value((X_27402 + 6.0)), Value(z_27394), Value(t48334), t48335, mat5_27399, t48336, ({ const Value t48331 = P15_27405; ({ const Value t48332[] = {Value(0.0)}; invoke(t48331, NM(485), SITE(30515), t48332, uint32_t(1)); }); })); });
(void)({ const Value t48337[] = {K2_27383, ({ const Value t48338[] = {K2_27383, i_27401->v, Value((-2.0))}; call(G.day10_3104, undefined, t48338, uint32_t(3)); }), Value(function(w3033, "", 0, {K2_27383, P15_27405, Value(X_27402), Value(z_27394), Value(reinterpret_cast<uint64_t>(i_27401), 0)}, 2))}; call(G.show_3106, undefined, t48337, uint32_t(3)); });
continue;
}
}
(void)f3021(K2_27383, P15_27405, r4_27403, mat5_27399, i_27401->v, Value(X_27402));
}
} }
return undefined;
}
Value w3030(const Call& c) { (void)c;  return Value(f3030(c[0])); }
// function 101702
Value w3131(const Call& c) { (void)c;   const Value z_28211 = c.fn->held_()[0];  Value q2_28238 = c[0]; 
return Value((((!equal(get(q2_28238, NM(83), SITE(31605)), TX(486)) && !equal(get(q2_28238, NM(83), SITE(31606)), TX(630))) && !equal(get(q2_28238, NM(83), SITE(31607)), TX(369))) && !(equal(get(q2_28238, NM(83), SITE(31608)), TX(587)) && ({ Value t50120 = get(q2_28238, NM(522), SITE(31609)); less(t50120, add(z_28211, Value(20.0)), 1); }))));
}
// function 104179
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   const double i_28947 = num(c.fn->held_()[0]);  Value K3_29008 = c[0]; Value P16_29009 = c[1]; 
const Value t51793 = K3_29008; needObject(t51793); Value c3_29010 = get(t51793, NM(186), SITE(32507)); Value L6_29011 = get(t51793, NM(207), SITE(32508)); Value time_29012 = get(t51793, NM(507), SITE(32509)); double T6_29013 = ((num(time_29012) / 6.0) + i_28947); double k_29014 = Jmod((Jmod(std::floor(T6_29013), 3.0) + 3.0), 3.0); double v_29015 = (T6_29013 - std::floor(T6_29013)); Value q2_29016 = ({ Value t51794 = G.NEON3_3193; element(t51794, element(G.COLS4_3194, Jmod(double(i32(i_28947) & i32(255.0)), 7.0))); }); Value q22_29017 = ({ Value t51795 = G.NEON3_3193; element(t51795, element(G.COLS4_3194, Jmod(double(i32((i_28947 + 2.0)) & i32(255.0)), 7.0))); }); double on14_29018 = (0.4 + (0.6 * num(get(L6_29011, NM(65), SITE(32510)))));
(void)({ const Value t51796 = c3_29010; invoke(t51796, NM(35), SITE(32511), nullptr, uint32_t(0)); });
(void)({ const Value t51797 = c3_29010; invoke(t51797, NM(119), SITE(32512), nullptr, uint32_t(0)); });
(void)({ const Value t51798 = c3_29010; ({ const Value t51799[] = {({ const Value t51800 = P16_29009; ({ const Value t51801[] = {Value(0.9)}; invoke(t51800, NM(481), SITE(32513), t51801, uint32_t(1)); }); }), ({ const Value t51802 = P16_29009; ({ const Value t51803[] = {Value(18.7)}; invoke(t51802, NM(485), SITE(32514), t51803, uint32_t(1)); }); }), Value((9.8 * num(get(P16_29009, NM(302), SITE(32515))))), Value((12.4 * num(get(P16_29009, NM(302), SITE(32516)))))}; invoke(t51798, NM(120), SITE(32517), t51799, uint32_t(4)); }); });
(void)({ const Value t51804 = c3_29010; invoke(t51804, NM(121), SITE(32518), nullptr, uint32_t(0)); });
(void)({ const Value t51805 = P16_29009; ({ const Value t51806[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51807 = K3_29008; ({ const Value t51808[] = {({ const Value t51809 = K3_29008; ({ const Value t51810[] = {G.BLACK13_3276, q2_29016, Value((0.3 * on14_29018))}; invoke(t51809, NM(480), SITE(32519), t51810, uint32_t(3)); }); })}; invoke(t51807, NM(479), SITE(32520), t51808, uint32_t(1)); }); }), Value(false)}; invoke(t51805, NM(488), SITE(32521), t51806, uint32_t(6)); }); });
if ((k_29014 == 0.0)) {
{ double e_29019 = 0.0;
for (; (e_29019 < 7.0); (e_29019 = (e_29019 + 1.0))) {
(void)({ const Value t51812 = P16_29009; ({ const Value t51813[] = {Value((1.6 + (e_29019 * 1.4))), Value((6.3 + Jmod(((v_29015 * 14.0) + (e_29019 * 5.3)), 14.0))), Value(0.8), ({ const Value t51814 = K3_29008; ({ const Value t51815[] = {(truthy(double(i32(e_29019) & i32(1.0))) ? q2_29016 : q22_29017), Value((0.8 * on14_29018))}; invoke(t51814, NM(479), SITE(32522), t51815, uint32_t(2)); }); }), Value(false)}; invoke(t51812, NM(349), SITE(32523), t51813, uint32_t(5)); }); });
} }
} else {
if ((k_29014 == 1.0)) {
{ double e_29020 = 0.0;
for (; (e_29020 < 5.0); (e_29020 = (e_29020 + 1.0))) {
(void)({ const Value t51817 = P16_29009; ({ const Value t51818[] = {listed({listed({Value((((-6.0) + (v_29015 * 8.0)) + (e_29020 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_29015 * 8.0)) + (e_29020 * 4.0))), Value(18.7)}), listed({Value(((v_29015 * 8.0) + (e_29020 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_29015 * 8.0)) + (e_29020 * 4.0))), Value(6.3)})}), ({ const Value t51819 = K3_29008; ({ const Value t51820[] = {q22_29017, Value((0.5 * on14_29018))}; invoke(t51819, NM(479), SITE(32524), t51820, uint32_t(2)); }); }), Value(false)}; invoke(t51817, NM(487), SITE(32525), t51818, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51821 = P16_29009; ({ const Value t51822[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_29015))), null, Value(true)}; invoke(t51821, NM(349), SITE(32526), t51822, uint32_t(5)); }); });
(void)({ const Value t51823 = P16_29009; ({ const Value t51824[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_29015) - 1.0))))), ({ const Value t51825 = K3_29008; ({ const Value t51826[] = {q2_29016, Value((0.8 * on14_29018))}; invoke(t51825, NM(479), SITE(32527), t51826, uint32_t(2)); }); }), Value(false)}; invoke(t51823, NM(349), SITE(32528), t51824, uint32_t(5)); }); });
(void)({ const Value t51827 = P16_29009; ({ const Value t51828[] = {TX(2207), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51829 = K3_29008; ({ const Value t51830[] = {G.WHITE15_3274, Value(on14_29018)}; invoke(t51829, NM(479), SITE(32529), t51830, uint32_t(2)); }); })}; invoke(t51827, NM(39), SITE(32530), t51828, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51831 = c3_29010; invoke(t51831, NM(40), SITE(32531), nullptr, uint32_t(0)); });
(void)({ const Value t51832[] = {K3_29008, ({ const Value t51833 = P16_29009; ({ const Value t51834[] = {Value(5.8)}; invoke(t51833, NM(481), SITE(32532), t51834, uint32_t(1)); }); }), ({ const Value t51835 = P16_29009; ({ const Value t51836[] = {Value(12.4)}; invoke(t51835, NM(485), SITE(32533), t51836, uint32_t(1)); }); }), Value((11.0 * num(get(P16_29009, NM(302), SITE(32534))))), q2_29016, Value((0.3 * num(get(L6_29011, NM(65), SITE(32535)))))}; call(G.glow3_3199, undefined, t51832, uint32_t(6)); });
return undefined;
}
// mat5 105712
Value f3252(Value q2_29346, Value K2_29333, Value z_29341) { 
return ({ const Value t52368 = K2_29333; ({ const Value t52369[] = {({ const Value t52370 = K2_29333; ({ const Value t52371[] = {({ const Value t52372 = K2_29333; ({ const Value t52373[] = {z_29341, ({ const Value t52374 = get(K2_29333, NM(207), SITE(32858)); ({ const Value t52375[] = {q2_29346}; invoke(t52374, NM(193), SITE(32859), t52375, uint32_t(1)); }); })}; invoke(t52372, NM(372), SITE(32860), t52373, uint32_t(2)); }); }), get(get(K2_29333, NM(207), SITE(32861)), NM(104), SITE(32862)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29333, NM(207), SITE(32863)), NM(502), SITE(32864)))))))}; invoke(t52370, NM(480), SITE(32865), t52371, uint32_t(3)); }); })}; invoke(t52368, NM(479), SITE(32866), t52369, uint32_t(1)); }); });
}
Value w3252(const Call& c) { (void)c; const Value K2_29333 = c.fn->held_()[0]; const Value z_29341 = c.fn->held_()[1]; return Value(f3252(c[0], K2_29333, z_29341)); }
// clayhouse 105886
Value f3271(Value K2_29494, Value P15_29495, Value r4_29496, Value mat5_29497, Value i_29498, Value W9_29499, Value X_29500) { Globals& G = *now_; 
if (less(({ const Value t52747[] = {Value(1.0)}; call(r4_29496, undefined, t52747, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52752 = (less(({ const Value t52748[] = {Value(2.0)}; call(r4_29496, undefined, t52748, uint32_t(1)); }), Value(0.5), 0) ? TX(2230) : TX(2178)); Value t52753 = add(X_29500, Value(4.0)); double t52754 = (6.0 + (2.0 * num(({ const Value t52749[] = {Value(3.0)}; call(r4_29496, undefined, t52749, uint32_t(1)); })))); double t52755 = double(i32(num(i_29498)) & i32(15.0)); Value t52756 = ({ 0.0; undefined; }); f3003(K2_29494, t52752, t52753, Value(61.0), Value(t52754), Value(t52755), mat5_29497, t52756, ({ const Value t52750 = P15_29495; ({ const Value t52751[] = {Value(0.0)}; invoke(t52750, NM(485), SITE(33027), t52751, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29501 = (less(({ const Value t52759[] = {Value(4.0)}; call(r4_29496, undefined, t52759, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29499, Value(0.03)) : Value(({ double t52758 = (num(W9_29499) - 0.6); (t52758 - (1.4 * num(({ const Value t52757[] = {Value(4.0)}; call(r4_29496, undefined, t52757, uint32_t(1)); })))); }))); Value h4_29502 = (truthy(({ const double t52763 = double(i32(num(i_29498)) & i32(1.0)); !truthy(t52763) ? Value(t52763) : Value(less(({ const Value t52762[] = {Value(5.0)}; call(r4_29496, undefined, t52762, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52760[] = {Value(6.0)}; call(r4_29496, undefined, t52760, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52761[] = {Value(6.0)}; call(r4_29496, undefined, t52761, uint32_t(1)); })))))); Value Q6_29503 = ({ Obj* t52764 = object(3); copyInto(t52764, P15_29495); t52764->put(NM(481), Value(function(w3272, "X", 1, {P15_29495, w_29501}, 2))); t52764->put(NM(485), get(P15_29495, NM(485), SITE(33028))); Value{t52764}; });
(void)({ Q6_29503; undefined; });
if (less(({ const Value t52765[] = {Value(7.0)}; call(r4_29496, undefined, t52765, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3078(K2_29494, P15_29495, Value(function(w3273, "", 1, {r4_29496}, 2)), mat5_29497, i_29498, w_29501, X_29500, TX(2231));
return undefined;
}
}
Value q2_29504 = ({ const Value t52766[] = {K2_29494, ({ const Value t52767 = P15_29495; ({ const Value t52768[] = {Value((num(w_29501) / 2.0))}; invoke(t52767, NM(481), SITE(33029), t52768, uint32_t(1)); }); }), ({ const Value t52769 = P15_29495; ({ const Value t52770[] = {Value(0.0)}; invoke(t52769, NM(485), SITE(33030), t52770, uint32_t(1)); }); }), get(P15_29495, NM(302), SITE(33031)), get(P15_29495, NM(190), SITE(33032))}; call(G.pen5_3198, undefined, t52766, uint32_t(5)); });
(void)({ Value t52773 = ({ Value t52772 = G.MUD_3331; element(t52772, double(i32((num(({ const Value t52771[] = {Value(20.0)}; call(r4_29496, undefined, t52771, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3250(K2_29494, q2_29504, mat5_29497, r4_29496, w_29501, h4_29502, t52773, less(get(P15_29495, NM(302), SITE(33033)), Value(3.0), 1)); });
if (less(h4_29502, Value(6.0), 1)) {
{
{ double e_29507 = 0.0;
for (; (e_29507 < 4.0); (e_29507 = (e_29507 + 1.0))) {
{
(void)({ const Value t52775 = q2_29504; ({ const Value t52776[] = {listed({listed({Value(({ double t52778 = (((-num(w_29501)) / 2.0) + 0.5); (t52778 + (({ double t52777 = e_29507; (t52777 * (num(w_29501) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52780 = (((-num(w_29501)) / 2.0) + 0.6); (t52780 + (({ double t52779 = e_29507; (t52779 * (num(w_29501) - 1.4)); }) / 3.0)); })), add(h4_29502, Value(0.9))}), listed({Value(({ double t52782 = (((-num(w_29501)) / 2.0) + 0.9); (t52782 + (({ double t52781 = e_29507; (t52781 * (num(w_29501) - 1.4)); }) / 3.0)); })), add(h4_29502, Value(1.2))}), listed({Value(({ double t52784 = (((-num(w_29501)) / 2.0) + 1.0); (t52784 + (({ double t52783 = e_29507; (t52783 * (num(w_29501) - 1.4)); }) / 3.0)); })), add(h4_29502, Value(0.9))}), listed({Value(({ double t52786 = (((-num(w_29501)) / 2.0) + 1.1); (t52786 + (({ double t52785 = e_29507; (t52785 * (num(w_29501) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52787[] = {({ const Value t52790 = ({ Value t52789 = G.MUD_3331; element(t52789, double(i32((num(({ const Value t52788[] = {Value(20.0)}; call(r4_29496, undefined, t52788, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52791[] = {Value(function(w3274, "", 1, {}, 2))}; invoke(t52790, NM(16), SITE(33034), t52791, uint32_t(1)); }); })}; call(mat5_29497, undefined, t52787, uint32_t(1)); }), Value(less(get(P15_29495, NM(302), SITE(33035)), Value(3.0), 1))}; invoke(t52775, NM(487), SITE(33036), t52776, uint32_t(3)); }); });
{ double k_29509 = 0.0;
for (; (k_29509 < 2.0); (k_29509 = (k_29509 + 1.0))) {
(void)({ const Value t52793 = q2_29504; ({ const Value t52794[] = {listed({listed({listed({Value(({ double t52796 = (((-num(w_29501)) / 2.0) + 0.5); (t52796 + (({ double t52795 = e_29507; (t52795 * (num(w_29501) - 1.4)); }) / 3.0)); })), Value((num(h4_29502) * (0.5 + (0.3 * k_29509))))}), listed({Value(({ double t52798 = (((-num(w_29501)) / 2.0) + 1.5); (t52798 + (({ double t52797 = e_29507; (t52797 * (num(w_29501) - 1.4)); }) / 3.0)); })), Value((num(h4_29502) * (0.5 + (0.3 * k_29509))))})})}), ({ const Value t52799[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29497, undefined, t52799, uint32_t(1)); }), Value(1.3)}; invoke(t52793, NM(210), SITE(33037), t52794, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3271(const Call& c) { (void)c;  return Value(f3271(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lanterns 117030
Value f3432(Value K2_30934, Value Q6_30935, double z_30936) { Globals& G = *now_; 
const Value t55962 = K2_30934; needObject(t55962); Value c2_30937 = get(t55962, NM(186), SITE(34905)); double G_2_30938 = 11.0; double q2_30939 = ({ Value t55963 = add(Value(z_30936), get(K2_30934, NM(517), SITE(34906))); (num(t55963) / num(get(K2_30934, NM(116), SITE(34907)))); }); double x02_30940 = ({ Value t55967 = get(K2_30934, NM(103), SITE(34908)); (num(t55967) - (({ Value t55966 = ({ const Value t55964 = K2_30934; ({ const Value t55965[] = {get(K2_30934, NM(103), SITE(34909)), Value(z_30936)}; invoke(t55964, NM(523), SITE(34910), t55965, uint32_t(2)); }); }); (num(t55966) - num(get(get(K2_30934, NM(488), SITE(34911)), NM(7), SITE(34912)))); }) * q2_30939)); }); Value x12_30941 = ({ Value t55971 = get(K2_30934, NM(103), SITE(34913)); add(t55971, Value((({ Value t55970 = get(K2_30934, NM(526), SITE(34914)); (num(t55970) - num(({ const Value t55968 = K2_30934; ({ const Value t55969[] = {get(K2_30934, NM(103), SITE(34915)), Value(z_30936)}; invoke(t55968, NM(523), SITE(34916), t55969, uint32_t(2)); }); }))); }) * q2_30939))); }); double m3_30942 = (1.0 / q2_30939); Value C7_30943 = listed({G.WARM21_3648, G.ROSE_3650, G.AMBER_3652, G.TEAL_3651, G.WARM21_3648});
{ double i_30944 = std::floor((x02_30940 / G_2_30938));
for (; ({ double t55973 = i_30944; (t55973 <= std::ceil((num(x12_30941) / G_2_30938))); }); (i_30944 = (i_30944 + 1.0))) {
{
double a2_30945 = (i_30944 * G_2_30938); double b_30946 = (a2_30945 + G_2_30938);
if ((less(Value(a2_30945), add(({ const Value t55974 = Q6_30935; ({ const Value t55975[] = {Value(z_30936)}; invoke(t55974, NM(60), SITE(34917), t55975, uint32_t(1)); }); }), Value(14.0)), 0) || (b_30946 > (num(({ const Value t55976 = Q6_30935; ({ const Value t55977[] = {Value(z_30936)}; invoke(t55976, NM(129), SITE(34918), t55977, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_30947 = add(({ const Value t55978 = Q6_30935; ({ const Value t55979[] = {Value(a2_30945)}; invoke(t55978, NM(611), SITE(34919), t55979, uint32_t(1)); }); }), Value(0.3)); Value y_30948 = ({ const Value t55980 = K2_30934; ({ const Value t55981[] = {add(g_30947, Value(5.2)), Value(z_30936)}; invoke(t55980, NM(524), SITE(34920), t55981, uint32_t(2)); }); }); Value xa_30949 = ({ const Value t55982 = K2_30934; ({ const Value t55983[] = {Value(a2_30945), Value(z_30936)}; invoke(t55982, NM(523), SITE(34921), t55983, uint32_t(2)); }); }); Value xb_30950 = ({ const Value t55984 = K2_30934; ({ const Value t55985[] = {Value(b_30946), Value(z_30936)}; invoke(t55984, NM(523), SITE(34922), t55985, uint32_t(2)); }); });
(void)({ const Value t55990 = ({ const Value t55986 = K2_30934; ({ const Value t55987[] = {({ const Value t55988 = get(K2_30934, NM(207), SITE(34923)); ({ const Value t55989[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t55988, NM(193), SITE(34924), t55989, uint32_t(1)); }); }), Value(0.9)}; invoke(t55986, NM(479), SITE(34925), t55987, uint32_t(2)); }); }); set(c2_30937, NM(289), t55990, SITE(34926)); t55990; });
(void)({ const double t55991 = Jmax(1.0, (0.09 * m3_30942)); set(c2_30937, NM(290), Value(t55991), SITE(34927)); t55991; });
(void)({ const Value t55992 = c2_30937; invoke(t55992, NM(119), SITE(34928), nullptr, uint32_t(0)); });
(void)({ const Value t55993 = c2_30937; ({ const Value t55994[] = {xa_30949, ({ const Value t55995 = K2_30934; ({ const Value t55996[] = {g_30947, Value(z_30936)}; invoke(t55995, NM(524), SITE(34929), t55996, uint32_t(2)); }); })}; invoke(t55993, NM(326), SITE(34930), t55994, uint32_t(2)); }); });
(void)({ const Value t55997 = c2_30937; ({ const Value t55998[] = {xa_30949, Value((num(y_30948) - (0.1 * m3_30942)))}; invoke(t55997, NM(276), SITE(34931), t55998, uint32_t(2)); }); });
(void)({ const Value t55999 = c2_30937; invoke(t55999, NM(291), SITE(34932), nullptr, uint32_t(0)); });
(void)({ const double t56000 = 0.8; set(c2_30937, NM(290), Value(t56000), SITE(34933)); t56000; });
(void)({ const Value t56001 = c2_30937; invoke(t56001, NM(119), SITE(34934), nullptr, uint32_t(0)); });
(void)({ const Value t56002 = c2_30937; ({ const Value t56003[] = {xa_30949, y_30948}; invoke(t56002, NM(326), SITE(34935), t56003, uint32_t(2)); }); });
(void)({ const Value t56004 = c2_30937; ({ const Value t56005[] = {Value((num(add(xa_30949, xb_30950)) / 2.0)), add(y_30948, Value((2.0 * m3_30942))), xb_30950, y_30948}; invoke(t56004, NM(327), SITE(34936), t56005, uint32_t(4)); }); });
(void)({ const Value t56006 = c2_30937; invoke(t56006, NM(291), SITE(34937), nullptr, uint32_t(0)); });
{ double k_30951 = 1.0;
for (; (k_30951 < 9.0); (k_30951 = (k_30951 + 1.0))) {
{
double u_30952 = (k_30951 / 9.0); Value x_30953 = ({ const Value t56008[] = {xa_30949, xb_30950, Value(u_30952)}; call(G.mix3_265, undefined, t56008, uint32_t(3)); }); Value Y_30954 = add(add(y_30948, Value(((((((4.0 * m3_30942) * u_30952) * (1.0 - u_30952)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_30942))); Value l_30955 = element(C7_30943, ((Jmod(({ double t56010 = k_30951; (t56010 + (i_30944 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t56009 = k_30951; (t56009 + (i_30944 * 3.0)); })), 5.0)));
(void)({ const Value t56017 = ({ const Value t56011 = K2_30934; ({ const Value t56012[] = {({ const Value t56013 = K2_30934; ({ const Value t56014[] = {({ const Value t56015 = get(K2_30934, NM(207), SITE(34938)); ({ const Value t56016[] = {l_30955}; invoke(t56015, NM(193), SITE(34939), t56016, uint32_t(1)); }); }), l_30955, get(get(K2_30934, NM(207), SITE(34940)), NM(65), SITE(34941))}; invoke(t56013, NM(480), SITE(34942), t56014, uint32_t(3)); }); })}; invoke(t56011, NM(479), SITE(34943), t56012, uint32_t(1)); }); }); set(c2_30937, NM(27), t56017, SITE(34944)); t56017; });
(void)({ const Value t56018 = c2_30937; invoke(t56018, NM(119), SITE(34945), nullptr, uint32_t(0)); });
(void)({ const Value t56019 = c2_30937; ({ const Value t56020[] = {x_30953, Y_30954, Value(Jmax(1.0, (0.13 * m3_30942))), Value(0.0), Value(G.TAU48_3666)}; invoke(t56019, NM(275), SITE(34946), t56020, uint32_t(5)); }); });
(void)({ const Value t56021 = c2_30937; invoke(t56021, NM(204), SITE(34947), nullptr, uint32_t(0)); });
if (truthy(({ const bool t56022 = less(get(get(K2_30934, NM(207), SITE(34948)), NM(65), SITE(34949)), Value(0.1), 1); !t56022 ? Value(t56022) : Value(Jmod(k_30951, 2.0)); }))) {
(void)({ const Value t56023[] = {K2_30934, x_30953, Y_30954, Value((1.1 * m3_30942)), l_30955, Value((0.5 * num(get(get(K2_30934, NM(207), SITE(34950)), NM(65), SITE(34951)))))}; call(G.glow3_3199, undefined, t56023, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// robots 117800
Value f3520(Value K2_31470, Value Q6_31471, double z_31472, Value share9_31473) { Globals& G = *now_; 
if (truthy(get(K2_31470, NM(1728), SITE(35715)))) {
return undefined;
}
const Value t57204 = K2_31470; needObject(t57204); Value time_31474 = get(t57204, NM(507), SITE(35716)); double v_31475 = 1.9; double G23_31476 = 36.0; const Value t57206 = listOf(({ const Value t57205[] = {K2_31470, Value(z_31472), Value(3.0)}; call(G.span3_3705, undefined, t57205, uint32_t(3)); })); Value x02_31477 = element(t57206, 0.0); Value x12_31478 = element(t57206, 1.0); double off3_31479 = (v_31475 * num(time_31474));
{ double i_31480 = (std::floor(((num(x02_31477) - off3_31479) / G23_31476)) - 1.0);
for (; ({ double t57208 = i_31480; (t57208 <= std::ceil(((num(x12_31478) - off3_31479) / G23_31476))); }); (i_31480 = (i_31480 + 1.0))) {
{
if (less(({ const Value t57209[] = {get(Q6_31471, NM(516), SITE(35717)), Value(7390.0), Value(i_31480)}; call(G.hash_268, undefined, t57209, uint32_t(3)); }), share9_31473, 1)) {
continue;
}
double X_31481 = ((i_31480 * G23_31476) + off3_31479);
if ((less(Value(X_31481), add(({ const Value t57210 = Q6_31471; ({ const Value t57211[] = {Value(z_31472)}; invoke(t57210, NM(60), SITE(35718), t57211, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31481 > (num(({ const Value t57212 = Q6_31471; ({ const Value t57213[] = {Value(z_31472)}; invoke(t57212, NM(129), SITE(35719), t57213, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57214 = K2_31470; ({ const Value t57215[] = {made(SHAPE(564), {TX(2326), Value(double(i32(i_31480) & i32(7.0))), Value(X_31481), Value(1.0), Value(v_31475), Value(1.24), ({ Value t57216 = listed({TX(2327), TX(1772), TX(1778)}); element(t57216, Jmod(std::fabs(i_31480), 3.0)); }), Value(X_31481), Value(0.0)}), Value(z_31472), Value(function(w3521, "", 1, {K2_31470}, 2))}; invoke(t57214, NM(1604), SITE(35720), t57215, uint32_t(3)); }); });
}
} }
return undefined;
}
// warmUp 118478
Value f3585() { Globals& G = *now_; 
(void)({ G.queue2_3743; undefined; });
(void)(G.queue2_3743 = Value(array()));
return undefined;
}
// function 118825
Value w3636(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32198 = c.fn->held_()[0];   
return ({ const Value t59003[] = {Value(std::tan(({ Value t59005 = ({ const Value t59004[] = {e_32198, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t59004, uint32_t(3)); }); (num(t59005) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t59003, uint32_t(1)); });
}
// G23 119482
Value f3661(Value X_32490, Value world_32482) { 
return ({ const Value t59579 = world_32482; ({ const Value t59580[] = {X_32490}; invoke(t59579, NM(42), SITE(37175), t59580, uint32_t(1)); }); });
}
// function 122589
Value w3770(const Call& c) { (void)c;     Value q2_33321 = c[0]; 
return Value((truthy(get(q2_33321, NM(1759), SITE(38267))) ? 1.0 : 0.0));
}
// put7 123175
Value f3818(Value a2_33706, Value b_33707, Value t_33708, double L0_33700, double nb_33701, Value hide_33702) { Globals& G = *now_; 
{ double q2_33709 = Jmax(0.0, std::ceil(({ double t62160 = (num(a2_33706) - L0_33700); (t62160 / G.BIN2_4001); })));
for (; ({ double t62162 = q2_33709; (t62162 <= Jmin((nb_33701 - 1.0), (std::floor(({ double t62161 = (num(b_33707) - L0_33700); (t62161 / G.BIN2_4001); })) - 1.0))); }); (q2_33709 = (q2_33709 + 1.0))) {
if (less(t_33708, element(hide_33702, q2_33709), 0)) {
(void)({ const Value t62163 = t_33708; put(hide_33702, Value(q2_33709), t62163); t62163; });
}
} }
return undefined;
}
// back6 123831
double f3896(double Zf_34195) { 
return Zf_34195;
}
Value w3896(const Call& c) { (void)c; const double Zf_34195 = num(c.fn->held_()[0]); return Value(f3896(Zf_34195)); }
// machiya 124388
Value f3949(Value K2_34609, Value P15_34610, double a2_34611, double w_34612, double s2_34613, Value X_34614, Value o_34615) { Globals& G = *now_; if (missing(o_34615)) o_34615 = Value(object()); 
Value f3_34616 = ({ const Value t64395[] = {K2_34609}; call(G.near6_3195, undefined, t64395, uint32_t(1)); }); Value wood5_34618 = ({ const Value t64396[] = {({ Value t64397 = G.WOOD5_4025; element(t64397, double(i32((num(f3950(1.0, s2_34613)) * 3.0)) | i32(0.0))); })}; call(f3_34616, undefined, t64396, uint32_t(1)); }); Value tile2_34619 = ({ const Value t64398[] = {({ Value t64399 = G.TILE5_4024; element(t64399, double(i32((num(f3950(2.0, s2_34613)) * 3.0)) | i32(0.0))); })}; call(f3_34616, undefined, t64398, uint32_t(1)); }); double y12_34620 = 2.85; double y2_34621 = (5.1 + (0.5 * num(f3950(3.0, s2_34613)))); Value t_34622 = ({ const Value t64400[] = {K2_34609}; call(G.hourOf_3917, undefined, t64400, uint32_t(1)); }); bool open11_34623 = (less(t_34622, Value(8.0), 1) && less(t_34622, Value(21.5), 0)); Value wall6_34624 = ({ const Value t64401[] = {({ Value t64402 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64402, double(i32((num(f3950(4.0, s2_34613)) * 4.0)) | i32(0.0))); })}; call(f3_34616, undefined, t64401, uint32_t(1)); });
(void)({ const Value t64403 = P15_34610; ({ const Value t64404[] = {Value((a2_34611 + 0.06)), Value(0.0), Value((w_34612 - 0.12)), Value(y2_34621), wall6_34624}; invoke(t64403, NM(488), SITE(39842), t64404, uint32_t(5)); }); });
(void)({ const Value t64405 = P15_34610; ({ const Value t64406[] = {Value((a2_34611 + 0.06)), Value(0.0), Value((w_34612 - 0.12)), Value(y12_34620), wood5_34618}; invoke(t64405, NM(488), SITE(39843), t64406, uint32_t(5)); }); });
double d_34625 = (a2_34611 + (w_34612 * (less(f3950(5.0, s2_34613), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34626 = (less(f3950(5.0, s2_34613), Value(0.5), 0) ? (a2_34611 + (w_34612 * 0.38)) : (a2_34611 + 0.3));
(void)({ const Value t64407[] = {K2_34609, P15_34610, Value(l0_34626), Value(0.55), Value((w_34612 * 0.52)), Value(1.75), wood5_34618, Value(s2_34613)}; call(G.lattice2_4029, undefined, t64407, uint32_t(8)); });
(void)({ const Value t64408 = P15_34610; ({ const Value t64409[] = {Value(d_34625), Value(0.0), Value((w_34612 * 0.24)), Value(2.1), ({ const Value t64410 = K2_34609; ({ const Value t64411[] = {({ const Value t64412 = K2_34609; ({ const Value t64413[] = {({ const Value t64414 = get(K2_34609, NM(207), SITE(39844)); ({ const Value t64415[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64414, NM(193), SITE(39845), t64415, uint32_t(1)); }); }), G.WARM25_3909, Value(((open11_34623 ? 0.8 : 0.1) * num(({ const Value t64416[] = {K2_34609}; call(G.eve3_3928, undefined, t64416, uint32_t(1)); }))))}; invoke(t64412, NM(480), SITE(39846), t64413, uint32_t(3)); }); })}; invoke(t64410, NM(479), SITE(39847), t64411, uint32_t(1)); }); })}; invoke(t64408, NM(488), SITE(39848), t64409, uint32_t(5)); }); });
if ((open11_34623 && less(f3950(6.0, s2_34613), Value(0.8), 0))) {
(void)({ const Value t64417[] = {K2_34609, P15_34610, Value((d_34625 - 0.1)), Value(2.25), Value(((w_34612 * 0.24) + 0.2)), Value(0.9), ({ Value t64418 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64418, double(i32((num(f3950(7.0, s2_34613)) * 4.0)) | i32(0.0))); }), (less(f3950(8.0, s2_34613), Value(0.6), 0) ? ({ const Value t64419[] = {listed({TX(2456), TX(2457), TX(2458), TX(2459), TX(2460)}), Value((num(f3950(8.0, s2_34613)) / 0.6))}; call(G.pickOf3_3983, undefined, t64419, uint32_t(2)); }) : null)}; call(G.noren_3942, undefined, t64417, uint32_t(8)); });
}
(void)({ const Value t64420 = P15_34610; ({ const Value t64421[] = {listed({listed({Value((a2_34611 - 0.25)), Value((y12_34620 - 0.05))}), listed({Value((a2_34611 + 0.1)), Value((y12_34620 + 0.7))}), listed({Value(((a2_34611 + w_34612) - 0.1)), Value((y12_34620 + 0.7))}), listed({Value(((a2_34611 + w_34612) + 0.25)), Value((y12_34620 - 0.05))})}), tile2_34619}; invoke(t64420, NM(487), SITE(39849), t64421, uint32_t(2)); }); });
if (less(get(P15_34610, NM(302), SITE(39850)), Value(4.0), 1)) {
{
Value l_34629 = Value(array());
{ double e_34630 = 0.3;
for (; (e_34630 < w_34612); (void)(e_34630 = (e_34630 + 0.42))) {
(void)({ const Value t64423 = l_34629; ({ const Value t64424[] = {listed({listed({Value((a2_34611 + e_34630)), Value(y12_34620)}), listed({Value((a2_34611 + e_34630)), Value((y12_34620 + 0.66))})})}; invoke(t64423, NM(2), SITE(39851), t64424, uint32_t(1)); }); });
} }
(void)({ const Value t64425 = P15_34610; ({ const Value t64426[] = {l_34629, ({ const Value t64427[] = {K2_34609, Value(0.14)}; call(G.shade9_3936, undefined, t64427, uint32_t(2)); }), Value(0.7)}; invoke(t64425, NM(210), SITE(39852), t64426, uint32_t(3)); }); });
}
}
Value u_34627 = f3950(9.0, s2_34613);
if (less(u_34627, Value(0.5), 0)) {
(void)({ const Value t64428[] = {K2_34609, P15_34610, Value((a2_34611 + (w_34612 * 0.16))), Value((y12_34620 + 1.05)), Value((w_34612 * 0.68)), Value(0.7), ({ const Value t64429[] = {G.PLASTER4_4026}; call(f3_34616, undefined, t64429, uint32_t(1)); }), Value((s2_34613 + 9.0)), Value(0.3)}; call(G.lattice2_4029, undefined, t64428, uint32_t(9)); });
} else {
{
(void)({ const Value t64430[] = {K2_34609, P15_34610, Value((a2_34611 + (w_34612 * 0.14))), Value((y12_34620 + 0.95)), Value((w_34612 * 0.72)), Value(1.05), Value(6.0), Value((s2_34613 + 9.0)), wood5_34618}; call(G.shoji_4028, undefined, t64430, uint32_t(9)); });
(void)({ const Value t64431 = P15_34610; ({ const Value t64432[] = {({ Arr* t64433 = array(2); t64433->push(listed({listed({Value((a2_34611 + (w_34612 * 0.1))), Value((y12_34620 + 1.15))}), listed({Value((a2_34611 + (w_34612 * 0.9))), Value((y12_34620 + 1.15))})})); spread(t64433, ({ const Value t64434 = global(NM(122), SITE(39853)); ({ const Value t64435[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3951, "", 2, {Value(a2_34611), Value(w_34612), Value(y12_34620)}, 2))}; invoke(t64434, NM(123), SITE(39854), t64435, uint32_t(2)); }); })); Value{t64433}; }), wood5_34618, Value(1.0)}; invoke(t64431, NM(210), SITE(39855), t64432, uint32_t(3)); }); });
}
}
(void)({ const Value t64436[] = {K2_34609, P15_34610, Value((a2_34611 + (w_34612 / 2.0))), Value((w_34612 - 0.1)), Value(y2_34621), Value(1.9), tile2_34619, made(SHAPE(633), {TX(574), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3937, undefined, t64436, uint32_t(8)); });
if (less(f3950(10.0, s2_34613), Value(0.55), 0)) {
(void)({ const Value t64437 = P15_34610; ({ const Value t64438[] = {listed({listed({Value((a2_34611 + 0.3)), Value(0.0)}), listed({Value((a2_34611 + 0.36)), Value(0.9), Value((a2_34611 + 0.75)), Value(1.05)}), listed({Value((l0_34626 + (w_34612 * 0.5))), Value(1.05)}), listed({Value(((l0_34626 + (w_34612 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64439[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34616, undefined, t64439, uint32_t(1)); })}; invoke(t64437, NM(722), SITE(39856), t64438, uint32_t(2)); }); });
}
if ((less(f3950(10.0, s2_34613), Value(0.55), 0) && less(get(P15_34610, NM(302), SITE(39857)), Value(5.0), 1))) {
(void)({ const Value t64440 = P15_34610; ({ const Value t64441[] = {({ const Value t64442 = global(NM(122), SITE(39858)); ({ const Value t64443[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3952, "", 2, {Value(a2_34611), Value(w_34612)}, 2))}; invoke(t64442, NM(123), SITE(39859), t64443, uint32_t(2)); }); }), ({ const Value t64444[] = {K2_34609, Value(0.2)}; call(G.shade9_3936, undefined, t64444, uint32_t(2)); }), Value(0.8)}; invoke(t64440, NM(210), SITE(39860), t64441, uint32_t(3)); }); });
}
if (less(f3950(11.0, s2_34613), Value(0.6), 0)) {
(void)({ const Value t64445[] = {K2_34609, P15_34610, Value(((d_34625 + (w_34612 * 0.12)) + (less(f3950(5.0, s2_34613), Value(0.5), 0) ? (w_34612 * 0.2) : ((-w_34612) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64446[] = {listed({TX(2456), TX(2428), TX(2461), TX(2)}), f3950(12.0, s2_34613)}; call(G.pickOf3_3983, undefined, t64446, uint32_t(2)); }), (less(f3950(12.0, s2_34613), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3950(12.0, s2_34613), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3941, undefined, t64445, uint32_t(9)); });
}
if ((open11_34623 && less(f3950(13.0, s2_34613), Value(0.55), 0))) {
(void)({ const Value t64447[] = {K2_34609, P15_34610, Value((a2_34611 + (w_34612 * (less(f3950(5.0, s2_34613), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34620 + 0.82)), Value((w_34612 * 0.22)), Value(1.1), ({ const Value t64448[] = {get(G.WORD_3925, NM(584), SITE(39861)), Value(s2_34613)}; call(G.turnOf2_3980, undefined, t64448, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(614), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3934, undefined, t64447, uint32_t(9)); });
}
if ((!equal(get(o_34615, NM(133), SITE(39862)), Value(false)) && less(({ const Value t64449[] = {K2_34609}; call(G.eve3_3928, undefined, t64449, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64450[] = {K2_34609, ({ const Value t64451 = P15_34610; ({ const Value t64452[] = {Value((d_34625 + (w_34612 * 0.12)))}; invoke(t64451, NM(481), SITE(39863), t64452, uint32_t(1)); }); }), ({ const Value t64453 = P15_34610; ({ const Value t64454[] = {Value(1.2)}; invoke(t64453, NM(485), SITE(39864), t64454, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34610, NM(302), SITE(39865))))), G.WARM25_3909, Value(((0.4 * num(({ const Value t64455[] = {K2_34609}; call(G.eve3_3928, undefined, t64455, uint32_t(1)); }))) * (open11_34623 ? 1.0 : 0.2)))}; call(G.glow3_3199, undefined, t64450, uint32_t(6)); });
}
return undefined;
}
// function 130224
Value w4194(const Call& c) { (void)c;     Value e_36385 = c[0]; 
return get(get(e_36385, NM(1204), SITE(42083)), NM(61), SITE(42084));
}
// slab3 131342
Value f4343(Value T6_37546, Value sc_37547, Value L5_37548, Value i_37549, Value S44_37550) { Globals& G = *now_; 
const Value t70150 = T6_37546; needObject(t70150); Value a2_37551 = get(t70150, NM(60), SITE(43388)); Value box11_37552 = get(t70150, NM(488), SITE(43389)); Value m3_37553 = get(i_37549, NM(103), SITE(43390)); Value R6_37554 = ({ const Value t70151[] = {S44_37550}; call(G.rimOf_1181, undefined, t70151, uint32_t(1)); }); Value n3_37555 = lengthOf(R6_37554, SITE(43391)); double mid6_37558 = (num(({ Value t70152 = get(S44_37550, NM(1095), SITE(43392)); add(t70152, get(S44_37550, NM(1096), SITE(43393))); })) / 2.0);
if (truthy(get(S44_37550, NM(627), SITE(43394)))) {
{
Value y_37562 = ({ Value t70155 = ({ const Value t70153 = S44_37550; ({ const Value t70154[] = {Value(mid6_37558)}; invoke(t70153, NM(140), SITE(43395), t70154, uint32_t(1)); }); }); add(t70155, get(S44_37550, NM(174), SITE(43396))); }); Value r4_37563 = add(y_37562, get(S44_37550, NM(627), SITE(43397))); Value x02_37564 = add(m3_37553, get(S44_37550, NM(60), SITE(43398))); Value x12_37565 = add(m3_37553, get(S44_37550, NM(129), SITE(43399))); double N8_37566 = (less(element(get(S44_37550, NM(13), SITE(43400)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t70156(listed({listed({Value((num(get(S44_37550, NM(1095), SITE(43401))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37550, NM(1096), SITE(43402)), Value(0.3)), Value(0.84), Value(3.0)})})); t70156.next();) { const Value t70157 = listOf(t70156.now()); Value o_37569 = element(t70157, 0.0); Value k_37570 = element(t70157, 1.0); Value q2_37571 = element(t70157, 2.0);
{ double e_37572 = 0.0;
for (; (e_37572 < N8_37566); (e_37572 = (e_37572 + 1.0))) {
{
Value s2_37573 = ({ const Value t70159[] = {Value((num(x02_37564) - 0.3)), add(x12_37565, Value(0.3)), Value((e_37572 / N8_37566))}; call(G.mix3_265, undefined, t70159, uint32_t(3)); }); Value t_37574 = ({ const Value t70160[] = {Value((num(x02_37564) - 0.3)), add(x12_37565, Value(0.3)), Value(((e_37572 + 1.0) / N8_37566))}; call(G.mix3_265, undefined, t70160, uint32_t(3)); });
Value l_37575 = listed({({ const Value t70161[] = {s2_37573, o_37569, Value((num(y_37562) - 0.12))}; call(a2_37551, undefined, t70161, uint32_t(3)); }), ({ const Value t70162[] = {t_37574, o_37569, Value((num(y_37562) - 0.12))}; call(a2_37551, undefined, t70162, uint32_t(3)); }), ({ const Value t70163[] = {t_37574, Value(mid6_37558), r4_37563}; call(a2_37551, undefined, t70163, uint32_t(3)); }), ({ const Value t70164[] = {s2_37573, Value(mid6_37558), r4_37563}; call(a2_37551, undefined, t70164, uint32_t(3)); })});
(void)({ const Value t70165 = L5_37548; ({ Arr* t70166 = array(3); spread(t70166, (truthy(q2_37571) ? l_37575 : ({ const Value t70167 = l_37575; invoke(t70167, NM(59), SITE(43403), nullptr, uint32_t(0)); }))); t70166->push(f4345(({ const Value t70168[] = {get(S44_37550, NM(13), SITE(43404)), Value((num(k_37570) * f4346(add(Value(e_37572), q2_37571))))}; call(G.dim7_4295, undefined, t70168, uint32_t(2)); }), sc_37547)); t70166->push(Value(3.0)); const Value t70166r = invoke(t70165, NM(767), SITE(43405), t70166->a, uint32_t(t70166->n)); keep(t70166); t70166r; }); });
}
} }
}
for (Walk t70169(listed({listed({x02_37564, Value(0.92)}), listed({x12_37565, Value(0.72)})})); t70169.next();) { const Value t70170 = listOf(t70169.now()); Value x_37576 = element(t70170, 0.0); Value k_37577 = element(t70170, 1.0);
(void)({ const Value t70171 = L5_37548; ({ const Value t70172[] = {({ const Value t70173[] = {x_37576, get(S44_37550, NM(1095), SITE(43406)), y_37562}; call(a2_37551, undefined, t70173, uint32_t(3)); }), ({ const Value t70174[] = {x_37576, get(S44_37550, NM(1096), SITE(43407)), y_37562}; call(a2_37551, undefined, t70174, uint32_t(3)); }), ({ const Value t70175[] = {x_37576, Value(mid6_37558), Value((num(r4_37563) - 0.05))}; call(a2_37551, undefined, t70175, uint32_t(3)); }), ({ const Value t70176[] = {x_37576, Value(mid6_37558), Value((num(r4_37563) - 0.05))}; call(a2_37551, undefined, t70176, uint32_t(3)); }), ({ const Value t70177[] = {get(S44_37550, NM(452), SITE(43408)), k_37577}; call(G.dim7_4295, undefined, t70177, uint32_t(2)); }), Value(3.0)}; invoke(t70171, NM(767), SITE(43409), t70172, uint32_t(6)); }); });
}
}
} else {
{ double e_37578 = 1.0;
for (; ({ double t70179 = e_37578; (t70179 < (num(n3_37555) - 2.0)); }); (void)(e_37578 = (e_37578 + 2.0))) {
(void)({ const Value t70180 = L5_37548; ({ const Value t70181[] = {({ Value t70182 = element(R6_37554, (e_37578 + 2.0)); f4344(t70182, get(S44_37550, NM(174), SITE(43410)), a2_37551, m3_37553, S44_37550); }), ({ Value t70183 = element(R6_37554, (e_37578 + 1.0)); f4344(t70183, get(S44_37550, NM(174), SITE(43411)), a2_37551, m3_37553, S44_37550); }), ({ Value t70184 = element(R6_37554, e_37578); f4344(t70184, get(S44_37550, NM(174), SITE(43412)), a2_37551, m3_37553, S44_37550); }), ({ Value t70185 = element(R6_37554, 0.0); f4344(t70185, get(S44_37550, NM(174), SITE(43413)), a2_37551, m3_37553, S44_37550); }), f4345(get(S44_37550, NM(13), SITE(43414)), sc_37547), Value(3.0)}; invoke(t70180, NM(767), SITE(43415), t70181, uint32_t(6)); }); });
} }
}
{ double e_37579 = 1.0;
for (; ({ double t70187 = e_37579; (t70187 < (num(n3_37555) - 2.0)); }); (void)(e_37579 = (e_37579 + 2.0))) {
(void)({ const Value t70188[] = {T6_37546, L5_37548, m3_37553, listed({element(R6_37554, 0.0), element(R6_37554, e_37579), element(R6_37554, (e_37579 + 1.0)), element(R6_37554, (e_37579 + 2.0))}), Value(function(w4347, "", 2, {S44_37550}, 2)), get(S44_37550, NM(176), SITE(43416)), listed({get(S44_37550, NM(60), SITE(43417)), get(S44_37550, NM(129), SITE(43418)), get(S44_37550, NM(1095), SITE(43419)), get(S44_37550, NM(1096), SITE(43420))}), Value(((({ Value t70189 = get(S44_37550, NM(129), SITE(43421)); (num(t70189) - num(get(S44_37550, NM(60), SITE(43422)))); }) / 2.0) - 2.0))}; call(G.soffit_4300, undefined, t70188, uint32_t(8)); });
} }
{ double e_37582 = 0.0;
for (; less(Value(e_37582), n3_37555, 0); (e_37582 = (e_37582 + 1.0))) {
{
Value p_37583 = element(R6_37554, e_37582); Value q2_37584 = element(R6_37554, Jmod((e_37582 + 1.0), num(n3_37555))); Value k_37585 = ({ Value t70191 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t70191, Jmod(e_37582, 6.0)); });
(void)({ Value t70192 = get(S44_37550, NM(174), SITE(43423)); f4348(Value(0.0), t70192, get(S44_37550, NM(452), SITE(43424)), MISSING, S44_37550, mid6_37558, p_37583, q2_37584, L5_37548, a2_37551, m3_37553, k_37585); });
for (Walk t70193(listed({get(S44_37550, NM(49), SITE(43425)), get(S44_37550, NM(1097), SITE(43426))})); t70193.next();) { Value l_37595 = t70193.now();
if (truthy(l_37595)) {
(void)({ Value t70194 = element(l_37595, 1.0); Value t70195 = element(l_37595, 2.0); f4348(t70194, t70195, element(l_37595, 0.0), 0.02, S44_37550, mid6_37558, p_37583, q2_37584, L5_37548, a2_37551, m3_37553, k_37585); });
}
}
}
} }
for (Walk t70196(get(S44_37550, NM(1098), SITE(43427))); t70196.next();) { const Value t70197 = listOf(t70196.now()); Value x_37596 = element(t70197, 0.0); Value u_37597 = element(t70197, 1.0); Value c2_37598 = element(t70197, 2.0); Value w_37599 = element(t70197, 3.0);
{
Value y_37600 = ({ const Value t70198 = S44_37550; ({ const Value t70199[] = {Value(G.P13_4294)}; invoke(t70198, NM(140), SITE(43428), t70199, uint32_t(1)); }); });
if ((std::fabs((num(u_37597) - num(x_37596))) < 0.02)) {
(void)({ const Value t70200[] = {Value(({ Value t70201 = add(m3_37553, x_37596); (num(t70201) - (num(w_37599) / 2.0)); })), ({ Value t70202 = add(m3_37553, x_37596); add(t70202, Value((num(w_37599) / 2.0))); }), Value(({ double t70203 = G.P13_4294; (t70203 - (num(w_37599) / 2.0)); })), Value(({ double t70204 = G.P13_4294; (t70204 + (num(w_37599) / 2.0)); })), Value(0.15), y_37600, c2_37598}; call(box11_37552, undefined, t70200, uint32_t(7)); });
} else {
(void)({ const Value t70205[] = {L5_37548, a2_37551, listed({add(m3_37553, x_37596), Value(G.P13_4294), Value(0.15)}), listed({add(m3_37553, u_37597), Value(G.P13_4294), y_37600}), Value((num(w_37599) / 2.0)), c2_37598}; call(G.strut_4298, undefined, t70205, uint32_t(6)); });
}
if (truthy(get(S44_37550, NM(191), SITE(43429)))) {
(void)({ const Value t70206[] = {Value((({ Value t70207 = add(m3_37553, x_37596); (num(t70207) - (num(w_37599) / 2.0)); }) - 0.02)), add(({ Value t70208 = add(m3_37553, x_37596); add(t70208, Value((num(w_37599) / 2.0))); }), Value(0.02)), Value((({ double t70209 = G.P13_4294; (t70209 - (num(w_37599) / 2.0)); }) - 0.02)), Value((({ double t70210 = G.P13_4294; (t70210 + (num(w_37599) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37550, NM(191), SITE(43430)), 1.0), element(get(S44_37550, NM(191), SITE(43431)), 0.0)}; call(box11_37552, undefined, t70206, uint32_t(7)); });
}
}
}
return ({ const Value t70211 = S44_37550; ({ const Value t70212[] = {Value(mid6_37558)}; invoke(t70211, NM(140), SITE(43432), t70212, uint32_t(1)); }); });
}
// deep4 138259
double f4706(Value p_40179, Value q2_40180) { 
return ({ double t74581 = f4705(p_40179, q2_40180); (t74581 + ({ double t74579 = (-f4705(p_40179, q2_40180)); double t74580 = ({ Value t74576 = f4704(p_40179, (num(({ Value t74575 = element(get(q2_40180, NM(7), SITE(46210)), 1.0); add(t74575, element(get(q2_40180, NM(7), SITE(46211)), 3.0)); })) / 2.0), q2_40180); (num(t74576) - num(f4702(q2_40180))); }); Jmax(Jmax(t74579, t74580), ({ Value t74578 = f4704(q2_40180, (num(({ Value t74577 = element(get(p_40179, NM(7), SITE(46212)), 1.0); add(t74577, element(get(p_40179, NM(7), SITE(46213)), 3.0)); })) / 2.0), p_40179); (num(t74578) - num(f4702(p_40179))); })); })); });
}
// U2 138763
double f4776(Value x_40644, Value c2_40630) { 
return ({ double t75191 = (num(x_40644) - num(get(c2_40630, NM(321), SITE(46768)))); (t75191 / ({ Value t75190 = get(c2_40630, NM(322), SITE(46769)); (num(t75190) - num(get(c2_40630, NM(321), SITE(46770)))); })); });
}
// P15 139448
Value f4802(Value l_40824, Value c2_40825, double e_40826, Value K2_40820, Value X_40821, Value d_40822) { if (missing(e_40826)) e_40826 = 0.0; 
{ double i_40827 = 1.0;
for (; ({ double t75619 = (i_40827 + 1.0); less(Value(t75619), lengthOf(l_40824, SITE(47055)), 0); }); (void)(i_40827 = (i_40827 + 2.0))) {
{
Value q2_40828 = ({ const Value t75620 = element(l_40824, (i_40827 + 2.0)); truthy(t75620) ? t75620 : element(l_40824, (i_40827 + 1.0)); });
(void)({ const Value t75621 = K2_40820; ({ const Value t75622[] = {({ const Value t75623 = listed({element(l_40824, 0.0), element(l_40824, i_40827), element(l_40824, (i_40827 + 1.0)), q2_40828}); ({ const Value t75624[] = {Value(function(w4803, "", 1, {X_40821, d_40822, Value(e_40826)}, 2))}; invoke(t75623, NM(16), SITE(47056), t75624, uint32_t(1)); }); }), c2_40825}; invoke(t75621, NM(169), SITE(47057), t75622, uint32_t(2)); }); });
}
} }
return undefined;
}
// h4 139935
Value f4863(double e_41156, Box* n3_41136, Value s2_41137, Box* r4_41152, Box* i_41153) { Globals& G = *now_; 
return ({ const Value t76397[] = {Value(({ double t76398 = (num(n3_41136->v) * 2.0); (t76398 + (less(s2_41137, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41152->v, i_41153->v, Value(e_41156)}; call(G.hash_268, undefined, t76397, uint32_t(4)); });
}
// F6 140729
double f4942(Value p_41761) { Globals& G = *now_; 
return ({ double t77351 = (-num(get(p_41761, NM(768), SITE(48129)))); (t77351 - G.ARCH_4670); });
}
Value w4942(const Call& c) { (void)c;  return Value(f4942(c[0])); }
// function 144358
Value w5054(const Call& c) { (void)c;     Value v_42439 = c[0]; 
return v_42439;
}
// rear 144474
Value w5088(const Call& c) { (void)c;   const Value box11_42540 = c.fn->held_()[0]; const Value glass3_42544 = c.fn->held_()[1]; const double h4_42538 = num(c.fn->held_()[2]); const double W9_42541 = num(c.fn->held_()[3]); const double low9_42545 = num(c.fn->held_()[4]); const Value sec7_42542 = c.fn->held_()[5];  Value P15_42551 = c[0]; 
(void)({ const Value t78311 = P15_42551; ({ const Value t78312[] = {f5083(undefined, sec7_42542)}; invoke(t78311, NM(116), SITE(48687), t78312, uint32_t(1)); }); });
if (!truthy(box11_42540)) {
{
(void)({ const Value t78313 = P15_42551; ({ const Value t78314[] = {glass3_42544, TX(70)}; invoke(t78313, NM(116), SITE(48688), t78314, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78315 = P15_42551; ({ const Value t78316[] = {glue({TX(2725), Value((h4_42538 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78315, NM(117), SITE(48689), t78316, uint32_t(4)); }); });
}
(void)({ const Value t78317 = P15_42551; ({ const Value t78318[] = {TX(60), glue({TX(89), Value((W9_42541 * 0.72)), TX(1), Value((low9_42545 * 0.62)), TX(2726), Value((W9_42541 * 0.2)), TX(2727), Value((low9_42545 * 0.16)), TX(2726), Value(((-W9_42541) * 0.2)), TX(91)})}; invoke(t78317, NM(133), SITE(48690), t78318, uint32_t(2)); }); });
(void)({ const Value t78319 = P15_42551; ({ const Value t78320[] = {glue({TX(89), Value(((-W9_42541) * 0.9)), TX(1), Value((low9_42545 * 0.34)), TX(2726), Value((W9_42541 * 1.8)), TX(2727), Value((low9_42545 * 0.12)), TX(2726), Value(((-W9_42541) * 1.8)), TX(91)}), TX(281)}; invoke(t78319, NM(116), SITE(48691), t78320, uint32_t(2)); }); });
(void)({ const Value t78321 = P15_42551; ({ const Value t78322[] = {Value(0.0), Value((low9_42545 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78321, NM(136), SITE(48692), t78322, uint32_t(4)); }); });
(void)({ const Value t78323 = P15_42551; ({ const Value t78324[] = {glue({TX(89), Value(((-W9_42541) * 0.8)), TX(2728), Value((W9_42541 * 1.6)), TX(2729), Value(((-W9_42541) * 1.6)), TX(91)}), TX(119)}; invoke(t78323, NM(116), SITE(48693), t78324, uint32_t(2)); }); });
return undefined;
}
// function 144945
Value w5171(const Call& c) { (void)c;   const Value skin4_42839 = c.fn->held_()[0];  Value p_43014 = c[0]; 
return Value(({ Value t79675 = get(skin4_42839, NM(13), SITE(49459)); (num(t79675) - num(element(p_43014, 1.0))); }));
}
// function 145123
Value w5214(const Call& c) { (void)c;     Value q2_43285 = c[0]; 
return Value((num(element(q2_43285, 1.0)) * 2.0));
}
// P15 145227
Value f5226(double t_43405, double f3_43406, Value zz_43407, double X_43396, double N8_43395, Value r4_43390, Value y_43389, Value ry_43391) { 
return listed({Value((X_43396 + ((std::cos((((t_43405 / N8_43395) * 2.0) * M_PI)) * num(r4_43390)) * f3_43406))), add(y_43389, Value(((std::sin((((t_43405 / N8_43395) * 2.0) * M_PI)) * num(ry_43391)) * f3_43406))), zz_43407});
}
// function 145283
Value w5244(const Call& c) { (void)c;   const Value M32_43514 = c.fn->held_()[0];  Value i_43519 = c[0]; 
return ({ Value t79909 = ({ Value t79908 = element(element(M32_43514, 0.0), i_43519); add(t79908, element(element(M32_43514, 1.0), i_43519)); }); add(t79909, element(element(M32_43514, 2.0), i_43519)); });
}
// function 146206
Value w5290(const Call& c) { (void)c;      
return Value(1.0);
}
// pools3 147991
Value f5317(Value A3_43923, Value s2_43924, double from4_43925, double rain2_43926, Value L5_43927) { Globals& G = *now_; 
Value X_43928 = get(get(A3_43923, NM(4), SITE(49873)), NM(668), SITE(49874));
if (truthy(({ const Value t80478 = ({ const bool t80477 = !truthy(({ Value t80475; t80475 = ({ const Value t80476 = X_43928; if (t80476.none()) goto L80474; get(t80476, NM(1978), SITE(49875)); }); L80474: t80475; })); t80477 ? Value(t80477) : get(get(A3_43923, NM(4), SITE(49876)), NM(457), SITE(49877)); }); truthy(t80478) ? t80478 : get(A3_43923, NM(548), SITE(49878)); }))) {
return undefined;
}
Value l_43929 = ({ const Value t80479 = X_43928; ({ const Value t80480[] = {Value(from4_43925), add(s2_43924, Value(G.SEEN5_4904))}; invoke(t80479, NM(1978), SITE(49879), t80480, uint32_t(2)); }); }); Value f3_43930 = ({ const Value t80481 = X_43928; ({ const Value t80482[] = {Value(from4_43925), add(s2_43924, Value(G.SEEN5_4904))}; invoke(t80481, NM(1979), SITE(49880), t80482, uint32_t(2)); }); }); Value gl_43931 = get(A3_43923, NM(537), SITE(49881)); Value g_43932 = get(gl_43931, NM(127), SITE(49882)); Value T6_43933 = get(A3_43923, NM(1565), SITE(49883)); Value E2_43934 = get(A3_43923, NM(287), SITE(49884));
(void)({ const Value t80483 = l_43929; set(A3_43923, NM(1980), t80483, SITE(49885)); t80483; });
if ((!truthy(lengthOf(l_43929, SITE(49886))) && !truthy(lengthOf(f3_43930, SITE(49887))))) {
return undefined;
}
Box* n3_43935 = box(Value(0.0));


for (Walk t80484(l_43929); t80484.next();) { Value p_43965 = t80484.now();
{
Value L6_43966 = ({ Value t80485 = get(p_43965, NM(85), SITE(49888)); add(t80485, Value(G.MORE3_4908)); }); double m3_43967 = Jmax(1.0, std::ceil(({ double t80486 = (2.0 * num(L6_43966)); (t80486 / G.STEP13_4905); })));
if (({ Value t80488 = ({ Value t80487 = n3_43935->v; add(t80487, Value(((m3_43967 * 6.0) * G.V3_4907))); }); less(t80488, lengthOf(G.B13_4910, SITE(49889)), 1); })) {
break;
}
{ double i_43968 = 0.0;
for (; (i_43968 < m3_43967); (i_43968 = (i_43968 + 1.0))) {
{
double a2_43969 = ({ double t80491 = (num(get(p_43965, NM(103), SITE(49890))) - num(L6_43966)); (t80491 + (({ double t80490 = (2.0 * num(L6_43966)); (t80490 * i_43968); }) / m3_43967)); }); double b_43970 = ({ double t80493 = (num(get(p_43965, NM(103), SITE(49891))) - num(L6_43966)); (t80493 + (({ double t80492 = (2.0 * num(L6_43966)); (t80492 * (i_43968 + 1.0)); }) / m3_43967)); });
(void)({ Value t80499 = get(p_43965, NM(7), SITE(49892)); Value t80500 = ({ Value t80494 = get(p_43965, NM(4), SITE(49893)); add(t80494, Value(G.MORE3_4908)); }); Value t80501 = ({ const Value t80495 = get(A3_43923, NM(4), SITE(49894)); ({ const Value t80496[] = {Value(a2_43969)}; invoke(t80495, NM(42), SITE(49895), t80496, uint32_t(1)); }); }); Value t80502 = ({ const Value t80497 = get(A3_43923, NM(4), SITE(49896)); ({ const Value t80498[] = {Value(b_43970)}; invoke(t80497, NM(42), SITE(49897), t80498, uint32_t(1)); }); }); Value t80503 = get(p_43965, NM(460), SITE(49898)); Value t80504 = get(p_43965, NM(85), SITE(49899)); Value t80505 = get(p_43965, NM(516), SITE(49900)); Value t80506 = get(p_43965, NM(280), SITE(49901)); Value t80507 = get(p_43965, NM(280), SITE(49902)); Value t80508 = get(p_43965, NM(103), SITE(49903)); f5319(Value(a2_43969), Value(b_43970), t80499, t80500, t80501, t80502, t80503, t80504, t80505, t80506, t80507, t80508, get(p_43965, NM(129), SITE(49904)), T6_43933, E2_43934, n3_43935); });
}
} }
}
}
double low9_43938 = ((1.05 + ({ double t80509 = (1.1 * num(get(L5_43927, NM(502), SITE(49905)))); (t80509 * (1.0 - num(get(L5_43927, NM(502), SITE(49906))))); })) / 255.0);
(void)({ const Value t80510 = g_43932; ({ const Value t80511[] = {get(g_43932, NM(1981), SITE(49907))}; invoke(t80510, NM(1827), SITE(49908), t80511, uint32_t(1)); }); });
(void)({ const Value t80512 = g_43932; ({ const Value t80513[] = {Value((-1.0)), Value((-3.0))}; invoke(t80512, NM(1982), SITE(49909), t80513, uint32_t(2)); }); });
(void)({ const Value t80514 = g_43932; ({ const Value t80515[] = {Value(false)}; invoke(t80514, NM(1828), SITE(49910), t80515, uint32_t(1)); }); });
(void)({ const Value t80516 = gl_43931; ({ const Value t80517[] = {TX(2766), made(SHAPE(787), {({ const Value t80518[] = {Value((rain2_43926 * 1.6))}; call(G.clamp4_264, undefined, t80518, uint32_t(1)); }), Value((0.26 * num(get(L5_43927, NM(502), SITE(49911))))), listed({Value((num(element(get(L5_43927, NM(506), SITE(49912)), 0.0)) * low9_43938)), Value((num(element(get(L5_43927, NM(506), SITE(49913)), 1.0)) * low9_43938)), Value((num(element(get(L5_43927, NM(506), SITE(49914)), 2.0)) * low9_43938))})})}; invoke(t80516, NM(855), SITE(49915), t80517, uint32_t(2)); }); });
(void)({ const Value t80519 = gl_43931; ({ const Value t80520[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80519, NM(76), SITE(49916), t80520, uint32_t(2)); }); });
if (truthy(n3_43935->v)) {
(void)({ const Value t80521 = gl_43931; ({ const Value t80522[] = {TX(2766), G.B13_4910, n3_43935->v}; invoke(t80521, NM(780), SITE(49917), t80522, uint32_t(3)); }); });
}
(void)(n3_43935->v = Value(0.0));
for (Walk t80523(f3_43930); t80523.next();) { Value q2_43971 = t80523.now();
{
Value w_43972 = ({ const Value t80524 = get(A3_43923, NM(4), SITE(49918)); ({ const Value t80525[] = {get(q2_43971, NM(103), SITE(49919))}; invoke(t80524, NM(661), SITE(49920), t80525, uint32_t(1)); }); }); double r4_43973 = ({ double t80527 = G.OURS_289; (t80527 - num(({ const Value t80526[] = {w_43972}; call(G.nearOf_298, undefined, t80526, uint32_t(1)); }))); }); double left_43974 = ({ double t80529 = G.OURS_289; (t80529 - num(({ const Value t80528[] = {w_43972}; call(G.farOf_299, undefined, t80528, uint32_t(1)); }))); }); double mid6_43975 = ((r4_43973 + left_43974) / 2.0); double half6_43976 = (((r4_43973 - left_43974) / 2.0) + 12.0); double a0_43977 = Jmax(num(get(q2_43971, NM(123), SITE(49921))), from4_43925); double b0_43978 = ({ Value t80530 = get(q2_43971, NM(428), SITE(49922)); Jmin(num(t80530), num(add(s2_43924, Value(G.SEEN5_4904)))); }); double m3_43979 = Jmax(1.0, std::ceil(((b0_43978 - a0_43977) / 8.0)));
if (((b0_43978 <= a0_43977) || ({ Value t80532 = ({ Value t80531 = n3_43935->v; add(t80531, Value(((m3_43979 * 6.0) * G.V3_4907))); }); less(t80532, lengthOf(G.B13_4910, SITE(49923)), 1); }))) {
continue;
}
{ double i_43980 = 0.0;
for (; (i_43980 < m3_43979); (i_43980 = (i_43980 + 1.0))) {
{
Value a2_43981 = ({ const Value t80534[] = {Value(a0_43977), Value(b0_43978), Value((i_43980 / m3_43979))}; call(G.mix3_265, undefined, t80534, uint32_t(3)); }); Value b_43982 = ({ const Value t80535[] = {Value(a0_43977), Value(b0_43978), Value(((i_43980 + 1.0) / m3_43979))}; call(G.mix3_265, undefined, t80535, uint32_t(3)); });
(void)({ Value t80542 = get(q2_43971, NM(13), SITE(49924)); Value t80543 = get(q2_43971, NM(13), SITE(49925)); double t80544 = ({ Value t80538 = get(q2_43971, NM(13), SITE(49926)); (num(t80538) - num(({ const Value t80536 = get(A3_43923, NM(4), SITE(49927)); ({ const Value t80537[] = {a2_43981}; invoke(t80536, NM(42), SITE(49928), t80537, uint32_t(1)); }); }))); }); double t80545 = ({ Value t80541 = get(q2_43971, NM(13), SITE(49929)); (num(t80541) - num(({ const Value t80539 = get(A3_43923, NM(4), SITE(49930)); ({ const Value t80540[] = {b_43982}; invoke(t80539, NM(42), SITE(49931), t80540, uint32_t(1)); }); }))); }); double t80546 = (std::floor((num(get(q2_43971, NM(103), SITE(49932))) / 1000.0)) * 1000.0); f5319(a2_43981, b_43982, Value(mid6_43975), Value(half6_43976), t80542, t80543, Value(half6_43976), Value(1.0), Value((-1.0)), Value(t80544), Value(t80545), Value(t80546), G.NONE8_4909, T6_43933, E2_43934, n3_43935); });
}
} }
}
}
if (truthy(n3_43935->v)) {
{
(void)({ const Value t80547 = g_43932; ({ const Value t80548[] = {Value(true)}; invoke(t80547, NM(1828), SITE(49933), t80548, uint32_t(1)); }); });
(void)({ const Value t80549 = gl_43931; ({ const Value t80550[] = {TX(2766), G.B13_4910, n3_43935->v}; invoke(t80549, NM(780), SITE(49934), t80550, uint32_t(3)); }); });
}
}
(void)({ const Value t80551 = g_43932; ({ const Value t80552[] = {get(g_43932, NM(1981), SITE(49935))}; invoke(t80551, NM(1984), SITE(49936), t80552, uint32_t(1)); }); });
(void)({ const Value t80553 = g_43932; ({ const Value t80554[] = {Value(true)}; invoke(t80553, NM(1828), SITE(49937), t80554, uint32_t(1)); }); });
return undefined;
}
// function 154852
Value w5377(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44506 = c.fn->held_()[0]; const Value s2_44509 = c.fn->held_()[1]; const double y02_44511 = num(c.fn->held_()[2]);  const Value t81854 = listOf(c[0]); Value X_44525 = element(t81854, 0.0); Value Y_44526 = element(t81854, 1.0); Value i_44527 = c[1]; 
return listed({Value(({ double t81858 = ({ double t81855 = (num(X_44525) * 0.98); (t81855 + (num(mid6_44506) * 0.02)); }); (t81858 + ((num(({ const Value t81856[] = {Value(({ double t81857 = (num(i_44527) * 3.0); (t81857 + (num(element(s2_44509, 4.0)) * 40.0)); }))}; call(G.rand_5116, undefined, t81856, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81859[] = {Value(y02_44511), Y_44526, Value((0.45 + (0.22 * num(({ const Value t81860[] = {Value(({ double t81861 = (num(i_44527) * 5.0); (t81861 + (num(element(s2_44509, 3.0)) * 30.0)); }))}; call(G.rand_5116, undefined, t81860, uint32_t(1)); })))))}; call(G.mix13_5111, undefined, t81859, uint32_t(3)); })});
}
// function 162474
Value w5468(const Call& c) { (void)c;   Box* n3_45195 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45198 = c[0]; 
return Value((((((num(n3_45195->v) - num(g2_45198)) == 0.0) || ((num(n3_45195->v) - num(g2_45198)) == 3.0)) || ((num(n3_45195->v) - num(g2_45198)) == 4.0)) || ((num(n3_45195->v) - num(g2_45198)) > 5.0)));
}
// function 171761
Value w5613(const Call& c) { (void)c;   const Value l_45931 = c.fn->held_()[0]; const double n3_45933 = num(c.fn->held_()[1]);  Value __45935 = c[0]; Value k_45936 = c[1]; 
return element(l_45931, ({ Value t84636 = add(Value(n3_45933), k_45936); Jmod(num(t84636), num(lengthOf(l_45931, SITE(53269)))); }));
}
// phood 174228
Value w5815(const Call& c) { (void)c;      
return TX(3419);
}
// function 176384
Value w5949(const Call& c) { (void)c;   const Value c2_47119 = c.fn->held_()[0];  Value x_47121 = c[0]; 
return Value(!equal(x_47121, c2_47119));
}
// function 176401
Value w5951(const Call& c) { (void)c;     Value x_47128 = c[0]; 
return get(x_47128, NM(2311), SITE(57086));
}
// function 177345
Value w6016(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47266 = c.fn->held_()[0]; const double x02_47270 = num(c.fn->held_()[1]); const double W9_47268 = num(c.fn->held_()[2]); const double S44_47267 = num(c.fn->held_()[3]); const double y02_47271 = num(c.fn->held_()[4]); const double H7_47269 = num(c.fn->held_()[5]); const Value i_47263 = c.fn->held_()[6]; const Value coat3_47264 = c.fn->held_()[7]; const Value m3_47261 = c.fn->held_()[8];  Value p2_47276 = c[0]; 
double mid6_47277 = (num(({ Value t89118 = get(A3_47266, NM(394), SITE(57580)); add(t89118, get(A3_47266, NM(166), SITE(57581))); })) / 2.0); double at19_47278 = ((x02_47270 + (W9_47268 / 2.0)) - (mid6_47277 * S44_47267)); double g_47279 = (y02_47271 + 0.052);
if (equal(m3_47261, Value(0.0))) {
{
(void)f6017(TX(4001), TX(4002), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)({ const Value t89119 = p2_47276; ({ const Value t89120[] = {glue({TX(89), Value(x02_47270), TX(67), Value((y02_47271 + 0.15)), TX(4003), Value((y02_47271 + 0.21)), TX(4004), Value((y02_47271 + 0.17)), TX(4005), Value((y02_47271 + 0.23)), TX(4006), Value((y02_47271 + 0.18)), TX(4007), Value((y02_47271 + 0.22)), TX(1829), Value(y02_47271), TX(2092), Value(x02_47270), TX(4008)}), TX(4009), Value(0.0)}; invoke(t89119, NM(473), SITE(57582), t89120, uint32_t(3)); }); });
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
(void)({ const Value t89121 = p2_47276; ({ const Value t89122[] = {glue({TX(89), Value(x02_47270), TX(67), Value(y02_47271), TX(1829), Value((g_47279 + ((num(get(A3_47266, NM(42), SITE(57583))) * S44_47267) * 0.23))), TX(4010), Value((g_47279 + ((num(get(A3_47266, NM(42), SITE(57584))) * S44_47267) * 0.33))), TX(4011), Value((g_47279 + ((num(get(A3_47266, NM(42), SITE(57585))) * S44_47267) * 0.24))), TX(4012), Value((g_47279 + ((num(get(A3_47266, NM(42), SITE(57586))) * S44_47267) * 0.33))), TX(4013), Value((g_47279 + ((num(get(A3_47266, NM(42), SITE(57587))) * S44_47267) * 0.25))), TX(1829), Value(y02_47271), TX(4008)}), TX(4014), Value(0.0)}; invoke(t89121, NM(473), SITE(57588), t89122, uint32_t(3)); }); });
{ double n4_47292 = 0.0;
for (; (n4_47292 < 26.0); (n4_47292 = (n4_47292 + 1.0))) {
(void)({ const Value t89124 = p2_47276; ({ const Value t89125[] = {Value((x02_47270 + ((Jmod((n4_47292 * 73.0), 100.0) / 100.0) * W9_47268))), Value((y02_47271 + ((Jmod((n4_47292 * 41.0), 97.0) / 97.0) * H7_47269))), Value(0.003), TX(309), Value(0.0)}; invoke(t89124, NM(171), SITE(57589), t89125, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47261, Value(1.0))) {
{
(void)f6017(TX(4015), TX(2716), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)f6018(TX(4016), MISSING, p2_47276, x02_47270, y02_47271, W9_47268);
for (Walk t89126(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t89126.next();) { Value a3_47296 = t89126.now();
(void)({ const Value t89127 = p2_47276; ({ const Value t89128[] = {listed({listed({a3_47296, Value(g_47279)}), listed({a3_47296, Value((g_47279 + 0.13))}), listed({Value((num(a3_47296) - 0.02)), Value((g_47279 + 0.17))}), listed({a3_47296, Value((g_47279 + 0.12))}), listed({add(a3_47296, Value(0.02)), Value((g_47279 + 0.18))})}), TX(4017), Value(0.005)}; invoke(t89127, NM(117), SITE(57590), t89128, uint32_t(3)); }); });
}
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89129 = listOf(f6020(Value(1.75), 1.525, at19_47278, S44_47267, g_47279)); Value a2_47293 = element(t89129, 0.0); Value b_47294 = element(t89129, 1.0); const Value t89130 = listOf(f6020(Value(0.35), 1.5, at19_47278, S44_47267, g_47279)); Value c2_47295 = element(t89130, 0.0);
(void)({ const Value t89131 = p2_47276; ({ const Value t89132[] = {c2_47295, Value((num(b_47294) - 0.002)), Value((num(a2_47293) - num(c2_47295))), Value(0.02), TX(4018), Value(0.0)}; invoke(t89131, NM(61), SITE(57591), t89132, uint32_t(6)); }); });
(void)({ const Value t89133 = p2_47276; ({ const Value t89134[] = {c2_47295, add(b_47294, Value(0.002)), Value(0.009), TX(4019)}; invoke(t89133, NM(171), SITE(57592), t89134, uint32_t(4)); }); });
(void)({ const Value t89135 = p2_47276; ({ const Value t89136[] = {c2_47295, add(b_47294, Value(0.002)), Value(0.004), TX(1843)}; invoke(t89135, NM(171), SITE(57593), t89136, uint32_t(4)); }); });
{ double n4_47297 = 0.0;
for (; (n4_47297 < 14.0); (n4_47297 = (n4_47297 + 1.0))) {
(void)({ const Value t89138 = p2_47276; ({ const Value t89139[] = {listed({listed({Value((x02_47270 + (n4_47297 * 0.028))), Value(((y02_47271 + 0.25) - (Jmod(n4_47297, 3.0) * 0.02)))}), listed({Value(((x02_47270 + (n4_47297 * 0.028)) - 0.006)), Value(((y02_47271 + 0.235) - (Jmod(n4_47297, 3.0) * 0.02)))})}), TX(4020), Value(0.002)}; invoke(t89138, NM(117), SITE(57594), t89139, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47261, Value(2.0))) {
{
(void)f6017(TX(4021), TX(4022), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)f6018(TX(4023), MISSING, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89140 = listOf(f6020(add(get(A3_47266, NM(394), SITE(57595)), Value(0.02)), 0.96, at19_47278, S44_47267, g_47279)); Value a2_47298 = element(t89140, 0.0); Value b_47299 = element(t89140, 1.0);
(void)({ const Value t89141 = p2_47276; ({ const Value t89142[] = {listed({listed({a2_47298, b_47299}), listed({Value((num(a2_47298) - 0.036)), add(b_47299, Value(0.012))}), listed({Value((num(a2_47298) - 0.038)), add(b_47299, Value(0.02))}), listed({a2_47298, add(b_47299, Value(0.01))})}), TX(1838)}; invoke(t89141, NM(124), SITE(57596), t89142, uint32_t(2)); }); });
(void)({ const Value t89143 = p2_47276; ({ const Value t89144[] = {Value((num(a2_47298) - 0.003)), Value((num(b_47299) - 0.034)), Value(0.013), Value(0.034), TX(4024), Value(0.0)}; invoke(t89143, NM(61), SITE(57597), t89144, uint32_t(6)); }); });
(void)({ const Value t89145 = p2_47276; ({ const Value t89146[] = {add(a2_47298, Value(0.003)), Value((num(b_47299) - 0.018)), Value(0.008), TX(1838)}; invoke(t89145, NM(171), SITE(57598), t89146, uint32_t(4)); }); });
}
}
if (equal(m3_47261, Value(3.0))) {
{
(void)f6017(TX(4025), TX(4026), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)f6018(TX(4027), MISSING, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
{ double n4_47300 = 0.0;
for (; (n4_47300 < 46.0); (n4_47300 = (n4_47300 + 1.0))) {
{
double a2_47301 = (x02_47270 + ((Jmod((n4_47300 * 61.0), 100.0) / 100.0) * W9_47268)); double b_47302 = (y02_47271 + ((Jmod((n4_47300 * 37.0), 89.0) / 89.0) * H7_47269));
(void)({ const Value t89148 = p2_47276; ({ const Value t89149[] = {listed({listed({Value(a2_47301), Value(b_47302)}), listed({Value((a2_47301 - 0.006)), Value((b_47302 - 0.022))})}), TX(4028), Value(0.0018)}; invoke(t89148, NM(117), SITE(57599), t89149, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47261, Value(4.0))) {
{
(void)f6017(TX(4029), TX(4030), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)f6018(TX(4031), MISSING, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
const Value t89150 = listOf(f6020(Value(2.02), 0.0, at19_47278, S44_47267, g_47279)); Value a2_47303 = element(t89150, 0.0); const Value t89151 = listOf(f6020(Value((num(get(A3_47266, NM(166), SITE(57600))) - 0.25)), 0.42, at19_47278, S44_47267, g_47279)); Value n4_47304 = element(t89151, 0.0); Value z_47305 = element(t89151, 1.0); Value x_47306 = get(p2_47276, NM(7), SITE(57601));
(void)({ const Value t89152 = x_47306; invoke(t89152, NM(35), SITE(57602), nullptr, uint32_t(0)); });
(void)({ const Value t89153 = x_47306; invoke(t89153, NM(119), SITE(57603), nullptr, uint32_t(0)); });
(void)({ const Value t89154 = x_47306; ({ const Value t89155[] = {Value(x02_47270), Value(y02_47271), Value((num(a2_47303) - x02_47270)), Value(H7_47269)}; invoke(t89154, NM(120), SITE(57604), t89155, uint32_t(4)); }); });
(void)({ const Value t89156 = x_47306; invoke(t89156, NM(121), SITE(57605), nullptr, uint32_t(0)); });
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
(void)({ const Value t89157 = x_47306; invoke(t89157, NM(40), SITE(57606), nullptr, uint32_t(0)); });
const Value t89160 = listOf(f6020(get(({ const Value t89158 = get(A3_47266, NM(236), SITE(57607)); ({ const Value t89159[] = {Value((-1.0))}; invoke(t89158, NM(81), SITE(57608), t89159, uint32_t(1)); }); }), NM(7), SITE(57609)), 0.32, at19_47278, S44_47267, g_47279)); Value f3_47307 = element(t89160, 0.0); Value q2_47308 = element(t89160, 1.0);
(void)({ const Value t89161 = p2_47276; ({ const Value t89162[] = {a2_47303, Value((num(q2_47308) - 0.004)), Value((num(n4_47304) - num(a2_47303))), Value(0.014), TX(1842), Value(0.0)}; invoke(t89161, NM(61), SITE(57610), t89162, uint32_t(6)); }); });
(void)({ const Value t89163 = p2_47276; ({ const Value t89164[] = {element(f6020(Value(2.2), 0.0, at19_47278, S44_47267, g_47279), 0.0), add(q2_47308, Value(0.01)), Value(function(w6022, "", 1, {}, 2))}; invoke(t89163, NM(638), SITE(57611), t89164, uint32_t(3)); }); });
(void)({ const Value t89165 = p2_47276; ({ const Value t89166[] = {f3_47307, q2_47308, Value(function(w6023, "", 1, {i_47263, A3_47266, Value(S44_47267), coat3_47264}, 2))}; invoke(t89165, NM(638), SITE(57612), t89166, uint32_t(3)); }); });
(void)({ const Value t89167 = x_47306; invoke(t89167, NM(35), SITE(57613), nullptr, uint32_t(0)); });
(void)({ const Value t89168 = x_47306; ({ const Value t89169[] = {n4_47304, z_47305}; invoke(t89168, NM(187), SITE(57614), t89169, uint32_t(2)); }); });
(void)({ const Value t89170 = x_47306; ({ const Value t89171[] = {Value((-0.92))}; invoke(t89170, NM(279), SITE(57615), t89171, uint32_t(1)); }); });
(void)({ const Value t89172 = x_47306; ({ const Value t89173[] = {Value((-num(n4_47304))), Value((-num(z_47305)))}; invoke(t89172, NM(187), SITE(57616), t89173, uint32_t(2)); }); });
(void)({ const Value t89174 = x_47306; invoke(t89174, NM(119), SITE(57617), nullptr, uint32_t(0)); });
(void)({ const Value t89175 = x_47306; ({ const Value t89176[] = {a2_47303, Value((g_47279 + (0.2 * S44_47267))), Value(0.3), Value((1.1 * S44_47267))}; invoke(t89175, NM(120), SITE(57618), t89176, uint32_t(4)); }); });
(void)({ const Value t89177 = x_47306; invoke(t89177, NM(121), SITE(57619), nullptr, uint32_t(0)); });
(void)f6019(made(SHAPE(945), {({ const Value t89178 = get(A3_47266, NM(236), SITE(57620)); ({ const Value t89179[] = {Value(function(w6024, "", 2, {}, 2))}; invoke(t89178, NM(16), SITE(57621), t89179, uint32_t(1)); }); })}), p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
(void)({ const Value t89180 = x_47306; invoke(t89180, NM(40), SITE(57622), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47261, Value(5.0))) {
{
(void)({ const Value t89181 = p2_47276; ({ const Value t89182[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), TX(4032), Value(0.0)}; invoke(t89181, NM(61), SITE(57623), t89182, uint32_t(6)); }); });
(void)({ const Value t89183 = p2_47276; ({ const Value t89184[] = {Value((x02_47270 + (W9_47268 / 2.0))), Value((g_47279 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t89183, NM(470), SITE(57624), t89184, uint32_t(6)); }); });
(void)f6018(TX(4033), 0.055, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
double k_47313 = (S44_47267 * 0.33);
(void)({ const Value t89185 = p2_47276; ({ const Value t89186[] = {i_47263, Value(((x02_47270 + 0.05) - (num(get(A3_47266, NM(394), SITE(57625))) * k_47313))), Value((y02_47271 + 0.215)), Value(k_47313), made(SHAPE(986), {coat3_47264, Value(1.0)})}; invoke(t89185, NM(1146), SITE(57626), t89186, uint32_t(5)); }); });
(void)({ const Value t89187 = p2_47276; ({ const Value t89188[] = {i_47263, Value((((x02_47270 + W9_47268) - 0.05) + (num(get(A3_47266, NM(394), SITE(57627))) * k_47313))), Value((y02_47271 + 0.215)), Value(k_47313), made(SHAPE(987), {coat3_47264, Value(1.0), Value((-1.0))})}; invoke(t89187, NM(1146), SITE(57628), t89188, uint32_t(5)); }); });
}
}
if (equal(m3_47261, Value(6.0))) {
{
(void)f6017(TX(4034), TX(4035), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)({ const Value t89189 = p2_47276; ({ const Value t89190[] = {Value((x02_47270 + 0.29)), Value((y02_47271 + 0.13)), Value(0.035), TX(4036), Value(0.0)}; invoke(t89189, NM(171), SITE(57629), t89190, uint32_t(5)); }); });
(void)f6018(TX(4037), 0.07, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(made(SHAPE(988), {Value(true)}), p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89191 = listOf(f6020(get(get(element(G.ART2_708, 11.0), NM(842), SITE(57630)), NM(7), SITE(57631)), 0.68, at19_47278, S44_47267, g_47279)); Value a2_47314 = element(t89191, 0.0); Value b_47315 = element(t89191, 1.0);
(void)({ const Value t89192 = p2_47276; ({ const Value t89193[] = {add(a2_47314, Value(0.02)), b_47315, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t89192, NM(470), SITE(57632), t89193, uint32_t(5)); }); });
(void)({ const Value t89194 = p2_47276; ({ const Value t89195[] = {listed({listed({Value((num(a2_47314) - 0.002)), add(b_47315, Value(0.014))}), listed({add(a2_47314, Value(0.004)), add(b_47315, Value(0.021))})}), G.INK4_2425, Value(0.002)}; invoke(t89194, NM(117), SITE(57633), t89195, uint32_t(3)); }); });
(void)({ const Value t89196 = p2_47276; ({ const Value t89197[] = {listed({listed({add(a2_47314, Value(0.004)), add(b_47315, Value(0.012))}), listed({add(a2_47314, Value(0.012)), add(b_47315, Value(0.019))})}), G.INK4_2425, Value(0.002)}; invoke(t89196, NM(117), SITE(57634), t89197, uint32_t(3)); }); });
}
}
if (equal(m3_47261, Value(7.0))) {
{
(void)f6017(TX(4038), TX(4039), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)({ const Value t89198 = p2_47276; ({ const Value t89199[] = {Value(x02_47270), Value((y02_47271 + 0.062)), Value(W9_47268), Value(0.05), TX(4040), Value(0.0)}; invoke(t89198, NM(61), SITE(57635), t89199, uint32_t(6)); }); });
(void)f6018(TX(4041), 0.075, p2_47276, x02_47270, y02_47271, W9_47268);
(void)({ const Value t89200 = p2_47276; ({ const Value t89201[] = {Value(0.36), Value((y02_47271 + 0.24)), Value(0.018), TX(4042), Value(0.0)}; invoke(t89200, NM(171), SITE(57636), t89201, uint32_t(5)); }); });
(void)({ const Value t89202 = p2_47276; ({ const Value t89203[] = {listed({listed({Value(0.075), Value((y02_47271 + 0.04))}), listed({Value(0.085), Value((y02_47271 + 0.19))})}), TX(4043), Value(0.004)}; invoke(t89202, NM(117), SITE(57637), t89203, uint32_t(3)); }); });
(void)({ const Value t89204 = p2_47276; ({ const Value t89205[] = {glue({TX(4044), Value((y02_47271 + 0.175)), TX(4045), Value((y02_47271 + 0.24)), TX(4046), Value((y02_47271 + 0.185)), TX(4008)}), TX(4047)}; invoke(t89204, NM(473), SITE(57638), t89205, uint32_t(2)); }); });
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89206 = listOf(f6020(Value(1.0), 1.43, at19_47278, S44_47267, g_47279)); Value a2_47316 = element(t89206, 0.0); Value b_47317 = element(t89206, 1.0);
(void)({ const Value t89207 = p2_47276; ({ const Value t89208[] = {glue({TX(89), a2_47316, TX(67), b_47317, TX(473), add(a2_47316, Value(0.05)), TX(67), b_47317, TX(473), add(a2_47316, Value(0.047)), TX(67), Value((num(b_47317) - 0.05)), TX(473), add(a2_47316, Value(0.003)), TX(67), Value((num(b_47317) - 0.05)), TX(4008)}), TX(798)}; invoke(t89207, NM(473), SITE(57639), t89208, uint32_t(2)); }); });
for (Walk t89209(listed({Value(0.01), Value(0.024), Value(0.038)})); t89209.next();) { Value q2_47318 = t89209.now();
(void)({ const Value t89210 = p2_47276; ({ const Value t89211[] = {add(a2_47316, q2_47318), Value((num(b_47317) - 0.05)), Value(0.006), Value(0.05), TX(4048), Value(0.0)}; invoke(t89210, NM(61), SITE(57640), t89211, uint32_t(6)); }); });
}
}
}
if (equal(m3_47261, Value(8.0))) {
{
(void)({ const Value t89212 = p2_47276; ({ const Value t89213[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), TX(4049), Value(0.0)}; invoke(t89212, NM(61), SITE(57641), t89213, uint32_t(6)); }); });
(void)({ const Value t89214 = p2_47276; ({ const Value t89215[] = {glue({TX(4050), Value((y02_47271 + H7_47269)), TX(4051), Value((y02_47271 + H7_47269)), TX(4052), Value((y02_47271 + 0.03)), TX(4053)}), TX(4054), Value(0.0)}; invoke(t89214, NM(473), SITE(57642), t89215, uint32_t(3)); }); });
(void)f6018(TX(4055), 0.055, p2_47276, x02_47270, y02_47271, W9_47268);
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89216 = listOf(f6020(Value(0.0), 0.78, at19_47278, S44_47267, g_47279)); Value a2_47319 = element(t89216, 0.0); Value b_47320 = element(t89216, 1.0);
(void)({ const Value t89217 = p2_47276; ({ const Value t89218[] = {glue({TX(89), Value((num(a2_47319) - 0.035)), TX(67), Value((num(b_47320) - 0.025)), TX(393), a2_47319, TX(67), add(b_47320, Value(0.035)), TX(67), add(a2_47319, Value(0.045)), TX(67), Value((num(b_47320) - 0.01))}), Value(0.0), TX(2053), Value(0.004)}; invoke(t89217, NM(473), SITE(57643), t89218, uint32_t(4)); }); });
}
}
if (equal(m3_47261, Value(9.0))) {
{
(void)({ const Value t89219 = p2_47276; ({ const Value t89220[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), TX(4056), Value(0.0)}; invoke(t89219, NM(61), SITE(57644), t89220, uint32_t(6)); }); });
(void)f6018(TX(4057), 0.055, p2_47276, x02_47270, y02_47271, W9_47268);
(void)({ const Value t89221 = p2_47276; ({ const Value t89222[] = {Value(0.13), Value((g_47279 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t89221, NM(470), SITE(57645), t89222, uint32_t(5)); }); });
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
{ double n4_47321 = 0.0;
for (; (n4_47321 < 7.0); (n4_47321 = (n4_47321 + 1.0))) {
(void)({ const Value t89224 = p2_47276; ({ const Value t89225[] = {Value((0.275 + (n4_47321 * 0.019))), Value(y02_47271), Value(0.0195), Value(H7_47269), (truthy(double(i32(n4_47321) & i32(1.0))) ? TX(4058) : TX(4059)), Value(0.0)}; invoke(t89224, NM(61), SITE(57646), t89225, uint32_t(6)); }); });
} }
(void)({ const Value t89226 = p2_47276; ({ const Value t89227[] = {listed({listed({Value(0.275), Value(y02_47271)}), listed({Value(0.268), Value(y02_47271)}), listed({Value(0.272), Value((y02_47271 + H7_47269))}), listed({Value(0.275), Value((y02_47271 + H7_47269))})}), TX(4060), Value(0.0)}; invoke(t89226, NM(124), SITE(57647), t89227, uint32_t(3)); }); });
}
}
if (equal(m3_47261, Value(10.0))) {
{
(void)({ const Value t89228 = p2_47276; ({ const Value t89229[] = {Value(x02_47270), Value(y02_47271), Value(W9_47268), Value(H7_47269), TX(4061), Value(0.0)}; invoke(t89228, NM(61), SITE(57648), t89229, uint32_t(6)); }); });
{ double n4_47322 = 0.0;
for (; (n4_47322 < 10.0); (n4_47322 = (n4_47322 + 1.0))) {
(void)({ const Value t89231 = p2_47276; ({ const Value t89232[] = {Value((x02_47270 + (n4_47322 * 0.04))), Value(y02_47271), Value(0.018), Value(H7_47269), TX(4062), Value(0.0)}; invoke(t89231, NM(61), SITE(57649), t89232, uint32_t(6)); }); });
} }
(void)f6018(TX(4063), 0.055, p2_47276, x02_47270, y02_47271, W9_47268);
(void)({ const Value t89233 = p2_47276; ({ const Value t89234[] = {Value(0.35), Value((y02_47271 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t89233, NM(470), SITE(57650), t89234, uint32_t(5)); }); });
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
(void)({ const Value t89235 = p2_47276; ({ const Value t89236[] = {Value(0.345), Value(g_47279), Value(0.01), Value(0.045), TX(4064)}; invoke(t89235, NM(61), SITE(57651), t89236, uint32_t(5)); }); });
(void)({ const Value t89237 = p2_47276; ({ const Value t89238[] = {TX(4065), TX(4066), Value(0.0)}; invoke(t89237, NM(473), SITE(57652), t89238, uint32_t(3)); }); });
(void)({ const Value t89239 = p2_47276; ({ const Value t89240[] = {TX(4067), TX(4068), TX(4069), Value(0.002)}; invoke(t89239, NM(473), SITE(57653), t89240, uint32_t(4)); }); });
}
}
if (equal(m3_47261, Value(11.0))) {
{
(void)f6017(TX(4070), TX(4071), p2_47276, x02_47270, y02_47271, W9_47268, H7_47269);
(void)f6018(TX(4072), 0.062, p2_47276, x02_47270, y02_47271, W9_47268);
(void)({ const Value t89241 = p2_47276; ({ const Value t89242[] = {listed({listed({Value(0.32), Value(g_47279)}), listed({Value(0.4), Value(g_47279)}), listed({Value(0.36), Value((g_47279 + 0.15))})}), TX(4073)}; invoke(t89241, NM(124), SITE(57654), t89242, uint32_t(2)); }); });
for (Walk t89243(listed({listed({Value(0.345), Value(0.03), TX(4074)}), listed({Value(0.37), Value(0.05), TX(4047)}), listed({Value(0.36), Value(0.09), TX(4074)})})); t89243.next();) { const Value t89244 = listOf(t89243.now()); Value a3_47326 = element(t89244, 0.0); Value b2_47327 = element(t89244, 1.0); Value c3_47328 = element(t89244, 2.0);
(void)({ const Value t89245 = p2_47276; ({ const Value t89246[] = {a3_47326, add(Value(g_47279), b2_47327), Value(0.005), c3_47328, Value(0.0)}; invoke(t89245, NM(171), SITE(57655), t89246, uint32_t(5)); }); });
}
(void)f6021(p2_47276, x02_47270, W9_47268, g_47279, A3_47266, S44_47267);
(void)f6019(undefined, p2_47276, i_47263, at19_47278, g_47279, S44_47267, coat3_47264, A3_47266);
const Value t89247 = listOf(f6020(Value(1.1), 1.13, at19_47278, S44_47267, g_47279)); Value a2_47323 = element(t89247, 0.0); Value b_47324 = element(t89247, 1.0); const Value t89248 = listOf(f6020(Value(1.1), 0.1, at19_47278, S44_47267, g_47279)); Value c2_47325 = element(t89248, 0.0);
(void)({ const Value t89249 = p2_47276; ({ const Value t89250[] = {Value((num(a2_47323) - 0.006)), Value((g_47279 + (0.15 * S44_47267))), Value(0.012), Value(((num(b_47324) - g_47279) - (0.15 * S44_47267))), TX(4075), Value(0.0)}; invoke(t89249, NM(61), SITE(57656), t89250, uint32_t(6)); }); });
(void)({ const Value t89251 = p2_47276; ({ const Value t89252[] = {glue({TX(89), a2_47323, TX(67), b_47324, TX(393), Value((num(a2_47323) - 0.05)), TX(67), add(b_47324, Value(0.045)), TX(67), Value((num(a2_47323) - 0.045)), TX(67), add(b_47324, Value(0.008)), TX(393), Value((num(a2_47323) - 0.04)), TX(67), Value((num(b_47324) - 0.01)), TX(67), a2_47323, TX(67), b_47324, TX(393), add(a2_47323, Value(0.05)), TX(67), add(b_47324, Value(0.045)), TX(67), add(a2_47323, Value(0.045)), TX(67), add(b_47324, Value(0.008)), TX(393), add(a2_47323, Value(0.04)), TX(67), Value((num(b_47324) - 0.01)), TX(67), a2_47323, TX(67), b_47324, TX(4008)}), TX(4076), TX(4077), Value(0.002)}; invoke(t89251, NM(473), SITE(57657), t89252, uint32_t(4)); }); });
(void)({ const Value t89253 = p2_47276; ({ const Value t89254[] = {a2_47323, b_47324, Value(0.008), TX(4078)}; invoke(t89253, NM(171), SITE(57658), t89254, uint32_t(4)); }); });
}
}
return undefined;
}
// car3 177346
Value f6019(Value more8_47289, Value p2_47276, Value i_47263, double at19_47278, double g_47279, double S44_47267, Value coat3_47264, Value A3_47266) { if (missing(more8_47289)) more8_47289 = Value(object()); 
return ({ const Value t89261 = p2_47276; ({ const Value t89262[] = {i_47263, Value(at19_47278), Value(g_47279), Value(S44_47267), ({ Obj* t89263 = object(3); t89263->put(NM(1232), coat3_47264); t89263->put(NM(371), Value((((({ Value t89264 = get(p2_47276, NM(152), SITE(57662)); (num(t89264) * num(lengthOf(A3_47266, SITE(57663)))); }) * S44_47267) > 90.0) ? 2.0 : 1.0))); copyInto(t89263, more8_47289); Value{t89263}; })}; invoke(t89261, NM(1146), SITE(57664), t89262, uint32_t(5)); }); });
}
// function 178310
Value w6111(const Call& c) { (void)c;   const Value s2_47623 = c.fn->held_()[0];  Value p2_47642 = c[0]; 
return f6114(p2_47642, ({ const Value t89952 = get(s2_47623, NM(1952), SITE(58110)); !t89952.none() ? t89952 : Value(0.4); }));
}
// function 178659
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47736 = c.fn->held_()[0];  Value p2_47742 = c[0]; 
return ({ const Value t90133[] = {p2_47742, made(SHAPE(1015), {Value(less(t_47736, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t90133, uint32_t(2)); });
}
// function 182497
Value w6542(const Call& c) { (void)c;   const double dy_49009 = num(c.fn->held_()[0]); const Value run9_49014 = c.fn->held_()[1]; const Value G23_48999 = c.fn->held_()[2]; const Value drip2_49008 = c.fn->held_()[3]; const Value deep4_49016 = c.fn->held_()[4]; const Value lit8_49017 = c.fn->held_()[5];  Value p_49033 = c[0]; 
for (Walk t93365(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93365.next();) { const Value t93366 = listOf(t93365.now()); Value dx_49034 = element(t93366, 0.0); Value l_49035 = element(t93366, 1.0); Value w_49036 = element(t93366, 2.0);
{
double y_49037 = (dy_49009 - ({ double t93367 = (num(l_49035) * num(run9_49014)); (t93367 * (truthy(get(G23_48999, NM(589), SITE(60062))) ? 0.36 : 1.0)); }));
(void)({ const Value t93368 = p_49033; ({ const Value t93369[] = {listed({listed({add(drip2_49008, dx_49034), Value(dy_49009)}), listed({add(drip2_49008, dx_49034), Value(y_49037)})}), deep4_49016, w_49036}; invoke(t93368, NM(117), SITE(60063), t93369, uint32_t(3)); }); });
(void)({ const Value t93370 = p_49033; ({ const Value t93371[] = {add(drip2_49008, dx_49034), Value(y_49037), Value((num(w_49036) * 0.95)), deep4_49016, Value(0.0)}; invoke(t93370, NM(171), SITE(60064), t93371, uint32_t(5)); }); });
(void)({ const Value t93372 = p_49033; ({ const Value t93373[] = {Value(({ Value t93374 = add(drip2_49008, dx_49034); (num(t93374) - (num(w_49036) * 0.3)); })), Value((y_49037 + (num(w_49036) * 0.2))), Value((num(w_49036) * 0.3)), lit8_49017, Value(0.0)}; invoke(t93372, NM(171), SITE(60065), t93373, uint32_t(5)); }); });
}
}
return undefined;
}
// wheels 182629
Value f6555(Value c2_49120) { 
const Value t93555 = c2_49120; needObject(t93555); Value G23_49121 = get(t93555, NM(678), SITE(60175)); Value n3_49122 = get(G23_49121, NM(150), SITE(60176)); Value w_49123 = get(G23_49121, NM(149), SITE(60177)); Value up6_49124 = ({ const Value t93556 = get(c2_49120, NM(145), SITE(60178)); !t93556.none() ? t93556 : Value((equal(get(c2_49120, NM(425), SITE(60179)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49125 = get(w_49123, NM(7), SITE(60180)); Value hy2_49126 = add(up6_49124, get(w_49123, NM(61), SITE(60181))); Value r4_49127 = get(w_49123, NM(61), SITE(60182)); Value mx_49128 = ({ Value t93557 = add(hx7_49125, r4_49127); add(t93557, Value((equal(get(c2_49120, NM(425), SITE(60183)), TX(3161)) ? 0.3 : 0.22))); }); Value pose4_49129 = (equal(get(c2_49120, NM(425), SITE(60184)), TX(3161)) ? TX(117) : TX(4803)); double wait_49130 = ((num(hx7_49125) - (num(r4_49127) * 2.0)) - 0.32);
bool one11_49131 = equal(get(G23_49121, NM(83), SITE(60185)), TX(776)); bool marta_49132 = equal(get(c2_49120, NM(425), SITE(60186)), TX(3161)); double from4_49133 = 3.02; Value light5_49134 = (truthy(get(G23_49121, NM(589), SITE(60187))) ? TX(4723) : TX(4711)); Value gun_49135 = made(SHAPE(185), {TX(4803), TX(4382)}); double CLICK_49136 = 4.62;
return made(SHAPE(1005), {TX(3303), listed({add(hx7_49125, Value(0.1)), Value((0.95 + (num(up6_49124) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_49120, NM(425), SITE(60188)), TX(3303)})}), ({ Arr* t93558 = array(5); spread(t93558, (one11_49131 ? listed({listed({Value(0.03), TX(4804)})}) : ({ const Value t93559 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93560[] = {Value(function(w6556, "", 1, {}, 2))}; invoke(t93559, NM(16), SITE(60189), t93560, uint32_t(1)); }); }))); t93558->push(listed({Value(1.3), light5_49134, Value((-2.0))})); t93558->push(listed({Value(1.4), TX(4683), Value((-2.0)), Value(0.4), Value((marta_49132 ? 2.18 : 2.97))})); t93558->push(listed({Value(2.95), TX(4723), Value((-7.0))})); spread(t93558, (marta_49132 ? listed({listed({Value(4.05), TX(2827)}), listed({Value(CLICK_49136), TX(4714)})}) : (one11_49131 ? listed({listed({Value((from4_49133 + 0.02)), TX(4804)})}) : ({ const Value t93561 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93562[] = {Value(function(w6557, "", 1, {Value(from4_49133)}, 2))}; invoke(t93561, NM(16), SITE(60190), t93562, uint32_t(1)); }); })))); Value{t93558}; }), Value(function(w6558, "at", 1, {hx7_49125, Value(marta_49132), mx_49128, hy2_49126, r4_49127, Value(wait_49130), Value(from4_49133), Value(one11_49131), c2_49120, pose4_49129, gun_49135, Value(CLICK_49136), up6_49124, n3_49122, G23_49121}, 0))});
}
Value w6555(const Call& c) { (void)c;  return Value(f6555(c[0])); }
// hoisting 182758
Value f6592(Value c2_49247, Value G23_49248, Value y_49249, double dx_49250, double pump_49251) { Globals& G = *now_; 
const Value t93785 = ({ const Value t93784[] = {G23_49248}; call(G.arch3_6309, undefined, t93784, uint32_t(1)); }); needObject(t93785); Value d_49252 = get(t93785, NM(473), SITE(60282)); Value post2_49253 = get(t93785, NM(766), SITE(60283)); Value out10_49254 = get(t93785, NM(143), SITE(60284)); Value hook_49255 = add(add(y_49249, get(G23_49248, NM(552), SITE(60285))), Value(0.2)); double arm3_49256 = std::asin(num(({ const Value t93786[] = {Value(((num(add(hook_49255, Value(0.1))) - 1.42) / Jmax(num(out10_49254), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp54_6297, undefined, t93786, uint32_t(3)); }))); double L5_49257 = ((num(out10_49254) / std::cos(arm3_49256)) - 0.2); Value X_49258 = add(post2_49253, Value((num(d_49252) * dx_49250)));
return made(SHAPE(1132), {X_49258, d_49252, Value(function(w6593, "draw", 2, {X_49258, Value(arm3_49256), Value(L5_49257), Value(pump_49251), y_49249, G23_49248, d_49252, out10_49254}, 2)), Value((num(X_49258) - (num(d_49252) * num(out10_49254))))});
}
// at 182777
Value w6597(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49268 = num(c.fn->held_()[0]); const Value clear2_49269 = c.fn->held_()[1]; const Value c2_49266 = c.fn->held_()[2]; const Value G23_49267 = c.fn->held_()[3]; const Value d_49270 = c.fn->held_()[4]; const Value i_49271 = c.fn->held_()[5];  Value t_49272 = c[0]; 
Value y_49273 = ({ const Value t93815[] = {Value(y02_49268), clear2_49269, ({ const Value t93816[] = {t_49272, Value(0.25), Value(2.5)}; call(G.S39_6300, undefined, t93816, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93815, uint32_t(3)); }); double dx_49274 = (1.05 * num(({ const Value t93817[] = {t_49272, Value(2.9), Value(4.3)}; call(G.S39_6300, undefined, t93817, uint32_t(3)); }))); Value h4_49275 = f6592(c2_49266, G23_49267, y_49273, dx_49274, (less(t_49272, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49272) * 9.0)))) : 0.0)); double swing3_49276 = (less(t_49272, Value(2.9), 1) ? ({ double t93818 = (0.05 * std::sin(((num(t_49272) - 2.9) * 5.0))); (t93818 * std::exp(((-(num(t_49272) - 2.9)) * 0.7))); }) : 0.0); Value m3_49277 = ({ Value t93822 = get(c2_49266, NM(425), SITE(60308)); Value t93823 = listed({listed({Value(0.0), ({ Value t93821 = get(h4_49275, NM(481), SITE(60309)); add(t93821, Value((num(d_49270) * num(({ const Value t93819[] = {Value(0.72), Value(0.62), ({ const Value t93820[] = {t_49272, Value(2.5), Value(2.9)}; call(G.S39_6300, undefined, t93820, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93819, uint32_t(3)); }))))); }), (less(t_49272, Value(2.6), 0) ? TX(622) : TX(1387))})}); f6117(t_49272, t93822, t93823, made(SHAPE(273), {Value((-num(d_49270)))})); });
if (less(t_49272, Value(2.6), 0)) {
(void)({ Value t93825 = ({ Value t93824 = get(h4_49275, NM(481), SITE(60310)); add(t93824, Value((num(d_49270) * 0.42))); }); f6118(m3_49277, t93825, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49272) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93826 = ((less(t_49272, Value(2.9), 1) && less(t_49272, Value(4.3), 0)) ? Value(((-num(t_49272)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49277, NM(784), t93826, SITE(60311)); t93826; });
if (less(t_49272, Value(4.4), 1)) {
{
(void)({ const Value t93827 = TX(1213); set(m3_49277, NM(361), t93827, SITE(60312)); t93827; });
}
}
}
}
return made(SHAPE(1134), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1246)}), listed({m3_49277}), listed({Value(function(w6598, "", 1, {h4_49275, i_49271, Value(swing3_49276), c2_49266}, 2))}), Value(less(y_49273, Value((num(clear2_49269) - 0.02)), 0))});
}
// patch4 182921
Value f6631(Value c2_49390) { Globals& G = *now_; 
if (truthy(({ const Value t94009 = ({ const Value t94006 = G.NOSTEEL_6310; ({ const Value t94007[] = {({ const Value t94008[] = {get(get(c2_49390, NM(678), SITE(60410)), NM(532), SITE(60411))}; call(G.bodyOf_127, undefined, t94008, uint32_t(1)); })}; invoke(t94006, NM(84), SITE(60412), t94007, uint32_t(1)); }); }); truthy(t94009) ? t94009 : get(get(c2_49390, NM(678), SITE(60413)), NM(589), SITE(60414)); }))) {
return f6628(c2_49390);
}
const Value t94010 = c2_49390; needObject(t94010); Value G23_49391 = get(t94010, NM(678), SITE(60415)); Value wx_49392 = add(get(G23_49391, NM(186), SITE(60416)), Value(0.1)); Value wy_49393 = add(get(G23_49391, NM(813), SITE(60417)), Value(0.07)); double mx_49394 = (num(wx_49392) - 0.62);
return made(SHAPE(1005), {TX(917), listed({wx_49392, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49390, NM(425), SITE(60418)), TX(917)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4829), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6632, "at", 1, {wx_49392, c2_49390, Value(mx_49394), wy_49393}, 0))});
}
Value w6631(const Call& c) { (void)c;  return Value(f6631(c[0])); }
// swap3 182949
Value f6638(Value c2_49415) { Globals& G = *now_; 
const Value t94051 = c2_49415; needObject(t94051); Value G23_49416 = get(t94051, NM(678), SITE(60443)); Value i1_49417 = ({ const Value t94052 = get(c2_49415, NM(2432), SITE(60444)); !t94052.none() ? t94052 : get(G23_49416, NM(532), SITE(60445)); }); Value i2_49418 = ({ const Value t94053 = get(c2_49415, NM(2433), SITE(60446)); !t94053.none() ? t94053 : get(G23_49416, NM(532), SITE(60447)); }); Value H1_49419 = element(({ const Value t94054[] = {i1_49417}; call(G.engineSize_2449, undefined, t94054, uint32_t(1)); }), 1.0); double y02_49420 = (equal(get(G23_49416, NM(83), SITE(60448)), TX(770)) ? 0.7 : 0.24); Value clear2_49421 = add(get(G23_49416, NM(2419), SITE(60449)), Value(0.12)); Value d_49422 = ({ const Value t94055[] = {G23_49416}; call(G.side7_6307, undefined, t94055, uint32_t(1)); }); Value H22_49423 = element(({ const Value t94056[] = {i2_49418}; call(G.engineSize_2449, undefined, t94056, uint32_t(1)); }), 1.0); Value far8_49424 = (less(d_49422, Value(0.0), 1) ? get(G23_49416, NM(166), SITE(60450)) : get(G23_49416, NM(394), SITE(60451)));
if (truthy(({ const Value t94057 = get(G23_49416, NM(1934), SITE(60452)); !truthy(t94057) ? t94057 : Value(!equal(get(G23_49416, NM(83), SITE(60453)), TX(770))); }))) {
return f6643(c2_49415, i1_49417, i2_49418);
}
Value near14_49425 = listed({({ Value t94058 = get(G23_49416, NM(2149), SITE(60454)); add(t94058, Value((num(d_49422) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49426 = listed({get(G23_49416, NM(186), SITE(60455)), Value(1.2), Value(1.08)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6639, "view", 1, {near14_49425, all6_49426}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49415, NM(425), SITE(60456)), TX(3020)}), listed({Value(8.7), get(c2_49415, NM(425), SITE(60457)), TX(3027)}), listed({Value(11.3), get(c2_49415, NM(425), SITE(60458)), TX(4394)})}), ({ Arr* t94059 = array(8); t94059->push(listed({Value(0.34), TX(4816), Value((-4.0))})); spread(t94059, ({ const Value t94060[] = {({ const Value t94061[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6079, undefined, t94061, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94060, uint32_t(2)); })); t94059->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.74)})); t94059->push(listed({Value(3.75), TX(4249), Value(0.0), Value(0.5), Value(5.24)})); spread(t94059, ({ const Value t94062[] = {({ const Value t94063[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6079, undefined, t94063, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t94062, uint32_t(2)); })); t94059->push(listed({Value(7.0), TX(4816), Value((-7.0))})); t94059->push(listed({Value(7.46), TX(4249), Value(0.0), Value(0.5), Value(8.7)})); t94059->push(listed({Value(11.4), TX(1240)})); Value{t94059}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6641, "at", 1, {Value(y02_49420), clear2_49421, c2_49415, G23_49416, H1_49419, H22_49423, d_49422, far8_49424, i1_49417, i2_49418}, 0))});
}
Value w6638(const Call& c) { (void)c;  return Value(f6638(c[0])); }
// view 185595
Value w6726(const Call& c) { (void)c;   const double cut3_49811 = num(c.fn->held_()[0]); const Value e_49808 = c.fn->held_()[1]; const Value G23_49807 = c.fn->held_()[2]; const Value a2_49809 = c.fn->held_()[3];  Value t_49813 = c[0]; 
return (less(t_49813, Value(cut3_49811), 0) ? listed({add(get(e_49808, NM(7), SITE(60999)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G23_49807, NM(394), SITE(61000)), a2_49809), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 185961
Value w6767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49968 = c.fn->held_()[0]; const Value s2_49969 = c.fn->held_()[1]; const Value n3_49970 = c.fn->held_()[2]; const Value show4_49971 = c.fn->held_()[3];   
return ({ Value t95040 = G.coatOf2_5846; Value t95041 = G.CLASSES_5803; f6761(a2_49968, s2_49969, n3_49970, t95040, t95041, show4_49971, G.homeOf_6203); });
}
// tempOf 194637
Value f6826(Value i_50217) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(61688)))) {
return ({ const Value t95662 = get(get(G.S43_6810, NM(654), SITE(61689)), NM(2540), SITE(61690)); !t95662.none() ? t95662 : Value(18.0); });
}
Value w_50218 = element(get(G.S43_6810, NM(2541), SITE(61691)), i_50217);
return Value((truthy(w_50218) ? (18.0 + ({ double t95665 = (num(element(w_50218, 0.0)) - 18.0); (t95665 * std::exp(((-({ Value t95664 = ({ const Value t95663 = global(NM(745), SITE(61692)); invoke(t95663, NM(219), SITE(61693), nullptr, uint32_t(0)); }); (num(t95664) - num(element(w_50218, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 197471
Value w6894(const Call& c) { Globals& G = *now_; (void)c;     Value v_50417 = c[0]; Value n3_50418 = c[1]; 
return ({ const Value t96730 = G.host4_6791; ({ const Value t96731[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50418), v_50417})}; invoke(t96730, NM(2539), SITE(62849), t96731, uint32_t(2)); }); });
}
// function 197715
Value w6901(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50449 = c.fn->held_()[0];  Value e_50451 = c[0]; 
return Value((truthy(get(G.focusOn_7172, NM(80), SITE(63027))) ? ({ Value t96875 = get(e_50451, NM(80), SITE(63022)); equal(t96875, get(G.focusOn_7172, NM(80), SITE(63023))); }) : (!equal(d_50449, TX(5212)) && equal(({ const Value t96876 = global(NM(2616), SITE(63024)); ({ const Value t96877[] = {({ Obj* t96878 = object(1); copyInto(t96878, get(e_50451, NM(105), SITE(63025))); Value{t96878}; })}; invoke(t96876, NM(2617), SITE(63026), t96877, uint32_t(1)); }); }), d_50449))));
}
// function 198094
Value w6907(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50470 = c.fn->held_()[0]; const Value used_50471 = c.fn->held_()[1];  const Value t97003 = listOf(c[0]); Value a2_50478 = element(t97003, 0.0); Value q2_50479 = element(t97003, 1.0); 
return listed({a2_50478, (isIn(a2_50478, own9_50470) ? element(own9_50470, a2_50478) : ({ const Value t97007 = ({ const Value t97005 = ({ const Value t97004[] = {q2_50479}; call(G.codes_5630, undefined, t97004, uint32_t(1)); }); ({ const Value t97006[] = {Value(function(w6908, "", 1, {used_50471}, 2))}; invoke(t97005, NM(70), SITE(63159), t97006, uint32_t(1)); }); }); invoke(t97007, NM(17), SITE(63160), nullptr, uint32_t(0)); }))});
}
// Clocks 21
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// function 763
Value w7045(const Call& c) { Globals& G = *now_; (void)c;   const Value shot3_50864 = c.fn->held_()[0]; const Value t_50858 = c.fn->held_()[1]; const Value calm2_50859 = c.fn->held_()[2];  Value c2_50868 = c[0]; Value i_50869 = c[1]; 
return (truthy(({ const Value t98766 = shot3_50864; !truthy(t98766) ? t98766 : Value(!truthy(i_50869)); })) ? ({ const Value t98764[] = {t_50858}; call(G.nitrous_84, undefined, t98764, uint32_t(1)); }) : ({ const Value t98765[] = {c2_50868, t_50858, calm2_50859}; call(G.value_106, undefined, t98765, uint32_t(3)); }));
}
// function 996
Value w7097(const Call& c) { (void)c;     Value q2_51076 = c[0]; 
return ({ Value t99236 = element(q2_51076, 0.0); add(t99236, Value(std::ceil(num(element(q2_51076, 1.0))))); });
}
// draw 1376
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51333 = c[0]; 
Value x_51334 = ({ const Value t99752 = get(self, NM(103), SITE(65919)); invoke(t99752, NM(1293), SITE(65920), nullptr, uint32_t(0)); });
if ((!truthy(x_51334) || !truthy(get(self, NM(2719), SITE(65921))))) {
return undefined;
}
const Value t99753 = get(self, NM(103), SITE(65922)); needObject(t99753); Value w_51335 = get(t99753, NM(4), SITE(65923)); Value h4_51336 = get(t99753, NM(140), SITE(65924)); double foot8_51337 = 16.0; double H7_51338 = ((num(h4_51336) - foot8_51337) / 2.0); Value X_51339 = Value(function(w7145, "X", 1, {w_51335, self}, 2)); Value hi_51340 = ({ const Value t99754 = get(self, NM(2102), SITE(65925)); truthy(t99754) ? t99754 : get(self, NM(2719), SITE(65926)); }); Value best2_51341 = ({ const Value t99759 = ({ Value t99756; t99756 = ({ const Value t99757 = get(self, NM(563), SITE(65927)); if (t99757.none()) goto L99755; get(t99757, NM(2086), SITE(65928)); }); L99755: t99756; }); truthy(t99759) ? t99759 : ({ const Value t99758[] = {hi_51340}; call(G.peaks_57, undefined, t99758, uint32_t(1)); }); }); Value key7_51342 = ({ const Value t99763 = ({ const Value t99761 = ({ const Value t99760 = best2_51341; invoke(t99760, NM(212), SITE(65929), nullptr, uint32_t(0)); }); ({ const Value t99762[] = {get(global(NM(14), SITE(65930)), NM(15), SITE(65931))}; invoke(t99761, NM(16), SITE(65932), t99762, uint32_t(1)); }); }); invoke(t99763, NM(17), SITE(65933), nullptr, uint32_t(0)); });
if (!equal(key7_51342, get(self, NM(221), SITE(65934)))) {
{
(void)({ const Value t99764 = key7_51342; set(self, NM(221), t99764, SITE(65935)); t99764; });
(void)({ const bool t99765 = true; set(get(self, NM(103), SITE(65936)), NM(2580), Value(t99765), SITE(65937)); t99765; });
}
}
(void)({ const Value t99766 = get(self, NM(103), SITE(65938)); ({ const Value t99767[] = {Value(function(w7146, "", 1, {X_51339, h4_51336, Value(foot8_51337), w_51335, Value(H7_51338), hi_51340, best2_51341, self}, 2))}; invoke(t99766, NM(1964), SITE(65939), t99767, uint32_t(1)); }); });
Value S44_51343 = get(self, NM(563), SITE(65940));
if (truthy(S44_51343)) {
for (Walk t99768(listed({listed({get(S44_51343, NM(1294), SITE(65941)), TX(5477), Value(1.4)}), listed({get(S44_51343, NM(2052), SITE(65942)), get(G.C_30, NM(39), SITE(65943)), Value(1.8)})})); t99768.next();) { const Value t99769 = listOf(t99768.now()); Value l_51367 = element(t99769, 0.0); Value c2_51368 = element(t99769, 1.0); Value lw_51369 = element(t99769, 2.0);
{ Box* k_51370 = box(Value(0.0));
for (bool t99770 = false;; t99770 = true) { if (t99770) { k_51370 = box(k_51370->v); (k_51370->v = Value((num(k_51370->v) + 1.0)));
 } if (!less(k_51370->v, Value(2.0), 0)) break;
{
double y02_51371 = (H7_51338 * num(add(k_51370->v, Value(1.0))));
(void)({ const Value t99771 = c2_51368; set(x_51334, NM(289), t99771, SITE(65944)); t99771; });
(void)({ const Value t99772 = lw_51369; set(x_51334, NM(290), t99772, SITE(65945)); t99772; });
(void)({ const Value t99773 = TX(225); set(x_51334, NM(303), t99773, SITE(65946)); t99773; });
(void)({ const Value t99774 = x_51334; invoke(t99774, NM(119), SITE(65947), nullptr, uint32_t(0)); });
Box* on14_51372 = box(Value(false));
(void)({ const Value t99776 = ({ const Value t99775[] = {l_51367}; call(G.evened_58, undefined, t99775, uint32_t(1)); }); ({ const Value t99777[] = {Value(function(w7153, "", 2, {Value(reinterpret_cast<uint64_t>(k_51370), 0), X_51339, Value(y02_51371), Value(H7_51338), Value(reinterpret_cast<uint64_t>(on14_51372), 0), x_51334, self}, 2))}; invoke(t99776, NM(21), SITE(65948), t99777, uint32_t(1)); }); });
(void)({ const Value t99778 = x_51334; invoke(t99778, NM(291), SITE(65949), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99779 = t_51333; !truthy(t99779) ? t99779 : Value(less(get(t_51333, NM(0), SITE(65950)), Value(200.0), 1)); }))) {
(void)({ const Value t99780 = listed({Value(Jmax(0.0, num(get(t_51333, NM(2003), SITE(65951))))), Value(Jmax(0.0, num(get(t_51333, NM(1), SITE(65952)))))}); ({ const Value t99781[] = {Value(function(w7154, "", 2, {Value(H7_51338), w_51335, X_51339, t_51333, x_51334, self}, 2))}; invoke(t99780, NM(21), SITE(65953), t99781, uint32_t(1)); }); });
}
return undefined;
}
// function 1469
Value w7160(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_51385 = c.fn->held_()[0]; const Value red_51392 = c.fn->held_()[1]; const Value ratios_51384 = c.fn->held_()[2]; const Value x_51387 = c.fn->held_()[3]; Box* from4_51398 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_51394 = num(c.fn->held_()[5]); const Value w_51388 = c.fn->held_()[6]; const Value h4_51389 = c.fn->held_()[7]; const double foot8_51391 = num(c.fn->held_()[8]);  Value k_51404 = c[0]; Value g_51405 = c[1]; 
Value r12_51406 = ({ const Value t99875 = element(shiftAt_51385, g_51405); !t99875.none() ? t99875 : red_51392; }); double r0_51407 = (truthy(g_51405) ? ({ double t99877 = (num(({ const Value t99876 = element(shiftAt_51385, (num(g_51405) - 1.0)); !t99876.none() ? t99876 : red_51392; })) * num(k_51404)); (t99877 / num(element(ratios_51384, (num(g_51405) - 1.0)))); }) : 0.0); Value a2_51408 = listed({Value(f7158(f7157(Value(r0_51407), k_51404), vmax_51394, w_51388)), Value(f7159(Value(r0_51407), h4_51389, foot8_51391, red_51392))}); Value b_51409 = listed({Value(f7158(f7157(r12_51406, k_51404), vmax_51394, w_51388)), Value(f7159(r12_51406, h4_51389, foot8_51391, red_51392))});
(void)({ const Value t99878 = get(G.C_30, NM(211), SITE(66033)); set(x_51387, NM(289), t99878, SITE(66034)); t99878; });
(void)({ const double t99879 = 1.8; set(x_51387, NM(290), Value(t99879), SITE(66035)); t99879; });
(void)({ const Value t99880 = x_51387; invoke(t99880, NM(119), SITE(66036), nullptr, uint32_t(0)); });
if (truthy(g_51405)) {
{
(void)({ const Value t99881 = x_51387; ({ const Value t99882[] = {Value(f7158(num(from4_51398->v), vmax_51394, w_51388)), Value(f7159(({ const Value t99883 = element(shiftAt_51385, (num(g_51405) - 1.0)); !t99883.none() ? t99883 : red_51392; }), h4_51389, foot8_51391, red_51392))}; invoke(t99881, NM(326), SITE(66037), t99882, uint32_t(2)); }); });
(void)({ const Value t99884 = x_51387; ({ Arr* t99885 = array(1); spread(t99885, a2_51408); const Value t99885r = invoke(t99884, NM(276), SITE(66038), t99885->a, uint32_t(t99885->n)); keep(t99885); t99885r; }); });
}
} else {
(void)({ const Value t99886 = x_51387; ({ Arr* t99887 = array(1); spread(t99887, a2_51408); const Value t99887r = invoke(t99886, NM(326), SITE(66039), t99887->a, uint32_t(t99887->n)); keep(t99887); t99887r; }); });
}
(void)({ const Value t99888 = x_51387; ({ Arr* t99889 = array(1); spread(t99889, b_51409); const Value t99889r = invoke(t99888, NM(276), SITE(66040), t99889->a, uint32_t(t99889->n)); keep(t99889); t99889r; }); });
(void)({ const Value t99890 = x_51387; invoke(t99890, NM(291), SITE(66041), nullptr, uint32_t(0)); });
(void)(from4_51398->v = Value(f7157(r12_51406, k_51404)));
(void)({ const Value t99891[] = {x_51387, Value(toStr(add(g_51405, Value(1.0)))), Value(((num(({ Value t99892 = element(a2_51408, 0.0); add(t99892, element(b_51409, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t99893 = element(a2_51408, 1.0); add(t99893, element(b_51409, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(66042)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99891, uint32_t(8)); });
return undefined;
}
// clk 4319
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value d_52770 = c[0]; 
return Value((({ double t103262 = (num(d_52770) - 90.0); (t103262 * G.PI_134); }) / 180.0));
}
// poly 4677
Value w7394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53030 = c[0]; Value r4_53031 = c[1]; Value c2_53032 = c[2]; Value e_53033 = c[3]; Value t103666 = c[4]; if (t103666.undef()) t103666 = Value(1.0); Value ew_53034 = t103666; 
Value x_53035 = get(self, NM(7), SITE(68287));
(void)({ const Value t103667 = self; ({ const Value t103668[] = {q2_53030, r4_53031}; invoke(t103667, NM(314), SITE(68288), t103668, uint32_t(2)); }); });
if (truthy(c2_53032)) {
{
(void)({ const Value t103669 = c2_53032; set(x_53035, NM(27), t103669, SITE(68289)); t103669; });
(void)({ const Value t103670 = x_53035; invoke(t103670, NM(204), SITE(68290), nullptr, uint32_t(0)); });
}
}
if (truthy(e_53033)) {
{
(void)({ const Value t103671 = e_53033; set(x_53035, NM(289), t103671, SITE(68291)); t103671; });
(void)({ const Value t103672 = ew_53034; set(x_53035, NM(290), t103672, SITE(68292)); t103672; });
(void)({ const Value t103673 = x_53035; invoke(t103673, NM(291), SITE(68293), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// max 5242
Value w7472(const Call& c) { (void)c;     Value r4_53393 = c[0]; Value lim9_53394 = c[1]; 
return Value((std::ceil(((num(r4_53393) * Jmax(1.05, (num(lim9_53394) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5243
Value w7473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53395 = c[0]; Value S44_53396 = c[1]; Value D11_53397 = c[2]; 
Value x_53398 = get(p_53395, NM(7), SITE(68833)); Value W9_53399 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104489 = p_53395; ({ const Value t104490[] = {W9_53399, Value(13.0)}; invoke(t104489, NM(314), SITE(68834), t104490, uint32_t(2)); }); });
(void)({ const Value t104491 = p_53395; ({ const Value t104492[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104491, NM(2774), SITE(68835), t104492, uint32_t(5)); }); });
(void)({ const Value t104493 = p_53395; ({ const Value t104494[] = {W9_53399, Value(13.0)}; invoke(t104493, NM(314), SITE(68836), t104494, uint32_t(2)); }); });
(void)({ const Value t104495 = TX(1843); set(x_53398, NM(289), t104495, SITE(68837)); t104495; });
(void)({ const double t104496 = 1.6; set(x_53398, NM(290), Value(t104496), SITE(68838)); t104496; });
if (!truthy(get(p_53395, NM(66), SITE(68839)))) {
(void)({ const Value t104497 = x_53398; invoke(t104497, NM(291), SITE(68840), nullptr, uint32_t(0)); });
}
for (Walk t104498(listed({Value((-1.0)), Value(1.0)})); t104498.next();) { Value m3_53400 = t104498.now();
(void)({ const Value t104499 = p_53395; ({ const Value t104500[] = {listed({Value((num(m3_53400) * 104.0)), Value((-84.0)), Value((num(m3_53400) * 127.0)), Value((-72.0)), Value((num(m3_53400) * 130.0)), Value((-22.0)), Value((num(m3_53400) * 111.0)), Value(4.0), Value((num(m3_53400) * 101.0)), Value((-8.0))}), Value(8.0), TX(5799), TX(6244), Value(1.0)}; invoke(t104499, NM(509), SITE(68841), t104500, uint32_t(5)); }); });
}
(void)({ const Value t104501 = p_53395; ({ const Value t104502[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5544), TX(6245)}; invoke(t104501, NM(488), SITE(68842), t104502, uint32_t(7)); }); });
(void)({ const Value t104503 = p_53395; ({ const Value t104504[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5791), TX(5883), Value(1.2)}; invoke(t104503, NM(488), SITE(68843), t104504, uint32_t(8)); }); });
(void)({ const Value t104505 = p_53395; ({ const Value t104506[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104507 = p_53395; ({ const Value t104508[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6246), TX(6247)}; invoke(t104507, NM(335), SITE(68844), t104508, uint32_t(6)); }); })}; invoke(t104505, NM(488), SITE(68845), t104506, uint32_t(6)); }); });
{ double i_53401 = 0.0;
for (; (i_53401 < 44.0); (i_53401 = (i_53401 + 1.0))) {
(void)({ const Value t104510 = p_53395; ({ const Value t104511[] = {({ const Value t104512 = self; ({ const Value t104513[] = {Value((i_53401 / 44.0))}; invoke(t104512, NM(481), SITE(68846), t104513, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6248)}; invoke(t104510, NM(120), SITE(68847), t104511, uint32_t(5)); }); });
} }
{ Value v_53402 = Value(0.0);
for (; ({ Value t104516 = v_53402; less(t104516, get(S44_53396, NM(130), SITE(68849)), 2); }); (void)(v_53402 = ({ Value t104514 = v_53402; add(t104514, get(S44_53396, NM(2770), SITE(68848))); }))) {
if ((({ double t104521 = ({ Value t104517 = v_53402; (num(t104517) / num(get(S44_53396, NM(2770), SITE(68850)))); }); Jmod(t104521, ({ double t104520 = ((({ Value t104518 = get(S44_53396, NM(130), SITE(68851)); (num(t104518) / num(get(S44_53396, NM(2770), SITE(68852)))); }) > 8.0) ? 2.0 : 1.0); (t104520 * (({ Value t104519 = get(p_53395, NM(152), SITE(68853)); less(t104519, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104522 = p_53395; ({ const Value t104523[] = {Value(toStr(Value(({ Value t104524 = v_53402; (num(t104524) / num(get(S44_53396, NM(2750), SITE(68854)))); })))), ({ const Value t104525[] = {({ const Value t104526 = self; ({ const Value t104527[] = {Value(({ Value t104528 = v_53402; (num(t104528) / num(get(S44_53396, NM(130), SITE(68855)))); }))}; invoke(t104526, NM(481), SITE(68856), t104527, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104525, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104522, NM(39), SITE(68857), t104523, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53395, NM(2349), SITE(68858)))) {
(void)({ const Value t104529 = p_53395; ({ const Value t104530[] = {({ const Value t104532 = ({ const Value t104531 = D11_53397; invoke(t104531, NM(2755), SITE(68859), nullptr, uint32_t(0)); }); invoke(t104532, NM(1697), SITE(68860), nullptr, uint32_t(0)); }), Value((({ Value t104533 = get(p_53395, NM(152), SITE(68861)); less(t104533, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104529, NM(39), SITE(68862), t104530, uint32_t(6)); }); });
}
if (({ Value t104534 = get(p_53395, NM(152), SITE(68863)); less(t104534, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104535 = p_53395; ({ const Value t104536[] = {TX(5532), Value(55.0), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1350), {Value(700.0), TX(5979)})}; invoke(t104535, NM(39), SITE(68864), t104536, uint32_t(6)); }); });
}
for (Walk t104537(listed({listed({Value((-72.0)), Value(66.0), TX(6249)}), listed({Value((-37.0)), Value(73.0), TX(6250)}), listed({Value(0.0), Value(76.0), TX(6251)}), listed({Value(37.0), Value(73.0), TX(6252)}), listed({Value(72.0), Value(66.0), TX(6253)})})); t104537.next();) { const Value t104538 = listOf(t104537.now()); Value px3_53403 = element(t104538, 0.0); Value py2_53404 = element(t104538, 1.0); Value c2_53405 = element(t104538, 2.0);
{
(void)({ const Value t104539 = p_53395; ({ const Value t104540[] = {px3_53403, py2_53404, Value(12.4), TX(5544)}; invoke(t104539, NM(349), SITE(68865), t104540, uint32_t(4)); }); });
{ double i_53406 = 0.0;
for (; (i_53406 < 9.0); (i_53406 = (i_53406 + 1.0))) {
{
Value a2_53407 = ({ const Value t104542[] = {Value(((-120.0) + (i_53406 * 30.0)))}; call(G.clk_137, undefined, t104542, uint32_t(1)); });
(void)({ const Value t104543 = p_53395; ({ const Value t104544[] = {TX(6254), Value(1.0), add(px3_53403, Value((std::cos(num(a2_53407)) * 10.4))), add(py2_53404, Value((std::sin(num(a2_53407)) * 10.4))), add(px3_53403, Value((std::cos(num(a2_53407)) * 12.6))), add(py2_53404, Value((std::sin(num(a2_53407)) * 12.6)))}; invoke(t104543, NM(49), SITE(68866), t104544, uint32_t(6)); }); });
}
} }
(void)({ const Value t104545 = p_53395; ({ const Value t104546[] = {px3_53403, py2_53404, Value(7.8), c2_53405}; invoke(t104545, NM(349), SITE(68867), t104546, uint32_t(4)); }); });
(void)({ const Value t104547 = p_53395; ({ const Value t104548[] = {Value((num(px3_53403) - 1.3)), Value((num(py2_53404) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5847)}; invoke(t104547, NM(488), SITE(68868), t104548, uint32_t(6)); }); });
}
}
return undefined;
}
// side8 5854
Value f7516(double x02_53644, double y02_53645, double x12_53646, double y12_53647, double n3_53648, Value edge8_53640, Box* s2_53638) { Globals& G = *now_; 
{ double i_53649 = 0.0;
for (; (i_53649 < n3_53648); (i_53649 = (i_53649 + 1.0))) {
(void)({ const Value t105508 = edge8_53640; ({ const Value t105509[] = {({ Value t105511 = ({ const Value t105510[] = {Value(x02_53644), Value(x12_53646), Value((i_53649 / n3_53648))}; call(G.mix_138, undefined, t105510, uint32_t(3)); }); add(t105511, Value((f7515(s2_53638) * 5.0))); }), ({ Value t105513 = ({ const Value t105512[] = {Value(y02_53645), Value(y12_53647), Value((i_53649 / n3_53648))}; call(G.mix_138, undefined, t105512, uint32_t(3)); }); add(t105513, Value((f7515(s2_53638) * 5.0))); })}; invoke(t105508, NM(2), SITE(69470), t105509, uint32_t(2)); }); });
} }
return undefined;
}
// live 6082
Value w7529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53751 = c[0]; Value S44_53752 = c[1]; Value D11_53753 = c[2]; Value v_53754 = c[3]; 
Value t_53755 = get(v_53754, NM(174), SITE(69627)); Value V5_53756 = ({ const Value t105767 = self; ({ const Value t105768[] = {D11_53753}; invoke(t105767, NM(806), SITE(69628), t105768, uint32_t(1)); }); }); Value R6_53757 = TX(6480);
for (Walk t105769(listed({listed({Value((-74.0)), ({ const Value t105771[] = {t_53755}; call(G.water_156, undefined, t105771, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t105772[] = {t_53755, D11_53753}; call(G.fuel_157, undefined, t105772, uint32_t(2)); })})})); t105769.next();) { const Value t105770 = listOf(t105769.now()); Value m3_53758 = element(t105770, 0.0); Value f3_53759 = element(t105770, 1.0);
{
Value w_53760 = ({ const Value t105773[] = {Value((212.0 - (64.0 * num(({ const Value t105774[] = {f3_53759, Value((-0.02)), Value(1.02)}; call(G.clamp2_136, undefined, t105774, uint32_t(3)); })))))}; call(G.clk_137, undefined, t105773, uint32_t(1)); }); double c2_53761 = std::cos(num(w_53760)); double s2_53762 = std::sin(num(w_53760));
(void)({ const Value t105775 = p_53751; ({ const Value t105776[] = {R6_53757, Value(2.0), add(m3_53758, Value((c2_53761 * 59.0))), Value((s2_53762 * 59.0)), add(m3_53758, Value((c2_53761 * 51.0))), Value((s2_53762 * 51.0))}; invoke(t105775, NM(49), SITE(69629), t105776, uint32_t(6)); }); });
}
}
(void)({ const Value t105777 = p_53751; ({ const Value t105778[] = {get(v_53754, NM(38), SITE(69630)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t105779 = v_53754; ({ const Value t105780[] = {TX(6472), TX(439)}; invoke(t105779, NM(190), SITE(69631), t105780, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(26.0)})}; invoke(t105777, NM(39), SITE(69632), t105778, uint32_t(6)); }); });
(void)({ const Value t105781[] = {p_53751, get(v_53754, NM(1119), SITE(69633)), Value(74.0), Value(27.0), Value(17.0), TX(6472), Value(34.0)}; call(G.num2_173, undefined, t105781, uint32_t(7)); });
(void)({ const Value t105787 = listed({listed({TX(5833), ({ const Value t105782 = get(v_53754, NM(220), SITE(69634)); !truthy(t105782) ? t105782 : Value(!truthy(get(t_53755, NM(2543), SITE(69635)))); })}), listed({TX(5833), ({ const Value t105785 = ({ const Value t105783 = get(v_53754, NM(220), SITE(69636)); !truthy(t105783) ? t105783 : get(t_53755, NM(2543), SITE(69637)); }); !truthy(t105785) ? t105785 : Value(less(({ const Value t105784 = get(t_53755, NM(2711), SITE(69638)); truthy(t105784) ? t105784 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t105786 = get(v_53754, NM(220), SITE(69639)); !truthy(t105786) ? t105786 : Value(!!truthy(get(t_53755, NM(2712), SITE(69640)))); })})}); ({ const Value t105788[] = {Value(function(w7530, "", 2, {p_53751}, 2))}; invoke(t105787, NM(21), SITE(69641), t105788, uint32_t(1)); }); });
for (Walk t105789(listed({listed({Value((-74.0)), ({ const Value t105791 = p_53751; ({ const Value t105792[] = {S44_53752, get(v_53754, NM(0), SITE(69642))}; invoke(t105791, NM(1510), SITE(69643), t105792, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t105793 = p_53751; ({ const Value t105794[] = {V5_53756, Value(({ Value t105795 = get(v_53754, NM(1992), SITE(69644)); (num(t105795) * num(get(G.U_21, NM(152), SITE(69645)))); }))}; invoke(t105793, NM(1510), SITE(69646), t105794, uint32_t(2)); }); })})})); t105789.next();) { const Value t105790 = listOf(t105789.now()); Value m3_53766 = element(t105790, 0.0); Value w_53767 = element(t105790, 1.0);
{
(void)({ const Value t105796 = p_53751; ({ const Value t105797[] = {m3_53766, Value(0.0), w_53767, TX(5537), Value(55.0), Value(3.6), R6_53757, Value(0.0)}; invoke(t105796, NM(1520), SITE(69647), t105797, uint32_t(8)); }); });
(void)({ const Value t105798 = p_53751; ({ const Value t105799[] = {m3_53766, Value(0.0), Value(10.0), TX(5568)}; invoke(t105798, NM(349), SITE(69648), t105799, uint32_t(4)); }); });
(void)({ const Value t105800 = p_53751; ({ const Value t105801[] = {m3_53766, Value(0.0), Value(10.0), Value(0.9), TX(6481)}; invoke(t105800, NM(48), SITE(69649), t105801, uint32_t(5)); }); });
}
}
return undefined;
}
// unit 6965
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70482));
}
// write 8289
Value w7783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54866 = c[0]; Value s2_54867 = c[1]; Value x_54868 = c[2]; Value y_54869 = c[3]; Value h4_54870 = c[4]; Value col_54871 = c[5]; Value st6_54872 = c[6]; 
if (({ double t108565 = (num(h4_54870) * num(get(p_54866, NM(2789), SITE(72056)))); (t108565 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108566 = regex(TX(6775), ""); ({ const Value t108567[] = {s2_54867}; invoke(t108566, NM(72), SITE(72057), t108567, uint32_t(1)); }); }))) {
(void)({ const Value t108568 = p_54866; ({ const Value t108569[] = {s2_54867, x_54868, y_54869, h4_54870, col_54871, st6_54872}; invoke(t108568, NM(2747), SITE(72058), t108569, uint32_t(6)); }); });
} else {
(void)({ const Value t108570 = p_54866; ({ const Value t108571[] = {s2_54867, x_54868, y_54869, h4_54870, col_54871}; invoke(t108570, NM(2791), SITE(72059), t108571, uint32_t(5)); }); });
}
(void)({ const Value t108572 = get(self, NM(1311), SITE(72060)); ({ const Value t108573[] = {listed({get(self, NM(81), SITE(72061)), s2_54867, x_54868, y_54869, Value((num(h4_54870) * num(get(p_54866, NM(2789), SITE(72062)))))})}; invoke(t108572, NM(2), SITE(72063), t108573, uint32_t(1)); }); });
return Value(true);
}
// lcd 8362
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54944 = c[0]; Value c2_54945 = c[1]; Value ink2_54946 = c[2]; Value on14_54947 = c[3]; 
const Value t108708 = c2_54945; needObject(t108708); Value X_54948 = get(t108708, NM(7), SITE(72172)); Value Y_54949 = get(t108708, NM(485), SITE(72173)); Value w_54950 = get(t108708, NM(4), SITE(72174)); Value h4_54951 = get(t108708, NM(140), SITE(72175));
(void)({ const Value t108709 = p_54944; ({ const Value t108710[] = {Value((num(X_54948) - (num(w_54950) / 2.0))), Value((num(Y_54949) - (num(h4_54951) / 2.0))), w_54950, h4_54951, Value(0.3), (truthy(get(c2_54945, NM(66), SITE(72179))) ? ({ const Value t108711[] = {get(c2_54945, NM(602), SITE(72176))}; call(ink2_54946, undefined, t108711, uint32_t(1)); }) : (truthy(on14_54947) ? ({ const Value t108712[] = {get(c2_54945, NM(602), SITE(72177)), get(c2_54945, NM(2798), SITE(72178))}; call(ink2_54946, undefined, t108712, uint32_t(2)); }) : ({ const Value t108713[] = {TX(6788)}; call(ink2_54946, undefined, t108713, uint32_t(1)); })))}; invoke(t108709, NM(488), SITE(72180), t108710, uint32_t(6)); }); });
(void)({ Value t108716 = get(p_54944, NM(7), SITE(72181)); ({ const Value t108715 = ({ const Value t108714[] = {TX(5517)}; call(ink2_54946, undefined, t108714, uint32_t(1)); }); set(t108716, NM(289), t108715, SITE(72182)); t108715; }); });
(void)({ const double t108717 = 0.2; set(get(p_54944, NM(7), SITE(72183)), NM(290), Value(t108717), SITE(72184)); t108717; });
(void)({ const Value t108718 = get(p_54944, NM(7), SITE(72185)); invoke(t108718, NM(291), SITE(72186), nullptr, uint32_t(0)); });
(void)({ const Value t108722 = (truthy(get(c2_54945, NM(66), SITE(72189))) ? ({ const Value t108719[] = {({ const Value t108720[] = {get(c2_54945, NM(66), SITE(72187))}; call(G.rgb_192, undefined, t108720, uint32_t(1)); })}; call(G.css_193, undefined, t108719, uint32_t(1)); }) : ({ const Value t108721[] = {get(c2_54945, NM(2802), SITE(72188))}; call(ink2_54946, undefined, t108721, uint32_t(1)); })); set(c2_54945, NM(178), t108722, SITE(72190)); t108722; });
return undefined;
}
// skin 11048
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56181 = c[0]; Value ribs3_56182 = c[1]; Value k_56183 = c[2]; Value out10_56184 = c[3]; 
{ double i_56185 = 0.0;
for (; ({ double t111245 = i_56185; (t111245 < (num(lengthOf(ribs3_56182, SITE(74127))) - 1.0)); }); (i_56185 = (i_56185 + 1.0))) {
{
const Value t111246 = listOf(element(ribs3_56182, i_56185)); Value xa_56186 = element(t111246, 0.0); Value a2_56187 = element(t111246, 1.0); const Value t111247 = listOf(element(ribs3_56182, (i_56185 + 1.0))); Value xb_56188 = element(t111247, 0.0); Value b_56189 = element(t111247, 1.0);
{ double j_56190 = 0.0;
for (; ({ double t111249 = j_56190; (t111249 < (num(lengthOf(a2_56187, SITE(74128))) - 1.0)); }); (j_56190 = (j_56190 + 1.0))) {
{
Value p_56191 = listed({xa_56186, element(element(a2_56187, j_56190), 1.0), element(element(a2_56187, j_56190), 0.0)}); Value q2_56192 = listed({xb_56188, element(element(b_56189, j_56190), 1.0), element(element(b_56189, j_56190), 0.0)}); Value r4_56193 = listed({xb_56188, element(element(b_56189, (j_56190 + 1.0)), 1.0), element(element(b_56189, (j_56190 + 1.0)), 0.0)}); Value s2_56194 = listed({xa_56186, element(element(a2_56187, (j_56190 + 1.0)), 1.0), element(element(a2_56187, (j_56190 + 1.0)), 0.0)}); Value u_56195 = listed({Value(({ Value t111250 = element(r4_56193, 0.0); (num(t111250) - num(element(p_56191, 0.0))); })), Value(({ Value t111251 = element(r4_56193, 1.0); (num(t111251) - num(element(p_56191, 1.0))); })), Value(({ Value t111252 = element(r4_56193, 2.0); (num(t111252) - num(element(p_56191, 2.0))); }))}); Value v_56196 = listed({Value(({ Value t111253 = element(s2_56194, 0.0); (num(t111253) - num(element(q2_56192, 0.0))); })), Value(({ Value t111254 = element(s2_56194, 1.0); (num(t111254) - num(element(q2_56192, 1.0))); })), Value(({ Value t111255 = element(s2_56194, 2.0); (num(t111255) - num(element(q2_56192, 2.0))); }))});
Value n3_56197 = ({ const Value t111256[] = {listed({Value(({ double t111259 = ({ Value t111257 = element(u_56195, 1.0); (num(t111257) * num(element(v_56196, 2.0))); }); (t111259 - ({ Value t111258 = element(u_56195, 2.0); (num(t111258) * num(element(v_56196, 1.0))); })); })), Value(({ double t111262 = ({ Value t111260 = element(u_56195, 2.0); (num(t111260) * num(element(v_56196, 0.0))); }); (t111262 - ({ Value t111261 = element(u_56195, 0.0); (num(t111261) * num(element(v_56196, 2.0))); })); })), Value(({ double t111265 = ({ Value t111263 = element(u_56195, 0.0); (num(t111263) * num(element(v_56196, 1.0))); }); (t111265 - ({ Value t111264 = element(u_56195, 1.0); (num(t111264) * num(element(v_56196, 0.0))); })); }))})}; call(G.unit_430, undefined, t111256, uint32_t(1)); });
Value m3_56198 = listed({Value(({ double t111267 = (num(({ Value t111266 = element(p_56191, 0.0); add(t111266, element(r4_56193, 0.0)); })) / 2.0); (t111267 - num(element(out10_56184, 0.0))); })), Value(({ double t111269 = (num(({ Value t111268 = element(p_56191, 1.0); add(t111268, element(r4_56193, 1.0)); })) / 2.0); (t111269 - num(element(out10_56184, 1.0))); })), Value((num(({ Value t111270 = element(p_56191, 2.0); add(t111270, element(r4_56193, 2.0)); })) / 2.0))});
if ((({ double t111275 = ({ double t111273 = ({ Value t111271 = element(n3_56197, 0.0); (num(t111271) * num(element(m3_56198, 0.0))); }); (t111273 + ({ Value t111272 = element(n3_56197, 1.0); (num(t111272) * num(element(m3_56198, 1.0))); })); }); (t111275 + ({ Value t111274 = element(n3_56197, 2.0); (num(t111274) * num(element(m3_56198, 2.0))); })); }) < 0.0)) {
(void)(n3_56197 = listed({Value((-num(element(n3_56197, 0.0)))), Value((-num(element(n3_56197, 1.0)))), Value((-num(element(n3_56197, 2.0))))}));
}
(void)({ const Value t111276[] = {K2_56181, listed({p_56191, q2_56192, r4_56193, s2_56194}), k_56183, n3_56197}; call(G.flat_431, undefined, t111276, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// lamps 11069
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56222 = c[0]; Value x_56223 = c[1]; Value y_56224 = c[2]; Value w_56225 = c[3]; Value h4_56226 = c[4]; 
(void)({ const Value t111290 = P15_56222; ({ const Value t111291[] = {({ const Value t111292[] = {Value((num(x_56223) - 1.4)), Value((num(y_56224) - 1.4)), add(add(x_56223, w_56225), Value(1.4)), add(add(y_56224, h4_56226), Value(1.4))}; call(G.bx2_415, undefined, t111292, uint32_t(4)); }), TX(116)}; invoke(t111290, NM(129), SITE(74132), t111291, uint32_t(2)); }); });
(void)({ const Value t111293 = P15_56222; ({ const Value t111294[] = {TX(60), ({ const Value t111295[] = {x_56223, add(y_56224, Value((num(h4_56226) * 0.34))), add(x_56223, w_56225), add(y_56224, h4_56226)}; call(G.bx2_415, undefined, t111295, uint32_t(4)); })}; invoke(t111293, NM(133), SITE(74133), t111294, uint32_t(2)); }); });
(void)({ const Value t111296 = P15_56222; ({ const Value t111297[] = {TX(143), ({ const Value t111298[] = {x_56223, y_56224, add(x_56223, w_56225), add(y_56224, Value((num(h4_56226) * 0.3)))}; call(G.bx2_415, undefined, t111298, uint32_t(4)); })}; invoke(t111296, NM(133), SITE(74134), t111297, uint32_t(2)); }); });
return undefined;
}
// built 11256
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56286 = c[0]; 
(void)({ const Value t111515 = K2_56286; ({ const Value t111516[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111515, NM(1854), SITE(74199), t111516, uint32_t(3)); }); });
for (Walk t111517(listed({Value(75.0), Value(200.0)})); t111517.next();) { Value x_56287 = t111517.now();
(void)({ const Value t111518[] = {K2_56286, x_56287, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111518, uint32_t(6)); });
}
(void)({ const Value t111519[] = {Value(function(w8073, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111519, uint32_t(1)); });
(void)({ const Value t111520 = K2_56286; ({ const Value t111521[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111520, NM(496), SITE(74200), t111521, uint32_t(5)); }); });
(void)({ const Value t111522[] = {K2_56286, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111522, uint32_t(8)); });
(void)({ const Value t111523 = K2_56286; ({ const Value t111524[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111523, NM(496), SITE(74201), t111524, uint32_t(5)); }); });
(void)({ const Value t111525 = K2_56286; ({ const Value t111526[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111525, NM(496), SITE(74202), t111526, uint32_t(5)); }); });
(void)({ const Value t111527 = K2_56286; ({ const Value t111528[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111527, NM(496), SITE(74203), t111528, uint32_t(5)); }); });
(void)({ const Value t111529 = K2_56286; ({ const Value t111530[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111529, NM(496), SITE(74204), t111530, uint32_t(5)); }); });
(void)({ const Value t111531[] = {K2_56286, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111531, uint32_t(5)); });
(void)({ const Value t111532[] = {K2_56286, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111532, uint32_t(5)); });
(void)({ const Value t111533 = K2_56286; ({ const Value t111534[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111533, NM(496), SITE(74205), t111534, uint32_t(5)); }); });
(void)({ const Value t111535 = K2_56286; ({ const Value t111536[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111535, NM(1962), SITE(74206), t111536, uint32_t(3)); }); });
(void)({ const Value t111537[] = {Value(function(w8074, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111537, uint32_t(1)); });
(void)({ const Value t111538[] = {Value(function(w8075, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111538, uint32_t(1)); });
(void)({ const Value t111539[] = {K2_56286, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111539, uint32_t(5)); });
(void)({ const Value t111540[] = {Value(function(w8076, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111540, uint32_t(1)); });
(void)({ const Value t111541[] = {K2_56286, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111541, uint32_t(8)); });
(void)({ const Value t111542[] = {Value(function(w8077, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111542, uint32_t(1)); });
(void)({ const Value t111543[] = {K2_56286, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111543, uint32_t(8)); });
(void)({ const Value t111544 = K2_56286; ({ const Value t111545[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111544, NM(1962), SITE(74207), t111545, uint32_t(3)); }); });
(void)({ const Value t111546[] = {K2_56286, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111546, uint32_t(8)); });
for (Walk t111547(listed({Value((-116.0)), Value(14.0)})); t111547.next();) { Value x_56295 = t111547.now();
{
(void)({ const Value t111548[] = {K2_56286, Value((num(x_56295) - 20.0)), Value(50.0), Value((-57.0)), add(x_56295, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111548, uint32_t(8)); });
(void)({ const Value t111549 = K2_56286; ({ const Value t111550[] = {listed({listed({x_56295, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56295, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111549, NM(496), SITE(74208), t111550, uint32_t(5)); }); });
}
}
(void)({ const Value t111551 = K2_56286; ({ const Value t111552[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111551, NM(496), SITE(74209), t111552, uint32_t(5)); }); });
(void)({ const Value t111553 = K2_56286; ({ const Value t111554[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111553, NM(496), SITE(74210), t111554, uint32_t(5)); }); });
(void)({ const Value t111555[] = {Value(function(w8078, "", 1, {K2_56286}, 2))}; call(G.both_434, undefined, t111555, uint32_t(1)); });
(void)({ const Value t111556[] = {K2_56286, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111556, uint32_t(9)); });
(void)({ const Value t111557[] = {K2_56286, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111557, uint32_t(6)); });
return undefined;
}
// c2 11328
Value f8087(Value a2_56338, Value b_56339, double t_56340) { Globals& G = *now_; 
return ({ const Value t111615[] = {({ const Value t111616[] = {a2_56338, b_56339, Value(t_56340)}; call(G.I_443, undefined, t111616, uint32_t(3)); })}; call(G.N2_442, undefined, t111615, uint32_t(1)); });
}
// function 11353
Value w8092(const Call& c) { (void)c;     const Value t111687 = listOf(c[0]); Value x_56359 = element(t111687, 0.0); Value y_56360 = element(t111687, 1.0); 
return listed({Value((-num(x_56359))), y_56360});
}
// back 11779
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56437 = c[0]; 
(void)({ const Value t111943 = P15_56437; ({ const Value t111944[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111943, NM(117), SITE(74316), t111944, uint32_t(4)); }); });
(void)({ const Value t111945[] = {P15_56437, TX(6956)}; call(G.line_468, undefined, t111945, uint32_t(2)); });
(void)({ const Value t111946 = P15_56437; ({ const Value t111947[] = {({ const Value t111948[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111948, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111946, NM(116), SITE(74317), t111947, uint32_t(3)); }); });
(void)({ const Value t111949 = P15_56437; ({ const Value t111950[] = {({ const Value t111951[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111951, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111949, NM(116), SITE(74318), t111950, uint32_t(3)); }); });
(void)({ const Value t111952[] = {P15_56437, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t111952, uint32_t(5)); });
(void)({ const Value t111953 = P15_56437; ({ const Value t111954[] = {TX(287), ({ const Value t111955[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111955, uint32_t(5)); })}; invoke(t111953, NM(133), SITE(74319), t111954, uint32_t(2)); }); });
(void)({ const Value t111956 = P15_56437; ({ const Value t111957[] = {({ const Value t111958[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111958, uint32_t(5)); }), TX(6947)}; invoke(t111956, NM(129), SITE(74320), t111957, uint32_t(2)); }); });
return undefined;
}
// nose 11952
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ Value t112119 = ({ const Value t112118[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t112118, uint32_t(4)); }); f97(P15_56472, t112119, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112120 = P15_56472; ({ const Value t112121[] = {({ const Value t112122[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t112122, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t112120, NM(128), SITE(74370), t112121, uint32_t(4)); }); });
(void)({ const Value t112123 = P15_56472; ({ const Value t112124[] = {TX(143), ({ const Value t112125[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t112125, uint32_t(4)); })}; invoke(t112123, NM(133), SITE(74371), t112124, uint32_t(2)); }); });
Value d_56473 = ({ const Value t112126[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112126, uint32_t(7)); });
(void)({ const Value t112127[] = {P15_56472, d_56473, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t112127, uint32_t(4)); });
(void)({ const Value t112128[] = {P15_56472, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t112128, uint32_t(8)); });
(void)({ const Value t112129 = P15_56472; ({ const Value t112130[] = {d_56473, Value(1.1), TX(152), Value(0.8)}; invoke(t112129, NM(117), SITE(74372), t112130, uint32_t(4)); }); });
(void)({ const Value t112131[] = {P15_56472, ({ const Value t112132[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112132, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t112131, uint32_t(4)); });
(void)({ const Value t112133 = P15_56472; ({ const Value t112134[] = {({ const Value t112135[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t112135, uint32_t(4)); }), TX(70)}; invoke(t112133, NM(129), SITE(74373), t112134, uint32_t(2)); }); });
(void)f107(P15_56472, 70.0, 32.0, 3.5);
return undefined;
}
// rungs 12119
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56497 = c[0]; Value x02_56498 = c[1]; Value x12_56499 = c[2]; Value y02_56500 = c[3]; Value y12_56501 = c[4]; Value t112237 = c[5]; if (t112237.undef()) t112237 = Value(6.0); Value n3_56502 = t112237; Value t112238 = c[6]; if (t112238.undef()) t112238 = TX(152); Value col_56503 = t112238; 
for (Walk t112239(listed({x02_56498, x12_56499})); t112239.next();) { Value x_56504 = t112239.now();
(void)({ const Value t112240 = P15_56497; ({ const Value t112241[] = {glue({TX(89), x_56504, TX(1), y02_56500, TX(69), x_56504, TX(1), y12_56501}), Value(2.4), col_56503, Value(1.0)}; invoke(t112240, NM(117), SITE(74415), t112241, uint32_t(4)); }); });
}
{ double i_56505 = 0.0;
for (; less(Value(i_56505), n3_56502, 0); (i_56505 = (i_56505 + 1.0))) {
{
Value y_56506 = ({ const Value t112243[] = {({ const Value t112244[] = {y02_56500, y12_56501, Value(((i_56505 + 0.5) / num(n3_56502)))}; call(G.I_443, undefined, t112244, uint32_t(3)); })}; call(G.N2_442, undefined, t112243, uint32_t(1)); });
(void)({ const Value t112245 = P15_56497; ({ const Value t112246[] = {glue({TX(89), x02_56498, TX(1), y_56506, TX(69), x12_56499, TX(1), y_56506}), Value(1.9), col_56503, Value(1.0)}; invoke(t112245, NM(117), SITE(74416), t112246, uint32_t(4)); }); });
(void)({ const Value t112247 = P15_56497; ({ const Value t112248[] = {glue({TX(89), x02_56498, TX(1), Value((num(y_56506) - 1.0)), TX(69), x12_56499, TX(1), Value((num(y_56506) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t112247, NM(117), SITE(74417), t112248, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 12178
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56524 = c[0]; 
(void)({ const Value t112295[] = {P15_56524, ({ const Value t112296[] = {G.PICK_495}; call(G.shell_450, undefined, t112296, uint32_t(1)); }), Value(function(w8154, "", 0, {P15_56524}, 2))}; call(G.inside3_452, undefined, t112295, uint32_t(3)); });
(void)({ const Value t112297 = P15_56524; ({ const Value t112298[] = {({ const Value t112299[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx3_445, undefined, t112299, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t112297, NM(127), SITE(74432), t112298, uint32_t(4)); }); });
return undefined;
}
// nose 12483
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56583 = c[0]; 
(void)({ const Value t112671 = P15_56583; ({ const Value t112672[] = {({ const Value t112673[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112673, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112671, NM(116), SITE(74530), t112672, uint32_t(3)); }); });
(void)({ Value t112674 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56583, t112674, made(SHAPE(1417), {Value(0.0)})); });
(void)({ const Value t112675 = P15_56583; ({ const Value t112676[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112675, NM(117), SITE(74531), t112676, uint32_t(4)); }); });
(void)({ const Value t112677[] = {P15_56583, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112677, uint32_t(3)); });
(void)({ const Value t112678 = P15_56583; ({ const Value t112679[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112678, NM(117), SITE(74532), t112679, uint32_t(4)); }); });
Value d_56584 = ({ const Value t112680[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112680, uint32_t(7)); });
(void)({ const Value t112681[] = {P15_56583, d_56584, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112681, uint32_t(4)); });
(void)({ const Value t112682[] = {P15_56583, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112682, uint32_t(9)); });
(void)({ const Value t112683 = P15_56583; ({ const Value t112684[] = {d_56584, Value(1.6), TX(116), Value(0.8)}; invoke(t112683, NM(117), SITE(74533), t112684, uint32_t(4)); }); });
for (Walk t112685(listed({Value(82.0), Value(102.0)})); t112685.next();) { Value x_56585 = t112685.now();
{
(void)({ const Value t112686 = P15_56583; ({ const Value t112687[] = {TX(117), ({ const Value t112688[] = {Value((num(x_56585) - 8.0)), Value(98.0), add(x_56585, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112688, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112686, NM(133), SITE(74534), t112687, uint32_t(3)); }); });
(void)({ const Value t112689 = P15_56583; ({ const Value t112690[] = {({ const Value t112691[] = {Value((num(x_56585) - 8.0)), Value(98.0), add(x_56585, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112691, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112689, NM(128), SITE(74535), t112690, uint32_t(4)); }); });
}
}
(void)({ const Value t112692 = P15_56583; ({ const Value t112693[] = {TX(143), ({ const Value t112694[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112694, uint32_t(5)); })}; invoke(t112692, NM(133), SITE(74536), t112693, uint32_t(2)); }); });
(void)({ const Value t112695 = P15_56583; ({ const Value t112696[] = {({ const Value t112697[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112697, uint32_t(5)); }), TX(119)}; invoke(t112695, NM(129), SITE(74537), t112696, uint32_t(2)); }); });
(void)({ const Value t112698[] = {P15_56583, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t112698, uint32_t(7)); });
(void)({ const Value t112699 = P15_56583; ({ const Value t112700[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112699, NM(136), SITE(74538), t112700, uint32_t(4)); }); });
for (Walk t112701(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112701.next();) { Value x_56586 = t112701.now();
(void)({ const Value t112702 = P15_56583; ({ const Value t112703[] = {({ const Value t112704[] = {Value((num(x_56586) - 3.0)), Value(352.0), add(x_56586, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112704, uint32_t(5)); }), TX(149)}; invoke(t112702, NM(116), SITE(74539), t112703, uint32_t(2)); }); });
}
(void)({ const Value t112705 = P15_56583; ({ const Value t112706[] = {({ const Value t112707[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112707, uint32_t(5)); }), TX(149)}; invoke(t112705, NM(129), SITE(74540), t112706, uint32_t(2)); }); });
return undefined;
}
// nose 12531
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56589 = c[0]; 
Value o_56590 = ({ const Value t112739[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112739, uint32_t(7)); });
(void)({ const Value t112740 = P15_56589; ({ const Value t112741[] = {o_56590, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112740, NM(127), SITE(74549), t112741, uint32_t(4)); }); });
(void)({ const Value t112742 = P15_56589; ({ const Value t112743[] = {({ const Value t112744[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112744, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112742, NM(116), SITE(74550), t112743, uint32_t(3)); }); });
(void)({ const Value t112745 = P15_56589; ({ const Value t112746[] = {({ const Value t112747[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112747, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112745, NM(116), SITE(74551), t112746, uint32_t(3)); }); });
(void)({ const Value t112748[] = {P15_56589, ({ const Value t112749[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112749, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112748, uint32_t(5)); });
(void)f115(P15_56589, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112750 = P15_56589; ({ const Value t112751[] = {({ const Value t112752[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112752, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112750, NM(127), SITE(74552), t112751, uint32_t(4)); }); });
(void)f97(P15_56589, ({ const Value t112753[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112753, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112754 = P15_56589; ({ const Value t112755[] = {TX(143), ({ const Value t112756[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112756, uint32_t(5)); })}; invoke(t112754, NM(133), SITE(74553), t112755, uint32_t(2)); }); });
(void)({ const Value t112757[] = {P15_56589, ({ const Value t112758[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112758, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112757, uint32_t(4)); });
(void)({ const Value t112759[] = {P15_56589, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112759, uint32_t(6)); });
(void)({ const Value t112760 = P15_56589; ({ const Value t112761[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112760, NM(136), SITE(74554), t112761, uint32_t(4)); }); });
(void)({ const Value t112762 = P15_56589; ({ const Value t112763[] = {({ const Value t112764[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112764, uint32_t(5)); }), G.KEI_464}; invoke(t112762, NM(116), SITE(74555), t112763, uint32_t(2)); }); });
return undefined;
}
// lid 13048
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56668 = c[0]; 
(void)({ const Value t113373 = P15_56668; ({ const Value t113374[] = {({ const Value t113375[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113375, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113373, NM(116), SITE(74732), t113374, uint32_t(3)); }); });
(void)({ const Value t113376 = P15_56668; ({ const Value t113377[] = {({ const Value t113378[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113378, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113376, NM(116), SITE(74733), t113377, uint32_t(3)); }); });
return undefined;
}
// back 13554
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56753 = c[0]; 
(void)f117(P15_56753, 121.0, 122.0, 392.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113880[] = {P15_56753, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113880, uint32_t(4)); });
(void)f118(P15_56753, 118.0, undefined);
(void)({ const Value t113881[] = {P15_56753, Value(128.0)}; call(G.sheets_522, undefined, t113881, uint32_t(2)); });
(void)({ const Value t113882[] = {P15_56753, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113882, uint32_t(3)); });
return undefined;
}
// lid 14955
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57028 = c[0]; Value y_57029 = c[1]; Value col_57030 = c[2]; Value front7_57031 = c[3]; Value t115310 = c[4]; if (t115310.undef()) t115310 = TX(119); Value stripe_57032 = t115310; Value t115311 = c[5]; if (t115311.undef()) t115311 = Value(12.6); Value r4_57033 = t115311; 
if (truthy(({ const Value t115312 = P15_57028; invoke(t115312, NM(200), SITE(75320), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115313 = P15_57028; ({ const Value t115314[] = {({ const Value t115315[] = {Value((-7.0)), Value((num(y_57029) - 18.0)), Value(7.0), Value((num(y_57029) - 6.0)), Value(3.0)}; call(G.bx3_445, undefined, t115315, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t115313, NM(116), SITE(75321), t115314, uint32_t(2)); }); });
Value d_57034 = ({ const Value t115316[] = {listed({Value(((-num(r4_57033)) * 0.78)), Value((num(y_57029) - (num(r4_57033) * 1.12))), Value(5.0)}), listed({Value((num(r4_57033) * 0.78)), Value((num(y_57029) - (num(r4_57033) * 1.12))), Value(5.0)}), listed({r4_57033, Value((num(y_57029) - 1.0)), Value(9.0)}), listed({Value((num(r4_57033) * 0.86)), add(y_57029, Value((num(r4_57033) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_57029, Value((num(r4_57033) * 1.36))), Value(14.0)}), listed({Value(((-num(r4_57033)) * 0.86)), add(y_57029, Value((num(r4_57033) * 0.9))), Value(10.0)}), listed({Value((-num(r4_57033))), Value((num(y_57029) - 1.0)), Value(9.0)})}; call(G.pp_444, undefined, t115316, uint32_t(7)); });
(void)({ const Value t115317 = P15_57028; ({ const Value t115318[] = {d_57034, col_57030}; invoke(t115317, NM(116), SITE(75322), t115318, uint32_t(2)); }); });
if (!truthy(front7_57031)) {
{
(void)({ const Value t115319 = P15_57028; ({ const Value t115320[] = {({ const Value t115321[] = {Value((-1.8)), Value((num(y_57029) - num(r4_57033))), Value(1.8), add(y_57029, Value((num(r4_57033) * 1.1))), Value(1.0)}; call(G.bx3_445, undefined, t115321, uint32_t(5)); }), stripe_57032, Value(0.8)}; invoke(t115319, NM(116), SITE(75323), t115320, uint32_t(3)); }); });
(void)({ const Value t115322 = P15_57028; ({ const Value t115323[] = {({ const Value t115324[] = {Value(((-num(r4_57033)) * 0.7)), Value((num(y_57029) - (num(r4_57033) * 1.05))), Value((num(r4_57033) * 0.7)), Value((num(y_57029) - (num(r4_57033) * 0.72))), Value(2.0)}; call(G.bx3_445, undefined, t115324, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t115322, NM(116), SITE(75324), t115323, uint32_t(3)); }); });
}
}
(void)({ const Value t115325 = P15_57028; ({ const Value t115326[] = {d_57034, Value((num(y_57029) - (num(r4_57033) * 1.2))), add(y_57029, Value((num(r4_57033) * 1.2))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t115325, NM(127), SITE(75325), t115326, uint32_t(4)); }); });
if (truthy(front7_57031)) {
{
Value v_57035 = ({ const Value t115327[] = {Value((num(y_57029) - 4.6)), Value((num(r4_57033) * 0.82)), add(y_57029, Value(5.0)), Value((num(r4_57033) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_447, undefined, t115327, uint32_t(7)); });
(void)({ const Value t115328 = P15_57028; ({ const Value t115329[] = {v_57035, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t115328, NM(116), SITE(75326), t115329, uint32_t(2)); }); });
(void)({ const Value t115330 = P15_57028; ({ const Value t115331[] = {v_57035, Value((num(y_57029) - 5.0)), add(y_57029, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t115330, NM(127), SITE(75327), t115331, uint32_t(4)); }); });
(void)({ const Value t115332 = P15_57028; ({ const Value t115333[] = {v_57035, Value(0.6), TX(70), Value(0.8)}; invoke(t115332, NM(117), SITE(75328), t115333, uint32_t(4)); }); });
for (Walk t115334(listed({Value(0.0)})); t115334.next();) { Value x_57036 = t115334.now();
(void)({ const Value t115335 = P15_57028; ({ const Value t115336[] = {({ const Value t115337[] = {Value((-4.0)), Value((num(y_57029) - (num(r4_57033) * 0.92))), Value(4.0), Value((num(y_57029) - (num(r4_57033) * 0.78))), Value(0.6)}; call(G.bx3_445, undefined, t115337, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t115335, NM(116), SITE(75329), t115336, uint32_t(3)); }); });
}
}
}
(void)({ const Value t115338 = P15_57028; ({ const Value t115339[] = {d_57034, Value(0.5), TX(70), Value(0.6)}; invoke(t115338, NM(117), SITE(75330), t115339, uint32_t(4)); }); });
return undefined;
}
// first 15432
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57125 = c[0]; Value back6_57126 = c[1]; 
(void)({ const Value t115972 = P15_57125; ({ const Value t115973[] = {({ const Value t115974[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); }), TX(152)}; invoke(t115972, NM(129), SITE(75606), t115973, uint32_t(2)); }); });
(void)({ const Value t115975 = P15_57125; ({ const Value t115976[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115975, NM(128), SITE(75607), t115976, uint32_t(4)); }); });
if (!truthy(back6_57126)) {
{
(void)({ const Value t115977 = P15_57125; ({ const Value t115978[] = {({ const Value t115979[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115979, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115977, NM(116), SITE(75608), t115978, uint32_t(2)); }); });
(void)({ Value t115980 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115981 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57125, Value(0.0), Value(160.0), 1.0, t115980, t115981, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115982 = P15_57125; ({ const Value t115983[] = {({ const Value t115984[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115984, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115982, NM(129), SITE(75609), t115983, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115985 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115986 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57125, Value(0.0), Value(160.0), 1.0, t115985, t115986, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_57128 = ({ const Value t115987[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115987, uint32_t(5)); });
(void)({ const Value t115988 = P15_57125; ({ const Value t115989[] = {d_57128, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115988, NM(116), SITE(75610), t115989, uint32_t(2)); }); });
(void)({ const Value t115990 = P15_57125; ({ const Value t115991[] = {d_57128, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115990, NM(127), SITE(75611), t115991, uint32_t(4)); }); });
(void)({ const Value t115992 = P15_57125; ({ const Value t115993[] = {d_57128, Value(0.6), TX(70), Value(0.7)}; invoke(t115992, NM(117), SITE(75612), t115993, uint32_t(4)); }); });
}
}
Value r4_57127 = ({ const Value t115994[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115994, uint32_t(7)); });
(void)({ const Value t115995 = P15_57125; ({ const Value t115996[] = {r4_57127, TX(165)}; invoke(t115995, NM(116), SITE(75613), t115996, uint32_t(2)); }); });
(void)({ const Value t115997 = P15_57125; ({ const Value t115998[] = {r4_57127, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115997, NM(127), SITE(75614), t115998, uint32_t(4)); }); });
(void)({ const Value t115999 = P15_57125; ({ const Value t116000[] = {r4_57127, Value(0.5), TX(70), Value(0.5)}; invoke(t115999, NM(117), SITE(75615), t116000, uint32_t(4)); }); });
return undefined;
}
// beacon 15704
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57166 = c[0]; Value x_57167 = c[1]; Value y_57168 = c[2]; 
(void)({ const Value t116243 = P15_57166; ({ const Value t116244[] = {({ const Value t116245[] = {Value((num(x_57167) - 6.0)), y_57168, add(x_57167, Value(6.0)), add(y_57168, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t116245, uint32_t(5)); }), TX(119)}; invoke(t116243, NM(116), SITE(75683), t116244, uint32_t(2)); }); });
Value d_57169 = ({ const Value t116246[] = {Value((num(x_57167) - 5.0)), add(y_57168, Value(3.0)), add(x_57167, Value(5.0)), add(y_57168, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t116246, uint32_t(5)); });
(void)({ const Value t116247 = P15_57166; ({ const Value t116248[] = {d_57169, TX(149)}; invoke(t116247, NM(116), SITE(75684), t116248, uint32_t(2)); }); });
(void)({ const Value t116249 = P15_57166; ({ const Value t116250[] = {d_57169, add(y_57168, Value(3.0)), add(y_57168, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116249, NM(127), SITE(75685), t116250, uint32_t(4)); }); });
return undefined;
}
// dash 17613
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57607 = c[0]; 
(void)({ const Value t119662 = P15_57607; ({ const Value t119663[] = {({ const Value t119664[] = {TX(7879)}; call(G.s_576, undefined, t119664, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119662, NM(116), SITE(76838), t119663, uint32_t(2)); }); });
(void)({ const Value t119665 = P15_57607; ({ const Value t119666[] = {({ const Value t119667[] = {TX(7880)}; call(G.s_576, undefined, t119667, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119665, NM(116), SITE(76839), t119666, uint32_t(2)); }); });
(void)({ const Value t119668 = P15_57607; ({ const Value t119669[] = {({ const Value t119670[] = {TX(7880)}; call(G.s_576, undefined, t119670, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119668, NM(127), SITE(76840), t119669, uint32_t(4)); }); });
(void)({ const Value t119671 = P15_57607; ({ const Value t119672[] = {({ const Value t119673[] = {TX(7881)}; call(G.s_576, undefined, t119673, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119671, NM(117), SITE(76841), t119672, uint32_t(4)); }); });
Value R6_57608 = ({ const Value t119674[] = {TX(7882)}; call(G.s_576, undefined, t119674, uint32_t(1)); });
(void)({ const Value t119675 = P15_57607; ({ const Value t119676[] = {R6_57608, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119675, NM(116), SITE(76842), t119676, uint32_t(2)); }); });
(void)({ const Value t119677 = P15_57607; ({ const Value t119678[] = {R6_57608, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119677, NM(127), SITE(76843), t119678, uint32_t(4)); }); });
for (Walk t119679(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119679.next();) { Value x_57610 = t119679.now();
(void)({ const Value t119680 = P15_57607; ({ const Value t119681[] = {glue({TX(89), x_57610, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119680, NM(117), SITE(76844), t119681, uint32_t(4)); }); });
}
Value A3_57609 = ({ const Value t119682[] = {TX(7884)}; call(G.s_576, undefined, t119682, uint32_t(1)); });
(void)({ const Value t119683 = P15_57607; ({ const Value t119684[] = {A3_57609, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119683, NM(116), SITE(76845), t119684, uint32_t(2)); }); });
(void)({ const Value t119685 = P15_57607; ({ const Value t119686[] = {A3_57609, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119685, NM(127), SITE(76846), t119686, uint32_t(4)); }); });
(void)({ const Value t119687 = P15_57607; ({ const Value t119688[] = {A3_57609, Value(0.4), TX(70), Value(0.7)}; invoke(t119687, NM(117), SITE(76847), t119688, uint32_t(4)); }); });
(void)({ const Value t119689 = P15_57607; ({ const Value t119690[] = {({ const Value t119691[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119691, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119689, NM(116), SITE(76848), t119690, uint32_t(2)); }); });
(void)({ const Value t119692 = P15_57607; ({ const Value t119693[] = {({ const Value t119694[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119694, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119692, NM(127), SITE(76849), t119693, uint32_t(4)); }); });
(void)({ const Value t119695 = P15_57607; ({ const Value t119696[] = {({ const Value t119697[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119697, uint32_t(3)); }), TX(70)}; invoke(t119695, NM(116), SITE(76850), t119696, uint32_t(2)); }); });
(void)({ const Value t119698 = P15_57607; ({ const Value t119699[] = {({ const Value t119700[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119700, uint32_t(3)); }), TX(59)}; invoke(t119698, NM(116), SITE(76851), t119699, uint32_t(2)); }); });
(void)({ const Value t119701 = P15_57607; ({ const Value t119702[] = {({ const Value t119703[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119703, uint32_t(3)); }), TX(70)}; invoke(t119701, NM(116), SITE(76852), t119702, uint32_t(2)); }); });
(void)({ const Value t119704 = P15_57607; ({ const Value t119705[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119704, NM(117), SITE(76853), t119705, uint32_t(4)); }); });
(void)({ const Value t119706 = P15_57607; ({ const Value t119707[] = {({ const Value t119708[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119708, uint32_t(3)); }), TX(70)}; invoke(t119706, NM(116), SITE(76854), t119707, uint32_t(2)); }); });
(void)({ const Value t119709 = P15_57607; ({ const Value t119710[] = {({ const Value t119711[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119711, uint32_t(3)); }), TX(116)}; invoke(t119709, NM(116), SITE(76855), t119710, uint32_t(2)); }); });
for (Walk t119712(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119712.next();) { const Value t119713 = listOf(t119712.now()); Value x_57611 = element(t119713, 0.0); Value y_57612 = element(t119713, 1.0);
(void)({ const Value t119714 = P15_57607; ({ const Value t119715[] = {({ const Value t119716[] = {x_57611, y_57612, Value(0.5)}; call(G.ring_579, undefined, t119716, uint32_t(3)); }), TX(70)}; invoke(t119714, NM(116), SITE(76856), t119715, uint32_t(2)); }); });
}
for (Walk t119717(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119717.next();) { Value x_57613 = t119717.now();
{
(void)({ const Value t119718 = P15_57607; ({ const Value t119719[] = {({ const Value t119720[] = {x_57613, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119720, uint32_t(5)); }), TX(70)}; invoke(t119718, NM(116), SITE(76857), t119719, uint32_t(2)); }); });
(void)({ const Value t119721 = P15_57607; ({ const Value t119722[] = {({ const Value t119723[] = {x_57613, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119723, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119721, NM(117), SITE(76858), t119722, uint32_t(4)); }); });
}
}
(void)({ const Value t119724 = P15_57607; ({ const Value t119725[] = {({ const Value t119726[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119726, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119724, NM(116), SITE(76859), t119725, uint32_t(2)); }); });
(void)({ const Value t119727 = P15_57607; ({ const Value t119728[] = {({ const Value t119729[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119729, uint32_t(3)); }), TX(70)}; invoke(t119727, NM(116), SITE(76860), t119728, uint32_t(2)); }); });
(void)({ const Value t119730 = P15_57607; ({ const Value t119731[] = {({ const Value t119732[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119732, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119730, NM(117), SITE(76861), t119731, uint32_t(4)); }); });
(void)({ const Value t119733 = P15_57607; ({ const Value t119734[] = {({ const Value t119735[] = {TX(7886)}; call(G.s_576, undefined, t119735, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119733, NM(116), SITE(76862), t119734, uint32_t(2)); }); });
(void)({ const Value t119736 = P15_57607; ({ const Value t119737[] = {({ const Value t119738[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119738, uint32_t(5)); }), TX(128)}; invoke(t119736, NM(116), SITE(76863), t119737, uint32_t(2)); }); });
(void)({ const Value t119739 = P15_57607; ({ const Value t119740[] = {({ const Value t119741[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119741, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119739, NM(117), SITE(76864), t119740, uint32_t(4)); }); });
(void)({ const Value t119742 = P15_57607; ({ const Value t119743[] = {({ const Value t119744[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119744, uint32_t(3)); }), TX(116)}; invoke(t119742, NM(116), SITE(76865), t119743, uint32_t(2)); }); });
(void)({ const Value t119745 = P15_57607; ({ const Value t119746[] = {({ const Value t119747[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119747, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119745, NM(127), SITE(76866), t119746, uint32_t(4)); }); });
(void)({ const Value t119748 = P15_57607; ({ const Value t119749[] = {({ const Value t119750[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119750, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119748, NM(117), SITE(76867), t119749, uint32_t(4)); }); });
(void)({ const Value t119751 = P15_57607; ({ const Value t119752[] = {({ const Value t119753[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119753, uint32_t(3)); }), TX(70)}; invoke(t119751, NM(116), SITE(76868), t119752, uint32_t(2)); }); });
(void)({ const Value t119754 = P15_57607; ({ const Value t119755[] = {({ const Value t119756[] = {TX(7887)}; call(G.s_576, undefined, t119756, uint32_t(1)); }), TX(70)}; invoke(t119754, NM(116), SITE(76869), t119755, uint32_t(2)); }); });
(void)({ const Value t119757 = P15_57607; ({ const Value t119758[] = {({ const Value t119759[] = {TX(7888)}; call(G.s_576, undefined, t119759, uint32_t(1)); }), TX(70)}; invoke(t119757, NM(116), SITE(76870), t119758, uint32_t(2)); }); });
(void)({ const Value t119760 = P15_57607; ({ const Value t119761[] = {({ const Value t119762[] = {TX(7889)}; call(G.s_576, undefined, t119762, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119760, NM(116), SITE(76871), t119761, uint32_t(2)); }); });
return undefined;
}
// cross 19684
Value w8563(const Call& c) { (void)c;     Value a2_57918 = c[0]; Value b_57919 = c[1]; 
return listed({Value(({ double t121394 = ({ Value t121392 = element(a2_57918, 1.0); (num(t121392) * num(element(b_57919, 2.0))); }); (t121394 - ({ Value t121393 = element(a2_57918, 2.0); (num(t121393) * num(element(b_57919, 1.0))); })); })), Value(({ double t121397 = ({ Value t121395 = element(a2_57918, 2.0); (num(t121395) * num(element(b_57919, 0.0))); }); (t121397 - ({ Value t121396 = element(a2_57918, 0.0); (num(t121396) * num(element(b_57919, 2.0))); })); })), Value(({ double t121400 = ({ Value t121398 = element(a2_57918, 0.0); (num(t121398) * num(element(b_57919, 1.0))); }); (t121400 - ({ Value t121399 = element(a2_57918, 1.0); (num(t121399) * num(element(b_57919, 0.0))); })); }))});
}
// LEG 19718
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value l_57954 = c[0]; 
return listed({({ const Value t121452[] = {({ const Value t121453[] = {get(l_57954, NM(246), SITE(77497)), get(l_57954, NM(250), SITE(77498)), Value(0.02)}; call(G.at2_635, undefined, t121453, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121452, uint32_t(3)); }), ({ const Value t121454[] = {({ const Value t121455[] = {get(l_57954, NM(246), SITE(77499)), get(l_57954, NM(250), SITE(77500)), Value(0.35)}; call(G.at2_635, undefined, t121455, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121454, uint32_t(3)); }), ({ const Value t121456[] = {({ const Value t121457[] = {get(l_57954, NM(246), SITE(77501)), get(l_57954, NM(250), SITE(77502)), Value(0.75)}; call(G.at2_635, undefined, t121457, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121456, uint32_t(3)); }), ({ const Value t121458[] = {({ const Value t121459[] = {get(l_57954, NM(246), SITE(77503)), get(l_57954, NM(250), SITE(77504)), Value(0.95)}; call(G.at2_635, undefined, t121459, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121458, uint32_t(3)); }), ({ const Value t121460[] = {({ const Value t121461[] = {get(l_57954, NM(250), SITE(77505)), get(l_57954, NM(262), SITE(77506)), Value(0.08)}; call(G.at2_635, undefined, t121461, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121460, uint32_t(3)); }), ({ const Value t121462[] = {({ const Value t121463[] = {get(l_57954, NM(250), SITE(77507)), get(l_57954, NM(262), SITE(77508)), Value(0.3)}; call(G.at2_635, undefined, t121463, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121462, uint32_t(3)); }), ({ const Value t121464[] = {({ const Value t121465[] = {get(l_57954, NM(250), SITE(77509)), get(l_57954, NM(262), SITE(77510)), Value(0.62)}; call(G.at2_635, undefined, t121465, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121464, uint32_t(3)); }), ({ const Value t121466[] = {({ const Value t121467[] = {get(l_57954, NM(250), SITE(77511)), get(l_57954, NM(262), SITE(77512)), Value(0.92)}; call(G.at2_635, undefined, t121467, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121466, uint32_t(3)); })});
}
// function 24000
Value w8674(const Call& c) { (void)c;   const Value c2_58249 = c.fn->held_()[0];  Value n3_58250 = c[0]; 
return ({ const Value t122070[] = {({ const Value t122071 = c2_58249; ({ const Value t122072[] = {n3_58250, add(n3_58250, Value(2.0))}; invoke(t122071, NM(74), SITE(77887), t122072, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77886)), undefined, t122070, uint32_t(2)); });
}
// tailAt 24006
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value i_58258 = c[0]; 
if (truthy(element(G.TAILS_715, i_58258))) {
return element(G.TAILS_715, i_58258);
}
Value best2_58259 = null;
for (Walk t122096(({ const Value t122097 = get(element(G.D_685, i_58258), NM(394), SITE(77898)); ({ const Value t122098[] = {TX(243)}; invoke(t122097, NM(20), SITE(77899), t122098, uint32_t(1)); }); })); t122096.next();) { Value part3_58260 = t122096.now();
{
Value b_58261 = ({ const Value t122105 = ({ const Value t122099 = regex(TX(8174), ""); ({ const Value t122100[] = {part3_58260}; invoke(t122099, NM(72), SITE(77900), t122100, uint32_t(1)); }); }); !truthy(t122105) ? t122105 : ({ const Value t122103 = ({ const Value t122101 = part3_58260; ({ const Value t122102[] = {regex(TX(8175), "g")}; invoke(t122101, NM(309), SITE(77901), t122102, uint32_t(1)); }); }); ({ const Value t122104[] = {global(NM(305), SITE(77902))}; invoke(t122103, NM(16), SITE(77903), t122104, uint32_t(1)); }); }); });
if (truthy(b_58261)) {
{
Value q2_58265 = listed({({ Value t122106 = element(b_58261, 0.0); add(t122106, Value((num(element(b_58261, 2.0)) / 2.0))); }), ({ Value t122107 = element(b_58261, 1.0); add(t122107, Value((num(element(b_58261, 3.0)) / 2.0))); })});
if ((!truthy(best2_58259) || ({ Value t122108 = element(q2_58265, 0.0); less(t122108, element(best2_58259, 0.0), 0); }))) {
(void)(best2_58259 = q2_58265);
}
continue;
}
}
Value n3_58262 = ({ const Value t122112 = ({ const Value t122111 = ({ const Value t122109 = part3_58260; ({ const Value t122110[] = {regex(TX(256), "g")}; invoke(t122109, NM(309), SITE(77904), t122110, uint32_t(1)); }); }); truthy(t122111) ? t122111 : Value(array()); }); ({ const Value t122113[] = {Value(function(w8681, "", 1, {}, 2))}; invoke(t122112, NM(16), SITE(77905), t122113, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58262, SITE(77906)))) {
continue;
}
double x_58263 = ({ Value t122116 = ({ const Value t122114 = n3_58262; ({ const Value t122115[] = {Value(function(w8682, "", 2, {}, 2)), Value(0.0)}; invoke(t122114, NM(132), SITE(77907), t122115, uint32_t(2)); }); }); (num(t122116) / num(lengthOf(n3_58262, SITE(77908)))); }); double y_58264 = ({ Value t122119 = ({ const Value t122117 = n3_58262; ({ const Value t122118[] = {Value(function(w8683, "", 2, {}, 2)), Value(0.0)}; invoke(t122117, NM(132), SITE(77909), t122118, uint32_t(2)); }); }); (num(t122119) / num(lengthOf(n3_58262, SITE(77910)))); });
if ((!truthy(best2_58259) || less(Value(x_58263), element(best2_58259, 0.0), 0))) {
(void)(best2_58259 = listed({Value(x_58263), Value(y_58264)}));
}
}
}
return ({ Value t122121 = G.TAILS_715; ({ const Value t122120 = best2_58259; put(t122121, i_58258, t122120); t122120; }); });
}
// function 24027
Value w8689(const Call& c) { (void)c;     Value q2_58278 = c[0]; 
return ({ const Value t122164[] = {q2_58278, Value(16.0)}; call(global(NM(414), SITE(77933)), undefined, t122164, uint32_t(2)); });
}
// R 25399
Value w8705(const Call& c) { (void)c;     Value n3_58316 = c[0]; 
return Value((Jround((num(n3_58316) * 100.0)) / 100.0));
}
// bonnet 27127
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58726 = c[0]; 
(void)({ const Value t125821 = P15_58726; ({ const Value t125822[] = {({ const Value t125823[] = {TX(8834)}; call(G.run2_740, undefined, t125823, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125821, NM(128), SITE(79138), t125822, uint32_t(4)); }); });
(void)({ const Value t125824 = P15_58726; ({ const Value t125825[] = {({ const Value t125826[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125826, uint32_t(3)); }), TX(128)}; invoke(t125824, NM(129), SITE(79139), t125825, uint32_t(2)); }); });
(void)({ const Value t125827 = P15_58726; ({ const Value t125828[] = {({ const Value t125829[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125829, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125827, NM(135), SITE(79140), t125828, uint32_t(4)); }); });
(void)({ const Value t125830 = P15_58726; ({ const Value t125831[] = {({ const Value t125832[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125832, uint32_t(3)); }), TX(128)}; invoke(t125830, NM(129), SITE(79141), t125831, uint32_t(2)); }); });
(void)({ const Value t125833 = P15_58726; ({ const Value t125834[] = {({ const Value t125835[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125835, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125833, NM(135), SITE(79142), t125834, uint32_t(4)); }); });
Value h4_58727 = ({ const Value t125836[] = {TX(8835)}; call(G.half_737, undefined, t125836, uint32_t(1)); });
(void)({ const Value t125837 = P15_58726; ({ const Value t125838[] = {h4_58727, TX(116)}; invoke(t125837, NM(116), SITE(79143), t125838, uint32_t(2)); }); });
(void)({ const Value t125839 = P15_58726; ({ const Value t125840[] = {h4_58727, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125839, NM(127), SITE(79144), t125840, uint32_t(4)); }); });
(void)({ const Value t125841 = P15_58726; ({ const Value t125842[] = {h4_58727, Value(0.4), TX(70), Value(0.5)}; invoke(t125841, NM(117), SITE(79145), t125842, uint32_t(4)); }); });
return undefined;
}
// rear 28629
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59108 = c[0]; 
Value D11_59109 = ({ const Value t127536[] = {G.B19_817}; call(G.sym_803, undefined, t127536, uint32_t(1)); });
(void)({ const Value t127537 = P15_59108; ({ const Value t127538[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127537, NM(150), SITE(79794), t127538, uint32_t(3)); }); });
(void)({ const Value t127539[] = {P15_59108, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127539, uint32_t(4)); });
(void)({ const Value t127540 = P15_59108; ({ const Value t127541[] = {TX(9108), TX(128)}; invoke(t127540, NM(116), SITE(79795), t127541, uint32_t(2)); }); });
(void)({ const Value t127542 = P15_59108; ({ const Value t127543[] = {D11_59109}; invoke(t127542, NM(116), SITE(79796), t127543, uint32_t(1)); }); });
(void)({ const Value t127544[] = {P15_59108, D11_59109, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127544, uint32_t(5)); });
(void)({ const Value t127545[] = {P15_59108, D11_59109, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127545, uint32_t(7)); });
(void)({ const Value t127546[] = {P15_59108, D11_59109, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127546, uint32_t(7)); });
Value W9_59110 = TX(9109);
(void)({ const Value t127547[] = {P15_59108, W9_59110, TX(9110), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127547, uint32_t(5)); });
(void)({ const Value t127548 = P15_59108; ({ const Value t127549[] = {W9_59110, Value(0.45), TX(123), Value(0.6)}; invoke(t127548, NM(117), SITE(79797), t127549, uint32_t(4)); }); });
(void)({ const Value t127550 = P15_59108; ({ const Value t127551[] = {({ const Value t127552[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127552, uint32_t(4)); }), TX(70)}; invoke(t127550, NM(116), SITE(79798), t127551, uint32_t(2)); }); });
(void)({ const Value t127553 = P15_59108; ({ const Value t127554[] = {TX(9111), Value(1.2), TX(70), Value(1.0)}; invoke(t127553, NM(117), SITE(79799), t127554, uint32_t(4)); }); });
(void)({ const Value t127555 = P15_59108; ({ const Value t127556[] = {TX(9112), Value(0.8), TX(70), Value(1.0)}; invoke(t127555, NM(117), SITE(79800), t127556, uint32_t(4)); }); });
(void)({ const Value t127557 = P15_59108; ({ const Value t127558[] = {TX(9113), Value(0.4), TX(123), Value(0.5)}; invoke(t127557, NM(117), SITE(79801), t127558, uint32_t(4)); }); });
(void)({ const Value t127559 = P15_59108; ({ const Value t127560[] = {TX(9114), Value(0.5), TX(123), Value(0.7)}; invoke(t127559, NM(128), SITE(79802), t127560, uint32_t(4)); }); });
(void)({ const Value t127561 = P15_59108; ({ const Value t127562[] = {TX(9115), Value(0.55), TX(123), Value(0.85)}; invoke(t127561, NM(128), SITE(79803), t127562, uint32_t(4)); }); });
(void)({ const Value t127563 = P15_59108; ({ const Value t127564[] = {TX(9116), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127563, NM(135), SITE(79804), t127564, uint32_t(4)); }); });
Value H7_59111 = ({ const Value t127565[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127565, uint32_t(5)); });
(void)({ const Value t127566 = P15_59108; ({ const Value t127567[] = {H7_59111, TX(281), Value(0.7)}; invoke(t127566, NM(116), SITE(79805), t127567, uint32_t(3)); }); });
(void)({ const Value t127568 = P15_59108; ({ const Value t127569[] = {H7_59111, Value(0.4), TX(123), Value(0.7)}; invoke(t127568, NM(117), SITE(79806), t127569, uint32_t(4)); }); });
(void)({ const Value t127570 = P15_59108; ({ const Value t127571[] = {({ const Value t127572[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127572, uint32_t(5)); }), TX(70)}; invoke(t127570, NM(116), SITE(79807), t127571, uint32_t(2)); }); });
(void)({ const Value t127573 = P15_59108; ({ const Value t127574[] = {({ const Value t127575[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127575, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127573, NM(116), SITE(79808), t127574, uint32_t(3)); }); });
(void)({ const Value t127576 = P15_59108; ({ const Value t127577[] = {TX(9117), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127576, NM(127), SITE(79809), t127577, uint32_t(4)); }); });
Value L5_59112 = TX(9118);
(void)({ const Value t127578 = P15_59108; ({ const Value t127579[] = {L5_59112, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127578, NM(129), SITE(79810), t127579, uint32_t(2)); }); });
(void)({ const Value t127580 = P15_59108; ({ const Value t127581[] = {TX(60), TX(9119), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127580, NM(133), SITE(79811), t127581, uint32_t(3)); }); });
(void)({ const Value t127582 = P15_59108; ({ const Value t127583[] = {TX(143), TX(9120), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127582, NM(133), SITE(79812), t127583, uint32_t(3)); }); });
(void)({ const Value t127584 = P15_59108; ({ const Value t127585[] = {TX(144), TX(9121), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127584, NM(133), SITE(79813), t127585, uint32_t(3)); }); });
(void)({ const Value t127586 = P15_59108; ({ const Value t127587[] = {TX(9122), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127586, NM(129), SITE(79814), t127587, uint32_t(3)); }); });
for (Walk t127588(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127588.next();) { Value y_59116 = t127588.now();
(void)({ const Value t127589 = P15_59108; ({ const Value t127590[] = {glue({TX(89), Value(((less(y_59116, Value(80.0), 0) && less(y_59116, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_59116, TX(69), Value((79.6 - (Jmax(0.0, (num(y_59116) - 76.0)) * 0.45))), TX(1), y_59116}), Value(0.3), TX(6947), Value(0.55)}; invoke(t127589, NM(128), SITE(79815), t127590, uint32_t(4)); }); });
}
(void)({ const Value t127591 = P15_59108; ({ const Value t127592[] = {TX(9123), Value(0.25), TX(129), Value(0.8)}; invoke(t127591, NM(128), SITE(79816), t127592, uint32_t(4)); }); });
(void)({ const Value t127593 = P15_59108; ({ const Value t127594[] = {L5_59112, Value(0.45), TX(123), Value(0.8)}; invoke(t127593, NM(128), SITE(79817), t127594, uint32_t(4)); }); });
(void)({ const Value t127595 = P15_59108; ({ const Value t127596[] = {TX(9124), Value(0.5), TX(123), Value(0.75)}; invoke(t127595, NM(128), SITE(79818), t127596, uint32_t(4)); }); });
Value S44_59113 = TX(9125);
(void)({ const Value t127597 = P15_59108; ({ const Value t127598[] = {S44_59113, TX(119)}; invoke(t127597, NM(129), SITE(79819), t127598, uint32_t(2)); }); });
(void)({ const Value t127599 = P15_59108; ({ const Value t127600[] = {S44_59113, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127599, NM(135), SITE(79820), t127600, uint32_t(4)); }); });
(void)({ const Value t127601 = P15_59108; ({ const Value t127602[] = {S44_59113, Value(0.4), TX(123), Value(0.8)}; invoke(t127601, NM(128), SITE(79821), t127602, uint32_t(4)); }); });
Value N8_59114 = TX(9126);
(void)({ const Value t127603 = P15_59108; ({ const Value t127604[] = {N8_59114, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t127603, NM(127), SITE(79822), t127604, uint32_t(4)); }); });
(void)({ const Value t127605 = P15_59108; ({ const Value t127606[] = {N8_59114, Value(0.35), TX(123), Value(0.4)}; invoke(t127605, NM(117), SITE(79823), t127606, uint32_t(4)); }); });
(void)({ const Value t127607 = P15_59108; ({ const Value t127608[] = {({ const Value t127609[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127609, uint32_t(5)); }), TX(70)}; invoke(t127607, NM(116), SITE(79824), t127608, uint32_t(2)); }); });
(void)({ const Value t127610 = P15_59108; ({ const Value t127611[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127610, NM(136), SITE(79825), t127611, uint32_t(4)); }); });
Value U2_59115 = ({ const Value t127612[] = {TX(9127)}; call(G.sym_803, undefined, t127612, uint32_t(1)); });
(void)({ const Value t127613 = P15_59108; ({ const Value t127614[] = {U2_59115, TX(119)}; invoke(t127613, NM(116), SITE(79826), t127614, uint32_t(2)); }); });
(void)({ const Value t127615 = P15_59108; ({ const Value t127616[] = {U2_59115, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127615, NM(127), SITE(79827), t127616, uint32_t(4)); }); });
(void)({ const Value t127617 = P15_59108; ({ const Value t127618[] = {TX(9128), TX(70)}; invoke(t127617, NM(116), SITE(79828), t127618, uint32_t(2)); }); });
return undefined;
}
// draw 31117
Value w8988(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59720 = c[0]; 
Value d_59721 = TX(9998);
(void)({ const Value t131834 = P15_59720; ({ const Value t131835[] = {d_59721, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131834, NM(116), SITE(81483), t131835, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59720; ({ const Value t131837[] = {d_59721, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131836, NM(127), SITE(81484), t131837, uint32_t(4)); }); });
(void)({ const Value t131838 = P15_59720; ({ const Value t131839[] = {d_59721, Value(0.45), TX(70), Value(0.85)}; invoke(t131838, NM(117), SITE(81485), t131839, uint32_t(4)); }); });
(void)({ const Value t131840 = P15_59720; ({ const Value t131841[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131840, NM(117), SITE(81486), t131841, uint32_t(4)); }); });
(void)({ const Value t131842[] = {P15_59720, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131842, uint32_t(5)); });
(void)({ const Value t131843 = P15_59720; ({ const Value t131844[] = {({ const Value t131845[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131845, uint32_t(3)); }), TX(70)}; invoke(t131843, NM(116), SITE(81487), t131844, uint32_t(2)); }); });
(void)({ const Value t131846 = P15_59720; ({ const Value t131847[] = {({ const Value t131848[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131848, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131846, NM(117), SITE(81488), t131847, uint32_t(4)); }); });
return undefined;
}
// front 34303
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60542 = c[0]; 
(void)({ const Value t137572 = P15_60542; ({ const Value t137573[] = {({ const Value t137574[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137574, uint32_t(4)); }), TX(70)}; invoke(t137572, NM(116), SITE(83618), t137573, uint32_t(2)); }); });
(void)({ const Value t137575 = P15_60542; ({ const Value t137576[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137575, NM(150), SITE(83619), t137576, uint32_t(3)); }); });
(void)({ const Value t137577[] = {P15_60542, ({ const Value t137578[] = {G.E54f_901}; call(G.half_737, undefined, t137578, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137577, uint32_t(6)); });
Value T6_60543 = ({ const Value t137579[] = {TX(11081)}; call(G.half_737, undefined, t137579, uint32_t(1)); });
(void)({ const Value t137580 = P15_60542; ({ const Value t137581[] = {T6_60543, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137580, NM(116), SITE(83620), t137581, uint32_t(2)); }); });
(void)({ const Value t137582 = P15_60542; ({ const Value t137583[] = {T6_60543, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137582, NM(127), SITE(83621), t137583, uint32_t(4)); }); });
(void)({ const Value t137584[] = {P15_60542, ({ const Value t137585[] = {TX(11082)}; call(G.half_737, undefined, t137585, uint32_t(1)); }), ({ const Value t137586[] = {TX(11083)}; call(G.half_737, undefined, t137586, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137584, uint32_t(5)); });
(void)({ const Value t137587 = P15_60542; ({ const Value t137588[] = {({ const Value t137589[] = {TX(11084)}; call(G.run2_740, undefined, t137589, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137587, NM(117), SITE(83622), t137588, uint32_t(4)); }); });
(void)({ const Value t137590 = P15_60542; ({ const Value t137591[] = {({ const Value t137592[] = {TX(11085)}; call(G.run2_740, undefined, t137592, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137590, NM(117), SITE(83623), t137591, uint32_t(4)); }); });
(void)({ const Value t137593 = P15_60542; ({ const Value t137594[] = {({ const Value t137595[] = {TX(11086)}; call(G.half_737, undefined, t137595, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137593, NM(127), SITE(83624), t137594, uint32_t(4)); }); });
(void)({ const Value t137596 = P15_60542; ({ const Value t137597[] = {({ const Value t137598[] = {TX(11087)}; call(G.shut_739, undefined, t137598, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137596, NM(135), SITE(83625), t137597, uint32_t(4)); }); });
(void)({ const Value t137599 = P15_60542; ({ const Value t137600[] = {({ const Value t137601[] = {TX(11088)}; call(G.arch_738, undefined, t137601, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137599, NM(117), SITE(83626), t137600, uint32_t(4)); }); });
(void)({ const Value t137602 = P15_60542; ({ const Value t137603[] = {({ const Value t137604[] = {TX(11089)}; call(G.run2_740, undefined, t137604, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137602, NM(128), SITE(83627), t137603, uint32_t(4)); }); });
Value lid6_60544 = ({ const Value t137605[] = {TX(11090)}; call(G.shut_739, undefined, t137605, uint32_t(1)); });
if (truthy(({ const Value t137606[] = {P15_60542}; call(G.LIT2_752, undefined, t137606, uint32_t(1)); }))) {
{
(void)({ const Value t137607 = P15_60542; ({ const Value t137608[] = {({ const Value t137609[] = {TX(11091)}; call(G.shut_739, undefined, t137609, uint32_t(1)); }), TX(70)}; invoke(t137607, NM(129), SITE(83628), t137608, uint32_t(2)); }); });
(void)({ const Value t137610 = P15_60542; ({ const Value t137611[] = {({ const Value t137612[] = {TX(11092)}; call(G.shut_739, undefined, t137612, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137610, NM(135), SITE(83629), t137611, uint32_t(4)); }); });
for (Walk t137613(listed({Value(49.6), Value(63.0)})); t137613.next();) { Value x_60547 = t137613.now();
{
(void)({ const Value t137614 = P15_60542; ({ const Value t137615[] = {({ const Value t137616[] = {x_60547, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137616, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137614, NM(129), SITE(83630), t137615, uint32_t(2)); }); });
(void)({ const Value t137617 = P15_60542; ({ const Value t137618[] = {TX(117), ({ const Value t137619[] = {x_60547, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137619, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137617, NM(133), SITE(83631), t137618, uint32_t(3)); }); });
}
}
(void)({ const Value t137620 = P15_60542; ({ const Value t137621[] = {({ const Value t137622[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137622, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137620, NM(128), SITE(83632), t137621, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137623 = P15_60542; ({ const Value t137624[] = {lid6_60544, Value(0.45), TX(123), Value(0.8)}; invoke(t137623, NM(128), SITE(83633), t137624, uint32_t(4)); }); });
(void)({ const Value t137625 = P15_60542; ({ const Value t137626[] = {lid6_60544, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137625, NM(135), SITE(83634), t137626, uint32_t(4)); }); });
(void)({ Value t137628; t137628 = ({ const Value t137629 = get(get(P15_60542, NM(171), SITE(83635)), NM(717), SITE(83636)); if (t137629.none()) goto L137627; ({ const Value t137630[] = {made(SHAPE(1463), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137629, NM(2), SITE(83637), t137630, uint32_t(1)); }); }); L137627: t137628; });
}
}
(void)({ const Value t137631 = P15_60542; ({ const Value t137632[] = {({ const Value t137633[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137633, uint32_t(4)); }), TX(70)}; invoke(t137631, NM(129), SITE(83638), t137632, uint32_t(2)); }); });
Value L5_60545 = ({ const Value t137634[] = {TX(11093)}; call(G.shut_739, undefined, t137634, uint32_t(1)); });
(void)({ const Value t137635 = P15_60542; ({ const Value t137636[] = {L5_60545, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137635, NM(129), SITE(83639), t137636, uint32_t(2)); }); });
(void)({ const Value t137637 = P15_60542; ({ const Value t137638[] = {TX(7020), ({ const Value t137639[] = {TX(11094)}; call(G.shut_739, undefined, t137639, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137637, NM(133), SITE(83640), t137638, uint32_t(3)); }); });
(void)({ const Value t137640 = P15_60542; ({ const Value t137641[] = {TX(143), ({ const Value t137642[] = {TX(11095)}; call(G.shut_739, undefined, t137642, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137640, NM(133), SITE(83641), t137641, uint32_t(3)); }); });
{ double x_60548 = 45.0;
for (; (x_60548 < 74.0); (void)(x_60548 = (x_60548 + 3.0))) {
(void)({ const Value t137644 = P15_60542; ({ const Value t137645[] = {glue({TX(89), Value(x_60548), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137644, NM(128), SITE(83642), t137645, uint32_t(4)); }); });
} }
(void)({ const Value t137646 = P15_60542; ({ const Value t137647[] = {L5_60545, Value(0.4), TX(123), Value(0.85)}; invoke(t137646, NM(128), SITE(83643), t137647, uint32_t(4)); }); });
(void)({ const Value t137648 = P15_60542; ({ const Value t137649[] = {({ const Value t137650[] = {TX(11097)}; call(G.half_737, undefined, t137650, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137648, NM(127), SITE(83644), t137649, uint32_t(4)); }); });
(void)({ const Value t137651 = P15_60542; ({ const Value t137652[] = {({ const Value t137653[] = {TX(11098)}; call(G.arch_738, undefined, t137653, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137651, NM(117), SITE(83645), t137652, uint32_t(4)); }); });
(void)({ const Value t137654 = P15_60542; ({ const Value t137655[] = {({ const Value t137656[] = {TX(11099)}; call(G.half_737, undefined, t137656, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137654, NM(127), SITE(83646), t137655, uint32_t(4)); }); });
(void)({ const Value t137657 = P15_60542; ({ const Value t137658[] = {({ const Value t137659[] = {TX(11100)}; call(G.half_737, undefined, t137659, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137657, NM(116), SITE(83647), t137658, uint32_t(2)); }); });
for (Walk t137660(listed({Value(26.6), Value(31.0)})); t137660.next();) { Value y_60549 = t137660.now();
(void)({ const Value t137661 = P15_60542; ({ const Value t137662[] = {glue({TX(9702), y_60549, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137661, NM(117), SITE(83648), t137662, uint32_t(4)); }); });
}
(void)({ const Value t137663 = P15_60542; ({ const Value t137664[] = {({ const Value t137665[] = {TX(11100)}; call(G.half_737, undefined, t137665, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137663, NM(117), SITE(83649), t137664, uint32_t(4)); }); });
(void)({ const Value t137666 = P15_60542; ({ const Value t137667[] = {({ const Value t137668[] = {TX(11102)}; call(G.shut_739, undefined, t137668, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137666, NM(129), SITE(83650), t137667, uint32_t(2)); }); });
(void)({ const Value t137669 = P15_60542; ({ const Value t137670[] = {({ const Value t137671[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137671, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137669, NM(129), SITE(83651), t137670, uint32_t(2)); }); });
{ double x_60550 = 46.0;
for (; (x_60550 < 58.0); (void)(x_60550 = (x_60550 + 2.6))) {
(void)({ const Value t137673 = P15_60542; ({ const Value t137674[] = {glue({TX(89), Value(x_60550), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137673, NM(128), SITE(83652), t137674, uint32_t(4)); }); });
} }
(void)({ const Value t137675 = P15_60542; ({ const Value t137676[] = {({ const Value t137677[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137677, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137675, NM(128), SITE(83653), t137676, uint32_t(4)); }); });
Value lip_60546 = ({ const Value t137678[] = {TX(11104)}; call(G.half_737, undefined, t137678, uint32_t(1)); });
(void)({ const Value t137679 = P15_60542; ({ const Value t137680[] = {lip_60546, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137679, NM(116), SITE(83654), t137680, uint32_t(2)); }); });
(void)({ const Value t137681 = P15_60542; ({ const Value t137682[] = {lip_60546, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137681, NM(127), SITE(83655), t137682, uint32_t(4)); }); });
(void)({ const Value t137683 = P15_60542; ({ const Value t137684[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137683, NM(136), SITE(83656), t137684, uint32_t(4)); }); });
(void)({ const Value t137685 = P15_60542; ({ const Value t137686[] = {({ const Value t137687[] = {TX(11105)}; call(G.run2_740, undefined, t137687, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137685, NM(128), SITE(83657), t137686, uint32_t(4)); }); });
return undefined;
}
// front 34923
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60710 = c[0]; 
(void)({ const Value t138682 = P15_60710; ({ const Value t138683[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138682, NM(150), SITE(84027), t138683, uint32_t(3)); }); });
if (!truthy(get(get(P15_60710, NM(171), SITE(84028)), NM(1194), SITE(84029)))) {
{
(void)({ const Value t138684 = P15_60710; ({ const Value t138685[] = {({ const Value t138686[] = {TX(11272)}; call(G.run2_740, undefined, t138686, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138684, NM(117), SITE(84030), t138685, uint32_t(4)); }); });
(void)({ const Value t138687 = P15_60710; ({ const Value t138688[] = {({ const Value t138689[] = {TX(11273)}; call(G.run2_740, undefined, t138689, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138687, NM(117), SITE(84031), t138688, uint32_t(4)); }); });
}
}
Value B14_60711 = ({ const Value t138690[] = {G.E44_915}; call(G.half_737, undefined, t138690, uint32_t(1)); });
(void)({ const Value t138691 = P15_60710; ({ const Value t138692[] = {B14_60711, TX(120)}; invoke(t138691, NM(116), SITE(84032), t138692, uint32_t(2)); }); });
(void)({ const Value t138693 = P15_60710; ({ const Value t138694[] = {B14_60711, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138693, NM(127), SITE(84033), t138694, uint32_t(4)); }); });
(void)({ const Value t138695 = P15_60710; ({ const Value t138696[] = {B14_60711, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138695, NM(131), SITE(84034), t138696, uint32_t(4)); }); });
(void)({ const Value t138697 = P15_60710; ({ const Value t138698[] = {({ const Value t138699[] = {TX(11291)}; call(G.half_737, undefined, t138699, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138697, NM(116), SITE(84035), t138698, uint32_t(2)); }); });
if (!truthy(get(get(P15_60710, NM(171), SITE(84036)), NM(172), SITE(84037)))) {
{
(void)({ const Value t138700 = P15_60710; ({ const Value t138701[] = {({ const Value t138702[] = {TX(11292)}; call(G.half_737, undefined, t138702, uint32_t(1)); }), ({ const Value t138703[] = {P15_60710}; call(G.CLOTH_920, undefined, t138703, uint32_t(1)); })}; invoke(t138700, NM(116), SITE(84038), t138701, uint32_t(2)); }); });
Value H7_60716 = ({ const Value t138704[] = {TX(11293)}; call(G.half_737, undefined, t138704, uint32_t(1)); });
(void)({ const Value t138705 = P15_60710; ({ const Value t138706[] = {H7_60716, G.HELM2_919}; invoke(t138705, NM(116), SITE(84039), t138706, uint32_t(2)); }); });
(void)({ const Value t138707 = P15_60710; ({ const Value t138708[] = {H7_60716, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138707, NM(127), SITE(84040), t138708, uint32_t(4)); }); });
(void)({ const Value t138709 = P15_60710; ({ const Value t138710[] = {({ const Value t138711[] = {TX(11294)}; call(G.half_737, undefined, t138711, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138709, NM(116), SITE(84041), t138710, uint32_t(2)); }); });
(void)({ const Value t138712 = P15_60710; ({ const Value t138713[] = {({ const Value t138714[] = {TX(11295)}; call(G.half_737, undefined, t138714, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138712, NM(116), SITE(84042), t138713, uint32_t(2)); }); });
(void)({ const Value t138715 = P15_60710; ({ const Value t138716[] = {({ const Value t138717[] = {TX(11295)}; call(G.half_737, undefined, t138717, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138715, NM(127), SITE(84043), t138716, uint32_t(4)); }); });
(void)({ const Value t138718 = P15_60710; ({ const Value t138719[] = {({ const Value t138720[] = {TX(11296)}; call(G.half_737, undefined, t138720, uint32_t(1)); }), G.HELM2_919}; invoke(t138718, NM(116), SITE(84044), t138719, uint32_t(2)); }); });
(void)({ const Value t138721 = P15_60710; ({ const Value t138722[] = {({ const Value t138723[] = {TX(11296)}; call(G.half_737, undefined, t138723, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138721, NM(127), SITE(84045), t138722, uint32_t(4)); }); });
}
}
Value W9_60712 = ({ const Value t138724[] = {TX(11297)}; call(G.half_737, undefined, t138724, uint32_t(1)); });
(void)({ const Value t138725 = P15_60710; ({ const Value t138726[] = {W9_60712, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138725, NM(116), SITE(84046), t138726, uint32_t(3)); }); });
(void)({ const Value t138727 = P15_60710; ({ const Value t138728[] = {W9_60712, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138727, NM(127), SITE(84047), t138728, uint32_t(4)); }); });
(void)({ const Value t138729 = P15_60710; ({ const Value t138730[] = {({ const Value t138731[] = {TX(11298)}; call(G.run2_740, undefined, t138731, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138729, NM(117), SITE(84048), t138730, uint32_t(4)); }); });
for (Walk t138732(listed({Value(1.0), Value((-1.0))})); t138732.next();) { Value s2_60717 = t138732.now();
{
(void)({ const Value t138733 = P15_60710; ({ const Value t138734[] = {glue({TX(89), Value((num(s2_60717) * 27.0)), TX(7045), Value((num(s2_60717) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138733, NM(117), SITE(84049), t138734, uint32_t(4)); }); });
(void)({ const Value t138735 = P15_60710; ({ const Value t138736[] = {({ const Value t138737[] = {Value((num(s2_60717) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138737, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138735, NM(116), SITE(84050), t138736, uint32_t(2)); }); });
(void)({ const Value t138738 = P15_60710; ({ const Value t138739[] = {({ const Value t138740[] = {Value((num(s2_60717) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138740, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138738, NM(127), SITE(84051), t138739, uint32_t(4)); }); });
(void)({ const Value t138741 = P15_60710; ({ const Value t138742[] = {({ const Value t138743[] = {Value((num(s2_60717) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138743, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138741, NM(117), SITE(84052), t138742, uint32_t(4)); }); });
}
}
for (Walk t138744(listed({Value(1.0), Value((-1.0))})); t138744.next();) { Value s2_60718 = t138744.now();
{
(void)({ const Value t138745[] = {P15_60710, Value((num(s2_60718) * 24.0)), Value(45.0), Value((num(s2_60718) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138745, uint32_t(6)); });
(void)({ const Value t138746[] = {P15_60710, Value((num(s2_60718) * 22.0)), Value(18.0), Value((num(s2_60718) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138746, uint32_t(6)); });
(void)({ const Value t138747[] = {P15_60710, Value((num(s2_60718) * 24.0)), Value(27.0), Value((num(s2_60718) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138747, uint32_t(6)); });
(void)({ const Value t138748[] = {P15_60710, Value((num(s2_60718) * 24.0)), Value(34.0), Value((num(s2_60718) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138748, uint32_t(6)); });
}
}
Value N8_60713 = ({ const Value t138749[] = {TX(11299)}; call(G.half_737, undefined, t138749, uint32_t(1)); });
(void)({ const Value t138750 = P15_60710; ({ const Value t138751[] = {N8_60713, TX(120)}; invoke(t138750, NM(116), SITE(84053), t138751, uint32_t(2)); }); });
(void)({ const Value t138752 = P15_60710; ({ const Value t138753[] = {N8_60713, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138752, NM(127), SITE(84054), t138753, uint32_t(4)); }); });
(void)({ const Value t138754 = P15_60710; ({ const Value t138755[] = {N8_60713, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138754, NM(131), SITE(84055), t138755, uint32_t(4)); }); });
(void)({ const Value t138756 = P15_60710; ({ const Value t138757[] = {N8_60713, Value(0.3), TX(70), Value(0.5)}; invoke(t138756, NM(117), SITE(84056), t138757, uint32_t(4)); }); });
(void)({ const Value t138758 = P15_60710; ({ const Value t138759[] = {({ const Value t138760[] = {TX(11300)}; call(G.half_737, undefined, t138760, uint32_t(1)); }), ({ const Value t138761[] = {P15_60710}; call(G.T44_916, undefined, t138761, uint32_t(1)); })}; invoke(t138758, NM(116), SITE(84057), t138759, uint32_t(2)); }); });
(void)({ const Value t138762 = P15_60710; ({ const Value t138763[] = {({ const Value t138764[] = {TX(11301)}; call(G.half_737, undefined, t138764, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138762, NM(116), SITE(84058), t138763, uint32_t(2)); }); });
Value L5_60714 = ({ const Value t138765[] = {TX(11302)}; call(G.half_737, undefined, t138765, uint32_t(1)); });
(void)({ const Value t138766 = P15_60710; ({ const Value t138767[] = {L5_60714, ({ const Value t138768[] = {P15_60710}; call(G.T44_916, undefined, t138768, uint32_t(1)); })}; invoke(t138766, NM(116), SITE(84059), t138767, uint32_t(2)); }); });
(void)({ const Value t138769 = P15_60710; ({ const Value t138770[] = {L5_60714, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138769, NM(127), SITE(84060), t138770, uint32_t(4)); }); });
(void)({ const Value t138771 = P15_60710; ({ const Value t138772[] = {L5_60714, Value(0.3), TX(70), Value(0.5)}; invoke(t138771, NM(117), SITE(84061), t138772, uint32_t(4)); }); });
Value M7_60715 = ({ const Value t138773[] = {TX(11303)}; call(G.half_737, undefined, t138773, uint32_t(1)); });
(void)({ const Value t138774 = P15_60710; ({ const Value t138775[] = {M7_60715, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138774, NM(116), SITE(84062), t138775, uint32_t(2)); }); });
(void)({ const Value t138776 = P15_60710; ({ const Value t138777[] = {M7_60715, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138776, NM(127), SITE(84063), t138777, uint32_t(4)); }); });
{ double x_60719 = (-18.0);
for (; (x_60719 <= 18.0); (void)(x_60719 = (x_60719 + 3.0))) {
(void)({ const Value t138779 = P15_60710; ({ const Value t138780[] = {glue({TX(89), Value(x_60719), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138779, NM(117), SITE(84064), t138780, uint32_t(4)); }); });
} }
(void)({ const Value t138781 = P15_60710; ({ const Value t138782[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138781, NM(150), SITE(84065), t138782, uint32_t(3)); }); });
(void)({ const Value t138783 = P15_60710; ({ const Value t138784[] = {({ const Value t138785[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138785, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138783, NM(135), SITE(84066), t138784, uint32_t(4)); }); });
{ double y_60720 = 5.0;
for (; (y_60720 < 58.0); (void)(y_60720 = (y_60720 + 4.2))) {
for (Walk t138787(listed({Value(67.6), Value(76.0)})); t138787.next();) { Value x_60721 = t138787.now();
(void)({ const Value t138788 = P15_60710; ({ const Value t138789[] = {glue({TX(89), x_60721, TX(1), Value(y_60720), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138788, NM(128), SITE(84067), t138789, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35228
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60921 = c[0]; Value L5_60922 = c[1]; Value X_60923 = c[2]; 
const Value t139245 = listOf(({ const Value t139244[] = {P15_60921, L5_60922, X_60923, made(SHAPE(1479), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t139244, uint32_t(4)); })); Value x_60924 = element(t139245, 0.0); Value y_60925 = element(t139245, 1.0);
(void)({ const Value t139246[] = {P15_60921, ({ const Value t139247[] = {Value((num(x_60924) * 0.84)), Value(0.0), Value((num(x_60924) * 0.52)), Value((num(y_60925) - 4.0))}; call(G.between_937, undefined, t139247, uint32_t(4)); }), Value(0.0), y_60925, Value(0.08)}; call(G.raise_929, undefined, t139246, uint32_t(5)); });
(void)({ const Value t139248[] = {P15_60921, ({ const Value t139249[] = {Value((num(x_60924) * 0.84)), Value(0.0), Value((num(x_60924) * 0.52)), Value((num(y_60925) - 4.0))}; call(G.two3_935, undefined, t139249, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t139248, uint32_t(3)); });
(void)({ const Value t139250[] = {P15_60921, Value(19.0), Value(18.0), Value((num(L5_60922) * 0.3)), Value((num(L5_60922) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1488), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t139250, uint32_t(8)); });
(void)({ const Value t139251[] = {P15_60921, glue({TX(11323), ({ const Value t139252[] = {Value((num(L5_60922) * 0.34))}; call(G.N3_922, undefined, t139252, uint32_t(1)); }), TX(11324), ({ const Value t139253[] = {Value((num(L5_60922) * 0.64))}; call(G.N3_922, undefined, t139253, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t139251, uint32_t(4)); });
(void)({ const Value t139254 = P15_60921; ({ const Value t139255[] = {({ const Value t139256[] = {Value((-16.4)), Value((num(L5_60922) * 0.645)), Value(16.4), Value(((num(L5_60922) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t139256, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139254, NM(116), SITE(84198), t139255, uint32_t(3)); }); });
Value q2_60926 = ({ const Value t139257[] = {Value((num(L5_60922) - 24.0))}; call(X_60923, undefined, t139257, uint32_t(1)); });
(void)({ const Value t139258[] = {P15_60921, Value((num(q2_60926) * 0.56)), Value((num(q2_60926) * 0.9)), Value((num(L5_60922) - 34.0)), Value((num(L5_60922) - 13.0))}; call(G.lid3_933, undefined, t139258, uint32_t(5)); });
return undefined;
}
// draw 35568
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61167 = c[0]; Value L5_61168 = c[1]; Value X_61169 = c[2]; 
const Value t139843 = listOf(({ const Value t139842[] = {P15_61167, L5_61168, X_61169, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139842, uint32_t(4)); })); Value x_61170 = element(t139843, 0.0); Value y_61171 = element(t139843, 1.0);
(void)({ const Value t139844[] = {P15_61167, Value((num(x_61170) * 0.52)), Value(6.0), Value(13.0), Value((num(x_61170) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139844, uint32_t(6)); });
(void)({ y_61171; undefined; });
return undefined;
}
// pick 38892
Value w9445(const Call& c) { (void)c;     Value r4_62080 = c[0]; const Value t142715 = listOf(c[1]); Value a2_62081 = element(t142715, 0.0); Value b_62082 = element(t142715, 1.0); 
return add(a2_62081, Value(((num(b_62082) - num(a2_62081)) * num(r4_62080))));
}
// box 39318
Value w9481(const Call& c) { (void)c; Value self = c.self;    Value a2_62237 = c[0]; Value b_62238 = c[1]; Value w_62239 = c[2]; Value h4_62240 = c[3]; Value f3_62241 = c[4]; Value s2_62242 = c[5]; 
(void)({ const Value t143007 = self; ({ const Value t143008[] = {listed({listed({a2_62237, b_62238}), listed({add(a2_62237, w_62239), b_62238}), listed({add(a2_62237, w_62239), add(b_62238, h4_62240)}), listed({a2_62237, add(b_62238, h4_62240)})}), f3_62241, s2_62242}; invoke(t143007, NM(487), SITE(86088), t143008, uint32_t(3)); }); });
return undefined;
}
// hallig 39563
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62393 = c[0]; Value i_62394 = c[1]; Value T6_62395 = c[2]; 
const Value t143512 = T6_62395; needObject(t143512); Value r4_62396 = get(t143512, NM(61), SITE(86402)); double m3_62397 = Jmax(num(get(T6_62395, NM(302), SITE(86403))), 0.3); Value y_62398 = ({ const Value t143513 = K2_62393; ({ const Value t143514[] = {Value(0.0), get(i_62394, NM(522), SITE(86404))}; invoke(t143513, NM(524), SITE(86405), t143514, uint32_t(2)); }); }); Value P15_62399 = ({ const Value t143515[] = {K2_62393, get(T6_62395, NM(481), SITE(86406)), y_62398, Value(m3_62397), get(T6_62395, NM(49), SITE(86407))}; call(G.pen_1102, undefined, t143515, uint32_t(5)); });
(void)({ const double t143516 = 0.8; set(get(K2_62393, NM(186), SITE(86408)), NM(290), Value(t143516), SITE(86409)); t143516; });
(void)({ const Value t143517 = P15_62399; ({ const Value t143518[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143519 = K2_62393; ({ const Value t143520[] = {({ const Value t143521 = K2_62393; ({ const Value t143522[] = {get(i_62394, NM(522), SITE(86410)), ({ const Value t143523 = K2_62393; ({ const Value t143524[] = {({ const Value t143525 = get(K2_62393, NM(207), SITE(86411)); ({ const Value t143526[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143525, NM(193), SITE(86412), t143526, uint32_t(1)); }); })}; invoke(t143523, NM(512), SITE(86413), t143524, uint32_t(1)); }); })}; invoke(t143521, NM(372), SITE(86414), t143522, uint32_t(2)); }); })}; invoke(t143519, NM(479), SITE(86415), t143520, uint32_t(1)); }); })}; invoke(t143517, NM(487), SITE(86416), t143518, uint32_t(2)); }); });
{ double e_62400 = 0.0;
for (; (e_62400 < 4.0); (e_62400 = (e_62400 + 1.0))) {
{
double a2_62401 = ((-23.0) + (e_62400 * 12.4)); double w_62402 = (8.0 + (3.0 * num(({ const Value t143528[] = {Value(e_62400)}; call(r4_62396, undefined, t143528, uint32_t(1)); }))));
(void)({ const Value t143529 = P15_62399; ({ const Value t143530[] = {Value(a2_62401), Value(6.6), Value(w_62402), Value(4.0), ({ const Value t143531 = T6_62395; ({ const Value t143532[] = {(less(({ const Value t143533[] = {Value((e_62400 + 9.0))}; call(r4_62396, undefined, t143533, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143531, NM(484), SITE(86417), t143532, uint32_t(1)); }); })}; invoke(t143529, NM(488), SITE(86418), t143530, uint32_t(5)); }); });
(void)({ const Value t143534 = P15_62399; ({ const Value t143535[] = {listed({listed({Value((a2_62401 - 0.8)), Value(10.4)}), listed({Value((a2_62401 + 2.0)), Value(16.0)}), listed({Value(((a2_62401 + w_62402) - 2.0)), Value(16.0)}), listed({Value(((a2_62401 + w_62402) + 0.8)), Value(10.4)})}), ({ const Value t143536 = T6_62395; ({ const Value t143537[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143536, NM(484), SITE(86419), t143537, uint32_t(1)); }); })}; invoke(t143534, NM(487), SITE(86420), t143535, uint32_t(2)); }); });
}
} }
(void)({ Value t143541 = get(K2_62393, NM(186), SITE(86422)); ({ const Value t143540 = ({ const Value t143538 = T6_62395; ({ const Value t143539[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143538, NM(484), SITE(86421), t143539, uint32_t(1)); }); }); set(t143541, NM(27), t143540, SITE(86423)); t143540; }); });
(void)({ const Value t143542 = get(K2_62393, NM(186), SITE(86424)); invoke(t143542, NM(119), SITE(86425), nullptr, uint32_t(0)); });
(void)({ const Value t143543 = get(K2_62393, NM(186), SITE(86426)); ({ const Value t143544[] = {({ const Value t143545 = P15_62399; ({ const Value t143546[] = {Value(30.0)}; invoke(t143545, NM(481), SITE(86427), t143546, uint32_t(1)); }); }), ({ const Value t143547 = P15_62399; ({ const Value t143548[] = {Value(9.6)}; invoke(t143547, NM(485), SITE(86428), t143548, uint32_t(1)); }); }), Value((3.6 * m3_62397)), Value(0.0), Value(G.TAU10_1097)}; invoke(t143543, NM(275), SITE(86429), t143544, uint32_t(5)); }); });
(void)({ const Value t143549 = get(K2_62393, NM(186), SITE(86430)); invoke(t143549, NM(204), SITE(86431), nullptr, uint32_t(0)); });
if (less(get(get(K2_62393, NM(207), SITE(86432)), NM(65), SITE(86433)), Value(0.01), 1)) {
{
(void)({ Value t143553 = get(K2_62393, NM(186), SITE(86435)); ({ const Value t143552 = ({ const Value t143550 = T6_62395; ({ const Value t143551[] = {Value(0.9)}; invoke(t143550, NM(66), SITE(86434), t143551, uint32_t(1)); }); }); set(t143553, NM(27), t143552, SITE(86436)); t143552; }); });
for (Walk t143554(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143554.next();) { Value a2_62403 = t143554.now();
(void)({ const Value t143555 = get(K2_62393, NM(186), SITE(86437)); ({ const Value t143556[] = {({ const Value t143557 = P15_62399; ({ const Value t143558[] = {a2_62403}; invoke(t143557, NM(481), SITE(86438), t143558, uint32_t(1)); }); }), ({ const Value t143559 = P15_62399; ({ const Value t143560[] = {Value(9.4)}; invoke(t143559, NM(485), SITE(86439), t143560, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143555, NM(46), SITE(86440), t143556, uint32_t(4)); }); });
}
}
}
return undefined;
}
// schnucken 39886
Value w9523(const Call& c) { (void)c;     Value K2_62573 = c[0]; Value q2_62574 = c[1]; Value T6_62575 = c[2]; 
(void)({ const Value t143874 = K2_62573; ({ const Value t143875[] = {q2_62574, TX(1688), made(SHAPE(1516), {Value((11.0 + double(i32((num(({ const Value t143876 = T6_62575; ({ const Value t143877[] = {Value(2.0)}; invoke(t143876, NM(61), SITE(86677), t143877, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11594), TX(11595)}), listed({TX(11596), TX(11597)}), listed({TX(11598), TX(11595)})})})}; invoke(t143874, NM(1579), SITE(86678), t143875, uint32_t(3)); }); });
if (less(get(get(K2_62573, NM(207), SITE(86679)), NM(577), SITE(86680)), Value((-3.0)), 1)) {
{
Value X_62576 = ({ Value t143880 = add(get(T6_62575, NM(481), SITE(86681)), Value(21.0)); add(t143880, Value((4.0 * num(({ const Value t143878 = T6_62575; ({ const Value t143879[] = {Value(3.0)}; invoke(t143878, NM(61), SITE(86682), t143879, uint32_t(1)); }); }))))); });
(void)({ const Value t143881 = K2_62573; ({ const Value t143882[] = {X_62576, get(T6_62575, NM(522), SITE(86683)), made(SHAPE(1517), {TX(11599), TX(11600), TX(1194), TX(374), Value(2.0), TX(11601), TX(1393), TX(509), Value((-1.0))})}; invoke(t143881, NM(579), SITE(86684), t143882, uint32_t(3)); }); });
(void)({ const Value t143883 = K2_62573; ({ const Value t143884[] = {TX(970), Value(({ double t143886 = (num(X_62576) - 3.0); (t143886 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t143885 = (num(get(K2_62573, NM(507), SITE(86685))) * 0.07); add(Value(t143885), get(q2_62574, NM(532), SITE(86686))); }))))))); })), get(T6_62575, NM(522), SITE(86687)), made(SHAPE(1518), {TX(11602), Value((num(get(K2_62573, NM(507), SITE(86688))) * 3.0))})}; invoke(t143883, NM(1161), SITE(86689), t143884, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 40075
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62688 = c[0]; Value r4_62689 = c[1]; Value s2_62690 = c[2]; 
Value q2_62691 = (less(({ const Value t144185[] = {Value(1.0)}; call(r4_62689, undefined, t144185, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62692 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144186 = P15_62688; ({ const Value t144187[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62691}; invoke(t144186, NM(488), SITE(86831), t144187, uint32_t(5)); }); });
(void)({ const Value t144188 = P15_62688; ({ const Value t144189[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144190 = P15_62688; ({ const Value t144191[] = {G.TILE2_1125}; invoke(t144190, NM(491), SITE(86832), t144191, uint32_t(1)); }); })}; invoke(t144188, NM(487), SITE(86833), t144189, uint32_t(2)); }); });
(void)({ const Value t144192[] = {P15_62688, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62690, Value(0.3)}; call(G.win_1128, undefined, t144192, uint32_t(9)); });
(void)({ const Value t144193 = P15_62688; ({ const Value t144194[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62691}; invoke(t144193, NM(488), SITE(86834), t144194, uint32_t(5)); }); });
(void)({ const Value t144195 = P15_62688; ({ const Value t144196[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62691}; invoke(t144195, NM(487), SITE(86835), t144196, uint32_t(2)); }); });
(void)({ const Value t144197 = P15_62688; ({ const Value t144198[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1134}; invoke(t144197, NM(349), SITE(86836), t144198, uint32_t(4)); }); });
(void)({ const Value t144199 = P15_62688; ({ const Value t144200[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144199, NM(488), SITE(86837), t144200, uint32_t(5)); }); });
(void)({ const Value t144201[] = {P15_62688, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62690, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144201, uint32_t(9)); });
for (Walk t144202(listed({Value(0.0), Value(19.0)})); t144202.next();) { Value a2_62693 = t144202.now();
{
(void)({ const Value t144203 = P15_62688; ({ const Value t144204[] = {a2_62693, Value((-2.0)), Value(7.6), Value(34.0), q2_62691}; invoke(t144203, NM(488), SITE(86838), t144204, uint32_t(5)); }); });
for (Walk t144205(listed({Value(11.0), Value(22.0), Value(31.0)})); t144205.next();) { Value b_62694 = t144205.now();
(void)({ const Value t144206 = P15_62688; ({ const Value t144207[] = {Value((num(a2_62693) - 0.3)), b_62694, Value(8.2), Value(0.8), w_62692}; invoke(t144206, NM(488), SITE(86839), t144207, uint32_t(5)); }); });
}
(void)({ const Value t144208[] = {P15_62688, add(a2_62693, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62690, a2_62693), Value(0.2)}; call(G.win_1128, undefined, t144208, uint32_t(9)); });
(void)({ const Value t144209[] = {P15_62688, add(a2_62693, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62690, a2_62693), Value(1.0)), Value(0.2)}; call(G.win_1128, undefined, t144209, uint32_t(9)); });
(void)({ const Value t144210[] = {P15_62688, add(a2_62693, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1130, undefined, t144210, uint32_t(4)); });
(void)({ const Value t144211[] = {P15_62688, a2_62693, Value(32.0), Value(7.6), G.COPPER_1123}; call(G.onion_1132, undefined, t144211, uint32_t(5)); });
}
}
return undefined;
}
// at19 40461
double f9576(Value p_62843, Value l_62838, Value T6_62839) { 
return ({ double t144601 = ({ Value t144600 = get(p_62843, NM(7), SITE(87081)); (num(t144600) - num(get(element(l_62838, 0.0), NM(7), SITE(87082)))); }); (t144601 / num(get(T6_62839, NM(302), SITE(87083)))); });
}
// archbridge 40550
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62913 = c[0]; Value i_62914 = c[1]; Value T6_62915 = c[2]; 
Value R6_62916 = ({ const Value t144745[] = {K2_62913}; call(G.wet_1163, undefined, t144745, uint32_t(1)); });
if ((!truthy(R6_62916) || ({ Value t144748 = ({ const Value t144746 = get(K2_62913, NM(104), SITE(87187)); ({ const Value t144747[] = {get(i_62914, NM(103), SITE(87188)), Value(150.0)}; invoke(t144746, NM(81), SITE(87189), t144747, uint32_t(2)); }); }); less(t144748, get(R6_62916, NM(677), SITE(87190)), 1); }))) {
return undefined;
}
const Value t144749 = K2_62913; needObject(t144749); Value c2_62917 = get(t144749, NM(186), SITE(87191)); Value L5_62918 = get(t144749, NM(207), SITE(87192)); Value B14_62919 = add(({ const Value t144750[] = {get(K2_62913, NM(515), SITE(87193)), get(i_62914, NM(103), SITE(87194))}; call(G.far3_1114, undefined, t144750, uint32_t(2)); }), Value(6.0)); double z0_62920 = 80.0; double wide4_62921 = 24.0; Value H7_62922 = add(get(R6_62916, NM(677), SITE(87195)), Value(12.0)); Value mat5_62923 = ({ const Value t144751[] = {K2_62913, Value(130.0)}; call(G.matAt_1150, undefined, t144751, uint32_t(2)); }); Value steel_62924 = ({ const Value t144752[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_62923, undefined, t144752, uint32_t(1)); }); Value dark5_62925 = ({ const Value t144753[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_62923, undefined, t144753, uint32_t(1)); }); Value stone3_62926 = ({ const Value t144754[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_62923, undefined, t144754, uint32_t(1)); }); Value deckq_62927 = ({ const Value t144755[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_62923, undefined, t144755, uint32_t(1)); }); double x02_62930 = (num(get(i_62914, NM(103), SITE(87196))) - (wide4_62921 / 2.0)); Value x12_62931 = add(get(i_62914, NM(103), SITE(87197)), Value((wide4_62921 / 2.0)));
if ((({ double t144757 = ({ Value t144756 = element(f9597(x12_62931, H7_62922, Value(z0_62920), K2_62913), 0.0); Jmax(num(t144756), num(element(f9597(x12_62931, H7_62922, B14_62919, K2_62913), 0.0))); }); (t144757 < (num(get(get(K2_62913, NM(488), SITE(87198)), NM(7), SITE(87199))) - 60.0)); }) || ({ double t144759 = ({ Value t144758 = element(f9597(Value(x02_62930), H7_62922, Value(z0_62920), K2_62913), 0.0); Jmin(num(t144758), num(element(f9597(Value(x02_62930), H7_62922, B14_62919, K2_62913), 0.0))); }); less(Value(t144759), add(get(K2_62913, NM(526), SITE(87200)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_62932 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_62934 = 14.0;
Value near__62936 = (({ Value t144764 = ({ const Value t144760 = K2_62913; ({ const Value t144761[] = {get(i_62914, NM(103), SITE(87201)), Value(130.0)}; invoke(t144760, NM(523), SITE(87202), t144761, uint32_t(2)); }); }); less(t144764, ({ const Value t144762 = K2_62913; ({ const Value t144763[] = {get(K2_62913, NM(103), SITE(87203)), Value(130.0)}; invoke(t144762, NM(523), SITE(87204), t144763, uint32_t(2)); }); }), 1); }) ? Value(x02_62930) : x12_62931); Value far_2_62937 = (equal(near__62936, Value(x02_62930)) ? x12_62931 : Value(x02_62930));
for (Walk t144765(listed({element(cut3_62932, 2.0), element(cut3_62932, 1.0)})); t144765.next();) { Value u_62964 = t144765.now();
{
Value z_62965 = f9600(u_62964, z0_62920, B14_62919);
(void)f9598(listed({({ double t144766 = (num(get(R6_62916, NM(677), SITE(87205))) - 1.0); f9597(Value((x02_62930 - 2.0)), Value(t144766), add(z_62965, Value(4.0)), K2_62913); }), ({ double t144767 = (num(H7_62922) - 2.0); f9597(Value((x02_62930 - 2.0)), Value(t144767), add(z_62965, Value(4.0)), K2_62913); }), ({ Value t144768 = add(x12_62931, Value(2.0)); double t144769 = (num(H7_62922) - 2.0); f9597(t144768, Value(t144769), add(z_62965, Value(4.0)), K2_62913); }), ({ Value t144770 = add(x12_62931, Value(2.0)); double t144771 = (num(get(R6_62916, NM(677), SITE(87206))) - 1.0); f9597(t144770, Value(t144771), add(z_62965, Value(4.0)), K2_62913); })}), stone3_62926, undefined, c2_62917, K2_62913);
(void)({ Value t144777 = listed({({ double t144772 = (num(get(R6_62916, NM(677), SITE(87207))) - 1.0); f9597(near__62936, Value(t144772), Value((num(z_62965) - 4.0)), K2_62913); }), ({ double t144773 = (num(H7_62922) - 2.0); f9597(near__62936, Value(t144773), Value((num(z_62965) - 4.0)), K2_62913); }), ({ double t144774 = (num(H7_62922) - 2.0); f9597(near__62936, Value(t144774), add(z_62965, Value(4.0)), K2_62913); }), ({ double t144775 = (num(get(R6_62916, NM(677), SITE(87208))) - 1.0); f9597(near__62936, Value(t144775), add(z_62965, Value(4.0)), K2_62913); })}); f9598(t144777, ({ const Value t144776[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_62923, undefined, t144776, uint32_t(1)); }), undefined, c2_62917, K2_62913); });
(void)f9598(listed({({ double t144778 = (num(get(R6_62916, NM(677), SITE(87209))) - 1.0); f9597(Value((x02_62930 - 2.0)), Value(t144778), Value((num(z_62965) - 4.0)), K2_62913); }), ({ double t144779 = (num(H7_62922) - 2.0); f9597(Value((x02_62930 - 2.0)), Value(t144779), Value((num(z_62965) - 4.0)), K2_62913); }), ({ Value t144780 = add(x12_62931, Value(2.0)); double t144781 = (num(H7_62922) - 2.0); f9597(t144780, Value(t144781), Value((num(z_62965) - 4.0)), K2_62913); }), ({ Value t144782 = add(x12_62931, Value(2.0)); double t144783 = (num(get(R6_62916, NM(677), SITE(87210))) - 1.0); f9597(t144782, Value(t144783), Value((num(z_62965) - 4.0)), K2_62913); })}), stone3_62926, undefined, c2_62917, K2_62913);
}
}
(void)f9601(far_2_62937, dark5_62925, 1.0, cut3_62932, N8_62934, H7_62922, c2_62917, z0_62920, B14_62919, K2_62913);
(void)({ Value t144786 = listed({f9597(Value(x02_62930), Value((num(H7_62922) - 2.0)), Value(z0_62920), K2_62913), f9597(Value(x02_62930), Value((num(H7_62922) - 2.0)), B14_62919, K2_62913), f9597(x12_62931, Value((num(H7_62922) - 2.0)), B14_62919, K2_62913), f9597(x12_62931, Value((num(H7_62922) - 2.0)), Value(z0_62920), K2_62913)}); f9598(t144786, ({ const Value t144784 = K2_62913; ({ const Value t144785[] = {G.BLACK3_1032, Value(0.35)}; invoke(t144784, NM(479), SITE(87211), t144785, uint32_t(2)); }); }), Value(false), c2_62917, K2_62913); });
(void)f9598(listed({f9597(near__62936, Value((num(H7_62922) - 2.2)), Value(z0_62920), K2_62913), f9597(near__62936, Value((num(H7_62922) - 2.2)), B14_62919, K2_62913), f9597(near__62936, H7_62922, B14_62919, K2_62913), f9597(near__62936, H7_62922, Value(z0_62920), K2_62913)}), deckq_62927, undefined, c2_62917, K2_62913);
{
double len3_62966 = 70.0; double way4_62967 = ((num(B14_62919) - z0_62920) + (len3_62966 * 2.0)); double t_62968 = Jmod(num(({ double t144787 = (num(get(K2_62913, NM(507), SITE(87212))) * 9.0); add(Value(t144787), get(i_62914, NM(516), SITE(87213))); })), (way4_62967 * 2.0)); double dir_62969 = ((t_62968 < way4_62967) ? 1.0 : (-1.0)); double a2_62970 = ((dir_62969 > 0.0) ? ((z0_62920 - len3_62966) + t_62968) : (num(add(B14_62919, Value(len3_62966))) - (t_62968 - way4_62967))); Value za_62971 = ({ const Value t144788[] = {Value(a2_62970), Value(z0_62920), B14_62919}; call(G.clamp4_264, undefined, t144788, uint32_t(3)); }); Value zb_62972 = ({ const Value t144789[] = {Value((a2_62970 + len3_62966)), Value(z0_62920), B14_62919}; call(G.clamp4_264, undefined, t144789, uint32_t(3)); }); Value X_62973 = get(i_62914, NM(103), SITE(87214));
if (((num(zb_62972) - num(za_62971)) > 2.0)) {
{
(void)({ Value t144791 = listed({f9597(X_62973, H7_62922, za_62971, K2_62913), f9597(X_62973, add(H7_62922, Value(3.7)), za_62971, K2_62913), f9597(X_62973, add(H7_62922, Value(3.7)), zb_62972, K2_62913), f9597(X_62973, H7_62922, zb_62972, K2_62913)}); f9598(t144791, ({ const Value t144790[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_62923, undefined, t144790, uint32_t(1)); }), undefined, c2_62917, K2_62913); });
Value w_62974 = Value(array());
{ Value z_62975 = add(za_62971, Value(3.0));
for (; ({ Value t144793 = z_62975; less(t144793, Value((num(zb_62972) - 3.0)), 0); }); (void)(z_62975 = add(z_62975, Value(6.0)))) {
(void)({ const Value t144794 = w_62974; ({ const Value t144795[] = {listed({({ Value t144796 = add(H7_62922, Value(1.7)); f9597(X_62973, t144796, z_62975, K2_62913); }), ({ Value t144797 = add(H7_62922, Value(2.9)); f9597(X_62973, t144797, z_62975, K2_62913); }), ({ Value t144798 = add(H7_62922, Value(2.9)); f9597(X_62973, t144798, add(z_62975, Value(4.0)), K2_62913); }), ({ Value t144799 = add(H7_62922, Value(1.7)); f9597(X_62973, t144799, add(z_62975, Value(4.0)), K2_62913); })})}; invoke(t144794, NM(2), SITE(87215), t144795, uint32_t(1)); }); });
} }
for (Walk t144800(w_62974); t144800.next();) { Value q2_62976 = t144800.now();
(void)f9598(q2_62976, ({ const Value t144801 = K2_62913; ({ const Value t144802[] = {({ const Value t144803 = K2_62913; ({ const Value t144804[] = {({ const Value t144805 = L5_62918; ({ const Value t144806[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t144805, NM(193), SITE(87216), t144806, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144807 = L5_62918; ({ const Value t144808[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144807, NM(220), SITE(87217), t144808, uint32_t(4)); }); }))))}; invoke(t144803, NM(480), SITE(87218), t144804, uint32_t(3)); }); })}; invoke(t144801, NM(479), SITE(87219), t144802, uint32_t(1)); }); }), Value(false), c2_62917, K2_62913);
}
}
}
}
(void)f9601(near__62936, steel_62924, 1.4, cut3_62932, N8_62934, H7_62922, c2_62917, z0_62920, B14_62919, K2_62913);
if (less(get(L5_62918, NM(65), SITE(87220)), Value(0.02), 1)) {
{ double e_62977 = 0.0;
for (; (e_62977 <= 24.0); (e_62977 = (e_62977 + 1.0))) {
{
Value z_62978 = f9600(Value((e_62977 / 24.0)), z0_62920, B14_62919); const Value t144810 = listOf(f9597(near__62936, add(H7_62922, Value(1.4)), z_62978, K2_62913)); Value x_62979 = element(t144810, 0.0); Value y_62980 = element(t144810, 1.0); Value r4_62981 = ({ const Value t144811[] = {Value(((70.0 / num(z_62978)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t144811, uint32_t(3)); });
(void)({ const Value t144816 = ({ const Value t144812 = K2_62913; ({ const Value t144813[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t144814 = L5_62918; ({ const Value t144815[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144814, NM(220), SITE(87221), t144815, uint32_t(4)); }); }))))}; invoke(t144812, NM(479), SITE(87222), t144813, uint32_t(2)); }); }); set(c2_62917, NM(27), t144816, SITE(87223)); t144816; });
(void)({ const Value t144817 = c2_62917; ({ const Value t144818[] = {Value((num(x_62979) - (num(r4_62981) / 2.0))), Value((num(y_62980) - (num(r4_62981) / 2.0))), r4_62981, r4_62981}; invoke(t144817, NM(46), SITE(87224), t144818, uint32_t(4)); }); });
}
} }
}
double zr_62938 = (z0_62920 - 3.0);
(void)({ Value t144820 = listed({f9597(Value(x02_62930), H7_62922, Value(zr_62938), K2_62913), f9597(Value((x02_62930 - 96.0)), add(get(R6_62916, NM(677), SITE(87225)), Value(4.0)), Value(zr_62938), K2_62913), f9597(Value((x02_62930 - 96.0)), Value((num(get(R6_62916, NM(677), SITE(87226))) - 1.0)), Value(zr_62938), K2_62913), f9597(Value(x02_62930), Value((num(get(R6_62916, NM(677), SITE(87227))) - 1.0)), Value(zr_62938), K2_62913)}); f9598(t144820, ({ const Value t144819[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_62923, undefined, t144819, uint32_t(1)); }), undefined, c2_62917, K2_62913); });
for (Walk t144821(listed({x12_62931, Value(x02_62930)})); t144821.next();) { Value X_62982 = t144821.now();
{
Value P15_62983 = f419(K2_62913, made(SHAPE(76), {({ const Value t144822 = K2_62913; ({ const Value t144823[] = {X_62982, Value((z0_62920 - 2.0))}; invoke(t144822, NM(523), SITE(87228), t144823, uint32_t(2)); }); }), ({ const Value t144824 = K2_62913; ({ const Value t144825[] = {H7_62922, Value((z0_62920 - 2.0))}; invoke(t144824, NM(524), SITE(87229), t144825, uint32_t(2)); }); }), Value(({ Value t144826 = get(K2_62913, NM(116), SITE(87230)); (num(t144826) / num(add(Value((z0_62920 - 2.0)), get(K2_62913, NM(517), SITE(87231))))); })), mat5_62923, ({ const Value t144827 = K2_62913; ({ const Value t144828[] = {get(K2_62913, NM(49), SITE(87232)), Value(0.6)}; invoke(t144827, NM(479), SITE(87233), t144828, uint32_t(2)); }); }), get(T6_62915, NM(61), SITE(87234))}), undefined);
(void)({ const Value t144829 = P15_62983; ({ const Value t144830[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t144829, NM(488), SITE(87235), t144830, uint32_t(5)); }); });
(void)({ const Value t144831 = P15_62983; ({ const Value t144832[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t144833 = P15_62983; ({ const Value t144834[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t144833, NM(491), SITE(87236), t144834, uint32_t(1)); }); })}; invoke(t144831, NM(487), SITE(87237), t144832, uint32_t(2)); }); });
(void)({ const Value t144835 = P15_62983; ({ const Value t144836[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_62914, NM(516), SITE(87238)))) & i32(511.0))), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144835, NM(495), SITE(87239), t144836, uint32_t(10)); }); });
}
}
{
Value l_62984 = Value(array());
{ double e_62985 = 0.0;
for (; (e_62985 < 7.0); (e_62985 = (e_62985 + 1.0))) {
{
double a2_62986 = ((x02_62930 - 12.0) - (e_62985 * 11.0)); double h4_62987 = (num(({ const Value t144838[] = {H7_62922, add(get(R6_62916, NM(677), SITE(87240)), Value(4.0)), Value((((e_62985 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t144838, uint32_t(3)); })) - 2.4); Value f0_62988 = ({ const Value t144839 = get(K2_62913, NM(104), SITE(87241)); ({ const Value t144840[] = {Value(a2_62986), Value(zr_62938)}; invoke(t144839, NM(81), SITE(87242), t144840, uint32_t(2)); }); });
if (((h4_62987 - num(f0_62988)) > 2.6)) {
(void)({ const Value t144841 = l_62984; ({ const Value t144842[] = {listed({Value(a2_62986), f0_62988, Value(h4_62987)})}; invoke(t144841, NM(2), SITE(87243), t144842, uint32_t(1)); }); });
}
}
} }
for (Walk t144843(l_62984); t144843.next();) { const Value t144844 = listOf(t144843.now()); Value a2_62989 = element(t144844, 0.0); Value f0_62990 = element(t144844, 1.0); Value h4_62991 = element(t144844, 2.0);
{
(void)({ const Value t144845 = c2_62917; invoke(t144845, NM(119), SITE(87244), nullptr, uint32_t(0)); });
(void)({ const Value t144846 = c2_62917; ({ Arr* t144847 = array(1); spread(t144847, f9597(Value((num(a2_62989) - 3.4)), f0_62990, Value(zr_62938), K2_62913)); const Value t144847r = invoke(t144846, NM(326), SITE(87245), t144847->a, uint32_t(t144847->n)); keep(t144847); t144847r; }); });
(void)({ const Value t144848 = c2_62917; ({ Arr* t144849 = array(1); spread(t144849, ({ double t144850 = (num(a2_62989) - 3.4); f9597(Value(t144850), Value((num(add(f0_62990, h4_62991)) / 2.0)), Value(zr_62938), K2_62913); })); const Value t144849r = invoke(t144848, NM(276), SITE(87246), t144849->a, uint32_t(t144849->n)); keep(t144849); t144849r; }); });
(void)({ const Value t144851 = c2_62917; ({ Arr* t144852 = array(2); spread(t144852, f9597(Value((num(a2_62989) - 3.0)), h4_62991, Value(zr_62938), K2_62913)); spread(t144852, f9597(a2_62989, h4_62991, Value(zr_62938), K2_62913)); const Value t144852r = invoke(t144851, NM(327), SITE(87247), t144852->a, uint32_t(t144852->n)); keep(t144852); t144852r; }); });
(void)({ const Value t144853 = c2_62917; ({ Arr* t144854 = array(2); spread(t144854, f9597(add(a2_62989, Value(3.0)), h4_62991, Value(zr_62938), K2_62913)); spread(t144854, ({ Value t144855 = add(a2_62989, Value(3.4)); f9597(t144855, Value((num(add(f0_62990, h4_62991)) / 2.0)), Value(zr_62938), K2_62913); })); const Value t144854r = invoke(t144853, NM(327), SITE(87248), t144854->a, uint32_t(t144854->n)); keep(t144854); t144854r; }); });
(void)({ const Value t144856 = c2_62917; ({ Arr* t144857 = array(1); spread(t144857, f9597(add(a2_62989, Value(3.4)), f0_62990, Value(zr_62938), K2_62913)); const Value t144857r = invoke(t144856, NM(276), SITE(87249), t144857->a, uint32_t(t144857->n)); keep(t144857); t144857r; }); });
(void)({ const Value t144858 = c2_62917; invoke(t144858, NM(277), SITE(87250), nullptr, uint32_t(0)); });
(void)({ const Value t144860 = ({ const Value t144859[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_62923, undefined, t144859, uint32_t(1)); }); set(c2_62917, NM(27), t144860, SITE(87251)); t144860; });
(void)({ const Value t144861 = c2_62917; invoke(t144861, NM(204), SITE(87252), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 40668
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63010 = c[0]; Value i_63011 = c[1]; Value T6_63012 = c[2]; 
Value P15_63013 = f419(K2_63010, T6_63012, undefined); const Value t144970 = K2_63010; needObject(t144970); Value c2_63014 = get(t144970, NM(186), SITE(87322)); Value L5_63015 = get(t144970, NM(207), SITE(87323)); double W9_63016 = 8.4; double D11_63017 = 13.0;
(void)({ const Value t144971 = P15_63013; ({ const Value t144972[] = {listed({listed({Value((-W9_63016)), Value(0.0)}), f9605(Value((-W9_63016)), 0.0, Value(f9604(Value(D11_63017)))), f9605(Value(W9_63016), 0.0, Value(f9604(Value(D11_63017)))), listed({Value(W9_63016), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t144971, NM(487), SITE(87324), t144972, uint32_t(2)); }); });
{
double u_63026 = f9604(Value(D11_63017)); const Value t144973 = listOf(f9605(Value((-W9_63016)), 0.0, Value(u_63026))); Value a2_63027 = element(t144973, 0.0); Value b_63028 = element(t144973, 1.0); const Value t144974 = listOf(f9605(Value(W9_63016), 0.0, Value(u_63026))); Value d_63029 = element(t144974, 0.0);
(void)({ const Value t144975 = P15_63013; ({ const Value t144976[] = {listed({listed({a2_63027, b_63028}), listed({a2_63027, add(b_63028, Value(4.0))}), listed({d_63029, add(b_63028, Value(4.0))}), listed({d_63029, b_63028})}), ({ const Value t144977 = K2_63010; ({ const Value t144978[] = {get(get(K2_63010, NM(207), SITE(87325)), NM(506), SITE(87326))}; invoke(t144977, NM(479), SITE(87327), t144978, uint32_t(1)); }); })}; invoke(t144975, NM(487), SITE(87328), t144976, uint32_t(2)); }); });
(void)({ const Value t144979 = P15_63013; ({ const Value t144980[] = {listed({listed({Value((-0.7)), b_63028}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63028})}), ({ const Value t144981[] = {Value(0.86)}; call(G.stone_1157, undefined, t144981, uint32_t(1)); })}; invoke(t144979, NM(487), SITE(87329), t144980, uint32_t(2)); }); });
(void)({ const Value t144982 = P15_63013; ({ const Value t144983[] = {Value((-0.35)), b_63028, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t144982, NM(488), SITE(87330), t144983, uint32_t(6)); }); });
for (Walk t144984(listed({Value((-1.35)), Value(0.55)})); t144984.next();) { Value q2_63030 = t144984.now();
{
(void)({ const Value t144985 = P15_63013; ({ const Value t144986[] = {q2_63030, b_63028, Value(0.9), Value((6.2 - num(b_63028))), ({ const Value t144987[] = {Value(0.94)}; call(G.stone_1157, undefined, t144987, uint32_t(1)); })}; invoke(t144985, NM(488), SITE(87331), t144986, uint32_t(5)); }); });
(void)({ const Value t144988 = P15_63013; ({ const Value t144989[] = {add(q2_63030, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t144988, NM(488), SITE(87332), t144989, uint32_t(6)); }); });
(void)({ const Value t144990 = P15_63013; ({ const Value t144991[] = {listed({listed({q2_63030, Value(6.2)}), listed({add(q2_63030, Value(0.45)), Value(9.4)}), listed({add(q2_63030, Value(0.9)), Value(6.2)})}), ({ const Value t144992[] = {Value(0.8)}; call(G.stone_1157, undefined, t144992, uint32_t(1)); })}; invoke(t144990, NM(487), SITE(87333), t144991, uint32_t(2)); }); });
}
}
}
{ double e_63031 = (D11_63017 - 1.0);
for (; (e_63031 >= 0.0); (e_63031 = (e_63031 - 1.0))) {
for (Walk t144994(listed({Value((-1.0)), Value(1.0)})); t144994.next();) { Value d_63032 = t144994.now();
{
double u0_63033 = f9604(Value(e_63031)); double u1_63034 = f9604(Value((e_63031 + 1.0))); double h4_63035 = (12.0 + (5.0 * num(({ const Value t144995[] = {get(i_63011, NM(516), SITE(87334)), Value(e_63031), add(d_63032, Value(2.0))}; call(G.hash_268, undefined, t144995, uint32_t(3)); })))); Value q2_63036 = ({ Value t144997 = G.TINTS_1158; element(t144997, double(i32((num(({ const Value t144996[] = {get(i_63011, NM(516), SITE(87335)), Value(e_63031), add(d_63032, Value(5.0))}; call(G.hash_268, undefined, t144996, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63037 = f9605(Value((num(d_63032) * W9_63016)), 0.0, Value(u0_63033)); Value B14_63038 = f9605(Value((num(d_63032) * W9_63016)), h4_63035, Value(u0_63033)); Value C7_63039 = f9605(Value((num(d_63032) * W9_63016)), h4_63035, Value(u1_63034)); Value E2_63040 = f9605(Value((num(d_63032) * W9_63016)), 0.0, Value(u1_63034));
(void)({ const Value t144998 = P15_63013; ({ const Value t144999[] = {listed({A3_63037, B14_63038, C7_63039, E2_63040}), q2_63036}; invoke(t144998, NM(487), SITE(87336), t144999, uint32_t(2)); }); });
(void)({ const Value t145000 = P15_63013; ({ const Value t145001[] = {listed({A3_63037, B14_63038, C7_63039, E2_63040}), Value((less(d_63032, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t145000, NM(215), SITE(87337), t145001, uint32_t(2)); }); });
Value s2_63041 = listed({({ double t145003 = (num(d_63032) * W9_63016); f9605(Value(t145003), 0.3, ({ const Value t145002[] = {Value(u0_63033), Value(u1_63034), Value(0.1)}; call(G.mix3_265, undefined, t145002, uint32_t(3)); })); }), ({ double t145005 = (num(d_63032) * W9_63016); f9605(Value(t145005), 3.2, ({ const Value t145004[] = {Value(u0_63033), Value(u1_63034), Value(0.1)}; call(G.mix3_265, undefined, t145004, uint32_t(3)); })); }), ({ double t145007 = (num(d_63032) * W9_63016); f9605(Value(t145007), 3.2, ({ const Value t145006[] = {Value(u0_63033), Value(u1_63034), Value(0.9)}; call(G.mix3_265, undefined, t145006, uint32_t(3)); })); }), ({ double t145009 = (num(d_63032) * W9_63016); f9605(Value(t145009), 0.3, ({ const Value t145008[] = {Value(u0_63033), Value(u1_63034), Value(0.9)}; call(G.mix3_265, undefined, t145008, uint32_t(3)); })); })});
(void)({ const Value t145010 = P15_63013; ({ const Value t145011[] = {s2_63041, ({ const Value t145012 = K2_63010; ({ const Value t145013[] = {({ const Value t145014 = K2_63010; ({ const Value t145015[] = {({ const Value t145016 = L5_63015; ({ const Value t145017[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145016, NM(193), SITE(87338), t145017, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145020 = (0.85 * num(({ const Value t145018 = L5_63015; ({ const Value t145019[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145018, NM(220), SITE(87339), t145019, uint32_t(4)); }); }))); (t145020 * ((less(get(K2_63010, NM(633), SITE(87340)), Value(21.5), 1) || less(get(K2_63010, NM(633), SITE(87341)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145014, NM(480), SITE(87342), t145015, uint32_t(3)); }); })}; invoke(t145012, NM(479), SITE(87343), t145013, uint32_t(1)); }); }), Value((e_63031 < 4.0))}; invoke(t145010, NM(487), SITE(87344), t145011, uint32_t(3)); }); });
(void)({ const Value t145021 = P15_63013; ({ const Value t145022[] = {listed({({ double t145024 = (num(d_63032) * W9_63016); f9605(Value(t145024), 3.3, ({ const Value t145023[] = {Value(u0_63033), Value(u1_63034), Value(0.06)}; call(G.mix3_265, undefined, t145023, uint32_t(3)); })); }), ({ double t145026 = (num(d_63032) * W9_63016); f9605(Value(t145026), 4.0, ({ const Value t145025[] = {Value(u0_63033), Value(u1_63034), Value(0.06)}; call(G.mix3_265, undefined, t145025, uint32_t(3)); })); }), ({ double t145028 = (num(d_63032) * W9_63016); f9605(Value(t145028), 4.0, ({ const Value t145027[] = {Value(u0_63033), Value(u1_63034), Value(0.94)}; call(G.mix3_265, undefined, t145027, uint32_t(3)); })); }), ({ double t145030 = (num(d_63032) * W9_63016); f9605(Value(t145030), 3.3, ({ const Value t145029[] = {Value(u0_63033), Value(u1_63034), Value(0.94)}; call(G.mix3_265, undefined, t145029, uint32_t(3)); })); })}), ({ Value t145031 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145031, Jmod(num(add(add(Value((e_63031 * 2.0)), d_63032), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145021, NM(487), SITE(87345), t145022, uint32_t(3)); }); });
if ((e_63031 < 6.0)) {
{ double f3_63042 = 0.0;
for (; (f3_63042 < 3.0); (f3_63042 = (f3_63042 + 1.0))) {
{ double k_63043 = 0.0;
for (; (k_63043 < 2.0); (k_63043 = (k_63043 + 1.0))) {
{
Value g_63044 = ({ const Value t145034[] = {Value(u0_63033), Value(u1_63034), Value((0.2 + (k_63043 * 0.42)))}; call(G.mix3_265, undefined, t145034, uint32_t(3)); }); Value g2_63045 = ({ const Value t145035[] = {Value(u0_63033), Value(u1_63034), Value((0.4 + (k_63043 * 0.42)))}; call(G.mix3_265, undefined, t145035, uint32_t(3)); }); double y_63046 = (5.0 + (f3_63042 * 3.0));
if (((y_63046 + 1.8) > h4_63035)) {
continue;
}
(void)({ const Value t145036 = P15_63013; ({ const Value t145037[] = {listed({f9605(Value((num(d_63032) * W9_63016)), y_63046, g_63044), f9605(Value((num(d_63032) * W9_63016)), (y_63046 + 1.7), g_63044), f9605(Value((num(d_63032) * W9_63016)), (y_63046 + 1.7), g2_63045), f9605(Value((num(d_63032) * W9_63016)), y_63046, g2_63045)}), ({ const Value t145038 = K2_63010; ({ const Value t145039[] = {({ const Value t145040 = K2_63010; ({ const Value t145041[] = {({ const Value t145042 = L5_63015; ({ const Value t145043[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145042, NM(193), SITE(87346), t145043, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t145044 = L5_63015; ({ const Value t145045[] = {({ const Value t145046[] = {get(i_63011, NM(516), SITE(87347)), Value(e_63031), Value(f3_63042)}; call(G.hash_268, undefined, t145046, uint32_t(3)); }), ({ const Value t145047[] = {get(i_63011, NM(516), SITE(87348)), Value(e_63031), Value((f3_63042 + 4.0))}; call(G.hash_268, undefined, t145047, uint32_t(3)); })}; invoke(t145044, NM(154), SITE(87349), t145045, uint32_t(2)); }); }))))}; invoke(t145040, NM(480), SITE(87350), t145041, uint32_t(3)); }); })}; invoke(t145038, NM(479), SITE(87351), t145039, uint32_t(1)); }); }), Value(false)}; invoke(t145036, NM(487), SITE(87352), t145037, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63020 = ({ const Value t145048[] = {K2_63010}; call(G.doyOf_1039, undefined, t145048, uint32_t(1)); }); bool xmas_63021 = (less(doy_63020, Value(328.0), 1) || less(doy_63020, Value(6.0), 0));
for (Walk t145049(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145049.next();) { Value e_63047 = t145049.now();
{
double u_63048 = f9604(e_63047); Value l_63049 = Value(array());
{ double k_63050 = 0.0;
for (; (k_63050 <= 12.0); (k_63050 = (k_63050 + 1.0))) {
(void)({ const Value t145051 = l_63049; ({ const Value t145052[] = {({ double t145053 = ((-W9_63016) + (((2.0 * W9_63016) * k_63050) / 12.0)); f9605(Value(t145053), (8.6 - (1.4 * std::sin(((k_63050 / 12.0) * M_PI)))), Value(u_63048)); })}; invoke(t145051, NM(2), SITE(87353), t145052, uint32_t(1)); }); });
} }
(void)({ const Value t145054 = P15_63013; ({ const Value t145055[] = {listed({l_63049}), get(P15_63013, NM(190), SITE(87354)), Value(0.8)}; invoke(t145054, NM(210), SITE(87355), t145055, uint32_t(3)); }); });
if (xmas_63021) {
{ double k_63051 = 1.0;
for (; (k_63051 < 12.0); (k_63051 = (k_63051 + 1.0))) {
{
(void)({ const Value t145057 = P15_63013; ({ Arr* t145058 = array(4); spread(t145058, element(l_63049, k_63051)); t145058->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63013, NM(302), SITE(87356)))) * (1.0 - u_63048))))); t145058->push(({ Value t145059 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145059, Jmod(k_63051, 3.0)); })); t145058->push(Value(0.95)); const Value t145058r = invoke(t145057, NM(133), SITE(87357), t145058->a, uint32_t(t145058->n)); keep(t145058); t145058r; }); });
}
} }
}
}
}
if (less(get(get(K2_63010, NM(207), SITE(87358)), NM(577), SITE(87359)), Value((-12.0)), 1)) {
{ double e_63052 = 0.0;
for (; (e_63052 < 16.0); (e_63052 = (e_63052 + 1.0))) {
{
double u_63053 = f9604(Value(((6.4 * (1.0 - (e_63052 / 16.0))) + 0.1))); Value v_63054 = ({ const Value t145061[] = {K2_63010, Value(0.8), Value(0.3), ({ const Value t145062[] = {Value(e_63052), Value(4.0)}; call(G.hash_268, undefined, t145062, uint32_t(2)); })}; call(G.toFro_1038, undefined, t145061, uint32_t(4)); }); const Value t145065 = listOf(f9605(({ double t145064 = (((num(({ const Value t145063[] = {Value(e_63052), get(i_63011, NM(516), SITE(87360))}; call(G.hash_268, undefined, t145063, uint32_t(2)); })) - 0.5) * W9_63016) * 1.7); add(Value(t145064), get(v_63054, NM(7), SITE(87361))); }), 0.0, Value(u_63053))); Value x_63055 = element(t145065, 0.0); Value y_63056 = element(t145065, 1.0); double k_63057 = (1.0 - u_63053); const Value t145068 = listOf(listed({({ const Value t145066 = P15_63013; ({ const Value t145067[] = {x_63055}; invoke(t145066, NM(481), SITE(87362), t145067, uint32_t(1)); }); })})); Value X_63058 = element(t145068, 0.0); double h4_63059 = ((1.72 * k_63057) * num(get(P15_63013, NM(302), SITE(87363))));
for (Walk t145069(listed({Value((-1.0)), Value(1.0)})); t145069.next();) { Value q2_63060 = t145069.now();
{
(void)({ const Value t145070 = c2_63014; invoke(t145070, NM(119), SITE(87364), nullptr, uint32_t(0)); });
(void)({ const Value t145071 = c2_63014; ({ const Value t145072[] = {add(X_63058, Value(((num(q2_63060) * h4_63059) * 0.02))), Value((num(({ const Value t145073 = P15_63013; ({ const Value t145074[] = {y_63056}; invoke(t145073, NM(485), SITE(87365), t145074, uint32_t(1)); }); })) - (h4_63059 * 0.5)))}; invoke(t145071, NM(326), SITE(87366), t145072, uint32_t(2)); }); });
(void)({ const Value t145075 = c2_63014; ({ const Value t145076[] = {add(X_63058, Value(({ double t145078 = (num(q2_63060) * h4_63059); (t145078 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145077 = (num(get(K2_63010, NM(507), SITE(87367))) * 2.6); (t145077 + e_63052); })))))); }))), ({ const Value t145079 = P15_63013; ({ const Value t145080[] = {y_63056}; invoke(t145079, NM(485), SITE(87368), t145080, uint32_t(1)); }); })}; invoke(t145075, NM(276), SITE(87369), t145076, uint32_t(2)); }); });
(void)({ const Value t145083 = ({ const Value t145081 = P15_63013; ({ const Value t145082[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145081, NM(178), SITE(87370), t145082, uint32_t(1)); }); }); set(c2_63014, NM(289), t145083, SITE(87371)); t145083; });
(void)({ const double t145084 = Jmax(0.8, (h4_63059 * 0.085)); set(c2_63014, NM(290), Value(t145084), SITE(87372)); t145084; });
(void)({ const Value t145085 = c2_63014; invoke(t145085, NM(291), SITE(87373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145086 = c2_63014; invoke(t145086, NM(119), SITE(87374), nullptr, uint32_t(0)); });
(void)({ const Value t145087 = c2_63014; ({ const Value t145088[] = {X_63058, Value((num(({ const Value t145089 = P15_63013; ({ const Value t145090[] = {y_63056}; invoke(t145089, NM(485), SITE(87375), t145090, uint32_t(1)); }); })) - (h4_63059 * 0.65))), Value((h4_63059 * 0.12)), Value((h4_63059 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t145087, NM(324), SITE(87376), t145088, uint32_t(7)); }); });
(void)({ const Value t145094 = ({ const Value t145091 = P15_63013; ({ const Value t145092[] = {({ Value t145093 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145093, Jmod(e_63052, 5.0)); })}; invoke(t145091, NM(178), SITE(87377), t145092, uint32_t(1)); }); }); set(c2_63014, NM(27), t145094, SITE(87378)); t145094; });
(void)({ const Value t145095 = c2_63014; invoke(t145095, NM(204), SITE(87379), nullptr, uint32_t(0)); });
(void)({ const Value t145096 = c2_63014; invoke(t145096, NM(119), SITE(87380), nullptr, uint32_t(0)); });
(void)({ const Value t145097 = c2_63014; ({ const Value t145098[] = {X_63058, Value((num(({ const Value t145099 = P15_63013; ({ const Value t145100[] = {y_63056}; invoke(t145099, NM(485), SITE(87381), t145100, uint32_t(1)); }); })) - (h4_63059 * 0.92))), Value((h4_63059 * 0.085)), Value(0.0), Value(G.TAU7_1029)}; invoke(t145097, NM(275), SITE(87382), t145098, uint32_t(5)); }); });
(void)({ const Value t145103 = ({ const Value t145101 = P15_63013; ({ const Value t145102[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145101, NM(178), SITE(87383), t145102, uint32_t(1)); }); }); set(c2_63014, NM(27), t145103, SITE(87384)); t145103; });
(void)({ const Value t145104 = c2_63014; invoke(t145104, NM(204), SITE(87385), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145105[] = {K2_63010, i_63011, Value((num(get(i_63011, NM(522), SITE(87386))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(182), {TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63010, NM(507), SITE(87387))) * 5.0))})}), listed({Value(3.4), made(SHAPE(636), {TX(636)})}), listed({Value(6.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people_1164, undefined, t145105, uint32_t(4)); });
(void)({ const Value t145106 = P15_63013; ({ const Value t145107[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145106, NM(498), SITE(87388), t145107, uint32_t(5)); }); });
for (Walk t145108(listed({Value((-1.0)), Value(1.0)})); t145108.next();) { Value d_63061 = t145108.now();
{
double a2_63062 = (less(d_63061, Value(0.0), 0) ? ((-W9_63016) - 15.0) : W9_63016);
(void)({ double t145109 = (16.5 + (2.0 * num(d_63061))); double t145110 = double(i32(num(add(get(i_63011, NM(516), SITE(87389)), d_63061))) & i32(1023.0)); f520(P15_63013, a2_63062, 15.0, t145109, t145110, get(P15_63013, NM(302), SITE(87390)), Value(true)); });
(void)({ const Value t145111 = P15_63013; ({ const Value t145112[] = {Value((a2_63062 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145113 = K2_63010; ({ const Value t145114[] = {({ const Value t145115 = K2_63010; ({ const Value t145116[] = {({ const Value t145117 = L5_63015; ({ const Value t145118[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145117, NM(193), SITE(87391), t145118, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145119 = L5_63015; ({ const Value t145120[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145119, NM(220), SITE(87392), t145120, uint32_t(4)); }); }))))}; invoke(t145115, NM(480), SITE(87393), t145116, uint32_t(3)); }); })}; invoke(t145113, NM(479), SITE(87394), t145114, uint32_t(1)); }); })}; invoke(t145111, NM(488), SITE(87395), t145112, uint32_t(5)); }); });
(void)({ const Value t145121 = P15_63013; ({ const Value t145122[] = {Value(a2_63062), Value(3.1), Value(15.0), Value(1.3), (less(d_63061, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145121, NM(488), SITE(87396), t145122, uint32_t(5)); }); });
(void)({ const Value t145123 = P15_63013; ({ const Value t145124[] = {(less(d_63061, Value(0.0), 0) ? TX(11612) : TX(11613)), Value((a2_63062 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145123, NM(39), SITE(87397), t145124, uint32_t(4)); }); });
}
}
return undefined;
}
// face7 41466
Value f9728(Value a2_63456, Value b_63457, Value fill_63458, Value c2_63454, Value N8_63450, Value W9_63448, Value F6_63451) { 
(void)({ const Value t146130 = c2_63454; invoke(t146130, NM(119), SITE(88037), nullptr, uint32_t(0)); });
(void)({ const Value t146131 = c2_63454; ({ const Value t146132[] = {({ const Value t146133 = N8_63450; ({ const Value t146134[] = {get(W9_63448, NM(60), SITE(88038))}; invoke(t146133, NM(481), SITE(88039), t146134, uint32_t(1)); }); }), ({ const Value t146135 = N8_63450; ({ const Value t146136[] = {a2_63456}; invoke(t146135, NM(485), SITE(88040), t146136, uint32_t(1)); }); })}; invoke(t146131, NM(326), SITE(88041), t146132, uint32_t(2)); }); });
(void)({ const Value t146137 = c2_63454; ({ const Value t146138[] = {({ const Value t146139 = N8_63450; ({ const Value t146140[] = {get(W9_63448, NM(129), SITE(88042))}; invoke(t146139, NM(481), SITE(88043), t146140, uint32_t(1)); }); }), ({ const Value t146141 = N8_63450; ({ const Value t146142[] = {a2_63456}; invoke(t146141, NM(485), SITE(88044), t146142, uint32_t(1)); }); })}; invoke(t146137, NM(276), SITE(88045), t146138, uint32_t(2)); }); });
(void)({ const Value t146143 = c2_63454; ({ const Value t146144[] = {({ const Value t146145 = F6_63451; ({ const Value t146146[] = {get(W9_63448, NM(129), SITE(88046))}; invoke(t146145, NM(481), SITE(88047), t146146, uint32_t(1)); }); }), ({ const Value t146147 = F6_63451; ({ const Value t146148[] = {b_63457}; invoke(t146147, NM(485), SITE(88048), t146148, uint32_t(1)); }); })}; invoke(t146143, NM(276), SITE(88049), t146144, uint32_t(2)); }); });
(void)({ const Value t146149 = c2_63454; ({ const Value t146150[] = {({ const Value t146151 = F6_63451; ({ const Value t146152[] = {get(W9_63448, NM(60), SITE(88050))}; invoke(t146151, NM(481), SITE(88051), t146152, uint32_t(1)); }); }), ({ const Value t146153 = F6_63451; ({ const Value t146154[] = {b_63457}; invoke(t146153, NM(485), SITE(88052), t146154, uint32_t(1)); }); })}; invoke(t146149, NM(276), SITE(88053), t146150, uint32_t(2)); }); });
(void)({ const Value t146155 = c2_63454; invoke(t146155, NM(277), SITE(88054), nullptr, uint32_t(0)); });
(void)({ const Value t146156 = fill_63458; set(c2_63454, NM(27), t146156, SITE(88055)); t146156; });
(void)({ const Value t146157 = c2_63454; invoke(t146157, NM(204), SITE(88056), nullptr, uint32_t(0)); });
return undefined;
}
// abbey 44142
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64672 = c[0]; Value i_64673 = c[1]; Value T6_64674 = c[2]; 
Value P15_64675 = f419(K2_64672, T6_64674, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149727 = T6_64674; ({ const Value t149728[] = {Value(1.0)}; invoke(t149727, NM(61), SITE(90560), t149728, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64676 = element(listed({(less(({ const Value t149729 = T6_64674; ({ const Value t149730[] = {Value(2.0)}; invoke(t149729, NM(61), SITE(90561), t149730, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64677 = (less(({ const Value t149731 = T6_64674; ({ const Value t149732[] = {Value(3.0)}; invoke(t149731, NM(61), SITE(90562), t149732, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1319 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t149733 = P15_64675; ({ const Value t149734[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64676, G.TILE_1035, Value(3.0)}; invoke(t149733, NM(282), SITE(90563), t149734, uint32_t(8)); }); });
(void)({ const Value t149735 = P15_64675; ({ const Value t149736[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64673, NM(516), SITE(90564))}; invoke(t149735, NM(495), SITE(90565), t149736, uint32_t(9)); }); });
(void)({ const Value t149737 = P15_64675; ({ const Value t149738[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64676, G.TILE_1035, Value(3.0)}; invoke(t149737, NM(282), SITE(90566), t149738, uint32_t(8)); }); });
(void)({ const Value t149739 = P15_64675; ({ const Value t149740[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64673, NM(516), SITE(90567)), Value(1.0))}; invoke(t149739, NM(495), SITE(90568), t149740, uint32_t(9)); }); });
(void)({ const Value t149741 = P15_64675; ({ const Value t149742[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64676, G.TILE_1035, Value(0.0)}; invoke(t149741, NM(282), SITE(90569), t149742, uint32_t(8)); }); });
for (Walk t149743(listed({Value((-13.0)), Value(14.0)})); t149743.next();) { Value a2_64678 = t149743.now();
{
(void)({ const Value t149744 = P15_64675; ({ const Value t149745[] = {a2_64678, Value(0.0), Value(9.0), Value(38.0), wall6_64676}; invoke(t149744, NM(488), SITE(90570), t149745, uint32_t(5)); }); });
(void)({ const Value t149746 = P15_64675; ({ const Value t149747[] = {listed({listed({listed({Value((num(a2_64678) - 0.4)), Value(21.0)}), listed({add(a2_64678, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64678) - 0.4)), Value(31.0)}), listed({add(a2_64678, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64674, NM(302), SITE(90571))))))}; invoke(t149746, NM(210), SITE(90572), t149747, uint32_t(3)); }); });
(void)({ const Value t149748 = P15_64675; ({ const Value t149749[] = {listed({listed({Value((num(a2_64678) - 0.6)), Value(38.0)}), listed({Value((num(a2_64678) - 0.8)), Value(41.0)}), listed({add(a2_64678, Value(1.4)), Value(46.0)}), listed({add(a2_64678, Value(3.0)), Value(47.6)}), listed({add(a2_64678, Value(3.0)), Value(50.0)}), listed({add(a2_64678, Value(4.5)), Value(56.0)}), listed({add(a2_64678, Value(6.0)), Value(50.0)}), listed({add(a2_64678, Value(6.0)), Value(47.6)}), listed({add(a2_64678, Value(7.6)), Value(46.0)}), listed({add(a2_64678, Value(9.8)), Value(41.0)}), listed({add(a2_64678, Value(9.6)), Value(38.0)})}), cap5_64677}; invoke(t149748, NM(487), SITE(90573), t149749, uint32_t(2)); }); });
(void)({ const Value t149750 = P15_64675; ({ const Value t149751[] = {add(a2_64678, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64673, NM(516), SITE(90574)), a2_64678), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149750, NM(495), SITE(90575), t149751, uint32_t(10)); }); });
(void)({ const Value t149752 = P15_64675; ({ const Value t149753[] = {add(a2_64678, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t149752, NM(349), SITE(90576), t149753, uint32_t(5)); }); });
}
}
(void)({ const Value t149754 = P15_64675; ({ const Value t149755[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64676}; invoke(t149754, NM(487), SITE(90577), t149755, uint32_t(2)); }); });
(void)({ const Value t149756 = P15_64675; ({ const Value t149757[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t149756, NM(488), SITE(90578), t149757, uint32_t(5)); }); });
(void)({ const Value t149758 = P15_64675; ({ const Value t149759[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64673, NM(516), SITE(90579)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t149758, NM(495), SITE(90580), t149759, uint32_t(10)); }); });
(void)({ const Value t149760 = P15_64675; ({ const Value t149761[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t149760, NM(493), SITE(90581), t149761, uint32_t(3)); }); });
(void)({ const Value t149762 = P15_64675; ({ const Value t149763[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149762, NM(493), SITE(90582), t149763, uint32_t(3)); }); });
(void)({ const Value t149764 = P15_64675; ({ const Value t149765[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t149764, NM(493), SITE(90583), t149765, uint32_t(3)); }); });
return undefined;
}
// hopharvest 46561
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65803 = c[0]; Value q2_65804 = c[1]; Value T6_65805 = c[2]; 
Value doy_65806 = ({ const Value t152649[] = {K2_65803}; call(G.doyOf_1039, undefined, t152649, uint32_t(1)); }); Value P15_65807 = f419(K2_65803, T6_65805, undefined); bool on14_65808 = (less(doy_65806, Value(236.0), 1) && less(doy_65806, Value(264.0), 0));
if ((on14_65808 && less(get(get(K2_65803, NM(207), SITE(92346)), NM(577), SITE(92347)), Value((-2.0)), 1))) {
{
(void)({ const Value t152650 = K2_65803; ({ const Value t152651[] = {made(SHAPE(1548), {TX(180), get(q2_65804, NM(103), SITE(92348)), Value(1.0), Value(0.0), Value(4.2), TX(11758), Value(0.0), Value(1.0)}), get(q2_65804, NM(522), SITE(92349)), get(T6_65805, NM(1567), SITE(92350))}; invoke(t152650, NM(1604), SITE(92351), t152651, uint32_t(3)); }); });
(void)({ const Value t152652 = P15_65807; ({ const Value t152653[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t152652, NM(488), SITE(92352), t152653, uint32_t(5)); }); });
for (Walk t152654(listed({Value((-7.6)), Value((-4.0))})); t152654.next();) { Value a2_65809 = t152654.now();
(void)({ const Value t152655 = P15_65807; ({ const Value t152656[] = {a2_65809, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t152655, NM(349), SITE(92353), t152656, uint32_t(4)); }); });
}
(void)({ const Value t152657 = P15_65807; ({ const Value t152658[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t152657, NM(487), SITE(92354), t152658, uint32_t(2)); }); });
(void)({ const Value t152659[] = {K2_65803, q2_65804, Value((-9.6)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152659, uint32_t(4)); });
(void)({ const Value t152660[] = {K2_65803, q2_65804, Value(3.4), made(SHAPE(124), {TX(1417), Value((-1.0))}), Value(1.0)}; call(G.one4_1388, undefined, t152660, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152661 = P15_65807; ({ const Value t152662[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t152661, NM(488), SITE(92355), t152662, uint32_t(5)); }); });
{ double e_65810 = 0.0;
for (; (e_65810 < 3.0); (e_65810 = (e_65810 + 1.0))) {
(void)({ const Value t152664 = P15_65807; ({ const Value t152665[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_65810 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_65810 * 0.3)))})})}), get(P15_65807, NM(190), SITE(92356)), Value(0.7)}; invoke(t152664, NM(210), SITE(92357), t152665, uint32_t(3)); }); });
} }
(void)({ const Value t152666 = P15_65807; ({ const Value t152667[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t152666, NM(210), SITE(92358), t152667, uint32_t(3)); }); });
}
}
return undefined;
}
// want 48826
Value w10222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66323 = c[0]; Value side8_66324 = c[1]; 
Value w_66325 = get(self, NM(4), SITE(93117)); const Value t153865 = listOf(({ const Value t153863 = w_66325; ({ const Value t153864[] = {X_66323}; invoke(t153863, NM(658), SITE(93118), t153864, uint32_t(1)); }); })); Value a2_66326 = element(t153865, 0.0); Value b_66327 = element(t153865, 1.0); Value t_66328 = element(t153865, 2.0); Value R6_66329 = ({ Value t153866 = get(get(w_66325, NM(104), SITE(93119)), NM(649), SITE(93120)); element(t153866, (less(t_66328, Value(0.5), 0) ? a2_66326 : b_66327)); }); Value q2_66330 = ({ const Value t153867 = w_66325; ({ const Value t153868[] = {X_66323}; invoke(t153867, NM(661), SITE(93121), t153868, uint32_t(1)); }); }); Value H7_66331 = ({ const Value t153869 = w_66325; ({ const Value t153870[] = {X_66323}; invoke(t153869, NM(42), SITE(93122), t153870, uint32_t(1)); }); }); Value out10_66332 = (truthy(({ const bool t153873 = less(get(q2_66330, NM(740), SITE(93125)), Value(0.6), 1); t153873 ? Value(t153873) : get(R6_66329, NM(681), SITE(93126)); })) ? Value(3.8) : ({ const Value t153872 = ({ Value t153871 = made(SHAPE(1600), {Value(8.0), Value(9.0)}); element(t153871, get(get(w_66325, NM(104), SITE(93123)), NM(80), SITE(93124))); }); !t153872.none() ? t153872 : Value(5.0); }));
if (truthy(({ const Value t153874 = get(self, NM(548), SITE(93127)); !truthy(t153874) ? t153874 : Value(!truthy(get(R6_66329, NM(681), SITE(93128)))); }))) {
return Value(false);
}
if (truthy(get(w_66325, NM(654), SITE(93129)))) {
{
Value b2_66336 = f787(w_66325, X_66323); Value far8_66337 = Value(function(w10223, "far8", 1, {H7_66331, X_66323, side8_66324, self}, 2));
if (truthy(({ const Value t153884 = ({ const Value t153876 = ({ const Value t153875 = b2_66336; !truthy(t153875) ? t153875 : Value(less(get(b2_66336, NM(61), SITE(93130)), Value(400.0), 0)); }); !truthy(t153876) ? t153876 : Value(equal(side8_66324, Value((-num(get(b2_66336, NM(762), SITE(93131))))))); }); !truthy(t153884) ? t153884 : ({ const bool t153883 = (({ Value t153878 = ({ const Value t153877[] = {Value(60.0)}; call(far8_66337, undefined, t153877, uint32_t(1)); }); less(t153878, Value((0.5 * num(out10_66332))), 1); }) || ({ Value t153880 = ({ const Value t153879[] = {Value(95.0)}; call(far8_66337, undefined, t153879, uint32_t(1)); }); less(t153880, Value((2.0 * num(out10_66332))), 1); })); t153883 ? Value(t153883) : ({ const Value t153881 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t153882[] = {Value(function(w10224, "", 1, {X_66323, side8_66324, self}, 2))}; invoke(t153881, NM(73), SITE(93132), t153882, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t153887 = ({ const Value t153886 = ({ const bool t153885 = equal(get(get(w_66325, NM(104), SITE(93133)), NM(80), SITE(93134)), TX(531)); !t153885 ? Value(t153885) : get(R6_66329, NM(256), SITE(93135)); }); !truthy(t153886) ? t153886 : Value(!truthy(get(R6_66329, NM(366), SITE(93136)))); }); !truthy(t153887) ? t153887 : Value(!equal(get(q2_66330, NM(80), SITE(93137)), TX(1806))); }))) {
return Value(false);
}
if (truthy(({ const Value t153891 = ({ const Value t153888 = self; ({ const Value t153889[] = {X_66323, side8_66324}; invoke(t153888, NM(729), SITE(93138), t153889, uint32_t(2)); }); }); !truthy(t153891) ? t153891 : Value((!equal(get(get(w_66325, NM(104), SITE(93139)), NM(80), SITE(93140)), TX(47)) || less(({ const Value t153890[] = {get(w_66325, NM(516), SITE(93141)), add(Value(90.0), side8_66324), Value((num(X_66323) / 900.0))}; call(G.noise_269, undefined, t153890, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_66333 = Value(function(w10225, "g", 1, {H7_66331, X_66323, side8_66324, self}, 2)); Value d_66334 = ({ const Value t153892[] = {Value(60.0)}; call(g_66333, undefined, t153892, uint32_t(1)); });
if (less(d_66334, out10_66332, 1)) {
{
Value a3_66341 = ({ const Value t153893[] = {Value(53.0)}; call(g_66333, undefined, t153893, uint32_t(1)); }); Value b2_66342 = ({ const Value t153894[] = {Value(56.0)}; call(g_66333, undefined, t153894, uint32_t(1)); });
if ((({ double t153896 = (num(a3_66341) / 15.0); double t153897 = ((num(b2_66342) - num(a3_66341)) / 3.0); double t153898 = ((num(d_66334) - num(b2_66342)) / 4.0); Jmax(Jmax(Jmax(t153896, t153897), t153898), ((num(({ const Value t153895[] = {Value(68.0)}; call(g_66333, undefined, t153895, uint32_t(1)); })) - num(d_66334)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t153900 = ({ const Value t153899[] = {Value(95.0)}; call(g_66333, undefined, t153899, uint32_t(1)); }); less(t153900, Value((5.0 * num(out10_66332))), 1); })) {
return Value(true);
}
for (Walk t153901(({ const Value t153902 = w_66325; ({ const Value t153903[] = {Value((num(X_66323) - 60.0)), add(X_66323, Value(60.0)), TX(592)}; invoke(t153902, NM(100), SITE(93142), t153903, uint32_t(3)); }); })); t153901.next();) { Value i_66343 = t153901.now();
if ((less(X_66323, Value((num(get(i_66343, NM(103), SITE(93143))) - 50.0)), 1) && less(X_66323, add(get(i_66343, NM(101), SITE(93144)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_66335 = ({ const Value t153905 = ({ Value t153904 = made(SHAPE(1601), {Value(0.72), Value(0.66), Value(0.7)}); element(t153904, get(get(w_66325, NM(104), SITE(93145)), NM(80), SITE(93146))); }); !t153905.none() ? t153905 : Value(0.5); });
return Value(((less(get(q2_66330, NM(740), SITE(93147)), Value(0.6), 1) && !equal(get(q2_66330, NM(80), SITE(93148)), TX(1806))) && less(({ const Value t153906[] = {get(w_66325, NM(516), SITE(93149)), add(Value(88.0), side8_66324), Value((num(X_66323) / 640.0))}; call(G.noise_269, undefined, t153906, uint32_t(3)); }), rare4_66335, 1)));
}
// h4 48951
Value f10249(double e_66451, double i_66452, Value w_66448, Value side8_66446, Value town2_66447, Value n3_66445) { Globals& G = *now_; if (missing(i_66452)) i_66452 = 0.0; 
return ({ const Value t154169[] = {get(w_66448, NM(516), SITE(93322)), Value(({ double t154170 = ((1300.0 + e_66451) + (less(side8_66446, Value(0.0), 1) ? 40.0 : 0.0)); (t154170 + (truthy(town2_66447) ? 80.0 : 0.0)); })), n3_66445, Value(i_66452)}; call(G.hash_268, undefined, t154169, uint32_t(4)); });
}
// function 49614
Value w10307(const Call& c) { (void)c;     Value i_66757 = c[0]; 
return Value(equal(get(i_66757, NM(83), SITE(93712)), TX(61)));
}
// on 49636
Value w10315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66772 = c[0]; 
for (Walk t154751(get(self, NM(329), SITE(93722))); t154751.next();) { Value r4_66773 = t154751.now();
if ((less(X_66772, element(r4_66773, 0.0), 1) && less(X_66772, element(r4_66773, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// curve3 50273
Value w10379(const Call& c) { (void)c;     Value d_67142 = c[0]; Value v_67143 = c[1]; Value a2_67144 = c[2]; Value j_67145 = c[3]; Value T6_67146 = c[4]; 
double V5_67147 = (num(v_67143) * num(T6_67146)); double A3_67148 = ((num(a2_67144) * num(T6_67146)) * num(T6_67146)); double J4_67149 = (((num(j_67145) * num(T6_67146)) * num(T6_67146)) * num(T6_67146)); double p_67150 = (((num(d_67142) - V5_67147) - (A3_67148 / 2.0)) - (J4_67149 / 6.0)); double q2_67151 = (((-V5_67147) - A3_67148) - (J4_67149 / 2.0)); double r4_67152 = ((-A3_67148) - J4_67149); double s2_67153 = (-J4_67149);
return made(SHAPE(1613), {T6_67146, Value(V5_67147), Value(A3_67148), Value(J4_67149), listed({Value(((((35.0 * p_67150) - (15.0 * q2_67151)) + (2.5 * r4_67152)) - (s2_67153 / 6.0))), Value((((((-84.0) * p_67150) + (39.0 * q2_67151)) - (7.0 * r4_67152)) + (s2_67153 / 2.0))), Value(((((70.0 * p_67150) - (34.0 * q2_67151)) + (6.5 * r4_67152)) - (s2_67153 / 2.0))), Value((((((-20.0) * p_67150) + (10.0 * q2_67151)) - (2.0 * r4_67152)) + (s2_67153 / 6.0)))})});
}
// sits 50591
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value w_67174 = c[0]; Value k_67175 = c[1]; 
return ({ const Value t155369 = G.SITS2_1646; const Value t155370 = add(w_67174, k_67175); Value t155368 = element(t155369, t155370); if (t155368.none()) { t155368 = ({ const Value t155371 = Value(function(w10389, "", 1, {}, 2)); ({ const Value t155372[] = {f185((truthy(w_67174) ? made(SHAPE(1448), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1614), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_67175) ? 3.0 : (-4.0))), Value((truthy(k_67175) ? 8.0 : 0.0)), listed({Value((truthy(k_67175) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_67175) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t155371, undefined, t155372, uint32_t(1)); }); }); put(t155369, t155370, t155368); } t155368; });
}
// function 50606
Value w10397(const Call& c) { (void)c;     const Value t155393 = listOf(c[0]); Value x_67191 = element(t155393, 0.0); Value y_67192 = element(t155393, 1.0); Value z_67193 = element(t155393, 2.0); Value floor9_67194 = element(t155393, 3.0); Value foot8_67195 = element(t155393, 4.0); Value i_67196 = c[1]; 
return made(SHAPE(1616), {f185(made(SHAPE(1614), {listed({x_67191, add(y_67192, Value(9.0))}), Value((truthy(double(i32(num(i_67196)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_67196)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_67191, Value(27.0)), add(y_67192, Value(24.0)), Value((truthy(double(i32(num(i_67196)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_67195, floor9_67194, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_67193});
}
// function 51647
Value w10473(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67411 = c.fn->held_()[0];  Value o_67416 = c[0]; 
return Value(((((((num(get(o_67416, NM(103), SITE(94587))) - num(s2_67411)) < 130.0) && ((num(get(o_67416, NM(103), SITE(94588))) - num(s2_67411)) > (-70.0))) && !truthy(({ const Value t155968 = G.SILENT_1704; ({ const Value t155969[] = {get(o_67416, NM(152), SITE(94589))}; invoke(t155968, NM(84), SITE(94590), t155969, uint32_t(1)); }); }))) && !truthy(get(o_67416, NM(757), SITE(94591)))) && !truthy(get(o_67416, NM(838), SITE(94592)))));
}
// function 51647
Value w10474(const Call& c) { (void)c;   const Value s2_67411 = c.fn->held_()[0];  Value a2_67417 = c[0]; Value b_67418 = c[1]; 
return Value(({ double t155970 = std::fabs((num(get(a2_67417, NM(103), SITE(94593))) - num(s2_67411))); (t155970 - std::fabs((num(get(b_67418, NM(103), SITE(94594))) - num(s2_67411)))); }));
}
// constructor 52424
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156750 = get(G.STOP_1423, NM(442), SITE(95351)); set(self, NM(125), t156750, SITE(95352)); t156750; });
(void)({ const double t156751 = 0.0; set(self, NM(857), Value(t156751), SITE(95353)); t156751; });
(void)({ const Value t156753 = ({ const Value t156752 = TX(11838); set(self, NM(690), t156752, SITE(95354)); t156752; }); set(self, NM(753), t156753, SITE(95355)); t156753; });
(void)({ const Value t156754 = null; set(self, NM(2193), t156754, SITE(95356)); t156754; });
(void)({ const double t156756 = ({ const double t156755 = 0.0; set(self, NM(1771), Value(t156755), SITE(95357)); t156755; }); set(self, NM(12), Value(t156756), SITE(95358)); t156756; });
(void)({ const Value t156757 = TX(54); set(self, NM(83), t156757, SITE(95359)); t156757; });
(void)({ const double t156758 = 0.0; set(self, NM(1313), Value(t156758), SITE(95360)); t156758; });
(void)({ const double t156759 = 0.0; set(self, NM(60), Value(t156759), SITE(95361)); t156759; });
return self;
}
// free 52444
Value w10559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67721 = c[0]; Value U2_67722 = c[1]; Value mid6_67723 = c[2]; Value things21_67724 = c[3]; Value V5_67725 = c[4]; 
Value q2_67726 = f920(o_67721, U2_67722, mid6_67723, things21_67724, ({ const Value t156770[] = {Value(150.0), Value((24.0 + (num(V5_67725) * 5.0)))}; call(G.min2_1738, undefined, t156770, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t156771 = get(q2_67726, NM(862), SITE(95371)); !equal(t156771, ({ 0.0; undefined; })); }) && (!truthy(get(q2_67726, NM(860), SITE(95372))) || ({ Value t156775 = get(q2_67726, NM(710), SITE(95373)); less(t156775, ({ Value t156774 = ({ Value t156773 = get(q2_67726, NM(862), SITE(95374)); add(t156773, ({ const Value t156772[] = {get(o_67721, NM(85), SITE(95375)), Value(1.9)}; call(G.need_1770, undefined, t156772, uint32_t(2)); })); }); add(t156774, Value((num(V5_67725) * 0.8))); }), 1); }))));
}
// theirs 53779
Value w10690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68437 = c[0]; Value v_68438 = c[1]; 
Value w_68439 = get(get(self, NM(807), SITE(97069)), NM(4), SITE(97070));
double m3_68440 = 9.0;
for (Walk t158429(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t158429.next();) { Value a2_68441 = t158429.now();
(void)(m3_68440 = ({ double t158433 = m3_68440; Jmin(t158433, num(({ const Value t158430[] = {({ const Value t158431 = w_68439; ({ const Value t158432[] = {add(s2_68437, Value((num(a2_68441) * Jmax(0.0, num(v_68438)))))}; invoke(t158431, NM(661), SITE(97071), t158432, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t158430, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_68440));
}
// function 56938
Value w10878(const Call& c) { (void)c;     Value a2_69635 = c[0]; Value c2_69636 = c[1]; 
return Value(double(i32(num(({ double t162474 = (num(a2_69635) * 31.0); add(Value(t162474), ({ const Value t162472 = c2_69636; ({ const Value t162473[] = {Value(0.0)}; invoke(t162472, NM(738), SITE(101699), t162473, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// h4 56977
Value w10893(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_69659 = c.fn->held_()[0]; const Value i_69665 = c.fn->held_()[1];  Value e_69679 = c[0]; 
return ({ const Value t162560 = self; ({ const Value t162561[] = {add(e_69679, Value((less(side8_69659, Value(0.0), 0) ? 20.0 : 0.0))), i_69665}; invoke(t162560, NM(140), SITE(101753), t162561, uint32_t(2)); }); });
}
// drip2 57223
Value w10947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69752 = num(c.fn->held_()[0]); const Value pit3_69767 = c.fn->held_()[1]; const bool slabs2_69771 = truthy(c.fn->held_()[2]);  Value X_69953 = c[0]; Value o_69954 = c[1]; Value u_69955 = c[2]; Value i_69956 = c[3]; 
if (((less(X_69953, Value(S03_69752), 0) || less(X_69953, Value((S03_69752 + G.CELL8_1903)), 3)) || !truthy(get(({ const Value t163098 = self; ({ const Value t163099[] = {X_69953}; invoke(t163098, NM(256), SITE(101969), t163099, uint32_t(1)); }); }), NM(1723), SITE(101970))))) {
return undefined;
}
Value h4_69957 = Value(function(w10948, "h4", 1, {X_69953, i_69956, self}, 2)); double r4_69958 = (0.16 + (0.15 * num(({ const Value t163100[] = {Value(1.0)}; call(h4_69957, undefined, t163100, uint32_t(1)); }))));
if (less(({ const Value t163101[] = {Value(0.0)}; call(h4_69957, undefined, t163101, uint32_t(1)); }), u_69955, 0)) {
(void)({ const Value t163102[] = {Value(2.0), add(X_69953, Value((1.2 * (num(({ const Value t163103[] = {Value(2.0)}; call(h4_69957, undefined, t163103, uint32_t(1)); })) - 0.5)))), add(o_69954, Value(((num(({ const Value t163104[] = {Value(3.0)}; call(h4_69957, undefined, t163104, uint32_t(1)); })) - 0.5) * 0.34))), f10929(h4_69957, r4_69958, (1.5 + (1.4 * num(({ const Value t163105[] = {Value(4.0)}; call(h4_69957, undefined, t163105, uint32_t(1)); }))))), made(SHAPE(1491), {Value(((slabs2_69771 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t163106[] = {Value(5.0)}; call(h4_69957, undefined, t163106, uint32_t(1)); }))))))})}; call(pit3_69767, undefined, t163102, uint32_t(5)); });
}
return undefined;
}
// function 57323
Value w10962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_70056 = c.fn->held_()[0]; const Value near14_70061 = c.fn->held_()[1]; const Value far8_70062 = c.fn->held_()[2]; const Value dirt2_70063 = c.fn->held_()[3]; const Value area6_70059 = c.fn->held_()[4]; const Value j_70055 = c.fn->held_()[5];  Value h4_70077 = c[0]; Value i_70078 = c[1]; 
Value X_70079 = add(S03_70056, Value(({ Value t163266 = ({ const Value t163265[] = {Value(0.0)}; call(h4_70077, undefined, t163265, uint32_t(1)); }); (num(t163266) * G.CELL8_1903); }))); Value o_70080 = ({ Value t163270 = listed({add(({ const Value t163267[] = {X_70079}; call(near14_70061, undefined, t163267, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t163268[] = {X_70079}; call(far8_70062, undefined, t163268, uint32_t(1)); })) - 0.6))}); element(t163270, double(i32((num(({ const Value t163269[] = {Value(1.0)}; call(h4_70077, undefined, t163269, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t163271[] = {X_70079}; call(dirt2_70063, undefined, t163271, uint32_t(1)); }))) {
{ double e_70081 = 0.0;
for (; (e_70081 < 3.0); (e_70081 = (e_70081 + 1.0))) {
(void)({ const Value t163273[] = {({ const Value t163274 = self; ({ const Value t163275[] = {add(X_70079, Value(({ double t163277 = (e_70081 - 1.0); (t163277 * (0.5 + (1.2 * num(({ const Value t163276[] = {Value(2.0)}; call(h4_70077, undefined, t163276, uint32_t(1)); }))))); }))), add(o_70080, Value(((num(({ const Value t163278 = self; ({ const Value t163279[] = {Value(210.0), add(Value((num(j_70055) * 8.0)), i_70078), Value(e_70081)}; invoke(t163278, NM(140), SITE(102011), t163279, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t163280 = self; ({ const Value t163281[] = {Value(211.0), add(Value((num(j_70055) * 8.0)), i_70078), Value(e_70081)}; invoke(t163280, NM(140), SITE(102012), t163281, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t163283 = ({ double t163282 = (num(j_70055) * 64.0); (t163282 + (num(i_70078) * 4.0)); }); (t163283 + e_70081); }))}; invoke(t163274, NM(1958), SITE(102013), t163275, uint32_t(5)); }); }), Value((truthy(double(i32(e_70081) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(287), {Value(0.3)})}; call(area6_70059, undefined, t163273, uint32_t(3)); });
} }
}
return undefined;
}
// talk 57443
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value t_70197 = c[0]; 
return made(SHAPE(1709), {listed({Value((0.3 + (0.08 * num(({ const Value t163485[] = {Value((num(t_70197) * 2.3))}; call(G.sin4_1932, undefined, t163485, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163486[] = {Value((num(t_70197) * 3.1))}; call(G.sin4_1932, undefined, t163486, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t163487[] = {Value((num(t_70197) * 1.7))}; call(G.sin4_1932, undefined, t163487, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t163488[] = {Value(0.0), ({ const Value t163489[] = {Value((num(t_70197) * 1.9))}; call(G.sin4_1932, undefined, t163489, uint32_t(1)); })}; call(G.max4_1935, undefined, t163488, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t163490[] = {Value((num(t_70197) * 2.0))}; call(G.sin4_1932, undefined, t163490, uint32_t(1)); }))))});
}
// juggle 57614
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value t_70311 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t163681[] = {Value((num(t_70311) * 9.0))}; call(G.sin4_1932, undefined, t163681, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t163682[] = {Value((num(t_70311) * 9.0))}; call(G.sin4_1932, undefined, t163682, uint32_t(1)); })))))}), Value((-0.3))});
}
// macaque 61249
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70561 = c[0]; Value x_70562 = c[1]; Value y_70563 = c[2]; Value m3_70564 = c[3]; Value o_70565 = c[4]; 
return f1149(c2_70561, x_70562, y_70563, m3_70564, o_70565, get(G.KINDS4_2024, NM(3136), SITE(102266)), 0.0);
}
// monkeyWalk 61250
Value w11161(const Call& c) { (void)c;      
return Value(0.4);
}
// coat 61693
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value id_70636 = c[0]; 
return made(SHAPE(1750), {({ const Value t164223[] = {({ const Value t164224 = G.KIDS_2061; ({ const Value t164225[] = {G.TOPS_2059}; invoke(t164224, NM(358), SITE(102353), t164225, uint32_t(1)); }); }), id_70636, Value(8120.0)}; call(G.q_2064, undefined, t164223, uint32_t(3)); }), ({ const Value t164226[] = {G.BOOTS_2062, id_70636, Value(8121.0)}; call(G.q_2064, undefined, t164226, uint32_t(3)); }), ({ const Value t164227[] = {G.PACKS_2063, id_70636, Value(8122.0)}; call(G.q_2064, undefined, t164227, uint32_t(3)); }), (less(({ const Value t164228[] = {id_70636, Value(8123.0)}; call(G.hash_268, undefined, t164228, uint32_t(2)); }), Value(0.5), 0) ? TX(1089) : Value(0.0))});
}
// front2 63059
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71059 = c[0]; Value T6_71060 = c[1]; Value L5_71061 = c[2]; 
for (Walk t165608(L5_71061); t165608.next();) { const Value t165609 = listOf(t165608.now()); Value k_71062 = element(t165609, 0.0); Value x_71063 = element(t165609, 1.0);
{
if (equal(k_71062, TX(1813))) {
{
(void)({ const Value t165610 = B14_71059; ({ const Value t165611[] = {x_71063, Value(0.0), Value(1.3), Value(1.9), ({ const Value t165612 = T6_71060; ({ const Value t165613[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t165612, NM(892), SITE(103185), t165613, uint32_t(1)); }); })}; invoke(t165610, NM(120), SITE(103186), t165611, uint32_t(5)); }); });
(void)({ const Value t165614 = B14_71059; ({ const Value t165615[] = {add(x_71063, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t165616 = T6_71060; ({ const Value t165617[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t165616, NM(892), SITE(103187), t165617, uint32_t(1)); }); }), Value(false)}; invoke(t165614, NM(120), SITE(103188), t165615, uint32_t(6)); }); });
(void)({ const Value t165618 = B14_71059; ({ const Value t165619[] = {TX(11894), add(x_71063, Value(0.65)), Value(1.48), Value(0.3), TX(11908), Value(700.0), TX(11)}; invoke(t165618, NM(39), SITE(103189), t165619, uint32_t(7)); }); });
}
} else {
if (equal(k_71062, TX(5217))) {
{
(void)({ const Value t165620 = B14_71059; ({ const Value t165621[] = {x_71063, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t165620, NM(120), SITE(103190), t165621, uint32_t(5)); }); });
{ double e_71064 = 0.0;
for (; (e_71064 < 2.0); (e_71064 = (e_71064 + 1.0))) {
{ double q2_71065 = 0.0;
for (; (q2_71065 < 4.0); (q2_71065 = (q2_71065 + 1.0))) {
(void)({ const Value t165624 = B14_71059; ({ const Value t165625[] = {({ Value t165626 = add(x_71063, Value(0.08)); add(t165626, Value((q2_71065 * 0.35))); }), Value((0.06 + (e_71064 * 0.58))), Value(0.28), Value(0.46), ({ const Value t165627 = T6_71060; ({ const Value t165628[] = {(truthy(e_71064) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t165627, NM(892), SITE(103191), t165628, uint32_t(1)); }); }), Value(false)}; invoke(t165624, NM(120), SITE(103192), t165625, uint32_t(6)); }); });
} }
} }
(void)({ const Value t165629 = B14_71059; ({ const Value t165630[] = {listed({listed({listed({x_71063, Value(0.6)}), listed({add(x_71063, Value(1.5)), Value(0.6)})})})}; invoke(t165629, NM(210), SITE(103193), t165630, uint32_t(1)); }); });
}
} else {
if (equal(k_71062, TX(1094))) {
{
(void)({ const Value t165631 = B14_71059; ({ const Value t165632[] = {x_71063, Value(0.0), Value(0.8), Value(1.25), ({ const Value t165633 = T6_71060; ({ const Value t165634[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t165633, NM(892), SITE(103194), t165634, uint32_t(1)); }); })}; invoke(t165631, NM(120), SITE(103195), t165632, uint32_t(5)); }); });
{ double e_71066 = 0.0;
for (; (e_71066 < 3.0); (e_71066 = (e_71066 + 1.0))) {
(void)({ const Value t165636 = B14_71059; ({ const Value t165637[] = {add(x_71063, Value(0.08)), Value((0.18 + (e_71066 * 0.36))), Value(0.64), Value(0.28), ({ const Value t165638 = T6_71060; ({ const Value t165639[] = {(truthy(double(i32(e_71066) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t165638, NM(892), SITE(103196), t165639, uint32_t(1)); }); }), Value(false)}; invoke(t165636, NM(120), SITE(103197), t165637, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_71062, TX(11909))) {
{
(void)({ const Value t165640 = B14_71059; ({ const Value t165641[] = {x_71063, Value(0.0), Value(0.6), Value(0.38), ({ const Value t165642 = T6_71060; ({ const Value t165643[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t165642, NM(892), SITE(103198), t165643, uint32_t(1)); }); })}; invoke(t165640, NM(120), SITE(103199), t165641, uint32_t(5)); }); });
{ double q2_71067 = 0.0;
for (; (q2_71067 < 5.0); (q2_71067 = (q2_71067 + 1.0))) {
(void)({ const Value t165645 = B14_71059; ({ const Value t165646[] = {({ Value t165647 = add(x_71063, Value(0.05)); add(t165647, Value((q2_71067 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_71067) & i32(1.0))))), Value(0.1), ({ const Value t165648 = T6_71060; ({ const Value t165649[] = {(truthy(Jmod(q2_71067, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t165650 = T6_71060; ({ const Value t165651[] = {Value(80.0)}; invoke(t165650, NM(61), SITE(103200), t165651, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t165648, NM(892), SITE(103201), t165649, uint32_t(1)); }); })}; invoke(t165645, NM(349), SITE(103202), t165646, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_71062, TX(1737))) {
{
(void)({ const Value t165652 = B14_71059; ({ const Value t165653[] = {x_71063, Value(0.0), Value(0.42), Value(0.85), ({ const Value t165654 = T6_71060; ({ const Value t165655[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t165654, NM(892), SITE(103203), t165655, uint32_t(1)); }); })}; invoke(t165652, NM(120), SITE(103204), t165653, uint32_t(5)); }); });
(void)({ const Value t165656 = B14_71059; ({ const Value t165657[] = {Value((num(x_71063) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t165658 = T6_71060; ({ const Value t165659[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t165658, NM(892), SITE(103205), t165659, uint32_t(1)); }); })}; invoke(t165656, NM(120), SITE(103206), t165657, uint32_t(5)); }); });
}
} else {
if (equal(k_71062, TX(11910))) {
{
(void)({ const Value t165660 = B14_71059; ({ const Value t165661[] = {x_71063, Value(0.0), Value(0.95), Value(1.85), ({ const Value t165662 = T6_71060; ({ const Value t165663[] = {get(T6_71060, NM(1089), SITE(103207))}; invoke(t165662, NM(892), SITE(103208), t165663, uint32_t(1)); }); })}; invoke(t165660, NM(120), SITE(103209), t165661, uint32_t(5)); }); });
(void)({ const Value t165664 = B14_71059; ({ const Value t165665[] = {add(x_71063, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t165666 = T6_71060; ({ const Value t165667[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t165666, NM(892), SITE(103210), t165667, uint32_t(1)); }); }), Value(false)}; invoke(t165664, NM(120), SITE(103211), t165665, uint32_t(6)); }); });
{ double e_71068 = 0.0;
for (; (e_71068 < 3.0); (e_71068 = (e_71068 + 1.0))) {
{ double q2_71069 = 0.0;
for (; (q2_71069 < 3.0); (q2_71069 = (q2_71069 + 1.0))) {
(void)({ const Value t165670 = B14_71059; ({ const Value t165671[] = {({ Value t165672 = add(x_71063, Value(0.14)); add(t165672, Value((q2_71069 * 0.17))); }), Value((0.64 + (e_71068 * 0.33))), Value(0.11), Value(0.22), ({ const Value t165673 = T6_71060; ({ const Value t165674[] = {({ Value t165676 = G.GOODS2_2108; element(t165676, Jmod(({ double t165675 = (e_71068 * 3.0); (t165675 + q2_71069); }), 7.0)); })}; invoke(t165673, NM(892), SITE(103212), t165674, uint32_t(1)); }); }), Value(false)}; invoke(t165670, NM(120), SITE(103213), t165671, uint32_t(6)); }); });
} }
} }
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
// picnic 64106
Value w11371(const Call& c) { (void)c;     Value t167091 = c[0]; if (t167091.undef()) t167091 = Value(object()); Value o_71429 = t167091; 
return Value(function(w11372, "", 1, {o_71429}, 0));
}
// function 64118
Value w11374(const Call& c) { (void)c;   const Value X_71435 = c.fn->held_()[0]; const Value S44_71430 = c.fn->held_()[1];  Value a2_71441 = c[0]; Value i_71442 = c[1]; 
(void)({ const double t167168 = (less(element(X_71435, i_71442), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_71441, NM(370), Value(t167168), SITE(104562)); t167168; });
(void)({ const Value t167170 = ({ const Value t167169 = TX(1623); set(a2_71441, NM(361), t167169, SITE(104563)); t167169; }); set(a2_71441, NM(698), t167170, SITE(104564)); t167170; });
return ({ const Value t167171 = S44_71430; ({ const Value t167172[] = {TX(1501), get(a2_71441, NM(7), SITE(104565)), add(get(a2_71441, NM(522), SITE(104566)), Value(0.02)), made(SHAPE(280), {TX(11915)})}; invoke(t167171, NM(411), SITE(104567), t167172, uint32_t(4)); }); });
}
// door 65301
Value w11382(const Call& c) { (void)c;     Value S44_71459 = c[0]; 
return ({ const Value t167205 = get(get(S44_71459, NM(1145), SITE(104587)), NM(1083), SITE(104588)); !t167205.none() ? t167205 : get(S44_71459, NM(7), SITE(104589)); });
}
// function 69018
Value w11496(const Call& c) { (void)c;     Value a2_71780 = c[0]; 
return Value(({ const double t169325 = 1.0; set(a2_71780, NM(370), Value(t169325), SITE(106101)); t169325; }));
}
// play 70473
Value w11591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72111 = c[0]; Value spot7_72112 = c[1]; 
Value S44_72113 = ({ const Value t170517[] = {self, p_72111, spot7_72112}; construct(G.Scene_2228, t170517, uint32_t(3)); });
(void)({ const Value t170518 = self; ({ const Value t170519[] = {S44_72113, ({ const Value t170520 = p_72111; ({ const Value t170521[] = {S44_72113}; invoke(t170520, NM(1112), SITE(107156), t170521, uint32_t(1)); }); })}; invoke(t170518, NM(563), SITE(107157), t170519, uint32_t(2)); }); });
return S44_72113;
}
// function 70777
Value w11656(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72298 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_72330 = c[0]; Value q2_72331 = c[1]; 
return Value(({ Value t171088 = ({ const Value t171084[] = {Value(({ Value t171085 = element(p_72330, 0.0); (num(t171085) - num(z0_72298->v)); }))}; call(G.abs8_2214, undefined, t171084, uint32_t(1)); }); (num(t171088) - num(({ const Value t171086[] = {Value(({ Value t171087 = element(q2_72331, 0.0); (num(t171087) - num(z0_72298->v)); }))}; call(G.abs8_2214, undefined, t171086, uint32_t(1)); }))); }));
}
// water 71287
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72867 = c[0]; Value a2_72868 = c[1]; Value x_72869 = c[2]; Value y_72870 = c[3]; Value m3_72871 = c[4]; 
Value P15_72872 = ({ const Value t171882[] = {K2_72867, a2_72868, x_72869, y_72870, m3_72871}; call(G.pen2_2236, undefined, t171882, uint32_t(5)); }); Value u_72873 = ({ const Value t171883[] = {Value((num(get(a2_72868, NM(174), SITE(108145))) / 0.5))}; call(G.clamp8_2218, undefined, t171883, uint32_t(1)); });
(void)({ const Value t171884 = get(K2_72867, NM(186), SITE(108146)); invoke(t171884, NM(35), SITE(108147), nullptr, uint32_t(0)); });
(void)({ const Value t171885 = get(K2_72867, NM(186), SITE(108148)); const Value t171887 = get(t171885, NM(30), SITE(108149)); const double t171888 = (num(t171887) * (1.0 - num(({ const Value t171889[] = {Value(((num(get(a2_72868, NM(174), SITE(108150))) - 0.4) / 0.4))}; call(G.clamp8_2218, undefined, t171889, uint32_t(1)); })))); set(t171885, NM(30), Value(t171888), SITE(108151)); t171888; });
{ double i_72874 = 0.0;
for (; (i_72874 < 12.0); (i_72874 = (i_72874 + 1.0))) {
(void)({ const Value t171891 = P15_72872; ({ const Value t171892[] = {Value((0.1 + (num(u_72873) * (1.4 + (Jmod(i_72874, 4.0) * 0.2))))), Value(({ double t171894 = ({ double t171893 = (1.0 + (0.5 * num(u_72873))); (t171893 - ((1.6 * num(u_72873)) * num(u_72873))); }); (t171894 + (Jmod(i_72874, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171895 = K2_72867; ({ const Value t171896[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171895, NM(479), SITE(108152), t171896, uint32_t(2)); }); }), Value(false)}; invoke(t171891, NM(349), SITE(108153), t171892, uint32_t(5)); }); });
} }
(void)({ const Value t171897 = get(K2_72867, NM(186), SITE(108154)); invoke(t171897, NM(40), SITE(108155), nullptr, uint32_t(0)); });
return undefined;
}
// caliper 72933
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2439;
}
// plate 72966
Value w11869(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_2474;
}
// wallfan 72977
Value w11880(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2471;
}
// DOM7 73836
Value w11953(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109128)), NM(41), SITE(109129)))), TX(505))));
}
// pass 74322
Value w11972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73971 = c[0]; 
Value stay_73972 = get(get(K2_73971, NM(268), SITE(109278)), NM(1132), SITE(109279)); Value at19_73973 = (truthy(stay_73972) ? get(stay_73972, NM(219), SITE(109280)) : get(K2_73971, NM(507), SITE(109281))); Value l_73974 = get(self, NM(1294), SITE(109282)); Value t_73975 = get(get(K2_73971, NM(268), SITE(109283)), NM(174), SITE(109284));
({ const Value t174030 = self; const Value t174032 = get(t174030, NM(610), SITE(109285)); const double t174033 = (num(t174032) + 1.0); set(t174030, NM(610), Value(t174033), SITE(109286)); t174033; });
bool leap3_73976 = (!truthy(l_73974) || !!truthy(({ const Value t174034 = stay_73972; !truthy(t174034) ? t174034 : get(stay_73972, NM(460), SITE(109287)); })));
if (truthy(l_73974)) {
{
double gap3_73977 = (num(at19_73973) - num(get(l_73974, NM(81), SITE(109288)))); double way4_73978 = std::fabs(({ Value t174035 = get(K2_73971, NM(103), SITE(109289)); (num(t174035) - num(get(l_73974, NM(103), SITE(109290)))); })); double d_73979 = (num(t_73975) - num(get(l_73974, NM(174), SITE(109291)))); double h4_73980 = std::fabs((d_73979 - (24.0 * Jround((d_73979 / 24.0))))); double long4_73981 = Jmax(0.0, gap3_73977);
(void)({ const Value t174037 = ({ const Value t174036[] = {Value(gap3_73977), Value(0.0), Value((truthy(stay_73972) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t174036, uint32_t(3)); }); set(self, NM(1315), t174037, SITE(109292)); t174037; });
if (((((gap3_73977 < (-1.0)) || (way4_73978 > (300.0 + (130.0 * long4_73981)))) || (h4_73980 > (0.06 + (0.1 * long4_73981)))) || ((!truthy(stay_73972) && (gap3_73977 > 2.0)) && (way4_73978 > 60.0)))) {
(void)(leap3_73976 = true);
}
}
} else {
(void)({ const double t174038 = 0.0; set(self, NM(1315), Value(t174038), SITE(109293)); t174038; });
}
if (leap3_73976) {
(void)({ const Value t174039 = (truthy(stay_73972) ? at19_73973 : add(at19_73973, Value(0.15))); set(self, NM(1538), t174039, SITE(109294)); t174039; });
}
(void)({ const bool t174040 = less(at19_73973, get(self, NM(1538), SITE(109295)), 2); set(self, NM(460), Value(t174040), SITE(109296)); t174040; });
(void)({ const bool t174043 = ((!truthy(l_73974) || (std::fabs(({ Value t174041 = get(K2_73971, NM(4), SITE(109297)); (num(t174041) - num(get(l_73974, NM(4), SITE(109298)))); })) > 1.0)) || (std::fabs((({ Value t174042 = get(K2_73971, NM(116), SITE(109299)); (num(t174042) / num(get(l_73974, NM(116), SITE(109300)))); }) - 1.0)) > 0.2)); set(self, NM(3045), Value(t174043), SITE(109301)); t174043; });
(void)({ const Value t174044 = made(SHAPE(1842), {at19_73973, get(K2_73971, NM(103), SITE(109302)), t_73975, get(K2_73971, NM(4), SITE(109303)), get(K2_73971, NM(116), SITE(109304))}); set(self, NM(1294), t174044, SITE(109305)); t174044; });
if (truthy(({ const Value t174047 = ({ const bool t174045 = !truthy(stay_73972); !t174045 ? Value(t174045) : l_73974; }); !truthy(t174047) ? t174047 : ({ const bool t174046 = leap3_73976; t174046 ? Value(t174046) : get(self, NM(3045), SITE(109306)); }); }))) {
{
(void)({ const Value t174048 = add(get(self, NM(126), SITE(109307)), Value(24.0)); set(self, NM(1322), t174048, SITE(109308)); t174048; });
(void)({ const Value t174049 = add(get(self, NM(126), SITE(109309)), Value(150.0)); set(self, NM(1091), t174049, SITE(109310)); t174049; });
}
}
if (truthy(({ const Value t174051 = ({ const bool t174050 = leap3_73976; !t174050 ? Value(t174050) : l_73974; }); !truthy(t174051) ? t174051 : Value(!truthy(stay_73972)); }))) {
{
(void)({ const Value t174052 = null; set(self, NM(3177), t174052, SITE(109311)); t174052; });
for (Walk t174053(({ const Value t174054 = get(self, NM(637), SITE(109312)); invoke(t174054, NM(1419), SITE(109313), nullptr, uint32_t(0)); })); t174053.next();) { Value q2_73982 = t174053.now();
if (truthy(get(q2_73982, NM(923), SITE(109314)))) {
{
(void)({ const bool t174055 = true; set(q2_73982, NM(1398), Value(t174055), SITE(109315)); t174055; });
if (truthy(get(q2_73982, NM(1325), SITE(109316)))) {
{
(void)({ const Value t174056 = self; ({ const Value t174057[] = {get(q2_73982, NM(1325), SITE(109317))}; invoke(t174056, NM(710), SITE(109318), t174057, uint32_t(1)); }); });
(void)({ const Value t174058 = null; set(q2_73982, NM(1325), t174058, SITE(109319)); t174058; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(610), SITE(109320))), 60.0) == 0.0)) {
{
for (Walk t174059(get(self, NM(1317), SITE(109321))); t174059.next();) { const Value t174060 = listOf(t174059.now()); Value id_73983 = element(t174060, 0.0); Value q2_73984 = element(t174060, 1.0);
if (({ Value t174061 = get(q2_73984, NM(126), SITE(109322)); less(t174061, Value((num(get(self, NM(610), SITE(109323))) - 2.0)), 0); })) {
(void)({ const Value t174062 = get(self, NM(1317), SITE(109324)); ({ const Value t174063[] = {id_73983}; invoke(t174062, NM(115), SITE(109325), t174063, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// kind 75244
Value w12004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t174653 = ({ Value t174650; t174650 = ({ const Value t174652 = ({ Value t174651 = G.KINDS__2366; element(t174651, get(get(self, NM(459), SITE(109998)), NM(544), SITE(109999))); }); if (t174652.none()) goto L174649; element(t174652, 0.0); }); L174649: t174650; }); truthy(t174653) ? t174653 : TX(2); });
}
// begin 76972
Value w12143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74867 = c[0]; Value L5_74868 = c[1]; Value time_74869 = c[2]; Value s2_74870 = c[3]; 
Value dt_74871 = (equal(get(self, NM(507), SITE(112025)), null) ? Value(0.0) : ({ const Value t177137[] = {Value((num(time_74869) - num(get(self, NM(507), SITE(112024))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t177137, uint32_t(3)); }));
if ((less(dt_74871, Value(0.0), 1) && less(dt_74871, Value(0.2), 0))) {
{
(void)({ const Value t177141 = ({ Value t177140 = ({ const Value t177138 = get(self, NM(1173), SITE(112026)); !t177138.none() ? t177138 : Value((1.0 / 60.0)); }); add(t177140, Value(((num(dt_74871) - num(({ const Value t177139 = get(self, NM(1173), SITE(112027)); !t177139.none() ? t177139 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1173), t177141, SITE(112028)); t177141; });
(void)({ const Value t177144 = ({ const Value t177142[] = {({ Value t177143 = get(self, NM(819), SITE(112029)); add(t177143, Value(((less(get(self, NM(1173), SITE(112030)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74871)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t177142, uint32_t(3)); }); set(self, NM(819), t177144, SITE(112031)); t177144; });
}
}
(void)({ const Value t177145 = dt_74871; set(self, NM(2649), t177145, SITE(112032)); t177145; });
(void)({ const Value t177146 = time_74869; set(self, NM(507), t177146, SITE(112033)); t177146; });
(void)({ const Value t177147 = s2_74870; set(self, NM(103), t177147, SITE(112034)); t177147; });
(void)({ const Value t177148 = here3_74867; set(self, NM(504), t177148, SITE(112035)); t177148; });
(void)({ const Value t177149 = L5_74868; set(self, NM(207), t177149, SITE(112036)); t177149; });
(void)({ const Value t177150 = self; const Value t177152 = get(t177150, NM(1308), SITE(112037)); const Value t177153 = add(t177152, Value((num(get(here3_74867, NM(505), SITE(112038))) * num(dt_74871)))); set(t177150, NM(1308), t177153, SITE(112039)); t177153; });
(void)({ const Value t177154 = self; const Value t177156 = get(t177154, NM(1800), SITE(112040)); const Value t177157 = add(t177156, Value((num(dt_74871) * (less(get(here3_74867, NM(1111), SITE(112043)), Value(0.5), 1) ? (1.3 + ({ double t177158 = (1.1 * num(get(here3_74867, NM(1111), SITE(112041)))); (t177158 * num(get(here3_74867, NM(1286), SITE(112042)))); })) : 8.5)))); set(t177154, NM(1800), t177157, SITE(112044)); t177157; });
Value day17_74872 = get(L5_74868, NM(502), SITE(112045)); double r4_74873 = ({ Value t177159 = get(here3_74867, NM(542), SITE(112046)); (num(t177159) * (1.0 - num(get(here3_74867, NM(1111), SITE(112047))))); }); double sn_74874 = ({ Value t177160 = get(here3_74867, NM(542), SITE(112048)); (num(t177160) * num(get(here3_74867, NM(1111), SITE(112049)))); });
Value heavy2_74875 = ({ const Value t177161[] = {here3_74867}; call(G.heavyOf_2419, undefined, t177161, uint32_t(1)); }); Value sand3_74876 = get(here3_74867, NM(564), SITE(112050)); Value fog_74877 = ({ const Value t177162[] = {get(here3_74867, NM(1255), SITE(112051)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t177162, uint32_t(3)); });
(void)({ const Value t177163 = heavy2_74875; set(self, NM(850), t177163, SITE(112052)); t177163; });
(void)({ const Value t177164 = fog_74877; set(self, NM(1067), t177164, SITE(112053)); t177164; });
(void)({ day17_74872; undefined; });
(void)({ r4_74873; undefined; });
(void)({ sand3_74876; undefined; });
(void)({ const Value t177165 = get(here3_74867, NM(915), SITE(112054)); set(self, NM(3242), t177165, SITE(112055)); t177165; });
(void)({ const double t177169 = ({ double t177168 = Jpow(num(({ const Value t177166[] = {Value((({ double t177167 = std::fabs(num(get(here3_74867, NM(505), SITE(112056)))); Jmax(t177167, (0.5 * num(get(here3_74867, NM(541), SITE(112057))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t177166, uint32_t(3)); })), 1.3); (t177168 * (less(get(here3_74867, NM(505), SITE(112058)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2056), Value(t177169), SITE(112059)); t177169; });
(void)({ const double t177170 = sn_74874; set(self, NM(3243), Value(t177170), SITE(112060)); t177170; });
(void)({ const Value t177172 = ({ const Value t177171 = get(here3_74867, NM(1274), SITE(112061)); truthy(t177171) ? t177171 : Value(0.0); }); set(self, NM(1274), t177172, SITE(112062)); t177172; });
{
Value q2_74878 = get(get(get(get(self, NM(4), SITE(112063)), NM(668), SITE(112064)), NM(611), SITE(112065)), NM(493), SITE(112066));
(void)({ const double t177174 = (1.0 + (num(({ const Value t177173[] = {q2_74878, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t177173, uint32_t(3)); })) * 0.9)); set(self, NM(1543), Value(t177174), SITE(112067)); t177174; });
(void)({ const double t177176 = (1.1 * num(({ const Value t177175[] = {q2_74878, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t177175, uint32_t(3)); }))); set(self, NM(627), Value(t177176), SITE(112068)); t177176; });
}
{
double a2_74879 = ({ const double t177178 = (-std::cos(num(({ const Value t177177 = get(get(self, NM(1013), SITE(112069)), NM(123), SITE(112070)); !t177177.none() ? t177177 : Value(0.0); })))); set(self, NM(1009), Value(t177178), SITE(112071)); t177178; }); Value b_74880 = ({ const Value t177179 = get(self, NM(2954), SITE(112072)); !t177179.none() ? t177179 : Value(0.0); });
(void)({ const Value t177182 = add(b_74880, Value(({ double t177181 = ((Jsign(({ const double t177180 = a2_74879; truthy(t177180) ? t177180 : 1.0; })) * Jmax(std::fabs(a2_74879), 0.45)) - num(b_74880)); (t177181 * (truthy(dt_74871) ? (1.0 - std::exp(((-num(dt_74871)) / 2.0))) : 1.0)); }))); set(self, NM(2954), t177182, SITE(112073)); t177182; });
}
(void)({ const Value t177183 = get(self, NM(110), SITE(112074)); ({ const Value t177184[] = {dt_74871, here3_74867}; invoke(t177183, NM(1315), SITE(112075), t177184, uint32_t(2)); }); });
(void)({ const bool t177185 = true; set(self, NM(1398), Value(t177185), SITE(112076)); t177185; });
return undefined;
}
// chain2 78308
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value p_75934 = c[0]; Value a2_75935 = c[1]; Value b_75936 = c[2]; Value load_75937 = c[3]; 
double n3_75938 = Jmax(2.0, Jround((({ double t179040 = ({ Value t179038 = element(b_75936, 0.0); (num(t179038) - num(element(a2_75935, 0.0))); }); Jhypot(t179040, ({ Value t179039 = element(b_75936, 1.0); (num(t179039) - num(element(a2_75935, 1.0))); })); }) / 0.045)));
{ double i_75939 = 0.0;
for (; (i_75939 < n3_75938); (i_75939 = (i_75939 + 1.0))) {
{
double u_75940 = ((i_75939 + 0.5) / n3_75938); Value X_75941 = ({ const Value t179042[] = {element(a2_75935, 0.0), element(b_75936, 0.0), Value(u_75940)}; call(G.mix7_2423, undefined, t179042, uint32_t(3)); }); Value Y_75942 = ({ const Value t179043[] = {element(a2_75935, 1.0), element(b_75936, 1.0), Value(u_75940)}; call(G.mix7_2423, undefined, t179043, uint32_t(3)); });
(void)({ const Value t179044 = p_75934; ({ const Value t179045[] = {X_75941, Y_75942, Value(0.016), Value(0.0), (truthy(double(i32(i_75939) & i32(1.0))) ? TX(1843) : TX(4613)), Value(0.007)}; invoke(t179044, NM(171), SITE(113584), t179045, uint32_t(6)); }); });
}
} }
return undefined;
}
// boxjack 78315
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value p_75943 = c[0]; Value t179046 = c[1]; if (t179046.undef()) t179046 = Value(0.95); Value h4_75944 = t179046; 
(void)({ const Value t179047 = p_75943; ({ const Value t179048[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t179047, NM(239), SITE(113585), t179048, uint32_t(3)); }); });
for (Walk t179049(listed({Value((-1.0)), Value(1.0)})); t179049.next();) { Value d_75945 = t179049.now();
{
(void)({ const Value t179050 = p_75943; ({ const Value t179051[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75945) * 0.3)), Value(0.07)})}), TX(12077), Value(0.045)}; invoke(t179050, NM(496), SITE(113586), t179051, uint32_t(3)); }); });
(void)({ const Value t179052 = p_75943; ({ const Value t179053[] = {Value((num(d_75945) * 0.3)), Value(0.035), Value(0.035), TX(661)}; invoke(t179052, NM(171), SITE(113587), t179053, uint32_t(4)); }); });
}
}
(void)({ const Value t179054 = p_75943; ({ const Value t179055[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12077), Value(1.0), Value(0.01)}; invoke(t179054, NM(61), SITE(113588), t179055, uint32_t(7)); }); });
(void)({ const Value t179056 = p_75943; ({ const Value t179057[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75944) - 0.86))), TX(12082)}; invoke(t179056, NM(61), SITE(113589), t179057, uint32_t(5)); }); });
(void)({ const Value t179058 = p_75943; ({ const Value t179059[] = {Value((-0.19)), Value((num(h4_75944) - 0.06)), Value(0.38), Value(0.045), TX(1843), Value(1.0), Value(0.01)}; invoke(t179058, NM(61), SITE(113590), t179059, uint32_t(7)); }); });
(void)({ const Value t179060 = p_75943; ({ const Value t179061[] = {listed({listed({Value((-0.18)), Value((num(h4_75944) - 0.02))}), listed({Value((-0.2)), add(h4_75944, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179060, NM(117), SITE(113591), t179061, uint32_t(3)); }); });
(void)({ const Value t179062 = p_75943; ({ const Value t179063[] = {listed({listed({Value(0.18), Value((num(h4_75944) - 0.02))}), listed({Value(0.2), add(h4_75944, Value(0.03))})}), TX(1843), Value(0.02)}; invoke(t179062, NM(117), SITE(113592), t179063, uint32_t(3)); }); });
(void)({ const Value t179064 = p_75943; ({ const Value t179065[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2430, Value(0.018)}; invoke(t179064, NM(496), SITE(113593), t179065, uint32_t(3)); }); });
return undefined;
}
// lamp3 78685
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value p_76112 = c[0]; 
(void)({ const Value t179666 = p_76112; ({ const Value t179667[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4382)}; invoke(t179666, NM(61), SITE(113925), t179667, uint32_t(5)); }); });
(void)({ const Value t179668 = p_76112; ({ const Value t179669[] = {TX(12235), TX(12236), TX(1843), Value(0.01)}; invoke(t179668, NM(473), SITE(113926), t179669, uint32_t(4)); }); });
(void)({ const Value t179670 = p_76112; ({ const Value t179671[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2421), G.STEEL4_2430, Value(0.008)}; invoke(t179670, NM(275), SITE(113927), t179671, uint32_t(7)); }); });
return undefined;
}
// leaf 78725
Value w12318(const Call& c) { (void)c;     Value p_76133 = c[0]; Value h4_76134 = c[1]; 
(void)({ const Value t179709 = p_76133; ({ const Value t179710[] = {glue({TX(1921), Value((num(h4_76134) * 0.1)), TX(67), Value((num(h4_76134) * 0.5)), TX(67), Value(((-num(h4_76134)) * 0.08)), TX(67), h4_76134}), Value(0.0), TX(12239), Value(0.012)}; invoke(t179709, NM(473), SITE(113943), t179710, uint32_t(4)); }); });
for (Walk t179711(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t179711.next();) { const Value t179712 = listOf(t179711.now()); Value y_76135 = element(t179712, 0.0); Value d_76136 = element(t179712, 1.0);
(void)({ const Value t179713 = p_76133; ({ const Value t179714[] = {glue({TX(4368), Value((num(h4_76134) * num(y_76135))), TX(12240), Value(((num(d_76136) * num(h4_76134)) * 0.16)), TX(67), Value((num(h4_76134) * 0.16)), TX(67), Value(((num(d_76136) * num(h4_76134)) * 0.34)), TX(67), Value((num(h4_76134) * 0.04)), TX(12240), Value((((-num(d_76136)) * num(h4_76134)) * 0.14)), TX(67), Value(((-num(h4_76134)) * 0.16)), TX(67), Value((((-num(d_76136)) * num(h4_76134)) * 0.34)), TX(67), Value(((-num(h4_76134)) * 0.04)), TX(4008)}), TX(4661), TX(12241), Value(0.005)}; invoke(t179713, NM(473), SITE(113944), t179714, uint32_t(4)); }); });
}
return undefined;
}
// pipesOf2 79104
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76282 = c[0]; 
return ({ const Value t180024 = ({ const Value t180023 = element(G.OUT2_2516, place9_76282); !truthy(t180023) ? t180023 : ({ Value t180022 = G.STUBS_2521; element(t180022, element(element(G.OUT2_2516, place9_76282), 0.0)); }); }); truthy(t180024) ? t180024 : get(element(G.ART2_708, place9_76282), NM(313), SITE(114122)); });
}
// function 80758
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76813 = c[0]; 
Value o_76814 = Value(array());
{ double i_76815 = 1.0;
for (; ({ double t180947 = i_76815; less(Value(t180947), lengthOf(r4_76813, SITE(114687)), 0); }); (void)(i_76815 = (i_76815 + 3.0))) {
(void)({ const Value t180948 = o_76814; ({ const Value t180949[] = {element(r4_76813, i_76815), Value(({ Value t180951 = element(r4_76813, (i_76815 + 1.0)); (num(t180951) * std::cos(({ Value t180950 = element(r4_76813, (i_76815 + 2.0)); (num(t180950) * G.RAD7_2581); }))); })), Value(({ Value t180953 = element(r4_76813, (i_76815 + 1.0)); (num(t180953) * std::sin(({ Value t180952 = element(r4_76813, (i_76815 + 2.0)); (num(t180952) * G.RAD7_2581); }))); }))}; invoke(t180948, NM(2), SITE(114688), t180949, uint32_t(3)); }); });
} }
return o_76814;
}
// lampAt 81083
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value e_76824 = c[0]; Value r4_76825 = c[1]; Value from4_76826 = c[2]; Value to2_76827 = c[3]; Value t180968 = c[4]; if (t180968.undef()) t180968 = Value(0.16); Value soft9_76828 = t180968; 
Value u_76829 = ({ const Value t180969[] = {Value(((num(({ const Value t180970[] = {from4_76826, to2_76827, r4_76825}; call(G.mix3_265, undefined, t180970, uint32_t(3)); })) - num(e_76824)) / num(soft9_76828)))}; call(G.clamp4_264, undefined, t180969, uint32_t(1)); });
return (less(u_76829, Value(0.0), 2) ? Value(0.0) : (less(u_76829, Value(1.0), 3) ? Value(1.0) : ({ const Value t180971[] = {u_76829}; call(G.S12_2615, undefined, t180971, uint32_t(1)); })));
}
// limitMag 81101
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76849 = c[0]; 
return Value(({ Value t181002 = ({ const Value t181000[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t181001[] = {get(L5_76849, NM(577), SITE(114694)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t181001, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t181000, uint32_t(3)); }); (num(t181002) - (1.6 * num(get(L5_76849, NM(548), SITE(114695))))); }));
}
// open 81760
Value w12509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77067 = c[0]; Value z_77068 = c[1]; 
Value seen4_77069 = ({ const Value t181521 = get(self, NM(561), SITE(115067)); ({ const Value t181522[] = {X_77067, z_77068}; invoke(t181521, NM(545), SITE(115068), t181522, uint32_t(2)); }); });
if (less(seen4_77069, Value(1.0), 0)) {
return seen4_77069;
}
(void)({ const Value t181523 = self; ({ const Value t181524[] = {X_77067, Value(1000000000.0), Value(0.0)}; invoke(t181523, NM(569), SITE(115069), t181524, uint32_t(3)); }); });
for (Walk t181525(get(self, NM(478), SITE(115070))); t181525.next();) { Value i_77070 = t181525.now();
if ((less(z_77068, ({ Value t181526 = get(i_77070, NM(522), SITE(115071)); add(t181526, Value((truthy(get(i_77070, NM(450), SITE(115072))) ? 25.0 : 0.0))); }), 0) && ({ double t181528 = std::fabs((num(X_77067) - num(get(i_77070, NM(103), SITE(115073))))); (t181528 < ({ double t181527 = (equal(get(i_77070, NM(603), SITE(115074)), TX(599)) ? 230.0 : 45.0); (t181527 + (num(z_77068) * 0.42)); })); }))) {
return Value((((equal(get(i_77070, NM(603), SITE(115076)), TX(599)) || equal(get(i_77070, NM(603), SITE(115077)), TX(12330))) || equal(get(i_77070, NM(603), SITE(115078)), TX(12331))) ? 0.12 : (truthy(get(i_77070, NM(450), SITE(115075))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// w 88118
Value w12662(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78103 = c.fn->held_()[0];  Value z_78105 = c[0]; 
return Value(({ double t184031 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_78105) / 90.0)), sd_78103))))); (t184031 - (10.0 * num(({ const Value t184030[] = {Value(((num(z_78105) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t184030, uint32_t(1)); })))); }));
}
// warm6 89064
Value w12770(const Call& c) { (void)c;     Value K2_78518 = c[0]; 
return Value(less(get(get(K2_78518, NM(504), SITE(117159)), NM(608), SITE(117160)), Value(11.0), 1));
}
// cheesefire 89284
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78657 = c[0]; Value q2_78658 = c[1]; Value T6_78659 = c[2]; 
Value P15_78660 = f419(K2_78657, T6_78659, undefined);
(void)({ const Value t185205 = P15_78660; ({ const Value t185206[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t185205, NM(210), SITE(117325), t185206, uint32_t(3)); }); });
(void)({ const Value t185207 = P15_78660; ({ const Value t185208[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t185207, NM(487), SITE(117326), t185208, uint32_t(2)); }); });
(void)({ const Value t185209 = P15_78660; ({ const Value t185210[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t185209, NM(488), SITE(117327), t185210, uint32_t(5)); }); });
(void)({ const Value t185211 = P15_78660; ({ const Value t185212[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t185211, NM(498), SITE(117328), t185212, uint32_t(6)); }); });
for (Walk t185213(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t185213.next();) { const Value t185214 = listOf(t185213.now()); Value w_78661 = element(t185214, 0.0); Value h4_78662 = element(t185214, 1.0); Value q3_78663 = element(t185214, 2.0);
{
double f3_78664 = (0.08 * std::sin(({ double t185215 = (num(get(K2_78657, NM(507), SITE(117329))) * 9.0); (t185215 + (num(w_78661) * 20.0)); })));
(void)({ const Value t185216 = P15_78660; ({ const Value t185217[] = {listed({listed({Value((-num(w_78661))), Value(0.06)}), listed({Value(((-num(w_78661)) * 0.8)), Value((num(h4_78662) * 0.55))}), listed({Value(((-num(w_78661)) * 0.35)), Value((num(h4_78662) * 0.4))}), listed({Value(f3_78664), h4_78662}), listed({Value((num(w_78661) * 0.4)), Value((num(h4_78662) * 0.45))}), listed({Value((num(w_78661) * 0.85)), Value(((num(h4_78662) * 0.7) + f3_78664))}), listed({w_78661, Value(0.06)})}), ({ const Value t185218 = K2_78657; ({ const Value t185219[] = {q3_78663, Value(0.9)}; invoke(t185218, NM(479), SITE(117330), t185219, uint32_t(2)); }); }), Value(false)}; invoke(t185216, NM(487), SITE(117331), t185217, uint32_t(3)); }); });
}
}
(void)({ const Value t185220 = P15_78660; ({ const Value t185221[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t185220, NM(499), SITE(117332), t185221, uint32_t(7)); }); });
(void)({ const Value t185222 = P15_78660; ({ const Value t185223[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t185222, NM(488), SITE(117333), t185223, uint32_t(5)); }); });
(void)({ const Value t185224 = P15_78660; ({ const Value t185225[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78660, NM(190), SITE(117334)), Value(1.0)}; invoke(t185224, NM(210), SITE(117335), t185225, uint32_t(3)); }); });
{ double e_78665 = 0.0;
for (; (e_78665 < 3.0); (e_78665 = (e_78665 + 1.0))) {
{ double u_78666 = 0.0;
for (; (u_78666 < 2.0); (u_78666 = (u_78666 + 1.0))) {
(void)({ const Value t185228 = P15_78660; ({ const Value t185229[] = {Value((2.1 + (e_78665 * 0.82))), Value((0.84 + (u_78666 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t185228, NM(488), SITE(117336), t185229, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t185230[] = {K2_78657}; call(G.out4_2813, undefined, t185230, uint32_t(1)); }))) {
{
(void)({ const Value t185231[] = {K2_78657, q2_78658, Value(1.3), made(SHAPE(1908), {TX(1080), Value((-1.0)), TX(1393)})}; call(G.one6_2816, undefined, t185231, uint32_t(4)); });
(void)({ const Value t185232[] = {K2_78657, q2_78658, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t185232, uint32_t(5)); });
(void)({ const Value t185233 = K2_78657; ({ const Value t185234[] = {add(get(q2_78658, NM(103), SITE(117337)), Value(6.3)), get(q2_78658, NM(522), SITE(117338)), ({ const Value t185235[] = {K2_78657, get(q2_78658, NM(532), SITE(117339))}; call(G.kids_1040, undefined, t185235, uint32_t(2)); })}; invoke(t185233, NM(579), SITE(117340), t185234, uint32_t(3)); }); });
}
}
return undefined;
}
// icerink 89466
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78767 = c[0]; Value q2_78768 = c[1]; Value T6_78769 = c[2]; 
if (!truthy(({ const Value t185429[] = {K2_78767}; call(G.snowy3_2815, undefined, t185429, uint32_t(1)); }))) {
return undefined;
}
Value P15_78770 = f419(K2_78767, T6_78769, undefined); const Value t185430 = K2_78767; needObject(t185430); Value c2_78771 = get(t185430, NM(186), SITE(117465)); Value css12_78772 = get(t185430, NM(479), SITE(117466));
(void)({ const Value t185431 = P15_78770; ({ const Value t185432[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t185433[] = {({ const Value t185434 = K2_78767; ({ const Value t185435[] = {get(get(K2_78767, NM(207), SITE(117467)), NM(506), SITE(117468)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78767, NM(207), SITE(117469)), NM(502), SITE(117470))))))}; invoke(t185434, NM(480), SITE(117471), t185435, uint32_t(3)); }); })}; call(css12_78772, undefined, t185433, uint32_t(1)); })}; invoke(t185431, NM(488), SITE(117472), t185432, uint32_t(5)); }); });
(void)({ const Value t185436 = P15_78770; ({ const Value t185437[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t185436, NM(210), SITE(117473), t185437, uint32_t(3)); }); });
{ double e_78773 = 0.0;
for (; (e_78773 < 6.0); (e_78773 = (e_78773 + 1.0))) {
{
Value g_78774 = ({ const Value t185439[] = {K2_78767, Value(9.4), add(Value(2.2), ({ const Value t185440 = T6_78769; ({ const Value t185441[] = {Value(e_78773)}; invoke(t185440, NM(61), SITE(117474), t185441, uint32_t(1)); }); })), Value((num(({ const Value t185442 = T6_78769; ({ const Value t185443[] = {Value((e_78773 + 9.0))}; invoke(t185442, NM(61), SITE(117475), t185443, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185439, uint32_t(4)); });
(void)({ const Value t185444 = K2_78767; ({ const Value t185445[] = {({ Value t185446 = get(q2_78768, NM(103), SITE(117476)); add(t185446, get(g_78774, NM(7), SITE(117477))); }), get(q2_78768, NM(522), SITE(117478)), ({ Obj* t185447 = object(6); copyInto(t185447, ({ const Value t185448 = K2_78767; ({ const Value t185449[] = {({ Value t185450 = get(q2_78768, NM(532), SITE(117479)); add(t185450, Value(e_78773)); })}; invoke(t185448, NM(578), SITE(117480), t185449, uint32_t(1)); }); })); t185447->put(NM(784), Value((std::sin(({ double t185451 = (num(get(K2_78767, NM(507), SITE(117481))) * 2.0); (t185451 + e_78773); })) * 0.8))); t185447->put(NM(370), get(g_78774, NM(370), SITE(117482))); t185447->put(NM(297), Value(3.0)); t185447->put(NM(597), ({ Value t185452 = listed({TX(11737), TX(12462), TX(11777)}); element(t185452, Jmod(e_78773, 3.0)); })); t185447->put(NM(152), Value(((Jmod(e_78773, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t185447}; })}; invoke(t185444, NM(579), SITE(117483), t185445, uint32_t(3)); }); });
}
} }
{ double e_78775 = 0.0;
for (; (e_78775 <= 22.0); (e_78775 = (e_78775 + 1.0))) {
(void)({ const Value t185454 = P15_78770; ({ const Value t185455[] = {Value(((-11.0) + e_78775)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78775 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78775, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t185454, NM(133), SITE(117484), t185455, uint32_t(6)); }); });
} }
(void)({ c2_78771; undefined; });
return undefined;
}
// howl 91303
Value w12978(const Call& c) { (void)c;     Value K2_79590 = c[0]; Value q2_79591 = c[1]; Value T6_79592 = c[2]; 
{ double j_79593 = 0.0;
for (; ({ double t187726 = j_79593; (t187726 < (1.0 + double(i32((num(({ const Value t187724 = T6_79592; ({ const Value t187725[] = {Value(1.0)}; invoke(t187724, NM(61), SITE(118846), t187725, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79593 = (j_79593 + 1.0))) {
{
Value X_79594 = ({ Value t187727 = get(q2_79591, NM(103), SITE(118847)); add(t187727, Value((j_79593 * 5.0))); });
(void)({ const Value t187728 = K2_79590; ({ const Value t187729[] = {TX(12569), X_79594, get(q2_79591, NM(522), SITE(118848)), made(SHAPE(1933), {Value((truthy(double(i32(j_79593) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t187728, NM(1161), SITE(118849), t187729, uint32_t(4)); }); });
}
} }
return undefined;
}
// set5 91879
Value w13046(const Call& c) { (void)c;     Value n3_79957 = c[0]; Value f3_79958 = c[1]; 
return ({ const Value t188606 = global(NM(122), SITE(119403)); ({ const Value t188607[] = {made(SHAPE(6), {n3_79957}), Value(function(w13047, "", 2, {f3_79958}, 2))}; invoke(t188606, NM(123), SITE(119404), t188607, uint32_t(2)); }); });
}
// function 93847
Value w13170(const Call& c) { (void)c;   const Value R6_80391 = c.fn->held_()[0];  Value p_80395 = c[0]; 
return ({ Arr* t189276 = array(1); spread(t189276, p_80395); const Value t189276r = call(R6_80391, undefined, t189276->a, uint32_t(t189276->n)); keep(t189276); t189276r; });
}
// function 94144
Value w13201(const Call& c) { (void)c;     Value v_80600 = c[0]; 
return Value((num(v_80600) * 0.93));
}
// function 94416
Value w13226(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80746 = c.fn->held_()[0];  Value __80751 = c[0]; Value e_80752 = c[1]; 
return listed({Value(((-30.0) + (num(e_80752) * 12.0))), ({ Value t190300 = listed({TX(186), TX(139), TX(187)}); element(t190300, Jmod(num(e_80752), 3.0)); }), ({ Value t190301 = G.PAINT_3012; element(t190301, Jmod(num(add(e_80752, get(i_80746, NM(516), SITE(120387)))), 7.0)); }), Value((truthy(double(i32(num(e_80752)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 94890
Value w13265(const Call& c) { (void)c;     Value a2_81017 = c[0]; 
return listed({listed({Value((num(a2_81017) - 18.0)), Value((53.0 - ((num(a2_81017) - 10.0) * 0.3)))}), listed({a2_81017, Value((-6.0))})});
}
// gasruin 96434
Value w13448(const Call& c) { (void)c;     Value K2_82033 = c[0]; Value q2_82034 = c[1]; Value T6_82035 = c[2]; 
Value P15_82036 = f419(K2_82033, T6_82035, made(SHAPE(273), {Value((less(({ const Value t193634 = T6_82035; ({ const Value t193635[] = {Value(1.0)}; invoke(t193634, NM(61), SITE(122468), t193635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_82037 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t193636 = P15_82036; ({ const Value t193637[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_82037}; invoke(t193636, NM(487), SITE(122469), t193637, uint32_t(2)); }); });
(void)({ const Value t193638 = P15_82036; ({ const Value t193639[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t193640 = K2_82033; ({ const Value t193641[] = {({ const Value t193642 = get(K2_82033, NM(207), SITE(122470)); ({ const Value t193643[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193642, NM(193), SITE(122471), t193643, uint32_t(1)); }); })}; invoke(t193640, NM(479), SITE(122472), t193641, uint32_t(1)); }); })}; invoke(t193638, NM(487), SITE(122473), t193639, uint32_t(2)); }); });
(void)({ const Value t193644 = P15_82036; ({ const Value t193645[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t193646 = K2_82033; ({ const Value t193647[] = {({ const Value t193648 = get(K2_82033, NM(207), SITE(122474)); ({ const Value t193649[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193648, NM(193), SITE(122475), t193649, uint32_t(1)); }); })}; invoke(t193646, NM(479), SITE(122476), t193647, uint32_t(1)); }); })}; invoke(t193644, NM(487), SITE(122477), t193645, uint32_t(2)); }); });
(void)({ const Value t193650 = P15_82036; ({ const Value t193651[] = {TX(518), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t193650, NM(39), SITE(122478), t193651, uint32_t(7)); }); });
(void)({ const Value t193652 = P15_82036; ({ const Value t193653[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t193652, NM(488), SITE(122479), t193653, uint32_t(5)); }); });
(void)({ const Value t193654 = P15_82036; ({ const Value t193655[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t193654, NM(487), SITE(122480), t193655, uint32_t(2)); }); });
(void)({ const Value t193656 = P15_82036; ({ const Value t193657[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_82036, NM(190), SITE(122481)), Value(1.6)}; invoke(t193656, NM(210), SITE(122482), t193657, uint32_t(3)); }); });
(void)({ const Value t193658 = P15_82036; ({ const Value t193659[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t193658, NM(349), SITE(122483), t193659, uint32_t(4)); }); });
{ double e_82038 = 0.0;
for (; (e_82038 < 5.0); (e_82038 = (e_82038 + 1.0))) {
(void)({ const Value t193661 = P15_82036; ({ const Value t193662[] = {listed({listed({Value((1.0 + (e_82038 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_82038 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_82038 * 0.5))), Value(0.0)})}), w_82037, Value(false)}; invoke(t193661, NM(487), SITE(122484), t193662, uint32_t(3)); }); });
} }
return undefined;
}
// kit4 96498
Value w13453(const Call& c) { (void)c;     Value K2_82057 = c[0]; Value T6_82058 = c[1]; Value o_82059 = c[2]; 
return ({ const Value t193708 = global(NM(50), SITE(122513)); ({ const Value t193709[] = {f419(K2_82057, T6_82058, o_82059), made(SHAPE(508), {K2_82057})}; invoke(t193708, NM(55), SITE(122514), t193709, uint32_t(2)); }); });
}
// atRoad 96500
Value w13455(const Call& c) { (void)c;     Value K2_82061 = c[0]; Value i_82062 = c[1]; Value T6_82063 = c[2]; 
return ({ Obj* t193710 = object(2); copyInto(t193710, T6_82063); t193710->put(NM(8), ({ const Value t193711 = K2_82061; ({ const Value t193712[] = {({ const Value t193713 = get(K2_82061, NM(515), SITE(122519)); ({ const Value t193714[] = {get(i_82062, NM(103), SITE(122520))}; invoke(t193713, NM(42), SITE(122521), t193714, uint32_t(1)); }); }), get(i_82062, NM(522), SITE(122522))}; invoke(t193711, NM(524), SITE(122523), t193712, uint32_t(2)); }); })); Value{t193710}; });
}
// thorn 97883
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82645 = c[0]; 
Value L5_82647 = Value(array()); Value W9_82648 = Value(array()); double n3_82649 = (3.0 + double(i32((num(f13551(1.0, s2_82645)) * 2.0)) | i32(0.0)));
{ double i_82651 = 0.0;
for (; (i_82651 < n3_82649); (i_82651 = (i_82651 + 1.0))) {
{
double a2_82652 = ({ double t195070 = ((i_82651 - ((n3_82649 - 1.0) / 2.0)) * 0.5); (t195070 + (0.3 * (num(f13551((2.0 + i_82651), s2_82645)) - 0.5))); }); double l_82653 = (0.62 + (0.22 * num(f13551((8.0 + i_82651), s2_82645)))); double x_82654 = ((std::sin(a2_82652) * l_82653) * 0.8); double y_82655 = (std::cos(a2_82652) * l_82653);
(void)({ const Value t195071 = W9_82648; ({ const Value t195072[] = {({ const Value t195073[] = {Value(0.0), Value(0.0), Value((x_82654 * 0.5)), Value((y_82655 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3079, undefined, t195073, uint32_t(6)); }), ({ const Value t195074[] = {Value((x_82654 * 0.5)), Value((y_82655 * 0.62)), Value(x_82654), Value(y_82655), Value(0.015), Value(0.006)}; call(G.stick2_3079, undefined, t195074, uint32_t(6)); })}; invoke(t195071, NM(2), SITE(123314), t195072, uint32_t(2)); }); });
{ double e_82656 = 0.0;
for (; (e_82656 < 2.0); (e_82656 = (e_82656 + 1.0))) {
(void)({ const Value t195076 = L5_82647; ({ const Value t195077[] = {({ const Value t195078[] = {Value(({ double t195080 = ({ double t195079 = (num(s2_82645) * 5.0); (t195079 + (i_82651 * 3.0)); }); (t195080 + e_82656); })), Value((x_82654 + (0.16 * (num(f13551(({ double t195081 = (20.0 + (i_82651 * 2.0)); (t195081 + e_82656); }), s2_82645)) - 0.5)))), Value(((y_82655 + 0.06) + (0.12 * (num(f13551(({ double t195082 = (40.0 + (i_82651 * 2.0)); (t195082 + e_82656); }), s2_82645)) - 0.3)))), Value((0.2 + (0.07 * num(f13551((60.0 + i_82651), s2_82645))))), Value((0.1 + (0.05 * num(f13551((70.0 + i_82651), s2_82645))))), Value(11.0), Value(0.22)}; call(G.lobe_3080, undefined, t195078, uint32_t(7)); })}; invoke(t195076, NM(2), SITE(123315), t195077, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t195083[] = {({ const Value t195084[] = {L5_82647, W9_82648}; call(G.many2_3078, undefined, t195084, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195083, uint32_t(2)); });
}
// function 98538
Value w13672(const Call& c) { (void)c;   const Value c2_83124 = c.fn->held_()[0];  const Value t195768 = listOf(c[0]); Value x_83133 = element(t195768, 0.0); Value y_83134 = element(t195768, 1.0); Value j_83135 = c[1]; 
return ({ const Value t195769 = c2_83124; const Value t195770 = element(t195769, (truthy(j_83135) ? TX(257) : TX(258))); ({ const Value t195771[] = {x_83133, y_83134}; call(t195770, t195769, t195771, uint32_t(2)); }); });
}
// baobab 99039
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83481 = c[0]; Value i_83482 = c[1]; Value T6_83483 = c[2]; 
if (!truthy(({ const Value t196830[] = {K2_83481, i_83482, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t196830, uint32_t(4)); }))) {
return undefined;
}
Value P15_83484 = ({ const Value t196831[] = {K2_83481, i_83482, T6_83483}; call(G.at9_3141, undefined, t196831, uint32_t(3)); }); double h4_83485 = (11.0 + (4.0 * num(({ const Value t196832 = T6_83483; ({ const Value t196833[] = {Value(1.0)}; invoke(t196832, NM(61), SITE(124308), t196833, uint32_t(1)); }); })))); double w_83486 = (2.1 + (0.8 * num(({ const Value t196834 = T6_83483; ({ const Value t196835[] = {Value(2.0)}; invoke(t196834, NM(61), SITE(124309), t196835, uint32_t(1)); }); })))); Value bark2_83487 = ({ const Value t196836 = T6_83483; ({ const Value t196837[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196836, NM(484), SITE(124310), t196837, uint32_t(1)); }); }); Value ends4_83489 = Value(array());
(void)({ Value t196839; t196839 = ({ const Value t196840 = T6_83483; const Value t196841 = get(t196840, NM(239), SITE(124311)); if (t196841.none()) goto L196838; ({ const Value t196842[] = {({ const Value t196843 = P15_83484; ({ const Value t196844[] = {Value(0.0)}; invoke(t196843, NM(481), SITE(124312), t196844, uint32_t(1)); }); }), ({ const Value t196845 = P15_83484; ({ const Value t196846[] = {Value(0.0)}; invoke(t196845, NM(485), SITE(124313), t196846, uint32_t(1)); }); }), Value(4.0)}; call(t196841, t196840, t196842, uint32_t(3)); }); }); L196838: t196839; });
for (Walk t196847(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196847.next();) { Value a2_83500 = t196847.now();
(void)f13736(((num(a2_83500) * w_83486) * 0.62), (h4_83485 * 0.56), a2_83500, ((h4_83485 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83500))))), 0.62, 2.0, P15_83484, bark2_83487, T6_83483, ends4_83489);
}
(void)({ const Value t196848 = P15_83484; ({ const Value t196849[] = {listed({listed({Value(((-w_83486) * 1.3)), Value(0.0)}), listed({Value((-w_83486)), Value((h4_83485 * 0.06))}), listed({Value(((-w_83486) * 0.92)), Value((h4_83485 * 0.2))}), listed({Value(((-w_83486) * 0.98)), Value((h4_83485 * 0.36))}), listed({Value(((-w_83486) * 0.8)), Value((h4_83485 * 0.5))}), listed({Value(((-w_83486) * 0.5)), Value((h4_83485 * 0.6))}), listed({Value(((-w_83486) * 0.16)), Value((h4_83485 * 0.57))}), listed({Value((w_83486 * 0.2)), Value((h4_83485 * 0.61))}), listed({Value((w_83486 * 0.58)), Value((h4_83485 * 0.57))}), listed({Value((w_83486 * 0.84)), Value((h4_83485 * 0.48))}), listed({Value((w_83486 * 1.02)), Value((h4_83485 * 0.33))}), listed({Value((w_83486 * 0.94)), Value((h4_83485 * 0.16))}), listed({Value((w_83486 * 1.04)), Value((h4_83485 * 0.05))}), listed({Value((w_83486 * 1.36)), Value(0.0)})}), bark2_83487}; invoke(t196848, NM(487), SITE(124314), t196849, uint32_t(2)); }); });
(void)({ const Value t196850 = P15_83484; ({ const Value t196851[] = {listed({listed({Value((w_83486 * 0.3)), Value(0.0)}), listed({Value((w_83486 * 0.42)), Value((h4_83485 * 0.3))}), listed({Value((w_83486 * 0.34)), Value((h4_83485 * 0.59))}), listed({Value((w_83486 * 0.58)), Value((h4_83485 * 0.57))}), listed({Value((w_83486 * 0.84)), Value((h4_83485 * 0.48))}), listed({Value((w_83486 * 1.02)), Value((h4_83485 * 0.33))}), listed({Value((w_83486 * 0.94)), Value((h4_83485 * 0.16))}), listed({Value((w_83486 * 1.04)), Value((h4_83485 * 0.05))}), listed({Value((w_83486 * 1.36)), Value(0.0)})}), ({ const Value t196852 = K2_83481; ({ const Value t196853[] = {G.BLACK10_3111, Value(0.14)}; invoke(t196852, NM(479), SITE(124315), t196853, uint32_t(2)); }); }), Value(false)}; invoke(t196850, NM(487), SITE(124316), t196851, uint32_t(3)); }); });
if (less(get(P15_83484, NM(302), SITE(124317)), Value(3.0), 1)) {
(void)({ const Value t196854 = P15_83484; ({ const Value t196855[] = {({ const Value t196856 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196857[] = {Value(function(w13737, "", 1, {Value(w_83486), Value(h4_83485)}, 2))}; invoke(t196856, NM(16), SITE(124318), t196857, uint32_t(1)); }); }), ({ const Value t196858 = K2_83481; ({ const Value t196859[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196858, NM(479), SITE(124319), t196859, uint32_t(2)); }); }), Value(0.8)}; invoke(t196854, NM(210), SITE(124320), t196855, uint32_t(3)); }); });
}
Value g_83490 = ({ const Value t196860[] = {K2_83481}; call(G.green2_3151, undefined, t196860, uint32_t(1)); });
if (less(g_83490, Value(0.15), 1)) {
{
for (Walk t196861(ends4_83489); t196861.next();) { const Value t196862 = listOf(t196861.now()); Value a2_83502 = element(t196862, 0.0); Value b_83503 = element(t196862, 1.0);
if (less(b_83503, Value((h4_83485 * 0.74)), 1)) {
{
(void)({ const Value t196863 = P15_83484; ({ const Value t196864[] = {listed({listed({Value((num(a2_83502) - 1.1)), b_83503}), listed({Value((num(a2_83502) - 0.7)), add(b_83503, Value(0.7))}), listed({a2_83502, add(b_83503, Value(0.9))}), listed({add(a2_83502, Value(0.8)), add(b_83503, Value(0.6))}), listed({add(a2_83502, Value(1.1)), b_83503}), listed({a2_83502, Value((num(b_83503) - 0.3))})}), ({ const Value t196865 = T6_83483; ({ const Value t196866[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83490)))}; invoke(t196865, NM(484), SITE(124321), t196866, uint32_t(2)); }); }), Value(false)}; invoke(t196863, NM(487), SITE(124322), t196864, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196867 = K2_83481; ({ const Value t196868[] = {Value((num(get(i_83482, NM(103), SITE(124323))) - 3.4)), Value((num(get(i_83482, NM(522), SITE(124324))) - 1.0)), ({ Obj* t196869 = object(3); copyInto(t196869, ({ const Value t196870 = K2_83481; ({ const Value t196871[] = {Value(Jmod(num(get(i_83482, NM(516), SITE(124325))), 97.0))}; invoke(t196870, NM(578), SITE(124326), t196871, uint32_t(1)); }); })); t196869->put(NM(361), TX(1324)); t196869->put(NM(818), TX(2173)); Value{t196869}; })}; invoke(t196867, NM(579), SITE(124327), t196868, uint32_t(3)); }); });
(void)({ const Value t196872 = K2_83481; ({ const Value t196873[] = {Value((num(get(i_83482, NM(103), SITE(124328))) - 4.6)), Value((num(get(i_83482, NM(522), SITE(124329))) - 1.0)), ({ Obj* t196874 = object(4); copyInto(t196874, ({ const Value t196875 = K2_83481; ({ const Value t196876[] = {Value(Jmod(num(get(i_83482, NM(516), SITE(124330))), 91.0))}; invoke(t196875, NM(578), SITE(124331), t196876, uint32_t(1)); }); })); t196874->put(NM(361), TX(1324)); t196874->put(NM(818), TX(2173)); t196874->put(NM(370), Value(1.0)); Value{t196874}; })}; invoke(t196872, NM(579), SITE(124332), t196873, uint32_t(3)); }); });
return undefined;
}
// function 100382
Value w13851(const Call& c) { (void)c;   const Value S44_84085 = c.fn->held_()[0]; const Value x_84086 = c.fn->held_()[1]; const Value e_84087 = c.fn->held_()[2];   
const Value t198772 = S44_84085; needObject(t198772); Value K2_84088 = get(t198772, NM(1204), SITE(125623)); Value r4_84089 = get(t198772, NM(61), SITE(125624));
if (less(({ const Value t198773[] = {Value(70.0)}; call(r4_84089, undefined, t198773, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t198776 = add(get(S44_84085, NM(481), SITE(125625)), x_84086); Value t198777 = add(get(S44_84085, NM(522), SITE(125626)), Value(0.4)); Value t198778 = add(get(S44_84085, NM(532), SITE(125627)), e_84087); f3007(K2_84088, t198776, t198777, t198778, made(SHAPE(124), {(less(({ const Value t198774[] = {Value(71.0)}; call(r4_84089, undefined, t198774, uint32_t(1)); }), Value(0.3), 0) ? TX(1080) : TX(509)), Value((less(({ const Value t198775[] = {Value(72.0)}; call(r4_84089, undefined, t198775, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t198779 = S44_84085; ({ const Value t198780[] = {x_84086, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t198781[] = {Value(72.0)}; call(r4_84089, undefined, t198781, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t198782[] = {Value(71.0)}; call(r4_84089, undefined, t198782, uint32_t(1)); }), Value(0.4), 0) ? TX(1080) : TX(509))}), e_84087}; invoke(t198779, NM(579), SITE(125628), t198780, uint32_t(3)); }); });
}
return undefined;
}
// function 100717
Value w13903(const Call& c) { (void)c;   const Value P15_84247 = c.fn->held_()[0]; const Value mat5_84248 = c.fn->held_()[1]; const Value S44_84246 = c.fn->held_()[2];   
(void)({ const Value t199320 = P15_84247; ({ const Value t199321[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t199322[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_84248, undefined, t199322, uint32_t(1)); })}; invoke(t199320, NM(487), SITE(125939), t199321, uint32_t(2)); }); });
if (truthy(get(S44_84246, NM(34), SITE(125940)))) {
(void)({ const Value t199323 = P15_84247; ({ const Value t199324[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t199325[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_84248, undefined, t199325, uint32_t(1)); }), Value(1.1)}; invoke(t199323, NM(210), SITE(125941), t199324, uint32_t(3)); }); });
}
return undefined;
}
// noodles 102763
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85291 = c[0]; Value q2_85292 = c[1]; Value T6_85293 = c[2]; 
const Value t201970 = T6_85293; needObject(t201970); Value r4_85294 = get(t201970, NM(61), SITE(127504)); Value m3_85295 = get(t201970, NM(302), SITE(127505)); Value P15_85296 = ({ const Value t201971[] = {K2_85291, get(T6_85293, NM(7), SITE(127506)), get(T6_85293, NM(8), SITE(127507)), m3_85295, get(T6_85293, NM(190), SITE(127508))}; call(G.pen5_3198, undefined, t201971, uint32_t(5)); }); Value f3_85297 = get(T6_85293, NM(204), SITE(127509)); const Value t201972 = K2_85291; needObject(t201972); Value c2_85298 = get(t201972, NM(186), SITE(127510)); Value L5_85299 = get(t201972, NM(207), SITE(127511)); Value time_85300 = get(t201972, NM(507), SITE(127512)); bool red_85301 = less(({ const Value t201973[] = {Value(1.0)}; call(r4_85294, undefined, t201973, uint32_t(1)); }), Value(0.5), 0); Value st6_85302 = ({ const Value t201974[] = {(red_85301 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_85297, undefined, t201974, uint32_t(1)); });
(void)({ const Value t201975 = T6_85293; ({ const Value t201976[] = {get(T6_85293, NM(7), SITE(127513)), get(T6_85293, NM(8), SITE(127514)), Value(3.0)}; invoke(t201975, NM(239), SITE(127515), t201976, uint32_t(3)); }); });
(void)({ const double t201977 = 0.9; set(c2_85298, NM(290), Value(t201977), SITE(127516)); t201977; });
(void)({ const Value t201978 = P15_85296; ({ const Value t201979[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t201980[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_85297, undefined, t201980, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_85295))))}; invoke(t201978, NM(210), SITE(127517), t201979, uint32_t(3)); }); });
(void)({ const Value t201981[] = {K2_85291, P15_85296, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t201982[] = {({ Value t201984 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t201984, double(i32((num(({ const Value t201983[] = {Value(2.0)}; call(r4_85294, undefined, t201983, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_85297, undefined, t201982, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201981, uint32_t(6)); });
(void)({ const Value t201985 = P15_85296; ({ const Value t201986[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t201987[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_85297, undefined, t201987, uint32_t(1)); })}; invoke(t201985, NM(488), SITE(127518), t201986, uint32_t(5)); }); });
(void)({ const Value t201988 = P15_85296; ({ const Value t201989[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t201990 = K2_85291; ({ const Value t201991[] = {({ const Value t201992 = K2_85291; ({ const Value t201993[] = {({ const Value t201994 = L5_85299; ({ const Value t201995[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t201994, NM(193), SITE(127519), t201995, uint32_t(1)); }); }), G.WARM15_3189, Value((0.6 * num(get(L5_85299, NM(65), SITE(127520)))))}; invoke(t201992, NM(480), SITE(127521), t201993, uint32_t(3)); }); }), Value(0.6)}; invoke(t201990, NM(479), SITE(127522), t201991, uint32_t(2)); }); })}; invoke(t201988, NM(488), SITE(127523), t201989, uint32_t(5)); }); });
Value sells_85303 = ({ const Value t201997 = ({ const Value t201996[] = {get(K2_85291, NM(515), SITE(127524)), get(q2_85292, NM(103), SITE(127525)), TX(1276)}; call(G.wordAt_1196, undefined, t201996, uint32_t(3)); }); truthy(t201997) ? t201997 : TX(13127); });
(void)({ const Value t201998 = P15_85296; ({ const Value t201999[] = {sells_85303, Value((-1.3)), Value(0.3), ({ const Value t202000[] = {sells_85303, Value(1.8), Value(0.38)}; call(G.fitOf_1205, undefined, t202000, uint32_t(3)); }), ({ const Value t202001 = K2_85291; ({ const Value t202002[] = {({ const Value t202003 = L5_85299; ({ const Value t202004[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t202003, NM(193), SITE(127526), t202004, uint32_t(1)); }); })}; invoke(t202001, NM(479), SITE(127527), t202002, uint32_t(1)); }); })}; invoke(t201998, NM(39), SITE(127528), t201999, uint32_t(5)); }); });
(void)({ const Value t202005 = P15_85296; ({ const Value t202006[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t202007[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_85297, undefined, t202007, uint32_t(1)); })}; invoke(t202005, NM(722), SITE(127529), t202006, uint32_t(2)); }); });
{ double e_85306 = 0.0;
for (; (e_85306 < 5.0); (e_85306 = (e_85306 + 1.0))) {
{
Value u_85307 = f379(time_85300, 0.22, e_85306, Value(5.0), undefined);
(void)({ Value t202016 = ({ const Value t202009 = P15_85296; ({ const Value t202010[] = {Value(((-1.65) + (0.3 * std::sin(({ double t202011 = (num(u_85307) * 5.0); (t202011 + e_85306); })))))}; invoke(t202009, NM(481), SITE(127530), t202010, uint32_t(1)); }); }); Value t202017 = ({ const Value t202012 = P15_85296; ({ const Value t202013[] = {Value((1.4 + (num(u_85307) * 1.7)))}; invoke(t202012, NM(485), SITE(127531), t202013, uint32_t(1)); }); }); double t202018 = ((0.14 + (num(u_85307) * 0.5)) * num(m3_85295)); Value t202019 = ({ const Value t202014 = K2_85291; ({ const Value t202015[] = {get(L5_85299, NM(506), SITE(127532)), G.WHITE14_3188, Value(0.35)}; invoke(t202014, NM(480), SITE(127533), t202015, uint32_t(3)); }); }); double t202020 = (0.34 * (1.0 - num(u_85307))); f417(c2_85298, t202016, t202017, t202018, t202019, Value(t202020), Value(e_85306)); });
}
} }
(void)({ const Value t202021 = K2_85291; ({ const Value t202022[] = {Value((num(get(q2_85292, NM(103), SITE(127534))) - 0.75)), add(get(q2_85292, NM(522), SITE(127535)), Value(0.3)), ({ Obj* t202023 = object(3); copyInto(t202023, ({ const Value t202024 = K2_85291; ({ const Value t202025[] = {get(q2_85292, NM(532), SITE(127536))}; invoke(t202024, NM(578), SITE(127537), t202025, uint32_t(1)); }); })); t202023->put(NM(361), TX(1080)); t202023->put(NM(370), Value((-1.0))); Value{t202023}; })}; invoke(t202021, NM(579), SITE(127538), t202022, uint32_t(3)); }); });
double h4_85304 = Jmod((Jmod(num(get(get(K2_85291, NM(268), SITE(127539)), NM(174), SITE(127540))), 24.0) + 24.0), 24.0); bool eats_85305 = ((h4_85304 > 5.2) && (h4_85304 < 23.5));
for (Walk t202026(listed({Value(1.1), Value(3.1)})); t202026.next();) { Value a2_85308 = t202026.now();
{
(void)({ const Value t202027 = P15_85296; ({ const Value t202028[] = {Value((num(a2_85308) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st6_85302}; invoke(t202027, NM(488), SITE(127541), t202028, uint32_t(5)); }); });
(void)({ const Value t202029 = P15_85296; ({ const Value t202030[] = {listed({listed({listed({Value((num(a2_85308) - 0.33)), Value(0.0)}), listed({Value((num(a2_85308) - 0.33)), Value(0.42)})}), listed({listed({add(a2_85308, Value(0.33)), Value(0.0)}), listed({add(a2_85308, Value(0.33)), Value(0.42)})})}), st6_85302, Value(Jmax(1.0, (0.06 * num(m3_85295))))}; invoke(t202029, NM(210), SITE(127542), t202030, uint32_t(3)); }); });
(void)({ const Value t202031 = P15_85296; ({ const Value t202032[] = {Value((num(a2_85308) - 0.1)), Value(0.52), Value(0.08), ({ const Value t202033[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_85297, undefined, t202033, uint32_t(1)); }), Value(false)}; invoke(t202031, NM(349), SITE(127543), t202032, uint32_t(5)); }); });
for (Walk t202034(listed({Value((-0.72)), Value(0.72)})); t202034.next();) { Value d_85309 = t202034.now();
{
(void)({ const Value t202035[] = {P15_85296, add(a2_85308, d_85309), st6_85302}; call(G.stool_3263, undefined, t202035, uint32_t(3)); });
if ((eats_85305 && less(({ const Value t202036[] = {get(q2_85292, NM(532), SITE(127544)), Value(double(i32((num(a2_85308) * 9.0)) | i32(0.0))), Value((less(d_85309, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_268, undefined, t202036, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t202037 = K2_85291; ({ const Value t202038[] = {({ Value t202039 = add(get(q2_85292, NM(103), SITE(127545)), a2_85308); add(t202039, Value((num(d_85309) * 1.08))); }), Value((num(get(q2_85292, NM(522), SITE(127546))) - 0.1)), ({ Obj* t202040 = object(4); copyInto(t202040, ({ const Value t202041 = K2_85291; ({ const Value t202042[] = {Value(double(i32(num(({ Value t202044 = ({ Value t202043 = get(q2_85292, NM(532), SITE(127547)); add(t202043, Value((num(a2_85308) * 5.0))); }); add(t202044, Value((num(d_85309) * 3.0))); }))) | i32(0.0)))}; invoke(t202041, NM(578), SITE(127548), t202042, uint32_t(1)); }); })); t202040->put(NM(361), TX(1324)); t202040->put(NM(370), Value((less(d_85309, Value(0.0), 0) ? 1.0 : (-1.0)))); t202040->put(NM(152), Value(0.86)); Value{t202040}; })}; invoke(t202037, NM(579), SITE(127549), t202038, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L5_85299, NM(65), SITE(127550)), Value(0.01), 1)) {
{
(void)({ const Value t202045[] = {K2_85291, P15_85296, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t202045, uint32_t(6)); });
(void)({ const Value t202046 = P15_85296; ({ const Value t202047[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T6_85293, NM(190), SITE(127551)), Value(0.7)}; invoke(t202046, NM(210), SITE(127552), t202047, uint32_t(3)); }); });
}
}
return undefined;
}
// H7 103007
Value f14086(Value X_85489, Value K2_85479) { 
return ({ const Value t202571 = get(K2_85479, NM(515), SITE(127934)); ({ const Value t202572[] = {X_85489}; invoke(t202571, NM(42), SITE(127935), t202572, uint32_t(1)); }); });
}
// r4 104760
Value f14183(double e_86199, Value i_86179, Box* j_86187) { Globals& G = *now_; 
return ({ const Value t204610[] = {get(i_86179, NM(516), SITE(129218)), Value(((num(j_86187->v) * 9.0) + e_86199))}; call(G.hash_268, undefined, t204610, uint32_t(2)); });
}
// at19 104852
Value f14194(double a2_86274, Value z_86275, Value K2_86248, Value X_86256, Value H7_86259) { 
return listed({({ const Value t204830 = K2_86248; ({ const Value t204831[] = {add(X_86256, Value(a2_86274)), z_86275}; invoke(t204830, NM(523), SITE(129350), t204831, uint32_t(2)); }); }), add(({ const Value t204832 = K2_86248; ({ const Value t204833[] = {H7_86259, z_86275}; invoke(t204832, NM(524), SITE(129351), t204833, uint32_t(2)); }); }), Value(1.0))});
}
// function 106400
Value w14309(const Call& c) { (void)c;     Value __87131 = c[0]; Value e_87132 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_87132) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_87132) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_87132), 3.0))))})});
}
// pounding 106757
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87373 = c[0]; Value q2_87374 = c[1]; Value T6_87375 = c[2]; 
Value P15_87376 = ({ const Value t207966[] = {K2_87373, get(T6_87375, NM(7), SITE(131230)), get(T6_87375, NM(8), SITE(131231)), get(T6_87375, NM(302), SITE(131232)), get(T6_87375, NM(190), SITE(131233))}; call(G.pen5_3198, undefined, t207966, uint32_t(5)); }); Value f3_87377 = get(T6_87375, NM(204), SITE(131234)); double w_87378 = (num(get(K2_87373, NM(507), SITE(131235))) * 4.4);
(void)({ const Value t207967 = P15_87376; ({ const Value t207968[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207969[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_87377, undefined, t207969, uint32_t(1)); })}; invoke(t207967, NM(487), SITE(131236), t207968, uint32_t(2)); }); });
for (Walk t207970(listed({Value((-1.0)), Value(1.0)})); t207970.next();) { Value d_87379 = t207970.now();
{
double u_87380 = ((std::sin((w_87378 + (less(d_87379, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207971 = K2_87373; ({ const Value t207972[] = {({ Value t207973 = get(q2_87374, NM(103), SITE(131237)); add(t207973, Value((num(d_87379) * 0.8))); }), get(q2_87374, NM(522), SITE(131238)), ({ Obj* t207974 = object(3); copyInto(t207974, ({ const Value t207975 = K2_87373; ({ const Value t207976[] = {add(get(q2_87374, NM(532), SITE(131239)), d_87379)}; invoke(t207975, NM(578), SITE(131240), t207976, uint32_t(1)); }); })); t207974->put(NM(361), TX(1080)); t207974->put(NM(370), Value((-num(d_87379)))); Value{t207974}; })}; invoke(t207971, NM(579), SITE(131241), t207972, uint32_t(3)); }); });
(void)({ const Value t207977 = P15_87376; ({ const Value t207978[] = {listed({listed({listed({Value((num(d_87379) * 0.1)), Value((0.5 + (0.5 * u_87380)))}), listed({Value((num(d_87379) * 0.26)), Value((1.9 + (0.5 * u_87380)))})})}), ({ const Value t207979[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_87377, undefined, t207979, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_87375, NM(302), SITE(131242))))))}; invoke(t207977, NM(210), SITE(131243), t207978, uint32_t(3)); }); });
Value c0_87381 = ({ const Value t207980[] = {({ Value t207981 = G.STRONG_3112; element(t207981, Jmod(double(i32(num(add(add(get(q2_87374, NM(532), SITE(131244)), d_87379), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_87377, undefined, t207980, uint32_t(1)); });
(void)({ const Value t207982 = P15_87376; ({ const Value t207983[] = {listed({listed({Value(((num(d_87379) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_87379) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_87379) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_87379) * 0.8) + 0.2)), Value(1.0)})}), c0_87381}; invoke(t207982, NM(487), SITE(131245), t207983, uint32_t(2)); }); });
}
}
(void)({ const Value t207984 = P15_87376; ({ const Value t207985[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207986[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_87377, undefined, t207986, uint32_t(1)); })}; invoke(t207984, NM(487), SITE(131246), t207985, uint32_t(2)); }); });
{ double e_87382 = 0.0;
for (; (e_87382 < 3.0); (e_87382 = (e_87382 + 1.0))) {
(void)({ const Value t207988 = K2_87373; ({ const Value t207989[] = {TX(1486), ({ Value t207990 = add(get(q2_87374, NM(103), SITE(131247)), Value(2.0)); add(t207990, Value((e_87382 * 0.7))); }), Value((num(get(q2_87374, NM(522), SITE(131248))) - 0.2)), made(SHAPE(2108), {Value((truthy(double(i32(e_87382) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207991 = get(K2_87373, NM(507), SITE(131249)); add(t207991, Value(e_87382)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207992 = listed({TX(13206), TX(13207), TX(13058)}); element(t207992, e_87382); })})}; invoke(t207988, NM(1161), SITE(131250), t207989, uint32_t(4)); }); });
} }
return undefined;
}
// rgb8 106879
Value w14361(const Call& c) { (void)c;     Value a2_87474 = c[0]; Value b_87475 = c[1]; Value t_87476 = c[2]; 
return ({ const Value t208228 = a2_87474; ({ const Value t208229[] = {Value(function(w14362, "", 2, {b_87475, t_87476}, 2))}; invoke(t208228, NM(16), SITE(131410), t208229, uint32_t(1)); }); });
}
// tree2 108532
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87806 = c[0]; Value X_87807 = c[1]; Value m3_87808 = c[2]; Value i_87809 = c[3]; 
Value P15_87810 = ({ const Value t208878[] = {K2_87806, ({ const Value t208879 = K2_87806; ({ const Value t208880[] = {X_87807, Value(60.0)}; invoke(t208879, NM(523), SITE(131744), t208880, uint32_t(2)); }); }), add(({ const Value t208881 = K2_87806; ({ const Value t208882[] = {({ const Value t208883 = get(K2_87806, NM(515), SITE(131745)); ({ const Value t208884[] = {X_87807}; invoke(t208883, NM(42), SITE(131746), t208884, uint32_t(1)); }); }), Value(60.0)}; invoke(t208881, NM(524), SITE(131747), t208882, uint32_t(2)); }); }), Value(1.0)), m3_87808, ({ const Value t208885 = K2_87806; ({ const Value t208886[] = {get(K2_87806, NM(49), SITE(131748)), Value(0.6)}; invoke(t208885, NM(479), SITE(131749), t208886, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208878, uint32_t(5)); }); Value mat5_87811 = ({ const Value t208887[] = {K2_87806}; call(G.near6_3195, undefined, t208887, uint32_t(1)); }); double s2_87812 = double(i32(num(i_87809)) & i32(255.0)); double h4_87813 = (5.4 + (2.0 * num(({ const Value t208888[] = {i_87809, Value(3.0)}; call(G.hash_268, undefined, t208888, uint32_t(2)); })))); double sw_87814 = (0.1 * std::sin(num(add(Value((num(get(K2_87806, NM(507), SITE(131750))) * 0.9)), i_87809))));
(void)({ const Value t208889 = P15_87810; ({ const Value t208890[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87813 * 0.5))}), listed({Value((-0.1)), Value((h4_87813 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87813 * 0.45))}), listed({Value(1.2), Value((h4_87813 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87813 * 0.5))}), listed({Value((-1.3)), Value((h4_87813 * 0.85))})})}), ({ const Value t208891[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87811, undefined, t208891, uint32_t(1)); }), Value((0.3 * num(m3_87808)))}; invoke(t208889, NM(210), SITE(131751), t208890, uint32_t(3)); }); });
(void)({ const Value t208892 = P15_87810; ({ const Value t208893[] = {({ const Value t208894[] = {Value(s2_87812), Value(sw_87814), Value(h4_87813), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3211, undefined, t208894, uint32_t(7)); }), ({ const Value t208895[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87811, undefined, t208895, uint32_t(1)); })}; invoke(t208892, NM(487), SITE(131752), t208893, uint32_t(2)); }); });
bool red_87815 = less(({ const Value t208896[] = {i_87809, Value(5.0)}; call(G.hash_268, undefined, t208896, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208897[] = {P15_87810, Value((s2_87812 + 3.0)), Value((sw_87814 - 0.2)), Value((h4_87813 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208898[] = {(red_87815 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87811, undefined, t208898, uint32_t(1)); }), ({ const Value t208899[] = {(red_87815 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87811, undefined, t208899, uint32_t(1)); })}; call(G.bloom_3210, undefined, t208897, uint32_t(8)); });
return undefined;
}
// delta 108720
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value X_87970 = c[0]; Value z_87971 = c[1]; Value base11_87972 = c[2]; Value k_87973 = c[3]; Value sd_87974 = c[4]; Value w_87975 = c[5]; 
Value q2_87976 = ({ const Value t209236[] = {sd_87974, add(Value(1440.0), k_87973), Value((num(X_87970) / ((num(z_87971) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t209236, uint32_t(3)); }); double up6_87977 = Jmax(0.0, (num(base11_87972) - 9.5)); double W9_87978 = (G.WATER2_3412 + up6_87977);
if (((up6_87977 > 1.0) && less(z_87971, Value(60.0), 1))) {
return Value(({ double t209237 = (num(base11_87972) - 2.0); (t209237 + (0.4 * num(q2_87976))); }));
}
if (less(z_87971, Value(60.0), 0)) {
return Value(({ double t209238 = Jmax((W9_87978 + 1.9), (num(base11_87972) - 1.6)); (t209238 + (0.3 * num(q2_87976))); }));
}
if (less(z_87971, Value(80.0), 0)) {
return Value(((W9_87978 + 1.7) + (0.4 * num(q2_87976))));
}
if (less(z_87971, Value(120.0), 0)) {
return Value((W9_87978 + (less(({ const Value t209239[] = {sd_87974, Value(1450.0), Value((num(X_87970) / 500.0))}; call(G.noise_269, undefined, t209239, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87976))) : (-3.0))));
}
if (less(z_87971, Value(200.0), 0)) {
return Value((W9_87978 - 4.0));
}
if (less(z_87971, Value(300.0), 0)) {
return Value((less(({ const Value t209240[] = {w_87975, X_87970}; call(G.far3_1114, undefined, t209240, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87978 + 1.4) + (0.6 * num(q2_87976))) : (W9_87978 - 4.0)));
}
return Value(({ double t209242 = ((W9_87978 + 2.0) + (num(q2_87976) * 0.8)); (t209242 + ({ double t209241 = (Jmax(0.0, (num(z_87971) - 6000.0)) * 0.0014); (t209241 * num(add(Value(1.0), q2_87976))); })); }));
}
// royal 109712
Value w14576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209503[] = {Value(4.0), ({ const Value t209504[] = {G.royal_3453}; call(G.mid3_3228, undefined, t209504, uint32_t(1)); })}; call(G.set7_3205, undefined, t209503, uint32_t(2)); });
}
// wallart 112840
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89668 = c[0]; Value i_89669 = c[1]; Value T6_89670 = c[2]; 
Value P15_89671 = ({ const Value t214039[] = {K2_89668, i_89669, T6_89670}; call(G.PT3_3509, undefined, t214039, uint32_t(3)); }); Value mat5_89672 = ({ const Value t214040[] = {K2_89668}; call(G.near6_3195, undefined, t214040, uint32_t(1)); }); double k_89673 = Jmod(num(get(i_89669, NM(516), SITE(134826))), 3.0); Value bg_89674 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89673);
(void)({ const Value t214041 = P15_89671; ({ const Value t214042[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t214043[] = {bg_89674}; call(mat5_89672, undefined, t214043, uint32_t(1)); })}; invoke(t214041, NM(488), SITE(134827), t214042, uint32_t(5)); }); });
(void)({ const Value t214044 = P15_89671; ({ const Value t214045[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t214046[] = {G.CREAM5_3507}; call(mat5_89672, undefined, t214046, uint32_t(1)); })}; invoke(t214044, NM(488), SITE(134828), t214045, uint32_t(5)); }); });

(void)({ const Value t214047 = P15_89671; ({ Arr* t214048 = array(2); t214048->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t214048, f14805(({ const Value t214049 = K2_89668; ({ const Value t214050[] = {bg_89674, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t214049, NM(480), SITE(134829), t214050, uint32_t(3)); }); }), false, mat5_89672)); const Value t214048r = invoke(t214047, NM(487), SITE(134830), t214048->a, uint32_t(t214048->n)); keep(t214048); t214048r; }); });
(void)({ const Value t214051 = P15_89671; ({ Arr* t214052 = array(4); t214052->push(Value(12.0)); t214052->push(Value(4.6)); t214052->push(Value(1.7)); spread(t214052, f14805(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89672)); const Value t214052r = invoke(t214051, NM(349), SITE(134831), t214052->a, uint32_t(t214052->n)); keep(t214052); t214052r; }); });
for (Walk t214053(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t214053.next();) { const Value t214054 = listOf(t214053.now()); Value x_89678 = element(t214054, 0.0); Value h4_89679 = element(t214054, 1.0);
(void)({ double t214056 = double(i32(num(add(get(i_89669, NM(516), SITE(134832)), x_89678))) & i32(1023.0)); f3307(K2_89668, P15_89671, x_89678, h4_89679, Value(t214056), ({ const Value t214055[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89672, undefined, t214055, uint32_t(1)); }), undefined); });
}
(void)({ const Value t214057 = P15_89671; ({ Arr* t214058 = array(4); t214058->push(Value((-4.4))); t214058->push(Value(5.2)); t214058->push(Value(1.0)); spread(t214058, f14805(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89672)); const Value t214058r = invoke(t214057, NM(349), SITE(134833), t214058->a, uint32_t(t214058->n)); keep(t214058); t214058r; }); });
(void)({ const Value t214059 = P15_89671; ({ Arr* t214060 = array(2); t214060->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t214060, f14805(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89672)); const Value t214060r = invoke(t214059, NM(487), SITE(134834), t214060->a, uint32_t(t214060->n)); keep(t214060); t214060r; }); });
(void)({ const Value t214061 = P15_89671; ({ Arr* t214062 = array(2); t214062->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t214062, f14805(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89672)); const Value t214062r = invoke(t214061, NM(487), SITE(134835), t214062->a, uint32_t(t214062->n)); keep(t214062); t214062r; }); });
(void)({ const Value t214063 = P15_89671; ({ Arr* t214064 = array(2); t214064->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t214064, f14805(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89672)); const Value t214064r = invoke(t214063, NM(487), SITE(134836), t214064->a, uint32_t(t214064->n)); keep(t214064); t214064r; }); });
(void)({ const Value t214065 = P15_89671; ({ const Value t214066[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t214067[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89672, undefined, t214067, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89671, NM(302), SITE(134837))))))}; invoke(t214065, NM(210), SITE(134838), t214066, uint32_t(3)); }); });
{ double e_89680 = 0.0;
for (; (e_89680 < 3.0); (e_89680 = (e_89680 + 1.0))) {
{
double x_89681 = (5.0 + (e_89680 * 2.3)); double y_89682 = (1.2 + (double(i32(e_89680) & i32(1.0)) * 0.8));
(void)({ const Value t214069 = P15_89671; ({ Arr* t214070 = array(2); t214070->push(listed({listed({Value((x_89681 - 1.0)), Value(y_89682)}), listed({Value(x_89681), Value((y_89682 + 0.9)), Value((x_89681 + 1.0)), Value(y_89682)}), listed({Value(x_89681), Value((y_89682 - 0.7)), Value((x_89681 - 1.0)), Value(y_89682)})})); spread(t214070, f14805(({ Value t214071 = G.LOUD_3542; element(t214071, Jmod((e_89680 + k_89673), 8.0)); }), false, mat5_89672)); const Value t214070r = invoke(t214069, NM(722), SITE(134839), t214070->a, uint32_t(t214070->n)); keep(t214070); t214070r; }); });
(void)({ const Value t214072 = P15_89671; ({ Arr* t214073 = array(2); t214073->push(listed({listed({Value((x_89681 - 0.9)), Value(y_89682)}), listed({Value((x_89681 - 1.6)), Value((y_89682 + 0.5))}), listed({Value((x_89681 - 1.6)), Value((y_89682 - 0.4))})})); spread(t214073, f14805(({ Value t214074 = G.LOUD_3542; element(t214074, Jmod((e_89680 + k_89673), 8.0)); }), false, mat5_89672)); const Value t214073r = invoke(t214072, NM(487), SITE(134840), t214073->a, uint32_t(t214073->n)); keep(t214073); t214073r; }); });
}
} }
if (truthy(({ const Value t214075[] = {K2_89668}; call(G.day13_3513, undefined, t214075, uint32_t(1)); }))) {
{
(void)({ const Value t214076 = P15_89671; ({ const Value t214077[] = {({ Arr* t214078 = array(3); t214078->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t214078->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t214078, ({ const Value t214079 = global(NM(122), SITE(134841)); ({ const Value t214080[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14806, "", 2, {}, 2))}; invoke(t214079, NM(123), SITE(134842), t214080, uint32_t(2)); }); })); Value{t214078}; }), ({ const Value t214081[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89672, undefined, t214081, uint32_t(1)); }), Value(1.2)}; invoke(t214076, NM(210), SITE(134843), t214077, uint32_t(3)); }); });
(void)({ const Value t214082[] = {K2_89668, P15_89671, Value(18.8), Value(3.2), ({ const Value t214083[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89672, undefined, t214083, uint32_t(1)); }), ({ const Value t214084[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89672, undefined, t214084, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214082, uint32_t(7)); });
}
}
(void)({ const Value t214085 = P15_89671; ({ const Value t214086[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t214087[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89672, undefined, t214087, uint32_t(1)); }), Value(false)}; invoke(t214085, NM(488), SITE(134844), t214086, uint32_t(6)); }); });
return undefined;
}
// function 113604
Value w14873(const Call& c) { (void)c;     Value __90199 = c[0]; Value e_90200 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_90200) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_90200) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_90200) * 0.5))), Value((-3.0))})});
}
// boardwalk 113714
Value w14888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90277 = c[0]; Value i_90278 = c[1]; Value T6_90279 = c[2]; 
Value P15_90280 = ({ const Value t216127[] = {K2_90277, T6_90279}; call(G.P04_3508, undefined, t216127, uint32_t(2)); }); const Value t216128 = T6_90279; needObject(t216128); Value mat5_90281 = get(t216128, NM(484), SITE(135917)); Value r4_90282 = get(t216128, NM(61), SITE(135918)); Value w_90283 = ({ const Value t216129[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_90281, undefined, t216129, uint32_t(1)); });
(void)({ const double t216130 = 0.9; set(get(K2_90277, NM(186), SITE(135919)), NM(290), Value(t216130), SITE(135920)); t216130; });
for (Walk t216131(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t216131.next();) { const Value t216132 = listOf(t216131.now()); Value x_90284 = element(t216132, 0.0); Value h4_90285 = element(t216132, 1.0); Value d_90286 = element(t216132, 2.0);
(void)({ Value t216134 = add(get(i_90278, NM(516), SITE(135921)), d_90286); f3307(K2_90277, P15_90280, x_90284, h4_90285, t216134, ({ const Value t216133[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_90281, undefined, t216133, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t216135 = P15_90280; ({ const Value t216136[] = {({ const Value t216137[] = {P15_90280, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3548, undefined, t216137, uint32_t(6)); }), w_90283, Value(Jmax(1.3, (0.2 * num(get(P15_90280, NM(302), SITE(135922))))))}; invoke(t216135, NM(210), SITE(135923), t216136, uint32_t(3)); }); });
(void)({ const Value t216138 = P15_90280; ({ const Value t216139[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_90283}; invoke(t216138, NM(488), SITE(135924), t216139, uint32_t(5)); }); });
if (truthy(({ const Value t216140[] = {K2_90277}; call(G.day13_3513, undefined, t216140, uint32_t(1)); }))) {
{
double n3_90287 = 4.0;
{ double e_90288 = 0.0;
for (; (e_90288 < n3_90287); (e_90288 = (e_90288 + 1.0))) {
{
const Value t216145 = listOf(((e_90288 < 2.0) ? listed({Value(e_90288)}) : ({ const Value t216142[] = {({ Value t216144 = get(K2_90277, NM(507), SITE(135925)); add(t216144, Value((num(({ const Value t216143[] = {Value(e_90288)}; call(r4_90282, undefined, t216143, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3477, undefined, t216142, uint32_t(3)); }))); Value u_90289 = element(t216145, 0.0); Value a2_90290 = ({ Value t216146 = add(Value((-10.0)), u_90289); add(t216146, Value(((e_90288 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t216147 = P15_90280; ({ const Value t216148[] = {listed({listed({listed({Value((num(a2_90290) - 0.1)), Value(1.05)}), listed({a2_90290, Value(1.8)})}), listed({listed({add(a2_90290, Value(0.12)), Value(1.05)}), listed({a2_90290, Value(1.8)})})}), ({ const Value t216149[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_90281, undefined, t216149, uint32_t(1)); }), Value(1.7)}; invoke(t216147, NM(210), SITE(135926), t216148, uint32_t(3)); }); });
(void)({ const Value t216150 = P15_90280; ({ const Value t216151[] = {Value((num(a2_90290) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t216152[] = {({ Value t216154 = G.SHADE_3441; element(t216154, Jmod(num(({ double t216153 = e_90288; add(Value(t216153), get(i_90278, NM(516), SITE(135927))); })), 6.0)); })}; call(mat5_90281, undefined, t216152, uint32_t(1)); }), Value(false)}; invoke(t216150, NM(488), SITE(135928), t216151, uint32_t(6)); }); });
(void)({ const Value t216155 = P15_90280; ({ const Value t216156[] = {a2_90290, Value(2.72), Value(0.15), ({ const Value t216157[] = {({ Value t216158 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t216158, double(i32(e_90288) & i32(1.0))); })}; call(mat5_90281, undefined, t216157, uint32_t(1)); }), Value(false)}; invoke(t216155, NM(349), SITE(135929), t216156, uint32_t(5)); }); });
(void)({ const Value t216159 = P15_90280; ({ const Value t216160[] = {listed({listed({Value((num(a2_90290) - 0.28)), Value(2.8)}), listed({Value((num(a2_90290) - 0.1)), Value(2.98)}), listed({add(a2_90290, Value(0.12)), Value(2.98)}), listed({add(a2_90290, Value(0.3)), Value(2.8)})}), ({ const Value t216161[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_90281, undefined, t216161, uint32_t(1)); }), Value(false)}; invoke(t216159, NM(487), SITE(135930), t216160, uint32_t(3)); }); });
if ((e_90288 < 2.0)) {
(void)({ const Value t216162 = P15_90280; ({ const Value t216163[] = {listed({listed({listed({add(a2_90290, Value(0.1)), Value(2.4)}), listed({add(a2_90290, Value(0.6)), Value((2.7 + (0.4 * e_90288)))})})}), ({ const Value t216164[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_90281, undefined, t216164, uint32_t(1)); }), Value(1.6)}; invoke(t216162, NM(210), SITE(135931), t216163, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t216165 = P15_90280; ({ const Value t216166[] = {({ Arr* t216167 = array(3); t216167->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t216167->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t216167, ({ const Value t216168[] = {P15_90280, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3548, undefined, t216168, uint32_t(6)); })); Value{t216167}; }), w_90283, Value(1.2)}; invoke(t216165, NM(210), SITE(135932), t216166, uint32_t(3)); }); });
(void)({ const Value t216169 = P15_90280; ({ const Value t216170[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t216171[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_90281, undefined, t216171, uint32_t(1)); })}; invoke(t216169, NM(488), SITE(135933), t216170, uint32_t(5)); }); });
(void)({ const Value t216172 = P15_90280; ({ const Value t216173[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t216174 = K2_90277; ({ const Value t216175[] = {G.WHITE18_3500, Value(0.9)}; invoke(t216174, NM(479), SITE(135934), t216175, uint32_t(2)); }); })}; invoke(t216172, NM(39), SITE(135935), t216173, uint32_t(5)); }); });
return undefined;
}
// function 114318
Value w14953(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90628 = c.fn->held_()[0]; const Value K2_90627 = c.fn->held_()[1]; const double z_90629 = num(c.fn->held_()[2]);  Value i_90632 = c[0]; Value X_90633 = c[1]; Value m3_90634 = c[2]; 
double b_90635 = std::floor(({ Value t217039 = add(X_90633, Value(9.0)); (num(t217039) / G.BLOCK_3563); })); Value kind3_90636 = ({ const Value t217040[] = {sd_90628, Value(b_90635)}; call(G.kindOf6_3565, undefined, t217040, uint32_t(2)); });
if (truthy(({ const Value t217049 = ({ const bool t217047 = (!truthy(({ const Value t217041[] = {K2_90627, add(X_90633, Value(9.0))}; call(G.isCity_3567, undefined, t217041, uint32_t(2)); })) || !truthy(({ const Value t217042[] = {K2_90627, add(X_90633, Value(9.0))}; call(G.inTown_3566, undefined, t217042, uint32_t(2)); }))); t217047 ? Value(t217047) : ({ const Value t217046 = ({ const bool t217044 = equal(kind3_90636, TX(13492)); !t217044 ? Value(t217044) : ({ const Value t217043[] = {K2_90627, Value(((b_90635 * G.BLOCK_3563) + 72.0)), Value(40.0)}; call(G.free_3569, undefined, t217043, uint32_t(3)); }); }); !truthy(t217046) ? t217046 : ({ const Value t217045[] = {K2_90627, Value(((b_90635 * G.BLOCK_3563) + 72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217045, uint32_t(3)); }); }); }); truthy(t217049) ? t217049 : Value(!truthy(({ const Value t217048[] = {K2_90627, add(X_90633, Value(9.0)), Value(10.0)}; call(G.free_3569, undefined, t217048, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90636, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90632), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3387(K2_90627, i_90632, X_90633, m3_90634);
}
return undefined;
}
}
(void)({ const double t217050 = 0.9; set(get(K2_90627, NM(186), SITE(136440)), NM(290), Value(t217050), SITE(136441)); t217050; });
(void)({ Value t217061 = ({ const Value t217051[] = {K2_90627, ({ const Value t217052 = K2_90627; ({ const Value t217053[] = {X_90633, Value(z_90629)}; invoke(t217052, NM(523), SITE(136442), t217053, uint32_t(2)); }); }), add(({ const Value t217054 = K2_90627; ({ const Value t217055[] = {({ const Value t217056 = get(K2_90627, NM(515), SITE(136443)); ({ const Value t217057[] = {add(X_90633, Value(9.0))}; invoke(t217056, NM(42), SITE(136444), t217057, uint32_t(1)); }); }), Value(z_90629)}; invoke(t217054, NM(524), SITE(136445), t217055, uint32_t(2)); }); }), Value(2.0)), m3_90634, ({ const Value t217058 = K2_90627; ({ const Value t217059[] = {get(K2_90627, NM(49), SITE(136446)), Value(0.7)}; invoke(t217058, NM(479), SITE(136447), t217059, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t217051, uint32_t(5)); }); Value t217062 = Value(function(w14954, "", 1, {sd_90628, i_90632}, 2)); f3328(K2_90627, t217061, t217062, ({ const Value t217060[] = {K2_90627}; call(G.near6_3195, undefined, t217060, uint32_t(1)); }), i_90632, Value(18.0), X_90633); });
(void)({ const Value t217063[] = {K2_90627, i_90632, X_90633, m3_90634}; call(G.terrace3_3575, undefined, t217063, uint32_t(4)); });
return undefined;
}
// dpr 115925
Value w15088(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217729[] = {({ const Value t217730 = get(global(NM(421), SITE(136929)), NM(422), SITE(136930)); truthy(t217730) ? t217730 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t217729, uint32_t(3)); });
}
// roof 117135
Value w15233(const Call& c) { (void)c;   const Value h4_91734 = c.fn->held_()[0]; const Value w_91733 = c.fn->held_()[1];  Value X_91739 = c[0]; Value z_91740 = c[1]; 
return Value(f3418(h4_91734, X_91739, z_91740, get(w_91733, NM(516), SITE(137699))));
}
// get 118768
Value w15292(const Call& c) { Globals& G = *now_; (void)c;     Value t_91881 = c[0]; Value k_91882 = c[1]; 
return (equal(k_91882, get(global(NM(2530), SITE(137898)), NM(3351), SITE(137899))) ? Value(function(w15293, "", 0, {}, 2)) : G.NOTHING_3748);
}
// function 120607
Value w15396(const Call& c) { (void)c;   const double y_92450 = num(c.fn->held_()[0]);  Value __92453 = c[0]; Value e_92454 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_92454) * 2.0))), Value((y_92450 + (truthy(double(i32(num(e_92454)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_92454) * 2.0))), Value((y_92450 + (truthy(double(i32(num(e_92454)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// veil2 121069
Value w15429(const Call& c) { (void)c;     Value K2_92591 = c[0]; 
(void)f3616(K2_92591);
(void)f3692(K2_92591);
return undefined;
}
// susuki 122144
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value d_93070 = c[0]; 
return ({ const Value t222566[] = {d_93070, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3920, undefined, t222566, uint32_t(5)); });
}
// function 123045
Value w15603(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93531 = c.fn->held_()[0];  Value K3_93539 = c[0]; 
return ({ const Value t223401[] = {K3_93539, ({ const Value t223402 = P15_93531; ({ const Value t223403[] = {Value(0.0)}; invoke(t223402, NM(481), SITE(140042), t223403, uint32_t(1)); }); }), ({ const Value t223404 = P15_93531; ({ const Value t223405[] = {Value(0.0)}; invoke(t223404, NM(485), SITE(140043), t223405, uint32_t(1)); }); }), get(P15_93531, NM(302), SITE(140044)), get(P15_93531, NM(190), SITE(140045))}; call(G.pen6_3919, undefined, t223401, uint32_t(5)); });
}
// function 125423
Value w15692(const Call& c) { (void)c;     Value a2_94065 = c[0]; 
return listed({listed({a2_94065, Value(2.0)}), listed({a2_94065, Value(17.0)})});
}
// logs 127318
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95351 = c[0]; Value q2_95352 = c[1]; Value T6_95353 = c[2]; 
Value P15_95354 = ({ const Value t228178[] = {K2_95351, T6_95353}; call(G.at11_4075, undefined, t228178, uint32_t(2)); }); Value f3_95355 = ({ const Value t228179[] = {K2_95351}; call(G.near6_3195, undefined, t228179, uint32_t(1)); });
(void)({ const Value t228180 = T6_95353; ({ const Value t228181[] = {get(T6_95353, NM(7), SITE(142612)), get(T6_95353, NM(8), SITE(142613)), Value(2.4)}; invoke(t228180, NM(239), SITE(142614), t228181, uint32_t(3)); }); });
{ double y_95356 = 0.0;
for (; (y_95356 < 3.0); (y_95356 = (y_95356 + 1.0))) {
{ double e_95357 = 0.0;
for (; ({ double t228184 = e_95357; (t228184 < (5.0 - y_95356)); }); (e_95357 = (e_95357 + 1.0))) {
(void)({ const Value t228185 = P15_95354; ({ const Value t228186[] = {Value(({ double t228187 = ((-1.8) + (e_95357 * 0.82)); (t228187 + (y_95356 * 0.41)); })), Value((0.4 + (y_95356 * 0.7))), Value(0.4), ({ const Value t228188[] = {({ const Value t228189[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t228190[] = {get(q2_95352, NM(532), SITE(142615)), Value(e_95357), Value(y_95356)}; call(G.hash_268, undefined, t228190, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t228189, uint32_t(3)); })}; call(f3_95355, undefined, t228188, uint32_t(1)); })}; invoke(t228185, NM(349), SITE(142616), t228186, uint32_t(4)); }); });
} }
} }
(void)({ const Value t228191 = P15_95354; ({ const Value t228192[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t228193[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_95355, undefined, t228193, uint32_t(1)); }), Value(1.8)}; invoke(t228191, NM(210), SITE(142617), t228192, uint32_t(3)); }); });
return undefined;
}
// function 128506
Value w15972(const Call& c) { Globals& G = *now_; (void)c;     Value e_95732 = c[0]; 
return ({ const Value t228899 = ({ const Value t228897[] = {e_95732}; call(G.fair4_4120, undefined, t228897, uint32_t(1)); }); !truthy(t228899) ? t228899 : Value(!truthy(({ const Value t228898[] = {e_95732}; call(G.white_4122, undefined, t228898, uint32_t(1)); }))); });
}
// get 128792
Value w15991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95818 = c[0]; 
Value q2_95819 = ({ const Value t229209 = get(self, NM(1302), SITE(143148)); ({ const Value t229210[] = {j_95818}; invoke(t229209, NM(75), SITE(143149), t229210, uint32_t(1)); }); });
if (!truthy(q2_95819)) {
{
(void)(q2_95819 = listed({Value(0.0), Value(0.0)}));
double m3_95820 = (num(j_95818) * 10.0);
if (less(Value((m3_95820 + 260.0)), get(self, NM(126), SITE(143150)), 1)) {
(void)({ const Value t229211 = self; ({ const Value t229212[] = {Value((m3_95820 + 300.0))}; invoke(t229211, NM(1552), SITE(143151), t229212, uint32_t(1)); }); });
}
if (less(Value((m3_95820 - 240.0)), get(self, NM(302), SITE(143152)), 2)) {
(void)({ const Value t229213 = self; ({ const Value t229214[] = {Value((m3_95820 - 300.0))}; invoke(t229213, NM(158), SITE(143153), t229214, uint32_t(1)); }); });
}
{ double e_95821 = (-240.0);
for (; (e_95821 <= 240.0); (void)(e_95821 = (e_95821 + 2.0))) {
{
double k_95822 = ({ Value t229218 = ({ Value t229217 = get(self, NM(1204), SITE(143154)); element(t229217, ({ Value t229216 = add(get(self, NM(171), SITE(143155)), Value(m3_95820)); add(t229216, Value(e_95821)); })); }); (num(t229218) * (1.0 - (std::fabs(e_95821) / 270.0))); });
(void)({ Value t229220 = q2_95819; ({ const double t229219 = Jmax(num(element(q2_95819, 0.0)), (-k_95822)); put(t229220, Value(0.0), Value(t229219)); t229219; }); });
(void)({ Value t229222 = q2_95819; ({ const double t229221 = Jmax(num(element(q2_95819, 1.0)), k_95822); put(t229222, Value(1.0), Value(t229221)); t229221; }); });
}
} }
if (less(get(get(self, NM(1302), SITE(143156)), NM(111), SITE(143157)), Value(4000.0), 1)) {
(void)({ const Value t229223 = get(self, NM(1302), SITE(143158)); invoke(t229223, NM(478), SITE(143159), nullptr, uint32_t(0)); });
}
(void)({ const Value t229224 = get(self, NM(1302), SITE(143160)); ({ const Value t229225[] = {j_95818, q2_95819}; invoke(t229224, NM(76), SITE(143161), t229225, uint32_t(2)); }); });
}
}
return q2_95819;
}
// square 128926
Value w16007(const Call& c) { Globals& G = *now_; (void)c;     Value p_95908 = c[0]; Value o_95909 = c[1]; 
if ((!truthy(get(p_95908, NM(1856), SITE(143261))) || (std::fabs(num(o_95909)) <= G.PLAIN4_4162))) {
return p_95908;
}
Value a2_95910 = ({ const Value t229366 = get(p_95908, NM(1856), SITE(143262)); ({ const Value t229367[] = {get(p_95908, NM(1857), SITE(143263)), Value(std::fabs(num(o_95909)))}; invoke(t229366, NM(169), SITE(143264), t229367, uint32_t(2)); }); }); Value t_95911 = ({ const Value t229368 = get(p_95908, NM(1856), SITE(143265)); ({ const Value t229369[] = {get(p_95908, NM(1857), SITE(143266)), Value(std::fabs(num(o_95909))), a2_95910}; invoke(t229368, NM(1184), SITE(143267), t229369, uint32_t(3)); }); }); double c2_95912 = std::cos(num(a2_95910)); double n3_95913 = std::sin(num(a2_95910));
return ({ Obj* t229370 = object(6); copyInto(t229370, p_95908); t229370->put(NM(7), ({ Value t229371 = get(p_95908, NM(7), SITE(143268)); add(t229371, Value((n3_95913 * num(t_95911)))); })); t229370->put(NM(522), Value(({ Value t229372 = get(p_95908, NM(522), SITE(143269)); (num(t229372) - (c2_95912 * num(t_95911))); }))); t229370->put(NM(186), Value(c2_95912)); t229370->put(NM(126), Value(n3_95913)); t229370->put(NM(1856), ({ 0.0; undefined; })); Value{t229370}; });
}
// with 128998
Value w16018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95952 = c[0]; Value w_95953 = c[1]; Value h4_95954 = c[2]; Value st6_95955 = c[3]; Value f3_95956 = c[4]; 
return ({ Value t229428 = made(SHAPE(2235), {Value(0.0), Value(0.0), w_95953, h4_95954}); Value t229429 = get(self, NM(4), SITE(143315)); f2281(c2_95952, t229428, t229429, ({ Obj* t229426 = object(9); t229426->put(NM(81), Value(0.5)); t229426->put(NM(296), Value(0.0)); t229426->put(NM(843), Value(0.0)); t229426->put(NM(98), Value(0.0)); t229426->put(NM(507), get(self, NM(507), SITE(143316))); t229426->put(NM(174), ({ const Value t229427 = get(self, NM(633), SITE(143317)); !t229427.none() ? t229427 : Value(13.0); })); t229426->put(NM(433), Value(0.8)); copyInto(t229426, st6_95955); t229426->put(NM(1463), f3_95956); Value{t229426}; })); });
}
// run_ 129045
Value w16029(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95965 = c.fn->held_()[0]; Box* leaf4_95976 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95974 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95966 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95973 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_96027 = c[0]; Value W10_96028 = c[1]; Value H8_96029 = c[2]; Value m4_96030 = c[3]; Value ox2_96031 = c[4]; Value oy2_96032 = c[5]; Value k2_96033 = c[6]; Value t229512 = c[7]; if (t229512.undef()) t229512 = k2_96033; Value k22_96034 = t229512; Value see3_96035 = c[8]; 
double f3_96036 = (num(m4_96030) * num(get(at19_95965, NM(522), SITE(143382)))); double low9_96037 = 0.5;
(void)({ const Value t229513 = c3_96027; ({ const Value t229514[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229513, NM(118), SITE(143383), t229514, uint32_t(6)); }); });
(void)({ const Value t229515 = c3_96027; ({ const Value t229516[] = {Value(0.0), Value(0.0), get(get(c3_96027, NM(1626), SITE(143384)), NM(29), SITE(143385)), get(get(c3_96027, NM(1626), SITE(143386)), NM(42), SITE(143387))}; invoke(t229515, NM(1928), SITE(143388), t229516, uint32_t(4)); }); });
(void)({ const Value t229517 = c3_96027; ({ const Value t229518[] = {k2_96033, Value(0.0), Value(0.0), k22_96034, Value(0.0), Value(0.0)}; invoke(t229517, NM(118), SITE(143389), t229518, uint32_t(6)); }); });
(void)({ const Value t229519 = self; ({ const Value t229520[] = {c3_96027, Value(4000.0), Value(3000.0), made(SHAPE(2239), {get(at19_95965, NM(103), SITE(143390)), Value((f3_96036 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w16030, "", 1, {at19_95965, c3_96027, k2_96033, k22_96034, ox2_96031, oy2_96032, see3_96035, Value(reinterpret_cast<uint64_t>(leaf4_95976), 0), Value(reinterpret_cast<uint64_t>(hue3_95975), 0), Value(reinterpret_cast<uint64_t>(tone3_95974), 0), Value(reinterpret_cast<uint64_t>(draw5_95966), 0), m4_96030, Value(reinterpret_cast<uint64_t>(notes_95973), 0), self}, 2))}; invoke(t229519, NM(2041), SITE(143391), t229520, uint32_t(5)); }); });
return undefined;
}
// dim5 129714
Value w16080(const Call& c) { (void)c;     Value c2_96202 = c[0]; Value k_96203 = c[1]; 
return listed({Value((num(element(c2_96202, 0.0)) * num(k_96203))), Value((num(element(c2_96202, 1.0)) * num(k_96203))), Value((num(element(c2_96202, 2.0)) * num(k_96203)))});
}
// spread2 129965
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96253 = c[0]; Value p_96254 = c[1]; Value o_96255 = c[2]; Value step5_96256 = c[3]; Value f3_96257 = c[4]; 
if (truthy(get(p_96254, NM(1856), SITE(143756)))) {
{
Value a2_96259 = ({ const Value t229904 = get(sc_96253, NM(174), SITE(143757)); ({ const Value t229905[] = {Value((num(get(p_96254, NM(1857), SITE(143758))) - num(step5_96256))), o_96255, Value(0.0), Value(0.0)}; invoke(t229904, NM(1059), SITE(143759), t229905, uint32_t(4)); }); }); Value x_96260 = element(a2_96259, 0.0); Value z_96261 = element(a2_96259, 2.0); Value b2_96262 = ({ const Value t229906 = get(sc_96253, NM(174), SITE(143760)); ({ const Value t229907[] = {add(get(p_96254, NM(1857), SITE(143761)), step5_96256), o_96255, Value(0.0), Value(0.0)}; invoke(t229906, NM(1059), SITE(143762), t229907, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229909 = ({ double t229908 = (num(element(b2_96262, 0.0)) - num(x_96260)); Jhypot(t229908, (num(element(b2_96262, 2.0)) - num(z_96261))); }); (t229909 / (2.0 * num(step5_96256))); })));
}
}
Value b_96258 = ({ const Value t229910[] = {p_96254, o_96255}; call(G.bow2_4175, undefined, t229910, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229914 = ({ Value t229913 = ({ Value t229911 = element(f3_96257, 0.0); add(t229911, Value((num(element(f3_96257, 2.0)) * num(b_96258)))); }); Jhypot(num(t229913), num(({ Value t229912 = element(f3_96257, 1.0); add(t229912, Value((num(element(f3_96257, 3.0)) * num(b_96258)))); }))); }); (t229914 / (2.0 * num(step5_96256))); })));
}
// crowd 133014
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97303 = c[0]; Value X1_97304 = c[1]; Value d_97305 = c[2]; Value t231286 = c[3]; if (t231286.undef()) t231286 = Value(0.8); Value each4_97306 = t231286; Value t231287 = c[4]; if (t231287.undef()) t231287 = Value(0.38); Value y_97307 = t231287; 
if (truthy(({ const Value t231288 = get(self, NM(137), SITE(144538)); !truthy(t231288) ? t231288 : Value(less(y_97307, Value(0.4), 0)); }))) {
{
if (less(({ const Value t231289 = get(self, NM(280), SITE(144539)); !t231289.none() ? t231289 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t231290 = G.FENCE_4403; ({ const Value t231291[] = {self, X0_97303, X1_97304, Value((num(d_97305) - 0.18))}; invoke(t231290, NM(1070), SITE(144540), t231291, uint32_t(4)); }); });
}
}
{ Value X_97308 = add(X0_97303, Value(0.3));
for (; less(X_97308, X1_97304, 0); (void)(X_97308 = ({ Value t231293 = X_97308; add(t231293, Value((num(each4_97306) * (0.7 + (0.6 * num(({ const Value t231292 = self; invoke(t231292, NM(61), SITE(144541), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t231297 = ({ const Value t231295 = self; invoke(t231295, NM(61), SITE(144542), nullptr, uint32_t(0)); }); less(t231297, ({ const Value t231296 = get(self, NM(280), SITE(144543)); !t231296.none() ? t231296 : Value(1.0); }), 0); })) {
(void)({ const Value t231298 = self; ({ const Value t231299[] = {X_97308, add(d_97305, Value((0.35 * num(({ const Value t231300 = self; invoke(t231300, NM(61), SITE(144544), nullptr, uint32_t(0)); }))))), y_97307}; invoke(t231298, NM(1785), SITE(144545), t231299, uint32_t(3)); }); });
}
} }
return undefined;
}
// drum 133282
Value w16307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97521 = c[0]; Value d_97522 = c[1]; Value y02_97523 = c[2]; Value y12_97524 = c[3]; Value r4_97525 = c[4]; Value c2_97526 = c[5]; Value top3_97527 = c[6]; 
if (!truthy(get(self, NM(1850), SITE(144773)))) {
{
(void)({ const Value t231723 = self; ({ const Value t231724[] = {Value((num(X_97521) - num(r4_97525))), add(X_97521, r4_97525), y02_97523, y12_97524, Value((num(d_97522) - num(r4_97525))), ({ const Value t231725[] = {c2_97526, Value(0.92)}; call(G.dim10_4391, undefined, t231725, uint32_t(2)); })}; invoke(t231723, NM(568), SITE(144774), t231724, uint32_t(6)); }); });
(void)({ const Value t231726 = self; ({ const Value t231727[] = {add(X_97521, Value((num(r4_97525) * 0.5))), add(X_97521, r4_97525), y02_97523, y12_97524, Value(((num(d_97522) - num(r4_97525)) - 0.005)), ({ const Value t231728[] = {c2_97526, Value(0.76)}; call(G.dim10_4391, undefined, t231728, uint32_t(2)); })}; invoke(t231726, NM(568), SITE(144775), t231727, uint32_t(6)); }); });
return undefined;
}
}
double n3_97528 = 8.0;
{ double i_97532 = 0.0;
for (; (i_97532 < n3_97528); (i_97532 = (i_97532 + 1.0))) {
(void)({ const Value t231730 = self; ({ const Value t231731[] = {listed({f16308(Value(i_97532), y02_97523, X_97521, r4_97525, d_97522), f16308(Value((i_97532 + 1.0)), y02_97523, X_97521, r4_97525, d_97522), f16308(Value((i_97532 + 1.0)), y12_97524, X_97521, r4_97525, d_97522), f16308(Value(i_97532), y12_97524, X_97521, r4_97525, d_97522)}), ({ const Value t231732[] = {c2_97526, Value((0.84 + (0.14 * std::cos((((i_97532 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4391, undefined, t231732, uint32_t(2)); })}; invoke(t231730, NM(169), SITE(144776), t231731, uint32_t(2)); }); });
} }
if (truthy(top3_97527)) {
for (Walk t231733(listed({Value(0.0), Value(2.0), Value(4.0)})); t231733.next();) { Value i_97533 = t231733.now();
(void)({ const Value t231734 = self; ({ const Value t231735[] = {listed({f16308(i_97533, y12_97524, X_97521, r4_97525, d_97522), f16308(add(i_97533, Value(1.0)), y12_97524, X_97521, r4_97525, d_97522), f16308(add(i_97533, Value(2.0)), y12_97524, X_97521, r4_97525, d_97522), (equal(i_97533, Value(4.0)) ? f16308(Value(7.0), y12_97524, X_97521, r4_97525, d_97522) : f16308(add(i_97533, Value(3.0)), y12_97524, X_97521, r4_97525, d_97522))}), ({ const Value t231736[] = {c2_97526, Value(1.06)}; call(G.dim10_4391, undefined, t231736, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231734, NM(169), SITE(144777), t231735, uint32_t(4)); }); });
}
}
return undefined;
}
// container 133608
Value w16331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97751 = c[0]; Value d_97752 = c[1]; Value y_97753 = c[2]; Value c2_97754 = c[3]; Value t232250 = c[4]; if (t232250.undef()) t232250 = Value(12.2); Value long4_97755 = t232250; 
(void)({ const Value t232251 = self; ({ const Value t232252[] = {X_97751, add(X_97751, long4_97755), d_97752, add(d_97752, Value(2.44)), y_97753, add(y_97753, Value(2.59)), c2_97754}; invoke(t232251, NM(488), SITE(144996), t232252, uint32_t(7)); }); });
double m3_97756 = Jround((num(long4_97755) / 0.6));
{ double i_97757 = 0.0;
for (; (i_97757 < m3_97756); (i_97757 = (i_97757 + 1.0))) {
(void)({ const Value t232254 = self; ({ const Value t232255[] = {add(X_97751, Value((((i_97757 + 0.3) * num(long4_97755)) / m3_97756))), add(X_97751, Value((((i_97757 + 0.62) * num(long4_97755)) / m3_97756))), add(y_97753, Value(0.18)), add(y_97753, Value(2.42)), Value((num(d_97752) - 0.015)), ({ const Value t232256[] = {c2_97754, Value(0.8)}; call(G.dim10_4391, undefined, t232256, uint32_t(2)); })}; invoke(t232254, NM(568), SITE(144997), t232255, uint32_t(6)); }); });
} }
(void)({ const Value t232257 = self; ({ const Value t232258[] = {X_97751, add(X_97751, long4_97755), y_97753, add(y_97753, Value(0.13)), Value((num(d_97752) - 0.02)), ({ const Value t232259[] = {c2_97754, Value(0.7)}; call(G.dim10_4391, undefined, t232259, uint32_t(2)); })}; invoke(t232257, NM(568), SITE(144998), t232258, uint32_t(6)); }); });
(void)({ const Value t232260 = self; ({ const Value t232261[] = {X_97751, add(X_97751, long4_97755), add(y_97753, Value(2.46)), add(y_97753, Value(2.59)), Value((num(d_97752) - 0.02)), ({ const Value t232262[] = {c2_97754, Value(1.02)}; call(G.dim10_4391, undefined, t232262, uint32_t(2)); })}; invoke(t232260, NM(568), SITE(144999), t232261, uint32_t(6)); }); });
return undefined;
}
// up 134064
Value w16384(const Call& c) { (void)c;     Value X_98079 = c[0]; 
return (less(X_98079, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// function 135359
Value w16440(const Call& c) { (void)c;     Value R6_98379 = c[0]; 
return Value((equal(get(R6_98379, NM(1641), SITE(145941)), TX(2140)) ? 1.0 : 0.0));
}
// grey 135421
Value w16441(const Call& c) { (void)c;     Value sc_98380 = c[0]; Value k_98381 = c[1]; Value lies3_98382 = c[2]; 
return ({ const Value t234071 = sc_98380; ({ const Value t234072[] = {listed({Value((206.0 * num(k_98381))), Value((194.0 * num(k_98381))), Value((168.0 * num(k_98381)))}), lies3_98382}; invoke(t234071, NM(512), SITE(145942), t234072, uint32_t(2)); }); });
}
// tar4 135520
Value w16445(const Call& c) { Globals& G = *now_; (void)c;     Value i_98387 = c[0]; Value s2_98388 = c[1]; 
double d_98389 = (num(s2_98388) - num(get(i_98387, NM(103), SITE(145943))));
return Value(({ double t234078 = (30.0 - num(({ const Value t234076[] = {Value(d_98389)}; call(G.verge_1754, undefined, t234076, uint32_t(1)); }))); (t234078 + (equal(get(i_98387, NM(83), SITE(145944)), TX(54)) ? (5.4 * num(({ const Value t234077[] = {Value(d_98389)}; call(G.bay3_4462, undefined, t234077, uint32_t(1)); }))) : 0.0)); }));
}
// sheet 136278
Value w16524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98744 = c[0]; 
Value id_98745 = (truthy(get(q2_98744, NM(1718), SITE(146445))) ? add(TX(473), get(q2_98744, NM(80), SITE(146441))) : ({ double t234747 = Jround(num(({ const Value t234745 = get(q2_98744, NM(60), SITE(146442)); !t234745.none() ? t234745 : get(q2_98744, NM(103), SITE(146443)); }))); add(Value(t234747), (({ Value t234746 = get(q2_98744, NM(60), SITE(146444)); !equal(t234746, ({ 0.0; undefined; })); }) ? TX(979) : TX(75))); }));
Value A3_98746 = ({ const Value t234748 = get(self, NM(2810), SITE(146446)); ({ const Value t234749[] = {id_98745}; invoke(t234748, NM(75), SITE(146447), t234749, uint32_t(1)); }); });
if (!truthy(A3_98746)) {
(void)({ const Value t234750 = get(self, NM(2810), SITE(146448)); ({ const Value t234751[] = {id_98745, (A3_98746 = (truthy(get(q2_98744, NM(1718), SITE(146449))) ? ({ const Value t234752[] = {self, id_98745, q2_98744}; construct(G.LockSheet_4508, t234752, uint32_t(3)); }) : ({ const Value t234753[] = {self, id_98745, q2_98744}; construct(G.Sheet_4507, t234753, uint32_t(3)); })))}; invoke(t234750, NM(76), SITE(146450), t234751, uint32_t(2)); }); });
}
return A3_98746;
}
// dome 136681
Value w16612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99244 = c[0]; Value d_99245 = c[1]; 
const Value t235516 = k_99244; needObject(t235516); Value sc_99246 = get(t235516, NM(1254), SITE(146800)); Value L5_99247 = get(t235516, NM(207), SITE(146801)); Value F6_99248 = get(t235516, NM(514), SITE(146802)); Value pt_99249 = get(t235516, NM(3444), SITE(146803)); Value band7_99250 = get(t235516, NM(417), SITE(146804)); Value line10_99251 = get(t235516, NM(49), SITE(146805)); Value fine2_99252 = get(t235516, NM(285), SITE(146806)); Value out10_99253 = get(t235516, NM(143), SITE(146807)); Value S03_99254 = get(t235516, NM(3445), SITE(146808)); Value S110_99255 = get(t235516, NM(3446), SITE(146809)); Value M7_99256 = get(t235516, NM(1424), SITE(146810)); Value w_99257 = get(self, NM(4), SITE(146811)); double a2_99258 = Jmax(num(S03_99254), (({ Value t235517 = get(d_99245, NM(331), SITE(146812)); (num(t235517) - num(get(d_99245, NM(329), SITE(146813)))); }) + 1.0)); double b_99259 = Jmin(num(S110_99255), (num(({ Value t235518 = get(d_99245, NM(331), SITE(146814)); add(t235518, get(d_99245, NM(329), SITE(146815))); })) - 1.0)); Value G23_99260 = ({ const Value t235519 = w_99257; ({ const Value t235520[] = {get(d_99245, NM(331), SITE(146816))}; invoke(t235519, NM(42), SITE(146817), t235520, uint32_t(1)); }); }); double nu_99261 = 40.0; double nv_99262 = 7.0; Value stops2_99263 = ({ const Value t235521 = get(out10_99253, NM(100), SITE(146818)); ({ const Value t235522[] = {Value(function(w16613, "", 1, {}, 2))}; invoke(t235521, NM(70), SITE(146819), t235522, uint32_t(1)); }); }); Value stopNear_99264 = Value(function(w16614, "stopNear", 1, {stops2_99263}, 2));
if ((b_99259 > a2_99258)) {
{
Value l_99278 = ({ const Value t235523[] = {Value(a2_99258), Value(b_99259), Value((truthy(fine2_99252) ? 10.0 : 40.0)), ({ const Value t235524 = get(M7_99256, NM(2939), SITE(146820)); ({ const Value t235525[] = {Value(function(w16616, "", 1, {}, 2))}; invoke(t235524, NM(206), SITE(146821), t235525, uint32_t(1)); }); })}; call(line10_99251, undefined, t235523, uint32_t(4)); }); Value Z7_99280 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_99281 = ({ const Value t235528 = ({ const Value t235526 = Z7_99280; ({ const Value t235527[] = {Value(function(w16618, "", 2, {}, 2))}; invoke(t235526, NM(16), SITE(146822), t235527, uint32_t(1)); }); }); invoke(t235528, NM(59), SITE(146823), nullptr, uint32_t(0)); });
(void)({ const Value t235529 = rows6_99281; ({ const Value t235530[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t235529, NM(2), SITE(146824), t235530, uint32_t(1)); }); });
(void)({ const Value t235531 = self; ({ const Value t235532[] = {k_99244, l_99278, ({ const Value t235533[] = {made(SHAPE(1942), {w_99257}), ({ const Value t235534[] = {w_99257, d_99245, Value((-1.0))}; call(G.place32_3747, undefined, t235534, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235533, uint32_t(2)); }), rows6_99281, Value(2600.0), Value(0.0), stopNear_99264, Value(function(w16619, "", 3, {d_99245}, 2))}; invoke(t235531, NM(611), SITE(146825), t235532, uint32_t(8)); }); });
double p_99282 = Jmax(a2_99258, num(get(d_99245, NM(103), SITE(146826)))); double q2_99283 = Jmin(b_99259, num(get(d_99245, NM(101), SITE(146827))));
if ((q2_99283 > p_99282)) {
(void)({ const Value t235535 = self; ({ const Value t235536[] = {k_99244, d_99245, Value(p_99282), Value(q2_99283), Value(0.0), stopNear_99264}; invoke(t235535, NM(1819), SITE(146828), t235536, uint32_t(6)); }); });
}
(void)({ const Value t235537 = self; ({ const Value t235538[] = {k_99244, d_99245, l_99278, Value(a2_99258), Value(b_99259), Value(3.0)}; invoke(t235537, NM(459), SITE(146829), t235538, uint32_t(6)); }); });
}
}
Value C7_99266 = ({ const Value t235539[] = {({ const Value t235540[] = {get(d_99245, NM(331), SITE(146830))}; call(F6_99248, undefined, t235540, uint32_t(1)); }), Value((30.0 - num(get(d_99245, NM(1753), SITE(146831))))), Value(0.0)}; call(pt_99249, undefined, t235539, uint32_t(3)); }); Value pts3_99272 = construct(global(NM(653), SITE(146832)), nullptr, uint32_t(0));

{ double i_99329 = 0.0;
for (; (i_99329 < nu_99261); (i_99329 = (i_99329 + 1.0))) {
{
double u_99330 = ((((i_99329 + 0.5) / nu_99261) * M_PI) * 2.0);
if ((!f16626(({ Value t235542 = get(d_99245, NM(331), SITE(146833)); add(t235542, Value((num(get(d_99245, NM(329), SITE(146834))) * std::cos(u_99330)))); }), S03_99254, S110_99255) && ({ double t235544 = std::fabs(({ Value t235543 = get(d_99245, NM(331), SITE(146835)); (num(t235543) - (num(add(S03_99254, S110_99255)) / 2.0)); })); less(Value(t235544), add(get(d_99245, NM(329), SITE(146836)), Value(500.0)), 1); }))) {
continue;
}
{ double j_99331 = 0.0;
for (; (j_99331 < nv_99262); (j_99331 = (j_99331 + 1.0))) {
{
Value p_99332 = ({ double t235546 = i_99329; f16627(t235546, j_99331, nu_99261, pts3_99272, nv_99262, d_99245, F6_99248, pt_99249, G23_99260, out10_99253); }); Value q2_99333 = ({ double t235547 = (i_99329 + 1.0); f16627(t235547, j_99331, nu_99261, pts3_99272, nv_99262, d_99245, F6_99248, pt_99249, G23_99260, out10_99253); }); Value r4_99334 = ({ double t235548 = (i_99329 + 1.0); f16627(t235548, (j_99331 + 1.0), nu_99261, pts3_99272, nv_99262, d_99245, F6_99248, pt_99249, G23_99260, out10_99253); }); Value g_99335 = ({ double t235549 = i_99329; f16627(t235549, (j_99331 + 1.0), nu_99261, pts3_99272, nv_99262, d_99245, F6_99248, pt_99249, G23_99260, out10_99253); }); double X_99336 = (num(({ Value t235552 = ({ Value t235551 = ({ Value t235550 = element(p_99332, 3.0); add(t235550, element(q2_99333, 3.0)); }); add(t235551, element(r4_99334, 3.0)); }); add(t235552, element(g_99335, 3.0)); })) / 4.0);
if (!f16626(Value(X_99336), S03_99254, S110_99255)) {
continue;
}
bool main_99337 = !truthy(Jmod(i_99329, 4.0)); Value st6_99338 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_99339 = ({ const Value t235553[] = {get(d_99245, NM(516), SITE(146837)), Value(i_99329), Value(j_99331)}; call(G.hash_268, undefined, t235553, uint32_t(3)); });
if (truthy(({ const bool t235554 = main_99337; t235554 ? Value(t235554) : fine2_99252; }))) {
(void)f16628(p_99332, g_99335, (main_99337 ? (truthy(fine2_99252) ? 2.4 : 3.4) : 1.1), st6_99338, C7_99266, d_99245, L5_99247);
}
bool cut3_99341 = (((j_99331 == 0.0) && (({ Value t235555 = element(p_99332, 4.0); Jmin(num(t235555), num(element(q2_99333, 4.0))); }) < 4.6)) && (({ Value t235556 = element(p_99332, 4.0); Jmax(num(t235556), num(element(q2_99333, 4.0))); }) > (-9.6))); Value ts_99342 = (cut3_99341 ? ({ const Value t235559 = ({ const Value t235557 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t235558[] = {Value(function(w16631, "", 1, {p_99332, q2_99333}, 2))}; invoke(t235557, NM(16), SITE(146838), t235558, uint32_t(1)); }); }); ({ const Value t235560[] = {Value(function(w16632, "", 2, {}, 2))}; invoke(t235559, NM(78), SITE(146839), t235560, uint32_t(1)); }); }) : null); Value runs5_99343 = (cut3_99341 ? ({ const Value t235561 = listed({listed({Value(0.0), element(ts_99342, 0.0)}), listed({element(ts_99342, 1.0), Value(1.0)})}); ({ const Value t235562[] = {Value(function(w16633, "", 1, {}, 2))}; invoke(t235561, NM(70), SITE(146840), t235562, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t235564 = ({ const bool t235563 = (j_99331 == 0.0); t235563 ? Value(t235563) : fine2_99252; }); truthy(t235564) ? t235564 : Value((Jmod(j_99331, 2.0) == 0.0)); }))) {
for (Walk t235565(runs5_99343); t235565.next();) { const Value t235566 = listOf(t235565.now()); Value t0_99351 = element(t235566, 0.0); Value t1_99352 = element(t235566, 1.0);
(void)({ Value t235567 = f16630(p_99332, q2_99333, t0_99351); Value t235568 = f16630(p_99332, q2_99333, t1_99352); f16628(t235567, t235568, ((j_99331 == 0.0) ? 3.0 : (truthy(fine2_99252) ? 1.1 : 1.8)), st6_99338, C7_99266, d_99245, L5_99247); });
}
}
if (truthy(get(self, NM(211), SITE(146841)))) {
{
Value c2_99353 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_99354 = (0.035 + ((0.075 * num(die2_99339)) * num(die2_99339)));
if (!cut3_99341) {
(void)({ const Value t235569 = self; ({ const Value t235570[] = {p_99332, q2_99333, r4_99334, g_99335, c2_99353, Value(al_99354)}; invoke(t235569, NM(1067), SITE(146842), t235570, uint32_t(6)); }); });
} else {
{
for (Walk t235571(runs5_99343); t235571.next();) { const Value t235572 = listOf(t235571.now()); Value t02_99362 = element(t235572, 0.0); Value t12_99363 = element(t235572, 1.0);
(void)({ const Value t235573 = self; ({ const Value t235574[] = {f16630(p_99332, q2_99333, t02_99362), f16630(p_99332, q2_99333, t12_99363), f16630(g_99335, r4_99334, t12_99363), f16630(g_99335, r4_99334, t02_99362), c2_99353, Value(al_99354)}; invoke(t235573, NM(1067), SITE(146843), t235574, uint32_t(6)); }); });
}
const Value t235575 = listOf(ts_99342); Value t0_99355 = element(t235575, 0.0); Value t1_99356 = element(t235575, 1.0); Value A3_99357 = f16630(p_99332, q2_99333, t0_99355); Value B14_99358 = f16630(p_99332, q2_99333, t1_99356); Value C22_99359 = f16630(g_99335, r4_99334, t1_99356); Value D22_99360 = f16630(g_99335, r4_99334, t0_99355); double h4_99361 = (9.9 / Jmax(10.0, ({ Value t235576 = element(D22_99360, 1.0); (num(t235576) - num(element(A3_99357, 1.0))); })));
(void)({ const Value t235577 = self; ({ const Value t235578[] = {f16630(A3_99357, D22_99360, Value(h4_99361)), f16630(B14_99358, C22_99359, Value(h4_99361)), C22_99359, D22_99360, c2_99353, Value(al_99354)}; invoke(t235577, NM(1067), SITE(146844), t235578, uint32_t(6)); }); });
}
}
}
}
if ((main_99337 && (j_99331 < nv_99262))) {
(void)({ const Value t235579 = get(out10_99253, NM(197), SITE(146845)); ({ const Value t235580[] = {made(SHAPE(2288), {({ const Value t235581 = g_99335; ({ const Value t235582[] = {Value(0.0), Value(3.0)}; invoke(t235581, NM(74), SITE(146846), t235582, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t235583 = (i_99329 * 9.0); (t235583 + j_99331); }))})}; invoke(t235579, NM(2), SITE(146847), t235580, uint32_t(1)); }); });
}
if ((j_99331 == 0.0)) {
for (Walk t235584(runs5_99343); t235584.next();) { const Value t235585 = listOf(t235584.now()); Value t0_99364 = element(t235585, 0.0); Value t1_99365 = element(t235585, 1.0);
{
Value p__99366 = p_99332; Value q__99367 = q2_99333;
{
Value p2_99368 = f16630(p__99366, q__99367, t0_99364); Value q3_99369 = f16630(p__99366, q__99367, t1_99365);

(void)({ const Value t235586 = L5_99247; ({ const Value t235587[] = {f16634(p2_99368), f16634(q3_99369), f16635(q3_99369), f16635(p2_99368), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t235586, NM(767), SITE(146848), t235587, uint32_t(6)); }); });
Value o_99372 = f16625(p2_99368, f16623(f16621(p2_99368, C7_99266)), 6.0); Value e_99373 = f16625(q3_99369, f16623(f16621(q3_99369, C7_99266)), 6.0);
(void)({ const Value t235588 = L5_99247; ({ const Value t235589[] = {f16635(p2_99368), f16635(q3_99369), listed({element(e_99373, 0.0), Value((num(element(e_99373, 1.0)) - 3.0)), element(e_99373, 2.0)}), listed({element(o_99372, 0.0), Value((num(element(o_99372, 1.0)) - 3.0)), element(o_99372, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t235588, NM(767), SITE(146849), t235589, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 136826
Value w16656(const Call& c) { (void)c;   const Value o_99465 = c.fn->held_()[0]; const Value e_99474 = c.fn->held_()[1];  Value f3_99479 = c[0]; 
return add(({ const Value t235825[] = {f3_99479}; call(o_99465, undefined, t235825, uint32_t(1)); }), e_99474);
}
// function 137289
Value w16753(const Call& c) { (void)c;     Value a2_99918 = c[0]; Value b_99919 = c[1]; 
return Value(({ Value t236492 = element(b_99919, 0.0); (num(t236492) - num(element(a2_99918, 0.0))); }));
}
// k 138982
double f16858(double q2_100271, Value dt_100259) { 
return (1.0 - std::exp(((-num(dt_100259)) * q2_100271)));
}
// under 141257
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100604 = c[0]; Value z_100605 = c[1]; Value side8_100606 = c[2]; Value h4_100607 = c[3]; 
Value b_100608 = ({ const bool t237890 = less(z_100605, Value(60.0), 0); !t237890 ? Value(t237890) : ({ const Value t237889[] = {get(self, NM(4), SITE(148691)), X_100604}; call(G.at12_4212, undefined, t237889, uint32_t(2)); }); }); Value v_100609 = (((less(z_100605, Value(53.0), 0) && !truthy(get(self, NM(548), SITE(148694)))) && !truthy(get(get(get(self, NM(4), SITE(148695)), NM(104), SITE(148696)), NM(64), SITE(148697)))) ? ({ const Value t237891 = get(self, NM(104), SITE(148692)); ({ const Value t237892[] = {X_100604, z_100605, side8_100606}; invoke(t237891, NM(531), SITE(148693), t237892, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100608) && !less(v_100609, Value(0.02), 1))) {
return h4_100607;
}
Value H7_100610 = ({ const Value t237893 = get(self, NM(4), SITE(148698)); ({ const Value t237894[] = {X_100604}; invoke(t237893, NM(42), SITE(148699), t237894, uint32_t(1)); }); });
if (less(z_100605, Value(53.0), 0)) {
(void)(h4_100607 = Value(({ Value t237906 = ({ const Value t237895[] = {Value((num(H7_100610) - 0.06)), ({ Value t237902 = (less(side8_100606, Value(0.0), 0) ? ({ const Value t237896 = self; ({ const Value t237897[] = {X_100604, Value(53.0)}; invoke(t237896, NM(3478), SITE(148700), t237897, uint32_t(2)); }); }) : ({ const Value t237898 = self; ({ const Value t237899[] = {X_100604, Value(53.0)}; invoke(t237898, NM(3479), SITE(148701), t237899, uint32_t(2)); }); })); add(t237902, ({ const Value t237900 = get(self, NM(104), SITE(148702)); ({ const Value t237901[] = {X_100604, Value(53.0), side8_100606}; invoke(t237900, NM(531), SITE(148703), t237901, uint32_t(3)); }); })); }), ({ const Value t237903[] = {Value(((num(z_100605) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237903, uint32_t(1)); })}; call(G.mix3_265, undefined, t237895, uint32_t(3)); }); (num(t237906) - num((truthy(b_100608) ? ({ const Value t237904 = get(self, NM(104), SITE(148704)); ({ const Value t237905[] = {X_100604, z_100605, side8_100606}; invoke(t237904, NM(531), SITE(148705), t237905, uint32_t(3)); }); }) : v_100609))); })));
}
if (!truthy(b_100608)) {
return h4_100607;
}
return Value(({ Value t237912 = h4_100607; Jmin(num(t237912), ({ double t237911 = (num(H7_100610) - ({ Value t237907 = get(self, NM(4), SITE(148706)); f4093(t237907, get(self, NM(104), SITE(148707)), X_100604, z_100605, side8_100606); })); (t237911 + (1.25 * Jmax(0.0, ((num(z_100605) - num((less(side8_100606, Value(0.0), 0) ? ({ const Value t237908[] = {({ const Value t237909 = get(self, NM(4), SITE(148708)); ({ const Value t237910[] = {X_100604}; invoke(t237909, NM(661), SITE(148709), t237910, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237908, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// function 142034
Value w17067(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_101332 = c.fn->held_()[0]; const double f3_101333 = num(c.fn->held_()[1]);  Value v_101334 = c[0]; Value i2_101335 = c[1]; 
return ({ const Value t239481[] = {v_101334, element(get(B14_101332, NM(124), SITE(150021)), i2_101335), Value(f3_101333)}; call(G.mix3_265, undefined, t239481, uint32_t(3)); });
}
// function 142231
Value w17111(const Call& c) { (void)c;     Value a2_101475 = c[0]; Value b_101476 = c[1]; 
return Value(({ Value t239674 = element(b_101476, 0.0); (num(t239674) - num(element(a2_101475, 0.0))); }));
}
// size2 142848
double f17219(Value q2_102141, Value f3_102126) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_102141) * num(f3_102126))));
}
// norm2 145365
Value w17369(const Call& c) { (void)c;     Value v_103026 = c[0]; 
double g_103027 = num(({ const Value t243074 = ({ const Value t243072 = global(NM(14), SITE(153617)); ({ Arr* t243073 = array(1); spread(t243073, v_103026); const Value t243073r = invoke(t243072, NM(1882), SITE(153618), t243073->a, uint32_t(t243073->n)); keep(t243073); t243073r; }); }); truthy(t243074) ? t243074 : Value(1.0); }));
return ({ const Value t243075 = v_103026; ({ const Value t243076[] = {Value(function(w17370, "", 1, {Value(g_103027)}, 2))}; invoke(t243075, NM(16), SITE(153619), t243076, uint32_t(1)); }); });
}
// born 145897
Value w17466(const Call& c) { (void)c;      
return ({ const Value t243756[] = {({ const Value t243757[] = {TX(13946), TX(13947)}; construct(global(NM(3575), SITE(154194)), t243757, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(154195)), t243756, uint32_t(2)); });
}
// veils 146919
Value w17586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103992 = c[0]; Value wide4_103993 = c[1]; Value O2_103994 = c[2]; 
Value gl_103995 = get(self, NM(537), SITE(155387)); Value g_103996 = get(gl_103995, NM(127), SITE(155388));
bool any2_103997 = false;
for (Walk t245169(listed({({ const Value t245171 = ({ Arr* t245170 = array(1); spread(t245170, wide4_103993); Value{t245170}; }); ({ const Value t245172[] = {Value(function(w17587, "", 2, {}, 2))}; invoke(t245171, NM(78), SITE(155389), t245172, uint32_t(1)); }); }), near14_103992})); t245169.next();) { Value l_104000 = t245169.now();
for (Walk t245173(l_104000); t245173.next();) { Value q2_104001 = t245173.now();
for (Walk t245174(get(q2_104001, NM(637), SITE(155390))); t245174.next();) { Value i_104002 = t245174.now();
if (truthy(({ const Value t245178 = ({ Value t245176; t245176 = ({ const Value t245177 = i_104002; if (t245177.none()) goto L245175; get(t245177, NM(302), SITE(155391)); }); L245175: t245176; }); !truthy(t245178) ? t245178 : Value(equal(get(get(i_104002, NM(302), SITE(155392)), NM(83), SITE(155393)), TX(2577))); }))) {
{
if (!any2_103997) {
{
(void)(any2_103997 = true);
(void)({ const Value t245179 = gl_103995; ({ const Value t245180[] = {TX(2577)}; invoke(t245179, NM(855), SITE(155394), t245180, uint32_t(1)); }); });
(void)({ const Value t245181 = g_103996; ({ const Value t245182[] = {Value(false)}; invoke(t245181, NM(1828), SITE(155395), t245182, uint32_t(1)); }); });
}
}
Value k_104003 = ({ const Value t245183 = get(q2_104001, NM(1946), SITE(155396)); !t245183.none() ? t245183 : Value(1.0); });
if ((!equal(l_104000, near14_103992) && less(k_104003, Value(0.0), 0))) {
continue;
}
(void)({ k_104003; undefined; });
(void)({ const Value t245184 = gl_103995; ({ const Value t245185[] = {TX(624), ({ const Value t245186[] = {q2_104001}; call(O2_103994, undefined, t245186, uint32_t(1)); })}; invoke(t245184, NM(76), SITE(155397), t245185, uint32_t(2)); }); });
(void)({ const Value t245187 = gl_103995; ({ const Value t245188[] = {get(i_104002, NM(302), SITE(155398))}; invoke(t245187, NM(451), SITE(155399), t245188, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(155400)), SITE(155401)))) {
{
Value n3_104004 = ({ const Value t245189 = self; invoke(t245189, NM(1719), SITE(155402), nullptr, uint32_t(0)); });
if (truthy(n3_104004)) {
{
if (!any2_103997) {
{
(void)(any2_103997 = true);
(void)({ const Value t245190 = gl_103995; ({ const Value t245191[] = {TX(2577)}; invoke(t245190, NM(855), SITE(155403), t245191, uint32_t(1)); }); });
(void)({ const Value t245192 = g_103996; ({ const Value t245193[] = {Value(false)}; invoke(t245192, NM(1828), SITE(155404), t245193, uint32_t(1)); }); });
}
}
(void)({ const Value t245194 = gl_103995; ({ const Value t245195[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245194, NM(76), SITE(155405), t245195, uint32_t(2)); }); });
(void)({ const Value t245196 = gl_103995; ({ const Value t245197[] = {TX(2577), get(self, NM(1199), SITE(155406)), n3_104004}; invoke(t245196, NM(780), SITE(155407), t245197, uint32_t(3)); }); });
}
}
}
}
if (any2_103997) {
(void)({ const Value t245198 = g_103996; ({ const Value t245199[] = {Value(true)}; invoke(t245198, NM(1828), SITE(155408), t245199, uint32_t(1)); }); });
}
return undefined;
}
// function 148581
Value w17693(const Call& c) { (void)c;   const double X_104725 = num(c.fn->held_()[0]);  Value t_104726 = c[0]; 
return Value(((X_104725 > (num(get(t_104726, NM(60), SITE(157189))) - 8.0)) && less(Value(X_104725), add(get(t_104726, NM(129), SITE(157190)), Value(8.0)), 0)));
}
// function 149359
Value w17748(const Call& c) { (void)c;     Value a2_105050 = c[0]; Value b_105051 = c[1]; 
return Value(({ Value t248478 = get(b_105051, NM(103), SITE(158336)); (num(t248478) - num(get(a2_105050, NM(103), SITE(158337)))); }));
}
// add11 150112
Value f17827(double e_105518, Value col_105519, Value c2_105504) { 
{ double i_105520 = 0.0;
for (; (i_105520 < 3.0); (i_105520 = (i_105520 + 1.0))) {
(void)({ const Value t249532 = c2_105504; const Value t249533 = Value(i_105520); const Value t249534 = element(t249532, t249533); const Value t249535 = add(t249534, Value((e_105518 * num(element(col_105519, i_105520))))); put(t249532, t249533, t249535); t249535; });
} }
return undefined;
}
// lamps 150278
Value w17851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 151067
Value w17911(const Call& c) { (void)c;     Value s2_106107 = c[0]; Value a2_106108 = c[1]; 
return add(s2_106107, element(a2_106108, 0.0));
}
// engineGoes 152646
Value w18024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106618 = c[0]; 
Value g_106619 = get(self, NM(3464), SITE(161367)); Value x_106620 = ({ Value t252071 = get(self, NM(321), SITE(161368)); add(t252071, get(get(self, NM(186), SITE(161369)), NM(2149), SITE(161370))); }); Value v_106621 = get(self, NM(296), SITE(161371)); double up6_106622 = (equal(get(self, NM(83), SITE(161372)), TX(529)) ? 1.7 : 0.4); Value big4_106623 = ({ const Value t252072[] = {Value(Jpow((num(({ const Value t252073 = get(get(self, NM(3763), SITE(161373)), NM(755), SITE(161374)); truthy(t252073) ? t252073 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp21_5037, undefined, t252072, uint32_t(3)); });
(void)({ const Value t252074 = made(SHAPE(2467), {mode_106618, Value(0.0)}); set(self, NM(2073), t252074, SITE(161375)); t252074; });
(void)({ const double t252075 = (equal(mode_106618, Value(1.0)) ? 1.0 : (equal(mode_106618, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2431), Value(t252075), SITE(161376)); t252075; });
if (equal(mode_106618, Value(1.0))) {
{
(void)({ const Value t252076 = self; ({ const Value t252077[] = {get(G.BIT_4584, NM(961), SITE(161377)), x_106620, Value(up6_106622), Value((num(v_106621) * 0.9)), Value(2.5), Value((0.2 * num(big4_106623))), Value(0.05)}; invoke(t252076, NM(3465), SITE(161378), t252077, uint32_t(7)); }); });
(void)({ const Value t252078 = self; ({ const Value t252079[] = {get(G.BIT_4584, NM(3791), SITE(161379)), add(x_106620, Value(0.1)), Value(up6_106622), Value((num(v_106621) * 0.8)), Value(1.4), Value((0.1 * num(big4_106623))), Value((0.08 * num(big4_106623)))}; invoke(t252078, NM(3465), SITE(161380), t252079, uint32_t(7)); }); });
{ double n3_106624 = 0.0;
for (; (n3_106624 < 6.0); (n3_106624 = (n3_106624 + 1.0))) {
(void)({ const Value t252081 = self; ({ const Value t252082[] = {get(G.BIT_4584, NM(3466), SITE(161381)), add(x_106620, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106622 - 0.1) + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106621) * num(({ const Value t252083[] = {Value(0.6), Value(1.0)}; call(G.between4_4578, undefined, t252083, uint32_t(2)); })))), ({ const Value t252084[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4578, undefined, t252084, uint32_t(2)); }), Value((num(({ const Value t252085[] = {Value(0.02), Value(0.07)}; call(G.between4_4578, undefined, t252085, uint32_t(2)); })) * num(big4_106623))), Value(0.03)}; invoke(t252081, NM(3465), SITE(161382), t252082, uint32_t(7)); }); });
} }
(void)({ const double t252086 = 0.8; set(self, NM(3774), Value(t252086), SITE(161383)); t252086; });
}
}
if (equal(mode_106618, Value(2.0))) {
{ double n3_106625 = 0.0;
for (; (n3_106625 < 4.0); (n3_106625 = (n3_106625 + 1.0))) {
(void)({ const Value t252088 = self; ({ const Value t252089[] = {get(G.BIT_4584, NM(3466), SITE(161384)), add(x_106620, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106622 - 0.1)), Value((num(v_106621) * num(({ const Value t252090[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252090, uint32_t(2)); })))), ({ const Value t252091[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4578, undefined, t252091, uint32_t(2)); }), Value((num(({ const Value t252092[] = {Value(0.03), Value(0.07)}; call(G.between4_4578, undefined, t252092, uint32_t(2)); })) * num(big4_106623))), Value(0.04)}; invoke(t252088, NM(3465), SITE(161385), t252089, uint32_t(7)); }); });
} }
}
{ double n3_106626 = (equal(mode_106618, Value(3.0)) ? 5.0 : (equal(mode_106618, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t252094 = n3_106626; n3_106626 = (t252094 - 1.0); t252094; })); ) {
(void)({ const Value t252095 = self; ({ const Value t252096[] = {Value((equal(mode_106618, Value(3.0)) ? 1.0 : 3.0)), add(x_106620, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106619, NM(227), SITE(161386))) * 0.5)), add(v_106621, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t252097[] = {Value(0.5), Value(3.0)}; call(G.between4_4578, undefined, t252097, uint32_t(2)); }), ({ const Value t252098[] = {Value(1.4), Value(2.6)}; call(G.between4_4578, undefined, t252098, uint32_t(2)); }), Value(1.2)}; invoke(t252095, NM(1033), SITE(161387), t252096, uint32_t(7)); }); });
} }
(void)({ const Value t252099 = get(self, NM(2040), SITE(161388)); const Value t252101 = get(t252099, NM(3785), SITE(161389)); const Value t252102 = add(t252101, Value(((equal(mode_106618, Value(5.0)) || equal(mode_106618, Value(2.0))) ? (-0.9) : 0.4))); set(t252099, NM(3785), t252102, SITE(161390)); t252102; });
return undefined;
}
// car 157298
Value w18410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108735 = c[0]; Value i_108736 = c[1]; 
return made(SHAPE(2534), {({ const Value t258627 = self; ({ const Value t258628[] = {element(a2_108735, add(i_108736, Value(1.0)))}; invoke(t258627, NM(81), SITE(167434), t258628, uint32_t(1)); }); }), ({ const Value t258629[] = {a2_108735, add(i_108736, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258629, uint32_t(5)); }), ({ const Value t258630[] = {a2_108735, add(i_108736, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5247, undefined, t258630, uint32_t(5)); }), ({ const Value t258631[] = {a2_108735, add(i_108736, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5247, undefined, t258631, uint32_t(5)); }), ({ const Value t258632[] = {a2_108735, add(i_108736, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5247, undefined, t258632, uint32_t(5)); }), ({ const Value t258633[] = {a2_108735, add(i_108736, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5247, undefined, t258633, uint32_t(5)); }), ({ const Value t258634[] = {a2_108735, add(i_108736, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5247, undefined, t258634, uint32_t(4)); }), ({ const Value t258635[] = {Value(double(i32(num(element(a2_108735, add(i_108736, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t258635, uint32_t(3)); }), ({ const Value t258636[] = {a2_108735, add(i_108736, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258636, uint32_t(5)); }), ({ const Value t258637[] = {a2_108735, add(i_108736, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5247, undefined, t258637, uint32_t(5)); }), ({ const Value t258638[] = {a2_108735, add(i_108736, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5247, undefined, t258638, uint32_t(4)); })});
}
// paceOf 158138
Value w18472(const Call& c) { Globals& G = *now_; (void)c;     Value b_109013 = c[0]; Value u_109014 = c[1]; 
return (truthy(({ const Value t259491 = ({ const Value t259489 = get(b_109013, NM(3936), SITE(168166)); !truthy(t259489) ? t259489 : Value(!truthy(get(b_109013, NM(143), SITE(168167)))); }); !truthy(t259491) ? t259491 : Value(!({ Value t259490 = get(b_109013, NM(2025), SITE(168168)); less(t259490, Value(G.IDLE3_5315), 1); })); })) ? Value(({ Value t259488 = get(b_109013, NM(296), SITE(168164)); Jmax(num(t259488), (num(u_109014) * 0.97)); })) : get(b_109013, NM(296), SITE(168165)));
}
// changed 158722
Value w18518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260277 = false; set(self, NM(1893), Value(t260277), SITE(168970)); t260277; });
if (truthy(get(self, NM(1892), SITE(168971)))) {
(void)({ const Value t260278 = self; ({ const Value t260279[] = {Value(false)}; invoke(t260278, NM(2537), SITE(168972), t260279, uint32_t(1)); }); });
}
return undefined;
}
// function 159871
Value w18634(const Call& c) { (void)c;     Value a2_109688 = c[0]; Value b_109689 = c[1]; 
return Value(({ const double t261842 = ({ Value t261840 = get(a2_109688, NM(4032), SITE(170664)); (num(t261840) - num(get(b_109689, NM(4032), SITE(170665)))); }); truthy(t261842) ? t261842 : ({ Value t261841 = get(a2_109688, NM(428), SITE(170666)); (num(t261841) - num(get(b_109689, NM(428), SITE(170667)))); }); }));
}
// function 160314
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109916 = c[0]; 
return Value((({ Value t262962 = ({ const Value t262959[] = {e_109916, TX(14462), TX(14463), TX(14465)}; call(G.at16_5367, undefined, t262959, uint32_t(4)); }); (num(t262962) * num(({ Value t262961 = ({ double t262960 = (0.5 * num(get(e_109916, NM(502), SITE(171455)))); add(Value(t262960), get(e_109916, NM(426), SITE(171456))); }); add(t262961, Value((0.6 * num(get(e_109916, NM(549), SITE(171457)))))); }))); }) * 0.7));
}
// function 160387
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109983 = c[0]; 
return Value(({ double t263494 = ({ Value t263493 = (equal(get(e_109983, NM(104), SITE(171694)), TX(487)) ? ({ const Value t263485[] = {e_109983, TX(14464), TX(13078), TX(14467)}; call(G.at16_5367, undefined, t263485, uint32_t(4)); }) : (equal(get(e_109983, NM(104), SITE(171693)), TX(531)) ? Value(({ Value t263490 = ({ const Value t263486 = e_109983; ({ const Value t263487[] = {TX(3654)}; invoke(t263486, NM(81), SITE(171691), t263487, uint32_t(1)); }); }); (num(t263490) * num(({ const Value t263488 = e_109983; ({ const Value t263489[] = {Value(100.0), Value(300.0)}; invoke(t263488, NM(652), SITE(171692), t263489, uint32_t(2)); }); }))); })) : ({ const Value t263491[] = {e_109983, TX(2109), TX(1951), TX(2563)}; call(G.at16_5367, undefined, t263491, uint32_t(4)); }))); (num(t263493) * num(({ const Value t263492[] = {e_109983, Value(7.0), Value(17.5)}; call(G.hours_5368, undefined, t263492, uint32_t(3)); }))); }); (t263494 * (equal(get(e_109983, NM(2136), SITE(171695)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 160534
Value w18919(const Call& c) { (void)c;     Value e_110078 = c[0]; 
return Value((({ Value t263918 = ({ const Value t263914 = e_110078; ({ const Value t263915[] = {TX(571)}; invoke(t263914, NM(81), SITE(171897), t263915, uint32_t(1)); }); }); (num(t263918) * num(add(({ const Value t263916 = e_110078; ({ const Value t263917[] = {Value((-7.0)), Value((-2.0))}; invoke(t263916, NM(624), SITE(171898), t263917, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 160871
Value w19072(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_110284 = c.fn->held_()[0]; const Value t_110283 = c.fn->held_()[1];  Value r4_110292 = c[0]; 
return Value((!truthy(({ const Value t265214 = ({ const Value t265211[] = {r4_110292}; call(far8_110284, undefined, t265211, uint32_t(1)); }); truthy(t265214) ? t265214 : Value(((less(get(r4_110292, NM(113), SITE(172756)), t_110283, 1) && less(get(r4_110292, NM(126), SITE(172757)), Value(0.0), 2)) && (less(t_110283, get(r4_110292, NM(1091), SITE(172758)), 1) || less(({ const Value t265212 = self; ({ const Value t265213[] = {get(r4_110292, NM(296), SITE(172759))}; invoke(t265212, NM(2124), SITE(172760), t265213, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t265215 = get(self, NM(12), SITE(172761)); ({ const Value t265216[] = {get(r4_110292, NM(296), SITE(172762)), t_110283}; invoke(t265215, NM(76), SITE(172763), t265216, uint32_t(2)); }); }); (false); })));
}
// function 160877
Value w19073(const Call& c) { (void)c;     Value r4_110293 = c[0]; 
return get(element(get(r4_110293, NM(806), SITE(172764)), 7.0), NM(2148), SITE(172765));
}
// function 161846
Value w19187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110738 = c.fn->held_()[0];   
(void)({ const bool t266849 = true; set(b_110738, NM(2373), Value(t266849), SITE(174312)); t266849; });
(void)({ const Value t266850 = self; ({ const Value t266851[] = {b_110738, Value(0.5)}; invoke(t266850, NM(4135), SITE(174313), t266851, uint32_t(2)); }); });
return undefined;
}
// n3 162298
Value f19229(double k_110935, double p_110936, Value t_110926) { Globals& G = *now_; 
return ({ const Value t267552[] = {Value(83.0), Value(k_110935), Value((num(t_110926) / p_110936))}; call(G.noise_269, undefined, t267552, uint32_t(3)); });
}
// function 162817
Value w19299(const Call& c) { (void)c;   const Value files_111183 = c.fn->held_()[0]; const Value n3_111190 = c.fn->held_()[1];  Value e_111191 = c[0]; 
return ({ const Value t268317 = global(NM(2510), SITE(175696)); ({ const Value t268318[] = {TX(14560), element(files_111183, n3_111190), e_111191}; invoke(t268317, NM(32), SITE(175697), t268318, uint32_t(3)); }); });
}
// says 163378
Value w19401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111490 = c[0]; Value w_111491 = c[1]; 
Value T6_111492 = get(self, NM(2515), SITE(176486));
if (truthy(T6_111492)) {
(void)({ Value t269174 = get(T6_111492, NM(103), SITE(176487)); Value t269175 = ({ const Value t269168 = get(self, NM(296), SITE(176488)); ({ const Value t269169[] = {get(get(self, NM(1785), SITE(176489)), NM(7), SITE(176490))}; invoke(t269168, NM(481), SITE(176491), t269169, uint32_t(1)); }); }); double t269176 = ({ Value t269170 = get(get(self, NM(296), SITE(176492)), NM(8), SITE(176493)); (num(t269170) - (1.92 * num(get(get(self, NM(296), SITE(176494)), NM(152), SITE(176495))))); }); f5474(x_111490, t269174, t269175, t269176, w_111491, ({ Value t269173 = ({ const Value t269171[] = {Value((num(get(T6_111492, NM(174), SITE(176496))) * 4.0))}; call(G.clamp29_5442, undefined, t269171, uint32_t(1)); }); (num(t269173) * num(({ const Value t269172[] = {Value(((3.4 - num(get(T6_111492, NM(174), SITE(176497)))) * 6.0))}; call(G.clamp29_5442, undefined, t269172, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// PX 164765
Value f19522(Value X_112234, Value d_112235, Value x02_112208, Value s2_112202, Value sc_112209, Value m3_112195) { 
return add(x02_112208, Value(({ double t271410 = (num(X_112234) - num(s2_112202)); (t271410 * f19521(d_112235, m3_112195)); })));
}
Value w19522(const Call& c) { (void)c; const Value x02_112208 = c.fn->held_()[0]; const Value s2_112202 = c.fn->held_()[1]; const Value sc_112209 = c.fn->held_()[2]; const Value m3_112195 = c.fn->held_()[3]; return Value(f19522(c[0], c[1], x02_112208, s2_112202, sc_112209, m3_112195)); }
// q_ 164800
double f19533(Value v_112261) { 
return (Jround((num(v_112261) / 10.0)) * 10.0);
}
Value w19533(const Call& c) { (void)c;  return Value(f19533(c[0])); }
// skin 164948
Value w19546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112382 = c[0]; Value y12_112383 = c[1]; 
Value K2_112384 = get(self, NM(1204), SITE(178408)); const Value t271588 = K2_112384; needObject(t271588); Value c2_112385 = get(t271588, NM(186), SITE(178409)); Value box11_112386 = get(t271588, NM(488), SITE(178410)); Value right3_112387 = get(t271588, NM(526), SITE(178411)); Value s2_112388 = get(t271588, NM(103), SITE(178412)); Value k_112389 = get(t271588, NM(152), SITE(178413)); Value S44_112390 = get(t271588, NM(1903), SITE(178414)); Value here3_112391 = get(t271588, NM(504), SITE(178415));
if ((!truthy(get(S44_112390, NM(724), SITE(178416))) || less(get(here3_112391, NM(1393), SITE(178417)), Value(0.5), 1))) {
return undefined;
}
Value at19_112392 = listed({({ const Value t271589 = get(self, NM(57), SITE(178418)); !t271589.none() ? t271589 : add(y02_112382, Value(14.0)); }), ({ const Value t271590 = get(self, NM(450), SITE(178419)); !t271590.none() ? t271590 : add(y02_112382, Value(60.0)); })}); double a2_112395 = (num(s2_112388) - (({ Value t271591 = get(box11_112386, NM(4), SITE(178420)); (num(t271591) * num(get(K2_112384, NM(81), SITE(178421)))); }) / num(k_112389))); double b_112396 = (a2_112395 + (num(get(box11_112386, NM(4), SITE(178422))) / num(k_112389))); double n0_112397 = std::floor((a2_112395 / 50.0)); double n12_112398 = std::floor((b_112396 / 50.0)); bool old3_112399 = equal(get(S44_112390, NM(724), SITE(178423)), TX(917)); double thin4_112400 = (1.0 - (num(({ const Value t271592[] = {get(K2_112384, NM(296), SITE(178424)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t271592, uint32_t(3)); })) * (old3_112399 ? 0.3 : 0.6))); Value by3_112401 = construct(global(NM(653), SITE(178425)), nullptr, uint32_t(0));
if (old3_112399) {
{
(void)({ const Value t271597 = ({ const Value t271593[] = {({ const Value t271594[] = {get(self, NM(1428), SITE(178426)), ({ const Value t271595 = self; ({ const Value t271596[] = {get(S44_112390, NM(907), SITE(178427))}; invoke(t271595, NM(3187), SITE(178428), t271596, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2579, undefined, t271594, uint32_t(3)); })}; call(G.css2_2578, undefined, t271593, uint32_t(1)); }); set(c2_112385, NM(27), t271597, SITE(178429)); t271597; });
(void)({ const Value t271598 = c2_112385; ({ const Value t271599[] = {get(box11_112386, NM(7), SITE(178430)), f19548(Value(3.25), at19_112392, y02_112382, y12_112383), get(box11_112386, NM(4), SITE(178431)), Value((num(y12_112383) - num(f19548(Value(3.25), at19_112392, y02_112382, y12_112383))))}; invoke(t271598, NM(46), SITE(178432), t271599, uint32_t(4)); }); });
}
}
{ double n3_112404 = n0_112397;
for (; (n3_112404 <= n12_112398); (n3_112404 = (n3_112404 + 1.0))) {
for (Walk t271601(({ const Value t271602 = self; ({ const Value t271603[] = {Value(n3_112404), S44_112390}; invoke(t271602, NM(800), SITE(178433), t271603, uint32_t(2)); }); })); t271601.next();) { Value q2_112405 = t271601.now();
{
if (truthy(({ const Value t271610 = ({ const Value t271607 = ({ const Value t271606 = ({ const Value t271605 = ({ const Value t271604 = get(q2_112405, NM(186), SITE(178434)); !truthy(t271604) ? t271604 : Value(less(element(element(get(q2_112405, NM(124), SITE(178435)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t271605) ? t271605 : Value(!old3_112399); }); !truthy(t271606) ? t271606 : Value(!truthy(get(S44_112390, NM(491), SITE(178436)))); }); truthy(t271607) ? t271607 : get(q2_112405, NM(1850), SITE(178437)); }); truthy(t271610) ? t271610 : ({ const Value t271609 = ({ const Value t271608 = get(q2_112405, NM(117), SITE(178438)); !truthy(t271608) ? t271608 : Value(old3_112399); }); !truthy(t271609) ? t271609 : Value(((num(get(q2_112405, NM(4), SITE(178439))) * num(k_112389)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t271613 = ({ const Value t271612 = ({ const bool t271611 = old3_112399; !t271611 ? Value(t271611) : get(q2_112405, NM(124), SITE(178440)); }); !truthy(t271612) ? t271612 : get(q2_112405, NM(116), SITE(178441)); }); !truthy(t271613) ? t271613 : Value(!truthy(get(q2_112405, NM(211), SITE(178442)))); }))) {
{
(void)({ const double t271614 = 1.0; set(q2_112405, NM(211), Value(t271614), SITE(178443)); t271614; });
(void)({ const Value t271617 = ({ const Value t271615 = get(q2_112405, NM(116), SITE(178444)); ({ const Value t271616[] = {Value(function(w19549, "", 1, {}, 2))}; invoke(t271615, NM(16), SITE(178445), t271616, uint32_t(1)); }); }); set(q2_112405, NM(116), t271617, SITE(178446)); t271617; });
}
}
Value id_112406 = ({ const Value t271619 = q2_112405; Value t271618 = get(t271619, NM(80), SITE(178447)); if (!truthy(t271618)) { t271618 = ({ Value t271628 = ({ Value t271626 = ({ const Value t271625 = ({ const Value t271623 = ({ const Value t271622 = get(q2_112405, NM(186), SITE(178449)); truthy(t271622) ? t271622 : ({ const Value t271620 = get(q2_112405, NM(116), SITE(178450)); ({ const Value t271621[] = {Value(function(w19550, "", 1, {}, 2))}; invoke(t271620, NM(16), SITE(178451), t271621, uint32_t(1)); }); }); }); ({ const Value t271624[] = {get(global(NM(14), SITE(178452)), NM(15), SITE(178453))}; invoke(t271623, NM(16), SITE(178454), t271624, uint32_t(1)); }); }); invoke(t271625, NM(17), SITE(178455), nullptr, uint32_t(0)); }); add(t271626, Value(!!truthy(get(q2_112405, NM(186), SITE(178456))))); }); add(t271628, ({ const Value t271627 = get(q2_112405, NM(522), SITE(178457)); truthy(t271627) ? t271627 : TX(2); })); }); set(t271619, NM(80), t271618, SITE(178448)); } t271618; });
Value l_112407 = ({ const Value t271629 = by3_112401; ({ const Value t271630[] = {id_112406}; invoke(t271629, NM(75), SITE(178458), t271630, uint32_t(1)); }); });
if (!truthy(l_112407)) {
(void)({ const Value t271631 = by3_112401; ({ const Value t271632[] = {id_112406, (l_112407 = made(SHAPE(2695), {get(q2_112405, NM(116), SITE(178459)), get(q2_112405, NM(186), SITE(178460)), Value(array()), ({ const Value t271633 = get(q2_112405, NM(522), SITE(178461)); truthy(t271633) ? t271633 : Value(0.0); })}))}; invoke(t271631, NM(76), SITE(178462), t271632, uint32_t(2)); }); });
}
(void)({ const Value t271634 = get(l_112407, NM(117), SITE(178463)); ({ const Value t271635[] = {q2_112405}; invoke(t271634, NM(2), SITE(178464), t271635, uint32_t(1)); }); });
}
}
} }
for (Walk t271636((old3_112399 ? ({ const Value t271640 = ({ Arr* t271638 = array(1); spread(t271638, ({ const Value t271639 = by3_112401; invoke(t271639, NM(1419), SITE(178468), nullptr, uint32_t(0)); })); Value{t271638}; }); ({ const Value t271641[] = {Value(function(w19551, "", 2, {}, 2))}; invoke(t271640, NM(78), SITE(178469), t271641, uint32_t(1)); }); }) : ({ const Value t271642 = by3_112401; invoke(t271642, NM(1419), SITE(178470), nullptr, uint32_t(0)); }))); t271636.next();) { const Value t271637 = t271636.now(); needObject(t271637); Value f3_112412 = get(t271637, NM(116), SITE(178465)); Value l_112413 = get(t271637, NM(117), SITE(178466)); Value own9_112414 = get(t271637, NM(186), SITE(178467));
{
(void)({ const Value t271653 = (truthy(own9_112414) ? ({ const Value t271643[] = {({ const Value t271644[] = {get(self, NM(1428), SITE(178471)), ({ const Value t271645[] = {({ const Value t271646 = get(K2_112384, NM(207), SITE(178472)); ({ const Value t271647[] = {own9_112414}; invoke(t271646, NM(193), SITE(178473), t271647, uint32_t(1)); }); }), own9_112414, Value((0.2 * num(get(K2_112384, NM(66), SITE(178474)))))}; call(G.mixc3_2579, undefined, t271645, uint32_t(3)); }), Value(((old3_112399 ? 0.94 : 0.8) * thin4_112400))}; call(G.mixc3_2579, undefined, t271644, uint32_t(3)); })}; call(G.css2_2578, undefined, t271643, uint32_t(1)); }) : ({ const Value t271648[] = {({ const Value t271649[] = {get(self, NM(1428), SITE(178475)), ({ const Value t271650 = get(self, NM(1428), SITE(178476)); ({ const Value t271651[] = {Value(function(w19552, "", 2, {f3_112412}, 2))}; invoke(t271650, NM(16), SITE(178477), t271651, uint32_t(1)); }); }), Value((thin4_112400 * (truthy(({ const Value t271652 = get(element(l_112413, 0.0), NM(124), SITE(178478)); !truthy(t271652) ? t271652 : Value(!old3_112399); })) ? 0.7 : 1.0)))}; call(G.mixc3_2579, undefined, t271649, uint32_t(3)); })}; call(G.css2_2578, undefined, t271648, uint32_t(1)); })); set(c2_112385, NM(27), t271653, SITE(178479)); t271653; });
(void)({ const Value t271654 = c2_112385; invoke(t271654, NM(119), SITE(178480), nullptr, uint32_t(0)); });
for (Walk t271655(l_112413); t271655.next();) { Value q2_112417 = t271655.now();
{
if (truthy(get(q2_112417, NM(124), SITE(178481)))) {
{
if ((less(f19547(element(element(get(q2_112417, NM(124), SITE(178482)), 0.0), 0.0), box11_112386, K2_112384, s2_112388, k_112389), right3_112387, 1) || ({ Value t271656 = f19547(element(element(get(q2_112417, NM(124), SITE(178483)), 2.0), 0.0), box11_112386, K2_112384, s2_112388, k_112389); less(t271656, get(box11_112386, NM(7), SITE(178484)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_112417, NM(124), SITE(178485)), SITE(178486)), Value(4.0))) {
{
const Value t271657 = listOf(get(q2_112417, NM(124), SITE(178487))); Value e_112418 = element(t271657, 0.0); Value g_112419 = element(t271657, 1.0); Value h4_112420 = element(t271657, 2.0); Value u_112421 = element(t271657, 3.0);
(void)({ const Value t271658[] = {c2_112385, f19547(element(e_112418, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(e_112418, 1.0), at19_112392, y02_112382, y12_112383), f19547(element(g_112419, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(g_112419, 1.0), at19_112392, y02_112382, y12_112383), f19547(element(h4_112420, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(h4_112420, 1.0), at19_112392, y02_112382, y12_112383), f19547(element(u_112421, 0.0), box11_112386, K2_112384, s2_112388, k_112389), f19548(element(u_112421, 1.0), at19_112392, y02_112382, y12_112383)}; call(G.four3_5467, undefined, t271658, uint32_t(9)); });
continue;
}
}
(void)({ const Value t271659 = get(q2_112417, NM(124), SITE(178488)); ({ const Value t271660[] = {Value(function(w19553, "", 2, {c2_112385, box11_112386, K2_112384, s2_112388, k_112389, at19_112392, y02_112382, y12_112383}, 2))}; invoke(t271659, NM(21), SITE(178489), t271660, uint32_t(1)); }); });
(void)({ const Value t271661 = c2_112385; invoke(t271661, NM(277), SITE(178490), nullptr, uint32_t(0)); });
}
} else {
{ double i_112424 = 1.0;
for (; ({ double t271663 = i_112424; less(Value(t271663), lengthOf(get(q2_112417, NM(117), SITE(178491)), SITE(178492)), 0); }); (i_112424 = (i_112424 + 1.0))) {
{
Value u_112425 = ({ Value t271664 = get(q2_112417, NM(117), SITE(178493)); element(t271664, (i_112424 - 1.0)); }); Value v_112426 = ({ Value t271665 = get(q2_112417, NM(117), SITE(178494)); element(t271665, i_112424); }); Value x02_112427 = f19547(element(u_112425, 0.0), box11_112386, K2_112384, s2_112388, k_112389); Value x12_112428 = f19547(element(v_112426, 0.0), box11_112386, K2_112384, s2_112388, k_112389);
if ((less(Value(Jmin(num(x02_112427), num(x12_112428))), right3_112387, 1) || less(Value(Jmax(num(x02_112427), num(x12_112428))), get(box11_112386, NM(7), SITE(178495)), 0))) {
continue;
}
bool up6_112429 = ({ double t271668 = std::fabs(({ Value t271666 = element(v_112426, 1.0); (num(t271666) - num(element(u_112425, 1.0))); })); (t271668 > std::fabs(({ Value t271667 = element(v_112426, 0.0); (num(t271667) - num(element(u_112425, 0.0))); }))); }); double w_112430 = (up6_112429 ? (Jmax(1.0, (num(get(q2_112417, NM(4), SITE(178496))) * num(k_112389))) / 2.0) : (Jmax(1.0, ((num(get(q2_112417, NM(4), SITE(178497))) * num(k_112389)) * 0.5)) / 2.0)); Value y2_112431 = (less(element(u_112425, 1.0), Value((-6.9)), 2) ? y02_112382 : f19548(element(u_112425, 1.0), at19_112392, y02_112382, y12_112383)); Value y3_112432 = ((less(element(v_112426, 1.0), Value(3.2), 3) && !old3_112399) ? y12_112383 : f19548(element(v_112426, 1.0), at19_112392, y02_112382, y12_112383));
if (up6_112429) {
(void)({ const Value t271669[] = {c2_112385, Value((num(x02_112427) - w_112430)), y2_112431, add(x02_112427, Value(w_112430)), y2_112431, add(x12_112428, Value(w_112430)), y3_112432, Value((num(x12_112428) - w_112430)), y3_112432}; call(G.four3_5467, undefined, t271669, uint32_t(9)); });
} else {
(void)({ const Value t271670[] = {c2_112385, x02_112427, Value((num(y2_112431) - w_112430)), x12_112428, Value((num(y3_112432) - w_112430)), x12_112428, add(y3_112432, Value(w_112430)), x02_112427, add(y2_112431, Value(w_112430))}; call(G.four3_5467, undefined, t271670, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t271671 = c2_112385; invoke(t271671, NM(204), SITE(178498), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_112390, NM(491), SITE(178499)))) {
{
Value y_112433 = f19548(Value(3.25), at19_112392, y02_112382, y12_112383); double t_112434 = Jmax(2.0, (0.09 * num(k_112389))); Value q2_112435 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t271675 = ({ const Value t271672[] = {({ const Value t271673 = get(K2_112384, NM(207), SITE(178500)); ({ const Value t271674[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t271673, NM(193), SITE(178501), t271674, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271672, uint32_t(1)); }); set(c2_112385, NM(27), t271675, SITE(178502)); t271675; });
(void)({ const Value t271676 = c2_112385; ({ const Value t271677[] = {get(box11_112386, NM(7), SITE(178503)), y_112433, get(box11_112386, NM(4), SITE(178504)), Value((num(y12_112383) - num(y_112433)))}; invoke(t271676, NM(46), SITE(178505), t271677, uint32_t(4)); }); });
(void)({ const Value t271682 = ({ const Value t271678[] = {({ const Value t271679[] = {({ const Value t271680 = get(K2_112384, NM(207), SITE(178506)); ({ const Value t271681[] = {q2_112435}; invoke(t271680, NM(193), SITE(178507), t271681, uint32_t(1)); }); }), q2_112435, Value((0.2 * num(get(K2_112384, NM(66), SITE(178508)))))}; call(G.mixc3_2579, undefined, t271679, uint32_t(3)); })}; call(G.css2_2578, undefined, t271678, uint32_t(1)); }); set(c2_112385, NM(27), t271682, SITE(178509)); t271682; });
(void)({ const Value t271683 = c2_112385; ({ const Value t271684[] = {get(box11_112386, NM(7), SITE(178510)), y_112433, get(box11_112386, NM(4), SITE(178511)), Value(t_112434)}; invoke(t271683, NM(46), SITE(178512), t271684, uint32_t(4)); }); });
(void)({ const Value t271689 = ({ const Value t271685[] = {({ const Value t271686 = get(K2_112384, NM(207), SITE(178513)); ({ const Value t271687[] = {({ const Value t271688[] = {q2_112435, Value(0.55)}; call(G.dim14_5465, undefined, t271688, uint32_t(2)); })}; invoke(t271686, NM(193), SITE(178514), t271687, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271685, uint32_t(1)); }); set(c2_112385, NM(27), t271689, SITE(178515)); t271689; });
(void)({ const Value t271690 = c2_112385; ({ const Value t271691[] = {get(box11_112386, NM(7), SITE(178516)), add(y_112433, Value(t_112434)), get(box11_112386, NM(4), SITE(178517)), Value((t_112434 * 0.7))}; invoke(t271690, NM(46), SITE(178518), t271691, uint32_t(4)); }); });
}
}
return undefined;
}
// Y 164951
Value f19548(Value o_112403, Value at19_112392, Value y02_112382, Value y12_112383) { Globals& G = *now_; 
return (less(o_112403, Value((-3.7)), 0) ? ({ const Value t271695[] = {({ Value t271697 = element(at19_112392, 0.0); add(t271697, Value((({ Value t271696 = add(o_112403, Value(3.7)); (num(t271696) * (num(element(at19_112392, 0.0)) - num(y02_112382))); }) / 3.25))); }), y02_112382, y12_112383}; call(G.clamp4_264, undefined, t271695, uint32_t(3)); }) : ({ const Value t271698[] = {({ Value t271700 = element(at19_112392, 1.0); add(t271700, Value(((num(o_112403) * ({ Value t271699 = element(at19_112392, 1.0); (num(t271699) - num(element(at19_112392, 0.0))); })) / 3.7))); }), y02_112382, y12_112383}; call(G.clamp4_264, undefined, t271698, uint32_t(3)); }));
}
// function 165052
Value w19563(const Call& c) { (void)c;   const Value base11_112478 = c.fn->held_()[0]; const double m4_112475 = num(c.fn->held_()[1]); const Value f3_112477 = c.fn->held_()[2]; const Value c2_112446 = c.fn->held_()[3]; const Value box11_112447 = c.fn->held_()[4]; const Value K2_112445 = c.fn->held_()[5]; const Value s2_112449 = c.fn->held_()[6]; const Value k_112444 = c.fn->held_()[7];  const Value t271808 = listOf(c[0]); Value a2_112480 = element(t271808, 0.0); Value h4_112481 = element(t271808, 1.0); Value d_112482 = element(t271808, 2.0); Value i_112483 = c[1]; 
Value x_112484 = f19558(a2_112480, box11_112447, K2_112445, s2_112449, k_112444); double y_112485 = ({ double t271809 = (num(base11_112478) - (num(h4_112481) * m4_112475)); (t271809 + (((num(element(get(f3_112477, NM(127), SITE(178613)), 1.0)) - num(d_112482)) * m4_112475) * 0.25)); });
if (truthy(i_112483)) { (void)({ const Value t271810 = c2_112446; ({ const Value t271811[] = {x_112484, Value(y_112485)}; invoke(t271810, NM(276), SITE(178614), t271811, uint32_t(2)); }); });
 } else { (void)({ const Value t271812 = c2_112446; ({ const Value t271813[] = {x_112484, Value(y_112485)}; invoke(t271812, NM(326), SITE(178615), t271813, uint32_t(2)); }); });
 }
return undefined;
}
// turn6 165250
Value w19588(const Call& c) { Globals& G = *now_; (void)c;     Value x_112566 = c[0]; Value X_112567 = c[1]; Value y_112568 = c[2]; Value s2_112569 = c[3]; Value side8_112570 = c[4]; Value deg_112571 = c[5]; Value c2_112572 = c[6]; 
double a2_112573 = ((num(deg_112571) * M_PI) / 180.0); double r4_112574 = (num(s2_112569) * 0.34); Value P15_112575 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112569) * 0.3))})});
{ double i_112595 = 1.0;
for (; (i_112595 <= 8.0); (i_112595 = (i_112595 + 1.0))) {
{
double q2_112596 = ((a2_112573 * i_112595) / 8.0);
(void)({ const Value t271937 = P15_112575; ({ const Value t271938[] = {listed({Value((r4_112574 * (1.0 - std::cos(q2_112596)))), Value(((num(s2_112569) * 0.3) + (r4_112574 * std::sin(q2_112596))))})}; invoke(t271937, NM(2), SITE(178696), t271938, uint32_t(1)); }); });
}
} }
const Value t271939 = listOf(element(P15_112575, 9.0)); Value px3_112576 = element(t271939, 0.0); Value py2_112577 = element(t271939, 1.0); double dx_112578 = std::sin(a2_112573); double dy_112579 = std::cos(a2_112573); Value ex_112580 = add(px3_112576, Value(((dx_112578 * num(s2_112569)) * 0.12))); Value ey_112581 = add(py2_112577, Value(((dy_112579 * num(s2_112569)) * 0.12))); Value hx7_112582 = add(ex_112580, Value(((dx_112578 * num(s2_112569)) * 0.32))); Value hy2_112583 = add(ey_112581, Value(((dy_112579 * num(s2_112569)) * 0.32))); double W9_112584 = (num(s2_112569) * 0.24); Value H7_112585 = listed({listed({hx7_112582, hy2_112583}), listed({Value((num(ex_112580) - (dy_112579 * W9_112584))), add(ey_112581, Value((dx_112578 * W9_112584)))}), listed({add(ex_112580, Value((dy_112579 * W9_112584))), Value((num(ey_112581) - (dx_112578 * W9_112584)))})}); Value all6_112586 = ({ Arr* t271940 = array(2); spread(t271940, P15_112575); spread(t271940, H7_112585); Value{t271940}; }); double x02_112587 = num(({ const Value t271941 = global(NM(14), SITE(178697)); ({ Arr* t271942 = array(1); spread(t271942, ({ const Value t271943 = all6_112586; ({ const Value t271944[] = {Value(function(w19589, "", 1, {}, 2))}; invoke(t271943, NM(16), SITE(178698), t271944, uint32_t(1)); }); })); const Value t271942r = invoke(t271941, NM(134), SITE(178699), t271942->a, uint32_t(t271942->n)); keep(t271942); t271942r; }); })); double x12_112588 = num(({ const Value t271945 = global(NM(14), SITE(178700)); ({ Arr* t271946 = array(1); spread(t271946, ({ const Value t271947 = all6_112586; ({ const Value t271948[] = {Value(function(w19590, "", 1, {}, 2))}; invoke(t271947, NM(16), SITE(178701), t271948, uint32_t(1)); }); })); const Value t271946r = invoke(t271945, NM(130), SITE(178702), t271946->a, uint32_t(t271946->n)); keep(t271946); t271946r; }); })); double y02_112589 = num(({ const Value t271949 = global(NM(14), SITE(178703)); ({ Arr* t271950 = array(1); spread(t271950, ({ const Value t271951 = all6_112586; ({ const Value t271952[] = {Value(function(w19591, "", 1, {}, 2))}; invoke(t271951, NM(16), SITE(178704), t271952, uint32_t(1)); }); })); const Value t271950r = invoke(t271949, NM(134), SITE(178705), t271950->a, uint32_t(t271950->n)); keep(t271950); t271950r; }); })); double y12_112590 = num(({ const Value t271953 = global(NM(14), SITE(178706)); ({ Arr* t271954 = array(1); spread(t271954, ({ const Value t271955 = all6_112586; ({ const Value t271956[] = {Value(function(w19592, "", 1, {}, 2))}; invoke(t271955, NM(16), SITE(178707), t271956, uint32_t(1)); }); })); const Value t271954r = invoke(t271953, NM(130), SITE(178708), t271954->a, uint32_t(t271954->n)); keep(t271954); t271954r; }); })); double k_112591 = ((Jmin((1.0 / (y12_112590 - y02_112589)), (1.0 / (x12_112588 - x02_112587))) * num(s2_112569)) * 0.9); Value to2_112592 = Value(function(w19593, "to2", 1, {X_112567, s2_112569, side8_112570, Value(x02_112587), Value(x12_112588), Value(k_112591), y_112568, Value(y02_112589), Value(y12_112590)}, 2));
Value sh4_112593 = get(x_112566, NM(37), SITE(178709)); Value sb_112594 = get(x_112566, NM(25), SITE(178710));
(void)({ const Value t271957[] = {x_112566}; call(G.thin_5487, undefined, t271957, uint32_t(1)); });
(void)({ const Value t271959 = ({ const Value t271958 = c2_112572; set(x_112566, NM(27), t271958, SITE(178711)); t271958; }); set(x_112566, NM(289), t271959, SITE(178712)); t271959; });
(void)({ const double t271960 = ((num(s2_112569) * 0.15) * k_112591); set(x_112566, NM(290), Value(t271960), SITE(178713)); t271960; });
(void)({ const Value t271961 = TX(225); set(x_112566, NM(325), t271961, SITE(178714)); t271961; });
(void)({ const Value t271962 = TX(225); set(x_112566, NM(303), t271962, SITE(178715)); t271962; });
(void)({ const Value t271963 = x_112566; invoke(t271963, NM(119), SITE(178716), nullptr, uint32_t(0)); });
(void)({ const Value t271965 = ({ Arr* t271964 = array(2); spread(t271964, P15_112575); t271964->push(listed({ex_112580, ey_112581})); Value{t271964}; }); ({ const Value t271966[] = {Value(function(w19594, "", 2, {to2_112592, x_112566}, 2))}; invoke(t271965, NM(21), SITE(178717), t271966, uint32_t(1)); }); });
(void)({ const Value t271967 = x_112566; invoke(t271967, NM(291), SITE(178718), nullptr, uint32_t(0)); });
(void)({ const Value t271968 = x_112566; invoke(t271968, NM(119), SITE(178719), nullptr, uint32_t(0)); });
(void)({ const Value t271969 = H7_112585; ({ const Value t271970[] = {Value(function(w19595, "", 2, {to2_112592, x_112566}, 2))}; invoke(t271969, NM(21), SITE(178720), t271970, uint32_t(1)); }); });
(void)({ const Value t271971 = x_112566; invoke(t271971, NM(277), SITE(178721), nullptr, uint32_t(0)); });
(void)({ const Value t271972 = x_112566; invoke(t271972, NM(204), SITE(178722), nullptr, uint32_t(0)); });
(void)({ const Value t271973 = TX(241); set(x_112566, NM(325), t271973, SITE(178723)); t271973; });
(void)({ const Value t271974 = sh4_112593; set(x_112566, NM(37), t271974, SITE(178724)); t271974; });
(void)({ const Value t271975 = sb_112594; set(x_112566, NM(25), t271975, SITE(178725)); t271975; });
return undefined;
}
// three2 165417
Value w19602(const Call& c) { Globals& G = *now_; (void)c;     Value x_112649 = c[0]; Value L5_112650 = c[1]; Value l_112651 = c[2]; Value e_112652 = c[3]; Value y_112653 = c[4]; Value grey2_112654 = c[5]; 

if (((num(e_112652) - num(l_112651)) < 190.0)) {
{
(void)({ const Value t272051[] = {x_112649, L5_112650, l_112651, e_112652, Value((num(y_112653) - 43.0)), made(SHAPE(819), {Value(13.5), Value(22.0), grey2_112654, f19603(TX(13), L5_112650)})}; call(G.big3_8271, undefined, t272051, uint32_t(6)); });
(void)({ const Value t272052[] = {x_112649, L5_112650, l_112651, e_112652, Value((num(y_112653) - 27.0)), made(SHAPE(818), {Value(15.5), grey2_112654, Value(1.0)})}; call(G.curve5_8272, undefined, t272052, uint32_t(6)); });
(void)({ Value t272053 = listed({listed({f19603(TX(2904), L5_112650), f19603(TX(2907), L5_112650)}), listed({f19603(TX(2917), L5_112650)})}); f5499(x_112649, t272053, l_112651, e_112652, Value((num(y_112653) - 12.0)), Value(14.0), grey2_112654, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t272054[] = {x_112649, L5_112650, l_112651, e_112652, Value((num(y_112653) - 39.0)), made(SHAPE(2697), {Value(19.0), Value(25.0), grey2_112654})}; call(G.big3_8271, undefined, t272054, uint32_t(6)); });
(void)({ Value t272055 = listed({listed({f19603(TX(2904), L5_112650), f19603(TX(2907), L5_112650)}), listed({f19603(TX(13), L5_112650), f19603(TX(2917), L5_112650)})}); f5499(x_112649, t272055, l_112651, e_112652, Value((num(y_112653) - 18.0)), Value(17.0), grey2_112654, undefined); });
return undefined;
}
// function 165926
Value w19639(const Call& c) { (void)c;   const Value e_112788 = c.fn->held_()[0];  Value t_112789 = c[0]; 
return ({ Obj* t272486 = object(2); copyInto(t272486, t_112789); t272486->put(NM(488), ({ Obj* t272487 = object(3); copyInto(t272487, get(t_112789, NM(488), SITE(179308))); t272487->put(NM(60), add(get(get(t_112789, NM(488), SITE(179309)), NM(60), SITE(179310)), e_112788)); t272487->put(NM(129), add(get(get(t_112789, NM(488), SITE(179311)), NM(129), SITE(179312)), e_112788)); Value{t272487}; })); Value{t272486}; });
}
// busy 166419
Value w19670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2349), SITE(179894)), Value(4.0), 0));
}
// let 166726
Value w19694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273509 = Value(object()); set(self, NM(2537), t273509, SITE(180275)); t273509; });
return undefined;
}
// change 166752
Value w19698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value free4_113106 = c[0]; Value v_113107 = c[1]; 
Value W9_113108 = get(self, NM(150), SITE(180290));
(void)({ const Value t273525 = free4_113106; set(W9_113108, NM(710), t273525, SITE(180291)); t273525; });
(void)({ const Value t273526 = null; set(W9_113108, NM(610), t273526, SITE(180292)); t273526; });
(void)({ const double t273532 = ({ const double t273531 = ({ const double t273530 = ({ const double t273529 = ({ const double t273528 = ({ const double t273527 = 0.0; set(W9_113108, NM(1447), Value(t273527), SITE(180293)); t273527; }); set(W9_113108, NM(4), Value(t273528), SITE(180294)); t273528; }); set(W9_113108, NM(2077), Value(t273529), SITE(180295)); t273529; }); set(W9_113108, NM(394), Value(t273530), SITE(180296)); t273530; }); set(W9_113108, NM(268), Value(t273531), SITE(180297)); t273531; }); set(W9_113108, NM(125), Value(t273532), SITE(180298)); t273532; });
(void)({ const double t273533 = 1.0; set(W9_113108, NM(762), Value(t273533), SITE(180299)); t273533; });
(void)({ const bool t273534 = false; set(W9_113108, NM(245), Value(t273534), SITE(180300)); t273534; });
(void)({ const double t273536 = (truthy(({ const Value t273535 = free4_113106; !truthy(t273535) ? t273535 : Value((std::fabs(num(v_113107)) > 2.0)); })) ? (-std::atan2(num(get(W9_113108, NM(866), SITE(180301))), std::fabs(num(v_113107)))) : 0.0); set(W9_113108, NM(645), Value(t273536), SITE(180302)); t273536; });
(void)({ const double t273539 = (truthy(free4_113106) ? (num(v_113107) * num(({ const Value t273537 = self; ({ const Value t273538[] = {get(get(self, NM(3870), SITE(180303)), NM(1912), SITE(180304))}; invoke(t273537, NM(81), SITE(180305), t273538, uint32_t(1)); }); }))) : 0.0); set(W9_113108, NM(61), Value(t273539), SITE(180306)); t273539; });
(void)({ const Value t273540 = get(W9_113108, NM(645), SITE(180307)); set(W9_113108, NM(857), t273540, SITE(180308)); t273540; });
(void)({ const double t273541 = 0.0; set(get(self, NM(112), SITE(180309)), NM(7), Value(t273541), SITE(180310)); t273541; });
return undefined;
}
// function 169054
Value w19907(const Call& c) { (void)c;   const Value L5_114118 = c.fn->held_()[0]; Box* k_114130 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_114131 = c[0]; Value i2_114132 = c[1]; 
if (({ Value t277446 = element(q2_114131, 2.0); less(t277446, element(element(L5_114118, k_114130->v), 2.0), 3); })) {
(void)(k_114130->v = i2_114132);
}
return undefined;
}
// function 169622
Value w19963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t277961 = false; set(self, NM(4038), Value(t277961), SITE(185103)); t277961; });
return undefined;
}
// mark 169659
Value w19972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277976 = get(self, NM(1056), SITE(185129)); ({ const Value t277977[] = {Value(function(w19973, "", 2, {self}, 2))}; invoke(t277976, NM(21), SITE(185130), t277977, uint32_t(1)); }); });
(void)({ const Value t277980 = get(({ const Value t277978 = get(self, NM(547), SITE(185131)); ({ const Value t277979[] = {TX(14825)}; invoke(t277978, NM(2586), SITE(185132), t277979, uint32_t(1)); }); }), NM(18), SITE(185133)); ({ const Value t277981[] = {TX(4127), Value(({ Value t277982 = get(self, NM(2140), SITE(185134)); equal(t277982, Value((num(get(self, NM(126), SITE(185135))) - 1.0))); }))}; invoke(t277980, NM(19), SITE(185136), t277981, uint32_t(2)); }); });
(void)({ const Value t277983 = self; invoke(t277983, NM(1309), SITE(185137), nullptr, uint32_t(0)); });
return undefined;
}
// fetch 169742
static Sleeper g19983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_114392 = c[0]; 
{ bool t278078 = false; Value t278077; try {
Value r4_114393 = (co_await Wait{({ const Value t278079[] = {({ const Value t278080[] = {glue({TX(14857), n3_114392, TX(14858)}), TX(13947)}; construct(global(NM(3575), SITE(185239)), t278080, uint32_t(2)); })}; call(global(NM(1329), SITE(185238)), undefined, t278079, uint32_t(1)); })});
if (!truthy(get(r4_114393, NM(1336), SITE(185240)))) {
throw Thrown{({ const Value t278081[] = {get(r4_114393, NM(2865), SITE(185241))}; construct(global(NM(1619), SITE(185242)), t278081, uint32_t(1)); })};
}
Value b_114394 = (co_await Wait{({ const Value t278082 = r4_114393; invoke(t278082, NM(4053), SITE(185243), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(185244)))) {
(void)({ const Value t278083 = get(self, NM(3394), SITE(185245)); ({ const Value t278084[] = {listed({n3_114392, ({ const Value t278085[] = {({ const Value t278086[] = {b_114394}; construct(global(NM(77), SITE(185246)), t278086, uint32_t(1)); })}; construct(G.Jpg_5610, t278085, uint32_t(1)); })})}; invoke(t278083, NM(2), SITE(185247), t278084, uint32_t(1)); }); });
}
}
 catch (Thrown& t278076) { t278078 = true; t278077 = t278076.v; } if (t278078) { Value e_114395 = t278077;
(void)({ const Value t278087 = global(NM(2510), SITE(185248)); ({ const Value t278088[] = {TX(14859), n3_114392, get(e_114395, NM(2831), SITE(185249))}; invoke(t278087, NM(32), SITE(185250), t278088, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rail4 169920
Value f19997(double y02_114494, double y12_114495, Value col_114496, Value x_114439, Value ZS_114461, double K2_114456, Value s2_114492, double hy2_114447, double high4_114452, double vx_114446, double eye5_114458, double bend4_114454) { 
(void)({ const Value t278358 = col_114496; set(x_114439, NM(27), t278358, SITE(185523)); t278358; });
(void)({ const Value t278359 = x_114439; invoke(t278359, NM(119), SITE(185524), nullptr, uint32_t(0)); });
{ double i_114497 = 0.0;
for (; ({ double t278361 = i_114497; less(Value(t278361), lengthOf(ZS_114461, SITE(185525)), 0); }); (i_114497 = (i_114497 + 1.0))) {
{
Value z_114498 = element(ZS_114461, i_114497); double q2_114499 = ({ double t278362 = f19994(z_114498, hy2_114447, high4_114452, K2_114456); (t278362 - ((y12_114495 * K2_114456) / num(z_114498))); });
if (truthy(i_114497)) { (void)({ const Value t278363 = x_114439; ({ const Value t278364[] = {Value(f19993((num(s2_114492) * 7.1), z_114498, vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(q2_114499)}; invoke(t278363, NM(276), SITE(185526), t278364, uint32_t(2)); }); });
 } else { (void)({ const Value t278365 = x_114439; ({ const Value t278366[] = {Value(f19993((num(s2_114492) * 7.1), z_114498, vx_114446, eye5_114458, bend4_114454, K2_114456)), Value(q2_114499)}; invoke(t278365, NM(326), SITE(185527), t278366, uint32_t(2)); }); });
 }
}
} }
{ double i_114500 = (num(lengthOf(ZS_114461, SITE(185528))) - 1.0);
for (; (i_114500 >= 0.0); (i_114500 = (i_114500 - 1.0))) {
(void)({ const Value t278368 = x_114439; ({ const Value t278369[] = {Value(({ double t278370 = (num(s2_114492) * 7.1); f19993(t278370, element(ZS_114461, i_114500), vx_114446, eye5_114458, bend4_114454, K2_114456); })), Value(({ double t278371 = f19994(element(ZS_114461, i_114500), hy2_114447, high4_114452, K2_114456); (t278371 - ((y02_114494 * K2_114456) / num(element(ZS_114461, i_114500)))); }))}; invoke(t278368, NM(276), SITE(185529), t278369, uint32_t(2)); }); });
} }
(void)({ const Value t278372 = x_114439; invoke(t278372, NM(204), SITE(185530), nullptr, uint32_t(0)); });
return undefined;
}
// gridOf 170717
Value w20070(const Call& c) { (void)c;     Value track3_114767 = c[0]; Value n3_114768 = c[1]; Value len3_114769 = c[2]; Value t279167 = c[3]; if (t279167.undef()) t279167 = Value(4.6); Value longest2_114770 = t279167; 
return made(SHAPE(33), {Value(({ double t279169 = ((-0.6) - ({ double t279168 = Jmax(8.0, num(add(longest2_114770, Value(3.0)))); (t279168 * double(i32(num(n3_114768)) >> (u32(1.0) & 31))); })); (t279169 - (num(len3_114769) / 2.0)); })), ({ const Value t279170 = track3_114767; ({ const Value t279171[] = {Value(double(i32(num(n3_114768)) & i32(1.0))), Value(0.0)}; invoke(t279170, NM(8), SITE(186168), t279171, uint32_t(2)); }); })});
}
// behind 170877
Value w20078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114833 = c[0]; Value H7_114834 = c[1]; 
{ double j_114835 = 0.0;
for (; ({ double t279415 = j_114835; less(Value(t279415), get(H7_114834, NM(126), SITE(186405)), 0); }); (j_114835 = (j_114835 + 1.0))) {
{
Value q2_114836 = ({ Value t279416 = get(H7_114834, NM(292), SITE(186406)); element(t279416, j_114835); }); double g_114837 = ({ double t279419 = ({ Value t279417 = get(o_114833, NM(103), SITE(186407)); (num(t279417) - num(get(q2_114836, NM(103), SITE(186408)))); }); (t279419 - (num(({ Value t279418 = get(q2_114836, NM(85), SITE(186409)); add(t279418, get(o_114833, NM(85), SITE(186410))); })) / 2.0)); });
if ((((!equal(q2_114836, o_114833) && (g_114837 > (-1.0))) && (g_114837 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114836, NM(296), SITE(186411)))))))) && ({ double t279422 = std::fabs(({ Value t279420 = get(q2_114836, NM(8), SITE(186412)); (num(t279420) - num(get(o_114833, NM(8), SITE(186413)))); })); (t279422 < ((num(({ Value t279421 = get(q2_114836, NM(4), SITE(186414)); add(t279421, get(o_114833, NM(4), SITE(186415))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 171241
Value w20101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value X_114947 = c.fn->held_()[0];  Value p2_114963 = c[0]; 
return ({ const Value t279891[] = {p2_114963, X_114947, get(self, NM(677), SITE(186970)), get(self, NM(61), SITE(186971)), get(self, NM(1520), SITE(186972))}; construct(G.Rival_5319, t279891, uint32_t(5)); });
}
// function 171288
Value w20111(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114977 = c[0]; Value b_114978 = c[1]; Value u_114979 = c[2]; Value side8_114980 = c[3]; Value fresh5_114981 = c[4]; 
return ({ const Value t279905 = self; ({ const Value t279906[] = {a2_114977, b_114978, u_114979, side8_114980, fresh5_114981}; invoke(t279905, NM(2226), SITE(187009), t279906, uint32_t(5)); }); });
}
// lines 172246
Value w20153(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14944)}), listed({TX(2651), TX(14945), TX(14946)}), listed({TX(2651), TX(14947), TX(14946)}), listed({TX(2), TX(14948)}), listed({TX(2651), TX(14949), TX(14950)}), listed({TX(2651), TX(14951), TX(113)}), listed({TX(2), TX(14952)}), listed({TX(14953), TX(14954), TX(14048)}), listed({TX(2651), TX(14955), TX(14956)}), listed({TX(2651), TX(14957), TX(117)}), listed({TX(14953), TX(14958), TX(14048)}), listed({TX(2651), TX(14959), TX(4260)})});
}
// none 172336
Value w20177(const Call& c) { (void)c;      
return TX(15059);
}
// lines 172419
Value w20204(const Call& c) { (void)c;     Value x_115184 = c[0]; 
return listed({listed({TX(2), TX(15139)}), listed({TX(15140), (({ Value t280419 = get(get(get(x_115184, NM(103), SITE(187679)), NM(2104), SITE(187680)), NM(1177), SITE(187681)); less(t280419, get(get(get(x_115184, NM(103), SITE(187682)), NM(2104), SITE(187683)), NM(2235), SITE(187684)), 1); }) ? TX(15141) : TX(15142)), TX(15143)}), listed({TX(15144), TX(15145), TX(5064)}), listed({TX(15140), TX(15146), TX(15143)}), listed({TX(248), TX(1075)}), listed({TX(2), TX(15147)}), listed({TX(15144), TX(15148), TX(15149)}), listed({TX(248), TX(15150)}), listed({TX(2), TX(15151)}), listed({TX(15140), TX(15152), TX(15153)})});
}
// act 172509
Value w20229(const Call& c) { (void)c;     Value x_115205 = c[0]; Value k_115206 = c[1]; 
if (equal(k_115206, TX(52))) {
(void)({ Value t280435 = get(x_115205, NM(116), SITE(187715)); ({ const double t280434 = ({ const double t280433 = 1.0; set(get(x_115205, NM(116), SITE(187713)), NM(4339), Value(t280433), SITE(187714)); t280433; }); set(t280435, NM(2229), Value(t280434), SITE(187716)); t280434; }); });
}
return undefined;
}
// ask 172620
Value w20263(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14033), TX(15415), TX(15416)}), listed({TX(13892), TX(15417), TX(15418)})})});
}
// function 173083
Value w20396(const Call& c) { Globals& G = *now_; (void)c;     Value x_115366 = c[0]; 
return Value(!truthy(({ const Value t280561[] = {x_115366, TX(3235)}; call(G.out7_5726, undefined, t280561, uint32_t(2)); })));
}
// pick4 173628
Value w20452(const Call& c) { (void)c;     Value s2_115431 = c[0]; Value a2_115432 = c[1]; 
return element(a2_115432, std::floor(({ double t280625 = f5764(s2_115431); (t280625 * num(lengthOf(a2_115432, SITE(188043)))); })));
}
// hornAt 174111
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115645 = c[0]; 
return ({ const Value t280966 = ({ const Value t280964 = G.HORNS2_5880; ({ const Value t280965[] = {Value(function(w20554, "", 1, {n3_115645}, 2))}; invoke(t280964, NM(208), SITE(188259), t280965, uint32_t(1)); }); }); truthy(t280966) ? t280966 : null; });
}
// function 174384
Value w20599(const Call& c) { (void)c;     Value q2_115706 = c[0]; 
return Value(equal(get(q2_115706, NM(152), SITE(188362)), TX(770)));
}
// tier 174398
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115714 = c[0]; 
return Value((truthy(({ const Value t281135 = ({ const Value t281134 = ({ const Value t281133 = get(get(s2_115714, NM(2295), SITE(188384)), NM(2351), SITE(188385)); truthy(t281133) ? t281133 : get(get(s2_115714, NM(2295), SITE(188386)), NM(2991), SITE(188387)); }); truthy(t281134) ? t281134 : get(get(s2_115714, NM(2295), SITE(188388)), NM(137), SITE(188389)); }); truthy(t281135) ? t281135 : Value(less(get(s2_115714, NM(91), SITE(188390)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t281132 = ({ const Value t281131 = ({ const Value t281130 = ({ const Value t281129 = get(get(s2_115714, NM(2295), SITE(188375)), NM(1895), SITE(188376)); truthy(t281129) ? t281129 : get(get(s2_115714, NM(2295), SITE(188377)), NM(1819), SITE(188378)); }); truthy(t281130) ? t281130 : get(get(s2_115714, NM(2295), SITE(188379)), NM(1747), SITE(188380)); }); truthy(t281131) ? t281131 : get(get(s2_115714, NM(2295), SITE(188381)), NM(34), SITE(188382)); }); truthy(t281132) ? t281132 : Value(less(get(s2_115714, NM(91), SITE(188383)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t281128 = ({ const Value t281125[] = {({ const Value t281126 = global(NM(50), SITE(188371)); ({ const Value t281127[] = {get(s2_115714, NM(2295), SITE(188372))}; invoke(t281126, NM(1419), SITE(188373), t281127, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281125, uint32_t(1)); }); truthy(t281128) ? t281128 : Value(less(get(s2_115714, NM(91), SITE(188374)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 174745
Value w20720(const Call& c) { (void)c;   const Value id_115837 = c.fn->held_()[0];  Value x_115845 = c[0]; 
return Value(({ Value t281404 = get(x_115845, NM(80), SITE(188605)); equal(t281404, Value(num(id_115837))); }));
}
// set 175049
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115966 = c[0]; Value id_115967 = c[1]; Value k_115968 = c[2]; Value v_115969 = c[3]; 
Value e_115970 = get(s2_115966, NM(2255), SITE(188938)); Value c2_115971 = (truthy(e_115970) ? ({ const Value t281886[] = {s2_115966}; call(G.carOf2_5967, undefined, t281886, uint32_t(1)); }) : ({ const Value t281887[] = {s2_115966, id_115967}; call(G.own8_5871, undefined, t281887, uint32_t(2)); }));
(void)({ const Value t281888[] = {({ const Value t281894 = ({ const Value t281890 = ({ const Value t281889 = c2_115971; !truthy(t281889) ? t281889 : Value((!truthy(e_115970) || equal(get(e_115970, NM(1913), SITE(188939)), TX(3638)))); }); !truthy(t281890) ? t281890 : Value(!truthy(get(c2_115971, NM(2182), SITE(188940)))); }); !truthy(t281894) ? t281894 : Value(!truthy(({ Value t281892; t281892 = ({ const Value t281893 = e_115970; if (t281893.none()) goto L281891; get(t281893, NM(233), SITE(188941)); }); L281891: t281892; }))); }), TX(16113)}; call(G.need2_5943, undefined, t281888, uint32_t(2)); });
Value l_115972 = element(({ const Value t281895[] = {c2_115971}; call(G.tuneLimits_5982, undefined, t281895, uint32_t(1)); }), k_115968);
(void)({ const Value t281896[] = {({ const Value t281899 = l_115972; !truthy(t281899) ? t281899 : ({ const Value t281897 = listed({TX(4821), TX(5228)}); ({ const Value t281898[] = {k_115968}; invoke(t281897, NM(443), SITE(188942), t281898, uint32_t(1)); }); }); }), TX(16114)}; call(G.need2_5943, undefined, t281896, uint32_t(2)); });
(void)({ const Value t281903 = ({ Obj* t281900 = object(2); copyInto(t281900, get(c2_115971, NM(76), SITE(188943))); { const Name k_ = nameOf(k_115968); t281900->put(k_, ({ const Value t281901[] = {({ const Value t281902[] = {Value(num(v_115969)), element(l_115972, 0.0), element(l_115972, 1.0)}; call(G.clamp43_5752, undefined, t281902, uint32_t(3)); })}; call(G.r2_5753, undefined, t281901, uint32_t(1)); })); } Value{t281900}; }); set(c2_115971, NM(76), t281903, SITE(188944)); t281903; });
if (truthy(({ Value t281905; t281905 = ({ const Value t281906 = e_115970; if (t281906.none()) goto L281904; get(t281906, NM(2305), SITE(188945)); }); L281904: t281905; }))) {
(void)({ const Value t281910 = ({ const Value t281907[] = {e_115970, ({ const Value t281908[] = {c2_115971, get(e_115970, NM(1458), SITE(188946)), ({ const Value t281909[] = {e_115970}; call(G.groundOf_5857, undefined, t281909, uint32_t(1)); })}; call(G.expected_5864, undefined, t281908, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t281907, uint32_t(2)); }); set(e_115970, NM(2306), t281910, SITE(188947)); t281910; });
}
return undefined;
}
// function 175206
Value w20773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116016 = c[0]; 
return ({ const Value t282284 = ({ const Value t282283[] = {s2_116003, c3_116016}; call(G.fit2_5935, undefined, t282283, uint32_t(2)); }); !truthy(t282284) ? t282284 : Value((f5780(c3_116016) > 1200.0)); });
}
// function 175209
Value w20775(const Call& c) { (void)c;   const Value c2_116014 = c.fn->held_()[0];  Value g_116018 = c[0]; 
return Value(({ Value t282285 = get(g_116018, NM(1146), SITE(189233)); !equal(t282285, get(c2_116014, NM(80), SITE(189234))); }));
}
// paid 176653
Value w20883(const Call& c) { (void)c;     Value q2_116253 = c[0]; Value s2_116254 = c[1]; 
Value l_116255 = ({ const Value t282787 = ({ const Value t282785 = ({ const Value t282784 = get(q2_116253, NM(2248), SITE(189721)); truthy(t282784) ? t282784 : Value(array()); }); ({ const Value t282786[] = {global(NM(332), SITE(189722))}; invoke(t282785, NM(70), SITE(189723), t282786, uint32_t(1)); }); }); ({ const Value t282788[] = {Value(function(w20884, "", 1, {q2_116253, s2_116254}, 2))}; invoke(t282787, NM(16), SITE(189724), t282788, uint32_t(1)); }); });
return (less(lengthOf(l_116255, SITE(189727)), Value(1.0), 1) ? glue({element(l_116255, 0.0), TX(16305), ({ const Value t282791 = ({ const Value t282789 = l_116255; ({ const Value t282790[] = {Value(1.0)}; invoke(t282789, NM(74), SITE(189725), t282790, uint32_t(1)); }); }); ({ const Value t282792[] = {TX(2835)}; invoke(t282791, NM(17), SITE(189726), t282792, uint32_t(1)); }); }), TX(16306)}) : TX(2));
}
// whoHas 176658
Value w20886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116259 = c[0]; Value c2_116260 = c[1]; 
return (({ Value t282803 = ({ Value t282801; t282801 = ({ const Value t282802 = get(c2_116260, NM(81), SITE(189734)); if (t282802.none()) goto L282800; element(t282802, 1.0); }); L282800: t282801; }); equal(t282803, get(c2_116260, NM(143), SITE(189735))); }) ? glue({get(({ Value t282799 = G.HANDS_5801; element(t282799, element(get(c2_116260, NM(81), SITE(189732)), 0.0)); }), NM(91), SITE(189733)), TX(16307)}) : TX(16308));
}
// function 176672
Value w20896(const Call& c) { (void)c;   const Value s2_116263 = c.fn->held_()[0]; const Value x_116281 = c.fn->held_()[1];  Value r4_116282 = c[0]; 
return f5881(s2_116263, get(x_116281, NM(152), SITE(189898)), r4_116282);
}
// function 176761
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     const Value t283487 = listOf(c[0]); Value n3_116385 = element(t283487, 0.0); Value v_116386 = element(t283487, 1.0); 
return listed({({ const Value t283488[] = {n3_116385}; call(G.cap3_5830, undefined, t283488, uint32_t(1)); }), ({ const Value t283489[] = {v_116386}; call(G.money_5756, undefined, t283489, uint32_t(1)); })});
}
// one11 176827
Value f20990(Value v_116468, Value n3_116469, Value c2_116465, Value now5_116466, Value s2_116463) { Globals& G = *now_; 
return ({ const Value t283913[] = {n3_116469, listed({TX(1217), get(c2_116465, NM(80), SITE(190857)), v_116468}), made(SHAPE(2901), {({ const Value t283914[] = {get(c2_116465, NM(532), SITE(190858)), v_116468}; call(G.sprayPrice_5847, undefined, t283914, uint32_t(2)); }), v_116468, (equal(v_116468, now5_116466) ? TX(16048) : (truthy(({ const Value t283917 = get(c2_116465, NM(2148), SITE(190859)); truthy(t283917) ? t283917 : Value(({ Value t283916 = get(c2_116465, NM(143), SITE(190860)); less(t283916, ({ const Value t283915[] = {s2_116463}; call(G.stamp2_5870, undefined, t283915, uint32_t(1)); }), 1); })); })) ? TX(3086) : TX(2)))})}; call(G.ch_6013, undefined, t283913, uint32_t(3)); });
}
// land 177018
Value w21069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_116619 = ({ Value t284363; t284363 = ({ const Value t284365 = get(({ const Value t284364 = get(self, NM(3876), SITE(191384)); invoke(t284364, NM(3870), SITE(191385), nullptr, uint32_t(0)); }), NM(76), SITE(191386)); if (t284365.none()) goto L284362; get(t284365, NM(104), SITE(191387)); }); L284362: t284363; }); Value l_116620 = ({ const Value t284368 = element(G.LANDS8_6028, v_116619); truthy(t284368) ? t284368 : ({ const Value t284366 = G.LANDS8_6028; ({ const Value t284367[] = {Value(function(w21070, "", 1, {v_116619}, 2))}; invoke(t284366, NM(208), SITE(191388), t284367, uint32_t(1)); }); }); });
return ({ const Value t284369[] = {({ const Value t284373 = ({ Value t284371; t284371 = ({ const Value t284372 = l_116620; if (t284372.none()) goto L284370; get(t284372, NM(80), SITE(191389)); }); L284370: t284371; }); !t284373.none() ? t284373 : v_116619; })}; call(G.landOf3_5903, undefined, t284369, uint32_t(1)); });
}
// function 177027
Value w21074(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_116623 = c.fn->held_()[0];  Value l_116625 = c[0]; 
return Value(equal(({ const Value t284380[] = {get(l_116625, NM(80), SITE(191397))}; call(G.landOf3_5903, undefined, t284380, uint32_t(1)); }), land3_116623));
}
// slip 177265
Value w21105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_116736 = c[0]; Value t_116737 = c[1]; 
const Value t284729 = get(self, NM(3876), SITE(191902)); needObject(t284729); Value S44_116738 = get(t284729, NM(863), SITE(191903)); Value r4_116739 = get(S44_116738, NM(654), SITE(191904)); Value run9_116740 = get(r4_116739, NM(563), SITE(191905)); Value res_116741 = ({ const Value t284730 = self; ({ const Value t284731[] = {t_116737}; invoke(t284730, NM(2087), SITE(191906), t284731, uint32_t(1)); }); }); Value o_116742 = ({ const Value t284732 = self; ({ const Value t284733[] = {res_116741}; invoke(t284732, NM(2235), SITE(191907), t284733, uint32_t(1)); }); }); Value th2_116743 = get(run9_116740, NM(2211), SITE(191908)); Value y_116744 = ({ const Value t284735 = ({ const Value t284734 = get(run9_116740, NM(2305), SITE(191909)); !truthy(t284734) ? t284734 : Value(!truthy(get(run9_116740, NM(211), SITE(191910)))); }); !truthy(t284735) ? t284735 : get(run9_116740, NM(2306), SITE(191911)); }); Value w_116745 = ({ const Value t284738 = o_116742; !truthy(t284738) ? t284738 : ({ Value t284737 = ({ Value t284736 = G.WHY_6032; element(t284736, get(o_116742, NM(2307), SITE(191912))); }); element(t284737, (truthy(get(o_116742, NM(154), SITE(191913))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_116739, NM(2251), SITE(191914)))) {
(void)({ const Value t284739 = self; ({ const Value t284740[] = {r4_116739, res_116741}; invoke(t284739, NM(674), SITE(191915), t284740, uint32_t(2)); }); });
}
(void)({ const Value t284790 = glue({TX(2945), (truthy(o_116742) ? (truthy(get(o_116742, NM(154), SITE(191917))) ? TX(2882) : glue({({ const Value t284741[] = {get(th2_116743, NM(91), SITE(191916))}; call(G.h2_6030, undefined, t284741, uint32_t(1)); }), TX(2887)})) : (looseEqual(get(res_116741, NM(2105), SITE(191921)), null) ? TX(2946) : (less(get(res_116741, NM(1600), SITE(191920)), Value(0.0), 0) ? glue({({ const Value t284742[] = {get(res_116741, NM(2105), SITE(191918))}; call(G.f_6029, undefined, t284742, uint32_t(1)); }), TX(16768)}) : ({ const Value t284743[] = {get(res_116741, NM(2105), SITE(191919))}; call(G.f_6029, undefined, t284743, uint32_t(1)); })))), TX(2802), (truthy(o_116742) ? glue({TX(2862), w_116745, (truthy(({ const Value t284745 = regex(TX(16769), ""); ({ const Value t284746[] = {w_116745}; invoke(t284745, NM(72), SITE(191923), t284746, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t284744[] = {get(o_116742, NM(2308), SITE(191922))}; call(G.f_6029, undefined, t284744, uint32_t(1)); }), TX(2838)}) : TX(2)), TX(16770)}) : TX(2)), (less(get(res_116741, NM(2210), SITE(191926)), Value(0.0), 1) ? glue({TX(16771), ({ const Value t284747[] = {({ const Value t284748 = get(r4_116739, NM(1339), SITE(191924)); truthy(t284748) ? t284748 : glue({TX(3675), Value(Jround(num(get(res_116741, NM(2210), SITE(191925))))), TX(3676)}); })}; call(G.h2_6030, undefined, t284747, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t284752 = get(get(S44_116738, NM(2548), SITE(191930)), NM(63), SITE(191931)); !truthy(t284752) ? t284752 : Value((!looseEqual(get(res_116741, NM(2105), SITE(191932)), null) || less(get(res_116741, NM(1600), SITE(191933)), Value(0.0), 0))); })) ? ({ const Value t284750 = glue({TX(16772), ({ const Value t284749[] = {get(res_116741, NM(1600), SITE(191927)), Value(equal(get(run9_116740, NM(500), SITE(191928)), TX(3655)))}; call(G.startWord_6033, undefined, t284749, uint32_t(2)); }), TX(2804)}); ({ const Value t284751[] = {regex(TX(16773), ""), TX(2)}; invoke(t284750, NM(1662), SITE(191929), t284751, uint32_t(2)); }); }) : TX(2)), TX(16774), (truthy(th2_116743) ? glue({TX(16775), ({ const Value t284753[] = {get(th2_116743, NM(91), SITE(191934))}; call(G.h2_6030, undefined, t284753, uint32_t(1)); }), TX(16776)}) : TX(2)), TX(16777), (truthy(y_116744) ? ({ Value t284758 = ({ const Value t284754 = get(run9_116740, NM(2306), SITE(191935)); ({ const Value t284755[] = {Value(2.0)}; invoke(t284754, NM(437), SITE(191936), t284755, uint32_t(1)); }); }); f21107(TX(16301), t284758, ({ const Value t284756 = get(th2_116743, NM(2306), SITE(191937)); ({ const Value t284757[] = {Value(2.0)}; invoke(t284756, NM(437), SITE(191938), t284757, uint32_t(1)); }); }), th2_116743); }) : TX(2)), (truthy(({ const Value t284775 = ({ const Value t284772 = th2_116743; !truthy(t284772) ? t284772 : Value(!truthy(y_116744)); }); !truthy(t284775) ? t284775 : Value((std::fabs(num(({ const Value t284773 = self; ({ const Value t284774[] = {run9_116740}; invoke(t284773, NM(859), SITE(191945), t284774, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t284771 = (less(({ const Value t284763 = self; ({ const Value t284764[] = {run9_116740}; invoke(t284763, NM(859), SITE(191941), t284764, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t284761 = ({ const Value t284759 = self; ({ const Value t284760[] = {run9_116740}; invoke(t284759, NM(859), SITE(191939), t284760, uint32_t(1)); }); }); ({ const Value t284762[] = {Value(2.0)}; invoke(t284761, NM(437), SITE(191940), t284762, uint32_t(1)); }); }) : TX(2921)); f21107(TX(14371), t284771, (less(({ const Value t284769 = self; ({ const Value t284770[] = {run9_116740}; invoke(t284769, NM(859), SITE(191944), t284770, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t284767 = Value((-num(({ const Value t284765 = self; ({ const Value t284766[] = {run9_116740}; invoke(t284765, NM(859), SITE(191942), t284766, uint32_t(1)); }); })))); ({ const Value t284768[] = {Value(2.0)}; invoke(t284767, NM(437), SITE(191943), t284768, uint32_t(1)); }); }) : TX(2921)), th2_116743); }) : TX(2)), ({ Value t284780 = (truthy(({ const Value t284777 = get(res_116741, NM(1600), SITE(191947)); truthy(t284777) ? t284777 : Value(!looseEqual(get(res_116741, NM(2105), SITE(191948)), null)); })) ? ({ const Value t284776[] = {get(res_116741, NM(1600), SITE(191946))}; call(G.f_6029, undefined, t284776, uint32_t(1)); }) : TX(2921)); f21107(TX(14399), t284780, ({ const Value t284779 = th2_116743; !truthy(t284779) ? t284779 : ({ const Value t284778[] = {get(th2_116743, NM(1600), SITE(191949))}; call(G.f_6029, undefined, t284778, uint32_t(1)); }); }), th2_116743); }), ({ Value t284784 = glue({TX(14165), ({ const Value t284781[] = {get(res_116741, NM(2105), SITE(191950))}; call(G.f_6029, undefined, t284781, uint32_t(1)); }), TX(6835)}); f21107(TX(5451), t284784, ({ const Value t284783 = th2_116743; !truthy(t284783) ? t284783 : glue({TX(14165), ({ const Value t284782[] = {get(th2_116743, NM(2105), SITE(191951))}; call(G.f_6029, undefined, t284782, uint32_t(1)); }), TX(6835)}); }), th2_116743); }), (truthy(y_116744) ? ({ Value t284787 = ({ Value t284785 = get(res_116741, NM(2105), SITE(191952)); f21106(t284785, get(run9_116740, NM(2306), SITE(191953))); }); f21107(TX(16778), t284787, ({ Value t284786 = get(th2_116743, NM(2105), SITE(191954)); f21106(t284786, get(th2_116743, NM(2306), SITE(191955))); }), th2_116743); }) : TX(2)), (truthy(({ const bool t284789 = !truthy(th2_116743); !t284789 ? Value(t284789) : element(get(get(S44_116738, NM(563), SITE(191958)), NM(2560), SITE(191959)), 0.0); })) ? f21107(TX(16779), ({ const Value t284788[] = {element(element(get(get(S44_116738, NM(563), SITE(191956)), NM(2560), SITE(191957)), 0.0), 0.0)}; call(G.f_6029, undefined, t284788, uint32_t(1)); }), undefined, th2_116743) : TX(2)), TX(16780)}); set(el2_116736, NM(108), t284790, SITE(191960)); t284790; });
(void)({ const bool t284791 = true; set(get(S44_116738, NM(563), SITE(191961)), NM(555), Value(t284791), SITE(191962)); t284791; });
return undefined;
}
// function 178354
Value w21204(const Call& c) { (void)c;     Value c2_116994 = c[0]; 
return ({ const Value t285429 = get(c2_116994, NM(1621), SITE(192600)); ({ const Value t285430[] = {get(c2_116994, NM(7), SITE(192601))}; invoke(t285429, NM(2227), SITE(192602), t285430, uint32_t(1)); }); });
}
// function 178395
Value w21217(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117010 = c.fn->held_()[0];  Value p2_117012 = c[0]; 
return ({ const Value t285492[] = {p2_117012, made(SHAPE(2933), {get(c2_117010, NM(174), SITE(192671)), get(get(c2_117010, NM(103), SITE(192672)), NM(2493), SITE(192673))})}; call(G.plant2_2482, undefined, t285492, uint32_t(2)); });
}
// do 178501
Value w21239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_117070 = c[0]; Value s2_117071 = c[1]; Value t285584 = c[2]; if (t285584.undef()) t285584 = Value(object()); Value o_117072 = t285584; 
(void)({ const Value t285585 = get(self, NM(152), SITE(192765)); ({ const Value t285586[] = {listed({get(self, NM(174), SITE(192766)), get(self, NM(7), SITE(192767)), pose4_117070, ({ Obj* t285587 = object(2); t285587->put(NM(370), get(self, NM(370), SITE(192768))); copyInto(t285587, o_117072); Value{t285587}; })})}; invoke(t285585, NM(2), SITE(192769), t285586, uint32_t(1)); }); });
(void)({ const Value t285588 = self; const Value t285590 = get(t285588, NM(174), SITE(192770)); const Value t285591 = add(t285590, s2_117071); set(t285588, NM(174), t285591, SITE(192771)); t285591; });
return self;
}
// highFor 178680
Value w21292(const Call& c) { (void)c;     Value G23_117117 = c[0]; Value t285647 = c[1]; if (t285647.undef()) t285647 = get(G23_117117, NM(552), SITE(192820)); Value H7_117118 = t285647; 
return Value(Jmax(0.42, ({ Value t285648 = add(H7_117118, Value(0.27)); (num(t285648) - num(get(G23_117117, NM(813), SITE(192821)))); })));
}
// function 179313
Value w21339(const Call& c) { (void)c;     Value c2_117271 = c[0]; 
return ({ const Value t286122 = c2_117271; ({ const Value t286123[] = {TX(4253), Value(function(w21340, "", 1, {c2_117271}, 2))}; invoke(t286122, NM(2445), SITE(193090), t286123, uint32_t(2)); }); });
}
// function 179371
Value w21360(const Call& c) { (void)c;     Value c2_117316 = c[0]; 
if (!equal(get(get(c2_117316, NM(103), SITE(193180)), NM(2443), SITE(193181)), TX(4260))) {
return undefined;
}
(void)({ const Value t286224 = c2_117316; ({ const Value t286225[] = {TX(4260), Value(function(w21361, "", 1, {c2_117316}, 2))}; invoke(t286224, NM(2445), SITE(193182), t286225, uint32_t(2)); }); });
return undefined;
}
// function 179373
Value w21361(const Call& c) { (void)c;   const Value c2_117316 = c.fn->held_()[0];  Value p_117317 = c[0]; 
return ({ const Value t286226 = p_117317; ({ const Value t286227[] = {Value(0.36), Value(0.685), Value(function(w21362, "", 1, {c2_117316}, 2))}; invoke(t286226, NM(638), SITE(193183), t286227, uint32_t(3)); }); });
}
// function 179622
Value w21397(const Call& c) { (void)c;   const Value x_117435 = c.fn->held_()[0]; const Value t_117437 = c.fn->held_()[1];  Value p_117438 = c[0]; 
(void)({ const Value t286455 = p_117438; ({ const Value t286456[] = {add(x_117435, Value(0.3)), Value(1.36), Value(function(w21398, "", 1, {t_117437}, 2)), Value((-0.5)), Value(0.95)}; invoke(t286455, NM(638), SITE(193378), t286456, uint32_t(5)); }); });
(void)({ const Value t286457 = p_117438; ({ const Value t286458[] = {add(x_117435, Value(0.52)), Value(1.02), Value(function(w21399, "", 1, {}, 2))}; invoke(t286457, NM(638), SITE(193379), t286458, uint32_t(3)); }); });
(void)({ const Value t286459 = p_117438; ({ const Value t286460[] = {listed({listed({add(x_117435, Value(0.54)), Value(1.36)}), listed({add(x_117435, Value(0.54)), Value(1.12)})}), TX(16955), Value(0.012)}; invoke(t286459, NM(117), SITE(193380), t286460, uint32_t(3)); }); });
return undefined;
}
// css11 179813
Value w21491(const Call& c) { (void)c;     Value c2_117537 = c[0]; Value t286778 = c[1]; if (t286778.undef()) t286778 = Value(1.0); Value a2_117538 = t286778; 
return glue({TX(218), element(c2_117537, 0.0), TX(1), element(c2_117537, 1.0), TX(1), element(c2_117537, 2.0), TX(1), a2_117538, TX(22)});
}
// function 181180
Value w21624(const Call& c) { (void)c;   const Value m3_117887 = c.fn->held_()[0];  Value p_117888 = c[0]; 
return ({ const Value t287796 = p_117888; ({ const Value t287797[] = {get(m3_117887, NM(7), SITE(194383)), Value(1.42), Value(function(w21625, "", 1, {}, 2)), Value((-0.05))}; invoke(t287796, NM(638), SITE(194384), t287797, uint32_t(4)); }); });
}
// extras 181301
Value w21674(const Call& c) { (void)c;      
return undefined;
}
// shadesOn 181413
Value w21679(const Call& c) { (void)c;     Value p_117992 = c[0]; Value t288103 = c[1]; if (t288103.undef()) t288103 = Value(1.0); Value s2_117993 = t288103; 
(void)({ const Value t288104 = p_117992; ({ const Value t288105[] = {Value(((-0.07) * num(s2_117993))), Value(0.0), Value((0.06 * num(s2_117993))), Value((0.034 * num(s2_117993))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288104, NM(61), SITE(194584), t288105, uint32_t(7)); }); });
(void)({ const Value t288106 = p_117992; ({ const Value t288107[] = {Value((0.01 * num(s2_117993))), Value(0.0), Value((0.06 * num(s2_117993))), Value((0.034 * num(s2_117993))), TX(14591), Value(0.0), Value(0.01)}; invoke(t288106, NM(61), SITE(194585), t288107, uint32_t(7)); }); });
(void)({ const Value t288108 = p_117992; ({ const Value t288109[] = {listed({listed({Value(((-0.07) * num(s2_117993))), Value((0.03 * num(s2_117993)))}), listed({Value((0.07 * num(s2_117993))), Value((0.03 * num(s2_117993)))})}), TX(14591), Value((0.008 * num(s2_117993)))}; invoke(t288108, NM(117), SITE(194586), t288109, uint32_t(3)); }); });
return undefined;
}
// tyre4 181744
Value f21727(double x_118156, Value y_118157, double l_118158, Value p_118152) { Globals& G = *now_; if (missing(l_118158)) l_118158 = 1.0; 
(void)({ const Value t288654 = p_118152; ({ const Value t288655[] = {Value((x_118156 - (l_118158 / 2.0))), y_118157, Value(l_118158), Value(0.3), TX(1916), G.INK14_6241, Value(0.05)}; invoke(t288654, NM(61), SITE(194912), t288655, uint32_t(7)); }); });
{ double a2_118159 = (((-l_118158) / 2.0) + 0.06);
for (; (a2_118159 < ((l_118158 / 2.0) - 0.04)); (void)(a2_118159 = (a2_118159 + 0.09))) {
(void)({ const Value t288657 = p_118152; ({ const Value t288658[] = {listed({listed({Value((x_118156 + a2_118159)), add(y_118157, Value(0.03))}), listed({Value((x_118156 + a2_118159)), add(y_118157, Value(0.27))})}), TX(17222), Value(0.02)}; invoke(t288657, NM(117), SITE(194913), t288658, uint32_t(3)); }); });
} }
return undefined;
}
// bow3 182360
Value w21794(const Call& c) { Globals& G = *now_; (void)c;     Value p_118330 = c[0]; Value t288981 = c[1]; if (t288981.undef()) t288981 = Value(1.0); Value s2_118331 = t288981; 
for (Walk t288982(listed({Value((-1.0)), Value(1.0)})); t288982.next();) { Value d_118332 = t288982.now();
{
(void)({ const Value t288983 = p_118330; ({ const Value t288984[] = {glue({TX(1921), Value(((num(d_118332) * 0.07) * num(s2_118331))), TX(67), Value((0.09 * num(s2_118331))), TX(67), Value(((num(d_118332) * 0.13) * num(s2_118331))), TX(67), Value((0.05 * num(s2_118331))), TX(393), Value(((num(d_118332) * 0.14) * num(s2_118331))), TX(67), Value(((-0.03) * num(s2_118331))), TX(17254)}), TX(17161), G.INK14_6241, Value(0.005)}; invoke(t288983, NM(473), SITE(195083), t288984, uint32_t(4)); }); });
(void)({ const Value t288985 = p_118330; ({ const Value t288986[] = {glue({TX(1921), Value(((num(d_118332) * 0.03) * num(s2_118331))), TX(67), Value(((-0.08) * num(s2_118331))), TX(67), Value(((num(d_118332) * 0.08) * num(s2_118331))), TX(67), Value(((-0.13) * num(s2_118331))), TX(473), Value(((num(d_118332) * 0.045) * num(s2_118331))), TX(67), Value(((-0.14) * num(s2_118331))), TX(393), Value(((num(d_118332) * 0.01) * num(s2_118331))), TX(67), Value(((-0.07) * num(s2_118331))), TX(17254)}), TX(17255), G.INK14_6241, Value(0.004)}; invoke(t288985, NM(473), SITE(195084), t288986, uint32_t(4)); }); });
}
}
(void)({ const Value t288987 = p_118330; ({ const Value t288988[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_118331))), TX(17256), G.INK14_6241, Value(0.004)}; invoke(t288987, NM(171), SITE(195085), t288988, uint32_t(6)); }); });
return undefined;
}
// constructor 185076
Value w22150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119333 = c[0]; 
(void)({ const Value t291914 = app_119333; set(self, NM(3876), t291914, SITE(197787)); t291914; });
Value box11_119334 = ({ const Value t291917 = ({ const Value t291915 = global(NM(5), SITE(197788)); ({ const Value t291916[] = {TX(14267)}; invoke(t291915, NM(41), SITE(197789), t291916, uint32_t(1)); }); }); set(self, NM(488), t291917, SITE(197790)); t291917; });
(void)({ const Value t291918 = TX(17347); set(box11_119334, NM(2566), t291918, SITE(197791)); t291918; });
(void)({ const Value t291919 = TX(17348); set(box11_119334, NM(108), t291919, SITE(197792)); t291919; });
(void)({ const Value t291922 = ({ const Value t291920 = box11_119334; ({ const Value t291921[] = {TX(14147)}; invoke(t291920, NM(2586), SITE(197793), t291921, uint32_t(1)); }); }); set(self, NM(4458), t291922, SITE(197794)); t291922; });
(void)({ const Value t291925 = ({ const Value t291923 = box11_119334; ({ const Value t291924[] = {TX(2594)}; invoke(t291923, NM(2586), SITE(197795), t291924, uint32_t(1)); }); }); set(self, NM(2338), t291925, SITE(197796)); t291925; });
(void)({ const Value t291928 = ({ const Value t291926 = box11_119334; ({ const Value t291927[] = {TX(19)}; invoke(t291926, NM(2586), SITE(197797), t291927, uint32_t(1)); }); }); set(self, NM(186), t291928, SITE(197798)); t291928; });
Value snd_119335 = ({ const Value t291930 = ({ const Value t291929[] = {get(app_119333, NM(756), SITE(197799))}; construct(G.ShopSound_6364, t291929, uint32_t(1)); }); set(self, NM(1122), t291930, SITE(197800)); t291930; });
(void)({ const Value t291932 = ({ const Value t291931[] = {get(self, NM(186), SITE(197801)), made(SHAPE(3041), {Value(function(w22151, "load", 0, {app_119333}, 2)), Value(function(w22152, "save", 1, {app_119333}, 2)), Value(function(w22153, "engineOf", 1, {}, 2)), Value(function(w22154, "sound", 0, {snd_119335}, 2)), Value(function(w22155, "hold", 0, {snd_119335}, 2)), Value(function(w22156, "tick", 1, {snd_119335}, 2))})}; construct(G.Shop_6377, t291931, uint32_t(2)); }); set(self, NM(606), t291932, SITE(197802)); t291932; });
(void)({ Value t291934; t291934 = ({ const Value t291936 = ({ const Value t291935 = get(global(NM(421), SITE(197803)), NM(5), SITE(197804)); if (t291935.none()) goto L291933; get(t291935, NM(4459), SITE(197805)); }); if (t291936.none()) goto L291933; const Value t291937 = get(t291936, NM(2572), SITE(197806)); if (t291937.none()) goto L291933; ({ const Value t291938[] = {TX(17349), Value(function(w22157, "", 0, {self}, 2))}; call(t291937, t291936, t291938, uint32_t(2)); }); }); L291933: t291934; });
(void)({ Value t291940 = get(self, NM(606), SITE(197807)); ({ const Value t291939 = Value(function(w22158, "", 1, {app_119333, self}, 2)); set(t291940, NM(2785), t291939, SITE(197808)); t291939; }); });
(void)({ Value t291942 = get(get(self, NM(606), SITE(197809)), NM(2428), SITE(197810)); ({ const Value t291941 = Value(function(w22159, "", 0, {app_119333}, 2)); set(t291942, NM(2349), t291941, SITE(197811)); t291941; }); });
(void)({ const Value t291943 = get(self, NM(4458), SITE(197812)); ({ const Value t291944[] = {TX(4714), Value(function(w22160, "", 1, {self}, 2))}; invoke(t291943, NM(2572), SITE(197813), t291944, uint32_t(2)); }); });
return self;
}
// st4 186695
Value w22407(const Call& c) { Globals& G = *now_; (void)c;     Value t_120157 = c[0]; Value a2_120158 = c[1]; Value b_120159 = c[2]; 
return ({ const Value t293986[] = {Value(({ double t293987 = (num(t_120157) - num(a2_120158)); (t293987 / (num(b_120159) - num(a2_120158))); }))}; call(G.ease29_6497, undefined, t293986, uint32_t(1)); });
}
// function 187025
Value w22447(const Call& c) { (void)c;   const double l_120253 = num(c.fn->held_()[0]); const double col_120256 = num(c.fn->held_()[1]); const bool low9_120249 = truthy(c.fn->held_()[2]);  Value i_120261 = c[0]; 
return Value(({ double t294439 = (l_120253 + (num(add(i_120261, Value(0.5))) * col_120256)); (t294439 + (low9_120249 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_120261)) * col_120256))); }));
}
// garden 188278
Value w22606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120964 = std::ceil(({ Value t296187 = element(G.PANE3_6550, 2.0); (num(t296187) * num(get(self, NM(152), SITE(201050)))); })); double h4_120965 = std::ceil(({ Value t296188 = element(G.PANE3_6550, 3.0); (num(t296188) * num(get(self, NM(152), SITE(201051)))); })); double g_120966 = ({ const double t296189 = (w_120964 / G.ACROSS_6551); set(self, NM(127), Value(t296189), SITE(201052)); t296189; }); Value bare6_120968 = ({ const Value t296190 = f22607(w_120964, h4_120965); set(self, NM(294), t296190, SITE(201053)); t296190; }); Value snow2_120969 = ({ const Value t296191 = f22607(w_120964, h4_120965); set(self, NM(486), t296191, SITE(201054)); t296191; }); Value b_120970 = ({ const Value t296192 = get(G.PLACES8_6489, NM(3234), SITE(201055)); ({ const Value t296193[] = {Value(G.ACROSS_6551)}; invoke(t296192, NM(488), SITE(201056), t296193, uint32_t(1)); }); }); Value W9_120972 = TX(17828);
(void)f22608(bare6_120968, Value(function(w22609, "", 1, {b_120970}, 2)), g_120966, w_120964, h4_120965);
if (truthy(get(get(self, NM(473), SITE(201057)), NM(3463), SITE(201058)))) {
{
Value sky3_120977 = ({ const Value t296194 = f22607(w_120964, h4_120965); set(self, NM(149), t296194, SITE(201059)); t296194; }); Value q2_120978 = ({ const Value t296197 = ({ const Value t296195 = bare6_120968; ({ const Value t296196[] = {TX(20)}; invoke(t296195, NM(43), SITE(201060), t296196, uint32_t(1)); }); }); ({ const Value t296198[] = {Value(0.0), Value(0.0), Value(w_120964), Value(h4_120965)}; invoke(t296197, NM(242), SITE(201061), t296198, uint32_t(4)); }); }); Value z_120979 = get(q2_120978, NM(235), SITE(201062)); Value tone3_120980 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120981 = 0.0;
for (; (j_120981 < h4_120965); (j_120981 = (j_120981 + 1.0))) {
{
Value row9_120982 = Value(array());
{ double i_120986 = 0.0;
for (; (i_120986 < w_120964); (i_120986 = (i_120986 + 1.0))) {
(void)({ const Value t296201 = row9_120982; ({ const Value t296202[] = {Value((({ double t296203 = (j_120981 * w_120964); (t296203 + i_120986); }) * 4.0))}; invoke(t296201, NM(2), SITE(201063), t296202, uint32_t(1)); }); });
} }
Value lum2_120983 = ({ const Value t296206 = ({ const Value t296204 = row9_120982; ({ const Value t296205[] = {Value(function(w22610, "", 1, {z_120979}, 2))}; invoke(t296204, NM(16), SITE(201064), t296205, uint32_t(1)); }); }); ({ const Value t296207[] = {Value(function(w22611, "", 2, {}, 2))}; invoke(t296206, NM(78), SITE(201065), t296207, uint32_t(1)); }); }); Value top3_120984 = element(lum2_120983, double(i32((w_120964 * 0.97)) | i32(0.0))); Value o_120985 = ({ const Value t296208 = row9_120982; ({ const Value t296209[] = {Value(function(w22612, "", 1, {z_120979, top3_120984}, 2))}; invoke(t296208, NM(208), SITE(201066), t296209, uint32_t(1)); }); });
if ((j_120981 < (h4_120965 * 0.5))) {
{ double c2_120991 = 0.0;
for (; (c2_120991 < 3.0); (c2_120991 = (c2_120991 + 1.0))) {
(void)({ double t296212 = c2_120991; ({ const Value t296211 = element(z_120979, add(o_120985, Value(c2_120991))); put(tone3_120980, Value(t296212), t296211); t296211; }); });
} }
}
for (Walk t296213(row9_120982); t296213.next();) { Value o2_120992 = t296213.now();
{
double far8_120993 = ({ double t296218 = ({ double t296216 = std::fabs(({ Value t296214 = element(z_120979, o2_120992); (num(t296214) - num(element(tone3_120980, 0.0))); })); (t296216 + std::fabs(({ Value t296215 = element(z_120979, add(o2_120992, Value(1.0))); (num(t296215) - num(element(tone3_120980, 1.0))); }))); }); (t296218 + std::fabs(({ Value t296217 = element(z_120979, add(o2_120992, Value(2.0))); (num(t296217) - num(element(tone3_120980, 2.0))); }))); });
(void)({ Value t296221 = add(o2_120992, Value(3.0)); ({ const double t296220 = ((j_120981 < (h4_120965 * 0.62)) ? (num(({ const Value t296219[] = {Value(((far8_120993 - 14.0) / 40.0))}; call(G.clamp63_6546, undefined, t296219, uint32_t(1)); })) * 255.0) : 255.0); put(z_120979, t296221, Value(t296220)); t296220; }); });
}
}
}
} }
(void)({ const Value t296224 = ({ const Value t296222 = sky3_120977; ({ const Value t296223[] = {TX(20)}; invoke(t296222, NM(43), SITE(201067), t296223, uint32_t(1)); }); }); ({ const Value t296225[] = {q2_120978, Value(0.0), Value(0.0)}; invoke(t296224, NM(243), SITE(201068), t296225, uint32_t(3)); }); });
}
}
(void)f22608(snow2_120969, Value(function(w22613, "", 1, {W9_120972, b_120970}, 2)), g_120966, w_120964, h4_120965);
return undefined;
}
// man2 188511
Value w22635(const Call& c) { Globals& G = *now_; (void)c;     Value p_121121 = c[0]; Value a2_121122 = c[1]; Value who3_121123 = c[2]; Value t296521 = c[3]; if (t296521.undef()) t296521 = Value(object()); Value o_121124 = t296521; Value t296522 = c[4]; if (t296522.undef()) t296522 = Value(0.0); Value y_121125 = t296522; 
Value q2_121126 = ({ Obj* t296523 = object(2); copyInto(t296523, ({ const Value t296525 = ({ const Value t296524 = element(G.WHO2_6576, who3_121123); truthy(t296524) ? t296524 : element(G.LOOKS6_6329, who3_121123); }); truthy(t296525) ? t296525 : get(G.LOOKS6_6329, NM(1128), SITE(201272)); })); copyInto(t296523, o_121124); Value{t296523}; });
(void)({ const Value t296528 = ({ const Value t296527 = ({ const Value t296526 = get(o_121124, NM(174), SITE(201273)); truthy(t296526) ? t296526 : Value(0.0); }); set(q2_121126, NM(174), t296527, SITE(201274)); t296527; }); set(q2_121126, NM(507), t296528, SITE(201275)); t296528; });
if ((!truthy(y_121125) && !equal(get(o_121124, NM(239), SITE(201276)), Value(0.0)))) {
(void)({ const Value t296529 = p_121121; ({ const Value t296530[] = {a2_121122, Value(0.32), Value(0.42), Value(0.045)}; invoke(t296529, NM(239), SITE(201277), t296530, uint32_t(4)); }); });
}
(void)({ const Value t296531[] = {p_121121, a2_121122, y_121125, Value(function(w22636, "", 2, {q2_121126}, 2))}; call(G.px2_6449, undefined, t296531, uint32_t(4)); });
return undefined;
}
// over 188778
Value w22673(const Call& c) { Globals& G = *now_; (void)c;   const double V5_121309 = num(c.fn->held_()[0]);  Value p_121330 = c[0]; Value t_121331 = c[1]; 
double g_121332 = (0.35 + (0.65 * num(({ const Value t296983[] = {Value((0.5 + (0.5 * num(({ const Value t296984[] = {Value(((num(t_121331) * 6.2) - 1.2))}; call(G.sin10_6572, undefined, t296984, uint32_t(1)); }))))), Value(1.0), ({ const Value t296985[] = {t_121331, Value(8.0), Value(8.55)}; call(G.st5_6524, undefined, t296985, uint32_t(3)); })}; call(G.mix37_6569, undefined, t296983, uint32_t(3)); }))));
(void)({ const Value t296986 = p_121330; ({ const Value t296987[] = {Value((V5_121309 + 0.03)), Value(1.21), Value(0.055), glue({TX(17915), Value(g_121332), TX(22)}), Value(0.0)}; invoke(t296986, NM(171), SITE(201456), t296987, uint32_t(5)); }); });
(void)({ const Value t296988 = p_121330; ({ const Value t296989[] = {Value((V5_121309 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_121332))}; invoke(t296988, NM(470), SITE(201457), t296989, uint32_t(5)); }); });
(void)({ const Value t296990 = p_121330; ({ const Value t296991[] = {Value(V5_121309), Value(0.74), Value(0.07), Value(0.36), TX(17916), Value(0.0)}; invoke(t296990, NM(61), SITE(201458), t296991, uint32_t(6)); }); });
(void)({ const Value t296992 = p_121330; ({ const Value t296993[] = {Value(V5_121309), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t296992, NM(470), SITE(201459), t296993, uint32_t(5)); }); });
for (Walk t296994(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t296994.next();) { const Value t296995 = listOf(t296994.now()); Value a2_121333 = element(t296995, 0.0); Value b_121334 = element(t296995, 1.0);
{
double u_121335 = ((num(t_121331) - num(a2_121333)) / 1.5);
if (((u_121335 > 0.0) && (u_121335 < 1.0))) {
{
Value x_121336 = (less(b_121334, Value(0.0), 1) ? ({ const Value t296996[] = {Value((-3.0)), Value(14.0), Value(u_121335)}; call(G.mix37_6569, undefined, t296996, uint32_t(3)); }) : ({ const Value t296997[] = {Value(14.0), Value((-3.0)), Value(u_121335)}; call(G.mix37_6569, undefined, t296997, uint32_t(3)); }));
double z_121337 = (1.0 - num(({ const Value t296998[] = {Value((((num(add(x_121336, Value((num(b_121334) * 2.2)))) - V5_121309) + 0.7) / 0.6))}; call(G.clamp64_6568, undefined, t296998, uint32_t(1)); })));
(void)({ const Value t296999 = p_121330; ({ const Value t297000[] = {add(x_121336, Value((num(b_121334) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_121337)), Value(1.0)}; invoke(t296999, NM(470), SITE(201460), t297000, uint32_t(6)); }); });
(void)({ const Value t297001 = p_121330; ({ const Value t297002[] = {add(x_121336, Value((num(b_121334) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_121337))}; invoke(t297001, NM(470), SITE(201461), t297002, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 188878
Value w22686(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121362 = c[0]; 
(void)({ const Value t297097 = p2_121362; ({ const Value t297098[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17937), G.INK21_6567, Value(0.004)}; invoke(t297097, NM(61), SITE(201493), t297098, uint32_t(7)); }); });
(void)({ const Value t297099 = p2_121362; ({ const Value t297100[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17938)}; invoke(t297099, NM(124), SITE(201494), t297100, uint32_t(2)); }); });
return undefined;
}
// cash 189016
Value w22713(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121419 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.6), TX(4722), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4722), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1143), Value((-2.0)), Value(0.4)})}), Value(function(w22714, "back", 3, {}, 2)), Value(function(w22715, "live", 2, {q2_121419}, 2))});
}
// function 189026
Value w22717(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121424 = c.fn->held_()[0]; const double r4_121428 = num(c.fn->held_()[1]); const double l_121427 = num(c.fn->held_()[2]);  Value p2_121431 = c[0]; 
return ({ const Value t297242[] = {p2_121431, t_121424, TX(4880), listed({listed({Value(2.7), Value(r4_121428)}), listed({Value(4.9), Value(l_121427)}), listed({Value(9.0), Value(l_121427)})}), Value(object())}; call(G.walk4_6578, undefined, t297242, uint32_t(5)); });
}
// function 189468
Value w22792(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121618 = c[0]; 
(void)({ const Value t297793 = p3_121618; ({ const Value t297794[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297793, NM(61), SITE(201772), t297794, uint32_t(7)); }); });
(void)({ const Value t297795 = p3_121618; ({ const Value t297796[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(18017), G.INK21_6567}; invoke(t297795, NM(61), SITE(201773), t297796, uint32_t(6)); }); });
return undefined;
}
// function 190763
Value w22975(const Call& c) { (void)c;   const Value q3_122207 = c.fn->held_()[0]; const Value t_122206 = c.fn->held_()[1];  Value p2_122208 = c[0]; 
return ({ const Value t299312 = q3_122207; ({ const Value t299313[] = {p2_122208, t_122206, TX(2650), Value(3.05), made(SHAPE(3145), {TX(637), Value((truthy(({ const Value t299314 = q3_122207; ({ const Value t299315[] = {TX(14976)}; invoke(t299314, NM(84), SITE(202524), t299315, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t299312, NM(2205), SITE(202525), t299313, uint32_t(6)); }); });
}
// function 190847
Value w22994(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122238 = c[0]; 
(void)({ const Value t299420 = p2_122238; ({ const Value t299421[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1843), G.INK22_6622, Value(0.03)}; invoke(t299420, NM(61), SITE(202571), t299421, uint32_t(7)); }); });
(void)({ const Value t299422 = p2_122238; ({ const Value t299423[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4786), G.INK22_6622, Value(0.03)}; invoke(t299422, NM(61), SITE(202572), t299423, uint32_t(7)); }); });
(void)({ const Value t299424 = p2_122238; ({ const Value t299425[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18213), G.INK22_6622, Value(0.01)}; invoke(t299424, NM(61), SITE(202573), t299425, uint32_t(7)); }); });
(void)({ const Value t299426 = p2_122238; ({ const Value t299427[] = {TX(18294), Value(0.06), Value(1.13), Value(0.16), TX(17933), TX(11), Value(600.0)}; invoke(t299426, NM(174), SITE(202574), t299427, uint32_t(7)); }); });
{ double i_122239 = 0.0;
for (; (i_122239 < 4.0); (i_122239 = (i_122239 + 1.0))) {
(void)({ const Value t299429 = p2_122238; ({ const Value t299430[] = {Value(((-0.18) + (i_122239 * 0.14))), Value(0.82), Value(0.035), ({ Value t299431 = listed({TX(17439), TX(4542), TX(18149), TX(1867)}); element(t299431, i_122239); }), G.INK22_6622, Value(0.006)}; invoke(t299429, NM(171), SITE(202575), t299430, uint32_t(6)); }); });
} }
return undefined;
}
// function 191101
Value w23037(const Call& c) { (void)c;     Value p2_122343 = c[0]; 
(void)({ const Value t299763 = p2_122343; ({ const Value t299764[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17853)}; invoke(t299763, NM(124), SITE(202703), t299764, uint32_t(2)); }); });
(void)({ const Value t299765 = p2_122343; ({ const Value t299766[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t299765, NM(117), SITE(202704), t299766, uint32_t(3)); }); });
(void)({ const Value t299767 = p2_122343; ({ const Value t299768[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t299767, NM(117), SITE(202705), t299768, uint32_t(3)); }); });
return undefined;
}
// live 191207
Value w23055(const Call& c) { Globals& G = *now_; (void)c;     Value p_122384 = c[0]; Value t_122385 = c[1]; Value q2_122386 = c[2]; 
(void)({ const Value t299905 = q2_122386; ({ const Value t299906[] = {p_122384, t_122385, TX(2650), Value(1.35), made(SHAPE(1196), {TX(1379), Value(1.0)})}; invoke(t299905, NM(2205), SITE(202767), t299906, uint32_t(5)); }); });
(void)({ const Value t299907 = q2_122386; ({ const Value t299908[] = {p_122384, t_122385, TX(3160), Value(3.65), made(SHAPE(1206), {Value((-1.0)), TX(1379), Value(1.0)})}; invoke(t299907, NM(2205), SITE(202768), t299908, uint32_t(5)); }); });
Value l_122387 = Value(array());
{ double i_122388 = 0.0;
for (; (i_122388 <= 12.0); (i_122388 = (i_122388 + 1.0))) {
{
double u_122389 = (i_122388 / 12.0);
(void)({ const Value t299910 = l_122387; ({ const Value t299911[] = {listed({({ const Value t299912[] = {Value(1.74), Value(3.26), Value(u_122389)}; call(G.mix38_6624, undefined, t299912, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_122389) * (1.0 - u_122389)) * (1.0 + (0.1 * num(({ const Value t299913[] = {Value((num(t_122385) * 2.0))}; call(G.sin12_6625, undefined, t299913, uint32_t(1)); })))))))})}; invoke(t299910, NM(2), SITE(202769), t299911, uint32_t(1)); }); });
}
} }
(void)({ const Value t299914 = p_122384; ({ const Value t299915[] = {l_122387, G.INK22_6622, Value(0.03)}; invoke(t299914, NM(117), SITE(202770), t299915, uint32_t(3)); }); });
(void)({ const Value t299916 = p_122384; ({ const Value t299917[] = {l_122387, TX(4333), Value(0.018)}; invoke(t299916, NM(117), SITE(202771), t299917, uint32_t(3)); }); });
return undefined;
}
// function 191740
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122679 = c[0]; 
(void)({ const Value t300654 = p2_122679; ({ const Value t300655[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17759), G.INK22_6622, Value(0.004)}; invoke(t300654, NM(472), SITE(203114), t300655, uint32_t(7)); }); });
(void)({ const Value t300656 = p2_122679; ({ const Value t300657[] = {TX(18508), TX(17759), G.INK22_6622, Value(0.004)}; invoke(t300656, NM(473), SITE(203115), t300657, uint32_t(4)); }); });
(void)({ const Value t300658 = p2_122679; ({ const Value t300659[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4033), Value(0.0)}; invoke(t300658, NM(61), SITE(203116), t300659, uint32_t(6)); }); });
return undefined;
}
// function 192025
Value w23216(const Call& c) { Globals& G = *now_; (void)c;     Value p_122881 = c[0]; Value w_122882 = c[1]; Value h4_122883 = c[2]; Value q3_122884 = c[3]; 
(void)({ const Value t301116[] = {p_122881, w_122882, h4_122883, TX(18573)}; call(G.boards11_6678, undefined, t301116, uint32_t(4)); });
(void)({ const Value t301117 = p_122881; ({ const Value t301118[] = {Value(0.42), Value((num(h4_122883) / 2.0)), Value(function(w23217, "", 1, {q3_122884}, 2)), Value((-0.05))}; invoke(t301117, NM(638), SITE(203337), t301118, uint32_t(4)); }); });
return undefined;
}
// function 192224
Value w23254(const Call& c) { Globals& G = *now_; (void)c;     Value p_122997 = c[0]; Value w_122998 = c[1]; Value h4_122999 = c[2]; 
(void)({ const Value t301416[] = {p_122997, w_122998, h4_122999, TX(18627)}; call(G.speck2_6677, undefined, t301416, uint32_t(4)); });
return undefined;
}
// does 192380
Value w23285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123089 = c[0]; 
for (Walk t301643(({ const Value t301644 = s2_123089; ({ const Value t301645[] = {TX(67)}; invoke(t301644, NM(20), SITE(203621), t301645, uint32_t(1)); }); })); t301643.next();) { Value q2_123090 = t301643.now();
{
const Value t301648 = listOf(({ const Value t301646 = q2_123090; ({ const Value t301647[] = {TX(115)}; invoke(t301646, NM(20), SITE(203622), t301647, uint32_t(1)); }); })); Value who3_123091 = element(t301648, 0.0); Value what_123092 = element(t301648, 1.0);
(void)({ const Value t301649 = what_123092; put(get(self, NM(4482), SITE(203623)), who3_123091, t301649); t301649; });
(void)({ const Value t301651 = get(self, NM(177), SITE(203624)); const Value t301652 = who3_123091; Value t301650 = element(t301651, t301652); if (t301650.none()) { t301650 = get(self, NM(174), SITE(203625)); put(t301651, t301652, t301650); } t301650; });
if (({ Value t301654 = ({ const Value t301653[] = {who3_123091}; call(G.LOOK9_6629, undefined, t301653, uint32_t(1)); }); !equal(t301654, get(G.LOOKS6_6329, NM(1128), SITE(203626))); })) {
(void)({ Value t301656; t301656 = ({ const Value t301657 = get(self, NM(234), SITE(203627)); if (t301657.none()) goto L301655; ({ const Value t301658[] = {who3_123091}; invoke(t301657, NM(307), SITE(203628), t301658, uint32_t(1)); }); }); L301655: t301656; });
}
}
}
return undefined;
}
// function 193498
Value w23483(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123734 = c[0]; 
return ({ const Value t303319[] = {p2_123734, Value(2.0)}; call(G.lying_2438, undefined, t303319, uint32_t(2)); });
}
// now 193531
Value w23491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123749 = get(get(self, NM(679), SITE(204877)), NM(101), SITE(204878)); Value u_123750 = ({ const Value t303360[] = {Value(((num(get(self, NM(174), SITE(204879))) - num(e_123749)) + 0.5))}; call(G.clamp66_6706, undefined, t303360, uint32_t(1)); });
return (({ Value t303362 = get(self, NM(174), SITE(204881)); less(t303362, Value((num(e_123749) - 0.5)), 0); }) ? get(self, NM(174), SITE(204880)) : Value(({ Value t303361 = add(Value((num(e_123749) - 0.5)), u_123750); (num(t303361) - ((num(u_123750) * num(u_123750)) / 2.0)); })));
}
// function 194188
Value w23642(const Call& c) { (void)c;     Value g_124048 = c[0]; 
return get(g_124048, NM(2183), SITE(206283));
}
// function 194281
Value w23683(const Call& c) { (void)c;     Value c2_124151 = c[0]; 
return ({ const Value t304891 = ({ const Value t304890 = get(c2_124151, NM(2311), SITE(206525)); truthy(t304890) ? t304890 : Value(array()); }); ({ const Value t304892[] = {Value(function(w23684, "", 2, {}, 2))}; invoke(t304891, NM(206), SITE(206526), t304892, uint32_t(1)); }); });
}
// function 194896
Value w23786(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_124312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_124313 = c[0]; Value i_124314 = c[1]; 
if ((Jmod(num(i_124314), 2.0) == 0.0)) {
(void)({ const Value t305481 = G.rum_7199; ({ const Value t305482[] = {Value(Jmax(50.0, num(q2_124313))), Value(0.75), Value(0.6), at19_124312->v}; invoke(t305481, NM(860), SITE(207102), t305482, uint32_t(4)); }); });
}
(void)(at19_124312->v = add(at19_124312->v, q2_124313));
return undefined;
}
// far7 195288
Value w23805(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t305843 = element(G.FULL4_6870, 0.0); Jmax(num(t305843), num(({ const Value t305837 = global(NM(14), SITE(207401)); ({ Arr* t305838 = array(2); t305838->push(element(G.FULL4_6870, 1.0)); spread(t305838, ({ const Value t305841 = listed({({ const Value t305839[] = {TX(5107)}; call(G.__6783, undefined, t305839, uint32_t(1)); }), ({ const Value t305840[] = {TX(5108)}; call(G.__6783, undefined, t305840, uint32_t(1)); })}); ({ const Value t305842[] = {Value(function(w23806, "", 1, {}, 2))}; invoke(t305841, NM(16), SITE(207402), t305842, uint32_t(1)); }); })); const Value t305838r = invoke(t305837, NM(134), SITE(207403), t305838->a, uint32_t(t305838->n)); keep(t305838); t305838r; }); }))); }));
}
// function 195379
Value w23817(const Call& c) { (void)c;   Box* id_124364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_124362 = c.fn->held_()[1]; const Value n3_124376 = c.fn->held_()[2]; Box* gone2_124366 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_124363 = c.fn->held_()[4]; const Value el2_124359 = c.fn->held_()[5]; const Value up6_124361 = c.fn->held_()[6];  Value e_124377 = c[0]; 
if (({ Value t305891 = get(e_124377, NM(2575), SITE(207450)); equal(t305891, id_124364->v); })) {
{
if (truthy(({ const Value t305894 = ({ const Value t305893 = ({ const Value t305892 = out10_124362; !truthy(t305892) ? t305892 : Value(equal(n3_124376, TX(5112))); }); !truthy(t305893) ? t305893 : Value(!truthy(gone2_124366->v)); }); !truthy(t305894) ? t305894 : call(can5_124363, undefined, nullptr, uint32_t(0)); }))) {
(void)f23813(true, gone2_124366, el2_124359, out10_124362);
}
(void)(id_124364->v = null);
(void)({ const Value t305895 = get(el2_124359, NM(18), SITE(207451)); ({ const Value t305896[] = {TX(3233)}; invoke(t305895, NM(2593), SITE(207452), t305896, uint32_t(1)); }); });
if (!truthy(gone2_124366->v)) {
(void)({ Value t305898; t305898 = ({ const Value t305899 = up6_124361; if (t305899.none()) goto L305897; call(t305899, undefined, nullptr, uint32_t(0)); }); L305897: t305898; });
}
}
}
return undefined;
}
// function 195706
Value w23858(const Call& c) { Globals& G = *now_; (void)c;     Value m3_124418 = c[0]; 
(void)(G.panels_6937 = get(m3_124418, NM(4523), SITE(207703)));
return undefined;
}
// crank7 195882
Value w23890(const Call& c) { Globals& G = *now_; (void)c;     Value v_124447 = c[0]; 
(void)(G.cranking_6970 = v_124447);
if (truthy(v_124447)) {
(void)({ const Value t306310 = G.host4_6791; ({ const Value t306311[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value((truthy(get(G.S43_6810, NM(1878), SITE(207868))) ? num(get(get(G.S43_6810, NM(2548), SITE(207866)), NM(4526), SITE(207867))) : 0.0))})}; invoke(t306310, NM(2539), SITE(207869), t306311, uint32_t(2)); }); });
}
(void)({ const Value t306312 = G.host4_6791; ({ const Value t306313[] = {TX(1601), made(SHAPE(107), {v_124447})}; invoke(t306312, NM(2539), SITE(207870), t306313, uint32_t(2)); }); });
return undefined;
}
// function 196535
Value w24038(const Call& c) { (void)c;     Value a2_124642 = c[0]; 
return element(a2_124642, 1.0);
}
// function 196535
Value w24039(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124640 = c.fn->held_()[0];  const Value t307111 = listOf(c[0]); Value a2_124643 = element(t307111, 0.0); 
return ({ const Value t307113 = ({ const Value t307112[] = {element(get(G.pad2_7200, NM(16), SITE(208609)), a2_124643)}; call(G.codes_5630, undefined, t307112, uint32_t(1)); }); ({ const Value t307114[] = {add(c2_124640, TX(979))}; invoke(t307113, NM(443), SITE(208610), t307114, uint32_t(1)); }); });
}
// display 196662
Value w24080(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307356[] = {made(SHAPE(3295), {({ Obj* t307357 = object(1); copyInto(t307357, G.DISPLAY_6807); Value{t307357}; }), ({ Obj* t307358 = object(2); copyInto(t307358, get(G.S43_6810, NM(2577), SITE(208788))); copyInto(t307358, ({ const Value t307359[] = {G.CONTROLS_6808, G.TOUCH_7107}; call(G.only_7109, undefined, t307359, uint32_t(2)); })); Value{t307358}; })})}; call(G.put6_7103, undefined, t307356, uint32_t(1)); });
(void)({ const Value t307360 = G.tour_7129; ({ const Value t307361[] = {TX(2904), get(G.TOUR_5588, NM(656), SITE(208789))}; invoke(t307360, NM(691), SITE(208790), t307361, uint32_t(2)); }); });
(void)({ const Value t307362 = G.tour_7129; invoke(t307362, NM(137), SITE(208791), nullptr, uint32_t(0)); });
(void)f6870();
return undefined;
}
// pedal 197804
Value w24266(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124907 = c[0]; Value v_124908 = c[1]; 
return ({ const Value t308422 = (equal(n3_124907, TX(5217)) ? G.setGas_6878 : (equal(n3_124907, TX(5218)) ? G.setBrake_6879 : (equal(n3_124907, TX(3007)) ? Value(function(w24267, "", 1, {}, 2)) : G.pull_6932))); ({ const Value t308423[] = {v_124908}; call(t308422, undefined, t308423, uint32_t(1)); }); });
}
// function 197852
Value w24296(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t308458[] = {TX(5067)}; call(G.__6783, undefined, t308458, uint32_t(1)); }), NM(1167), SITE(209698)))) {
{
(void)f6846(true, Value(true));
(void)({ const Value t308459[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308459, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// wake5 198197
Value w24327(const Call& c) { Globals& G = *now_; (void)c;     Value t_124962 = c[0]; 
return (truthy(({ const Value t308682 = get(G.tour_7129, NM(2540), SITE(209879)); !truthy(t308682) ? t308682 : Value(less(get(t_124962, NM(2596), SITE(209880)), Value(0.0), 2)); })) ? TX(5290) : (less(get(t_124962, NM(1527), SITE(209878)), Value((-2.0)), 0) ? TX(5332) : ((less(get(t_124962, NM(2596), SITE(209876)), Value(0.0), 2) && equal(get(G.S43_6810, NM(1230), SITE(209877)), TX(3063))) ? (less(get(t_124962, NM(1992), SITE(209863)), Value(2.0), 0) ? TX(14739) : G.DRY4_7224) : (truthy(({ const bool t308681 = less(get(t_124962, NM(1992), SITE(209875)), Value(8.0), 1); !t308681 ? Value(t308681) : call(G.live2_6907, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124962, NM(449), SITE(209865)), Value(0.0), 1) ? (less(get(t_124962, NM(38), SITE(209864)), Value(0.0), 1) ? TX(19837) : TX(19838)) : TX(19839)) : (truthy(({ const Value t308680 = ({ const Value t308678 = ({ const Value t308677 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); !truthy(t308677) ? t308677 : Value(!less(get(t_124962, NM(2630), SITE(209872)), Value(0.0), 1)); }); !truthy(t308678) ? t308678 : Value(less(get(t_124962, NM(2596), SITE(209873)), Value(0.0), 1)); }); !truthy(t308680) ? t308680 : Value(!truthy(({ const Value t308679[] = {get(t_124962, NM(38), SITE(209874))}; call(G.stuckIn_7223, undefined, t308679, uint32_t(1)); }))); })) ? (truthy(({ const Value t308674 = call(G.live2_6907, undefined, nullptr, uint32_t(0)); !truthy(t308674) ? t308674 : Value(less(get(t_124962, NM(449), SITE(209866)), Value(0.0), 1)); })) ? TX(19840) : TX(19841)) : (!less(get(t_124962, NM(449), SITE(209871)), Value(0.0), 1) ? (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(19842) : TX(19843)) : (less(get(t_124962, NM(2596), SITE(209870)), Value(0.0), 2) ? TX(19844) : ({ const Value t308676 = ({ const Value t308675[] = {get(t_124962, NM(38), SITE(209867))}; call(G.stuckIn_7223, undefined, t308675, uint32_t(1)); }); truthy(t308676) ? t308676 : (less(get(t_124962, NM(2630), SITE(209869)), Value(0.0), 1) ? (less(get(t_124962, NM(2544), SITE(209868)), Value(45.0), 0) ? TX(19845) : TX(19846)) : TX(19847)); }))))))));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w93, "traffic.js:27 function"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)f393, "mould.js:30 at19"},
{(const void*)w431, "germanykit.js:16 roof"},
{(const void*)w440, "germanykit.js:28 truss"},
{(const void*)f505, "germanchurches.js:46 churchAt"},
{(const void*)f584, "germanyland.js:85 gab"},
{(const void*)w591, "germanyland.js:128 function"},
{(const void*)f635, "road.js:76 hold4"},
{(const void*)f751, "road.js:198 of4"}, {(const void*)w751, "road.js:198 of4"},
{(const void*)w812, "gallery.js:21 function"},
{(const void*)f854, "shadows.js:17 profile"},
{(const void*)f943, "massif.js:34 wide4"},
{(const void*)f957, "blobs.js:8 reach2"},
{(const void*)f959, "figure.js:145 figure2"},
{(const void*)w996, "figure.js:204 function"},
{(const void*)w1027, "figure.js:211 umbrella"},
{(const void*)w1103, "fauna.js:182 function"},
{(const void*)w1183, "nature.js:22 function"},
{(const void*)f1229, "stationkinds.js:142 R6"},
{(const void*)w1263, "roadstop.js:39 text"},
{(const void*)w1368, "stationlocal.js:62 function"},
{(const void*)w1459, "stationlocal.js:124 function"},
{(const void*)w1470, "stationlocal.js:126 function"},
{(const void*)g1515, "stationlocal.js:157 function"}, {(const void*)w1515, "stationlocal.js:157 function"},
{(const void*)w1562, "stationwild.js:19 function"},
{(const void*)g1720, "stationrest.js:57 function"}, {(const void*)w1720, "stationrest.js:57 function"},
{(const void*)w1735, "stationrest.js:63 function"},
{(const void*)w1736, "stationrest.js:63 function"},
{(const void*)f1770, "stationmoonrest.js:12 moonRest"},
{(const void*)g1785, "stationmoonrest.js:30 function"}, {(const void*)w1785, "stationmoonrest.js:30 function"},
{(const void*)g1799, "stationmoonrest.js:38 function"}, {(const void*)w1799, "stationmoonrest.js:38 function"},
{(const void*)g1815, "stationmoonrest.js:44 function"}, {(const void*)w1815, "stationmoonrest.js:44 function"},
{(const void*)w1859, "stationmoon.js:20 function"},
{(const void*)f1939, "stationlife.js:243 leash"},
{(const void*)f1990, "leaf.js:8 clean"},
{(const void*)f2018, "clouds.js:278 h4"},
{(const void*)w2086, "roadcut.js:18 function"},
{(const void*)w2090, "roadcut.js:19 function"},
{(const void*)f2115, "groundwork.js:11 low9"},
{(const void*)f2116, "groundwork.js:14 fill"},
{(const void*)w2136, "roadpaint.js:17 function"},
{(const void*)f2356, "roadview.js:462 to2"},
{(const void*)w2579, "roadview.js:891 lamp"},
{(const void*)w2647, "roadview.js:311 function"},
{(const void*)w2661, "roadview.js:320 function"},
{(const void*)w2687, "roadview.js:694 function"},
{(const void*)f2712, "roadview.js:906 flood2"},
{(const void*)w2770, "alpsland.js:78 function"},
{(const void*)f2812, "nevadaview.js:129 ledges"},
{(const void*)f2817, "nevadaview.js:135 wash2"},
{(const void*)f2918, "nevadaland.js:168 r4"},
{(const void*)f2978, "nevadacity.js:160 on14"},
{(const void*)w3001, "africahouses.js:31 front"},
{(const void*)f3030, "africaview.js:95 fronts6"}, {(const void*)w3030, "africaview.js:95 fronts6"},
{(const void*)w3131, "asiaview.js:169 function"},
{(const void*)w3216, "asiaplaces.js:118 function"},
{(const void*)f3252, "africaplaces.js:76 mat5"}, {(const void*)w3252, "africaplaces.js:76 mat5"},
{(const void*)f3271, "africaplaces.js:112 clayhouse"}, {(const void*)w3271, "africaplaces.js:112 clayhouse"},
{(const void*)f3432, "moontown.js:147 lanterns"},
{(const void*)f3520, "mooncity.js:118 robots"},
{(const void*)f3585, "mooncity.js:197 warmUp"},
{(const void*)w3636, "moonsky.js:16 function"},
{(const void*)f3661, "moonlockview.js:38 G23"},
{(const void*)w3770, "japankit.js:124 function"},
{(const void*)f3818, "japantokyo.js:47 put7"},
{(const void*)f3896, "japantokyo.js:176 back6"}, {(const void*)w3896, "japantokyo.js:176 back6"},
{(const void*)f3949, "japantowns.js:28 machiya"},
{(const void*)w4194, "earth.js:90 function"},
{(const void*)f4343, "roofs.js:85 slab3"},
{(const void*)f4706, "form3.js:177 deep4"},
{(const void*)f4776, "houses.js:56 U2"},
{(const void*)f4802, "storypeople.js:16 P15"},
{(const void*)f4863, "meet.js:35 h4"},
{(const void*)f4942, "tokyo.js:15 F6"}, {(const void*)w4942, "tokyo.js:15 F6"},
{(const void*)w5054, "skin.js:39 function"},
{(const void*)w5088, "solid.js:25 rear"},
{(const void*)w5171, "solid.js:81 function"},
{(const void*)w5214, "solid.js:117 function"},
{(const void*)f5226, "solid.js:137 P15"},
{(const void*)w5244, "solid.js:145 function"},
{(const void*)w5290, "rows.js:9 function"},
{(const void*)f5317, "pools.js:6 pools3"},
{(const void*)w5377, "crash.js:130 function"},
{(const void*)w5468, "radio.js:23 function"},
{(const void*)w5613, "builder.js:15 function"},
{(const void*)w5815, "career.js:365 phood"},
{(const void*)w5949, "career.js:874 function"},
{(const void*)w5951, "career.js:879 function"},
{(const void*)w6016, "shopcal.js:9 function"},
{(const void*)f6019, "shopcal.js:10 car3"},
{(const void*)w6111, "shopmarta.js:22 function"},
{(const void*)w6137, "shopunder.js:33 function"},
{(const void*)w6542, "shoppaint.js:36 function"},
{(const void*)f6555, "shopacts.js:14 wheels"}, {(const void*)w6555, "shopacts.js:14 wheels"},
{(const void*)f6592, "shopacts.js:61 hoisting"},
{(const void*)w6597, "shopacts.js:65 at"},
{(const void*)f6631, "shopacts.js:128 patch4"}, {(const void*)w6631, "shopacts.js:128 patch4"},
{(const void*)f6638, "shopacts.js:145 swap3"}, {(const void*)w6638, "shopacts.js:145 swap3"},
{(const void*)w6726, "shopbig.js:15 view"},
{(const void*)w6767, "shopfilm.js:51 function"},
{(const void*)f6826, "main.js:70 tempOf"},
{(const void*)w6894, "main.js:569 function"},
{(const void*)w6901, "main.js:613 function"},
{(const void*)w6907, "main.js:659 function"},
{(const void*)w6944, "clocks.js:1 Clocks"},
{(const void*)w7045, "draw.js:201 function"},
{(const void*)w7097, "draw.js:267 function"},
{(const void*)w7144, "draw.js:356 draw"},
{(const void*)w7160, "draw.js:383 function"},
{(const void*)w7360, "dials.js:6 clk"},
{(const void*)w7394, "dials.js:84 poly"},
{(const void*)w7472, "dials.js:204 max"},
{(const void*)w7473, "dials.js:205 back"},
{(const void*)f7516, "dials.js:317 side8"},
{(const void*)w7529, "dials.js:351 live"},
{(const void*)w7629, "dials.js:492 unit"},
{(const void*)w7783, "clocks.js:279 write"},
{(const void*)w7789, "clocks.js:299 lcd"},
{(const void*)w8042, "threewheel.js:19 skin"},
{(const void*)w8048, "threewheel.js:23 lamps"},
{(const void*)w8072, "threewheel.js:62 built"},
{(const void*)f8087, "traffic.js:13 c2"},
{(const void*)w8092, "traffic.js:16 function"},
{(const void*)w8121, "traffic.js:101 back"},
{(const void*)w8135, "traffic.js:131 nose"},
{(const void*)w8149, "traffic.js:159 rungs"},
{(const void*)w8153, "traffic.js:172 lid"},
{(const void*)w8175, "traffic.js:218 nose"},
{(const void*)w8178, "traffic.js:223 nose"},
{(const void*)w8212, "traffic.js:278 lid"},
{(const void*)w8254, "traffic.js:353 back"},
{(const void*)w8361, "traffic.js:540 lid"},
{(const void*)w8386, "traffic.js:592 first"},
{(const void*)w8409, "traffic.js:627 beacon"},
{(const void*)w8513, "eight.js:495 dash"},
{(const void*)w8563, "bones.js:5 cross"},
{(const void*)w8571, "bones.js:21 LEG"},
{(const void*)w8674, "carart.js:1486 function"},
{(const void*)w8680, "carart.js:1495 tailAt"},
{(const void*)w8689, "carart.js:1498 function"},
{(const void*)w8705, "young.js:5 R"},
{(const void*)w8790, "young.js:613 bonnet"},
{(const void*)w8878, "street.js:165 rear"},
{(const void*)w8988, "icons.js:575 draw"},
{(const void*)w9104, "cars2.js:410 front"},
{(const void*)w9131, "groupc.js:168 front"},
{(const void*)w9166, "hoods.js:51 draw"},
{(const void*)w9211, "hoods.js:107 draw"},
{(const void*)w9445, "water.js:41 pick"},
{(const void*)w9481, "germanyview.js:6 box"},
{(const void*)w9493, "germanyview.js:73 hallig"},
{(const void*)w9523, "germanyview.js:126 schnucken"},
{(const void*)w9544, "germanchurches.js:32 draw"},
{(const void*)f9576, "germanydom.js:42 at19"},
{(const void*)w9596, "germanydom.js:65 archbridge"},
{(const void*)w9603, "germanydom.js:80 shopstreet"},
{(const void*)f9728, "germanystation.js:67 face7"},
{(const void*)w9913, "germanysights.js:79 abbey"},
{(const void*)w10105, "germanylittles.js:52 hopharvest"},
{(const void*)w10222, "roadside.js:43 want"},
{(const void*)f10249, "roadside.js:92 h4"},
{(const void*)w10307, "townside.js:29 function"},
{(const void*)w10315, "townside.js:34 on"},
{(const void*)w10379, "roadlean.js:12 curve3"},
{(const void*)w10388, "roadfine.js:39 sits"},
{(const void*)w10397, "roadfine.js:45 function"},
{(const void*)w10473, "roadhorn.js:66 function"},
{(const void*)w10474, "roadhorn.js:66 function"},
{(const void*)w10557, "roadyard.js:71 constructor"},
{(const void*)w10559, "roadyard.js:75 free"},
{(const void*)w10690, "roadhand.js:55 theirs"},
{(const void*)w10878, "roadage.js:49 function"},
{(const void*)w10893, "roadage.js:59 h4"},
{(const void*)w10947, "roadage.js:132 drip2"},
{(const void*)w10962, "roadage.js:154 function"},
{(const void*)w10998, "figure.js:18 talk"},
{(const void*)w11090, "figure.js:111 juggle"},
{(const void*)w11159, "wildkin.js:137 macaque"},
{(const void*)w11161, "wildkin.js:139 monkeyWalk"},
{(const void*)w11184, "moonsuit.js:17 coat"},
{(const void*)w11277, "roadstop.js:80 front2"},
{(const void*)w11371, "stationlocal.js:35 picnic"},
{(const void*)w11374, "stationlocal.js:36 function"},
{(const void*)w11382, "stationwild.js:4 door"},
{(const void*)w11496, "stationplays.js:127 function"},
{(const void*)w11591, "stationlife.js:139 play"},
{(const void*)w11656, "stationlife.js:213 function"},
{(const void*)w11743, "stationlife.js:267 water"},
{(const void*)w11836, "shopthings.js:1 caliper"},
{(const void*)w11869, "shopthings.js:1 plate"},
{(const void*)w11880, "shopthings.js:1 wallfan"},
{(const void*)w11953, "skylight.js:14 DOM7"},
{(const void*)w11972, "clouds.js:139 pass"},
{(const void*)w12004, "weather.js:75 kind"},
{(const void*)w12143, "weatherview.js:32 begin"},
{(const void*)w12250, "shopthings.js:93 chain2"},
{(const void*)w12251, "shopthings.js:94 boxjack"},
{(const void*)w12304, "shopthings.js:139 lamp3"},
{(const void*)w12318, "shopwrecks.js:10 leaf"},
{(const void*)w12365, "outside.js:11 pipesOf2"},
{(const void*)w12457, "light.js:47 function"},
{(const void*)w12462, "light.js:147 lampAt"},
{(const void*)w12469, "light.js:157 limitMag"},
{(const void*)w12509, "roadview.js:84 open"},
{(const void*)w12662, "alpsvillage.js:30 w"},
{(const void*)w12770, "alpslittles.js:4 warm6"},
{(const void*)w12795, "alpslittles.js:43 cheesefire"},
{(const void*)w12815, "alpslittles.js:75 icerink"},
{(const void*)w12978, "nevadaview.js:275 howl"},
{(const void*)w13046, "nevadaland.js:26 set5"},
{(const void*)w13170, "nevadasights.js:22 function"},
{(const void*)w13201, "nevadasights.js:55 function"},
{(const void*)w13226, "nevadasights.js:81 function"},
{(const void*)w13265, "nevadasights.js:130 function"},
{(const void*)w13448, "nevadalittles.js:184 gasruin"},
{(const void*)w13453, "nevadacity.js:5 kit4"},
{(const void*)w13455, "nevadacity.js:6 atRoad"},
{(const void*)w13550, "africaplants.js:16 thorn"},
{(const void*)w13672, "africalittles.js:56 function"},
{(const void*)w13735, "africaview.js:20 baobab"},
{(const void*)w13851, "africamarket.js:5 function"},
{(const void*)w13903, "africamarket.js:44 function"},
{(const void*)w14067, "asiaview.js:349 noodles"},
{(const void*)f14086, "asiaview.js:379 H7"},
{(const void*)f14183, "asiaplaces.js:195 r4"},
{(const void*)f14194, "asiaplaces.js:201 at19"},
{(const void*)w14309, "africaplaces.js:172 function"},
{(const void*)w14348, "africaplaces.js:221 pounding"},
{(const void*)w14361, "africa.js:8 rgb8"},
{(const void*)w14484, "asiabazaar.js:61 tree2"},
{(const void*)w14516, "asia.js:22 delta"},
{(const void*)w14576, "floridaview.js:30 royal"},
{(const void*)w14804, "floridaplaces.js:167 wallart"},
{(const void*)w14873, "floridaplaces.js:235 function"},
{(const void*)w14888, "floridaplaces.js:247 boardwalk"},
{(const void*)w14953, "floridacity.js:44 function"},
{(const void*)w15088, "moonstamp.js:34 dpr"},
{(const void*)w15233, "mooncity.js:15 roof"},
{(const void*)w15292, "mooncity.js:244 get"},
{(const void*)w15396, "moonstation.js:64 function"},
{(const void*)w15429, "dreamview.js:54 veil2"},
{(const void*)w15520, "japankit.js:16 susuki"},
{(const void*)w15603, "japantokyo.js:18 function"},
{(const void*)w15692, "japanplaces.js:33 function"},
{(const void*)w15881, "japanlittles.js:134 logs"},
{(const void*)w15972, "japan.js:91 function"},
{(const void*)w15991, "track.js:38 get"},
{(const void*)w16007, "track.js:67 square"},
{(const void*)w16018, "stamps.js:13 with"},
{(const void*)w16029, "stamps.js:22 run_"},
{(const void*)w16080, "bridges.js:5 dim5"},
{(const void*)w16096, "earth.js:36 spread2"},
{(const void*)w16276, "sites.js:36 crowd"},
{(const void*)w16307, "sites.js:76 drum"},
{(const void*)w16331, "sites.js:115 container"},
{(const void*)w16384, "sites.js:189 up"},
{(const void*)w16440, "canyon.js:13 function"},
{(const void*)w16441, "canyon.js:33 grey"},
{(const void*)w16445, "stop.js:10 tar4"},
{(const void*)w16524, "moon.js:41 sheet"},
{(const void*)w16612, "moon.js:125 dome"},
{(const void*)w16656, "moon.js:152 function"},
{(const void*)w16753, "moon.js:221 function"},
{(const void*)f16858, "lineup.js:35 k"},
{(const void*)w16953, "scene.js:56 under"},
{(const void*)w17067, "scene.js:212 function"},
{(const void*)w17111, "scene.js:248 function"},
{(const void*)f17219, "scene.js:374 size2"},
{(const void*)w17369, "solid.js:165 norm2"},
{(const void*)w17466, "mirror.js:3 born"},
{(const void*)w17586, "moonview.js:99 veils"},
{(const void*)w17693, "rear.js:15 function"},
{(const void*)w17748, "view.js:62 function"},
{(const void*)f17827, "view.js:197 add11"},
{(const void*)w17851, "cab.js:26 lamps"},
{(const void*)w17911, "glass.js:86 function"},
{(const void*)w18024, "scene.js:313 engineGoes"},
{(const void*)w18410, "link.js:39 car"},
{(const void*)w18472, "rivals.js:62 paceOf"},
{(const void*)w18518, "eveningroad.js:34 changed"},
{(const void*)w18634, "crowd.js:241 function"},
{(const void*)w18765, "surroundlife.js:98 function"},
{(const void*)w18832, "surroundlife.js:169 function"},
{(const void*)w18919, "surround.js:50 function"},
{(const void*)w19072, "surround.js:216 function"},
{(const void*)w19073, "surround.js:218 function"},
{(const void*)w19187, "station.js:142 function"},
{(const void*)f19229, "station.js:218 n3"},
{(const void*)w19299, "announcer.js:62 function"},
{(const void*)w19401, "stage.js:72 says"},
{(const void*)f19522, "venue.js:121 PX"}, {(const void*)w19522, "venue.js:121 PX"},
{(const void*)f19533, "venue.js:128 q_"}, {(const void*)w19533, "venue.js:128 q_"},
{(const void*)w19546, "venue.js:155 skin"},
{(const void*)f19548, "venue.js:156 Y"},
{(const void*)w19563, "venue.js:166 function"},
{(const void*)w19588, "board.js:38 turn6"},
{(const void*)w19602, "board.js:74 three2"},
{(const void*)w19639, "roaddock.js:62 function"},
{(const void*)w19670, "plume.js:29 busy"},
{(const void*)w19694, "reins.js:12 let"},
{(const void*)w19698, "reins.js:20 change"},
{(const void*)w19907, "tour.js:312 function"},
{(const void*)w19963, "hello.js:35 function"},
{(const void*)w19972, "hello.js:42 mark"},
{(const void*)g19983, "hello.js:53 fetch"}, {(const void*)w19983, "hello.js:53 fetch"},
{(const void*)f19997, "hello.js:83 rail4"},
{(const void*)w20070, "track.js:28 gridOf"},
{(const void*)w20078, "others.js:37 behind"},
{(const void*)w20101, "heat.js:34 function"},
{(const void*)w20111, "heat.js:41 function"},
{(const void*)w20153, "story.js:30 lines"},
{(const void*)w20177, "story.js:82 none"},
{(const void*)w20204, "story.js:128 lines"},
{(const void*)w20229, "story.js:178 act"},
{(const void*)w20263, "story.js:245 ask"},
{(const void*)w20396, "story.js:462 function"},
{(const void*)w20452, "career.js:21 pick4"},
{(const void*)w20553, "career.js:301 hornAt"},
{(const void*)w20599, "career.js:409 function"},
{(const void*)w20604, "career.js:417 tier"},
{(const void*)w20720, "career.js:557 function"},
{(const void*)w20754, "career.js:585 set"},
{(const void*)w20773, "career.js:604 function"},
{(const void*)w20775, "career.js:604 function"},
{(const void*)w20883, "career.js:963 paid"},
{(const void*)w20886, "career.js:966 whoHas"},
{(const void*)w20896, "career.js:973 function"},
{(const void*)w20942, "career.js:1015 function"},
{(const void*)f20990, "career.js:1043 one11"},
{(const void*)w21069, "careerrun.js:48 land"},
{(const void*)w21074, "careerrun.js:51 function"},
{(const void*)w21105, "careerrun.js:118 slip"},
{(const void*)w21204, "shopmarta.js:34 function"},
{(const void*)w21217, "shopmarta.js:40 function"},
{(const void*)w21239, "shopway.js:22 do"},
{(const void*)w21292, "shopunder.js:43 highFor"},
{(const void*)w21339, "shopollie.js:102 function"},
{(const void*)w21360, "shopollie.js:109 function"},
{(const void*)w21361, "shopollie.js:109 function"},
{(const void*)w21397, "shopollie.js:177 function"},
{(const void*)w21491, "shopdrive.js:6 css11"},
{(const void*)w21624, "shophome.js:131 function"},
{(const void*)w21674, "shopshed.js:5 extras"},
{(const void*)w21679, "shopshed.js:36 shadesOn"},
{(const void*)f21727, "shopshed.js:88 tyre4"},
{(const void*)w21794, "shopshed.js:291 bow3"},
{(const void*)w22150, "shopview.js:16 constructor"},
{(const void*)w22407, "firstevening.js:7 st4"},
{(const void*)w22447, "firstevening.js:81 function"},
{(const void*)w22606, "lastweek.js:50 garden"},
{(const void*)w22635, "weekcard.js:24 man2"},
{(const void*)w22673, "weekcard.js:73 over"},
{(const void*)w22686, "weekcard.js:88 function"},
{(const void*)w22713, "weekcard.js:110 cash"},
{(const void*)w22717, "weekcard.js:111 function"},
{(const void*)w22792, "weekcard.js:157 function"},
{(const void*)w22975, "storyart.js:100 function"},
{(const void*)w22994, "storyart.js:109 function"},
{(const void*)w23037, "storyart.js:131 function"},
{(const void*)w23055, "storyart.js:137 live"},
{(const void*)w23149, "storyart.js:189 function"},
{(const void*)w23216, "storyart.js:212 function"},
{(const void*)w23254, "storyart.js:226 function"},
{(const void*)w23285, "storyart.js:249 does"},
{(const void*)w23483, "roadcards.js:106 function"},
{(const void*)w23491, "roadcards.js:113 now"},
{(const void*)w23642, "careerview.js:210 function"},
{(const void*)w23683, "careerview.js:260 function"},
{(const void*)w23786, "main.js:127 function"},
{(const void*)w23805, "main.js:216 far7"},
{(const void*)w23817, "main.js:236 function"},
{(const void*)w23858, "main.js:282 function"},
{(const void*)w23890, "main.js:302 crank7"},
{(const void*)w24038, "main.js:435 function"},
{(const void*)w24039, "main.js:435 function"},
{(const void*)w24080, "main.js:471 display"},
{(const void*)w24266, "main.js:633 pedal"},
{(const void*)w24296, "main.js:636 function"},
{(const void*)w24327, "main.js:687 wake5"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
