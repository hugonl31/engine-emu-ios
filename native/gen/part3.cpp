#include "game.hpp"
// u 9994
double f72(Value x_7885, double a3_7886, double b_7887) { 
double t_7888 = Jmax(0.0, Jmin(1.0, ((num(x_7885) - a3_7886) / (b_7887 - a3_7886))));
return ((t_7888 * t_7888) * (3.0 - (2.0 * t_7888)));
}
// note2 10455
Value f109(Value l_8217, Value c2_8218, Value X_8187, Value Y_8188, Value out10_8190, Box* n3_8196) { Globals& G = *now_; 
if (truthy(({ const Value t1130 = ({ const Value t1129 = ({ const Value t1128 = G.quiet2_415; truthy(t1128) ? t1128 : Value(!truthy(l_8217)); }); truthy(t1129) ? t1129 : get(l_8217, NM(233), SITE(782)); }); truthy(t1130) ? t1130 : Value(less(lengthOf(l_8217, SITE(783)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1132 = listOf(({ const Value t1131[] = {get(c2_8218, NM(25), SITE(784))}; call(G.colourOf_413, undefined, t1131, uint32_t(1)); })); Value q2_8219 = element(t1132, 0.0); Value a2_8220 = element(t1132, 1.0); double al_8221 = (num(a2_8220) * num(get(c2_8218, NM(45), SITE(785))));
if (((al_8221 < 0.6) || !equal(get(c2_8218, NM(235), SITE(786)), TX(101)))) {
return undefined;
}
Value x02_8222 = Value(1000000000.0); Value x12_8223 = Value((-1000000000.0)); Value y02_8224 = Value(1000000000.0); Value y12_8225 = Value((-1000000000.0));
{ double i_8227 = 0.0;
for (; ({ double t1134 = i_8227; less(Value(t1134), lengthOf(l_8217, SITE(787)), 0); }); (i_8227 = (i_8227 + 1.0))) {
{
Value X__8228 = ({ const Value t1135[] = {element(element(l_8217, i_8227), 0.0)}; call(X_8187, undefined, t1135, uint32_t(1)); }); Value Y__8229 = ({ const Value t1136[] = {element(element(l_8217, i_8227), 1.0)}; call(Y_8188, undefined, t1136, uint32_t(1)); });
if (less(X__8228, x02_8222, 0)) {
(void)(x02_8222 = X__8228);
}
if (less(X__8228, x12_8223, 1)) {
(void)(x12_8223 = X__8228);
}
if (less(Y__8229, y02_8224, 0)) {
(void)(y02_8224 = Y__8229);
}
if (less(Y__8229, y12_8225, 1)) {
(void)(y12_8225 = Y__8229);
}
}
} }
if ((({ double t1139 = ({ Value t1137 = x12_8223; (num(t1137) - num(x02_8222)); }); (t1139 * ({ Value t1138 = y12_8225; (num(t1138) - num(y02_8224)); })); }) < 0.06)) {
return undefined;
}
Value p_8226 = Value(array());
for (Walk t1140(l_8217); t1140.next();) { const Value t1141 = listOf(t1140.now()); Value x_8230 = element(t1141, 0.0); Value y_8231 = element(t1141, 1.0);
{
Value X__8232 = ({ const Value t1142[] = {x_8230}; call(X_8187, undefined, t1142, uint32_t(1)); }); Value Y__8233 = ({ const Value t1143[] = {y_8231}; call(Y_8188, undefined, t1143, uint32_t(1)); }); Value o_8234 = element(p_8226, (num(lengthOf(p_8226, SITE(788))) - 1.0));
if ((!truthy(o_8234) || (({ double t1144 = std::fabs((num(element(o_8234, 0.0)) - num(X__8232))); (t1144 + std::fabs((num(element(o_8234, 1.0)) - num(Y__8233)))); }) > 0.02))) {
(void)({ const Value t1145 = p_8226; ({ const Value t1146[] = {listed({X__8232, Y__8233})}; invoke(t1145, NM(2), SITE(789), t1146, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8226, SITE(790)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1147 = out10_8190; ({ const Value t1148[] = {made(SHAPE(20), {p_8226, q2_8219, Value(al_8221), Value(({ const double t1149 = num(n3_8196->v); n3_8196->v = Value((t1149 + 1.0)); t1149; })), get(l_8217, NM(15), SITE(791)), x02_8222, x12_8223, y02_8224, y12_8225})}; invoke(t1147, NM(2), SITE(792), t1148, uint32_t(1)); }); });
return undefined;
}
// P15 13547
Value f234(Value c2_9238, Value K_9232) { 
return ({ const Value t2997 = K_9232; ({ const Value t2998[] = {({ const Value t2999 = get(K_9232, NM(186), SITE(1959)); ({ const Value t3000[] = {c2_9238}; invoke(t2999, NM(282), SITE(1960), t3000, uint32_t(1)); }); }), get(get(K_9232, NM(186), SITE(1961)), NM(78), SITE(1962)), Value(0.1)}; invoke(t2997, NM(249), SITE(1963), t2998, uint32_t(3)); }); });
}
// function 19861
Value w407(const Call& c) { (void)c;   const Value key7_10322 = c.fn->held_()[0];  Value q2_10324 = c[0]; 
return Value(equal(f404(element(q2_10324, 0.0)), key7_10322));
}
// stonesIn 22384
Value f523(Value w_11089, Value a2_11090, Value b_11091) { 
Value l_11092 = Value(array());
if (!equal(get(get(w_11089, NM(78), SITE(4724)), NM(49), SITE(4725)), TX(74))) {
return l_11092;
}
{ double k_11093 = std::ceil((num(a2_11090) / 1000.0));
for (; less(Value((k_11093 * 1000.0)), b_11091, 0); (k_11093 = (k_11093 + 1.0))) {
{
double s2_11094 = (k_11093 * 1000.0);
if (truthy(({ const Value t6946 = get(({ Value t6941 = get(get(w_11089, NM(78), SITE(4726)), NM(408), SITE(4727)); element(t6941, get(({ const Value t6939 = w_11089; ({ const Value t6940[] = {Value(s2_11094)}; invoke(t6939, NM(112), SITE(4728), t6940, uint32_t(1)); }); }), NM(114), SITE(4729))); }), NM(124), SITE(4730)); truthy(t6946) ? t6946 : ({ const Value t6944 = ({ const Value t6942 = w_11089; ({ const Value t6943[] = {Value((s2_11094 - 110.0)), Value((s2_11094 + 110.0))}; invoke(t6942, NM(74), SITE(4731), t6943, uint32_t(2)); }); }); ({ const Value t6945[] = {Value(function(w524, "", 1, {Value(s2_11094)}, 2))}; invoke(t6944, NM(55), SITE(4732), t6945, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t6947 = l_11092; ({ const Value t6948[] = {made(SHAPE(91), {TX(356), Value(s2_11094), Value(Jmod(std::fabs(k_11093), 1000.0))})}; invoke(t6947, NM(2), SITE(4733), t6948, uint32_t(1)); }); });
}
} }
return l_11092;
}
// caps 26343
Value f552(Value l2_11437, double more7_11438, double least_11439, Value c2_11374) { Globals& G = *now_; 
(void)({ const Value t7762 = c2_11374; invoke(t7762, NM(174), SITE(5366), nullptr, uint32_t(0)); });
for (Walk t7763(l2_11437); t7763.next();) { const Value t7764 = listOf(t7763.now()); Value p_11440 = element(t7764, 0.0); Value T5_11441 = element(t7764, 1.0);
{
double r_11442 = (num(({ const Value t7765[] = {add(T5_11441, Value(more7_11438)), Value(least_11439)}; call(G.max2_1007, undefined, t7765, uint32_t(2)); })) / 2.0);
{ double i_11443 = 0.0;
for (; ({ double t7768 = i_11443; less(Value(t7768), ({ const Value t7767[] = {Value(1.0), Value((num(lengthOf(p_11440, SITE(5367))) - 1.0))}; call(G.max2_1007, undefined, t7767, uint32_t(2)); }), 0); }); (i_11443 = (i_11443 + 1.0))) {
{
const Value t7769 = listOf(element(p_11440, i_11443)); Value x02_11444 = element(t7769, 0.0); Value y02_11445 = element(t7769, 1.0); const Value t7771 = listOf(({ const Value t7770 = element(p_11440, (i_11443 + 1.0)); truthy(t7770) ? t7770 : element(p_11440, i_11443); })); Value x12_11446 = element(t7771, 0.0); Value y12_11447 = element(t7771, 1.0); double t2_11448 = ({ double t7772 = (num(y12_11447) - num(y02_11445)); std::atan2(t7772, (num(x12_11446) - num(x02_11444))); });
(void)({ const Value t7773 = c2_11374; ({ const Value t7774[] = {add(x12_11446, Value((r_11442 * num(({ const Value t7775[] = {Value(t2_11448)}; call(G.sin2_1004, undefined, t7775, uint32_t(1)); }))))), Value((num(y12_11447) - (r_11442 * num(({ const Value t7776[] = {Value(t2_11448)}; call(G.cos2_1005, undefined, t7776, uint32_t(1)); })))))}; invoke(t7773, NM(181), SITE(5368), t7774, uint32_t(2)); }); });
(void)({ const Value t7777 = c2_11374; ({ const Value t7778[] = {x12_11446, y12_11447, Value(r_11442), Value((t2_11448 - (num(G.PI3_1009) / 2.0))), Value((t2_11448 + (num(G.PI3_1009) / 2.0)))}; invoke(t7777, NM(190), SITE(5369), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = c2_11374; ({ const Value t7780[] = {x02_11444, y02_11445, Value(r_11442), Value((t2_11448 + (num(G.PI3_1009) / 2.0))), Value((t2_11448 + (num(G.PI3_1009) * 1.5)))}; invoke(t7779, NM(190), SITE(5370), t7780, uint32_t(5)); }); });
(void)({ const Value t7781 = c2_11374; invoke(t7781, NM(179), SITE(5371), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 26462
Value w568(const Call& c) { (void)c;     Value q2_11491 = c[0]; 
return element(q2_11491, 0.0);
}
// function 26527
Value w575(const Call& c) { (void)c;   const Value kit5_11408 = c.fn->held_()[0]; const Value Rh_11423 = c.fn->held_()[1];   
return f578(kit5_11408, TX(364), listed({Value((num(element(Rh_11423, 0.0)) - 0.02)), element(Rh_11423, 1.0)}), false, undefined);
}
// function 26795
Value w581(const Call& c) { (void)c;   const Value c2_11539 = c.fn->held_()[0];  Value q2_11566 = c[0]; Value i_11567 = c[1]; 
return ({ const Value t8189 = c2_11539; const Value t8190 = element(t8189, (truthy(i_11567) ? TX(106) : TX(107))); ({ const Value t8191[] = {element(q2_11566, 0.0), element(q2_11566, 1.0)}; call(t8190, t8189, t8191, uint32_t(2)); }); });
}
// rake 26936
Value w610(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8349 = listed({listed({Value((num(x_11550) - 0.06)), add(y_11551, Value(0.5))}), listed({add(x_11550, Value(0.2)), Value(0.05)})}); f580(t8349, 0.028, ({ const Value t8348[] = {TX(411)}; call(tint4_11542, undefined, t8348, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8351 = listed({listed({add(x_11550, Value(0.08)), Value(0.04)}), listed({add(x_11550, Value(0.34)), Value(0.04)})}); f580(t8351, 0.04, ({ const Value t8350[] = {TX(85)}; call(tint4_11542, undefined, t8350, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// ratchet 27026
Value w636(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8445 = listed({listed({Value((num(x_11550) - 0.05)), Value((num(y_11551) - 0.012))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.008))})}); f580(t8445, 0.034, ({ const Value t8444[] = {TX(79)}; call(tint4_11542, undefined, t8444, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8447 = listed({listed({add(x_11550, Value(0.05)), add(y_11551, Value(0.006))}), listed({add(x_11550, Value(0.17)), add(y_11551, Value(0.028))})}); f580(t8447, 0.02, ({ const Value t8446[] = {TX(437)}; call(tint4_11542, undefined, t8446, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8448[] = {add(x_11550, Value(0.185)), add(y_11551, Value(0.032)), Value(0.026), ({ const Value t8449[] = {TX(436)}; call(tint4_11542, undefined, t8449, uint32_t(1)); })}; call(disc_11546, undefined, t8448, uint32_t(4)); });
return undefined;
}
// probe 27110
Value w657(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value it_11552 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ Value t8561 = listed({listed({Value((num(x_11550) - 0.05)), y_11551}), listed({add(x_11550, Value(0.2)), Value((num(y_11551) - 0.06))})}); f580(t8561, 0.02, ({ const Value t8560[] = {TX(437)}; call(tint4_11542, undefined, t8560, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8562[] = {Value((num(x_11550) - 0.05)), y_11551, Value(0.03), it_11552, Value(false)}; call(disc_11546, undefined, t8562, uint32_t(5)); });
return undefined;
}
// function 27959
Value w707(const Call& c) { (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11899 = c.fn->held_()[1];  Value g2_11900 = c[0]; 
Value k2_11901 = c2_11631->v;
(void)(c2_11631->v = g2_11900);
(void)call(f3_11899, undefined, nullptr, uint32_t(0));
(void)(c2_11631->v = k2_11901);
return undefined;
}
// hits 30578
bool f779(Value p_12611, Value q2_12612, Value m3_12613, Value n3_12614) { Globals& G = *now_; if (missing(m3_12613)) m3_12613 = Value(0.0); if (missing(n3_12614)) n3_12614 = m3_12613; 
double X_12615 = ({ Value t12350 = get(q2_12612, NM(7), SITE(8018)); (num(t12350) - num(get(p_12611, NM(7), SITE(8019)))); }); double Y_12616 = ({ Value t12351 = get(q2_12612, NM(8), SITE(8020)); (num(t12351) - num(get(p_12611, NM(8), SITE(8021)))); }); Value a2_12617 = add(get(p_12611, NM(120), SITE(8022)), n3_12614); Value b_12618 = add(get(p_12611, NM(121), SITE(8023)), m3_12613);
if ((((X_12615 * X_12615) + (Y_12616 * Y_12616)) > Jpow(num(({ Value t12353 = ({ Value t12352 = add(a2_12617, b_12618); add(t12352, get(q2_12612, NM(120), SITE(8024))); }); add(t12353, get(q2_12612, NM(121), SITE(8025))); })), 2.0))) {
return false;
}
Value C6_12619 = ({ const Value t12354[] = {Value(({ double t12357 = ({ Value t12355 = get(p_12611, NM(154), SITE(8026)); (num(t12355) * num(get(q2_12612, NM(154), SITE(8027)))); }); (t12357 + ({ Value t12356 = get(p_12611, NM(77), SITE(8028)); (num(t12356) * num(get(q2_12612, NM(77), SITE(8029)))); })); }))}; call(G.abs4_1152, undefined, t12354, uint32_t(1)); }); Value S37_12620 = ({ const Value t12358[] = {Value(({ double t12361 = ({ Value t12359 = get(p_12611, NM(154), SITE(8030)); (num(t12359) * num(get(q2_12612, NM(77), SITE(8031)))); }); (t12361 - ({ Value t12360 = get(p_12611, NM(77), SITE(8032)); (num(t12360) * num(get(q2_12612, NM(154), SITE(8033)))); })); }))}; call(G.abs4_1152, undefined, t12358, uint32_t(1)); });
return (((({ Value t12365 = ({ const Value t12362[] = {Value(({ double t12363 = (X_12615 * num(get(p_12611, NM(154), SITE(8034)))); (t12363 + (Y_12616 * num(get(p_12611, NM(77), SITE(8035))))); }))}; call(G.abs4_1152, undefined, t12362, uint32_t(1)); }); less(t12365, ({ Value t12364 = add(a2_12617, Value((num(get(q2_12612, NM(120), SITE(8036))) * num(C6_12619)))); add(t12364, Value((num(get(q2_12612, NM(121), SITE(8037))) * num(S37_12620)))); }), 0); }) && ({ Value t12369 = ({ const Value t12366[] = {Value(({ double t12367 = ((-X_12615) * num(get(p_12611, NM(77), SITE(8038)))); (t12367 + (Y_12616 * num(get(p_12611, NM(154), SITE(8039))))); }))}; call(G.abs4_1152, undefined, t12366, uint32_t(1)); }); less(t12369, ({ Value t12368 = add(b_12618, Value((num(get(q2_12612, NM(120), SITE(8040))) * num(S37_12620)))); add(t12368, Value((num(get(q2_12612, NM(121), SITE(8041))) * num(C6_12619)))); }), 0); })) && ({ Value t12374 = ({ const Value t12370[] = {Value(({ double t12371 = (X_12615 * num(get(q2_12612, NM(154), SITE(8042)))); (t12371 + (Y_12616 * num(get(q2_12612, NM(77), SITE(8043))))); }))}; call(G.abs4_1152, undefined, t12370, uint32_t(1)); }); less(t12374, ({ Value t12373 = ({ Value t12372 = get(q2_12612, NM(120), SITE(8044)); add(t12372, Value((num(a2_12617) * num(C6_12619)))); }); add(t12373, Value((num(b_12618) * num(S37_12620)))); }), 0); })) && ({ Value t12379 = ({ const Value t12375[] = {Value(({ double t12376 = ((-X_12615) * num(get(q2_12612, NM(77), SITE(8045)))); (t12376 + (Y_12616 * num(get(q2_12612, NM(154), SITE(8046))))); }))}; call(G.abs4_1152, undefined, t12375, uint32_t(1)); }); less(t12379, ({ Value t12378 = ({ Value t12377 = get(q2_12612, NM(121), SITE(8047)); add(t12377, Value((num(a2_12617) * num(S37_12620)))); }); add(t12378, Value((num(b_12618) * num(C6_12619)))); }), 0); }));
}
// function 32612
Value w880(const Call& c) { Globals& G = *now_; (void)c;   const Value K_13229 = c.fn->held_()[0]; const double z_13236 = num(c.fn->held_()[1]); const Value i_13230 = c.fn->held_()[2]; const Value s2_13232 = c.fn->held_()[3]; const Value x_13237 = c.fn->held_()[4]; const double px3_13239 = num(c.fn->held_()[5]); const Value ahead3_13234 = c.fn->held_()[6]; const Value near13_13238 = c.fn->held_()[7]; const Value c2_13235 = c.fn->held_()[8]; const Value me_13231 = c.fn->held_()[9];   
double m3_13240 = ({ Value t13821 = get(K_13229, NM(196), SITE(8982)); (num(t13821) / num(add(Value(z_13236), get(K_13229, NM(300), SITE(8983))))); }); Value sx_13242 = add(Value((num(s2_13232) - num(get(i_13230, NM(77), SITE(8984))))), x_13237); Value a2_13243 = f881(Value((px3_13239 + 0.4)), 1.4, get(G.AT_1230, NM(907), SITE(8985)), K_13229, i_13230); Value b_13244 = (truthy(ahead3_13234) ? f881(add(sx_13242, Value(0.98)), 0.9, Value(z_13236), K_13229, i_13230) : f881(add(sx_13242, Value(0.1)), 0.86, Value(16.8), K_13229, i_13230)); Value mid5_13245 = (truthy(ahead3_13234) ? f881(add(sx_13242, Value(0.1)), (-0.35), Value(z_13236), K_13229, i_13230) : f881(Value((num(add(Value(px3_13239), sx_13242)) / 2.0)), 0.15, Value(17.4), K_13229, i_13230));
if (truthy(ahead3_13234)) {
{
Value q2_13252 = f881(Value(((num(sx_13242) - 0.55) - num(near13_13238))), 1.3, Value(z_13236), K_13229, i_13230);
(void)({ const Value t13822 = element(q2_13252, 0.0); put(a2_13243, Value(0.0), t13822); t13822; });
(void)({ const Value t13823 = element(q2_13252, 1.0); put(a2_13243, Value(1.0), t13823); t13823; });
}
}
(void)({ const Value t13826 = ({ const Value t13824 = K_13229; ({ const Value t13825[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13824, NM(248), SITE(8986), t13825, uint32_t(1)); }); }); set(c2_13235, NM(173), t13826, SITE(8987)); t13826; });
(void)({ const double t13827 = Jmax(1.2, (0.07 * m3_13240)); set(c2_13235, NM(177), Value(t13827), SITE(8988)); t13827; });
if (equal(get(me_13231, NM(538), SITE(8989)), TX(696))) {
{
(void)({ const Value t13828 = c2_13235; invoke(t13828, NM(174), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13829 = c2_13235; ({ Arr* t13830 = array(1); spread(t13830, a2_13243); const Value t13830r = invoke(t13829, NM(181), SITE(8991), t13830->a, uint32_t(t13830->n)); keep(t13830); t13830r; }); });
(void)({ const Value t13831 = c2_13235; ({ Arr* t13832 = array(2); spread(t13832, mid5_13245); spread(t13832, b_13244); const Value t13832r = invoke(t13831, NM(227), SITE(8992), t13832->a, uint32_t(t13832->n)); keep(t13832); t13832r; }); });
(void)({ const Value t13833 = c2_13235; invoke(t13833, NM(178), SITE(8993), nullptr, uint32_t(0)); });
}
}
const Value t13834 = listOf(f881(add(sx_13242, Value(0.55)), 0.0, Value(z_13236), K_13229, i_13230)); Value X_13246 = element(t13834, 0.0); Value Y_13247 = element(t13834, 1.0); Value tint4_13248 = Value(function(w882, "tint4", 1, {K_13229}, 2));
(void)f547(c2_13235, X_13246, Y_13247, Value(m3_13240), ({ Obj* t13835 = object(7); t13835->put(NM(138), (equal(get(me_13231, NM(538), SITE(8994)), TX(696)) ? TX(696) : TX(64))); t13835->put(NM(139), Value((truthy(ahead3_13234) ? 1.0 : (-1.0)))); t13835->put(NM(148), get(K_13229, NM(148), SITE(8995))); copyInto(t13835, G.DRIVER_1255); copyInto(t13835, ((equal(get(get(get(K_13229, NM(144), SITE(8996)), NM(78), SITE(8997)), NM(49), SITE(8998)), TX(59)) && !truthy(({ const Value t13838 = get(get(K_13229, NM(144), SITE(8999)), NM(78), SITE(9000)); ({ const Value t13839[] = {get(K_13229, NM(144), SITE(9001)), get(i_13230, NM(77), SITE(9002))}; invoke(t13838, NM(374), SITE(9003), t13839, uint32_t(2)); }); }))) ? ({ const Value t13836[] = {K_13229, ({ Obj* t13837 = object(2); copyInto(t13837, G.DRIVER_1255); t13837->put(NM(56), TX(674)); Value{t13837}; })}; call(G.outfit_1198, undefined, t13836, uint32_t(2)); }) : Value(0.0))); t13835->put(NM(306), tint4_13248); t13835->put(NM(48), ({ const Value t13840 = K_13229; ({ const Value t13841[] = {({ const Value t13842 = K_13229; ({ const Value t13843[] = {get(K_13229, NM(48), SITE(9004)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13842, NM(249), SITE(9005), t13843, uint32_t(3)); }); }), Value(0.85)}; invoke(t13840, NM(248), SITE(9006), t13841, uint32_t(2)); }); })); Value{t13835}; }));
return undefined;
}
// function 32912
Value w928(const Call& c) { (void)c;     Value v_13473 = c[0]; 
return Value((num(v_13473) * 0.82));
}
// function 33511
Value w991(const Call& c) { (void)c;     Value S38_13655 = c[0]; 
return ({ Obj* t15323 = object(9); copyInto(t15323, ({ const Value t15324 = S38_13655; ({ const Value t15325[] = {TX(715)}; invoke(t15324, NM(936), SITE(9855), t15325, uint32_t(1)); }); })); t15323->put(NM(98), Value(9.0)); t15323->put(NM(99), TX(1026)); t15323->put(NM(86), TX(1027)); t15323->put(NM(92), TX(1027)); t15323->put(NM(686), TX(1028)); t15323->put(NM(698), Value(1.0)); t15323->put(NM(95), Value(0.0)); t15323->put(NM(88), Value(0.0)); Value{t15323}; });
}
// stop 33864
Value w1043(const Call& c) { (void)c;   const Value S37_13757 = c.fn->held_()[0];   
return Value(less(get(S37_13757, NM(147), SITE(10352)), Value(200.0), 1));
}
// function 33883
Value w1050(const Call& c) { (void)c;     Value a2_13774 = c[0]; 
return ({ const Value t16083 = TX(880); set(a2_13774, NM(57), t16083, SITE(10393)); t16083; });
}
// function 33884
Value w1051(const Call& c) { (void)c;   const Value S37_13769 = c.fn->held_()[0];  Value a2_13775 = c[0]; Value i_13776 = c[1]; 
return ({ const Value t16084 = a2_13775; ({ const Value t16085[] = {Value((num(get(S37_13769, NM(7), SITE(10394))) - num(i_13776))), get(S37_13769, NM(133), SITE(10395)), made(SHAPE(207), {Value(0.8)})}; invoke(t16084, NM(945), SITE(10396), t16085, uint32_t(3)); }); });
}
// function 34610
Value w1170(const Call& c) { (void)c;   const Value p_14029 = c.fn->held_()[0];  Value b_14030 = c[0]; 
return ({ const Value t17760 = b_14030; ({ const Value t17761[] = {p_14029, Value(3.0)}; invoke(t17760, NM(949), SITE(11488), t17761, uint32_t(2)); }); });
}
// function 34786
Value w1187(const Call& c) { (void)c;   const Value o_14075 = c.fn->held_()[0];   
return get(o_14075, NM(955), SITE(11750));
}
// function 35598
Value w1281(const Call& c) { (void)c;   const Value S37_14273 = c.fn->held_()[0];  Value a2_14277 = c[0]; Value i_14278 = c[1]; 
return ({ const Value t19824 = a2_14277; ({ const Value t19825[] = {Value(({ double t19826 = (num(get(S37_14273, NM(7), SITE(12950))) - 1.2); (t19826 + (num(i_14278) * 1.2)); })), get(S37_14273, NM(133), SITE(12951)), made(SHAPE(207), {Value(0.8)})}; invoke(t19824, NM(945), SITE(12952), t19825, uint32_t(3)); }); });
}
// poo 36849
static Sleeper g1419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14689 = c[0]; Value d_14690 = c[1]; Value t22365 = c[2]; if (t22365.undef()) t22365 = Value(1.0); Value big3_14691 = t22365; 
(void)({ const bool t22366 = true; set(d_14690, NM(950), Value(t22366), SITE(14561)); t22366; });
(void)({ const double t22367 = 1.0; set(d_14690, NM(791), Value(t22367), SITE(14562)); t22367; });
(void)(co_await Each{({ const Value t22368 = S37_14689; ({ const Value t22369[] = {({ const Value t22370 = S37_14689; ({ const Value t22371[] = {Value(3.0), Value(5.5)}; invoke(t22370, NM(140), SITE(14563), t22371, uint32_t(2)); }); })}; invoke(t22368, NM(881), SITE(14564), t22369, uint32_t(1)); }); })});
Value p_14692 = ({ const Value t22372 = S37_14689; ({ const Value t22373[] = {TX(28), Value(({ Value t22374 = get(d_14690, NM(7), SITE(14565)); (num(t22374) - ((num(get(d_14690, NM(139), SITE(14566))) * 0.28) * num(big3_14691))); })), add(get(d_14690, NM(133), SITE(14567)), Value(0.05)), Value(150.0), made(SHAPE(223), {big3_14691})}; invoke(t22372, NM(960), SITE(14568), t22373, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22375 = S37_14689; ({ const Value t22376[] = {Value(1.0)}; invoke(t22375, NM(881), SITE(14569), t22376, uint32_t(1)); }); })});
(void)({ const double t22377 = 0.0; set(d_14690, NM(791), Value(t22377), SITE(14570)); t22377; });
(void)(co_await Each{({ const Value t22378 = d_14690; ({ const Value t22379[] = {({ Value t22380 = get(d_14690, NM(7), SITE(14571)); add(t22380, Value((num(get(d_14690, NM(139), SITE(14572))) * 0.5))); })}; invoke(t22378, NM(945), SITE(14573), t22379, uint32_t(1)); }); })});
(void)({ const bool t22381 = false; set(d_14690, NM(950), Value(t22381), SITE(14574)); t22381; });
co_return p_14692;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 40491
Value f1539(Value o_15168, Value css12_15156, Value mixc17_15157, Value L3_15158, double air_15164) { 
return ({ const Value t24432[] = {({ const Value t24433[] = {({ const Value t24434[] = {({ const Value t24435 = L3_15158; ({ const Value t24436[] = {o_15168}; invoke(t24435, NM(282), SITE(16053), t24436, uint32_t(1)); }); }), get(L3_15158, NM(289), SITE(16054)), Value((air_15164 * 0.8))}; call(mixc17_15157, undefined, t24434, uint32_t(3)); }), get(L3_15158, NM(78), SITE(16055)), Value((0.35 * num(get(L3_15158, NM(218), SITE(16056)))))}; call(mixc17_15157, undefined, t24433, uint32_t(3)); })}; call(css12_15156, undefined, t24432, uint32_t(1)); });
}
Value w1539(const Call& c) { (void)c; const Value css12_15156 = c.fn->held_()[0]; const Value mixc17_15157 = c.fn->held_()[1]; const Value L3_15158 = c.fn->held_()[2]; const double air_15164 = num(c.fn->held_()[3]); return Value(f1539(c[0], css12_15156, mixc17_15157, L3_15158, air_15164)); }
// function 42057
Value w1572(const Call& c) { (void)c;     Value f3_15438 = c[0]; 
return ({ const Value t25167 = get(f3_15438, NM(261), SITE(16722)); ({ const Value t25168[] = {Value(function(w1573, "", 1, {f3_15438}, 2))}; invoke(t25167, NM(16), SITE(16723), t25168, uint32_t(1)); }); });
}
// plate6 42925
Value f1593(Value q2_15656, double W9_15614, double H6_15615, double s2_15610, double x02_15612, Value high4_15613) { 
Value c2_15657 = ({ const Value t25582 = global(NM(5), SITE(16897)); ({ const Value t25583[] = {TX(18)}; invoke(t25582, NM(39), SITE(16898), t25583, uint32_t(1)); }); });
(void)({ const double t25584 = W9_15614; set(c2_15657, NM(27), Value(t25584), SITE(16899)); t25584; });
(void)({ const double t25585 = H6_15615; set(c2_15657, NM(40), Value(t25585), SITE(16900)); t25585; });
Value x_15658 = ({ const Value t25586 = c2_15657; ({ const Value t25587[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t25586, NM(41), SITE(16901), t25587, uint32_t(2)); }); });
if (!truthy(q2_15656)) {
return ({ const Value t25588[] = {Value(((W9_15614 * H6_15615) * 4.0))}; construct(global(NM(1068), SITE(16902)), t25588, uint32_t(1)); });
}
(void)({ const Value t25589 = x_15658; ({ const Value t25590[] = {Value(s2_15610), Value(0.0), Value(0.0), Value((-s2_15610)), Value(((-x02_15612) * s2_15610)), Value((num(high4_15613) * s2_15610))}; invoke(t25589, NM(1069), SITE(16903), t25590, uint32_t(6)); }); });
(void)({ const Value t25591 = TX(1411); set(x_15658, NM(25), t25591, SITE(16904)); t25591; });
(void)({ const Value t25592 = x_15658; ({ const Value t25593[] = {q2_15656}; invoke(t25592, NM(176), SITE(16905), t25593, uint32_t(1)); }); });
return get(({ const Value t25594 = x_15658; ({ const Value t25595[] = {Value(0.0), Value(0.0), Value(W9_15614), Value(H6_15615)}; invoke(t25594, NM(1070), SITE(16906), t25595, uint32_t(4)); }); }), NM(659), SITE(16907));
}
// picture 43470
Value f1602(Value p_15786, double w_15787, Value h4_15788) { Globals& G = *now_; 
Value key7_15789 = glue({get(p_15786, NM(1071), SITE(16953)), TX(220), Value(double(i32(w_15787) | i32(0.0))), TX(220), Value(double(i32(num(h4_15788)) | i32(0.0)))});
Value c2_15790 = ({ const Value t25711 = G.pics_1455; ({ const Value t25712[] = {key7_15789}; invoke(t25711, NM(191), SITE(16954), t25712, uint32_t(1)); }); });
if (!truthy(c2_15790)) {
{
(void)(c2_15790 = ({ const Value t25713 = global(NM(5), SITE(16955)); ({ const Value t25714[] = {TX(18)}; invoke(t25713, NM(39), SITE(16956), t25714, uint32_t(1)); }); }));
double k_15791 = 2.0;
(void)({ const double t25715 = (w_15787 * k_15791); set(c2_15790, NM(27), Value(t25715), SITE(16957)); t25715; });
(void)({ Value t25717 = c2_15790; ({ const double t25716 = (num(h4_15788) * k_15791); set(t25717, NM(40), Value(t25716), SITE(16958)); t25716; }); });
Box* s2_15792 = box(Value(7.0));
Value r_15793 = Value(function(w1603, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15792), 0)}, 2));
(void)({ const Value t25718 = G.DRAWS_1443; const Value t25719 = element(t25718, get(p_15786, NM(1071), SITE(16959))); ({ const Value t25720[] = {({ const Value t25721 = c2_15790; ({ const Value t25722[] = {TX(19)}; invoke(t25721, NM(41), SITE(16960), t25722, uint32_t(1)); }); }), get(c2_15790, NM(27), SITE(16961)), get(c2_15790, NM(40), SITE(16962)), r_15793}; call(t25719, t25718, t25720, uint32_t(4)); }); });
if (less(get(G.pics_1455, NM(192), SITE(16963)), Value(6.0), 1)) {
(void)({ const Value t25723 = G.pics_1455; ({ const Value t25724[] = {get(({ const Value t25726 = ({ const Value t25725 = G.pics_1455; invoke(t25725, NM(458), SITE(16964), nullptr, uint32_t(0)); }); invoke(t25726, NM(514), SITE(16965), nullptr, uint32_t(0)); }), NM(515), SITE(16966))}; invoke(t25723, NM(516), SITE(16967), t25724, uint32_t(1)); }); });
}
(void)({ const Value t25727 = G.pics_1455; ({ const Value t25728[] = {key7_15789, c2_15790}; invoke(t25727, NM(194), SITE(16968), t25728, uint32_t(2)); }); });
}
}
return c2_15790;
}
// moto 46514
Value f1658(Value st4_16232) { Globals& G = *now_; 
const Value t26572 = listOf(({ const Value t26570 = ({ const Value t26568 = ({ const Value t26566 = st4_16232; ({ const Value t26567[] = {Value(5.0)}; invoke(t26566, NM(226), SITE(17514), t26567, uint32_t(1)); }); }); ({ const Value t26569[] = {TX(1451)}; invoke(t26568, NM(20), SITE(17515), t26569, uint32_t(1)); }); }); ({ const Value t26571[] = {Value(function(w1659, "", 1, {}, 2))}; invoke(t26570, NM(16), SITE(17516), t26571, uint32_t(1)); }); })); Value a2_16233 = element(t26572, 0.0); Value rim4_16234 = element(t26572, 1.0); Value disc_16235 = element(t26572, 2.0); Value hub2_16236 = element(t26572, 3.0); Value laced_16237 = ({ const Value t26573 = a2_16233; ({ const Value t26574[] = {TX(1461)}; invoke(t26573, NM(369), SITE(17517), t26574, uint32_t(1)); }); }); double n3_16238 = (truthy(laced_16237) ? num(element(({ const Value t26575 = a2_16233; ({ const Value t26576[] = {TX(220)}; invoke(t26575, NM(20), SITE(17518), t26576, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_16239 = construct(global(NM(386), SITE(17519)), nullptr, uint32_t(0)); Value hole5_16240 = construct(global(NM(386), SITE(17520)), nullptr, uint32_t(0)); const Value t26580 = listOf(({ const Value t26578 = ({ const Value t26577 = hub2_16236; truthy(t26577) ? t26577 : TX(1462); }); ({ const Value t26579[] = {TX(1)}; invoke(t26578, NM(20), SITE(17521), t26579, uint32_t(1)); }); })); Value hr_16241 = element(t26580, 0.0); Value t26581 = element(t26580, 1.0); if (t26581.undef()) t26581 = TX(1463); Value hm_16242 = t26581; Value p_16243 = construct(global(NM(386), SITE(17522)), nullptr, uint32_t(0)); Value q2_16244 = construct(global(NM(386), SITE(17523)), nullptr, uint32_t(0));
if (truthy(laced_16237)) {
{ double i_16246 = 0.0;
for (; (i_16246 < n3_16238); (i_16246 = (i_16246 + 1.0))) {
{
double t_16247 = (({ double t26583 = i_16246; (t26583 * G.TAU23_1468); }) / n3_16238); double g_16248 = ((Jmod(i_16246, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_16249 = 0.2; double b_16250 = (t_16247 + (g_16248 * 0.98));
(void)({ const Value t26584 = p_16243; ({ const Value t26585[] = {Value((h4_16249 * std::cos(b_16250))), Value((h4_16249 * std::sin(b_16250)))}; invoke(t26584, NM(181), SITE(17524), t26585, uint32_t(2)); }); });
(void)({ const Value t26586 = p_16243; ({ const Value t26587[] = {Value((0.95 * std::cos(t_16247))), Value((0.95 * std::sin(t_16247)))}; invoke(t26586, NM(180), SITE(17525), t26587, uint32_t(2)); }); });
if ((Jmod(i_16246, 4.0) == 0.0)) {
{
(void)({ const Value t26588 = q2_16244; ({ const Value t26589[] = {Value((0.1 * std::cos(t_16247))), Value((0.1 * std::sin(t_16247)))}; invoke(t26588, NM(181), SITE(17526), t26589, uint32_t(2)); }); });
(void)({ const Value t26590 = q2_16244; ({ const Value t26591[] = {Value((0.95 * std::cos(t_16247))), Value((0.95 * std::sin(t_16247)))}; invoke(t26590, NM(180), SITE(17527), t26591, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t26592 = plate6_16239; ({ const Value t26593[] = {Value(1.0), Value(0.0)}; invoke(t26592, NM(181), SITE(17528), t26593, uint32_t(2)); }); });
(void)({ const Value t26594 = plate6_16239; ({ const Value t26595[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t26594, NM(190), SITE(17529), t26595, uint32_t(5)); }); });
(void)({ const Value t26596 = plate6_16239; invoke(t26596, NM(179), SITE(17530), nullptr, uint32_t(0)); });
(void)f1633(plate6_16239, hole5_16240, element(({ const Value t26599 = ({ const Value t26597 = a2_16233; ({ const Value t26598[] = {Value(5.0)}; invoke(t26597, NM(226), SITE(17531), t26598, uint32_t(1)); }); }); ({ const Value t26600[] = {TX(529)}; invoke(t26599, NM(20), SITE(17532), t26600, uint32_t(1)); }); }), 0.0), Value(true));
(void)f1633(p_16243, q2_16244, ({ const Value t26601 = a2_16233; ({ const Value t26602[] = {Value(5.0)}; invoke(t26601, NM(226), SITE(17533), t26602, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t26603 = global(NM(50), SITE(17534)); ({ const Value t26604[] = {listed({p_16243, q2_16244, Value(0.0)}), made(SHAPE(330), {made(SHAPE(331), {laced_16237, Value(n3_16238), plate6_16239, ({ const Value t26606 = ({ const Value t26605[] = {rim4_16234}; call(global(NM(243), SITE(17535)), undefined, t26605, uint32_t(1)); }); truthy(t26606) ? t26606 : Value(1.6); }), element(({ const Value t26608 = ({ const Value t26607 = rim4_16234; truthy(t26607) ? t26607 : TX(2); }); ({ const Value t26609[] = {TX(1)}; invoke(t26608, NM(20), SITE(17536), t26609, uint32_t(1)); }); }), 1.0), (truthy(disc_16235) ? ({ const Value t26612 = ({ const Value t26610 = disc_16235; ({ const Value t26611[] = {TX(1)}; invoke(t26610, NM(20), SITE(17537), t26611, uint32_t(1)); }); }); ({ const Value t26613[] = {global(NM(1073), SITE(17538))}; invoke(t26612, NM(16), SITE(17539), t26613, uint32_t(1)); }); }) : null), Value(num(hr_16241)), hm_16242})})}; invoke(t26603, NM(443), SITE(17540), t26604, uint32_t(2)); }); });
}
// anvil 48959
Value w1759(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16954 = c[0]; Value W9_16955 = c[1]; Value seed2_16956 = c[2]; Value ph_16957 = c[3]; Value p_16958 = c[4]; const Value t28663 = c[5]; needObject(t28663); Value cx_16959 = get(t28663, NM(7), SITE(19003)); Value wa_16960 = get(t28663, NM(1163), SITE(19004)); Value k_16961 = get(t28663, NM(158), SITE(19005)); Value foot8_16962 = get(t28663, NM(203), SITE(19006)); 
Value r_16963 = ({ const Value t28664[] = {seed2_16956, Value(32.0)}; call(G.dice3_1566, undefined, t28664, uint32_t(2)); }); Value age2_16964 = ({ const Value t28668 = ({ Value t28666; t28666 = ({ const Value t28667 = p_16958; if (t28667.none()) goto L28665; get(t28667, NM(1164), SITE(19007)); }); L28665: t28666; }); !t28668.none() ? t28668 : Value(1.0); }); Value s1_16965 = ({ const Value t28669[] = {seed2_16956, Value(21.0)}; call(G.hash_228, undefined, t28669, uint32_t(2)); }); Value s2_16966 = ({ const Value t28670[] = {seed2_16956, Value(22.0)}; call(G.hash_228, undefined, t28670, uint32_t(2)); }); Value ice_16967 = ({ const Value t28671[] = {age2_16964, Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t28671, uint32_t(3)); }); Value gone2_16968 = ({ const Value t28672[] = {age2_16964, Value(1.25), Value(1.9)}; call(G.ease_227, undefined, t28672, uint32_t(3)); }); double al_16969 = ({ double t28674 = (num(cx_16959) - (num(W9_16955) * 0.05)); Jmin(t28674, (num(W9_16955) * num(({ const Value t28673[] = {Value(0.4), Value(0.54)}; call(r_16963, undefined, t28673, uint32_t(2)); })))); }); double ar_16970 = ({ double t28676 = ((num(W9_16955) * 0.94) - num(cx_16959)); Jmin(t28676, (num(wa_16960) * num(({ const Value t28675[] = {Value(1.5), Value(2.1)}; call(r_16963, undefined, t28675, uint32_t(2)); })))); }); Value top0_16971 = ({ const Value t28677[] = {Value(0.885), Value(0.915)}; call(r_16963, undefined, t28677, uint32_t(2)); }); double dome3_16972 = ({ Value t28679 = ({ const Value t28678[] = {Value(0.018), Value(0.05)}; call(r_16963, undefined, t28678, uint32_t(2)); }); (num(t28679) * (1.0 - num(gone2_16968))); }); Value droop_16973 = ({ const Value t28680[] = {Value(0.02), Value(0.06)}; call(r_16963, undefined, t28680, uint32_t(2)); }); Value thin2_16974 = ({ const Value t28681[] = {Value(0.03), Value(0.05)}; call(r_16963, undefined, t28681, uint32_t(2)); }); double rain2_16975 = ({ Value t28686 = ({ const Value t28685 = ({ Value t28683; t28683 = ({ const Value t28684 = p_16958; if (t28684.none()) goto L28682; get(t28684, NM(128), SITE(19008)); }); L28682: t28683; }); !t28685.none() ? t28685 : Value(1.0); }); (num(t28686) * (1.0 - (0.5 * num(gone2_16968)))); }); double rx_16976 = (num(cx_16959) - (num(wa_16960) * num(({ const Value t28687[] = {Value(0.1), Value(0.5)}; call(r_16963, undefined, t28687, uint32_t(2)); })))); double rw_16977 = (num(wa_16960) * num(({ const Value t28688[] = {Value(0.6), Value(0.95)}; call(r_16963, undefined, t28688, uint32_t(2)); })));
return Value(function(w1760, "", 3, {body3_16954, cx_16959, Value(ar_16970), Value(al_16969), ice_16967, s1_16965, s2_16966, k_16961, gone2_16968, ph_16957, wa_16960, top0_16971, Value(dome3_16972), thin2_16974, droop_16973, foot8_16962, Value(rain2_16975), Value(rx_16976), Value(rw_16977)}, 2));
}
// f3 51132
double f1807(double h4_17738, Value world_17733, double day17_17734, double el2_17735) { Globals& G = *now_; 
return (({ Value t30009 = get(get(({ const Value t30007 = world_17733; ({ const Value t30008[] = {Value(((day17_17734 * 24.0) + h4_17738))}; invoke(t30007, NM(336), SITE(19767), t30008, uint32_t(1)); }); }), NM(277), SITE(19768)), NM(339), SITE(19769)); (num(t30009) / G.RAD5_1623); }) - el2_17735);
}
// function 58232
Value w2077(const Call& c) { (void)c;   const double lit7_19965 = num(c.fn->held_()[0]);  Value v2_20028 = c[0]; 
return Value((num(v2_20028) * lit7_19965));
}
// function 58798
Value w2133(const Call& c) { (void)c;     Value q2_20422 = c[0]; 
return Value(({ Value t36127 = get(q2_20422, NM(1404), SITE(23256)); !equal(t36127, ({ 0.0; undefined; })); }));
}
// function 61598
Value w2457(const Call& c) { (void)c;   const Value stops2_22377 = c.fn->held_()[0]; const double per_22359 = num(c.fn->held_()[1]);  Value q2_22424 = c[0]; Value i_22425 = c[1]; 
Value o_22426 = element(stops2_22377, add(i_22425, Value(1.0))); double d_22427 = (truthy(o_22426) ? (11.5 - (({ Value t40779 = get(o_22426, NM(77), SITE(26141)); (num(t40779) - num(get(q2_22424, NM(77), SITE(26142)))); }) / per_22359)) : 0.0);
if ((d_22427 > 0.0)) {
{
(void)({ const Value t40780 = q2_22424; const Value t40782 = get(t40780, NM(1531), SITE(26143)); const double t40783 = (num(t40782) - (d_22427 / 2.0)); set(t40780, NM(1531), Value(t40783), SITE(26144)); t40783; });
(void)({ const Value t40784 = o_22426; const Value t40786 = get(t40784, NM(1531), SITE(26145)); const Value t40787 = add(t40786, Value((d_22427 / 2.0))); set(t40784, NM(1531), t40787, SITE(26146)); t40787; });
}
}
return undefined;
}
// function 63264
Value w2488(const Call& c) { (void)c;     Value l_22593 = c[0]; 
return Value(equal(l_22593, TX(1927)));
}
// chimney2 64772
Value f2502(Value K_22659, Value x_22660, Value y_22661, double w_22662, double h4_22663, Value o_22664) { Globals& G = *now_; 
const Value t41285 = K_22659; needObject(t41285); Value c2_22665 = get(t41285, NM(154), SITE(26478)); Value L3_22666 = get(t41285, NM(186), SITE(26479)); Value css12_22667 = get(t41285, NM(248), SITE(26480)); Value mixc17_22668 = get(t41285, NM(249), SITE(26481)); Value l_22670 = ({ Value t41286 = G.PROFILE_2104; element(t41286, get(o_22664, NM(56), SITE(26482))); }); Value z_22671 = get(o_22664, NM(133), SITE(26483)); Value d_22672 = get(o_22664, NM(277), SITE(26484)); Value face5_22673 = get(o_22664, NM(674), SITE(26485)); Value glowK_22675 = get(o_22664, NM(329), SITE(26486)); Value Q4_22678 = ({ const Value t41287 = l_22670; ({ const Value t41288[] = {Value(function(w2507, "", 2, {x_22660, Value(w_22662), y_22661, Value(h4_22663), o_22664}, 2))}; invoke(t41287, NM(16), SITE(26487), t41288, uint32_t(1)); }); });

(void)({ const Value t41289 = c2_22665; invoke(t41289, NM(31), SITE(26488), nullptr, uint32_t(0)); });
(void)f2508(c2_22665, Q4_22678, o_22664, y_22661);
(void)({ const Value t41291 = ({ const Value t41290[] = {f2505(face5_22673, mixc17_22668, L3_22666, glowK_22675, K_22659, z_22671)}; call(css12_22667, undefined, t41290, uint32_t(1)); }); set(c2_22665, NM(25), t41291, SITE(26489)); t41291; });
(void)({ const Value t41292 = c2_22665; invoke(t41292, NM(176), SITE(26490), nullptr, uint32_t(0)); });
(void)({ const Value t41293 = c2_22665; invoke(t41293, NM(305), SITE(26491), nullptr, uint32_t(0)); });
Value X02_22680 = element(element(Q4_22678, 0.0), 0.0); double W9_22681 = (num(element(({ const Value t41294 = Q4_22678; ({ const Value t41295[] = {Value((-1.0))}; invoke(t41294, NM(53), SITE(26492), t41295, uint32_t(1)); }); }), 0.0)) - num(X02_22680)); double foot8_22682 = (equal(get(o_22664, NM(56), SITE(26493)), TX(1930)) ? 0.48 : 0.44);
(void)({ const Value t41297 = ({ const Value t41296[] = {f2505(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_22668, L3_22666, glowK_22675, K_22659, z_22671)}; call(css12_22667, undefined, t41296, uint32_t(1)); }); set(c2_22665, NM(25), t41297, SITE(26494)); t41297; });
(void)({ const Value t41298 = c2_22665; invoke(t41298, NM(174), SITE(26495), nullptr, uint32_t(0)); });
(void)({ const Value t41299 = c2_22665; ({ const Value t41300[] = {X02_22680, add(y_22661, Value(6.0))}; invoke(t41299, NM(181), SITE(26496), t41300, uint32_t(2)); }); });
(void)({ const Value t41301 = c2_22665; ({ const Value t41302[] = {X02_22680, Value((num(y_22661) - ((h4_22663 * foot8_22682) * 0.9)))}; invoke(t41301, NM(180), SITE(26497), t41302, uint32_t(2)); }); });
double n3_22683 = 14.0;
{ double i_22699 = 0.0;
for (; (i_22699 <= n3_22683); (i_22699 = (i_22699 + 1.0))) {
(void)({ const Value t41304 = c2_22665; ({ const Value t41305[] = {add(X02_22680, Value(((W9_22681 * i_22699) / n3_22683))), Value((num(y_22661) - (h4_22663 * ((foot8_22682 - 0.03) + (0.07 * num(({ const Value t41306[] = {get(o_22664, NM(131), SITE(26498)), Value((60.0 + i_22699))}; call(G.hash_228, undefined, t41306, uint32_t(2)); })))))))}; invoke(t41304, NM(180), SITE(26499), t41305, uint32_t(2)); }); });
} }
(void)({ const Value t41307 = c2_22665; ({ const Value t41308[] = {add(X02_22680, Value(W9_22681)), add(y_22661, Value(6.0))}; invoke(t41307, NM(180), SITE(26500), t41308, uint32_t(2)); }); });
(void)({ const Value t41309 = c2_22665; invoke(t41309, NM(176), SITE(26501), nullptr, uint32_t(0)); });
(void)({ const Value t41310 = c2_22665; invoke(t41310, NM(174), SITE(26502), nullptr, uint32_t(0)); });
{ double i_22700 = 0.0;
for (; (i_22700 < 4.0); (i_22700 = (i_22700 + 1.0))) {
{
double b_22701 = (foot8_22682 * ({ double t41312 = (0.2 + (0.2 * i_22700)); (t41312 + (0.06 * num(f2503((70.0 + i_22700), o_22664)))); }));
(void)({ const Value t41313 = c2_22665; ({ const Value t41314[] = {X02_22680, Value((num(y_22661) - (h4_22663 * b_22701)))}; invoke(t41313, NM(181), SITE(26503), t41314, uint32_t(2)); }); });
{ double e_22702 = 1.0;
for (; (e_22702 <= 9.0); (e_22702 = (e_22702 + 1.0))) {
(void)({ const Value t41316 = c2_22665; ({ const Value t41317[] = {add(X02_22680, Value(((W9_22681 * e_22702) / 9.0))), Value((num(y_22661) - (h4_22663 * (b_22701 + (0.016 * (num(({ const Value t41318[] = {get(o_22664, NM(131), SITE(26504)), Value((80.0 + i_22700)), Value(e_22702)}; call(G.hash_228, undefined, t41318, uint32_t(3)); })) - 0.5))))))}; invoke(t41316, NM(180), SITE(26505), t41317, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41320 = ({ const Value t41319[] = {f2505(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_22668, L3_22666, glowK_22675, K_22659, z_22671), Value(0.55)}; call(css12_22667, undefined, t41319, uint32_t(2)); }); set(c2_22665, NM(173), t41320, SITE(26506)); t41320; });
(void)({ const double t41321 = Jmax(0.7, (h4_22663 * 0.016)); set(c2_22665, NM(177), Value(t41321), SITE(26507)); t41321; });
(void)({ const Value t41322 = c2_22665; invoke(t41322, NM(178), SITE(26508), nullptr, uint32_t(0)); });
(void)({ const Value t41323 = c2_22665; invoke(t41323, NM(174), SITE(26509), nullptr, uint32_t(0)); });
{ double i_22703 = 0.0;
for (; (i_22703 < 3.0); (i_22703 = (i_22703 + 1.0))) {
(void)({ const Value t41325 = c2_22665; ({ const Value t41326[] = {X02_22680, Value((num(y_22661) - (h4_22663 * ({ double t41327 = (0.6 + (0.13 * i_22703)); (t41327 + (0.05 * num(f2503((90.0 + i_22703), o_22664)))); })))), Value(W9_22681), Value(Jmax(0.6, (h4_22663 * 0.018)))}; invoke(t41325, NM(229), SITE(26510), t41326, uint32_t(4)); }); });
} }
(void)({ const Value t41328 = c2_22665; ({ const Value t41329[] = {X02_22680, Value((num(y_22661) - (h4_22663 * 1.02))), Value(W9_22681), Value((h4_22663 * 0.075))}; invoke(t41328, NM(229), SITE(26511), t41329, uint32_t(4)); }); });
(void)({ const Value t41331 = ({ const Value t41330[] = {f2505(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_22668, L3_22666, glowK_22675, K_22659, z_22671), Value(0.5)}; call(css12_22667, undefined, t41330, uint32_t(2)); }); set(c2_22665, NM(25), t41331, SITE(26512)); t41331; });
(void)({ const Value t41332 = c2_22665; invoke(t41332, NM(176), SITE(26513), nullptr, uint32_t(0)); });
Value shade8_22684 = f2505(({ const Value t41333[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_22673, Value(0.18)}; call(mixc17_22668, undefined, t41333, uint32_t(3)); }), mixc17_22668, L3_22666, glowK_22675, K_22659, z_22671); double hard_22685 = ({ double t41335 = ({ double t41334 = (0.24 + (0.66 * num(get(L3_22666, NM(277), SITE(26514))))); (t41334 * (0.3 + (0.7 * num(get(L3_22666, NM(278), SITE(26515)))))); }); double t41336 = (0.7 * num(glowK_22675)); Jmax(Jmax(t41335, t41336), (0.5 * num(get(L3_22666, NM(278), SITE(26516))))); });
(void)({ const Value t41337 = c2_22665; invoke(t41337, NM(174), SITE(26517), nullptr, uint32_t(0)); });
double cx_22686 = (num(x_22660) - ({ double t41338 = (num(d_22672) * w_22662); (t41338 * (0.02 + (0.06 * num(f2503(5.0, o_22664))))); })); double side7_22687 = (-num(d_22672));
(void)({ const Value t41339 = c2_22665; ({ const Value t41340[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 0.04))), Value((num(y_22661) - (h4_22663 * 1.1)))}; invoke(t41339, NM(181), SITE(26518), t41340, uint32_t(2)); }); });
(void)({ const Value t41341 = c2_22665; ({ const Value t41342[] = {Value(cx_22686), Value((num(y_22661) - (h4_22663 * 0.8)))}; invoke(t41341, NM(180), SITE(26519), t41342, uint32_t(2)); }); });
(void)({ const Value t41343 = c2_22665; ({ const Value t41344[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 0.05))), Value((num(y_22661) - (h4_22663 * 0.62)))}; invoke(t41343, NM(180), SITE(26520), t41344, uint32_t(2)); }); });
(void)({ const Value t41345 = c2_22665; ({ const Value t41346[] = {Value((cx_22686 - ((side7_22687 * w_22662) * 0.02))), Value((num(y_22661) - (h4_22663 * foot8_22682)))}; invoke(t41345, NM(180), SITE(26521), t41346, uint32_t(2)); }); });
(void)({ const Value t41347 = c2_22665; ({ const Value t41348[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 0.12))), Value((num(y_22661) - ((h4_22663 * foot8_22682) * 0.55)))}; invoke(t41347, NM(180), SITE(26522), t41348, uint32_t(2)); }); });
(void)({ const Value t41349 = c2_22665; ({ const Value t41350[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 0.06))), add(y_22661, Value(6.0))}; invoke(t41349, NM(180), SITE(26523), t41350, uint32_t(2)); }); });
(void)({ const Value t41351 = c2_22665; ({ const Value t41352[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 1.2))), add(y_22661, Value(6.0))}; invoke(t41351, NM(180), SITE(26524), t41352, uint32_t(2)); }); });
(void)({ const Value t41353 = c2_22665; ({ const Value t41354[] = {Value((cx_22686 + ((side7_22687 * w_22662) * 1.2))), Value((num(y_22661) - (h4_22663 * 1.1)))}; invoke(t41353, NM(180), SITE(26525), t41354, uint32_t(2)); }); });
(void)({ const Value t41355 = c2_22665; invoke(t41355, NM(179), SITE(26526), nullptr, uint32_t(0)); });
(void)({ const Value t41357 = ({ const Value t41356[] = {shade8_22684, Value((0.72 * hard_22685))}; call(css12_22667, undefined, t41356, uint32_t(2)); }); set(c2_22665, NM(25), t41357, SITE(26527)); t41357; });
(void)({ const Value t41358 = c2_22665; invoke(t41358, NM(176), SITE(26528), nullptr, uint32_t(0)); });
(void)({ const Value t41359 = c2_22665; invoke(t41359, NM(174), SITE(26529), nullptr, uint32_t(0)); });
double m3_22688 = Jround(num(({ const Value t41360[] = {Value((w_22662 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_224, undefined, t41360, uint32_t(3)); })));
{ double i_22704 = 0.0;
for (; (i_22704 < m3_22688); (i_22704 = (i_22704 + 1.0))) {
{
double a2_22705 = (((({ double t41362 = (i_22704 + 0.2); (t41362 + (0.6 * num(f2503((100.0 + i_22704), o_22664)))); }) / m3_22688) * 1.8) - 0.9); Value xx_22706 = add(x_22660, Value(((a2_22705 * w_22662) * 0.5))); double y02_22707 = (num(y_22661) - (h4_22663 * (0.97 - (0.06 * num(f2503((130.0 + i_22704), o_22664)))))); double y12_22708 = (num(y_22661) - (h4_22663 * ((foot8_22682 + 0.02) + (0.12 * num(f2503((150.0 + i_22704), o_22664)))))); double t_22709 = Jmax(0.7, (w_22662 * (0.006 + (0.014 * num(f2503((170.0 + i_22704), o_22664))))));
(void)({ const Value t41363 = c2_22665; ({ const Value t41364[] = {xx_22706, Value(y02_22707)}; invoke(t41363, NM(181), SITE(26530), t41364, uint32_t(2)); }); });
(void)({ const Value t41365 = c2_22665; ({ const Value t41366[] = {add(xx_22706, Value((side7_22687 * t_22709))), Value((y02_22707 + 2.0))}; invoke(t41365, NM(180), SITE(26531), t41366, uint32_t(2)); }); });
(void)({ const Value t41367 = c2_22665; ({ const Value t41368[] = {add(xx_22706, Value(((side7_22687 * t_22709) * 1.4))), Value(y12_22708)}; invoke(t41367, NM(180), SITE(26532), t41368, uint32_t(2)); }); });
(void)({ const Value t41369 = c2_22665; ({ const Value t41370[] = {xx_22706, Value((y12_22708 + (h4_22663 * 0.03)))}; invoke(t41369, NM(180), SITE(26533), t41370, uint32_t(2)); }); });
(void)({ const Value t41371 = c2_22665; invoke(t41371, NM(179), SITE(26534), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41373 = ({ const Value t41372[] = {shade8_22684, Value(((0.6 * hard_22685) + 0.12))}; call(css12_22667, undefined, t41372, uint32_t(2)); }); set(c2_22665, NM(25), t41373, SITE(26535)); t41373; });
(void)({ const Value t41374 = c2_22665; invoke(t41374, NM(176), SITE(26536), nullptr, uint32_t(0)); });
(void)({ const Value t41375 = c2_22665; invoke(t41375, NM(174), SITE(26537), nullptr, uint32_t(0)); });
{ double i_22710 = 0.0;
for (; (i_22710 < 7.0); (i_22710 = (i_22710 + 1.0))) {
{
double a2_22711 = ((-1.0) + ((2.0 * num(({ double t41377 = i_22710; add(Value(t41377), f2503((190.0 + i_22710), o_22664)); }))) / 7.0)); Value xx_22712 = add(x_22660, Value(((a2_22711 * w_22662) * 0.5))); double y02_22713 = (num(y_22661) - ((h4_22663 * foot8_22682) * (1.0 - (0.5 * std::fabs(a2_22711)))));
(void)({ const Value t41378 = c2_22665; ({ const Value t41379[] = {xx_22712, Value(y02_22713)}; invoke(t41378, NM(181), SITE(26538), t41379, uint32_t(2)); }); });
(void)({ const Value t41380 = c2_22665; ({ const Value t41381[] = {add(xx_22712, Value(((a2_22711 * w_22662) * 0.09))), Value((y02_22713 + (h4_22663 * 0.14)))}; invoke(t41380, NM(180), SITE(26539), t41381, uint32_t(2)); }); });
(void)({ const Value t41382 = c2_22665; ({ const Value t41383[] = {add(add(xx_22712, Value(((a2_22711 * w_22662) * 0.2))), Value(2.0)), Value((y02_22713 + (h4_22663 * 0.34)))}; invoke(t41382, NM(180), SITE(26540), t41383, uint32_t(2)); }); });
(void)({ const Value t41384 = c2_22665; ({ const Value t41385[] = {add(xx_22712, Value(((a2_22711 * w_22662) * 0.1))), Value((y02_22713 + (h4_22663 * 0.2)))}; invoke(t41384, NM(180), SITE(26541), t41385, uint32_t(2)); }); });
(void)({ const Value t41386 = c2_22665; invoke(t41386, NM(179), SITE(26542), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41388 = ({ const Value t41387[] = {shade8_22684, Value((0.42 * hard_22685))}; call(css12_22667, undefined, t41387, uint32_t(2)); }); set(c2_22665, NM(25), t41388, SITE(26543)); t41388; });
(void)({ const Value t41389 = c2_22665; invoke(t41389, NM(176), SITE(26544), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41390 = less(get(K_22659, NM(347), SITE(26545)), Value(0.15), 1); t41390 ? Value(t41390) : get(o_22664, NM(258), SITE(26546)); }))) {
{
(void)({ const Value t41391 = c2_22665; invoke(t41391, NM(174), SITE(26547), nullptr, uint32_t(0)); });
{ double i_22714 = 0.0;
for (; (i_22714 < 9.0); (i_22714 = (i_22714 + 1.0))) {
{
Value xx_22715 = add(X02_22680, Value(((W9_22681 * num(({ double t41393 = i_22714; add(Value(t41393), f2503((210.0 + i_22714), o_22664)); }))) / 9.0)));
(void)({ const Value t41394 = c2_22665; ({ const Value t41395[] = {xx_22715, Value((num(y_22661) - (h4_22663 * (foot8_22682 * num(f2503((220.0 + i_22714), o_22664)))))), Value((W9_22681 * 0.09)), Value(1.0)}; invoke(t41394, NM(229), SITE(26548), t41395, uint32_t(4)); }); });
}
} }
(void)({ const Value t41396 = c2_22665; ({ const Value t41397[] = {X02_22680, Value((num(y_22661) - (h4_22663 * 1.02))), Value(W9_22681), Value((h4_22663 * 0.05))}; invoke(t41396, NM(229), SITE(26549), t41397, uint32_t(4)); }); });
(void)({ const Value t41400 = ({ const Value t41398[] = {({ const Value t41399[] = {get(L3_22666, NM(78), SITE(26550)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_22666, NM(278), SITE(26551))))))}; call(mixc17_22668, undefined, t41399, uint32_t(3)); }), Value(0.85)}; call(css12_22667, undefined, t41398, uint32_t(2)); }); set(c2_22665, NM(25), t41400, SITE(26552)); t41400; });
(void)({ const Value t41401 = c2_22665; invoke(t41401, NM(176), SITE(26553), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41402 = c2_22665; invoke(t41402, NM(38), SITE(26554), nullptr, uint32_t(0)); });
(void)f2508(c2_22665, Q4_22678, o_22664, y_22661);
(void)({ const Value t41407 = ({ const Value t41403[] = {({ const Value t41404[] = {get(K_22659, NM(48), SITE(26555)), get(L3_22666, NM(289), SITE(26556)), Value(((num(({ const Value t41405 = K_22659; ({ const Value t41406[] = {z_22671}; invoke(t41405, NM(307), SITE(26557), t41406, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_22668, undefined, t41404, uint32_t(3)); }), Value(0.7)}; call(css12_22667, undefined, t41403, uint32_t(2)); }); set(c2_22665, NM(173), t41407, SITE(26558)); t41407; });
(void)({ const double t41408 = 0.9; set(c2_22665, NM(177), Value(t41408), SITE(26559)); t41408; });
(void)({ const Value t41409 = c2_22665; invoke(t41409, NM(178), SITE(26560), nullptr, uint32_t(0)); });
return undefined;
}
// season 66446
Value f2557(Value l_23073, Value d_23074) { Globals& G = *now_; 
double k_23075 = Jround(num(d_23074));
if ((equal(get(G.season_6548, NM(158), SITE(27007)), Value(k_23075)) && equal(get(G.season_6548, NM(125), SITE(27008)), l_23073))) {
return get(G.season_6548, NM(198), SITE(27009));
}
double bare6_23076 = ({ Value t42190 = ({ const Value t42188[] = {d_23074, Value(296.0), Value(312.0)}; call(G.ease_227, undefined, t42188, uint32_t(3)); }); Jmax(num(t42190), (1.0 - num(({ const Value t42189[] = {d_23074, Value(120.0), Value(142.0)}; call(G.ease_227, undefined, t42189, uint32_t(3)); })))); });
(void)({ const double t42191 = k_23075; set(G.season_6548, NM(158), Value(t42191), SITE(27010)); t42191; });
(void)({ const Value t42192 = l_23073; set(G.season_6548, NM(125), t42192, SITE(27011)); t42192; });
return ({ const Value t42202 = ({ Obj* t42193 = object(5); copyInto(t42193, l_23073); t42193->put(NM(1545), ({ Value t42195 = ({ const Value t42194[] = {d_23074}; call(G.ASPEN_2158, undefined, t42194, uint32_t(1)); }); f2558(t42195, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23076); })); t42193->put(NM(1546), ({ Value t42197 = ({ const Value t42196[] = {Value((less(add(d_23074, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23074) - 14.0))))}; call(G.COTTON_2159, undefined, t42196, uint32_t(1)); }); f2558(t42197, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23076); })); t42193->put(NM(1547), ({ Value t42199 = ({ const Value t42198[] = {Value(Jmax(1.0, (num(d_23074) - 10.0)))}; call(G.POPLAR_2160, undefined, t42198, uint32_t(1)); }); f2558(t42199, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23076); })); t42193->put(NM(15), ({ Value t42201 = ({ const Value t42200[] = {Value(Jmax(1.0, (num(d_23074) - 14.0)))}; call(G.COTTON_2159, undefined, t42200, uint32_t(1)); }); f2558(t42201, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23076); })); Value{t42193}; }); set(G.season_6548, NM(198), t42202, SITE(27012)); t42202; });
}
Value w2557(const Call& c) { (void)c;  return Value(f2557(c[0], c[1])); }
// r 66924
Value w2604(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23443 = c.fn->held_()[0];  Value n3_23447 = c[0]; 
return ({ const Value t42827[] = {get(q2_23443, NM(131), SITE(27406)), n3_23447}; call(G.hash_228, undefined, t42827, uint32_t(2)); });
}
// tiles3 67135
Value f2633(double a2_23589, double b_23590, double W9_23591, double h4_23592, double e_23593, Value P15_23576, Value t_23582) { 
(void)({ const Value t43214 = P15_23576; ({ const Value t43215[] = {listed({listed({Value((a2_23589 - 0.5)), Value(b_23590)}), listed({Value((a2_23589 + e_23593)), Value((b_23590 + h4_23592))}), listed({Value(((a2_23589 + W9_23591) - e_23593)), Value((b_23590 + h4_23592))}), listed({Value(((a2_23589 + W9_23591) + 0.5)), Value(b_23590)})}), ({ const Value t43216 = P15_23576; ({ const Value t43217[] = {t_23582}; invoke(t43216, NM(264), SITE(27616), t43217, uint32_t(1)); }); })}; invoke(t43214, NM(260), SITE(27617), t43215, uint32_t(2)); }); });
if ((less(get(P15_23576, NM(250), SITE(27618)), Value(5.0), 1) && !truthy(get(P15_23576, NM(258), SITE(27619))))) {
(void)({ const Value t43218 = P15_23576; ({ const Value t43219[] = {({ const Value t43220 = global(NM(169), SITE(27620)); ({ const Value t43221[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2634, "", 2, {Value(a2_23589), Value(e_23593), Value(b_23590), Value(h4_23592), Value(W9_23591)}, 2))}; invoke(t43220, NM(125), SITE(27621), t43221, uint32_t(2)); }); }), ({ const Value t43222 = t_23582; ({ const Value t43223[] = {Value(function(w2635, "", 1, {}, 2))}; invoke(t43222, NM(16), SITE(27622), t43223, uint32_t(1)); }); }), Value(0.7)}; invoke(t43218, NM(261), SITE(27623), t43219, uint32_t(3)); }); });
}
return undefined;
}
// hid 71789
Value f2688(Value X_23982, Value K_23961) { 
return ({ const Value t44123 = get(K_23961, NM(212), SITE(28208)); ({ const Value t44124[] = {Value(function(w2689, "", 1, {X_23982}, 2))}; invoke(t44123, NM(55), SITE(28209), t44124, uint32_t(1)); }); });
}
Value w2688(const Call& c) { (void)c; const Value K_23961 = c.fn->held_()[0]; return Value(f2688(c[0], K_23961)); }
// bicycle 72756
Value f2717(Value K_24182, double X_24183, Value z_24184, double dir_24185, double roll4_24186, Value load_24187, Value i_24188) { Globals& G = *now_; 
(void)({ const Value t44526 = K_24182; ({ const Value t44527[] = {made(SHAPE(460), {TX(2016), Value(X_24183), Value(dir_24185), Value(4.0), Value(1.8), ({ Value t44528 = listed({TX(1851), TX(2017), TX(2018)}); element(t44528, Jmod(num(i_24188), 3.0)); }), Value(roll4_24186), Value(1.0), Value(true)}), z_24184, get(get(K_24182, NM(144), SITE(28432)), NM(40), SITE(28433))}; invoke(t44526, NM(1501), SITE(28434), t44527, uint32_t(3)); }); });
Value P15_24189 = ({ const Value t44529[] = {K_24182, Value(X_24183), z_24184, get(K_24182, NM(254), SITE(28435)), Value(dir_24185)}; call(G.spot_2344, undefined, t44529, uint32_t(5)); }); Value o_24190 = ({ const Value t44530 = K_24182; ({ const Value t44531[] = {Value(((num(i_24188) * 7.0) + 3.0))}; invoke(t44530, NM(368), SITE(28436), t44531, uint32_t(1)); }); }); Value tint4_24191 = Value(function(w2718, "tint4", 1, {K_24182}, 2));
(void)({ Value t44534 = ({ Obj* t44532 = object(2); copyInto(t44532, o_24190); t44532->put(NM(156), TX(2014)); Value{t44532}; }); f2696(P15_24189, roll4_24186, t44534, tint4_24191, ({ const Value t44533 = load_24187; !truthy(t44533) ? t44533 : Value(function(w2719, "", 1, {K_24182, load_24187}, 2)); })); });
return undefined;
}
// path4 74214
Value f2748(Value c2_24311, Value top3_24325, Value y12_24328) { 
(void)({ const Value t44938 = c2_24311; invoke(t44938, NM(174), SITE(28677), nullptr, uint32_t(0)); });
(void)({ const Value t44939 = c2_24311; ({ const Value t44940[] = {element(element(top3_24325, 0.0), 0.0), y12_24328}; invoke(t44939, NM(181), SITE(28678), t44940, uint32_t(2)); }); });
for (Walk t44941(top3_24325); t44941.next();) { const Value t44942 = listOf(t44941.now()); Value x_24345 = element(t44942, 0.0); Value y_24346 = element(t44942, 1.0);
(void)({ const Value t44943 = c2_24311; ({ const Value t44944[] = {x_24345, y_24346}; invoke(t44943, NM(180), SITE(28679), t44944, uint32_t(2)); }); });
}
(void)({ const Value t44945 = c2_24311; ({ const Value t44946[] = {element(({ const Value t44947 = top3_24325; ({ const Value t44948[] = {Value((-1.0))}; invoke(t44947, NM(53), SITE(28680), t44948, uint32_t(1)); }); }), 0.0), y12_24328}; invoke(t44945, NM(180), SITE(28681), t44946, uint32_t(2)); }); });
(void)({ const Value t44949 = c2_24311; invoke(t44949, NM(179), SITE(28682), nullptr, uint32_t(0)); });
return undefined;
}
// function 78153
Value w2892(const Call& c) { (void)c;   const Value z_25578 = c.fn->held_()[0];  Value q2_25601 = c[0]; 
return Value(((((equal(get(q2_25601, NM(56), SITE(30248)), TX(194)) && ({ Value t47526 = get(q2_25601, NM(133), SITE(30249)); less(t47526, add(z_25578, Value(60.0)), 0); })) && ({ Value t47527 = get(q2_25601, NM(133), SITE(30250)); less(t47527, Value((num(z_25578) - 60.0)), 1); })) || equal(get(q2_25601, NM(56), SITE(30251)), TX(40))) || equal(get(q2_25601, NM(56), SITE(30252)), TX(41))));
}
// function 85965
Value w3023(const Call& c) { (void)c;   const Value dim15_26857 = c.fn->held_()[0]; const Value c2_26856 = c.fn->held_()[1];  Value p_26860 = c[0]; Value v_26861 = c[1]; Value t50129 = c[2]; if (t50129.undef()) t50129 = Value(true); Value s2_26862 = t50129; 
(void)({ const Value t50131 = ({ const Value t50130[] = {v_26861}; call(dim15_26857, undefined, t50130, uint32_t(1)); }); set(c2_26856, NM(25), t50131, SITE(31706)); t50131; });
(void)({ const Value t50132 = c2_26856; ({ const Value t50133[] = {p_26860}; invoke(t50132, NM(176), SITE(31707), t50133, uint32_t(1)); }); });
if (truthy(s2_26862)) {
(void)({ const Value t50134 = c2_26856; ({ const Value t50135[] = {p_26860}; invoke(t50134, NM(178), SITE(31708), t50135, uint32_t(1)); }); });
}
return undefined;
}
// function 85971
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const double id_26852 = num(c.fn->held_()[0]);  Value c2_26863 = c[0]; Value dim15_26864 = c[1]; Value put7_26865 = c[2]; 
(void)({ const Value t50136[] = {G.HULL_2712, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_26865, undefined, t50136, uint32_t(2)); });
(void)({ const Value t50137[] = {G.STRIPE_2713, element(G.SHADE_2667, Jmod(id_26852, 6.0)), Value(false)}; call(put7_26865, undefined, t50137, uint32_t(3)); });
return undefined;
}
// fb2 93386
double f3357(double k_29203, double x_29204, double y_29205, Value sd_29196) { Globals& G = *now_; 
double v_29206 = 0.0; double a2_29207 = 0.55;
{ double o_29208 = 0.0;
for (; (o_29208 < 4.0); (o_29208 = (o_29208 + 1.0))) {
{
double q3_29209 = Jpow(2.0, o_29208); double u_29210 = ((std::cos(x_29204) * 2.1) * q3_29209); double z_29211 = ((std::sin(x_29204) * 2.1) * q3_29209);
(void)(v_29206 = ({ double t55682 = v_29206; (t55682 + (({ double t55681 = a2_29207; (t55681 * num(({ Value t55680 = ({ const Value t55678[] = {sd_29196, Value((k_29203 + o_29208)), Value(((u_29210 * 1.7) + ((y_29205 * 2.3) * q3_29209)))}; call(G.noise_229, undefined, t55678, uint32_t(3)); }); add(t55680, ({ const Value t55679[] = {sd_29196, Value(((k_29203 + o_29208) + 9.0)), Value((((z_29211 * 1.9) - ((y_29205 * 1.7) * q3_29209)) + 40.0))}; call(G.noise_229, undefined, t55679, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_29207 = (a2_29207 * 0.5));
}
} }
return v_29206;
}
// tint 93955
Value w3373(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29418 = c.fn->held_()[0];  Value v_29456 = c[0]; 
return ({ const Value t56142[] = {K_29418, ({ const Value t56143[] = {v_29456}; call(G.hexa_3023, undefined, t56143, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3008, undefined, t56142, uint32_t(3)); });
}
// sill2 94119
Value f3387(Value K_29544, Value q2_29545, Value X_29546) { Globals& G = *now_; 
const Value t56359 = ({ const Value t56358[] = {K_29544, X_29546}; call(G.quadOf_3026, undefined, t56358, uint32_t(2)); }); needObject(t56359); Value quad2_29547 = get(t56359, NM(1650), SITE(35440));
(void)({ const Value t56360[] = {G.Z0_2998, Value((num(G.Z1_2999) - 0.3)), Value(0.0), Value(0.0), TX(1496), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29547, undefined, t56360, uint32_t(8)); });
const Value t56361 = K_29544; needObject(t56361); Value c2_29548 = get(t56361, NM(154), SITE(35441)); const Value t56363 = ({ const Value t56362[] = {K_29544, X_29546}; call(G.quadOf_3026, undefined, t56362, uint32_t(2)); }); needObject(t56363); Value p_29549 = get(t56363, NM(236), SITE(35442));
(void)({ double t56366 = (num(G.Z0_2998) - 0.1); Value t56367 = G.Z1_2999; f3388(Value(t56366), t56367, (-0.9), 0.9, ({ const Value t56364[] = {K_29544, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t56365[] = {K_29544}; call(G.soft5_3007, undefined, t56365, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56364, uint32_t(3)); }), c2_29548, p_29549); });
(void)({ double t56369 = (num(G.Z0_2998) - 0.1); Value t56370 = G.Z1_2999; double t56371 = ((-G.T2_3027) - 0.06); double t56372 = (G.T2_3027 + 0.06); f3388(Value(t56369), t56370, t56371, t56372, ({ const Value t56368[] = {K_29544, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3008, undefined, t56368, uint32_t(3)); }), c2_29548, p_29549); });
{ Value z_29556 = G.Z0_2998;
for (; ({ Value t56374 = z_29556; less(t56374, Value((num(G.Z1_2999) - 0.6)), 0); }); (void)(z_29556 = add(z_29556, Value(1.2)))) {
{
(void)({ Value t56377 = z_29556; Value t56378 = add(z_29556, Value(0.6)); f3388(t56377, t56378, (-0.9), (-0.5), ({ const Value t56375[] = {K_29544, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56376[] = {K_29544}; call(G.soft5_3007, undefined, t56376, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56375, uint32_t(3)); }), c2_29548, p_29549); });
(void)({ Value t56382 = add(z_29556, Value(0.6)); double t56383 = ({ Value t56379 = G.Z1_2999; Jmin(num(t56379), num(add(z_29556, Value(1.2)))); }); f3388(t56382, Value(t56383), 0.5, 0.9, ({ const Value t56380[] = {K_29544, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t56381[] = {K_29544}; call(G.soft5_3007, undefined, t56381, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56380, uint32_t(3)); }), c2_29548, p_29549); });
}
} }
(void)({ q2_29545; undefined; });
return undefined;
}
// canopy 95185
Value f3420(Value K_29770, Value B13_29771, Value look7_29772, Value P15_29773, Value x_29774, Value front6_29775) { Globals& G = *now_; 
Value n3_29776 = get(get(K_29770, NM(186), SITE(35757)), NM(218), SITE(35758)); const Value t56914 = K_29770; needObject(t56914); Value c2_29777 = get(t56914, NM(154), SITE(35759)); double N8_29778 = 9.0; Value arch4_29779 = ({ const Value t56915 = global(NM(169), SITE(35760)); ({ const Value t56916[] = {made(SHAPE(12), {Value(N8_29778)}), Value(function(w3421, "", 2, {Value(N8_29778), x_29774}, 2))}; invoke(t56915, NM(125), SITE(35761), t56916, uint32_t(2)); }); });
if (!truthy(front6_29775)) {
{
for (Walk t56917(listed({Value((-0.92)), Value(0.92)})); t56917.next();) { Value q2_29785 = t56917.now();
(void)f3422(q2_29785, B13_29771, x_29774, P15_29773);
}
return undefined;
}
}
for (Walk t56918(listed({Value((-1.0)), Value(1.0)})); t56918.next();) { Value q2_29786 = t56918.now();
(void)f3422(q2_29786, B13_29771, x_29774, P15_29773);
}
(void)({ const Value t56919[] = {B13_29771, P15_29773, arch4_29779, Value(0.36), Value(double(i32((num(x_29774) * 7.0)) | i32(0.0)))}; call(G.sacks_3073, undefined, t56919, uint32_t(5)); });
(void)({ const Value t56920 = B13_29771; ({ const Value t56921[] = {listed({arch4_29779}), Value(Jmax(1.4, (0.06 * num(get(B13_29771, NM(250), SITE(35762)))))), Value(1.0), ({ const Value t56922[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_29773, undefined, t56922, uint32_t(1)); })}; invoke(t56920, NM(261), SITE(35763), t56921, uint32_t(4)); }); });
if (less(n3_29776, Value(0.01), 1)) {
{
(void)({ const Value t56923 = c2_29777; invoke(t56923, NM(174), SITE(35764), nullptr, uint32_t(0)); });
(void)({ const Value t56924 = c2_29777; ({ const Value t56925[] = {({ const Value t56926 = B13_29771; ({ const Value t56927[] = {Value((num(x_29774) - 1.1))}; invoke(t56926, NM(108), SITE(35765), t56927, uint32_t(1)); }); }), ({ const Value t56928 = B13_29771; ({ const Value t56929[] = {Value(2.4), x_29774}; invoke(t56928, NM(256), SITE(35766), t56929, uint32_t(2)); }); })}; invoke(t56924, NM(181), SITE(35767), t56925, uint32_t(2)); }); });
(void)({ const Value t56930 = c2_29777; ({ const Value t56931[] = {({ const Value t56932 = B13_29771; ({ const Value t56933[] = {add(x_29774, Value(1.1))}; invoke(t56932, NM(108), SITE(35768), t56933, uint32_t(1)); }); }), ({ const Value t56934 = B13_29771; ({ const Value t56935[] = {Value(2.4), x_29774}; invoke(t56934, NM(256), SITE(35769), t56935, uint32_t(2)); }); })}; invoke(t56930, NM(180), SITE(35770), t56931, uint32_t(2)); }); });
(void)({ const Value t56938 = ({ const Value t56936 = K_29770; ({ const Value t56937[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_29776)))}; invoke(t56936, NM(248), SITE(35771), t56937, uint32_t(2)); }); }); set(c2_29777, NM(173), t56938, SITE(35772)); t56938; });
(void)({ const double t56939 = Jmax(1.4, (0.05 * num(get(B13_29771, NM(250), SITE(35773))))); set(c2_29777, NM(177), Value(t56939), SITE(35774)); t56939; });
(void)({ const Value t56940 = c2_29777; invoke(t56940, NM(178), SITE(35775), nullptr, uint32_t(0)); });
(void)({ const Value t56941[] = {K_29770, ({ const Value t56942 = B13_29771; ({ const Value t56943[] = {x_29774}; invoke(t56942, NM(108), SITE(35776), t56943, uint32_t(1)); }); }), ({ const Value t56944 = B13_29771; ({ const Value t56945[] = {Value(2.2), x_29774}; invoke(t56944, NM(256), SITE(35777), t56945, uint32_t(2)); }); }), Value((2.4 * num(get(B13_29771, NM(250), SITE(35778))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_29776)))}; call(G.glowAt_3072, undefined, t56941, uint32_t(6)); });
}
}
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2], c[3], c[4], c[5])); }
// run9 97185
Value f3496(Value f3_30374, Value N8_30340, Value ok2_30358) { 
Value l_30375 = Value(array());
{ double i_30376 = 0.0;
for (; less(Value(i_30376), N8_30340, 2); (i_30376 = (i_30376 + 1.0))) {
{
if ((less(Value(i_30376), N8_30340, 0) && less(element(ok2_30358, i_30376), Value(0.5), 1))) {
(void)({ const Value t58179 = l_30375; ({ const Value t58180[] = {Value(i_30376)}; invoke(t58179, NM(2), SITE(36571), t58180, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30375, SITE(36572)), Value(2.0), 1)) {
(void)({ const Value t58181[] = {l_30375}; call(f3_30374, undefined, t58181, uint32_t(1)); });
}
(void)(l_30375 = Value(array()));
}
}
}
} }
return undefined;
}
// function 97386
Value w3518(const Call& c) { (void)c;     Value q2_30556 = c[0]; 
return ({ const Value t58514 = get(q2_30556, NM(1582), SITE(36757)); truthy(t58514) ? t58514 : Value(0.0); });
}
// function 97839
Value w3555(const Call& c) { (void)c;   const Value K_30824 = c.fn->held_()[0];  Value __30855 = c[0]; Value e_30856 = c[1]; 
return Value(Jmod(num(add(e_30856, Value(std::floor((num(get(K_30824, NM(148), SITE(37189))) * 3.0))))), 3.0));
}
// function 98260
Value w3609(const Call& c) { (void)c;   const Value c2_31100 = c.fn->held_()[0]; const Value PX_31105 = c.fn->held_()[1]; const Value zn_31125 = c.fn->held_()[2]; const double Zn_31097 = num(c.fn->held_()[3]); const double H6_31099 = num(c.fn->held_()[4]); const Value a0_31122 = c.fn->held_()[5]; const Value b0_31123 = c.fn->held_()[6]; const Value PY_31106 = c.fn->held_()[7]; const Value world_31104 = c.fn->held_()[8];  Value X_31167 = c[0]; Value i_31168 = c[1]; 
return ({ const Value t60059 = c2_31100; const Value t60060 = element(t60059, (truthy(i_31168) ? TX(106) : TX(107))); ({ const Value t60061[] = {({ const Value t60062[] = {X_31167, Value(f3599(X_31167, Zn_31097, H6_31099, a0_31122, b0_31123))}; call(PX_31105, undefined, t60062, uint32_t(2)); }), ({ double t60063 = f3599(X_31167, Zn_31097, H6_31099, a0_31122, b0_31123); f3600(X_31167, Value(t60063), Value((f3598(X_31167, H6_31099, a0_31122, b0_31123) - 0.1)), PY_31106, world_31104); })}; call(t60060, t60059, t60061, uint32_t(2)); }); });
}
// H6 98551
Value f3634(Value X_31392, Value world_31385) { 
return ({ const Value t60625 = world_31385; ({ const Value t60626[] = {X_31392}; invoke(t60625, NM(40), SITE(37808), t60626, uint32_t(1)); }); });
}
// kombinat 99520
Value f3707(Value K_31976, Value i_31977, Value T5_31978) { Globals& G = *now_; 
Value P15_31979 = ({ const Value t62367[] = {K_31976, T5_31978}; call(G.at7_3264, undefined, t62367, uint32_t(2)); }); Value q2_31980 = get(T5_31978, NM(255), SITE(38621)); const Value t62368 = K_31976; needObject(t62368); Value L3_31981 = get(t62368, NM(186), SITE(38622)); double n3_31982 = 9.0; Value st4_31983 = ({ const Value t62369 = T5_31978; ({ const Value t62370[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62369, NM(255), SITE(38623), t62370, uint32_t(1)); }); });
(void)({ const Value t62371[] = {K_31976, P15_31979, Value(190.0), T5_31978}; call(G.quay3_3277, undefined, t62371, uint32_t(4)); });
{ double e_31986 = 0.0;
for (; (e_31986 < 7.0); (e_31986 = (e_31986 + 1.0))) {
{
double a2_31987 = ({ double t62375 = ((-150.0) + (e_31986 * 22.0)); (t62375 + (6.0 * num(({ const Value t62373 = T5_31978; ({ const Value t62374[] = {Value(e_31986)}; invoke(t62373, NM(152), SITE(38624), t62374, uint32_t(1)); }); })))); });
(void)({ const Value t62376 = P15_31979; ({ const Value t62377[] = {Value(a2_31987), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62378 = T5_31978; ({ const Value t62379[] = {Value((20.0 + e_31986))}; invoke(t62378, NM(152), SITE(38625), t62379, uint32_t(1)); }); }))))), ({ const Value t62380[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_31980, undefined, t62380, uint32_t(1)); })}; invoke(t62376, NM(107), SITE(38626), t62377, uint32_t(5)); }); });
}
} }
{ double e_31988 = 0.0;
for (; (e_31988 < 6.0); (e_31988 = (e_31988 + 1.0))) {
{
double a2_31989 = (14.0 + (e_31988 * 21.0)); double h4_31990 = (34.0 + (40.0 * num(({ const Value t62382 = T5_31978; ({ const Value t62383[] = {Value((40.0 + e_31988))}; invoke(t62382, NM(152), SITE(38627), t62383, uint32_t(1)); }); }))));
(void)({ const Value t62384 = P15_31979; ({ const Value t62385[] = {Value(a2_31989), Value(0.0), Value(5.0), Value(h4_31990), st4_31983}; invoke(t62384, NM(107), SITE(38628), t62385, uint32_t(5)); }); });
(void)({ const Value t62386 = P15_31979; ({ const Value t62387[] = {({ const Value t62388 = global(NM(169), SITE(38629)); ({ const Value t62389[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3708, "", 2, {Value(a2_31989), Value(h4_31990)}, 2))}; invoke(t62388, NM(125), SITE(38630), t62389, uint32_t(2)); }); }), st4_31983, Value(1.0)}; invoke(t62386, NM(261), SITE(38631), t62387, uint32_t(3)); }); });
}
} }
Value l_31984 = Value(array());
{ double e_31993 = 0.0;
for (; (e_31993 < 14.0); (e_31993 = (e_31993 + 1.0))) {
(void)({ const Value t62391 = l_31984; ({ const Value t62392[] = {listed({listed({Value((10.0 + (e_31993 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_31993 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_31993 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62393 = T5_31978; ({ const Value t62394[] = {Value((60.0 + e_31993))}; invoke(t62393, NM(152), SITE(38632), t62394, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_31993 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62395 = T5_31978; ({ const Value t62396[] = {Value((60.0 + e_31993))}; invoke(t62395, NM(152), SITE(38633), t62396, uint32_t(1)); }); })))))})})}; invoke(t62391, NM(2), SITE(38634), t62392, uint32_t(2)); }); });
} }
(void)({ const Value t62397 = P15_31979; ({ const Value t62398[] = {l_31984, st4_31983, Value(1.1)}; invoke(t62397, NM(261), SITE(38635), t62398, uint32_t(3)); }); });
for (Walk t62399(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62399.next();) { const Value t62400 = listOf(t62399.now()); Value a2_31994 = element(t62400, 0.0); Value h4_31995 = element(t62400, 1.0); Value red_31996 = element(t62400, 2.0);
{
(void)({ const Value t62401 = P15_31979; ({ const Value t62402[] = {listed({listed({Value((num(a2_31994) - 3.4)), Value(0.0)}), listed({Value((num(a2_31994) - 2.0)), h4_31995}), listed({add(a2_31994, Value(2.0)), h4_31995}), listed({add(a2_31994, Value(3.4)), Value(0.0)})}), ({ const Value t62403[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_31980, undefined, t62403, uint32_t(1)); })}; invoke(t62401, NM(260), SITE(38636), t62402, uint32_t(2)); }); });
if (truthy(red_31996)) {
{ double e_31997 = 0.0;
for (; (e_31997 < 4.0); (e_31997 = (e_31997 + 1.0))) {
(void)({ const Value t62405 = P15_31979; ({ const Value t62406[] = {Value(({ double t62407 = (num(a2_31994) - 2.8); (t62407 + (0.16 * e_31997)); })), Value((num(h4_31995) * (0.32 + (e_31997 * 0.19)))), Value((5.4 - (0.3 * e_31997))), Value((num(h4_31995) * 0.09)), ({ const Value t62408[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_31980, undefined, t62408, uint32_t(1)); }), Value(false)}; invoke(t62405, NM(107), SITE(38637), t62406, uint32_t(6)); }); });
} }
}
(void)({ const Value t62409[] = {K_31976, P15_31979, a2_31994, h4_31995, Value(5.0), Value(60.0), Value(0.8), a2_31994}; call(G.steam_3206, undefined, t62409, uint32_t(8)); });
if ((less(({ const Value t62410[] = {K_31976}; call(G.eve3_3157, undefined, t62410, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_31976, NM(148), SITE(38638))) * 2.2)), a2_31994))) > 0.0))) {
(void)({ const Value t62411 = T5_31978; ({ const Value t62412[] = {({ const Value t62413 = P15_31979; ({ const Value t62414[] = {a2_31994}; invoke(t62413, NM(108), SITE(38639), t62414, uint32_t(1)); }); }), ({ const Value t62415 = P15_31979; ({ const Value t62416[] = {h4_31995}; invoke(t62415, NM(256), SITE(38640), t62416, uint32_t(1)); }); }), Value(2.0), G.RED16_3141}; invoke(t62411, NM(219), SITE(38641), t62412, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62417[] = {K_31976}; call(G.eve3_3157, undefined, t62417, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_31998 = Value(array());
{ double e_31999 = 0.0;
for (; (e_31999 < 90.0); (e_31999 = (e_31999 + 1.0))) {
(void)({ const Value t62419 = pts3_31998; ({ const Value t62420[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62421 = T5_31978; ({ const Value t62422[] = {Value((100.0 + e_31999))}; invoke(t62421, NM(152), SITE(38642), t62422, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62423 = T5_31978; ({ const Value t62424[] = {Value((200.0 + e_31999))}; invoke(t62423, NM(152), SITE(38643), t62424, uint32_t(1)); }); })), 2.4))))})}; invoke(t62419, NM(2), SITE(38644), t62420, uint32_t(1)); }); });
} }
(void)({ const Value t62425[] = {K_31976, P15_31979, pts3_31998, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62426[] = {K_31976}; call(G.eve3_3157, undefined, t62426, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2482, undefined, t62425, uint32_t(6)); });
}
}
double fl_31985 = (6.0 + (2.0 * num(({ const Value t62427[] = {Value(3.0), Value(9.0), Value((num(get(K_31976, NM(148), SITE(38645))) * 3.0))}; call(G.noise_229, undefined, t62427, uint32_t(3)); }))));
(void)({ const Value t62428 = P15_31979; ({ const Value t62429[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_31985 * 0.6))), Value((-60.0)), Value((58.0 + fl_31985))}), listed({Value((-57.6)), Value((58.0 + (fl_31985 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62430 = K_31976; ({ const Value t62431[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62430, NM(248), SITE(38646), t62431, uint32_t(2)); }); })}; invoke(t62428, NM(501), SITE(38647), t62429, uint32_t(2)); }); });
(void)({ const Value t62432 = P15_31979; ({ const Value t62433[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_31983, Value(1.4)}; invoke(t62432, NM(261), SITE(38648), t62433, uint32_t(3)); }); });
if (less(({ const Value t62434[] = {K_31976}; call(G.eve3_3157, undefined, t62434, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62435[] = {K_31976, ({ const Value t62436 = P15_31979; ({ const Value t62437[] = {Value((-60.0))}; invoke(t62436, NM(108), SITE(38649), t62437, uint32_t(1)); }); }), ({ const Value t62438 = P15_31979; ({ const Value t62439[] = {Value(62.0)}; invoke(t62438, NM(256), SITE(38650), t62439, uint32_t(1)); }); }), Value((30.0 * num(get(P15_31979, NM(250), SITE(38651))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62440[] = {K_31976}; call(G.eve3_3157, undefined, t62440, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t62435, uint32_t(6)); });
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0], c[1], c[2])); }
// farm 99612
Value f3718(Value K_32044, Value P15_32045, double x_32046, Value s2_32047, Value o_32048) { Globals& G = *now_; if (missing(o_32048)) o_32048 = Value(object()); 
Value f3_32049 = ({ const Value t62592[] = {K_32044}; call(G.near6_2424, undefined, t62592, uint32_t(1)); }); Value tile_32051 = ({ const Value t62593[] = {({ Value t62595 = G.TILE5_3252; element(t62595, ({ const Value t62594[] = {s2_32047, Value(3.0)}; call(G.mod2_3211, undefined, t62594, uint32_t(2)); })); })}; call(f3_32049, undefined, t62593, uint32_t(1)); }); Value wood4_32052 = ({ const Value t62596[] = {({ Value t62598 = G.WOOD4_3253; element(t62598, ({ const Value t62597[] = {add(s2_32047, Value(1.0)), Value(3.0)}; call(G.mod2_3211, undefined, t62597, uint32_t(2)); })); })}; call(f3_32049, undefined, t62596, uint32_t(1)); }); double w_32053 = 15.0;
(void)({ const Value t62599 = P15_32045; ({ const Value t62600[] = {Value((x_32046 - (w_32053 / 2.0))), Value(0.0), Value(w_32053), Value(3.4), ({ const Value t62601[] = {G.PLASTER4_3254}; call(f3_32049, undefined, t62601, uint32_t(1)); })}; invoke(t62599, NM(107), SITE(38740), t62600, uint32_t(5)); }); });
(void)({ const Value t62602[] = {K_32044, P15_32045, Value((x_32046 - (w_32053 * 0.44))), Value(0.7), Value((w_32053 * 0.42)), Value(1.9), Value(6.0), s2_32047, wood4_32052}; call(G.shoji_3256, undefined, t62602, uint32_t(9)); });
(void)({ const Value t62603[] = {K_32044, P15_32045, Value((x_32046 + (w_32053 * 0.04))), Value(0.7), Value((w_32053 * 0.26)), Value(1.9), Value(4.0), add(s2_32047, Value(1.0)), wood4_32052}; call(G.shoji_3256, undefined, t62603, uint32_t(9)); });
(void)({ const Value t62604 = P15_32045; ({ const Value t62605[] = {Value((x_32046 + (w_32053 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32052}; invoke(t62604, NM(107), SITE(38741), t62605, uint32_t(5)); }); });
(void)({ const Value t62606 = P15_32045; ({ const Value t62607[] = {Value((x_32046 - (w_32053 / 2.0))), Value(0.0), Value(w_32053), Value(0.6), wood4_32052, Value(false)}; invoke(t62606, NM(107), SITE(38742), t62607, uint32_t(6)); }); });
(void)({ const Value t62608[] = {K_32044, P15_32045, Value(x_32046), Value(w_32053), Value(3.3), Value(2.2), tile_32051, made(SHAPE(589), {Value(1.3), TX(185), Value(false)})}; call(G.roof2_3166, undefined, t62608, uint32_t(8)); });
(void)({ const Value t62609 = P15_32045; ({ const Value t62610[] = {Value((x_32046 - (w_32053 * 0.27))), Value(4.9), Value((w_32053 * 0.54)), Value(1.7), ({ const Value t62611[] = {G.PLASTER4_3254}; call(f3_32049, undefined, t62611, uint32_t(1)); })}; invoke(t62609, NM(107), SITE(38743), t62610, uint32_t(5)); }); });
(void)({ const Value t62612[] = {K_32044, P15_32045, Value((x_32046 - (w_32053 * 0.22))), Value(5.2), Value((w_32053 * 0.44)), Value(1.1), Value(6.0), add(s2_32047, Value(2.0)), wood4_32052}; call(G.shoji_3256, undefined, t62612, uint32_t(9)); });
(void)({ const Value t62613[] = {K_32044, P15_32045, Value(x_32046), Value((w_32053 * 0.54)), Value(6.5), Value(2.4), tile_32051, made(SHAPE(564), {Value(1.0)})}; call(G.roof2_3166, undefined, t62613, uint32_t(8)); });
(void)({ const Value t62614[] = {K_32044, P15_32045, Value((x_32046 + (w_32053 * 0.72))), Value(6.0), add(s2_32047, Value(1.0))}; call(G.storehouse_3263, undefined, t62614, uint32_t(5)); });
(void)({ const Value t62615 = P15_32045; ({ const Value t62616[] = {Value(((x_32046 - w_32053) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62617[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32049, undefined, t62617, uint32_t(1)); })}; invoke(t62615, NM(107), SITE(38744), t62616, uint32_t(5)); }); });
(void)({ const Value t62618 = P15_32045; ({ const Value t62619[] = {Value(((x_32046 - w_32053) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62620[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32049, undefined, t62620, uint32_t(1)); })}; invoke(t62618, NM(107), SITE(38745), t62619, uint32_t(5)); }); });
(void)({ const Value t62621 = P15_32045; ({ const Value t62622[] = {listed({listed({Value(((x_32046 - w_32053) - 3.6)), Value(3.1)}), listed({Value(((x_32046 - w_32053) - 3.0)), Value(4.2)}), listed({Value(((x_32046 - w_32053) + 5.0)), Value(4.4)}), listed({Value(((x_32046 - w_32053) + 5.6)), Value(3.1)})}), ({ const Value t62623[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32049, undefined, t62623, uint32_t(1)); })}; invoke(t62621, NM(260), SITE(38746), t62622, uint32_t(2)); }); });
(void)({ const Value t62624[] = {K_32044, P15_32045, Value((x_32046 - (w_32053 * 0.56))), Value(4.4), TX(2398), ({ const Value t62625[] = {s2_32047, Value(6.0)}; call(G.mod2_3211, undefined, t62625, uint32_t(2)); })}; call(G.grow2_3198, undefined, t62624, uint32_t(6)); });
(void)({ const Value t62626[] = {K_32044, P15_32045, Value((x_32046 + (w_32053 * 1.24))), Value(5.4), TX(2296), ({ const Value t62627[] = {add(s2_32047, Value(2.0)), Value(6.0)}; call(G.mod2_3211, undefined, t62627, uint32_t(2)); })}; call(G.grow2_3198, undefined, t62626, uint32_t(6)); });
if (truthy(({ const Value t62632 = ({ const bool t62631 = !equal(get(o_32048, NM(1680), SITE(38747)), Value(false)); !t62631 ? Value(t62631) : ({ const Value t62628 = G.WHEN_3150; ({ const Value t62629[] = {({ const Value t62630[] = {K_32044}; call(G.dayOf2_3145, undefined, t62630, uint32_t(1)); })}; invoke(t62628, NM(1680), SITE(38748), t62629, uint32_t(1)); }); }); }); !truthy(t62632) ? t62632 : Value(less(f3719(5.0, s2_32047), Value(0.55), 0)); }))) {
(void)f3720(K_32044, P15_32045, (x_32046 - (w_32053 * 0.8)), 11.0, s2_32047);
}
return undefined;
}
// function 103912
Value w3807(const Call& c) { Globals& G = *now_; (void)c;   const double key7_32777 = num(c.fn->held_()[0]); Box* m3_32801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32778 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_32803 = c[0]; 
return ({ const Value t63887[] = {Value(key7_32777), ({ Value t63888 = add(Value(1850.0), e_32803); add(t63888, Value((50.0 * num(m3_32801->v)))); }), i_32778->v}; call(G.hash_228, undefined, t63887, uint32_t(3)); });
}
// share8 104573
Value f3945(Value e_33642, Value o_33613) { Globals& G = *now_; 
return (truthy(get(e_33642, NM(580), SITE(40528))) ? Value(0.97) : (truthy(get(o_33613, NM(47), SITE(40527))) ? ({ const Value t65307[] = {Value((1.1 - (({ Value t65308 = get(e_33642, NM(197), SITE(40525)); (num(t65308) - num(get(o_33613, NM(438), SITE(40526)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t65307, uint32_t(3)); }) : Value(0.0)));
}
Value w3945(const Call& c) { (void)c; const Value o_33613 = c.fn->held_()[0]; return Value(f3945(c[0], o_33613)); }
// function 105332
Value w4002(const Call& c) { (void)c;   const Value out10_34039 = c.fn->held_()[0];  Value p2_34097 = c[0]; Value o_34098 = c[1]; Value y2_34099 = c[2]; 
return f3990(p2_34097, o_34098, (num(y2_34099) - num(get(p2_34097, NM(215), SITE(40910)))), out10_34039);
}
// patch6 108473
Value f4087(Value X_34856, Value o_34857, double l_34858, double w_34859, Value f3_34860, double k_34861, Value out10_34848) { if (missing(k_34861)) k_34861 = 0.0; 
return ({ const Value t67284 = out10_34848; ({ const Value t67285[] = {made(SHAPE(615), {listed({listed({X_34856, add(o_34857, Value(k_34861))}), listed({add(X_34856, Value((l_34858 * 0.3))), Value((num(o_34857) - (w_34859 * 0.1)))}), listed({add(X_34856, Value(l_34858)), add(o_34857, Value((k_34861 * 0.5)))}), listed({add(X_34856, Value((l_34858 * 0.85))), add(o_34857, Value((w_34859 * 0.9)))}), listed({add(X_34856, Value((l_34858 * 0.2))), add(o_34857, Value(w_34859))})}), f3_34860})}; invoke(t67284, NM(2), SITE(41522), t67285, uint32_t(1)); }); });
}
// function 108534
Value w4104(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value out10_34848 = c.fn->held_()[1];  Value i_34948 = c[0]; Value X_34949 = c[1]; Value h4_34950 = c[2]; 
for (Walk t67374(listed({listed({add(L3_34849, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67374.next();) { const Value t67375 = listOf(t67374.now()); Value o0_34951 = element(t67375, 0.0); Value w0_34952 = element(t67375, 1.0); Value j_34953 = element(t67375, 2.0);
if (less(({ const Value t67376[] = {j_34953}; call(h4_34950, undefined, t67376, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_34954 = (1.0 + (2.1 * num(({ const Value t67377[] = {j_34953, Value(1.0)}; call(h4_34950, undefined, t67377, uint32_t(2)); })))); double l_34955 = (1.3 + (5.2 * Jpow(num(({ const Value t67378[] = {j_34953, Value(2.0)}; call(h4_34950, undefined, t67378, uint32_t(2)); })), 1.5)));
(void)({ Value t67384 = add(X_34949, Value((3.0 * num(({ const Value t67379[] = {j_34953, Value(3.0)}; call(h4_34950, undefined, t67379, uint32_t(2)); }))))); Value t67385 = add(o0_34951, Value(({ double t67381 = (num(w0_34952) - w_34954); (t67381 * num(({ const Value t67380[] = {j_34953, Value(4.0)}; call(h4_34950, undefined, t67380, uint32_t(2)); }))); }))); Value t67386 = ({ Value t67383 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67383, double(i32((num(({ const Value t67382[] = {j_34953, Value(5.0)}; call(h4_34950, undefined, t67382, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4099(t67384, l_34955, t67385, w_34954, t67386, Value(function(w4105, "", 0, {h4_34950, j_34953}, 2)), MISSING, out10_34848); });
}
}
}
return undefined;
}
// marks 108762
Value w4131(const Call& c) { (void)c;      
return Value(array());
}
// function 108786
Value w4144(const Call& c) { (void)c;   const Value f3_35166 = c.fn->held_()[0];  Value v_35184 = c[0]; Value i_35185 = c[1]; 
return Value(std::sqrt((num(v_35184) * num(element(f3_35166, i_35185)))));
}
// steps2 111110
Value f4206(Value s2_35759) { Globals& G = *now_; 
if (truthy(({ const Value t68876 = ({ const Value t68875 = get(s2_35759, NM(1763), SITE(42539)); !truthy(t68875) ? t68875 : Value(equal(get(s2_35759, NM(56), SITE(42540)), TX(2462))); }); !truthy(t68876) ? t68876 : Value(less(get(s2_35759, NM(887), SITE(42541)), Value(3.0), 1)); }))) {
{
double m4_35770 = (num(({ Value t68877 = get(s2_35759, NM(237), SITE(42542)); add(t68877, get(s2_35759, NM(238), SITE(42543))); })) / 2.0); Value a3_35771 = add(get(s2_35759, NM(237), SITE(42544)), Value(0.06)); double b2_35772 = (num(get(s2_35759, NM(238), SITE(42545))) - 0.06);
double y2_35773 = (num(get(s2_35759, NM(240), SITE(42546))) - 0.5);
for (Walk t68878(get(s2_35759, NM(236), SITE(42547))); t68878.next();) { const Value t68879 = listOf(t68878.now()); Value x_35775 = element(t68879, 0.0); Value v_35776 = element(t68879, 1.0);
{
double e_35777 = ({ double t68880 = (num(x_35775) - num(a3_35771)); Jmin(t68880, (b2_35772 - num(x_35775))); });
if (((e_35777 > 0.3) && (e_35777 < ((m4_35770 - num(a3_35771)) - 0.2)))) {
(void)(y2_35773 = ({ double t68884 = y2_35773; Jmin(t68884, num(({ Value t68883 = get(s2_35759, NM(239), SITE(42548)); add(t68883, Value((({ double t68882 = Jmax(0.1, ({ double t68881 = (num(v_35776) - 0.12); (t68881 - num(get(s2_35759, NM(239), SITE(42549)))); })); (t68882 * (m4_35770 - num(a3_35771))); }) / e_35777))); }))); }));
}
}
}
if (({ double t68885 = y2_35773; less(Value(t68885), add(get(s2_35759, NM(239), SITE(42550)), Value(0.5)), 0); })) {
return null;
}
Value D11_35774 = get(s2_35759, NM(887), SITE(42551));
(void)({ const double t68886 = 0.45; set(s2_35759, NM(887), Value(t68886), SITE(42552)); t68886; });
(void)({ const double t68887 = 1.0; set(s2_35759, NM(359), Value(t68887), SITE(42553)); t68887; });
return ({ Obj* t68888 = object(15); copyInto(t68888, s2_35759); t68888->put(NM(236), listed({listed({a3_35771, get(s2_35759, NM(239), SITE(42554))}), listed({Value(b2_35772), get(s2_35759, NM(239), SITE(42555))}), listed({Value(m4_35770), Value(y2_35773)})})); t68888->put(NM(237), a3_35771); t68888->put(NM(238), Value(b2_35772)); t68888->put(NM(240), Value(y2_35773)); t68888->put(NM(197), Value(({ double t68889 = y2_35773; (t68889 - num(get(s2_35759, NM(239), SITE(42556)))); }))); t68888->put(NM(13), Value(0.0)); t68888->put(NM(468), Value((b2_35772 - num(a3_35771)))); t68888->put(NM(121), add(get(s2_35759, NM(121), SITE(42557)), Value(0.3))); t68888->put(NM(887), Value((num(D11_35774) - 0.3))); t68888->put(NM(140), Value((num(get(s2_35759, NM(140), SITE(42558))) - 0.5))); t68888->put(NM(1765), Value(1.0)); t68888->put(NM(359), Value(0.0)); t68888->put(NM(1763), Value(0.0)); t68888->put(NM(269), Value(array())); Value{t68888}; });
}
}
if (truthy(({ const Value t68898 = ({ const Value t68897 = ({ const Value t68896 = ({ const Value t68895 = ({ const Value t68894 = ({ const Value t68892 = ({ const Value t68891 = ({ const bool t68890 = !equal(get(s2_35759, NM(56), SITE(42559)), TX(2462)); t68890 ? Value(t68890) : get(s2_35759, NM(264), SITE(42560)); }); truthy(t68891) ? t68891 : get(s2_35759, NM(1196), SITE(42561)); }); truthy(t68892) ? t68892 : Value(equal(get(s2_35759, NM(1759), SITE(42562)), TX(2460))); }); truthy(t68894) ? t68894 : Value(({ Value t68893 = get(s2_35759, NM(13), SITE(42563)); less(t68893, Value((0.5 * num(get(s2_35759, NM(468), SITE(42564))))), 1); })); }); truthy(t68895) ? t68895 : Value(less(lengthOf(get(s2_35759, NM(236), SITE(42565)), SITE(42566)), Value(8.0), 0)); }); truthy(t68896) ? t68896 : Value(less(get(s2_35759, NM(4), SITE(42567)), Value(3.0), 0)); }); truthy(t68897) ? t68897 : Value(less(get(s2_35759, NM(4), SITE(42568)), Value(30.0), 1)); }); truthy(t68898) ? t68898 : Value(less(get(s2_35759, NM(887), SITE(42569)), Value(3.0), 0)); }))) {
return null;
}
Value p_35760 = ({ const Value t68899[] = {get(s2_35759, NM(236), SITE(42570))}; call(G.ccw_3686, undefined, t68899, uint32_t(1)); });
double n3_35761 = 0.0;
{ double i_35778 = 0.0;
for (; ({ double t68901 = i_35778; less(Value(t68901), lengthOf(p_35760, SITE(42571)), 0); }); (i_35778 = (i_35778 + 1.0))) {
{
Value a3_35779 = element(p_35760, i_35778); Value b2_35780 = element(p_35760, ({ double t68902 = (i_35778 + 1.0); Jmod(t68902, num(lengthOf(p_35760, SITE(42572)))); }));
if (((less(({ const Value t68903[] = {Value(({ Value t68904 = element(a3_35779, 1.0); (num(t68904) - num(element(b2_35780, 1.0))); }))}; call(G.abs10_3670, undefined, t68903, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t68905[] = {Value(({ Value t68906 = element(a3_35779, 0.0); (num(t68906) - num(element(b2_35780, 0.0))); }))}; call(G.abs10_3670, undefined, t68905, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t68907 = element(a3_35779, 1.0); less(t68907, add(get(s2_35759, NM(239), SITE(42573)), Value(0.1)), 1); }))) {
(n3_35761 = (n3_35761 + 1.0));
}
}
} }
if ((n3_35761 < 4.0)) {
return null;
}
double ya_35762 = (-1000000000.0); double yb_35763 = (-1000000000.0);
for (Walk t68908(p_35760); t68908.next();) { Value q2_35781 = t68908.now();
{
if (less(({ const Value t68909[] = {Value(({ Value t68910 = element(q2_35781, 0.0); (num(t68910) - num(get(s2_35759, NM(237), SITE(42574)))); }))}; call(G.abs10_3670, undefined, t68909, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_35762 = ({ double t68911 = ya_35762; Jmax(t68911, num(element(q2_35781, 1.0))); }));
}
if (less(({ const Value t68912[] = {Value(({ Value t68913 = element(q2_35781, 0.0); (num(t68913) - num(get(s2_35759, NM(238), SITE(42575)))); }))}; call(G.abs10_3670, undefined, t68912, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_35763 = ({ double t68914 = yb_35763; Jmax(t68914, num(element(q2_35781, 1.0))); }));
}
}
}
double y_35764 = (({ double t68915 = ya_35762; Jmin(t68915, yb_35763); }) - 0.25); double m3_35765 = (num(({ Value t68916 = get(s2_35759, NM(237), SITE(42576)); add(t68916, get(s2_35759, NM(238), SITE(42577))); })) / 2.0); Value a2_35766 = add(get(s2_35759, NM(237), SITE(42578)), Value(0.06)); double b_35767 = (num(get(s2_35759, NM(238), SITE(42579))) - 0.06);
if ((less(Value(y_35764), add(get(s2_35759, NM(239), SITE(42580)), Value(0.05)), 0) || (y_35764 > (num(get(s2_35759, NM(240), SITE(42581))) - 1.0)))) {
return null;
}
Value D10_35768 = get(s2_35759, NM(887), SITE(42582));
(void)({ const double t68917 = 0.5; set(s2_35759, NM(887), Value(t68917), SITE(42583)); t68917; });
(void)({ const double t68918 = 1.0; set(s2_35759, NM(359), Value(t68918), SITE(42584)); t68918; });
Value h4_35769 = ({ Obj* t68919 = object(10); copyInto(t68919, s2_35759); t68919->put(NM(236), listed({listed({a2_35766, get(s2_35759, NM(239), SITE(42585))}), listed({Value(b_35767), get(s2_35759, NM(239), SITE(42586))}), listed({Value(b_35767), Value(y_35764)}), listed({Value(m3_35765), Value((num(get(s2_35759, NM(240), SITE(42587))) - 0.55))}), listed({a2_35766, Value(y_35764)})})); t68919->put(NM(237), a2_35766); t68919->put(NM(238), Value(b_35767)); t68919->put(NM(240), Value((num(get(s2_35759, NM(240), SITE(42588))) - 0.55))); t68919->put(NM(121), add(get(s2_35759, NM(121), SITE(42589)), Value(0.3))); t68919->put(NM(887), Value((num(D10_35768) - 0.3))); t68919->put(NM(140), Value((num(get(s2_35759, NM(140), SITE(42590))) - 0.5))); t68919->put(NM(1765), Value(1.0)); t68919->put(NM(359), Value(0.0)); Value{t68919}; });
return h4_35769;
}
// atCut 111391
Value f4229(Value a2_35863, Value b_35864, Value cut3_35850, Value c0_35851, Value c1_35852) { Globals& G = *now_; 
return ({ const Value t69296 = cut3_35850; !truthy(t69296) ? t69296 : Value((((!truthy(element(cut3_35850, 2.0)) && less(({ const Value t69292[] = {Value((num(element(a2_35863, 0.0)) - num(c0_35851)))}; call(G.abs10_3670, undefined, t69292, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69293[] = {Value((num(element(b_35864, 0.0)) - num(c0_35851)))}; call(G.abs10_3670, undefined, t69293, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_35850, 3.0)) && less(({ const Value t69294[] = {Value((num(element(a2_35863, 0.0)) - num(c1_35852)))}; call(G.abs10_3670, undefined, t69294, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69295[] = {Value((num(element(b_35864, 0.0)) - num(c1_35852)))}; call(G.abs10_3670, undefined, t69295, uint32_t(1)); }), Value(0.001), 0)))); });
}
// ring7 111449
Value w4247(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35867 = c.fn->held_()[0]; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_35874 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_35875 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V4_35849 = c.fn->held_()[5]; Box* at15_35873 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_35972 = c[0]; Value y02_35973 = c[1]; Value y12_35974 = c[2]; Value c2_35975 = c[3]; 
double N8_35976 = 12.0; double x_35977 = (num(({ Value t69417 = get(s2_35867, NM(237), SITE(43052)); add(t69417, get(s2_35867, NM(238), SITE(43053))); })) / 2.0); Value z_35978 = add(B13_35879->v, Value((num(D10_35880->v) / 2.0)));
{ double e_35979 = 0.0;
for (; (e_35979 < N8_35976); (e_35979 = (e_35979 + 1.0))) {
{
double a2_35980 = ((e_35979 / N8_35976) * 6.2832); double b_35981 = (((e_35979 + 1.0) / N8_35976) * 6.2832); Value n3_35983 = f4260(Value(std::sin(((a2_35980 + b_35981) / 2.0))), 0.0, (-std::cos(((a2_35980 + b_35981) / 2.0))), ex_35874, eb_35875);
(void)({ Value t69419 = listed({f4248(a2_35980, y02_35973, x_35977, w_35972, z_35978), f4248(b_35981, y02_35973, x_35977, w_35972, z_35978), f4248(b_35981, y12_35974, x_35977, w_35972, z_35978), f4248(a2_35980, y12_35974, x_35977, w_35972, z_35978)}); f4263(t69419, G.PLAIN4_3697, c2_35975, n3_35983, undefined, undefined, V4_35849, at15_35873); });
}
} }
return undefined;
}
// heading 113219
Value w4427(const Call& c) { (void)c;   const Value a0_37026 = c.fn->held_()[0];   
return a0_37026;
}
// function 113355
Value w4448(const Call& c) { (void)c;   const Value S37_37060 = c.fn->held_()[0]; const Value out10_37044 = c.fn->held_()[1]; Box* n3_37087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_37086 = c.fn->held_()[3]; const double a2_37047 = num(c.fn->held_()[4]); const Value b_37048 = c.fn->held_()[5]; const Value cache2_37049 = c.fn->held_()[6]; const Value sc_37042 = c.fn->held_()[7]; const Value S03_37046 = c.fn->held_()[8];  Value e_37112 = c[0]; Value i_37113 = c[1]; 
if (truthy(({ const bool t71420 = f4459(get(e_37112, NM(108), SITE(44436)), a2_37047, b_37048); !t71420 ? Value(t71420) : ({ const Value t71419 = ({ const bool t71418 = !truthy(get(e_37112, NM(87), SITE(44437))); t71418 ? Value(t71418) : get(S37_37060, NM(264), SITE(44438)); }); truthy(t71419) ? t71419 : Value((Jmod(num(i_37113), 2.0) == 0.0)); }); }))) {
(void)({ const Value t71421 = get(out10_37044, NM(273), SITE(44439)); ({ const Value t71422[] = {({ Obj* t71423 = object(7); t71423->put(NM(236), ({ Value t71424 = get(e_37112, NM(108), SITE(44440)); Value t71425 = f4443(get(e_37112, NM(232), SITE(44441)), s2_37086); f4457(t71424, t71425, get(e_37112, NM(8), SITE(44442)), out10_37044, cache2_37049, sc_37042, S03_37046); })); t71423->put(NM(152), get(e_37112, NM(152), SITE(44443))); t71423->put(NM(154), get(e_37112, NM(154), SITE(44444))); t71423->put(NM(120), get(e_37112, NM(120), SITE(44445))); t71423->put(NM(208), add(Value((num(n3_37087->v) * 2.0)), s2_37086)); copyInto(t71423, get(e_37112, NM(1639), SITE(44446))); copyInto(t71423, (truthy(get(e_37112, NM(1716), SITE(44450))) ? made(SHAPE(650), {({ Value t71427 = get(e_37112, NM(108), SITE(44447)); f4457(t71427, f4443(Value(({ Value t71426 = get(e_37112, NM(232), SITE(44448)); (num(t71426) - num(get(e_37112, NM(1716), SITE(44449)))); })), s2_37086), Value(0.05), out10_37044, cache2_37049, sc_37042, S03_37046); })}) : Value(object()))); Value{t71423}; })}; invoke(t71421, NM(2), SITE(44451), t71422, uint32_t(1)); }); });
}
return undefined;
}
// wire 113826
Value f4511(Value V4_37540, Value a2_37541, Value b_37542, Value sag_37543, double n3_37544) { Globals& G = *now_; 

{ double e_37550 = 0.0;
for (; (e_37550 < n3_37544); (e_37550 = (e_37550 + 1.0))) {
{
Value p_37551 = f4512((e_37550 / n3_37544), a2_37541, b_37542, sag_37543); Value q2_37552 = f4512(((e_37550 + 1.0) / n3_37544), a2_37541, b_37542, sag_37543);
(void)({ const Value t72024[] = {V4_37540, f4513(p_37551, (-0.26)), f4513(q2_37552, (-0.26)), f4513(q2_37552, 0.26), f4513(p_37551, 0.26), element(G.WIRE_3802, 0.0), Value(0.3), element(G.WIRE_3802, 1.0), Value(0.7)}; call(G.quad_3805, undefined, t72024, uint32_t(9)); });
}
} }
return undefined;
}
// e 114131
Value w4569(const Call& c) { Globals& G = *now_; (void)c;   const Value p_37912 = c.fn->held_()[0]; const Value side7_37911 = c.fn->held_()[1]; const double o_37913 = num(c.fn->held_()[2]); const Value out10_37863 = c.fn->held_()[3];  Value h4_37914 = c[0]; 
Value b_37915 = ({ const Value t72548[] = {p_37912, Value((num(side7_37911) * o_37913))}; call(G.bow2_3387, undefined, t72548, uint32_t(2)); });
return listed({({ Value t72549 = get(p_37912, NM(7), SITE(45198)); add(t72549, Value((num(get(p_37912, NM(154), SITE(45199))) * num(b_37915)))); }), Value((num(h4_37914) - num(get(out10_37863, NM(8), SITE(45200))))), ({ Value t72550 = get(p_37912, NM(133), SITE(45201)); add(t72550, Value((num(get(p_37912, NM(140), SITE(45202))) * num(b_37915)))); })});
}
// lid7 117421
Value f4687(double z_38583, Value E2_38391, Value Ol_38411, Value len2_38403) { Globals& G = *now_; 
return (truthy(({ const Value t74049 = get(E2_38391, NM(1173), SITE(46062)); !truthy(t74049) ? t74049 : Value(less(Value(z_38583), element(({ const Value t74047 = get(E2_38391, NM(1173), SITE(46063)); ({ const Value t74048[] = {Value((-1.0))}; invoke(t74047, NM(53), SITE(46064), t74048, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74046[] = {get(E2_38391, NM(1173), SITE(46061)), Value(z_38583)}; call(G.line4_3893, undefined, t74046, uint32_t(2)); }) : f4676(Value(z_38583), Ol_38411, len2_38403));
}
// function 117685
Value w4755(const Call& c) { (void)c;   const Value q2_38890 = c.fn->held_()[0]; const Value ring7_38648 = c.fn->held_()[1];  const Value t74371 = listOf(c[0]); Value a2_38897 = element(t74371, 0.0); Value b_38898 = element(t74371, 1.0); 
return ({ const Value t74372[] = {element(element(ring7_38648, a2_38897), b_38898)}; call(q2_38890, undefined, t74372, uint32_t(1)); });
}
// up6 117948
Value f4805(double d_39306, Box* topH_38438, Value len2_38403, Value m3_39304, Value liftH_38436, Value Ol_38411) { 
return ({ Value t74526 = ({ const Value t74521 = ({ const Value t74520[] = {Value(((num(len2_38403) - num(m3_39304)) + d_39306))}; call(topH_38438->v, undefined, t74520, uint32_t(1)); }); !t74521.none() ? t74521 : f4676(Value(((num(len2_38403) - num(m3_39304)) + d_39306)), Ol_38411, len2_38403); }); add(t74526, ({ const Value t74522 = global(NM(14), SITE(46267)); ({ Arr* t74523 = array(1); spread(t74523, ({ const Value t74524 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t74525[] = {Value(function(w4806, "", 1, {liftH_38436, Value(d_39306)}, 2))}; invoke(t74524, NM(16), SITE(46268), t74525, uint32_t(1)); }); })); const Value t74523r = invoke(t74522, NM(303), SITE(46269), t74523->a, uint32_t(t74523->n)); keep(t74523); t74523r; }); })); });
}
// function 118113
Value w4829(const Call& c) { (void)c;     Value q2_39394 = c[0]; Value e_39395 = c[1]; 
return add(q2_39394, Value(num(element(e_39395, 1.0))));
}
// function 136276
Value w4921(const Call& c) { Globals& G = *now_; (void)c;   const Value w_39840 = c.fn->held_()[0];  Value d_39851 = c[0]; 
return listed({add(get(d_39851, NM(77), SITE(46950)), Value(40.0)), Value((num(get(d_39851, NM(75), SITE(46951))) - 40.0)), Value(3.2), get(({ const Value t75984[] = {w_39840, d_39851, Value((-1.0))}; call(G.linesOf_3664, undefined, t75984, uint32_t(3)); }), NM(1636), SITE(46952))});
}
// V4 141134
Value f4971(Value a2_40292, Value b_40293, double s2_40289, double y_40290) { 
return glue({TX(1694), Value((num(a2_40292) * s2_40289)), TX(1), Value((y_40290 + 2.4)), TX(2657), Value(((less(b_40293, a2_40292, 1) ? 2.4 : (-2.4)) * s2_40289)), TX(2658), Value(((num(b_40293) - (less(b_40293, a2_40292, 1) ? 2.4 : (-2.4))) * s2_40289)), TX(1), Value(y_40290), TX(2659), Value(((less(b_40293, a2_40292, 1) ? 2.4 : (-2.4)) * s2_40289)), TX(2660), Value(((less(b_40293, a2_40292, 1) ? 2.4 : (-2.4)) * s2_40289)), TX(2661), Value(((num(b_40293) - 1.0) * s2_40289)), TX(1), Value((y_40290 + 14.0)), TX(2547), Value((num(add(a2_40292, Value(1.0))) * s2_40289)), TX(1), Value((y_40290 + 14.0)), TX(2548)});
}
// table10 146470
Value w5019(const Call& c) { (void)c;     Value t_40718 = c[0]; Value r_40719 = restArgs(c, 1); 
Value s2_40720 = ({ const Value t77725 = r_40719; ({ const Value t77726[] = {TX(2)}; invoke(t77725, NM(17), SITE(48136), t77726, uint32_t(1)); }); });
return (truthy(s2_40720) ? glue({TX(2749), t_40718, TX(2750), s2_40720, TX(2751)}) : TX(2));
}
// function 156646
Value w5115(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41218 = c.fn->held_()[0]; const Value s2_41217 = c.fn->held_()[1];  Value k2_41226 = c[0]; 
return Value(((({ Value t78642 = get(element(G.KITS_94, k2_41226), NM(6), SITE(48891)); equal(t78642, get(c2_41218, NM(135), SITE(48892))); }) && !truthy(element(f5141(s2_41217), k2_41226))) && f5142(s2_41217, k2_41226)));
}
// function 156265
Value w5148(const Call& c) { (void)c;   const Value gone2_41313 = c.fn->held_()[0];  Value k_41318 = c[0]; 
return Value(!truthy(({ const Value t78885 = gone2_41313; ({ const Value t78886[] = {k_41318}; invoke(t78885, NM(292), SITE(49164), t78886, uint32_t(1)); }); })));
}
// function 156455
Value w5176(const Call& c) { (void)c;   const Value c2_41392 = c.fn->held_()[0];  Value x2_41397 = c[0]; 
return Value(!truthy(({ const Value t79144 = get(get(c2_41392, NM(467), SITE(49384)), NM(885), SITE(49385)); ({ const Value t79145[] = {get(x2_41397, NM(49), SITE(49386))}; invoke(t79144, NM(292), SITE(49387), t79145, uint32_t(1)); }); })));
}
// function 156477
Value w5179(const Call& c) { (void)c;   const Value c2_41402 = c.fn->held_()[0];  Value g_41404 = c[0]; 
return Value(({ Value t79172 = get(g_41404, NM(957), SITE(49404)); !equal(t79172, get(c2_41402, NM(49), SITE(49405))); }));
}
// ev 156637
Value f5196(Value n3_41436) { 
return glue({n3_41436, TX(2993), (less(n3_41436, Value(1.0), 1) ? TX(535) : TX(2))});
}
// function 157955
Value w5253(const Call& c) { (void)c;     Value d_41615 = c[0]; 
return get(d_41615, NM(1915), SITE(49891));
}
// needs 158268
Value f5267(Value s2_41683, Value car3_41684, Value et_41685, Value trap_41686, Value mine5_41687) { Globals& G = *now_; if (missing(mine5_41687)) mine5_41687 = Value(true); 
Value c2_41688 = ({ Value t79875 = G.CARS4_4928; element(t79875, get(car3_41684, NM(135), SITE(50050))); }); bool bike2_41689 = equal(get(c2_41688, NM(56), SITE(50051)), TX(1279)); Value y_41690 = get(c2_41688, NM(411), SITE(50052)); Value out10_41691 = Value(array());
if (bike2_41689) {
(void)f5268(TX(3073), s2_41683, out10_41691);
}
if (less(et_41685, Value(14.0), 0)) {
(void)f5268(TX(2666), s2_41683, out10_41691);
}
if ((less(et_41685, Value(10.0), 0) || less(trap_41686, Value(217.3), 1))) {
(void)f5268(TX(3074), s2_41683, out10_41691);
}
if (((bike2_41689 || equal(get(c2_41688, NM(56), SITE(50053)), TX(1215))) || equal(get(c2_41688, NM(56), SITE(50054)), TX(1339)))) {
return out10_41691;
}
bool spared_41694 = (((less(y_41690, Value(2014.0), 3) && less(et_41685, Value(9.0), 3)) && less(trap_41686, Value(240.0), 2)) || ((less(y_41690, Value(2008.0), 3) && less(et_41685, Value(10.0), 3)) && less(trap_41686, Value(217.3), 2)));
if ((equal(get(get(car3_41684, NM(1742), SITE(50055)), NM(56), SITE(50056)), TX(3075)) && less(et_41685, Value(14.0), 0))) {
(void)f5269(TX(3076), mine5_41687, car3_41684, out10_41691);
}
if (!spared_41694) {
{
if (less(et_41685, Value(12.0), 0)) {
(void)f5269(TX(3077), mine5_41687, car3_41684, out10_41691);
}
if ((less(et_41685, Value(10.0), 0) || less(trap_41686, Value(217.3), 1))) {
(void)f5269(TX(3078), mine5_41687, car3_41684, out10_41691);
} else {
if ((less(et_41685, Value(11.5), 0) && !truthy(get(get(car3_41684, NM(2103), SITE(50057)), NM(2105), SITE(50058))))) {
(void)f5269(TX(3079), mine5_41687, car3_41684, out10_41691);
}
}
}
}
if (less(trap_41686, Value(240.0), 1)) {
(void)f5269(TX(3080), mine5_41687, car3_41684, out10_41691);
}
return out10_41691;
}
Value w5267(const Call& c) { (void)c;  return Value(f5267(c[0], c[1], c[2], c[3], c[4])); }
// function 159972
Value w5381(const Call& c) { (void)c;   const Value q2_42051 = c.fn->held_()[0];  Value i_42078 = c[0]; 
return Value((!equal(get(q2_42051, NM(2148), SITE(51264)), TX(3365)) || !equal(i_42078, Value(19.0))));
}
// function 160565
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42281 = c.fn->held_()[0];  Value id_42301 = c[0]; 
return ({ const Value t82258[] = {s2_42281, id_42301}; call(G.nameOf_5037, undefined, t82258, uint32_t(2)); });
}
// function 160812
Value w5468(const Call& c) { (void)c;     Value x_42398 = c[0]; Value y_42399 = c[1]; 
return Value(({ Value t82759 = ({ const Value t82755 = regex(TX(3702), ""); ({ const Value t82756[] = {x_42398}; invoke(t82755, NM(225), SITE(52849), t82756, uint32_t(1)); }); }); (num(t82759) - num(({ const Value t82757 = regex(TX(3702), ""); ({ const Value t82758[] = {y_42399}; invoke(t82757, NM(225), SITE(52850), t82758, uint32_t(1)); }); }))); }));
}
// function 161900
Value w5551(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42683 = c[0]; 
(void)({ const Value t83417[] = {p2_42683, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3881), (truthy(get(s2_42616, NM(2230), SITE(53302))) ? TX(3896) : TX(3897))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3898), (truthy(get(s2_42616, NM(2230), SITE(53303))) ? TX(3897) : TX(3896))})})}; call(G.tins_1729, undefined, t83417, uint32_t(2)); });
return undefined;
}
// function 161906
Value w5554(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42686 = c[0]; 
return ({ const Value t83423[] = {p3_42686, Value(2.0)}; call(G.lying_1691, undefined, t83423, uint32_t(2)); });
}
// function 161913
Value w5558(const Call& c) { (void)c;     Value p2_42690 = c[0]; 
return ({ const Value t83431 = p2_42690; ({ const Value t83432[] = {Value(0.033), Value(0.0), Value(function(w5559, "", 1, {}, 2))}; invoke(t83431, NM(447), SITE(53310), t83432, uint32_t(3)); }); });
}
// function 163256
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_43102 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_43101 = c.fn->held_()[1];  Value r_43103 = c[0]; Value n3_43104 = c[1]; 
bool last4_43105 = equal(n3_43104, Value(6.0));
(void)(a2_43102->v = add(a2_43102->v, r_43103));
if (!last4_43105) {
{
{ double q3_43106 = 0.0;
for (; ({ double t84330 = q3_43106; (t84330 < (12.0 + (num(n3_43104) * 3.0))); }); (q3_43106 = (q3_43106 + 1.0))) {
(void)({ const Value t84331 = p2_43101; ({ const Value t84332[] = {a2_43102->v, Value(0.27), Value(function(w5666, "", 1, {r_43103}, 2)), Value(({ double t84334 = ({ double t84333 = q3_43106; (t84333 * num(G.TAU72_5258)); }); (t84334 / (12.0 + (num(n3_43104) * 3.0))); }))}; invoke(t84331, NM(447), SITE(53859), t84332, uint32_t(4)); }); });
} }
(void)({ const Value t84335 = p2_43101; ({ const Value t84336[] = {a2_43102->v, Value(0.27), r_43103, TX(1748), G.INK11_5262, Value(0.008)}; invoke(t84335, NM(137), SITE(53860), t84336, uint32_t(6)); }); });
(void)({ const Value t84337 = p2_43101; ({ const Value t84338[] = {a2_43102->v, Value(0.27), Value((num(r_43103) * 0.62)), TX(1676), Value(0.0)}; invoke(t84337, NM(137), SITE(53861), t84338, uint32_t(5)); }); });
}
}
(void)({ const Value t84339 = p2_43101; ({ const Value t84340[] = {a2_43102->v, Value(0.27), Value(0.012), TX(4043)}; invoke(t84339, NM(137), SITE(53862), t84340, uint32_t(4)); }); });
(void)({ const Value t84341 = p2_43101; ({ const Value t84342[] = {element(listed({TX(4075), TX(4076), TX(4077), TX(4078), TX(4079), TX(4080), TX(4081)}), n3_43104), a2_43102->v, Value(0.055), Value(0.042), TX(4082)}; invoke(t84341, NM(147), SITE(53863), t84342, uint32_t(5)); }); });
if (last4_43105) {
{
(void)({ const Value t84343 = p2_43101; ({ const Value t84344[] = {a2_43102->v, Value(0.27), r_43103, Value(0.0), TX(4083), Value(0.006)}; invoke(t84343, NM(137), SITE(53864), t84344, uint32_t(6)); }); });
(void)({ const Value t84345 = p2_43101; ({ const Value t84346[] = {TX(4084), a2_43102->v, Value(0.3), Value(0.036), TX(4085)}; invoke(t84345, NM(147), SITE(53865), t84346, uint32_t(5)); }); });
(void)({ const Value t84347 = p2_43101; ({ const Value t84348[] = {TX(4086), a2_43102->v, Value(0.24), Value(0.036), TX(4085)}; invoke(t84347, NM(147), SITE(53866), t84348, uint32_t(5)); }); });
}
}
(void)(a2_43102->v = ({ Value t84349 = a2_43102->v; add(t84349, add(r_43103, Value(0.012))); }));
return undefined;
}
// function 163403
Value w5681(const Call& c) { Globals& G = *now_; (void)c;   const double w_43124 = num(c.fn->held_()[0]); const double h4_43125 = num(c.fn->held_()[1]); const Value lo_43132 = c.fn->held_()[2]; const Value up6_43131 = c.fn->held_()[3]; const Value wet7_43129 = c.fn->held_()[4]; const Value z_43133 = c.fn->held_()[5]; const Value t_43127 = c.fn->held_()[6]; const Value s2_43126 = c.fn->held_()[7]; const Value d_43128 = c.fn->held_()[8];  Value p2_43138 = c[0]; 
(void)({ const Value t84421 = p2_43138; ({ const Value t84422[] = {Value(0.0), Value(0.0), Value(w_43124), Value(h4_43125), ({ const Value t84423 = p2_43138; ({ const Value t84424[] = {Value(0.0), Value((h4_43125 * 0.3)), Value(0.0), Value(h4_43125), listed({Value(0.0), ({ const Value t84425[] = {lo_43132}; call(G.css10_5303, undefined, t84425, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t84426[] = {up6_43131}; call(G.css10_5303, undefined, t84426, uint32_t(1)); })})}; invoke(t84423, NM(251), SITE(53896), t84424, uint32_t(6)); }); }), Value(0.0)}; invoke(t84421, NM(152), SITE(53897), t84422, uint32_t(6)); }); });
(void)({ const Value t84427 = p2_43138; ({ const Value t84428[] = {glue({TX(4101), Value((h4_43125 * 0.34)), TX(1578), Value((w_43124 * 0.4)), TX(220), Value((h4_43125 * 0.52)), TX(220), Value(w_43124), TX(220), Value((h4_43125 * 0.36)), TX(4102)}), f5677((equal(wet7_43129, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_43128), Value(0.0)}; invoke(t84427, NM(232), SITE(53898), t84428, uint32_t(3)); }); });
(void)({ const Value t84429 = p2_43138; ({ const Value t84430[] = {glue({TX(4101), Value((h4_43125 * 0.25)), TX(1578), Value((w_43124 * 0.6)), TX(220), Value((h4_43125 * 0.33)), TX(220), Value(w_43124), TX(220), Value((h4_43125 * 0.22)), TX(4102)}), f5677((equal(wet7_43129, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_43133, TX(4103)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_43128), Value(0.0)}; invoke(t84429, NM(232), SITE(53899), t84430, uint32_t(3)); }); });
(void)({ const Value t84431 = p2_43138; ({ const Value t84432[] = {Value((w_43124 * 0.72)), Value((h4_43125 * 0.2)), Value(function(w5682, "", 1, {z_43133, t_43127, d_43128}, 2))}; invoke(t84431, NM(447), SITE(53900), t84432, uint32_t(3)); }); });
(void)({ const Value t84433 = p2_43138; ({ const Value t84434[] = {listed({listed({Value(0.0), Value((h4_43125 * 0.47))}), listed({Value((w_43124 * 0.62)), Value((h4_43125 * 0.46))})}), f5677(listed({Value(200.0), Value(200.0), Value(196.0)}), d_43128), Value(0.006)}; invoke(t84433, NM(198), SITE(53901), t84434, uint32_t(3)); }); });
if (!truthy(wet7_43129)) {
(void)({ const Value t84435 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t84436[] = {Value(function(w5683, "", 2, {p2_43138, Value(h4_43125), t_43127, d_43128}, 2))}; invoke(t84435, NM(21), SITE(53902), t84436, uint32_t(1)); }); });
}
(void)({ const Value t84437 = p2_43138; ({ const Value t84438[] = {({ const Value t84439[] = {Value((w_43124 * 0.1)), Value((w_43124 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_43127) * 0.11)))))}; call(G.mix22_5260, undefined, t84439, uint32_t(3)); }), Value((h4_43125 * 0.1)), Value(function(w5685, "", 1, {t_43127, d_43128}, 2)), Value(0.0), Value(((std::cos((num(t_43127) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t84437, NM(447), SITE(53903), t84438, uint32_t(6)); }); });
if (({ Value t84440 = get(s2_43126, NM(2257), SITE(53904)); !equal(t84440, ({ 0.0; undefined; })); })) {
{
double u_43151 = (Jmod(num(t_43127), 26.0) / 9.0);
if ((u_43151 < 1.0)) {
(void)({ const Value t84441 = p2_43138; ({ const Value t84442[] = {({ const Value t84443[] = {Value((-0.2)), Value((w_43124 + 0.2)), Value(u_43151)}; call(G.mix22_5260, undefined, t84443, uint32_t(3)); }), Value(((h4_43125 * 0.8) + (0.03 * std::sin((num(t_43127) * 1.3))))), Value(function(w5686, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_43127) * 3.0))))}; invoke(t84441, NM(447), SITE(53905), t84442, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t84444 = get(s2_43126, NM(2258), SITE(53906)); !truthy(t84444) ? t84444 : Value(!equal(wet7_43129, Value(1.0))); }))) {
(void)({ const Value t84445 = p2_43138; ({ const Value t84446[] = {Value((w_43124 * 0.3)), Value((h4_43125 * 0.15)), Value(function(w5687, "", 1, {}, 2))}; invoke(t84445, NM(447), SITE(53907), t84446, uint32_t(3)); }); });
}
if ((less(d_43128, Value(0.35), 0) && !truthy(wet7_43129))) {
{ double n3_43156 = 0.0;
for (; (n3_43156 < 8.0); (n3_43156 = (n3_43156 + 1.0))) {
(void)({ const Value t84448 = p2_43138; ({ const Value t84449[] = {Value(((Jmod((n3_43156 * 37.0), 100.0) / 100.0) * w_43124)), Value((h4_43125 * (0.6 + (Jmod((n3_43156 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3816), Value(((0.35 - num(d_43128)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t84448, NM(152), SITE(53908), t84449, uint32_t(6)); }); });
} }
}
if (equal(wet7_43129, Value(1.0))) {
{ double n3_43157 = 0.0;
for (; (n3_43157 < 30.0); (n3_43157 = (n3_43157 + 1.0))) {
{
double a2_43158 = ((Jmod((n3_43157 * 61.0), 100.0) / 100.0) * w_43124); double b_43159 = (h4_43125 - Jmod(({ double t84451 = ((Jmod((n3_43157 * 37.0), 100.0) / 100.0) * h4_43125); (t84451 + (num(t_43127) * 2.6)); }), h4_43125));
(void)({ const Value t84452 = p2_43138; ({ const Value t84453[] = {listed({listed({Value(a2_43158), Value(b_43159)}), listed({Value((a2_43158 - 0.008)), Value((b_43159 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t84452, NM(198), SITE(53909), t84453, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_43129, Value(2.0))) {
{ double n3_43160 = 0.0;
for (; (n3_43160 < 30.0); (n3_43160 = (n3_43160 + 1.0))) {
(void)({ const Value t84455 = p2_43138; ({ const Value t84456[] = {Value(Jmod(({ double t84458 = ((Jmod((n3_43160 * 61.0), 100.0) / 100.0) * w_43124); (t84458 + (0.03 * std::sin(({ double t84457 = (num(t_43127) * 0.8); (t84457 + n3_43160); })))); }), w_43124)), Value((h4_43125 - Jmod(({ double t84459 = ((Jmod((n3_43160 * 37.0), 100.0) / 100.0) * h4_43125); (t84459 + (num(t_43127) * 0.22)); }), h4_43125))), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t84455, NM(152), SITE(53910), t84456, uint32_t(6)); }); });
} }
}
if (equal(wet7_43129, Value(3.0))) {
(void)({ const Value t84460 = p2_43138; ({ const Value t84461[] = {Value(0.0), Value(0.0), Value(w_43124), Value(h4_43125), ({ const Value t84462[] = {({ const Value t84463[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_43128}; call(G.mixc15_5302, undefined, t84463, uint32_t(3)); }), Value(0.6)}; call(G.css10_5303, undefined, t84462, uint32_t(2)); }), Value(0.0)}; invoke(t84460, NM(152), SITE(53911), t84461, uint32_t(6)); }); });
}
return undefined;
}
// function 164885
Value w5786(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43518 = c[0]; 
return ({ const Value t85624[] = {p2_43518}; call(G.helmet_5377, undefined, t85624, uint32_t(1)); });
}
// function 166234
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43820 = c.fn->held_()[0]; const double t1_43815 = num(c.fn->held_()[1]); const Value G17_43812 = c.fn->held_()[2]; const Value f3_43817 = c.fn->held_()[3];  Value p_43831 = c[0]; 
double j_43832 = (0.012 * std::sin((num(t_43820) * 34.0)));
if (less(t_43820, Value(t1_43815), 1)) {
{
for (Walk t86492(listed({listed({add(get(G17_43812, NM(561), SITE(54997)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G17_43812, NM(561), SITE(54998))) - 0.1)), Value(0.015)}), listed({add(get(f3_43817, NM(7), SITE(54999)), Value(0.5)), Value(0.018)})})); t86492.next();) { const Value t86493 = listOf(t86492.now()); Value q2_43833 = element(t86493, 0.0); Value b_43834 = element(t86493, 1.0);
(void)({ const Value t86494 = p_43831; ({ const Value t86495[] = {listed({listed({q2_43833, Value(0.0)}), listed({add(q2_43833, Value(0.06)), Value(0.0)}), listed({add(q2_43833, Value(0.04)), Value((num(b_43834) * 2.0))})}), TX(1675), G.INK14_5400, Value(0.006)}; invoke(t86494, NM(236), SITE(55000), t86495, uint32_t(4)); }); });
}
(void)({ const Value t86496 = p_43831; ({ const Value t86497[] = {Value((({ Value t86498 = get(f3_43817, NM(7), SITE(55001)); (num(t86498) - num(get(f3_43817, NM(152), SITE(55002)))); }) - 0.1)), Value(0.03), Value(function(w5903, "", 1, {}, 2))}; invoke(t86496, NM(447), SITE(55003), t86497, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86499[] = {t_43820, Value(1.0), Value(12.4)}; call(G.on6_5402, undefined, t86499, uint32_t(3)); }))) {
(void)({ const Value t86500 = p_43831; ({ const Value t86501[] = {Value((num(get(G17_43812, NM(561), SITE(55004))) - 0.5)), add(get(G17_43812, NM(2235), SITE(55005)), Value(0.02)), Value(function(w5904, "", 1, {Value(j_43832)}, 2))}; invoke(t86500, NM(447), SITE(55006), t86501, uint32_t(3)); }); });
}
return undefined;
}
// slide4 166344
Value f5942(Value t_43959, double x02_43954, Value G17_43951, double t0_43953) { Globals& G = *now_; 
return ({ const Value t86651[] = {Value(x02_43954), Value((num(get(G17_43951, NM(563), SITE(55116))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_43959) - t0_43953))) * 1.8))))}; call(G.mix25_5396, undefined, t86651, uint32_t(3)); });
}
// function 166555
Value w6015(const Call& c) { (void)c;   const Value c2_44154 = c.fn->held_()[0];  Value q2_44159 = c[0]; 
return Value(({ Value t87103 = get(q2_44159, NM(49), SITE(55427)); equal(t87103, ({ Value t87101; t87101 = ({ const Value t87102 = c2_44154; if (t87102.none()) goto L87100; get(t87102, NM(49), SITE(55428)); }); L87100: t87101; })); }));
}
// function 166640
Value w6024(const Call& c) { (void)c;     Value p2_44221 = c[0]; 
return ({ const Value t87159 = p2_44221; ({ const Value t87160[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(375), Value(0.6)}; invoke(t87159, NM(152), SITE(55497), t87160, uint32_t(6)); }); });
}
// function 166680
Value w6033(const Call& c) { (void)c;   const Value X_44261 = c.fn->held_()[0]; const double py2_44262 = num(c.fn->held_()[1]); const Value hot3_44260 = c.fn->held_()[2];  Value x_44268 = c[0]; Value V4_44269 = c[1]; Value X__44270 = c[2]; 
(void)({ const Value t87201 = x_44268; invoke(t87201, NM(31), SITE(55527), nullptr, uint32_t(0)); });
(void)({ const Value t87202 = TX(332); set(x_44268, NM(235), t87202, SITE(55528)); t87202; });
Value cx_44271 = ({ const Value t87203[] = {Value((num(X_44261) - 1.05))}; call(X__44270, undefined, t87203, uint32_t(1)); }); double y_44272 = ({ Value t87204 = get(V4_44269, NM(8), SITE(55529)); (num(t87204) - ((py2_44262 - 0.3) * num(get(V4_44269, NM(158), SITE(55530))))); });
(void)({ double t87205 = (0.85 * num(get(V4_44269, NM(158), SITE(55531)))); double t87206 = (0.5 * num(get(V4_44269, NM(158), SITE(55532)))); Value t87207 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1813(x_44268, cx_44271, Value(y_44272), Value(t87205), Value(t87206), t87207, Value((0.4 * num(hot3_44260)))); });
(void)({ double t87209 = ({ Value t87208 = get(V4_44269, NM(8), SITE(55533)); (num(t87208) - ((py2_44262 - 0.06) * num(get(V4_44269, NM(158), SITE(55534))))); }); double t87210 = (0.55 * num(get(V4_44269, NM(158), SITE(55535)))); double t87211 = (0.12 * num(get(V4_44269, NM(158), SITE(55536)))); Value t87212 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1813(x_44268, cx_44271, Value(t87209), Value(t87210), Value(t87211), t87212, Value((0.55 * num(hot3_44260)))); });
(void)({ const Value t87213 = x_44268; invoke(t87213, NM(38), SITE(55537), nullptr, uint32_t(0)); });
return undefined;
}
// view 167129
Value w6129(const Call& c) { (void)c;   const Value X_44646 = c.fn->held_()[0]; const double s2_44649 = num(c.fn->held_()[1]); const double up6_44644 = num(c.fn->held_()[2]); const Value G17_44642 = c.fn->held_()[3];  Value t_44653 = c[0]; 
return (less(t_44653, Value(8.7), 0) ? listed({add(X_44646, Value((s2_44649 * 0.35))), Value((truthy(up6_44644) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_44642, NM(154), SITE(55913)), Value(1.2), Value(1.08)}));
}
// street8 169750
Value f6210(Value c2_45000, Value d_45001) { Globals& G = *now_; 
const Value t88585 = c2_45000; needObject(t88585); Value P15_45002 = get(t88585, NM(663), SITE(56428)); Value G17_45003 = get(t88585, NM(441), SITE(56429)); Value e_45004 = ({ const Value t88590 = ({ Value t88587; t88587 = ({ const Value t88589 = get(({ Value t88588 = G.ART_1497; element(t88588, get(G17_45003, NM(135), SITE(56430))); }), NM(1079), SITE(56431)); if (t88589.none()) goto L88586; element(t88589, 0.0); }); L88586: t88587; }); truthy(t88590) ? t88590 : made(SHAPE(88), {get(G17_45003, NM(563), SITE(56432)), Value(0.3)}); }); Value a2_45005 = ({ const Value t88591[] = {P15_45002, Value(1.9)}; call(G.spot5_5577, undefined, t88591, uint32_t(2)); }); Value b_45006 = ({ const Value t88593 = get(d_45001, NM(579), SITE(56433)); truthy(t88593) ? t88593 : ({ const Value t88592[] = {get(d_45001, NM(435), SITE(56434))}; call(G.HOST_5532, undefined, t88592, uint32_t(1)); }); }); double cut3_45007 = 1.9; double len2_45008 = 6.4;
return made(SHAPE(932), {Value(len2_45008), listed({Value(cut3_45007)}), listed({Value(0.62)}), Value((len2_45008 - 0.1)), Value(function(w6211, "view", 1, {Value(cut3_45007), e_45004, G17_45003, a2_45005}, 2)), listed({listed({Value((cut3_45007 + 0.9)), TX(4380), TX(4452)})}), listed({listed({Value((cut3_45007 + 0.3)), TX(4420), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1021), Value(0.0), Value(0.1)})}), Value(function(w6212, "at", 1, {a2_45005, b_45006, Value(cut3_45007), e_45004}, 0))});
}
// view 169752
Value w6211(const Call& c) { (void)c;   const double cut3_45007 = num(c.fn->held_()[0]); const Value e_45004 = c.fn->held_()[1]; const Value G17_45003 = c.fn->held_()[2]; const Value a2_45005 = c.fn->held_()[3];  Value t_45009 = c[0]; 
return (less(t_45009, Value(cut3_45007), 0) ? listed({add(get(e_45004, NM(7), SITE(56435)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45003, NM(563), SITE(56436)), a2_45005), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// chip 274
Value w6428(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_45735 = ({ const Value t91392 = global(NM(1058), SITE(59311)); invoke(t91392, NM(966), SITE(59312), nullptr, uint32_t(0)); });
if (truthy(({ Value t91394; t91394 = ({ const Value t91395 = get(G.CHIP_43, NM(298), SITE(59313)); if (t91395.none()) goto L91393; invoke(t91395, NM(1151), SITE(59314), nullptr, uint32_t(0)); }); L91393: t91394; }))) {
{
(void)({ Value t91397; t91397 = ({ const Value t91398 = get(get(G.CHIP_43, NM(298), SITE(59315)), NM(2245), SITE(59316)); if (t91398.none()) goto L91396; ({ const Value t91399[] = {Value(false)}; invoke(t91398, NM(2461), SITE(59317), t91399, uint32_t(1)); }); }); L91396: t91397; });
(void)({ Value t91401 = G.CHIP_43; ({ const Value t91400 = ({ 0.0; undefined; }); set(t91401, NM(298), t91400, SITE(59318)); t91400; }); });
(void)({ Value t91403 = G.CHIP_43; ({ const Value t91402 = (((num(now4_45735) - num(get(G.CHIP_43, NM(1230), SITE(59320)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1960), SITE(59319)), Value(1.0))); set(t91403, NM(1960), t91402, SITE(59321)); t91402; }); });
(void)({ Value t91405 = G.CHIP_43; ({ const Value t91404 = add(now4_45735, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1960), SITE(59322))), 2.0)))); set(t91405, NM(53), t91404, SITE(59323)); t91404; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(126), SITE(59324))) || less(get(G.CHIP_43, NM(1960), SITE(59325)), Value(6.0), 1)) || less(now4_45735, get(G.CHIP_43, NM(53), SITE(59326)), 0))) {
return null;
}
if (({ Value t91406 = get(G.CHIP_43, NM(298), SITE(59327)); equal(t91406, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t91407 = now4_45735; set(G.CHIP_43, NM(1230), t91407, SITE(59328)); t91407; });
(void)({ Value t91413 = G.CHIP_43; ({ const Value t91412 = ({ const Value t91408 = G.Flat_28; ({ const Value t91409[] = {({ const Value t91410 = global(NM(5), SITE(59329)); ({ const Value t91411[] = {TX(18)}; invoke(t91410, NM(39), SITE(59330), t91411, uint32_t(1)); }); })}; invoke(t91408, NM(1059), SITE(59331), t91409, uint32_t(1)); }); }); set(t91413, NM(298), t91412, SITE(59332)); t91412; }); });
if (truthy(get(G.CHIP_43, NM(298), SITE(59333)))) {
{
(void)({ const Value t91414[] = {get(G.CHIP_43, NM(298), SITE(59334))}; call(G.passOn_45, undefined, t91414, uint32_t(1)); });
(void)({ const double t91415 = 0.0; set(G.CHIP_43, NM(1213), Value(t91415), SITE(59335)); t91415; });
}
} else {
if ((({ const Value t91416 = G.CHIP_43; const Value t91418 = get(t91416, NM(1213), SITE(59336)); const double t91419 = (num(t91418) + 1.0); set(t91416, NM(1213), Value(t91419), SITE(59337)); t91419; }) < 5.0)) {
{
(void)({ Value t91421 = G.CHIP_43; ({ const Value t91420 = ({ 0.0; undefined; }); set(t91421, NM(298), t91420, SITE(59338)); t91420; }); });
(void)({ Value t91423 = G.CHIP_43; ({ const Value t91422 = add(now4_45735, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1213), SITE(59339))), 2.0)))); set(t91423, NM(53), t91422, SITE(59340)); t91422; }); });
(void)({ const Value t91424 = global(NM(2330), SITE(59341)); ({ const Value t91425[] = {add(TX(5082), get(G.CHIP_43, NM(1213), SITE(59342)))}; invoke(t91424, NM(36), SITE(59343), t91425, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(298), SITE(59344));
}
// plan 518
Value w6458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t91676 = get(self, NM(77), SITE(59616)); needObject(t91676); Value w_45820 = get(t91676, NM(4), SITE(59617)); Value h4_45821 = get(t91676, NM(197), SITE(59618)); double cols2_45822 = Jmax(1.0, Jmin(4.0, std::floor((num(w_45820) / 158.0)))); Value items_45823 = ({ const Value t91677 = get(self, NM(251), SITE(59619)); ({ const Value t91678[] = {Value(function(w6459, "", 1, {}, 2))}; invoke(t91677, NM(490), SITE(59620), t91678, uint32_t(1)); }); });
Value total2_45824 = ({ const Value t91679 = items_45823; ({ const Value t91680[] = {Value(function(w6461, "", 2, {}, 2)), Value(0.0)}; invoke(t91679, NM(459), SITE(59621), t91680, uint32_t(2)); }); });
Box* row7_45825 = box(Value(Jmin(40.0, (num(h4_45821) / (num(total2_45824) / cols2_45822))))); Value out10_45826 = undefined;
{ for (; less(row7_45825->v, Value(22.0), 1); (void)(row7_45825->v = Value((num(row7_45825->v) - 0.5)))) {
{
double fit3_45832 = (num(h4_45821) / num(row7_45825->v));
double col_45833 = 0.0; double y_45834 = 0.0;
(void)(out10_45826 = Value(array()));
for (Walk t91682(items_45823); t91682.next();) { Value it_45835 = t91682.now();
{
double k_45836 = (truthy(get(it_45835, NM(140), SITE(59622))) ? 0.72 : 1.0);
if ((({ double t91683 = (y_45834 + k_45836); (t91683 + (truthy(get(it_45835, NM(140), SITE(59623))) ? 1.0 : 0.0)); }) > (fit3_45832 + 0.02))) {
{
(col_45833 = (col_45833 + 1.0));
(void)(y_45834 = 0.0);
}
}
if ((col_45833 >= cols2_45822)) {
break;
}
(void)({ const Value t91684 = out10_45826; ({ const Value t91685[] = {({ Obj* t91686 = object(3); copyInto(t91686, it_45835); t91686->put(NM(188), Value(col_45833)); t91686->put(NM(8), Value(({ double t91687 = y_45834; (t91687 * num(row7_45825->v)); }))); Value{t91686}; })}; invoke(t91684, NM(2), SITE(59624), t91685, uint32_t(1)); }); });
(void)(y_45834 = (y_45834 + k_45836));
}
}
if (({ Value t91688 = lengthOf(out10_45826, SITE(59625)); equal(t91688, lengthOf(items_45823, SITE(59626))); })) {
break;
}
}
} }
if (({ Value t91692 = ({ Value t91690; t91690 = ({ const Value t91691 = out10_45826; if (t91691.none()) goto L91689; lengthOf(t91691, SITE(59627)); }); L91689: t91690; }); !equal(t91692, lengthOf(items_45823, SITE(59628))); })) {
{
Value l_45837 = ({ const Value t91693 = items_45823; ({ const Value t91694[] = {Value(function(w6462, "", 1, {}, 2))}; invoke(t91693, NM(52), SITE(59629), t91694, uint32_t(1)); }); });
double n3_45838 = Jmax(1.0, std::floor((num(w_45820) / 112.0))); double room8_45839 = (n3_45838 * Jmax(1.0, std::floor((num(h4_45821) / 19.0))));
if (less(lengthOf(l_45837, SITE(59630)), Value(room8_45839), 1)) {
{
Value twice_45842 = ({ const Value t91697 = ({ const Value t91695 = l_45837; ({ const Value t91696[] = {Value(function(w6463, "", 1, {self}, 2))}; invoke(t91695, NM(52), SITE(59631), t91696, uint32_t(1)); }); }); ({ const Value t91698[] = {Value(0.0), Value((num(lengthOf(l_45837, SITE(59632))) - room8_45839))}; invoke(t91697, NM(226), SITE(59633), t91698, uint32_t(2)); }); });
(void)(l_45837 = ({ const Value t91701 = ({ const Value t91699 = l_45837; ({ const Value t91700[] = {Value(function(w6464, "", 1, {twice_45842}, 2))}; invoke(t91699, NM(52), SITE(59634), t91700, uint32_t(1)); }); }); ({ const Value t91702[] = {Value(0.0), Value(room8_45839)}; invoke(t91701, NM(226), SITE(59635), t91702, uint32_t(2)); }); }));
}
}
double rows4_45840 = std::ceil((num(lengthOf(l_45837, SITE(59636))) / n3_45838));
(void)(row7_45825->v = Value((num(h4_45821) / rows4_45840)));
return made(SHAPE(1123), {Value(n3_45838), Value((num(w_45820) / n3_45838)), row7_45825->v, ({ const Value t91703 = l_45837; ({ const Value t91704[] = {Value(function(w6465, "", 2, {Value(rows4_45840), Value(reinterpret_cast<uint64_t>(row7_45825), 0)}, 2))}; invoke(t91703, NM(16), SITE(59637), t91704, uint32_t(1)); }); })});
}
}
return made(SHAPE(1123), {Value(cols2_45822), Value((num(w_45820) / cols2_45822)), row7_45825->v, out10_45826});
}
// keys 658
Value w6474(const Call& c) { (void)c;      
return Value((truthy(({ const Value t91800 = get(get(global(NM(5), SITE(59742)), NM(6), SITE(59743)), NM(18), SITE(59744)); ({ const Value t91801[] = {TX(4795)}; invoke(t91800, NM(2393), SITE(59745), t91801, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// at15 719
Value f6494(Value i_45936, Value row7_45930, Value cw_45931, Value h4_45928, double ch2_45932, double L3_45929, Value w_45927, double y02_45933) { 
return (truthy(row7_45930) ? listed({Value((num(i_45936) * num(add(cw_45931, Value(14.0))))), Value((num(h4_45928) - ch2_45932))}) : listed({Value((less(i_45936, Value(L3_45929), 0) ? 0.0 : (num(w_45927) - num(cw_45931)))), Value((y02_45933 + (num((less(i_45936, Value(L3_45929), 0) ? i_45936 : Value((num(i_45936) - L3_45929)))) * ch2_45932)))}));
}
// live 1373
Value w6577(const Call& c) { (void)c;   const Value press3_46204 = c.fn->held_()[0]; const Value oilP2_46200 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value clamp54_46199 = c.fn->held_()[4]; const Value TALL9_46212 = c.fn->held_()[5]; const Value num22_46206 = c.fn->held_()[6]; const Value clk2_46197 = c.fn->held_()[7]; const Value TOP13_46219 = c.fn->held_()[8]; const Value bodyOf3_46209 = c.fn->held_()[9]; const Value U2_46208 = c.fn->held_()[10];  Value p_46396 = c[0]; Value S37_46397 = c[1]; Value D10_46398 = c[2]; Value v_46399 = c[3]; 
Value t_46400 = get(v_46399, NM(147), SITE(60575));
(void)({ const Value t92864 = listed({({ const Value t92860[] = {t_46400, D10_46398}; call(press3_46204, undefined, t92860, uint32_t(2)); }), ({ const Value t92861[] = {t_46400}; call(oilP2_46200, undefined, t92861, uint32_t(1)); }), ({ const Value t92862[] = {t_46400}; call(water5_46202, undefined, t92862, uint32_t(1)); }), ({ const Value t92863[] = {t_46400, D10_46398}; call(fuel2_46203, undefined, t92863, uint32_t(2)); })}); ({ const Value t92865[] = {Value(function(w6578, "", 2, {clamp54_46199, p_46396}, 2))}; invoke(t92864, NM(21), SITE(60576), t92865, uint32_t(1)); }); });
(void)({ const Value t92866 = p_46396; ({ const Value t92867[] = {get(v_46399, NM(35), SITE(60577)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t92868 = v_46399; ({ const Value t92869[] = {TX(4569), TX(5319)}; invoke(t92868, NM(254), SITE(60578), t92869, uint32_t(2)); }); }), ({ Obj* t92870 = object(2); copyInto(t92870, TALL9_46212); t92870->put(NM(2510), Value(20.0)); Value{t92870}; })}; invoke(t92866, NM(2557), SITE(60579), t92867, uint32_t(6)); }); });
(void)({ const Value t92871[] = {p_46396, get(v_46399, NM(927), SITE(60580)), Value(68.0), Value(37.0), Value(18.0), TX(4569), Value(40.0)}; call(num22_46206, undefined, t92871, uint32_t(7)); });
for (Walk t92872(listed({listed({Value(68.0), ({ const Value t92874[] = {Value(((-130.0) + (260.0 * num(f6551(v_46399, f6547(D10_46398, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t92874, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t92875 = p_46396; ({ const Value t92876[] = {S37_46397, get(v_46399, NM(0), SITE(60581))}; invoke(t92875, NM(1411), SITE(60582), t92876, uint32_t(2)); }); })})})); t92872.next();) { const Value t92873 = listOf(t92872.now()); Value x_46404 = element(t92873, 0.0); Value w_46405 = element(t92873, 1.0);
{
(void)({ const Value t92877 = p_46396; ({ const Value t92878[] = {x_46404, Value((-12.0)), w_46405, TX(5252), Value(56.0), Value(4.0), TX(5320), Value(0.0)}; invoke(t92877, NM(579), SITE(60583), t92878, uint32_t(8)); }); });
(void)({ const Value t92879 = p_46396; ({ const Value t92880[] = {x_46404, Value((-12.0)), Value(10.0), TX(1591)}; invoke(t92879, NM(246), SITE(60584), t92880, uint32_t(4)); }); });
(void)({ const Value t92881 = p_46396; ({ const Value t92882[] = {x_46404, Value((-12.0)), Value(10.0), Value(1.0), TX(1730)}; invoke(t92881, NM(47), SITE(60585), t92882, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2523
Value w6663(const Call& c) { (void)c;   const Value p_47041 = c.fn->held_()[0]; const Value v_47044 = c.fn->held_()[1]; const Value on13_47049 = c.fn->held_()[2];  const Value t94591 = listOf(c[0]); Value x02_47050 = element(t94591, 0.0); Value y_47051 = element(t94591, 1.0); Value c2_47052 = element(t94591, 2.0); Value i_47053 = c[1]; 
Value x_47054 = (truthy(({ const bool t94592 = ((6.0 * num(get(p_47041, NM(158), SITE(61583)))) <= 5.0); !t94592 ? Value(t94592) : i_47053; })) ? Value((num(x02_47050) - 10.0)) : x02_47050);
(void)({ const Value t94593 = p_47041; ({ const Value t94594[] = {x_47054, y_47051, Value(8.6), TX(4568)}; invoke(t94593, NM(246), SITE(61584), t94594, uint32_t(4)); }); });
(void)({ const Value t94595 = p_47041; ({ const Value t94596[] = {x_47054, y_47051, Value(7.0), c2_47052, ({ const Value t94597 = get(v_47044, NM(225), SITE(61585)); truthy(t94597) ? t94597 : element(on13_47049, i_47053); }), TX(5670)}; invoke(t94595, NM(272), SITE(61586), t94596, uint32_t(6)); }); });
return undefined;
}
// heat 3856
Value w6740(const Call& c) { (void)c;     Value p_47525 = c[0]; Value x_47526 = c[1]; Value y_47527 = c[2]; Value h4_47528 = c[3]; Value c2_47529 = c[4]; Value w_47530 = c[5]; 
double q2_47531 = (num(h4_47528) / 2.0);
(void)({ const Value t95684 = p_47525; ({ const Value t95685[] = {c2_47529, w_47530, x_47526, Value((num(y_47527) - q2_47531)), x_47526, add(y_47527, Value((q2_47531 * 0.3)))}; invoke(t95684, NM(48), SITE(62207), t95685, uint32_t(6)); }); });
(void)({ const Value t95686 = p_47525; ({ const Value t95687[] = {c2_47529, w_47530, x_47526, Value((num(y_47527) - (q2_47531 * 0.8))), add(x_47526, Value((q2_47531 * 0.5))), Value((num(y_47527) - (q2_47531 * 0.8)))}; invoke(t95686, NM(48), SITE(62208), t95687, uint32_t(6)); }); });
(void)({ const Value t95688 = p_47525; ({ const Value t95689[] = {c2_47529, w_47530, x_47526, Value((num(y_47527) - (q2_47531 * 0.3))), add(x_47526, Value((q2_47531 * 0.5))), Value((num(y_47527) - (q2_47531 * 0.3)))}; invoke(t95688, NM(48), SITE(62209), t95689, uint32_t(6)); }); });
(void)({ const Value t95690 = p_47525; ({ const Value t95691[] = {x_47526, add(y_47527, Value((q2_47531 * 0.35))), Value((q2_47531 * 0.26)), c2_47529}; invoke(t95690, NM(246), SITE(62210), t95691, uint32_t(4)); }); });
for (Walk t95692(listed({Value((-1.0)), Value(1.0)})); t95692.next();) { Value m3_47532 = t95692.now();
(void)({ const Value t95693 = p_47525; ({ const Value t95694[] = {c2_47529, w_47530, add(x_47526, Value(((num(m3_47532) * q2_47531) * 0.45))), add(y_47527, Value((q2_47531 * 0.55))), add(x_47526, Value(((num(m3_47532) * q2_47531) * 0.75))), add(y_47527, Value((q2_47531 * 0.4))), add(x_47526, Value((num(m3_47532) * q2_47531))), add(y_47527, Value((q2_47531 * 0.55)))}; invoke(t95693, NM(48), SITE(62211), t95694, uint32_t(8)); }); });
}
(void)({ const Value t95695 = p_47525; ({ const Value t95696[] = {c2_47529, w_47530, Value((num(x_47526) - q2_47531)), add(y_47527, Value(q2_47531)), Value((num(x_47526) - (q2_47531 * 0.5))), add(y_47527, Value((q2_47531 * 0.82))), x_47526, add(y_47527, Value(q2_47531)), add(x_47526, Value((q2_47531 * 0.5))), add(y_47527, Value((q2_47531 * 0.82))), add(x_47526, Value(q2_47531)), add(y_47527, Value(q2_47531))}; invoke(t95695, NM(48), SITE(62212), t95696, uint32_t(12)); }); });
return undefined;
}
// hear 3917
Value w6748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47578 = c[0]; Value px3_47579 = c[1]; Value py2_47580 = c[2]; 
Value q2_47581 = get(self, NM(535), SITE(62239));
if (truthy(({ const Value t95745 = ({ const Value t95742 = q2_47581; !truthy(t95742) ? t95742 : Value(!equal(s2_47578, TX(2))); }); !truthy(t95745) ? t95745 : Value(({ double t95744 = ({ double t95743 = (num(px3_47579) - num(get(q2_47581, NM(7), SITE(62240)))); Jhypot(t95743, (num(py2_47580) - num(get(q2_47581, NM(8), SITE(62241))))); }); less(Value(t95744), get(q2_47581, NM(152), SITE(62242)), 0); })); }))) {
{
if (({ Value t95746 = Value(toStr(s2_47578)); equal(t95746, get(q2_47581, NM(927), SITE(62243))); })) {
(void)({ const double t95747 = 1.0; set(q2_47581, NM(2577), Value(t95747), SITE(62244)); t95747; });
}
if (({ Value t95748 = Value(toStr(s2_47578)); equal(t95748, get(q2_47581, NM(35), SITE(62245))); })) {
(void)({ const double t95749 = 1.0; set(q2_47581, NM(2578), Value(t95749), SITE(62246)); t95749; });
}
}
}
return undefined;
}
// chrome 4199
Value w6774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47788 = c[0]; Value py2_47789 = c[1]; Value r_47790 = c[2]; 
if (truthy(get(self, NM(341), SITE(62486)))) {
return TX(5483);
}
Value g_47791 = ({ const Value t96093 = get(self, NM(7), SITE(62487)); ({ const Value t96094[] = {Value((num(px3_47788) - (num(r_47790) * 0.6))), Value((num(py2_47789) - num(r_47790))), add(px3_47788, Value((num(r_47790) * 0.6))), add(py2_47789, r_47790)}; invoke(t96093, NM(280), SITE(62488), t96094, uint32_t(4)); }); });
(void)({ const Value t96095 = listed({listed({Value(0.0), TX(2767)}), listed({Value(0.2), TX(5813)}), listed({Value(0.42), TX(5814)}), listed({Value(0.55), TX(5692)}), listed({Value(0.74), TX(5815)}), listed({Value(1.0), TX(5683)})}); ({ const Value t96096[] = {Value(function(w6775, "", 1, {g_47791}, 2))}; invoke(t96095, NM(21), SITE(62489), t96096, uint32_t(1)); }); });
return g_47791;
}
// c 4429
Value w6803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47968 = c[0]; 
Value h4_47969 = ({ const Value t96439[] = {q2_47968}; call(G.hue_113, undefined, t96439, uint32_t(1)); });
return (((!truthy(get(self, NM(140), SITE(62722))) || less(get(h4_47969, NM(77), SITE(62723)), Value(0.26), 1)) || less(get(h4_47969, NM(198), SITE(62724)), Value(0.3), 0)) ? q2_47968 : ({ const Value t96440[] = {q2_47968, get(self, NM(140), SITE(62721)), Value(0.82)}; call(G.toward_116, undefined, t96440, uint32_t(3)); }));
}
// crystal 4433
Value w6804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47970 = c[0]; 
Value h4_47971 = ({ const Value t96441[] = {q2_47970}; call(G.hue_113, undefined, t96441, uint32_t(1)); });
return Value((((({ Value t96442 = get(h4_47971, NM(251), SITE(62725)); (num(t96442) - num(get(h4_47971, NM(152), SITE(62726)))); }) >= 6.0) && (({ Value t96443 = get(h4_47971, NM(251), SITE(62727)); (num(t96443) - num(get(h4_47971, NM(121), SITE(62728)))); }) >= 7.0)) && less(get(h4_47971, NM(198), SITE(62729)), Value(0.4), 1)));
}
// live 4912
Value w6860(const Call& c) { Globals& G = *now_; (void)c;     Value p_48212 = c[0]; Value S37_48213 = c[1]; Value D10_48214 = c[2]; Value v_48215 = c[3]; 
Value t_48216 = get(v_48215, NM(147), SITE(63178));
for (Walk t97161(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t97163[] = {t_48216}; call(G.oilP_118, undefined, t97163, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t97164[] = {t_48216}; call(G.oilT_119, undefined, t97164, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t97165[] = {t_48216, D10_48214}; call(G.press_122, undefined, t97165, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t97166[] = {t_48216}; call(G.water_120, undefined, t97166, uint32_t(1)); })})})); t97161.next();) { const Value t97162 = listOf(t97161.now()); Value px3_48217 = element(t97162, 0.0); Value py2_48218 = element(t97162, 1.0); Value f3_48219 = element(t97162, 2.0);
{
(void)({ const Value t97167 = p_48212; ({ const Value t97168[] = {px3_48217, py2_48218, ({ const Value t97169[] = {Value(((-116.0) + (232.0 * num(({ const Value t97170[] = {f3_48219}; call(G.clamp2_100, undefined, t97170, uint32_t(1)); })))))}; call(G.clk_101, undefined, t97169, uint32_t(1)); }), TX(5252), Value(18.5), Value(3.2), TX(5934), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97167, NM(579), SITE(63179), t97168, uint32_t(9)); }); });
(void)({ const Value t97171 = p_48212; ({ const Value t97172[] = {px3_48217, py2_48218, Value(5.0), TX(5517)}; invoke(t97171, NM(246), SITE(63180), t97172, uint32_t(4)); }); });
}
}
(void)({ const Value t97173 = p_48212; ({ const Value t97174[] = {get(v_48215, NM(35), SITE(63181)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t97175 = v_48215; ({ const Value t97176[] = {TX(5967), TX(5968)}; invoke(t97175, NM(254), SITE(63182), t97176, uint32_t(2)); }); }), ({ Obj* t97177 = object(2); copyInto(t97177, G.BOLD_134); t97177->put(NM(2510), Value(20.0)); Value{t97177}; })}; invoke(t97173, NM(2557), SITE(63183), t97174, uint32_t(6)); }); });
(void)({ const Value t97178 = p_48212; ({ const Value t97179[] = {get(v_48215, NM(927), SITE(63184)), Value(3.0), Value(84.5), Value(13.0), TX(5967), ({ Obj* t97180 = object(2); copyInto(t97180, G.SANS_130); t97180->put(NM(2510), Value(26.0)); Value{t97180}; })}; invoke(t97178, NM(2557), SITE(63185), t97179, uint32_t(6)); }); });
(void)({ const Value t97181 = p_48212; ({ const Value t97182[] = {get(v_48215, NM(2566), SITE(63186)), Value(30.0), Value(85.0), Value(7.0), TX(5967), made(SHAPE(1204), {Value(22.0), Value(700.0)})}; invoke(t97181, NM(37), SITE(63187), t97182, uint32_t(6)); }); });
(void)({ const Value t97183 = p_48212; ({ const Value t97184[] = {Value(0.0), Value((-8.0)), ({ const Value t97185 = p_48212; ({ const Value t97186[] = {S37_48213, get(v_48215, NM(0), SITE(63188))}; invoke(t97185, NM(1411), SITE(63189), t97186, uint32_t(2)); }); }), TX(5223), Value(74.0), Value(5.6), TX(5969), Value(0.0)}; invoke(t97183, NM(579), SITE(63190), t97184, uint32_t(8)); }); });
(void)({ const Value t97187 = p_48212; ({ const Value t97188[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1761)}; invoke(t97187, NM(246), SITE(63191), t97188, uint32_t(4)); }); });
(void)({ const Value t97189 = p_48212; ({ const Value t97190[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5970)}; invoke(t97189, NM(47), SITE(63192), t97190, uint32_t(5)); }); });
return undefined;
}
// arc 5684
Value w6913(const Call& c) { (void)c;     Value p_48532 = c[0]; Value S37_48533 = c[1]; Value col_48534 = c[2]; 
{ double i_48535 = 0.0;
for (; (i_48535 < 50.0); (i_48535 = (i_48535 + 1.0))) {
{
Value c2_48536 = ({ const Value t98330[] = {Value(({ double t98331 = ((i_48535 + 0.5) / 50.0); (t98331 * num(get(S37_48533, NM(303), SITE(63899)))); }))}; call(col_48534, undefined, t98330, uint32_t(1)); });
if (truthy(c2_48536)) {
(void)({ const Value t98332 = p_48532; ({ const Value t98333[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_48536, add(({ const Value t98334 = p_48532; ({ const Value t98335[] = {S37_48533, Value(({ double t98336 = (i_48535 / 50.0); (t98336 * num(get(S37_48533, NM(303), SITE(63900)))); }))}; invoke(t98334, NM(1411), SITE(63901), t98335, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t98337 = p_48532; ({ const Value t98338[] = {S37_48533, Value(({ double t98339 = ((i_48535 + 1.0) / 50.0); (t98339 * num(get(S37_48533, NM(303), SITE(63902)))); }))}; invoke(t98337, NM(1411), SITE(63903), t98338, uint32_t(2)); }); })) - 0.012))}; invoke(t98332, NM(47), SITE(63904), t98333, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// shell 8040
Value w7182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t101368; t101368 = ({ const Value t101370 = ({ const Value t101369 = get(global(NM(1140), SITE(66592)), NM(2625), SITE(66593)); if (t101369.none()) goto L101367; get(t101369, NM(2626), SITE(66594)); }); if (t101370.none()) goto L101367; get(t101370, NM(1969), SITE(66595)); }); L101367: t101368; });
}
// function 8058
Value w7186(const Call& c) { (void)c;   const Value o_49782 = c.fn->held_()[0]; const Value f3_49781 = c.fn->held_()[1];  Value a2_49783 = restArgs(c, 0); 
(void)({ Arr* t101426 = array(1); spread(t101426, a2_49783); const Value t101426r = call(o_49782, undefined, t101426->a, uint32_t(t101426->n)); keep(t101426); t101426r; });
{ try {
(void)({ const Value t101428[] = {({ const Value t101431 = ({ const Value t101429 = a2_49783; ({ const Value t101430[] = {Value(function(w7187, "", 1, {}, 2))}; invoke(t101429, NM(16), SITE(66652), t101430, uint32_t(1)); }); }); ({ const Value t101432[] = {TX(220)}; invoke(t101431, NM(17), SITE(66653), t101432, uint32_t(1)); }); })}; call(f3_49781, undefined, t101428, uint32_t(1)); });
}
 catch (Thrown& t101427) { (void)t101427; 
} }
return undefined;
}
// known 8536
Value w7262(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50005 = c[0]; 
if (truthy(get(land2_50005, NM(2685), SITE(67152)))) {
return undefined;
}
(void)({ const bool t102034 = true; set(land2_50005, NM(2685), Value(t102034), SITE(67153)); t102034; });
for (Walk t102035(({ const Value t102037 = global(NM(50), SITE(67154)); ({ const Value t102038[] = {({ const Value t102040 = ({ Value t102039 = G.TOWNS_248; element(t102039, get(land2_50005, NM(49), SITE(67155))); }); truthy(t102040) ? t102040 : Value(object()); })}; invoke(t102037, NM(51), SITE(67156), t102038, uint32_t(1)); }); })); t102035.next();) { const Value t102036 = listOf(t102035.now()); Value id_50006 = element(t102036, 0.0); Value q2_50007 = element(t102036, 1.0);
{
Value R4_50008 = ({ Value t102042; t102042 = ({ const Value t102043 = get(land2_50005, NM(408), SITE(67157)); if (t102043.none()) goto L102041; element(t102043, id_50006); }); L102041: t102042; });
if (!truthy(R4_50008)) {
continue;
}
(void)({ const Value t102045 = R4_50008; Value t102044 = get(t102045, NM(72), SITE(67158)); if (t102044.none()) { t102044 = get(q2_50007, NM(72), SITE(67160)); set(t102045, NM(72), t102044, SITE(67159)); } t102044; });
if (truthy(({ const Value t102046 = get(q2_50007, NM(2686), SITE(67161)); !truthy(t102046) ? t102046 : Value(!truthy(get(R4_50008, NM(423), SITE(67162)))); }))) {
(void)({ const Value t102048 = R4_50008; Value t102047 = get(t102048, NM(2686), SITE(67163)); if (t102047.none()) { t102047 = get(q2_50007, NM(2686), SITE(67165)); set(t102048, NM(2686), t102047, SITE(67164)); } t102047; });
}
}
}
return undefined;
}
// inside2 10166
Value w7388(const Call& c) { (void)c;     Value l_50659 = c[0]; Value x_50660 = c[1]; Value y_50661 = c[2]; 
bool q2_50662 = false;
{ double i_50663 = 0.0; double j_50664 = (num(lengthOf(l_50659, SITE(68023))) - 1.0);
for (; ({ double t103153 = i_50663; less(Value(t103153), lengthOf(l_50659, SITE(68024)), 0); }); (void)(j_50664 = ({ const double t103151 = i_50663; i_50663 = (t103151 + 1.0); t103151; }))) {
if ((({ bool t103154 = less(element(element(l_50659, i_50663), 1.0), y_50661, 1); !(t103154 == less(element(element(l_50659, j_50664), 1.0), y_50661, 1)); }) && less(x_50660, ({ double t103159 = ({ double t103158 = ({ double t103156 = ({ Value t103155 = element(element(l_50659, j_50664), 0.0); (num(t103155) - num(element(element(l_50659, i_50663), 0.0))); }); (t103156 * (num(y_50661) - num(element(element(l_50659, i_50663), 1.0)))); }); (t103158 / ({ Value t103157 = element(element(l_50659, j_50664), 1.0); (num(t103157) - num(element(element(l_50659, i_50663), 1.0))); })); }); add(Value(t103159), element(element(l_50659, i_50663), 0.0)); }), 0))) {
(void)(q2_50662 = !q2_50662);
}
} }
return Value(q2_50662);
}
// bezierCurveTo 11155
Value w7414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_50766 = c[0]; Value b_50767 = c[1]; Value d_50768 = c[2]; Value e_50769 = c[3]; Value x_50770 = c[4]; Value y_50771 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = true);
(void)(G.ax_451 = x_50770);
(void)(G.ay_452 = y_50771);
(void)({ const Value t103308[] = {Value((num(add(a2_50766, d_50768)) / 2.0)), Value((num(add(b_50767, e_50769)) / 2.0))}; call(G.see_447, undefined, t103308, uint32_t(2)); });
(void)({ const Value t103309[] = {x_50770, y_50771}; call(G.see_447, undefined, t103309, uint32_t(2)); });
(void)({ const Value t103310 = get(G.P2_434, NM(228), SITE(68113)); ({ const Value t103311[] = {self, a2_50766, b_50767, d_50768, e_50769, x_50770, y_50771}; invoke(t103310, NM(241), SITE(68114), t103311, uint32_t(7)); }); });
return undefined;
}
// roundRect 11209
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50795 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103341 = get(G.P2_434, NM(1532), SITE(68137)); ({ const Value t103342[] = {self, l_50795}; invoke(t103341, NM(242), SITE(68138), t103342, uint32_t(2)); }); });
return undefined;
}
// over 12153
Value w7498(const Call& c) { (void)c;     Value terrace4_51212 = c[0]; 
return Value(function(w7499, "", 9, {terrace4_51212}, 2));
}
// function 12163
Value w7500(const Call& c) { (void)c;     Value q2_51251 = c[0]; 
return Value((truthy(get(q2_51251, NM(1690), SITE(68999))) ? 1.0 : 0.0));
}
// hives 12409
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value K_51324 = c[0]; Value q2_51325 = c[1]; Value T5_51326 = c[2]; 
double n3_51327 = (5.0 + double(i32((num(({ const Value t104556 = T5_51326; ({ const Value t104557[] = {Value(1.0)}; invoke(t104556, NM(152), SITE(69050), t104557, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_51328 = 0.0;
for (; (e_51328 < n3_51327); (e_51328 = (e_51328 + 1.0))) {
{
const Value t104562 = listOf(({ const Value t104559 = T5_51326; ({ const Value t104560[] = {({ Value t104561 = get(T5_51326, NM(108), SITE(69051)); add(t104561, Value(((e_51328 - (n3_51327 / 2.0)) * 1.05))); })}; invoke(t104559, NM(53), SITE(69052), t104560, uint32_t(1)); }); })); Value x_51329 = element(t104562, 0.0); Value y_51330 = element(t104562, 1.0); Value m3_51331 = get(T5_51326, NM(250), SITE(69053)); Value P15_51332 = ({ const Value t104563[] = {K_51324, x_51329, y_51330, m3_51331, get(T5_51326, NM(254), SITE(69054))}; call(G.pen_493, undefined, t104563, uint32_t(5)); });
(void)({ const double t104564 = 0.9; set(get(K_51324, NM(154), SITE(69055)), NM(177), Value(t104564), SITE(69056)); t104564; });
(void)({ const Value t104565 = P15_51332; ({ const Value t104566[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t104567 = T5_51326; ({ const Value t104568[] = {({ Value t104570 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t104570, double(i32((num(({ const Value t104569[] = {get(q2_51325, NM(135), SITE(69057)), Value(e_51328)}; call(G.hash_228, undefined, t104569, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t104567, NM(176), SITE(69058), t104568, uint32_t(1)); }); })}; invoke(t104565, NM(107), SITE(69059), t104566, uint32_t(5)); }); });
(void)({ const Value t104571 = P15_51332; ({ const Value t104572[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t104573 = T5_51326; ({ const Value t104574[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t104573, NM(176), SITE(69060), t104574, uint32_t(1)); }); })}; invoke(t104571, NM(107), SITE(69061), t104572, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 12977
Value w7568(const Call& c) { (void)c;   const Value l_51585 = c.fn->held_()[0]; const Value T5_51586 = c.fn->held_()[1];  Value p_51591 = c[0]; 
return listed({listed({Value(f7567(p_51591, l_51585, T5_51586)), Value((-0.2))}), listed({Value(f7567(p_51591, l_51585, T5_51586)), Value(1.05)})});
}
// css_ 14781
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value K_52634 = c[0]; Value a2_52635 = c[1]; 
return ({ const Value t108024 = K_52634; ({ const Value t108025[] = {({ const Value t108026[] = {K_52634, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_52635) * num(({ const Value t108027 = get(K_52634, NM(186), SITE(71266)); ({ const Value t108028[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t108027, NM(126), SITE(71267), t108028, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t108026, uint32_t(3)); })}; invoke(t108024, NM(248), SITE(71268), t108025, uint32_t(1)); }); });
}
// stadel 15045
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_52696 = c[0]; Value q2_52697 = c[1]; Value T5_52698 = c[2]; 
Value w_52699 = ({ const Value t108223[] = {K_52696, get(T5_52698, NM(7), SITE(71426)), get(T5_52698, NM(8), SITE(71427)), get(T5_52698, NM(250), SITE(71428)), get(q2_52697, NM(135), SITE(71429)), Value(function(w7786, "", 1, {T5_52698}, 2))}; call(G.hut_649, undefined, t108223, uint32_t(6)); });
(void)({ const Value t108224 = T5_52698; ({ const Value t108225[] = {({ Value t108227 = get(T5_52698, NM(7), SITE(71430)); add(t108227, Value(({ double t108226 = (num(w_52699) / 2.0); (t108226 * num(get(T5_52698, NM(250), SITE(71431)))); }))); }), get(T5_52698, NM(8), SITE(71432)), Value((num(w_52699) * 0.55))}; invoke(t108224, NM(330), SITE(71433), t108225, uint32_t(3)); }); });
return undefined;
}
// function 17595
Value w7956(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54072 = c.fn->held_()[0];  Value K_54073 = c[0]; Value n3_54074 = c[1]; Value z_54075 = c[2]; Value i0_54076 = c[3]; Value N8_54077 = c[4]; Value x02_54078 = c[5]; Value dx_54079 = c[6]; Value SP_54080 = c[7]; Value Y_54081 = c[8]; 
(void)({ const Value t112420[] = {K_54073, n3_54074, z_54075, i0_54076, N8_54077, x02_54078, dx_54079, SP_54080, Y_54081}; call(first3_54072, undefined, t112420, uint32_t(9)); });
Value sd_54082 = get(get(K_54073, NM(144), SITE(74155)), NM(131), SITE(74156));
if (truthy(({ const Value t112422 = ({ const Value t112421[] = {K_54073, TX(6643)}; call(G.has2_702, undefined, t112421, uint32_t(2)); }); !truthy(t112422) ? t112422 : Value((((equal(z_54075, Value(53.0)) || equal(z_54075, Value(68.0))) || equal(z_54075, Value(95.0))) || equal(z_54075, Value(150.0)))); }))) {
for (Walk t112423((equal(z_54075, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_54075, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_54075, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t112423.next();) { const Value t112424 = listOf(t112423.now()); Value zz_54083 = element(t112424, 0.0); Value e_54084 = element(t112424, 1.0);
(void)f162(K_54073, made(SHAPE(1324), {zz_54083, e_54084, Value(96.0), Value((less(zz_54083, Value(60.0), 0) ? 0.34 : 0.82)), zz_54083, Value(function(w7957, "has", 1, {}, 2)), ({ const Value t112425[] = {((equal(zz_54083, Value(84.0)) || equal(zz_54083, Value(61.0))) ? TX(6641) : TX(6644))}; call(G.fruit_691, undefined, t112425, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t112427 = ({ const Value t112426[] = {K_54073, TX(6645)}; call(G.has2_702, undefined, t112426, uint32_t(2)); }); !truthy(t112427) ? t112427 : Value(((equal(z_54075, Value(68.0)) || equal(z_54075, Value(95.0))) || equal(z_54075, Value(150.0)))); }))) {
for (Walk t112428((equal(z_54075, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_54075, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t112428.next();) { Value zz_54086 = t112428.now();
(void)f162(K_54073, made(SHAPE(1325), {zz_54086, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_54086, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7958, "has", 1, {}, 2)), G.hops_692}));
}
}
for (Walk t112429(listed({listed({TX(6646), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6646), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6646), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(188), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(188), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(178), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(178), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t112429.next();) { const Value t112430 = listOf(t112429.now()); Value k_54088 = element(t112430, 0.0); Value zr_54089 = element(t112430, 1.0); Value zz_54090 = element(t112430, 2.0); Value G17_54091 = element(t112430, 3.0); Value sh3_54092 = element(t112430, 4.0);
if (truthy(({ const bool t112434 = equal(z_54075, zr_54089); !t112434 ? Value(t112434) : ({ const Value t112433 = element(({ Value t112431 = get(K_54073, NM(389), SITE(74157)); element(t112431, get(K_54073, NM(390), SITE(74158))); }), k_54088); truthy(t112433) ? t112433 : element(({ Value t112432 = get(K_54073, NM(389), SITE(74159)); element(t112432, get(K_54073, NM(392), SITE(74160))); }), k_54088); }); }))) {
(void)f162(K_54073, made(SHAPE(1279), {zz_54090, G17_54091, G17_54091, Value(0.0), sh3_54092, Value(function(w7959, "sure", 1, {K_54073, zz_54090, G17_54091}, 2)), add(Value(60.0), zz_54090), Value(60.0), Value(true), Value(function(w7960, "has", 1, {k_54088}, 2)), ({ const Value t112435[] = {k_54088}; call(G.behind_699, undefined, t112435, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t112437 = ({ const Value t112436[] = {K_54073, TX(188)}; call(G.has2_702, undefined, t112436, uint32_t(2)); }); !truthy(t112437) ? t112437 : Value(equal(z_54075, Value(53.0))); }))) {
(void)f162(K_54073, made(SHAPE(1326), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7961, "has", 1, {}, 2)), G.quay_701}));
}
if (truthy(({ const Value t112439 = ({ const Value t112438[] = {K_54073, TX(2155)}; call(G.has2_702, undefined, t112438, uint32_t(2)); }); !truthy(t112439) ? t112439 : Value(equal(z_54075, Value(53.0))); }))) {
(void)f162(K_54073, made(SHAPE(1326), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7962, "has", 1, {}, 2)), G.avenue_693}));
}
if (truthy(({ const Value t112442 = ({ const Value t112441 = ({ const Value t112440[] = {K_54073, TX(6647)}; call(G.has2_702, undefined, t112440, uint32_t(2)); }); !truthy(t112441) ? t112441 : Value(less(z_54075, Value(2000.0), 0)); }); !truthy(t112442) ? t112442 : Value(less(z_54075, Value(100.0), 1)); }))) {
{
Value on13_54097 = Value(function(w7963, "on13", 1, {sd_54082, K_54073}, 2)); Value col_54098 = element(made(SHAPE(449), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_54075);
if (truthy(({ const Value t112443 = col_54098; !truthy(t112443) ? t112443 : Value(f161(K_54073, z_54075, i0_54076, N8_54077, x02_54078, dx_54079, SP_54080, Y_54081, col_54098, on13_54097, 0.96)); }))) {
{
double m3_54101 = ({ Value t112444 = get(K_54073, NM(196), SITE(74161)); (num(t112444) / num(add(z_54075, get(K_54073, NM(300), SITE(74162))))); }); Value seams2_54102 = element(made(SHAPE(449), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_54075);
for (Walk t112445(seams2_54102); t112445.next();) { const Value t112446 = listOf(t112445.now()); Value b_54103 = element(t112446, 0.0); Value q2_54104 = element(t112446, 1.0); Value h4_54105 = element(t112446, 2.0);
{
const Value t112447 = K_54073; needObject(t112447); Value c2_54106 = get(t112447, NM(154), SITE(74163)); Value l_54107 = Value(array());
{ double i_54109 = 0.0;
for (; less(Value(i_54109), N8_54077, 0); (i_54109 = (i_54109 + 1.0))) {
if (((!truthy(i_54109) || ({ double t112449 = i_54109; (t112449 == (num(N8_54077) - 1.0)); })) || !truthy(double(i32(num(add(i0_54076, Value(i_54109)))) & i32(1.0))))) {
(void)({ const Value t112450 = l_54107; ({ const Value t112451[] = {listed({add(x02_54078, Value((i_54109 * num(SP_54080)))), ({ Value t112454 = element(Y_54081, i_54109); add(t112454, Value((num(add(b_54103, Value((2.2 * num(({ const Value t112452[] = {sd_54082, add(Value(1690.0), b_54103), Value(({ double t112453 = (num(add(i0_54076, Value(i_54109))) * num(dx_54079)); (t112453 / (num(z_54075) * 0.2)); }))}; call(G.noise_229, undefined, t112452, uint32_t(3)); })))))) * m3_54101))); })})}; invoke(t112450, NM(2), SITE(74164), t112451, uint32_t(1)); }); });
}
} }
Value g_54108 = ({ const Value t112455 = c2_54106; ({ const Value t112456[] = {x02_54078, Value(0.0), add(x02_54078, Value(((num(N8_54077) - 1.0) * num(SP_54080)))), Value(0.0)}; invoke(t112455, NM(280), SITE(74165), t112456, uint32_t(4)); }); });
{ double e_54110 = 0.0;
for (; (e_54110 <= 8.0); (e_54110 = (e_54110 + 1.0))) {
(void)({ const Value t112458 = g_54108; ({ const Value t112459[] = {Value((e_54110 / 8.0)), ({ const Value t112460 = K_54073; ({ const Value t112461[] = {({ const Value t112462 = K_54073; ({ const Value t112463[] = {z_54075, ({ const Value t112464 = K_54073; ({ const Value t112465[] = {({ const Value t112466 = get(K_54073, NM(186), SITE(74166)); ({ const Value t112467[] = {q2_54104}; invoke(t112466, NM(282), SITE(74167), t112467, uint32_t(1)); }); }), Value(0.6)}; invoke(t112464, NM(296), SITE(74168), t112465, uint32_t(2)); }); })}; invoke(t112462, NM(299), SITE(74169), t112463, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t112468[] = {Value(f7963(Value((num(add(i0_54076, Value(({ double t112469 = (e_54110 / 8.0); (t112469 * (num(N8_54077) - 1.0)); })))) * num(dx_54079))), sd_54082, K_54073))}; call(G.clamp4_224, undefined, t112468, uint32_t(1)); }))))}; invoke(t112460, NM(248), SITE(74170), t112461, uint32_t(2)); }); })}; invoke(t112458, NM(43), SITE(74171), t112459, uint32_t(2)); }); });
} }
(void)({ const Value t112470 = c2_54106; invoke(t112470, NM(174), SITE(74172), nullptr, uint32_t(0)); });
(void)({ const Value t112471 = l_54107; ({ const Value t112472[] = {Value(function(w7965, "", 2, {c2_54106}, 2))}; invoke(t112471, NM(21), SITE(74173), t112472, uint32_t(1)); }); });
for (Walk t112473(({ const Value t112476 = ({ const Value t112475 = l_54107; invoke(t112475, NM(226), SITE(74174), nullptr, uint32_t(0)); }); invoke(t112476, NM(216), SITE(74175), nullptr, uint32_t(0)); })); t112473.next();) { const Value t112474 = listOf(t112473.now()); Value x_54114 = element(t112474, 0.0); Value y_54115 = element(t112474, 1.0);
(void)({ const Value t112477 = c2_54106; ({ const Value t112478[] = {x_54114, add(y_54115, Value((num(h4_54105) * m3_54101)))}; invoke(t112477, NM(180), SITE(74176), t112478, uint32_t(2)); }); });
}
(void)({ const Value t112479 = c2_54106; invoke(t112479, NM(179), SITE(74177), nullptr, uint32_t(0)); });
(void)({ const Value t112480 = g_54108; set(c2_54106, NM(25), t112480, SITE(74178)); t112480; });
(void)({ const Value t112481 = c2_54106; invoke(t112481, NM(176), SITE(74179), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t112482(G.CLIFFS_688); t112482.next();) { Value k_54116 = t112482.now();
if (truthy(({ const Value t112484 = ({ const Value t112483[] = {K_54073, k_54116}; call(G.has2_702, undefined, t112483, uint32_t(2)); }); !truthy(t112484) ? t112484 : element(get(element(G.CLIFFS_688, k_54116), NM(153), SITE(74180)), z_54075); }))) {
{
Value C6_54117 = element(G.CLIFFS_688, k_54116);
(void)f159(K_54073, n3_54074, z_54075, i0_54076, N8_54077, x02_54078, dx_54079, SP_54080, Y_54081, made(SHAPE(1327), {Value(function(w7966, "share", 2, {C6_54117, sd_54082, K_54073, k_54116}, 2)), element(get(C6_54117, NM(153), SITE(74181)), z_54075), get(C6_54117, NM(188), SITE(74182)), get(C6_54117, NM(304), SITE(74183)), element(get(C6_54117, NM(308), SITE(74184)), z_54075), get(C6_54117, NM(208), SITE(74185))}));
}
}
}
return undefined;
}
// church2 17921
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value world_54167 = c[0]; Value t_54168 = c[1]; 
double G17_54169 = 60.0; double g_54170 = Jround(((num(({ Value t112543 = get(t_54168, NM(77), SITE(74217)); add(t112543, get(t_54168, NM(75), SITE(74218))); })) / 2.0) / G17_54169)); double A3_54171 = (g_54170 * G17_54169); Value look7_54172 = ({ const Value t112544[] = {world_54167, Value((A3_54171 + (G17_54169 / 2.0))), Value(g_54170)}; call(G.lookOf2_707, undefined, t112544, uint32_t(3)); });
if (truthy(({ const Value t112546 = ({ const Value t112545 = get(t_54168, NM(119), SITE(74219)); truthy(t112545) ? t112545 : Value(equal(look7_54172, TX(178))); }); truthy(t112546) ? t112546 : Value(equal(look7_54172, TX(120))); }))) {
return null;
}
const Value t112547 = listOf(f31(world_54167, t_54168)); Value a2_54173 = element(t112547, 0.0); Value b_54174 = element(t112547, 1.0);
if (((less(Value(A3_54171), a2_54173, 2) || less(Value((A3_54171 + G17_54169)), b_54174, 3)) || !truthy(({ const Value t112548[] = {({ const Value t112549 = world_54167; ({ const Value t112550[] = {Value((A3_54171 - 3000.0)), Value((A3_54171 + 3000.0))}; invoke(t112549, NM(74), SITE(74220), t112550, uint32_t(2)); }); }), Value((A3_54171 + (G17_54169 / 2.0))), Value(46.0)}; call(G.clear_341, undefined, t112548, uint32_t(3)); })))) {
return null;
}
Value kind3_54175 = ({ const Value t112551[] = {world_54167, Value(function(w7976, "", 1, {world_54167}, 2)), Value(A3_54171)}; call(G.heartOf_537, undefined, t112551, uint32_t(3)); });
return made(SHAPE(1328), {TX(6648), kind3_54175, Value(g_54170), Value((A3_54171 + 30.0)), Value((truthy(({ const Value t112552 = listed({TX(6649), TX(6650), TX(6651), TX(359), TX(6652)}); ({ const Value t112553[] = {kind3_54175}; invoke(t112552, NM(292), SITE(74221), t112553, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_54170) & i32(1023.0)))});
}
// autumn 18126
Value w8005(const Call& c) { (void)c;     Value e_54259 = c[0]; 
return Value((less(get(e_54259, NM(348), SITE(74389)), Value(244.0), 1) && less(get(e_54259, NM(348), SITE(74390)), Value(330.0), 0)));
}
// q2 18608
Value f8031(Value u_54327, Value K_54319) { Globals& G = *now_; 
return ({ const Value t112831 = K_54319; ({ const Value t112832[] = {({ const Value t112833 = K_54319; ({ const Value t112834[] = {({ const Value t112835 = get(K_54319, NM(186), SITE(74432)); ({ const Value t112836[] = {u_54327}; invoke(t112835, NM(282), SITE(74433), t112836, uint32_t(1)); }); }), G.WARM4_422, Value((0.5 * num(({ const Value t112837 = get(K_54319, NM(186), SITE(74434)); ({ const Value t112838[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t112837, NM(126), SITE(74435), t112838, uint32_t(4)); }); }))))}; invoke(t112833, NM(249), SITE(74436), t112834, uint32_t(3)); }); }), Value(0.75)}; invoke(t112831, NM(248), SITE(74437), t112832, uint32_t(2)); }); });
}
// lookout 19129
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value K_54616 = c[0]; Value q2_54617 = c[1]; Value T5_54618 = c[2]; 
Value P15_54619 = f128(K_54616, T5_54618, undefined);
(void)({ const Value t113640 = P15_54619; ({ const Value t113641[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t113640, NM(261), SITE(74947), t113641, uint32_t(3)); }); });
(void)({ const Value t113642 = P15_54619; ({ const Value t113643[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t113642, NM(107), SITE(74948), t113643, uint32_t(5)); }); });
(void)({ const Value t113644 = P15_54619; ({ const Value t113645[] = {({ Arr* t113646 = array(2); t113646->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t113646, ({ const Value t113647 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t113648[] = {Value(function(w8074, "", 1, {}, 2))}; invoke(t113647, NM(16), SITE(74949), t113648, uint32_t(1)); }); })); Value{t113646}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t113644, NM(261), SITE(74950), t113645, uint32_t(3)); }); });
(void)({ const Value t113649 = P15_54619; ({ const Value t113650[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t113649, NM(261), SITE(74951), t113650, uint32_t(3)); }); });
if (truthy(({ const Value t113651[] = {K_54616}; call(G.out_742, undefined, t113651, uint32_t(1)); }))) {
{ double e_54621 = 0.0;
for (; (e_54621 < 3.0); (e_54621 = (e_54621 + 1.0))) {
{
const Value t113656 = listOf(({ const Value t113653 = T5_54618; ({ const Value t113654[] = {Value(({ double t113655 = (num(get(q2_54617, NM(77), SITE(74952))) - 2.0); (t113655 + (e_54621 * 1.7)); }))}; invoke(t113653, NM(53), SITE(74953), t113654, uint32_t(1)); }); })); Value x_54622 = element(t113656, 0.0); Value y_54623 = element(t113656, 1.0);
(void)({ const Value t113657 = K_54616; ({ const Value t113658[] = {get(P15_54619, NM(154), SITE(74954)), x_54622, Value((num(y_54623) - (2.9 * num(get(T5_54618, NM(250), SITE(74955)))))), get(T5_54618, NM(250), SITE(74956)), ({ Obj* t113659 = object(8); copyInto(t113659, ({ const Value t113660 = K_54616; ({ const Value t113661[] = {({ Value t113662 = get(q2_54617, NM(135), SITE(74957)); add(t113662, Value(e_54621)); })}; invoke(t113660, NM(368), SITE(74958), t113661, uint32_t(1)); }); })); t113659->put(NM(86), ({ const Value t113663 = T5_54618; ({ const Value t113664[] = {({ Value t113665 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t113665, e_54621); })}; invoke(t113663, NM(176), SITE(74959), t113664, uint32_t(1)); }); })); t113659->put(NM(92), ({ const Value t113666 = T5_54618; ({ const Value t113667[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t113666, NM(176), SITE(74960), t113667, uint32_t(1)); }); })); t113659->put(NM(84), ({ const Value t113668 = T5_54618; ({ const Value t113669[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t113668, NM(176), SITE(74961), t113669, uint32_t(1)); }); })); t113659->put(NM(57), ((e_54621 == 1.0) ? TX(665) : ({ 0.0; undefined; }))); t113659->put(NM(139), Value((truthy(double(i32(e_54621) & i32(1.0))) ? 1.0 : (-1.0)))); t113659->put(NM(48), get(T5_54618, NM(254), SITE(74962))); t113659->put(NM(148), get(K_54616, NM(148), SITE(74963))); Value{t113659}; })}; invoke(t113657, NM(1511), SITE(74964), t113658, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t113670 = P15_54619; ({ const Value t113671[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t113670, NM(107), SITE(74965), t113671, uint32_t(5)); }); });
(void)({ const Value t113672 = P15_54619; ({ const Value t113673[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_54619, NM(254), SITE(74966)), Value(1.0)}; invoke(t113672, NM(261), SITE(74967), t113673, uint32_t(3)); }); });
return undefined;
}
// side 21870
Value w8189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55043 = c[0]; 
Value T5_55044 = get(self, NM(550), SITE(75427));
if (({ Value t114553 = get(o_55043, NM(133), SITE(75428)); !equal(t114553, ({ 0.0; undefined; })); })) {
return ({ double t114554 = (num(get(o_55043, NM(133), SITE(75429))) - 30.0); add(Value(t114554), get(T5_55044, NM(257), SITE(75430))); });
}
return Value(({ Value t114560 = ({ double t114557 = (num(({ const Value t114555 = get(T5_55044, NM(4), SITE(75431)); ({ const Value t114556[] = {get(o_55043, NM(77), SITE(75432)), get(o_55043, NM(53), SITE(75433)), get(o_55043, NM(139), SITE(75434))}; invoke(t114555, NM(133), SITE(75435), t114556, uint32_t(3)); }); })) - 30.0); add(Value(t114557), get(T5_55044, NM(257), SITE(75436))); }); (num(t114560) - (less(get(T5_55044, NM(951), SITE(75440)), Value(0.0), 1) ? (3.7 * num(({ const Value t114558 = T5_55044; ({ const Value t114559[] = {get(T5_55044, NM(951), SITE(75437))}; invoke(t114558, NM(499), SITE(75438), t114559, uint32_t(1)); }); }))) : (2.4 * num(get(T5_55044, NM(951), SITE(75439)))))); }));
}
// see 21978
Value w8196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55089 = c[0]; Value lane3_55090 = c[1]; 
Value T5_55091 = get(self, NM(550), SITE(75616)); Value q2_55092 = ({ Obj* t114741 = object(2); copyInto(t114741, G.DARK4_884); copyInto(t114741, get(get(self, NM(1182), SITE(75617)), NM(218), SITE(75618))); Value{t114741}; }); bool day17_55093 = !truthy(get(T5_55091, NM(2741), SITE(75619))); Value used_55094 = (truthy(lane3_55090) ? Value(1.0) : ({ const Value t114742[] = {Value(std::exp(((30.0 - num(get(T5_55091, NM(1917), SITE(75620)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t114742, uint32_t(3)); })); double p_55095 = (num((less(get(o_55089, NM(139), SITE(75622)), Value(0.0), 1) ? Value(0.95) : get(q2_55092, NM(2744), SITE(75621)))) * num(used_55094));
(void)({ const double t114743 = 0.0; set(o_55089, NM(2743), Value(t114743), SITE(75623)); t114743; });
if (less(({ const Value t114744 = self; invoke(t114744, NM(1295), SITE(75624), nullptr, uint32_t(0)); }), Value(p_55095), 1)) {
return undefined;
}
Value r_55096 = ({ const Value t114745 = self; invoke(t114745, NM(1295), SITE(75625), nullptr, uint32_t(0)); });
bool f3_55097 = less(r_55096, (day17_55093 ? Value(0.4) : get(q2_55092, NM(601), SITE(75626))), 0);
if (truthy(({ const bool t114751 = (less(r_55096, Value((1.0 - num((day17_55093 ? Value(0.8) : get(q2_55092, NM(2731), SITE(75627)))))), 1) && ({ Value t114746 = get(T5_55091, NM(148), SITE(75628)); less(t114746, get(self, NM(518), SITE(75629)), 1); })); !t114751 ? Value(t114751) : ({ const Value t114747 = self; ({ const Value t114748[] = {o_55089, ({ const Value t114749[] = {get(q2_55092, NM(2735), SITE(75630)), ({ const Value t114750 = self; invoke(t114750, NM(1295), SITE(75631), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114749, uint32_t(2)); }), (day17_55093 ? TX(6724) : TX(1470))}; invoke(t114747, NM(2731), SITE(75632), t114748, uint32_t(3)); }); }); }))) {
{
(void)({ const double t114752 = 1.0; set(o_55089, NM(2743), Value(t114752), SITE(75633)); t114752; });
(void)({ const Value t114755 = ({ Value t114754 = add(get(T5_55091, NM(148), SITE(75634)), Value(0.6)); add(t114754, Value((1.6 * num(({ const Value t114753 = self; invoke(t114753, NM(1295), SITE(75635), nullptr, uint32_t(0)); }))))); }); set(self, NM(518), t114755, SITE(75636)); t114755; });
}
} else {
(void)(f3_55097 = true);
}
if (f3_55097) {
(void)({ const double t114757 = (0.9 + (0.6 * num(({ const Value t114756 = self; invoke(t114756, NM(1295), SITE(75637), nullptr, uint32_t(0)); })))); set(o_55089, NM(219), Value(t114757), SITE(75638)); t114757; });
}
return undefined;
}
// function 22030
Value w8205(const Call& c) { (void)c;   const Value s2_55117 = c.fn->held_()[0];  Value a2_55123 = c[0]; Value b_55124 = c[1]; 
return Value(({ double t114827 = std::fabs((num(get(a2_55123, NM(77), SITE(75729))) - num(s2_55117))); (t114827 - std::fabs((num(get(b_55124, NM(77), SITE(75730))) - num(s2_55117)))); }));
}
// good 22464
Value w8230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55183 = c[0]; Value v_55184 = c[1]; Value here3_55185 = c[2]; Value k_55186 = c[3]; 
if (truthy(({ const Value t114973 = ({ const Value t114972 = ({ const Value t114971 = ({ const Value t114970 = get(here3_55185, NM(124), SITE(75882)); truthy(t114970) ? t114970 : get(here3_55185, NM(471), SITE(75883)); }); truthy(t114971) ? t114971 : Value(equal(get(here3_55185, NM(428), SITE(75884)), TX(56))); }); truthy(t114972) ? t114972 : Value(((!equal(k_55186, TX(343)) && !equal(k_55186, TX(345))) && equal(get(here3_55185, NM(428), SITE(75885)), TX(197)))); }); truthy(t114973) ? t114973 : Value(((equal(k_55186, TX(343)) || equal(k_55186, TX(345))) && !truthy(get(get(self, NM(550), SITE(75886)), NM(1100), SITE(75887))))); }))) {
return Value(false);
}
for (Walk t114974(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t114974.next();) { Value a2_55187 = t114974.now();
{
Value c2_55188 = ({ const Value t114975 = get(get(self, NM(550), SITE(75888)), NM(105), SITE(75889)); ({ const Value t114976[] = {add(s2_55183, a2_55187)}; invoke(t114975, NM(53), SITE(75890), t114976, uint32_t(1)); }); });
if (truthy(({ const Value t114979 = ({ const Value t114977 = get(c2_55188, NM(124), SITE(75891)); truthy(t114977) ? t114977 : Value((equal(get(c2_55188, NM(428), SITE(75892)), TX(197)) && equal(k_55186, TX(347)))); }); truthy(t114979) ? t114979 : ({ const Value t114978 = get(c2_55188, NM(471), SITE(75893)); !truthy(t114978) ? t114978 : Value(equal(k_55186, TX(347))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// secs 23526
Value w8334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55718 = c[0]; Value dz_55719 = c[1]; 
return ({ Value t116387 = ({ const Value t116384 = self; ({ const Value t116385[] = {o_55718, dz_55719}; invoke(t116384, NM(561), SITE(77400), t116385, uint32_t(2)); }); }); add(t116387, ({ const Value t116386[] = {o_55718}; call(G.tailOf_948, undefined, t116386, uint32_t(1)); })); });
}
// function 24670
Value w8437(const Call& c) { (void)c;     Value e_56326 = c[0]; 
return element(e_56326, 4.0);
}
// call 26063
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value t_56826 = c[0]; 
return made(SHAPE(1413), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t119808[] = {Value(0.0), ({ const Value t119809[] = {Value((num(t_56826) * 1.3))}; call(G.sin2_1004, undefined, t119809, uint32_t(1)); })}; call(G.max2_1007, undefined, t119808, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t119810[] = {Value((num(t_56826) * 0.6))}; call(G.sin2_1004, undefined, t119810, uint32_t(1)); })))), Value(0.03)});
}
// thumb 26068
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value t_56831 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.48), Value((-0.04))}), G.E_1018, Value((0.1 * num(({ const Value t119824[] = {Value((num(t_56831) * 4.0))}; call(G.sin2_1004, undefined, t119824, uint32_t(1)); }))))});
}
// function 32311
Value w8873(const Call& c) { (void)c;     Value q2_58047 = c[0]; 
return Value(equal(Value(kindOf(element(q2_58047, 0.0))), TX(104)));
}
// function 32347
Value w8888(const Call& c) { (void)c;     Value g2_58102 = c[0]; 
return Value(equal(get(g2_58102, NM(537), SITE(83092)), TX(988)));
}
// function 33124
Value w8941(const Call& c) { (void)c;   const Value more7_58315 = c.fn->held_()[0];   
return ({ const Value t123876 = more7_58315; ({ const Value t123877[] = {Value(function(w8942, "", 1, {}, 2))}; invoke(t123876, NM(319), SITE(83953), t123877, uint32_t(1)); }); });
}
// function 37229
static Sleeper g8995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58455 = c.fn->held_()[0]; const Value c2_58456 = c.fn->held_()[1];  
while ((!truthy(get(a2_58455, NM(955), SITE(84364))) && !truthy(get(a2_58455, NM(979), SITE(84365))))) {
{
(void)({ const Value t124450 = ({ Value t124449 = get(a2_58455, NM(7), SITE(84366)); add(t124449, Value((num(get(a2_58455, NM(139), SITE(84367))) * 0.5))); }); set(c2_58456, NM(7), t124450, SITE(84368)); t124450; });
(void)({ const Value t124451 = get(a2_58455, NM(139), SITE(84369)); set(c2_58456, NM(139), t124451, SITE(84370)); t124451; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38034
static Sleeper g9066(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58670 = c[0]; 
Value s2_58671 = ({ const Value t126074 = S37_58670; ({ const Value t126075[] = {TX(12), TX(9)}; invoke(t126074, NM(946), SITE(85518), t126075, uint32_t(2)); }); }); Value a2_58672 = ({ const Value t126076 = S37_58670; ({ const Value t126077[] = {({ const Value t126078 = S37_58670; ({ const Value t126079[] = {TX(39), TX(715), TX(964)}; invoke(t126078, NM(946), SITE(85519), t126079, uint32_t(3)); }); }), s2_58671}; invoke(t126076, NM(947), SITE(85520), t126077, uint32_t(2)); }); });
(void)({ const Value t126080 = S37_58670; ({ const Value t126081[] = {TX(1274), Value((-20.0)), a2_58672}; invoke(t126080, NM(930), SITE(85521), t126081, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126082 = a2_58672; ({ const Value t126083[] = {get(S37_58670, NM(7), SITE(85522)), get(S37_58670, NM(133), SITE(85523)), made(SHAPE(207), {Value(0.9)})}; invoke(t126082, NM(945), SITE(85524), t126083, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126084 = a2_58672; ({ const Value t126085[] = {TX(997), Value(4.0)}; invoke(t126084, NM(949), SITE(85525), t126085, uint32_t(2)); }); })});
(void)({ const Value t126086 = S37_58670; ({ const Value t126087[] = {TX(1274), Value((-20.0)), a2_58672}; invoke(t126086, NM(930), SITE(85526), t126087, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126088 = a2_58672; ({ const Value t126089[] = {Value((equal(s2_58671, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {Value(0.9)})}; invoke(t126088, NM(951), SITE(85527), t126089, uint32_t(2)); }); })});
co_return undefined;
}
Value w9066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39709
Value w9210(const Call& c) { (void)c;   const Value E2_59120 = c.fn->held_()[0]; const double near13_59121 = num(c.fn->held_()[1]);  Value q2_59133 = c[0]; 
return (truthy(E2_59120) ? ({ Value t127718 = get(E2_59120, NM(77), SITE(86987)); add(t127718, Value(((num(q2_59133) - num(get(E2_59120, NM(77), SITE(86988)))) * near13_59121))); }) : q2_59133);
}
// bin 40145
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_59573 = c[0]; Value a2_59574 = c[1]; Value x_59575 = c[2]; Value y_59576 = c[3]; Value m3_59577 = c[4]; Value t_59578 = c[5]; Value line8_59579 = c[6]; 
Value P15_59580 = ({ const Value t128396[] = {K_59573, a2_59574, x_59575, y_59576, m3_59577, line8_59579}; call(G.pen2_1366, undefined, t128396, uint32_t(6)); });
if (truthy(get(a2_59574, NM(972), SITE(87430)))) {
(void)({ const Value t128397 = P15_59580; ({ const Value t128398[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t128399[] = {TX(6894)}; call(t_59578, undefined, t128399, uint32_t(1)); })}; invoke(t128397, NM(107), SITE(87431), t128398, uint32_t(5)); }); });
} else {
{
(void)({ const Value t128400 = P15_59580; ({ const Value t128401[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t128402[] = {TX(6894)}; call(t_59578, undefined, t128402, uint32_t(1)); })}; invoke(t128400, NM(107), SITE(87432), t128401, uint32_t(5)); }); });
(void)({ const Value t128403 = P15_59580; ({ const Value t128404[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t128405[] = {TX(6895)}; call(t_59578, undefined, t128405, uint32_t(1)); })}; invoke(t128403, NM(107), SITE(87433), t128404, uint32_t(5)); }); });
}
}
return undefined;
}
// function 43652
Value w9443(const Call& c) { (void)c;     Value q2_60418 = c[0]; 
return ({ const Value t130306 = q2_60418; ({ const Value t130307[] = {TX(1441)}; invoke(t130306, NM(20), SITE(88757), t130307, uint32_t(1)); }); });
}
// vivid 46723
Value w9502(const Call& c) { Globals& G = *now_; (void)c;     Value h4_60582 = c[0]; 
return ({ const Value t130675 = G.VIV_1509; const Value t130676 = h4_60582; Value t130674 = element(t130675, t130676); if (t130674.none()) { t130674 = ({ const Value t130677 = Value(function(w9503, "", 0, {h4_60582}, 2)); call(t130677, undefined, nullptr, uint32_t(0)); }); put(t130675, t130676, t130674); } t130674; });
}
// function 46725
Value w9505(const Call& c) { (void)c;   const double t_60584 = num(c.fn->held_()[0]);  Value q2_60587 = c[0]; 
return ({ const Value t130695 = ({ const Value t130693 = Value(Jround(((num(q2_60587) * 255.0) / t_60584))); ({ const Value t130694[] = {Value(16.0)}; invoke(t130693, NM(1014), SITE(88989), t130694, uint32_t(1)); }); }); ({ const Value t130696[] = {Value(2.0), TX(10)}; invoke(t130695, NM(1015), SITE(88990), t130696, uint32_t(2)); }); });
}
// brick 48102
Value w9548(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1743;
}
// plant 48135
Value w9581(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1735;
}
// free4 48351
Value w9643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60821 = c[0]; Value b_60822 = c[1]; 
Value p_60823 = ({ const Value t131160 = self; ({ const Value t131161[] = {a2_60821}; invoke(t131160, NM(116), SITE(89271), t131161, uint32_t(1)); }); }); Value q2_60824 = ({ const Value t131162 = self; ({ const Value t131163[] = {b_60822}; invoke(t131162, NM(116), SITE(89272), t131163, uint32_t(1)); }); });
return (({ Value t131164 = get(p_60823, NM(208), SITE(89273)); equal(t131164, get(q2_60824, NM(208), SITE(89274))); }) ? p_60823 : null);
}
// function 48479
Value w9670(const Call& c) { (void)c;   const Value area5_60790 = c.fn->held_()[0]; const Value dusty2_60949 = c.fn->held_()[1]; const Value out10_60781 = c.fn->held_()[2];  Value p_60956 = c[0]; 
return f9641(p_60956, dusty2_60949, made(SHAPE(223), {Value(2.0)}), out10_60781);
}
// function 48645
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_61116 = c.fn->held_()[0]; const Value g_61118 = c.fn->held_()[1];  Value x_61121 = c[0]; Value y_61122 = c[1]; 
(void)(x_61121 = Value((num(x_61121) * num(P15_61116))));
(void)(y_61122 = Value((num(y_61122) * num(P15_61116))));
double i_61123 = std::floor(num(x_61121)); double j_61124 = std::floor(num(y_61122)); double u_61125 = (num(x_61121) - i_61123); double v_61126 = (num(y_61122) - j_61124); double s2_61128 = (((u_61125 * u_61125) * u_61125) * ((u_61125 * ((u_61125 * 6.0) - 15.0)) + 10.0)); double t_61129 = (((v_61126 * v_61126) * v_61126) * ((v_61126 * ((v_61126 * 6.0) - 15.0)) + 10.0));
return ({ const Value t131692[] = {({ const Value t131693[] = {Value(f9703(0.0, 0.0, u_61125, v_61126, j_61124, P15_61116, i_61123, g_61118)), Value(f9703(1.0, 0.0, (u_61125 - 1.0), v_61126, j_61124, P15_61116, i_61123, g_61118)), Value(s2_61128)}; call(G.mix3_225, undefined, t131693, uint32_t(3)); }), ({ const Value t131694[] = {Value(f9703(0.0, 1.0, u_61125, (v_61126 - 1.0), j_61124, P15_61116, i_61123, g_61118)), Value(f9703(1.0, 1.0, (u_61125 - 1.0), (v_61126 - 1.0), j_61124, P15_61116, i_61123, g_61118)), Value(s2_61128)}; call(G.mix3_225, undefined, t131694, uint32_t(3)); }), Value(t_61129)}; call(G.mix3_225, undefined, t131692, uint32_t(3)); });
}
// soak 50937
Value w9828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62042 = c[0]; Value o_62043 = c[1]; Value rate_62044 = c[2]; 
Value g_62045 = get(self, NM(381), SITE(90666)); Value T5_62046 = get(o_62043, NM(129), SITE(90667)); double m3_62047 = ({ double t133660 = (num(dt_62042) / 60.0); (t133660 * num(({ const Value t133659[] = {rate_62044, Value(12.0), Value(90.0)}; call(G.clamp4_224, undefined, t133659, uint32_t(3)); }))); }); bool dry6_62048 = !!truthy(get(o_62043, NM(471), SITE(90668))); Value r_62049 = (dry6_62048 ? Value(0.0) : get(o_62043, NM(128), SITE(90669))); double liquid_62050 = ({ Value t133662 = ({ const Value t133661[] = {r_62049}; call(G.mmh_1640, undefined, t133661, uint32_t(1)); }); (num(t133662) * (1.0 - num(get(o_62043, NM(918), SITE(90670))))); }); double I2_62051 = (liquid_62050 + Jmin(2.6, (({ Value t133663 = get(g_62045, NM(2946), SITE(90671)); (num(t133663) * Jmax(0.0, (num(T5_62046) - 0.5))); }) * 0.3))); Value was_62052 = ({ const Value t133665 = ({ const bool t133664 = equal(get(self, NM(966), SITE(90672)), TX(3267)); !t133664 ? Value(t133664) : get(o_62043, NM(512), SITE(90673)); }); truthy(t133665) ? t133665 : Value(0.0); });
double aim2_62053 = ({ Value t133667 = ({ const Value t133666[] = {Value(I2_62051)}; call(G.film_1646, undefined, t133666, uint32_t(1)); }); double t133668 = (num(was_62052) * 0.2); double t133669 = ((less(get(o_62043, NM(1175), SITE(90675)), Value(0.5), 1) && less(T5_62046, Value(0.0), 1)) ? (0.02 * num(get(o_62043, NM(1175), SITE(90674)))) : 0.0); Jmax(Jmax(Jmax(num(t133667), t133668), t133669), ((less(get(g_62045, NM(258), SITE(90677)), Value(0.1), 1) && less(T5_62046, Value((-4.0)), 1)) ? (0.1 * num(get(g_62045, NM(258), SITE(90676)))) : 0.0)); });
if (less(Value(aim2_62053), get(g_62045, NM(527), SITE(90678)), 1)) {
(void)({ const Value t133670 = g_62045; const Value t133672 = get(t133670, NM(527), SITE(90679)); const Value t133673 = add(t133672, Value(({ double t133674 = (aim2_62053 - num(get(g_62045, NM(527), SITE(90680)))); (t133674 * (1.0 - std::exp(((-num(dt_62042)) / 11.0)))); }))); set(t133670, NM(527), t133673, SITE(90681)); t133673; });
} else {
{
if (less(get(g_62045, NM(527), SITE(90682)), Value(0.25), 1)) {
(void)({ const Value t133675 = g_62045; const Value t133677 = get(t133675, NM(527), SITE(90683)); const double t133678 = (num(t133677) - ({ double t133679 = ((num(get(g_62045, NM(527), SITE(90684))) - Jmax(0.25, aim2_62053)) + 0.01); (t133679 * (1.0 - std::exp(((-num(dt_62042)) / 22.0)))); })); set(t133675, NM(527), Value(t133678), SITE(90685)); t133678; });
}
(void)({ const double t133683 = Jmax(aim2_62053, ({ Value t133682 = get(g_62045, NM(527), SITE(90686)); (num(t133682) - ({ double t133681 = (({ double t133680 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T5_62046))))) * (1.0 + (0.1 * num(get(o_62043, NM(334), SITE(90687)))))); (t133680 * (1.0 - (0.5 * num(get(o_62043, NM(201), SITE(90688)))))); }) * m3_62047); (t133681 * (less(get(self, NM(976), SITE(90689)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_62045, NM(527), Value(t133683), SITE(90690)); t133683; });
}
}
(void)({ const Value t133687 = ({ const Value t133684[] = {Value(({ Value t133686 = ({ Value t133685 = get(g_62045, NM(1716), SITE(90691)); add(t133685, Value(((((I2_62051 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_62045, NM(1716), SITE(90692))) - 1.2)))) * m3_62047))); }); (num(t133686) - (((0.004 + (0.0004 * Jmax(0.0, num(T5_62046)))) * (less(get(g_62045, NM(1716), SITE(90693)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_62047)); })), Value(0.0), Value(12.0)}; call(G.clamp4_224, undefined, t133684, uint32_t(3)); }); set(g_62045, NM(1716), t133687, SITE(90694)); t133687; });
(void)({ const Value t133689 = ({ const Value t133688[] = {add(get(g_62045, NM(267), SITE(90695)), Value((((Jmax(0.0, (I2_62051 - 24.0)) / 60.0) - 0.12) * m3_62047))), Value(0.0), Value(26.0)}; call(G.clamp4_224, undefined, t133688, uint32_t(3)); }); set(g_62045, NM(267), t133689, SITE(90696)); t133689; });
double fall3_62054 = ((5.0 * Jpow(num(r_62049), 1.4)) * num(get(o_62043, NM(918), SITE(90697))));
(void)({ const Value t133695 = ({ const Value t133690[] = {Value((({ double t133694 = ({ Value t133691 = add(get(g_62045, NM(2946), SITE(90698)), Value(((fall3_62054 / 60.0) * m3_62047))); (num(t133691) - ((Jmax(0.0, (num(T5_62046) - 0.5)) * 0.06) * m3_62047)); }); (t133694 - ((({ Value t133693 = get(g_62045, NM(2946), SITE(90699)); (num(t133693) * num(({ const Value t133692[] = {T5_62046, Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t133692, uint32_t(3)); }))); }) * num(dt_62042)) / 22.0)); }) - (truthy(liquid_62050) ? ((liquid_62050 * 0.004) * m3_62047) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t133690, uint32_t(3)); }); set(g_62045, NM(2946), t133695, SITE(90700)); t133695; });
(void)({ const Value t133699 = ({ const Value t133696[] = {({ Value t133698 = get(g_62045, NM(258), SITE(90701)); add(t133698, Value((((((fall3_62054 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t133697[] = {Value((num(T5_62046) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t133697, uint32_t(3)); })) / 25.0)) * num(dt_62042)))); })}; call(G.clamp4_224, undefined, t133696, uint32_t(1)); }); set(g_62045, NM(258), t133699, SITE(90702)); t133699; });
(void)({ const Value t133703 = ({ const Value t133700[] = {({ Value t133702 = get(g_62045, NM(2933), SITE(90703)); add(t133702, Value(((equal(get(self, NM(966), SITE(90704)), TX(7020)) && less(T5_62046, Value(0.0), 0)) ? (num(dt_62042) / 40.0) : ({ double t133701 = ((-num(dt_62042)) / 90.0); (t133701 - ((Jmax(0.0, num(T5_62046)) * num(dt_62042)) / 60.0)); })))); })}; call(G.clamp4_224, undefined, t133700, uint32_t(1)); }); set(g_62045, NM(2933), t133703, SITE(90705)); t133703; });
double most_62055 = (less(get(g_62045, NM(2933), SITE(90707)), Value(0.3), 1) ? 0.34 : (less(get(g_62045, NM(258), SITE(90706)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t133710 = ({ const Value t133704[] = {Value(((less(T5_62046, Value((-0.5)), 0) && less(get(g_62045, NM(2931), SITE(90715)), Value(most_62055), 1)) ? Jmax(most_62055, ({ Value t133705 = get(g_62045, NM(2931), SITE(90708)); (num(t133705) - (num(dt_62042) / 40.0)); })) : ({ double t133709 = Jmax(most_62055, num(get(g_62045, NM(2931), SITE(90709)))); Jmin(t133709, num(({ Value t133708 = get(g_62045, NM(2931), SITE(90710)); add(t133708, Value((less(T5_62046, Value((-0.5)), 0) ? (((less(get(g_62045, NM(527), SITE(90712)), Value(0.04), 1) || less(get(g_62045, NM(2933), SITE(90713)), Value(0.3), 1)) || less(get(g_62045, NM(258), SITE(90714)), Value(0.5), 1)) ? ({ double t133706 = (num(dt_62042) / 80.0); (t133706 * (less(get(g_62045, NM(2933), SITE(90711)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_62042)) / 300.0)) : (((-num(({ const Value t133707[] = {T5_62046, Value(0.3), Value(0.9)}; call(G.clamp4_224, undefined, t133707, uint32_t(3)); }))) * num(dt_62042)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_224, undefined, t133704, uint32_t(3)); }); set(g_62045, NM(2931), t133710, SITE(90716)); t133710; });
if ((less(T5_62046, Value((-1.0)), 0) && !truthy(liquid_62050))) {
(void)({ const double t133712 = Jmax(0.0, ({ Value t133711 = get(g_62045, NM(527), SITE(90717)); (num(t133711) - (num(dt_62042) / 200.0)); })); set(g_62045, NM(527), Value(t133712), SITE(90718)); t133712; });
}
{
double u_62056 = ({ double t133717 = (0.96 * num(({ const Value t133713[] = {Value(({ Value t133714 = get(g_62045, NM(258), SITE(90719)); Jmax(num(t133714), (num(get(g_62045, NM(2946), SITE(90720))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t133713, uint32_t(3)); }))); double t133718 = (0.92 * num(({ const Value t133715[] = {get(o_62043, NM(1208), SITE(90721)), Value(0.34), Value(0.8)}; call(G.ease_227, undefined, t133715, uint32_t(3)); }))); Jmax(Jmax(t133717, t133718), (0.42 * num(({ const Value t133716[] = {get(o_62043, NM(1368), SITE(90722)), Value(0.4), Value(1.0)}; call(G.ease_227, undefined, t133716, uint32_t(3)); })))); });
(void)({ const double t133721 = (less(Value(u_62056), get(g_62045, NM(1196), SITE(90726)), 1) ? Jmin(u_62056, num(({ Value t133719 = get(g_62045, NM(1196), SITE(90723)); add(t133719, Value((num(dt_62042) / (less(get(self, NM(976), SITE(90724)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_62056, ({ Value t133720 = get(g_62045, NM(1196), SITE(90725)); (num(t133720) - (num(dt_62042) / 80.0)); }))); set(g_62045, NM(1196), Value(t133721), SITE(90727)); t133721; });
}
(void)({ const Value t133725 = ({ const Value t133722[] = {Value(({ Value t133724 = ({ Value t133723 = get(g_62045, NM(204), SITE(90728)); add(t133723, Value((dry6_62048 ? 0.0 : (less(get(o_62043, NM(204), SITE(90730)), Value(0.15), 1) ? ((num(get(o_62043, NM(204), SITE(90729))) * num(dt_62042)) / 45.0) : ((-num(dt_62042)) / 220.0))))); }); (num(t133724) - ((num(r_62049) * num(dt_62042)) / 30.0)); }))}; call(G.clamp4_224, undefined, t133722, uint32_t(1)); }); set(g_62045, NM(204), t133725, SITE(90731)); t133725; });
return undefined;
}
// garment 51355
Value w9871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62249 = c[0]; Value P15_62250 = c[1]; Value k_62251 = c[2]; Value t134235 = c[3]; if (t134235.undef()) t134235 = Value(0.0); Value f3_62252 = t134235; Value t134236 = c[4]; if (t134236.undef()) t134236 = Value(0.0); Value g_62253 = t134236; 
(void)({ const Value t134238 = ({ const Value t134237[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_62251)}; call(P15_62250, undefined, t134237, uint32_t(1)); }); set(c2_62249, NM(25), t134238, SITE(91151)); t134238; });
(void)({ const Value t134239 = c2_62249; invoke(t134239, NM(174), SITE(91152), nullptr, uint32_t(0)); });
if ((equal(k_62251, Value(0.0)) || equal(k_62251, Value(4.0)))) {
{
double W9_62254 = (truthy(k_62251) ? 0.35 : 0.8); double H6_62255 = (truthy(k_62251) ? 0.9 : 1.3);
(void)({ const Value t134240 = c2_62249; ({ const Value t134241[] = {Value((-W9_62254)), Value(0.0)}; invoke(t134240, NM(181), SITE(91153), t134241, uint32_t(2)); }); });
(void)({ const Value t134242 = c2_62249; ({ const Value t134243[] = {Value(0.0), Value((0.06 * num(g_62253))), Value(W9_62254), Value(0.0)}; invoke(t134242, NM(227), SITE(91154), t134243, uint32_t(4)); }); });
(void)({ const Value t134244 = c2_62249; ({ const Value t134245[] = {Value((W9_62254 + (0.25 * num(f3_62252)))), Value(((-H6_62255) * 0.5)), Value((W9_62254 + (0.3 * num(g_62253)))), Value((-H6_62255))}; invoke(t134244, NM(227), SITE(91155), t134245, uint32_t(4)); }); });
(void)({ const Value t134246 = c2_62249; ({ const Value t134247[] = {Value(0.0), Value(((-H6_62255) + (0.2 * num(f3_62252)))), Value(((-W9_62254) + (0.3 * num(g_62253)))), Value(((-H6_62255) + (0.1 * num(f3_62252))))}; invoke(t134246, NM(227), SITE(91156), t134247, uint32_t(4)); }); });
(void)({ const Value t134248 = c2_62249; ({ const Value t134249[] = {Value(((-W9_62254) + (0.25 * num(f3_62252)))), Value(((-H6_62255) * 0.5)), Value((-W9_62254)), Value(0.0)}; invoke(t134248, NM(227), SITE(91157), t134249, uint32_t(4)); }); });
}
} else {
if (equal(k_62251, Value(1.0))) {
{
(void)({ const Value t134250 = c2_62249; ({ const Value t134251[] = {Value((-0.24)), Value(0.0)}; invoke(t134250, NM(181), SITE(91158), t134251, uint32_t(2)); }); });
(void)({ const Value t134252 = c2_62249; ({ const Value t134253[] = {Value(0.24), Value(0.0)}; invoke(t134252, NM(180), SITE(91159), t134253, uint32_t(2)); }); });
(void)({ const Value t134254 = c2_62249; ({ const Value t134255[] = {Value((0.62 + (0.1 * num(g_62253)))), Value(((-0.3) + (0.25 * num(f3_62252))))}; invoke(t134254, NM(180), SITE(91160), t134255, uint32_t(2)); }); });
(void)({ const Value t134256 = c2_62249; ({ const Value t134257[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_62252))))}; invoke(t134256, NM(180), SITE(91161), t134257, uint32_t(2)); }); });
(void)({ const Value t134258 = c2_62249; ({ const Value t134259[] = {Value(0.26), Value((-0.24))}; invoke(t134258, NM(180), SITE(91162), t134259, uint32_t(2)); }); });
(void)({ const Value t134260 = c2_62249; ({ const Value t134261[] = {Value((0.3 + (0.1 * num(f3_62252)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_62252)))), Value((-0.78))}; invoke(t134260, NM(227), SITE(91163), t134261, uint32_t(4)); }); });
(void)({ const Value t134262 = c2_62249; ({ const Value t134263[] = {Value(((-0.24) + (0.2 * num(f3_62252)))), Value((-0.76))}; invoke(t134262, NM(180), SITE(91164), t134263, uint32_t(2)); }); });
(void)({ const Value t134264 = c2_62249; ({ const Value t134265[] = {Value(((-0.28) + (0.1 * num(f3_62252)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t134264, NM(227), SITE(91165), t134265, uint32_t(4)); }); });
(void)({ const Value t134266 = c2_62249; ({ const Value t134267[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_62252))))}; invoke(t134266, NM(180), SITE(91166), t134267, uint32_t(2)); }); });
(void)({ const Value t134268 = c2_62249; ({ const Value t134269[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_62252))))}; invoke(t134268, NM(180), SITE(91167), t134269, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t134270 = c2_62249; ({ const Value t134271[] = {Value((-0.22)), Value(0.0)}; invoke(t134270, NM(181), SITE(91168), t134271, uint32_t(2)); }); });
(void)({ const Value t134272 = c2_62249; ({ const Value t134273[] = {Value(0.22), Value(0.0)}; invoke(t134272, NM(180), SITE(91169), t134273, uint32_t(2)); }); });
(void)({ const Value t134274 = c2_62249; ({ const Value t134275[] = {Value((0.3 + (0.15 * num(f3_62252)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_62252)))), Value((-1.02))}; invoke(t134274, NM(227), SITE(91170), t134275, uint32_t(4)); }); });
(void)({ const Value t134276 = c2_62249; ({ const Value t134277[] = {Value((0.07 + (0.35 * num(f3_62252)))), Value((-1.02))}; invoke(t134276, NM(180), SITE(91171), t134277, uint32_t(2)); }); });
(void)({ const Value t134278 = c2_62249; ({ const Value t134279[] = {Value(0.0), Value((-0.34))}; invoke(t134278, NM(180), SITE(91172), t134279, uint32_t(2)); }); });
(void)({ const Value t134280 = c2_62249; ({ const Value t134281[] = {Value(((-0.09) + (0.35 * num(g_62253)))), Value((-1.0))}; invoke(t134280, NM(180), SITE(91173), t134281, uint32_t(2)); }); });
(void)({ const Value t134282 = c2_62249; ({ const Value t134283[] = {Value(((-0.26) + (0.35 * num(g_62253)))), Value((-0.98))}; invoke(t134282, NM(180), SITE(91174), t134283, uint32_t(2)); }); });
(void)({ const Value t134284 = c2_62249; ({ const Value t134285[] = {Value(((-0.26) + (0.1 * num(g_62253)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t134284, NM(227), SITE(91175), t134285, uint32_t(4)); }); });
}
}
}
(void)({ const Value t134286 = c2_62249; invoke(t134286, NM(179), SITE(91176), nullptr, uint32_t(0)); });
(void)({ const Value t134287 = c2_62249; invoke(t134287, NM(176), SITE(91177), nullptr, uint32_t(0)); });
(void)({ const Value t134288 = c2_62249; invoke(t134288, NM(178), SITE(91178), nullptr, uint32_t(0)); });
return undefined;
}
// bin 51403
Value w9873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62265 = c[0]; Value e_62266 = c[1]; Value c2_62267 = c[2]; Value P15_62268 = c[3]; Value t_62269 = c[4]; 
(void)({ const Value t134304 = c2_62267; ({ const Value t134305[] = {Value(0.0), Value(0.45)}; invoke(t134304, NM(195), SITE(91187), t134305, uint32_t(2)); }); });
(void)({ const Value t134306 = c2_62267; ({ const Value t134307[] = {Value(({ double t134308 = ((-num(t_62269)) * 3.4); (t134308 * Jsign(num(get(e_62266, NM(2968), SITE(91188))))); }))}; invoke(t134306, NM(583), SITE(91189), t134307, uint32_t(1)); }); });
(void)({ const Value t134309 = self; ({ const Value t134310[] = {c2_62267, ({ const Value t134311[] = {({ Value t134312 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t134312, double(i32((num(get(e_62266, NM(1018), SITE(91190))) * 4.0)) | i32(0.0))); })}; call(P15_62268, undefined, t134311, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_62269) * 8.0)))))}; invoke(t134309, NM(2973), SITE(91191), t134310, uint32_t(4)); }); });
return undefined;
}
// barrel 51408
Value w9874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62270 = c[0]; Value col_62271 = c[1]; Value y_62272 = c[2]; Value t134313 = c[3]; if (t134313.undef()) t134313 = Value(0.0); Value lid6_62273 = t134313; 
(void)({ const Value t134314 = col_62271; set(c2_62270, NM(25), t134314, SITE(91192)); t134314; });
(void)({ const Value t134315 = c2_62270; invoke(t134315, NM(174), SITE(91193), nullptr, uint32_t(0)); });
(void)({ const Value t134316 = c2_62270; ({ const Value t134317[] = {Value((-0.24)), add(y_62272, Value(0.06))}; invoke(t134316, NM(181), SITE(91194), t134317, uint32_t(2)); }); });
(void)({ const Value t134318 = c2_62270; ({ const Value t134319[] = {Value((-0.31)), add(y_62272, Value(1.0))}; invoke(t134318, NM(180), SITE(91195), t134319, uint32_t(2)); }); });
(void)({ const Value t134320 = c2_62270; ({ const Value t134321[] = {Value(0.31), add(y_62272, Value(1.0))}; invoke(t134320, NM(180), SITE(91196), t134321, uint32_t(2)); }); });
(void)({ const Value t134322 = c2_62270; ({ const Value t134323[] = {Value(0.24), add(y_62272, Value(0.06))}; invoke(t134322, NM(180), SITE(91197), t134323, uint32_t(2)); }); });
(void)({ const Value t134324 = c2_62270; invoke(t134324, NM(179), SITE(91198), nullptr, uint32_t(0)); });
(void)({ const Value t134325 = c2_62270; invoke(t134325, NM(176), SITE(91199), nullptr, uint32_t(0)); });
(void)({ const Value t134326 = c2_62270; invoke(t134326, NM(178), SITE(91200), nullptr, uint32_t(0)); });
(void)({ const Value t134327 = c2_62270; invoke(t134327, NM(31), SITE(91201), nullptr, uint32_t(0)); });
(void)({ const Value t134328 = c2_62270; ({ const Value t134329[] = {Value((-0.33)), add(y_62272, Value(1.0))}; invoke(t134328, NM(195), SITE(91202), t134329, uint32_t(2)); }); });
(void)({ const Value t134330 = c2_62270; ({ const Value t134331[] = {Value((num(lid6_62273) * 1.9))}; invoke(t134330, NM(583), SITE(91203), t134331, uint32_t(1)); }); });
(void)({ const Value t134332 = c2_62270; ({ const Value t134333[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t134332, NM(44), SITE(91204), t134333, uint32_t(4)); }); });
(void)({ const Value t134334 = c2_62270; invoke(t134334, NM(38), SITE(91205), nullptr, uint32_t(0)); });
(void)({ const Value t134335 = c2_62270; invoke(t134335, NM(174), SITE(91206), nullptr, uint32_t(0)); });
(void)({ const Value t134336 = c2_62270; ({ const Value t134337[] = {Value((-0.2)), add(y_62272, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1657)}; invoke(t134336, NM(190), SITE(91207), t134337, uint32_t(5)); }); });
(void)({ const Value t134338 = c2_62270; invoke(t134338, NM(176), SITE(91208), nullptr, uint32_t(0)); });
(void)({ const Value t134339 = c2_62270; invoke(t134339, NM(178), SITE(91209), nullptr, uint32_t(0)); });
return undefined;
}
// cone 51486
Value w9878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62296 = c[0]; Value e_62297 = c[1]; Value c2_62298 = c[2]; Value P15_62299 = c[3]; Value t_62300 = c[4]; 
(void)({ const Value t134424 = c2_62298; ({ const Value t134425[] = {Value(0.0), Value(0.28)}; invoke(t134424, NM(195), SITE(91262), t134425, uint32_t(2)); }); });
(void)({ const Value t134426 = c2_62298; ({ const Value t134427[] = {Value(({ double t134428 = ((-num(t_62300)) * 5.0); (t134428 * Jsign(num(get(e_62297, NM(2968), SITE(91263))))); }))}; invoke(t134426, NM(583), SITE(91264), t134427, uint32_t(1)); }); });
(void)({ const Value t134430 = ({ const Value t134429[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_62299, undefined, t134429, uint32_t(1)); }); set(c2_62298, NM(25), t134430, SITE(91265)); t134430; });
(void)({ const Value t134431 = c2_62298; invoke(t134431, NM(174), SITE(91266), nullptr, uint32_t(0)); });
(void)({ const Value t134432 = c2_62298; ({ const Value t134433[] = {Value((-0.3)), Value((-0.35))}; invoke(t134432, NM(181), SITE(91267), t134433, uint32_t(2)); }); });
(void)({ const Value t134434 = c2_62298; ({ const Value t134435[] = {Value(0.3), Value((-0.35))}; invoke(t134434, NM(180), SITE(91268), t134435, uint32_t(2)); }); });
(void)({ const Value t134436 = c2_62298; ({ const Value t134437[] = {Value(0.3), Value((-0.28))}; invoke(t134436, NM(180), SITE(91269), t134437, uint32_t(2)); }); });
(void)({ const Value t134438 = c2_62298; ({ const Value t134439[] = {Value(0.2), Value((-0.28))}; invoke(t134438, NM(180), SITE(91270), t134439, uint32_t(2)); }); });
(void)({ const Value t134440 = c2_62298; ({ const Value t134441[] = {Value(0.05), Value(0.4)}; invoke(t134440, NM(180), SITE(91271), t134441, uint32_t(2)); }); });
(void)({ const Value t134442 = c2_62298; ({ const Value t134443[] = {Value((-0.05)), Value(0.4)}; invoke(t134442, NM(180), SITE(91272), t134443, uint32_t(2)); }); });
(void)({ const Value t134444 = c2_62298; ({ const Value t134445[] = {Value((-0.2)), Value((-0.28))}; invoke(t134444, NM(180), SITE(91273), t134445, uint32_t(2)); }); });
(void)({ const Value t134446 = c2_62298; ({ const Value t134447[] = {Value((-0.3)), Value((-0.28))}; invoke(t134446, NM(180), SITE(91274), t134447, uint32_t(2)); }); });
(void)({ const Value t134448 = c2_62298; invoke(t134448, NM(179), SITE(91275), nullptr, uint32_t(0)); });
(void)({ const Value t134449 = c2_62298; invoke(t134449, NM(176), SITE(91276), nullptr, uint32_t(0)); });
(void)({ const Value t134451 = ({ const Value t134450[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_62299, undefined, t134450, uint32_t(1)); }); set(c2_62298, NM(25), t134451, SITE(91277)); t134451; });
(void)({ const Value t134452 = c2_62298; ({ const Value t134453[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t134452, NM(44), SITE(91278), t134453, uint32_t(4)); }); });
return undefined;
}
// between 52300
Value w9943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62680 = c[0]; Value was_62681 = c[1]; Value z_62682 = c[2]; 
if (less(get(get(K_62680, NM(145), SITE(92220)), NM(199), SITE(92221)), Value(1800.0), 0)) {
{
for (Walk t135610(listed({Value(700.0), Value(150.0)})); t135610.next();) { Value q2_62684 = t135610.now();
if ((less(was_62681, q2_62684, 3) && less(z_62682, q2_62684, 0))) {
(void)({ const Value t135611 = self; ({ const Value t135612[] = {K_62680, q2_62684}; invoke(t135611, NM(2985), SITE(92222), t135612, uint32_t(2)); }); });
}
}
}
}
Value t_62683 = get(get(self, NM(799), SITE(92223)), NM(2943), SITE(92224));
if (truthy(({ const Value t135614 = ({ const Value t135613 = t_62683; !truthy(t135613) ? t135613 : Value(less(was_62681, get(t_62683, NM(133), SITE(92225)), 3)); }); !truthy(t135614) ? t135614 : Value(less(z_62682, get(t_62683, NM(133), SITE(92226)), 0)); }))) {
(void)({ const Value t135615 = get(self, NM(1071), SITE(92227)); ({ const Value t135616[] = {K_62680}; invoke(t135615, NM(2940), SITE(92228), t135616, uint32_t(1)); }); });
}
(void)f1792(K_62680, was_62681, z_62682);
return undefined;
}
// arc 53180
Value w10013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63528 = c[0]; Value b_63529 = c[1]; Value r_63530 = c[2]; Value u_63531 = c[3]; Value v_63532 = c[4]; Value s2_63533 = c[5]; Value w_63534 = c[6]; 
Value x_63535 = get(self, NM(7), SITE(93410));
(void)({ const Value t137026 = x_63535; invoke(t137026, NM(174), SITE(93411), nullptr, uint32_t(0)); });
(void)({ const Value t137027 = x_63535; ({ const Value t137028[] = {a2_63528, b_63529, r_63530, u_63531, v_63532}; invoke(t137027, NM(190), SITE(93412), t137028, uint32_t(5)); }); });
(void)({ const Value t137029 = self; ({ const Value t137030[] = {s2_63533, w_63534}; invoke(t137029, NM(254), SITE(93413), t137030, uint32_t(2)); }); });
return undefined;
}
// fade 53244
Value w10022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63583 = c[0]; Value f3_63584 = c[1]; 
if (less(a2_63583, Value(0.005), 0)) {
return undefined;
}
Value x_63585 = get(self, NM(7), SITE(93458)); Value was_63586 = get(x_63585, NM(45), SITE(93459));
(void)({ const double t137091 = (num(was_63586) * Jmin(1.0, num(a2_63583))); set(x_63585, NM(45), Value(t137091), SITE(93460)); t137091; });
(void)({ const Value t137092[] = {self}; call(f3_63584, undefined, t137092, uint32_t(1)); });
(void)({ const Value t137093 = was_63586; set(x_63585, NM(45), t137093, SITE(93461)); t137093; });
return undefined;
}
// function 53902
Value w10107(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_63844 = c.fn->held_()[0]; const Value r_63843 = c.fn->held_()[1];  Value __63845 = c[0]; Value i_63846 = c[1]; 
return listed({Value((std::cos(((num(i_63846) * num(G.TAU30_1746)) / num(n3_63844))) * num(r_63843))), Value((std::sin(((num(i_63846) * num(G.TAU30_1746)) / num(n3_63844))) * num(r_63843)))});
}
// speck 56076
Value w10229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64370 = c[0]; 
Value p_64371 = ({ const Value t138926 = G.specks_1859; ({ const Value t138927[] = {c2_64370}; invoke(t138926, NM(191), SITE(94502), t138927, uint32_t(1)); }); });
if (({ Value t138928 = p_64371; equal(t138928, ({ 0.0; undefined; })); })) {
{
const Value t138929 = f1767(Value(128.0), Value(128.0), undefined, undefined); needObject(t138929); Value can5_64372 = get(t138929, NM(705), SITE(94503)); Value g_64373 = get(t138929, NM(251), SITE(94504)); Value d_64374 = ({ Value t138931; t138931 = ({ const Value t138932 = g_64373; const Value t138933 = get(t138932, NM(658), SITE(94505)); if (t138933.none()) goto L138930; ({ const Value t138934[] = {Value(128.0), Value(128.0)}; call(t138933, t138932, t138934, uint32_t(2)); }); }); L138930: t138931; });
if (truthy(d_64374)) {
{
{ double i_64375 = 0.0;
for (; (i_64375 < 16384.0); (i_64375 = (i_64375 + 1.0))) {
{
double v_64376 = ({ double t138939 = (num(({ Value t138936 = G.GRAIN_231; element(t138936, double(i32((i_64375 * 5.0)) & i32(8191.0))); })) * 128.0); (t138939 + (num(({ Value t138938 = G.GRAIN_231; element(t138938, double(i32(({ double t138937 = (i_64375 * 3.0); (t138937 + (double(i32(i_64375) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_64377 = (i_64375 * 4.0);
(void)({ const double t138940 = v_64376; put(get(d_64374, NM(659), SITE(94506)), Value(o_64377), Value(t138940)); t138940; });
(void)({ const double t138941 = v_64376; put(get(d_64374, NM(659), SITE(94507)), Value((o_64377 + 1.0)), Value(t138941)); t138941; });
(void)({ const double t138942 = v_64376; put(get(d_64374, NM(659), SITE(94508)), Value((o_64377 + 2.0)), Value(t138942)); t138942; });
(void)({ const double t138943 = 255.0; put(get(d_64374, NM(659), SITE(94509)), Value((o_64377 + 3.0)), Value(t138943)); t138943; });
}
} }
(void)({ const Value t138944 = g_64373; ({ const Value t138945[] = {d_64374, Value(0.0), Value(0.0)}; invoke(t138944, NM(660), SITE(94510), t138945, uint32_t(3)); }); });
}
}
(void)(p_64371 = ({ const Value t138952 = ({ const Value t138951 = d_64374; !truthy(t138951) ? t138951 : ({ Value t138947; t138947 = ({ const Value t138948 = c2_64370; const Value t138949 = get(t138948, NM(3004), SITE(94511)); if (t138949.none()) goto L138946; ({ const Value t138950[] = {can5_64372, TX(7315)}; call(t138949, t138948, t138950, uint32_t(2)); }); }); L138946: t138947; }); }); truthy(t138952) ? t138952 : null; }));
(void)({ const Value t138953 = G.specks_1859; ({ const Value t138954[] = {c2_64370, p_64371}; invoke(t138953, NM(194), SITE(94512), t138954, uint32_t(2)); }); });
}
}
return p_64371;
}
// function 56135
Value w10234(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_64388 = c.fn->held_()[0];  Value p_64389 = c[0]; 
return ({ Obj* t139007 = object(2); copyInto(t139007, p_64389); t139007->put(NM(342), add(view10_64388, ({ const Value t139008[] = {Value((num(get(p_64389, NM(342), SITE(94550))) - num(view10_64388)))}; call(G.squeeze_1863, undefined, t139008, uint32_t(1)); }))); Value{t139007}; });
}
// draw 56187
Value w10245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_64418 = c[0]; Value key7_64419 = c[1]; Value x_64420 = c[2]; Value y_64421 = c[3]; Value m3_64422 = c[4]; Value box10_64423 = c[5]; Value turn5_64424 = c[6]; Value paint4_64425 = c[7]; Value again3_64426 = c[8]; Value t139067 = c[9]; if (t139067.undef()) t139067 = Value(1000000000.0); Value high4_64427 = t139067; 
if (truthy(({ const Value t139070 = ({ const Value t139068 = get(self, NM(2102), SITE(94613)); ({ const Value t139069[] = {key7_64419}; invoke(t139068, NM(57), SITE(94614), t139069, uint32_t(1)); }); }); truthy(t139070) ? t139070 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_64425, undefined, nullptr, uint32_t(0));
}
Value e_64428 = ({ const Value t139071 = get(self, NM(250), SITE(94615)); ({ const Value t139072[] = {key7_64419}; invoke(t139071, NM(191), SITE(94616), t139072, uint32_t(1)); }); });
if (truthy(({ const Value t139074 = e_64428; !truthy(t139074) ? t139074 : Value(({ Value t139073 = get(get(e_64428, NM(339), SITE(94617)), NM(298), SITE(94618)); !equal(t139073, (equal(get(c2_64418, NM(327), SITE(94620)), Value(true)) ? get(c2_64418, NM(298), SITE(94619)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t139075 = self; ({ const Value t139076[] = {key7_64419, e_64428}; invoke(t139075, NM(940), SITE(94621), t139076, uint32_t(2)); }); });
(void)(e_64428 = null);
}
}
if (truthy(e_64428)) {
{
(void)({ Value t139078 = e_64428; ({ const Value t139077 = get(self, NM(140), SITE(94622)); set(t139078, NM(2928), t139077, SITE(94623)); t139077; }); });
(void)({ const Value t139079 = m3_64422; set(e_64428, NM(3007), t139079, SITE(94624)); t139079; });
if ((({ Value t139080 = get(e_64428, NM(665), SITE(94625)); less(t139080, element(box10_64423, 1.0), 0); }) && less(get(e_64428, NM(665), SITE(94626)), high4_64427, 0))) {
{
(void)({ const Value t139081 = self; ({ const Value t139082[] = {key7_64419, e_64428}; invoke(t139081, NM(940), SITE(94627), t139082, uint32_t(2)); }); });
(void)(e_64428 = null);
}
}
}
}
if (!truthy(e_64428)) {
{
Value d_64430 = get(self, NM(232), SITE(94628)); double up6_64431 = ({ Value t139083 = element(box10_64423, 1.0); Jmin(num(t139083), num(add(high4_64427, Value((60.0 / num(m3_64422)))))); }); double ox_64432 = (std::ceil((((-num(element(box10_64423, 0.0))) * num(m3_64422)) * num(d_64430))) + 3.0); double oy_64433 = (std::ceil(((up6_64431 * num(m3_64422)) * num(d_64430))) + 3.0); double W9_64434 = ((ox_64432 + std::ceil(((num(element(box10_64423, 2.0)) * num(m3_64422)) * num(d_64430)))) + 3.0); double H6_64435 = ((oy_64433 + std::ceil(((num(element(box10_64423, 3.0)) * num(m3_64422)) * num(d_64430)))) + 3.0);
if ((((!((W9_64434 > 0.0) && (H6_64435 > 0.0)) || ((W9_64434 * H6_64435) > G.BIG4_1871)) || less(get(self, NM(12), SITE(94629)), Value(0.0), 2)) || ({ Value t139084 = add(get(self, NM(3005), SITE(94630)), Value(((W9_64434 * H6_64435) * 4.0))); less(t139084, Value(G.MOST9_1870), 1); }))) {
return call(paint4_64425, undefined, nullptr, uint32_t(0));
}
Value el2_64436 = (equal(get(c2_64418, NM(327), SITE(94635)), Value(true)) ? ({ const Value t139085 = get(c2_64418, NM(298), SITE(94631)); ({ const Value t139086[] = {Value(W9_64434), Value(H6_64435)}; invoke(t139085, NM(1194), SITE(94632), t139086, uint32_t(2)); }); }) : ({ const Value t139087 = global(NM(5), SITE(94633)); ({ const Value t139088[] = {TX(18)}; invoke(t139087, NM(39), SITE(94634), t139088, uint32_t(1)); }); }));
(void)({ const double t139089 = W9_64434; set(el2_64436, NM(27), Value(t139089), SITE(94636)); t139089; });
(void)({ const double t139090 = H6_64435; set(el2_64436, NM(40), Value(t139090), SITE(94637)); t139090; });
Value X_64437 = ({ const Value t139091 = el2_64436; ({ const Value t139092[] = {TX(19)}; invoke(t139091, NM(41), SITE(94638), t139092, uint32_t(1)); }); });
if (!truthy(X_64437)) {
return call(paint4_64425, undefined, nullptr, uint32_t(0));
}
(void)(e_64428 = made(SHAPE(1620), {el2_64436, X_64437, Value(up6_64431), Value(W9_64434), Value(H6_64435), Value(ox_64432), Value(oy_64433), m3_64422, m3_64422, m3_64422, null, null, get(self, NM(140), SITE(94639))}));
if (truthy(({ const Value t139093 = self; ({ const Value t139094[] = {e_64428, x_64420, y_64421, turn5_64424, paint4_64425}; invoke(t139093, NM(176), SITE(94640), t139094, uint32_t(5)); }); }))) {
{
(void)({ const Value t139095 = get(self, NM(2102), SITE(94641)); ({ const Value t139096[] = {key7_64419}; invoke(t139095, NM(247), SITE(94642), t139096, uint32_t(1)); }); });
(void)({ const double t139098 = ({ const double t139097 = 0.0; set(el2_64436, NM(40), Value(t139097), SITE(94643)); t139097; }); set(el2_64436, NM(27), Value(t139098), SITE(94644)); t139098; });
return call(paint4_64425, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t139099 = get(self, NM(250), SITE(94645)); ({ const Value t139100[] = {key7_64419, e_64428}; invoke(t139099, NM(194), SITE(94646), t139100, uint32_t(2)); }); });
(void)({ const Value t139101 = self; const Value t139103 = get(t139101, NM(3005), SITE(94647)); const Value t139104 = add(t139103, Value(((W9_64434 * H6_64435) * 4.0))); set(t139101, NM(3005), t139104, SITE(94648)); t139104; });
}
} else {
if (truthy(({ const bool t139108 = (less(get(self, NM(12), SITE(94649)), Value(0.0), 1) && ({ Value t139105 = get(e_64428, NM(53), SITE(94650)); !equal(t139105, get(self, NM(140), SITE(94651))); })); !t139108 ? Value(t139108) : ({ const Value t139106 = self; ({ const Value t139107[] = {e_64428}; invoke(t139106, NM(81), SITE(94652), t139107, uint32_t(1)); }); }); }))) {
{
double q3_64438 = (num(m3_64422) / num(get(e_64428, NM(3010), SITE(94653))));
if (((q3_64438 > 1.008) || (q3_64438 < 0.97))) {
{
(void)({ const Value t139109 = self; ({ const Value t139110[] = {key7_64419, e_64428}; invoke(t139109, NM(940), SITE(94654), t139110, uint32_t(2)); }); });
return ({ const Value t139111 = self; ({ const Value t139112[] = {c2_64418, key7_64419, x_64420, y_64421, m3_64422, box10_64423, turn5_64424, paint4_64425, again3_64426, high4_64427}; invoke(t139111, NM(322), SITE(94655), t139112, uint32_t(10)); }); });
}
}
(void)({ const Value t139113 = m3_64422; set(e_64428, NM(250), t139113, SITE(94656)); t139113; });
(void)({ const Value t139114 = get(e_64428, NM(108), SITE(94657)); ({ const Value t139115[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t139114, NM(1069), SITE(94658), t139115, uint32_t(6)); }); });
(void)({ const Value t139116 = get(e_64428, NM(108), SITE(94659)); ({ const Value t139117[] = {Value(0.0), Value(0.0), get(e_64428, NM(799), SITE(94660)), get(e_64428, NM(215), SITE(94661))}; invoke(t139116, NM(1814), SITE(94662), t139117, uint32_t(4)); }); });
(void)({ const Value t139118 = self; ({ const Value t139119[] = {e_64428, x_64420, y_64421, turn5_64424, paint4_64425}; invoke(t139118, NM(176), SITE(94663), t139119, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_64428, NM(518), SITE(94664)), NM(900), SITE(94665)), SITE(94666)))) {
(void)({ const Value t139120[] = {get(get(e_64428, NM(518), SITE(94667)), NM(900), SITE(94668))}; call(again3_64426, undefined, t139120, uint32_t(1)); });
}
double q2_64429 = ({ double t139121 = (num(m3_64422) / num(get(e_64428, NM(250), SITE(94669)))); (t139121 / num(get(self, NM(232), SITE(94670)))); });
(void)({ const Value t139122 = c2_64418; ({ const Value t139123[] = {get(e_64428, NM(339), SITE(94671)), Value((num(x_64420) - (num(get(e_64428, NM(3008), SITE(94672))) * q2_64429))), Value((num(y_64421) - (num(get(e_64428, NM(3009), SITE(94673))) * q2_64429))), Value((num(get(e_64428, NM(799), SITE(94674))) * q2_64429)), Value((num(get(e_64428, NM(215), SITE(94675))) * q2_64429))}; invoke(t139122, NM(46), SITE(94676), t139123, uint32_t(5)); }); });
({ const Value t139124 = self; const Value t139126 = get(t139124, NM(344), SITE(94677)); const double t139127 = (num(t139126) + 1.0); set(t139124, NM(344), Value(t139127), SITE(94678)); t139127; });
if (truthy(lengthOf(get(e_64428, NM(518), SITE(94679)), SITE(94680)))) {
(void)({ const Value t139128[] = {get(e_64428, NM(518), SITE(94681))}; call(again3_64426, undefined, t139128, uint32_t(1)); });
}
return undefined;
}
// way3 62417
Value f10380(double e_65416, double v_65417, Value o_65418, Value M7_65404) { Globals& G = *now_; 
Value a2_65419 = element(M7_65404, e_65416); Value b_65420 = element(M7_65404, (e_65416 + 1.0)); double k_65421 = (1.0 - v_65417);
return listed({Value(({ double t141527 = ({ double t141523 = (num(get(a2_65419, NM(7), SITE(96105))) * k_65421); (t141523 + (num(get(b_65420, NM(7), SITE(96106))) * v_65417)); }); (t141527 + (num(o_65418) * num(({ const Value t141524[] = {Value(({ Value t141525 = get(a2_65419, NM(4), SITE(96107)); (num(t141525) * num(get(a2_65419, NM(250), SITE(96108)))); })), Value(({ Value t141526 = get(b_65420, NM(4), SITE(96109)); (num(t141526) * num(get(b_65420, NM(250), SITE(96110)))); })), Value(v_65417)}; call(G.mix3_225, undefined, t141524, uint32_t(3)); })))); })), ({ Value t141534 = ({ const Value t141528[] = {Value(({ Value t141530 = get(a2_65419, NM(8), SITE(96111)); (num(t141530) - ({ Value t141529 = get(a2_65419, NM(197), SITE(96112)); (num(t141529) * num(get(a2_65419, NM(250), SITE(96113)))); })); })), Value(({ Value t141532 = get(b_65420, NM(8), SITE(96114)); (num(t141532) - ({ Value t141531 = get(b_65420, NM(197), SITE(96115)); (num(t141531) * num(get(b_65420, NM(250), SITE(96116)))); })); })), Value(v_65417)}; call(G.mix3_225, undefined, t141528, uint32_t(3)); }); add(t141534, Value(((((4.0 * v_65417) * k_65421) * 2.2) * num(({ const Value t141533[] = {get(a2_65419, NM(250), SITE(96117)), get(b_65420, NM(250), SITE(96118)), Value(v_65417)}; call(G.mix3_225, undefined, t141533, uint32_t(3)); }))))); })});
}
// pane2 64522
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_66413 = c[0]; Value h4_66414 = c[1]; 
return ({ const Value t143685 = K_66413; ({ const Value t143686[] = {({ const Value t143687 = K_66413; ({ const Value t143688[] = {({ const Value t143689 = K_66413; ({ const Value t143690[] = {({ const Value t143691 = get(K_66413, NM(186), SITE(97465)); ({ const Value t143692[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t143691, NM(282), SITE(97466), t143692, uint32_t(1)); }); }), get(get(K_66413, NM(186), SITE(97467)), NM(78), SITE(97468)), Value(0.3)}; invoke(t143689, NM(249), SITE(97469), t143690, uint32_t(3)); }); }), G.WARM11_2073, Value((0.92 * num(({ const Value t143693 = get(K_66413, NM(186), SITE(97470)); ({ const Value t143694[] = {h4_66414, Value(Jmod((num(h4_66414) * 7.31), 1.0))}; invoke(t143693, NM(284), SITE(97471), t143694, uint32_t(2)); }); }))))}; invoke(t143687, NM(249), SITE(97472), t143688, uint32_t(3)); }); })}; invoke(t143685, NM(248), SITE(97473), t143686, uint32_t(1)); }); });
}
// sleeper 65733
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66985 = c[0]; Value P15_66986 = c[1]; Value a2_66987 = c[2]; Value seed2_66988 = c[3]; 
Value o_66989 = ({ const Value t145398 = K_66985; ({ const Value t145399[] = {seed2_66988}; invoke(t145398, NM(368), SITE(98500), t145399, uint32_t(1)); }); }); const Value t145400 = K_66985; needObject(t145400); Value c2_66990 = get(t145400, NM(154), SITE(98501)); Value L3_66991 = get(t145400, NM(186), SITE(98502)); Value w_66993 = get(P15_66986, NM(250), SITE(98503)); double breath_66994 = (0.012 * std::sin(num(add(Value((num(get(K_66985, NM(148), SITE(98504))) * 1.5)), seed2_66988)))); Value wood4_66996 = ({ const Value t145401 = K_66985; ({ const Value t145402[] = {({ const Value t145403 = K_66985; ({ const Value t145404[] = {({ const Value t145405 = L3_66991; ({ const Value t145406[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t145405, NM(282), SITE(98505), t145406, uint32_t(1)); }); }), get(L3_66991, NM(78), SITE(98506)), Value(0.1)}; invoke(t145403, NM(249), SITE(98507), t145404, uint32_t(3)); }); })}; invoke(t145401, NM(248), SITE(98508), t145402, uint32_t(1)); }); });
(void)({ const Value t145407 = P15_66986; ({ const Value t145408[] = {listed({listed({listed({f10709((-0.42), a2_66987), Value(0.0)}), listed({f10709((-0.2), a2_66987), Value(0.46)}), listed({f10709((-0.52), a2_66987), Value(1.12)})}), listed({listed({f10709((-0.2), a2_66987), Value(0.46)}), listed({f10709(0.2, a2_66987), Value(0.52)}), listed({f10709(0.02, a2_66987), Value(0.0)})})}), wood4_66996, Value(Jmax(1.3, (0.06 * num(w_66993))))}; invoke(t145407, NM(261), SITE(98509), t145408, uint32_t(3)); }); });
(void)({ const Value t145409 = P15_66986; ({ const Value t145410[] = {listed({listed({listed({f10709(0.78, a2_66987), Value(0.0)}), listed({f10709(0.78, a2_66987), Value(0.62)})}), listed({listed({f10709(0.5, a2_66987), Value(0.6)}), listed({f10709(1.5, a2_66987), Value(0.6)})}), listed({listed({f10709(1.4, a2_66987), Value(0.0)}), listed({f10709(1.4, a2_66987), Value(0.62)})})}), wood4_66996, Value(Jmax(1.2, (0.05 * num(w_66993))))}; invoke(t145409, NM(261), SITE(98510), t145410, uint32_t(3)); }); });
(void)({ Value t145411 = listed({listed({f10709((-0.12), a2_66987), Value(0.58)}), listed({f10709(0.34, a2_66987), Value(0.74)}), listed({f10709(0.86, a2_66987), Value(0.7)}), listed({f10709(0.98, a2_66987), Value(0.86)})}); f10710(t145411, f10708(get(o_66989, NM(92), SITE(98511)), K_66985, L3_66991), 0.13, c2_66990, P15_66986, w_66993); });
(void)({ Value t145412 = listed({listed({f10709((-0.14), a2_66987), Value(0.6)}), listed({f10709((-0.34), a2_66987), Value((1.06 + breath_66994))})}); f10710(t145412, f10708(get(o_66989, NM(86), SITE(98512)), K_66985, L3_66991), 0.24, c2_66990, P15_66986, w_66993); });
(void)({ Value t145413 = listed({listed({f10709((-0.32), a2_66987), Value((1.0 + breath_66994))}), listed({f10709((-0.08), a2_66987), Value((0.8 + breath_66994))}), listed({f10709(0.06, a2_66987), Value((0.82 + breath_66994))})}); f10710(t145413, f10708(get(o_66989, NM(86), SITE(98513)), K_66985, L3_66991), 0.08, c2_66990, P15_66986, w_66993); });
(void)({ const Value t145414 = P15_66986; ({ const Value t145415[] = {f10709((-0.4), a2_66987), Value((1.27 + breath_66994)), Value(0.115), f10708(get(o_66989, NM(84), SITE(98514)), K_66985, L3_66991), Value(true)}; invoke(t145414, NM(246), SITE(98515), t145415, uint32_t(5)); }); });
(void)({ const Value t145416 = P15_66986; ({ const Value t145417[] = {({ const Value t145418 = listed({listed({f10709((-0.56), a2_66987), Value(1.42)}), listed({f10709((-0.5), a2_66987), Value(1.5)}), listed({f10709((-0.3), a2_66987), Value(1.44)}), listed({f10709((-0.24), a2_66987), Value(1.3)}), listed({f10709((-0.14), a2_66987), Value(1.22)}), listed({f10709((-0.2), a2_66987), Value(1.17)}), listed({f10709((-0.36), a2_66987), Value(1.32)})}); ({ const Value t145419[] = {Value(function(w10711, "", 1, {Value(breath_66994)}, 2))}; invoke(t145418, NM(16), SITE(98516), t145419, uint32_t(1)); }); }), f10708(({ Value t145420 = G.HATS2_2117; element(t145420, Jmod(num(seed2_66988), 4.0)); }), K_66985, L3_66991)}; invoke(t145416, NM(260), SITE(98517), t145417, uint32_t(2)); }); });
(void)({ const Value t145421 = TX(706); set(c2_66990, NM(172), t145421, SITE(98518)); t145421; });
(void)({ const Value t145422 = TX(1396); set(c2_66990, NM(171), t145422, SITE(98519)); t145422; });
return undefined;
}
// function 66005
Value w10749(const Call& c) { (void)c;     const Value t146060 = listOf(c[0]); Value a2_67219 = element(t146060, 0.0); Value b_67220 = element(t146060, 1.0); 
return listed({add(a2_67219, Value((num(b_67220) * 0.2))), b_67220});
}
// r 67014
Value f10835(Value n3_67605, Value sd_67592, Value key7_67589, Box* i_67597) { Globals& G = *now_; 
return ({ const Value t146727[] = {sd_67592, add(key7_67589, n3_67605), i_67597->v}; call(G.hash_228, undefined, t146727, uint32_t(3)); });
}
Value w10835(const Call& c) { (void)c; const Value sd_67592 = c.fn->held_()[0]; const Value key7_67589 = c.fn->held_()[1]; Box* i_67597 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10835(c[0], sd_67592, key7_67589, i_67597)); }
// night2 67969
Value w10882(const Call& c) { (void)c;     Value e_67708 = c[0]; 
return Value(less(get(e_67708, NM(218), SITE(99409)), Value(0.75), 1));
}
// silvercamp 68457
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value K_67985 = c[0]; Value i_67986 = c[1]; Value T5_67987 = c[2]; 
Value P15_67988 = ({ const Value t147434[] = {K_67985, T5_67987}; call(G.kit3_2231, undefined, t147434, uint32_t(2)); });
(void)({ const Value t147435 = P15_67988; ({ const Value t147436[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_67988, NM(254), SITE(99711)), Value(1.2)}; invoke(t147435, NM(261), SITE(99712), t147436, uint32_t(3)); }); });
{ double j_67990 = 0.0;
for (; (j_67990 < 2.0); (j_67990 = (j_67990 + 1.0))) {
{ double e_67991 = 0.0;
for (; (e_67991 <= 10.0); (e_67991 = (e_67991 + 1.0))) {
{
double u_67992 = (e_67991 / 10.0); double a2_67993 = (((-20.0) + (j_67990 * 16.0)) + (16.0 * u_67992)); double b_67994 = (4.3 - (1.1 * std::sin((M_PI * u_67992))));
(void)({ const Value t147439 = P15_67988; ({ const Value t147440[] = {Value(a2_67993), Value(b_67994), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t147439, NM(272), SITE(99713), t147440, uint32_t(6)); }); });
}
} }
} }
{ double e_67995 = 0.0;
for (; (e_67995 < 3.0); (e_67995 = (e_67995 + 1.0))) {
{
Value a2_67996 = ({ Value t147442 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t147442, e_67995); }); Value w_67997 = ({ Value t147443 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t147443, e_67995); }); Value q2_67998 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t147444 = P15_67988; ({ const Value t147445[] = {listed({listed({a2_67996, Value(0.6)}), listed({Value((num(a2_67996) - 0.1)), Value(1.8)}), listed({add(a2_67996, Value(0.7)), Value(2.7)}), listed({add(a2_67996, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_67996, w_67997)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_67996, w_67997)) - 0.5)), Value(2.6)}), listed({add(a2_67996, w_67997), Value(1.6)}), listed({Value((num(add(a2_67996, w_67997)) - 0.2)), Value(0.6)})}), q2_67998}; invoke(t147444, NM(260), SITE(99714), t147445, uint32_t(2)); }); });
(void)({ const Value t147446 = P15_67988; ({ const Value t147447[] = {listed({listed({add(a2_67996, Value(0.5)), Value(2.4)}), listed({add(a2_67996, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_67996, w_67997)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_67996, w_67997)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t147446, NM(260), SITE(99715), t147447, uint32_t(3)); }); });
(void)({ const Value t147448 = P15_67988; ({ const Value t147449[] = {listed({listed({listed({a2_67996, Value(1.1)}), listed({add(a2_67996, w_67997), Value(1.1)})}), listed({listed({add(a2_67996, Value(2.4)), Value(0.6)}), listed({add(a2_67996, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_67996, Value(3.4)), Value(0.6)}), listed({add(a2_67996, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_67996, Value(2.4)), Value(2.4)}), listed({add(a2_67996, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t147448, NM(261), SITE(99716), t147449, uint32_t(3)); }); });
(void)({ const Value t147450 = P15_67988; ({ const Value t147451[] = {add(a2_67996, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t147452 = get(i_67986, NM(131), SITE(99717)); add(t147452, Value(e_67995)); })}; invoke(t147450, NM(269), SITE(99718), t147451, uint32_t(9)); }); });
(void)({ const Value t147453 = P15_67988; ({ const Value t147454[] = {add(a2_67996, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t147455 = get(i_67986, NM(131), SITE(99719)); add(t147455, Value(e_67995)); }), Value(5.0))}; invoke(t147453, NM(269), SITE(99720), t147454, uint32_t(9)); }); });
(void)({ const Value t147456 = P15_67988; ({ const Value t147457[] = {add(a2_67996, Value((num(w_67997) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t147456, NM(246), SITE(99721), t147457, uint32_t(4)); }); });
(void)({ const Value t147458 = P15_67988; ({ const Value t147459[] = {listed({listed({listed({add(a2_67996, w_67997), Value(0.7)}), listed({add(add(a2_67996, w_67997), Value(1.3)), Value(0.6)})})}), get(P15_67988, NM(254), SITE(99722)), Value(1.0)}; invoke(t147458, NM(261), SITE(99723), t147459, uint32_t(3)); }); });
}
} }
(void)({ const Value t147460 = P15_67988; ({ const Value t147461[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t147460, NM(246), SITE(99724), t147461, uint32_t(4)); }); });
Value fire4_67989 = ({ const Value t147462 = get(K_67985, NM(186), SITE(99725)); ({ const Value t147463[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t147462, NM(126), SITE(99726), t147463, uint32_t(4)); }); });
if (less(fire4_67989, Value(0.02), 1)) {
{
(void)({ const Value t147464 = P15_67988; ({ const Value t147465[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t147464, NM(274), SITE(99727), t147465, uint32_t(5)); }); });
(void)({ const Value t147466 = P15_67988; ({ const Value t147467[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_67985, NM(148), SITE(99728))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_67985, NM(148), SITE(99729))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t147468 = K_67985; ({ const Value t147469[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_67989)))}; invoke(t147468, NM(248), SITE(99730), t147469, uint32_t(2)); }); }), Value(false)}; invoke(t147466, NM(260), SITE(99731), t147467, uint32_t(3)); }); });
}
}
for (Walk t147470(listed({listed({Value(2.2), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(921), Value((-1.0))})})})); t147470.next();) { const Value t147471 = listOf(t147470.now()); Value d_67999 = element(t147471, 0.0); Value o_68000 = element(t147471, 1.0);
if (less(get(get(K_67985, NM(145), SITE(99732)), NM(128), SITE(99733)), Value(0.2), 0)) {
{
(void)({ const Value t147472[] = {K_67985, add(get(i_67986, NM(77), SITE(99734)), d_67999), Value((num(get(i_67986, NM(133), SITE(99735))) - 1.0)), get(o_68000, NM(139), SITE(99736)), get(i_67986, NM(131), SITE(99737))}; call(G.chair_2251, undefined, t147472, uint32_t(5)); });
(void)({ const Value t147473 = K_67985; ({ const Value t147474[] = {add(get(i_67986, NM(77), SITE(99738)), d_67999), Value((num(get(i_67986, NM(133), SITE(99739))) - 1.0)), ({ Obj* t147475 = object(2); copyInto(t147475, ({ const Value t147476 = K_67985; ({ const Value t147477[] = {Value(double(i32(num(({ Value t147478 = get(i_67986, NM(131), SITE(99740)); add(t147478, Value((num(d_67999) * 3.0))); }))) | i32(0.0)))}; invoke(t147476, NM(368), SITE(99741), t147477, uint32_t(1)); }); })); copyInto(t147475, o_68000); Value{t147475}; })}; invoke(t147473, NM(151), SITE(99742), t147474, uint32_t(3)); }); });
}
}
}
(void)({ const Value t147479[] = {K_67985, i_67986, Value((num(get(i_67986, NM(133), SITE(99743))) - 1.0)), listed({listed({Value((-12.0)), TX(2006), element(G.PAINT_2241, 1.0)}), listed({Value(20.0), TX(2098), element(G.PAINT_2241, 5.0), Value((-1.0))})})}; call(G.cars2_2238, undefined, t147479, uint32_t(4)); });
return undefined;
}
// fountains 68642
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value K_68096 = c[0]; Value i_68097 = c[1]; Value T5_68098 = c[2]; 
Value P15_68099 = ({ const Value t147768[] = {K_68096, T5_68098}; call(G.kit3_2231, undefined, t147768, uint32_t(2)); }); Value c2_68100 = get(K_68096, NM(154), SITE(99916)); Value d_68101 = get(get(K_68096, NM(186), SITE(99917)), NM(218), SITE(99918)); Value t_68102 = get(K_68096, NM(148), SITE(99919)); double on13_68103 = (0.35 + (0.65 * num(({ const Value t147769[] = {Value(std::sin(num(({ double t147770 = (num(t_68102) * 0.05); add(Value(t147770), get(i_68097, NM(131), SITE(99920))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_227, undefined, t147769, uint32_t(3)); }))));
(void)({ const Value t147771 = P15_68099; ({ const Value t147772[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t147771, NM(107), SITE(99921), t147772, uint32_t(5)); }); });
(void)({ const Value t147773 = P15_68099; ({ const Value t147774[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t147775 = K_68096; ({ const Value t147776[] = {({ const Value t147777 = K_68096; ({ const Value t147778[] = {get(get(K_68096, NM(186), SITE(99922)), NM(289), SITE(99923)), get(get(K_68096, NM(186), SITE(99924)), NM(78), SITE(99925)), Value(0.5)}; invoke(t147777, NM(249), SITE(99926), t147778, uint32_t(3)); }); })}; invoke(t147775, NM(248), SITE(99927), t147776, uint32_t(1)); }); }), Value(false)}; invoke(t147773, NM(260), SITE(99928), t147774, uint32_t(3)); }); });
Value water5_68104 = ({ const Value t147779 = K_68096; ({ const Value t147780[] = {get(get(K_68096, NM(186), SITE(99929)), NM(78), SITE(99930)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_68096, NM(186), SITE(99931)), NM(278), SITE(99932))))))}; invoke(t147779, NM(249), SITE(99933), t147780, uint32_t(3)); }); }); Value l_68105 = Value(array()); Value g_68106 = Value(array());
{ double e_68109 = 0.0;
for (; (e_68109 < 26.0); (e_68109 = (e_68109 + 1.0))) {
{
double a2_68110 = ((-38.0) + (e_68109 * 3.04)); double h4_68111 = f10951(e_68109, on13_68103, t_68102); double lean5_68112 = (2.4 * std::sin(({ double t147782 = (num(t_68102) * 0.5); (t147782 + (e_68109 * 0.3)); })));
(void)({ const Value t147783 = l_68105; ({ const Value t147784[] = {listed({listed({Value(a2_68110), Value(0.9)}), listed({Value((a2_68110 + (lean5_68112 * 0.4))), Value((h4_68111 * 0.7))}), listed({Value((a2_68110 + lean5_68112)), Value(h4_68111)})})}; invoke(t147783, NM(2), SITE(99934), t147784, uint32_t(1)); }); });
(void)({ const Value t147785 = g_68106; ({ const Value t147786[] = {listed({Value((a2_68110 + lean5_68112)), Value(h4_68111), Value(e_68109)})}; invoke(t147785, NM(2), SITE(99935), t147786, uint32_t(1)); }); });
}
} }
(void)({ const Value t147787 = P15_68099; ({ const Value t147788[] = {l_68105, ({ const Value t147789 = K_68096; ({ const Value t147790[] = {water5_68104, Value(0.22)}; invoke(t147789, NM(248), SITE(99936), t147790, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_68099, NM(250), SITE(99937))))))}; invoke(t147787, NM(261), SITE(99938), t147788, uint32_t(3)); }); });
(void)({ const Value t147791 = P15_68099; ({ const Value t147792[] = {l_68105, ({ const Value t147793 = K_68096; ({ const Value t147794[] = {water5_68104, Value(0.5)}; invoke(t147793, NM(248), SITE(99939), t147794, uint32_t(2)); }); }), Value(1.4)}; invoke(t147791, NM(261), SITE(99940), t147792, uint32_t(3)); }); });
for (Walk t147795(g_68106); t147795.next();) { const Value t147796 = listOf(t147795.now()); Value a2_68113 = element(t147796, 0.0); Value h4_68114 = element(t147796, 1.0); Value e_68115 = element(t147796, 2.0);
(void)({ Value t147802 = ({ const Value t147797 = P15_68099; ({ const Value t147798[] = {a2_68113}; invoke(t147797, NM(108), SITE(99941), t147798, uint32_t(1)); }); }); Value t147803 = ({ const Value t147799 = P15_68099; ({ const Value t147800[] = {h4_68114}; invoke(t147799, NM(256), SITE(99942), t147800, uint32_t(1)); }); }); f68(c2_68100, t147802, t147803, ({ double t147801 = (0.7 + (num(h4_68114) * 0.07)); (t147801 * num(get(P15_68099, NM(250), SITE(99943)))); }), water5_68104, Value(0.3), e_68115); });
}
if (less(d_68101, Value(0.02), 1)) {
{ double e_68116 = 0.0;
for (; (e_68116 < 6.0); (e_68116 = (e_68116 + 1.0))) {
(void)({ const Value t147805 = P15_68099; ({ const Value t147806[] = {Value(((-32.0) + (e_68116 * 13.0))), Value(4.0), Value(11.0), ({ const Value t147807[] = {K_68096, Value((e_68116 + 1.0)), Value(15.0)}; call(G.hue2_2165, undefined, t147807, uint32_t(3)); }), Value(0.3)}; invoke(t147805, NM(274), SITE(99944), t147806, uint32_t(5)); }); });
} }
}
(void)({ const Value t147808[] = {K_68096, i_68097, Value((num(get(i_68097, NM(133), SITE(99945))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-12.0)), made(SHAPE(209), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1015), Value(1.0)})}), listed({Value(16.0), made(SHAPE(209), {Value((-1.0))})})})}; call(G.people3_2237, undefined, t147808, uint32_t(4)); });
return undefined;
}
// stonepier 69149
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_68375 = c[0]; Value i_68376 = c[1]; Value T5_68377 = c[2]; 
Value o_68378 = ({ const Value t148641[] = {K_68375, i_68376, T5_68377, Value(0.0), Value(1.0)}; call(G.afloat2_1957, undefined, t148641, uint32_t(5)); });
if (!truthy(o_68378)) {
return undefined;
}
Value P15_68379 = ({ const Value t148642[] = {K_68375, get(o_68378, NM(550), SITE(100488))}; call(G.kit3_2231, undefined, t148642, uint32_t(2)); });
(void)({ const Value t148643 = P15_68379; ({ const Value t148644[] = {({ const Value t148645 = global(NM(169), SITE(100489)); ({ const Value t148646[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10993, "", 2, {}, 2))}; invoke(t148645, NM(125), SITE(100490), t148646, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t148643, NM(261), SITE(100491), t148644, uint32_t(3)); }); });
(void)({ const Value t148647 = P15_68379; ({ const Value t148648[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t148647, NM(107), SITE(100492), t148648, uint32_t(5)); }); });
(void)({ const Value t148649 = P15_68379; ({ const Value t148650[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t148649, NM(107), SITE(100493), t148650, uint32_t(5)); }); });
(void)({ const Value t148651 = P15_68379; ({ const Value t148652[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t148653 = P15_68379; ({ const Value t148654[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t148653, NM(264), SITE(100494), t148654, uint32_t(1)); }); })}; invoke(t148651, NM(260), SITE(100495), t148652, uint32_t(2)); }); });
for (Walk t148655(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t148655.next();) { const Value t148656 = listOf(t148655.now()); Value a2_68382 = element(t148656, 0.0); Value q2_68383 = element(t148656, 1.0);
{
double b_68384 = (0.08 * std::sin(num(add(get(K_68375, NM(148), SITE(100496)), a2_68382))));
(void)({ const Value t148657 = P15_68379; ({ const Value t148658[] = {listed({listed({Value((num(a2_68382) - 2.6)), Value(b_68384)}), listed({Value((num(a2_68382) - 2.8)), Value((0.9 + b_68384))}), listed({add(a2_68382, Value(2.0)), Value((0.9 + b_68384))}), listed({add(a2_68382, Value(3.2)), Value((1.0 + b_68384))}), listed({add(a2_68382, Value(2.4)), Value(b_68384)})}), q2_68383}; invoke(t148657, NM(260), SITE(100497), t148658, uint32_t(2)); }); });
(void)({ const Value t148659 = P15_68379; ({ const Value t148660[] = {listed({listed({Value((num(a2_68382) - 0.2)), Value((0.9 + b_68384))}), listed({a2_68382, Value((1.6 + b_68384))}), listed({add(a2_68382, Value(0.8)), Value((0.9 + b_68384))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t148659, NM(260), SITE(100498), t148660, uint32_t(2)); }); });
(void)({ const Value t148661[] = {K_68375, P15_68379, Value((num(a2_68382) - 2.6)), add(a2_68382, Value(2.6)), Value(0.6)}; call(G.mirror_433, undefined, t148661, uint32_t(5)); });
}
}
if (truthy(({ const Value t148662[] = {K_68375}; call(G.day6_2232, undefined, t148662, uint32_t(1)); }))) {
{
(void)({ const Value t148663 = P15_68379; ({ const Value t148664[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t148663, NM(107), SITE(100499), t148664, uint32_t(5)); }); });
(void)({ const Value t148665[] = {K_68375, get(i_68376, NM(133), SITE(100500)), ({ const Value t148666 = P15_68379; ({ const Value t148667[] = {Value((-7.0))}; invoke(t148666, NM(108), SITE(100501), t148667, uint32_t(1)); }); }), ({ const Value t148668 = P15_68379; ({ const Value t148669[] = {Value(1.4)}; invoke(t148668, NM(256), SITE(100502), t148669, uint32_t(1)); }); }), get(i_68376, NM(131), SITE(100503)), made(SHAPE(4), {TX(921), Value((-1.0))})}; call(G.manAt_2258, undefined, t148665, uint32_t(6)); });
}
}
(void)({ const double t148670 = 1.0; set(get(K_68375, NM(154), SITE(100504)), NM(45), Value(t148670), SITE(100505)); t148670; });
return undefined;
}
// sunkcar 69835
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value K_68856 = c[0]; Value q2_68857 = c[1]; Value T5_68858 = c[2]; 
Value P15_68859 = f128(K_68856, T5_68858, made(SHAPE(209), {Value((less(({ const Value t149871 = T5_68858; ({ const Value t149872[] = {Value(1.0)}; invoke(t149871, NM(152), SITE(101234), t149872, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149873 = get(K_68856, NM(154), SITE(101235)); invoke(t149873, NM(31), SITE(101236), nullptr, uint32_t(0)); });
(void)({ const Value t149874 = get(K_68856, NM(154), SITE(101237)); invoke(t149874, NM(174), SITE(101238), nullptr, uint32_t(0)); });
(void)({ const Value t149875 = get(K_68856, NM(154), SITE(101239)); ({ const Value t149876[] = {Value((num(get(T5_68858, NM(7), SITE(101240))) - 90.0)), Value((num(get(T5_68858, NM(8), SITE(101241))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t149875, NM(229), SITE(101242), t149876, uint32_t(4)); }); });
(void)({ const Value t149877 = get(K_68856, NM(154), SITE(101243)); invoke(t149877, NM(305), SITE(101244), nullptr, uint32_t(0)); });
(void)({ const Value t149878 = get(K_68856, NM(154), SITE(101245)); ({ const Value t149879[] = {get(T5_68858, NM(7), SITE(101246)), get(T5_68858, NM(8), SITE(101247))}; invoke(t149878, NM(195), SITE(101248), t149879, uint32_t(2)); }); });
(void)({ const Value t149880 = get(K_68856, NM(154), SITE(101249)); ({ const Value t149881[] = {Value((0.16 * num(get(P15_68859, NM(139), SITE(101250)))))}; invoke(t149880, NM(583), SITE(101251), t149881, uint32_t(1)); }); });
(void)({ const Value t149882 = get(K_68856, NM(154), SITE(101252)); ({ const Value t149883[] = {Value((-num(get(T5_68858, NM(7), SITE(101253))))), Value((-num(get(T5_68858, NM(8), SITE(101254)))))}; invoke(t149882, NM(195), SITE(101255), t149883, uint32_t(2)); }); });
(void)({ const Value t149884 = P15_68859; ({ const Value t149885[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t149884, NM(260), SITE(101256), t149885, uint32_t(2)); }); });
(void)({ const Value t149886 = P15_68859; ({ const Value t149887[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t149886, NM(260), SITE(101257), t149887, uint32_t(2)); }); });
(void)({ const Value t149888 = get(K_68856, NM(154), SITE(101258)); invoke(t149888, NM(38), SITE(101259), nullptr, uint32_t(0)); });
(void)({ const Value t149889 = P15_68859; ({ const Value t149890[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t149891 = K_68856; ({ const Value t149892[] = {({ const Value t149893 = K_68856; ({ const Value t149894[] = {get(get(K_68856, NM(186), SITE(101260)), NM(78), SITE(101261)), G.WHITE2_421, Value((0.3 * num(get(get(K_68856, NM(186), SITE(101262)), NM(278), SITE(101263)))))}; invoke(t149893, NM(249), SITE(101264), t149894, uint32_t(3)); }); }), Value(0.5)}; invoke(t149891, NM(248), SITE(101265), t149892, uint32_t(2)); }); }), Value(1.4)}; invoke(t149889, NM(261), SITE(101266), t149890, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 70486
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_69243 = c[0]; Value q2_69244 = c[1]; Value T5_69245 = c[2]; 
Value P15_69246 = f128(K_69243, T5_69245, undefined);
(void)({ const Value t150827[] = {K_69243, q2_69244, Value((-5.0)), TX(348), Value(7.0), TX(7857)}; call(G.lying2_2262, undefined, t150827, uint32_t(6)); });
(void)({ const Value t150828 = P15_69246; ({ const Value t150829[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_69246, NM(254), SITE(101830)), Value(1.0)}; invoke(t150828, NM(261), SITE(101831), t150829, uint32_t(3)); }); });
(void)({ const Value t150830 = P15_69246; ({ const Value t150831[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t150830, NM(262), SITE(101832), t150831, uint32_t(6)); }); });
(void)({ const Value t150832[] = {K_69243, q2_69244, Value(0.8), made(SHAPE(1701), {Value(1.0), TX(666), Value(1.0)})}; call(G.one4_2257, undefined, t150832, uint32_t(4)); });
(void)({ const Value t150833[] = {K_69243, q2_69244, Value(3.6), made(SHAPE(213), {Value(1.0), TX(665)}), Value(1.0)}; call(G.one4_2257, undefined, t150833, uint32_t(5)); });
(void)({ const Value t150834[] = {K_69243, q2_69244, Value(5.0), made(SHAPE(1331), {Value(1.0), TX(921)}), Value(2.0)}; call(G.one4_2257, undefined, t150834, uint32_t(5)); });
return undefined;
}
// balewagon 70702
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value K_69378 = c[0]; Value q2_69379 = c[1]; Value T5_69380 = c[2]; 
Value g_69381 = ({ const Value t151153[] = {K_69378, Value(120.0), Value(2.4), Value((num(({ const Value t151154 = T5_69380; ({ const Value t151155[] = {Value(1.0)}; invoke(t151154, NM(152), SITE(102031), t151155, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151153, uint32_t(4)); }); Value d_69382 = ({ const Value t151156 = get(g_69381, NM(139), SITE(102032)); truthy(t151156) ? t151156 : Value(1.0); }); Value X_69383 = ({ Value t151157 = get(q2_69379, NM(77), SITE(102033)); add(t151157, get(g_69381, NM(7), SITE(102034))); }); const Value t151160 = listOf(({ const Value t151158 = T5_69380; ({ const Value t151159[] = {Value((num(X_69383) - (6.6 * num(d_69382))))}; invoke(t151158, NM(53), SITE(102035), t151159, uint32_t(1)); }); })); Value x_69384 = element(t151160, 0.0); Value y_69385 = element(t151160, 1.0); Value P15_69386 = ({ Value t151162 = ({ Obj* t151161 = object(3); copyInto(t151161, T5_69380); t151161->put(NM(7), x_69384); t151161->put(NM(8), y_69385); Value{t151161}; }); f128(K_69378, t151162, made(SHAPE(209), {d_69382})); });
(void)({ const Value t151163 = K_69378; ({ const Value t151164[] = {made(SHAPE(420), {TX(1848), X_69383, d_69382, Value(2.4), Value(5.0), TX(1852), get(g_69381, NM(7), SITE(102036))}), get(q2_69379, NM(133), SITE(102037)), Value(function(w11171, "", 1, {K_69378, q2_69379}, 2))}; invoke(t151163, NM(1501), SITE(102038), t151164, uint32_t(3)); }); });
(void)({ const Value t151165 = P15_69386; ({ const Value t151166[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t151165, NM(107), SITE(102039), t151166, uint32_t(5)); }); });
(void)({ const Value t151167 = P15_69386; ({ const Value t151168[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_69386, NM(254), SITE(102040)), Value(1.4)}; invoke(t151167, NM(261), SITE(102041), t151168, uint32_t(3)); }); });
for (Walk t151169(listed({Value((-2.2)), Value(1.8)})); t151169.next();) { Value a2_69388 = t151169.now();
(void)({ const Value t151170 = P15_69386; ({ const Value t151171[] = {a2_69388, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t151170, NM(246), SITE(102042), t151171, uint32_t(4)); }); });
}
{ double r_69389 = 0.0;
for (; (r_69389 < 3.0); (r_69389 = (r_69389 + 1.0))) {
{ double e_69390 = 0.0;
for (; (e_69390 < 5.0); (e_69390 = (e_69390 + 1.0))) {
(void)({ const Value t151174 = P15_69386; ({ const Value t151175[] = {Value(((-3.2) + (e_69390 * 1.28))), Value((1.0 + (r_69389 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t151176 = r_69389; (t151176 + e_69390); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t151174, NM(107), SITE(102043), t151175, uint32_t(5)); }); });
} }
} }
return undefined;
}
// leg3 71170
Value f11218(double s2_69694, Value P15_69684, Value K_69681, Value i_69682, Value q2_69686) { Globals& G = *now_; 
Value o_69695 = ({ const Value t152010[] = {Value(8.0), Value(function(w11219, "", 1, {Value(s2_69694)}, 2))}; call(G.ring_2282, undefined, t152010, uint32_t(2)); }); Value n3_69696 = ({ const Value t152011[] = {Value(8.0), Value(function(w11220, "", 1, {Value(s2_69694)}, 2))}; call(G.ring_2282, undefined, t152011, uint32_t(2)); });
(void)({ const Value t152012 = P15_69684; ({ const Value t152013[] = {({ Arr* t152014 = array(2); spread(t152014, o_69695); spread(t152014, ({ const Value t152016 = ({ const Value t152015 = n3_69696; invoke(t152015, NM(226), SITE(102565), nullptr, uint32_t(0)); }); invoke(t152016, NM(216), SITE(102566), nullptr, uint32_t(0)); })); Value{t152014}; }), ({ const Value t152017 = K_69681; ({ const Value t152018[] = {({ const Value t152019 = K_69681; ({ const Value t152020[] = {({ const Value t152021 = K_69681; ({ const Value t152022[] = {get(i_69682, NM(133), SITE(102567)), ({ const Value t152023 = get(K_69681, NM(186), SITE(102568)); ({ const Value t152024[] = {q2_69686}; invoke(t152023, NM(282), SITE(102569), t152024, uint32_t(1)); }); })}; invoke(t152021, NM(299), SITE(102570), t152022, uint32_t(2)); }); }), get(get(K_69681, NM(186), SITE(102571)), NM(78), SITE(102572)), Value(0.3)}; invoke(t152019, NM(249), SITE(102573), t152020, uint32_t(3)); }); }), Value(0.34)}; invoke(t152017, NM(248), SITE(102574), t152018, uint32_t(2)); }); }), Value(false)}; invoke(t152012, NM(260), SITE(102575), t152013, uint32_t(3)); }); });
(void)({ const Value t152025 = P15_69684; ({ const Value t152026[] = {o_69695, n3_69696, Value(9.0), q2_69686, Value(1.0)}; invoke(t152025, NM(271), SITE(102576), t152026, uint32_t(5)); }); });
return undefined;
}
// many2 72231
Value w11280(const Call& c) { (void)c;     Value l_70009 = c[0]; Value wood4_70010 = c[1]; 
return ({ const Value t152793 = global(NM(50), SITE(103050)); ({ const Value t152794[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1753), {l_70009, wood4_70010})}; invoke(t152793, NM(443), SITE(103051), t152794, uint32_t(2)); }); });
}
// lamp4 72464
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_70251 = c[0]; Value t153099 = c[1]; if (t153099.undef()) t153099 = Value(0.0); Value s2_70252 = t153099; 
return ({ const Value t153100 = get(K_70251, NM(186), SITE(103109)); ({ const Value t153101[] = {({ const Value t153102[] = {s2_70252, Value(772.0)}; call(G.hash_228, undefined, t153102, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t153100, NM(126), SITE(103110), t153101, uint32_t(4)); }); });
}
// lampOn2 73354
Value w11459(const Call& c) { (void)c;      
return Value(1.0);
}
// ripple 73412
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_70888 = c[0]; Value x_70889 = c[1]; Value y_70890 = c[2]; Value w_70891 = c[3]; Value t154587 = c[4]; if (t154587.undef()) t154587 = Value(3.0); Value n3_70892 = t154587; 
const Value t154588 = K_70888; needObject(t154588); Value c2_70893 = get(t154588, NM(154), SITE(104030));
(void)({ const Value t154591 = ({ const Value t154589 = K_70888; ({ const Value t154590[] = {G.WHITE11_2338, Value((0.35 * (0.3 + (0.7 * num(get(get(K_70888, NM(186), SITE(104031)), NM(278), SITE(104032)))))))}; invoke(t154589, NM(248), SITE(104033), t154590, uint32_t(2)); }); }); set(c2_70893, NM(173), t154591, SITE(104034)); t154591; });
(void)({ const double t154592 = 0.8; set(c2_70893, NM(177), Value(t154592), SITE(104035)); t154592; });
(void)({ const Value t154593 = c2_70893; invoke(t154593, NM(174), SITE(104036), nullptr, uint32_t(0)); });
{ double e_70894 = 0.0;
for (; less(Value(e_70894), n3_70892, 0); (e_70894 = (e_70894 + 1.0))) {
{
Value u_70895 = ({ Value t154595 = get(K_70888, NM(148), SITE(104037)); f60(t154595, 0.3, e_70894, n3_70892, undefined); });
(void)({ const Value t154596 = c2_70893; ({ const Value t154597[] = {Value((num(x_70889) - (num(w_70891) * num(add(Value(0.6), u_70895))))), add(y_70890, Value((num(u_70895) * 3.0)))}; invoke(t154596, NM(181), SITE(104038), t154597, uint32_t(2)); }); });
(void)({ const Value t154598 = c2_70893; ({ const Value t154599[] = {add(x_70889, Value((num(w_70891) * num(add(Value(0.6), u_70895))))), add(y_70890, Value((num(u_70895) * 3.0)))}; invoke(t154598, NM(180), SITE(104039), t154599, uint32_t(2)); }); });
}
} }
(void)({ const Value t154600 = c2_70893; invoke(t154600, NM(178), SITE(104040), nullptr, uint32_t(0)); });
return undefined;
}
// function 73755
Value w11513(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71112 = c.fn->held_()[0]; const Value K_71111 = c.fn->held_()[1]; const Value y_71114 = c.fn->held_()[2]; const Value T5_71113 = c.fn->held_()[3]; const Value P15_71115 = c.fn->held_()[4];   
{ double j_71118 = 0.0;
for (; (j_71118 < 4.0); (j_71118 = (j_71118 + 1.0))) {
{
Value X_71119 = ({ Value t155374 = get(i_71112, NM(77), SITE(104585)); add(t155374, ({ Value t155373 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t155373, j_71118); })); }); Value k_71120 = ((j_71118 == 1.0) ? TX(1207) : TX(1206));
(void)({ const Value t155375 = K_71111; ({ const Value t155376[] = {k_71120, X_71119, get(i_71112, NM(133), SITE(104586)), made(SHAPE(1801), {Value((truthy(double(i32(j_71118) & i32(1.0))) ? (-1.0) : 1.0)), add(y_71114, Value(({ double t155377 = (equal(k_71120, TX(1206)) ? 0.7 : 0.3); (t155377 * num(get(T5_71113, NM(250), SITE(104587)))); }))), ({ Value t155378 = get(K_71111, NM(148), SITE(104588)); add(t155378, Value(j_71118)); }), Value(((j_71118 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t155375, NM(973), SITE(104589), t155376, uint32_t(4)); }); });
(void)({ const Value t155379[] = {K_71111, ({ const Value t155380 = K_71111; ({ const Value t155381[] = {X_71119, get(i_71112, NM(133), SITE(104590))}; invoke(t155380, NM(311), SITE(104591), t155381, uint32_t(2)); }); }), add(y_71114, Value(2.0)), Value((3.0 * num(get(T5_71113, NM(250), SITE(104592))))), Value(2.0)}; call(G.ripple_2377, undefined, t155379, uint32_t(5)); });
}
} }
double s2_71117 = Jmod((num(get(K_71111, NM(148), SITE(104593))) * 0.3), 3.0);
if ((s2_71117 < 1.0)) {
{
(void)({ Value t155385 = get(K_71111, NM(154), SITE(104595)); ({ const Value t155384 = ({ const Value t155382 = K_71111; ({ const Value t155383[] = {G.WHITE11_2338, Value((0.5 * (1.0 - s2_71117)))}; invoke(t155382, NM(248), SITE(104594), t155383, uint32_t(2)); }); }); set(t155385, NM(25), t155384, SITE(104596)); t155384; }); });
{ double e_71121 = 0.0;
for (; (e_71121 < 12.0); (e_71121 = (e_71121 + 1.0))) {
{
(void)({ const Value t155387 = get(K_71111, NM(154), SITE(104597)); invoke(t155387, NM(174), SITE(104598), nullptr, uint32_t(0)); });
(void)({ const Value t155388 = get(K_71111, NM(154), SITE(104599)); ({ const Value t155389[] = {({ const Value t155390 = P15_71115; ({ const Value t155391[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t155392[] = {get(i_71112, NM(131), SITE(104600)), Value((40.0 + e_71121))}; call(G.hash_228, undefined, t155392, uint32_t(2)); })))) * s2_71117)))}; invoke(t155390, NM(108), SITE(104601), t155391, uint32_t(1)); }); }), ({ const Value t155393 = P15_71115; ({ const Value t155394[] = {Value((((0.9 + (5.0 * s2_71117)) - ((4.6 * s2_71117) * s2_71117)) + (0.9 * num(({ const Value t155395[] = {get(i_71112, NM(131), SITE(104602)), Value((60.0 + e_71121))}; call(G.hash_228, undefined, t155395, uint32_t(2)); })))))}; invoke(t155393, NM(256), SITE(104603), t155394, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_71113, NM(250), SITE(104604)))) + 0.4)), Value(0.0), Value(G.TAU38_2337)}; invoke(t155388, NM(190), SITE(104605), t155389, uint32_t(5)); }); });
(void)({ const Value t155396 = get(K_71111, NM(154), SITE(104606)); invoke(t155396, NM(176), SITE(104607), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t155406 = get(K_71111, NM(154), SITE(104617)); ({ const Value t155405 = ({ const Value t155397 = K_71111; ({ const Value t155398[] = {({ const Value t155399 = K_71111; ({ const Value t155400[] = {({ const Value t155401 = K_71111; ({ const Value t155402[] = {get(get(K_71111, NM(186), SITE(104608)), NM(13), SITE(104609)), get(get(K_71111, NM(186), SITE(104610)), NM(289), SITE(104611)), Value(0.6)}; invoke(t155401, NM(249), SITE(104612), t155402, uint32_t(3)); }); }), ({ const Value t155403 = get(K_71111, NM(186), SITE(104613)); ({ const Value t155404[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t155403, NM(282), SITE(104614), t155404, uint32_t(1)); }); }), Value(0.5)}; invoke(t155399, NM(249), SITE(104615), t155400, uint32_t(3)); }); })}; invoke(t155397, NM(248), SITE(104616), t155398, uint32_t(1)); }); }); set(t155406, NM(25), t155405, SITE(104618)); t155405; }); });
(void)({ const Value t155407 = get(K_71111, NM(154), SITE(104619)); invoke(t155407, NM(174), SITE(104620), nullptr, uint32_t(0)); });
(void)({ const Value t155408 = get(K_71111, NM(154), SITE(104621)); ({ const Value t155409[] = {({ const Value t155410 = P15_71115; ({ const Value t155411[] = {Value(0.0)}; invoke(t155410, NM(108), SITE(104622), t155411, uint32_t(1)); }); }), add(y_71114, Value((0.5 * num(get(T5_71113, NM(250), SITE(104623)))))), Value((17.0 * num(get(T5_71113, NM(250), SITE(104624))))), Value((0.75 * num(get(T5_71113, NM(250), SITE(104625))))), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t155408, NM(175), SITE(104626), t155409, uint32_t(7)); }); });
(void)({ const Value t155412 = get(K_71111, NM(154), SITE(104627)); invoke(t155412, NM(176), SITE(104628), nullptr, uint32_t(0)); });
return undefined;
}
// seals 74099
Value w11541(const Call& c) { Globals& G = *now_; (void)c;     Value K_71330 = c[0]; Value i_71331 = c[1]; Value T03_71332 = c[2]; 
if (!truthy(({ const Value t156086[] = {K_71330, i_71331, Value((-40.0)), Value(40.0)}; call(G.wide2_2371, undefined, t156086, uint32_t(4)); }))) {
return undefined;
}
Value T5_71333 = ({ const Value t156087[] = {K_71330, i_71331, T03_71332, Value((-4.0))}; call(G.shoreline_2382, undefined, t156087, uint32_t(4)); }); Value y_71334 = ({ const Value t156088 = K_71330; ({ const Value t156089[] = {Value(1.3), get(T5_71333, NM(133), SITE(105065))}; invoke(t156088, NM(312), SITE(105066), t156089, uint32_t(2)); }); }); Value P15_71335 = ({ const Value t156090[] = {K_71330, get(T5_71333, NM(108), SITE(105067)), y_71334, get(T5_71333, NM(250), SITE(105068)), get(T5_71333, NM(48), SITE(105069))}; call(G.pen4_2079, undefined, t156090, uint32_t(5)); });
(void)({ const Value t156091 = P15_71335; ({ const Value t156092[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t156093 = T5_71333; ({ const Value t156094[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t156093, NM(255), SITE(105070), t156094, uint32_t(1)); }); })}; invoke(t156091, NM(260), SITE(105071), t156092, uint32_t(2)); }); });
{ double j_71336 = 0.0;
for (; (j_71336 < 34.0); (j_71336 = (j_71336 + 1.0))) {
{
double x_71337 = ((-31.0) + (63.0 * num(({ const Value t156096 = T5_71333; ({ const Value t156097[] = {Value((j_71336 + 100.0))}; invoke(t156096, NM(152), SITE(105072), t156097, uint32_t(1)); }); })))); double b_71338 = (0.9 - (1.4 * num(({ const Value t156098 = T5_71333; ({ const Value t156099[] = {Value((j_71336 + 140.0))}; invoke(t156098, NM(152), SITE(105073), t156099, uint32_t(1)); }); })))); double d_71339 = (less(({ const Value t156100 = T5_71333; ({ const Value t156101[] = {Value((j_71336 + 180.0))}; invoke(t156100, NM(152), SITE(105074), t156101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_71340 = (less(({ const Value t156103 = T5_71333; ({ const Value t156104[] = {Value((j_71336 + 220.0))}; invoke(t156103, NM(152), SITE(105076), t156104, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t156102 = (num(get(K_71330, NM(148), SITE(105075))) * 1.4); (t156102 + j_71336); })))) : 0.16); double k_71341 = (less(({ const Value t156105 = T5_71333; ({ const Value t156106[] = {Value((j_71336 + 260.0))}; invoke(t156105, NM(152), SITE(105077), t156106, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t156107 = P15_71335; ({ const Value t156108[] = {listed({f11542((-1.0), 0.0, x_71337, d_71339, k_71341, b_71338), f11542((-0.8), 0.3, x_71337, d_71339, k_71341, b_71338), f11542((-0.1), 0.5, x_71337, d_71339, k_71341, b_71338), f11542(0.3, (0.42 + (up6_71340 * 0.6)), x_71337, d_71339, k_71341, b_71338), f11542(0.42, (0.55 + up6_71340), x_71337, d_71339, k_71341, b_71338), f11542(0.62, (0.56 + up6_71340), x_71337, d_71339, k_71341, b_71338), f11542(0.8, (0.42 + up6_71340), x_71337, d_71339, k_71341, b_71338), f11542(0.62, (0.3 + (up6_71340 * 0.4)), x_71337, d_71339, k_71341, b_71338), f11542(0.7, 0.0, x_71337, d_71339, k_71341, b_71338)}), ({ const Value t156109 = T5_71333; ({ const Value t156110[] = {({ Value t156111 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t156111, Jmod(j_71336, 3.0)); })}; invoke(t156109, NM(255), SITE(105078), t156110, uint32_t(1)); }); }), Value(less(get(T5_71333, NM(250), SITE(105079)), Value(2.4), 1))}; invoke(t156107, NM(260), SITE(105080), t156108, uint32_t(3)); }); });
}
} }
return undefined;
}
// goatmarket 75252
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_71699 = c[0]; Value i_71700 = c[1]; Value T5_71701 = c[2]; 
Value r_71702 = get(T5_71701, NM(152), SITE(105736)); Value z_71703 = get(i_71700, NM(133), SITE(105737)); Value mat5_71704 = get(T5_71701, NM(255), SITE(105738)); Value P15_71705 = ({ const Value t157203[] = {K_71699, ({ const Value t157204 = K_71699; ({ const Value t157205[] = {get(i_71700, NM(77), SITE(105739)), z_71703}; invoke(t157204, NM(311), SITE(105740), t157205, uint32_t(2)); }); }), add(({ const Value t157206 = K_71699; ({ const Value t157207[] = {({ const Value t157208 = get(K_71699, NM(78), SITE(105741)); ({ const Value t157209[] = {get(i_71700, NM(77), SITE(105742)), z_71703}; invoke(t157208, NM(53), SITE(105743), t157209, uint32_t(2)); }); }), z_71703}; invoke(t157206, NM(312), SITE(105744), t157207, uint32_t(2)); }); }), Value(1.0)), get(T5_71701, NM(250), SITE(105745)), get(T5_71701, NM(48), SITE(105746))}; call(G.pen4_2079, undefined, t157203, uint32_t(5)); }); Value wood4_71706 = ({ const Value t157210[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_71704, undefined, t157210, uint32_t(1)); });
if ((({ Value t157213 = ({ const Value t157211 = P15_71705; ({ const Value t157212[] = {Value((-34.0))}; invoke(t157211, NM(108), SITE(105747), t157212, uint32_t(1)); }); }); less(t157213, get(K_71699, NM(315), SITE(105748)), 1); }) || ({ Value t157216 = ({ const Value t157214 = P15_71705; ({ const Value t157215[] = {Value(34.0)}; invoke(t157214, NM(108), SITE(105749), t157215, uint32_t(1)); }); }); less(t157216, get(get(K_71699, NM(107), SITE(105750)), NM(7), SITE(105751)), 0); }))) {
return undefined;
}
for (Walk t157217(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t157217.next();) { Value a2_71709 = t157217.now();
(void)({ Value t157219 = add(get(i_71700, NM(77), SITE(105752)), a2_71709); Value t157220 = add(z_71703, Value(2.5)); Value t157221 = add(Value(6.0), ({ const Value t157218[] = {Value(1.0)}; call(r_71702, undefined, t157218, uint32_t(1)); })); f2711(K_71699, TX(2079), t157219, t157220, t157221, Value(double(i32(num(add(get(i_71700, NM(131), SITE(105753)), a2_71709))) & i32(15.0))), mat5_71704, undefined, undefined); });
}
Value back5_71707 = Value(array()); Value front6_71708 = Value(array());
{ double e_71710 = 0.0;
for (; (e_71710 <= 12.0); (e_71710 = (e_71710 + 1.0))) {
(void)({ const Value t157223 = back5_71707; ({ const Value t157224[] = {listed({listed({Value(((-24.0) + (e_71710 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_71710 * 4.0))), Value(1.5)})})}; invoke(t157223, NM(2), SITE(105754), t157224, uint32_t(1)); }); });
} }
(void)({ const Value t157225 = back5_71707; ({ const Value t157226[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t157225, NM(2), SITE(105755), t157226, uint32_t(2)); }); });
(void)({ const Value t157227 = P15_71705; ({ const Value t157228[] = {back5_71707, wood4_71706, Value(1.2)}; invoke(t157227, NM(261), SITE(105756), t157228, uint32_t(3)); }); });
(void)({ const Value t157229[] = {K_71699, ({ const Value t157230[] = {K_71699, get(i_71700, NM(131), SITE(105757)), Value((-1.0))}; call(G.day10_2333, undefined, t157230, uint32_t(3)); }), Value(function(w11652, "", 0, {K_71699, i_71700, z_71703, P15_71705, mat5_71704}, 2))}; call(G.show_2335, undefined, t157229, uint32_t(3)); });
(void)({ const Value t157231 = K_71699; ({ const Value t157232[] = {made(SHAPE(1795), {TX(1341), add(get(i_71700, NM(77), SITE(105758)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8051), Value(0.0), Value(1.0), Value(true), TX(7432)}), Value((num(z_71703) - 1.4)), Value(function(w11654, "", 1, {K_71699, z_71703}, 2))}; invoke(t157231, NM(1501), SITE(105759), t157232, uint32_t(3)); }); });
(void)({ front6_71708; undefined; });
return undefined;
}
// sunSide2 75426
Value w11675(const Call& c) { (void)c;     Value K_71810 = c[0]; 
return Value(((std::sin(({ Value t157471 = get(get(get(K_71810, NM(336), SITE(105920)), NM(277), SITE(105921)), NM(342), SITE(105922)); (num(t157471) - (num(({ const Value t157469 = get(K_71810, NM(144), SITE(105923)); ({ const Value t157470[] = {get(K_71810, NM(77), SITE(105924))}; invoke(t157469, NM(427), SITE(105925), t157470, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// function 79155
Value w11910(const Call& c) { (void)c;     Value __73576 = c[0]; Value e_73577 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_73577) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_73577) * 2.92))), Value(2.6)})});
}
// nightmarket 79313
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73687 = c[0]; Value i_73688 = c[1]; Value T5_73689 = c[2]; 
const Value t162698 = T5_73689; needObject(t162698); Value r_73690 = get(t162698, NM(152), SITE(109154)); Value P15_73691 = ({ const Value t162699[] = {K_73687, i_73688, T5_73689}; call(G.PT_2504, undefined, t162699, uint32_t(3)); }); const Value t162700 = K_73687; needObject(t162700); Value L3_73692 = get(t162700, NM(186), SITE(109155)); Value c2_73693 = get(t162700, NM(154), SITE(109156)); Value time_73694 = get(t162700, NM(148), SITE(109157)); double t_73695 = Jmod((Jmod(num(get(get(K_73687, NM(146), SITE(109158)), NM(147), SITE(109159))), 24.0) + 24.0), 24.0); Value open11_73696 = ({ Value t162703 = ({ const Value t162701[] = {Value(t_73695), Value(16.2), Value(17.6)}; call(G.ease_227, undefined, t162701, uint32_t(3)); }); add(t162703, Value(((1.0 - num(({ const Value t162702[] = {Value(t_73695), Value(1.0), Value(2.4)}; call(G.ease_227, undefined, t162702, uint32_t(3)); }))) * ((t_73695 < 12.0) ? 1.0 : 0.0)))); }); Value q2_73697 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_73698 = 2.0;
for (; (y_73698 >= 0.0); (y_73698 = (y_73698 - 1.0))) {
{ double e_73699 = 0.0;
for (; (e_73699 < 11.0); (e_73699 = (e_73699 + 1.0))) {
{
double a2_73700 = ({ double t162706 = ((-24.0) + (e_73699 * 4.4)); (t162706 + (double(i32(y_73698) & i32(1.0)) * 2.2)); }); double b_73701 = (y_73698 * 0.5);
(void)({ const Value t162707 = P15_73691; ({ const Value t162708[] = {listed({listed({Value(a2_73700), Value((b_73701 + 2.1))}), listed({Value((a2_73700 + 2.0)), Value((b_73701 + 3.3))}), listed({Value((a2_73700 + 4.0)), Value((b_73701 + 2.1))})}), ({ const Value t162709 = T5_73689; ({ const Value t162710[] = {element(q2_73697, Jmod(num(({ double t162712 = ({ double t162711 = (e_73699 * 3.0); (t162711 + y_73698); }); add(Value(t162712), get(i_73688, NM(131), SITE(109160))); })), 5.0))}; invoke(t162709, NM(255), SITE(109161), t162710, uint32_t(1)); }); })}; invoke(t162707, NM(260), SITE(109162), t162708, uint32_t(2)); }); });
(void)({ const Value t162713 = P15_73691; ({ const Value t162714[] = {listed({listed({listed({Value((a2_73700 + 0.1)), Value(b_73701)}), listed({Value((a2_73700 + 0.1)), Value((b_73701 + 2.1))})}), listed({listed({Value((a2_73700 + 3.9)), Value(b_73701)}), listed({Value((a2_73700 + 3.9)), Value((b_73701 + 2.1))})})}), ({ const Value t162715 = T5_73689; ({ const Value t162716[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t162715, NM(255), SITE(109163), t162716, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_73689, NM(250), SITE(109164))))))}; invoke(t162713, NM(261), SITE(109165), t162714, uint32_t(3)); }); });
if ((y_73698 == 0.0)) {
{
(void)({ const Value t162717 = P15_73691; ({ const Value t162718[] = {Value((a2_73700 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t162719 = T5_73689; ({ const Value t162720[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t162719, NM(255), SITE(109166), t162720, uint32_t(1)); }); })}; invoke(t162717, NM(107), SITE(109167), t162718, uint32_t(5)); }); });
if (less(open11_73696, Value(0.5), 1)) {
{ double k_73702 = 0.0;
for (; (k_73702 < 6.0); (k_73702 = (k_73702 + 1.0))) {
(void)({ const Value t162722 = P15_73691; ({ const Value t162723[] = {Value(((a2_73700 + 0.7) + (k_73702 * 0.5))), Value(1.05), Value(0.18), ({ const Value t162724 = T5_73689; ({ const Value t162725[] = {({ Value t162727 = G.FRUIT3_2484; element(t162727, Jmod(({ double t162726 = e_73699; (t162726 + k_73702); }), 5.0)); })}; invoke(t162724, NM(255), SITE(109168), t162725, uint32_t(1)); }); }), Value(false)}; invoke(t162722, NM(246), SITE(109169), t162723, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_73696, Value(0.02), 1) && less(get(L3_73692, NM(218), SITE(109170)), Value(0.01), 1))) {
{
(void)({ const Value t162731 = ({ const Value t162728 = K_73687; ({ const Value t162729[] = {G.WARM15_2499, Value(({ double t162730 = (0.34 * num(open11_73696)); (t162730 * num(get(L3_73692, NM(218), SITE(109171)))); }))}; invoke(t162728, NM(248), SITE(109172), t162729, uint32_t(2)); }); }); set(c2_73693, NM(25), t162731, SITE(109173)); t162731; });
(void)({ const Value t162732 = c2_73693; invoke(t162732, NM(174), SITE(109174), nullptr, uint32_t(0)); });
(void)({ const Value t162733 = c2_73693; ({ const Value t162734[] = {({ const Value t162735 = P15_73691; ({ const Value t162736[] = {Value(a2_73700)}; invoke(t162735, NM(108), SITE(109175), t162736, uint32_t(1)); }); }), ({ const Value t162737 = P15_73691; ({ const Value t162738[] = {Value((b_73701 + 2.1))}; invoke(t162737, NM(256), SITE(109176), t162738, uint32_t(1)); }); })}; invoke(t162733, NM(181), SITE(109177), t162734, uint32_t(2)); }); });
(void)({ const Value t162739 = c2_73693; ({ const Value t162740[] = {({ const Value t162741 = P15_73691; ({ const Value t162742[] = {Value((a2_73700 + 4.0))}; invoke(t162741, NM(108), SITE(109178), t162742, uint32_t(1)); }); }), ({ const Value t162743 = P15_73691; ({ const Value t162744[] = {Value((b_73701 + 2.1))}; invoke(t162743, NM(256), SITE(109179), t162744, uint32_t(1)); }); })}; invoke(t162739, NM(180), SITE(109180), t162740, uint32_t(2)); }); });
(void)({ const Value t162745 = c2_73693; ({ const Value t162746[] = {({ const Value t162747 = P15_73691; ({ const Value t162748[] = {Value((a2_73700 + 4.0))}; invoke(t162747, NM(108), SITE(109181), t162748, uint32_t(1)); }); }), ({ const Value t162749 = P15_73691; ({ const Value t162750[] = {Value(b_73701)}; invoke(t162749, NM(256), SITE(109182), t162750, uint32_t(1)); }); })}; invoke(t162745, NM(180), SITE(109183), t162746, uint32_t(2)); }); });
(void)({ const Value t162751 = c2_73693; ({ const Value t162752[] = {({ const Value t162753 = P15_73691; ({ const Value t162754[] = {Value(a2_73700)}; invoke(t162753, NM(108), SITE(109184), t162754, uint32_t(1)); }); }), ({ const Value t162755 = P15_73691; ({ const Value t162756[] = {Value(b_73701)}; invoke(t162755, NM(256), SITE(109185), t162756, uint32_t(1)); }); })}; invoke(t162751, NM(180), SITE(109186), t162752, uint32_t(2)); }); });
(void)({ const Value t162757 = c2_73693; invoke(t162757, NM(176), SITE(109187), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_73696, Value(0.3), 1)) {
{
{ double e_73703 = 0.0;
for (; (e_73703 < 9.0); (e_73703 = (e_73703 + 1.0))) {
(void)({ const Value t162759 = K_73687; ({ const Value t162760[] = {Value(({ double t162763 = ({ double t162761 = (num(get(i_73688, NM(77), SITE(109188))) - 22.0); (t162761 + (e_73703 * 5.2)); }); (t162763 + (2.0 * std::sin(({ double t162762 = (num(time_73694) * 0.15); (t162762 + (e_73703 * 2.0)); })))); })), Value((num(get(i_73688, NM(133), SITE(109189))) - 1.8)), ({ Obj* t162764 = object(5); copyInto(t162764, ({ const Value t162765 = K_73687; ({ const Value t162766[] = {Value(({ double t162767 = Jmod(num(get(i_73688, NM(131), SITE(109190))), 60.0); (t162767 + e_73703); }))}; invoke(t162765, NM(368), SITE(109191), t162766, uint32_t(1)); }); })); t162764->put(NM(139), Value(((std::cos(({ double t162768 = (num(time_73694) * 0.15); (t162768 + (e_73703 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t162764->put(NM(136), (truthy(Jmod(e_73703, 3.0)) ? Value(({ double t162769 = (num(time_73694) * 2.4); (t162769 + e_73703); })) : ({ 0.0; undefined; }))); t162764->put(NM(57), ((Jmod(e_73703, 4.0) == 0.0) ? TX(664) : ({ 0.0; undefined; }))); t162764->put(NM(158), Value(((Jmod(e_73703, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t162764}; })}; invoke(t162759, NM(151), SITE(109192), t162760, uint32_t(3)); }); });
} }
{ double j_73704 = 0.0;
for (; (j_73704 < 3.0); (j_73704 = (j_73704 + 1.0))) {
{ double e_73705 = 0.0;
for (; (e_73705 < 4.0); (e_73705 = (e_73705 + 1.0))) {
{
Value u_73706 = ({ double t162772 = e_73705; f60(time_73694, 0.2, t162772, Value(4.0), Value((j_73704 * 0.1))); });
(void)({ Value t162781 = ({ const Value t162773 = P15_73691; ({ const Value t162774[] = {add(Value(((-15.0) + (j_73704 * 14.0))), u_73706)}; invoke(t162773, NM(108), SITE(109193), t162774, uint32_t(1)); }); }); Value t162782 = ({ const Value t162775 = P15_73691; ({ const Value t162776[] = {Value((1.4 + (4.4 * num(u_73706))))}; invoke(t162775, NM(256), SITE(109194), t162776, uint32_t(1)); }); }); double t162783 = ({ double t162777 = (0.3 + (1.2 * num(u_73706))); (t162777 * num(get(T5_73689, NM(250), SITE(109195)))); }); Value t162784 = ({ const Value t162778 = K_73687; ({ const Value t162779[] = {get(L3_73692, NM(289), SITE(109196)), G.WARM15_2499, Value((0.3 * num(get(L3_73692, NM(218), SITE(109197)))))}; invoke(t162778, NM(249), SITE(109198), t162779, uint32_t(3)); }); }); double t162785 = ({ double t162780 = (0.34 * num(open11_73696)); (t162780 * (1.0 - num(u_73706))); }); f68(c2_73693, t162781, t162782, t162783, t162784, Value(t162785), Value(e_73705)); });
}
} }
} }
if (less(get(L3_73692, NM(218), SITE(109199)), Value(0.01), 1)) {
{
(void)({ const Value t162786[] = {K_73687, P15_73691, ({ const Value t162787 = global(NM(169), SITE(109200)); ({ const Value t162788[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11925, "", 2, {}, 2))}; invoke(t162787, NM(125), SITE(109201), t162788, uint32_t(2)); }); }), G.WARM15_2499, open11_73696, Value(2.2)}; call(G.lampRow_2482, undefined, t162786, uint32_t(6)); });
(void)({ const Value t162789[] = {K_73687, ({ const Value t162790 = P15_73691; ({ const Value t162791[] = {Value(0.0)}; invoke(t162790, NM(108), SITE(109202), t162791, uint32_t(1)); }); }), ({ const Value t162792 = P15_73691; ({ const Value t162793[] = {Value(3.0)}; invoke(t162792, NM(256), SITE(109203), t162793, uint32_t(1)); }); }), Value((27.0 * num(get(T5_73689, NM(250), SITE(109204))))), G.WARM15_2499, Value(((0.3 * num(get(L3_73692, NM(218), SITE(109205)))) * num(open11_73696)))}; call(G.glow3_2428, undefined, t162789, uint32_t(6)); });
}
}
}
}
(void)({ r_73690; undefined; });
return undefined;
}
// tasting 80294
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_74138 = c[0]; Value i_74139 = c[1]; Value T5_74140 = c[2]; 
const Value t163787 = T5_74140; needObject(t163787); Value r_74141 = get(t163787, NM(152), SITE(109823)); Value P15_74142 = ({ const Value t163788[] = {K_74138, T5_74140, ({ const Value t163789[] = {T5_74140}; call(G.flip_2543, undefined, t163789, uint32_t(1)); })}; call(G.P02_2540, undefined, t163788, uint32_t(3)); }); Value st4_74143 = ({ const Value t163790 = T5_74140; ({ const Value t163791[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t163790, NM(255), SITE(109824), t163791, uint32_t(1)); }); });
(void)({ const Value t163792 = P15_74142; ({ const Value t163793[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_74143}; invoke(t163792, NM(107), SITE(109825), t163793, uint32_t(5)); }); });
(void)({ const Value t163794 = P15_74142; ({ const Value t163795[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t163796 = T5_74140; ({ const Value t163797[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t163796, NM(255), SITE(109826), t163797, uint32_t(1)); }); })}; invoke(t163794, NM(107), SITE(109827), t163795, uint32_t(5)); }); });
{ double e_74144 = 0.0;
for (; (e_74144 < 7.0); (e_74144 = (e_74144 + 1.0))) {
(void)({ const Value t163799 = P15_74142; ({ const Value t163800[] = {Value(((-2.4) + (e_74144 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t163801[] = {K_74138, Value((0.2 + (0.1 * e_74144)))}; call(G.pane3_2426, undefined, t163801, uint32_t(2)); })}; invoke(t163799, NM(107), SITE(109828), t163800, uint32_t(5)); }); });
} }
(void)({ const Value t163802 = P15_74142; ({ const Value t163803[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t163804 = T5_74140; ({ const Value t163805[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t163804, NM(255), SITE(109829), t163805, uint32_t(1)); }); })}; invoke(t163802, NM(107), SITE(109830), t163803, uint32_t(5)); }); });
{ double e_74145 = 0.0;
for (; (e_74145 < 6.0); (e_74145 = (e_74145 + 1.0))) {
{
(void)({ const Value t163807 = P15_74142; ({ const Value t163808[] = {Value(((-15.6) + (e_74145 * 1.3))), Value(0.6), Value(0.6), ({ const Value t163809 = T5_74140; ({ const Value t163810[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t163809, NM(255), SITE(109831), t163810, uint32_t(1)); }); })}; invoke(t163807, NM(246), SITE(109832), t163808, uint32_t(4)); }); });
if ((e_74145 < 5.0)) {
(void)({ const Value t163811 = P15_74142; ({ const Value t163812[] = {Value(((-14.95) + (e_74145 * 1.3))), Value(1.66), Value(0.6), ({ const Value t163813 = T5_74140; ({ const Value t163814[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t163813, NM(255), SITE(109833), t163814, uint32_t(1)); }); })}; invoke(t163811, NM(246), SITE(109834), t163812, uint32_t(4)); }); });
}
}
} }
{ double e_74146 = 0.0;
for (; (e_74146 < 3.0); (e_74146 = (e_74146 + 1.0))) {
{
double a2_74147 = (20.0 + (e_74146 * 4.0));
(void)({ const Value t163816 = P15_74142; ({ const Value t163817[] = {listed({listed({listed({Value(a2_74147), Value(0.0)}), listed({Value(a2_74147), Value(2.4)})})}), ({ const Value t163818 = T5_74140; ({ const Value t163819[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163818, NM(255), SITE(109835), t163819, uint32_t(1)); }); }), Value(1.1)}; invoke(t163816, NM(261), SITE(109836), t163817, uint32_t(3)); }); });
(void)({ const Value t163820 = P15_74142; ({ const Value t163821[] = {listed({listed({Value((a2_74147 - 1.5)), Value(2.1)}), listed({Value(a2_74147), Value(2.8)}), listed({Value((a2_74147 + 1.5)), Value(2.1)})}), ({ const Value t163822 = T5_74140; ({ const Value t163823[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t163822, NM(255), SITE(109837), t163823, uint32_t(1)); }); })}; invoke(t163820, NM(260), SITE(109838), t163821, uint32_t(2)); }); });
if (less(({ const Value t163824[] = {K_74138, ({ Value t163825 = get(i_74139, NM(131), SITE(109839)); add(t163825, Value(e_74146)); })}; call(G.day10_2333, undefined, t163824, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t163826 = K_74138; ({ const Value t163827[] = {({ Value t163828 = get(i_74139, NM(77), SITE(109840)); add(t163828, Value((num(get(P15_74142, NM(139), SITE(109841))) * (a2_74147 - 0.8)))); }), Value((num(get(i_74139, NM(133), SITE(109842))) - 0.5)), ({ Obj* t163829 = object(5); copyInto(t163829, ({ const Value t163830 = K_74138; ({ const Value t163831[] = {({ Value t163832 = get(i_74139, NM(131), SITE(109843)); add(t163832, Value(e_74146)); })}; invoke(t163830, NM(368), SITE(109844), t163831, uint32_t(1)); }); })); t163829->put(NM(138), TX(921)); t163829->put(NM(567), TX(1099)); t163829->put(NM(139), get(P15_74142, NM(139), SITE(109845))); t163829->put(NM(57), TX(664)); Value{t163829}; })}; invoke(t163826, NM(151), SITE(109846), t163827, uint32_t(3)); }); });
if (less(({ const Value t163833[] = {Value((e_74146 + 5.0))}; call(r_74141, undefined, t163833, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t163834 = K_74138; ({ const Value t163835[] = {({ Value t163836 = get(i_74139, NM(77), SITE(109847)); add(t163836, Value((num(get(P15_74142, NM(139), SITE(109848))) * (a2_74147 + 0.9)))); }), Value((num(get(i_74139, NM(133), SITE(109849))) - 0.5)), ({ Obj* t163837 = object(4); copyInto(t163837, ({ const Value t163838 = K_74138; ({ const Value t163839[] = {add(({ Value t163840 = get(i_74139, NM(131), SITE(109850)); add(t163840, Value(e_74146)); }), Value(4.0))}; invoke(t163838, NM(368), SITE(109851), t163839, uint32_t(1)); }); })); t163837->put(NM(138), TX(921)); t163837->put(NM(567), TX(1099)); t163837->put(NM(139), Value((-num(get(P15_74142, NM(139), SITE(109852)))))); Value{t163837}; })}; invoke(t163834, NM(151), SITE(109853), t163835, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// mesas 81264
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value X_74878 = c[0]; Value z_74879 = c[1]; Value base10_74880 = c[2]; Value k_74881 = c[3]; Value sd_74882 = c[4]; 
Value n3_74883 = ({ const Value t166004[] = {sd_74882, k_74881, X_74878, z_74879}; call(G.roll2_2583, undefined, t166004, uint32_t(4)); }); double off3_74884 = Jmax(0.0, (num(z_74879) - 45.0)); Value low9_74885 = add(add(base10_74880, Value(({ double t166006 = (num(({ const Value t166005[] = {Value(off3_74884), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t166005, uint32_t(3)); })) * 1.8); (t166006 * (num(n3_74883) - 0.1)); }))), Value((Jmin(off3_74884, 5000.0) * 0.004)));
if (less(z_74879, Value(1200.0), 0)) {
return low9_74885;
}
Value q2_74886 = ({ Value t166009 = ({ const Value t166007[] = {sd_74882, add(k_74881, Value(300.0)), Value((num(X_74878) / ((num(z_74879) * 0.17) + 520.0)))}; call(G.noise_229, undefined, t166007, uint32_t(3)); }); add(t166009, Value((0.1 * num(({ const Value t166008[] = {sd_74882, add(k_74881, Value(310.0)), Value((num(X_74878) / ((num(z_74879) * 0.03) + 90.0)))}; call(G.noise_229, undefined, t166008, uint32_t(3)); }))))); }); double sheet10_74887 = (less(z_74879, Value(2600.0), 0) ? 120.0 : (less(z_74879, Value(5000.0), 0) ? 190.0 : (less(z_74879, Value(9000.0), 0) ? 330.0 : (less(z_74879, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_74888 = ({ double t166012 = (0.6 * num(({ const Value t166010[] = {q2_74886, Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t166010, uint32_t(3)); }))); (t166012 + (0.4 * num(({ const Value t166011[] = {q2_74886, Value(0.27), Value(0.315)}; call(G.ease_227, undefined, t166011, uint32_t(3)); })))); }); Value butte_74889 = ({ const Value t166013[] = {sd_74882, add(k_74881, Value(330.0)), Value((num(X_74878) / ((num(z_74879) * 0.05) + 160.0)))}; call(G.noise_229, undefined, t166013, uint32_t(3)); }); double b2_74890 = ({ double t166016 = (0.52 * num(({ const Value t166014[] = {butte_74889, Value(0.34), Value(0.6)}; call(G.ease_227, undefined, t166014, uint32_t(3)); }))); (t166016 + (0.3 * num(({ const Value t166015[] = {butte_74889, Value(0.58), Value(0.63)}; call(G.ease_227, undefined, t166015, uint32_t(3)); })))); });
return ({ Value t166017 = add(low9_74885, Value((sheet10_74887 * Jmax(step4_74888, (b2_74890 * 0.8))))); add(t166017, Value(((step4_74888 > 0.98) ? (3.0 * num(n3_74883)) : 0.0))); });
}
// planted2 84401
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value K_75544 = c[0]; Value X_75545 = c[1]; Value z_75546 = c[2]; 
return Value(less(({ const Value t167289[] = {get(get(K_75544, NM(144), SITE(111820)), NM(131), SITE(111821)), Value((1740.0 + (less(z_75546, Value(400.0), 1) ? 3.0 : (less(z_75546, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_75545) / ((num(z_75546) * 0.8) + 150.0)))}; call(G.noise_229, undefined, t167289, uint32_t(3)); }), Value((-0.12)), 1));
}
// condos 84750
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value K_75775 = c[0]; Value i_75776 = c[1]; Value T5_75777 = c[2]; 
const Value t167923 = T5_75777; needObject(t167923); Value r_75778 = get(t167923, NM(152), SITE(112209)); const Value t167924 = K_75775; needObject(t167924); Value c2_75779 = get(t167924, NM(154), SITE(112210)); Value css12_75780 = get(t167924, NM(248), SITE(112211)); Value L3_75781 = get(t167924, NM(186), SITE(112212)); Value m3_75782 = get(T5_75777, NM(250), SITE(112213)); Value P15_75783 = ({ const Value t167925[] = {K_75775, i_75776, T5_75777}; call(G.begin_2671, undefined, t167925, uint32_t(3)); }); Value l_75784 = Value(array());
{ double e_75785 = 0.0;
for (; (e_75785 < 11.0); (e_75785 = (e_75785 + 1.0))) {
{
double h4_75786 = ({ double t167928 = (26.0 + (92.0 * Jpow(num(({ const Value t167927[] = {get(i_75776, NM(131), SITE(112214)), Value(e_75785), Value(1.0)}; call(G.hash_228, undefined, t167927, uint32_t(3)); })), 1.4))); (t167928 * (1.0 - (0.05 * std::fabs((e_75785 - 5.0))))); }); double w_75787 = (14.0 + (12.0 * num(({ const Value t167929[] = {get(i_75776, NM(131), SITE(112215)), Value(e_75785), Value(2.0)}; call(G.hash_228, undefined, t167929, uint32_t(3)); })))); double x_75788 = ({ double t167931 = ((e_75785 - 5.5) * 21.0); (t167931 + (9.0 * num(({ const Value t167930[] = {get(i_75776, NM(131), SITE(112216)), Value(e_75785), Value(3.0)}; call(G.hash_228, undefined, t167930, uint32_t(3)); })))); });
(void)({ const Value t167932 = l_75784; ({ const Value t167933[] = {listed({({ const Value t167934[] = {get(i_75776, NM(131), SITE(112217)), Value(e_75785), Value(4.0)}; call(G.hash_228, undefined, t167934, uint32_t(3)); }), Value(x_75788), Value(w_75787), Value(h4_75786), Value(e_75785)})}; invoke(t167932, NM(2), SITE(112218), t167933, uint32_t(1)); }); });
}
} }
(void)({ const Value t167935 = l_75784; ({ const Value t167936[] = {Value(function(w12341, "", 2, {}, 2))}; invoke(t167935, NM(67), SITE(112219), t167936, uint32_t(1)); }); });
for (Walk t167937(l_75784); t167937.next();) { const Value t167938 = listOf(t167937.now()); Value k_75791 = element(t167938, 0.0); Value x_75792 = element(t167938, 1.0); Value w_75793 = element(t167938, 2.0); Value h4_75794 = element(t167938, 3.0); Value e_75795 = element(t167938, 4.0);
{
bool glass3_75796 = less(k_75791, Value(0.4), 0); Value q2_75797 = ({ const Value t167939 = T5_75777; ({ const Value t167940[] = {(glass3_75796 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t167941 = G.PASTEL_2664; element(t167941, Jmod(num(e_75795), 8.0)); }))}; invoke(t167939, NM(255), SITE(112220), t167940, uint32_t(1)); }); });
(void)({ const Value t167942 = P15_75783; ({ const Value t167943[] = {x_75792, Value((-2.0)), w_75793, add(h4_75794, Value(2.0)), q2_75797}; invoke(t167942, NM(107), SITE(112221), t167943, uint32_t(5)); }); });
if (less(k_75791, Value(0.7), 1)) {
(void)({ const Value t167944 = P15_75783; ({ const Value t167945[] = {add(x_75792, Value((num(w_75793) * 0.25))), h4_75794, Value((num(w_75793) * 0.5)), Value(5.0), q2_75797}; invoke(t167944, NM(107), SITE(112222), t167945, uint32_t(5)); }); });
} else {
if (less(k_75791, Value(0.5), 1)) {
(void)({ const Value t167946 = P15_75783; ({ const Value t167947[] = {listed({listed({x_75792, h4_75794}), listed({add(x_75792, Value((num(w_75793) * 0.5))), add(h4_75794, Value(9.0))}), listed({add(x_75792, w_75793), h4_75794})}), q2_75797}; invoke(t167946, NM(260), SITE(112223), t167947, uint32_t(2)); }); });
}
}
if (less(m3_75782, Value(0.5), 1)) {
(void)({ const Value t167948 = P15_75783; ({ const Value t167949[] = {({ const Value t167950 = global(NM(169), SITE(112224)); ({ const Value t167951[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_75794) / 6.0)) | i32(0.0))))}), Value(function(w12342, "", 2, {x_75792, w_75793}, 2))}; invoke(t167950, NM(125), SITE(112225), t167951, uint32_t(2)); }); }), ({ const Value t167952[] = {get(K_75775, NM(48), SITE(112226)), Value(0.28)}; call(css12_75780, undefined, t167952, uint32_t(2)); }), Value(0.7)}; invoke(t167948, NM(261), SITE(112227), t167949, uint32_t(3)); }); });
}
if (less(get(L3_75781, NM(218), SITE(112228)), Value(0.01), 1)) {
{
double n3_75800 = Jmin(46.0, double(i32(((num(h4_75794) * num(w_75793)) / 26.0)) | i32(0.0)));
{ double v_75801 = 0.0;
for (; (v_75801 < n3_75800); (v_75801 = (v_75801 + 1.0))) {
{
Value on13_75802 = ({ const Value t167954 = L3_75781; ({ const Value t167955[] = {({ const Value t167956[] = {e_75795, Value(v_75801), Value(1.0)}; call(G.hash_228, undefined, t167956, uint32_t(3)); }), ({ const Value t167957[] = {e_75795, Value(v_75801), Value(2.0)}; call(G.hash_228, undefined, t167957, uint32_t(3)); })}; invoke(t167954, NM(284), SITE(112229), t167955, uint32_t(2)); }); });
if (less(on13_75802, Value(0.03), 0)) {
continue;
}
(void)({ const Value t167960 = ({ const Value t167958[] = {(less(({ const Value t167959[] = {e_75795, Value(v_75801), Value(5.0)}; call(G.hash_228, undefined, t167959, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2661), Value((0.85 * num(on13_75802)))}; call(css12_75780, undefined, t167958, uint32_t(2)); }); set(c2_75779, NM(25), t167960, SITE(112230)); t167960; });
(void)({ const Value t167961 = c2_75779; ({ const Value t167962[] = {({ const Value t167963 = P15_75783; ({ const Value t167964[] = {({ Value t167967 = add(x_75792, Value(1.5)); add(t167967, Value(({ double t167966 = (num(w_75793) - 3.0); (t167966 * num(({ const Value t167965[] = {e_75795, Value(v_75801), Value(3.0)}; call(G.hash_228, undefined, t167965, uint32_t(3)); }))); }))); })}; invoke(t167963, NM(108), SITE(112231), t167964, uint32_t(1)); }); }), ({ const Value t167968 = P15_75783; ({ const Value t167969[] = {Value((4.0 + ({ double t167971 = (num(h4_75794) - 6.0); (t167971 * num(({ const Value t167970[] = {e_75795, Value(v_75801), Value(4.0)}; call(G.hash_228, undefined, t167970, uint32_t(3)); }))); })))}; invoke(t167968, NM(256), SITE(112232), t167969, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t167961, NM(44), SITE(112233), t167962, uint32_t(4)); }); });
}
} }
if (less(k_75791, Value(0.5), 1)) {
(void)({ const Value t167972[] = {K_75775, P15_75783, listed({listed({listed({x_75792, h4_75794}), listed({add(x_75792, w_75793), h4_75794})})}), ({ Value t167974 = G.NEON3_2422; element(t167974, ({ Value t167973 = G.TUBES_2666; element(t167973, Jmod(num(e_75795), 7.0)); })); }), Value(1.2)}; call(G.tube4_2429, undefined, t167972, uint32_t(5)); });
}
}
}
}
}
(void)({ r_75778; undefined; });
return undefined;
}
// funpark 85146
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value K_76038 = c[0]; Value i_76039 = c[1]; Value T5_76040 = c[2]; 
const Value t168985 = T5_76040; needObject(t168985); Value r_76041 = get(t168985, NM(152), SITE(112834)); const Value t168986 = K_76038; needObject(t168986); Value c2_76042 = get(t168986, NM(154), SITE(112835)); Value css12_76043 = get(t168986, NM(248), SITE(112836)); Value L3_76044 = get(t168986, NM(186), SITE(112837)); Value time_76045 = get(t168986, NM(148), SITE(112838)); Value P15_76046 = ({ const Value t168987[] = {K_76038, i_76039, T5_76040}; call(G.begin_2671, undefined, t168987, uint32_t(3)); }); Value l_76048 = Value(array()); Value q2_76049 = ({ const Value t168988 = T5_76040; ({ const Value t168989[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t168988, NM(255), SITE(112839), t168989, uint32_t(1)); }); }); Value lat__76050 = Value(array());
{ double x_76058 = (-62.0);
for (; (x_76058 <= 22.0); (void)(x_76058 = (x_76058 + 2.0))) {
(void)({ const Value t168991 = l_76048; ({ const Value t168992[] = {listed({Value(x_76058), Value(f12376(x_76058))})}; invoke(t168991, NM(2), SITE(112840), t168992, uint32_t(1)); }); });
} }
{ double x_76059 = (-62.0);
for (; (x_76059 <= 22.0); (void)(x_76059 = (x_76059 + 6.0))) {
(void)({ const Value t168994 = lat__76050; ({ const Value t168995[] = {listed({listed({Value(x_76059), Value(0.0)}), listed({Value(x_76059), Value(f12376(x_76059))})}), listed({listed({Value(x_76059), Value(0.0)}), listed({Value((x_76059 + 6.0)), Value(Jmin(f12376((x_76059 + 6.0)), 8.0))})})}; invoke(t168994, NM(2), SITE(112841), t168995, uint32_t(2)); }); });
} }
(void)({ const Value t168996 = P15_76046; ({ const Value t168997[] = {lat__76050, ({ const Value t168998[] = {({ const Value t168999 = K_76038; ({ const Value t169000[] = {({ const Value t169001 = L3_76044; ({ const Value t169002[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t169001, NM(282), SITE(112842), t169002, uint32_t(1)); }); }), get(L3_76044, NM(78), SITE(112843)), Value(0.1)}; invoke(t168999, NM(249), SITE(112844), t169000, uint32_t(3)); }); }), Value(0.8)}; call(css12_76043, undefined, t168998, uint32_t(2)); }), Value(0.8)}; invoke(t168996, NM(261), SITE(112845), t168997, uint32_t(3)); }); });
(void)({ const Value t169003 = P15_76046; ({ const Value t169004[] = {listed({l_76048}), ({ const Value t169005 = T5_76040; ({ const Value t169006[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169005, NM(255), SITE(112846), t169006, uint32_t(1)); }); }), Value(1.6)}; invoke(t169003, NM(261), SITE(112847), t169004, uint32_t(3)); }); });
double u_76051 = Jmod(num(({ double t169008 = (num(time_76045) * 0.16); add(Value(t169008), ({ const Value t169007[] = {Value(1.0)}; call(r_76041, undefined, t169007, uint32_t(1)); })); })), 1.0); double X_76052 = ((-62.0) + (84.0 * u_76051));
{ double e_76060 = 0.0;
for (; (e_76060 < 5.0); (e_76060 = (e_76060 + 1.0))) {
{
double x_76061 = (X_76052 - (e_76060 * 2.4));
if ((x_76061 > (-62.0))) {
(void)({ const Value t169010 = P15_76046; ({ const Value t169011[] = {Value((x_76061 - 1.0)), Value((f12376(x_76061) + 0.3)), Value(2.0), Value(1.3), ({ const Value t169012 = T5_76040; ({ const Value t169013[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t169012, NM(255), SITE(112848), t169013, uint32_t(1)); }); })}; invoke(t169010, NM(107), SITE(112849), t169011, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t169014 = P15_76046; ({ const Value t169015[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_76049, Value(1.3)}; invoke(t169014, NM(261), SITE(112850), t169015, uint32_t(3)); }); });
double R4_76053 = 24.0; Value rim4_76054 = Value(array());
{ double e_76062 = 0.0;
for (; (e_76062 <= 32.0); (e_76062 = (e_76062 + 1.0))) {
(void)({ const Value t169017 = rim4_76054; ({ const Value t169018[] = {listed({Value((50.0 + (R4_76053 * std::cos(({ double t169019 = (e_76062 / 32.0); (t169019 * G.TAU43_2659); }))))), Value((27.0 + (R4_76053 * std::sin(({ double t169020 = (e_76062 / 32.0); (t169020 * G.TAU43_2659); })))))})}; invoke(t169017, NM(2), SITE(112851), t169018, uint32_t(1)); }); });
} }
(void)({ const Value t169021 = P15_76046; ({ const Value t169022[] = {({ Arr* t169023 = array(2); t169023->push(rim4_76054); spread(t169023, ({ const Value t169024 = global(NM(169), SITE(112852)); ({ const Value t169025[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12377, "", 2, {time_76045, Value(R4_76053)}, 2))}; invoke(t169024, NM(125), SITE(112853), t169025, uint32_t(2)); }); })); Value{t169023}; }), ({ const Value t169026[] = {({ const Value t169027 = K_76038; ({ const Value t169028[] = {({ const Value t169029 = L3_76044; ({ const Value t169030[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t169029, NM(282), SITE(112854), t169030, uint32_t(1)); }); }), get(K_76038, NM(48), SITE(112855)), Value(0.2)}; invoke(t169027, NM(249), SITE(112856), t169028, uint32_t(3)); }); }), Value(0.9)}; call(css12_76043, undefined, t169026, uint32_t(2)); }), Value(0.9)}; invoke(t169021, NM(261), SITE(112857), t169022, uint32_t(3)); }); });
{ double e_76066 = 0.0;
for (; (e_76066 < 16.0); (e_76066 = (e_76066 + 1.0))) {
{
double a2_76067 = ({ double t169033 = ({ double t169032 = (e_76066 / 16.0); (t169032 * G.TAU43_2659); }); (t169033 + (num(time_76045) * 0.06)); }); double x_76068 = (50.0 + (R4_76053 * std::cos(a2_76067))); double y_76069 = (27.0 + (R4_76053 * std::sin(a2_76067)));
(void)({ const Value t169034 = P15_76046; ({ const Value t169035[] = {Value((x_76068 - 1.2)), Value((y_76069 - 2.6)), Value(2.4), Value(2.0), ({ const Value t169036 = T5_76040; ({ const Value t169037[] = {({ Value t169038 = G.SHADE_2667; element(t169038, Jmod(e_76066, 6.0)); })}; invoke(t169036, NM(255), SITE(112858), t169037, uint32_t(1)); }); }), Value(false)}; invoke(t169034, NM(107), SITE(112859), t169035, uint32_t(6)); }); });
if (less(get(L3_76044, NM(218), SITE(112860)), Value(0.02), 1)) {
{
(void)({ const Value t169043 = ({ const Value t169039[] = {({ Value t169042 = G.NEON3_2422; element(t169042, ({ Value t169041 = G.TUBES_2666; element(t169041, Jmod(({ double t169040 = e_76066; (t169040 + double(i32((num(time_76045) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_76044, NM(218), SITE(112861)))))}; call(css12_76043, undefined, t169039, uint32_t(2)); }); set(c2_76042, NM(25), t169043, SITE(112862)); t169043; });
(void)({ const Value t169044 = c2_76042; ({ const Value t169045[] = {Value((num(({ const Value t169046 = P15_76046; ({ const Value t169047[] = {Value(x_76068)}; invoke(t169046, NM(108), SITE(112863), t169047, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t169048 = P15_76046; ({ const Value t169049[] = {Value(y_76069)}; invoke(t169048, NM(256), SITE(112864), t169049, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t169044, NM(44), SITE(112865), t169045, uint32_t(4)); }); });
}
}
}
} }
for (Walk t169050(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t169050.next();) { const Value t169051 = listOf(t169050.now()); Value x_76070 = element(t169051, 0.0); Value w_76071 = element(t169051, 1.0); Value h5_76072 = element(t169051, 2.0);
{
(void)({ const Value t169052 = P15_76046; ({ const Value t169053[] = {x_76070, Value(0.0), w_76071, h5_76072, ({ const Value t169054 = T5_76040; ({ const Value t169055[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t169054, NM(255), SITE(112866), t169055, uint32_t(1)); }); })}; invoke(t169052, NM(107), SITE(112867), t169053, uint32_t(5)); }); });
(void)({ const Value t169056 = P15_76046; ({ const Value t169057[] = {listed({listed({Value((num(x_76070) - 1.0)), h5_76072}), listed({add(x_76070, Value((num(w_76071) / 2.0))), add(h5_76072, Value(12.0))}), listed({add(add(x_76070, w_76071), Value(1.0)), h5_76072})}), ({ const Value t169058 = T5_76040; ({ const Value t169059[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t169058, NM(255), SITE(112868), t169059, uint32_t(1)); }); })}; invoke(t169056, NM(260), SITE(112869), t169057, uint32_t(2)); }); });
(void)({ const Value t169060 = P15_76046; ({ const Value t169061[] = {add(x_76070, Value((num(w_76071) * 0.35))), Value((num(h5_76072) * 0.6)), Value((num(w_76071) * 0.3)), Value(3.0), ({ const Value t169062[] = {K_76038, ({ const Value t169063[] = {x_76070, Value(3.0)}; call(G.hash_228, undefined, t169063, uint32_t(2)); })}; call(G.pane3_2426, undefined, t169062, uint32_t(2)); }), Value(false)}; invoke(t169060, NM(107), SITE(112870), t169061, uint32_t(6)); }); });
}
}
(void)({ const Value t169064 = P15_76046; ({ const Value t169065[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t169066 = T5_76040; ({ const Value t169067[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t169066, NM(255), SITE(112871), t169067, uint32_t(1)); }); })}; invoke(t169064, NM(107), SITE(112872), t169065, uint32_t(5)); }); });
{ double e_76073 = 0.0;
for (; (e_76073 < 7.0); (e_76073 = (e_76073 + 1.0))) {
(void)({ const Value t169069 = P15_76046; ({ const Value t169070[] = {Value(((-8.0) + (e_76073 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t169071 = T5_76040; ({ const Value t169072[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t169071, NM(255), SITE(112873), t169072, uint32_t(1)); }); }), Value(false)}; invoke(t169069, NM(107), SITE(112874), t169070, uint32_t(6)); }); });
} }
if (less(get(L3_76044, NM(218), SITE(112875)), Value(0.05), 1)) {
{
(void)({ const Value t169073[] = {K_76038, P15_76046, listed({l_76048}), get(G.NEON3_2422, NM(835), SITE(112876)), Value(1.2)}; call(G.tube4_2429, undefined, t169073, uint32_t(5)); });
(void)({ const Value t169074[] = {K_76038, P15_76046, listed({rim4_76054}), get(G.NEON3_2422, NM(1562), SITE(112877)), Value(1.2)}; call(G.tube4_2429, undefined, t169074, uint32_t(5)); });
(void)({ const Value t169075[] = {K_76038, ({ const Value t169076 = P15_76046; ({ const Value t169077[] = {Value(6.0)}; invoke(t169076, NM(108), SITE(112878), t169077, uint32_t(1)); }); }), ({ const Value t169078 = P15_76046; ({ const Value t169079[] = {Value(16.0)}; invoke(t169078, NM(256), SITE(112879), t169079, uint32_t(1)); }); }), Value((90.0 * num(get(P15_76046, NM(250), SITE(112880))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_76044, NM(218), SITE(112881)))))}; call(G.glow3_2428, undefined, t169075, uint32_t(6)); });
}
}
double h4_76055 = Jmod(num(get(get(K_76038, NM(146), SITE(112882)), NM(147), SITE(112883))), 24.0); double show4_76056 = ({ Value t169082 = ({ const Value t169080[] = {Value(h4_76055), Value(21.0), Value(21.05)}; call(G.ease_227, undefined, t169080, uint32_t(3)); }); (num(t169082) * (1.0 - num(({ const Value t169081[] = {Value(h4_76055), Value(21.45), Value(21.5)}; call(G.ease_227, undefined, t169081, uint32_t(3)); })))); });
if (((show4_76056 > 0.01) && less(get(get(K_76038, NM(145), SITE(112884)), NM(128), SITE(112885)), Value(0.3), 0))) {
{ double e_76074 = 0.0;
for (; (e_76074 < 4.0); (e_76074 = (e_76074 + 1.0))) {
{
const Value t169084 = listOf(f61(time_76045, Value(0.45), Value(e_76074), Value(17.0))); Value t_76075 = element(t169084, 0.0); Value r4_76076 = element(t169084, 1.0); double n3_76077 = double(i32((num(({ const Value t169085[] = {Value(4.0)}; call(r4_76076, undefined, t169085, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_76078 = ((num(({ const Value t169086[] = {Value(1.0)}; call(r4_76076, undefined, t169086, uint32_t(1)); })) - 0.5) * 90.0); double b_76079 = (62.0 + (34.0 * num(({ const Value t169087[] = {Value(2.0)}; call(r4_76076, undefined, t169087, uint32_t(1)); })))); Value col_76080 = ({ Value t169090 = G.NEON3_2422; element(t169090, ({ Value t169089 = G.TUBES_2666; element(t169089, double(i32((num(({ const Value t169088[] = {Value(3.0)}; call(r4_76076, undefined, t169088, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_76081 = (22.0 * num(({ const Value t169091[] = {t_76075, Value(0.05), Value(0.7)}; call(G.ease_227, undefined, t169091, uint32_t(3)); })));
{ double v_76082 = 0.0;
for (; (v_76082 < 22.0); (v_76082 = (v_76082 + 1.0))) {
{
double g_76083 = (v_76082 * 2.4); double R22_76084 = (R1_76081 * (0.35 + (0.65 * std::sqrt(num(({ const Value t169093[] = {Value(n3_76077), Value(v_76082), Value(e_76074)}; call(G.hash_228, undefined, t169093, uint32_t(3)); })))))); Value x_76085 = ({ const Value t169094 = P15_76046; ({ const Value t169095[] = {Value((a2_76078 + (std::cos(g_76083) * R22_76084)))}; invoke(t169094, NM(108), SITE(112886), t169095, uint32_t(1)); }); }); Value y_76086 = ({ const Value t169096 = P15_76046; ({ const Value t169097[] = {Value(((b_76079 + (std::sin(g_76083) * R22_76084)) - ((12.0 * num(t_76075)) * num(t_76075))))}; invoke(t169096, NM(256), SITE(112887), t169097, uint32_t(1)); }); });
(void)({ const Value t169099 = ({ const Value t169098[] = {col_76080, Value(((show4_76056 * (1.0 - num(t_76075))) * 0.95))}; call(css12_76043, undefined, t169098, uint32_t(2)); }); set(c2_76042, NM(25), t169099, SITE(112888)); t169099; });
(void)({ const Value t169100 = c2_76042; ({ const Value t169101[] = {x_76085, y_76086, Value(1.5), Value(1.5)}; invoke(t169100, NM(44), SITE(112889), t169101, uint32_t(4)); }); });
}
} }
if (less(t_76075, Value(0.12), 0)) {
(void)({ const Value t169102[] = {K_76038, ({ const Value t169103 = P15_76046; ({ const Value t169104[] = {Value(a2_76078)}; invoke(t169103, NM(108), SITE(112890), t169104, uint32_t(1)); }); }), ({ const Value t169105 = P15_76046; ({ const Value t169106[] = {Value(b_76079)}; invoke(t169105, NM(256), SITE(112891), t169106, uint32_t(1)); }); }), Value((40.0 * num(get(P15_76046, NM(250), SITE(112892))))), col_76080, Value((0.6 * show4_76056))}; call(G.glow3_2428, undefined, t169102, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// whitebirds 85737
Value w12431(const Call& c) { (void)c;     Value K_76476 = c[0]; Value q2_76477 = c[1]; Value T5_76478 = c[2]; 
double n3_76479 = (5.0 + double(i32((num(({ const Value t170257 = T5_76478; ({ const Value t170258[] = {Value(1.0)}; invoke(t170257, NM(152), SITE(113635), t170258, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_76480 = 0.0;
for (; (j_76480 < n3_76479); (j_76480 = (j_76480 + 1.0))) {
(void)({ const Value t170260 = K_76476; ({ const Value t170261[] = {(less(({ const Value t170262 = T5_76478; ({ const Value t170263[] = {Value((40.0 + j_76480))}; invoke(t170262, NM(152), SITE(113636), t170263, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8134) : TX(604)), ({ Value t170266 = get(q2_76477, NM(77), SITE(113637)); add(t170266, Value(((num(({ const Value t170264 = T5_76478; ({ const Value t170265[] = {Value((3.0 + j_76480))}; invoke(t170264, NM(152), SITE(113638), t170265, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t170269 = get(q2_76477, NM(133), SITE(113639)); (num(t170269) - (3.0 * num(({ const Value t170267 = T5_76478; ({ const Value t170268[] = {Value((14.0 + j_76480))}; invoke(t170267, NM(152), SITE(113640), t170268, uint32_t(1)); }); })))); })), made(SHAPE(1670), {Value((less(({ const Value t170270 = T5_76478; ({ const Value t170271[] = {Value((24.0 + j_76480))}; invoke(t170270, NM(152), SITE(113641), t170271, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8426)})}; invoke(t170260, NM(973), SITE(113642), t170261, uint32_t(4)); }); });
} }
return undefined;
}
// lagoon 86400
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value X_76799 = c[0]; Value z_76800 = c[1]; Value base10_76801 = c[2]; Value k_76802 = c[3]; Value sd_76803 = c[4]; 
Value n3_76804 = ({ const Value t171114[] = {sd_76803, k_76802, X_76799, z_76800}; call(G.roll3_2746, undefined, t171114, uint32_t(4)); }); double end_76805 = (72.0 + (16.0 * num(({ const Value t171115[] = {sd_76803, Value(1627.0), Value((num(X_76799) / 420.0))}; call(G.noise_229, undefined, t171115, uint32_t(3)); }))));
if (less(z_76800, Value((end_76805 + 16.0)), 0)) {
return ({ const Value t171116[] = {({ Value t171119 = ({ const Value t171117[] = {Value((num(base10_76801) - 0.6)), Value(Jmax(1.4, (num(base10_76801) - 3.0))), ({ const Value t171118[] = {z_76800, Value(40.0), Value(60.0)}; call(G.ease_227, undefined, t171118, uint32_t(3)); })}; call(G.mix3_225, undefined, t171117, uint32_t(3)); }); add(t171119, Value((0.2 * num(n3_76804)))); }), Value((-5.0)), ({ const Value t171120[] = {z_76800, Value((end_76805 - 6.0)), Value((end_76805 + 16.0))}; call(G.ease_227, undefined, t171120, uint32_t(3)); })}; call(G.mix3_225, undefined, t171116, uint32_t(3)); });
}
if (less(z_76800, Value(640.0), 0)) {
return Value(((less(z_76800, Value(200.0), 1) && less(({ const Value t171121[] = {sd_76803, add(k_76802, Value(220.0)), Value((num(X_76799) / ((num(z_76800) * 0.5) + 60.0)))}; call(G.noise_229, undefined, t171121, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_76804))) : (-8.0)));
}
return Value(({ double t171122 = (2.2 + (0.0006 * num(z_76800))); (t171122 + (0.5 * num(n3_76804))); }));
}
// function 87237
Value w12530(const Call& c) { (void)c;     Value __77057 = c[0]; Value e_77058 = c[1]; 
return listed({listed({Value((19.0 - (num(e_77058) * 0.09))), Value((0.5 + (num(e_77058) * 0.5)))}), listed({Value((19.7 - (num(e_77058) * 0.09))), Value((0.5 + (num(e_77058) * 0.5)))})});
}
// stonefort 87244
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_77059 = c[0]; Value i_77060 = c[1]; Value T5_77061 = c[2]; 
Value P15_77062 = ({ const Value t171839[] = {K_77059, T5_77061}; call(G.P04_2735, undefined, t171839, uint32_t(2)); }); const Value t171840 = T5_77061; needObject(t171840); Value mat5_77063 = get(t171840, NM(255), SITE(114593)); Value r_77064 = get(t171840, NM(152), SITE(114594)); Value st4_77065 = ({ const Value t171841[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_77063, undefined, t171841, uint32_t(1)); }); Value dk_77066 = ({ const Value t171842[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_77063, undefined, t171842, uint32_t(1)); }); Value g_77067 = ({ const Value t171843[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_77063, undefined, t171843, uint32_t(1)); });
(void)({ const Value t171844 = P15_77062; ({ const Value t171845[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_77067, Value(false)}; invoke(t171844, NM(260), SITE(114595), t171845, uint32_t(3)); }); });
(void)({ const Value t171846 = P15_77062; ({ const Value t171847[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_77066}; invoke(t171846, NM(260), SITE(114596), t171847, uint32_t(2)); }); });
for (Walk t171848(listed({Value((-1.0)), Value(1.0)})); t171848.next();) { Value d_77069 = t171848.now();
{
(void)({ const Value t171849 = P15_77062; ({ const Value t171850[] = {listed({listed({Value((num(d_77069) * 24.0)), Value(0.4)}), listed({Value((num(d_77069) * 27.0)), Value(10.0)}), listed({Value((num(d_77069) * 50.0)), Value(10.0)}), listed({Value((num(d_77069) * 55.0)), Value(0.4)})}), st4_77065}; invoke(t171849, NM(260), SITE(114597), t171850, uint32_t(2)); }); });
(void)({ const Value t171851 = P15_77062; ({ const Value t171852[] = {listed({listed({Value((num(d_77069) * 50.0)), Value(10.0)}), listed({Value((num(d_77069) * 55.0)), Value(0.4)}), listed({Value((num(d_77069) * 58.0)), Value(0.4)}), listed({Value((num(d_77069) * 53.0)), Value(10.0)})}), dk_77066}; invoke(t171851, NM(260), SITE(114598), t171852, uint32_t(2)); }); });
(void)({ const Value t171853 = P15_77062; ({ const Value t171854[] = {Value((less(d_77069, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_77066}; invoke(t171853, NM(107), SITE(114599), t171854, uint32_t(5)); }); });
(void)({ const Value t171855 = P15_77062; ({ const Value t171856[] = {({ const Value t171857[] = {P15_77062, Value((num(d_77069) * 29.0)), Value((num(d_77069) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2775, undefined, t171857, uint32_t(6)); }), st4_77065, Value(Jmax(1.6, (1.8 * num(get(P15_77062, NM(250), SITE(114600))))))}; invoke(t171855, NM(261), SITE(114601), t171856, uint32_t(3)); }); });
double x_77070 = (num(d_77069) * 50.6);
(void)({ const Value t171858 = P15_77062; ({ const Value t171859[] = {Value((x_77070 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_77065}; invoke(t171858, NM(107), SITE(114602), t171859, uint32_t(5)); }); });
(void)({ const Value t171860 = P15_77062; ({ const Value t171861[] = {Value((x_77070 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t171862[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_77063, undefined, t171862, uint32_t(1)); }), Value(false)}; invoke(t171860, NM(107), SITE(114603), t171861, uint32_t(6)); }); });
(void)({ const Value t171863 = P15_77062; ({ const Value t171864[] = {listed({listed({Value((x_77070 - 1.8)), Value(13.0)}), listed({Value((x_77070 - 1.4)), Value(15.0), Value(x_77070), Value(15.2)}), listed({Value((x_77070 + 1.4)), Value(15.0), Value((x_77070 + 1.8)), Value(13.0)})}), st4_77065}; invoke(t171863, NM(501), SITE(114604), t171864, uint32_t(2)); }); });
(void)({ const Value t171865 = P15_77062; ({ const Value t171866[] = {Value(x_77070), Value(15.5), Value(0.35), st4_77065}; invoke(t171865, NM(246), SITE(114605), t171866, uint32_t(4)); }); });
}
}
(void)({ const Value t171867 = P15_77062; ({ const Value t171868[] = {({ const Value t171869[] = {P15_77062, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2775, undefined, t171869, uint32_t(6)); }), dk_77066, Value(Jmax(1.6, (1.8 * num(get(P15_77062, NM(250), SITE(114606))))))}; invoke(t171867, NM(261), SITE(114607), t171868, uint32_t(3)); }); });
if (less(get(P15_77062, NM(250), SITE(114608)), Value(1.0), 1)) {
{ double e_77071 = 0.0;
for (; (e_77071 < 22.0); (e_77071 = (e_77071 + 1.0))) {
{
double x_77072 = ((num(({ const Value t171871[] = {Value(e_77071)}; call(r_77064, undefined, t171871, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t171872 = P15_77062; ({ const Value t171873[] = {listed({listed({listed({Value(x_77072), Value((1.0 + (7.0 * num(({ const Value t171874[] = {Value((e_77071 + 30.0))}; call(r_77064, undefined, t171874, uint32_t(1)); })))))}), listed({Value((x_77072 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t171875[] = {Value((e_77071 + 30.0))}; call(r_77064, undefined, t171875, uint32_t(1)); })))))})})}), ({ const Value t171876[] = {K_77059, Value(0.12)}; call(G.dark2_2737, undefined, t171876, uint32_t(2)); }), Value(0.9)}; invoke(t171872, NM(261), SITE(114609), t171873, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t171877 = P15_77062; ({ const Value t171878[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t171879[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_77063, undefined, t171879, uint32_t(1)); })}; invoke(t171877, NM(107), SITE(114610), t171878, uint32_t(5)); }); });
(void)({ const Value t171880 = P15_77062; ({ const Value t171881[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_77065}; invoke(t171880, NM(260), SITE(114611), t171881, uint32_t(2)); }); });
(void)({ const Value t171882 = P15_77062; ({ const Value t171883[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t171884[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_77063, undefined, t171884, uint32_t(1)); })}; invoke(t171882, NM(107), SITE(114612), t171883, uint32_t(5)); }); });
(void)({ const Value t171885 = P15_77062; ({ const Value t171886[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t171887[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77063, undefined, t171887, uint32_t(1)); }), Value(1.5)}; invoke(t171885, NM(261), SITE(114613), t171886, uint32_t(3)); }); });
double s2_77068 = (0.3 * std::sin((num(get(K_77059, NM(148), SITE(114614))) * 2.2)));
(void)({ const Value t171888 = P15_77062; ({ const Value t171889[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_77068))}), listed({Value(18.0), Value((20.8 - (s2_77068 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_77068 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_77068))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t171890[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_77063, undefined, t171890, uint32_t(1)); })}; invoke(t171888, NM(260), SITE(114615), t171889, uint32_t(2)); }); });
(void)({ const Value t171891 = P15_77062; ({ const Value t171892[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t171893[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_77063, undefined, t171893, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_77062, NM(250), SITE(114616))))))}; invoke(t171891, NM(261), SITE(114617), t171892, uint32_t(3)); }); });
for (Walk t171894(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t171894.next();) { Value x_77073 = t171894.now();
(void)({ const Value t171895 = P15_77062; ({ const Value t171896[] = {listed({listed({listed({x_77073, Value(10.6)}), listed({add(x_77073, Value(2.6)), Value(11.2)})})}), ({ const Value t171897[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_77063, undefined, t171897, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_77062, NM(250), SITE(114618))))))}; invoke(t171895, NM(261), SITE(114619), t171896, uint32_t(3)); }); });
}
(void)({ const Value t171898[] = {K_77059, P15_77062, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t171898, uint32_t(6)); });
if (less(get(get(K_77059, NM(186), SITE(114620)), NM(218), SITE(114621)), Value(0.01), 1)) {
for (Walk t171899(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t171899.next();) { Value x_77074 = t171899.now();
(void)({ const Value t171900[] = {K_77059, ({ const Value t171901 = P15_77062; ({ const Value t171902[] = {x_77074}; invoke(t171901, NM(108), SITE(114622), t171902, uint32_t(1)); }); }), ({ const Value t171903 = P15_77062; ({ const Value t171904[] = {Value(4.0)}; invoke(t171903, NM(256), SITE(114623), t171904, uint32_t(1)); }); }), Value((16.0 * num(get(P15_77062, NM(250), SITE(114624))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_77059, NM(186), SITE(114625)), NM(218), SITE(114626)))))}; call(G.glow3_2428, undefined, t171900, uint32_t(6)); });
}
}
if (truthy(({ const Value t171905[] = {K_77059}; call(G.day13_2740, undefined, t171905, uint32_t(1)); }))) {
{ double e_77075 = 0.0;
for (; (e_77075 < 5.0); (e_77075 = (e_77075 + 1.0))) {
(void)({ const Value t171907 = K_77059; ({ const Value t171908[] = {Value(({ double t171911 = (num(get(i_77060, NM(77), SITE(114627))) - 14.0); (t171911 + ({ double t171910 = (e_77075 * 6.0); (t171910 * num(({ const Value t171909[] = {Value((70.0 + e_77075))}; call(r_77064, undefined, t171909, uint32_t(1)); }))); })); })), Value(({ double t171912 = (num(get(i_77060, NM(133), SITE(114628))) - 3.0); (t171912 - e_77075); })), ({ Obj* t171913 = object(3); copyInto(t171913, ({ const Value t171914 = K_77059; ({ const Value t171915[] = {({ Value t171916 = get(i_77060, NM(131), SITE(114629)); add(t171916, Value(e_77075)); })}; invoke(t171914, NM(368), SITE(114630), t171915, uint32_t(1)); }); })); t171913->put(NM(139), Value((less(({ const Value t171917[] = {Value((80.0 + e_77075))}; call(r_77064, undefined, t171917, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t171913->put(NM(57), ((e_77075 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t171913}; })}; invoke(t171907, NM(151), SITE(114631), t171908, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 87353
Value w12538(const Call& c) { (void)c;   const Value K_77115 = c.fn->held_()[0]; const Value i_77116 = c.fn->held_()[1];  Value X_77131 = c[0]; 
return ({ const Value t172111 = get(K_77115, NM(78), SITE(114723)); ({ const Value t172112[] = {X_77131, get(i_77116, NM(133), SITE(114724))}; invoke(t172111, NM(53), SITE(114725), t172112, uint32_t(2)); }); });
}
// function 88390
Value w12647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77881 = c.fn->held_()[0]; const Value q2_77882 = c.fn->held_()[1]; const double dir_77884 = num(c.fn->held_()[2]); const Value u_77885 = c.fn->held_()[3]; const Value T5_77883 = c.fn->held_()[4]; const Value f3_77887 = c.fn->held_()[5];   
const Value t174522 = listOf(({ const Value t174520[] = {K_77881, ({ Value t174521 = get(q2_77882, NM(77), SITE(116026)); add(t174521, Value((dir_77884 * num(u_77885)))); }), get(q2_77882, NM(133), SITE(116027))}; call(G.foot4_2473, undefined, t174520, uint32_t(3)); })); Value x_77888 = element(t174522, 0.0); Value y_77889 = element(t174522, 1.0); Value m3_77890 = element(t174522, 2.0); Value P15_77891 = ({ const Value t174523[] = {K_77881, x_77888, y_77889, m3_77890, get(T5_77883, NM(254), SITE(116028)), Value(dir_77884)}; call(G.pen5_2427, undefined, t174523, uint32_t(6)); }); Value c0_77892 = ({ const Value t174524[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_77887, undefined, t174524, uint32_t(1)); }); double w_77893 = (num(u_77885) * 3.4);
(void)({ const double t174525 = 0.9; set(get(K_77881, NM(154), SITE(116029)), NM(177), Value(t174525), SITE(116030)); t174525; });
for (Walk t174526(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t174526.next();) { const Value t174527 = listOf(t174526.now()); Value a__77894 = element(t174527, 0.0); Value ph_77895 = element(t174527, 1.0); Value far7_77896 = element(t174527, 2.0);
{
double s2_77897 = (0.16 * std::sin(num(add(Value(w_77893), ph_77895))));
(void)({ const Value t174528 = P15_77891; ({ const Value t174529[] = {listed({listed({listed({a__77894, Value(0.5)}), listed({add(a__77894, Value(s2_77897)), Value(0.06)}), listed({add(add(a__77894, Value(s2_77897)), Value(0.1)), Value(0.04)})})}), (truthy(far7_77896) ? ({ const Value t174530[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_77887, undefined, t174530, uint32_t(1)); }) : c0_77892), Value(Jmax(2.0, (0.22 * num(m3_77890))))}; invoke(t174528, NM(261), SITE(116031), t174529, uint32_t(3)); }); });
}
}
(void)({ const Value t174531 = P15_77891; ({ const Value t174532[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_77892}; invoke(t174531, NM(501), SITE(116032), t174532, uint32_t(2)); }); });
(void)({ const Value t174533 = P15_77891; ({ const Value t174534[] = {Value(0.82), Value(0.8), Value(0.2), c0_77892}; invoke(t174533, NM(246), SITE(116033), t174534, uint32_t(4)); }); });
(void)({ const Value t174535 = P15_77891; ({ const Value t174536[] = {Value(0.74), Value(0.98), Value(0.07), c0_77892, Value(false)}; invoke(t174535, NM(246), SITE(116034), t174536, uint32_t(5)); }); });
(void)({ const Value t174537 = P15_77891; ({ const Value t174538[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t174539[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_77887, undefined, t174539, uint32_t(1)); })}; invoke(t174537, NM(260), SITE(116035), t174538, uint32_t(2)); }); });
return undefined;
}
// stateOf 89803
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value w_78209 = c[0]; Value q2_78210 = c[1]; 
return ({ const Value t175123 = ({ Value t175117; t175117 = ({ const Value t175121 = ({ const Value t175120 = ({ const Value t175118 = G.all3_2845; ({ const Value t175119[] = {w_78209}; invoke(t175118, NM(191), SITE(116432), t175119, uint32_t(1)); }); }); if (t175120.none()) goto L175116; get(t175120, NM(631), SITE(116433)); }); ({ const Value t175122[] = {get(q2_78210, NM(49), SITE(116434))}; invoke(t175121, NM(191), SITE(116435), t175122, uint32_t(1)); }); }); L175116: t175117; }); truthy(t175123) ? t175123 : null; });
}
// L3 90421
double f12825(double u_78481, Value w_78472) { 
return ({ double t175590 = ((-num(w_78472)) / 2.0); (t175590 + ((num(w_78472) * 0.5) * Jpow(u_78481, 2.2))); });
}
// charHall 90649
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value w_78649 = c[0]; Value t_78650 = c[1]; Value h4_78651 = c[2]; 
return (equal(get(h4_78651, NM(56), SITE(116841)), TX(178)) ? ({ const Value t175894[] = {w_78649, t_78650}; call(G.charOf_2898, undefined, t175894, uint32_t(2)); }) : (equal(get(h4_78651, NM(56), SITE(116840)), TX(203)) ? (less(({ const Value t175895[] = {get(h4_78651, NM(131), SITE(116838)), Value(7901.0)}; call(G.hash_228, undefined, t175895, uint32_t(2)); }), Value(0.5), 0) ? TX(208) : TX(8568)) : get(h4_78651, NM(56), SITE(116839))));
}
// tiles2 90667
Value w12856(const Call& c) { (void)c;     Value B13_78670 = c[0]; Value l_78671 = c[1]; Value q2_78672 = c[2]; 
(void)({ const Value t175927 = B13_78670; ({ const Value t175928[] = {l_78671, q2_78672, Value(0.5)}; invoke(t175927, NM(260), SITE(116856), t175928, uint32_t(3)); }); });
const Value t175929 = B13_78670; needObject(t175929); Value c2_78673 = get(t175929, NM(154), SITE(116857)); Value xs_78674 = ({ const Value t175930 = l_78671; ({ const Value t175931[] = {Value(function(w12857, "", 1, {}, 2))}; invoke(t175930, NM(16), SITE(116858), t175931, uint32_t(1)); }); }); Value ys_78675 = ({ const Value t175932 = l_78671; ({ const Value t175933[] = {Value(function(w12858, "", 1, {}, 2))}; invoke(t175932, NM(16), SITE(116859), t175933, uint32_t(1)); }); }); double x02_78676 = num(({ const Value t175934 = global(NM(14), SITE(116860)); ({ Arr* t175935 = array(1); spread(t175935, xs_78674); const Value t175935r = invoke(t175934, NM(302), SITE(116861), t175935->a, uint32_t(t175935->n)); keep(t175935); t175935r; }); })); double x12_78677 = num(({ const Value t175936 = global(NM(14), SITE(116862)); ({ Arr* t175937 = array(1); spread(t175937, xs_78674); const Value t175937r = invoke(t175936, NM(303), SITE(116863), t175937->a, uint32_t(t175937->n)); keep(t175937); t175937r; }); })); double y02_78678 = num(({ const Value t175938 = global(NM(14), SITE(116864)); ({ Arr* t175939 = array(1); spread(t175939, ys_78675); const Value t175939r = invoke(t175938, NM(302), SITE(116865), t175939->a, uint32_t(t175939->n)); keep(t175939); t175939r; }); })); double y12_78679 = num(({ const Value t175940 = global(NM(14), SITE(116866)); ({ Arr* t175941 = array(1); spread(t175941, ys_78675); const Value t175941r = invoke(t175940, NM(303), SITE(116867), t175941->a, uint32_t(t175941->n)); keep(t175941); t175941r; }); }));
(void)({ const Value t175942 = c2_78673; invoke(t175942, NM(31), SITE(116868), nullptr, uint32_t(0)); });
(void)({ const Value t175943 = B13_78670; ({ const Value t175944[] = {l_78671}; invoke(t175943, NM(259), SITE(116869), t175944, uint32_t(1)); }); });
(void)({ const Value t175945 = c2_78673; invoke(t175945, NM(179), SITE(116870), nullptr, uint32_t(0)); });
(void)({ const Value t175946 = c2_78673; invoke(t175946, NM(305), SITE(116871), nullptr, uint32_t(0)); });
{ double y_78682 = (y02_78678 + 0.34);
for (; (y_78682 < y12_78679); (void)(y_78682 = (y_78682 + 0.34))) {
(void)({ const Value t175948 = B13_78670; ({ const Value t175949[] = {listed({listed({Value(x02_78676), Value(y_78682)}), listed({Value(x12_78677), Value(y_78682)})}), null, Value(0.0), Value(0.22)}; invoke(t175948, NM(48), SITE(116872), t175949, uint32_t(4)); }); });
} }
(void)({ const Value t175950 = c2_78673; invoke(t175950, NM(38), SITE(116873), nullptr, uint32_t(0)); });
return undefined;
}
// r 90721
Value f12863(double i_78726, Value sd_78714, Value s2_78716) { Globals& G = *now_; 
return ({ const Value t176057[] = {add(sd_78714, Value((num(s2_78716) * 7.0))), Value(61.0), Value(i_78726)}; call(G.hash_228, undefined, t176057, uint32_t(3)); });
}
// door 93747
Value w13042(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79354 = c[0]; 
(void)({ const Value t177435[] = {B13_79354, G.HULL2_3015, G.DADO_3016}; call(G.base5_3014, undefined, t177435, uint32_t(3)); });
(void)({ const Value t177436 = B13_79354; ({ const Value t177437[] = {({ const Value t177438 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t177439[] = {Value(function(w13043, "", 1, {}, 2))}; invoke(t177438, NM(16), SITE(117742), t177439, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t177436, NM(260), SITE(117743), t177437, uint32_t(3)); }); });
(void)({ const Value t177440 = B13_79354; ({ const Value t177441[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t177440, NM(107), SITE(117744), t177441, uint32_t(6)); }); });
(void)({ const Value t177442 = B13_79354; ({ const Value t177443[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t177442, NM(246), SITE(117745), t177443, uint32_t(5)); }); });
(void)({ const Value t177444 = B13_79354; ({ const Value t177445[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t177444, NM(246), SITE(117746), t177445, uint32_t(5)); }); });
(void)({ const Value t177446 = B13_79354; ({ const Value t177447[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t177446, NM(48), SITE(117747), t177447, uint32_t(3)); }); });
(void)({ const Value t177448 = B13_79354; ({ const Value t177449[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t177448, NM(48), SITE(117748), t177449, uint32_t(3)); }); });
for (Walk t177450(listed({Value(0.4), Value(1.2), Value(2.0)})); t177450.next();) { Value y_79356 = t177450.now();
(void)({ const Value t177451 = B13_79354; ({ const Value t177452[] = {Value((-1.36)), y_79356, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t177451, NM(107), SITE(117749), t177452, uint32_t(5)); }); });
}
(void)({ const Value t177453 = B13_79354; ({ const Value t177454[] = {TX(8631), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t177453, NM(37), SITE(117750), t177454, uint32_t(5)); }); });
(void)({ const Value t177455 = B13_79354; ({ const Value t177456[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t177455, NM(107), SITE(117751), t177456, uint32_t(6)); }); });
(void)({ const Value t177457 = B13_79354; ({ const Value t177458[] = {TX(2241), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t177457, NM(37), SITE(117752), t177458, uint32_t(5)); }); });
(void)({ const Value t177459 = B13_79354; ({ const Value t177460[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3000)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t177459, NM(48), SITE(117753), t177460, uint32_t(3)); }); });
(void)({ const Value t177461 = B13_79354; ({ const Value t177462[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3000)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t177461, NM(48), SITE(117754), t177462, uint32_t(3)); }); });
{ double y_79357 = 0.3;
for (; ({ double t177464 = y_79357; (t177464 < G.H3_3000); }); (void)(y_79357 = (y_79357 + 0.34))) {
(void)({ const Value t177465 = B13_79354; ({ const Value t177466[] = {listed({listed({Value(4.4), Value(y_79357)}), listed({Value(4.9), Value(y_79357)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t177465, NM(48), SITE(117755), t177466, uint32_t(3)); }); });
} }
(void)({ const Value t177467 = B13_79354; ({ const Value t177468[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t177467, NM(107), SITE(117756), t177468, uint32_t(6)); }); });
{ double e_79358 = 0.0;
for (; (e_79358 < 4.0); (e_79358 = (e_79358 + 1.0))) {
(void)({ const Value t177470 = B13_79354; ({ const Value t177471[] = {Value((-5.0)), Value((3.3 - (e_79358 * 0.42))), Value((2.2 - (0.4 * double(i32(e_79358) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t177470, NM(107), SITE(117757), t177471, uint32_t(6)); }); });
} }
(void)({ const Value t177472[] = {B13_79354, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3017, undefined, t177472, uint32_t(4)); });
(void)({ const Value t177473[] = {B13_79354, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177473, uint32_t(2)); });
return undefined;
}
// mixc 94273
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79450 = c[0]; Value b_79451 = c[1]; Value t_79452 = c[2]; 
return listed({({ const Value t177675[] = {element(a2_79450, 0.0), element(b_79451, 0.0), t_79452}; call(G.mix3_225, undefined, t177675, uint32_t(3)); }), ({ const Value t177676[] = {element(a2_79450, 1.0), element(b_79451, 1.0), t_79452}; call(G.mix3_225, undefined, t177676, uint32_t(3)); }), ({ const Value t177677[] = {element(a2_79450, 2.0), element(b_79451, 2.0), t_79452}; call(G.mix3_225, undefined, t177677, uint32_t(3)); })});
}
// sunmast 94458
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value K_79559 = c[0]; Value i_79560 = c[1]; Value T5_79561 = c[2]; 
Value P15_79562 = ({ const Value t177937[] = {K_79559, i_79560, T5_79561}; call(G.begin2_3092, undefined, t177937, uint32_t(3)); }); Value mat5_79563 = ({ const Value t177938[] = {K_79559, T5_79561}; call(G.matOf_3109, undefined, t177938, uint32_t(2)); }); double n3_79564 = (3.0 + Jmod(num(get(i_79560, NM(131), SITE(118014))), 3.0));
{ double e_79565 = 0.0;
for (; (e_79565 < n3_79564); (e_79565 = (e_79565 + 1.0))) {
{
double x_79566 = ((e_79565 - ((n3_79564 - 1.0) / 2.0)) * 27.0); double h4_79567 = (24.0 + (5.0 * num(({ const Value t177940[] = {get(i_79560, NM(131), SITE(118015)), Value(e_79565)}; call(G.hash_228, undefined, t177940, uint32_t(2)); })))); double a2_79568 = (0.35 + (0.65 * std::fabs(std::cos(({ double t177944 = ({ Value t177943 = get(get(get(K_79559, NM(336), SITE(118016)), NM(277), SITE(118017)), NM(342), SITE(118018)); (num(t177943) - num(({ const Value t177941 = get(K_79559, NM(144), SITE(118019)); ({ const Value t177942[] = {get(i_79560, NM(77), SITE(118020))}; invoke(t177941, NM(427), SITE(118021), t177942, uint32_t(1)); }); }))); }); (t177944 + (e_79565 * 0.04)); }))))); double w_79569 = (4.4 * a2_79568);
(void)({ const Value t177945 = P15_79562; ({ const Value t177946[] = {listed({listed({listed({Value((x_79566 - 3.4)), Value(0.0)}), listed({Value(x_79566), Value(4.0)})}), listed({listed({Value((x_79566 + 3.4)), Value(0.0)}), listed({Value(x_79566), Value(4.0)})}), listed({listed({Value(x_79566), Value(0.0)}), listed({Value(x_79566), Value((h4_79567 + 1.4))})})}), ({ const Value t177947[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_79563, undefined, t177947, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_79562, NM(250), SITE(118022))))))}; invoke(t177945, NM(261), SITE(118023), t177946, uint32_t(3)); }); });
(void)({ const Value t177948 = P15_79562; ({ const Value t177949[] = {Value((x_79566 - w_79569)), Value(5.4), Value((2.0 * w_79569)), Value((h4_79567 - 5.4)), ({ const Value t177950[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_79563, undefined, t177950, uint32_t(1)); })}; invoke(t177948, NM(107), SITE(118024), t177949, uint32_t(5)); }); });
Value l_79570 = listed({listed({listed({Value(x_79566), Value(5.4)}), listed({Value(x_79566), Value(h4_79567)})})});
{ double y_79571 = 8.0;
for (; (y_79571 < h4_79567); (void)(y_79571 = (y_79571 + 3.0))) {
(void)({ const Value t177952 = l_79570; ({ const Value t177953[] = {listed({listed({Value((x_79566 - w_79569)), Value(y_79571)}), listed({Value((x_79566 + w_79569)), Value(y_79571)})})}; invoke(t177952, NM(2), SITE(118025), t177953, uint32_t(1)); }); });
} }
(void)({ const Value t177954 = P15_79562; ({ const Value t177955[] = {l_79570, ({ const Value t177956[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_79563, undefined, t177956, uint32_t(1)); }), Value(0.7)}; invoke(t177954, NM(261), SITE(118026), t177955, uint32_t(3)); }); });
if (less(get(get(K_79559, NM(186), SITE(118027)), NM(297), SITE(118028)), Value(0.1), 1)) {
{
(void)({ const Value t177957 = get(K_79559, NM(154), SITE(118029)); const Value t177959 = get(t177957, NM(45), SITE(118030)); const double t177960 = (num(t177959) * (0.3 * num(get(get(K_79559, NM(186), SITE(118031)), NM(297), SITE(118032))))); set(t177957, NM(45), Value(t177960), SITE(118033)); t177960; });
(void)({ const Value t177961 = P15_79562; ({ const Value t177962[] = {listed({listed({Value((x_79566 - w_79569)), Value(9.0)}), listed({Value((x_79566 + w_79569)), Value(14.0)}), listed({Value((x_79566 + w_79569)), Value(19.0)}), listed({Value((x_79566 - w_79569)), Value(14.0)})}), ({ const Value t177963[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_79563, undefined, t177963, uint32_t(1)); }), Value(false)}; invoke(t177961, NM(260), SITE(118034), t177962, uint32_t(3)); }); });
(void)({ const Value t177964 = get(K_79559, NM(154), SITE(118035)); const Value t177966 = get(t177964, NM(45), SITE(118036)); const double t177967 = (num(t177966) / (0.3 * num(get(get(K_79559, NM(186), SITE(118037)), NM(297), SITE(118038))))); set(t177964, NM(45), Value(t177967), SITE(118039)); t177967; });
}
}
(void)({ const Value t177968[] = {K_79559, P15_79562, Value(x_79566), Value((h4_79567 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_79565 * 0.7))}; call(G.blinker_3110, undefined, t177968, uint32_t(7)); });
}
} }
return undefined;
}
// mystery 94580
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value K_79616 = c[0]; Value i_79617 = c[1]; Value T5_79618 = c[2]; 
const Value t178214 = K_79616; needObject(t178214); Value c2_79619 = get(t178214, NM(154), SITE(118183)); Value L3_79620 = get(t178214, NM(186), SITE(118184)); Value time_79621 = get(t178214, NM(148), SITE(118185)); Value box10_79622 = get(t178214, NM(107), SITE(118186)); Value m3_79623 = get(T5_79618, NM(250), SITE(118187)); Value X_79624 = get(T5_79618, NM(108), SITE(118188)); Value y_79625 = get(T5_79618, NM(8), SITE(118189)); double k_79626 = Jmod(num(get(i_79617, NM(131), SITE(118190))), 5.0); double W9_79627 = (130.0 * num(m3_79623)); double q2_79628 = (0.34 + (0.66 * num(get(L3_79620, NM(218), SITE(118191))))); Value col_79629 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_79626);
if ((less(X_79624, Value((num(get(box10_79622, NM(7), SITE(118192))) - (W9_79627 * 2.4))), 0) || less(X_79624, add(get(K_79616, NM(315), SITE(118193)), Value((W9_79627 * 2.4))), 1))) {
return undefined;
}
Value foot8_79631 = add(y_79625, Value((14.0 * num(m3_79623))));
if ((k_79626 == 0.0)) {
{
double a2_79636 = ((Jpow(Jmax(0.0, std::sin((num(time_79621) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t178215[] = {K_79616, X_79624, foot8_79631, Value((W9_79627 * 1.6)), col_79629, Value(((0.85 * q2_79628) * a2_79636))}; call(G.glow3_2428, undefined, t178215, uint32_t(6)); });
(void)({ const Value t178216[] = {K_79616, X_79624, foot8_79631, Value((W9_79627 * 0.6)), G.WHITE21_3036, Value(((0.5 * q2_79628) * a2_79636))}; call(G.glow3_2428, undefined, t178216, uint32_t(6)); });
}
} else {
if ((k_79626 == 1.0)) {
{
double a2_79637 = f13093(5.0, 34.0, 46.0, time_79621, i_79617);
(void)({ const Value t178217[] = {K_79616, X_79624, foot8_79631, Value((W9_79627 * 1.4)), col_79629, Value((0.5 * q2_79628))}; call(G.glow3_2428, undefined, t178217, uint32_t(6)); });
Value g_79638 = ({ const Value t178218 = c2_79619; ({ const Value t178219[] = {Value(0.0), foot8_79631, Value(0.0), get(box10_79622, NM(8), SITE(118194))}; invoke(t178218, NM(280), SITE(118195), t178219, uint32_t(4)); }); });
(void)({ const Value t178220 = g_79638; ({ const Value t178221[] = {Value(0.0), ({ const Value t178222 = K_79616; ({ const Value t178223[] = {col_79629, Value(((0.5 * a2_79637) * q2_79628))}; invoke(t178222, NM(248), SITE(118196), t178223, uint32_t(2)); }); })}; invoke(t178220, NM(43), SITE(118197), t178221, uint32_t(2)); }); });
(void)({ const Value t178224 = g_79638; ({ const Value t178225[] = {Value(1.0), ({ const Value t178226 = K_79616; ({ const Value t178227[] = {col_79629, Value(0.0)}; invoke(t178226, NM(248), SITE(118198), t178227, uint32_t(2)); }); })}; invoke(t178224, NM(43), SITE(118199), t178225, uint32_t(2)); }); });
(void)({ const Value t178228 = g_79638; set(c2_79619, NM(25), t178228, SITE(118200)); t178228; });
(void)({ const Value t178229 = c2_79619; invoke(t178229, NM(174), SITE(118201), nullptr, uint32_t(0)); });
(void)({ const Value t178230 = c2_79619; ({ const Value t178231[] = {Value((num(X_79624) - (5.0 * num(m3_79623)))), foot8_79631}; invoke(t178230, NM(181), SITE(118202), t178231, uint32_t(2)); }); });
(void)({ const Value t178232 = c2_79619; ({ const Value t178233[] = {add(X_79624, Value((5.0 * num(m3_79623)))), foot8_79631}; invoke(t178232, NM(180), SITE(118203), t178233, uint32_t(2)); }); });
(void)({ const Value t178234 = c2_79619; ({ const Value t178235[] = {add(X_79624, Value((12.0 * num(m3_79623)))), get(box10_79622, NM(8), SITE(118204))}; invoke(t178234, NM(180), SITE(118205), t178235, uint32_t(2)); }); });
(void)({ const Value t178236 = c2_79619; ({ const Value t178237[] = {Value((num(X_79624) - (12.0 * num(m3_79623)))), get(box10_79622, NM(8), SITE(118206))}; invoke(t178236, NM(180), SITE(118207), t178237, uint32_t(2)); }); });
(void)({ const Value t178238 = c2_79619; invoke(t178238, NM(176), SITE(118208), nullptr, uint32_t(0)); });
}
} else {
if ((k_79626 == 2.0)) {
{
(void)({ const Value t178239[] = {K_79616, X_79624, foot8_79631, Value((W9_79627 * 1.7)), col_79629, Value((0.7 * q2_79628))}; call(G.glow3_2428, undefined, t178239, uint32_t(6)); });
(void)({ const Value t178242 = ({ const Value t178240 = K_79616; ({ const Value t178241[] = {G.BLACK18_3037, Value(0.8)}; invoke(t178240, NM(248), SITE(118209), t178241, uint32_t(2)); }); }); set(c2_79619, NM(25), t178242, SITE(118210)); t178242; });
{ double e_79639 = 0.0;
for (; (e_79639 < 3.0); (e_79639 = (e_79639 + 1.0))) {
{
double u_79640 = ((Jmod(({ double t178244 = (num(time_79621) * 0.012); (t178244 + (e_79639 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_79641 = add(X_79624, Value(((u_79640 * W9_79627) * 1.1))); double h4_79642 = ((30.0 + (16.0 * e_79639)) * num(m3_79623)); Value a2_79643 = ({ const Value t178245[] = {Value((1.0 - std::fabs(u_79640))), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t178245, uint32_t(3)); });
(void)({ const double t178246 = (num(a2_79643) * 0.85); set(c2_79619, NM(45), Value(t178246), SITE(118211)); t178246; });
(void)({ const Value t178247 = c2_79619; invoke(t178247, NM(174), SITE(118212), nullptr, uint32_t(0)); });
(void)({ const Value t178248 = c2_79619; ({ const Value t178249[] = {Value((num(x_79641) - (7.0 * num(m3_79623)))), foot8_79631}; invoke(t178248, NM(181), SITE(118213), t178249, uint32_t(2)); }); });
(void)({ const Value t178250 = c2_79619; ({ const Value t178251[] = {Value((num(x_79641) - (6.0 * num(m3_79623)))), Value((num(foot8_79631) - (h4_79642 * 0.8))), Value((num(x_79641) - (1.6 * num(m3_79623)))), Value((num(foot8_79631) - h4_79642))}; invoke(t178250, NM(227), SITE(118214), t178251, uint32_t(4)); }); });
(void)({ const Value t178252 = c2_79619; ({ const Value t178253[] = {x_79641, Value((num(foot8_79631) - (h4_79642 * 1.12))), add(x_79641, Value((1.6 * num(m3_79623)))), Value((num(foot8_79631) - h4_79642))}; invoke(t178252, NM(227), SITE(118215), t178253, uint32_t(4)); }); });
(void)({ const Value t178254 = c2_79619; ({ const Value t178255[] = {add(x_79641, Value((6.0 * num(m3_79623)))), Value((num(foot8_79631) - (h4_79642 * 0.8))), add(x_79641, Value((7.0 * num(m3_79623)))), foot8_79631}; invoke(t178254, NM(227), SITE(118216), t178255, uint32_t(4)); }); });
(void)({ const Value t178256 = c2_79619; invoke(t178256, NM(176), SITE(118217), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t178257 = 1.0; set(c2_79619, NM(45), Value(t178257), SITE(118218)); t178257; });
}
} else {
if ((k_79626 == 3.0)) {
{
{ double e_79644 = 0.0;
for (; (e_79644 < 5.0); (e_79644 = (e_79644 + 1.0))) {
{
double u_79645 = Jmod(std::floor((num(time_79621) * 0.9)), 8.0); double on13_79646 = (({ Value t178259 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_79645); equal(t178259, Value(e_79644)); }) ? 1.0 : 0.16); Value x_79647 = add(X_79624, Value((((e_79644 - 2.0) * 22.0) * num(m3_79623))));
(void)({ const Value t178260[] = {K_79616, x_79647, foot8_79631, Value((W9_79627 * 0.5)), ({ Value t178261 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t178261, e_79644); }), Value(((0.85 * on13_79646) * q2_79628))}; call(G.glow3_2428, undefined, t178260, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t178262[] = {K_79616, X_79624, foot8_79631, Value(W9_79627), col_79629, Value((0.45 * q2_79628))}; call(G.glow3_2428, undefined, t178262, uint32_t(6)); });
Value d_79648 = ({ const Value t178263 = L3_79620; ({ const Value t178264[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t178263, NM(282), SITE(118219), t178264, uint32_t(1)); }); });
{ double e_79649 = 0.0;
for (; (e_79649 < 46.0); (e_79649 = (e_79649 + 1.0))) {
{
const Value t178267 = listOf(({ double t178266 = e_79649; f61(time_79621, Value(0.035), Value(t178266), get(i_79617, NM(131), SITE(118220))); })); Value u_79650 = element(t178267, 0.0); Value r_79651 = element(t178267, 1.0); double a2_79652 = ({ double t178270 = ({ Value t178269 = ({ const Value t178268[] = {Value(1.0)}; call(r_79651, undefined, t178268, uint32_t(1)); }); (num(t178269) * G.TAU50_3035); }); (t178270 + (num(time_79621) * 0.16)); }); double R4_79653 = (({ double t178272 = (6.0 + (8.0 * num(({ const Value t178271[] = {Value(2.0)}; call(r_79651, undefined, t178271, uint32_t(1)); })))); (t178272 + (46.0 * num(u_79650))); }) * num(m3_79623));
(void)({ const Value t178277 = ({ const Value t178273 = K_79616; ({ const Value t178274[] = {({ const Value t178275 = K_79616; ({ const Value t178276[] = {d_79648, col_79629, Value(0.3)}; invoke(t178275, NM(249), SITE(118221), t178276, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_79650)))))}; invoke(t178273, NM(248), SITE(118222), t178274, uint32_t(2)); }); }); set(c2_79619, NM(25), t178277, SITE(118223)); t178277; });
(void)({ const Value t178278 = c2_79619; ({ const Value t178279[] = {add(X_79624, Value((std::cos(a2_79652) * R4_79653))), Value(((num(foot8_79631) - ((150.0 * num(m3_79623)) * num(u_79650))) + ((std::sin(a2_79652) * R4_79653) * 0.2))), Value(1.6), Value(1.6)}; invoke(t178278, NM(44), SITE(118224), t178279, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// ropeway 95866
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value K_80126 = c[0]; Value i_80127 = c[1]; Value T5_80128 = c[2]; 
Value P15_80129 = ({ const Value t179643[] = {K_80126, i_80127, T5_80128}; call(G.begin2_3092, undefined, t179643, uint32_t(3)); }); Value mat5_80130 = ({ const Value t179644[] = {K_80126, T5_80128}; call(G.matOf_3109, undefined, t179644, uint32_t(2)); }); bool red_80131 = false; Value A3_80132 = listed({Value((-88.0)), Value(22.0)}); Value B13_80133 = listed({Value(92.0), Value(50.0)});
for (Walk t179645(listed({A3_80132, B13_80133})); t179645.next();) { const Value t179646 = listOf(t179645.now()); Value x_80135 = element(t179646, 0.0); Value h4_80136 = element(t179646, 1.0);
{
(void)({ const Value t179647 = P15_80129; ({ const Value t179648[] = {f3458(P15_80129, x_80135, 4.0, 2.0, h4_80136, 6.0), null, Value(1.0)}; invoke(t179647, NM(261), SITE(119011), t179648, uint32_t(3)); }); });
(void)({ const Value t179649 = P15_80129; ({ const Value t179650[] = {Value((num(x_80135) - 5.0)), h4_80136, Value(10.0), Value(2.4), ({ const Value t179651[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_80130, undefined, t179651, uint32_t(1)); })}; invoke(t179649, NM(107), SITE(119012), t179650, uint32_t(5)); }); });
(void)({ const Value t179652[] = {K_80126, P15_80129, x_80135, add(h4_80136, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_80135}; call(G.blinker_3110, undefined, t179652, uint32_t(7)); });
}
}

(void)({ const Value t179653 = P15_80129; ({ const Value t179654[] = {listed({({ const Value t179655 = global(NM(169), SITE(119013)); ({ const Value t179656[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13180, "", 2, {A3_80132, B13_80133}, 2))}; invoke(t179655, NM(125), SITE(119014), t179656, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_80132, 0.0), add(element(A3_80132, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_80133, 0.0), add(element(B13_80133, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t179653, NM(261), SITE(119015), t179654, uint32_t(3)); }); });
for (Walk t179657(listed({Value(0.0), Value(1.0)})); t179657.next();) { Value o_80140 = t179657.now();
{
const Value t179660 = listOf(({ const Value t179658[] = {({ Value t179659 = get(K_80126, NM(148), SITE(119016)); add(t179659, Value((num(o_80140) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3095, undefined, t179658, uint32_t(3)); })); Value d_80141 = element(t179660, 0.0); const Value t179661 = listOf(f13179(add(Value(0.5), (truthy(o_80140) ? Value((-num(d_80141))) : d_80141)), A3_80132, B13_80133)); Value x_80142 = element(t179661, 0.0); Value y_80143 = element(t179661, 1.0); Value c2_80144 = get(K_80126, NM(154), SITE(119017));
(void)({ const Value t179662 = P15_80129; ({ const Value t179663[] = {listed({listed({listed({x_80142, y_80143}), listed({x_80142, Value((num(y_80143) - 3.4))})})}), null, Value(1.0)}; invoke(t179662, NM(261), SITE(119018), t179663, uint32_t(3)); }); });
(void)({ const Value t179664 = P15_80129; ({ const Value t179665[] = {listed({listed({Value((num(x_80142) - 4.0)), Value((num(y_80143) - 8.0))}), listed({Value((num(x_80142) - 4.4)), Value((num(y_80143) - 4.6))}), listed({Value((num(x_80142) - 3.6)), Value((num(y_80143) - 3.4)), x_80142, Value((num(y_80143) - 3.4))}), listed({add(x_80142, Value(3.6)), Value((num(y_80143) - 3.4)), add(x_80142, Value(4.4)), Value((num(y_80143) - 4.6))}), listed({add(x_80142, Value(4.0)), Value((num(y_80143) - 8.0))})}), ({ const Value t179666[] = {(red_80131 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_80130, undefined, t179666, uint32_t(1)); })}; invoke(t179664, NM(501), SITE(119019), t179665, uint32_t(2)); }); });
(void)({ const Value t179668 = ({ const Value t179667[] = {K_80126, Value((0.3 + (0.2 * num(o_80140))))}; call(G.pane3_2426, undefined, t179667, uint32_t(2)); }); set(c2_80144, NM(25), t179668, SITE(119020)); t179668; });
(void)({ const Value t179669 = c2_80144; ({ const Value t179670[] = {({ const Value t179671 = P15_80129; ({ const Value t179672[] = {Value((num(x_80142) - 3.4))}; invoke(t179671, NM(108), SITE(119021), t179672, uint32_t(1)); }); }), ({ const Value t179673 = P15_80129; ({ const Value t179674[] = {Value((num(y_80143) - 4.4))}; invoke(t179673, NM(256), SITE(119022), t179674, uint32_t(1)); }); }), Value((6.8 * num(get(P15_80129, NM(250), SITE(119023))))), Value((1.9 * num(get(P15_80129, NM(250), SITE(119024)))))}; invoke(t179669, NM(44), SITE(119025), t179670, uint32_t(4)); }); });
}
}
return undefined;
}
// footprints 96026
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K_80248 = c[0]; Value q2_80249 = c[1]; Value T5_80250 = c[2]; 
const Value t179926 = K_80248; needObject(t179926); Value c2_80251 = get(t179926, NM(154), SITE(119192)); Value ink_80252 = ({ const Value t179927 = K_80248; ({ const Value t179928[] = {G.BLACK19_3083, Value((0.34 + (0.2 * num(get(get(K_80248, NM(186), SITE(119193)), NM(278), SITE(119194))))))}; invoke(t179927, NM(248), SITE(119195), t179928, uint32_t(2)); }); }); Value rim4_80253 = ({ const Value t179929 = K_80248; ({ const Value t179930[] = {G.WHITE23_3082, Value((0.1 + (0.1 * num(get(get(K_80248, NM(186), SITE(119196)), NM(278), SITE(119197))))))}; invoke(t179929, NM(248), SITE(119198), t179930, uint32_t(2)); }); });
{ double e_80254 = 0.0;
for (; (e_80254 < 17.0); (e_80254 = (e_80254 + 1.0))) {
{
double X_80255 = ({ double t179933 = ({ double t179932 = (num(get(q2_80249, NM(77), SITE(119199))) - 8.0); (t179932 + (e_80254 * 1.12)); }); (t179933 + (truthy(double(i32(e_80254) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_80256 = ({ Value t179935 = ({ Value t179934 = get(q2_80249, NM(133), SITE(119200)); add(t179934, Value((truthy(double(i32(e_80254) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t179935, Value((0.12 * std::sin((e_80254 * 0.7))))); }); Value y_80257 = ({ const Value t179936 = K_80248; ({ const Value t179937[] = {({ const Value t179938 = get(K_80248, NM(144), SITE(119201)); ({ const Value t179939[] = {Value(X_80255)}; invoke(t179938, NM(40), SITE(119202), t179939, uint32_t(1)); }); }), z_80256}; invoke(t179936, NM(312), SITE(119203), t179937, uint32_t(2)); }); }); double m3_80258 = ({ Value t179940 = get(K_80248, NM(196), SITE(119204)); (num(t179940) / num(add(z_80256, get(K_80248, NM(300), SITE(119205))))); }); Value x_80259 = ({ const Value t179941 = K_80248; ({ const Value t179942[] = {Value(X_80255), z_80256}; invoke(t179941, NM(311), SITE(119206), t179942, uint32_t(2)); }); }); double L3_80260 = (0.36 * m3_80258); double h4_80261 = Jmax(1.0, ((0.15 * m3_80258) * 0.42));
(void)({ const Value t179943 = rim4_80253; set(c2_80251, NM(25), t179943, SITE(119207)); t179943; });
(void)({ const Value t179944 = c2_80251; invoke(t179944, NM(174), SITE(119208), nullptr, uint32_t(0)); });
(void)({ const Value t179945 = c2_80251; ({ const Value t179946[] = {x_80259, add(y_80257, Value((h4_80261 * 0.28))), Value((L3_80260 * 0.54)), Value((h4_80261 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179945, NM(175), SITE(119209), t179946, uint32_t(7)); }); });
(void)({ const Value t179947 = c2_80251; invoke(t179947, NM(176), SITE(119210), nullptr, uint32_t(0)); });
(void)({ const Value t179948 = ink_80252; set(c2_80251, NM(25), t179948, SITE(119211)); t179948; });
(void)({ const Value t179949 = c2_80251; invoke(t179949, NM(174), SITE(119212), nullptr, uint32_t(0)); });
(void)({ const Value t179950 = c2_80251; ({ const Value t179951[] = {add(x_80259, Value((L3_80260 * 0.14))), y_80257, Value((L3_80260 * 0.36)), Value((h4_80261 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179950, NM(175), SITE(119213), t179951, uint32_t(7)); }); });
(void)({ const Value t179952 = c2_80251; invoke(t179952, NM(176), SITE(119214), nullptr, uint32_t(0)); });
(void)({ const Value t179953 = c2_80251; invoke(t179953, NM(174), SITE(119215), nullptr, uint32_t(0)); });
(void)({ const Value t179954 = c2_80251; ({ const Value t179955[] = {Value((num(x_80259) - (L3_80260 * 0.32))), y_80257, Value((L3_80260 * 0.18)), Value((h4_80261 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t179954, NM(175), SITE(119216), t179955, uint32_t(7)); }); });
(void)({ const Value t179956 = c2_80251; invoke(t179956, NM(176), SITE(119217), nullptr, uint32_t(0)); });
if ((L3_80260 > 13.0)) {
{
(void)({ const Value t179957 = rim4_80253; set(c2_80251, NM(173), t179957, SITE(119218)); t179957; });
(void)({ const double t179958 = Jmax(0.6, (L3_80260 * 0.03)); set(c2_80251, NM(177), Value(t179958), SITE(119219)); t179958; });
(void)({ const Value t179959 = c2_80251; invoke(t179959, NM(174), SITE(119220), nullptr, uint32_t(0)); });
{ double r_80262 = (-1.0);
for (; (r_80262 < 4.0); (r_80262 = (r_80262 + 1.0))) {
{
Value u_80263 = add(x_80259, Value((L3_80260 * (0.02 + (r_80262 * 0.1)))));
(void)({ const Value t179961 = c2_80251; ({ const Value t179962[] = {u_80263, Value((num(y_80257) - (h4_80261 * 0.34)))}; invoke(t179961, NM(181), SITE(119221), t179962, uint32_t(2)); }); });
(void)({ const Value t179963 = c2_80251; ({ const Value t179964[] = {u_80263, add(y_80257, Value((h4_80261 * 0.34)))}; invoke(t179963, NM(180), SITE(119222), t179964, uint32_t(2)); }); });
}
} }
(void)({ const Value t179965 = c2_80251; invoke(t179965, NM(178), SITE(119223), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t179966 = q2_80249; ({ const Value t179967[] = {Value(1.0)}; invoke(t179966, NM(152), SITE(119224), t179967, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t179968[] = {K_80248, add(get(q2_80249, NM(77), SITE(119225)), Value(12.0)), get(q2_80249, NM(133), SITE(119226)), made(SHAPE(1331), {Value(1.0), (less(({ const Value t179969 = q2_80249; ({ const Value t179970[] = {Value(2.0)}; invoke(t179969, NM(152), SITE(119227), t179970, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1015) : ({ 0.0; undefined; }))})}; call(G.who_3102, undefined, t179968, uint32_t(4)); });
}
(void)({ T5_80250; undefined; });
return undefined;
}
// pole 98966
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K_81241 = c[0]; Value P15_81242 = c[1]; Value a2_81243 = c[2]; Value h4_81244 = c[3]; Value w_81245 = c[4]; Value hh_81246 = c[5]; Value t_81247 = c[6]; Value q2_81248 = c[7]; Value t181620 = c[8]; if (t181620.undef()) t181620 = Value(object()); Value o_81249 = t181620; 
Value f3_81250 = ({ const Value t181621[] = {K_81241}; call(G.near6_2424, undefined, t181621, uint32_t(1)); });
(void)({ const Value t181622 = P15_81242; ({ const Value t181623[] = {listed({listed({listed({a2_81243, Value(0.0)}), listed({a2_81243, h4_81244})})}), ({ const Value t181624[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_81250, undefined, t181624, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_81242, NM(250), SITE(120015))))))}; invoke(t181622, NM(261), SITE(120016), t181623, uint32_t(3)); }); });
(void)({ const Value t181625[] = {K_81241, P15_81242, Value((num(a2_81243) - (num(w_81245) / 2.0))), h4_81244, w_81245, hh_81246, t_81247, q2_81248, o_81249}; call(G.plate4_3163, undefined, t181625, uint32_t(9)); });
return undefined;
}
// kiln 99982
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K_81556 = c[0]; Value i_81557 = c[1]; Value T5_81558 = c[2]; 
Value P15_81559 = ({ const Value t182487[] = {K_81556, T5_81558}; call(G.at7_3264, undefined, t182487, uint32_t(2)); }); Value f3_81560 = ({ const Value t182488[] = {K_81556}; call(G.near6_2424, undefined, t182488, uint32_t(1)); }); Value s2_81561 = get(i_81557, NM(131), SITE(120473)); double n3_81562 = 6.0;
(void)({ const Value t182489 = P15_81559; ({ const Value t182490[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t182491[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_81560, undefined, t182491, uint32_t(1)); })}; invoke(t182489, NM(501), SITE(120474), t182490, uint32_t(2)); }); });
(void)({ const Value t182492 = P15_81559; ({ const Value t182493[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t182494[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_81560, undefined, t182494, uint32_t(1)); }), Value(1.2)}; invoke(t182492, NM(261), SITE(120475), t182493, uint32_t(3)); }); });
{ double e_81563 = (n3_81562 - 1.0);
for (; (e_81563 >= 0.0); (e_81563 = (e_81563 - 1.0))) {
{
double a2_81564 = ((-9.0) + (e_81563 * 3.6)); double y_81565 = (e_81563 * 1.1);
(void)({ const Value t182496 = P15_81559; ({ const Value t182497[] = {listed({listed({Value((a2_81564 - 2.0)), Value((y_81565 - 1.0))}), listed({Value((a2_81564 - 2.0)), Value((y_81565 + 1.6)), Value((a2_81564 - 1.0)), Value((y_81565 + 2.4))}), listed({Value((a2_81564 + 0.4)), Value((y_81565 + 3.2)), Value((a2_81564 + 1.7)), Value((y_81565 + 2.2))}), listed({Value((a2_81564 + 2.6)), Value((y_81565 + 1.2)), Value((a2_81564 + 2.6)), Value((y_81565 - 1.0))})}), ({ const Value t182498[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_81560, undefined, t182498, uint32_t(1)); })}; invoke(t182496, NM(501), SITE(120476), t182497, uint32_t(2)); }); });
(void)({ const Value t182499 = P15_81559; ({ const Value t182500[] = {listed({listed({Value((a2_81564 - 0.5)), Value((y_81565 - 0.4))}), listed({Value((a2_81564 - 0.5)), Value((y_81565 + 0.8)), Value((a2_81564 + 0.2)), Value((y_81565 + 0.9))}), listed({Value((a2_81564 + 0.9)), Value((y_81565 + 0.8)), Value((a2_81564 + 0.9)), Value((y_81565 - 0.4))})}), ({ const Value t182501 = K_81556; ({ const Value t182502[] = {({ const Value t182503 = K_81556; ({ const Value t182504[] = {({ const Value t182505 = get(K_81556, NM(186), SITE(120477)); ({ const Value t182506[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t182505, NM(282), SITE(120478), t182506, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t182507 = T5_81558; ({ const Value t182508[] = {Value(1.0)}; invoke(t182507, NM(152), SITE(120479), t182508, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t182503, NM(249), SITE(120480), t182504, uint32_t(3)); }); })}; invoke(t182501, NM(248), SITE(120481), t182502, uint32_t(1)); }); })}; invoke(t182499, NM(501), SITE(120482), t182500, uint32_t(2)); }); });
}
} }
(void)({ const Value t182509 = P15_81559; ({ const Value t182510[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t182511[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_81560, undefined, t182511, uint32_t(1)); })}; invoke(t182509, NM(260), SITE(120483), t182510, uint32_t(2)); }); });
(void)({ const Value t182512 = P15_81559; ({ const Value t182513[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t182514[] = {element(G.WOOD4_3253, 0.0)}; call(f3_81560, undefined, t182514, uint32_t(1)); }), Value(1.4)}; invoke(t182512, NM(261), SITE(120484), t182513, uint32_t(3)); }); });
(void)({ const Value t182515 = P15_81559; ({ const Value t182516[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t182517[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_81560, undefined, t182517, uint32_t(1)); })}; invoke(t182515, NM(107), SITE(120485), t182516, uint32_t(5)); }); });
(void)({ const Value t182518[] = {K_81556, P15_81559, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_81561, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3206, undefined, t182518, uint32_t(9)); });
{ double y_81566 = 0.0;
for (; (y_81566 < 3.0); (y_81566 = (y_81566 + 1.0))) {
{
(void)({ const Value t182520 = P15_81559; ({ const Value t182521[] = {Value((-24.0)), Value((0.5 + (y_81566 * 0.9))), Value(9.0), Value(0.1), ({ const Value t182522[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_81560, undefined, t182522, uint32_t(1)); }), Value(false)}; invoke(t182520, NM(107), SITE(120486), t182521, uint32_t(6)); }); });
{ double e_81567 = 0.0;
for (; (e_81567 < 10.0); (e_81567 = (e_81567 + 1.0))) {
(void)({ const Value t182524 = P15_81559; ({ const Value t182525[] = {listed({listed({Value(((-23.7) + (e_81567 * 0.9))), Value((0.6 + (y_81566 * 0.9)))}), listed({Value(((-23.9) + (e_81567 * 0.9))), Value((1.0 + (y_81566 * 0.9))), Value(((-23.5) + (e_81567 * 0.9))), Value((1.15 + (y_81566 * 0.9)))}), listed({Value(((-23.2) + (e_81567 * 0.9))), Value((1.15 + (y_81566 * 0.9)))}), listed({Value(((-22.9) + (e_81567 * 0.9))), Value((1.0 + (y_81566 * 0.9))), Value(((-23.1) + (e_81567 * 0.9))), Value((0.6 + (y_81566 * 0.9)))})}), ({ const Value t182526[] = {({ Value t182529 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t182529, ({ const Value t182527[] = {add(Value(({ double t182528 = (e_81567 * 3.0); (t182528 + y_81566); })), s2_81561), Value(4.0)}; call(G.mod2_3211, undefined, t182527, uint32_t(2)); })); })}; call(f3_81560, undefined, t182526, uint32_t(1)); }), Value(false)}; invoke(t182524, NM(501), SITE(120487), t182525, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// solid2 100565
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value K_81978 = c[0]; Value X_81979 = c[1]; 
Value w_81980 = get(K_81978, NM(144), SITE(121134)); Value R4_81981 = get(({ const Value t183806 = w_81980; ({ const Value t183807[] = {X_81979}; invoke(t183806, NM(53), SITE(121135), t183807, uint32_t(1)); }); }), NM(393), SITE(121136)); Value r_81982 = element(get(get(w_81980, NM(78), SITE(121137)), NM(408), SITE(121138)), R4_81981);
if (truthy(({ const Value t183809 = ({ const bool t183808 = !truthy(r_81982); t183808 ? Value(t183808) : get(r_81982, NM(430), SITE(121139)); }); truthy(t183809) ? t183809 : Value(less(get(r_81982, NM(417), SITE(121140)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_81983 = (truthy(get(r_81982, NM(3132), SITE(121144))) ? Value(1.0) : ({ const Value t183810 = get(r_81982, NM(3131), SITE(121141)); !t183810.none() ? t183810 : Value((truthy(get(r_81982, NM(124), SITE(121143))) ? 0.22 : (truthy(get(r_81982, NM(926), SITE(121142))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t183811[] = {get(w_81980, NM(131), SITE(121145)), Value(4801.0), Value(std::floor(((num(X_81979) / G.G10_3293) / 7.0)))}; call(G.hash_228, undefined, t183811, uint32_t(3)); }), p_81983, 0));
}
// constructor 103134
Value w13712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83174 = c[0]; Value world_83175 = c[1]; Value seed2_83176 = c[2]; Value opt_83177 = c[3]; 
(void)({ const Value t186825 = gl_83174; set(self, NM(327), t186825, SITE(122856)); t186825; });
(void)({ const Value t186826 = world_83175; set(self, NM(818), t186826, SITE(122857)); t186826; });
(void)({ const Value t186830 = ({ Value t186829 = ({ const Value t186827 = seed2_83176; !t186827.none() ? t186827 : get(world_83175, NM(131), SITE(122858)); }); f311(t186829, ({ Obj* t186828 = object(4); t186828->put(NM(78), get(world_83175, NM(78), SITE(122859))); t186828->put(NM(278), get(world_83175, NM(366), SITE(122860))); t186828->put(NM(411), get(world_83175, NM(411), SITE(122861))); copyInto(t186828, opt_83177); Value{t186828}; })); }); set(self, NM(4), t186830, SITE(122862)); t186830; });
(void)({ Value t186832 = get(self, NM(4), SITE(122864)); ({ const Value t186831 = get(world_83175, NM(426), SITE(122863)); set(t186832, NM(426), t186831, SITE(122865)); t186831; }); });
(void)({ const Value t186834 = ({ const Value t186833[] = {Value(512.0), Value(384.0)}; call(G.sheet_3392, undefined, t186833, uint32_t(2)); }); set(self, NM(116), t186834, SITE(122866)); t186834; });
(void)({ const Value t186835 = construct(global(NM(412), SITE(122867)), nullptr, uint32_t(0)); set(self, NM(30), t186835, SITE(122868)); t186835; });
(void)({ const Value t186836 = Value(array()); set(self, NM(3138), t186836, SITE(122869)); t186836; });
(void)({ const double t186837 = 20.0; set(self, NM(148), Value(t186837), SITE(122870)); t186837; });
(void)({ const Value t186839 = made(SHAPE(1971), {construct(global(NM(412), SITE(122871)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t186838[] = {Value(G.TREE_3390), Value(G.TREE_3390)}; call(G.sheet_3392, undefined, t186838, uint32_t(2)); })}); set(self, NM(234), t186839, SITE(122872)); t186839; });
(void)({ const double t186840 = 0.0; set(self, NM(873), Value(t186840), SITE(122873)); t186840; });
(void)({ Value t186842 = get(self, NM(4), SITE(122874)); ({ const Value t186841 = Value(function(w13713, "", 1, {self}, 2)); set(t186842, NM(510), t186841, SITE(122875)); t186841; }); });
(void)({ const Value t186845 = ({ const Value t186843 = gl_83174; ({ const Value t186844[] = {Value(2048.0), Value(2048.0)}; invoke(t186843, NM(1344), SITE(122876), t186844, uint32_t(2)); }); }); set(self, NM(2682), t186845, SITE(122877)); t186845; });
(void)({ const bool t186846 = false; set(self, NM(1071), Value(t186846), SITE(122878)); t186846; });
(void)({ const bool t186847 = false; set(self, NM(950), Value(t186847), SITE(122879)); t186847; });
return self;
}
// function 103242
Value w13730(const Call& c) { (void)c;   const double q2_83274 = num(c.fn->held_()[0]);  Value n3_83275 = c[0]; 
return Value(less(n3_83275, Value(q2_83274), 3));
}
// coop 104797
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83668 = c[0]; Value sc_83669 = c[1]; Value L3_83670 = c[2]; Value i_83671 = c[3]; 
const Value t187569 = T5_83668; needObject(t187569); Value a2_83672 = get(t187569, NM(120), SITE(123392)); Value box10_83673 = get(t187569, NM(107), SITE(123393)); Value m3_83674 = get(i_83671, NM(77), SITE(123394)); Value steel_83675 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_83676 = 4.55; double w_83677 = 6.4;
(void)({ const Value t187570[] = {Value((num(m3_83674) - w_83677)), add(m3_83674, Value(w_83677)), Value(7.0), Value(17.6), Value(y_83676), Value((y_83676 + 0.42)), ({ const Value t187571 = sc_83669; ({ const Value t187572[] = {steel_83675}; invoke(t187571, NM(296), SITE(123395), t187572, uint32_t(1)); }); })}; call(box10_83673, undefined, t187570, uint32_t(7)); });
(void)({ const Value t187573[] = {T5_83668, L3_83670, Value(((num(m3_83674) - w_83677) - 0.02)), add(add(m3_83674, Value(w_83677)), Value(0.02)), Value(6.98), Value(17.62), Value((y_83676 + 0.13)), Value((y_83676 + 0.29)), G.BARN_584}; call(G.ring3_3478, undefined, t187573, uint32_t(9)); });
for (Walk t187574(listed({Value((-4.8)), Value(4.8)})); t187574.next();) { Value s2_83688 = t187574.now();
(void)({ const Value t187575[] = {Value((num(add(m3_83674, s2_83688)) - 0.09)), add(add(m3_83674, s2_83688), Value(0.09)), Value((G.P13_3473 - 0.09)), Value((G.P13_3473 + 0.09)), Value(0.15), Value(y_83676), steel_83675}; call(box10_83673, undefined, t187575, uint32_t(7)); });
}
Value wall5_83678 = (truthy(Jmod(num(get(i_83671, NM(131), SITE(123396))), 3.0)) ? steel_83675 : ({ const Value t187576[] = {i_83671}; call(G.brickOf_585, undefined, t187576, uint32_t(1)); })); Value s0_83679 = add(m3_83674, Value(9.4)); Value s1_83680 = add(m3_83674, Value(14.2)); double o0_83681 = 28.0; double o1_83682 = 33.6; double O2_83683 = ((o0_83681 + o1_83682) / 2.0); double h4_83684 = 16.4; double r_83685 = 18.2; Value cap4_83686 = ({ const Value t187577 = sc_83669; ({ const Value t187578[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t187577, NM(296), SITE(123397), t187578, uint32_t(1)); }); }); Value dark5_83687 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t187579[] = {s0_83679, s1_83680, Value(o0_83681), Value(o1_83682), Value((num(({ const Value t187580 = global(NM(14), SITE(123398)); ({ Arr* t187581 = array(2); t187581->push(Value(0.0)); spread(t187581, ({ const Value t187582 = listed({s0_83679, s1_83680}); ({ const Value t187583[] = {Value(function(w13820, "", 1, {Value(o0_83681), Value(o1_83682), T5_83668}, 2))}; invoke(t187582, NM(490), SITE(123399), t187583, uint32_t(1)); }); })); const Value t187581r = invoke(t187580, NM(302), SITE(123400), t187581->a, uint32_t(t187581->n)); keep(t187581); t187581r; }); })) - 0.25)), Value(h4_83684), wall5_83678}; call(box10_83673, undefined, t187579, uint32_t(7)); });
(void)({ const Value t187584 = L3_83670; ({ const Value t187585[] = {({ const Value t187586[] = {Value((num(s0_83679) - 0.3)), Value((o0_83681 - 0.3)), Value((h4_83684 - 0.1))}; call(a2_83672, undefined, t187586, uint32_t(3)); }), ({ const Value t187587[] = {Value((num(s0_83679) - 0.3)), Value((o1_83682 + 0.3)), Value((h4_83684 - 0.1))}; call(a2_83672, undefined, t187587, uint32_t(3)); }), ({ const Value t187588[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value((o1_83682 + 0.3)), Value(r_83685)}; call(a2_83672, undefined, t187588, uint32_t(3)); }), ({ const Value t187589[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value((o0_83681 - 0.3)), Value(r_83685)}; call(a2_83672, undefined, t187589, uint32_t(3)); }), cap4_83686, Value(3.0)}; invoke(t187584, NM(1650), SITE(123401), t187585, uint32_t(6)); }); });
(void)({ const Value t187590 = L3_83670; ({ const Value t187591[] = {({ const Value t187592[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value((o0_83681 - 0.3)), Value(r_83685)}; call(a2_83672, undefined, t187592, uint32_t(3)); }), ({ const Value t187593[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value((o1_83682 + 0.3)), Value(r_83685)}; call(a2_83672, undefined, t187593, uint32_t(3)); }), ({ const Value t187594[] = {add(s1_83680, Value(0.3)), Value((o1_83682 + 0.3)), Value((h4_83684 - 0.1))}; call(a2_83672, undefined, t187594, uint32_t(3)); }), ({ const Value t187595[] = {add(s1_83680, Value(0.3)), Value((o0_83681 - 0.3)), Value((h4_83684 - 0.1))}; call(a2_83672, undefined, t187595, uint32_t(3)); }), ({ const Value t187596[] = {cap4_83686, Value(0.8)}; call(G.dim4_3474, undefined, t187596, uint32_t(2)); }), Value(3.0)}; invoke(t187590, NM(1650), SITE(123402), t187591, uint32_t(6)); }); });
(void)({ const Value t187597 = L3_83670; ({ const Value t187598[] = {({ const Value t187599[] = {s1_83680, Value(o0_83681), Value(h4_83684)}; call(a2_83672, undefined, t187599, uint32_t(3)); }), ({ const Value t187600[] = {s0_83679, Value(o0_83681), Value(h4_83684)}; call(a2_83672, undefined, t187600, uint32_t(3)); }), ({ const Value t187601[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value(o0_83681), Value((r_83685 - 0.1))}; call(a2_83672, undefined, t187601, uint32_t(3)); }), ({ const Value t187602[] = {Value((num(add(s0_83679, s1_83680)) / 2.0)), Value(o0_83681), Value((r_83685 - 0.1))}; call(a2_83672, undefined, t187602, uint32_t(3)); }), ({ const Value t187603[] = {wall5_83678, Value(0.76)}; call(G.dim4_3474, undefined, t187603, uint32_t(2)); }), Value(3.0)}; invoke(t187597, NM(1650), SITE(123403), t187598, uint32_t(6)); }); });
{
double q2_83691 = 14.2;
(void)({ const Value t187604 = L3_83670; ({ const Value t187605[] = {({ const Value t187606[] = {Value((num(s0_83679) - 0.03)), Value((O2_83683 - 0.4)), Value(q2_83691)}; call(a2_83672, undefined, t187606, uint32_t(3)); }), ({ const Value t187607[] = {Value((num(s0_83679) - 0.03)), Value((O2_83683 + 0.4)), Value(q2_83691)}; call(a2_83672, undefined, t187607, uint32_t(3)); }), ({ const Value t187608[] = {Value((num(s0_83679) - 0.03)), Value((O2_83683 + 0.4)), Value((q2_83691 + 0.7))}; call(a2_83672, undefined, t187608, uint32_t(3)); }), ({ const Value t187609[] = {Value((num(s0_83679) - 0.03)), Value((O2_83683 - 0.4)), Value((q2_83691 + 0.7))}; call(a2_83672, undefined, t187609, uint32_t(3)); }), dark5_83687, Value(3.0)}; invoke(t187604, NM(1650), SITE(123404), t187605, uint32_t(6)); }); });
(void)({ const Value t187610 = L3_83670; ({ const Value t187611[] = {({ const Value t187612[] = {add(s0_83679, Value(2.8)), Value((o0_83681 - 0.03)), Value(q2_83691)}; call(a2_83672, undefined, t187612, uint32_t(3)); }), ({ const Value t187613[] = {add(s0_83679, Value(2.0)), Value((o0_83681 - 0.03)), Value(q2_83691)}; call(a2_83672, undefined, t187613, uint32_t(3)); }), ({ const Value t187614[] = {add(s0_83679, Value(2.0)), Value((o0_83681 - 0.03)), Value((q2_83691 + 0.7))}; call(a2_83672, undefined, t187614, uint32_t(3)); }), ({ const Value t187615[] = {add(s0_83679, Value(2.8)), Value((o0_83681 - 0.03)), Value((q2_83691 + 0.7))}; call(a2_83672, undefined, t187615, uint32_t(3)); }), dark5_83687, Value(3.0)}; invoke(t187610, NM(1650), SITE(123405), t187611, uint32_t(6)); }); });
(void)({ const Value t187616 = L3_83670; ({ const Value t187617[] = {({ const Value t187618[] = {Value((num(s0_83679) - 0.06)), Value((o0_83681 + 0.8)), Value(0.0)}; call(a2_83672, undefined, t187618, uint32_t(3)); }), ({ const Value t187619[] = {Value((num(s0_83679) - 0.06)), Value((o0_83681 + 1.0)), Value(0.0)}; call(a2_83672, undefined, t187619, uint32_t(3)); }), ({ const Value t187620[] = {Value((num(s0_83679) - 0.06)), Value((o0_83681 + 1.0)), Value(15.8)}; call(a2_83672, undefined, t187620, uint32_t(3)); }), ({ const Value t187621[] = {Value((num(s0_83679) - 0.06)), Value((o0_83681 + 0.8)), Value(15.8)}; call(a2_83672, undefined, t187621, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t187616, NM(1650), SITE(123406), t187617, uint32_t(6)); }); });
}
return Value(y_83676);
}
// P15 106847
Value f13962(Value u_84579, Value v_84580, Value across3_84570, Value X_84565, Value y_84566, Value d_84567, Value S37_84573) { 
return (truthy(across3_84570) ? listed({X_84565, add(y_84566, v_84580), add(d_84567, Value((num(S37_84573) * num(u_84579))))}) : listed({Value((num(X_84565) - (num(S37_84573) * num(u_84579)))), add(y_84566, v_84580), d_84567}));
}
// sheet3 109335
Value w14122(const Call& c) { Globals& G = *now_; (void)c;      
Value k_85527 = ({ const Value t191444 = global(NM(5), SITE(125435)); ({ const Value t191445[] = {TX(18)}; invoke(t191444, NM(39), SITE(125436), t191445, uint32_t(1)); }); });
(void)({ const double t191447 = ({ const double t191446 = G.CELL14_3640; set(k_85527, NM(40), Value(t191446), SITE(125437)); t191446; }); set(k_85527, NM(27), Value(t191447), SITE(125438)); t191447; });
return ({ const Value t191448 = k_85527; ({ const Value t191449[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t191448, NM(41), SITE(125439), t191449, uint32_t(2)); }); });
}
// field 109825
Value w14200(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_85743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_85930 = c[0]; Value t192144 = c[1]; if (t192144.undef()) t192144 = Value(24.0); Value n3_85931 = t192144; 
return Value(function(w14201, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_85743), 0)}, 2));
}
// function 110350
Value w14351(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0];  Value f3_86690 = c[0]; 
return Value((num(({ const Value t193222[] = {f3_86690}; call(o_86688, undefined, t193222, uint32_t(1)); })) - 0.8));
}
// far 110522
Value w14386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86874 = c[0]; 
Value a2_86875 = ({ const Value t193468 = get(get(self, NM(581), SITE(126757)), NM(120), SITE(126758)); !t193468.none() ? t193468 : get(get(self, NM(581), SITE(126759)), NM(77), SITE(126760)); }); Value b_86876 = ({ const Value t193469 = get(get(self, NM(581), SITE(126761)), NM(121), SITE(126762)); !t193469.none() ? t193469 : get(get(self, NM(581), SITE(126763)), NM(75), SITE(126764)); });
return Value((less(s2_86874, a2_86875, 0) ? (num(a2_86875) - num(s2_86874)) : (less(s2_86874, b_86876, 1) ? (num(s2_86874) - num(b_86876)) : 0.0)));
}
// clocks 112214
Value w14490(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7021;
}
// function 113498
Value w14549(const Call& c) { (void)c;   const Value m3_87510 = c.fn->held_()[0]; const Value a2_87511 = c.fn->held_()[1]; const Value b_87512 = c.fn->held_()[2];  Value q2_87516 = c[0]; 
return Value((less(({ Value t194759 = get(m3_87510, NM(77), SITE(127781)); add(t194759, element(q2_87516, 0.0)); }), a2_87511, 3) && less(({ Value t194760 = get(m3_87510, NM(77), SITE(127782)); add(t194760, element(q2_87516, 0.0)); }), b_87512, 0)));
}
// under 114405
Value w14595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87649 = c[0]; Value z_87650 = c[1]; Value side7_87651 = c[2]; Value h4_87652 = c[3]; 
Value b_87653 = ({ const bool t195103 = less(z_87650, Value(60.0), 0); !t195103 ? Value(t195103) : ({ const Value t195102[] = {get(self, NM(4), SITE(128082)), X_87649}; call(G.at9_3445, undefined, t195102, uint32_t(2)); }); }); Value v_87654 = (((less(z_87650, Value(53.0), 0) && !truthy(get(self, NM(340), SITE(128085)))) && !truthy(get(get(get(self, NM(4), SITE(128086)), NM(78), SITE(128087)), NM(153), SITE(128088)))) ? ({ const Value t195104 = get(self, NM(78), SITE(128083)); ({ const Value t195105[] = {X_87649, z_87650, side7_87651}; invoke(t195104, NM(321), SITE(128084), t195105, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_87653) && !less(v_87654, Value(0.02), 1))) {
return h4_87652;
}
Value H6_87655 = ({ const Value t195106 = get(self, NM(4), SITE(128089)); ({ const Value t195107[] = {X_87649}; invoke(t195106, NM(40), SITE(128090), t195107, uint32_t(1)); }); });
if (less(z_87650, Value(53.0), 0)) {
(void)(h4_87652 = Value(({ Value t195119 = ({ const Value t195108[] = {Value((num(H6_87655) - 0.06)), ({ Value t195115 = (less(side7_87651, Value(0.0), 0) ? ({ const Value t195109 = self; ({ const Value t195110[] = {X_87649, Value(53.0)}; invoke(t195109, NM(3227), SITE(128091), t195110, uint32_t(2)); }); }) : ({ const Value t195111 = self; ({ const Value t195112[] = {X_87649, Value(53.0)}; invoke(t195111, NM(3228), SITE(128092), t195112, uint32_t(2)); }); })); add(t195115, ({ const Value t195113 = get(self, NM(78), SITE(128093)); ({ const Value t195114[] = {X_87649, Value(53.0), side7_87651}; invoke(t195113, NM(321), SITE(128094), t195114, uint32_t(3)); }); })); }), ({ const Value t195116[] = {Value(((num(z_87650) - 45.0) / 8.0))}; call(G.clamp4_224, undefined, t195116, uint32_t(1)); })}; call(G.mix3_225, undefined, t195108, uint32_t(3)); }); (num(t195119) - num((truthy(b_87653) ? ({ const Value t195117 = get(self, NM(78), SITE(128095)); ({ const Value t195118[] = {X_87649, z_87650, side7_87651}; invoke(t195117, NM(321), SITE(128096), t195118, uint32_t(3)); }); }) : v_87654))); })));
}
if (!truthy(b_87653)) {
return h4_87652;
}
return Value(({ Value t195125 = h4_87652; Jmin(num(t195125), ({ double t195124 = (num(H6_87655) - ({ Value t195120 = get(self, NM(4), SITE(128097)); f3839(t195120, get(self, NM(78), SITE(128098)), X_87649, z_87650, side7_87651); })); (t195124 + (1.25 * Jmax(0.0, ((num(z_87650) - num((less(side7_87651, Value(0.0), 0) ? ({ const Value t195121[] = {({ const Value t195122 = get(self, NM(4), SITE(128099)); ({ const Value t195123[] = {X_87649}; invoke(t195122, NM(141), SITE(128100), t195123, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t195121, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// wall 114465
Value w14607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87686 = c[0]; 
if (truthy(({ const Value t195193 = get(self, NM(340), SITE(128145)); truthy(t195193) ? t195193 : get(get(self, NM(4), SITE(128146)), NM(117), SITE(128147)); }))) {
return Value(0.0);
}
Value l_87687 = get(self, NM(1877), SITE(128148));
if (((!truthy(l_87687) || less(X_87686, get(l_87687, NM(120), SITE(128149)), 0)) || less(X_87686, get(l_87687, NM(121), SITE(128150)), 1))) {
{
double a2_87688 = (num(X_87686) - 400.0); Value b_87689 = add(X_87686, Value(1600.0));
(void)(l_87687 = ({ const Value t195196 = made(SHAPE(2044), {Value(a2_87688), b_87689, ({ const Value t195194 = get(self, NM(78), SITE(128151)); ({ const Value t195195[] = {Value(a2_87688), b_87689}; invoke(t195194, NM(1380), SITE(128152), t195195, uint32_t(2)); }); })}); set(self, NM(1877), t195196, SITE(128153)); t195196; }));
}
}
for (Walk t195197(get(l_87687, NM(198), SITE(128154))); t195197.next();) { Value q2_87690 = t195197.now();
if ((less(X_87686, get(q2_87690, NM(120), SITE(128155)), 1) && less(X_87686, get(q2_87690, NM(121), SITE(128156)), 0))) {
return Value((({ double t195202 = ({ Value t195200 = get(q2_87690, NM(444), SITE(128157)); (num(t195200) * num(({ const Value t195198[] = {Value(({ double t195199 = (num(X_87686) - num(get(q2_87690, NM(120), SITE(128158)))); Jmin(t195199, (num(get(q2_87690, NM(121), SITE(128159))) - num(X_87686))); })), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t195198, uint32_t(3)); }))); }); (t195202 * (1.0 + (0.22 * num(({ const Value t195201[] = {get(get(self, NM(4), SITE(128160)), NM(131), SITE(128161)), Value(985.0), Value((num(X_87686) / 7.0))}; call(G.noise_229, undefined, t195201, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// linesOf 114574
Value w14622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87793 = c[0]; 
Value L3_87794 = ({ const Value t195369 = self; Value t195368 = get(t195369, NM(3237), SITE(128286)); if (t195368.none()) { t195368 = construct(global(NM(412), SITE(128288)), nullptr, uint32_t(0)); set(t195369, NM(3237), t195368, SITE(128287)); } t195368; });
Value q2_87795 = ({ const Value t195370 = L3_87794; ({ const Value t195371[] = {k_87793}; invoke(t195370, NM(191), SITE(128289), t195371, uint32_t(1)); }); });
if (truthy(q2_87795)) {
return q2_87795;
}
if (less(get(L3_87794, NM(192), SITE(128290)), Value(160.0), 1)) {
(void)({ const Value t195372 = L3_87794; invoke(t195372, NM(193), SITE(128291), nullptr, uint32_t(0)); });
}
double S03_87796 = (num(k_87793) * G.PIECE_3829); Value l_87797 = Value(array());
{ double i_87801 = 0.0;
for (; (i_87801 <= 10.0); (i_87801 = (i_87801 + 1.0))) {
(void)({ const Value t195374 = l_87797; ({ const Value t195375[] = {Value((S03_87796 + (i_87801 * 10.0)))}; invoke(t195374, NM(2), SITE(128292), t195375, uint32_t(1)); }); });
} }
for (Walk t195376(({ const Value t195377 = self; ({ const Value t195378[] = {Value(S03_87796), Value(G.PIECE_3829), Value(true)}; invoke(t195377, NM(1040), SITE(128293), t195378, uint32_t(3)); }); })); t195376.next();) { Value s2_87802 = t195376.now();
if ((less(s2_87802, Value((S03_87796 + 0.005)), 1) && less(s2_87802, Value(((S03_87796 + G.PIECE_3829) - 0.005)), 0))) {
(void)({ const Value t195379 = l_87797; ({ const Value t195380[] = {s2_87802}; invoke(t195379, NM(2), SITE(128294), t195380, uint32_t(1)); }); });
}
}
(void)({ const Value t195381 = l_87797; ({ const Value t195382[] = {Value(function(w14623, "", 2, {}, 2))}; invoke(t195381, NM(67), SITE(128295), t195382, uint32_t(1)); }); });
{ double i_87805 = (num(lengthOf(l_87797, SITE(128296))) - 2.0);
for (; (i_87805 > 0.0); (i_87805 = (i_87805 - 1.0))) {
if ((({ Value t195384 = element(l_87797, (i_87805 + 1.0)); (num(t195384) - num(element(l_87797, i_87805))); }) < 0.000001)) {
(void)({ const Value t195385 = l_87797; ({ const Value t195386[] = {Value(i_87805), Value(1.0)}; invoke(t195385, NM(333), SITE(128297), t195386, uint32_t(2)); }); });
}
} }
Value out10_87798 = made(SHAPE(2045), {({ const Value t195387 = get(self, NM(4), SITE(128298)); ({ const Value t195388[] = {Value((S03_87796 - 700.0)), Value(((S03_87796 + G.PIECE_3829) + 700.0))}; invoke(t195387, NM(74), SITE(128299), t195388, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_87799 = ({ const Value t195389 = self; ({ const Value t195390[] = {k_87793}; invoke(t195389, NM(3238), SITE(128300), t195390, uint32_t(1)); }); }); double n3_87800 = (num(lengthOf(l_87797, SITE(128301))) - 1.0);
(void)({ const Value t195391 = L3_87794; ({ const Value t195392[] = {k_87793, (q2_87795 = ({ const Value t195393 = l_87797; ({ const Value t195394[] = {Value(function(w14624, "", 2, {out10_87798, D10_87799, k_87793, Value(n3_87800), self}, 2))}; invoke(t195393, NM(16), SITE(128302), t195394, uint32_t(1)); }); }))}; invoke(t195391, NM(194), SITE(128303), t195392, uint32_t(2)); }); });
return q2_87795;
}
// function 115097
Value w14729(const Call& c) { (void)c;     Value q2_88304 = c[0]; 
return Value(!truthy(element(q2_88304, 2.0)));
}
// B13 115200
Value f14743(Value q2_88378, double dx_88371, double dz_88372) { 
return listed({add(element(q2_88378, 0.0), Value(dx_88371)), element(q2_88378, 1.0), add(element(q2_88378, 2.0), Value(dz_88372))});
}
// lift6 115348
double f14778(Value X_88556, Value g_88539, Value to_88542) { 
double u_88557 = 0.0;
if (!truthy(get(g_88539, NM(56), SITE(129674)))) {
for (Walk t196911(to_88542); t196911.next();) { Value i_88558 = t196911.now();
(void)(u_88557 = ({ double t196912 = u_88557; Jmax(t196912, (1.0 - ((less(X_88556, add(get(i_88558, NM(77), SITE(129678)), Value(0.1)), 2) ? (num(get(i_88558, NM(77), SITE(129675))) - num(X_88556)) : (less(X_88556, Value((num(get(i_88558, NM(75), SITE(129677))) - 0.1)), 3) ? (num(X_88556) - num(get(i_88558, NM(75), SITE(129676)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_88557);
}
// place 116212
Value w14899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89436 = c[0]; 
Value g_89437 = ({ const Value t198548 = get(self, NM(3150), SITE(131462)); ({ const Value t198549[] = {i_89436, Value(4.6)}; invoke(t198548, NM(1518), SITE(131463), t198549, uint32_t(2)); }); }); Value d_89438 = ({ Value t198550 = G.OVER_3857; element(t198550, get(g_89437, NM(110), SITE(131464))); });
if (equal(d_89438, ({ 0.0; undefined; }))) {
return g_89437;
}
Value w_89439 = get(get(self, NM(146), SITE(131465)), NM(4), SITE(131466)); const Value t198553 = listOf(({ const Value t198551 = w_89439; ({ const Value t198552[] = {get(g_89437, NM(77), SITE(131467))}; invoke(t198551, NM(416), SITE(131468), t198552, uint32_t(1)); }); })); Value a2_89440 = element(t198553, 0.0); Value b_89441 = element(t198553, 1.0); Value R4_89442 = get(get(w_89439, NM(78), SITE(131469)), NM(408), SITE(131470));
if (!truthy(({ const Value t198554 = get(element(R4_89442, a2_89440), NM(437), SITE(131471)); truthy(t198554) ? t198554 : get(element(R4_89442, b_89441), NM(437), SITE(131472)); }))) {
return g_89437;
}
Value B13_89443 = ({ const Value t198555[] = {w_89439, get(g_89437, NM(77), SITE(131473))}; call(G.far2_505, undefined, t198555, uint32_t(2)); }); Value r_89444 = ({ const Value t198556[] = {get(g_89437, NM(131), SITE(131474)), Value(6.0), Value(0.0)}; call(G.hash_228, undefined, t198556, uint32_t(3)); }); Value z_89445 = (equal(get(g_89437, NM(110), SITE(131477)), TX(7350)) ? Value(Jmin(470.0, (num(B13_89443) * (0.5 + (0.14 * num(r_89444)))))) : (equal(get(g_89437, NM(110), SITE(131476)), TX(7370)) ? ({ const Value t198557[] = {Value((150.0 + (230.0 * num(r_89444)))), Value(150.0), Value(Jmax(150.0, (num(B13_89443) - 60.0)))}; call(G.clamp4_224, undefined, t198557, uint32_t(3)); }) : (equal(get(g_89437, NM(110), SITE(131475)), TX(7353)) ? Value(Jmax(300.0, num(add(B13_89443, Value(26.0))))) : add(B13_89443, d_89438))));
return (truthy(({ const bool t198560 = less(z_89445, Value(128.0), 0); t198560 ? Value(t198560) : ({ const Value t198559 = d_89438; !truthy(t198559) ? t198559 : Value(less(z_89445, Value(210.0), 0)); }); })) ? g_89437 : ({ Obj* t198558 = object(3); copyInto(t198558, g_89437); t198558->put(NM(133), z_89445); t198558->put(NM(1647), Value(1.0)); Value{t198558}; }));
}
// line4 117100
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value l_89778 = c[0]; Value x_89779 = c[1]; 
if (less(x_89779, element(element(l_89778, 0.0), 0.0), 2)) {
return element(element(l_89778, 0.0), 1.0);
}
{ double i_89780 = 1.0;
for (; ({ double t199546 = i_89780; less(Value(t199546), lengthOf(l_89778, SITE(132444)), 0); }); (i_89780 = (i_89780 + 1.0))) {
if (less(x_89779, element(element(l_89778, i_89780), 0.0), 2)) {
return ({ const Value t199547[] = {element(element(l_89778, (i_89780 - 1.0)), 1.0), element(element(l_89778, i_89780), 1.0), Value(({ double t199549 = (num(x_89779) - num(element(element(l_89778, (i_89780 - 1.0)), 0.0))); (t199549 / Jmax(0.000001, ({ Value t199548 = element(element(l_89778, i_89780), 0.0); (num(t199548) - num(element(element(l_89778, (i_89780 - 1.0)), 0.0))); }))); }))}; call(G.mix3_225, undefined, t199547, uint32_t(3)); });
}
} }
return element(({ const Value t199550 = l_89778; ({ const Value t199551[] = {Value((-1.0))}; invoke(t199550, NM(53), SITE(132445), t199551, uint32_t(1)); }); }), 1.0);
}
// face 118683
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89984 = c[0]; 
Value k_89985 = ({ const Value t200106 = get(get(P15_89984, NM(137), SITE(132616)), NM(591), SITE(132617)); truthy(t200106) ? t200106 : TX(297); }); Value c2_89986 = element(made(SHAPE(2101), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_89985);
if (truthy(c2_89986)) {
(void)({ const Value t200107 = P15_89984; ({ const Value t200108[] = {TX(8982), c2_89986, Value(0.95)}; invoke(t200107, NM(121), SITE(132618), t200108, uint32_t(3)); }); });
}
if (equal(k_89985, TX(324))) {
(void)({ const Value t200109[] = {P15_89984, G.WAGON_3930, listed({listed({Value(18.0), Value(53.0), c2_89986})})}; call(G.livery_3933, undefined, t200109, uint32_t(3)); });
}
return undefined;
}
// back 119427
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90124 = c[0]; 
Value g_90125 = ({ const Value t200958[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t200958, uint32_t(7)); });
(void)({ const Value t200959[] = {P15_90124, g_90125, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_3943, undefined, t200959, uint32_t(5)); });
(void)({ const Value t200960[] = {P15_90124, g_90125, Value(function(w15091, "", 0, {P15_90124}, 2))}; call(G.inside10_3907, undefined, t200960, uint32_t(3)); });
(void)({ const Value t200961 = P15_90124; ({ const Value t200962[] = {({ const Value t200963[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_3902, undefined, t200963, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.7)}; invoke(t200961, NM(198), SITE(132862), t200962, uint32_t(4)); }); });
(void)({ const Value t200964[] = {P15_90124, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_3963, undefined, t200964, uint32_t(6)); });
(void)({ const Value t200965[] = {P15_90124, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_3963, undefined, t200965, uint32_t(6)); });
(void)({ const Value t200966 = P15_90124; ({ const Value t200967[] = {TX(9031), Value(0.5), TX(2550), Value(0.4)}; invoke(t200966, NM(198), SITE(132863), t200967, uint32_t(4)); }); });
(void)({ const Value t200968 = P15_90124; ({ const Value t200969[] = {({ const Value t200970[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_3902, undefined, t200970, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t200968, NM(196), SITE(132864), t200969, uint32_t(3)); }); });
(void)({ const Value t200971[] = {P15_90124, Value(143.0), TX(2572)}; call(G.plate5_7050, undefined, t200971, uint32_t(3)); });
(void)({ const Value t200972[] = {P15_90124, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9032), Value(true), Value(4.0), TX(2555)}; call(G.lam_7046, undefined, t200972, uint32_t(6)); });
(void)({ const Value t200973[] = {P15_90124, Value(44.0), Value(72.0), TX(1499), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7049, undefined, t200973, uint32_t(7)); });
(void)({ const Value t200974 = P15_90124; ({ const Value t200975[] = {({ const Value t200976[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3900, undefined, t200976, uint32_t(5)); }), TX(8926)}; invoke(t200974, NM(121), SITE(132865), t200975, uint32_t(2)); }); });
(void)({ const Value t200977 = P15_90124; ({ const Value t200978[] = {TX(1475), ({ const Value t200979[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3900, undefined, t200979, uint32_t(5)); })}; invoke(t200977, NM(272), SITE(132866), t200978, uint32_t(2)); }); });
(void)({ const Value t200980 = P15_90124; ({ const Value t200981[] = {({ const Value t200982[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3900, undefined, t200982, uint32_t(5)); }), TX(45)}; invoke(t200980, NM(121), SITE(132867), t200981, uint32_t(2)); }); });
(void)({ const Value t200983[] = {P15_90124, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3915, undefined, t200983, uint32_t(4)); });
(void)({ const Value t200984 = P15_90124; ({ const Value t200985[] = {({ const Value t200986[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3901, undefined, t200986, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t200984, NM(121), SITE(132868), t200985, uint32_t(3)); }); });
return undefined;
}
// face 119870
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90199 = c[0]; 
(void)({ const Value t201476 = P15_90199; ({ const Value t201477[] = {({ const Value t201478[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3900, undefined, t201478, uint32_t(4)); }), TX(2607)}; invoke(t201476, NM(196), SITE(133006), t201477, uint32_t(2)); }); });
(void)({ const Value t201479 = P15_90199; ({ const Value t201480[] = {({ const Value t201481[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3900, undefined, t201481, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201479, NM(196), SITE(133007), t201480, uint32_t(3)); }); });
return undefined;
}
// nose 119890
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90201 = c[0]; 
Value v_90202 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4855(P15_90201, v_90202, TX(9), made(SHAPE(697), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t201514 = P15_90201; ({ const Value t201515[] = {TX(9062), Value(2.4), TX(1477), Value(1.0)}; invoke(t201514, NM(198), SITE(133016), t201515, uint32_t(4)); }); });
(void)({ const Value t201516[] = {P15_90201, Value(131.0), Value(108.0)}; call(G.wipe2_3917, undefined, t201516, uint32_t(3)); });
(void)({ const Value t201517 = P15_90201; ({ const Value t201518[] = {({ const Value t201519[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t201519, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201517, NM(196), SITE(133017), t201518, uint32_t(2)); }); });
(void)({ const Value t201520 = P15_90201; ({ const Value t201521[] = {({ const Value t201522[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3900, undefined, t201522, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t201520, NM(196), SITE(133018), t201521, uint32_t(3)); }); });
for (Walk t201523(listed({Value(80.0), Value(102.0)})); t201523.next();) { Value x_90203 = t201523.now();
{
(void)({ const Value t201524 = P15_90201; ({ const Value t201525[] = {TX(202), ({ const Value t201526[] = {x_90203, Value(86.0), Value(8.6)}; call(G.ov_3901, undefined, t201526, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t201524, NM(272), SITE(133019), t201525, uint32_t(3)); }); });
(void)({ const Value t201527 = P15_90201; ({ const Value t201528[] = {({ const Value t201529[] = {x_90203, Value(86.0), Value(9.4)}; call(G.ov_3901, undefined, t201529, uint32_t(3)); }), Value(1.6), TX(1476), Value(0.9)}; invoke(t201527, NM(1847), SITE(133020), t201528, uint32_t(4)); }); });
}
}
(void)({ const Value t201530 = P15_90201; ({ const Value t201531[] = {TX(1905), ({ const Value t201532[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3900, undefined, t201532, uint32_t(5)); })}; invoke(t201530, NM(272), SITE(133021), t201531, uint32_t(2)); }); });
(void)({ const Value t201533 = P15_90201; ({ const Value t201534[] = {({ const Value t201535[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3900, undefined, t201535, uint32_t(5)); }), TX(1477), Value(0.1)}; invoke(t201533, NM(121), SITE(133022), t201534, uint32_t(3)); }); });
(void)({ const Value t201536[] = {P15_90201, ({ const Value t201537[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3900, undefined, t201537, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3925, undefined, t201536, uint32_t(4)); });
(void)({ const Value t201538[] = {P15_90201, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3924, undefined, t201538, uint32_t(6)); });
(void)({ const Value t201539[] = {P15_90201, Value(38.0), Value(62.0), TX(2555), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_7049, undefined, t201539, uint32_t(7)); });
(void)({ const Value t201540 = P15_90201; ({ const Value t201541[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t201540, NM(600), SITE(133023), t201541, uint32_t(4)); }); });
(void)({ const Value t201542 = P15_90201; ({ const Value t201543[] = {({ const Value t201544[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3900, undefined, t201544, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t201542, NM(196), SITE(133024), t201543, uint32_t(2)); }); });
(void)({ const Value t201545 = P15_90201; ({ const Value t201546[] = {({ const Value t201547[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3900, undefined, t201547, uint32_t(5)); }), TX(1479)}; invoke(t201545, NM(121), SITE(133025), t201546, uint32_t(2)); }); });
return undefined;
}
// face 119927
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90206 = c[0]; 
(void)({ const Value t201557 = P15_90206; ({ const Value t201558[] = {({ const Value t201559[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3900, undefined, t201559, uint32_t(4)); }), TX(2607), Value(0.85)}; invoke(t201557, NM(196), SITE(133029), t201558, uint32_t(3)); }); });
return undefined;
}
// back 120690
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90322 = c[0]; 
Value l_90323 = ({ const Value t202187[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3900, undefined, t202187, uint32_t(5)); });
(void)f4858(P15_90322, 104.0, 198.0, 312.0, made(SHAPE(2106), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t202188 = P15_90322; ({ const Value t202189[] = {l_90323, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t202188, NM(196), SITE(133200), t202189, uint32_t(2)); }); });
(void)({ const Value t202190 = P15_90322; ({ const Value t202191[] = {l_90323, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t202190, NM(251), SITE(133201), t202191, uint32_t(4)); }); });
{ double x_90324 = 8.0;
for (; (x_90324 < 104.0); (void)(x_90324 = (x_90324 + 12.0))) {
(void)({ const Value t202193 = P15_90322; ({ const Value t202194[] = {glue({TX(1694), Value(x_90324), TX(9095), Value(x_90324), TX(9096)}), Value(0.8), TX(1477), Value(0.22)}; invoke(t202193, NM(1847), SITE(133202), t202194, uint32_t(4)); }); });
} }
(void)({ const Value t202195 = P15_90322; ({ const Value t202196[] = {l_90323, Value(0.9), TX(1477), Value(0.7)}; invoke(t202195, NM(198), SITE(133203), t202196, uint32_t(4)); }); });
(void)({ const Value t202197 = P15_90322; ({ const Value t202198[] = {({ const Value t202199[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3900, undefined, t202199, uint32_t(5)); }), TX(2555)}; invoke(t202197, NM(121), SITE(133204), t202198, uint32_t(2)); }); });
(void)({ const Value t202200 = P15_90322; ({ const Value t202201[] = {TX(9097), Value(3.0), TX(2594), Value(0.9)}; invoke(t202200, NM(1847), SITE(133205), t202201, uint32_t(4)); }); });
(void)f4872(P15_90322, 92.0, made(SHAPE(1168), {Value(104.0)}));
(void)({ const Value t202202[] = {P15_90322, Value(100.0), Value(312.0)}; call(G.tops_3979, undefined, t202202, uint32_t(3)); });
(void)({ const Value t202203 = P15_90322; ({ const Value t202204[] = {({ const Value t202205[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3899, undefined, t202205, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t202203, NM(121), SITE(133206), t202204, uint32_t(2)); }); });
return undefined;
}
// nose 121487
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90490 = c[0]; 
(void)({ Value t203067 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4855(P15_90490, t203067, TX(12), made(SHAPE(2122), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t203068 = P15_90490; ({ const Value t203069[] = {TX(9147), Value(1.4), TX(1477), Value(0.9)}; invoke(t203068, NM(198), SITE(133479), t203069, uint32_t(4)); }); });
(void)({ const Value t203070 = P15_90490; ({ const Value t203071[] = {({ const Value t203072[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3900, undefined, t203072, uint32_t(5)); }), TX(1477)}; invoke(t203070, NM(121), SITE(133480), t203071, uint32_t(2)); }); });
(void)({ const Value t203073 = P15_90490; ({ const Value t203074[] = {({ const Value t203075[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3900, undefined, t203075, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t203073, NM(121), SITE(133481), t203074, uint32_t(3)); }); });
(void)f4880(P15_90490);
(void)f4879(P15_90490, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t203076 = P15_90490; ({ const Value t203077[] = {({ const Value t203078[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3900, undefined, t203078, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t203076, NM(196), SITE(133482), t203077, uint32_t(2)); }); });
(void)({ const Value t203079 = P15_90490; ({ const Value t203080[] = {({ const Value t203081[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3900, undefined, t203081, uint32_t(5)); }), TX(1499)}; invoke(t203079, NM(121), SITE(133483), t203080, uint32_t(2)); }); });
Value h4_90491 = ({ const Value t203082[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3899, undefined, t203082, uint32_t(6)); });
(void)({ const Value t203083 = P15_90490; ({ const Value t203084[] = {h4_90491, TX(1499)}; invoke(t203083, NM(196), SITE(133484), t203084, uint32_t(2)); }); });
(void)({ const Value t203085 = P15_90490; ({ const Value t203086[] = {h4_90491, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.4), G.SH_3908, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t203085, NM(251), SITE(133485), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = P15_90490; ({ const Value t203088[] = {h4_90491, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.2), G.SH_3908, Value(0.0)}), listed({Value(0.8), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.4)})})}; invoke(t203087, NM(1846), SITE(133486), t203088, uint32_t(4)); }); });
(void)({ const Value t203089 = P15_90490; ({ const Value t203090[] = {h4_90491, Value(0.6), TX(2550), Value(0.7)}; invoke(t203089, NM(198), SITE(133487), t203090, uint32_t(4)); }); });
Value g_90492 = ({ const Value t203091[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3902, undefined, t203091, uint32_t(5)); });
(void)({ const Value t203092[] = {P15_90490, g_90492, Value(82.0), Value(144.0)}; call(G.hole2_3925, undefined, t203092, uint32_t(4)); });
(void)({ const Value t203093[] = {P15_90490, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2577), Value(0.6), Value(0.9)}; call(G.slats_3924, undefined, t203093, uint32_t(9)); });
(void)({ const Value t203094 = P15_90490; ({ const Value t203095[] = {g_90492, Value(0.7), TX(1477), Value(0.7)}; invoke(t203094, NM(198), SITE(133488), t203095, uint32_t(4)); }); });
(void)f4835(P15_90490, ({ const Value t203096[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3899, undefined, t203096, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t203097 = P15_90490; ({ const Value t203098[] = {TX(1905), ({ const Value t203099[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3900, undefined, t203099, uint32_t(5)); })}; invoke(t203097, NM(272), SITE(133489), t203098, uint32_t(2)); }); });
Value w_90493 = ({ const Value t203100[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3900, undefined, t203100, uint32_t(5)); });
(void)({ const Value t203101 = P15_90490; ({ const Value t203102[] = {w_90493, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t203101, NM(196), SITE(133490), t203102, uint32_t(2)); }); });
{ double x_90494 = (-24.0);
for (; (x_90494 < 30.0); (void)(x_90494 = (x_90494 + 8.0))) {
(void)({ const Value t203104 = P15_90490; ({ const Value t203105[] = {glue({TX(1694), Value(x_90494), TX(9148), Value(x_90494), TX(9149)}), Value(0.9), TX(1477), Value(0.6)}; invoke(t203104, NM(198), SITE(133491), t203105, uint32_t(4)); }); });
} }
(void)({ const Value t203106 = P15_90490; ({ const Value t203107[] = {w_90493, Value(0.6), TX(1477), Value(0.7)}; invoke(t203106, NM(198), SITE(133492), t203107, uint32_t(4)); }); });
(void)({ const Value t203108 = P15_90490; ({ const Value t203109[] = {({ const Value t203110[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3900, undefined, t203110, uint32_t(5)); }), TX(2555)}; invoke(t203108, NM(196), SITE(133493), t203109, uint32_t(2)); }); });
(void)({ const Value t203111 = P15_90490; ({ const Value t203112[] = {({ const Value t203113[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3900, undefined, t203113, uint32_t(5)); }), TX(2577)}; invoke(t203111, NM(196), SITE(133494), t203112, uint32_t(2)); }); });
(void)({ const Value t203114[] = {P15_90490, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3945, undefined, t203114, uint32_t(7)); });
return undefined;
}
// face 122693
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90730 = c[0]; 
(void)f4888(P15_90730);
(void)({ const Value t204572 = P15_90730; ({ const Value t204573[] = {({ const Value t204574[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3900, undefined, t204574, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204572, NM(196), SITE(133984), t204573, uint32_t(3)); }); });
return undefined;
}
// function 122989
Value w15367(const Call& c) { (void)c;   const Value P15_90783 = c.fn->held_()[0];   
return f4873(P15_90783, 98.0, 112.0, 90.0);
}
// function 123088
Value w15381(const Call& c) { (void)c;     Value v_90806 = c[0]; 
return ({ Obj* t204968 = object(2); copyInto(t204968, v_90806); t204968->put(NM(7), Value((-num(get(v_90806, NM(7), SITE(134098)))))); Value{t204968}; });
}
// draw 124667
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91194 = c[0]; 
Value R4_91195 = ({ const Value t208279[] = {TX(9959)}; call(G.m_4030, undefined, t208279, uint32_t(1)); });
(void)({ const Value t208280 = P15_91194; ({ const Value t208281[] = {R4_91195, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t208280, NM(198), SITE(135247), t208281, uint32_t(4)); }); });
(void)({ const Value t208282 = P15_91194; ({ const Value t208283[] = {({ const Value t208284[] = {TX(9960)}; call(G.s_4029, undefined, t208284, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t208282, NM(1847), SITE(135248), t208283, uint32_t(4)); }); });
(void)({ const Value t208285 = P15_91194; ({ const Value t208286[] = {({ const Value t208287[] = {TX(9961)}; call(G.s_4029, undefined, t208287, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208285, NM(1847), SITE(135249), t208286, uint32_t(4)); }); });
(void)({ const Value t208288 = P15_91194; ({ const Value t208289[] = {TX(9962), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t208288, NM(1847), SITE(135250), t208289, uint32_t(4)); }); });
Value F6_91196 = ({ const Value t208290[] = {TX(9963)}; call(G.m_4030, undefined, t208290, uint32_t(1)); });
(void)({ const Value t208291 = P15_91194; ({ const Value t208292[] = {F6_91196, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208291, NM(196), SITE(135251), t208292, uint32_t(2)); }); });
(void)({ const Value t208293 = P15_91194; ({ const Value t208294[] = {F6_91196, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t208293, NM(251), SITE(135252), t208294, uint32_t(4)); }); });
(void)({ const Value t208295 = P15_91194; ({ const Value t208296[] = {F6_91196, Value(0.35), TX(1477), Value(0.8)}; invoke(t208295, NM(198), SITE(135253), t208296, uint32_t(4)); }); });
for (Walk t208297(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t208297.next();) { const Value t208298 = listOf(t208297.now()); Value x_91199 = element(t208298, 0.0); Value w_91200 = element(t208298, 1.0);
{
(void)({ const Value t208299 = P15_91194; ({ const Value t208300[] = {({ const Value t208301[] = {x_91199, Value(11.7), w_91200, Value(1.8), Value(0.3)}; call(G.box5_4033, undefined, t208301, uint32_t(5)); }), TX(1477)}; invoke(t208299, NM(196), SITE(135254), t208300, uint32_t(2)); }); });
(void)({ const Value t208302 = P15_91194; ({ const Value t208303[] = {({ const Value t208304[] = {x_91199, Value(11.7), w_91200, Value(1.8), Value(0.3)}; call(G.box5_4033, undefined, t208304, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t208302, NM(198), SITE(135255), t208303, uint32_t(4)); }); });
}
}
(void)({ const Value t208305 = P15_91194; ({ const Value t208306[] = {({ const Value t208307[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4033, undefined, t208307, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t208305, NM(196), SITE(135256), t208306, uint32_t(2)); }); });
(void)({ const Value t208308 = P15_91194; ({ const Value t208309[] = {({ const Value t208310[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4033, undefined, t208310, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t208308, NM(198), SITE(135257), t208309, uint32_t(4)); }); });
(void)({ const Value t208311 = P15_91194; ({ const Value t208312[] = {({ const Value t208313[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4033, undefined, t208313, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t208311, NM(196), SITE(135258), t208312, uint32_t(2)); }); });
(void)({ const Value t208314 = P15_91194; ({ const Value t208315[] = {({ const Value t208316[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4033, undefined, t208316, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t208314, NM(198), SITE(135259), t208315, uint32_t(4)); }); });

(void)f15436((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_91194);
(void)f15436(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_91194);
(void)f15436((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_91194);
(void)f15436(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_91194);
(void)f15436((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_91194);
(void)f15436(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_91194);
(void)f15435((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91194);
(void)f15435((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_91194);
(void)f15435((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_91194);
(void)f15435(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_91194);
(void)f15435(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91194);
(void)f15435((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91194);
(void)f15435((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_91194);
(void)f15435(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_91194);
(void)f15435(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_91194);
(void)f15436((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_91194);
(void)f15436(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_91194);
(void)f15435(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_91194);
return undefined;
}
// bonnet 128171
Value w15591(const Call& c) { (void)c;     Value P15_92073 = c[0]; 
(void)({ const Value t215072 = P15_92073; ({ const Value t215073[] = {TX(11232), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215072, NM(251), SITE(137575), t215073, uint32_t(4)); }); });
(void)({ const Value t215074 = P15_92073; ({ const Value t215075[] = {TX(11233), Value(0.4), TX(2550), Value(0.6)}; invoke(t215074, NM(198), SITE(137576), t215075, uint32_t(4)); }); });
(void)({ const Value t215076 = P15_92073; ({ const Value t215077[] = {TX(11234), Value(0.9), TX(1477), Value(1.0)}; invoke(t215076, NM(198), SITE(137577), t215077, uint32_t(4)); }); });
(void)({ const Value t215078 = P15_92073; ({ const Value t215079[] = {TX(11235), Value(0.9), TX(1477), Value(1.0)}; invoke(t215078, NM(198), SITE(137578), t215079, uint32_t(4)); }); });
return undefined;
}
// F6 131107
Value f15727(double d_92846) { Globals& G = *now_; 
return ({ const Value t220126[] = {glue({TX(2573), Value((67.4 - d_92846)), TX(12238), Value((67.4 - d_92846)), TX(12239), Value((67.2 - d_92846)), TX(12240), Value((65.4 - d_92846)), TX(12241), Value((65.2 - d_92846)), TX(12242), Value((65.4 - d_92846)), TX(2571), Value((86.0 + d_92846)), TX(1), Value((65.6 - d_92846)), TX(220), Value((88.6 + d_92846)), TX(12243), Value((89.0 + d_92846)), TX(8995), Value((89.2 + d_92846)), TX(12244), Value((89.0 + d_92846)), TX(1), Value((82.6 + d_92846)), TX(220), Value((87.4 + d_92846)), TX(1), Value((83.6 + d_92846)), TX(12245), Value((83.7 + d_92846)), TX(11294), Value((84.3 + d_92846)), TX(9116), Value((84.4 + d_92846)), TX(2602), Value((84.4 + d_92846))})}; call(G.sym_4105, undefined, t220126, uint32_t(1)); });
}
// rgb8 133951
Value w15827(const Call& c) { (void)c;     Value h4_93542 = c[0]; 
return ({ const Value t225403 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t225404[] = {Value(function(w15828, "", 1, {h4_93542}, 2))}; invoke(t225403, NM(16), SITE(141488), t225404, uint32_t(1)); }); });
}
// CLOTH7 133953
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93544 = c[0]; 
return ({ const Value t225408[] = {get(({ const Value t225409[] = {Value(44.0), (truthy(get(get(P15_93544, NM(137), SITE(141495)), NM(6), SITE(141496))) ? add(TX(1395), ({ const Value t225412 = ({ const Value t225410 = get(get(P15_93544, NM(137), SITE(141491)), NM(6), SITE(141492)); ({ const Value t225411[] = {Value(function(w15830, "", 1, {}, 2))}; invoke(t225410, NM(16), SITE(141493), t225411, uint32_t(1)); }); }); ({ const Value t225413[] = {TX(2)}; invoke(t225412, NM(17), SITE(141494), t225413, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1516, undefined, t225409, uint32_t(2)); }), NM(176), SITE(141497))}; call(G.rgb8_4220, undefined, t225408, uint32_t(1)); });
}
// front 134216
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93600 = c[0]; 
(void)({ const Value t225888 = P15_93600; ({ const Value t225889[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t225888, NM(568), SITE(141674), t225889, uint32_t(3)); }); });
if (!truthy(get(get(P15_93600, NM(137), SITE(141675)), NM(1006), SITE(141676)))) {
{
Value W9_93609 = TX(13370);
(void)({ const Value t225890 = P15_93600; ({ const Value t225891[] = {W9_93609, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225890, NM(196), SITE(141677), t225891, uint32_t(2)); }); });
(void)({ const Value t225892 = P15_93600; ({ const Value t225893[] = {W9_93609, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t225892, NM(251), SITE(141678), t225893, uint32_t(4)); }); });
(void)({ const Value t225894 = P15_93600; ({ const Value t225895[] = {TX(13369), TX(1499)}; invoke(t225894, NM(121), SITE(141679), t225895, uint32_t(2)); }); });
}
}
Value H6_93601 = ({ const Value t225896[] = {TX(13371)}; call(G.half2_4054, undefined, t225896, uint32_t(1)); });
(void)({ const Value t225897 = P15_93600; ({ const Value t225898[] = {H6_93601, TX(1499)}; invoke(t225897, NM(196), SITE(141680), t225898, uint32_t(2)); }); });
(void)({ const Value t225899 = P15_93600; ({ const Value t225900[] = {H6_93601, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.6), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225899, NM(251), SITE(141681), t225900, uint32_t(4)); }); });
Value B13_93602 = ({ const Value t225901[] = {TX(13372)}; call(G.half2_4054, undefined, t225901, uint32_t(1)); });
(void)({ const Value t225902 = P15_93600; ({ const Value t225903[] = {B13_93602, TX(1499)}; invoke(t225902, NM(196), SITE(141682), t225903, uint32_t(2)); }); });
(void)({ const Value t225904 = P15_93600; ({ const Value t225905[] = {B13_93602, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.14), TX(1477), Value(0.08)}), listed({Value(0.3), TX(1628), Value(0.1)}), listed({Value(0.46), TX(1628), Value(0.02)}), listed({Value(0.6), TX(1628), Value(0.2)}), listed({Value(0.64), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t225904, NM(251), SITE(141683), t225905, uint32_t(4)); }); });
(void)({ const Value t225906 = P15_93600; ({ const Value t225907[] = {B13_93602, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.32)}), listed({Value(0.06), TX(1477), Value(0.06)}), listed({Value(0.16), TX(1628), Value(0.16)}), listed({Value(0.27), TX(1477), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.06)}), listed({Value(0.73), TX(1477), Value(0.1)}), listed({Value(0.84), TX(1628), Value(0.16)}), listed({Value(0.94), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.32)})})}; invoke(t225906, NM(1846), SITE(141684), t225907, uint32_t(4)); }); });
for (Walk t225908(listed({Value(1.0), Value((-1.0))})); t225908.next();) { Value s2_93610 = t225908.now();
(void)({ const Value t225909 = P15_93600; ({ const Value t225910[] = {({ const Value t225911[] = {glue({Value((num(s2_93610) * 58.0)), TX(13373), Value((num(s2_93610) * 64.0)), TX(13374), Value((num(s2_93610) * 58.0)), TX(13375), Value((num(s2_93610) * 50.0)), TX(13376), Value((num(s2_93610) * 43.0)), TX(13376), Value((num(s2_93610) * 48.0)), TX(13307)})}; call(G.shut_4056, undefined, t225911, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.6), TX(1477), Value(0.13)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t225909, NM(251), SITE(141685), t225910, uint32_t(4)); }); });
}
(void)({ const Value t225912 = P15_93600; ({ const Value t225913[] = {({ const Value t225914[] = {TX(13377)}; call(G.run4_4057, undefined, t225914, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.45)}; invoke(t225912, NM(198), SITE(141686), t225913, uint32_t(4)); }); });
Value n3_93603 = ({ const Value t225915[] = {TX(13378)}; call(G.shut_4056, undefined, t225915, uint32_t(1)); });
(void)({ const Value t225916 = P15_93600; ({ const Value t225917[] = {n3_93603, TX(1470)}; invoke(t225916, NM(196), SITE(141687), t225917, uint32_t(2)); }); });
(void)({ const Value t225918 = P15_93600; ({ const Value t225919[] = {n3_93603, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.25)}), listed({Value(0.4), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.85)})})}; invoke(t225918, NM(251), SITE(141688), t225919, uint32_t(4)); }); });
Value F6_93604 = ({ const Value t225920[] = {TX(13379)}; call(G.half2_4054, undefined, t225920, uint32_t(1)); }); Value g_93605 = ({ const Value t225921[] = {TX(13380)}; call(G.half2_4054, undefined, t225921, uint32_t(1)); });
(void)({ const Value t225922[] = {P15_93600, F6_93604, g_93605, Value(66.0), Value(96.0)}; call(G.pane5_4063, undefined, t225922, uint32_t(5)); });
(void)({ const Value t225923 = P15_93600; ({ const Value t225924[] = {({ const Value t225925[] = {TX(13381)}; call(G.shut_4056, undefined, t225925, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t225923, NM(251), SITE(141689), t225924, uint32_t(4)); }); });
(void)({ const Value t225926 = P15_93600; ({ const Value t225927[] = {({ const Value t225928[] = {TX(13382)}; call(G.run4_4057, undefined, t225928, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t225926, NM(198), SITE(141690), t225927, uint32_t(4)); }); });
(void)({ const Value t225929 = P15_93600; ({ const Value t225930[] = {({ const Value t225931[] = {TX(13383)}; call(G.run4_4057, undefined, t225931, uint32_t(1)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t225929, NM(198), SITE(141691), t225930, uint32_t(4)); }); });
{ double i_93611 = 0.0;
for (; (i_93611 < 5.0); (i_93611 = (i_93611 + 1.0))) {
{
double y_93612 = (57.6 + (i_93611 * 1.75)); double a2_93613 = (66.0 + (i_93611 * 0.6)); double b_93614 = (92.0 - (i_93611 * 1.7));
(void)({ const Value t225933 = P15_93600; ({ const Value t225934[] = {glue({TX(1694), Value(a2_93613), TX(1), Value(y_93612), TX(2547), Value(b_93614), TX(1), Value((y_93612 - 0.5))}), Value(0.8), TX(1477), Value(0.62)}; invoke(t225933, NM(1847), SITE(141692), t225934, uint32_t(4)); }); });
(void)({ const Value t225935 = P15_93600; ({ const Value t225936[] = {glue({TX(1694), Value(a2_93613), TX(1), Value((y_93612 + 0.55)), TX(2547), Value(b_93614), TX(1), Value((y_93612 + 0.05))}), Value(0.3), TX(1628), Value(0.45)}; invoke(t225935, NM(1847), SITE(141693), t225936, uint32_t(4)); }); });
}
} }
Value L3_93606 = ({ const Value t225937[] = {TX(13384)}; call(G.shut_4056, undefined, t225937, uint32_t(1)); });
(void)({ const Value t225938 = P15_93600; ({ const Value t225939[] = {L3_93606, TX(1499)}; invoke(t225938, NM(121), SITE(141694), t225939, uint32_t(2)); }); });
(void)({ const Value t225940 = P15_93600; ({ const Value t225941[] = {L3_93606, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.12)}), listed({Value(0.5), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t225940, NM(1848), SITE(141695), t225941, uint32_t(4)); }); });
(void)({ const Value t225942 = P15_93600; ({ const Value t225943[] = {({ const Value t225944[] = {TX(13385)}; call(G.shut_4056, undefined, t225944, uint32_t(1)); }), TX(1477), Value(0.16)}; invoke(t225942, NM(121), SITE(141696), t225943, uint32_t(3)); }); });
for (Walk t225945(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t225945.next();) { const Value t225946 = listOf(t225945.now()); Value r_93615 = element(t225946, 0.0); Value c2_93616 = element(t225946, 1.0);
(void)({ const Value t225947 = P15_93600; ({ const Value t225948[] = {({ const Value t225949[] = {Value(86.0), Value(43.0), r_93615}; call(G.ov2_4058, undefined, t225949, uint32_t(3)); }), c2_93616}; invoke(t225947, NM(121), SITE(141697), t225948, uint32_t(2)); }); });
}
(void)({ const Value t225950 = P15_93600; ({ const Value t225951[] = {TX(202), ({ const Value t225952[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_4058, undefined, t225952, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t225950, NM(272), SITE(141698), t225951, uint32_t(3)); }); });
(void)({ const Value t225953 = P15_93600; ({ const Value t225954[] = {({ const Value t225955[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_4058, undefined, t225955, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t225953, NM(1848), SITE(141699), t225954, uint32_t(4)); }); });
(void)({ const Value t225956 = P15_93600; ({ const Value t225957[] = {TX(13386), Value(0.25), TX(2577), Value(0.5)}; invoke(t225956, NM(1847), SITE(141700), t225957, uint32_t(4)); }); });
(void)({ const Value t225958 = P15_93600; ({ const Value t225959[] = {TX(1905), ({ const Value t225960[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_4058, undefined, t225960, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t225958, NM(272), SITE(141701), t225959, uint32_t(3)); }); });
(void)({ const Value t225961 = P15_93600; ({ const Value t225962[] = {({ const Value t225963[] = {TX(13387)}; call(G.shut_4056, undefined, t225963, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225961, NM(1848), SITE(141702), t225962, uint32_t(4)); }); });
(void)({ const Value t225964 = P15_93600; ({ const Value t225965[] = {({ const Value t225966[] = {TX(13388)}; call(G.shut_4056, undefined, t225966, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1628), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t225964, NM(1848), SITE(141703), t225965, uint32_t(4)); }); });
(void)({ const Value t225967 = P15_93600; ({ const Value t225968[] = {L3_93606, Value(0.5), TX(1477), Value(0.7)}; invoke(t225967, NM(1847), SITE(141704), t225968, uint32_t(4)); }); });
for (Walk t225969(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t225969.next();) { const Value t225970 = listOf(t225969.now()); Value x_93617 = element(t225970, 0.0); Value y_93618 = element(t225970, 1.0);
(void)({ const Value t225971 = P15_93600; ({ const Value t225972[] = {({ const Value t225973[] = {x_93617, y_93618, Value(0.5)}; call(G.ov2_4058, undefined, t225973, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t225971, NM(121), SITE(141705), t225972, uint32_t(3)); }); });
}
Value M7_93607 = ({ const Value t225974[] = {TX(13389)}; call(G.half2_4054, undefined, t225974, uint32_t(1)); });
(void)({ const Value t225975 = P15_93600; ({ const Value t225976[] = {M7_93607, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t225975, NM(196), SITE(141706), t225976, uint32_t(2)); }); });
(void)({ const Value t225977 = P15_93600; ({ const Value t225978[] = {M7_93607, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t225977, NM(251), SITE(141707), t225978, uint32_t(4)); }); });
(void)({ const Value t225979 = P15_93600; ({ const Value t225980[] = {TX(13390), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t225979, NM(1847), SITE(141708), t225980, uint32_t(4)); }); });
(void)({ const Value t225981 = P15_93600; ({ const Value t225982[] = {({ const Value t225983[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4059, undefined, t225983, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t225981, NM(196), SITE(141709), t225982, uint32_t(2)); }); });
(void)({ const Value t225984 = P15_93600; ({ const Value t225985[] = {({ const Value t225986[] = {TX(13391)}; call(G.half2_4054, undefined, t225986, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t225984, NM(198), SITE(141710), t225985, uint32_t(4)); }); });
Value S37_93608 = ({ const Value t225987[] = {TX(13392)}; call(G.half2_4054, undefined, t225987, uint32_t(1)); });
(void)({ const Value t225988 = P15_93600; ({ const Value t225989[] = {S37_93608, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t225988, NM(196), SITE(141711), t225989, uint32_t(2)); }); });
(void)({ const Value t225990 = P15_93600; ({ const Value t225991[] = {S37_93608, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225990, NM(251), SITE(141712), t225991, uint32_t(4)); }); });
return undefined;
}
// paintSky 135657
Value w16014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94467 = c[0]; 
(void)({ const Value t228051 = self; ({ const Value t228052[] = {TX(1321), get(q2_94467, NM(140), SITE(142567)), ({ const Value t228053 = get(self, NM(336), SITE(142568)); ({ const Value t228054[] = {q2_94467}; invoke(t228053, NM(282), SITE(142569), t228054, uint32_t(1)); }); })}; invoke(t228051, NM(994), SITE(142570), t228052, uint32_t(3)); }); });
(void)({ const Value t228055 = get(self, NM(327), SITE(142571)); invoke(t228055, NM(569), SITE(142572), nullptr, uint32_t(0)); });
return undefined;
}
// home 135741
Value w16024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t228125; t228125 = ({ const Value t228126 = get(self, NM(158), SITE(142646)); if (t228126.none()) goto L228124; invoke(t228126, NM(3323), SITE(142647), nullptr, uint32_t(0)); }); L228124: t228125; });
(void)({ Value t228128; t228128 = ({ const Value t228129 = get(self, NM(665), SITE(142648)); if (t228129.none()) goto L228127; invoke(t228129, NM(3323), SITE(142649), nullptr, uint32_t(0)); }); L228127: t228128; });
(void)({ const Value t228131 = ({ const Value t228130 = null; set(self, NM(665), t228130, SITE(142650)); t228130; }); set(self, NM(158), t228131, SITE(142651)); t228131; });
(void)({ const Value t228133 = ({ const Value t228132[] = {made(SHAPE(1679), {get(self, NM(4), SITE(142652))}), Value(function(w16025, "", 0, {self}, 2))}; construct(G.Maker_4263, t228132, uint32_t(2)); }); set(self, NM(250), t228133, SITE(142653)); t228133; });
(void)({ const bool t228134 = true; set(get(self, NM(250), SITE(142654)), NM(119), Value(t228134), SITE(142655)); t228134; });
if (truthy(get(self, NM(1297), SITE(142656)))) {
{
(void)({ const Value t228135 = get(self, NM(250), SITE(142657)); ({ const Value t228136[] = {({ Obj* t228137 = object(2); copyInto(t228137, get(self, NM(1297), SITE(142658))); t228137->put(NM(2471), get(self, NM(1852), SITE(142659))); Value{t228137}; })}; invoke(t228135, NM(53), SITE(142660), t228136, uint32_t(1)); }); });
}
}
(void)({ const Value t228138 = get(self, NM(212), SITE(142661)); invoke(t228138, NM(193), SITE(142662), nullptr, uint32_t(0)); });
(void)({ const Value t228139 = get(self, NM(314), SITE(142663)); invoke(t228139, NM(193), SITE(142664), nullptr, uint32_t(0)); });
(void)({ const Value t228140 = get(self, NM(651), SITE(142665)); invoke(t228140, NM(193), SITE(142666), nullptr, uint32_t(0)); });
return undefined;
}
// function 136021
Value w16053(const Call& c) { Globals& G = *now_; (void)c;   const Value r_94570 = c.fn->held_()[0];  const Value t228439 = listOf(c[0]); Value k_94572 = element(t228439, 0.0); Value n3_94573 = element(t228439, 3.0); 
return listed({n3_94573, (truthy(({ const Value t228441 = listed({TX(1165), TX(13510), TX(3138)}); ({ const Value t228442[] = {k_94572}; invoke(t228441, NM(292), SITE(142932), t228442, uint32_t(1)); }); })) ? ({ Value t228440 = G.DAMAGE_4277; element(t228440, element(r_94570, k_94572)); }) : (equal(k_94572, TX(40)) ? Value((1.0 - num(element(r_94570, k_94572)))) : element(r_94570, k_94572)))});
}
// run9 136225
Value w16083(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q4_94704 = c.fn->held_()[0]; const Value s2_94691 = c.fn->held_()[1]; const Value T5_94695 = c.fn->held_()[2]; const Value side7_94703 = c.fn->held_()[3]; const Value w_94688 = c.fn->held_()[4]; const Value E2_94696 = c.fn->held_()[5]; const Value hall5_94700 = c.fn->held_()[6];  Value S37_94708 = c[0]; Value z_94709 = c[1]; Value H6_94710 = c[2]; Value X_94711 = c[3]; Value d_94712 = c[4]; Value j_94713 = c[5]; Value off3_94714 = c[6]; Value a0_94715 = c[7]; Value b0_94716 = c[8]; 
{ double e_94717 = 0.0;
for (; ({ double t228769 = e_94717; less(Value(t228769), get(S37_94708, NM(140), SITE(143240)), 0); }); (e_94717 = (e_94717 + 1.0))) {
{
double C6_94718 = (num(X_94711) - ({ double t228770 = (num(d_94712) * e_94717); (t228770 * num(get(S37_94708, NM(184), SITE(143241)))); })); double x02_94719 = (C6_94718 - (num(get(S37_94708, NM(58), SITE(143242))) / 2.0)); double x12_94720 = (C6_94718 + (num(get(S37_94708, NM(58), SITE(143243))) / 2.0));
if ((less(Value(x02_94719), a0_94715, 0) || less(Value(x12_94720), b0_94716, 1))) {
continue;
}
Value f3_94721 = ({ const Value t228771 = Q4_94704; ({ const Value t228772[] = {Value((less(d_94712, Value(0.0), 1) ? x12_94720 : x02_94719))}; invoke(t228771, NM(77), SITE(143244), t228772, uint32_t(1)); }); }); Value r_94722 = ({ const Value t228773 = Q4_94704; ({ const Value t228774[] = {Value((less(d_94712, Value(0.0), 1) ? x02_94719 : x12_94720))}; invoke(t228773, NM(77), SITE(143245), t228774, uint32_t(1)); }); });
if (((Jmax(num(f3_94721), num(r_94722)) < (num(s2_94691) - 30.0)) || less(Value(Jmin(num(f3_94721), num(r_94722))), add(s2_94691, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t228775 = self; ({ const Value t228776[] = {S37_94708, f16084(f3_94721, T5_94695, side7_94703, z_94709, w_94688, off3_94714, E2_94696, H6_94710), f16084(r_94722, T5_94695, side7_94703, z_94709, w_94688, off3_94714, E2_94696, H6_94710), Value(e_94717), j_94713, Value((truthy(hall5_94700) ? 8.0 : 0.0))}; invoke(t228775, NM(2723), SITE(143246), t228776, uint32_t(6)); }); });
}
} }
return undefined;
}
// sheet 136406
Value w16107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1344), SITE(143406)))) {
return get(self, NM(1344), SITE(143407));
}
Value c2_94853 = ({ const Value t228993 = ({ const Value t228991 = ({ const Value t228989 = global(NM(5), SITE(143408)); ({ const Value t228990[] = {TX(18)}; invoke(t228989, NM(39), SITE(143409), t228990, uint32_t(1)); }); }); ({ const Value t228992[] = {TX(19)}; invoke(t228991, NM(41), SITE(143410), t228992, uint32_t(1)); }); }); set(self, NM(154), t228993, SITE(143411)); t228993; });
(void)({ const Value t228996 = ({ const Value t228994 = get(self, NM(327), SITE(143412)); ({ const Value t228995[] = {Value(1024.0), Value(1024.0)}; invoke(t228994, NM(1344), SITE(143413), t228995, uint32_t(2)); }); }); set(self, NM(1344), t228996, SITE(143414)); t228996; });
for (Walk t228997(listed({Value(0.0), Value(1.0)})); t228997.next();) { Value inner2_94854 = t228997.now();
{
(void)({ const double t228998 = 512.0; set(get(c2_94853, NM(1523), SITE(143415)), NM(27), Value(t228998), SITE(143416)); t228998; });
(void)({ const double t228999 = 280.0; set(get(c2_94853, NM(1523), SITE(143417)), NM(40), Value(t228999), SITE(143418)); t228999; });
(void)({ const Value t229000 = c2_94853; ({ const Value t229001[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t229000, NM(1069), SITE(143419), t229001, uint32_t(6)); }); });
(void)f3405(({ const Value t229002[] = {c2_94853, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2885, t229002, uint32_t(3)); }), 10.3, 5.6, inner2_94854);
(void)({ const Value t229003 = get(self, NM(327), SITE(143420)); ({ const Value t229004[] = {get(self, NM(1344), SITE(143421)), get(c2_94853, NM(1523), SITE(143422)), Value((num(inner2_94854) * 512.0)), Value(744.0), Value(false)}; invoke(t229003, NM(176), SITE(143423), t229004, uint32_t(5)); }); });
}
}
(void)({ const Value t229005 = get(self, NM(327), SITE(143424)); ({ const Value t229006[] = {get(self, NM(1344), SITE(143425))}; invoke(t229005, NM(3146), SITE(143426), t229006, uint32_t(1)); }); });
return get(self, NM(1344), SITE(143427));
}
// moves 136500
Value w16116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_94932 = c[0]; Value s2_94933 = c[1]; Value time_94934 = c[2]; 
Value w_94935 = get(self, NM(4), SITE(143547)); Value t_94936 = get(self, NM(147), SITE(143548)); Value halls_94937 = (truthy(t_94936) ? get(t_94936, NM(76), SITE(143549)) : Value(array())); Value M7_94938 = ({ const Value t229183 = self; Value t229182 = get(t229183, NM(3338), SITE(143550)); if (!truthy(t229182)) { t229182 = construct(G.Movers_4299, nullptr, uint32_t(0)); set(t229183, NM(3338), t229182, SITE(143551)); } t229182; }); Value n3_94939 = ({ const Value t229184 = M7_94938; ({ const Value t229185[] = {get(self, NM(1411), SITE(143552)), w_94935, halls_94937, ({ const Value t229186[] = {w_94935, Value((num(s2_94933) - 100.0)), add(s2_94933, Value(2400.0))}; call(G.domesNear_2868, undefined, t229186, uint32_t(3)); }), s2_94933, time_94934, (truthy(({ const Value t229195 = t_94936; !truthy(t229195) ? t229195 : ({ const Value t229194[] = {w_94935, s2_94933}; call(G.underAt_2857, undefined, t229194, uint32_t(2)); }); })) ? ({ const Value t229187[] = {Value(Jmod((Jmod(num(get(st4_94932, NM(147), SITE(143553))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2933, undefined, t229187, uint32_t(1)); }) : ({ const Value t229188[] = {Value(((num(({ const Value t229193 = ({ Value t229190; t229190 = ({ const Value t229192 = ({ const Value t229191 = get(get(self, NM(327), SITE(143554)), NM(3336), SITE(143555)); if (t229191.none()) goto L229189; get(t229191, NM(3337), SITE(143556)); }); if (t229192.none()) goto L229189; element(t229192, 1.0); }); L229189: t229190; }); !t229193.none() ? t229193 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_224, undefined, t229188, uint32_t(1)); }))}; invoke(t229184, NM(322), SITE(143557), t229185, uint32_t(7)); }); }); Value gl_94940 = get(self, NM(327), SITE(143558));
if (truthy(n3_94939)) {
{
(void)({ const Value t229196 = gl_94940; ({ const Value t229197[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229196, NM(194), SITE(143559), t229197, uint32_t(2)); }); });
(void)({ const Value t229198 = gl_94940; ({ const Value t229199[] = {TX(2536), Value(1.0)}; invoke(t229198, NM(194), SITE(143560), t229199, uint32_t(2)); }); });
(void)({ const Value t229200 = gl_94940; ({ const Value t229201[] = {TX(1813), get(get(M7_94938, NM(186), SITE(143561)), NM(196), SITE(143562)), Value((num(n3_94939) * 7.0))}; invoke(t229200, NM(818), SITE(143563), t229201, uint32_t(3)); }); });
}
}
return undefined;
}
// axle 137361
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95320 = c[0]; Value s2_95321 = c[1]; Value o_95322 = c[2]; Value want_95323 = c[3]; Value dt_95324 = c[4]; 
Value P15_95325 = get(self, NM(663), SITE(144419));
Value i_95326 = element(get(self, NM(126), SITE(144420)), a2_95320);
if ((less(i_95326, Value(0.0), 3) && (std::fabs(({ Value t230222 = add(s2_95321, Value(G.FOOT2_4335)); (num(t230222) - num(element(P15_95325, (({ Value t230221 = i_95326; (num(t230221) * G.RP_4334); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_95326 = Value(({ const double t230223 = (-1.0); put(get(self, NM(126), SITE(144421)), a2_95320, Value(t230223)); t230223; })));
(void)({ const double t230224 = 0.0; put(get(self, NM(232), SITE(144422)), a2_95320, Value(t230224)); t230224; });
}
}
if (less(i_95326, Value(0.0), 0)) {
{
if (less(want_95323, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t230225 = 0.0; put(get(self, NM(232), SITE(144423)), a2_95320, Value(t230225)); t230225; });
(void)(i_95326 = ({ Value t230229 = get(self, NM(126), SITE(144425)); ({ const Value t230228 = ({ const Value t230226 = self; ({ const Value t230227[] = {a2_95320, Value((num(s2_95321) - G.FOOT2_4335)), o_95322, Value(0.0)}; invoke(t230226, NM(466), SITE(144424), t230227, uint32_t(4)); }); }); put(t230229, a2_95320, t230228); t230228; }); }));
}
}
double j_95327 = ({ Value t230230 = i_95326; (num(t230230) * G.RP_4334); }); Value at15_95328 = add(s2_95321, Value(G.FOOT2_4335)); double way3_95329 = std::fabs((num(at15_95328) - num(element(P15_95325, (j_95327 + 3.0)))));
if ((less(want_95323, Value(0.05), 0) && (way3_95329 < 0.0001))) {
{
(void)({ const double t230231 = (-1.0); put(get(self, NM(126), SITE(144426)), a2_95320, Value(t230231)); t230231; });
return undefined;
}
}
Value d_95330 = element(get(self, NM(232), SITE(144427)), a2_95320);
(void)(d_95330 = ({ Value t230233 = d_95330; add(t230233, Value(({ double t230232 = (num(want_95323) - num(d_95330)); (t230232 * (1.0 - std::exp((((-way3_95329) * 2.2) - (less(want_95323, d_95330, 1) ? (num(dt_95324) * 1.8) : 0.0))))); }))); }));
(void)({ Value t230235 = get(self, NM(232), SITE(144428)); ({ const Value t230234 = d_95330; put(t230235, a2_95320, t230234); t230234; }); });
bool back5_95331 = ((({ double t230237 = (num(at15_95328) - num(element(P15_95325, (j_95327 + 3.0)))); (t230237 * ({ Value t230236 = element(P15_95325, (j_95327 + 3.0)); (num(t230236) - num(element(P15_95325, j_95327))); })); }) < (-0.000001)) && (way3_95329 > 0.02));
Value k_95332 = i_95326;
if (back5_95331) {
(void)(k_95332 = ({ Value t230241 = get(self, NM(126), SITE(144430)); ({ const Value t230240 = ({ const Value t230238 = self; ({ const Value t230239[] = {a2_95320, i_95326}; invoke(t230238, NM(514), SITE(144429), t230239, uint32_t(2)); }); }); put(t230241, a2_95320, t230240); t230240; }); }));
}
{
double q2_95333 = ({ Value t230242 = k_95332; (num(t230242) * G.RP_4334); });
(void)({ const Value t230243 = at15_95328; put(P15_95325, Value((q2_95333 + 3.0)), t230243); t230243; });
(void)({ const Value t230244 = o_95322; put(P15_95325, Value((q2_95333 + 4.0)), t230244); t230244; });
(void)({ const Value t230245 = d_95330; put(P15_95325, Value((q2_95333 + 5.0)), t230245); t230245; });
(void)({ const Value t230246 = get(self, NM(148), SITE(144431)); put(P15_95325, Value((q2_95333 + 7.0)), t230246); t230246; });
(void)({ Value t230252 = get(self, NM(549), SITE(144434)); Value t230253 = k_95332; ({ const double t230251 = ({ const Value t230247 = self; const Value t230249 = get(t230247, NM(1365), SITE(144432)); const double t230250 = (num(t230249) + 1.0); set(t230247, NM(1365), Value(t230250), SITE(144433)); t230250; }); put(t230252, t230253, Value(t230251)); t230251; }); });
(void)({ const double t230254 = Jmax(num(get(self, NM(1297), SITE(144435))), num(at15_95328)); set(self, NM(1297), Value(t230254), SITE(144436)); t230254; });
double len2_95334 = std::fabs((num(at15_95328) - num(element(P15_95325, q2_95333))));
if ((less(want_95323, Value(0.05), 0) && less(d_95330, Value(0.02), 0))) {
{
(void)({ const double t230255 = (-1.0); put(get(self, NM(126), SITE(144437)), a2_95320, Value(t230255)); t230255; });
return undefined;
}
}
if ((((len2_95334 > 3.0) || ((len2_95334 > 0.3) && (std::fabs(({ Value t230256 = d_95330; (num(t230256) - num(element(P15_95325, (q2_95333 + 2.0)))); })) > 0.12))) || ((len2_95334 > 0.6) && (std::fabs((num(o_95322) - num(element(P15_95325, (q2_95333 + 1.0))))) > 0.1)))) {
(void)({ Value t230260 = get(self, NM(126), SITE(144439)); ({ const Value t230259 = ({ const Value t230257 = self; ({ const Value t230258[] = {a2_95320, k_95332}; invoke(t230257, NM(514), SITE(144438), t230258, uint32_t(2)); }); }); put(t230260, a2_95320, t230259); t230259; }); });
}
}
return undefined;
}
// sure 137629
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value o_95361 = c[0]; Value f3_95362 = c[1]; 
{ try {
return call(f3_95362, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t230317) { (void)t230317; Value e_95363 = t230317.v;
Value k_95364 = glue({get(o_95361, NM(158), SITE(144469))});
if (!truthy(({ const Value t230318 = G.told_4369; ({ const Value t230319[] = {k_95364}; invoke(t230318, NM(57), SITE(144470), t230319, uint32_t(1)); }); }))) {
{
(void)({ const Value t230320 = G.told_4369; ({ const Value t230321[] = {k_95364}; invoke(t230320, NM(247), SITE(144471), t230321, uint32_t(1)); }); });
(void)({ const Value t230322 = global(NM(2330), SITE(144472)); ({ const Value t230323[] = {TX(13536), k_95364, get(e_95363, NM(2644), SITE(144473))}; invoke(t230322, NM(36), SITE(144474), t230323, uint32_t(3)); }); });
}
}
return null;
} }
}
// draw 138645
Value w16270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95915 = c[0]; Value box10_95916 = c[1]; Value st4_95917 = c[2]; 
const Value t231693 = box10_95916; needObject(t231693); Value w_95918 = get(t231693, NM(4), SITE(145623)); Value h4_95919 = get(t231693, NM(197), SITE(145624)); Value s2_95920 = get(st4_95917, NM(77), SITE(145625)); Value gl_95921 = get(self, NM(327), SITE(145626)); Value g_95922 = get(gl_95921, NM(251), SITE(145627)); Value T5_95923 = get(self, NM(1459), SITE(145628)); Value W9_95924 = get(self, NM(4), SITE(145629)); Value time_95925 = ({ const Value t231694 = get(st4_95917, NM(148), SITE(145630)); truthy(t231694) ? t231694 : Value(0.0); }); Value dt_95926 = ({ const Value t231695[] = {Value((num(time_95925) - num(get(self, NM(1297), SITE(145631))))), Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t231695, uint32_t(3)); });
(void)({ const Value t231696 = time_95925; set(self, NM(1297), t231696, SITE(145632)); t231696; });
if (truthy(({ const Value t231697 = gl_95921; invoke(t231697, NM(1151), SITE(145633), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_95927 = (std::fabs((num(s2_95920) - num(({ const Value t231698 = get(self, NM(1226), SITE(145634)); !t231698.none() ? t231698 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t231699 = s2_95920; set(self, NM(1226), t231699, SITE(145635)); t231699; });
if (less(time_95925, Value((num(({ const Value t231700 = get(self, NM(1154), SITE(145636)); !t231700.none() ? t231700 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t231701(({ const Value t231702[] = {self}; call(G.sc0_4411, undefined, t231702, uint32_t(1)); })); t231701.next();) { Value q2_95990 = t231701.now();
{
(void)({ const double t231703 = (-9.0); set(q2_95990, NM(1230), Value(t231703), SITE(145637)); t231703; });
if (truthy(get(q2_95990, NM(955), SITE(145638)))) {
(void)({ const double t231704 = (-9.0); set(q2_95990, NM(955), Value(t231704), SITE(145639)); t231704; });
}
}
}
}
(void)({ const Value t231705 = time_95925; set(self, NM(1154), t231705, SITE(145640)); t231705; });
if (truthy(({ const Value t231709 = ({ const Value t231708 = ({ const Value t231706 = T5_95923; ({ const Value t231707[] = {s2_95920}; invoke(t231706, NM(212), SITE(145641), t231707, uint32_t(1)); }); }); truthy(t231708) ? t231708 : Value(jumped_95927); }); truthy(t231709) ? t231709 : Value(!truthy(get(get(self, NM(1718), SITE(145642)), NM(1868), SITE(145643)))); }))) {
{
({ const Value t231710 = get(self, NM(1718), SITE(145644)); const Value t231712 = get(t231710, NM(1868), SITE(145645)); const double t231713 = (num(t231712) + 1.0); set(t231710, NM(1868), Value(t231713), SITE(145646)); t231713; });
(void)({ const Value t231714 = get(self, NM(1718), SITE(145647)); invoke(t231714, NM(193), SITE(145648), nullptr, uint32_t(0)); });
(void)({ const Value t231715 = listed({get(get(self, NM(1718), SITE(145649)), NM(1868), SITE(145650)), get(T5_95923, NM(123), SITE(145651))}); set(self, NM(2167), t231715, SITE(145652)); t231715; });
(void)({ const Value t231716 = get(self, NM(336), SITE(145653)); invoke(t231716, NM(2471), SITE(145654), nullptr, uint32_t(0)); });
(void)({ const Value t231717 = null; set(self, NM(632), t231717, SITE(145655)); t231717; });
}
}
bool cock_95928 = equal(get(st4_95917, NM(832), SITE(145656)), TX(13551)); bool hood_95929 = equal(get(st4_95917, NM(832), SITE(145657)), TX(2439)); bool in__95930 = (cock_95928 || hood_95929);
if (truthy(({ const Value t231718 = get(st4_95917, NM(818), SITE(145658)); !truthy(t231718) ? t231718 : Value(!truthy(get(st4_95917, NM(518), SITE(145659)))); }))) {
{
if ((!truthy(get(self, NM(1016), SITE(145660))) || jumped_95927)) {
(void)({ const Value t231719 = self; ({ const Value t231720[] = {({ Obj* t231721 = object(2); copyInto(t231721, st4_95917); t231721->put(NM(53), Value(0.5)); Value{t231721}; }), get(({ const Value t231722 = T5_95923; ({ const Value t231723[] = {s2_95920, Value(object())}; invoke(t231722, NM(53), SITE(145661), t231723, uint32_t(2)); }); }), NM(120), SITE(145662))}; invoke(t231719, NM(3383), SITE(145663), t231720, uint32_t(2)); }); });
}
(void)({ const Value t231724 = get(self, NM(1007), SITE(145664)); ({ const Value t231725[] = {self, get(self, NM(1016), SITE(145665)), st4_95917}; invoke(t231724, NM(413), SITE(145666), t231725, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(145667)), NM(117), SITE(145668)))) {
(void)({ const Value t231726 = get(self, NM(1441), SITE(145669)); ({ const Value t231727[] = {self, get(self, NM(1016), SITE(145670)), st4_95917}; invoke(t231726, NM(413), SITE(145671), t231727, uint32_t(3)); }); });
}
}
}
Box* hd_95931 = box(({ const bool t231731 = hood_95929; !t231731 ? Value(t231731) : ({ Value t231729; t231729 = get(({ const Value t231730 = get(get(self, NM(1007), SITE(145672)), NM(872), SITE(145673)); if (t231730.none()) goto L231728; get(t231730, NM(236), SITE(145674)); }), NM(1304), SITE(145675)); L231728: t231729; }); }));
if (truthy(({ Value t231733; t231733 = ({ const Value t231734 = hd_95931->v; if (t231734.none()) goto L231732; get(t231734, NM(420), SITE(145676)); }); L231732: t231733; }))) {
{
Value q2_95991 = ({ const Value t231735[] = {hd_95931->v, Value((({ double t231738 = ((1.0 - num(({ const Value t231736 = get(st4_95917, NM(3384), SITE(145677)); !t231736.none() ? t231736 : Value((less(w_95918, h4_95919, 1) ? 0.36 : 0.4)); }))) * num(h4_95919)); (t231738 / (num(({ const Value t231737 = get(st4_95917, NM(196), SITE(145678)); !t231737.none() ? t231737 : Value((less(w_95918, h4_95919, 1) ? (num(h4_95919) * 0.86) : (num(w_95918) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3895, undefined, t231735, uint32_t(2)); });
(void)(hd_95931->v = made(SHAPE(689), {element(q2_95991, 0.0), Value((num(element(q2_95991, 1.0)) - 0.34))}));
}
}
Value back5_95932 = (cock_95928 ? Value((-0.1)) : (hood_95929 ? (truthy(hd_95931->v) ? get(hd_95931->v, NM(133), SITE(145679)) : Value((-1.0))) : ({ double t231741 = (6.4 - (0.9 * num(({ const Value t231739 = get(st4_95917, NM(212), SITE(145680)); truthy(t231739) ? t231739 : Value(0.0); })))); add(Value(t231741), ({ const Value t231740 = get(st4_95917, NM(562), SITE(145681)); truthy(t231740) ? t231740 : Value(0.0); })); }))); Value side7_95933 = ({ Value t231749 = (truthy(get(st4_95917, NM(818), SITE(145685))) ? get(get(self, NM(1007), SITE(145682)), NM(109), SITE(145683)) : ({ const Value t231742 = get(st4_95917, NM(109), SITE(145684)); truthy(t231742) ? t231742 : Value(0.0); })); add(t231749, (cock_95928 ? Value(({ Value t231744 = ({ const Value t231743 = get(st4_95917, NM(567), SITE(145686)); truthy(t231743) ? t231743 : Value(0.0); }); (num(t231744) * (truthy(get(self, NM(12), SITE(145687))) ? (-1.0) : 1.0)); })) : ({ const Value t231748 = ({ Value t231746; t231746 = ({ const Value t231747 = hd_95931->v; if (t231747.none()) goto L231745; get(t231747, NM(7), SITE(145688)); }); L231745: t231746; }); truthy(t231748) ? t231748 : Value(0.0); }))); }); Value me_95934 = ({ const Value t231750 = T5_95923; ({ const Value t231751[] = {s2_95920, Value(object())}; invoke(t231750, NM(53), SITE(145689), t231751, uint32_t(2)); }); }); Value at15_95935 = ({ const Value t231752 = T5_95923; ({ const Value t231753[] = {Value((num(s2_95920) - num(back5_95932))), Value(object())}; invoke(t231752, NM(53), SITE(145690), t231753, uint32_t(2)); }); }); Value ahead3_95936 = ({ const Value t231754 = T5_95923; ({ const Value t231755[] = {add(s2_95920, Value(28.0)), Value(object())}; invoke(t231754, NM(53), SITE(145691), t231755, uint32_t(2)); }); }); Value up6_95937 = (cock_95928 ? ({ const Value t231756 = get(st4_95917, NM(444), SITE(145692)); truthy(t231756) ? t231756 : Value(1.12); }) : (hood_95929 ? ({ const Value t231757 = get(st4_95917, NM(3385), SITE(145693)); truthy(t231757) ? t231757 : (truthy(hd_95931->v) ? add(get(hd_95931->v, NM(8), SITE(145694)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t231758 = get(st4_95917, NM(675), SITE(145695)); truthy(t231758) ? t231758 : Value(0.0); })))); double gr_95938 = (({ Value t231763 = ({ const Value t231759 = W9_95924; ({ const Value t231760[] = {add(s2_95920, Value(40.0))}; invoke(t231759, NM(40), SITE(145696), t231760, uint32_t(1)); }); }); (num(t231763) - num(({ const Value t231761 = W9_95924; ({ const Value t231762[] = {Value((num(s2_95920) - 6.0))}; invoke(t231761, NM(40), SITE(145697), t231762, uint32_t(1)); }); }))); }) / 46.0); Value want_95939 = (in__95930 ? ({ Value t231764 = get(me_95934, NM(120), SITE(145698)); add(t231764, Value((truthy(get(st4_95917, NM(818), SITE(145701))) ? (num(get(get(self, NM(1007), SITE(145699)), NM(380), SITE(145700))) * 0.5) : 0.0))); }) : ({ const Value t231765[] = {get(me_95934, NM(120), SITE(145702)), get(ahead3_95936, NM(120), SITE(145703)), Value(0.6)}; call(G.mix3_225, undefined, t231765, uint32_t(3)); }));
(void)({ const Value t231769 = (({ Value t231768 = get(st4_95917, NM(3386), SITE(145708)); !equal(t231768, ({ 0.0; undefined; })); }) ? get(st4_95917, NM(3386), SITE(145704)) : (equal(get(self, NM(632), SITE(145707)), null) ? want_95939 : ({ Value t231767 = get(self, NM(632), SITE(145705)); add(t231767, Value(({ double t231766 = (num(want_95939) - num(get(self, NM(632), SITE(145706)))); (t231766 * (1.0 - std::exp(((-num(dt_95926)) * (in__95930 ? 9.0 : 5.0))))); }))); }))); set(self, NM(632), t231769, SITE(145709)); t231769; });
(void)({ const Value t231773 = ((({ Value t231772 = get(self, NM(1054), SITE(145712)); equal(t231772, ({ 0.0; undefined; })); }) || jumped_95927) ? Value(gr_95938) : ({ Value t231771 = get(self, NM(1054), SITE(145710)); add(t231771, Value(({ double t231770 = (gr_95938 - num(get(self, NM(1054), SITE(145711)))); (t231770 * (1.0 - std::exp(((-num(dt_95926)) * 3.0)))); }))); })); set(self, NM(1054), t231773, SITE(145713)); t231773; });
Value yard3_95940 = (truthy(get(st4_95917, NM(818), SITE(145715))) ? ({ const Value t231774 = get(st4_95917, NM(879), SITE(145714)); truthy(t231774) ? t231774 : Value(0.0); }) : Value(0.0)); Value off3_95941 = (in__95930 ? side7_95933 : Value(({ double t231775 = ((num(side7_95933) - num(yard3_95940)) * 0.82); (t231775 + (num(yard3_95940) * 1.05)); }))); Value eye4_95942 = ({ const Value t231784 = listed({({ Value t231776 = get(at15_95935, NM(7), SITE(145716)); add(t231776, Value((std::cos(num(get(at15_95935, NM(120), SITE(145717)))) * num(off3_95941)))); }), ({ Value t231782 = ({ Value t231780 = add(Value(({ Value t231778 = get(at15_95935, NM(8), SITE(145718)); Jmax(num(t231778), ({ Value t231777 = get(me_95934, NM(8), SITE(145719)); (num(t231777) - (gr_95938 * num(back5_95932))); })); })), up6_95937); add(t231780, ({ const Value t231779 = get(st4_95917, NM(167), SITE(145720)); truthy(t231779) ? t231779 : Value(0.0); })); }); add(t231782, (truthy(({ const bool t231781 = in__95930; !t231781 ? Value(t231781) : get(st4_95917, NM(818), SITE(145723)); })) ? get(get(self, NM(1007), SITE(145721)), NM(3369), SITE(145722)) : Value(0.0))); }), ({ Value t231783 = get(at15_95935, NM(133), SITE(145724)); add(t231783, Value((std::sin(num(get(at15_95935, NM(120), SITE(145725)))) * num(off3_95941)))); })}); set(self, NM(832), t231784, SITE(145726)); t231784; }); Value J4_95943 = ({ const Value t231787 = ({ const Value t231785 = self; ({ const Value t231786[] = {st4_95917, Value(cock_95928), Value(hood_95929), back5_95932, off3_95941, up6_95937}; invoke(t231785, NM(116), SITE(145727), t231786, uint32_t(6)); }); }); set(self, NM(2939), t231787, SITE(145728)); t231787; }); const Value t231788 = listOf(eye4_95942); Value ex_95944 = element(t231788, 0.0); Value ey_95945 = element(t231788, 1.0); Value ez_95946 = element(t231788, 2.0); Value pitch_95947 = ({ double t231791 = ({ double t231790 = (std::atan(num(get(self, NM(1054), SITE(145729)))) * 0.9); (t231790 + (truthy(({ const bool t231789 = in__95930; !t231789 ? Value(t231789) : get(st4_95917, NM(818), SITE(145732)); })) ? (num(get(get(self, NM(1007), SITE(145730)), NM(634), SITE(145731))) * 0.7) : 0.0)); }); add(Value(t231791), (truthy(J4_95943) ? get(J4_95943, NM(184), SITE(145733)) : Value(0.0))); }); double hy2_95948 = (num(({ const Value t231792 = get(st4_95917, NM(3384), SITE(145734)); !t231792.none() ? t231792 : Value((less(w_95918, h4_95919, 1) ? 0.36 : 0.4)); })) * num(h4_95919)); Value f3_95949 = ({ const Value t231798 = get(st4_95917, NM(196), SITE(145735)); !t231798.none() ? t231798 : Value(({ double t231797 = ({ double t231795 = (less(w_95918, h4_95919, 1) ? (num(h4_95919) * 0.86) : (num(w_95918) * 0.76)); (t231795 * (1.0 - (0.15 * num(({ const Value t231793[] = {Value(std::fabs(num(({ const Value t231794 = get(st4_95917, NM(182), SITE(145736)); truthy(t231794) ? t231794 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_227, undefined, t231793, uint32_t(3)); }))))); }); (t231797 * (1.0 + (0.28 * num(({ const Value t231796 = get(st4_95917, NM(212), SITE(145737)); truthy(t231796) ? t231796 : Value(0.0); }))))); })); }); Value yaw_95950 = ({ Value t231799 = get(self, NM(632), SITE(145738)); add(t231799, (truthy(J4_95943) ? get(J4_95943, NM(632), SITE(145739)) : Value(0.0))); });
(void)({ const Value t231800 = listed({Value(std::sin(num(yaw_95950))), Value(0.0), Value((-std::cos(num(yaw_95950))))}); set(self, NM(1720), t231800, SITE(145740)); t231800; });
(void)({ const Value t231801 = listed({Value(std::cos(num(yaw_95950))), Value(0.0), Value(std::sin(num(yaw_95950)))}); set(self, NM(1496), t231801, SITE(145741)); t231801; });
if ((!truthy(get(self, NM(1016), SITE(145742))) || jumped_95927)) {
(void)({ const Value t231802 = self; ({ const Value t231803[] = {({ Obj* t231804 = object(2); copyInto(t231804, st4_95917); t231804->put(NM(53), Value(0.5)); Value{t231804}; }), yaw_95950}; invoke(t231802, NM(3383), SITE(145743), t231803, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(140), SITE(145744))), 2.0) == 0.0)) {
(void)({ const Value t231805 = self; ({ const Value t231806[] = {({ Obj* t231807 = object(2); copyInto(t231807, st4_95917); t231807->put(NM(53), Value(0.5)); Value{t231807}; }), yaw_95950}; invoke(t231805, NM(3383), SITE(145745), t231806, uint32_t(2)); }); });
}
Value K_95951 = get(self, NM(1016), SITE(145746)); Value L3_95952 = get(K_95951, NM(186), SITE(145747)); Value here3_95953 = get(K_95951, NM(145), SITE(145748)); Value open__95954 = ({ const Value t231808 = get(K_95951, NM(951), SITE(145749)); truthy(t231808) ? t231808 : here3_95953; }); double kin3_95955 = f25(W9_95924, s2_95920); Value tar__95956 = (truthy(get(self, NM(340), SITE(145754))) ? get(K_95951, NM(347), SITE(145750)) : Value(({ double t231810 = (0.3 * num(get(K_95951, NM(347), SITE(145751)))); Jmax(t231810, Jmin(1.0, num(({ const Value t231809 = get(open__95954, NM(2958), SITE(145752)); !t231809.none() ? t231809 : get(K_95951, NM(347), SITE(145753)); })))); }))); Value visible_95957 = (truthy(get(here3_95953, NM(471), SITE(145758))) ? Value((1.0 / num(({ const Value t231811[] = {Value((1.0 / num(get(open__95954, NM(199), SITE(145755))))), Value((1.0 / num(get(here3_95953, NM(199), SITE(145756))))), Value(kin3_95955)}; call(G.mix3_225, undefined, t231811, uint32_t(3)); })))) : get(here3_95953, NM(199), SITE(145757))); Value wet__95958 = ({ const Value t231812 = get(open__95954, NM(508), SITE(145759)); truthy(t231812) ? t231812 : Value(0.0); });
({ const Value t231813 = self; const Value t231815 = get(t231813, NM(140), SITE(145760)); const double t231816 = (num(t231815) + 1.0); set(t231813, NM(140), Value(t231816), SITE(145761)); t231816; });
Value sc_95959 = get(self, NM(1718), SITE(145762)); Value lit7_95960 = ({ const Value t231817[] = {({ const Value t231818 = L3_95952; ({ const Value t231819[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t231818, NM(282), SITE(145763), t231819, uint32_t(1)); }); })}; call(G.unit2_4413, undefined, t231817, uint32_t(1)); });
if (truthy(({ const Value t231821 = ({ const Value t231820 = get(self, NM(2167), SITE(145764)); truthy(t231820) ? t231820 : Value((Jmod(num(get(self, NM(140), SITE(145765))), 6.0) == 1.0)); }); truthy(t231821) ? t231821 : get(st4_95917, NM(541), SITE(145766)); }))) {
{
Value q2_95992 = ({ const Value t231822 = self; ({ const Value t231823[] = {st4_95917}; invoke(t231822, NM(1099), SITE(145767), t231823, uint32_t(1)); }); });
(void)({ const Value t231824 = sc_95959; ({ const Value t231825[] = {({ Obj* t231826 = object(8); copyInto(t231826, q2_95992); t231826->put(NM(148), time_95925); t231826->put(NM(347), get(K_95951, NM(347), SITE(145768))); t231826->put(NM(348), get(K_95951, NM(348), SITE(145769))); t231826->put(NM(103), get(K_95951, NM(258), SITE(145770))); t231826->put(NM(219), lit7_95960); t231826->put(NM(218), get(L3_95952, NM(218), SITE(145771))); t231826->put(NM(2471), get(self, NM(2167), SITE(145772))); Value{t231826}; })}; invoke(t231824, NM(53), SITE(145773), t231825, uint32_t(1)); }); });
(void)({ const Value t231827 = null; set(self, NM(2167), t231827, SITE(145774)); t231827; });
}
}
Value dpr2_95961 = ({ const Value t231828 = get(st4_95917, NM(2638), SITE(145775)); truthy(t231828) ? t231828 : Value(Jmin(2.0, (num(get(get(c2_95915, NM(1523), SITE(145776)), NM(27), SITE(145777))) / Jmax(1.0, num(w_95918))))); }); double PW2_95962 = Jround((num(w_95918) * num(dpr2_95961))); double PH2_95963 = Jround((num(h4_95919) * num(dpr2_95961)));
if ((!equal(get(get(self, NM(661), SITE(145778)), NM(27), SITE(145779)), Value(PW2_95962)) || !equal(get(get(self, NM(661), SITE(145780)), NM(40), SITE(145781)), Value(PH2_95963)))) {
{
(void)({ const double t231829 = PW2_95962; set(get(self, NM(661), SITE(145782)), NM(27), Value(t231829), SITE(145783)); t231829; });
(void)({ const double t231830 = PH2_95963; set(get(self, NM(661), SITE(145784)), NM(40), Value(t231830), SITE(145785)); t231830; });
}
}
(void)({ const Value t231831 = g_95922; ({ const Value t231832[] = {Value(0.0), Value(0.0), Value(PW2_95962), Value(PH2_95963)}; invoke(t231831, NM(3284), SITE(145786), t231832, uint32_t(4)); }); });
(void)({ const Value t231833 = get(self, NM(336), SITE(145787)); ({ const Value t231834[] = {w_95918, h4_95919, f3_95949, dpr2_95961}; invoke(t231833, NM(192), SITE(145788), t231834, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3387), SITE(145789))) || !truthy(element(get(get(self, NM(336), SITE(145790)), NM(158), SITE(145791)), 0.0))) || jumped_95927)) {
(void)({ const Value t231835 = get(self, NM(336), SITE(145792)); ({ const Value t231836[] = {({ Obj* t231837 = object(3); copyInto(t231837, st4_95917); t231837->put(NM(58), Value(4.5)); t231837->put(NM(201), get(open__95954, NM(201), SITE(145793))); Value{t231837}; }), yaw_95950, dt_95926}; invoke(t231835, NM(413), SITE(145794), t231836, uint32_t(3)); }); });
}
if (truthy(({ const Value t231838 = get(st4_95917, NM(818), SITE(145795)); !truthy(t231838) ? t231838 : get(st4_95917, NM(957), SITE(145796)); }))) {
(void)({ const Value t231839 = get(self, NM(1718), SITE(145797)); ({ const Value t231840[] = {get(get(st4_95917, NM(957), SITE(145798)), NM(208), SITE(145799)), get(get(st4_95917, NM(957), SITE(145800)), NM(2263), SITE(145801))}; invoke(t231839, NM(957), SITE(145802), t231840, uint32_t(2)); }); });
}
if (truthy(get(st4_95917, NM(541), SITE(145803)))) {
(void)({ const Value t231841 = self; ({ const Value t231842[] = {get(st4_95917, NM(541), SITE(145804))}; invoke(t231841, NM(3388), SITE(145805), t231842, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_95917, NM(518), SITE(145806)))) {
(void)({ const Value t231843 = sc_95959; ({ const Value t231844[] = {Value((truthy(({ const bool t231845 = jumped_95927; t231845 ? Value(t231845) : get(self, NM(3387), SITE(145807)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3387), SITE(145808))) ? 11.0 : 5.0))}; invoke(t231843, NM(413), SITE(145809), t231844, uint32_t(3)); }); });
}
}
(void)({ const Value t231846 = null; set(gl_95921, NM(966), t231846, SITE(145810)); t231846; });
(void)({ const Value t231847 = get(self, NM(336), SITE(145811)); ({ const Value t231848[] = {gl_95921, get(sc_95959, NM(1344), SITE(145812)), get(st4_95917, NM(541), SITE(145813))}; invoke(t231847, NM(2456), SITE(145814), t231848, uint32_t(3)); }); });
(void)({ const Value t231849 = g_95922; ({ const Value t231850[] = {Value(0.0), Value(0.0), Value(PW2_95962), Value(PH2_95963)}; invoke(t231849, NM(3284), SITE(145815), t231850, uint32_t(4)); }); });
if (jumped_95927) {
{
(void)({ const Value t231852 = ({ const Value t231851 = global(NM(1058), SITE(145816)); invoke(t231851, NM(966), SITE(145817), nullptr, uint32_t(0)); }); set(self, NM(125), t231852, SITE(145818)); t231852; });
(void)({ const bool t231853 = true; set(self, NM(3387), Value(t231853), SITE(145819)); t231853; });
(void)({ const double t231854 = 0.0; set(self, NM(3389), Value(t231854), SITE(145820)); t231854; });
}
}
if (truthy(({ const bool t231864 = !truthy(get(st4_95917, NM(541), SITE(145821))); !t231864 ? Value(t231864) : ({ const bool t231863 = !truthy(({ const Value t231855 = sc_95959; ({ const Value t231856[] = {s2_95920, Value((truthy(get(self, NM(3387), SITE(145822))) ? 700.0 : 40.0))}; invoke(t231855, NM(542), SITE(145823), t231856, uint32_t(2)); }); })); t231863 ? Value(t231863) : ({ Value t231858; t231858 = ({ const Value t231859 = get(self, NM(340), SITE(145824)); if (t231859.none()) goto L231857; ({ const Value t231860[] = {s2_95920, Value(({ Value t231862 = ({ const Value t231861 = global(NM(1058), SITE(145825)); invoke(t231861, NM(966), SITE(145826), nullptr, uint32_t(0)); }); (num(t231862) - num(get(self, NM(125), SITE(145827)))); }))}; invoke(t231859, NM(1612), SITE(145828), t231860, uint32_t(2)); }); }); L231857: t231858; }); }); }))) {
return null;
}
if (truthy(({ const Value t231871 = ({ const Value t231868 = ({ const Value t231865 = get(self, NM(3387), SITE(145829)); !truthy(t231865) ? t231865 : Value(!truthy(get(st4_95917, NM(541), SITE(145830)))); }); !truthy(t231868) ? t231868 : Value(!truthy(({ const Value t231866 = sc_95959; ({ const Value t231867[] = {s2_95920}; invoke(t231866, NM(885), SITE(145831), t231867, uint32_t(1)); }); }))); }); !truthy(t231871) ? t231871 : Value((({ Value t231870 = ({ const Value t231869 = global(NM(1058), SITE(145832)); invoke(t231869, NM(966), SITE(145833), nullptr, uint32_t(0)); }); (num(t231870) - num(get(self, NM(125), SITE(145834)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t231872 = get(self, NM(3387), SITE(145835)); !truthy(t231872) ? t231872 : Value(!truthy(get(st4_95917, NM(541), SITE(145836)))); }))) {
{
Value now5_95993 = ({ const Value t231873 = global(NM(1058), SITE(145837)); invoke(t231873, NM(966), SITE(145838), nullptr, uint32_t(0)); }); Value n3_95994 = get(get(get(self, NM(1718), SITE(145839)), NM(352), SITE(145840)), NM(192), SITE(145841));
(void)({ const Value t231875 = self; Value t231874 = get(t231875, NM(3389), SITE(145842)); if (!truthy(t231874)) { t231874 = now5_95993; set(t231875, NM(3389), t231874, SITE(145843)); } t231874; });
if (!equal(n3_95994, get(self, NM(223), SITE(145844)))) {
{
(void)({ const Value t231876 = n3_95994; set(self, NM(223), t231876, SITE(145845)); t231876; });
(void)({ const Value t231877 = now5_95993; set(self, NM(3390), t231877, SITE(145846)); t231877; });
}
}
Value cars6_95995 = ({ const bool t231880 = !truthy(get(st4_95917, NM(818), SITE(145847))); t231880 ? Value(t231880) : ({ const Value t231878 = get(self, NM(1007), SITE(145848)); ({ const Value t231879[] = {self, s2_95920}; invoke(t231878, NM(535), SITE(145849), t231879, uint32_t(2)); }); }); });
if ((((num(now5_95993) - num(get(self, NM(3389), SITE(145850)))) < 1200.0) && (!truthy(cars6_95995) || ({ double t231881 = (num(now5_95993) - num(get(self, NM(3390), SITE(145851)))); (t231881 < (truthy(n3_95994) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t231882 = false; set(self, NM(3387), Value(t231882), SITE(145852)); t231882; });
(void)({ const double t231883 = 0.0; set(self, NM(3389), Value(t231883), SITE(145853)); t231883; });
Value hor_95964 = ({ const Value t231884[] = {get(L3_95952, NM(289), SITE(145854))}; call(G.unit2_4413, undefined, t231884, uint32_t(1)); }); double F6_95965 = ((2.0 * num(f3_95949)) / num(w_95918)); Value roll4_95966 = ({ Value t231888 = ({ Value t231887 = ({ const Value t231885 = get(st4_95917, NM(553), SITE(145855)); truthy(t231885) ? t231885 : Value(0.0); }); add(t231887, Value((truthy(({ const bool t231886 = in__95930; !t231886 ? Value(t231886) : get(st4_95917, NM(818), SITE(145858)); })) ? (num(get(get(self, NM(1007), SITE(145856)), NM(553), SITE(145857))) * 0.5) : 0.0))); }); add(t231888, (truthy(J4_95943) ? get(J4_95943, NM(553), SITE(145859)) : Value(0.0))); }); Value view10_95967 = ({ const Value t231889[] = {made(SHAPE(2207), {yaw_95950, pitch_95947, roll4_95966, Value(F6_95965), Value((num(w_95918) / num(h4_95919))), Value((1.0 - ((2.0 * hy2_95948) / num(h4_95919)))), Value((in__95930 ? 0.15 : 0.5))})}; call(G.lens3_7087, undefined, t231889, uint32_t(1)); }); double yh_95968 = (hy2_95948 + (std::tan(num(pitch_95947)) * num(f3_95949))); Value sunAz_95969 = get(get(get(K_95951, NM(336), SITE(145860)), NM(277), SITE(145861)), NM(342), SITE(145862)); Value white1_95970 = ({ const Value t231890[] = {({ const Value t231891 = L3_95952; ({ const Value t231892[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t231891, NM(282), SITE(145863), t231892, uint32_t(1)); }); })}; call(G.unit2_4413, undefined, t231890, uint32_t(1)); }); double glowK_95971 = ({ double t231896 = (num(get(L3_95952, NM(1349), SITE(145864))) * 0.9); (t231896 + ({ double t231895 = (0.25 * num(({ const Value t231893 = get(L3_95952, NM(297), SITE(145865)); truthy(t231893) ? t231893 : Value(0.0); }))); (t231895 * (1.0 - num(({ const Value t231894[] = {get(K_95951, NM(338), SITE(145866)), Value(12.0), Value(40.0)}; call(G.ease_227, undefined, t231894, uint32_t(3)); })))); })); });
(void)({ const double t231897 = 0.0; set(gl_95921, NM(2670), Value(t231897), SITE(145867)); t231897; });
(void)({ const Value t231898 = null; set(gl_95921, NM(966), t231898, SITE(145868)); t231898; });
if (truthy(get(st4_95917, NM(818), SITE(145869)))) {
{
(void)({ const bool t231899 = (cock_95928 || (hood_95929 && !truthy(hd_95931->v))); set(self, NM(3374), Value(t231899), SITE(145870)); t231899; });
(void)({ const Value t231900 = self; ({ const Value t231901[] = {TX(13553), Value(function(w16271, "", 0, {K_95951, s2_95920, st4_95917, self}, 2))}; invoke(t231900, NM(316), SITE(145871), t231901, uint32_t(2)); }); });
}
} else {
(void)({ const double t231902 = 0.0; set(get(get(self, NM(1007), SITE(145872)), NM(198), SITE(145873)), NM(54), Value(t231902), SITE(145874)); t231902; });
}
(void)({ const Value t231903 = get(self, NM(277), SITE(145875)); ({ const Value t231904[] = {self, K_95951, L3_95952, s2_95920, ({ const Value t231909 = ({ const Value t231905 = get(K_95951, NM(149), SITE(145876)); truthy(t231905) ? t231905 : get(here3_95953, NM(264), SITE(145877)); }); truthy(t231909) ? t231909 : ({ Value t231907; t231907 = ({ const Value t231908 = get(W9_95924, NM(1789), SITE(145878)); if (t231908.none()) goto L231906; get(t231908, NM(264), SITE(145879)); }); L231906: t231907; }); })}; invoke(t231903, NM(116), SITE(145880), t231904, uint32_t(5)); }); });
Value lamps3_95972 = ({ const Value t231910 = self; ({ const Value t231911[] = {K_95951, s2_95920, st4_95917, dt_95926, made(SHAPE(2208), {me_95934, side7_95933, Value(gr_95938)})}; invoke(t231910, NM(3391), SITE(145881), t231911, uint32_t(5)); }); });
(void)({ const Value t231912 = g_95922; ({ const Value t231913[] = {Value(0.0), Value(0.0), Value(PW2_95962), Value(PH2_95963)}; invoke(t231912, NM(3284), SITE(145882), t231913, uint32_t(4)); }); });
(void)({ const Value t231938 = ({ Obj* t231914 = object(19); t231914->put(NM(337), view10_95967); t231914->put(NM(1369), ({ const Value t231917 = get(L3_95952, NM(1369), SITE(145883)); truthy(t231917) ? t231917 : ({ const Value t231915 = G.NONE8_4419; ({ const Value t231916[] = {Value(0.0), Value(3.0)}; invoke(t231915, NM(226), SITE(145884), t231916, uint32_t(2)); }); }); })); t231914->put(NM(662), listed({ex_95944, ey_95945, ez_95946})); t231914->put(NM(219), ({ const Value t231918 = self; ({ const Value t231919[] = {L3_95952}; invoke(t231918, NM(3392), SITE(145885), t231919, uint32_t(1)); }); })); t231914->put(NM(3380), ({ const Value t231920 = self; ({ const Value t231921[] = {K_95951, L3_95952, here3_95953}; invoke(t231920, NM(918), SITE(145886), t231921, uint32_t(3)); }); })); t231914->put(NM(382), ({ Arr* t231922 = array(2); spread(t231922, hor_95964); t231922->push(Value(Jmax(30.0, num(visible_95957)))); Value{t231922}; })); t231914->put(NM(3334), ({ Arr* t231923 = array(2); spread(t231923, ({ const Value t231924[] = {({ const Value t231925 = get(L3_95952, NM(329), SITE(145887)); truthy(t231925) ? t231925 : get(L3_95952, NM(289), SITE(145888)); })}; call(G.unit2_4413, undefined, t231924, uint32_t(1)); })); t231923->push(Value((0.55 * num(get(L3_95952, NM(278), SITE(145889)))))); Value{t231923}; })); t231914->put(NM(329), listed({Value(std::sin(num(sunAz_95969))), Value((-std::cos(num(sunAz_95969)))), Value(glowK_95971), Value((truthy(get(self, NM(340), SITE(145891))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t231926 = get(open__95954, NM(201), SITE(145890)); truthy(t231926) ? t231926 : Value(0.0); })) - 0.55) / 0.4)))))})); t231914->put(NM(148), time_95925); t231914->put(NM(267), (truthy(get(W9_95924, NM(117), SITE(145901))) ? listed({Value(({ double t231931 = (truthy(({ Value t231928; t231928 = ({ const Value t231929 = get(W9_95924, NM(1789), SITE(145892)); if (t231929.none()) goto L231927; get(t231929, NM(264), SITE(145893)); }); L231927: t231928; })) ? 0.16 : 0.62); (t231931 * num(({ const Value t231930[] = {get(L3_95952, NM(218), SITE(145894)), Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t231930, uint32_t(3)); }))); })), Value(((num(get(get(W9_95924, NM(117), SITE(145895)), NM(77), SITE(145896))) - 40.0) - num(s2_95920))), Value((num(({ Value t231932 = get(get(W9_95924, NM(117), SITE(145897)), NM(77), SITE(145898)); add(t231932, get(get(W9_95924, NM(117), SITE(145899)), NM(75), SITE(145900))); })) - num(s2_95920)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t231914->put(NM(3337), white1_95970); t231914->put(NM(336), ({ const Value t231933[] = {({ const Value t231934 = L3_95952; ({ const Value t231935[] = {Value(0.0), Value(5.0)}; invoke(t231934, NM(336), SITE(145902), t231935, uint32_t(2)); }); })}; call(G.unit2_4413, undefined, t231933, uint32_t(1)); })); t231914->put(NM(13), ({ const Value t231936[] = {get(L3_95952, NM(13), SITE(145903))}; call(G.unit2_4413, undefined, t231936, uint32_t(1)); })); t231914->put(NM(246), ({ const Value t231937[] = {get(L3_95952, NM(246), SITE(145904))}; call(G.unit2_4413, undefined, t231937, uint32_t(1)); })); t231914->put(NM(291), Value(1.0)); t231914->put(NM(3333), Value(1.0)); t231914->put(NM(1828), Value(1.0)); copyInto(t231914, get(get(self, NM(277), SITE(145905)), NM(3354), SITE(145906))); copyInto(t231914, lamps3_95972); Value{t231914}; }); set(gl_95921, NM(3336), t231938, SITE(145907)); t231938; });
(void)({ const Value t231939 = null; set(gl_95921, NM(966), t231939, SITE(145908)); t231939; });
(void)({ Value t231941 = get(gl_95921, NM(3336), SITE(145911)); ({ const Value t231940 = get(get(gl_95921, NM(3336), SITE(145909)), NM(219), SITE(145910)); set(t231941, NM(3332), t231940, SITE(145912)); t231940; }); });
(void)({ const Value t231942 = get(self, NM(140), SITE(145913)); set(gl_95921, NM(2663), t231942, SITE(145914)); t231942; });
{
Value t_95996 = ({ const bool t231943 = hood_95929; !t231943 ? Value(t231943) : get(gl_95921, NM(3393), SITE(145915)); }); Value on13_95997 = ({ const Value t231946 = ({ const Value t231945 = t_95996; !truthy(t231945) ? t231945 : Value((({ Value t231944 = get(self, NM(140), SITE(145916)); (num(t231944) - num(get(t_95996, NM(53), SITE(145917)))); }) < 4.0)); }); !truthy(t231946) ? t231946 : Value(!truthy(get(self, NM(340), SITE(145918)))); });
(void)({ const Value t231947 = (truthy(on13_95997) ? listed({Value(1.0), Value((1.0 - ((yh_95968 - (0.004 * num(h4_95919))) / num(h4_95919)))), Value(Jmax(0.0, std::log2((PW2_95962 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE8_4419); set(self, NM(3394), t231947, SITE(145919)); t231947; });
if (truthy(on13_95997)) {
(void)({ const Value t231948 = gl_95921; ({ const Value t231949[] = {t_95996, Value(5.0)}; invoke(t231948, NM(946), SITE(145920), t231949, uint32_t(2)); }); });
}
}
(void)({ Value t231951; t231951 = ({ const Value t231952 = get(self, NM(340), SITE(145921)); if (t231952.none()) goto L231950; ({ const Value t231953[] = {get(gl_95921, NM(3336), SITE(145922)), K_95951, st4_95917, s2_95920}; invoke(t231952, NM(286), SITE(145923), t231953, uint32_t(4)); }); }); L231950: t231951; });
(void)({ const Value t231954 = g_95922; ({ Arr* t231955 = array(2); spread(t231955, hor_95964); t231955->push(Value(1.0)); const Value t231955r = invoke(t231954, NM(3359), SITE(145924), t231955->a, uint32_t(t231955->n)); keep(t231955); t231955r; }); });
(void)({ const Value t231956 = g_95922; ({ const Value t231957[] = {get(g_95922, NM(3285), SITE(145925))}; invoke(t231956, NM(1875), SITE(145926), t231957, uint32_t(1)); }); });
(void)({ const Value t231958 = g_95922; ({ const Value t231959[] = {Value(true)}; invoke(t231958, NM(1725), SITE(145927), t231959, uint32_t(1)); }); });
(void)({ const Value t231960 = g_95922; ({ const Value t231961[] = {Value(0.0)}; invoke(t231960, NM(3395), SITE(145928), t231961, uint32_t(1)); }); });
(void)({ const Value t231962 = g_95922; ({ const Value t231963[] = {Value(({ double t231965 = ({ Value t231964 = get(g_95922, NM(3364), SITE(145929)); double(i32(num(t231964)) | i32(num(get(g_95922, NM(3365), SITE(145930))))); }); double(i32(t231965) | i32(num(get(g_95922, NM(3396), SITE(145931))))); }))}; invoke(t231962, NM(193), SITE(145932), t231963, uint32_t(1)); }); });
(void)({ const Value t231966 = get(self, NM(336), SITE(145933)); ({ const Value t231967[] = {gl_95921, made(SHAPE(2209), {yaw_95950, f3_95949, w_95918, h4_95919, Value(yh_95968), roll4_95966, Value((1.0 - ((2.0 * hy2_95948) / num(h4_95919)))), hor_95964, Value((1.0 - num(({ const Value t231968[] = {visible_95957, Value(5000.0), Value(16000.0)}; call(G.ease_227, undefined, t231968, uint32_t(3)); })))), ({ const Value t231969[] = {visible_95957, Value(900.0), Value(4500.0)}; call(G.ease_227, undefined, t231969, uint32_t(3)); }), time_95925, get(L3_95952, NM(218), SITE(145934))})}; invoke(t231966, NM(322), SITE(145935), t231967, uint32_t(2)); }); });
(void)({ const Value t231970 = g_95922; ({ const Value t231971[] = {get(g_95922, NM(1723), SITE(145936))}; invoke(t231970, NM(1724), SITE(145937), t231971, uint32_t(1)); }); });
(void)({ const Value t231972 = g_95922; ({ const Value t231973[] = {get(g_95922, NM(3297), SITE(145938)), get(g_95922, NM(3298), SITE(145939))}; invoke(t231972, NM(3342), SITE(145940), t231973, uint32_t(2)); }); });
Value buried_95973 = ({ const Value t231975 = ({ const Value t231974 = get(K_95951, NM(149), SITE(145941)); !truthy(t231974) ? t231974 : get(here3_95953, NM(471), SITE(145942)); }); !truthy(t231975) ? t231975 : Value(((num(get(get(here3_95953, NM(471), SITE(145943)), NM(75), SITE(145944))) - num(s2_95920)) > 700.0)); });
(void)({ const Value t231976 = g_95922; ({ const Value t231977[] = {get(g_95922, NM(3287), SITE(145945))}; invoke(t231976, NM(1724), SITE(145946), t231977, uint32_t(1)); }); });
(void)({ const Value t231978 = g_95922; ({ const Value t231979[] = {get(g_95922, NM(3356), SITE(145947))}; invoke(t231978, NM(3357), SITE(145948), t231979, uint32_t(1)); }); });
(void)({ const Value t231980 = g_95922; ({ const Value t231981[] = {get(g_95922, NM(1723), SITE(145949))}; invoke(t231980, NM(1875), SITE(145950), t231981, uint32_t(1)); }); });
Value O2_95974 = Value(function(w16272, "O2", 1, {ex_95944, ey_95945, ez_95946}, 2));
(void)({ const Value t231982 = gl_95921; ({ const Value t231983[] = {TX(1813), made(SHAPE(2210), {view10_95967})}; invoke(t231982, NM(625), SITE(145951), t231983, uint32_t(2)); }); });
Value near13_95975 = ({ const Value t231988 = ({ const Value t231986 = ({ Arr* t231984 = array(1); spread(t231984, ({ const Value t231985 = get(sc_95959, NM(212), SITE(145952)); invoke(t231985, NM(1319), SITE(145953), nullptr, uint32_t(0)); })); Value{t231984}; }); ({ const Value t231987[] = {Value(function(w16273, "", 1, {s2_95920, back5_95932}, 2))}; invoke(t231986, NM(52), SITE(145954), t231987, uint32_t(1)); }); }); ({ const Value t231989[] = {Value(function(w16274, "", 2, {}, 2))}; invoke(t231988, NM(67), SITE(145955), t231989, uint32_t(1)); }); }); Value wide4_95976 = Value(array()); Value once3_95977 = ({ const Value t231990 = get(sc_95959, NM(1299), SITE(145956)); truthy(t231990) ? t231990 : get(st4_95917, NM(541), SITE(145957)); });
for (Walk t231991(({ const Value t231992 = get(sc_95959, NM(212), SITE(145958)); invoke(t231992, NM(1319), SITE(145959), nullptr, uint32_t(0)); })); t231991.next();) { Value q2_96002 = t231991.now();
(void)({ const double t231993 = 1.0; set(q2_96002, NM(1828), Value(t231993), SITE(145960)); t231993; });
}
for (Walk t231994(({ const Value t231995 = get(sc_95959, NM(314), SITE(145961)); invoke(t231995, NM(1319), SITE(145962), nullptr, uint32_t(0)); })); t231994.next();) { Value q2_96003 = t231994.now();
{
bool all6_96004 = true;
{ double k_96006 = 0.0;
for (; ({ double t231998 = k_96006; (t231998 < ({ double t231997 = G.DEEP4_3831; (t231997 / G.PIECE_3829); })); }); (k_96006 = (k_96006 + 1.0))) {
if ((!truthy(({ const Value t231999 = get(sc_95959, NM(212), SITE(145963)); ({ const Value t232000[] = {Value(({ double t232003 = ({ double t232002 = ({ Value t232001 = get(q2_96003, NM(158), SITE(145964)); (num(t232001) * G.DEEP4_3831); }); (t232002 / G.PIECE_3829); }); (t232003 + k_96006); }))}; invoke(t231999, NM(57), SITE(145965), t232000, uint32_t(1)); }); })) && ({ double t232008 = ({ double t232007 = (({ double t232006 = ({ double t232005 = ({ Value t232004 = get(q2_96003, NM(158), SITE(145966)); (num(t232004) * G.DEEP4_3831); }); (t232005 / G.PIECE_3829); }); (t232006 + k_96006); }) + 1.0); (t232007 * G.PIECE_3829); }); (t232008 > (num(s2_95920) - 40.0)); }))) {
(void)(all6_96004 = false);
}
} }
(void)({ const Value t232010 = q2_96003; Value t232009 = get(t232010, NM(1230), SITE(145967)); if (t232009.none()) { t232009 = (truthy(once3_95977) ? Value((-9.0)) : time_95925); set(t232010, NM(1230), t232009, SITE(145968)); } t232009; });
if (all6_96004) {
(void)({ const Value t232012 = q2_96003; Value t232011 = get(t232012, NM(955), SITE(145969)); if (t232011.none()) { t232011 = (truthy(once3_95977) ? Value((-9.0)) : time_95925); set(t232012, NM(955), t232011, SITE(145970)); } t232011; });
} else {
if ((({ Value t232013 = get(q2_96003, NM(955), SITE(145971)); !equal(t232013, ({ 0.0; undefined; })); }) && !truthy(get(q2_96003, NM(81), SITE(145972))))) {
{
(void)({ const Value t232014 = ({ 0.0; undefined; }); set(q2_96003, NM(955), t232014, SITE(145973)); t232014; });
(void)({ const double t232015 = (-9.0); set(q2_96003, NM(1230), Value(t232015), SITE(145974)); t232015; });
}
}
}
Value f4_96005 = (({ Value t232017 = get(q2_96003, NM(955), SITE(145976)); equal(t232017, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t232016[] = {Value(((num(time_95925) - num(get(q2_96003, NM(955), SITE(145975)))) / 1.2))}; call(G.clamp4_224, undefined, t232016, uint32_t(1)); }));
if (less(f4_96005, Value(1.0), 3)) {
{
if (truthy(get(q2_96003, NM(81), SITE(145977)))) {
(void)({ const Value t232018 = get(sc_95959, NM(314), SITE(145978)); ({ const Value t232019[] = {get(q2_96003, NM(158), SITE(145979))}; invoke(t232018, NM(516), SITE(145980), t232019, uint32_t(1)); }); });
}
continue;
}
}
{ double k_96007 = 0.0;
for (; ({ double t232022 = k_96007; (t232022 < ({ double t232021 = G.DEEP4_3831; (t232021 / G.PIECE_3829); })); }); (k_96007 = (k_96007 + 1.0))) {
{
Value n3_96008 = ({ const Value t232023 = get(sc_95959, NM(212), SITE(145981)); ({ const Value t232024[] = {Value(({ double t232027 = ({ double t232026 = ({ Value t232025 = get(q2_96003, NM(158), SITE(145982)); (num(t232025) * G.DEEP4_3831); }); (t232026 / G.PIECE_3829); }); (t232027 + k_96007); }))}; invoke(t232023, NM(191), SITE(145983), t232024, uint32_t(1)); }); });
if (truthy(n3_96008)) {
(void)({ const Value t232028 = f4_96005; set(n3_96008, NM(1828), t232028, SITE(145984)); t232028; });
}
}
} }
(void)({ const Value t232031 = (less(f4_96005, Value(0.0), 1) ? Value((-num(f4_96005))) : (({ Value t232030 = get(q2_96003, NM(955), SITE(145986)); !equal(t232030, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t232029[] = {Value(((num(time_95925) - num(get(q2_96003, NM(1230), SITE(145985)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_224, undefined, t232029, uint32_t(3)); }))); set(q2_96003, NM(1828), t232031, SITE(145987)); t232031; });
(void)({ const Value t232032 = wide4_95976; ({ const Value t232033[] = {q2_96003}; invoke(t232032, NM(2), SITE(145988), t232033, uint32_t(1)); }); });
}
}
(void)({ const bool t232034 = false; set(sc_95959, NM(1299), Value(t232034), SITE(145989)); t232034; });
Value wood4_95978 = ({ const Value t232039 = ({ const Value t232037 = ({ Arr* t232035 = array(1); spread(t232035, ({ const Value t232036 = get(sc_95959, NM(651), SITE(145990)); invoke(t232036, NM(1319), SITE(145991), nullptr, uint32_t(0)); })); Value{t232035}; }); ({ const Value t232038[] = {Value(function(w16275, "", 1, {s2_95920, back5_95932}, 2))}; invoke(t232037, NM(52), SITE(145992), t232038, uint32_t(1)); }); }); ({ const Value t232040[] = {Value(function(w16276, "", 2, {}, 2))}; invoke(t232039, NM(67), SITE(145993), t232040, uint32_t(1)); }); });
{ Value i_96012 = lengthOf(near13_95975, SITE(145994));
for (; truthy(({ const double t232042 = num(i_96012); i_96012 = Value((t232042 - 1.0)); t232042; })); ) {
{
Value q2_96013 = element(near13_95975, i_96012);
(void)({ const Value t232043 = gl_95921; ({ const Value t232044[] = {TX(351), f16272(q2_96013, ex_95944, ey_95945, ez_95946)}; invoke(t232043, NM(194), SITE(145995), t232044, uint32_t(2)); }); });
(void)({ const Value t232045 = gl_95921; ({ const Value t232046[] = {TX(2536), get(q2_96013, NM(1828), SITE(145996))}; invoke(t232045, NM(194), SITE(145997), t232046, uint32_t(2)); }); });
(void)({ const Value t232047 = gl_95921; ({ const Value t232048[] = {get(q2_96013, NM(78), SITE(145998))}; invoke(t232047, NM(322), SITE(145999), t232048, uint32_t(1)); }); });
for (Walk t232049(get(q2_96013, NM(456), SITE(146000))); t232049.next();) { Value i2_96014 = t232049.now();
if (truthy(({ Value t232051; t232051 = ({ const Value t232052 = i2_96014; if (t232052.none()) goto L232050; get(t232052, NM(268), SITE(146001)); }); L232050: t232051; }))) {
(void)({ const Value t232053 = gl_95921; ({ const Value t232054[] = {get(i2_96014, NM(268), SITE(146002))}; invoke(t232053, NM(322), SITE(146003), t232054, uint32_t(1)); }); });
}
}
}
} }
for (Walk t232055(wide4_95976); t232055.next();) { Value q2_96015 = t232055.now();
{
(void)({ const Value t232056 = gl_95921; ({ const Value t232057[] = {TX(351), f16272(q2_96015, ex_95944, ey_95945, ez_95946)}; invoke(t232056, NM(194), SITE(146004), t232057, uint32_t(2)); }); });
(void)({ const Value t232058 = gl_95921; ({ const Value t232059[] = {TX(2536), get(q2_96015, NM(1828), SITE(146005))}; invoke(t232058, NM(194), SITE(146006), t232059, uint32_t(2)); }); });
(void)({ const Value t232060 = gl_95921; ({ const Value t232061[] = {get(q2_96015, NM(78), SITE(146007))}; invoke(t232060, NM(322), SITE(146008), t232061, uint32_t(1)); }); });
}
}
for (Walk t232062(({ const Value t232063 = get(sc_95959, NM(651), SITE(146009)); invoke(t232063, NM(1319), SITE(146010), nullptr, uint32_t(0)); })); t232062.next();) { Value q2_96016 = t232062.now();
if (truthy(({ const Value t232067 = ({ const Value t232065 = get(q2_96016, NM(78), SITE(146011)); !truthy(t232065) ? t232065 : Value(({ Value t232064 = get(q2_96016, NM(77), SITE(146012)); less(t232064, add(s2_95920, Value(1100.0)), 0); })); }); !truthy(t232067) ? t232067 : Value(({ Value t232066 = add(get(q2_96016, NM(77), SITE(146013)), Value(200.0)); less(t232066, Value(((num(s2_95920) - num(back5_95932)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t232068 = gl_95921; ({ const Value t232069[] = {TX(351), f16272(q2_96016, ex_95944, ey_95945, ez_95946)}; invoke(t232068, NM(194), SITE(146014), t232069, uint32_t(2)); }); });
(void)({ const Value t232070 = gl_95921; ({ const Value t232071[] = {TX(2536), Value(1.0)}; invoke(t232070, NM(194), SITE(146015), t232071, uint32_t(2)); }); });
(void)({ const Value t232072 = gl_95921; ({ const Value t232073[] = {get(q2_96016, NM(78), SITE(146016))}; invoke(t232072, NM(322), SITE(146017), t232073, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(340), SITE(146018)))) {
(void)({ const Value t232074 = self; ({ const Value t232075[] = {TX(354), Value(function(w16277, "", 0, {st4_95917, s2_95920, time_95925, self}, 2))}; invoke(t232074, NM(316), SITE(146019), t232075, uint32_t(2)); }); });
}
if (truthy(({ const bool t232078 = (!truthy(get(W9_95924, NM(117), SITE(146020))) && !truthy(get(self, NM(340), SITE(146021)))); !t232078 ? Value(t232078) : ({ const Value t232076 = self; ({ const Value t232077[] = {TX(13554), Value(function(w16278, "", 0, {K_95951, s2_95920, time_95925, self}, 2))}; invoke(t232076, NM(316), SITE(146022), t232077, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t232079 = gl_95921; ({ const Value t232080[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232079, NM(194), SITE(146023), t232080, uint32_t(2)); }); });
(void)({ const Value t232081 = gl_95921; ({ const Value t232082[] = {TX(2536), Value(1.0)}; invoke(t232081, NM(194), SITE(146024), t232082, uint32_t(2)); }); });
(void)({ const Value t232083 = gl_95921; ({ const Value t232084[] = {TX(1813), get(get(get(self, NM(3366), SITE(146025)), NM(186), SITE(146026)), NM(196), SITE(146027)), Value((num(get(get(get(self, NM(3366), SITE(146028)), NM(186), SITE(146029)), NM(140), SITE(146030))) * 7.0))}; invoke(t232083, NM(818), SITE(146031), t232084, uint32_t(3)); }); });
}
}
(void)({ const Value t232085 = gl_95921; ({ const Value t232086[] = {TX(2832), made(SHAPE(2211), {get(G.NAMED_4414, NM(347), SITE(146032)), wet__95958, Value((num(tar__95956) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t232085, NM(625), SITE(146033), t232086, uint32_t(2)); }); });
{
Value was_96017 = null;
for (Walk t232087(({ Arr* t232088 = array(2); spread(t232088, near13_95975); spread(t232088, wide4_95976); Value{t232088}; })); t232087.next();) { Value q2_96018 = t232087.now();
{
if (!truthy(get(q2_96018, NM(428), SITE(146034)))) {
continue;
}
Value M7_96019 = f519(W9_95924, ({ Value t232090 = get(q2_96018, NM(77), SITE(146035)); add(t232090, Value((num(({ const Value t232089 = get(q2_96018, NM(58), SITE(146036)); truthy(t232089) ? t232089 : Value(G.PIECE_3829); })) / 2.0))); }));
if (!equal(M7_96019, was_96017)) {
{
(void)(was_96017 = M7_96019);
(void)({ const Value t232091 = gl_95921; ({ const Value t232092[] = {TX(13555), ({ Value t232093 = G.NAMED_4414; element(t232093, get(M7_96019, NM(1326), SITE(146037))); })}; invoke(t232091, NM(194), SITE(146038), t232092, uint32_t(2)); }); });
(void)({ const Value t232094 = gl_95921; ({ const Value t232095[] = {TX(13556), ({ Value t232096 = G.NAMED_4414; element(t232096, get(M7_96019, NM(1006), SITE(146039))); })}; invoke(t232094, NM(194), SITE(146040), t232095, uint32_t(2)); }); });
(void)({ const Value t232097 = gl_95921; ({ const Value t232098[] = {TX(13557), ({ Value t232099 = G.NAMED_4414; element(t232099, get(M7_96019, NM(202), SITE(146041))); })}; invoke(t232097, NM(194), SITE(146042), t232098, uint32_t(2)); }); });
(void)({ const Value t232100 = gl_95921; ({ const Value t232101[] = {TX(13558), ({ Value t232102 = G.NAMED_4414; element(t232102, get(M7_96019, NM(1327), SITE(146043))); })}; invoke(t232100, NM(194), SITE(146044), t232101, uint32_t(2)); }); });
(void)({ const Value t232103 = gl_95921; ({ const Value t232104[] = {TX(6651), Value((truthy(get(M7_96019, NM(1325), SITE(146045))) ? 1.0 : 0.0))}; invoke(t232103, NM(194), SITE(146046), t232104, uint32_t(2)); }); });
(void)({ const Value t232105 = gl_95921; ({ const Value t232106[] = {TX(4633), Value((truthy(get(M7_96019, NM(71), SITE(146047))) ? 1.0 : 0.0))}; invoke(t232105, NM(194), SITE(146048), t232106, uint32_t(2)); }); });
(void)({ const Value t232107 = gl_95921; ({ const Value t232108[] = {TX(1470), Value((truthy(get(M7_96019, NM(830), SITE(146049))) ? 1.0 : 0.0))}; invoke(t232107, NM(194), SITE(146050), t232108, uint32_t(2)); }); });
(void)({ const Value t232109 = gl_95921; ({ const Value t232110[] = {TX(13559), ({ Arr* t232111 = array(2); spread(t232111, get(M7_96019, NM(537), SITE(146051))); spread(t232111, get(M7_96019, NM(580), SITE(146052))); Value{t232111}; })}; invoke(t232109, NM(194), SITE(146053), t232110, uint32_t(2)); }); });
}
}
(void)({ const Value t232112 = gl_95921; ({ const Value t232113[] = {TX(351), f16272(q2_96018, ex_95944, ey_95945, ez_95946)}; invoke(t232112, NM(194), SITE(146054), t232113, uint32_t(2)); }); });
(void)({ const Value t232114 = gl_95921; ({ const Value t232115[] = {TX(2536), get(q2_96018, NM(1828), SITE(146055))}; invoke(t232114, NM(194), SITE(146056), t232115, uint32_t(2)); }); });
(void)({ const Value t232116 = gl_95921; ({ const Value t232117[] = {get(q2_96018, NM(428), SITE(146057))}; invoke(t232116, NM(322), SITE(146058), t232117, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232118 = g_95922; ({ const Value t232119[] = {get(g_95922, NM(1723), SITE(146059))}; invoke(t232118, NM(1724), SITE(146060), t232119, uint32_t(1)); }); });
{
double cover3_96020 = (1.0 - (0.9 * num(({ const Value t232120[] = {Value(((num(tar__95956) * 1.4) - 0.2))}; call(G.clamp4_224, undefined, t232120, uint32_t(1)); }))));
if ((cover3_96020 > 0.1)) {
{
(void)({ const Value t232121 = g_95922; ({ const Value t232122[] = {get(g_95922, NM(3398), SITE(146061)), get(g_95922, NM(3399), SITE(146062)), get(g_95922, NM(3299), SITE(146063)), get(g_95922, NM(3297), SITE(146064))}; invoke(t232121, NM(3300), SITE(146065), t232122, uint32_t(4)); }); });
(void)({ const Value t232123 = g_95922; ({ const Value t232124[] = {Value(false)}; invoke(t232123, NM(1725), SITE(146066), t232124, uint32_t(1)); }); });
(void)({ const Value t232125 = g_95922; ({ const Value t232126[] = {get(g_95922, NM(1872), SITE(146067))}; invoke(t232125, NM(1724), SITE(146068), t232126, uint32_t(1)); }); });
(void)({ const Value t232127 = g_95922; ({ const Value t232128[] = {Value((-1.0)), Value((-2.0))}; invoke(t232127, NM(1873), SITE(146069), t232128, uint32_t(2)); }); });
double run9_96021 = (num(({ const Value t232129 = get(st4_95917, NM(182), SITE(146070)); truthy(t232129) ? t232129 : Value(0.0); })) * 0.01);
(void)({ const Value t232130 = gl_95921; ({ const Value t232131[] = {TX(2645), made(SHAPE(2212), {listed({Value((1.0 / (num(f3_95949) * num(dpr2_95961)))), Value((std::sin(num(get(me_95934, NM(120), SITE(146071)))) * run9_96021)), Value(((-std::cos(num(get(me_95934, NM(120), SITE(146072))))) * run9_96021)), Value((3.912 / Jmax(30.0, num(visible_95957))))}), Value(cover3_96020)})}; invoke(t232130, NM(625), SITE(146073), t232131, uint32_t(2)); }); });
for (Walk t232132(near13_95975); t232132.next();) { Value q2_96022 = t232132.now();
if (truthy(({ const Value t232134 = get(q2_96022, NM(2442), SITE(146074)); !truthy(t232134) ? t232134 : Value(({ Value t232133 = get(q2_96022, NM(77), SITE(146075)); less(t232133, add(s2_95920, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t232135 = gl_95921; ({ const Value t232136[] = {TX(351), f16272(q2_96022, ex_95944, ey_95945, ez_95946)}; invoke(t232135, NM(194), SITE(146076), t232136, uint32_t(2)); }); });
(void)({ const Value t232137 = gl_95921; ({ const Value t232138[] = {get(q2_96022, NM(2442), SITE(146077))}; invoke(t232137, NM(322), SITE(146078), t232138, uint32_t(1)); }); });
}
}
}
if (truthy(get(st4_95917, NM(1866), SITE(146079)))) {
(void)({ const Value t232139 = self; ({ const Value t232140[] = {TX(2596), Value(function(w16279, "", 0, {st4_95917, s2_95920, back5_95932, wet__95958, self}, 2))}; invoke(t232139, NM(316), SITE(146080), t232140, uint32_t(2)); }); });
}
(void)({ const Value t232141 = g_95922; ({ const Value t232142[] = {get(g_95922, NM(1872), SITE(146081))}; invoke(t232141, NM(1875), SITE(146082), t232142, uint32_t(1)); }); });
(void)({ const Value t232143 = g_95922; ({ const Value t232144[] = {Value(true)}; invoke(t232143, NM(1725), SITE(146083), t232144, uint32_t(1)); }); });
(void)({ const Value t232145 = g_95922; ({ const Value t232146[] = {get(g_95922, NM(3297), SITE(146084)), get(g_95922, NM(3298), SITE(146085))}; invoke(t232145, NM(3342), SITE(146086), t232146, uint32_t(2)); }); });
}
}
}
if (less(wet__95958, Value(0.05), 1)) {
(void)({ const Value t232147 = self; ({ const Value t232148[] = {TX(2196), Value(function(w16280, "", 0, {s2_95920, back5_95932, here3_95953, open__95954, L3_95952, self}, 2))}; invoke(t232147, NM(316), SITE(146087), t232148, uint32_t(2)); }); });
} else {
(void)({ const Value t232149 = null; set(self, NM(1871), t232149, SITE(146088)); t232149; });
}
(void)({ const Value t232151 = ({ const Value t232150 = get(st4_95917, NM(182), SITE(146089)); truthy(t232150) ? t232150 : Value(0.0); }); set(self, NM(500), t232151, SITE(146090)); t232151; });
if (truthy(get(W9_95924, NM(117), SITE(146091)))) {
{
(void)f4468(self, st4_95917);
(void)({ const Value t232152 = self; ({ const Value t232153[] = {TX(13560), Value(function(w16281, "", 0, {st4_95917, self}, 2))}; invoke(t232152, NM(316), SITE(146092), t232153, uint32_t(2)); }); });
(void)({ const Value t232154 = self; ({ const Value t232155[] = {TX(13561), Value(function(w16282, "", 0, {st4_95917, self}, 2))}; invoke(t232154, NM(316), SITE(146093), t232155, uint32_t(2)); }); });
(void)f4473(self, st4_95917);
}
}
for (Walk t232156(({ const Value t232158 = get(st4_95917, NM(3401), SITE(146094)); truthy(t232158) ? t232158 : Value(array()); })); t232156.next();) { const Value t232157 = listOf(t232156.now()); Value w2_96023 = element(t232157, 0.0); Value q2_96024 = element(t232157, 1.0);
(void)({ const Value t232159 = w2_96023; ({ const Value t232160[] = {self, q2_96024, L3_95952, Value((((num(s2_95920) - num(get(q2_96024, NM(53), SITE(146095)))) - num(back5_95932)) - 3.0))}; invoke(t232159, NM(1040), SITE(146096), t232160, uint32_t(4)); }); });
}
(void)({ const Value t232161 = self; ({ const Value t232162[] = {near13_95975, (truthy(buried_95973) ? Value(array()) : ({ const Value t232165 = ({ Arr* t232163 = array(1); spread(t232163, ({ const Value t232164 = get(sc_95959, NM(352), SITE(146097)); invoke(t232164, NM(1319), SITE(146098), nullptr, uint32_t(0)); })); Value{t232163}; }); ({ const Value t232166[] = {Value(function(w16283, "", 1, {s2_95920}, 2))}; invoke(t232165, NM(52), SITE(146099), t232166, uint32_t(1)); }); })), K_95951, L3_95952, lit7_95960, O2_95974, Value((G.SEE2_3830 * 0.98)), get(self, NM(340), SITE(146100))}; invoke(t232161, NM(1004), SITE(146101), t232162, uint32_t(8)); }); });
if (truthy(get(st4_95917, NM(818), SITE(146102)))) {
(void)({ const Value t232167 = self; ({ const Value t232168[] = {TX(13562), Value(function(w16284, "", 0, {K_95951, L3_95952, self}, 2))}; invoke(t232167, NM(316), SITE(146103), t232168, uint32_t(2)); }); });
}
for (Walk t232169(({ const Value t232171 = get(st4_95917, NM(3401), SITE(146104)); truthy(t232171) ? t232171 : Value(array()); })); t232169.next();) { const Value t232170 = listOf(t232169.now()); Value w2_96026 = element(t232170, 0.0); Value q2_96027 = element(t232170, 1.0);
(void)({ const Value t232172 = w2_96026; ({ const Value t232173[] = {self, q2_96027}; invoke(t232172, NM(3001), SITE(146105), t232173, uint32_t(2)); }); });
}
(void)({ const Value t232174 = g_95922; ({ const Value t232175[] = {get(g_95922, NM(1723), SITE(146106))}; invoke(t232174, NM(1724), SITE(146107), t232175, uint32_t(1)); }); });
(void)({ const Value t232176 = get(K_95951, NM(149), SITE(146108)); set(self, NM(3402), t232176, SITE(146109)); t232176; });
(void)({ const Value t232177 = Value(array()); set(self, NM(479), t232177, SITE(146110)); t232177; });
{
Value on13_96028 = ({ const Value t232178[] = {get(L3_95952, NM(218), SITE(146111)), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t232178, uint32_t(3)); });
if (less(on13_96028, Value(0.02), 1)) {
{
for (Walk t232179(near13_95975); t232179.next();) { Value q2_96029 = t232179.now();
if (((num(get(q2_96029, NM(77), SITE(146112))) - num(s2_95920)) < 260.0)) {
{
for (Walk t232180(get(q2_96029, NM(273), SITE(146113))); t232180.next();) { Value l_96030 = t232180.now();
if (truthy(get(l_96030, NM(1716), SITE(146114)))) {
(void)({ const Value t232181 = get(self, NM(479), SITE(146115)); ({ const Value t232182[] = {listed({Value((num(({ Value t232183 = element(get(l_96030, NM(236), SITE(146116)), 0.0); add(t232183, get(q2_96029, NM(7), SITE(146117))); })) - num(ex_95944))), Value((num(({ Value t232184 = element(get(l_96030, NM(236), SITE(146118)), 1.0); add(t232184, get(q2_96029, NM(8), SITE(146119))); })) - num(ey_95945))), Value((num(({ Value t232185 = element(get(l_96030, NM(236), SITE(146120)), 2.0); add(t232185, get(q2_96029, NM(133), SITE(146121))); })) - num(ez_95946))), Value(({ double t232187 = (num(on13_96028) * Jmin(1.0, (num(get(l_96030, NM(120), SITE(146122))) / 0.7))); (t232187 * num(({ const Value t232186 = get(l_96030, NM(158), SITE(146123)); !t232186.none() ? t232186 : Value(1.0); }))); })), get(l_96030, NM(154), SITE(146124))})}; invoke(t232181, NM(2), SITE(146125), t232182, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t232188 = self; ({ const Value t232189[] = {s2_95920}; invoke(t232188, NM(2252), SITE(146126), t232189, uint32_t(1)); }); });
if (truthy(get(st4_95917, NM(1064), SITE(146127)))) {
{
Value q2_96031 = ({ const Value t232190 = T5_95923; ({ const Value t232191[] = {s2_95920, Value(object())}; invoke(t232190, NM(53), SITE(146128), t232191, uint32_t(2)); }); });
(void)({ const Value t232192 = self; ({ const Value t232193[] = {get(get(st4_95917, NM(1064), SITE(146129)), NM(566), SITE(146130)), listed({({ Value t232194 = get(q2_96031, NM(7), SITE(146131)); add(t232194, Value((std::cos(num(get(q2_96031, NM(120), SITE(146132)))) * num(side7_95933)))); }), get(q2_96031, NM(8), SITE(146133)), ({ Value t232195 = get(q2_96031, NM(133), SITE(146134)); add(t232195, Value((std::sin(num(get(q2_96031, NM(120), SITE(146135)))) * num(side7_95933)))); })}), ({ Value t232197 = get(q2_96031, NM(120), SITE(146136)); add(t232197, ({ const Value t232196 = get(get(st4_95917, NM(1064), SITE(146137)), NM(120), SITE(146138)); truthy(t232196) ? t232196 : Value(0.0); })); }), Value(std::atan(gr_95938)), Value(0.0), listed({get(K_95951, NM(1337), SITE(146139)), ({ const Value t232198 = get(get(st4_95917, NM(1064), SITE(146140)), NM(564), SITE(146141)); truthy(t232198) ? t232198 : Value(0.0); }), get(K_95951, NM(1337), SITE(146142))}), K_95951, L3_95952}; invoke(t232192, NM(6), SITE(146143), t232193, uint32_t(8)); }); });
}
}
(void)({ const Value t232199 = gl_95921; ({ const Value t232200[] = {TX(2466), made(SHAPE(653), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3830 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t232199, NM(625), SITE(146144), t232200, uint32_t(2)); }); });

bool glowing_95980 = less(get(L3_95952, NM(218), SITE(146145)), Value(0.03), 1);
if (!truthy(buried_95973)) {
{
(void)f16287(Value(function(w16288, "", 1, {gl_95921, sc_95959, s2_95920, eye4_95942, lit7_95960, self}, 2)), glowing_95980, g_95922);
(void)({ const Value t232201 = gl_95921; ({ const Value t232202[] = {TX(549), listed({Value(0.0), Value(0.0)})}; invoke(t232201, NM(194), SITE(146146), t232202, uint32_t(2)); }); });
}
}
(void)({ const Value t232203 = gl_95921; ({ const Value t232204[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232203, NM(194), SITE(146147), t232204, uint32_t(2)); }); });
double thick_95982 = ((equal(get(get(get(self, NM(4), SITE(146148)), NM(78), SITE(146149)), NM(49), SITE(146150)), TX(136)) || equal(get(get(get(self, NM(4), SITE(146151)), NM(78), SITE(146152)), NM(49), SITE(146153)), TX(74))) ? 1.5 : 1.0);
(void)({ const Value t232205 = gl_95921; ({ const Value t232206[] = {TX(13513), listed({Value(thick_95982), Value(0.25), Value((G.TREES3_3834 * 0.96)), Value(((thick_95982 > 1.0) ? 3.0 : 0.0))})}; invoke(t232205, NM(194), SITE(146154), t232206, uint32_t(2)); }); });
if (truthy(get(sc_95959, NM(2682), SITE(146155)))) {
{
(void)({ const Value t232207 = gl_95921; ({ const Value t232208[] = {({ const Value t232209 = get(sc_95959, NM(1344), SITE(146156)); ({ const Value t232210[] = {get(sc_95959, NM(2682), SITE(146157))}; invoke(t232209, NM(191), SITE(146158), t232210, uint32_t(1)); }); })}; invoke(t232207, NM(946), SITE(146159), t232208, uint32_t(1)); }); });
for (Walk t232211(wood4_95978); t232211.next();) { Value q2_96042 = t232211.now();
{
(void)({ const Value t232212 = g_95922; ({ const Value t232213[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_96042, NM(77), SITE(146160))) - num(s2_95920)) < 160.0))}; invoke(t232212, NM(3403), SITE(146161), t232213, uint32_t(4)); }); });
(void)({ const Value t232214 = gl_95921; ({ const Value t232215[] = {TX(351), f16272(q2_96042, ex_95944, ey_95945, ez_95946)}; invoke(t232214, NM(194), SITE(146162), t232215, uint32_t(2)); }); });
Value few_96043 = ({ const Value t232216 = get(q2_96042, NM(923), SITE(146163)); truthy(t232216) ? t232216 : Value(0.0); });
if (truthy(({ const Value t232218 = few_96043; !truthy(t232218) ? t232218 : Value((({ double t232217 = (num(get(q2_96042, NM(7), SITE(146164))) - num(ex_95944)); Jhypot(t232217, (num(get(q2_96042, NM(133), SITE(146165))) - num(ez_95946))); }) > 1100.0)); }))) {
(void)({ const Value t232219 = gl_95921; ({ const Value t232220[] = {get(q2_96042, NM(234), SITE(146166)), Value(0.0), few_96043}; invoke(t232219, NM(322), SITE(146167), t232220, uint32_t(3)); }); });
} else {
(void)({ const Value t232221 = gl_95921; ({ const Value t232222[] = {get(q2_96042, NM(234), SITE(146168)), few_96043, Value((num(get(get(q2_96042, NM(234), SITE(146169)), NM(140), SITE(146170))) - num(few_96043)))}; invoke(t232221, NM(322), SITE(146171), t232222, uint32_t(3)); }); });
}
}
}
(void)({ const Value t232223 = g_95922; ({ const Value t232224[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232223, NM(3403), SITE(146172), t232224, uint32_t(4)); }); });
}
}
(void)({ Value t232226; t232226 = ({ const Value t232227 = get(self, NM(340), SITE(146173)); if (t232227.none()) goto L232225; ({ const Value t232228[] = {near13_95975, wide4_95976, O2_95974}; invoke(t232227, NM(352), SITE(146174), t232228, uint32_t(3)); }); }); L232225: t232226; });
if (truthy(get(self, NM(340), SITE(146175)))) {
{
(void)({ const Value t232229 = gl_95921; ({ const Value t232230[] = {TX(2466)}; invoke(t232229, NM(625), SITE(146176), t232230, uint32_t(1)); }); });
(void)({ const Value t232231 = gl_95921; ({ const Value t232232[] = {TX(13513), listed({Value(0.0), Value(0.0), Value((G.SEE2_3830 * 0.98)), Value(0.0)})}; invoke(t232231, NM(194), SITE(146177), t232232, uint32_t(2)); }); });
}
}
(void)f16287(Value(function(w16291, "", 1, {gl_95921, near13_95975, s2_95920, O2_95974, lit7_95960, ex_95944, ey_95945, ez_95946}, 2)), glowing_95980, g_95922);
(void)({ const Value t232233 = gl_95921; ({ const Value t232234[] = {TX(13513), listed({Value(0.0), Value(0.0), Value((G.SEE2_3830 * 0.98)), Value(0.0)})}; invoke(t232233, NM(194), SITE(146178), t232234, uint32_t(2)); }); });
(void)({ Value t232236; t232236 = ({ const Value t232237 = get(self, NM(340), SITE(146179)); if (t232237.none()) goto L232235; ({ const Value t232238[] = {near13_95975, wide4_95976, O2_95974}; invoke(t232237, NM(3404), SITE(146180), t232238, uint32_t(3)); }); }); L232235: t232236; });
(void)({ const Value t232239 = gl_95921; ({ const Value t232240[] = {TX(2466)}; invoke(t232239, NM(625), SITE(146181), t232240, uint32_t(1)); }); });
if (truthy(({ const Value t232241 = get(st4_95917, NM(818), SITE(146182)); !truthy(t232241) ? t232241 : Value(!truthy(get(W9_95924, NM(117), SITE(146183)))); }))) {
{
(void)({ const Value t232242 = gl_95921; ({ const Value t232243[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232242, NM(194), SITE(146184), t232243, uint32_t(2)); }); });
Value yard4_96049 = ({ const Value t232246 = ({ const Value t232244 = self; ({ const Value t232245[] = {TX(2893), Value(function(w16293, "", 0, {K_95951, st4_95917, s2_95920, self}, 2))}; invoke(t232244, NM(316), SITE(146185), t232245, uint32_t(2)); }); }); truthy(t232246) ? t232246 : Value(array()); }); Value alive2_96050 = ({ const Value t232249 = ({ const Value t232247 = self; ({ const Value t232248[] = {TX(4127), Value(function(w16294, "", 0, {K_95951, st4_95917, s2_95920, self}, 2))}; invoke(t232247, NM(316), SITE(146186), t232248, uint32_t(2)); }); }); truthy(t232249) ? t232249 : Value(array()); });
(void)({ const Value t232250 = self; ({ const Value t232251[] = {TX(1908), Value(function(w16295, "", 0, {K_95951, s2_95920, yard4_96049, alive2_96050, self}, 2))}; invoke(t232250, NM(316), SITE(146187), t232251, uint32_t(2)); }); });
(void)({ const Value t232252 = self; ({ const Value t232253[] = {TX(1866), Value(function(w16296, "", 0, {K_95951, st4_95917, s2_95920, self}, 2))}; invoke(t232252, NM(316), SITE(146188), t232253, uint32_t(2)); }); });
(void)({ const Value t232254 = self; ({ const Value t232255[] = {TX(13563), Value(function(w16297, "", 0, {st4_95917, lit7_95960, self}, 2))}; invoke(t232254, NM(316), SITE(146189), t232255, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232259 = get(st4_95917, NM(818), SITE(146190)); !truthy(t232259) ? t232259 : ({ Value t232257; t232257 = ({ const Value t232258 = get(st4_95917, NM(117), SITE(146191)); if (t232258.none()) goto L232256; get(t232258, NM(1065), SITE(146192)); }); L232256: t232257; }); }))) {
{
(void)({ const Value t232260 = gl_95921; ({ const Value t232261[] = {TX(3047), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t232260, NM(194), SITE(146193), t232261, uint32_t(2)); }); });
(void)({ const Value t232262 = self; ({ const Value t232263[] = {TX(13564), Value(function(w16298, "", 0, {st4_95917, K_95951, L3_95952, self}, 2))}; invoke(t232262, NM(316), SITE(146194), t232263, uint32_t(2)); }); });
(void)({ const Value t232264 = self; ({ const Value t232265[] = {TX(1123), Value(function(w16299, "", 0, {st4_95917, self}, 2))}; invoke(t232264, NM(316), SITE(146195), t232265, uint32_t(2)); }); });
}
}
Value fwd_95983 = listed({Value(std::sin(num(get(me_95934, NM(120), SITE(146196))))), Value(0.0), Value((-std::cos(num(get(me_95934, NM(120), SITE(146197))))))}); Value rgt_95984 = listed({Value(std::cos(num(get(me_95934, NM(120), SITE(146198))))), Value(0.0), Value(std::sin(num(get(me_95934, NM(120), SITE(146199)))))}); double gust2_95985 = (truthy(get(here3_95953, NM(471), SITE(146201))) ? 0.0 : (truthy(get(here3_95953, NM(264), SITE(146200))) ? 0.5 : 1.0)); Value wind_95986 = ({ const Value t232266 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t232267[] = {Value(function(w16300, "", 1, {Value(gust2_95985), here3_95953, fwd_95983, rgt_95984}, 2))}; invoke(t232266, NM(16), SITE(146202), t232267, uint32_t(1)); }); }); Value v_95987 = ({ const Value t232268 = get(st4_95917, NM(182), SITE(146203)); truthy(t232268) ? t232268 : Value(0.0); });
(void)({ const Value t232269 = gl_95921; ({ const Value t232270[] = {TX(1793), made(SHAPE(2213), {Value(0.0), Value(150.0), ({ const Value t232271 = wind_95986; ({ const Value t232272[] = {Value(function(w16301, "", 1, {}, 2))}; invoke(t232271, NM(16), SITE(146204), t232272, uint32_t(1)); }); })})}; invoke(t232269, NM(625), SITE(146205), t232270, uint32_t(2)); }); });
for (Walk t232273(near13_95975); t232273.next();) { Value q2_96053 = t232273.now();
if (truthy(({ const Value t232275 = get(q2_96053, NM(859), SITE(146206)); !truthy(t232275) ? t232275 : Value(({ Value t232274 = get(q2_96053, NM(77), SITE(146207)); less(t232274, add(s2_95920, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t232276 = gl_95921; ({ const Value t232277[] = {get(q2_96053, NM(3328), SITE(146208))}; invoke(t232276, NM(946), SITE(146209), t232277, uint32_t(1)); }); });
(void)({ const Value t232278 = gl_95921; ({ const Value t232279[] = {TX(351), f16272(q2_96053, ex_95944, ey_95945, ez_95946)}; invoke(t232278, NM(194), SITE(146210), t232279, uint32_t(2)); }); });
(void)({ const Value t232280 = gl_95921; ({ const Value t232281[] = {get(q2_96053, NM(859), SITE(146211))}; invoke(t232280, NM(322), SITE(146212), t232281, uint32_t(1)); }); });
}
}
}
if (truthy(get(W9_95924, NM(117), SITE(146213)))) {
{
(void)({ const Value t232282 = gl_95921; ({ const Value t232283[] = {TX(2529), made(SHAPE(2214), {Value(0.0), ({ const Value t232287 = ({ Value t232285; t232285 = ({ const Value t232286 = get(st4_95917, NM(117), SITE(146214)); if (t232286.none()) goto L232284; get(t232286, NM(1133), SITE(146215)); }); L232284: t232285; }); !t232287.none() ? t232287 : Value(0.2); })})}; invoke(t232282, NM(625), SITE(146216), t232283, uint32_t(2)); }); });
for (Walk t232288(near13_95975); t232288.next();) { Value q2_96054 = t232288.now();
if (truthy(({ const Value t232289 = get(q2_96054, NM(1480), SITE(146217)); !truthy(t232289) ? t232289 : get(q2_96054, NM(3329), SITE(146218)); }))) {
{
(void)({ const Value t232290 = gl_95921; ({ const Value t232291[] = {get(q2_96054, NM(3329), SITE(146219))}; invoke(t232290, NM(946), SITE(146220), t232291, uint32_t(1)); }); });
(void)({ const Value t232292 = gl_95921; ({ const Value t232293[] = {TX(351), f16272(q2_96054, ex_95944, ey_95945, ez_95946)}; invoke(t232292, NM(194), SITE(146221), t232293, uint32_t(2)); }); });
(void)({ const Value t232294 = gl_95921; ({ const Value t232295[] = {get(q2_96054, NM(1480), SITE(146222))}; invoke(t232294, NM(322), SITE(146223), t232295, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t232296 = get(st4_95917, NM(818), SITE(146224)); !truthy(t232296) ? t232296 : Value(!truthy(get(st4_95917, NM(518), SITE(146225)))); }))) {
(void)({ const Value t232297 = self; ({ const Value t232298[] = {K_95951, L3_95952, st4_95917, s2_95920, side7_95933, wind_95986, time_95925}; invoke(t232297, NM(3405), SITE(146226), t232298, uint32_t(7)); }); });
}
double px3_95988 = (1.0 / (num(f3_95949) * num(dpr2_95961)));
(void)({ const Value t232299 = get(self, NM(1710), SITE(146227)); ({ const Value t232300[] = {self, K_95951, L3_95952, made(SHAPE(2215), {eye4_95942, listed({Value((num(element(fwd_95983, 0.0)) * num(v_95987))), Value((num(v_95987) * gr_95938)), Value((num(element(fwd_95983, 2.0)) * num(v_95987)))}), wind_95986, dt_95926, Value(px3_95988), get(self, NM(1720), SITE(146228)), Value((num(add(get(me_95934, NM(8), SITE(146229)), Value(0.02))) - num(ey_95945))), Value(gr_95938)})}; invoke(t232299, NM(322), SITE(146230), t232300, uint32_t(4)); }); });
(void)({ const Value t232301 = g_95922; ({ const Value t232302[] = {get(g_95922, NM(3339), SITE(146231))}; invoke(t232301, NM(1875), SITE(146232), t232302, uint32_t(1)); }); });
(void)({ const double t232303 = 0.0; set(self, NM(3381), Value(t232303), SITE(146233)); t232303; });
(void)({ const bool t232304 = !in__95930; set(self, NM(3375), Value(t232304), SITE(146234)); t232304; });
{
double k_96055 = (truthy(get(st4_95917, NM(818), SITE(146238))) ? ({ double t232310 = (truthy(({ Value t232308; t232308 = ({ const Value t232309 = get(W9_95924, NM(1789), SITE(146235)); if (t232309.none()) goto L232307; get(t232309, NM(264), SITE(146236)); }); L232307: t232308; })) ? (0.045 * num(({ const Value t232305[] = {v_95987, Value(9.0), Value(30.0)}; call(G.ease_227, undefined, t232305, uint32_t(3)); }))) : (0.17 * num(({ const Value t232306[] = {v_95987, Value(50.0), Value(90.0)}; call(G.ease_227, undefined, t232306, uint32_t(3)); })))); (t232310 * num(get(L3_95952, NM(218), SITE(146237)))); }) : 0.0);
(void)({ const double t232311 = k_96055; set(self, NM(399), Value(t232311), SITE(146239)); t232311; });
(void)({ const Value t232312 = ((k_96055 > 0.004) ? listed({Value(((num(element(fwd_95983, 0.0)) * num(v_95987)) * k_96055)), Value(((num(v_95987) * gr_95938) * k_96055)), Value(((num(element(fwd_95983, 2.0)) * num(v_95987)) * k_96055))}) : null); set(self, NM(851), t232312, SITE(146240)); t232312; });
}
(void)({ const Value t232313 = self; ({ const Value t232314[] = {near13_95975, K_95951, L3_95952, s2_95920, time_95925}; invoke(t232313, NM(72), SITE(146241), t232314, uint32_t(5)); }); });
(void)({ Value t232316; t232316 = ({ const Value t232317 = get(self, NM(340), SITE(146242)); if (t232317.none()) goto L232315; invoke(t232317, NM(1495), SITE(146243), nullptr, uint32_t(0)); }); L232315: t232316; });
if (truthy(get(W9_95924, NM(117), SITE(146244)))) {
(void)f4475(self, st4_95917);
}
for (Walk t232318(({ const Value t232320 = get(st4_95917, NM(3401), SITE(146245)); truthy(t232320) ? t232320 : Value(array()); })); t232318.next();) { const Value t232319 = listOf(t232318.now()); Value w2_96056 = element(t232319, 0.0); Value q2_96057 = element(t232319, 1.0);
(void)({ const Value t232321 = w2_96056; ({ const Value t232322[] = {self, q2_96057}; invoke(t232321, NM(3406), SITE(146246), t232322, uint32_t(2)); }); });
}
for (Walk t232323(({ const Value t232325 = get(get(self, NM(3366), SITE(146247)), NM(273), SITE(146248)); truthy(t232325) ? t232325 : Value(array()); })); t232323.next();) { const Value t232324 = listOf(t232323.now()); Value p_96058 = element(t232324, 0.0); Value c3_96059 = element(t232324, 1.0); Value a2_96060 = element(t232324, 2.0);
(void)({ const Value t232326 = self; ({ const Value t232327[] = {({ const Value t232328 = p_96058; ({ const Value t232329[] = {Value(function(w16302, "", 2, {self}, 2))}; invoke(t232328, NM(16), SITE(146249), t232329, uint32_t(1)); }); }), Value((1.1 + (({ Value t232330 = element(p_96058, 0.0); Jhypot(num(t232330), num(element(p_96058, 2.0))); }) * 0.006))), c3_96059, Value((num(a2_96060) * num(get(get(self, NM(3366), SITE(146250)), NM(218), SITE(146251)))))}; invoke(t232326, NM(853), SITE(146252), t232327, uint32_t(4)); }); });
}
if (truthy(get(st4_95917, NM(818), SITE(146253)))) {
(void)({ const Value t232331 = get(self, NM(1007), SITE(146254)); ({ const Value t232332[] = {self, K_95951, L3_95952, time_95925}; invoke(t232331, NM(329), SITE(146255), t232332, uint32_t(4)); }); });
}
(void)({ const Value t232333 = g_95922; ({ const Value t232334[] = {Value(false)}; invoke(t232333, NM(1725), SITE(146256), t232334, uint32_t(1)); }); });
(void)({ const Value t232335 = g_95922; ({ const Value t232336[] = {get(g_95922, NM(3297), SITE(146257)), get(g_95922, NM(3341), SITE(146258))}; invoke(t232335, NM(3342), SITE(146259), t232336, uint32_t(2)); }); });
(void)({ const Value t232337 = gl_95921; ({ const Value t232338[] = {TX(13515)}; invoke(t232337, NM(625), SITE(146260), t232338, uint32_t(1)); }); });
(void)({ const Value t232339 = g_95922; ({ const Value t232340[] = {element(get(get(get(get(gl_95921, NM(236), SITE(146261)), NM(329), SITE(146262)), NM(878), SITE(146263)), NM(53), SITE(146264)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232339, NM(1726), SITE(146265), t232340, uint32_t(4)); }); });
(void)({ const Value t232341 = gl_95921; ({ const Value t232342[] = {TX(13515), get(self, NM(3378), SITE(146266)), get(self, NM(3381), SITE(146267))}; invoke(t232341, NM(818), SITE(146268), t232342, uint32_t(3)); }); });
(void)({ const Value t232343 = g_95922; ({ const Value t232344[] = {Value(true)}; invoke(t232343, NM(1725), SITE(146269), t232344, uint32_t(1)); }); });
(void)({ const Value t232345 = g_95922; ({ const Value t232346[] = {get(g_95922, NM(3297), SITE(146270)), get(g_95922, NM(3298), SITE(146271))}; invoke(t232345, NM(3342), SITE(146272), t232346, uint32_t(2)); }); });
(void)({ const Value t232347 = self; ({ const Value t232348[] = {gl_95921, g_95922, made(SHAPE(2216), {v_95987, f3_95949, w_95918, h4_95919, Value(yh_95968), Value(gr_95938), up6_95937, Value((num(get(me_95934, NM(120), SITE(146273))) - num(yaw_95950))), ({ const Value t232350 = ({ const bool t232349 = !cock_95928; !t232349 ? Value(t232349) : get(st4_95917, NM(818), SITE(146274)); }); !truthy(t232350) ? t232350 : get(get(self, NM(1007), SITE(146275)), NM(872), SITE(146276)); }), ({ const bool t232351 = hood_95929; !t232351 ? Value(t232351) : hd_95931->v; }), K_95951, L3_95952})}; invoke(t232347, NM(351), SITE(146277), t232348, uint32_t(3)); }); });
if (truthy(({ const Value t232356 = ({ const Value t232355 = ({ Value t232353; t232353 = ({ const Value t232354 = get(W9_95924, NM(1789), SITE(146278)); if (t232354.none()) goto L232352; get(t232354, NM(264), SITE(146279)); }); L232352: t232353; }); !truthy(t232355) ? t232355 : Value(in__95930); }); !truthy(t232356) ? t232356 : get(st4_95917, NM(818), SITE(146280)); }))) {
(void)({ const Value t232357 = self; ({ const Value t232358[] = {TX(8863), Value(function(w16303, "", 0, {gl_95921, g_95922, s2_95920, me_95934, Value(hood_95929), Value(reinterpret_cast<uint64_t>(hd_95931), 0), Value(cock_95928), off3_95941, f3_95949, h4_95919, self}, 2))}; invoke(t232357, NM(316), SITE(146281), t232358, uint32_t(2)); }); });
}
if (truthy(get(W9_95924, NM(117), SITE(146282)))) {
{
(void)f4492(self, st4_95917, lit7_95960);
if (!in__95930) {
(void)f4495(self, st4_95917, lit7_95960);
}
}
}
for (Walk t232359(({ const Value t232361 = get(st4_95917, NM(3401), SITE(146283)); truthy(t232361) ? t232361 : Value(array()); })); t232359.next();) { const Value t232360 = listOf(t232359.now()); Value w2_96063 = element(t232360, 0.0); Value q2_96064 = element(t232360, 1.0);
{
(void)({ const Value t232362 = w2_96063; ({ const Value t232363[] = {self, q2_96064, time_95925, Value(in__95930)}; invoke(t232362, NM(833), SITE(146284), t232363, uint32_t(4)); }); });
if (!cock_95928) {
(void)({ const Value t232364 = w2_96063; ({ const Value t232365[] = {self, q2_96064, lit7_95960}; invoke(t232364, NM(596), SITE(146285), t232365, uint32_t(3)); }); });
}
}
}
(void)({ const Value t232366 = g_95922; ({ const Value t232367[] = {null}; invoke(t232366, NM(3288), SITE(146286), t232367, uint32_t(1)); }); });
(void)({ Value t232369; t232369 = ({ const Value t232370 = g_95922; const Value t232371 = get(t232370, NM(3407), SITE(146287)); if (t232371.none()) goto L232368; ({ const Value t232372[] = {get(g_95922, NM(3282), SITE(146288)), listed({get(g_95922, NM(3408), SITE(146289)), get(g_95922, NM(3409), SITE(146290))})}; call(t232371, t232370, t232372, uint32_t(2)); }); }); L232368: t232369; });
(void)({ Value t232375 = get(self, NM(661), SITE(146293)); ({ const Value t232374 = add(({ const Value t232373 = get(get(self, NM(661), SITE(146291)), NM(1011), SITE(146292)); truthy(t232373) ? t232373 : Value(0.0); }), Value(1.0)); set(t232375, NM(1011), t232374, SITE(146294)); t232374; }); });
if (truthy(({ const Value t232376 = get(st4_95917, NM(291), SITE(146295)); truthy(t232376) ? t232376 : Value(less(get(st4_95917, NM(639), SITE(146296)), Value(0.001), 2)); }))) {
(void)({ const Value t232377 = g_95922; invoke(t232377, NM(2667), SITE(146297), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t232378 = c2_95915; invoke(t232378, NM(31), SITE(146298), nullptr, uint32_t(0)); });
if (({ Value t232379 = get(st4_95917, NM(639), SITE(146299)); !equal(t232379, ({ 0.0; undefined; })); })) {
(void)({ const Value t232380 = get(st4_95917, NM(639), SITE(146300)); set(c2_95915, NM(45), t232380, SITE(146301)); t232380; });
}
(void)({ const bool t232381 = true; set(c2_95915, NM(1183), Value(t232381), SITE(146302)); t232381; });
if (truthy(get(self, NM(12), SITE(146303)))) {
{
(void)({ const Value t232382 = c2_95915; ({ const Value t232383[] = {add(Value((2.0 * num(get(box10_95916, NM(7), SITE(146304))))), w_95918), Value(0.0)}; invoke(t232382, NM(195), SITE(146305), t232383, uint32_t(2)); }); });
(void)({ const Value t232384 = c2_95915; ({ const Value t232385[] = {Value((-1.0)), Value(1.0)}; invoke(t232384, NM(170), SITE(146306), t232385, uint32_t(2)); }); });
}
}
(void)({ const Value t232386 = c2_95915; ({ const Value t232387[] = {get(self, NM(661), SITE(146307)), get(box10_95916, NM(7), SITE(146308)), get(box10_95916, NM(8), SITE(146309)), w_95918, h4_95919}; invoke(t232386, NM(46), SITE(146310), t232387, uint32_t(5)); }); });
(void)({ const Value t232388 = c2_95915; invoke(t232388, NM(38), SITE(146311), nullptr, uint32_t(0)); });
}
}
Value mixc17_95989 = get(K_95951, NM(249), SITE(146312));
if ((cock_95928 && (!truthy(get(self, NM(582), SITE(146313))) || (Jmod(num(get(self, NM(140), SITE(146314))), 20.0) == 0.0)))) {
(void)({ const Value t232391 = ({ const Value t232389 = self; ({ const Value t232390[] = {K_95951, L3_95952, s2_95920, tar__95956, visible_95957}; invoke(t232389, NM(3410), SITE(146315), t232390, uint32_t(5)); }); }); set(self, NM(582), t232391, SITE(146316)); t232391; });
}
if (cock_95928) {
(void)({ Value t232393 = get(self, NM(582), SITE(146318)); ({ const Value t232392 = (truthy(get(st4_95917, NM(818), SITE(146317))) ? f4941(self, K_95951, s2_95920, st4_95917) : null); set(t232393, NM(818), t232392, SITE(146319)); t232392; }); });
}
return made(SHAPE(2217), {here3_95953, (cock_95928 ? get(self, NM(582), SITE(146320)) : null), get(K_95951, NM(347), SITE(146321)), Value((num(w_95918) / 2.0)), Value((num(h4_95919) * 0.8)), Value((num(f3_95949) / num(back5_95932))), Value(false), null, L3_95952, Value(({ Value t232394 = get(K_95951, NM(1337), SITE(146322)); Jmax(num(t232394), num(get(K_95951, NM(1397), SITE(146323)))); })), get(K_95951, NM(1396), SITE(146324)), Value(function(w16304, "tone", 1, {}, 2)), TX(330), f3_95949, Value(yh_95968), Value(hy2_95948), get(gl_95921, NM(2670), SITE(146325)), mixc17_95989});
}
// function 139313
Value w16334(const Call& c) { (void)c;     Value a2_96297 = c[0]; Value b_96298 = c[1]; 
return Value(({ Value t233085 = get(get(element(b_96298, 1.0), NM(137), SITE(146978)), NM(3432), SITE(146979)); (num(t233085) - num(get(get(element(a2_96297, 1.0), NM(137), SITE(146980)), NM(3432), SITE(146981)))); }));
}
// constructor 139446
Value w16349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_96401 = c[0]; Value O2_96402 = c[1]; Value s2_96403 = c[2]; Value q2_96404 = c[3]; 
(void)({ const Value t233264 = P15_96401; set(self, NM(663), t233264, SITE(147070)); t233264; });
(void)({ const Value t233265 = O2_96402; set(self, NM(3433), t233265, SITE(147071)); t233265; });
(void)({ const Value t233266 = s2_96403; set(self, NM(77), t233266, SITE(147072)); t233266; });
(void)({ const Value t233267 = q2_96404; set(self, NM(581), t233267, SITE(147073)); t233267; });
const Value t233268 = listOf(get(q2_96404, NM(75), SITE(147074))); Value ue_96405 = element(t233268, 0.0); Value ve_96406 = element(t233268, 1.0); const Value t233269 = listOf(get(q2_96404, NM(203), SITE(147075))); Value uf_96407 = element(t233269, 0.0); Value vf_96408 = element(t233269, 1.0);
(void)({ const Value t233270 = ue_96405; set(self, NM(3434), t233270, SITE(147076)); t233270; });
(void)({ const Value t233272 = ({ const Value t233271 = get(q2_96404, NM(1474), SITE(147077)); truthy(t233271) ? t233271 : Value(84.0); }); set(self, NM(4), t233272, SITE(147078)); t233272; });
(void)({ const double t233274 = (({ double t233273 = G.F4_4421; (t233273 * num(get(self, NM(4), SITE(147079)))); }) / num(ue_96405)); set(self, NM(133), Value(t233274), SITE(147080)); t233274; });
(void)({ const Value t233276 = listed({listed({uf_96407, vf_96408}), listed({ue_96405, ve_96406}), listed({({ const Value t233275 = get(q2_96404, NM(202), SITE(147081)); truthy(t233275) ? t233275 : Value(88.0); }), get(q2_96404, NM(685), SITE(147082))})}); set(self, NM(48), t233276, SITE(147083)); t233276; });
(void)({ const double t233279 = ({ Value t233278 = get(self, NM(133), SITE(147084)); (num(t233278) - (({ double t233277 = G.F4_4421; (t233277 * num(get(self, NM(4), SITE(147085)))); }) / 92.0)); }); set(self, NM(352), Value(t233279), SITE(147086)); t233279; });
(void)({ const Value t233281 = ({ const Value t233280 = get(q2_96404, NM(793), SITE(147087)); truthy(t233280) ? t233280 : glue({ue_96405, TX(1), ve_96406, TX(9318), add(ue_96405, Value(0.8)), TX(1), Value((num(ve_96406) - 2.4)), TX(220), add(ue_96405, Value(0.4)), TX(1), Value((num(ve_96406) - 11.0)), TX(220), Value((num(ue_96405) - 3.0)), TX(1), Value((num(ve_96406) - 20.0)), TX(220), Value((num(ue_96405) - 5.0)), TX(13573)}); }); set(self, NM(793), t233281, SITE(147088)); t233281; });
return self;
}
// tube7 140353
Value f16435(Value t_96760, double w_96761, Value P15_96748, Value D10_96747) { 
(void)({ const Value t234555 = P15_96748; ({ const Value t234556[] = {({ const Value t234557 = D10_96747; ({ const Value t234558[] = {t_96760, Value(false)}; invoke(t234557, NM(236), SITE(147730), t234558, uint32_t(2)); }); }), Value((w_96761 + 0.7)), TX(1477), Value(0.6)}; invoke(t234555, NM(198), SITE(147731), t234556, uint32_t(4)); }); });
(void)({ const Value t234559 = P15_96748; ({ const Value t234560[] = {({ const Value t234561 = D10_96747; ({ const Value t234562[] = {t_96760, Value(false)}; invoke(t234561, NM(236), SITE(147732), t234562, uint32_t(2)); }); }), Value(w_96761), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t234559, NM(198), SITE(147733), t234560, uint32_t(4)); }); });
(void)({ const Value t234563 = P15_96748; ({ const Value t234564[] = {({ const Value t234565 = D10_96747; ({ const Value t234566[] = {({ const Value t234567 = t_96760; ({ const Value t234568[] = {Value(function(w16436, "", 1, {Value(w_96761)}, 2))}; invoke(t234567, NM(16), SITE(147734), t234568, uint32_t(1)); }); }), Value(false)}; invoke(t234565, NM(236), SITE(147735), t234566, uint32_t(2)); }); }), Value((w_96761 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t234563, NM(198), SITE(147736), t234564, uint32_t(4)); }); });
return undefined;
}
// function 140556
Value w16451(const Call& c) { (void)c;     const Value t234835 = listOf(c[0]); Value u_96815 = element(t234835, 0.0); Value v_96816 = element(t234835, 1.0); 
return listed({u_96815, Value((num(v_96816) - 0.9))});
}
// blank2 141150
Value w16481(const Call& c) { Globals& G = *now_; (void)c;     Value el2_96911 = c[0]; 
Value c2_96912 = ({ const Value t235514 = el2_96911; ({ const Value t235515[] = {TX(19), G.LIVE4_4452}; invoke(t235514, NM(41), SITE(148197), t235515, uint32_t(2)); }); });
(void)({ const Value t235516 = c2_96912; invoke(t235516, NM(31), SITE(148198), nullptr, uint32_t(0)); });
(void)({ const Value t235517 = c2_96912; ({ const Value t235518[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t235517, NM(1069), SITE(148199), t235518, uint32_t(6)); }); });
(void)({ const Value t235519 = c2_96912; ({ const Value t235520[] = {Value(0.0), Value(0.0), get(el2_96911, NM(27), SITE(148200)), get(el2_96911, NM(40), SITE(148201))}; invoke(t235519, NM(1814), SITE(148202), t235520, uint32_t(4)); }); });
return c2_96912;
}
// pick 143043
Value w16651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_97604 = c[0]; Value list5_97605 = c[1]; 
Value old3_97606 = ({ const Value t237218 = element(get(self, NM(1297), SITE(149585)), name_97604); truthy(t237218) ? t237218 : ({ Value t237217 = get(self, NM(1297), SITE(149586)); ({ const Value t237216 = Value(array()); put(t237217, name_97604, t237216); t237216; }); }); });
Value w_97607 = Value(0.0);
for (Walk t237219(list5_97605); t237219.next();) { Value q2_97609 = t237219.now();
if (!truthy(({ const Value t237220 = old3_97606; ({ const Value t237221[] = {element(q2_97609, 1.0)}; invoke(t237220, NM(292), SITE(149587), t237221, uint32_t(1)); }); }))) {
(void)(w_97607 = ({ Value t237222 = w_97607; add(t237222, element(q2_97609, 0.0)); }));
}
}
if (!truthy(w_97607)) {
{
(void)({ const double t237223 = 0.0; set(old3_97606, NM(54), Value(t237223), SITE(149588)); t237223; });
return ({ const Value t237224 = self; ({ const Value t237225[] = {name_97604, list5_97605}; invoke(t237224, NM(946), SITE(149589), t237225, uint32_t(2)); }); });
}
}
double r_97608 = ({ Value t237226 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); (num(t237226) * num(w_97607)); });
for (Walk t237227(list5_97605); t237227.next();) { Value q2_97610 = t237227.now();
if (((less(element(q2_97610, 0.0), Value(0.0), 1) && !truthy(({ const Value t237228 = old3_97606; ({ const Value t237229[] = {element(q2_97610, 1.0)}; invoke(t237228, NM(292), SITE(149590), t237229, uint32_t(1)); }); }))) && ((r_97608 = ({ double t237230 = r_97608; (t237230 - num(element(q2_97610, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t237231 = old3_97606; ({ const Value t237232[] = {element(q2_97610, 1.0)}; invoke(t237231, NM(2), SITE(149591), t237232, uint32_t(1)); }); });
if (({ Value t237233 = lengthOf(old3_97606, SITE(149592)); less(t237233, Value(Jmin(2.0, (num(lengthOf(list5_97605, SITE(149593))) - 1.0))), 1); })) {
(void)({ const Value t237234 = old3_97606; invoke(t237234, NM(257), SITE(149594), nullptr, uint32_t(0)); });
}
return element(q2_97610, 1.0);
}
}
}
return element(element(list5_97605, 0.0), 1.0);
}
// spin 144009
Value f16709(Value q2_98103, Value a2_98104, Value x_98088, Value ox_98096, Value k_98092, Value y_98097) { 
(void)({ const Value t239103 = x_98088; ({ const Value t239104[] = {add(ox_98096, Value((num(q2_98103) * num(k_98092)))), y_98097}; invoke(t239103, NM(195), SITE(151154), t239104, uint32_t(2)); }); });
(void)({ const Value t239105 = x_98088; ({ const Value t239106[] = {a2_98104}; invoke(t239105, NM(583), SITE(151155), t239106, uint32_t(1)); }); });
(void)({ const Value t239107 = x_98088; ({ const Value t239108[] = {Value(({ double t239109 = (-num(ox_98096)); (t239109 - (num(q2_98103) * num(k_98092))); })), Value((-num(y_98097)))}; invoke(t239107, NM(195), SITE(151156), t239108, uint32_t(2)); }); });
return undefined;
}
// stop 145141
Value w16782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_98700 = get(self, NM(527), SITE(152538));
return Value((num(({ Value t240660 = get(f3_98700, NM(561), SITE(152539)); add(t240660, ({ const Value t240659 = ({ Value t240657; t240657 = ({ const Value t240658 = get(self, NM(1109), SITE(152540)); if (t240658.none()) goto L240656; get(t240658, NM(251), SITE(152541)); }); L240656: t240657; }); truthy(t240659) ? t240659 : Value(0.0); })); })) - 0.1));
}
// m3 145907
Value f16866(Value a2_99150, Value b_99151, double e_99148) { 
return add(a2_99150, Value(((num(b_99151) - num(a2_99150)) * e_99148)));
}
// X 146233
double f16880(Value m3_99306, double P15_99299, Value FIN_99294, Value end_99293, double W9_99300) { Globals& G = *now_; 
return (P15_99299 + ((less(m3_99306, FIN_99294, 2) ? (num(({ const Value t242453[] = {Value((num(m3_99306) / num(FIN_99294)))}; call(G.clamp22_4603, undefined, t242453, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t242454[] = {Value(({ double t242455 = (num(m3_99306) - num(FIN_99294)); (t242455 / (num(end_99293) - num(FIN_99294))); }))}; call(G.clamp22_4603, undefined, t242454, uint32_t(1)); })) * 0.2))) * W9_99300));
}
// inPlay 146480
Value w16893(const Call& c) { (void)c;     Value cars6_99370 = c[0]; 
return ({ const Value t242579 = ({ Arr* t242578 = array(1); spread(t242578, cars6_99370); Value{t242578}; }); ({ const Value t242580[] = {Value(function(w16894, "", 1, {}, 2))}; invoke(t242579, NM(52), SITE(154431), t242580, uint32_t(1)); }); });
}
// function 146481
Value w16895(const Call& c) { (void)c;     Value c2_99372 = c[0]; 
return Value(equal(get(get(c2_99372, NM(1196), SITE(154434)), NM(3598), SITE(154435)), Value(2.0)));
}
// db 147252
Value w17002(const Call& c) { (void)c;     Value x_99618 = c[0]; 
return Value(Jpow(10.0, (num(x_99618) / 20.0)));
}
// at13 148282
Value w17109(const Call& c) { (void)c;     Value e_99946 = c[0]; Value r_99947 = restArgs(c, 1); 
return Value((truthy(({ const Value t244833 = r_99947; ({ const Value t244834[] = {get(e_99946, NM(393), SITE(156645))}; invoke(t244833, NM(292), SITE(156646), t244834, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 148360
Value w17181(const Call& c) { Globals& G = *now_; (void)c;     Value e_100024 = c[0]; 
return Value(({ double t245384 = ({ Value t245381 = ({ const Value t245379[] = {e_100024, TX(7793), TX(14128), TX(14130)}; call(G.at13_4690, undefined, t245379, uint32_t(4)); }); (num(t245381) * ({ double t245380 = (num(get(e_100024, NM(3724), SITE(156917))) * 1.3); (t245380 + (0.4 * num(get(e_100024, NM(278), SITE(156918))))); })); }); (t245384 * num(({ const Value t245382 = e_100024; ({ const Value t245383[] = {Value(58.0), Value(215.0)}; invoke(t245382, NM(411), SITE(156919), t245383, uint32_t(2)); }); }))); }));
}
// function 148375
Value w17195(const Call& c) { Globals& G = *now_; (void)c;     Value e_100038 = c[0]; 
return Value((({ Value t245469 = ({ Value t245466 = ({ const Value t245464[] = {e_100038, TX(1950)}; call(G.at13_4690, undefined, t245464, uint32_t(2)); }); add(t245466, Value((0.6 * num(({ const Value t245465[] = {e_100038, TX(8070), TX(14136), TX(14134), TX(8066)}; call(G.at13_4690, undefined, t245465, uint32_t(5)); }))))); }); (num(t245469) * num(({ Value t245468 = ({ Value t245467 = get(e_100038, NM(278), SITE(156953)); add(t245467, get(e_100038, NM(3725), SITE(156954))); }); add(t245468, Value((0.35 * num(get(e_100038, NM(341), SITE(156955)))))); }))); }) * 0.7));
}
// function 148413
Value w17229(const Call& c) { (void)c;     Value e_100072 = c[0]; 
return Value((({ Value t245681 = ({ const Value t245677 = e_100072; ({ const Value t245678[] = {TX(56), TX(204), TX(3378)}; invoke(t245677, NM(53), SITE(157066), t245678, uint32_t(3)); }); }); (num(t245681) * num(({ const Value t245679 = e_100072; ({ const Value t245680[] = {Value((-1.0)), Value(3.0)}; invoke(t245679, NM(394), SITE(157067), t245680, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148533
Value w17332(const Call& c) { Globals& G = *now_; (void)c;     Value e_100178 = c[0]; 
return ({ const Value t246293 = ({ const Value t246292[] = {Value(18.0), Value(22.0)}; call(G.run6_4707, undefined, t246292, uint32_t(2)); }); ({ const Value t246294[] = {e_100178}; call(t246293, undefined, t246294, uint32_t(1)); }); });
}
// function 148612
Value w17366(const Call& c) { (void)c;     Value e_100217 = c[0]; 
return Value(({ double t246548 = ({ double t246547 = ({ Value t246544 = ({ const Value t246540 = e_100217; ({ const Value t246541[] = {TX(14122), TX(1849)}; invoke(t246540, NM(53), SITE(157461), t246541, uint32_t(2)); }); }); (num(t246544) * num(({ const Value t246542 = e_100217; ({ const Value t246543[] = {Value(1.0), Value(8.0)}; invoke(t246542, NM(394), SITE(157462), t246543, uint32_t(2)); }); }))); }); (t246547 * num(({ const Value t246545 = e_100217; ({ const Value t246546[] = {Value(150.0), Value(270.0)}; invoke(t246545, NM(411), SITE(157463), t246546, uint32_t(2)); }); }))); }); (t246548 * (truthy(get(e_100217, NM(3147), SITE(157464))) ? 0.02 : 0.09)); }));
}
// function 148715
Value w17475(const Call& c) { (void)c;     Value e_100326 = c[0]; 
return ({ const Value t247298 = e_100326; ({ const Value t247299[] = {TX(222)}; invoke(t247298, NM(53), SITE(157884), t247299, uint32_t(1)); }); });
}
// between 148763
Value w17484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t247370 = listOf(c[0]); Value a2_100337 = element(t247370, 0.0); Value b_100338 = element(t247370, 1.0); 
return add(a2_100337, Value(({ double t247372 = (num(b_100338) - num(a2_100337)); (t247372 * num(({ const Value t247371 = self; invoke(t247371, NM(1295), SITE(157950), nullptr, uint32_t(0)); }))); })));
}
// function 149069
Value w17526(const Call& c) { (void)c;   const Value old3_100485 = c.fn->held_()[0];  Value k2_100498 = c[0]; 
return Value(less(({ const Value t248024[] = {k2_100498}; call(old3_100485, undefined, t248024, uint32_t(1)); }), Value(64.0), 1));
}
// ring7 149125
Value w17537(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_100520 = c.fn->held_()[0];  Value k_100538 = c[0]; Value wait_100539 = c[1]; Value rate_100540 = c[2]; Value L3_100541 = c[3]; 
return ({ const Value t248136 = get(self, NM(2002), SITE(158644)); ({ const Value t248137[] = {made(SHAPE(2346), {add(get(self, NM(147), SITE(158645)), wait_100539), Value(function(w17538, "do", 0, {k_100538, C6_100520, L3_100541, rate_100540, self}, 2))})}; invoke(t248136, NM(2), SITE(158646), t248137, uint32_t(1)); }); });
}
// own9 149125
Value w17539(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_100520 = c.fn->held_()[0];  Value k_100542 = c[0]; Value n4_100543 = c[1]; 
Value B13_100544 = ({ const Value t248144 = self; ({ const Value t248145[] = {k_100542}; invoke(t248144, NM(3753), SITE(158655), t248145, uint32_t(1)); }); });
return element(B13_100544, ({ double t248148 = double(i32(({ Value t248147 = ({ const Value t248146[] = {get(C6_100520, NM(131), SITE(158656)), n4_100543}; call(G.hash_228, undefined, t248146, uint32_t(2)); }); (num(t248147) * num(lengthOf(B13_100544, SITE(158657)))); })) | i32(0.0)); Jmod(t248148, num(lengthOf(B13_100544, SITE(158658)))); }));
}
// level2 150438
Value w17673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_101119 = num(c.fn->held_()[0]);  Value spl_101127 = c[0]; 
return Value(({ Value t250280 = ({ const Value t250279[] = {Value(((((-18.0) + (0.7 * (num(spl_101127) - 45.0))) + 8.0) + ear_101119))}; call(G.db2_4723, undefined, t250279, uint32_t(1)); }); (num(t250280) * num(get(self, NM(873), SITE(160722)))); }));
}
// function 150583
Value w17687(const Call& c) { (void)c;   const Value r_101160 = c.fn->held_()[0];  Value k_101167 = c[0]; 
return element(r_101160, k_101167);
}
// open11 150875
static Sleeper g17729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_101284 = c.fn->held_()[0]; const Value on13_101280 = c.fn->held_()[1]; const Value more7_101283 = c.fn->held_()[2]; Value who4_101304 = c[0]; Value name_101305 = c[1]; 
Value j_101306 = (co_await Wait{({ const Value t250802[] = {f17726(add(name_101305, TX(14236)))}; call(global(NM(1234), SITE(161183)), undefined, t250802, uint32_t(1)); })});
if (!truthy(get(j_101306, NM(1241), SITE(161184)))) {
co_return undefined;
}
Value d_101307 = (co_await Wait{({ const Value t250803 = j_101306; invoke(t250803, NM(1242), SITE(161185), nullptr, uint32_t(0)); })}); Value files_101308 = ({ const Value t250804 = get(d_101307, NM(560), SITE(161186)); truthy(t250804) ? t250804 : listed({add(name_101305, TX(14112))}); }); Value all6_101309 = ({ const Value t250805 = global(NM(50), SITE(161187)); ({ const Value t250806[] = {({ const Value t250807 = get(d_101307, NM(3638), SITE(161188)); truthy(t250807) ? t250807 : d_101307; })}; invoke(t250805, NM(51), SITE(161189), t250806, uint32_t(1)); }); });
for (Walk t250808(all6_101309); t250808.next();) { const Value t250809 = listOf(t250808.now()); Value id_101313 = element(t250809, 0.0); Value c2_101314 = element(t250809, 1.0);
(void)({ const Value t250817 = ({ const Value t250811 = get(self, NM(285), SITE(161190)); const Value t250812 = add(who4_101304, ({ const Value t250813 = id_101313; ({ const Value t250814[] = {Value(0.0), ({ const Value t250815 = id_101313; ({ const Value t250816[] = {TX(2846)}; invoke(t250815, NM(1061), SITE(161191), t250816, uint32_t(1)); }); })}; invoke(t250813, NM(226), SITE(161192), t250814, uint32_t(2)); }); })); Value t250810 = element(t250811, t250812); if (!truthy(t250810)) { t250810 = Value(array()); put(t250811, t250812, t250810); } t250810; }); ({ const Value t250818[] = {({ const Value t250819 = element(c2_101314, 4.0); !t250819.none() ? t250819 : Value(0.2); })}; invoke(t250817, NM(2), SITE(161193), t250818, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t250820[] = {who4_101304, element(files_101308, 0.0), f17730(Value(0.0), all6_101309), ({ const Value t250821 = get(d_101307, NM(1614), SITE(161194)); truthy(t250821) ? t250821 : Value(24000.0); })}; call(take3_101284, undefined, t250820, uint32_t(4)); })});
for (Walk t250822(({ const Value t250823 = get(d_101307, NM(1730), SITE(161195)); truthy(t250823) ? t250823 : Value(array()); })); t250822.next();) { Value n3_101315 = t250822.now();
if (truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t250826 = ({ const Value t250824[] = {who4_101304, element(files_101308, n3_101315), f17730(n3_101315, all6_101309), ({ const Value t250825 = get(d_101307, NM(1614), SITE(161196)); truthy(t250825) ? t250825 : Value(24000.0); })}; call(take3_101284, undefined, t250824, uint32_t(4)); }); ({ const Value t250827[] = {Value(function(w17732, "", 1, {files_101308, n3_101315}, 2))}; invoke(t250826, NM(2643), SITE(161197), t250827, uint32_t(1)); }); })});
}
}
(void)({ const Value t250830 = ({ const Value t250828 = files_101308; ({ const Value t250829[] = {Value(1.0)}; invoke(t250828, NM(226), SITE(161198), t250829, uint32_t(1)); }); }); ({ const Value t250831[] = {Value(function(w17733, "", 2, {d_101307, more7_101283, who4_101304, all6_101309}, 2))}; invoke(t250830, NM(21), SITE(161199), t250831, uint32_t(1)); }); });
co_return undefined;
}
Value w17729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151002
Value w17770(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_101421 = c[0]; 
return ({ const Value t251138 = ({ const Value t251136 = G.ONCE2_4759; ({ const Value t251137[] = {w_101421}; invoke(t251136, NM(57), SITE(161406), t251137, uint32_t(1)); }); }); !truthy(t251138) ? t251138 : element(get(get(self, NM(663), SITE(161407)), NM(549), SITE(161408)), w_101421); });
}
// function 151452
Value w17839(const Call& c) { (void)c;   const Value l_101618 = c.fn->held_()[0];  Value n3_101624 = c[0]; 
return ({ const Value t251708 = l_101618; ({ const Value t251709[] = {Value(function(w17840, "", 3, {n3_101624}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t251708, NM(459), SITE(162013), t251709, uint32_t(2)); }); });
}
// function 152864
Value w17965(const Call& c) { (void)c;      
return Value(0.0);
}
// yo 153104
Value f17995(double o_102601, Value far7_102581, double y02_102577, Value near13_102580) { 
return ((o_102601 < (-3.7)) ? add(far7_102581, Value((((o_102601 + 3.7) * (num(far7_102581) - y02_102577)) / 3.25))) : add(near13_102580, Value(((o_102601 * (num(near13_102580) - num(far7_102581))) / 3.7))));
}
// thirsty 154506
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_103119 = c[0]; 
Value n3_103120 = ({ const Value t256174 = get(self, NM(144), SITE(166224)); ({ const Value t256175[] = {get(self, NM(1798), SITE(166225)), TX(40)}; invoke(t256174, NM(414), SITE(166226), t256175, uint32_t(2)); }); }); Value dry6_103121 = ({ Value t256177; t256177 = ({ const Value t256179 = get(({ const Value t256178 = get(self, NM(3587), SITE(166227)); invoke(t256178, NM(3871), SITE(166228), nullptr, uint32_t(0)); }), NM(2375), SITE(166229)); if (t256179.none()) goto L256176; get(t256179, NM(457), SITE(166230)); }); L256176: t256177; });
return (truthy(n3_103120) ? listed({(truthy(dry6_103121) ? glue({TX(14385), ({ const Value t256180[] = {Value(({ Value t256181 = get(n3_103120, NM(77), SITE(166231)); (num(t256181) - num(get(self, NM(1798), SITE(166232)))); }))}; call(d_103119, undefined, t256180, uint32_t(1)); })}) : glue({TX(14386), ({ const Value t256182[] = {Value(({ Value t256183 = get(n3_103120, NM(77), SITE(166233)); (num(t256183) - num(get(self, NM(1798), SITE(166234)))); }))}; call(d_103119, undefined, t256182, uint32_t(1)); })})), (truthy(dry6_103121) ? TX(5008) : TX(2))}) : null);
}
// step 154952
Value w18176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_103379 = c[0]; Value now4_103380 = c[1]; 
double dt_103381 = (truthy(get(self, NM(147), SITE(167088))) ? Jmin(0.2, ((num(now4_103380) - num(get(self, NM(147), SITE(167087)))) / 1000.0)) : 0.0);
(void)({ const Value t256930 = now4_103380; set(self, NM(147), t256930, SITE(167089)); t256930; });

if (equal(get(self, NM(580), SITE(167090)), null)) {
{
(void)({ const double t256931 = f18177(raw_103379); set(self, NM(580), Value(t256931), SITE(167091)); t256931; });
(void)({ const Value t256932 = raw_103379; set(self, NM(182), t256932, SITE(167092)); t256932; });
}
}
(void)({ const Value t256933 = self; const Value t256935 = get(t256933, NM(182), SITE(167093)); const Value t256936 = add(t256935, Value(((num(raw_103379) - num(get(self, NM(182), SITE(167094)))) * (1.0 - std::exp(((-dt_103381) / 0.05)))))); set(t256933, NM(182), t256936, SITE(167095)); t256936; });
double d_103383 = ({ Value t256937 = get(self, NM(182), SITE(167096)); (num(t256937) - num(get(self, NM(580), SITE(167097)))); });
(void)({ const double t256938 = d_103383; set(self, NM(2470), Value(t256938), SITE(167098)); t256938; });
if ((std::fabs(d_103383) < G.BACK5_4839)) {
{
(void)({ const double t256939 = 0.0; set(self, NM(951), Value(t256939), SITE(167099)); t256939; });
(void)({ const double t256940 = f18177(add(get(self, NM(580), SITE(167100)), Value((d_103383 * (1.0 - std::exp(((-dt_103381) / 6.0))))))); set(self, NM(580), Value(t256940), SITE(167101)); t256940; });
}
}
if ((!truthy(get(self, NM(951), SITE(167102))) && (std::fabs(d_103383) > G.OUT4_4838))) {
{
(void)({ const double t256941 = Jsign(d_103383); set(self, NM(951), Value(t256941), SITE(167103)); t256941; });
if (truthy(({ const Value t256942 = self; invoke(t256942, NM(1622), SITE(167104), nullptr, uint32_t(0)); }))) {
(void)({ const Value t256943 = self; ({ const Value t256944[] = {get(self, NM(951), SITE(167105))}; invoke(t256943, NM(2432), SITE(167106), t256944, uint32_t(1)); }); });
}
}
}
return undefined;
}
// clamp30 155996
Value w18285(const Call& c) { (void)c;     Value x_103846 = c[0]; Value t258126 = c[1]; if (t258126.undef()) t258126 = Value(0.0); Value a2_103847 = t258126; Value t258127 = c[2]; if (t258127.undef()) t258127 = Value(1.0); Value b_103848 = t258127; 
return (less(x_103846, a2_103847, 0) ? a2_103847 : (less(x_103846, b_103848, 1) ? b_103848 : x_103846));
}
// comes 156743
Value w18313(const Call& c) { (void)c;     Value x_103913 = c[0]; 
return Value((!!truthy(get(get(x_103913, NM(196), SITE(168290)), NM(2057), SITE(168291))) && !equal(get(get(get(x_103913, NM(77), SITE(168292)), NM(2039), SITE(168293)), NM(75), SITE(168294)), TX(3010))));
}
// act 156889
Value w18353(const Call& c) { (void)c;     Value x_103948 = c[0]; Value k_103949 = c[1]; 
(void)({ Value t258317 = get(x_103948, NM(196), SITE(168314)); ({ const double t258316 = (equal(k_103949, TX(14711)) ? 1.0 : 0.0); set(t258317, NM(74), Value(t258316), SITE(168315)); t258316; }); });
return undefined;
}
// then 157012
Value w18390(const Call& c) { Globals& G = *now_; (void)c;     Value x_103979 = c[0]; Value k_103980 = c[1]; 
return (equal(k_103980, TX(2528)) ? listed({listed({TX(14583), TX(14857), TX(14858)}), listed({TX(2), TX(14859)})}) : (equal(k_103980, TX(8599)) ? listed({listed({TX(2930), TX(14860), TX(2426)}), listed({TX(2), TX(14861)})}) : listed({listed({TX(2), TX(14862)}), listed({TX(14583), TX(14863), TX(14864)}), listed({TX(2931), TX(14865), TX(14866)}), listed({TX(1446), TX(3015)}), listed({TX(2), TX(14867)}), listed({TX(2), TX(14868)}), listed({TX(2), TX(14869)}), listed({TX(2), glue({({ const Value t258333[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258333, uint32_t(1)); }), TX(14870)})})})));
}
// function 157640
Value w18587(const Call& c) { (void)c;     Value x_104172 = c[0]; 
return Value((less(get(x_104172, NM(140), SITE(168654)), Value(2.0), 1) && less(get(x_104172, NM(140), SITE(168655)), Value(18.0), 0)));
}
// has7 158166
Value w18648(const Call& c) { (void)c;     Value car3_104285 = c[0]; Value f3_104286 = c[1]; 
return ({ const Value t258652 = get(car3_104285, NM(1968), SITE(168735)); ({ const Value t258653[] = {Value(function(w18649, "", 1, {f3_104286}, 2))}; invoke(t258652, NM(55), SITE(168736), t258653, uint32_t(1)); }); });
}
// hornOf 158358
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104412 = c[0]; 
return (truthy(({ const Value t258865 = car3_104412; !truthy(t258865) ? t258865 : ({ const Value t258864[] = {get(car3_104412, NM(815), SITE(168890))}; call(G.hornAt_5044, undefined, t258864, uint32_t(1)); }); })) ? get(car3_104412, NM(815), SITE(168889)) : Value(0.0));
}
// function 158630
Value w18750(const Call& c) { (void)c;     Value q2_104471 = c[0]; 
return Value(equal(get(q2_104471, NM(158), SITE(168990)), TX(1339)));
}
// title 158816
Value w18822(const Call& c) { (void)c;      
return TX(15611);
}
// text 158816
Value w18823(const Call& c) { (void)c;      
return TX(15612);
}
// ok 158821
Value w18844(const Call& c) { (void)c;     Value s2_104556 = c[0]; 
return ({ const bool t259158 = ((!truthy(get(s2_104556, NM(2080), SITE(169123))) && !truthy(get(s2_104556, NM(2081), SITE(169124)))) && less(get(s2_104556, NM(2013), SITE(169125)), Value(0.0), 1)); !t259158 ? Value(t259158) : ({ const Value t259156 = get(s2_104556, NM(1417), SITE(169126)); ({ const Value t259157[] = {Value(function(w18845, "", 1, {s2_104556}, 2))}; invoke(t259156, NM(55), SITE(169127), t259157, uint32_t(1)); }); }); });
}
// function 158962
Value w18862(const Call& c) { Globals& G = *now_; (void)c;     Value x_104584 = c[0]; 
return Value(equal(get(({ Value t259212 = G.FAULTS_4950; element(t259212, get(x_104584, NM(196), SITE(169162))); }), NM(1759), SITE(169163)), TX(2949)));
}
// dayOf3 160797
Value w19014(const Call& c) { (void)c;     Value s2_104980 = c[0]; 
return (truthy(get(s2_104980, NM(2090), SITE(170252))) ? (truthy(({ const Value t260613 = ({ const Value t260611 = listed({TX(3272), TX(3273)}); ({ const Value t260612[] = {get(get(s2_104980, NM(2090), SITE(170247)), NM(56), SITE(170248))}; invoke(t260611, NM(292), SITE(170249), t260612, uint32_t(1)); }); }); truthy(t260613) ? t260613 : Value(equal(get(get(s2_104980, NM(2090), SITE(170250)), NM(1789), SITE(170251)), TX(213))); })) ? TX(3007) : (equal(({ Value t260609; t260609 = ({ const Value t260610 = get(get(s2_104980, NM(2090), SITE(170244)), NM(336), SITE(170245)); if (t260610.none()) goto L260608; get(t260610, NM(128), SITE(170246)); }); L260608: t260609; }), TX(3276)) ? TX(15881) : TX(3006))) : TX(2));
}
// ran 160858
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value e_105002 = c[0]; 
Value l_105003 = ({ const Value t260653 = get(e_105002, NM(1969), SITE(170313)); ({ const Value t260654[] = {Value((-1.0))}; invoke(t260653, NM(53), SITE(170314), t260654, uint32_t(1)); }); });
return (truthy(l_105003) ? ({ Arr* t260655 = array(3); t260655->push(listed({TX(15904), (truthy(({ const Value t260657 = get(l_105003, NM(1496), SITE(170316)); truthy(t260657) ? t260657 : Value(!looseEqual(get(l_105003, NM(2107), SITE(170317)), null)); })) ? ({ const Value t260656[] = {get(l_105003, NM(1496), SITE(170315)), Value(3.0)}; call(G.sec5_4919, undefined, t260656, uint32_t(2)); }) : TX(3464))})); t260655->push(listed({TX(15905), (looseEqual(get(l_105003, NM(2107), SITE(170319)), null) ? TX(3464) : ({ const Value t260658[] = {get(l_105003, NM(2107), SITE(170318)), Value(3.0)}; call(G.sec5_4919, undefined, t260658, uint32_t(2)); }))})); spread(t260655, (truthy(get(l_105003, NM(2109), SITE(170321))) ? listed({listed({TX(15906), ({ const Value t260659[] = {get(l_105003, NM(2109), SITE(170320))}; call(G.sec5_4919, undefined, t260659, uint32_t(1)); })})}) : Value(array()))); Value{t260655}; }) : Value(array()));
}
// function 160971
Value w19077(const Call& c) { (void)c;   const Value c2_105101 = c.fn->held_()[0];  Value x_105122 = c[0]; 
return Value(!equal(x_105122, c2_105101));
}
// diary 161078
Value w19170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105282 = c[0]; 
Value k_105283 = ({ const Value t262019 = G.TALE_5184; ({ const Value t262020[] = {s2_105282}; invoke(t262019, NM(1932), SITE(171716), t262020, uint32_t(1)); }); }); Value t_105284 = ({ const Value t262024 = ({ Value t262022; t262022 = ({ const Value t262023 = get(s2_105282, NM(2039), SITE(171717)); if (t262023.none()) goto L262021; get(t262023, NM(1385), SITE(171718)); }); L262021: t262022; }); truthy(t262024) ? t262024 : Value(array()); });
return made(SHAPE(2608), {TX(3663), TX(3698), TX(2), G.SCREENS_5177, get(s2_105282, NM(2091), SITE(171719)), ({ Arr* t262025 = array(2); spread(t262025, (truthy(lengthOf(k_105283, SITE(171721))) ? listed({made(SHAPE(2609), {Value(1.0), TX(16339), Value(toStr(lengthOf(k_105283, SITE(171720)))), k_105283, Value(array())})}) : Value(array()))); spread(t262025, (truthy(lengthOf(t_105284, SITE(171724))) ? listed({made(SHAPE(2609), {Value(1.0), TX(16340), Value(toStr(lengthOf(t_105284, SITE(171722)))), ({ const Value t262026 = t_105284; ({ const Value t262027[] = {Value(function(w19171, "", 1, {}, 2))}; invoke(t262026, NM(16), SITE(171723), t262027, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t262025}; })});
}
// row7 161423
Value f19238(Value n3_105472, Value a2_105473, Value b_105474, Value th2_105465) { 
return glue({TX(2746), n3_105472, TX(2747), a2_105473, TX(16392), (truthy(th2_105465) ? glue({TX(16393), b_105474, TX(16392)}) : TX(2)), TX(16387)});
}
// function 162512
Value w19337(const Call& c) { (void)c;   const Value c2_105717 = c.fn->held_()[0];  Value p_105718 = c[0]; 
(void)({ const Value t263207 = p_105718; ({ const Value t263208[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_105717, NM(147), SITE(173065))), 2.4) < 1.8) ? TX(7215) : TX(7216)), Value(0.0)}; invoke(t263207, NM(137), SITE(173066), t263208, uint32_t(5)); }); });
double u_105719 = Jmod(num(get(c2_105717, NM(147), SITE(173067))), 21.0);
if ((u_105719 < 5.0)) {
{
(void)({ const Value t263209 = p_105718; ({ const Value t263210[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16435), Value(0.0)}; invoke(t263209, NM(152), SITE(173068), t263210, uint32_t(6)); }); });
}
}
if ((u_105719 < 9.0)) {
{ double n3_105720 = 0.0;
for (; (n3_105720 < 3.0); (n3_105720 = (n3_105720 + 1.0))) {
{
Value f3_105721 = ({ Value t263212 = get(c2_105717, NM(147), SITE(173069)); f60(t263212, 0.4, n3_105720, Value(3.0), undefined); });
(void)({ const Value t263213 = p_105718; ({ const Value t263214[] = {Value((0.14 + (0.02 * std::sin(({ double t263215 = (num(get(c2_105717, NM(147), SITE(173070))) * 2.0); (t263215 + n3_105720); }))))), Value((0.16 + (num(f3_105721) * 0.32))), Value((0.03 + (num(f3_105721) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_105721))))}; invoke(t263213, NM(329), SITE(173071), t263214, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 162552
Value w19347(const Call& c) { (void)c;   const Value c2_105732 = c.fn->held_()[0];  Value p_105733 = c[0]; 
return ({ const Value t263264 = p_105733; ({ const Value t263265[] = {Value(0.17), Value(0.0), Value(function(w19348, "", 1, {c2_105732}, 2))}; invoke(t263264, NM(447), SITE(173131), t263265, uint32_t(3)); }); });
}
// act 163927
Value w19588(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7251;
}
// function 163969
Value w19621(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106255 = c.fn->held_()[0]; const Value u_106256 = c.fn->held_()[1];  Value q2_106257 = c[0]; Value i_106258 = c[1]; 
return Value(double(i32(num(({ const Value t264551[] = {q2_106257, element(b_106255, i_106258), u_106256}; call(G.mix23_5329, undefined, t264551, uint32_t(3)); }))) | i32(0.0)));
}
// function 165286
Value w19744(const Call& c) { (void)c;     const Value t265477 = listOf(c[0]); Value t_106576 = element(t265477, 0.0); Value q2_106577 = element(t265477, 2.0); 
return listed({t_106576, TX(4380), q2_106577});
}
// wreck2 165900
Value w19857(const Call& c) { Globals& G = *now_; (void)c;     Value p_106874 = c[0]; Value bare6_106875 = c[1]; Value t_106876 = c[2]; 

(void)({ const Value t266379 = p_106874; ({ const Value t266380[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6278), G.INK14_5400, Value(0.04)}; invoke(t266379, NM(152), SITE(175353), t266380, uint32_t(7)); }); });
{ double a2_106882 = 4.7;
for (; (a2_106882 < 11.0); (void)(a2_106882 = (a2_106882 + 0.5))) {
(void)({ const Value t266382 = p_106874; ({ const Value t266383[] = {Value(a2_106882), Value(0.0), Value(0.06), Value(2.5), TX(16828), Value(0.0)}; invoke(t266382, NM(152), SITE(175354), t266383, uint32_t(6)); }); });
} }
(void)({ const Value t266384 = p_106874; ({ const Value t266385[] = {TX(16829), TX(16830), G.INK14_5400, Value(0.02)}; invoke(t266384, NM(232), SITE(175355), t266385, uint32_t(4)); }); });
(void)({ const Value t266386 = p_106874; ({ const Value t266387[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1748), G.INK14_5400, Value(0.04)}; invoke(t266386, NM(152), SITE(175356), t266387, uint32_t(7)); }); });
for (Walk t266388(listed({Value(0.3), Value(1.95)})); t266388.next();) { Value y_106883 = t266388.now();
(void)({ const Value t266389 = p_106874; ({ const Value t266390[] = {Value(0.02), add(y_106883, Value(0.1)), Value(0.1), TX(16831), G.INK14_5400, Value(0.012)}; invoke(t266389, NM(137), SITE(175357), t266390, uint32_t(6)); }); });
}
for (Walk t266391(listed({Value(0.82), Value(1.6)})); t266391.next();) { Value y_106884 = t266391.now();
(void)({ const Value t266392 = p_106874; ({ const Value t266393[] = {Value(0.25), y_106884, Value(6.2), Value(0.11), TX(1714), G.INK14_5400, Value(0.01)}; invoke(t266392, NM(152), SITE(175358), t266393, uint32_t(7)); }); });
}
for (Walk t266394(listed({Value(2.5), Value(3.9), Value(5.6)})); t266394.next();) { Value a2_106885 = t266394.now();
(void)({ const Value t266395 = p_106874; ({ const Value t266396[] = {a2_106885, Value(0.9), Value(0.12), Value(0.74), TX(16832), G.INK14_5400, Value(0.008)}; invoke(t266395, NM(152), SITE(175359), t266396, uint32_t(7)); }); });
}
for (Walk t266397(listed({Value(0.02), Value(2.2)})); t266397.next();) { Value y_106886 = t266397.now();
(void)f19858(1.35, y_106886, MISSING, p_106874);
}
(void)({ const Value t266398 = p_106874; ({ const Value t266399[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1730), G.INK14_5400, Value(0.02)}; invoke(t266398, NM(152), SITE(175360), t266399, uint32_t(7)); }); });
for (Walk t266400(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t266400.next();) { Value y_106887 = t266400.now();
(void)f19858(5.0, y_106887, MISSING, p_106874);
}
(void)({ const Value t266401 = p_106874; ({ const Value t266402[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1730), G.INK14_5400, Value(0.02)}; invoke(t266401, NM(152), SITE(175361), t266402, uint32_t(7)); }); });
(void)({ const Value t266403 = p_106874; ({ const Value t266404[] = {Value(5.0), Value(1.26), Value(0.26), TX(1687)}; invoke(t266403, NM(137), SITE(175362), t266404, uint32_t(4)); }); });
(void)({ const Value t266405 = p_106874; ({ const Value t266406[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1676), Value(0.09)}; invoke(t266405, NM(270), SITE(175363), t266406, uint32_t(3)); }); });
(void)({ const Value t266407 = p_106874; ({ const Value t266408[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4205), G.INK14_5400, Value(0.1)}; invoke(t266407, NM(152), SITE(175364), t266408, uint32_t(7)); }); });
(void)({ const Value t266409 = p_106874; ({ const Value t266410[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3865), G.INK14_5400, Value(0.12)}; invoke(t266409, NM(152), SITE(175365), t266410, uint32_t(7)); }); });
(void)({ const Value t266411 = p_106874; ({ const Value t266412[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4181), G.INK14_5400, Value(0.08)}; invoke(t266411, NM(152), SITE(175366), t266412, uint32_t(7)); }); });
if (!truthy(bare6_106875)) {
{
(void)({ const Value t266413 = p_106874; ({ const Value t266414[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16833), G.INK14_5400, Value(0.06)}; invoke(t266413, NM(152), SITE(175367), t266414, uint32_t(7)); }); });
(void)({ const Value t266415 = p_106874; ({ const Value t266416[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4191), G.INK14_5400, Value(0.05)}; invoke(t266415, NM(152), SITE(175368), t266416, uint32_t(7)); }); });
{ double n3_106888 = 0.0;
for (; (n3_106888 < 7.0); (n3_106888 = (n3_106888 + 1.0))) {
(void)({ const Value t266418 = p_106874; ({ const Value t266419[] = {Value((0.8 + (n3_106888 * 0.18))), Value(1.01), Value(0.014), TX(1712), Value(0.0)}; invoke(t266418, NM(137), SITE(175369), t266419, uint32_t(5)); }); });
} }
(void)({ const Value t266420 = p_106874; ({ const Value t266421[] = {Value(1.8), Value(1.26), Value(0.035), TX(1711)}; invoke(t266420, NM(137), SITE(175370), t266421, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t266422 = p_106874; ({ const Value t266423[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5305), Value(0.0)}; invoke(t266422, NM(152), SITE(175371), t266423, uint32_t(6)); }); });
for (Walk t266424(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t266424.next();) { const Value t266425 = listOf(t266424.now()); Value a2_106889 = element(t266425, 0.0); Value b_106890 = element(t266425, 1.0);
(void)({ const Value t266426 = p_106874; ({ const Value t266427[] = {glue({TX(1694), a2_106889, TX(220), b_106890, TX(16834)}), Value(0.0), TX(1727), Value(0.02)}; invoke(t266426, NM(232), SITE(175372), t266427, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 165938
Value w19861(const Call& c) { Globals& G = *now_; (void)c;   const Value what_106895 = c.fn->held_()[0]; const Value t_106892 = c.fn->held_()[1];  Value p2_106900 = c[0]; 
(void)({ const Value t266466[] = {p2_106900, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1709, undefined, t266466, uint32_t(3)); });
(void)({ const Value t266467[] = {p2_106900, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1709, undefined, t266467, uint32_t(3)); });
(void)({ const Value t266468 = p2_106900; ({ const Value t266469[] = {Value(0.0), Value((-1.38)), Value(function(w19862, "", 1, {what_106895}, 2)), Value((0.04 * std::sin((num(t_106892) * 2.2))))}; invoke(t266468, NM(447), SITE(175389), t266469, uint32_t(4)); }); });
return undefined;
}
// function 167671
Value w20027(const Call& c) { (void)c;   const Value front6_107329 = c.fn->held_()[0]; const Value gone2_107330 = c.fn->held_()[1];  Value q3_107333 = c[0]; 
return Value((({ Value t267284 = element(q3_107333, 0.0); less(t267284, Value((num(front6_107329) - 0.1)), 0); }) && ({ Value t267285 = element(q3_107333, 0.0); less(t267285, add(gone2_107330, Value(0.3)), 1); })));
}
// function 168703
Value w20190(const Call& c) { (void)c;     Value p2_107759 = c[0]; 
(void)({ const Value t268644 = p2_107759; ({ const Value t268645[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16924), Value(1.0)}; invoke(t268644, NM(152), SITE(177209), t268645, uint32_t(6)); }); });
(void)({ const Value t268646 = p2_107759; ({ const Value t268647[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16924), Value(1.0)}; invoke(t268646, NM(152), SITE(177210), t268647, uint32_t(6)); }); });
return undefined;
}
// step 168717
Value w20191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107761 = c[0]; 
if (truthy(({ const bool t268649 = !truthy(get(self, NM(435), SITE(177211))); t268649 ? Value(t268649) : ({ const Value t268648 = get(self, NM(435), SITE(177212)); !truthy(t268648) ? t268648 : Value(!truthy(get(self, NM(463), SITE(177213)))); }); }))) {
return undefined;
}
(void)(dt_107761 = Value(Jmin(0.1, num(dt_107761))));
(void)({ const Value t268650 = self; const Value t268652 = get(t268650, NM(147), SITE(177214)); const Value t268653 = add(t268652, dt_107761); set(t268650, NM(147), t268653, SITE(177215)); t268653; });
Value c2_107762 = get(self, NM(1366), SITE(177216)); Value g_107763 = (truthy(({ Value t268669; t268669 = ({ const Value t268670 = get(self, NM(351), SITE(177230)); if (t268670.none()) goto L268668; get(t268670, NM(337), SITE(177231)); }); L268668: t268669; })) ? ({ const Value t268654 = self; ({ const Value t268655[] = {get(self, NM(337), SITE(177217))}; invoke(t268654, NM(283), SITE(177218), t268655, uint32_t(1)); }); }) : ({ const Value t268667 = ({ const Value t268664 = get(self, NM(522), SITE(177219)); truthy(t268664) ? t268664 : (truthy(({ const Value t268663 = ({ Value t268661; t268661 = ({ const Value t268662 = get(self, NM(2167), SITE(177225)); if (t268662.none()) goto L268660; get(t268662, NM(337), SITE(177226)); }); L268660: t268661; }); !truthy(t268663) ? t268663 : Value(equal(get(self, NM(2415), SITE(177227)), Value(2.0))); })) ? ({ const Value t268656 = self; ({ const Value t268657[] = {({ const Value t268658 = get(self, NM(2167), SITE(177220)); ({ const Value t268659[] = {get(get(self, NM(2167), SITE(177221)), NM(147), SITE(177222))}; invoke(t268658, NM(337), SITE(177223), t268659, uint32_t(1)); }); })}; invoke(t268656, NM(283), SITE(177224), t268657, uint32_t(1)); }); }) : null); }); truthy(t268667) ? t268667 : made(SHAPE(2712), {Value(1.0), Value(({ const double t268665 = (num(get(c2_107762, NM(4), SITE(177228))) / 2.0); truthy(t268665) ? t268665 : 0.0; })), Value(({ const double t268666 = (num(get(c2_107762, NM(197), SITE(177229))) / 2.0); truthy(t268666) ? t268666 : 0.0; }))}); })); double u_107764 = (1.0 - std::exp(((-num(dt_107761)) * 7.0)));
(void)({ const Value t268671 = c2_107762; const Value t268673 = get(t268671, NM(133), SITE(177232)); const Value t268674 = add(t268673, Value((({ Value t268675 = get(g_107763, NM(133), SITE(177233)); (num(t268675) - num(get(c2_107762, NM(133), SITE(177234)))); }) * u_107764))); set(t268671, NM(133), t268674, SITE(177235)); t268674; });
(void)({ const Value t268676 = c2_107762; const Value t268678 = get(t268676, NM(7), SITE(177236)); const Value t268679 = add(t268678, Value((({ Value t268680 = get(g_107763, NM(7), SITE(177237)); (num(t268680) - num(get(c2_107762, NM(7), SITE(177238)))); }) * u_107764))); set(t268676, NM(7), t268679, SITE(177239)); t268679; });
(void)({ const Value t268681 = c2_107762; const Value t268683 = get(t268681, NM(8), SITE(177240)); const Value t268684 = add(t268683, Value((({ Value t268685 = get(g_107763, NM(8), SITE(177241)); (num(t268685) - num(get(c2_107762, NM(8), SITE(177242)))); }) * u_107764))); set(t268681, NM(8), t268684, SITE(177243)); t268684; });
if ((std::fabs(({ Value t268686 = get(c2_107762, NM(133), SITE(177244)); (num(t268686) - num(get(g_107763, NM(133), SITE(177245)))); })) < 0.004)) {
(void)({ const Value t268687 = global(NM(50), SITE(177246)); ({ const Value t268688[] = {c2_107762, made(SHAPE(2718), {get(g_107763, NM(133), SITE(177247)), get(g_107763, NM(7), SITE(177248)), get(g_107763, NM(8), SITE(177249)), Value(true)})}; invoke(t268687, NM(443), SITE(177250), t268688, uint32_t(2)); }); });
} else {
(void)({ const bool t268689 = false; set(c2_107762, NM(541), Value(t268689), SITE(177251)); t268689; });
}
if (truthy(({ const Value t268694 = get(self, NM(522), SITE(177252)); !truthy(t268694) ? t268694 : Value((({ const Value t268690 = get(self, NM(522), SITE(177253)); const Value t268692 = get(t268690, NM(77), SITE(177254)); const double t268693 = (num(t268692) - num(dt_107761)); set(t268690, NM(77), Value(t268693), SITE(177255)); t268693; }) < 0.0)); }))) {
(void)({ const Value t268695 = self; invoke(t268695, NM(562), SITE(177256), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t268701 = get(self, NM(2094), SITE(177257)); !truthy(t268701) ? t268701 : Value(({ Value t268700 = ({ const Value t268696 = get(self, NM(2094), SITE(177258)); const Value t268698 = get(t268696, NM(147), SITE(177259)); const Value t268699 = add(t268698, dt_107761); set(t268696, NM(147), t268699, SITE(177260)); t268699; }); less(t268700, get(get(self, NM(2094), SITE(177261)), NM(77), SITE(177262)), 1); })); }))) {
(void)({ const Value t268702 = null; set(self, NM(2094), t268702, SITE(177263)); t268702; });
}
Value fire4_107765 = Value(function(w20192, "fire4", 3, {self}, 2)); Value r_107766 = get(self, NM(351), SITE(177264));
(void)({ const Value t268703 = self; ({ const Value t268704[] = {dt_107761}; invoke(t268703, NM(2024), SITE(177265), t268704, uint32_t(1)); }); });
if (truthy(r_107766)) {
{
Value a2_107773 = get(r_107766, NM(878), SITE(177266));
(void)({ const Value t268705 = r_107766; const Value t268707 = get(t268705, NM(878), SITE(177267)); const Value t268708 = add(t268707, dt_107761); set(t268705, NM(878), t268708, SITE(177268)); t268708; });
if (truthy(({ const Value t268713 = ({ Value t268710; t268710 = ({ const Value t268711 = get(r_107766, NM(2244), SITE(177269)); if (t268711.none()) goto L268709; ({ const Value t268712[] = {Value(function(w20193, "", 1, {a2_107773, r_107766}, 2))}; invoke(t268711, NM(55), SITE(177270), t268712, uint32_t(1)); }); }); L268709: t268710; }); !truthy(t268713) ? t268713 : get(self, NM(463), SITE(177271)); }))) {
(void)({ const Value t268714 = global(NM(50), SITE(177272)); ({ const Value t268715[] = {c2_107762, ({ const Value t268716 = self; ({ const Value t268717[] = {get(self, NM(337), SITE(177273))}; invoke(t268716, NM(283), SITE(177274), t268717, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t268714, NM(443), SITE(177275), t268715, uint32_t(3)); }); });
}
(void)({ const Value t268718[] = {r_107766, (equal(a2_107773, get(r_107766, NM(125), SITE(177276))) ? Value((num(a2_107773) - 0.01)) : a2_107773), get(r_107766, NM(878), SITE(177277))}; call(fire4_107765, undefined, t268718, uint32_t(3)); });
if (truthy(({ const Value t268721 = ({ const Value t268719 = get(r_107766, NM(959), SITE(177278)); !truthy(t268719) ? t268719 : Value(less(a2_107773, Value((num(element(get(r_107766, NM(959), SITE(177279)), 0.0)) - 0.6)), 0)); }); !truthy(t268721) ? t268721 : Value(({ Value t268720 = get(r_107766, NM(878), SITE(177280)); less(t268720, Value((num(element(get(r_107766, NM(959), SITE(177281)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t268723; t268723 = ({ const Value t268724 = get(r_107766, NM(137), SITE(177282)); const Value t268725 = get(t268724, NM(1893), SITE(177283)); if (t268725.none()) goto L268722; ({ const Value t268726[] = {Value(true)}; call(t268725, t268724, t268726, uint32_t(1)); }); }); L268722: t268723; });
}
if (({ Value t268727 = get(r_107766, NM(878), SITE(177284)); less(t268727, get(r_107766, NM(522), SITE(177285)), 3); })) {
(void)({ const Value t268728 = self; invoke(t268728, NM(521), SITE(177286), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2167), SITE(177287)))) {
{
Value s3_107775 = get(self, NM(2167), SITE(177288)); Value a2_107776 = get(s3_107775, NM(147), SITE(177289));
(void)({ const Value t268729 = s3_107775; const Value t268731 = get(t268729, NM(147), SITE(177290)); const Value t268732 = add(t268731, dt_107761); set(t268729, NM(147), t268732, SITE(177291)); t268732; });
(void)({ const Value t268733[] = {s3_107775, a2_107776, get(s3_107775, NM(147), SITE(177292))}; call(fire4_107765, undefined, t268733, uint32_t(3)); });
if (({ Value t268734 = get(s3_107775, NM(147), SITE(177293)); less(t268734, get(s3_107775, NM(58), SITE(177294)), 3); })) {
{
(void)({ const Value t268735 = null; set(self, NM(2167), t268735, SITE(177295)); t268735; });
(void)({ const Value t268736 = get(self, NM(147), SITE(177296)); set(self, NM(3650), t268736, SITE(177297)); t268736; });
}
}
return undefined;
}
}
Value n3_107767 = ({ Value t268738; t268738 = ({ const Value t268739 = get(self, NM(3138), SITE(177298)); if (t268739.none()) goto L268737; element(t268739, 0.0); }); L268737: t268738; });
if (truthy(({ const Value t268745 = ({ const Value t268744 = ({ const Value t268743 = n3_107767; !truthy(t268743) ? t268743 : Value(({ double t268742 = ({ Value t268741 = get(self, NM(147), SITE(177299)); (num(t268741) - num(({ const Value t268740 = get(self, NM(2158), SITE(177300)); truthy(t268740) ? t268740 : Value(0.0); }))); }); less(Value(t268742), get(n3_107767, NM(53), SITE(177301)), 1); })); }); !truthy(t268744) ? t268744 : Value(!truthy(get(self, NM(522), SITE(177302)))); }); !truthy(t268745) ? t268745 : Value(!truthy(get(self, NM(2094), SITE(177303)))); }))) {
{
(void)({ const Value t268746 = get(self, NM(3138), SITE(177304)); invoke(t268746, NM(257), SITE(177305), nullptr, uint32_t(0)); });
(void)({ const Value t268750 = ({ Obj* t268747 = object(2); copyInto(t268747, ({ const Value t268748[] = {get(n3_107767, NM(49), SITE(177306)), ({ const Value t268749 = self; invoke(t268749, NM(2047), SITE(177307), nullptr, uint32_t(0)); })}; call(G.story2_5497, undefined, t268748, uint32_t(2)); })); t268747->put(NM(147), Value(0.0)); Value{t268747}; }); set(self, NM(2167), t268750, SITE(177308)); t268750; });
if (truthy(get(get(self, NM(2167), SITE(177309)), NM(940), SITE(177310)))) {
{
(void)({ Value t268753 = get(self, NM(2671), SITE(177313)); ({ const Value t268752 = add(({ const Value t268751 = get(get(self, NM(2671), SITE(177311)), NM(4048), SITE(177312)); truthy(t268751) ? t268751 : Value(0.0); }), Value(1.0)); set(t268753, NM(4048), t268752, SITE(177314)); t268752; }); });
({ const Value t268754 = get(self, NM(1094), SITE(177315)); const Value t268756 = get(t268754, NM(1874), SITE(177316)); const double t268757 = (num(t268756) + 1.0); set(t268754, NM(1874), Value(t268757), SITE(177317)); t268757; });
(void)({ const Value t268758 = null; set(get(self, NM(3906), SITE(177318)), NM(132), t268758, SITE(177319)); t268758; });
(void)({ const Value t268759 = self; invoke(t268759, NM(31), SITE(177320), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_107768 = get(self, NM(194), SITE(177321));
if (truthy(({ const Value t268762 = ({ const Value t268761 = ({ const Value t268760 = s2_107768; !truthy(t268760) ? t268760 : Value(equal(get(self, NM(435), SITE(177322)), TX(2929))); }); !truthy(t268761) ? t268761 : Value(!truthy(get(self, NM(2167), SITE(177323)))); }); !truthy(t268762) ? t268762 : Value(!truthy(get(self, NM(522), SITE(177324)))); }))) {
{
Value on13_107777 = ({ const Value t268763[] = {get(self, NM(147), SITE(177325)), s2_107768}; call(G.pumping_5214, undefined, t268763, uint32_t(2)); });
if (truthy(({ const Value t268765 = ({ const Value t268764 = on13_107777; !truthy(t268764) ? t268764 : Value(!truthy(get(self, NM(907), SITE(177326)))); }); !truthy(t268765) ? t268765 : Value(!truthy(get(self, NM(4047), SITE(177327)))); }))) {
{
(void)({ const Value t268766 = get(self, NM(147), SITE(177328)); set(self, NM(2813), t268766, SITE(177329)); t268766; });
(void)({ const double t268767 = 1.0; set(self, NM(4047), Value(t268767), SITE(177330)); t268767; });
if (!truthy(get(self, NM(2094), SITE(177331)))) {
{
Value l_107778 = ({ Value t268770 = ({ const Value t268769 = get(self, NM(2671), SITE(177334)); Value t268768 = get(t268769, NM(2094), SITE(177332)); if (!truthy(t268768)) { t268768 = Value(object()); set(t268769, NM(2094), t268768, SITE(177333)); } t268768; }); f6142(t268770, TX(2929), TX(1006), get(get(self, NM(182), SITE(177335)), NM(140), SITE(177336)), undefined); });
if (truthy(l_107778)) {
(void)({ const Value t268771 = self; ({ const Value t268772[] = {TX(2929), l_107778, Value(0.9)}; invoke(t268771, NM(4013), SITE(177337), t268772, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t268773 = on13_107777; set(self, NM(907), t268773, SITE(177338)); t268773; });
}
}
return undefined;
}
// function 169170
Value w20268(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108034 = c[0]; 
return ({ const Value t269649[] = {p3_108034}; call(G.brick_1743, undefined, t269649, uint32_t(1)); });
}
// into 169289
Value w20299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_108081 = c[0]; 
(void)({ const Value t269824 = room8_108081; set(get(get(self, NM(377), SITE(178380)), NM(2671), SITE(178381)), NM(435), t269824, SITE(178382)); t269824; });
(void)({ const Value t269825 = get(self, NM(377), SITE(178383)); invoke(t269825, NM(31), SITE(178384), nullptr, uint32_t(0)); });
(void)({ Value t269827; t269827 = ({ const Value t269831 = ({ const Value t269828 = get(get(self, NM(107), SITE(178385)), NM(4069), SITE(178386)); if (t269828.none()) goto L269826; const Value t269829 = get(t269828, NM(2420), SITE(178387)); if (t269829.none()) goto L269826; ({ const Value t269830[] = {TX(16964)}; call(t269829, t269828, t269830, uint32_t(1)); }); }); ({ const Value t269832[] = {Value(function(w20300, "", 1, {room8_108081}, 2))}; invoke(t269831, NM(21), SITE(178388), t269832, uint32_t(1)); }); }); L269826: t269827; });
return undefined;
}
// tread2 169483
Value w20331(const Call& c) { (void)c;     Value p_108164 = c[0]; Value q2_108165 = c[1]; Value m3_108166 = c[2]; 
Value r_108167 = get(q2_108165, NM(152), SITE(178633)); double h4_108168 = (1.0 - num(get(m3_108166, NM(696), SITE(178634))));
{ double a2_108169 = 0.2;
for (; (a2_108169 < (M_PI - 0.1)); (void)(a2_108169 = (a2_108169 + 0.11))) {
if ((h4_108168 > 0.08)) {
{
double c2_108170 = std::cos(a2_108169); double s2_108171 = (-std::sin(a2_108169));
(void)({ const Value t270073 = p_108164; ({ const Value t270074[] = {listed({listed({({ Value t270075 = get(q2_108165, NM(7), SITE(178635)); add(t270075, Value((c2_108170 * (num(r_108167) - 0.006)))); }), add(r_108167, Value((s2_108171 * (num(r_108167) - 0.006))))}), listed({({ Value t270076 = get(q2_108165, NM(7), SITE(178636)); add(t270076, Value((c2_108170 * ((num(r_108167) - 0.012) - (0.024 * h4_108168))))); }), add(r_108167, Value((s2_108171 * ((num(r_108167) - 0.012) - (0.024 * h4_108168)))))})}), TX(5280), Value(0.008)}; invoke(t270073, NM(198), SITE(178637), t270074, uint32_t(3)); }); });
}
}
} }
if ((h4_108168 < 0.5)) {
(void)({ const Value t270077 = p_108164; ({ const Value t270078[] = {get(q2_108165, NM(7), SITE(178638)), r_108167, Value((num(r_108167) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16984), Value(0.009)}; invoke(t270077, NM(190), SITE(178639), t270078, uint32_t(7)); }); });
}
return undefined;
}
// pushed2 169621
Value w20363(const Call& c) { (void)c;     Value G17_108253 = c[0]; 
return get(G17_108253, NM(87), SITE(178731));
}
// px2 170155
Value w20443(const Call& c) { (void)c;     Value p_108424 = c[0]; Value a2_108425 = c[1]; Value b_108426 = c[2]; Value f3_108427 = c[3]; 
Value x_108428 = get(p_108424, NM(7), SITE(179118));
(void)({ const Value t270689 = x_108428; invoke(t270689, NM(31), SITE(179119), nullptr, uint32_t(0)); });
(void)({ const Value t270690 = x_108428; ({ const Value t270691[] = {a2_108425, b_108426}; invoke(t270690, NM(195), SITE(179120), t270691, uint32_t(2)); }); });
(void)({ const Value t270692 = x_108428; ({ const Value t270693[] = {Value((1.0 / num(get(p_108424, NM(158), SITE(179121))))), Value(((-1.0) / num(get(p_108424, NM(158), SITE(179122)))))}; invoke(t270692, NM(170), SITE(179123), t270693, uint32_t(2)); }); });
(void)({ const Value t270694[] = {x_108428, get(p_108424, NM(158), SITE(179124))}; call(f3_108427, undefined, t270694, uint32_t(2)); });
(void)({ const Value t270695 = x_108428; invoke(t270695, NM(38), SITE(179125), nullptr, uint32_t(0)); });
return undefined;
}
// function 170917
Value w20546(const Call& c) { (void)c;   const Value f3_108902 = c.fn->held_()[0];  Value __108903 = c[0]; Value i_108904 = c[1]; 
return ({ const Value t271798[] = {Value((num(i_108904) / 69.0))}; call(f3_108902, undefined, t271798, uint32_t(1)); });
}
// function 170920
Value w20550(const Call& c) { Globals& G = *now_; (void)c;   const Value p_108907 = c.fn->held_()[0]; const Value a2_108909 = c.fn->held_()[1]; const Value z_108911 = c.fn->held_()[2]; const Value b_108910 = c.fn->held_()[3]; const Value col_108912 = c.fn->held_()[4]; const Value w_108913 = c.fn->held_()[5];  Value c2_108914 = c[0]; Value n3_108915 = c[1]; 
return ({ const Value t271806[] = {p_108907, ({ const Value t271807 = element(G.HAND3_5673, c2_108914); ({ const Value t271808[] = {Value(function(w20551, "", 1, {a2_108909, n3_108915, z_108911, b_108910}, 2))}; invoke(t271807, NM(16), SITE(179719), t271808, uint32_t(1)); }); }), Value(1.0), col_108912, w_108913}; call(G.inked_5670, undefined, t271806, uint32_t(5)); });
}
// show 171024
Value w20562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108930 = c[0]; 
Value s2_108931 = get(self, NM(1154), SITE(179847));
if (equal(get(s2_108931, NM(956), SITE(179848)), p_108930)) {
return undefined;
}
(void)({ const Value t271948 = (less(get(s2_108931, NM(615), SITE(179851)), Value(0.5), 1) ? get(s2_108931, NM(956), SITE(179849)) : get(s2_108931, NM(81), SITE(179850))); set(s2_108931, NM(81), t271948, SITE(179852)); t271948; });
(void)({ const Value t271949 = get(self, NM(4075), SITE(179853)); set(s2_108931, NM(4076), t271949, SITE(179854)); t271949; });
(void)({ const Value t271950 = p_108930; set(s2_108931, NM(956), t271950, SITE(179855)); t271950; });
(void)({ const double t271951 = (truthy(get(self, NM(541), SITE(179856))) ? 1.0 : 0.0); set(s2_108931, NM(615), Value(t271951), SITE(179857)); t271951; });
(void)({ const Value t271952 = null; set(self, NM(4075), t271952, SITE(179858)); t271952; });
return undefined;
}
// at15 171790
Value f20655(double v_109424, Value x02_109400, Value x12_109402, Value y02_109401, Value y12_109403) { Globals& G = *now_; 
return listed({({ const Value t273194[] = {x02_109400, x12_109402, Value(v_109424)}; call(G.mix35_5655, undefined, t273194, uint32_t(3)); }), ({ const Value t273195[] = {y02_109401, y12_109403, Value(v_109424)}; call(G.mix35_5655, undefined, t273195, uint32_t(3)); })});
}
// j 172436
double f20736(double i_109682, Value n3_109673, Value W9_109677) { Globals& G = *now_; 
return (((num(({ const Value t273966[] = {Value(i_109682), n3_109673, Value(7.0)}; call(G.hash_228, undefined, t273966, uint32_t(3)); })) - 0.5) * num(W9_109677)) * 0.12);
}
// function 173398
Value w20881(const Call& c) { (void)c;     Value p4_110245 = c[0]; 
return ({ const Value t275255 = p4_110245; ({ const Value t275256[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7061), Value(0.0)}; invoke(t275255, NM(236), SITE(182133), t275256, uint32_t(3)); }); });
}
// over 173606
Value w20917(const Call& c) { (void)c;     Value p_110326 = c[0]; 
(void)({ const Value t275519 = p_110326; ({ const Value t275520[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t275519, NM(329), SITE(182223), t275520, uint32_t(5)); }); });
(void)({ const Value t275521 = p_110326; ({ const Value t275522[] = {Value(0.68), Value(1.04), Value(0.05), TX(17625), Value(0.0)}; invoke(t275521, NM(137), SITE(182224), t275522, uint32_t(5)); }); });
return undefined;
}
// function 174565
Value w21043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110775 = c[0]; 
return ({ const Value t276580[] = {p2_110775, made(SHAPE(915), {TX(4116)})}; call(G.mug_1718, undefined, t276580, uint32_t(2)); });
}
// function 174579
Value w21048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110784 = c[0]; 
return ({ const Value t276617[] = {p2_110784}; call(G.drum_1721, undefined, t276617, uint32_t(1)); });
}
// function 174924
Value w21106(const Call& c) { (void)c;   const Value q3_110929 = c.fn->held_()[0]; const Value t_110928 = c.fn->held_()[1];  Value p2_110930 = c[0]; 
return ({ const Value t277092 = q3_110929; ({ const Value t277093[] = {p2_110930, t_110928, TX(2497), Value(3.05), made(SHAPE(2838), {TX(64), Value((truthy(({ const Value t277094 = q3_110929; ({ const Value t277095[] = {TX(14583)}; invoke(t277094, NM(57), SITE(182989), t277095, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t277092, NM(2032), SITE(182990), t277093, uint32_t(6)); }); });
}
// function 174927
Value w21108(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110932 = c[0]; 
(void)({ const Value t277109 = p3_110932; ({ const Value t277110[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1712), G.INK22_5781, Value(0.01)}; invoke(t277109, NM(152), SITE(183000), t277110, uint32_t(7)); }); });
(void)({ const Value t277111 = p3_110932; ({ const Value t277112[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17882), Value(0.0)}; invoke(t277111, NM(152), SITE(183001), t277112, uint32_t(6)); }); });
return undefined;
}
// live 175218
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value p_111043 = c[0]; Value t_111044 = c[1]; Value q3_111045 = c[2]; 
(void)({ const Value t277472[] = {p_111043, G.BERTS_5821, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14560), made(SHAPE(2799), {t_111044, TX(666), made(SHAPE(2858), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t277473[] = {Value((num(t_111044) * 6.0))}; call(G.sin11_5784, undefined, t277473, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t277474[] = {Value((num(t_111044) * 6.0))}; call(G.cos10_5785, undefined, t277474, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2498), ({ Obj* t277475 = object(2); t277475->put(NM(147), t_111044); copyInto(t277475, (truthy(({ const Value t277476 = q3_111045; ({ const Value t277477[] = {TX(2498), t_111044}; invoke(t277476, NM(2335), SITE(183146), t277477, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : made(SHAPE(1665), {TX(1065), TX(664)}))); Value{t277475}; })})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5809, undefined, t277472, uint32_t(6)); });
return undefined;
}
// function 175685
Value w21229(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111230 = c.fn->held_()[0]; const Value r_111232 = c.fn->held_()[1]; const Value b_111231 = c.fn->held_()[2];  Value __111236 = c[0]; Value i_111237 = c[1]; 
return listed({add(a2_111230, Value(({ double t278048 = (0.5 * num(r_111232)); (t278048 * num(({ const Value t278046[] = {Value(({ double t278047 = ((num(i_111237) * num(G.TAU87_5780)) / 6.0); (t278047 + (num(a2_111230) * 9.0)); }))}; call(G.cos10_5785, undefined, t278046, uint32_t(1)); }))); }))), add(b_111231, Value(({ double t278051 = (0.5 * num(r_111232)); (t278051 * num(({ const Value t278049[] = {Value(({ double t278050 = ((num(i_111237) * num(G.TAU87_5780)) / 6.0); (t278050 + (num(a2_111230) * 9.0)); }))}; call(G.sin11_5784, undefined, t278049, uint32_t(1)); }))); })))});
}
// live 175741
Value w21247(const Call& c) { Globals& G = *now_; (void)c;     Value p_111291 = c[0]; Value t_111292 = c[1]; Value q3_111293 = c[2]; 
bool away3_111294 = (equal(get(q3_111293, NM(946), SITE(183444)), TX(15002)) && less(({ const Value t278139[] = {q3_111293, t_111292}; call(G.now3_5830, undefined, t278139, uint32_t(2)); }), Value(0.4), 1)); Value b_111295 = add(({ const Value t278140[] = {q3_111293, Value(1.9)}; call(G.pit2_5828, undefined, t278140, uint32_t(2)); }), Value(0.06));
if (away3_111294) {
(void)({ const Value t278141 = p_111291; ({ const Value t278142[] = {Value(0.1), Value(((num(get(q3_111293, NM(215), SITE(183445))) * 0.3) - 0.04)), Value(function(w21248, "", 1, {}, 2))}; invoke(t278141, NM(447), SITE(183446), t278142, uint32_t(3)); }); });
}
(void)f6265(p_111291, TX(2499), (away3_111294 ? 0.74 : 0.4), b_111295, 1.9, made(SHAPE(2885), {t_111292, TX(2153), Value((away3_111294 ? (-1.0) : 1.0)), Value(((({ Value t278146 = ({ Value t278144; t278144 = ({ const Value t278145 = get(q3_111293, NM(475), SITE(183447)); if (t278145.none()) goto L278143; get(t278145, NM(2057), SITE(183448)); }); L278143: t278144; }); !equal(t278146, ({ 0.0; undefined; })); }) && !away3_111294) ? 0.06 : 0.0)), ({ const Value t278147 = q3_111293; ({ const Value t278148[] = {TX(2499), t_111292}; invoke(t278147, NM(2335), SITE(183449), t278148, uint32_t(2)); }); }), (truthy(get(q3_111293, NM(946), SITE(183450))) ? TX(2) : TX(4693)), (away3_111294 ? TX(2) : (((Jmod(num(t_111292), 9.0) > 6.6) && (Jmod(num(t_111292), 9.0) < 7.4)) ? TX(4674) : TX(2))), Value((!truthy(get(q3_111293, NM(946), SITE(183451))) && !truthy(get(q3_111293, NM(541), SITE(183452))))), Value(0.4)}));
return undefined;
}
// live 175821
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_111343 = c[0]; Value t_111344 = c[1]; Value q3_111345 = c[2]; 
double y_111346 = (num(get(q3_111345, NM(215), SITE(183508))) / 2.0); Value u_111347 = (equal(get(q3_111345, NM(946), SITE(183509)), TX(1282)) ? ({ const Value t278273[] = {q3_111345, ({ const Value t278274[] = {q3_111345, t_111344}; call(G.now3_5830, undefined, t278274, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5829, undefined, t278273, uint32_t(4)); }) : Value(0.0)); Value no_111348 = (equal(get(q3_111345, NM(946), SITE(183510)), TX(2828)) ? ({ const Value t278275[] = {({ const Value t278276[] = {q3_111345, t_111344}; call(G.now3_5830, undefined, t278276, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5683, undefined, t278275, uint32_t(3)); }) : Value(0.0)); double x_111349 = (0.25 + (0.095 * num(u_111347)));
if (less(u_111347, Value(0.0), 1)) {
{
(void)({ const Value t278277 = get(p_111343, NM(7), SITE(183511)); invoke(t278277, NM(174), SITE(183512), nullptr, uint32_t(0)); });
{ double i_111352 = 0.0;
for (; ({ double t278279 = i_111352; (t278279 <= (40.0 * num(u_111347))); }); (i_111352 = (i_111352 + 1.0))) {
{
double a3_111353 = (0.25 + ((0.095 * i_111352) / 40.0)); double b2_111354 = ({ double t278285 = ((y_111346 - 0.03) + ((i_111352 < 6.0) ? (0.016 * num(({ const Value t278280[] = {Value((i_111352 * 0.55))}; call(G.sin11_5784, undefined, t278280, uint32_t(1)); }))) : ({ double t278284 = ({ double t278283 = (0.0065 * num(({ const Value t278281[] = {Value((i_111352 * 0.95))}; call(G.sin11_5784, undefined, t278281, uint32_t(1)); }))); (t278283 + (0.004 * num(({ const Value t278282[] = {Value((i_111352 * 0.37))}; call(G.sin11_5784, undefined, t278282, uint32_t(1)); })))); }); (t278284 + (((i_111352 > 24.0) && (i_111352 < 28.0)) ? 0.012 : 0.0)); }))); (t278285 - ((0.003 * i_111352) / 40.0)); });
(void)({ const Value t278286 = get(p_111343, NM(7), SITE(183513)); const Value t278287 = element(t278286, (truthy(i_111352) ? TX(106) : TX(107))); ({ const Value t278288[] = {Value(a3_111353), Value(b2_111354)}; call(t278287, t278286, t278288, uint32_t(2)); }); });
}
} }
(void)({ const Value t278289 = TX(18098); set(get(p_111343, NM(7), SITE(183514)), NM(173), t278289, SITE(183515)); t278289; });
(void)({ Value t278293 = get(p_111343, NM(7), SITE(183517)); ({ const Value t278292 = ({ const Value t278290 = p_111343; ({ const Value t278291[] = {Value(0.0022)}; invoke(t278290, NM(4), SITE(183516), t278291, uint32_t(1)); }); }); set(t278293, NM(177), t278292, SITE(183518)); t278292; }); });
(void)({ const Value t278294 = get(p_111343, NM(7), SITE(183519)); invoke(t278294, NM(178), SITE(183520), nullptr, uint32_t(0)); });
}
}
double a2_111350 = ((x_111349 + 0.002) + (0.16 * num(no_111348))); double b_111351 = ({ double t278296 = ((y_111346 - 0.03) - (0.06 * num(no_111348))); (t278296 + (0.006 * num(({ const Value t278295[] = {Value((num(t_111344) * ((less(u_111347, Value(0.0), 1) && less(u_111347, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5784, undefined, t278295, uint32_t(1)); })))); });
(void)f6273(p_111343, TX(4753), Value((a2_111350 + 0.115)), Value((b_111351 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t278297 = object(2); copyInto(t278297, get(G.CUFF_5833, NM(2114), SITE(183521))); t278297->put(NM(139), Value((-1.0))); Value{t278297}; }));
(void)({ const Value t278298 = p_111343; ({ const Value t278299[] = {listed({listed({Value(a2_111350), Value(b_111351)}), listed({Value((a2_111350 + 0.03)), Value((b_111351 + 0.03))}), listed({Value((a2_111350 + 0.075)), Value((b_111351 + 0.085))})}), TX(17471), Value(0.0075)}; invoke(t278298, NM(270), SITE(183522), t278299, uint32_t(3)); }); });
(void)({ const Value t278300 = p_111343; ({ const Value t278301[] = {listed({listed({Value((a2_111350 - 0.0015)), Value((b_111351 - 0.002))}), listed({Value((a2_111350 + 0.008)), Value((b_111351 + 0.003))}), listed({Value((a2_111350 + 0.003)), Value((b_111351 + 0.008))})}), TX(1712), G.INK22_5781, Value(0.0008)}; invoke(t278300, NM(236), SITE(183523), t278301, uint32_t(4)); }); });
return undefined;
}
// function 176425
Value w21393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111749 = c[0]; 
return ({ const Value t279252[] = {p2_111749, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2827), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5801, undefined, t279252, uint32_t(5)); });
}
// function 176990
Value w21490(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_111965 = c.fn->held_()[0]; const Value app_111950 = c.fn->held_()[1];  Value e_111966 = c[0]; 
Value b_111967 = ({ Value t280042; t280042 = ({ const Value t280043 = get(e_111966, NM(3609), SITE(184723)); const Value t280044 = get(t280043, NM(3610), SITE(184724)); if (t280044.none()) goto L280041; ({ const Value t280045[] = {TX(18316)}; call(t280044, t280043, t280045, uint32_t(1)); }); }); L280041: t280042; });
if (truthy(({ const Value t280046 = b_111967; truthy(t280046) ? t280046 : Value(!equal(n3_111965, TX(4851))); }))) {
(void)({ Value t280048; t280048 = ({ const Value t280049 = app_111950; const Value t280050 = get(t280049, NM(4103), SITE(184725)); if (t280050.none()) goto L280047; ({ const Value t280051[] = {Value(equal(n3_111965, TX(4851)))}; call(t280050, t280049, t280051, uint32_t(1)); }); }); L280047: t280048; });
}
Value o_111968 = ({ Value t280053; t280053 = ({ const Value t280054 = get(e_111966, NM(3609), SITE(184726)); const Value t280055 = get(t280054, NM(3610), SITE(184727)); if (t280055.none()) goto L280052; ({ const Value t280056[] = {TX(18317)}; call(t280055, t280054, t280056, uint32_t(1)); }); }); L280052: t280053; });
if (truthy(({ const Value t280057 = o_111968; truthy(t280057) ? t280057 : Value(!equal(n3_111965, TX(4851))); }))) {
(void)({ Value t280059; t280059 = ({ const Value t280060 = get(G.Runs_5194, NM(966), SITE(184728)); if (t280060.none()) goto L280058; ({ const Value t280061[] = {Value((equal(n3_111965, TX(4851)) ? num(get(get(o_111968, NM(2410), SITE(184729)), NM(815), SITE(184730))) : 0.0))}; invoke(t280060, NM(2731), SITE(184731), t280061, uint32_t(1)); }); }); L280058: t280059; });
}
return undefined;
}
// save 177030
Value w21494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280089 = get(get(self, NM(3587), SITE(184778)), NM(1543), SITE(184779)); ({ const Value t280090[] = {TX(4843), get(self, NM(77), SITE(184780))}; invoke(t280089, NM(194), SITE(184781), t280090, uint32_t(2)); }); });
return undefined;
}
// function 178868
Value w21790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282417[] = {Value(true)}; call(G.horn2_6013, undefined, t282417, uint32_t(1)); });
}
// function 179107
Value w21845(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282622 = get(G.body2_5871, NM(18), SITE(187348)); ({ const Value t282623[] = {TX(5060)}; invoke(t282622, NM(2423), SITE(187349), t282623, uint32_t(1)); }); });
}
// function 179152
Value w21859(const Call& c) { (void)c;   const Value e_112566 = c.fn->held_()[0];   
return ({ const Value t282679 = get(e_112566, NM(18), SITE(187394)); ({ const Value t282680[] = {TX(3216)}; invoke(t282679, NM(2423), SITE(187395), t282680, uint32_t(1)); }); });
}
// function 179301
Value w21875(const Call& c) { Globals& G = *now_; (void)c;     Value e_112589 = c[0]; 
if (!equal(get(G.S36_5897, NM(337), SITE(187520)), TX(2832))) {
(void)f21872(e_112589);
}
return undefined;
}
// way2 179491
Value w21936(const Call& c) { Globals& G = *now_; (void)c;     Value w_112674 = c[0]; 
return glue({TX(18985), w_112674, TX(18986), element(G.TURN2_6123, w_112674), TX(18987)});
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f72, "shadows.js:6 u"},
{(const void*)f109, "mould.js:20 note2"},
{(const void*)f234, "pumproofs.js:58 P15"},
{(const void*)w407, "road.js:49 function"},
{(const void*)f523, "roadkit.js:74 stonesIn"},
{(const void*)f552, "figure.js:156 caps"},
{(const void*)w568, "figure.js:168 function"},
{(const void*)w575, "figure.js:175 function"},
{(const void*)w581, "figure.js:200 function"},
{(const void*)w610, "figure.js:210 rake"},
{(const void*)w636, "figure.js:212 ratchet"},
{(const void*)w657, "figure.js:214 probe"},
{(const void*)w707, "fauna.js:196 function"},
{(const void*)f779, "roadyard.js:26 hits"},
{(const void*)w880, "roadstop.js:193 function"},
{(const void*)w928, "restplace.js:76 function"},
{(const void*)w991, "stationlocal.js:81 function"},
{(const void*)w1043, "stationlocal.js:114 stop"},
{(const void*)w1050, "stationlocal.js:123 function"},
{(const void*)w1051, "stationlocal.js:123 function"},
{(const void*)w1170, "stationwild.js:24 function"},
{(const void*)w1187, "stationwild.js:31 function"},
{(const void*)w1281, "stationwild.js:65 function"},
{(const void*)g1419, "stationplays.js:25 poo"}, {(const void*)w1419, "stationplays.js:25 poo"},
{(const void*)f1539, "roadsky.js:54 col"}, {(const void*)w1539, "roadsky.js:54 col"},
{(const void*)w1572, "carlines.js:78 function"},
{(const void*)f1593, "bodylight.js:23 plate6"},
{(const void*)f1602, "paint.js:104 picture"},
{(const void*)f1658, "carart.js:1275 moto"},
{(const void*)w1759, "cloudpaint.js:98 anvil"},
{(const void*)f1807, "weather.js:240 f3"},
{(const void*)w2077, "roadview.js:387 function"},
{(const void*)w2133, "roadview.js:469 function"},
{(const void*)w2457, "roadview.js:884 function"},
{(const void*)w2488, "alpsland.js:73 function"},
{(const void*)f2502, "nevadaview.js:76 chimney2"},
{(const void*)f2557, "nevadaland.js:35 season"}, {(const void*)w2557, "nevadaland.js:35 season"},
{(const void*)w2604, "nevadaland.js:126 r"},
{(const void*)f2633, "nevadaland.js:169 tiles3"},
{(const void*)f2688, "nevadacity.js:160 hid"}, {(const void*)w2688, "nevadacity.js:160 hid"},
{(const void*)f2717, "africalittles.js:20 bicycle"},
{(const void*)f2748, "africaview.js:110 path4"},
{(const void*)w2892, "asiaplaces.js:51 function"},
{(const void*)w3023, "floridaview.js:305 function"},
{(const void*)w3024, "floridaview.js:306 function"},
{(const void*)f3357, "moonsky.js:56 fb2"},
{(const void*)w3373, "moonlockview.js:57 tint"},
{(const void*)f3387, "moonlockview.js:93 sill2"},
{(const void*)f3420, "moonrest.js:30 canopy"}, {(const void*)w3420, "moonrest.js:30 canopy"},
{(const void*)f3496, "japankit.js:155 run9"},
{(const void*)w3518, "japankit.js:184 function"},
{(const void*)w3555, "japantokyo.js:101 function"},
{(const void*)w3609, "japantokyo.js:180 function"},
{(const void*)f3634, "japantokyo.js:226 H6"},
{(const void*)f3707, "japansights.js:86 kombinat"}, {(const void*)w3707, "japansights.js:86 kombinat"},
{(const void*)f3718, "japanplaces.js:8 farm"},
{(const void*)w3807, "gorge.js:24 function"},
{(const void*)f3945, "earth.js:87 share8"}, {(const void*)w3945, "earth.js:87 share8"},
{(const void*)w4002, "gallery.js:21 function"},
{(const void*)f4087, "sites.js:312 patch6"},
{(const void*)w4104, "sites.js:320 function"},
{(const void*)w4131, "mend.js:12 marks"},
{(const void*)w4144, "mend.js:19 function"},
{(const void*)f4206, "form3.js:60 steps2"},
{(const void*)f4229, "form3.js:106 atCut"},
{(const void*)w4247, "form3.js:149 ring7"},
{(const void*)w4427, "meet.js:10 heading"},
{(const void*)w4448, "meet.js:44 function"},
{(const void*)f4511, "lines.js:17 wire"},
{(const void*)w4569, "wetland.js:12 e"},
{(const void*)f4687, "solid.js:53 lid7"},
{(const void*)w4755, "solid.js:83 function"},
{(const void*)f4805, "solid.js:142 up6"},
{(const void*)w4829, "traffic.js:27 function"},
{(const void*)w4921, "moonview.js:28 function"},
{(const void*)f4971, "sides.js:15 V4"},
{(const void*)w5019, "carbook.js:18 table10"},
{(const void*)w5115, "builder.js:104 function"},
{(const void*)w5148, "builder.js:15 function"},
{(const void*)w5176, "builder.js:51 function"},
{(const void*)w5179, "builder.js:53 function"},
{(const void*)f5196, "builder.js:98 ev"},
{(const void*)w5253, "career.js:73 function"},
{(const void*)f5267, "career.js:255 needs"}, {(const void*)w5267, "career.js:255 needs"},
{(const void*)w5381, "career.js:718 function"},
{(const void*)w5430, "career.js:854 function"},
{(const void*)w5468, "career.js:923 function"},
{(const void*)w5551, "shoprudy.js:39 function"},
{(const void*)w5554, "shoprudy.js:39 function"},
{(const void*)w5558, "shoprudy.js:39 function"},
{(const void*)w5665, "shopollie.js:69 function"},
{(const void*)w5681, "shopollie.js:89 function"},
{(const void*)w5786, "shophome.js:57 function"},
{(const void*)w5902, "shopshed.js:193 function"},
{(const void*)f5942, "shopshed.js:237 slide4"},
{(const void*)w6015, "shopshed.js:301 function"},
{(const void*)w6024, "shoppaint.js:32 function"},
{(const void*)w6033, "shoppaint.js:47 function"},
{(const void*)w6129, "shopacts.js:158 view"},
{(const void*)f6210, "shopbig.js:13 street8"},
{(const void*)w6211, "shopbig.js:15 view"},
{(const void*)w6428, "draw.js:37 chip"},
{(const void*)w6458, "draw.js:114 plan"},
{(const void*)w6474, "draw.js:170 keys"},
{(const void*)f6494, "draw.js:189 at15"},
{(const void*)w6577, "dials2.js:64 live"},
{(const void*)w6663, "dials2.js:303 function"},
{(const void*)w6740, "dials.js:25 heat"},
{(const void*)w6748, "dials.js:38 hear"},
{(const void*)w6774, "dials.js:86 chrome"},
{(const void*)w6803, "dials.js:134 c"},
{(const void*)w6804, "dials.js:135 crystal"},
{(const void*)w6860, "dials.js:237 live"},
{(const void*)w6913, "dials.js:369 arc"},
{(const void*)w7182, "report.js:12 shell"},
{(const void*)w7186, "report.js:16 function"},
{(const void*)w7262, "roadshape.js:37 known"},
{(const void*)w7388, "leafwork.js:11 inside2"},
{(const void*)w7414, "form.js:39 bezierCurveTo"},
{(const void*)w7423, "form.js:43 roundRect"},
{(const void*)w7498, "germanyview.js:88 over"},
{(const void*)w7500, "germanyview.js:89 function"},
{(const void*)w7515, "germanyview.js:127 hives"},
{(const void*)w7568, "germanydom.js:42 function"},
{(const void*)w7774, "alpsview.js:103 css_"},
{(const void*)w7785, "alpsview.js:130 stadel"},
{(const void*)w7956, "germanyland.js:63 function"},
{(const void*)w7975, "germanyland.js:139 church2"},
{(const void*)w8005, "germanyregions.js:7 autumn"},
{(const void*)f8031, "germanylittles.js:12 q2"},
{(const void*)w8073, "germanylittles.js:94 lookout"},
{(const void*)w8189, "roadhorn.js:18 side"},
{(const void*)w8196, "roadhorn.js:49 see"},
{(const void*)w8205, "roadhorn.js:66 function"},
{(const void*)w8230, "roadfast.js:23 good"},
{(const void*)w8334, "roadroom.js:17 secs"},
{(const void*)w8437, "traffic.js:27 function"},
{(const void*)w8504, "figure.js:17 call"},
{(const void*)w8509, "figure.js:22 thumb"},
{(const void*)w8873, "roadstop.js:123 function"},
{(const void*)w8888, "roadstop.js:136 function"},
{(const void*)w8941, "stationlocal.js:27 function"},
{(const void*)g8995, "stationplays.js:81 function"}, {(const void*)w8995, "stationplays.js:81 function"},
{(const void*)g9066, "stationplays.js:124 function"}, {(const void*)w9066, "stationplays.js:124 function"},
{(const void*)w9210, "stationlife.js:186 function"},
{(const void*)w9294, "stationlife.js:263 bin"},
{(const void*)w9443, "carpipes.js:18 function"},
{(const void*)w9502, "carart.js:1336 vivid"},
{(const void*)w9505, "carart.js:1336 function"},
{(const void*)w9548, "shopthings.js:1 brick"},
{(const void*)w9581, "shopthings.js:1 plant"},
{(const void*)w9643, "roadage.js:90 free4"},
{(const void*)w9670, "roadage.js:123 function"},
{(const void*)w9702, "cloudpaint.js:10 function"},
{(const void*)w9828, "weather.js:159 soak"},
{(const void*)w9871, "wild.js:60 garment"},
{(const void*)w9873, "wild.js:66 bin"},
{(const void*)w9874, "wild.js:67 barrel"},
{(const void*)w9878, "wild.js:71 cone"},
{(const void*)w9943, "weatherview.js:54 between"},
{(const void*)w10013, "shopthings.js:31 arc"},
{(const void*)w10022, "shopthings.js:39 fade"},
{(const void*)w10107, "shopwrecks.js:6 function"},
{(const void*)w10229, "light.js:183 speck"},
{(const void*)w10234, "light.js:194 function"},
{(const void*)w10245, "stills.js:24 draw"},
{(const void*)f10380, "alpssights.js:92 way3"},
{(const void*)w10613, "nevadaview.js:10 pane2"},
{(const void*)w10707, "nevadaview.js:255 sleeper"},
{(const void*)w10749, "nevadaview.js:296 function"},
{(const void*)f10835, "nevadaland.js:148 r"}, {(const void*)w10835, "nevadaland.js:148 r"},
{(const void*)w10882, "nevadathird.js:4 night2"},
{(const void*)w10934, "nevadasights.js:44 silvercamp"},
{(const void*)w10950, "nevadasights.js:62 fountains"},
{(const void*)w10992, "nevadasights.js:114 stonepier"},
{(const void*)w11074, "nevadalittles.js:40 sunkcar"},
{(const void*)w11145, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11170, "nevadalittles.js:161 balewagon"},
{(const void*)f11218, "nevadacity.js:51 leg3"},
{(const void*)w11280, "africaplants.js:3 many2"},
{(const void*)w11340, "africahouses.js:6 lamp4"},
{(const void*)w11459, "africaview.js:6 lampOn2"},
{(const void*)w11468, "africaview.js:14 ripple"},
{(const void*)w11513, "africaview.js:55 function"},
{(const void*)w11541, "africaview.js:81 seals"},
{(const void*)w11651, "africamarket.js:75 goatmarket"},
{(const void*)w11675, "asiaview.js:21 sunSide2"},
{(const void*)w11910, "asiaplaces.js:199 function"},
{(const void*)w11924, "asiaplaces.js:212 nightmarket"},
{(const void*)w11988, "africaplaces.js:122 tasting"},
{(const void*)w12099, "africa.js:18 mesas"},
{(const void*)w12317, "floridaview.js:113 planted2"},
{(const void*)w12340, "floridaview.js:166 condos"},
{(const void*)w12375, "floridaview.js:204 funpark"},
{(const void*)w12431, "floridaview.js:267 whitebirds"},
{(const void*)w12491, "floridaplaces.js:32 lagoon"},
{(const void*)w12530, "floridaplaces.js:167 function"},
{(const void*)w12531, "floridaplaces.js:170 stonefort"},
{(const void*)w12538, "floridaplaces.js:179 function"},
{(const void*)w12647, "floridaplaces.js:290 function"},
{(const void*)w12768, "moonlock.js:29 stateOf"},
{(const void*)f12825, "moonstamp.js:60 L3"},
{(const void*)w12850, "moontown.js:11 charHall"},
{(const void*)w12856, "moontown.js:16 tiles2"},
{(const void*)f12863, "moontown.js:30 r"},
{(const void*)w13042, "moonlockview.js:25 door"},
{(const void*)w13064, "moonlockview.js:118 mixc"},
{(const void*)w13087, "moonsights.js:20 sunmast"},
{(const void*)w13092, "moonsights.js:37 mystery"},
{(const void*)w13178, "dreamview.js:122 ropeway"},
{(const void*)w13195, "dreamview.js:147 footprints"},
{(const void*)w13391, "japansights.js:14 pole"},
{(const void*)w13431, "japanplaces.js:45 kiln"},
{(const void*)w13483, "japanroad.js:6 solid2"},
{(const void*)w13712, "stamps.js:11 constructor"},
{(const void*)w13730, "stamps.js:27 function"},
{(const void*)w13819, "roofs.js:41 coop"},
{(const void*)f13962, "sites.js:67 P15"},
{(const void*)w14122, "close.js:4 sheet3"},
{(const void*)w14200, "moon.js:66 field"},
{(const void*)w14351, "moon.js:161 function"},
{(const void*)w14386, "moon.js:187 far"},
{(const void*)w14490, "meet.js:1 clocks"},
{(const void*)w14549, "meet.js:76 function"},
{(const void*)w14595, "scene.js:45 under"},
{(const void*)w14607, "scene.js:60 wall"},
{(const void*)w14622, "scene.js:91 linesOf"},
{(const void*)w14729, "scene.js:192 function"},
{(const void*)f14743, "scene.js:213 B13"},
{(const void*)f14778, "scene.js:240 lift6"},
{(const void*)w14899, "scene.js:405 place"},
{(const void*)w14975, "solid.js:5 line4"},
{(const void*)w15037, "traffic.js:129 face"},
{(const void*)w15090, "traffic.js:236 back"},
{(const void*)w15125, "traffic.js:283 face"},
{(const void*)w15128, "traffic.js:285 nose"},
{(const void*)w15131, "traffic.js:288 face"},
{(const void*)w15189, "traffic.js:405 back"},
{(const void*)w15255, "traffic.js:505 nose"},
{(const void*)w15336, "traffic.js:648 face"},
{(const void*)w15367, "traffic.js:673 function"},
{(const void*)w15381, "eight.js:13 function"},
{(const void*)w15434, "eight.js:572 draw"},
{(const void*)w15591, "street.js:197 bonnet"},
{(const void*)f15727, "cars3.js:54 F6"},
{(const void*)w15827, "groupc.js:13 rgb8"},
{(const void*)w15829, "groupc.js:13 CLOTH7"},
{(const void*)w15837, "groupc.js:99 front"},
{(const void*)w16014, "maker.js:40 paintSky"},
{(const void*)w16024, "mirror.js:16 home"},
{(const void*)w16053, "rules.js:49 function"},
{(const void*)w16083, "moonview.js:11 run9"},
{(const void*)w16107, "moonview.js:66 sheet"},
{(const void*)w16116, "moonview.js:86 moves"},
{(const void*)w16164, "rubber.js:12 axle"},
{(const void*)w16173, "others.js:14 sure"},
{(const void*)w16270, "view.js:35 draw"},
{(const void*)w16334, "view.js:145 function"},
{(const void*)w16349, "room.js:17 constructor"},
{(const void*)f16435, "eight.js:76 tube7"},
{(const void*)w16451, "icons.js:40 function"},
{(const void*)w16481, "cab.js:6 blank2"},
{(const void*)w16651, "scene.js:293 pick"},
{(const void*)f16709, "scene.js:560 spin"},
{(const void*)w16782, "crash.js:80 stop"},
{(const void*)f16866, "strip.js:38 m3"},
{(const void*)f16880, "strip.js:84 X"},
{(const void*)w16893, "order.js:3 inPlay"},
{(const void*)w16895, "order.js:4 function"},
{(const void*)w17002, "crowd.js:24 db"},
{(const void*)w17109, "surroundlife.js:6 at13"},
{(const void*)w17181, "surroundlife.js:80 function"},
{(const void*)w17195, "surroundlife.js:95 function"},
{(const void*)w17229, "surroundlife.js:131 function"},
{(const void*)w17332, "surroundlife.js:212 function"},
{(const void*)w17366, "surround.js:64 function"},
{(const void*)w17475, "surround.js:166 function"},
{(const void*)w17484, "surround.js:178 between"},
{(const void*)w17526, "surround.js:241 function"},
{(const void*)w17537, "surround.js:253 ring7"},
{(const void*)w17539, "surround.js:253 own9"},
{(const void*)w17673, "station.js:233 level2"},
{(const void*)w17687, "radio.js:35 function"},
{(const void*)g17729, "announcer.js:62 open11"}, {(const void*)w17729, "announcer.js:62 open11"},
{(const void*)w17770, "announcer.js:93 function"},
{(const void*)w17839, "stage.js:75 function"},
{(const void*)w17965, "venue.js:128 function"},
{(const void*)f17995, "venue.js:166 yo"},
{(const void*)w18118, "tour.js:157 thirsty"},
{(const void*)w18176, "tilt.js:17 step"},
{(const void*)w18285, "rumble.js:4 clamp30"},
{(const void*)w18313, "story.js:24 comes"},
{(const void*)w18353, "story.js:108 act"},
{(const void*)w18390, "story.js:175 then"},
{(const void*)w18587, "story.js:516 function"},
{(const void*)w18648, "career.js:202 has7"},
{(const void*)w18706, "career.js:299 hornOf"},
{(const void*)w18750, "career.js:407 function"},
{(const void*)w18822, "career.js:498 title"},
{(const void*)w18823, "career.js:498 text"},
{(const void*)w18844, "career.js:503 ok"},
{(const void*)w18862, "career.js:552 function"},
{(const void*)w19014, "career.js:909 dayOf3"},
{(const void*)w19025, "career.js:949 ran"},
{(const void*)w19077, "career.js:1003 function"},
{(const void*)w19170, "career.js:1049 diary"},
{(const void*)f19238, "careerrun.js:105 row7"},
{(const void*)w19337, "shopmarta.js:35 function"},
{(const void*)w19347, "shopmarta.js:40 function"},
{(const void*)w19588, "shophome.js:1 act"},
{(const void*)w19621, "shopdrive.js:6 function"},
{(const void*)w19744, "shophome.js:122 function"},
{(const void*)w19857, "shopshed.js:87 wreck2"},
{(const void*)w19861, "shopshed.js:94 function"},
{(const void*)w20027, "shoplife.js:35 function"},
{(const void*)w20190, "shop.js:33 function"},
{(const void*)w20191, "shop.js:35 step"},
{(const void*)w20268, "shop.js:112 function"},
{(const void*)w20299, "shopview.js:30 into"},
{(const void*)w20331, "shopdeal.js:34 tread2"},
{(const void*)w20363, "shopdeal.js:81 pushed2"},
{(const void*)w20443, "firstplaces.js:11 px2"},
{(const void*)w20546, "firstevening.js:29 function"},
{(const void*)w20550, "firstevening.js:32 function"},
{(const void*)w20562, "firstevening.js:51 show"},
{(const void*)f20655, "firstevening.js:190 at15"},
{(const void*)f20736, "lastweek.js:48 j"},
{(const void*)w20881, "weekcard.js:131 function"},
{(const void*)w20917, "weekcard.js:153 over"},
{(const void*)w21043, "storyart.js:57 function"},
{(const void*)w21048, "storyart.js:60 function"},
{(const void*)w21106, "storyart.js:99 function"},
{(const void*)w21108, "storyart.js:99 function"},
{(const void*)w21162, "storyart.js:126 live"},
{(const void*)w21229, "storyart.js:165 function"},
{(const void*)w21247, "storyart.js:175 live"},
{(const void*)w21266, "storyart.js:183 live"},
{(const void*)w21393, "storyart.js:228 function"},
{(const void*)w21490, "careerview.js:72 function"},
{(const void*)w21494, "careerview.js:78 save"},
{(const void*)w21790, "main.js:269 function"},
{(const void*)w21845, "main.js:300 function"},
{(const void*)w21859, "main.js:305 function"},
{(const void*)w21875, "main.js:326 function"},
{(const void*)w21936, "main.js:389 way2"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
