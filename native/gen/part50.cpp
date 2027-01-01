#include "game.hpp"
// r4 10627
double f63(Box* s2_9064) { 
return (num((s2_9064->v = Value(Jmod((num(s2_9064->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9064 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9064)); }
// n3 10797
Value f71(double x_9127, double z_9128, double c2_9121, double s2_9120) { 
return listed({Value(((x_9127 * c2_9121) + (z_9128 * s2_9120))), Value(0.0), Value(((z_9128 * c2_9121) - (x_9127 * s2_9120)))});
}
// rlf 11849
Value f107(Value P15_9337, double x_9338, double y_9339, double r4_9340) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9337; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9338), Value(y_9339), Value(r4_9340)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9337; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9338), Value(y_9339), Value(r4_9340)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// function 20241
Value w230(const Call& c) { (void)c;     Value a2_10247 = c[0]; Value b_10248 = c[1]; 
return add(a2_10247, b_10248);
}
// go4 23462
Value w243(const Call& c) { (void)c;   Box* open11_10320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10313 = c.fn->held_()[1];  Value x_10371 = c[0]; Value y_10372 = c[1]; 
if (truthy(open11_10320->v)) {
(void)({ const Value t3391 = p_10313; ({ const Value t3392[] = {x_10371, y_10372}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10313; ({ const Value t3394[] = {x_10371, y_10372}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10320->v = Value(true));
}
}
return undefined;
}
// function 23916
Value w291(const Call& c) { (void)c;     Value t_10687 = c[0]; 
return ({ const Value t3976 = t_10687; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// polish 24480
Value f330(double turn8_10917, double bright3_10918, Value ctx_10712) { Globals& G = *now_; 
Value g_10919 = ({ const Value t4849 = ctx_10712; ({ const Value t4850[] = {Value(turn8_10917), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10920 = (0.18 + (0.42 * bright3_10918));
{ double n3_10921 = 0.0;
for (; (n3_10921 <= 12.0); (n3_10921 = (n3_10921 + 1.0))) {
{
double v_10922 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10921 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10921 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10919; ({ const Value t4856[] = {Value((n3_10921 / 12.0)), ((v_10922 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10922 * a3_10920)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10922) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10919;
}
// leg3 38025
Value f407(double d_11445, double s2_11417, double co_11418, bool back6_11413, Value o_11411, double sway2_11425, double hip_11419, Value L5_11421) { 
double swing3_11446 = ((d_11445 > 0.0) ? s2_11417 : (-s2_11417)); double lift6_11447 = (Jmax(0.0, ((d_11445 > 0.0) ? co_11418 : (-co_11418))) * 0.12); double X_11448 = (d_11445 * 0.09); double y_11449 = ((0.05 + lift6_11447) + (((back6_11413 ? 0.045 : (-0.02)) * swing3_11446) * 0.6)); double kx2_11450 = (X_11448 * 1.12); double ky2_11451 = (0.46 + (lift6_11447 * 0.55)); Value bare6_11452 = ({ const Value t6166 = get(o_11411, NM(462), SITE(3826)); truthy(t6166) ? t6166 : get(o_11411, NM(151), SITE(3827)); });
(void)({ Value t6167 = listed({listed({Value(((d_11445 * 0.085) + sway2_11425)), Value((hip_11419 - 0.03))}), listed({Value(kx2_11450), Value(ky2_11451)}), listed({Value(X_11448), Value(y_11449)})}); f404(t6167, 0.125, (truthy(bare6_11452) ? get(o_11411, NM(284), SITE(3828)) : get(o_11411, NM(258), SITE(3829))), L5_11421); });
if (truthy(get(o_11411, NM(462), SITE(3830)))) {
(void)({ Value t6168 = listed({listed({Value(((d_11445 * 0.085) + sway2_11425)), Value((hip_11419 - 0.03))}), listed({Value(kx2_11450), Value((ky2_11451 + 0.05))})}); f404(t6168, 0.15, get(o_11411, NM(258), SITE(3831)), L5_11421); });
}
(void)({ Value t6170 = listed({listed({Value(X_11448), Value((y_11449 - 0.005))}), listed({Value((X_11448 + (d_11445 * 0.02))), Value(((y_11449 - 0.02) - (back6_11413 ? 0.0 : 0.015)))})}); f404(t6170, 0.085, ({ const Value t6169 = get(o_11411, NM(273), SITE(3832)); truthy(t6169) ? t6169 : TX(503); }), L5_11421); });
return undefined;
}
// line3 38158
Value f411(Value x_11475, Value y_11476) { Globals& G = *now_; 
if (!G.has2_1068) {
{
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_11475);
(void)(G.ay_1071 = y_11476);
(void)({ const Value t6184 = get(G.P_1053, NM(276), SITE(3844)); ({ const Value t6185[] = {G.c_1055, x_11475, y_11476}; invoke(t6184, NM(516), SITE(3845), t6185, uint32_t(3)); }); });
return undefined;
}
}
double u_11477 = (num(x_11475) - num(G.ax_1070)); double v_11478 = (num(y_11476) - num(G.ay_1071)); double d_11479 = ({ double t6188 = ({ double t6186 = u_11477; (t6186 * u_11477); }); (t6188 + ({ double t6187 = v_11478; (t6187 * v_11478); })); });
if (((G.held_1069 && !G.open_1079) && ((({ double t6189 = d_11479; (t6189 < G.far2_1078); }) || (({ double t6192 = ({ double t6190 = G.lx_1074; (t6190 * v_11478); }); (t6192 - ({ double t6191 = G.ly_1075; (t6191 * u_11477); })); }) < 0.0)) || (({ double t6195 = ({ double t6193 = u_11477; (t6193 * G.hy_1077); }); (t6195 - ({ double t6194 = v_11478; (t6194 * G.hx_1076); })); }) < 0.0)))) {
{
(void)({ const Value t6196 = get(G.P_1053, NM(276), SITE(3846)); ({ const Value t6197[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t6196, NM(516), SITE(3847), t6197, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
(void)(G.held_1069 = false);
(void)(u_11477 = (num(x_11475) - num(G.ax_1070)));
(void)(v_11478 = (num(y_11476) - num(G.ay_1071)));
(void)(d_11479 = ({ double t6200 = ({ double t6198 = u_11477; (t6198 * u_11477); }); (t6200 + ({ double t6199 = v_11478; (t6199 * v_11478); })); }));
}
}
double e_11480 = ({ double t6202 = G.THIN2_1067; (t6202 / ({ Value t6201 = (less(G.kx_1063, Value(0.0), 0) ? Value((-num(G.kx_1063))) : G.kx_1063); Jmax(num(t6201), num((less(G.ky_1064, Value(0.0), 0) ? Value((-num(G.ky_1064))) : G.ky_1064))); })); }); double q2_11481 = (e_11480 / ({ const double t6203 = std::sqrt(d_11479); truthy(t6203) ? t6203 : 1e-9; })); double a2_11482 = ({ double t6204 = u_11477; (t6204 + (q2_11481 * v_11478)); }); double b_11483 = ({ double t6205 = v_11478; (t6205 - (q2_11481 * u_11477)); }); double g_11484 = ({ double t6206 = u_11477; (t6206 - (q2_11481 * v_11478)); }); double h4_11485 = ({ double t6207 = v_11478; (t6207 + (q2_11481 * u_11477)); });
if ((!G.held_1069 || G.open_1079)) {
{
(void)(G.held_1069 = true);
(void)(G.open_1079 = (d_11479 <= (e_11480 * e_11480)));
(void)(G.lx_1074 = a2_11482);
(void)(G.ly_1075 = b_11483);
(void)(G.hx_1076 = g_11484);
(void)(G.hy_1077 = h4_11485);
}
} else {
{
if ((({ double t6208 = (G.lx_1074 * b_11483); (t6208 - (G.ly_1075 * a2_11482)); }) > 0.0)) {
{
(void)(G.lx_1074 = a2_11482);
(void)(G.ly_1075 = b_11483);
}
}
if ((({ double t6209 = (g_11484 * G.hy_1077); (t6209 - (h4_11485 * G.hx_1076)); }) > 0.0)) {
{
(void)(G.hx_1076 = g_11484);
(void)(G.hy_1077 = h4_11485);
}
}
}
}
(void)(G.far2_1078 = d_11479);
(void)(G.px_1072 = x_11475);
(void)(G.py_1073 = y_11476);
return undefined;
}
// hull3 39270
Value f439(Value p_11674) { 
(void)({ const Value t6465 = p_11674; ({ const Value t6466[] = {Value(function(w440, "", 2, {}, 2))}; invoke(t6465, NM(78), SITE(4063), t6466, uint32_t(1)); }); });

return ({ Arr* t6467 = array(2); spread(t6467, f442(p_11674)); spread(t6467, f442(({ const Value t6469 = ({ Arr* t6468 = array(1); spread(t6468, p_11674); Value{t6468}; }); invoke(t6469, NM(59), SITE(4064), nullptr, uint32_t(0)); }))); Value{t6467}; });
}
// wire2 39450
Value w456(const Call& c) { (void)c;   Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11735 = c.fn->held_()[1]; const Value Y_11734 = c.fn->held_()[2]; const Value X_11733 = c.fn->held_()[3]; const Value out10_11736 = c.fn->held_()[4];  Value c2_11764 = c[0]; Value l_11765 = c[1]; 
(void)(M7_11738->v = null);
if (truthy(({ const Value t6570 = only2_11735; !truthy(t6570) ? t6570 : Value(!equal(c2_11764, only2_11735)); }))) {
return undefined;
}
Value H7_11766 = ({ const Value t6571 = l_11765; ({ const Value t6572[] = {Value(function(w457, "", 1, {Y_11734, c2_11764, Value(reinterpret_cast<uint64_t>(M7_11738), 0)}, 2))}; invoke(t6571, NM(16), SITE(4122), t6572, uint32_t(1)); }); });
if ((({ Value t6577 = ({ const Value t6573 = global(NM(14), SITE(4123)); ({ Arr* t6574 = array(1); spread(t6574, H7_11766); const Value t6574r = invoke(t6573, NM(130), SITE(4124), t6574->a, uint32_t(t6574->n)); keep(t6574); t6574r; }); }); (num(t6577) - num(({ const Value t6575 = global(NM(14), SITE(4125)); ({ Arr* t6576 = array(1); spread(t6576, H7_11766); const Value t6576r = invoke(t6575, NM(134), SITE(4126), t6576->a, uint32_t(t6576->n)); keep(t6576); t6576r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11768 = 1.0;
for (; ({ double t6579 = i_11768; less(Value(t6579), lengthOf(l_11765, SITE(4127)), 0); }); (i_11768 = (i_11768 + 1.0))) {
{
Value p_11769 = ({ Value t6580 = element(element(l_11765, (i_11768 - 1.0)), 0.0); f453(c2_11764, t6580, element(element(l_11765, (i_11768 - 1.0)), 1.0), M7_11738); }); Value q2_11770 = ({ Value t6581 = element(element(l_11765, i_11768), 0.0); f453(c2_11764, t6581, element(element(l_11765, i_11768), 1.0), M7_11738); }); Value a2_11771 = ({ const Value t6582[] = {element(p_11769, 0.0)}; call(X_11733, undefined, t6582, uint32_t(1)); }); Value b_11772 = ({ const Value t6583[] = {element(q2_11770, 0.0)}; call(X_11733, undefined, t6583, uint32_t(1)); }); Value y_11773 = ({ const Value t6584[] = {element(p_11769, 1.0)}; call(Y_11734, undefined, t6584, uint32_t(1)); });
if (((std::fabs((num(b_11772) - num(a2_11771))) > 2.0) && (std::fabs((num(({ const Value t6585[] = {element(q2_11770, 1.0)}; call(Y_11734, undefined, t6585, uint32_t(1)); })) - num(y_11773))) < 0.05))) {
(void)({ const Value t6588 = ({ const Value t6587 = out10_11736; Value t6586 = get(t6587, NM(308), SITE(4128)); if (!truthy(t6586)) { t6586 = Value(array()); set(t6587, NM(308), t6586, SITE(4129)); } t6586; }); ({ const Value t6589[] = {listed({Value(Jmin(num(a2_11771), num(b_11772))), Value(Jmax(num(a2_11771), num(b_11772))), y_11773})}; invoke(t6588, NM(2), SITE(4130), t6589, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// rect 39529
Value w469(const Call& c) { (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1]; Box* subs_11739 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11831 = c[0]; Value y_11832 = c[1]; Value w_11833 = c[2]; Value h4_11834 = c[3]; 
(void)(cur_11740->v = null);
for (Walk t6671(listed({listed({x_11831, y_11832}), listed({add(x_11831, w_11833), y_11832}), listed({add(x_11831, w_11833), add(y_11832, h4_11834)}), listed({x_11831, add(y_11832, h4_11834)})})); t6671.next();) { const Value t6672 = listOf(t6671.now()); Value e_11835 = element(t6672, 0.0); Value g_11836 = element(t6672, 1.0);
(void)f454(self, e_11835, g_11836, undefined, cur_11740, subs_11739, M7_11738);
}
(void)(cur_11740->v = null);
(void)({ const Value t6673 = get(own9_11737, NM(120), SITE(4176)); ({ const Value t6674[] = {self, x_11831, y_11832, w_11833, h4_11834}; invoke(t6673, NM(516), SITE(4177), t6674, uint32_t(5)); }); });
return undefined;
}
// dimBox 39692
Value w491(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11938 = c[0]; Value b_11939 = c[1]; Value w_11940 = c[2]; Value h4_11941 = c[3]; Value t6792 = c[4]; if (t6792.undef()) t6792 = Value(0.2); Value q2_11942 = t6792; 
(void)({ const Value t6793 = P15_11893->v; ({ const Value t6794[] = {listed({listed({a2_11938, b_11939}), listed({add(a2_11938, w_11940), b_11939}), listed({add(a2_11938, w_11940), add(b_11939, h4_11941)}), listed({a2_11938, add(b_11939, h4_11941)})}), q2_11942}; invoke(t6793, NM(215), SITE(4249), t6794, uint32_t(2)); }); });
return undefined;
}
// heartIn 46602
Value f644(Value K2_13306, Value t_13307) { Globals& G = *now_; 
for (Walk t9740(({ const Value t9741[] = {get(K2_13306, NM(500), SITE(6046)), t_13307}; call(G.heartsOf_1422, undefined, t9741, uint32_t(2)); })); t9740.next();) { Value q2_13308 = t9740.now();
{
double m3_13309 = ({ Value t9743 = get(K2_13306, NM(116), SITE(6047)); (num(t9743) / num(({ Value t9742 = get(q2_13308, NM(493), SITE(6048)); add(t9742, get(K2_13306, NM(587), SITE(6049))); }))); }); Value x_13310 = ({ const Value t9744 = K2_13306; ({ const Value t9745[] = {get(q2_13308, NM(103), SITE(6050)), get(q2_13308, NM(493), SITE(6051))}; invoke(t9744, NM(592), SITE(6052), t9745, uint32_t(2)); }); }); double w_13311 = ((num(get(({ Value t9746 = G.CHURCH_1226; element(t9746, get(q2_13308, NM(83), SITE(6053))); }), NM(4), SITE(6054))) / 2.0) * m3_13309);
if ((({ double t9747 = (num(x_13310) - w_13311); less(Value(t9747), add(get(K2_13306, NM(595), SITE(6055)), Value(40.0)), 0); }) && ({ Value t9748 = add(x_13310, Value(w_13311)); less(t9748, Value(((num(get(get(K2_13306, NM(476), SITE(6056)), NM(7), SITE(6057))) - 40.0) - (24.0 * m3_13309))), 1); }))) {
(void)f645(K2_13306, q2_13308, made(SHAPE(92), {x_13310, add(({ const Value t9749 = K2_13306; ({ const Value t9750[] = {({ const Value t9751 = get(K2_13306, NM(104), SITE(6058)); ({ const Value t9752[] = {Value((num(get(q2_13308, NM(103), SITE(6059))) - 10.0)), get(q2_13308, NM(493), SITE(6060))}; invoke(t9751, NM(81), SITE(6061), t9752, uint32_t(2)); }); }), get(q2_13308, NM(493), SITE(6062))}; invoke(t9749, NM(593), SITE(6063), t9750, uint32_t(2)); }); }), Value(1.0)), Value(m3_13309)}));
}
}
}
return undefined;
}
// function 49113
Value w809(const Call& c) { (void)c;     Value R6_14045 = c[0]; 
return get(R6_14045, NM(578), SITE(6916));
}
// at19 50004
Value f855(Value x_14450, Value s2_14430, Value dir_14431, Value mid6_14434) { 
return add(s2_14430, Value((num(dir_14431) * (num(x_14450) - num(mid6_14434)))));
}
// shine2 50096
Value f860(Value c2_14461, Value x_14462, Value y_14463, double r4_14464, Value rgb12_14465) { 
Value g_14466 = ({ const Value t11707 = c2_14461; ({ const Value t11708[] = {x_14462, y_14463, Value(0.0), x_14462, y_14463, Value(r4_14464)}; invoke(t11707, NM(44), SITE(7418), t11708, uint32_t(6)); }); });
for (Walk t11709(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t11709.next();) { const Value t11710 = listOf(t11709.now()); Value q2_14467 = element(t11710, 0.0); Value a2_14468 = element(t11710, 1.0);
(void)({ const Value t11711 = g_14466; ({ const Value t11712[] = {q2_14467, glue({TX(218), rgb12_14465, TX(1), a2_14468, TX(22)})}; invoke(t11711, NM(45), SITE(7419), t11712, uint32_t(2)); }); });
}
(void)({ const Value t11713 = g_14466; set(c2_14461, NM(27), t11713, SITE(7420)); t11713; });
(void)({ const Value t11714 = c2_14461; ({ const Value t11715[] = {Value((num(x_14462) - r4_14464)), Value((num(y_14463) - r4_14464)), Value((2.0 * r4_14464)), Value((2.0 * r4_14464))}; invoke(t11714, NM(46), SITE(7421), t11715, uint32_t(4)); }); });
return undefined;
}
// pad 57607
Value w1042(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
(void)({ double t14219 = (num(x_15328) - 0.02); double t14220 = (num(y_15329) - 0.06); f963(Value(t14219), Value(t14220), 0.24, 0.17, ({ const Value t14218[] = {TX(877)}; call(tint4_15320, undefined, t14218, uint32_t(1)); }), undefined, area6_15323); });
(void)({ double t14222 = (num(y_15329) - 0.04); f963(x_15328, Value(t14222), 0.2, 0.13, ({ const Value t14221[] = {TX(878)}; call(tint4_15320, undefined, t14221, uint32_t(1)); }), Value(false), area6_15323); });
return undefined;
}
// trace5 62445
Value f1225(Value z_16811, Value back6_16812, double n3_16800, Value XS_16799, Value c2_16786, Value PX_16791, Value PY_16792, Value world_16787) { 
{ double q2_16813 = 0.0;
for (; (q2_16813 <= n3_16800); (q2_16813 = (q2_16813 + 1.0))) {
{
Value X_16814 = element(XS_16799, (truthy(back6_16812) ? (n3_16800 - q2_16813) : q2_16813)); Value Z7_16815 = ({ const Value t19057[] = {X_16814}; call(z_16811, undefined, t19057, uint32_t(1)); });
(void)({ const Value t19058 = c2_16786; ({ const Value t19059[] = {({ const Value t19060[] = {X_16814, Z7_16815}; call(PX_16791, undefined, t19060, uint32_t(2)); }), ({ const Value t19061[] = {({ const Value t19062 = world_16787; ({ const Value t19063[] = {X_16814}; invoke(t19062, NM(42), SITE(12099), t19063, uint32_t(1)); }); }), Z7_16815}; call(PY_16792, undefined, t19061, uint32_t(2)); })}; invoke(t19058, NM(276), SITE(12100), t19059, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63281
Value w1273(const Call& c) { (void)c;   const Value c2_17034 = c.fn->held_()[0];   
return ({ const Value t19629 = c2_17034; invoke(t19629, NM(204), SITE(12500), nullptr, uint32_t(0)); });
}
// function 63340
Value w1289(const Call& c) { (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value x_17130 = c.fn->held_()[2];  Value K3_17136 = c[0]; Value B14_17137 = c[1]; 
return (truthy(get(look7_17100, NM(1106), SITE(12555))) ? ({ const Value t19717 = look7_17100; ({ const Value t19718[] = {K3_17136, B14_17137, look7_17100, P15_17101, x_17130, Value(1.0)}; invoke(t19717, NM(1106), SITE(12554), t19718, uint32_t(6)); }); }) : f1316(B14_17137, look7_17100, P15_17101, x_17130, 1.0));
}
// function 64780
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17671 = c[0]; 
Value a2_17672 = ({ const Value t22409 = S44_17671; ({ const Value t22410[] = {TX(1165), TX(13)}; invoke(t22409, NM(1129), SITE(14255), t22410, uint32_t(2)); }); }); Value b_17673 = ({ const Value t22411 = S44_17671; ({ const Value t22412[] = {TX(1368), TX(9)}; invoke(t22411, NM(1129), SITE(14256), t22412, uint32_t(2)); }); }); Value t_17674 = ({ const Value t22413 = S44_17671; ({ const Value t22414[] = {TX(1497), add(get(S44_17671, NM(7), SITE(14257)), Value(0.5)), add(get(S44_17671, NM(493), SITE(14258)), Value(0.03)), made(SHAPE(279), {TX(489)})}; invoke(t22413, NM(411), SITE(14259), t22414, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22415 = S44_17671; ({ const Value t22416[] = {({ const Value t22417 = a2_17672; ({ const Value t22418[] = {Value((num(get(S44_17671, NM(7), SITE(14260))) - 0.1)), get(S44_17671, NM(493), SITE(14261))}; invoke(t22417, NM(1127), SITE(14262), t22418, uint32_t(2)); }); }), ({ const Value t22419 = b_17673; ({ const Value t22420[] = {add(get(S44_17671, NM(7), SITE(14263)), Value(0.5)), get(S44_17671, NM(493), SITE(14264))}; invoke(t22419, NM(1127), SITE(14265), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(292), SITE(14266), t22416, uint32_t(2)); }); })});
(void)({ const double t22421 = (-1.0); set(b_17673, NM(370), Value(t22421), SITE(14267)); t22421; });
(void)({ const Value t22423 = ({ const Value t22422 = TX(1320); set(b_17673, NM(361), t22422, SITE(14268)); t22422; }); set(b_17673, NM(723), t22423, SITE(14269)); t22423; });
(void)({ const double t22424 = 1.0; set(a2_17672, NM(370), Value(t22424), SITE(14270)); t22424; });
{ double i_17675 = 0.0;
for (; (i_17675 < 4.0); (i_17675 = (i_17675 + 1.0))) {
{
(void)(co_await Each{({ const Value t22426 = S44_17671; ({ const Value t22427[] = {({ const Value t22428 = a2_17672; ({ const Value t22429[] = {TX(1235), Value(5.0), made(SHAPE(181), {TX(1227)})}; invoke(t22428, NM(1131), SITE(14271), t22429, uint32_t(3)); }); }), ({ const Value t22430 = b_17673; ({ const Value t22431[] = {({ const Value t22432 = S44_17671; ({ const Value t22433[] = {TX(1320), TX(1464)}; invoke(t22432, NM(1128), SITE(14272), t22433, uint32_t(2)); }); }), Value(5.0), made(SHAPE(181), {TX(1139)})}; invoke(t22430, NM(1131), SITE(14273), t22431, uint32_t(3)); }); })}; invoke(t22426, NM(292), SITE(14274), t22427, uint32_t(2)); }); })});
}
} }
(void)({ const double t22434 = 0.0; set(b_17673, NM(723), Value(t22434), SITE(14275)); t22434; });
(void)({ const Value t22435 = S44_17671; ({ const Value t22436[] = {TX(1405), Value((-24.0)), b_17673}; invoke(t22435, NM(1113), SITE(14276), t22436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22437 = S44_17671; ({ const Value t22438[] = {({ const Value t22439 = a2_17672; ({ const Value t22440[] = {TX(1261), Value(2.0)}; invoke(t22439, NM(1131), SITE(14277), t22440, uint32_t(2)); }); }), ({ const Value t22441 = b_17673; ({ const Value t22442[] = {TX(117), Value(1.0)}; invoke(t22441, NM(1131), SITE(14278), t22442, uint32_t(2)); }); })}; invoke(t22437, NM(292), SITE(14279), t22438, uint32_t(2)); }); })});
(void)({ const bool t22443 = true; set(t_17674, NM(1135), Value(t22443), SITE(14280)); t22443; });
(void)(co_await Each{({ const Value t22444 = S44_17671; ({ const Value t22445[] = {({ const Value t22446 = a2_17672; ({ const Value t22447[] = {Value((-1.0))}; invoke(t22446, NM(143), SITE(14281), t22447, uint32_t(1)); }); }), ({ const Value t22448 = b_17673; ({ const Value t22449[] = {Value(1.0)}; invoke(t22448, NM(143), SITE(14282), t22449, uint32_t(1)); }); })}; invoke(t22444, NM(292), SITE(14283), t22445, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64860
Value w1503(const Call& c) { (void)c;   const Value S44_17695 = c.fn->held_()[0];  Value a2_17697 = c[0]; Value i_17698 = c[1]; 
return ({ const Value t22616 = a2_17697; ({ const Value t22617[] = {({ Value t22618 = get(S44_17695, NM(7), SITE(14387)); add(t22618, Value((1.4 * (num(i_17698) - 1.0)))); }), ({ Value t22619 = get(S44_17695, NM(493), SITE(14388)); add(t22619, Value((0.06 * Jmod(num(i_17698), 2.0)))); })}; invoke(t22616, NM(1127), SITE(14389), t22617, uint32_t(2)); }); });
}
// function 66161
Value w1659(const Call& c) { (void)c;   const Value X_18042 = c.fn->held_()[0]; const Value z_18043 = c.fn->held_()[1];  Value q2_18044 = c[0]; Value i_18045 = c[1]; 
return ({ const Value t25441 = q2_18044; ({ const Value t25442[] = {Value((num(add(X_18042, Value(4.0))) - num(i_18045))), z_18043, made(SHAPE(281), {Value(true)})}; invoke(t25441, NM(1127), SITE(16321), t25442, uint32_t(3)); }); });
}
// function 66488
Value w1695(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18144 = c[0]; Value i_18145 = c[1]; 
return ({ const Value t25971 = a2_18144; ({ const Value t25972[] = {Value(({ double t25973 = G.BOARD2_2110; (t25973 + (truthy(i_18145) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t25971, NM(1127), SITE(16628), t25972, uint32_t(2)); }); });
}
// function 66537
static Sleeper g1703(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18163 = c[0]; 
Value l_18164 = ({ const Value t26096 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26097[] = {Value(function(w1704, "", 2, {S44_18163}, 2))}; invoke(t26096, NM(16), SITE(16704), t26097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26098 = S44_18163; ({ Arr* t26099 = array(1); spread(t26099, ({ const Value t26100 = l_18164; ({ const Value t26101[] = {Value(function(w1705, "", 1, {S44_18163}, 2))}; invoke(t26100, NM(16), SITE(16705), t26101, uint32_t(1)); }); })); const Value t26099r = invoke(t26098, NM(292), SITE(16706), t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; }); })});
for (Walk t26102(listed({TX(1178), TX(1494), TX(1507), ({ const Value t26103 = S44_18163; ({ const Value t26104[] = {TX(1429), TX(963)}; invoke(t26103, NM(1128), SITE(16707), t26104, uint32_t(2)); }); }), TX(1178)})); t26102.next();) { Value p_18169 = t26102.now();
(void)(co_await Each{({ const Value t26105 = S44_18163; ({ Arr* t26106 = array(1); spread(t26106, ({ const Value t26107 = l_18164; ({ const Value t26108[] = {Value(function(w1706, "", 2, {p_18169}, 2))}; invoke(t26107, NM(16), SITE(16708), t26108, uint32_t(1)); }); })); const Value t26106r = invoke(t26105, NM(292), SITE(16709), t26106->a, uint32_t(t26106->n)); keep(t26106); t26106r; }); })});
}
(void)({ const Value t26109 = S44_18163; ({ const Value t26110[] = {TX(1488), Value((-23.0)), element(l_18164, 1.0)}; invoke(t26109, NM(1113), SITE(16710), t26110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26111 = S44_18163; ({ Arr* t26112 = array(1); spread(t26112, ({ const Value t26113 = l_18164; ({ const Value t26114[] = {Value(function(w1707, "", 1, {}, 2))}; invoke(t26113, NM(16), SITE(16711), t26114, uint32_t(1)); }); })); const Value t26112r = invoke(t26111, NM(292), SITE(16712), t26112->a, uint32_t(t26112->n)); keep(t26112); t26112r; }); })});
(void)(co_await Each{({ const Value t26115 = S44_18163; ({ Arr* t26116 = array(1); spread(t26116, ({ const Value t26117 = l_18164; ({ const Value t26118[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t26117, NM(16), SITE(16713), t26118, uint32_t(1)); }); })); const Value t26116r = invoke(t26115, NM(292), SITE(16714), t26116->a, uint32_t(t26116->n)); keep(t26116); t26116r; }); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R6 66972
Value f1754(Value id_18323, double r4_18324, Value o_18325, Value f3_18326, Value P15_18315) { 
return f1753(id_18323, r4_18324, ({ Obj* t27009 = object(2); t27009->put(NM(81), TX(55)); copyInto(t27009, o_18325); Value{t27009}; }), f3_18326, P15_18315);
}
// function 67003
static Sleeper g1758(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18337 = c[0]; 
Value o_18338 = ({ const Value t27099 = S44_18337; ({ const Value t27100[] = {({ const Value t27101 = S44_18337; ({ const Value t27102[] = {TX(1165), TX(1119), TX(1168)}; invoke(t27101, NM(1128), SITE(17365), t27102, uint32_t(3)); }); }), TX(13)}; invoke(t27099, NM(1129), SITE(17366), t27100, uint32_t(2)); }); }); Value d_18339 = ({ const Value t27103 = S44_18337; ({ const Value t27104[] = {({ const Value t27105 = S44_18337; ({ const Value t27106[] = {TX(1410), TX(1587), TX(1719)}; invoke(t27105, NM(1128), SITE(17367), t27106, uint32_t(3)); }); }), o_18338, made(SHAPE(273), {Value(false)})}; invoke(t27103, NM(1130), SITE(17368), t27104, uint32_t(3)); }); }); Value b_18340 = ({ const Value t27107 = S44_18337; ({ const Value t27108[] = {TX(1400), Value(0.0), Value((num(get(S44_18337, NM(493), SITE(17369))) - 0.04)), made(SHAPE(279), {TX(1416)})}; invoke(t27107, NM(411), SITE(17370), t27108, uint32_t(4)); }); });
(void)({ const bool t27109 = true; set(b_18340, NM(1158), Value(t27109), SITE(17371)); t27109; });
(void)(co_await Each{({ const Value t27110 = o_18338; ({ const Value t27111[] = {Value((num(get(S44_18337, NM(7), SITE(17372))) - 3.0)), get(S44_18337, NM(493), SITE(17373)), G.slow2_2145}; invoke(t27110, NM(1127), SITE(17374), t27111, uint32_t(3)); }); })});
(void)({ const double t27112 = 1.0; set(o_18338, NM(370), Value(t27112), SITE(17375)); t27112; });
{ double i_18341 = 0.0;
for (; ({ double t27116 = i_18341; less(Value(t27116), ({ const Value t27114 = S44_18337; ({ const Value t27115[] = {Value(2.0), Value(3.0)}; invoke(t27114, NM(1128), SITE(17376), t27115, uint32_t(2)); }); }), 0); }); (i_18341 = (i_18341 + 1.0))) {
{
(void)({ const Value t27117 = add(get(o_18338, NM(7), SITE(17377)), Value(0.3)); set(b_18340, NM(7), t27117, SITE(17378)); t27117; });
(void)({ const double t27118 = 1.1; set(b_18340, NM(145), Value(t27118), SITE(17379)); t27118; });
(void)({ const bool t27119 = false; set(b_18340, NM(1158), Value(t27119), SITE(17380)); t27119; });
Value to2_18342 = ({ Value t27122 = get(S44_18337, NM(7), SITE(17381)); add(t27122, ({ const Value t27120 = S44_18337; ({ const Value t27121[] = {Value(1.6), Value(3.2)}; invoke(t27120, NM(126), SITE(17382), t27121, uint32_t(2)); }); })); }); Value high4_18343 = ({ const Value t27123 = S44_18337; ({ const Value t27124[] = {Value(1.6), Value(2.6)}; invoke(t27123, NM(126), SITE(17383), t27124, uint32_t(2)); }); });
(void)({ const bool t27125 = true; set(d_18339, NM(1132), Value(t27125), SITE(17384)); t27125; });
(void)(co_await Each{({ const Value t27126 = o_18338; ({ const Value t27127[] = {TX(1390), Value(0.5)}; invoke(t27126, NM(1131), SITE(17385), t27127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27128 = S44_18337; ({ const Value t27129[] = {({ const Value t27130[] = {S44_18337, b_18340, to2_18342, Value(0.0), high4_18343}; call(G.lob_7487, undefined, t27130, uint32_t(5)); }), ({ const Value t27131 = d_18339; ({ const Value t27132[] = {Value((num(to2_18342) - 1.0)), Value((num(get(S44_18337, NM(493), SITE(17386))) - 0.1)), made(SHAPE(270), {Value(Jmax(1.2, ({ double t27134 = (num(to2_18342) - num(get(d_18339, NM(7), SITE(17387)))); (t27134 / num(({ const Value t27133[] = {Value(1.1), Value(0.0), high4_18343}; call(G.flight_2148, undefined, t27133, uint32_t(3)); }))); })))})}; invoke(t27131, NM(1127), SITE(17388), t27132, uint32_t(3)); }); })}; invoke(t27128, NM(292), SITE(17389), t27129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27135 = d_18339; ({ const Value t27136[] = {Value((num(to2_18342) - 0.3)), Value((num(get(S44_18337, NM(493), SITE(17390))) - 0.1))}; invoke(t27135, NM(1127), SITE(17391), t27136, uint32_t(2)); }); })});
(void)({ const double t27137 = 0.9; set(d_18339, NM(990), Value(t27137), SITE(17392)); t27137; });
(void)(co_await Each{({ const Value t27138 = S44_18337; ({ const Value t27139[] = {Value(0.6)}; invoke(t27138, NM(1069), SITE(17393), t27139, uint32_t(1)); }); })});
(void)({ const double t27140 = 0.0; set(d_18339, NM(990), Value(t27140), SITE(17394)); t27140; });
(void)({ const bool t27141 = true; set(b_18340, NM(1158), Value(t27141), SITE(17395)); t27141; });
(void)(co_await Each{({ const Value t27142 = d_18339; ({ const Value t27143[] = {add(get(o_18338, NM(7), SITE(17396)), Value(0.7)), Value((num(get(S44_18337, NM(493), SITE(17397))) - 0.1)), made(SHAPE(270), {Value(2.4)})}; invoke(t27142, NM(1127), SITE(17398), t27143, uint32_t(3)); }); })});
(void)({ const double t27144 = (-1.0); set(d_18339, NM(370), Value(t27144), SITE(17399)); t27144; });
(void)(co_await Each{({ const Value t27145 = o_18338; ({ const Value t27146[] = {TX(1235), Value(1.6)}; invoke(t27145, NM(1131), SITE(17400), t27146, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27147 = true; set(b_18340, NM(1135), Value(t27147), SITE(17401)); t27147; });
(void)({ const bool t27148 = false; set(d_18339, NM(1132), Value(t27148), SITE(17402)); t27148; });
(void)(co_await Each{({ const Value t27149 = o_18338; ({ const Value t27150[] = {Value((-1.0)), G.slow2_2145}; invoke(t27149, NM(143), SITE(17403), t27150, uint32_t(2)); }); })});
co_return undefined;
}
Value w1758(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1758(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67223
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18402 = c[0]; 
Value a2_18403 = ({ const Value t27628 = S44_18402; ({ const Value t27629[] = {({ const Value t27630 = S44_18402; ({ const Value t27631[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t27630, NM(1128), SITE(17687), t27631, uint32_t(4)); }); }), ({ const Value t27632 = S44_18402; ({ const Value t27633[] = {TX(13), TX(9)}; invoke(t27632, NM(1128), SITE(17688), t27633, uint32_t(2)); }); })}; invoke(t27628, NM(1129), SITE(17689), t27629, uint32_t(2)); }); });
(void)({ const Value t27634 = ({ 0.0; undefined; }); set(a2_18403, NM(84), t27634, SITE(17690)); t27634; });
(void)(co_await Each{({ const Value t27635 = a2_18403; ({ const Value t27636[] = {get(S44_18402, NM(7), SITE(17691)), get(S44_18402, NM(493), SITE(17692)), G.slow2_2145}; invoke(t27635, NM(1127), SITE(17693), t27636, uint32_t(3)); }); })});
Value b_18404 = ({ const Value t27637 = S44_18402; ({ const Value t27638[] = {TX(1394), get(S44_18402, NM(7), SITE(17694)), add(get(S44_18402, NM(493), SITE(17695)), Value(0.1)), made(SHAPE(279), {({ const Value t27639 = S44_18402; ({ const Value t27640[] = {TX(1729), TX(808), TX(1730)}; invoke(t27639, NM(1128), SITE(17696), t27640, uint32_t(3)); }); })})}; invoke(t27637, NM(411), SITE(17697), t27638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27641 = a2_18403; ({ const Value t27642[] = {TX(117), Value(1.8)}; invoke(t27641, NM(1131), SITE(17698), t27642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27643 = a2_18403; ({ const Value t27644[] = {TX(1079), Value(5.0)}; invoke(t27643, NM(1131), SITE(17699), t27644, uint32_t(2)); }); })});
Value t0_18405 = get(S44_18402, NM(174), SITE(17700)); Value T6_18406 = ({ const Value t27645 = S44_18402; ({ const Value t27646[] = {Value(30.0), Value(60.0)}; invoke(t27645, NM(126), SITE(17701), t27646, uint32_t(2)); }); });
while (less(Value((num(get(S44_18402, NM(174), SITE(17702))) - num(t0_18405))), T6_18406, 0)) {
(void)(co_await Each{({ const Value t27647 = a2_18403; ({ const Value t27648[] = {TX(1668), Value(8.0)}; invoke(t27647, NM(1131), SITE(17703), t27648, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27649 = a2_18403; ({ const Value t27650[] = {TX(1079), Value(3.0)}; invoke(t27649, NM(1131), SITE(17704), t27650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27651 = a2_18403; ({ const Value t27652[] = {TX(1178), Value(3.3)}; invoke(t27651, NM(1131), SITE(17705), t27652, uint32_t(2)); }); })});
(void)({ const bool t27653 = true; set(b_18404, NM(1135), Value(t27653), SITE(17706)); t27653; });
(void)(co_await Each{({ const Value t27654 = a2_18403; ({ const Value t27655[] = {Value(0.0), G.slow2_2145}; invoke(t27654, NM(143), SITE(17707), t27655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68826
Value w1826(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18590 = c.fn->held_()[0];  Value a2_18593 = c[0]; Value i_18594 = c[1]; 
return ({ const Value t28764 = a2_18593; ({ const Value t28765[] = {Value(({ Value t28766 = get(S44_18590, NM(7), SITE(18436)); (num(t28766) - (truthy(i_18594) ? ((-0.4) - (num(i_18594) * 0.8)) : 1.6)); })), get(S44_18590, NM(493), SITE(18437)), G.slow3_2163}; invoke(t28764, NM(1127), SITE(18438), t28765, uint32_t(3)); }); });
}
// function 68844
Value w1834(const Call& c) { (void)c;     Value p_18611 = c[0]; Value q2_18612 = c[1]; 
return Value(({ Value t28818 = element(q2_18612, 1.0); (num(t28818) - num(element(p_18611, 1.0))); }));
}
// function 70486
Value w1917(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18900 = c.fn->held_()[0];  Value x2_18907 = c[0]; 
return ({ const Value t29945[] = {Value((1.5 - (num(({ const Value t29946[] = {Value((num(get(a2_18900, NM(7), SITE(19290))) - num(x2_18907)))}; call(G.abs8_2190, undefined, t29946, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_2194, undefined, t29945, uint32_t(1)); });
}
// trunk3 71824
Value f1932(double T6_19033, Value q2_18977, Value o_18976, Value wag_18983, bool moving_18984, double ph_18988, Value c2_18971) { Globals& G = *now_; 
const Value t30240 = listOf(get(q2_18977, NM(52), SITE(19572))); Value tx_19034 = element(t30240, 0.0); Value ty_19035 = element(t30240, 1.0); Value W9_19036 = element(t30240, 2.0); Value len3_19037 = element(t30240, 3.0); Value e_19038 = ({ const Value t30241 = get(o_18976, NM(990), SITE(19573)); truthy(t30241) ? t30241 : Value(0.0); }); double sw_19039 = ({ double t30242 = (std::sin((num(wag_18983) * 0.7)) * 0.12); (t30242 + (moving_18984 ? (std::sin((ph_18988 * G.TAU22_2222)) * 0.08) : 0.0)); }); double n3_19040 = 8.0; Value L5_19041 = Value(array()); Value R6_19042 = Value(array());
{ double i_19043 = 0.0;
for (; (i_19043 <= n3_19040); (i_19043 = (i_19043 + 1.0))) {
{
double u_19044 = (i_19043 / n3_19040); double X_19045 = ({ double t30246 = ({ Value t30245 = ({ Value t30244 = add(tx_19034, Value((num(W9_19036) * (0.32 + (0.3 * std::sin((u_19044 * 2.4))))))); add(t30244, Value(((((sw_19039 * u_19044) * u_19044) * num(len3_19037)) * 0.5))); }); (num(t30245) - (((u_19044 * u_19044) * num(W9_19036)) * 0.5)); }); (t30246 - (((num(e_19038) * Jmax(0.0, (u_19044 - 0.55))) * num(len3_19037)) * 0.9)); }); double Y_19046 = ({ double t30248 = (num(ty_19035) - ({ double t30247 = (u_19044 * num(len3_19037)); (t30247 * (1.0 - (0.12 * num(e_19038)))); })); (t30248 + (((num(e_19038) * Jpow(Jmax(0.0, (u_19044 - 0.62)), 1.2)) * num(len3_19037)) * 0.9)); }); double t_19047 = ((num(W9_19036) * ((0.5 - (0.34 * u_19044)) + (0.24 * Jpow((1.0 - u_19044), 5.0)))) + T6_19033);
(void)({ const Value t30249 = L5_19041; ({ const Value t30250[] = {listed({Value((X_19045 - t_19047)), Value((Y_19046 + (t_19047 * 0.3)))})}; invoke(t30249, NM(2), SITE(19574), t30250, uint32_t(1)); }); });
(void)({ const Value t30251 = R6_19042; ({ const Value t30252[] = {listed({Value((X_19045 + t_19047)), Value((Y_19046 - (t_19047 * 0.1)))})}; invoke(t30251, NM(1181), SITE(19575), t30252, uint32_t(1)); }); });
}
} }
(void)({ const Value t30253 = c2_18971; invoke(t30253, NM(119), SITE(19576), nullptr, uint32_t(0)); });
for (Walk t30254(({ Arr* t30255 = array(2); spread(t30255, L5_19041); spread(t30255, R6_19042); Value{t30255}; })); t30254.next();) { Value p_19048 = t30254.now();
(void)({ const Value t30256 = c2_18971; ({ Arr* t30257 = array(1); spread(t30257, p_19048); const Value t30257r = invoke(t30256, NM(276), SITE(19577), t30257->a, uint32_t(t30257->n)); keep(t30257); t30257r; }); });
}
(void)({ const Value t30258 = c2_18971; invoke(t30258, NM(277), SITE(19578), nullptr, uint32_t(0)); });
return undefined;
}
// function 72998
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19396 = c.fn->held_()[0]; const Value cx_19401 = c.fn->held_()[1]; const double ar_19418 = num(c.fn->held_()[2]); const double al_19417 = num(c.fn->held_()[3]); const Value ice_19413 = c.fn->held_()[4]; const Value s1_19411 = c.fn->held_()[5]; const Value s2_19412 = c.fn->held_()[6]; const Value k_19403 = c.fn->held_()[7]; const Value gone2_19414 = c.fn->held_()[8]; const Value ph_19399 = c.fn->held_()[9]; const Value wa_19402 = c.fn->held_()[10]; const Value top0_19419 = c.fn->held_()[11]; const double dome3_19420 = num(c.fn->held_()[12]); const Value thin4_19422 = c.fn->held_()[13]; const Value droop_19421 = c.fn->held_()[14]; const Value foot8_19404 = c.fn->held_()[15]; const double rain2_19423 = num(c.fn->held_()[16]); const double rx_19426 = num(c.fn->held_()[17]); const double rw_19427 = num(c.fn->held_()[18]);  Value X_19428 = c[0]; Value Y_19429 = c[1]; Value o_19430 = c[2]; 
(void)({ const Value t31062[] = {X_19428, Y_19429, o_19430}; call(body3_19396, undefined, t31062, uint32_t(3)); });
Value a2_19431 = G.A_2266; Value h4_19432 = G.H3_2267; Value q2_19433 = G.O_2268; Value v__19434 = G.F__2269;
double d_19435 = (num(X_19428) - num(cx_19401)); double D11_19436 = std::sqrt(((d_19435 * d_19435) + 0.0025)); double lee_19437 = (0.5 - (0.5 * std::tanh((d_19435 / 0.07)))); Value reach9_19438 = ({ const Value t31063[] = {Value(ar_19418), Value(al_19417), Value(lee_19437)}; call(G.mix3_265, undefined, t31063, uint32_t(3)); }); double side8_19439 = (D11_19436 / num(reach9_19438)); double soft9_19440 = (num(({ const Value t31064[] = {Y_19429, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31064, uint32_t(3)); })) * num(ice_19413));
if (((soft9_19440 > 0.0) && less(a2_19431, Value(0.0), 1))) {
{
Value v_19441 = ({ const Value t31065[] = {({ Value t31067 = add(Value((num(X_19428) * 1.5)), s1_19411); add(t31067, Value((0.1 * num(({ const Value t31066[] = {Value((num(X_19428) * 3.0)), Value((num(Y_19429) * 2.0))}; call(G.fb_2264, undefined, t31066, uint32_t(2)); }))))); }), add(Value((num(Y_19429) * 0.42)), s2_19412)}; call(G.fb_2264, undefined, t31065, uint32_t(2)); });
(void)(h4_19432 = ({ const Value t31068[] = {h4_19432, Value(({ double t31069 = ((0.5 * num(h4_19432)) + 0.1); (t31069 + (0.05 * num(v_19441))); })), Value((0.8 * soft9_19440))}; call(G.mix3_265, undefined, t31068, uint32_t(3)); }));
(void)(q2_19433 = ({ const Value t31070[] = {q2_19433, Value((0.1 + (0.22 * num(({ const Value t31071[] = {Value((0.4 - num(v_19441)))}; call(G.clamp4_264, undefined, t31071, uint32_t(1)); }))))), Value((0.55 * soft9_19440))}; call(G.mix3_265, undefined, t31070, uint32_t(3)); }));
(void)(a2_19431 = Value(({ Value t31073 = a2_19431; (num(t31073) * (1.0 - ((0.25 * soft9_19440) * num(({ const Value t31072[] = {Value((0.16 - num(v_19441))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31072, uint32_t(3)); }))))); })));
(void)(v__19434 = Value((num(v__19434) * (1.0 - (0.72 * soft9_19440)))));
(void)(a2_19431 = Value(({ Value t31075 = a2_19431; (num(t31075) * (1.0 - (num(ice_19413) * num(({ const Value t31074[] = {Y_19429, Value((num(k_19403) - 0.13)), add(k_19403, Value(0.01))}; call(G.ease_267, undefined, t31074, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19414, Value(0.0), 1)) {
(void)(a2_19431 = Value(({ Value t31079 = a2_19431; (num(t31079) * (1.0 - (num(gone2_19414) * num(({ const Value t31076[] = {Value(({ double t31078 = (1.12 - num(Y_19429)); (t31078 + (0.5 * num(({ const Value t31077[] = {add(Value((num(X_19428) * 0.8)), s1_19411), add(Value((num(Y_19429) * 0.8)), s2_19412)}; call(G.fb_2264, undefined, t31077, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31076, uint32_t(3)); }))))); })));
}
if (((less(ice_19413, Value(0.0), 1) && less(Y_19429, Value(0.5), 1)) && (side8_19439 < 1.4))) {
{
Value m3_19442 = ({ const Value t31080[] = {add(Value((num(X_19428) * 0.22)), s1_19411), Value(({ double t31081 = (num(Y_19429) * 0.5); (t31081 + (num(ph_19399) * 0.01)); }))}; call(G.fb_2264, undefined, t31080, uint32_t(2)); }); Value m22_19443 = ({ const Value t31082[] = {add(Value((num(X_19428) * 0.8)), s2_19412), add(Value((num(Y_19429) * 1.1)), s1_19411)}; call(G.fb_2264, undefined, t31082, uint32_t(2)); }); double up6_19444 = std::exp((-Jpow((d_19435 / (num(wa_19402) * 0.6)), 2.0))); double top3_19445 = ({ double t31087 = ({ double t31085 = ({ double t31084 = (num(top0_19419) - ((num(({ const Value t31083[] = {Value(0.05), Value(0.022), Value(lee_19437)}; call(G.mix3_265, undefined, t31083, uint32_t(3)); })) * side8_19439) * side8_19439)); (t31084 - (0.016 * num(m3_19442))); }); (t31085 + (0.012 * num(m22_19443))); }); (t31087 + ((dome3_19420 * up6_19444) * (0.7 + (0.9 * num(({ const Value t31086[] = {add(Value((num(X_19428) * 1.2)), s1_19411), Value((num(Y_19429) * 1.2))}; call(G.wo_2265, undefined, t31086, uint32_t(2)); })))))); }); double bell5_19446 = std::exp(({ double t31089 = (-Jmax(0.0, (D11_19436 - (num(wa_19402) * 0.62)))); (t31089 / num(({ const Value t31088[] = {Value(0.05), Value(0.1), Value(lee_19437)}; call(G.mix3_265, undefined, t31088, uint32_t(3)); }))); })); double thick_19447 = ({ Value t31090 = add(add(thin4_19422, Value((0.055 * (1.0 - Jmin(1.0, side8_19439))))), Value((0.16 * bell5_19446))); (num(t31090) * (1.0 - (0.35 * num(gone2_19414)))); }); double low9_19448 = ({ double t31092 = ({ double t31091 = ((top3_19445 - thick_19447) - ((num(droop_19421) * side8_19439) * lee_19437)); (t31091 + (0.034 * num(m22_19443))); }); (t31092 + (0.02 * num(m3_19442))); }); Value t_19449 = ({ const Value t31093[] = {Value(((num(Y_19429) - low9_19448) / Jmax(0.01, thick_19447)))}; call(G.clamp4_264, undefined, t31093, uint32_t(1)); });
Value fan2_19450 = ({ const Value t31094[] = {add(Value((d_19435 * 0.2)), s1_19411), add(Value((({ double t31095 = (num(t_19449) * 0.22); (t31095 + (0.1 * num(m3_19442))); }) * (1.0 + (0.4 * side8_19439)))), s2_19412)}; call(G.fb_2264, undefined, t31094, uint32_t(2)); }); Value fine2_19451 = ({ const Value t31096[] = {add(Value((d_19435 * 0.42)), s2_19412), add(Value(({ double t31097 = (num(t_19449) * 0.62); (t31097 + (0.08 * num(m22_19443))); })), s1_19411)}; call(G.fb_2264, undefined, t31096, uint32_t(2)); }); double rag_19452 = ({ double t31099 = ({ double t31098 = (side8_19439 + (0.34 * num(m3_19442))); (t31098 + (0.3 * num(fan2_19450))); }); (t31099 + (0.12 * num(m22_19443))); }); double e_19453 = (({ double t31109 = ({ double t31104 = ({ Value t31102 = ({ const Value t31100[] = {Y_19429, Value(((low9_19448 - 0.03) - (0.045 * side8_19439))), Value((low9_19448 + 0.06))}; call(G.ease_267, undefined, t31100, uint32_t(3)); }); (num(t31102) * (1.0 - num(({ const Value t31101[] = {Y_19429, Value((top3_19445 - 0.022)), Value((top3_19445 + 0.014))}; call(G.ease_267, undefined, t31101, uint32_t(3)); })))); }); (t31104 * (1.0 - num(({ const Value t31103[] = {Value(rag_19452), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31103, uint32_t(3)); })))); }); (t31109 * num(({ const Value t31105[] = {Value((1.02 + ({ double t31108 = ({ double t31106 = (0.7 * num(fan2_19450)); (t31106 + (0.55 * num(fine2_19451))); }); (t31108 * num(({ const Value t31107[] = {Value(side8_19439), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31107, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31105, uint32_t(1)); }))); }) * num(ice_19413));
if ((e_19453 > 0.004)) {
{
double e__19454 = ({ Value t31111 = ({ const Value t31110[] = {Value(e_19453), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31110, uint32_t(3)); }); (num(t31111) * (1.0 - ((0.55 * up6_19444) * num(a2_19431)))); }); double w_19455 = (e__19454 / ((e__19454 + (num(a2_19431) * (1.0 - e__19454))) + 0.001)); Value a0_19456 = a2_19431;
(void)(v__19434 = ({ const Value t31112[] = {v__19434, Value(0.3), ({ const Value t31113[] = {Value(e_19453), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31113, uint32_t(3)); })}; call(G.mix3_265, undefined, t31112, uint32_t(3)); }));
(void)(h4_19432 = ({ const Value t31114[] = {h4_19432, Value(({ double t31116 = ({ double t31115 = (0.26 + (0.07 * num(t_19449))); (t31115 + (0.018 * num(fan2_19450))); }); (t31116 + (0.005 * num(fine2_19451))); })), Value(w_19455)}; call(G.mix3_265, undefined, t31114, uint32_t(3)); }));
(void)(q2_19433 = ({ const Value t31117[] = {q2_19433, Value(({ double t31123 = ({ double t31121 = (({ double t31119 = (0.5 * (1.0 - (0.9 * num(a0_19456)))); (t31119 * (1.0 - num(({ const Value t31118[] = {t_19449, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31118, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19439)))); (t31121 + (0.26 * num(({ const Value t31120[] = {Value((0.35 - num(fan2_19450)))}; call(G.clamp4_264, undefined, t31120, uint32_t(1)); })))); }); (t31123 + (0.2 * num(({ const Value t31122[] = {Value((0.3 - num(fine2_19451)))}; call(G.clamp4_264, undefined, t31122, uint32_t(1)); })))); })), Value(w_19455)}; call(G.mix3_265, undefined, t31117, uint32_t(3)); }));
(void)(a2_19431 = Value((1.0 - ({ double t31126 = (1.0 - num(a2_19431)); (t31126 * (1.0 - ({ Value t31125 = ({ const Value t31124[] = {Value(e_19453)}; call(G.clamp4_264, undefined, t31124, uint32_t(1)); }); (num(t31125) * ((0.96 - (0.34 * Jmin(1.0, side8_19439))) - (0.28 * num(gone2_19414)))); }))); }))));
}
}
}
}
if ((less(Y_19429, add(foot8_19404, Value(0.05)), 0) && (rain2_19423 > 0.0))) {
{
double u_19457 = (({ double t31127 = (num(X_19428) - rx_19426); (t31127 + ((num(Y_19429) - num(foot8_19404)) * 0.5)); }) / rw_19427); Value st6_19458 = ({ const Value t31128[] = {add(Value(({ double t31129 = (num(X_19428) * 1.1); (t31129 + (num(Y_19429) * 0.55)); })), s1_19411), Value((num(Y_19429) * 0.05))}; call(G.fb_2264, undefined, t31128, uint32_t(2)); }); double v_19459 = ({ double t31134 = ({ double t31132 = (((std::exp((((-u_19457) * u_19457) * 1.3)) * num(({ const Value t31130[] = {Value((0.7 + (0.7 * num(st6_19458))))}; call(G.clamp4_264, undefined, t31130, uint32_t(1)); }))) * rain2_19423) * 0.78); (t31132 * num(({ const Value t31131[] = {Y_19429, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31131, uint32_t(3)); }))); }); (t31134 * (1.0 - num(({ const Value t31133[] = {Y_19429, Value((num(foot8_19404) - 0.02)), add(foot8_19404, Value(0.05))}; call(G.ease_267, undefined, t31133, uint32_t(3)); })))); });
if ((v_19459 > 0.003)) {
{
(void)(v__19434 = Value(({ Value t31136 = v__19434; (num(t31136) * (1.0 - ({ double t31135 = (v_19459 * (1.0 - num(a2_19431))); (t31135 / (1.0 - ((1.0 - num(a2_19431)) * (1.0 - v_19459)))); }))); })));
(void)(h4_19432 = ({ const Value t31137[] = {h4_19432, Value(0.2), Value((v_19459 * (1.0 - num(a2_19431))))}; call(G.mix3_265, undefined, t31137, uint32_t(3)); }));
(void)(q2_19433 = ({ const Value t31138[] = {q2_19433, Value(0.62), Value((v_19459 * (1.0 - num(a2_19431))))}; call(G.mix3_265, undefined, t31138, uint32_t(3)); }));
(void)(a2_19431 = Value((1.0 - ((1.0 - num(a2_19431)) * (1.0 - v_19459)))));
}
}
}
}
(void)(G.A_2266 = Value(({ Value t31141 = a2_19431; (num(t31141) * num(({ const Value t31139[] = {Value(0.62), Value(1.0), ({ const Value t31140[] = {Y_19429, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31140, uint32_t(3)); })}; call(G.mix3_265, undefined, t31139, uint32_t(3)); }))); })));
(void)(G.H3_2267 = h4_19432);
(void)(G.O_2268 = ({ const Value t31142[] = {q2_19433}; call(G.clamp4_264, undefined, t31142, uint32_t(1)); }));
(void)(G.F__2269 = v__19434);
return undefined;
}
// liveAt 75449
Value f2013(Value place9_20233, Value done2_20234, Value get_20235, Value now4_20236) { Globals& G = *now_; if (missing(now4_20236)) now4_20236 = ({ const Value t32499 = global(NM(768), SITE(21039)); invoke(t32499, NM(219), SITE(21040), nullptr, uint32_t(0)); }); 
Value q2_20237 = ({ const Value t32500 = G.asked2_2366; ({ const Value t32501[] = {get(place9_20233, NM(91), SITE(21041))}; invoke(t32500, NM(75), SITE(21042), t32501, uint32_t(1)); }); });
if ((!truthy(q2_20237) || ({ double t32502 = (num(now4_20236) - num(get(q2_20237, NM(81), SITE(21043)))); (t32502 >= G.EVERY4_2349); }))) {
(void)({ const Value t32503 = G.asked2_2366; ({ const Value t32504[] = {get(place9_20233, NM(91), SITE(21044)), (q2_20237 = made(SHAPE(394), {now4_20236, ({ const Value t32505[] = {place9_20233, get_20235}; call(G.fetchLive_7547, undefined, t32505, uint32_t(2)); })}))}; invoke(t32503, NM(76), SITE(21045), t32504, uint32_t(2)); }); });
}
(void)({ const Value t32506 = get(q2_20237, NM(1331), SITE(21046)); ({ const Value t32507[] = {done2_20234}; invoke(t32506, NM(1332), SITE(21047), t32507, uint32_t(1)); }); });
return undefined;
}
// pt 78959
Value f2074(Value X_20588, Value v_20589, Value PX_20536, Value z_20542, Value m3_20543, Value PY_20537, Value world_20538) { 
return listed({({ const Value t33515[] = {X_20588, z_20542}; call(PX_20536, undefined, t33515, uint32_t(2)); }), Value(({ Value t33516 = f2065(X_20588, PY_20537, world_20538, z_20542); (num(t33516) - (num(v_20589) * num(m3_20543))); }))});
}
// verge2 79340
Value w2111(const Call& c) { (void)c;     Value world_20914 = c[0]; Value s2_20915 = c[1]; Value t33841 = c[2]; if (t33841.undef()) t33841 = Value(object()); const Value t33842 = t33841; needObject(t33842); Value t33843 = get(t33842, NM(613), SITE(21731)); if (t33843.undef()) t33843 = Value(0.0); Value white2_20916 = t33843; Value t33844 = get(t33842, NM(754), SITE(21732)); if (t33844.undef()) t33844 = Value(0.0); Value wet7_20917 = t33844; 
Value L5_20918 = get(world_20914, NM(104), SITE(21733));
if (truthy(({ const Value t33847 = get(L5_20918, NM(634), SITE(21734)); !truthy(t33847) ? t33847 : Value(!truthy(({ const Value t33845 = L5_20918; ({ const Value t33846[] = {world_20914, s2_20915}; invoke(t33845, NM(634), SITE(21735), t33846, uint32_t(2)); }); }))); }))) {
return TX(452);
}
if (less(white2_20916, Value(0.3), 1)) {
return TX(1950);
}
Value R6_20919 = ({ const Value t33848 = world_20914; ({ const Value t33849[] = {s2_20915}; invoke(t33848, NM(690), SITE(21736), t33849, uint32_t(1)); }); });
if (truthy(get(R6_20919, NM(1407), SITE(21737)))) {
return ((less(wet7_20917, Value(0.5), 1) && !equal(get(R6_20919, NM(1407), SITE(21739)), TX(641))) ? TX(1951) : get(R6_20919, NM(1407), SITE(21738)));
}
if (truthy(get(R6_20919, NM(744), SITE(21740)))) {
return (equal(get(L5_20918, NM(80), SITE(21744)), TX(48)) ? TX(641) : (less(wet7_20917, Value(0.5), 1) ? TX(1951) : (truthy(({ const bool t33852 = equal(get(L5_20918, NM(80), SITE(21741)), TX(493)); !t33852 ? Value(t33852) : ({ const Value t33850 = regex(TX(1954), "i"); ({ const Value t33851[] = {get(R6_20919, NM(91), SITE(21742))}; invoke(t33850, NM(72), SITE(21743), t33851, uint32_t(1)); }); }); })) ? TX(1952) : TX(1953))));
}
if (truthy(({ const Value t33856 = get(R6_20919, NM(1408), SITE(21745)); truthy(t33856) ? t33856 : ({ const Value t33855 = ({ const Value t33853 = regex(TX(1955), "i"); ({ const Value t33854[] = {get(R6_20919, NM(91), SITE(21746))}; invoke(t33853, NM(72), SITE(21747), t33854, uint32_t(1)); }); }); !truthy(t33855) ? t33855 : Value(equal(get(L5_20918, NM(80), SITE(21748)), TX(47))); }); }))) {
return TX(1952);
}
return (less(wet7_20917, Value(0.5), 1) ? TX(1951) : TX(1116));
}
// function 79681
Value w2116(const Call& c) { (void)c;     Value q2_20949 = c[0]; 
return Value(!equal(get(get(q2_20949, NM(152), SITE(21944)), NM(83), SITE(21945)), TX(42)));
}
// solid3 79922
Value f2154(Value z_21192, Value k_21193, double a2_21194, double W9_21195, Value on14_21196, double w_21197, Value parts5_21167, Value c2_21139, Value M7_21152, Value bare6_21165, Value Q6_21151, Value PX_21140, Value PY_21141, Value H7_21157, Value X0_21153, Value dX_21155, Value css12_21143, Value smear_21148, Value A_3_21166, Value mixc18_21144, Value WHITE36_21146, Value L5_21145, Value BLACK23_21147, Value white2_21162) { Globals& G = *now_; if (missing(w_21197)) w_21197 = 1.0; 
for (Walk t34379(parts5_21167); t34379.next();) { Value q2_21198 = t34379.now();
{
if (equal(get(get(q2_21198, NM(152), SITE(22146)), NM(83), SITE(22147)), TX(42))) {
continue;
}
Value l_21199 = ({ Value t34380 = get(q2_21198, NM(60), SITE(22148)); f2153(w_21197, t34380, get(q2_21198, NM(129), SITE(22149)), smear_21148, A_3_21166); });
Value from4_21200 = get(q2_21198, NM(60), SITE(22150)); Box* any2_21201 = box(Value(false));
(void)({ const Value t34381 = c2_21139; invoke(t34381, NM(119), SITE(22151), nullptr, uint32_t(0)); });
for (Walk t34382(({ Arr* t34384 = array(2); spread(t34384, l_21199); t34384->push(listed({get(q2_21198, NM(129), SITE(22152)), get(q2_21198, NM(129), SITE(22153))})); Value{t34384}; })); t34382.next();) { const Value t34383 = listOf(t34382.now()); Value g0_21202 = element(t34383, 0.0); Value g1_21203 = element(t34383, 1.0);
{
if (less(g0_21202, add(from4_21200, Value(0.05)), 1)) {
{
Box* pen7_21204 = box(Value(false));
double i0_21206 = (std::floor(((num(from4_21200) - num(X0_21153)) / num(dX_21155))) + 1.0); double i1_21207 = (std::ceil(((num(g0_21202) - num(X0_21153)) / num(dX_21155))) - 1.0);
(void)({ Value t34386 = from4_21200; f2155(t34386, ({ const Value t34385[] = {Value((i0_21206 - 1.0)), Value(0.0), M7_21152}; call(G.clamp11_2535, undefined, t34385, uint32_t(3)); }), M7_21152, bare6_21165, on14_21196, Q6_21151, pen7_21204, z_21192, PX_21140, PY_21141, H7_21157, c2_21139, any2_21201); });
{ double i_21213 = i0_21206;
for (; (i_21213 <= i1_21207); (i_21213 = (i_21213 + 1.0))) {
(void)({ Value t34388 = add(X0_21153, Value((i_21213 * num(dX_21155)))); f2155(t34388, Value(i_21213), M7_21152, bare6_21165, on14_21196, Q6_21151, pen7_21204, z_21192, PX_21140, PY_21141, H7_21157, c2_21139, any2_21201); });
} }
(void)f2155(g0_21202, ({ const Value t34389[] = {Value((i1_21207 + 1.0)), Value(0.0), M7_21152}; call(G.clamp11_2535, undefined, t34389, uint32_t(3)); }), M7_21152, bare6_21165, on14_21196, Q6_21151, pen7_21204, z_21192, PX_21140, PY_21141, H7_21157, c2_21139, any2_21201);
}
}
(void)(from4_21200 = Value(Jmax(num(from4_21200), num(g1_21203))));
}
}
if (!truthy(any2_21201->v)) {
continue;
}
(void)({ const Value t34391 = ({ const Value t34390[] = {f2150(k_21193, mixc18_21144, WHITE36_21146, L5_21145, BLACK23_21147, white2_21162), Value((a2_21194 * f2152(get(get(q2_21198, NM(152), SITE(22154)), NM(193), SITE(22155)))))}; call(css12_21143, undefined, t34390, uint32_t(2)); }); set(c2_21139, NM(289), t34391, SITE(22156)); t34391; });
(void)({ const double t34392 = W9_21195; set(c2_21139, NM(290), Value(t34392), SITE(22157)); t34392; });
(void)({ const Value t34393 = c2_21139; invoke(t34393, NM(291), SITE(22158), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cone 81081
Value f2252(Value K2_21937, Value x_21938, double y02_21939, double y12_21940, double w0_21941, double w1_21942, Value col_21943, double a2_21944) { 
if ((a2_21944 < 0.008)) {
return undefined;
}
const Value t35656 = K2_21937; needObject(t35656); Value c2_21945 = get(t35656, NM(186), SITE(22720)); Value css12_21946 = get(t35656, NM(555), SITE(22721)); Value g_21947 = ({ const Value t35657 = c2_21945; ({ const Value t35658[] = {Value(0.0), Value(y02_21939), Value(0.0), Value(y12_21940)}; invoke(t35657, NM(301), SITE(22722), t35658, uint32_t(4)); }); });
double q2_21948 = ((a2_21944 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35659 = g_21947; ({ const Value t35660[] = {Value(0.0), ({ const Value t35661[] = {col_21943, Value(((a2_21944 * 0.42) * q2_21948))}; call(css12_21946, undefined, t35661, uint32_t(2)); })}; invoke(t35659, NM(45), SITE(22723), t35660, uint32_t(2)); }); });
(void)({ const Value t35662 = g_21947; ({ const Value t35663[] = {Value(0.45), ({ const Value t35664[] = {col_21943, Value(((a2_21944 * 0.26) * q2_21948))}; call(css12_21946, undefined, t35664, uint32_t(2)); })}; invoke(t35662, NM(45), SITE(22724), t35663, uint32_t(2)); }); });
(void)({ const Value t35665 = g_21947; ({ const Value t35666[] = {Value(1.0), ({ const Value t35667[] = {col_21943, Value(((a2_21944 * 0.14) * q2_21948))}; call(css12_21946, undefined, t35667, uint32_t(2)); })}; invoke(t35665, NM(45), SITE(22725), t35666, uint32_t(2)); }); });
(void)({ const Value t35668 = g_21947; set(c2_21945, NM(27), t35668, SITE(22726)); t35668; });
double n3_21949 = ((a2_21944 > 0.04) ? 7.0 : 3.0);
{ double i_21950 = 1.0;
for (; (i_21950 <= n3_21949); (i_21950 = (i_21950 + 1.0))) {
{
double e_21951 = (i_21950 / n3_21949);
(void)({ const Value t35670 = c2_21945; invoke(t35670, NM(119), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35671 = c2_21945; ({ const Value t35672[] = {Value((num(x_21938) - w0_21941)), Value(y02_21939)}; invoke(t35671, NM(326), SITE(22728), t35672, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_21945; ({ const Value t35674[] = {add(x_21938, Value(w0_21941)), Value(y02_21939)}; invoke(t35673, NM(276), SITE(22729), t35674, uint32_t(2)); }); });
(void)({ const Value t35675 = c2_21945; ({ const Value t35676[] = {add(x_21938, Value((w1_21942 * e_21951))), Value(y12_21940)}; invoke(t35675, NM(276), SITE(22730), t35676, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_21945; ({ const Value t35678[] = {Value((num(x_21938) - (w1_21942 * e_21951))), Value(y12_21940)}; invoke(t35677, NM(276), SITE(22731), t35678, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_21945; invoke(t35679, NM(204), SITE(22732), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// clouds2 82193
Value f2262(Value world_22014, Box* view10_22050, Box* c2_22012, Box* L5_22070, Value box11_22013, Box* right2_22047, Box* w_22017, Box* yh_22045, Box* f3_22033, Box* dz_22025, Box* s2_22035, Value st6_22015, Box* time_22027, Box* here__22068, Box* sky3_22051, Box* sunX_22054, Box* sunEl_22052, Box* carX_22043, Box* here3_22040, Box* k_22032, Box* PX_22048, Box* PY_22049, Box* H0_22042) { Globals& G = *now_; 
if (!truthy(get(get(world_22014, NM(104), SITE(23862)), NM(1064), SITE(23863)))) {
{
(void)f1983(made(SHAPE(455), {view10_22050->v, c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, box11_22013, right2_22047->v, w_22017->v, yh_22045->v, f3_22033->v, dz_22025->v, s2_22035->v, st6_22015, time_22027->v, here__22068->v, world_22014, sky3_22051->v, sunX_22054->v, sunEl_22052->v, carX_22043->v}));
return undefined;
}
}
Value deg_22301 = Value(function(w2263, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0)}, 2)); Value tan_22302 = Value(function(w2264, "tan", 1, {box11_22013, Value(reinterpret_cast<uint64_t>(w_22017), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0)}, 2));
if (less(get(L5_22070->v, NM(227), SITE(23864)), Value(0.02), 1)) {
(void)f2268(deg_22301, tan_22302, time_22027, st6_22015, k_22032, dz_22025, f3_22033, s2_22035, carX_22043, box11_22013, right2_22047, world_22014, L5_22070, PX_22048, yh_22045, c2_22012, here3_22040);
}
if (less(get(here3_22040->v, NM(533), SITE(23865)), Value(0.004), 0)) {
return undefined;
}
double below5_22303 = (1.0 - num(({ const Value t37184[] = {sunEl_22052->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37184, uint32_t(3)); })));
for (Walk t37185(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37185.next();) { const Value t37186 = listOf(t37185.now()); Value z_22306 = element(t37186, 0.0); Value alt_22307 = element(t37186, 1.0); Value lay6_22308 = element(t37186, 2.0);
{
double gap3_22309 = (truthy(lay6_22308) ? 5200.0 : 3100.0); double drift2_22310 = ({ double t37187 = (num(time_22027->v) * 6.0); (t37187 + (num(get(st6_22015, NM(174), SITE(23866))) * 9000.0)); }); double more8_22311 = (2.0 + std::ceil(((({ double t37188 = (((truthy(lay6_22308) ? 105.0 : 180.0) * num(k_22032->v)) / 6.0); (t37188 * num(add(z_22306, dz_22025->v))); }) / num(f3_22033->v)) / gap3_22309))); double a2_22312 = (std::floor((({ Value t37190 = add(s2_22035->v, Value(drift2_22310)); (num(t37190) - (({ double t37189 = (num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(23867)))); (t37189 * num(add(z_22306, dz_22025->v))); }) / num(f3_22033->v))); }) / gap3_22309)) - more8_22311); double b_22313 = (std::ceil((num(({ Value t37192 = add(s2_22035->v, Value(drift2_22310)); add(t37192, Value((({ double t37191 = (num(right2_22047->v) - num(carX_22043->v)); (t37191 * num(add(z_22306, dz_22025->v))); }) / num(f3_22033->v)))); })) / gap3_22309)) + more8_22311);
{ Box* i_22314 = box(Value(a2_22312));
for (bool t37193 = false;; t37193 = true) { if (t37193) { i_22314 = box(i_22314->v); (i_22314->v = Value((num(i_22314->v) + 1.0)));
 } if (!less(i_22314->v, Value(b_22313), 2)) break;
{
Value r4_22315 = ({ const Value t37194[] = {get(world_22014, NM(492), SITE(23868)), add(Value(900.0), lay6_22308), i_22314->v}; call(G.hash_268, undefined, t37194, uint32_t(3)); }); Value come_22316 = ({ const Value t37195[] = {Value(((((num(get(here3_22040->v, NM(533), SITE(23869))) * 1.05) + 0.045) - num(r4_22315)) / 0.09))}; call(G.clamp4_264, undefined, t37195, uint32_t(1)); });
if (less(come_22316, Value(0.0), 2)) {
continue;
}
Value X_22317 = f2571(Value((({ double t37197 = (num(i_22314->v) * gap3_22309); (t37197 + ((num(({ const Value t37196[] = {get(world_22014, NM(492), SITE(23870)), add(Value(902.0), lay6_22308), i_22314->v}; call(G.hash_268, undefined, t37196, uint32_t(3)); })) * gap3_22309) * 0.8)); }) - drift2_22310)), z_22306, carX_22043, s2_22035, f3_22033, dz_22025); double Y2_22318 = f2572(add(H0_22042->v, Value((num(alt_22307) * (0.75 + (0.8 * num(({ const Value t37198[] = {get(world_22014, NM(492), SITE(23871)), add(Value(904.0), lay6_22308), i_22314->v}; call(G.hash_268, undefined, t37198, uint32_t(3)); }))))))), z_22306, yh_22045, H0_22042, f3_22033, dz_22025); double W9_22319 = ((({ double t37200 = (truthy(lay6_22308) ? 70.0 : 120.0); (t37200 * num(add(Value(0.5), ({ const Value t37199[] = {get(world_22014, NM(492), SITE(23872)), Value(906.0), i_22314->v}; call(G.hash_268, undefined, t37199, uint32_t(3)); })))); }) * num(k_22032->v)) / 6.0); double q2_22320 = ({ double t37203 = ((({ double t37202 = (truthy(lay6_22308) ? 2.2 : 6.0); (t37202 * num(add(Value(0.5), ({ const Value t37201[] = {get(world_22014, NM(492), SITE(23873)), Value(908.0), i_22314->v}; call(G.hash_268, undefined, t37201, uint32_t(3)); })))); }) * num(k_22032->v)) / 6.0); Jmax(t37203, (truthy(lay6_22308) ? (0.036 * W9_22319) : 0.0)); });
if ((({ Value t37204 = add(X_22317, Value(W9_22319)); less(t37204, Value((num(get(box11_22013, NM(7), SITE(23874))) - 5.0)), 0); }) || ({ double t37205 = (num(X_22317) - W9_22319); less(Value(t37205), add(right2_22047->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22322 = ({ double t37208 = (truthy(lay6_22308) ? 4.0 : (6.0 + double(i32((num(f2265(1.0, world_22014, i_22314)) * 4.0)) | i32(0.0)))); (t37208 + Jround(({ double t37207 = (truthy(lay6_22308) ? 6.0 : 4.0); (t37207 * num(({ const Value t37206[] = {Value(((2.0 * W9_22319) / num(w_22017->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37206, uint32_t(3)); }))); }))); }); Value P16_22323 = Value(array()); Value edge__22324 = listed({Value(0.0)});
Value sum5_22325 = Value(0.0);
{ double j_22337 = 0.0;
for (; (j_22337 < nn_22322); (j_22337 = (j_22337 + 1.0))) {
{
(void)(sum5_22325 = ({ Value t37210 = sum5_22325; add(t37210, add(Value(0.35), f2265((10.0 + j_22337), world_22014, i_22314))); }));
(void)({ const Value t37211 = edge__22324; ({ const Value t37212[] = {sum5_22325}; invoke(t37211, NM(2), SITE(23875), t37212, uint32_t(1)); }); });
}
} }
{ double j_22338 = 0.0;
for (; (j_22338 <= nn_22322); (j_22338 = (j_22338 + 1.0))) {
(void)({ const Value t37214 = P16_22323; ({ const Value t37215[] = {Value(({ double t37217 = (num(X_22317) - W9_22319); (t37217 + ({ double t37216 = ((2.0 * W9_22319) * num(element(edge__22324, j_22338))); (t37216 / num(sum5_22325)); })); }))}; invoke(t37214, NM(2), SITE(23876), t37215, uint32_t(1)); }); });
} }

const Value t37221 = listOf(({ const Value t37218 = L5_22070->v; ({ const Value t37219[] = {Value(f2264(({ const Value t37220[] = {X_22317, get(box11_22013, NM(7), SITE(23877)), right2_22047->v}; call(G.clamp4_264, undefined, t37220, uint32_t(3)); }), box11_22013, w_22017, f3_22033)), Value(f2263(Value(Y2_22318), yh_22045, f3_22033)), lay6_22308}; invoke(t37218, NM(533), SITE(23878), t37219, uint32_t(3)); }); })); Value body3_22327 = element(t37221, 0.0); Value rim4_22328 = element(t37221, 1.0); Value sky4_22329 = ({ const Value t37222 = L5_22070->v; ({ const Value t37223[] = {Value(f2264(({ const Value t37224[] = {X_22317, get(box11_22013, NM(7), SITE(23879)), right2_22047->v}; call(G.clamp4_264, undefined, t37224, uint32_t(3)); }), box11_22013, w_22017, f3_22033)), Value(f2263(Value(Y2_22318), yh_22045, f3_22033))}; invoke(t37222, NM(602), SITE(23880), t37223, uint32_t(2)); }); }); double full_22330 = ({ double t37231 = ({ double t37229 = ({ double t37226 = (({ double t37225 = (truthy(lay6_22308) ? 0.34 : 0.62); (t37225 * (0.5 + (0.5 * num(get(here3_22040->v, NM(533), SITE(23881)))))); }) * num(come_22316)); (t37226 * (1.0 - num(get(L5_22070->v, NM(1246), SITE(23882))))); }); (t37229 * (1.0 - num(({ const Value t37227[] = {({ const Value t37228 = get(here3_22040->v, NM(534), SITE(23883)); truthy(t37228) ? t37228 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37227, uint32_t(3)); })))); }); (t37231 * num(({ const Value t37230[] = {get(here3_22040->v, NM(533), SITE(23884)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37230, uint32_t(3)); }))); });
(void)({ const Value t37232 = c2_22012->v; invoke(t37232, NM(119), SITE(23885), nullptr, uint32_t(0)); });
(void)f2266(1.0, 0.0, c2_22012, P16_22323, Y2_22318, nn_22322, q2_22320, world_22014, i_22314);
(void)({ const Value t37233 = c2_22012->v; ({ const Value t37234[] = {add(X_22317, Value((W9_22319 * 0.72))), Value((Y2_22318 + ((q2_22320 * 0.42) * num(f2265(5.0, world_22014, i_22314))))), add(X_22317, Value((W9_22319 * 0.3))), Value((Y2_22318 + (q2_22320 * ((0.62 * num(f2265(6.0, world_22014, i_22314))) - 0.12)))), add(X_22317, Value((W9_22319 * ((0.2 * num(f2265(7.0, world_22014, i_22314))) - 0.1)))), Value((Y2_22318 + ({ double t37235 = (q2_22320 * (truthy(lay6_22308) ? 0.9 : 0.34)); (t37235 * num(f2265(8.0, world_22014, i_22314))); })))}; invoke(t37233, NM(338), SITE(23886), t37234, uint32_t(6)); }); });
(void)({ const Value t37236 = c2_22012->v; ({ const Value t37237[] = {Value((num(X_22317) - (W9_22319 * 0.3))), Value((Y2_22318 + (q2_22320 * ((0.5 * num(f2265(9.0, world_22014, i_22314))) - 0.14)))), Value((num(X_22317) - (W9_22319 * 0.68))), Value((Y2_22318 + ((q2_22320 * 0.44) * num(f2265(70.0, world_22014, i_22314))))), element(P16_22323, 0.0), Value(Y2_22318)}; invoke(t37236, NM(338), SITE(23887), t37237, uint32_t(6)); }); });
double melt_22331 = ({ Value t37240 = ({ const Value t37238[] = {get(here3_22040->v, NM(533), SITE(23888)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37238, uint32_t(3)); }); Jmax(num(t37240), num(({ const Value t37239[] = {Value(((2.0 * W9_22319) / num(w_22017->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37239, uint32_t(3)); }))); });
if (truthy(lay6_22308)) {
{
Value col_22350 = ({ const Value t37241[] = {body3_22327, rim4_22328, ({ const Value t37242[] = {Value(0.5), Value(0.85), Value(below5_22303)}; call(G.mix3_265, undefined, t37242, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t37241, uint32_t(3)); }); double A4_22351 = Jmin(0.9, (full_22330 * num(({ const Value t37243[] = {Value(1.0), Value(1.5), get(L5_22070->v, NM(863), SITE(23889))}; call(G.mix3_265, undefined, t37243, uint32_t(3)); }))));
if ((melt_22331 > 0.02)) {
{
Value g2_22352 = ({ const Value t37244 = c2_22012->v; ({ const Value t37245[] = {Value(0.0), Value((Y2_22318 - (q2_22320 * 1.1))), Value(0.0), Value((Y2_22318 + (q2_22320 * 0.1)))}; invoke(t37244, NM(301), SITE(23890), t37245, uint32_t(4)); }); });
(void)({ const Value t37246 = g2_22352; ({ const Value t37247[] = {Value(0.0), ({ const Value t37248[] = {col_22350, Value(A4_22351)}; call(G.css2_2554, undefined, t37248, uint32_t(2)); })}; invoke(t37246, NM(45), SITE(23891), t37247, uint32_t(2)); }); });
(void)({ const Value t37249 = g2_22352; ({ const Value t37250[] = {Value(0.35), ({ const Value t37251[] = {col_22350, Value(A4_22351)}; call(G.css2_2554, undefined, t37251, uint32_t(2)); })}; invoke(t37249, NM(45), SITE(23892), t37250, uint32_t(2)); }); });
(void)({ const Value t37252 = g2_22352; ({ const Value t37253[] = {Value(1.0), ({ const Value t37254[] = {col_22350, Value((A4_22351 * (1.0 - melt_22331)))}; call(G.css2_2554, undefined, t37254, uint32_t(2)); })}; invoke(t37252, NM(45), SITE(23893), t37253, uint32_t(2)); }); });
(void)({ const Value t37255 = g2_22352; set(c2_22012->v, NM(27), t37255, SITE(23894)); t37255; });
}
} else {
(void)({ Value t37258 = c2_22012->v; ({ const Value t37257 = ({ const Value t37256[] = {col_22350, Value(A4_22351)}; call(G.css2_2554, undefined, t37256, uint32_t(2)); }); set(t37258, NM(27), t37257, SITE(23895)); t37257; }); });
}
(void)({ const Value t37259 = c2_22012->v; invoke(t37259, NM(204), SITE(23896), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22332 = (num(come_22316) * num(({ const Value t37260[] = {get(here3_22040->v, NM(533), SITE(23897)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37260, uint32_t(3)); }))); Value g_22333 = ({ const Value t37261 = c2_22012->v; ({ const Value t37262[] = {Value(0.0), Value((Y2_22318 - (q2_22320 * 1.25))), Value(0.0), Value((Y2_22318 + (q2_22320 * 0.3)))}; invoke(t37261, NM(301), SITE(23898), t37262, uint32_t(4)); }); });
Value w1_22335 = ({ const Value t37263[] = {Value(1.0), Value(1.35), get(L5_22070->v, NM(863), SITE(23899))}; call(G.mix3_265, undefined, t37263, uint32_t(3)); });
(void)f2267(0.0, ({ const Value t37264[] = {Value(0.9), Value(0.22), Value(below5_22303)}; call(G.mix3_265, undefined, t37264, uint32_t(3)); }), w1_22335, 0.96, g_22333, sky4_22329, body3_22327, rim4_22328, full_22330, hide_22332);
(void)({ Value t37266 = ({ const Value t37265[] = {Value(0.5), Value(0.08), Value(below5_22303)}; call(G.mix3_265, undefined, t37265, uint32_t(3)); }); f2267(0.5, t37266, Value((0.9 * num(w1_22335))), 0.95, g_22333, sky4_22329, body3_22327, rim4_22328, full_22330, hide_22332); });
(void)({ Value t37271 = ({ const Value t37267[] = {Value(0.3), Value(0.8), Value(below5_22303)}; call(G.mix3_265, undefined, t37267, uint32_t(3)); }); double t37272 = (0.8 * num(w1_22335)); f2267(0.82, t37271, Value(t37272), ({ Value t37270 = ({ const Value t37268[] = {Value(0.8), Value(0.95), Value(below5_22303)}; call(G.mix3_265, undefined, t37268, uint32_t(3)); }); (num(t37270) * num(({ const Value t37269[] = {Value(1.0), Value(0.45), Value(melt_22331)}; call(G.mix3_265, undefined, t37269, uint32_t(3)); }))); }), g_22333, sky4_22329, body3_22327, rim4_22328, full_22330, hide_22332); });
(void)({ Value t37275 = ({ const Value t37273[] = {Value(0.05), Value(1.0), Value(below5_22303)}; call(G.mix3_265, undefined, t37273, uint32_t(3)); }); double t37276 = (0.62 * num(w1_22335)); f2267(1.0, t37275, Value(t37276), (num(({ const Value t37274[] = {Value(0.6), Value(0.12), Value(below5_22303)}; call(G.mix3_265, undefined, t37274, uint32_t(3)); })) * (1.0 - melt_22331)), g_22333, sky4_22329, body3_22327, rim4_22328, full_22330, hide_22332); });
(void)({ const Value t37277 = g_22333; set(c2_22012->v, NM(27), t37277, SITE(23900)); t37277; });
(void)({ const Value t37278 = c2_22012->v; invoke(t37278, NM(204), SITE(23901), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 83562
Value w2354(const Call& c) { (void)c;   const Value l_23015 = c.fn->held_()[0];  Value v2_23056 = c[0]; Value i_23057 = c[1]; 
return Value(({ double t38786 = (2.0 * num(v2_23056)); (t38786 - num(element(element(l_23015, (num(lengthOf(l_23015, SITE(24660))) - 3.0)), i_23057))); }));
}
// strip6 83563
Value f2355(double k2_23058, double rough_23059, Value l_23015, Value T7_23014, bool tip2_23004, double hide_23013, Box* from__23012, Value b_22994, Value n3_22989, Box* c2_22012) { Globals& G = *now_; 
Value R6_23060 = Value(array()); Value S44_23061 = Value(array());
{ double q2_23062 = 1.0;
for (; ({ double t38788 = q2_23062; (t38788 < (num(lengthOf(l_23015, SITE(24661))) - 1.0)); }); (q2_23062 = (q2_23062 + 1.0))) {
{
double w__23063 = (num(element(T7_23014, (q2_23062 - 1.0))) * 8.0); Value p_23064 = element(l_23015, q2_23062); double tx_23065 = ({ Value t38789 = element(element(l_23015, (q2_23062 + 1.0)), 0.0); (num(t38789) - num(element(element(l_23015, (q2_23062 - 1.0)), 0.0))); }); double ty_23066 = ({ Value t38790 = element(element(l_23015, (q2_23062 + 1.0)), 1.0); (num(t38790) - num(element(element(l_23015, (q2_23062 - 1.0)), 1.0))); }); double w2_23067 = ({ double t38793 = (num(element(p_23064, 2.0)) * k2_23058); (t38793 * num((tip2_23004 ? ({ const Value t38791[] = {Value((w__23063 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38791, uint32_t(3)); }) : Value((1.0 - (hide_23013 * (1.0 - num(({ const Value t38792[] = {Value(((w__23063 / 8.0) - num(from__23012->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38792, uint32_t(3)); }))))))))); }); double h5_23068 = (w2_23067 * 0.38); double u_23069 = ({ const double t38794 = Jhypot((w2_23067 * ty_23066), (h5_23068 * tx_23065)); truthy(t38794) ? t38794 : 1.0; }); double nx2_23070 = (((w2_23067 * w2_23067) * ty_23066) / u_23069); double ny_23071 = ((((-h5_23068) * h5_23068) * tx_23065) / u_23069); double r12_23072 = (1.0 + (rough_23059 * num(({ const Value t38795[] = {Value(double(i32(num(get(b_22994, NM(103), SITE(24662)))) | i32(0.0))), Value(1748.0), Value(((num(n3_22989) * 8.0) + w__23063))}; call(G.noise_269, undefined, t38795, uint32_t(3)); })))); double r22_23073 = (1.0 + (rough_23059 * num(({ const Value t38796[] = {Value(double(i32(num(get(b_22994, NM(103), SITE(24663)))) | i32(0.0))), Value(1749.0), Value(((num(n3_22989) * 8.0) + w__23063))}; call(G.noise_269, undefined, t38796, uint32_t(3)); }))));
(void)({ const Value t38797 = R6_23060; ({ const Value t38798[] = {listed({Value((num(element(p_23064, 0.0)) - (nx2_23070 * r12_23072))), Value((num(element(p_23064, 1.0)) - (ny_23071 * r12_23072)))})}; invoke(t38797, NM(2), SITE(24664), t38798, uint32_t(1)); }); });
(void)({ const Value t38799 = S44_23061; ({ const Value t38800[] = {listed({add(element(p_23064, 0.0), Value((nx2_23070 * r22_23073))), add(element(p_23064, 1.0), Value((ny_23071 * r22_23073)))})}; invoke(t38799, NM(2), SITE(24665), t38800, uint32_t(1)); }); });
}
} }
(void)({ const Value t38801 = c2_22012->v; invoke(t38801, NM(119), SITE(24666), nullptr, uint32_t(0)); });
(void)({ const Value t38802 = R6_23060; ({ const Value t38803[] = {Value(function(w2356, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t38802, NM(21), SITE(24667), t38803, uint32_t(1)); }); });
for (Walk t38804(({ const Value t38805 = S44_23061; invoke(t38805, NM(59), SITE(24668), nullptr, uint32_t(0)); })); t38804.next();) { Value p_23076 = t38804.now();
(void)({ const Value t38806 = c2_22012->v; ({ const Value t38807[] = {element(p_23076, 0.0), element(p_23076, 1.0)}; invoke(t38806, NM(276), SITE(24669), t38807, uint32_t(2)); }); });
}
(void)({ const Value t38808 = c2_22012->v; invoke(t38808, NM(277), SITE(24670), nullptr, uint32_t(0)); });
return undefined;
}
// body3 83953
Value f2386(double q2_23326, Value all6_23327, Value lay__23328, Box* c2_22012, Value l_23306, double tk_23319, Box* WX_22071, Value name_23307, double blur3_23250, Value whole3_23321, Box* behind6_22055, Box* sunX_22054, Box* w_22017) { Globals& G = *now_; if (missing(all6_23327)) all6_23327 = Value(true); if (missing(lay__23328)) lay__23328 = G.area4_2671; 
(void)({ const Value t39532 = c2_22012->v; invoke(t39532, NM(119), SITE(25136), nullptr, uint32_t(0)); });
{ double i_23329 = 0.0;
for (; ({ double t39534 = i_23329; less(Value(t39534), lengthOf(l_23306, SITE(25137)), 0); }); (void)(i_23329 = (i_23329 + 5.0))) {
{
Value T7_23330 = element(l_23306, (i_23329 + 3.0)); double e_23331 = (truthy(q2_23326) ? (tk_23319 * Jmin(2.4, (0.7 + (num(T7_23330) * 0.016)))) : 0.0); Value X_23332 = element(l_23306, (i_23329 + 1.0));
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39535 = WX_22071->v; ({ const Value t39536[] = {X_23332, element(l_23306, (i_23329 + 4.0)), name_23307}; invoke(t39535, NM(708), SITE(25138), t39536, uint32_t(3)); }); }));
}
if (((q2_23326 == 2.0) && less(T7_23330, Value(11.0), 1))) {
{
(void)({ const Value t39537 = c2_22012->v; invoke(t39537, NM(119), SITE(25139), nullptr, uint32_t(0)); });
(void)({ const Value t39538[] = {c2_22012->v, f2385(element(l_23306, i_23329), T7_23330, whole3_23321), Value((num(X_23332) - ({ double t39539 = (tk_23319 * Jmin(2.4, (0.7 + (num(T7_23330) * 0.016)))); (t39539 * f2574(X_23332, behind6_22055, sunX_22054, w_22017)); }))), ({ Value t39540 = element(l_23306, (i_23329 + 2.0)); add(t39540, Value(((tk_23319 * Jmin(2.4, (0.7 + (num(T7_23330) * 0.016)))) * 0.45))); }), T7_23330, Value((1.0 + (blur3_23250 / ((num(T7_23330) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39538, uint32_t(6)); });
(void)({ const Value t39541 = c2_22012->v; invoke(t39541, NM(204), SITE(25140), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39543 = (q2_23326 < 2.0); !t39543 ? Value(t39543) : ({ const Value t39542 = all6_23327; truthy(t39542) ? t39542 : Value(less(T7_23330, Value(11.0), 2)); }); }))) {
(void)({ const Value t39544[] = {c2_22012->v, f2385(element(l_23306, i_23329), T7_23330, whole3_23321), (truthy(e_23331) ? Value((num(X_23332) - (e_23331 * f2574(X_23332, behind6_22055, sunX_22054, w_22017)))) : X_23332), (truthy(e_23331) ? add(element(l_23306, (i_23329 + 2.0)), Value((e_23331 * 0.45))) : element(l_23306, (i_23329 + 2.0))), T7_23330, Value((1.0 + (blur3_23250 / ((num(T7_23330) * 0.5) + 4.0))))}; call(lay__23328, undefined, t39544, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// base11 85544
double f2503(Value X_24093, Value world_22014, Value a2_24065) { 
return ({ double t41794 = Jround(num(({ const Value t41792 = world_22014; ({ const Value t41793[] = {a2_24065}; invoke(t41792, NM(42), SITE(26434), t41793, uint32_t(1)); }); }))); (t41794 + (0.05 * (num(X_24093) - num(a2_24065)))); });
}
// run9 85599
Value f2505(double h0_24115, double h1_24116, Value col_24117, double al_24118, Box* c2_22012, double q2_24079, double ia_24077, double ib_24078, Box* PX_22048, double TZ2_24064, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value world_22014, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
(void)({ const Value t41797 = c2_22012->v; invoke(t41797, NM(119), SITE(26436), nullptr, uint32_t(0)); });
{ double i_24119 = 0.0;
for (; (i_24119 <= q2_24079); (i_24119 = (i_24119 + 1.0))) {
{
double X_24120 = (ia_24077 + (((ib_24078 - ia_24077) * i_24119) / q2_24079));
(void)({ const Value t41799 = c2_22012->v; ({ const Value t41800[] = {f2571(Value(X_24120), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add(f2504(Value(X_24120), world_22014), Value(h1_24116)), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41799, NM(276), SITE(26437), t41800, uint32_t(2)); }); });
}
} }
{ double i_24121 = q2_24079;
for (; (i_24121 >= 0.0); (i_24121 = (i_24121 - 1.0))) {
{
double X_24122 = (ia_24077 + (((ib_24078 - ia_24077) * i_24121) / q2_24079));
(void)({ const Value t41802 = c2_22012->v; ({ const Value t41803[] = {f2571(Value(X_24122), Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add(f2504(Value(X_24122), world_22014), Value(h0_24115)), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025))}; invoke(t41802, NM(276), SITE(26438), t41803, uint32_t(2)); }); });
}
} }
(void)({ const Value t41804 = c2_22012->v; invoke(t41804, NM(277), SITE(26439), nullptr, uint32_t(0)); });
(void)({ Value t41807 = c2_22012->v; ({ const Value t41806 = ({ const Value t41805[] = {col_24117, Value(al_24118)}; call(G.css2_2554, undefined, t41805, uint32_t(2)); }); set(t41807, NM(27), t41806, SITE(26440)); t41806; }); });
(void)({ const Value t41808 = c2_22012->v; invoke(t41808, NM(204), SITE(26441), nullptr, uint32_t(0)); });
return undefined;
}
// veh 85995
Value f2528(Value o_24327_p, Value z_24328, Value H7_24329, Value beam2_24330, Box* note2_22118, Box* c2_22012, Box* rests_22016, Box* f3_22033, Box* dz_22025, Value world_22014, Box* tone3_22113, Box* L5_22070, Box* airy2_22111, Box* pale2_22108, Box* time_22027, Box* PX_22048, Box* PY_22049, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* near15_22164, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Box* facing_22057, Box* sunX_22054, Box* w_22017, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* line10_22109, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; Box* o_24327 = box(o_24327_p); 
if (truthy(note2_22118->v)) {
return ({ ({ const Value t42353 = note2_22118->v; ({ const Value t42354[] = {listed({TX(2052), get(o_24327->v, NM(103), SITE(26803)), z_24328, o_24327->v, get(c2_22012->v, NM(30), SITE(26804))})}; invoke(t42353, NM(2), SITE(26805), t42354, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t42355 = rests_22016->v; !truthy(t42355) ? t42355 : Value(!truthy(get(o_24327->v, NM(296), SITE(26806)))); }))) {
(void)(o_24327->v = ({ Obj* t42356 = object(2); copyInto(t42356, o_24327->v); t42356->put(NM(370), rests_22016->v); Value{t42356}; }));
}
(void)({ const Value t42357[] = {Value(function(w2529, "", 0, {Value(reinterpret_cast<uint64_t>(o_24327), 0), z_24328, H7_24329, beam2_24330, Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), world_22014, Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(mo_22019), 0), Value(reinterpret_cast<uint64_t>(need3_22078), 0), Value(reinterpret_cast<uint64_t>(LIT6_22155), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(carX_22043), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(facing_22057), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(w_22017), 0), st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2))}; call(G.plain2_1087, undefined, t42357, uint32_t(1)); });
return undefined;
}
Value w2528(const Call& c) { (void)c; Box* note2_22118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_22016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22014 = c.fn->held_()[5]; Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_22019 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_22078 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* LIT6_22155 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_22057 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22015 = c.fn->held_()[24]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box11_22013 = c.fn->held_()[31]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2528(c[0], c[1], c[2], c[3], note2_22118, c2_22012, rests_22016, f3_22033, dz_22025, world_22014, tone3_22113, L5_22070, airy2_22111, pale2_22108, time_22027, PX_22048, PY_22049, mo_22019, need3_22078, LIT6_22155, near15_22164, carX_22043, s2_22035, yh_22045, H0_22042, facing_22057, sunX_22054, w_22017, st6_22015, keep4_22124, big4_22117, turn8_22029, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, land2_22030, v_22022, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, line10_22109, white2_22064, here3_22040, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, clearOf_22171, kit__22120)); }
// function 86410
Value w2568(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22014 = c.fn->held_()[1]; const Value q2_24435 = c.fn->held_()[2]; const Value A4_24577 = c.fn->held_()[3]; const Value B15_24578 = c.fn->held_()[4]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24456 = num(c.fn->held_()[6]); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24457 = num(c.fn->held_()[8]); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24606 = c[0]; Value i_24607 = c[1]; 
return ({ const Value t43059 = c2_22012->v; const Value t43060 = element(t43059, (truthy(i_24607) ? TX(257) : TX(258))); ({ Arr* t43061 = array(1); spread(t43061, f2566(X_24606, Value(f2565(X_24606, world_22014, q2_24435, A4_24577, B15_24578)), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); const Value t43061r = call(t43060, t43059, t43061->a, uint32_t(t43061->n)); keep(t43061); t43061r; }); });
}
// function 91219
Value w2810(const Call& c) { (void)c;   Box* i_25848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_25852 = c.fn->held_()[1]; const Value q2_25853 = c.fn->held_()[2]; const Value world_25830 = c.fn->held_()[3];  Value n3_25856 = c[0]; 
return (equal(i_25848->v, chapel_25852) ? (equal(n3_25856, Value(2.0)) ? Value(0.9) : f2808(n3_25856, world_25830, i_25848)) : (equal(n3_25856, Value(2.0)) ? get(q2_25853, NM(152), SITE(28630)) : (equal(n3_25856, Value(5.0)) ? ({ const Value t45108 = get(q2_25853, NM(1636), SITE(28631)); !t45108.none() ? t45108 : f2808(Value(5.0), world_25830, i_25848); }) : (equal(n3_25856, get(q2_25853, NM(91), SITE(28633))) ? get(q2_25853, NM(81), SITE(28632)) : f2808(n3_25856, world_25830, i_25848)))));
}
// Q6 98521
Value f2992(Value a2_27137, Value K2_27127, Value X_27128, Value z_27129) { Globals& G = *now_; 
return ({ const Value t47917[] = {K2_27127, add(X_27128, a2_27137), z_27129}; call(G.spot_3091, undefined, t47917, uint32_t(3)); });
}
Value w2992(const Call& c) { (void)c; const Value K2_27127 = c.fn->held_()[0]; const Value X_27128 = c.fn->held_()[1]; const Value z_27129 = c.fn->held_()[2]; return Value(f2992(c[0], K2_27127, X_27128, z_27129)); }
// function 98535
Value w2996(const Call& c) { (void)c;   const Value K2_27127 = c.fn->held_()[0]; const Value X_27128 = c.fn->held_()[1]; const Value z_27129 = c.fn->held_()[2]; const Value i_27130 = c.fn->held_()[3];   
(void)({ const Value t47940 = K2_27127; ({ const Value t47941[] = {Value((num(X_27128) - 2.9)), z_27129, ({ Obj* t47942 = object(3); copyInto(t47942, ({ const Value t47943 = K2_27127; ({ const Value t47944[] = {i_27130}; invoke(t47943, NM(631), SITE(30282), t47944, uint32_t(1)); }); })); t47942->put(NM(361), TX(1320)); t47942->put(NM(801), TX(1497)); Value{t47942}; })}; invoke(t47940, NM(505), SITE(30283), t47941, uint32_t(3)); }); });
(void)({ const Value t47945 = K2_27127; ({ const Value t47946[] = {add(X_27128, Value(3.8)), z_27129, ({ Obj* t47947 = object(4); copyInto(t47947, ({ const Value t47948 = K2_27127; ({ const Value t47949[] = {add(i_27130, Value(1.0))}; invoke(t47948, NM(631), SITE(30284), t47949, uint32_t(1)); }); })); t47947->put(NM(84), ((Jmod(num(get(K2_27127, NM(502), SITE(30285))), 20.0) < 9.0) ? TX(1075) : TX(1074))); t47947->put(NM(297), Value(2.0)); t47947->put(NM(469), TX(2172)); Value{t47947}; })}; invoke(t47945, NM(505), SITE(30286), t47946, uint32_t(3)); }); });
return undefined;
}
// function 100479
Value w3071(const Call& c) { (void)c;   const Value z_27669 = c.fn->held_()[0]; const double X_27682 = num(c.fn->held_()[1]);  Value q2_27687 = c[0]; 
return Value((((equal(get(q2_27687, NM(83), SITE(30990)), TX(616)) && less(get(q2_27687, NM(493), SITE(30991)), Value(55.0), 1)) && ({ Value t49074 = get(q2_27687, NM(493), SITE(30992)); less(t49074, add(z_27669, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27687, NM(103), SITE(30993))) - X_27682)) < 34.0)));
}
// r4 101370
Value f3116(double n3_28079, Value sd_28020, Value q2_28073, Box* e_28074) { Globals& G = *now_; 
return ({ const Value t49890[] = {sd_28020, Value((1930.0 + n3_28079)), element(q2_28073, 3.0), e_28074->v}; call(G.hash_268, undefined, t49890, uint32_t(4)); });
}
// shops 103719
Value f3190(double a2_28770, double w_28771, double h4_28772, double i_28743, Value P15_28740, Value K2_28739, Value L5_28746, bool big4_28749, double X_28745) { Globals& G = *now_; if (missing(h4_28772)) h4_28772 = 3.4; 
double n3_28773 = Jmax(2.0, double(i32((w_28771 / 4.6)) | i32(0.0)));
{ double e_28774 = 0.0;
for (; (e_28774 < n3_28773); (e_28774 = (e_28774 + 1.0))) {
{
double x_28775 = (a2_28770 + ((w_28771 * e_28774) / n3_28773)); double ww_28776 = ((w_28771 / n3_28773) - 0.15); Value q2_28777 = ({ Value t51517 = G.NEON3_3169; element(t51517, ({ Value t51516 = G.COLS3_3170; element(t51516, Jmod(double(i32((i_28743 + e_28774)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51518 = P15_28740; ({ const Value t51519[] = {Value(x_28775), Value(0.0), Value(ww_28776), Value(h4_28772), ({ const Value t51520 = K2_28739; ({ const Value t51521[] = {({ const Value t51522 = K2_28739; ({ const Value t51523[] = {({ const Value t51524 = L5_28746; ({ const Value t51525[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51524, NM(193), SITE(32335), t51525, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51528 = (0.8 * num(get(L5_28746, NM(65), SITE(32336)))); (t51528 * num(({ const Value t51526 = L5_28746; ({ const Value t51527[] = {Value(0.3), Value(0.6)}; invoke(t51526, NM(154), SITE(32337), t51527, uint32_t(2)); }); }))); }))}; invoke(t51522, NM(556), SITE(32338), t51523, uint32_t(3)); }); })}; invoke(t51520, NM(555), SITE(32339), t51521, uint32_t(1)); }); })}; invoke(t51518, NM(476), SITE(32340), t51519, uint32_t(5)); }); });
(void)({ const Value t51529 = P15_28740; ({ const Value t51530[] = {Value(x_28775), Value((h4_28772 - 0.75)), Value(ww_28776), Value(0.75), ({ const Value t51531 = K2_28739; ({ const Value t51532[] = {({ const Value t51533 = K2_28739; ({ const Value t51534[] = {({ const Value t51535 = L5_28746; ({ const Value t51536[] = {({ const Value t51537 = K2_28739; ({ const Value t51538[] = {q2_28777, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51537, NM(556), SITE(32341), t51538, uint32_t(3)); }); })}; invoke(t51535, NM(193), SITE(32342), t51536, uint32_t(1)); }); }), q2_28777, Value((0.55 * num(get(L5_28746, NM(65), SITE(32343)))))}; invoke(t51533, NM(556), SITE(32344), t51534, uint32_t(3)); }); })}; invoke(t51531, NM(555), SITE(32345), t51532, uint32_t(1)); }); })}; invoke(t51529, NM(476), SITE(32346), t51530, uint32_t(5)); }); });
if (big4_28749) {
{
Value name_28778 = ({ const Value t51539[] = {K2_28739, Value((X_28745 + x_28775)), Value(((i_28743 * 3.0) + e_28774))}; call(G.shopAt_3218, undefined, t51539, uint32_t(3)); });
(void)({ const Value t51540 = P15_28740; ({ const Value t51541[] = {name_28778, Value((x_28775 + (ww_28776 / 2.0))), Value((h4_28772 - 0.58)), ({ const Value t51542[] = {name_28778, Value((ww_28776 - 0.4)), Value(0.44)}; call(G.fitOf_1007, undefined, t51542, uint32_t(3)); }), ({ const Value t51543 = K2_28739; ({ const Value t51544[] = {G.WHITE15_3250, Value(0.95)}; invoke(t51543, NM(555), SITE(32347), t51544, uint32_t(2)); }); })}; invoke(t51540, NM(39), SITE(32348), t51541, uint32_t(5)); }); });
if (less(({ const Value t51545[] = {Value(i_28743), Value(e_28774), Value(4.0)}; call(G.hash_268, undefined, t51545, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51546 = K2_28739; ({ const Value t51547[] = {Value(((X_28745 + x_28775) + (ww_28776 * 0.5))), Value(60.0), ({ Obj* t51548 = object(3); copyInto(t51548, ({ const Value t51549 = K2_28739; ({ const Value t51550[] = {Value(((i_28743 * 5.0) + e_28774))}; invoke(t51549, NM(631), SITE(32349), t51550, uint32_t(1)); }); })); t51548->put(NM(361), (less(({ const Value t51551[] = {Value(i_28743), Value(e_28774), Value(5.0)}; call(G.hash_268, undefined, t51551, uint32_t(3)); }), Value(0.4), 0) ? TX(498) : TX(500))); t51548->put(NM(370), Value((truthy(double(i32(e_28774) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51548}; })}; invoke(t51546, NM(505), SITE(32350), t51547, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// either3 105265
Value f3224(Value k_29101, Value A3_29098, Value B14_29099) { 
return ({ const Value t52043 = element(A3_29098, k_29101); truthy(t52043) ? t52043 : element(B14_29099, k_29101); });
}
// herder 106196
Value f3253(Value K2_29310, Value X_29311, Value z_29312, Value i_29313, double dir_29314, Value walk6_29315) { Globals& G = *now_; if (missing(dir_29314)) dir_29314 = 1.0; 
double s2_29316 = (equal(walk6_29315, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29315)) * 0.06)); Value q2_29317 = ({ Value t52572 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52572, Jmod(double(i32(num(i_29313)) & i32(255.0)), 3.0)); });
(void)({ const Value t52573 = K2_29310; ({ const Value t52574[] = {X_29311, z_29312, ({ Obj* t52575 = object(5); copyInto(t52575, ({ const Value t52576 = K2_29310; ({ const Value t52577[] = {i_29313}; invoke(t52576, NM(631), SITE(32897), t52577, uint32_t(1)); }); })); t52575->put(NM(258), TX(2232)); t52575->put(NM(370), Value(dir_29314)); t52575->put(NM(496), walk6_29315); t52575->put(NM(152), Value(1.04)); Value{t52575}; })}; invoke(t52573, NM(505), SITE(32898), t52574, uint32_t(3)); }); });
Value P15_29318 = ({ const Value t52578[] = {K2_29310, X_29311, z_29312, Value(dir_29314), listed({listed({Value(((-0.24) - s2_29316)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29316)), Value(0.56)})}), q2_29317}; call(G.cloth_3315, undefined, t52578, uint32_t(6)); });
if (less(get(P15_29318, NM(302), SITE(32899)), Value(5.0), 1)) {
(void)({ const Value t52579 = P15_29318; ({ const Value t52580[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52581 = K2_29310; ({ const Value t52582[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52581, NM(555), SITE(32900), t52582, uint32_t(2)); }); }), Value(0.7)}; invoke(t52579, NM(210), SITE(32901), t52580, uint32_t(3)); }); });
}
(void)({ const Value t52583 = P15_29318; ({ const Value t52584[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52585 = K2_29310; ({ const Value t52586[] = {({ const Value t52587 = K2_29310; ({ const Value t52588[] = {({ const Value t52589 = get(K2_29310, NM(207), SITE(32902)); ({ const Value t52590[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52589, NM(193), SITE(32903), t52590, uint32_t(1)); }); }), get(get(K2_29310, NM(207), SITE(32904)), NM(104), SITE(32905)), Value(0.2)}; invoke(t52587, NM(556), SITE(32906), t52588, uint32_t(3)); }); })}; invoke(t52585, NM(555), SITE(32907), t52586, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29318, NM(302), SITE(32908))))))}; invoke(t52583, NM(210), SITE(32909), t52584, uint32_t(3)); }); });
return undefined;
}
// robed 106203
Value f3254(Value K2_29319, Value X_29320, Value z_29321, Value i_29322, Value dir_29323, Value walk6_29324) { Globals& G = *now_; if (missing(dir_29323)) dir_29323 = Value(1.0); 
double s2_29325 = (equal(walk6_29324, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29324)) * 0.07)); Value q2_29326 = ({ Value t52591 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52591, Jmod(double(i32(num(i_29322)) & i32(255.0)), 6.0)); });
(void)({ const Value t52592 = K2_29319; ({ const Value t52593[] = {X_29320, z_29321, ({ Obj* t52594 = object(4); copyInto(t52594, ({ const Value t52595 = K2_29319; ({ const Value t52596[] = {i_29322}; invoke(t52595, NM(631), SITE(32910), t52596, uint32_t(1)); }); })); t52594->put(NM(370), dir_29323); t52594->put(NM(496), walk6_29324); t52594->put(NM(258), TX(2233)); Value{t52594}; })}; invoke(t52592, NM(505), SITE(32911), t52593, uint32_t(3)); }); });
Value P15_29327 = ({ const Value t52597[] = {K2_29319, X_29320, z_29321, dir_29323, listed({listed({Value(((-0.27) - s2_29325)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29325)), Value(0.1)})}), q2_29326}; call(G.cloth_3315, undefined, t52597, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29322)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29327, NM(302), SITE(32912)), Value(3.0), 1))) {
(void)({ const Value t52598 = P15_29327; ({ const Value t52599[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52600 = K2_29319; ({ const Value t52601[] = {({ const Value t52602 = K2_29319; ({ const Value t52603[] = {({ const Value t52604 = get(K2_29319, NM(207), SITE(32913)); ({ const Value t52605[] = {(truthy(Jmod(double(i32(num(i_29322)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29326)}; invoke(t52604, NM(193), SITE(32914), t52605, uint32_t(1)); }); }), get(get(K2_29319, NM(207), SITE(32915)), NM(104), SITE(32916)), Value((0.3 * num(get(get(K2_29319, NM(207), SITE(32917)), NM(65), SITE(32918)))))}; invoke(t52602, NM(556), SITE(32919), t52603, uint32_t(3)); }); })}; invoke(t52600, NM(555), SITE(32920), t52601, uint32_t(1)); }); })}; invoke(t52598, NM(562), SITE(32921), t52599, uint32_t(2)); }); });
}
return undefined;
}
// function 111181
Value w3290(const Call& c) { (void)c;   const Value f3_29752 = c.fn->held_()[0];  Value c2_29753 = c[0]; Value dim15_29754 = c[1]; Value x02_29755 = c[2]; Value q2_29756 = c[3]; 
(void)({ const Value t53428 = c2_29753; ({ const Value t53429[] = {Value((-num(x02_29755))), Value(0.0)}; invoke(t53428, NM(187), SITE(33459), t53429, uint32_t(2)); }); });
(void)({ const Value t53430[] = {c2_29753, dim15_29754, Value(function(w3291, "", 2, {dim15_29754, c2_29753}, 2)), q2_29756}; call(f3_29752, undefined, t53430, uint32_t(4)); });
return undefined;
}
// lockSounds 115236
Value f3391(Value w_30631, Value s2_30632) { Globals& G = *now_; 
Value q2_30633 = ({ const Value t55574[] = {w_30631, s2_30632}; call(G.lockAt_3589, undefined, t55574, uint32_t(2)); }); Value S44_30634 = ({ const Value t55576 = q2_30633; !truthy(t55576) ? t55576 : ({ const Value t55575[] = {w_30631, q2_30633}; call(G.stateOf_3596, undefined, t55575, uint32_t(2)); }); });
return (truthy(S44_30634) ? ({ const Value t55579 = ({ const Value t55577 = get(S44_30634, NM(143), SITE(34651)); ({ const Value t55578[] = {Value(0.0)}; invoke(t55577, NM(526), SITE(34652), t55578, uint32_t(1)); }); }); ({ const Value t55580[] = {Value(function(w3392, "", 1, {s2_30632}, 2))}; invoke(t55579, NM(16), SITE(34653), t55580, uint32_t(1)); }); }) : Value(array()));
}
Value w3391(const Call& c) { (void)c;  return Value(f3391(c[0], c[1])); }
// function 117418
Value w3499(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31279 = c.fn->held_()[0]; const double z_31281 = num(c.fn->held_()[1]); const Value Q6_31280 = c.fn->held_()[2]; const Value U2_31282 = c.fn->held_()[3];   
const Value t56980 = K2_31279; needObject(t56980); Value c2_31283 = get(t56980, NM(186), SITE(35569)); const Value t56982 = listOf(({ const Value t56981[] = {K2_31279, Value(z_31281), Value(3.0)}; call(G.span3_3681, undefined, t56981, uint32_t(3)); })); Value x02_31284 = element(t56982, 0.0); Value x12_31285 = element(t56982, 1.0); double a2_31286 = Jmax(num(x02_31284), num(({ const Value t56983 = Q6_31280; ({ const Value t56984[] = {Value(z_31281)}; invoke(t56983, NM(60), SITE(35570), t56984, uint32_t(1)); }); }))); double b_31287 = Jmin(num(x12_31285), num(({ const Value t56985 = Q6_31280; ({ const Value t56986[] = {Value(z_31281)}; invoke(t56985, NM(129), SITE(35571), t56986, uint32_t(1)); }); })));
if ((b_31287 <= a2_31286)) {
return undefined;
}
(void)({ const Value t56987 = c2_31283; invoke(t56987, NM(119), SITE(35572), nullptr, uint32_t(0)); });
{ double X_31288 = (std::ceil((a2_31286 / 2.4)) * 2.4);
for (; (X_31288 < b_31287); (void)(X_31288 = (X_31288 + 2.4))) {
{
(void)({ const Value t56989 = c2_31283; ({ const Value t56990[] = {({ const Value t56991 = K2_31279; ({ const Value t56992[] = {Value(X_31288), Value(z_31281)}; invoke(t56991, NM(592), SITE(35573), t56992, uint32_t(2)); }); }), ({ const Value t56993 = K2_31279; ({ const Value t56994[] = {add(({ const Value t56995 = Q6_31280; ({ const Value t56996[] = {Value(X_31288)}; invoke(t56995, NM(640), SITE(35574), t56996, uint32_t(1)); }); }), Value(0.3)), Value(z_31281)}; invoke(t56993, NM(593), SITE(35575), t56994, uint32_t(2)); }); })}; invoke(t56989, NM(326), SITE(35576), t56990, uint32_t(2)); }); });
(void)({ const Value t56997 = c2_31283; ({ const Value t56998[] = {({ const Value t56999 = K2_31279; ({ const Value t57000[] = {Value(X_31288), Value(z_31281)}; invoke(t56999, NM(592), SITE(35577), t57000, uint32_t(2)); }); }), ({ const Value t57001 = K2_31279; ({ const Value t57002[] = {add(({ const Value t57003 = Q6_31280; ({ const Value t57004[] = {Value(X_31288)}; invoke(t57003, NM(640), SITE(35578), t57004, uint32_t(1)); }); }), Value(1.4)), Value(z_31281)}; invoke(t57001, NM(593), SITE(35579), t57002, uint32_t(2)); }); })}; invoke(t56997, NM(276), SITE(35580), t56998, uint32_t(2)); }); });
}
} }
for (Walk t57005(listed({Value(0.85), Value(1.4)})); t57005.next();) { Value h4_31289 = t57005.now();
{
(void)({ const Value t57006 = c2_31283; ({ const Value t57007[] = {({ const Value t57008 = K2_31279; ({ const Value t57009[] = {Value(a2_31286), Value(z_31281)}; invoke(t57008, NM(592), SITE(35581), t57009, uint32_t(2)); }); }), ({ const Value t57010 = K2_31279; ({ const Value t57011[] = {add(({ const Value t57012 = Q6_31280; ({ const Value t57013[] = {Value(a2_31286)}; invoke(t57012, NM(640), SITE(35582), t57013, uint32_t(1)); }); }), h4_31289), Value(z_31281)}; invoke(t57010, NM(593), SITE(35583), t57011, uint32_t(2)); }); })}; invoke(t57006, NM(326), SITE(35584), t57007, uint32_t(2)); }); });
{ double X_31290 = (std::ceil((a2_31286 / 12.0)) * 12.0);
for (; (X_31290 < b_31287); (void)(X_31290 = (X_31290 + 12.0))) {
(void)({ const Value t57015 = c2_31283; ({ const Value t57016[] = {({ const Value t57017 = K2_31279; ({ const Value t57018[] = {Value(X_31290), Value(z_31281)}; invoke(t57017, NM(592), SITE(35585), t57018, uint32_t(2)); }); }), ({ const Value t57019 = K2_31279; ({ const Value t57020[] = {add(({ const Value t57021 = Q6_31280; ({ const Value t57022[] = {Value(X_31290)}; invoke(t57021, NM(640), SITE(35586), t57022, uint32_t(1)); }); }), h4_31289), Value(z_31281)}; invoke(t57019, NM(593), SITE(35587), t57020, uint32_t(2)); }); })}; invoke(t57015, NM(276), SITE(35588), t57016, uint32_t(2)); }); });
} }
(void)({ const Value t57023 = c2_31283; ({ const Value t57024[] = {({ const Value t57025 = K2_31279; ({ const Value t57026[] = {Value(b_31287), Value(z_31281)}; invoke(t57025, NM(592), SITE(35589), t57026, uint32_t(2)); }); }), ({ const Value t57027 = K2_31279; ({ const Value t57028[] = {add(({ const Value t57029 = Q6_31280; ({ const Value t57030[] = {Value(b_31287)}; invoke(t57029, NM(640), SITE(35590), t57030, uint32_t(1)); }); }), h4_31289), Value(z_31281)}; invoke(t57027, NM(593), SITE(35591), t57028, uint32_t(2)); }); })}; invoke(t57023, NM(276), SITE(35592), t57024, uint32_t(2)); }); });
}
}
(void)({ const Value t57035 = ({ const Value t57031 = K2_31279; ({ const Value t57032[] = {({ const Value t57033 = U2_31282; ({ const Value t57034[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57033, NM(876), SITE(35593), t57034, uint32_t(1)); }); }), Value(0.85)}; invoke(t57031, NM(555), SITE(35594), t57032, uint32_t(2)); }); }); set(c2_31283, NM(289), t57035, SITE(35595)); t57035; });
(void)({ const double t57036 = 1.0; set(c2_31283, NM(290), Value(t57036), SITE(35596)); t57036; });
(void)({ const Value t57037 = c2_31283; invoke(t57037, NM(291), SITE(35597), nullptr, uint32_t(0)); });
return undefined;
}
// PX 118366
Value w3597(const Call& c) { (void)c;     Value X_31949 = c[0]; 
return X_31949;
}
// function 119330
Value w3652(const Call& c) { (void)c;   const Value K2_32431 = c.fn->held_()[0]; const Value q2_32435 = c.fn->held_()[1]; const Value S44_32436 = c.fn->held_()[2]; Box* k_32437 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3662(K2_32431, q2_32435, S44_32436, num(k_32437->v));
}
// dishOn 120790
Value f3721(Value K2_32949, Value P15_32950, double x_32951, Value y_32952, Value R6_32953, Value a2_32954, Value fill_32955, Value foot8_32956) { 
double u_32957 = std::cos(num(a2_32954)); double v_32958 = std::sin(num(a2_32954));
if (truthy(foot8_32956)) {
(void)({ const Value t60799 = P15_32950; ({ const Value t60800[] = {listed({listed({Value((x_32951 - (num(R6_32953) * 0.32))), Value(0.0)}), listed({Value((x_32951 - (num(R6_32953) * 0.1))), y_32952}), listed({Value((x_32951 + (num(R6_32953) * 0.1))), y_32952}), listed({Value((x_32951 + (num(R6_32953) * 0.32))), Value(0.0)})}), foot8_32956}; invoke(t60799, NM(562), SITE(37902), t60800, uint32_t(2)); }); });
}
Value l_32960 = Value(array());
{ double i_32963 = 0.0;
for (; (i_32963 <= 14.0); (i_32963 = (i_32963 + 1.0))) {
{
double e_32964 = ((i_32963 / 7.0) - 1.0);
(void)({ const Value t60802 = l_32960; ({ const Value t60803[] = {({ double t60804 = (((num(R6_32953) * 0.34) * e_32964) * e_32964); f3722(t60804, Value((e_32964 * num(R6_32953))), x_32951, u_32957, v_32958, y_32952); })}; invoke(t60802, NM(2), SITE(37903), t60803, uint32_t(1)); }); });
}
} }
(void)({ const Value t60805 = P15_32950; ({ const Value t60806[] = {l_32960, fill_32955}; invoke(t60805, NM(562), SITE(37904), t60806, uint32_t(2)); }); });
(void)({ const Value t60807 = P15_32950; ({ const Value t60808[] = {listed({listed({({ double t60809 = (num(R6_32953) * 0.34); f3722(t60809, Value((-num(R6_32953))), x_32951, u_32957, v_32958, y_32952); }), f3722((num(R6_32953) * 0.8), Value(0.0), x_32951, u_32957, v_32958, y_32952), f3722((num(R6_32953) * 0.34), R6_32953, x_32951, u_32957, v_32958, y_32952)}), listed({f3722(0.0, Value(0.0), x_32951, u_32957, v_32958, y_32952), f3722((num(R6_32953) * 0.8), Value(0.0), x_32951, u_32957, v_32958, y_32952)})}), null, Value(0.8)}; invoke(t60807, NM(210), SITE(37905), t60808, uint32_t(3)); }); });
(void)({ const Value t60810 = P15_32950; ({ Arr* t60811 = array(4); spread(t60811, f3722((num(R6_32953) * 0.8), Value(0.0), x_32951, u_32957, v_32958, y_32952)); t60811->push(Value((num(R6_32953) * 0.06))); t60811->push(fill_32955); t60811->push(Value(false)); const Value t60811r = invoke(t60810, NM(349), SITE(37906), t60811->a, uint32_t(t60811->n)); keep(t60811); t60811r; }); });
return undefined;
}
// shopfront2 123007
Value f3816(Value K2_33717, Value P15_33718, Value a2_33719, double w_33720, double h4_33721, Value s2_33722, Value X_33723, Value o_33724) { Globals& G = *now_; if (missing(o_33724)) o_33724 = Value(object()); 
const Value t62342 = K2_33717; needObject(t62342); Value L5_33725 = get(t62342, NM(207), SITE(38846)); Value k_33726 = ({ const Value t62344 = get(o_33724, NM(152), SITE(38847)); !t62344.none() ? t62344 : ({ const Value t62343[] = {s2_33722, Value(1.0)}; call(G.hash_268, undefined, t62343, uint32_t(2)); }); }); Value f3_33727 = ({ const Value t62345[] = {K2_33717}; call(G.near6_3171, undefined, t62345, uint32_t(1)); }); bool big4_33728 = less(get(P15_33718, NM(302), SITE(38848)), Value(5.0), 1); Value t_33729 = ({ const Value t62346[] = {K2_33717}; call(G.hourOf_3893, undefined, t62346, uint32_t(1)); }); bool open11_33730 = ((less(t_33729, Value((7.0 + (3.0 * num(({ const Value t62347[] = {s2_33722, Value(2.0)}; call(G.hash_268, undefined, t62347, uint32_t(2)); }))))), 1) && less(t_33729, Value((22.5 + (2.0 * num(({ const Value t62348[] = {s2_33722, Value(3.0)}; call(G.hash_268, undefined, t62348, uint32_t(2)); }))))), 0)) || less(t_33729, Value((1.4 * num(({ const Value t62349[] = {s2_33722, Value(4.0)}; call(G.hash_268, undefined, t62349, uint32_t(2)); })))), 0)); Value warm16_33731 = ({ const Value t62350 = K2_33717; ({ const Value t62351[] = {({ const Value t62352 = K2_33717; ({ const Value t62353[] = {({ const Value t62354 = L5_33725; ({ const Value t62355[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62354, NM(193), SITE(38849), t62355, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33730 ? ((0.86 * num(({ const Value t62356[] = {K2_33717}; call(G.eve3_3904, undefined, t62356, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62352, NM(556), SITE(38850), t62353, uint32_t(3)); }); })}; invoke(t62350, NM(555), SITE(38851), t62351, uint32_t(1)); }); }); Value cool_33732 = ({ const Value t62357 = K2_33717; ({ const Value t62358[] = {({ const Value t62359 = K2_33717; ({ const Value t62360[] = {({ const Value t62361 = L5_33725; ({ const Value t62362[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62361, NM(193), SITE(38852), t62362, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33730 ? ((0.9 * num(({ const Value t62363[] = {K2_33717}; call(G.eve3_3904, undefined, t62363, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62359, NM(556), SITE(38853), t62360, uint32_t(3)); }); })}; invoke(t62357, NM(555), SITE(38854), t62358, uint32_t(1)); }); }); Value q2_33733 = ({ Value t62365 = G.BAND_3891; element(t62365, double(i32((num(({ const Value t62364[] = {s2_33722, Value(5.0)}; call(G.hash_268, undefined, t62364, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33730 && less(({ const Value t62366[] = {K2_33717}; call(G.eve3_3904, undefined, t62366, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62367[] = {K2_33717, add(add(X_33723, a2_33719), Value((w_33720 / 2.0))), ({ Value t62368 = G.SHOPLIGHT_3980; element(t62368, (less(k_33726, Value(0.26), 0) ? 0.0 : (less(k_33726, Value(0.46), 0) ? 1.0 : (less(k_33726, Value(0.6), 0) ? 2.0 : (less(k_33726, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3996, undefined, t62367, uint32_t(4)); });
}
if (!open11_33730) {
{
(void)({ const Value t62369 = P15_33718; ({ const Value t62370[] = {a2_33719, Value(0.0), Value(w_33720), Value((h4_33721 - 0.7)), ({ const Value t62371[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33727, undefined, t62371, uint32_t(1)); })}; invoke(t62369, NM(476), SITE(38855), t62370, uint32_t(5)); }); });
if (big4_33728) {
(void)({ const Value t62372 = P15_33718; ({ const Value t62373[] = {({ const Value t62374 = global(NM(122), SITE(38856)); ({ const Value t62375[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3817, "", 2, {a2_33719, Value(w_33720)}, 2))}; invoke(t62374, NM(123), SITE(38857), t62375, uint32_t(2)); }); }), ({ const Value t62376[] = {K2_33717, Value(0.18)}; call(G.shade9_3912, undefined, t62376, uint32_t(2)); }), Value(0.6)}; invoke(t62372, NM(210), SITE(38858), t62373, uint32_t(3)); }); });
}
(void)({ const Value t62377[] = {K2_33717, P15_33718, a2_33719, Value((h4_33721 - 0.75)), Value(w_33720), Value(0.75), ({ const Value t62378[] = {get(G.WORD_3901, NM(1073), SITE(38859)), s2_33722}; call(G.turnOf2_3956, undefined, t62378, uint32_t(2)); }), q2_33733, made(SHAPE(612), {Value(0.1)})}; call(G.plate5_3910, undefined, t62377, uint32_t(9)); });
return undefined;
}
}
if (less(k_33726, Value(0.3), 0)) {
{
(void)({ const Value t62379 = P15_33718; ({ const Value t62380[] = {a2_33719, Value(0.0), Value(w_33720), Value(h4_33721), ({ const Value t62381[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33727, undefined, t62381, uint32_t(1)); })}; invoke(t62379, NM(476), SITE(38860), t62380, uint32_t(5)); }); });
(void)({ const Value t62382 = P15_33718; ({ const Value t62383[] = {add(a2_33719, Value(0.3)), Value(0.9), Value((w_33720 * 0.5)), Value(1.35), warm16_33731}; invoke(t62382, NM(476), SITE(38861), t62383, uint32_t(5)); }); });
(void)({ const Value t62384 = P15_33718; ({ const Value t62385[] = {add(a2_33719, Value((w_33720 * 0.6))), Value(0.0), Value((w_33720 * 0.32)), Value(2.15), warm16_33731}; invoke(t62384, NM(476), SITE(38862), t62385, uint32_t(5)); }); });
if (big4_33728) {
(void)({ const Value t62386 = P15_33718; ({ const Value t62387[] = {({ Arr* t62388 = array(1); spread(t62388, ({ const Value t62389 = global(NM(122), SITE(38863)); ({ const Value t62390[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3818, "", 2, {a2_33719, Value(w_33720)}, 2))}; invoke(t62389, NM(123), SITE(38864), t62390, uint32_t(2)); }); })); Value{t62388}; }), ({ const Value t62391[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33727, undefined, t62391, uint32_t(1)); }), Value(0.8)}; invoke(t62386, NM(210), SITE(38865), t62387, uint32_t(3)); }); });
}
(void)({ const Value t62392[] = {K2_33717, P15_33718, add(a2_33719, Value((w_33720 * 0.55))), Value(2.35), Value((w_33720 * 0.42)), Value(0.78), ({ Value t62393 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62393, (truthy(double(i32(num(s2_33722)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62394[] = {listed({TX(2402), TX(2403), TX(2404), TX(2405), TX(2406), TX(2405)}), s2_33722}; call(G.turnOf2_3956, undefined, t62394, uint32_t(2)); })}; call(G.noren_3918, undefined, t62392, uint32_t(8)); });
(void)({ const Value t62395[] = {K2_33717, P15_33718, Value(function(w3819, "", 2, {a2_33719, Value(h4_33721), Value(w_33720), s2_33722}, 2))}; call(G.alive_2608, undefined, t62395, uint32_t(3)); });
(void)({ const Value t62396[] = {K2_33717, P15_33718, Value(function(w3820, "", 2, {a2_33719, Value(w_33720), s2_33722}, 2))}; call(G.alive_2608, undefined, t62396, uint32_t(3)); });
if (less(({ const Value t62397[] = {s2_33722, Value(10.0)}; call(G.hash_268, undefined, t62397, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62398 = P15_33718; ({ const Value t62399[] = {add(a2_33719, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62400[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33727, undefined, t62400, uint32_t(1)); })}; invoke(t62398, NM(476), SITE(38866), t62399, uint32_t(5)); }); });
}
}
} else {
if (less(k_33726, Value(0.46), 0)) {
{
(void)({ const Value t62401 = P15_33718; ({ const Value t62402[] = {a2_33719, Value(0.0), Value(w_33720), Value(h4_33721), cool_33732}; invoke(t62401, NM(476), SITE(38867), t62402, uint32_t(5)); }); });
{ double e_33742 = 0.0;
for (; (e_33742 < (w_33720 / 0.62)); (e_33742 = (e_33742 + 1.0))) {
{ double j_33743 = 0.0;
for (; (j_33743 < 3.0); (j_33743 = (j_33743 + 1.0))) {
(void)({ const Value t62405 = P15_33718; ({ const Value t62406[] = {({ Value t62407 = add(a2_33719, Value(0.1)); add(t62407, Value((e_33742 * 0.62))); }), Value((0.1 + (j_33743 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62408[] = {({ Value t62410 = G.BAND_3891; element(t62410, double(i32((num(({ const Value t62409[] = {s2_33722, Value(e_33742), Value((j_33743 + 20.0))}; call(G.hash_268, undefined, t62409, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33727, undefined, t62408, uint32_t(1)); }), Value(false)}; invoke(t62405, NM(476), SITE(38868), t62406, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62411[] = {K2_33717, P15_33718, a2_33719, Value((h4_33721 - 0.95)), Value(w_33720), Value(0.95), ({ const Value t62412[] = {listed({TX(2407), TX(2408), TX(2409), TX(2410), TX(2401), TX(2411)}), s2_33722}; call(G.turnOf2_3956, undefined, t62412, uint32_t(2)); }), (less(({ const Value t62413[] = {s2_33722, Value(8.0)}; call(G.hash_268, undefined, t62413, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33733), made(SHAPE(613), {Value(1.0), (less(({ const Value t62414[] = {s2_33722, Value(8.0)}; call(G.hash_268, undefined, t62414, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3910, undefined, t62411, uint32_t(9)); });
}
} else {
if (less(k_33726, Value(0.53), 0)) {
{
(void)({ const Value t62415 = P15_33718; ({ const Value t62416[] = {a2_33719, Value(0.0), Value(w_33720), Value(h4_33721), ({ const Value t62417 = K2_33717; ({ const Value t62418[] = {({ const Value t62419 = K2_33717; ({ const Value t62420[] = {({ const Value t62421 = L5_33725; ({ const Value t62422[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62421, NM(193), SITE(38869), t62422, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62423[] = {K2_33717}; call(G.eve3_3904, undefined, t62423, uint32_t(1)); }))))}; invoke(t62419, NM(556), SITE(38870), t62420, uint32_t(3)); }); })}; invoke(t62417, NM(555), SITE(38871), t62418, uint32_t(1)); }); })}; invoke(t62415, NM(476), SITE(38872), t62416, uint32_t(5)); }); });
{ double e_33744 = 0.0;
for (; (e_33744 < 4.0); (e_33744 = (e_33744 + 1.0))) {
{
(void)({ const Value t62425 = P15_33718; ({ const Value t62426[] = {({ Value t62427 = add(a2_33719, Value(0.3)); add(t62427, Value(((e_33744 * (w_33720 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33720 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62428 = K2_33717; ({ const Value t62429[] = {({ const Value t62430 = K2_33717; ({ const Value t62431[] = {({ const Value t62432 = L5_33725; ({ const Value t62433[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62432, NM(193), SITE(38873), t62433, uint32_t(1)); }); }), ({ const Value t62434[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62435[] = {s2_33722, Value(e_33744), Value(3.0)}; call(G.hash_268, undefined, t62435, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62434, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62436[] = {K2_33717}; call(G.eve3_3904, undefined, t62436, uint32_t(1)); }))) + 0.1))}; invoke(t62430, NM(556), SITE(38874), t62431, uint32_t(3)); }); })}; invoke(t62428, NM(555), SITE(38875), t62429, uint32_t(1)); }); })}; invoke(t62425, NM(476), SITE(38876), t62426, uint32_t(5)); }); });
}
} }
(void)({ const Value t62437[] = {K2_33717, P15_33718, a2_33719, Value((h4_33721 - 1.0)), Value(w_33720), Value(1.0), ({ const Value t62438[] = {listed({TX(2412), TX(2413), TX(2414), TX(2415)}), ({ const Value t62439[] = {s2_33722, Value(7.0)}; call(G.hash_268, undefined, t62439, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62438, uint32_t(2)); }), ({ const Value t62440[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62441[] = {s2_33722, Value(8.0)}; call(G.hash_268, undefined, t62441, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62440, uint32_t(2)); }), made(SHAPE(613), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3910, undefined, t62437, uint32_t(9)); });
(void)({ const Value t62442[] = {K2_33717, P15_33718, ({ const Value t62445 = ({ const Value t62443 = global(NM(122), SITE(38877)); ({ const Value t62444[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33720 * 1.4)) | i32(0.0))))}), Value(function(w3821, "", 3, {a2_33719, Value(h4_33721)}, 2))}; invoke(t62443, NM(123), SITE(38878), t62444, uint32_t(2)); }); }); ({ const Value t62446[] = {Value(function(w3822, "", 2, {K2_33717}, 2))}; invoke(t62445, NM(70), SITE(38879), t62446, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3234, undefined, t62442, uint32_t(6)); });
}
} else {
if (less(k_33726, Value(0.8), 0)) {
{
(void)({ const Value t62447 = P15_33718; ({ const Value t62448[] = {a2_33719, Value(0.0), Value(w_33720), Value(h4_33721), ({ const Value t62449[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33727, undefined, t62449, uint32_t(1)); })}; invoke(t62447, NM(476), SITE(38880), t62448, uint32_t(5)); }); });
(void)({ const Value t62450 = P15_33718; ({ const Value t62451[] = {add(a2_33719, Value(0.3)), Value(0.25), Value((w_33720 - 0.6)), Value((h4_33721 - 1.3)), warm16_33731}; invoke(t62450, NM(476), SITE(38881), t62451, uint32_t(5)); }); });
if (big4_33728) {
{
(void)({ const Value t62452 = P15_33718; ({ const Value t62453[] = {listed({listed({listed({add(a2_33719, Value((w_33720 * 0.5))), Value(0.25)}), listed({add(a2_33719, Value((w_33720 * 0.5))), Value((h4_33721 - 1.05))})})}), ({ const Value t62454[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33727, undefined, t62454, uint32_t(1)); }), Value(1.0)}; invoke(t62452, NM(210), SITE(38882), t62453, uint32_t(3)); }); });
Value what_33750 = ({ const Value t62455[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33722}; call(G.turnOf2_3956, undefined, t62455, uint32_t(2)); }); Value wood5_33751 = ({ const Value t62456[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33727, undefined, t62456, uint32_t(1)); });
if (equal(what_33750, TX(2417))) {
{ double e_33752 = 0.0;
for (; (e_33752 < 3.0); (e_33752 = (e_33752 + 1.0))) {
{
Value x_33753 = add(a2_33719, Value((w_33720 * (0.2 + (0.24 * e_33752)))));
(void)({ const Value t62458 = P15_33718; ({ const Value t62459[] = {x_33753, Value(1.62), Value(0.13), ({ const Value t62460[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33727, undefined, t62460, uint32_t(1)); }), Value(false)}; invoke(t62458, NM(349), SITE(38883), t62459, uint32_t(5)); }); });
(void)({ const Value t62461 = P15_33718; ({ const Value t62462[] = {listed({listed({Value((num(x_33753) - 0.24)), Value(1.44)}), listed({add(x_33753, Value(0.24)), Value(1.44)}), listed({add(x_33753, Value(0.17)), Value(0.6)}), listed({Value((num(x_33753) - 0.17)), Value(0.6)})}), ({ const Value t62463[] = {({ Value t62465 = G.BAND_3891; element(t62465, double(i32((num(({ const Value t62464[] = {s2_33722, Value(e_33752), Value(9.0)}; call(G.hash_268, undefined, t62464, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33727, undefined, t62463, uint32_t(1)); }), Value(false)}; invoke(t62461, NM(562), SITE(38884), t62462, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33750, TX(2418)) || equal(what_33750, TX(2420)))) {
{ double e_33754 = 0.0;
for (; (e_33754 < 3.0); (e_33754 = (e_33754 + 1.0))) {
{
Value x_33755 = add(a2_33719, Value((w_33720 * (0.2 + (0.27 * e_33754)))));
(void)({ const Value t62467 = P15_33718; ({ const Value t62468[] = {Value((num(x_33755) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33751, Value(false)}; invoke(t62467, NM(476), SITE(38885), t62468, uint32_t(6)); }); });
(void)({ const Value t62469 = P15_33718; ({ const Value t62470[] = {Value((num(x_33755) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33751, Value(false)}; invoke(t62469, NM(476), SITE(38886), t62470, uint32_t(6)); }); });
for (Walk t62471(listed({Value((-1.0)), Value(1.0)})); t62471.next();) { Value d_33756 = t62471.now();
if (less(({ const Value t62472[] = {s2_33722, Value(e_33754), add(Value(20.0), d_33756)}; call(G.hash_268, undefined, t62472, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62473 = P15_33718; ({ const Value t62474[] = {add(x_33755, Value((num(d_33756) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62475[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33727, undefined, t62475, uint32_t(1)); }), Value(false)}; invoke(t62473, NM(349), SITE(38887), t62474, uint32_t(5)); }); });
(void)({ const Value t62476 = P15_33718; ({ const Value t62477[] = {listed({listed({add(x_33755, Value((num(d_33756) * 0.5))), Value(1.36)}), listed({add(x_33755, Value((num(d_33756) * 0.84))), Value(1.36)}), listed({add(x_33755, Value((num(d_33756) * 0.88))), Value(0.7)}), listed({add(x_33755, Value((num(d_33756) * 0.46))), Value(0.7)})}), ({ const Value t62478[] = {({ const Value t62481 = ({ Value t62480 = G.BAND_3891; element(t62480, double(i32((num(({ const Value t62479[] = {s2_33722, Value(e_33754), add(Value(30.0), d_33756)}; call(G.hash_268, undefined, t62479, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62482[] = {Value(function(w3823, "", 1, {}, 2))}; invoke(t62481, NM(16), SITE(38888), t62482, uint32_t(1)); }); })}; call(f3_33727, undefined, t62478, uint32_t(1)); }), Value(false)}; invoke(t62476, NM(562), SITE(38889), t62477, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62483 = P15_33718; ({ const Value t62484[] = {Value((num(x_33755) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62485[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33727, undefined, t62485, uint32_t(1)); }), Value(false)}; invoke(t62483, NM(476), SITE(38890), t62484, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33750, TX(2421))) {
{ double j_33758 = 0.0;
for (; (j_33758 < 3.0); (j_33758 = (j_33758 + 1.0))) {
{
(void)({ const Value t62487 = P15_33718; ({ const Value t62488[] = {add(a2_33719, Value(0.5)), Value((0.5 + (j_33758 * 0.55))), Value((w_33720 - 1.0)), Value(0.06), wood5_33751, Value(false)}; invoke(t62487, NM(476), SITE(38891), t62488, uint32_t(6)); }); });
{ double e_33759 = 0.0;
for (; (e_33759 < ((w_33720 - 1.2) / 0.3)); (e_33759 = (e_33759 + 1.0))) {
(void)({ const Value t62490 = P15_33718; ({ const Value t62491[] = {({ Value t62492 = add(a2_33719, Value(0.6)); add(t62492, Value((e_33759 * 0.3))); }), Value((0.56 + (j_33758 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62493[] = {s2_33722, Value(e_33759), Value(j_33758)}; call(G.hash_268, undefined, t62493, uint32_t(3)); }))))), ({ const Value t62494[] = {({ Value t62496 = G.BAND_3891; element(t62496, double(i32((num(({ const Value t62495[] = {s2_33722, Value(e_33759), Value((j_33758 + 40.0))}; call(G.hash_268, undefined, t62495, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33727, undefined, t62494, uint32_t(1)); }), Value(false)}; invoke(t62490, NM(476), SITE(38892), t62491, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33750, TX(2419))) {
{ double e_33760 = 0.0;
for (; (e_33760 < 7.0); (e_33760 = (e_33760 + 1.0))) {
{
Value x_33761 = ({ Value t62498 = add(a2_33719, Value(0.8)); add(t62498, Value(((e_33760 * (w_33720 - 1.6)) / 6.0))); }); Value q3_33762 = ({ Value t62500 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62500, double(i32((num(({ const Value t62499[] = {s2_33722, Value(e_33760), Value(44.0)}; call(G.hash_268, undefined, t62499, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62501 = P15_33718; ({ const Value t62502[] = {Value((num(x_33761) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62503[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33727, undefined, t62503, uint32_t(1)); }), Value(false)}; invoke(t62501, NM(476), SITE(38893), t62502, uint32_t(6)); }); });
(void)({ const Value t62504 = P15_33718; ({ const Value t62505[] = {listed({listed({Value((num(x_33761) - 0.15)), Value(0.7)}), listed({add(x_33761, Value(0.15)), Value(0.7)}), listed({add(x_33761, Value(0.28)), Value(1.15)}), listed({Value((num(x_33761) - 0.28)), Value(1.15)})}), ({ const Value t62506[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33727, undefined, t62506, uint32_t(1)); }), Value(false)}; invoke(t62504, NM(562), SITE(38894), t62505, uint32_t(3)); }); });
for (Walk t62507(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62507.next();) { Value d_33763 = t62507.now();
(void)({ const Value t62508 = P15_33718; ({ const Value t62509[] = {add(x_33761, d_33763), Value((1.2 + (0.08 * num(({ const Value t62510[] = {s2_33722, Value(e_33760), Value(((num(d_33763) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62510, uint32_t(3)); }))))), Value(0.1), ({ const Value t62511[] = {q3_33762}; call(f3_33727, undefined, t62511, uint32_t(1)); }), Value(false)}; invoke(t62508, NM(349), SITE(38895), t62509, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33764 = 0.0;
for (; (j_33764 < 2.0); (j_33764 = (j_33764 + 1.0))) {
{
(void)({ const Value t62513 = P15_33718; ({ const Value t62514[] = {add(a2_33719, Value(0.5)), Value((0.8 + (j_33764 * 0.6))), Value((w_33720 - 1.0)), Value(0.05), ({ const Value t62515[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33727, undefined, t62515, uint32_t(1)); }), Value(false)}; invoke(t62513, NM(476), SITE(38896), t62514, uint32_t(6)); }); });
{ double e_33765 = 0.0;
for (; (e_33765 < ((w_33720 - 1.4) / 0.62)); (e_33765 = (e_33765 + 1.0))) {
{
(void)({ const Value t62517 = P15_33718; ({ const Value t62518[] = {({ Value t62519 = add(a2_33719, Value(0.7)); add(t62519, Value((e_33765 * 0.62))); }), Value((0.9 + (j_33764 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62520[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33727, undefined, t62520, uint32_t(1)); }), Value(false)}; invoke(t62517, NM(476), SITE(38897), t62518, uint32_t(6)); }); });
(void)({ const Value t62521 = P15_33718; ({ const Value t62522[] = {({ Value t62523 = add(a2_33719, Value(0.9)); add(t62523, Value((e_33765 * 0.62))); }), Value((0.9 + (j_33764 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62524[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33727, undefined, t62524, uint32_t(1)); }), Value(false)}; invoke(t62521, NM(476), SITE(38898), t62522, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t62525[] = {K2_33717, P15_33718, add(a2_33719, Value(0.2)), Value((h4_33721 - 0.92)), Value((w_33720 - 0.4)), Value(0.74), ({ const Value t62526[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33722}; call(G.turnOf2_3956, undefined, t62526, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(614), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3910, undefined, t62525, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62527 = P15_33718; ({ const Value t62528[] = {a2_33719, Value(0.0), Value(w_33720), Value(h4_33721), ({ const Value t62529[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33727, undefined, t62529, uint32_t(1)); })}; invoke(t62527, NM(476), SITE(38899), t62528, uint32_t(5)); }); });
(void)({ const Value t62530 = P15_33718; ({ const Value t62531[] = {add(a2_33719, Value((w_33720 * 0.56))), Value(0.0), Value((w_33720 * 0.36)), Value(2.4), cool_33732}; invoke(t62530, NM(476), SITE(38900), t62531, uint32_t(5)); }); });
(void)({ const Value t62532 = P15_33718; ({ const Value t62533[] = {add(a2_33719, Value(0.2)), Value(0.7), Value((w_33720 * 0.3)), Value(1.9), ({ const Value t62534[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33727, undefined, t62534, uint32_t(1)); })}; invoke(t62532, NM(476), SITE(38901), t62533, uint32_t(5)); }); });
if (big4_33728) {
{ double e_33766 = 0.0;
for (; (e_33766 < 5.0); (e_33766 = (e_33766 + 1.0))) {
(void)({ const Value t62536 = P15_33718; ({ const Value t62537[] = {add(a2_33719, Value(0.28)), Value((0.84 + (e_33766 * 0.34))), Value(((w_33720 * 0.3) - 0.16)), Value(0.26), ({ const Value t62538[] = {K2_33717, ({ Value t62540 = G.BAND_3891; element(t62540, double(i32((num(({ const Value t62539[] = {s2_33722, Value(e_33766)}; call(G.hash_268, undefined, t62539, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3906, undefined, t62538, uint32_t(3)); }), Value(false)}; invoke(t62536, NM(476), SITE(38902), t62537, uint32_t(6)); }); });
} }
}
(void)f3824(K2_33717, P15_33718, add(a2_33719, Value((w_33720 * 0.36))), s2_33722, MISSING);
(void)({ const Value t62541[] = {K2_33717, P15_33718, a2_33719, Value((h4_33721 - 0.7)), Value(w_33720), Value(0.7), ({ const Value t62542[] = {get(G.WORD_3901, NM(1762), SITE(38903)), s2_33722}; call(G.turnOf2_3956, undefined, t62542, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(614), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3910, undefined, t62541, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 123418
Value w3869(const Call& c) { (void)c;     Value e_34038 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_34038) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_34038) * 0.7))), Value(1.6)})});
}
// function 124064
Value w3934(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34472 = c[0]; Value P15_34473 = c[1]; Value r4_34474 = c[2]; Value i_34475 = c[3]; Value G22_34476 = c[4]; Value X_34477 = c[5]; 
double n3_34478 = ((std::fabs(num(i_34475)) * 3.0) + 1.0);
if (less(({ const Value t64347[] = {Value(1.0)}; call(r4_34474, undefined, t64347, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64348 = P15_34473; ({ const Value t64349[] = {Value(0.0), Value(0.0), G22_34476, Value(2.0), ({ const Value t64351 = ({ const Value t64350[] = {K3_34472}; call(G.near6_3171, undefined, t64350, uint32_t(1)); }); ({ const Value t64352[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64351, undefined, t64352, uint32_t(1)); }); })}; invoke(t64348, NM(476), SITE(39746), t64349, uint32_t(5)); }); });
(void)({ const Value t64353 = P15_34473; ({ const Value t64354[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G22_34476) - 0.1)), Value(2.5)}), listed({add(G22_34476, Value(0.2)), Value(2.0)})}), ({ const Value t64356 = ({ const Value t64355[] = {K3_34472}; call(G.near6_3171, undefined, t64355, uint32_t(1)); }); ({ const Value t64357[] = {element(G.TILE5_4000, 0.0)}; call(t64356, undefined, t64357, uint32_t(1)); }); })}; invoke(t64353, NM(562), SITE(39747), t64354, uint32_t(2)); }); });
(void)({ const Value t64358[] = {K3_34472, P15_34473, Value(4.0), Value(6.5), TX(2439), ({ const Value t64359[] = {Value(n3_34478), Value(6.0)}; call(G.mod2_3958, undefined, t64359, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64358, uint32_t(8)); });
(void)({ const Value t64360[] = {K3_34472, P15_34473, Value(9.6), Value(6.0), TX(2477), ({ const Value t64361[] = {Value((n3_34478 + 1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t64361, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64360, uint32_t(8)); });
(void)({ const Value t64362 = P15_34473; ({ const Value t64363[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64365 = ({ const Value t64364[] = {K3_34472}; call(G.near6_3171, undefined, t64364, uint32_t(1)); }); ({ const Value t64366[] = {element(G.WOOD5_4001, 1.0)}; call(t64365, undefined, t64366, uint32_t(1)); }); })}; invoke(t64362, NM(476), SITE(39748), t64363, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64367[] = {Value(1.0)}; call(r4_34474, undefined, t64367, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3931(K3_34472, P15_34473, 0.4, (num(G22_34476) - 0.8), n3_34478, X_34477);
}
} else {
{
(void)f3925(K3_34472, P15_34473, 0.0, (num(G22_34476) * 0.5), n3_34478, X_34477, undefined);
(void)({ double t64368 = (num(G22_34476) * 0.5); f3925(K3_34472, P15_34473, t64368, (num(G22_34476) * 0.5), (n3_34478 + 1.0), X_34477, undefined); });
}
}
}
return undefined;
}
// lump 129990
Value f4198(Value sc_36376, Value out10_36377, Value p_36378, Value side8_36379, Value o_36380, double X_36381, double z_36382, Value h4_36383, Value hx7_36384, Value hd_36385, double high4_36386, Value leaf4_36387, Value r4_36388, double m3_36389) { Globals& G = *now_; 
double flat12_36390 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36384), num(hd_36385)) / 0.7))); Value L5_36391 = get(out10_36377, NM(1803), SITE(42170)); Value C7_36392 = ({ const Value t68331 = sc_36376; ({ const Value t68332[] = {Value(X_36381), Value(z_36382), h4_36383, side8_36379}; invoke(t68331, NM(1787), SITE(42171), t68332, uint32_t(4)); }); }); bool sage2_36393 = (equal(leaf4_36387, TX(26)) || equal(leaf4_36387, TX(2014))); double R6_36394 = (high4_36386 * (sage2_36393 ? (0.62 + (0.3 * num(({ const Value t68333[] = {Value(10.0)}; call(r4_36388, undefined, t68333, uint32_t(1)); })))) : (truthy(leaf4_36387) ? (0.74 + (0.34 * num(({ const Value t68334[] = {Value(10.0)}; call(r4_36388, undefined, t68334, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68335[] = {Value(10.0)}; call(r4_36388, undefined, t68335, uint32_t(1)); }))))))); Value lit8_36395 = ({ const Value t68336[] = {side8_36379, hd_36385, hx7_36384, get(C7_36392, NM(159), SITE(42172))}; call(G.light3_4193, undefined, t68336, uint32_t(4)); }); double a0_36396 = (6.28 * num(({ const Value t68337[] = {Value(11.0)}; call(r4_36388, undefined, t68337, uint32_t(1)); }))); double top3_36397 = (less(get(sc_36376, NM(613), SITE(42173)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36398 = ({ const Value t68339 = leaf4_36387; !truthy(t68339) ? t68339 : ({ Value t68338 = G.WET2_4226; element(t68338, get(get(get(sc_36376, NM(4), SITE(42174)), NM(104), SITE(42175)), NM(80), SITE(42176))); }); }); Value base11_36399 = (truthy(wet7_36398) ? ({ const Value t68342 = ({ const Value t68340 = sc_36376; ({ const Value t68341[] = {wet7_36398}; invoke(t68340, NM(219), SITE(42177), t68341, uint32_t(1)); }); }); ({ const Value t68343[] = {Value(function(w4199, "", 2, {sc_36376, Value(X_36381), Value(z_36382), side8_36379}, 2))}; invoke(t68342, NM(16), SITE(42178), t68343, uint32_t(1)); }); }) : (truthy(leaf4_36387) ? ({ const Value t68344 = Value(function(w4200, "", 1, {C7_36392}, 2)); ({ const Value t68345[] = {({ const Value t68353 = ({ const Value t68346 = sc_36376; ({ const Value t68347[] = {({ Value t68349; t68349 = ({ const Value t68350 = get(get(get(sc_36376, NM(4), SITE(42179)), NM(104), SITE(42180)), NM(1067), SITE(42181)); if (t68350.none()) goto L68348; element(t68350, leaf4_36387); }); L68348: t68349; })}; invoke(t68346, NM(219), SITE(42182), t68347, uint32_t(1)); }); }); truthy(t68353) ? t68353 : ({ const Value t68351 = sc_36376; ({ const Value t68352[] = {Value(X_36381), Value(z_36382), side8_36379}; invoke(t68351, NM(1534), SITE(42183), t68352, uint32_t(3)); }); }); })}; call(t68344, undefined, t68345, uint32_t(1)); }); }) : (truthy(get(sc_36376, NM(606), SITE(42185))) ? ({ const Value t68354 = get(C7_36392, NM(619), SITE(42184)); truthy(t68354) ? t68354 : G.STONE5_4228; }) : ({ const Value t68355[] = {({ const Value t68356[] = {sc_36376, C7_36392}; call(G.bedOf_4195, undefined, t68356, uint32_t(2)); })}; call(G.warm12_4194, undefined, t68355, uint32_t(1)); })))); double sunk_36400 = (((!truthy(leaf4_36387) && equal(get(get(get(sc_36376, NM(4), SITE(42186)), NM(104), SITE(42187)), NM(80), SITE(42188)), TX(48))) && !truthy(get(sc_36376, NM(606), SITE(42189)))) ? (0.34 * high4_36386) : 0.0); double k_36401 = (0.86 + (0.24 * num(({ const Value t68357[] = {Value(12.0)}; call(r4_36388, undefined, t68357, uint32_t(1)); })))); Value V5_36402 = Value(array());
double mx_36403 = (truthy(m3_36389) ? ({ double t68361 = ({ Value t68360 = add(Value(1.1), ({ const Value t68358[] = {Value(33.0)}; call(r4_36388, undefined, t68358, uint32_t(1)); })); (num(t68360) * std::cos((6.28 * num(({ const Value t68359[] = {Value(34.0)}; call(r4_36388, undefined, t68359, uint32_t(1)); }))))); }); (t68361 * (truthy(leaf4_36387) ? 1.3 : 1.6)); }) : 0.0); double mn_36404 = (truthy(m3_36389) ? ({ double t68365 = ({ Value t68364 = add(Value(1.1), ({ const Value t68362[] = {Value(33.0)}; call(r4_36388, undefined, t68362, uint32_t(1)); })); (num(t68364) * std::sin((6.28 * num(({ const Value t68363[] = {Value(34.0)}; call(r4_36388, undefined, t68363, uint32_t(1)); }))))); }); (t68365 * (truthy(leaf4_36387) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68366(listed({Value(0.0), Value(1.0)})); t68366.next();) { Value ring7_36425 = t68366.now();
{ double i_36426 = 0.0;
for (; (i_36426 < 5.0); (i_36426 = (i_36426 + 1.0))) {
{
double a2_36427 = (a0_36396 + ({ double t68369 = ({ double t68368 = i_36426; (t68368 + (num(ring7_36425) * 0.5)); }); (t68369 * G.TURN_4227); })); double q2_36428 = ({ double t68373 = (R6_36394 * (0.78 + (0.44 * num(({ const Value t68370[] = {Value(({ double t68371 = (13.0 + (num(ring7_36425) * 5.0)); (t68371 + i_36426); }))}; call(r4_36388, undefined, t68370, uint32_t(1)); }))))); (t68373 * (truthy(ring7_36425) ? (truthy(leaf4_36387) ? (0.8 + (0.34 * num(({ const Value t68372[] = {Value((60.0 + i_36426))}; call(r4_36388, undefined, t68372, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36429 = (std::cos(a2_36427) * q2_36428); double dn_36430 = (std::sin(a2_36427) * q2_36428);
(void)({ const Value t68374 = V5_36402; ({ const Value t68375[] = {listed({f4202(dx_36429, dn_36430, (truthy(ring7_36425) ? ({ double t68378 = (high4_36386 * (sage2_36393 ? 0.62 : (truthy(leaf4_36387) ? 0.54 : 0.48))); (t68378 * (truthy(leaf4_36387) ? (0.66 + (0.6 * num(({ const Value t68376[] = {Value((23.0 + i_36426))}; call(r4_36388, undefined, t68376, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68377[] = {Value((23.0 + i_36426))}; call(r4_36388, undefined, t68377, uint32_t(1)); })))))); }) : ((-0.18) * high4_36386)), mx_36403, mn_36404, p_36378, side8_36379, o_36380, h4_36383, out10_36377, hx7_36384, hd_36385, flat12_36390, sunk_36400), ({ double t68380 = (truthy(ring7_36425) ? 0.62 : 0.05); f4203(t68380, std::sin(a2_36427), ({ double t68379 = (num(ring7_36425) * 5.0); (t68379 + i_36426); }), k_36401, lit8_36395, leaf4_36387, r4_36388, sc_36376, base11_36399, top3_36397); })})}; invoke(t68374, NM(2), SITE(42190), t68375, uint32_t(1)); }); });
}
} }
}
Value T6_36407 = listed({({ double t68383 = ((R6_36394 * 0.25) * (num(({ const Value t68381[] = {Value(28.0)}; call(r4_36388, undefined, t68381, uint32_t(1)); })) - 0.5)); double t68384 = ((R6_36394 * 0.25) * (num(({ const Value t68382[] = {Value(29.0)}; call(r4_36388, undefined, t68382, uint32_t(1)); })) - 0.5)); f4202(t68383, t68384, (high4_36386 * (sage2_36393 ? 1.02 : (truthy(leaf4_36387) ? 0.92 : 0.72))), mx_36403, mn_36404, p_36378, side8_36379, o_36380, h4_36383, out10_36377, hx7_36384, hd_36385, flat12_36390, sunk_36400); }), f4203(1.0, 0.0, 10.0, k_36401, lit8_36395, leaf4_36387, r4_36388, sc_36376, base11_36399, top3_36397)}); Value w_36408 = listed({listed({Value(Jmod(X_36381, 4000.0)), Value(z_36382)}), listed({Value((Jmod(X_36381, 4000.0) + high4_36386)), Value(z_36382)}), listed({Value(Jmod(X_36381, 4000.0)), Value((z_36382 + high4_36386))})}); Value tri2_36409 = Value(function(w4204, "tri2", 0, {L5_36391, w_36408}, 2));
{ double i_36434 = 0.0;
for (; (i_36434 < 5.0); (i_36434 = (i_36434 + 1.0))) {
{
double n3_36435 = Jmod((i_36434 + 1.0), 5.0);
(void)({ const Value t68386[] = {element(V5_36402, i_36434), element(V5_36402, n3_36435), element(V5_36402, (5.0 + i_36434))}; call(tri2_36409, undefined, t68386, uint32_t(3)); });
(void)({ const Value t68387[] = {element(V5_36402, n3_36435), element(V5_36402, (5.0 + n3_36435)), element(V5_36402, (5.0 + i_36434))}; call(tri2_36409, undefined, t68387, uint32_t(3)); });
(void)({ const Value t68388[] = {element(V5_36402, (5.0 + i_36434)), element(V5_36402, (5.0 + n3_36435)), T6_36407}; call(tri2_36409, undefined, t68388, uint32_t(3)); });
}
} }
return undefined;
}
// things16 130157
Value f4221(Value sc_36629, Value S03_36630, Value S110_36631) { 
double a2_36632 = (num(S03_36630) - 8.0); Value b_36633 = add(S110_36631, Value(8.0)); Value ch2_36634 = ({ const Value t68765 = get(sc_36629, NM(4), SITE(42424)); ({ const Value t68766[] = {add(S03_36630, Value(50.0))}; invoke(t68765, NM(480), SITE(42425), t68766, uint32_t(1)); }); }); Value m3_36635 = ({ Value t68767 = get(ch2_36634, NM(486), SITE(42426)); add(t68767, get(ch2_36634, NM(101), SITE(42427))); }); Value z_36636 = listed({Value(36.0), Value(47.5)});
return ({ const Value t68777 = ({ Arr* t68768 = array(2); spread(t68768, ({ const Value t68771 = ({ const Value t68769 = get(sc_36629, NM(268), SITE(42428)); ({ const Value t68770[] = {Value(a2_36632), b_36633}; invoke(t68769, NM(1812), SITE(42429), t68770, uint32_t(2)); }); }); ({ const Value t68772[] = {Value(function(w4222, "", 1, {z_36636}, 2))}; invoke(t68771, NM(16), SITE(42430), t68772, uint32_t(1)); }); })); spread(t68768, ({ const Value t68775 = ({ const Value t68773 = get(sc_36629, NM(268), SITE(42431)); ({ const Value t68774[] = {Value((num(m3_36635) - num(b_36633))), Value((num(m3_36635) - a2_36632))}; invoke(t68773, NM(1812), SITE(42432), t68774, uint32_t(2)); }); }); ({ const Value t68776[] = {Value(function(w4223, "", 1, {m3_36635, z_36636}, 2))}; invoke(t68775, NM(16), SITE(42433), t68776, uint32_t(1)); }); })); Value{t68768}; }); ({ const Value t68778[] = {Value(function(w4224, "", 1, {}, 2))}; invoke(t68777, NM(70), SITE(42434), t68778, uint32_t(1)); }); });
}
// sown 130305
Value f4260(Value sc_36894, Value L5_36895, Value out10_36896, double S03_36897, Value len3_36898, Value free4_36899) { Globals& G = *now_; 
Value w_36900 = get(sc_36894, NM(4), SITE(42714)); Value sd_36901 = get(w_36900, NM(492), SITE(42715)); Value doy_36902 = get(sc_36894, NM(614), SITE(42716)); Value keep4_36903 = f4221(sc_36894, Value(S03_36897), add(Value(S03_36897), len3_36898));
for (Walk t69184(listed({Value((-1.0)), Value(1.0)})); t69184.next();) { Value side8_36904 = t69184.now();
{ Value s2_36905 = Value(S03_36897);
for (; ({ Value t69186 = s2_36905; less(t69186, add(Value(S03_36897), len3_36898), 0); }); ) {
{
Value P15_36906 = f2057(w_36900, s2_36905, side8_36904);
if (!truthy(P15_36906)) {
{
(void)(s2_36905 = add(s2_36905, Value(4.0)));
continue;
}
}
double end2_36907 = ({ Value t69187 = add(Value(S03_36897), len3_36898); Jmin(num(t69187), num(get(P15_36906, NM(61), SITE(42717)))); }); const Value t69188 = P15_36906; needObject(t69188); Value kind3_36908 = get(t69188, NM(83), SITE(42718)); Value K2_36909 = get(t69188, NM(1195), SITE(42719)); Value F6_36910 = f2061(kind3_36908, doy_36902); Value c2_36911 = ({ const Value t69189 = sc_36894; ({ const Value t69190[] = {get(F6_36910, NM(186), SITE(42720)), Value(0.6)}; invoke(t69189, NM(584), SITE(42721), t69190, uint32_t(2)); }); });
if (equal(kind3_36908, TX(2561))) {
{
(void)({ Value t69192 = s2_36905; f4271(sc_36894, L5_36895, out10_36896, P15_36906, t69192, end2_36907, side8_36904, c2_36911, F6_36910, ({ const Value t69191[] = {P15_36906, doy_36902}; call(G.cutNow_2507, undefined, t69191, uint32_t(2)); }), free4_36899, keep4_36903); });
(void)(s2_36905 = add(get(P15_36906, NM(61), SITE(42722)), Value(0.1)));
continue;
}
}
Value T6_36912 = element(G.STEPS5_4251, kind3_36908);
if (!truthy(T6_36912)) {
{
(void)(s2_36905 = add(get(P15_36906, NM(61), SITE(42723)), Value(0.1)));
continue;
}
}
{ Box* i_36913 = box(Value(std::ceil(({ double t69195 = ({ Value t69194 = s2_36905; (num(t69194) - num(get(P15_36906, NM(117), SITE(42724)))); }); (t69195 / num(get(K2_36909, NM(1494), SITE(42725)))); }))));
for (bool t69193 = false;; t69193 = true) { if (t69193) { i_36913 = box(i_36913->v); (i_36913->v = Value((num(i_36913->v) + 1.0)));
 } if (!less(({ Value t69197 = get(P15_36906, NM(117), SITE(42726)); add(t69197, Value(({ Value t69196 = i_36913->v; (num(t69196) * num(get(K2_36909, NM(1494), SITE(42727)))); }))); }), Value(end2_36907), 0)) break;
{
Value X_36914 = ({ Value t69199 = get(P15_36906, NM(117), SITE(42728)); add(t69199, Value(({ Value t69198 = i_36913->v; (num(t69198) * num(get(K2_36909, NM(1494), SITE(42729)))); }))); }); double H7_36916 = ({ double t69201 = ({ Value t69200 = get(K2_36909, NM(227), SITE(42730)); (num(t69200) * num(get(F6_36910, NM(145), SITE(42731)))); }); (t69201 * (0.94 + (0.12 * num(f4261(0.0, sd_36901, P15_36906, i_36913))))); }); Value tone_2_36917 = ({ const Value t69202 = c2_36911; ({ const Value t69203[] = {Value(function(w4262, "", 1, {sd_36901, P15_36906, Value(reinterpret_cast<uint64_t>(i_36913), 0)}, 2))}; invoke(t69202, NM(16), SITE(42732), t69203, uint32_t(1)); }); });
if (!truthy(({ const Value t69204[] = {X_36914, Value(5.0)}; call(free4_36899, undefined, t69204, uint32_t(2)); }))) {
continue;
}
Box* a2_36918 = box(null);
{ double j_36921 = 0.0;
for (; ({ double t69206 = j_36921; less(Value(t69206), lengthOf(T6_36912, SITE(42733)), 0); }); (j_36921 = (j_36921 + 1.0))) {
{
Value d_36922 = (truthy(j_36921) ? element(T6_36912, j_36921) : Value(({ Value t69208 = element(T6_36912, 0.0); Jmax(num(t69208), num(({ Value t69207 = get(K2_36909, NM(123), SITE(42734)); add(t69207, Value((1.4 * num(f4261(2.0, sd_36901, P15_36906, i_36913))))); }))); }))); Value b_36923 = ({ const Value t69209[] = {sc_36894, out10_36896, X_36914, d_36922, side8_36904}; call(G.spot4_4252, undefined, t69209, uint32_t(5)); });
if (truthy(({ const Value t69210[] = {keep4_36903, X_36914, d_36922, side8_36904}; call(G.held3_4242, undefined, t69210, uint32_t(4)); }))) {
{
(void)(a2_36918->v = null);
continue;
}
}
if (!truthy(a2_36918->v)) {
{
(void)(a2_36918->v = b_36923);
(void)({ Value t69213 = a2_36918->v; ({ const Value t69212 = ({ const Value t69211 = d_36922; set(a2_36918->v, NM(1814), t69211, SITE(42735)); t69211; }); set(t69213, NM(550), t69212, SITE(42736)); t69212; }); });
(void)({ const double t69214 = 1.0; set(a2_36918->v, NM(177), Value(t69214), SITE(42737)); t69214; });
continue;
}
}
(void)({ const Value t69215 = d_36922; set(b_36923, NM(1814), t69215, SITE(42738)); t69215; });
if (!truthy(({ const Value t69216[] = {sc_36894, a2_36918->v, b_36923, X_36914, side8_36904}; call(G.good_4253, undefined, t69216, uint32_t(5)); }))) {
break;
}
bool core2_36924 = ((equal(kind3_36908, TX(1945)) && less(d_36922, Value(G.T_VINES_4249), 2)) && less(get(F6_36910, NM(280), SITE(42739)), Value(0.5), 3));
if (equal(kind3_36908, TX(1947))) {
{
}
} else {
if (less(get(F6_36910, NM(280), SITE(42740)), Value(0.05), 1)) {
{
double wild3_36925 = (equal(kind3_36908, TX(1945)) ? 0.34 : 0.16); double wa_36926 = (0.82 + (0.36 * num(f4261((30.0 + j_36921), sd_36901, P15_36906, i_36913)))); double wb_36927 = (0.82 + (0.36 * num(f4261((31.0 + j_36921), sd_36901, P15_36906, i_36913)))); double W9_36928 = (({ Value t69217 = get(K2_36909, NM(295), SITE(42741)); (num(t69217) * (0.4 + (0.6 * num(get(F6_36910, NM(280), SITE(42742)))))); }) * (core2_36924 ? 0.5 : 1.0)); double n3_36929 = (W9_36928 * 0.62); double ha_36930 = ((H7_36916 * ((1.0 - (wild3_36925 / 2.0)) + (wild3_36925 * num(f4261((5.0 + j_36921), sd_36901, P15_36906, i_36913))))) * (core2_36924 ? 0.8 : 1.0)); double hb_36931 = ((H7_36916 * ((1.0 - (wild3_36925 / 2.0)) + (wild3_36925 * num(f4261((6.0 + j_36921), sd_36901, P15_36906, i_36913))))) * (core2_36924 ? 0.8 : 1.0)); double g_36932 = 5.0; double u0_36933 = (num(get(a2_36918->v, NM(550), SITE(42743))) * g_36932); double u1_36934 = (num(d_36922) * g_36932); double k_36935 = (num(i_36913->v) * 3.7); double foot8_36936 = (equal(kind3_36908, TX(1945)) ? (core2_36924 ? 0.72 : 0.55) : 0.1); Value tone3_36937 = (core2_36924 ? ({ const Value t69218[] = {tone_2_36917, Value(0.62)}; call(G.mul_4250, undefined, t69218, uint32_t(2)); }) : tone_2_36917);
(void)({ const Value t69219 = L5_36895; ({ const Value t69220[] = {({ const Value t69221 = a2_36918->v; ({ const Value t69222[] = {Value(((-W9_36928) * wa_36926)), Value(foot8_36936)}; invoke(t69221, NM(81), SITE(42744), t69222, uint32_t(2)); }); }), ({ const Value t69223 = b_36923; ({ const Value t69224[] = {Value(((-W9_36928) * wb_36927)), Value(foot8_36936)}; invoke(t69223, NM(81), SITE(42745), t69224, uint32_t(2)); }); }), ({ const Value t69225 = b_36923; ({ const Value t69226[] = {Value(((-n3_36929) * wb_36927)), Value(hb_36931)}; invoke(t69225, NM(81), SITE(42746), t69226, uint32_t(2)); }); }), ({ const Value t69227 = a2_36918->v; ({ const Value t69228[] = {Value(((-n3_36929) * wa_36926)), Value(ha_36930)}; invoke(t69227, NM(81), SITE(42747), t69228, uint32_t(2)); }); }), ({ const Value t69229[] = {tone3_36937, Value(0.76)}; call(G.mul_4250, undefined, t69229, uint32_t(2)); }), Value(4.0), f4263(0.0, u0_36933, k_36935, g_36932), f4263(0.0, u1_36934, k_36935, g_36932), f4263(H7_36916, u1_36934, k_36935, g_36932), f4263(H7_36916, u0_36933, k_36935, g_36932)}; invoke(t69219, NM(1749), SITE(42748), t69220, uint32_t(10)); }); });
(void)({ const Value t69230 = L5_36895; ({ const Value t69231[] = {({ const Value t69232 = a2_36918->v; ({ const Value t69233[] = {Value(((-n3_36929) * wa_36926)), Value(ha_36930)}; invoke(t69232, NM(81), SITE(42749), t69233, uint32_t(2)); }); }), ({ const Value t69234 = b_36923; ({ const Value t69235[] = {Value(((-n3_36929) * wb_36927)), Value(hb_36931)}; invoke(t69234, NM(81), SITE(42750), t69235, uint32_t(2)); }); }), ({ const Value t69236 = b_36923; ({ const Value t69237[] = {Value((n3_36929 * wb_36927)), Value(hb_36931)}; invoke(t69236, NM(81), SITE(42751), t69237, uint32_t(2)); }); }), ({ const Value t69238 = a2_36918->v; ({ const Value t69239[] = {Value((n3_36929 * wa_36926)), Value(ha_36930)}; invoke(t69238, NM(81), SITE(42752), t69239, uint32_t(2)); }); }), ({ const Value t69240[] = {tone3_36937, Value(1.08)}; call(G.mul_4250, undefined, t69240, uint32_t(2)); }), Value(4.0), f4263(H7_36916, u0_36933, k_36935, g_36932), f4263(H7_36916, u1_36934, k_36935, g_36932), f4263((H7_36916 + (2.0 * n3_36929)), u1_36934, k_36935, g_36932), f4263((H7_36916 + (2.0 * n3_36929)), u0_36933, k_36935, g_36932)}; invoke(t69230, NM(1749), SITE(42753), t69231, uint32_t(10)); }); });
(void)({ const Value t69241 = L5_36895; ({ const Value t69242[] = {({ const Value t69243 = a2_36918->v; ({ const Value t69244[] = {Value((n3_36929 * wa_36926)), Value(ha_36930)}; invoke(t69243, NM(81), SITE(42754), t69244, uint32_t(2)); }); }), ({ const Value t69245 = b_36923; ({ const Value t69246[] = {Value((n3_36929 * wb_36927)), Value(hb_36931)}; invoke(t69245, NM(81), SITE(42755), t69246, uint32_t(2)); }); }), ({ const Value t69247 = b_36923; ({ const Value t69248[] = {Value((W9_36928 * wb_36927)), Value(foot8_36936)}; invoke(t69247, NM(81), SITE(42756), t69248, uint32_t(2)); }); }), ({ const Value t69249 = a2_36918->v; ({ const Value t69250[] = {Value((W9_36928 * wa_36926)), Value(foot8_36936)}; invoke(t69249, NM(81), SITE(42757), t69250, uint32_t(2)); }); }), ({ const Value t69251[] = {tone3_36937, Value(0.9)}; call(G.mul_4250, undefined, t69251, uint32_t(2)); }), Value(4.0), f4263(H7_36916, u0_36933, k_36935, g_36932), f4263(H7_36916, u1_36934, k_36935, g_36932), f4263(0.0, u1_36934, k_36935, g_36932), f4263(0.0, u0_36933, k_36935, g_36932)}; invoke(t69241, NM(1749), SITE(42758), t69242, uint32_t(10)); }); });
if (truthy(get(a2_36918->v, NM(177), SITE(42759)))) {
{
(void)({ const Value t69252 = L5_36895; ({ const Value t69253[] = {({ const Value t69254 = a2_36918->v; ({ const Value t69255[] = {Value(((-W9_36928) * wa_36926)), Value(foot8_36936)}; invoke(t69254, NM(81), SITE(42760), t69255, uint32_t(2)); }); }), ({ const Value t69256 = a2_36918->v; ({ const Value t69257[] = {Value(((-n3_36929) * wa_36926)), Value(ha_36930)}; invoke(t69256, NM(81), SITE(42761), t69257, uint32_t(2)); }); }), ({ const Value t69258 = a2_36918->v; ({ const Value t69259[] = {Value((n3_36929 * wa_36926)), Value(ha_36930)}; invoke(t69258, NM(81), SITE(42762), t69259, uint32_t(2)); }); }), ({ const Value t69260 = a2_36918->v; ({ const Value t69261[] = {Value((W9_36928 * wa_36926)), Value(foot8_36936)}; invoke(t69260, NM(81), SITE(42763), t69261, uint32_t(2)); }); }), ({ const Value t69262[] = {tone3_36937, Value(0.84)}; call(G.mul_4250, undefined, t69262, uint32_t(2)); }), Value(4.0), f4263(0.0, 0.0, k_36935, g_36932), f4263(H7_36916, 0.0, k_36935, g_36932), f4263(H7_36916, ((2.0 * W9_36928) * g_36932), k_36935, g_36932), f4263(0.0, ((2.0 * W9_36928) * g_36932), k_36935, g_36932)}; invoke(t69252, NM(1749), SITE(42764), t69253, uint32_t(10)); }); });
(void)({ const double t69263 = 0.0; set(a2_36918->v, NM(177), Value(t69263), SITE(42765)); t69263; });
}
}
}
}
}
if ((equal(kind3_36908, TX(1947)) || equal(kind3_36908, TX(1945)))) {
{
double tall2_36941 = (equal(kind3_36908, TX(1947)) ? 7.0 : 1.75); Value wood5_36942 = ({ const Value t69264 = sc_36894; ({ const Value t69265[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69264, NM(584), SITE(42766), t69265, uint32_t(2)); }); }); double t_36943 = (equal(kind3_36908, TX(1947)) ? 0.1 : 0.05);
for (Walk t69266((truthy(get(a2_36918->v, NM(1097), SITE(42767))) ? listed({b_36923}) : listed({a2_36918->v, b_36923}))); t69266.next();) { Value e_36944 = t69266.now();
{
if (less(get(e_36944, NM(1814), SITE(42768)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69267 = L5_36895; ({ const Value t69268[] = {({ const Value t69269 = e_36944; ({ const Value t69270[] = {Value((-t_36943)), Value(0.0)}; invoke(t69269, NM(81), SITE(42769), t69270, uint32_t(2)); }); }), ({ const Value t69271 = e_36944; ({ const Value t69272[] = {Value(t_36943), Value(0.0)}; invoke(t69271, NM(81), SITE(42770), t69272, uint32_t(2)); }); }), ({ const Value t69273 = e_36944; ({ const Value t69274[] = {Value(t_36943), Value(tall2_36941)}; invoke(t69273, NM(81), SITE(42771), t69274, uint32_t(2)); }); }), ({ const Value t69275 = e_36944; ({ const Value t69276[] = {Value((-t_36943)), Value(tall2_36941)}; invoke(t69275, NM(81), SITE(42772), t69276, uint32_t(2)); }); }), wood5_36942, Value(3.0)}; invoke(t69267, NM(1749), SITE(42773), t69268, uint32_t(6)); }); });
(void)({ const double t69277 = 1.0; set(e_36944, NM(1097), Value(t69277), SITE(42774)); t69277; });
}
}
for (Walk t69278((equal(kind3_36908, TX(1947)) ? listed({Value(6.9)}) : (less(get(F6_36910, NM(280), SITE(42775)), Value(0.5), 0) ? (less(d_36922, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69278.next();) { Value y_36945 = t69278.now();
(void)({ const Value t69279 = L5_36895; ({ const Value t69280[] = {({ const Value t69281 = a2_36918->v; ({ const Value t69282[] = {Value(0.0), y_36945}; invoke(t69281, NM(81), SITE(42776), t69282, uint32_t(2)); }); }), ({ const Value t69283 = b_36923; ({ const Value t69284[] = {Value(0.0), y_36945}; invoke(t69283, NM(81), SITE(42777), t69284, uint32_t(2)); }); }), ({ const Value t69285 = b_36923; ({ const Value t69286[] = {Value(0.0), add(y_36945, Value(0.05))}; invoke(t69285, NM(81), SITE(42778), t69286, uint32_t(2)); }); }), ({ const Value t69287 = a2_36918->v; ({ const Value t69288[] = {Value(0.0), add(y_36945, Value(0.05))}; invoke(t69287, NM(81), SITE(42779), t69288, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69279, NM(1749), SITE(42780), t69280, uint32_t(6)); }); });
}
if (((equal(kind3_36908, TX(1945)) && less(get(F6_36910, NM(280), SITE(42781)), Value(0.5), 0)) && less(d_36922, Value(17.0), 0))) {
{ Value x_36946 = add(get(a2_36918->v, NM(550), SITE(42782)), Value(0.7)); double e_36947 = 0.0;
for (; less(x_36946, d_36922, 0); (void)(x_36946 = add(x_36946, Value(1.5))), (e_36947 = (e_36947 + 1.0))) {
{
double u_36948 = ({ double t69291 = ({ Value t69290 = x_36946; (num(t69290) - num(get(a2_36918->v, NM(550), SITE(42783)))); }); (t69291 / (num(d_36922) - num(get(a2_36918->v, NM(550), SITE(42784))))); }); double n3_36950 = (0.12 * (num(f4261(({ double t69292 = (70.0 + e_36947); (t69292 + (9.0 * j_36921)); }), sd_36901, P15_36906, i_36913)) - 0.5));
(void)({ const Value t69293 = L5_36895; ({ const Value t69294[] = {f4264((-0.045), 0.0, a2_36918, b_36923, u_36948), f4264(0.045, 0.0, a2_36918, b_36923, u_36948), f4264((n3_36950 + 0.07), 0.85, a2_36918, b_36923, u_36948), f4264((n3_36950 - 0.07), 0.85, a2_36918, b_36923, u_36948), ({ const Value t69295 = sc_36894; ({ const Value t69296[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69295, NM(584), SITE(42785), t69296, uint32_t(2)); }); }), Value(3.0)}; invoke(t69293, NM(1749), SITE(42786), t69294, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69297 = d_36922; set(b_36923, NM(550), t69297, SITE(42787)); t69297; });
(void)(a2_36918->v = b_36923);
}
} }
}
} }
(void)(s2_36905 = add(get(P15_36906, NM(61), SITE(42788)), Value(0.1)));
}
} }
}
return undefined;
}
// r4 130423
Value f4273(Value e_37056, Value sc_37029, Box* X_37045) { Globals& G = *now_; 
return ({ const Value t69445[] = {get(get(sc_37029, NM(4), SITE(42866)), NM(492), SITE(42867)), add(Value(1860.0), e_37056), Value(Jround((num(X_37045->v) * 4.0)))}; call(G.hash_268, undefined, t69445, uint32_t(3)); });
}
// face7 130427
Value f4276(Value a2_37061, Value ha_37062, Value b_37063, Value hb_37064, Value u_37065, double k_37066, Value L5_37030, Value low9_37052, Value c2_37036) { Globals& G = *now_; 
(void)({ const Value t69446 = L5_37030; ({ const Value t69447[] = {({ const Value t69448 = a2_37061; ({ const Value t69449[] = {Value(0.0), Value((-0.2))}; invoke(t69448, NM(81), SITE(42868), t69449, uint32_t(2)); }); }), ({ const Value t69450 = b_37063; ({ const Value t69451[] = {Value(0.0), Value((-0.2))}; invoke(t69450, NM(81), SITE(42869), t69451, uint32_t(2)); }); }), ({ const Value t69452 = b_37063; ({ const Value t69453[] = {Value(0.0), Value((num(hb_37064) * 0.55))}; invoke(t69452, NM(81), SITE(42870), t69453, uint32_t(2)); }); }), ({ const Value t69454 = a2_37061; ({ const Value t69455[] = {Value(0.0), Value((num(ha_37062) * 0.55))}; invoke(t69454, NM(81), SITE(42871), t69455, uint32_t(2)); }); }), low9_37052, Value(4.0), f4275(element(u_37065, 0.0), Value(0.0)), f4275(element(u_37065, 1.0), Value(0.0)), f4275(element(u_37065, 1.0), Value(2.0)), f4275(element(u_37065, 0.0), Value(2.0)), ({ const Value t69456[] = {c2_37036, Value((0.8 * k_37066))}; call(G.mul_4250, undefined, t69456, uint32_t(2)); })}; invoke(t69446, NM(1749), SITE(42872), t69447, uint32_t(11)); }); });
(void)({ const Value t69457 = L5_37030; ({ const Value t69458[] = {({ const Value t69459 = a2_37061; ({ const Value t69460[] = {Value(0.0), Value((num(ha_37062) * 0.55))}; invoke(t69459, NM(81), SITE(42873), t69460, uint32_t(2)); }); }), ({ const Value t69461 = b_37063; ({ const Value t69462[] = {Value(0.0), Value((num(hb_37064) * 0.55))}; invoke(t69461, NM(81), SITE(42874), t69462, uint32_t(2)); }); }), ({ const Value t69463 = b_37063; ({ const Value t69464[] = {Value(0.0), hb_37064}; invoke(t69463, NM(81), SITE(42875), t69464, uint32_t(2)); }); }), ({ const Value t69465 = a2_37061; ({ const Value t69466[] = {Value(0.0), ha_37062}; invoke(t69465, NM(81), SITE(42876), t69466, uint32_t(2)); }); }), ({ const Value t69467[] = {c2_37036, Value((0.8 * k_37066))}; call(G.mul_4250, undefined, t69467, uint32_t(2)); }), Value(4.0), f4275(element(u_37065, 0.0), Value(2.0)), f4275(element(u_37065, 1.0), Value(2.0)), f4275(element(u_37065, 1.0), Value(4.0)), f4275(element(u_37065, 0.0), Value(4.0)), ({ const Value t69468[] = {c2_37036, Value((1.04 * k_37066))}; call(G.mul_4250, undefined, t69468, uint32_t(2)); })}; invoke(t69457, NM(1749), SITE(42877), t69458, uint32_t(11)); }); });
return undefined;
}
// function 130943
Value w4323(const Call& c) { (void)c;   const Value S44_37346 = c.fn->held_()[0];  Value x_37376 = c[0]; Value o_37377 = c[1]; 
return ({ const Value t69977 = S44_37346; ({ const Value t69978[] = {o_37377}; invoke(t69977, NM(140), SITE(43279), t69978, uint32_t(1)); }); });
}
// tone3 131869
Value f4371(Value c2_37768, Value i_37769, double j_37770, double y_37771, Value B14_37732, double sd_37736) { Globals& G = *now_; 
return ({ const Value t70663[] = {c2_37768, Value(({ double t70667 = ({ double t70666 = (1.0 - (num(get(B14_37732, NM(1831), SITE(43632))) / 2.0)); (t70666 + ({ Value t70665 = get(B14_37732, NM(1831), SITE(43633)); (num(t70665) * num(({ const Value t70664[] = {Value(sd_37736), add(Value(1211.0), i_37769), Value(j_37770)}; call(G.hash_268, undefined, t70664, uint32_t(3)); }))); })); }); (t70667 * f4370(y_37771, B14_37732)); }))}; call(G.dim8_4340, undefined, t70663, uint32_t(2)); });
}
// glow4 132059
double f4402(double o_38002, double h4_38003, Value s2_38004, Value t_37878, Value rowsOf2_37909) { Globals& G = *now_; 
double ds_38005 = std::fabs(({ double t71290 = ({ double t71289 = ({ double t71288 = ({ double t71287 = (num(s2_38004) - num(get(t_37878, NM(103), SITE(43921)))); Jmod(t71287, G.LAMPS2_1018); }); (t71288 + (G.LAMPS2_1018 * 1.5)); }); Jmod(t71289, G.LAMPS2_1018); }); (t71290 - (G.LAMPS2_1018 / 2.0)); }));
double g_38006 = 0.0;
for (Walk t71291(rowsOf2_37909); t71291.next();) { Value r4_38007 = t71291.now();
(void)(g_38006 = ({ double t71292 = g_38006; (t71292 + (1.0 / (1.0 + (((Jpow((o_38002 - num(r4_38007)), 2.0) + Jpow((h4_38003 - 5.2), 2.0)) + (ds_38005 * ds_38005)) / 3.2)))); }));
}
return g_38006;
}
// function 132543
Value w4436(const Call& c) { (void)c;   const Value c2_38232 = c.fn->held_()[0];  const Value t71454 = listOf(c[0]); Value x_38360 = element(t71454, 0.0); Value y_38361 = element(t71454, 1.0); Value i_38362 = c[1]; 
return (truthy(i_38362) ? ({ const Value t71455 = c2_38232; ({ const Value t71456[] = {x_38360, y_38361}; invoke(t71455, NM(276), SITE(44003), t71456, uint32_t(2)); }); }) : ({ const Value t71457 = c2_38232; ({ const Value t71458[] = {x_38360, y_38361}; invoke(t71457, NM(326), SITE(44004), t71458, uint32_t(2)); }); }));
}
// stroke 134573
Value f4459(Value a3_38501, Value b2_38502, double w_38503, Value c2_38504, double z_38505, double v_38506, Value out10_38432) { if (missing(v_38506)) v_38506 = w_38503; 
return f4458(listed({listed({element(a3_38501, 0.0), Value((num(element(a3_38501, 1.0)) - (w_38503 / 2.0)))}), listed({element(b2_38502, 0.0), Value((num(element(b2_38502, 1.0)) - (v_38506 / 2.0)))}), listed({element(b2_38502, 0.0), add(element(b2_38502, 1.0), Value((v_38506 / 2.0)))}), listed({element(a3_38501, 0.0), add(element(a3_38501, 1.0), Value((w_38503 / 2.0)))})}), c2_38504, z_38505, undefined, out10_38432);
}
// H7 135303
Value f4548(double u_39232, Value g_39217) { 
return add(add(g_39217, Value(2.36)), Value((0.34 * (1.0 - (u_39232 * u_39232)))));
}
// P32 137691
Value f4648(Value t_39798, Value w2_39799, Value y2_39800, double xs_39770, Value z_39771) { 
return listed({Value((xs_39770 + (num(w2_39799) * std::sin(num(t_39798))))), y2_39800, Value((num(z_39771) - (num(w2_39799) * std::cos(num(t_39798)))))});
}
// flat12 137906
Value f4692(Value q2_40040) { 
return (truthy(get(q2_40040, NM(302), SITE(46053))) ? get(get(q2_40040, NM(302), SITE(46043)), NM(117), SITE(46044)) : listed({listed({get(get(q2_40040, NM(103), SITE(46045)), NM(321), SITE(46046)), get(get(q2_40040, NM(103), SITE(46047)), NM(368), SITE(46048)), get(get(q2_40040, NM(103), SITE(46049)), NM(322), SITE(46050)), get(get(q2_40040, NM(103), SITE(46051)), NM(369), SITE(46052))})}));
}
// function 139109
Value w4795(const Call& c) { (void)c;   const Value X_40697 = c.fn->held_()[0]; const Value d_40698 = c.fn->held_()[1]; const double e_40702 = num(c.fn->held_()[2]);  const Value t75487 = listOf(c[0]); Value a2_40705 = element(t75487, 0.0); Value y_40706 = element(t75487, 1.0); 
return listed({add(X_40697, a2_40705), y_40706, Value((num(d_40698) - e_40702))});
}
// kiosk 139128
Value w4796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40707 = c[0]; const Value t75488 = c[1]; needObject(t75488); Value X_40708 = get(t75488, NM(477), SITE(46954)); Value d_40709 = get(t75488, NM(550), SITE(46955)); 
(void)({ const Value t75489 = K2_40707; ({ const Value t75490[] = {add(X_40708, Value(1.7)), d_40709}; invoke(t75489, NM(81), SITE(46956), t75490, uint32_t(2)); }); });
double W9_40710 = 3.4; Value D11_40711 = add(d_40709, Value(2.0)); double y_40712 = 2.35;
(void)({ const Value t75491 = K2_40707; ({ const Value t75492[] = {X_40708, add(X_40708, Value(W9_40710)), Value(0.0), Value(y_40712), D11_40711, ({ const Value t75493[] = {get(G.C3_4584, NM(53), SITE(46957)), Value(0.55)}; call(G.dim13_4583, undefined, t75493, uint32_t(2)); })}; invoke(t75491, NM(621), SITE(46958), t75492, uint32_t(6)); }); });
(void)({ const Value t75494 = K2_40707; ({ const Value t75495[] = {X_40708, add(d_40709, Value(0.1)), D11_40711, Value(0.0), Value(y_40712), ({ const Value t75496[] = {get(G.C3_4584, NM(97), SITE(46959)), Value(0.8)}; call(G.dim13_4583, undefined, t75496, uint32_t(2)); })}; invoke(t75494, NM(271), SITE(46960), t75495, uint32_t(6)); }); });
(void)({ const Value t75497 = K2_40707; ({ const Value t75498[] = {add(X_40708, Value(W9_40710)), add(d_40709, Value(0.1)), D11_40711, Value(0.0), Value(y_40712), ({ const Value t75499[] = {get(G.C3_4584, NM(97), SITE(46961)), Value(0.72)}; call(G.dim13_4583, undefined, t75499, uint32_t(2)); })}; invoke(t75497, NM(271), SITE(46962), t75498, uint32_t(6)); }); });
(void)({ const Value t75500 = K2_40707; ({ const Value t75501[] = {X_40708, add(X_40708, Value(W9_40710)), d_40709, add(d_40709, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4584, NM(97), SITE(46963))}; invoke(t75500, NM(476), SITE(46964), t75501, uint32_t(7)); }); });
{ double i_40713 = 1.0;
for (; (i_40713 < 9.0); (i_40713 = (i_40713 + 1.0))) {
(void)({ const Value t75503 = K2_40707; ({ const Value t75504[] = {Value((num(add(X_40708, Value(((i_40713 * W9_40710) / 9.0)))) - 0.012)), add(add(X_40708, Value(((i_40713 * W9_40710) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40709) - 0.012)), ({ const Value t75505[] = {get(G.C3_4584, NM(97), SITE(46965)), Value(0.72)}; call(G.dim13_4583, undefined, t75505, uint32_t(2)); })}; invoke(t75503, NM(621), SITE(46966), t75504, uint32_t(6)); }); });
} }
(void)({ const Value t75506 = K2_40707; ({ const Value t75507[] = {Value((num(X_40708) - 0.08)), add(add(X_40708, Value(W9_40710)), Value(0.08)), Value((num(d_40709) - 0.1)), add(d_40709, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4584, NM(53), SITE(46967))}; invoke(t75506, NM(476), SITE(46968), t75507, uint32_t(7)); }); });
for (Walk t75508(listed({Value(1.38), Value(1.78)})); t75508.next();) { Value h4_40714 = t75508.now();
{
(void)({ const Value t75509 = K2_40707; ({ const Value t75510[] = {add(X_40708, Value(0.1)), Value((num(add(X_40708, Value(W9_40710))) - 0.1)), Value((num(h4_40714) - 0.04)), h4_40714, Value((num(D11_40711) - 0.3)), ({ const Value t75511[] = {get(G.C3_4584, NM(53), SITE(46969)), Value(0.8)}; call(G.dim13_4583, undefined, t75511, uint32_t(2)); })}; invoke(t75509, NM(621), SITE(46970), t75510, uint32_t(6)); }); });
{ double i_40715 = 0.0;
for (; (i_40715 < 15.0); (i_40715 = (i_40715 + 1.0))) {
if ((std::fabs((i_40715 - 9.0)) > 1.5)) {
{
(void)({ const Value t75513 = K2_40707; ({ const Value t75514[] = {({ Value t75515 = add(X_40708, Value(0.2)); add(t75515, Value((i_40715 * 0.21))); }), ({ Value t75516 = add(X_40708, Value(0.33)); add(t75516, Value((i_40715 * 0.21))); }), h4_40714, add(h4_40714, Value(0.17)), Value((num(D11_40711) - 0.31)), get(G.C3_4584, NM(1898), SITE(46971))}; invoke(t75513, NM(621), SITE(46972), t75514, uint32_t(6)); }); });
(void)({ const Value t75517 = K2_40707; ({ const Value t75518[] = {({ Value t75519 = add(X_40708, Value(0.2)); add(t75519, Value((i_40715 * 0.21))); }), ({ Value t75520 = add(X_40708, Value(0.33)); add(t75520, Value((i_40715 * 0.21))); }), add(h4_40714, Value(0.15)), add(h4_40714, Value(0.18)), Value((num(D11_40711) - 0.32)), get(G.C3_4584, NM(160), SITE(46973))}; invoke(t75517, NM(621), SITE(46974), t75518, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75521(listed({Value(0.0), Value(1.0), Value(2.0)})); t75521.next();) { Value i_40716 = t75521.now();
(void)({ const Value t75522 = K2_40707; ({ const Value t75523[] = {({ Value t75524 = add(X_40708, Value(0.3)); add(t75524, Value((num(i_40716) * 0.2))); }), ({ Value t75525 = add(X_40708, Value(0.43)); add(t75525, Value((num(i_40716) * 0.2))); }), Value(1.06), Value(1.23), add(d_40709, Value(0.1)), get(G.C3_4584, NM(1898), SITE(46975))}; invoke(t75522, NM(621), SITE(46976), t75523, uint32_t(6)); }); });
}
{
Value x_40717 = add(X_40708, Value(2.24)); Value e_40718 = add(d_40709, Value(1.05));
(void)f4797((-0.2), 0.2, 0.95, 1.5, get(G.C3_4584, NM(1899), SITE(46977)), MISSING, K2_40707, x_40717, e_40718);
(void)f4797((-0.05), 0.05, 1.48, 1.6, ({ const Value t75526[] = {get(G.C3_4584, NM(284), SITE(46978)), Value(1.2)}; call(G.dim13_4583, undefined, t75526, uint32_t(2)); }), MISSING, K2_40707, x_40717, e_40718);
(void)({ const Value t75527 = K2_40707; ({ const Value t75528[] = {x_40717, Value(1.68), Value(0.12), Value((num(e_40718) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75527, NM(349), SITE(46979), t75528, uint32_t(5)); }); });
(void)f4797((-0.13), 0.13, 1.72, 1.82, get(G.C3_4584, NM(440), SITE(46980)), 0.02, K2_40707, x_40717, e_40718);
(void)f4797((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75529[] = {get(G.C3_4584, NM(440), SITE(46981)), Value(0.8)}; call(G.dim13_4583, undefined, t75529, uint32_t(2)); }), 0.03, K2_40707, x_40717, e_40718);
(void)f4797((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75530[] = {get(G.C3_4584, NM(1899), SITE(46982)), Value(0.8)}; call(G.dim13_4583, undefined, t75530, uint32_t(2)); }), 0.02, K2_40707, x_40717, e_40718);
}
{ double i_40726 = 0.0;
for (; (i_40726 < 10.0); (i_40726 = (i_40726 + 1.0))) {
{
double a2_40727 = ({ double t75532 = (num(X_40708) - 0.15); (t75532 + ((i_40726 * (W9_40710 + 0.3)) / 10.0)); }); double b_40728 = (a2_40727 + ((W9_40710 + 0.3) / 10.0)); Value c2_40729 = (truthy(double(i32(i_40726) & i32(1.0))) ? get(G.C3_4584, NM(1834), SITE(46983)) : get(G.C3_4584, NM(24), SITE(46984)));
(void)({ const Value t75533 = K2_40707; ({ const Value t75534[] = {Value(a2_40727), Value(b_40728), Value((num(d_40709) - 0.75)), add(d_40709, Value(0.5)), Value(2.2), Value(2.62), c2_40729}; invoke(t75533, NM(700), SITE(46985), t75534, uint32_t(7)); }); });
(void)({ const Value t75535 = K2_40707; ({ const Value t75536[] = {Value(a2_40727), Value(b_40728), Value(2.04), Value(2.2), Value((num(d_40709) - 0.75)), ({ const Value t75537[] = {c2_40729, Value(0.92)}; call(G.dim13_4583, undefined, t75537, uint32_t(2)); })}; invoke(t75535, NM(621), SITE(46986), t75536, uint32_t(6)); }); });
}
} }
(void)({ const Value t75538 = K2_40707; ({ const Value t75539[] = {add(X_40708, Value(0.55)), Value((num(add(X_40708, Value(W9_40710))) - 0.55)), Value(2.62), Value(3.1), add(d_40709, Value(0.1)), get(G.C3_4584, NM(1834), SITE(46987))}; invoke(t75538, NM(621), SITE(46988), t75539, uint32_t(6)); }); });
(void)({ const Value t75540 = K2_40707; ({ const Value t75541[] = {TX(2653), add(X_40708, Value((W9_40710 / 2.0))), Value(2.72), add(d_40709, Value(0.08)), Value(0.28), get(G.C3_4584, NM(24), SITE(46989))}; invoke(t75540, NM(1900), SITE(46990), t75541, uint32_t(6)); }); });
(void)({ const Value t75542 = K2_40707; ({ const Value t75543[] = {add(X_40708, Value(0.55)), add(d_40709, Value(0.1)), add(d_40709, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75544[] = {get(G.C3_4584, NM(1834), SITE(46991)), Value(0.8)}; call(G.dim13_4583, undefined, t75544, uint32_t(2)); })}; invoke(t75542, NM(271), SITE(46992), t75543, uint32_t(6)); }); });
(void)({ const Value t75545 = K2_40707; ({ const Value t75546[] = {Value((num(add(X_40708, Value(W9_40710))) - 0.55)), add(d_40709, Value(0.1)), add(d_40709, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75547[] = {get(G.C3_4584, NM(1834), SITE(46993)), Value(0.8)}; call(G.dim13_4583, undefined, t75547, uint32_t(2)); })}; invoke(t75545, NM(271), SITE(46994), t75546, uint32_t(6)); }); });
(void)({ const Value t75548 = K2_40707; ({ const Value t75549[] = {add(X_40708, Value(0.22)), add(X_40708, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40709) - 0.02)), get(G.C3_4584, NM(931), SITE(46995))}; invoke(t75548, NM(621), SITE(46996), t75549, uint32_t(6)); }); });
(void)({ const Value t75550 = K2_40707; ({ const Value t75551[] = {TX(2654), add(X_40708, Value(0.91)), Value(0.57), Value((num(d_40709) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75550, NM(1900), SITE(46997), t75551, uint32_t(6)); }); });
(void)({ const Value t75552 = K2_40707; ({ const Value t75553[] = {add(X_40708, Value(2.0)), add(X_40708, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40709) - 0.02)), get(G.C3_4584, NM(931), SITE(46998))}; invoke(t75552, NM(621), SITE(46999), t75553, uint32_t(6)); }); });
(void)({ const Value t75554 = K2_40707; ({ const Value t75555[] = {TX(2655), add(X_40708, Value(2.5)), Value(0.57), Value((num(d_40709) - 0.03)), Value(0.15), get(G.C3_4584, NM(24), SITE(47000))}; invoke(t75554, NM(1900), SITE(47001), t75555, uint32_t(6)); }); });
(void)({ const Value t75556 = get(K2_40707, NM(197), SITE(47002)); ({ const Value t75557[] = {made(SHAPE(717), {add(X_40708, Value((W9_40710 / 2.0))), add(d_40709, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75556, NM(2), SITE(47003), t75557, uint32_t(1)); }); });
return undefined;
}
// function 139198
Value w4801(const Call& c) { (void)c;     Value f3_40754 = c[0]; Value i_40755 = c[1]; 
return ({ const Value t75627 = i_40755; set(f3_40754, NM(495), t75627, SITE(47062)); t75627; });
}
// h4 139593
Value f4855(double e_41032, Box* n3_41012, Value s2_41013, Box* r4_41028, Box* i_41029) { Globals& G = *now_; 
return ({ const Value t76259[] = {Value(({ double t76260 = (num(n3_41012->v) * 2.0); (t76260 + (less(s2_41013, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41028->v, i_41029->v, Value(e_41032)}; call(G.hash_268, undefined, t76259, uint32_t(4)); });
}
// function 144050
Value w5063(const Call& c) { Globals& G = *now_; (void)c;   const double k_42357 = num(c.fn->held_()[0]); const double kS_42354 = num(c.fn->held_()[1]); const double S44_42353 = num(c.fn->held_()[2]);  Value __42367 = c[0]; Value x_42368 = c[1]; 
return ({ const Value t78125[] = {Value(std::floor(((3.0 + ((num(x_42368) - 3.5) / k_42357)) * kS_42354))), Value(0.0), Value((S44_42353 - 1.0))}; call(G.clamp4_264, undefined, t78125, uint32_t(3)); });
}
// tile2 144163
Value f5080(double q2_42483, double r4_42484, Value f3_42485, Value lit8_42486, Value n3_42487, Value far8_42488, double xA_42448, double tw_42434, double sideY_42433, double th2_42435, Value c2_42437, Value E2_42415, Value body3_42416, Value cut3_42440, double kE_42436, double kA_42447, Box* more8_42419, Value ink2_42423, Value dusk5_42421, Value side8_42414, Value note2_42442, Value wheels2_42444, Value wheelsF_42445, Value pipes_42446) { Globals& G = *now_; 
double x_42489 = (truthy(far8_42488) ? xA_42448 : (q2_42483 * tw_42434)); double y_42490 = (truthy(far8_42488) ? 0.0 : (sideY_42433 + (r4_42484 * th2_42435)));
(void)({ const Value t79072 = c2_42437; invoke(t79072, NM(35), SITE(49112), nullptr, uint32_t(0)); });
(void)({ const Value t79073 = c2_42437; ({ const Value t79074[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79073, NM(118), SITE(49113), t79074, uint32_t(6)); }); });
(void)({ const Value t79075 = c2_42437; invoke(t79075, NM(119), SITE(49114), nullptr, uint32_t(0)); });
(void)({ const Value t79076 = c2_42437; ({ const Value t79077[] = {Value(x_42489), Value(y_42490), Value(tw_42434), Value((truthy(far8_42488) ? sideY_42433 : th2_42435))}; invoke(t79076, NM(120), SITE(49115), t79077, uint32_t(4)); }); });
(void)({ const Value t79078 = c2_42437; invoke(t79078, NM(121), SITE(49116), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_42415, NM(212), SITE(49117))) && !truthy(get(E2_42415, NM(1951), SITE(49118))))) {
{
(void)({ const Value t79082 = ({ const Value t79079[] = {({ const Value t79080 = body3_42416; ({ const Value t79081[] = {Value(function(w5081, "", 1, {}, 2))}; invoke(t79080, NM(16), SITE(49119), t79081, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t79079, uint32_t(1)); }); set(c2_42437, NM(27), t79082, SITE(49120)); t79082; });
if (!truthy(cut3_42440)) {
(void)({ const Value t79083 = c2_42437; ({ const Value t79084[] = {Value(x_42489), Value(y_42490), Value(tw_42434), Value(th2_42435)}; invoke(t79083, NM(46), SITE(49121), t79084, uint32_t(4)); }); });
} else {
{
(void)({ const Value t79085 = c2_42437; invoke(t79085, NM(119), SITE(49122), nullptr, uint32_t(0)); });
Value s2_42495 = get(E2_42415, NM(141), SITE(49123)); Value l_42496 = ({ Arr* t79086 = array(2); t79086->push(listed({add(element(element(s2_42495, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_42495, 0.0), 1.0)) - 3.0))})); spread(t79086, ({ const Value t79087 = s2_42495; ({ const Value t79088[] = {Value(function(w5084, "", 2, {s2_42495}, 2))}; invoke(t79087, NM(16), SITE(49124), t79088, uint32_t(1)); }); })); Value{t79086}; });
(void)({ const Value t79089 = l_42496; ({ const Value t79090[] = {Value(function(w5085, "", 2, {c2_42437, Value(x_42489), Value(tw_42434), Value(kE_42436), Value(y_42490), Value(th2_42435)}, 2))}; invoke(t79089, NM(21), SITE(49125), t79090, uint32_t(1)); }); });
for (Walk t79091(({ const Value t79094 = ({ const Value t79093 = l_42496; invoke(t79093, NM(74), SITE(49126), nullptr, uint32_t(0)); }); invoke(t79094, NM(59), SITE(49127), nullptr, uint32_t(0)); })); t79091.next();) { const Value t79092 = listOf(t79091.now()); Value a2_42505 = element(t79092, 0.0); Value b_42506 = element(t79092, 1.0);
(void)({ const Value t79095 = c2_42437; ({ const Value t79096[] = {Value(f5082(Value((-num(a2_42505))), x_42489, tw_42434, kE_42436)), Value(f5083(b_42506, y_42490, th2_42435, kE_42436))}; invoke(t79095, NM(276), SITE(49128), t79096, uint32_t(2)); }); });
}
(void)({ const Value t79097 = c2_42437; invoke(t79097, NM(277), SITE(49129), nullptr, uint32_t(0)); });
(void)({ const Value t79098 = c2_42437; invoke(t79098, NM(204), SITE(49130), nullptr, uint32_t(0)); });
(void)({ const Value t79099 = c2_42437; invoke(t79099, NM(119), SITE(49131), nullptr, uint32_t(0)); });
(void)({ const Value t79100 = c2_42437; ({ const Value t79101[] = {Value(x_42489), Value(y_42490), Value(tw_42434), Value(th2_42435)}; invoke(t79100, NM(120), SITE(49132), t79101, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_42488)) {
(void)({ const Value t79102 = c2_42437; ({ const Value t79103[] = {Value(kA_42447), Value(0.0), Value(0.0), Value((-kA_42447)), Value((x_42489 + (tw_42434 / 2.0))), Value((sideY_42433 - 2.0))}; invoke(t79102, NM(118), SITE(49133), t79103, uint32_t(6)); }); });
} else {
(void)({ const Value t79104 = c2_42437; ({ const Value t79105[] = {Value(kE_42436), Value(0.0), Value(0.0), Value((-kE_42436)), Value((x_42489 + (tw_42434 / 2.0))), Value(((y_42490 + th2_42435) - 2.0))}; invoke(t79104, NM(118), SITE(49134), t79105, uint32_t(6)); }); });
}
Value P15_42491 = ({ const Value t79106[] = {c2_42437, ({ Obj* t79107 = object(7); copyInto(t79107, more8_42419->v); t79107->put(NM(6), body3_42416); t79107->put(NM(328), ink2_42423); t79107->put(NM(66), lit8_42486); t79107->put(NM(742), n3_42487); t79107->put(NM(1185), Value(1.0)); t79107->put(NM(394), Value((r4_42484 == 0.0))); Value{t79107}; })}; construct(G.Pen3_4745, t79106, uint32_t(2)); });
if (truthy(dusk5_42421)) {
(void)({ Value t79110 = get(P15_42491, NM(171), SITE(49139)); ({ const Value t79109 = ({ const Value t79108[] = {get(dusk5_42421, NM(221), SITE(49135)), get(dusk5_42421, NM(846), SITE(49136)), Value((num(get(dusk5_42421, NM(81), SITE(49137))) * (truthy(r4_42484) ? (-1.0) : 1.0))), Value((r4_42484 == 1.0)), (truthy(get(side8_42414, NM(484), SITE(49138))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_667, undefined, t79108, uint32_t(5)); }); set(t79110, NM(426), t79109, SITE(49140)); t79109; }); });
}
if (truthy(({ const double t79111 = kA_42447; !truthy(t79111) ? Value(t79111) : Value((r4_42484 == 0.0)); }))) {
(void)({ Value t79113 = get(P15_42491, NM(171), SITE(49141)); ({ const Value t79112 = (truthy(far8_42488) ? TX(2688) : TX(1125)); set(t79113, NM(1963), t79112, SITE(49142)); t79112; }); });
}
if (equal(get(get(P15_42491, NM(171), SITE(49143)), NM(1963), SITE(49144)), TX(1125))) {
{
(void)({ const Value t79114 = c2_42437; invoke(t79114, NM(35), SITE(49145), nullptr, uint32_t(0)); });
(void)({ Value t79117 = get(P15_42491, NM(171), SITE(49147)); ({ const Value t79116 = listed({({ const Value t79115 = c2_42437; invoke(t79115, NM(548), SITE(49146), nullptr, uint32_t(0)); })}); set(t79117, NM(761), t79116, SITE(49148)); t79116; }); });
(void)({ const Value t79118 = c2_42437; ({ const Value t79119[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79118, NM(118), SITE(49149), t79119, uint32_t(6)); }); });
(void)({ const Value t79120 = c2_42437; invoke(t79120, NM(119), SITE(49150), nullptr, uint32_t(0)); });
(void)({ const Value t79121 = c2_42437; ({ const Value t79122[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t79121, NM(120), SITE(49151), t79122, uint32_t(4)); }); });
(void)({ const Value t79123 = c2_42437; ({ const Value t79124[] = {element(get(get(P15_42491, NM(171), SITE(49152)), NM(761), SITE(49153)), 0.0)}; invoke(t79123, NM(118), SITE(49154), t79124, uint32_t(1)); }); });
(void)({ const Value t79125 = c2_42437; invoke(t79125, NM(121), SITE(49155), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_42487)) {
{
Value o_42507 = ({ const Value t79126 = get(P15_42491, NM(150), SITE(49156)); ({ const Value t79127[] = {P15_42491}; invoke(t79126, NM(1964), SITE(49157), t79127, uint32_t(1)); }); }); Value l_42508 = (equal(n3_42487, note2_42442) ? wheels2_42444 : wheelsF_42445);
(void)({ const Value t79128 = Value(function(w5086, "", 0, {l_42508, o_42507}, 2)); set(P15_42491, NM(150), t79128, SITE(49158)); t79128; });
if (equal(n3_42487, note2_42442)) {
{
Value t_42510 = ({ const Value t79129 = get(P15_42491, NM(153), SITE(49159)); ({ const Value t79130[] = {P15_42491}; invoke(t79129, NM(1964), SITE(49160), t79130, uint32_t(1)); }); });
(void)({ const Value t79131 = Value(function(w5087, "", 3, {pipes_42446, t_42510}, 2)); set(P15_42491, NM(153), t79131, SITE(49161)); t79131; });
}
}
}
}
(void)({ const Value t79132 = f3_42485; ({ const Value t79133[] = {E2_42415, P15_42491}; invoke(t79132, NM(516), SITE(49162), t79133, uint32_t(2)); }); });
if (truthy(get(get(P15_42491, NM(171), SITE(49163)), NM(761), SITE(49164)))) {
{
(void)({ const Value t79134 = c2_42437; invoke(t79134, NM(40), SITE(49165), nullptr, uint32_t(0)); });
if (((r4_42484 == 0.0) && !truthy(far8_42488))) {
(void)({ const bool t79135 = true; set(note2_42442, NM(294), Value(t79135), SITE(49166)); t79135; });
}
}
}
(void)({ const Value t79136 = c2_42437; invoke(t79136, NM(40), SITE(49167), nullptr, uint32_t(0)); });
return undefined;
}
// wideH 144265
double f5092(Value y_42528, double zH_42453, Value E2_42415, Value w_42428, Value len3_42430, Value Ol_42438) { Globals& G = *now_; 
Value z_42529 = add(Value(zH_42453), y_42528); Value t_42530 = f5091(z_42529, Ol_42438, len3_42430); Value s2_42531 = get(E2_42415, NM(141), SITE(49173));
Value q2_42532 = Value(0.0);
{ double i_42533 = 1.0;
for (; ({ double t79158 = i_42533; less(Value(t79158), lengthOf(s2_42531, SITE(49174)), 0); }); (i_42533 = (i_42533 + 1.0))) {
if (({ double t79159 = (num(t_42530) - 3.0); less(Value(t79159), element(element(s2_42531, i_42533), 1.0), 2); })) {
{
(void)(q2_42532 = ({ const Value t79160[] = {element(element(s2_42531, (i_42533 - 1.0)), 0.0), element(element(s2_42531, i_42533), 0.0), ({ const Value t79161[] = {Value(({ double t79164 = ({ double t79162 = (num(t_42530) - 3.0); (t79162 - num(element(element(s2_42531, (i_42533 - 1.0)), 1.0))); }); (t79164 / Jmax(0.01, ({ Value t79163 = element(element(s2_42531, i_42533), 1.0); (num(t79163) - num(element(element(s2_42531, (i_42533 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79161, uint32_t(1)); })}; call(G.mix3_265, undefined, t79160, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79167 = ({ const Value t79165 = q2_42532; truthy(t79165) ? t79165 : Value((num(w_42428) / 2.0)); }); (num(t79167) * num(({ const Value t79166[] = {get(E2_42415, NM(142), SITE(49175)), Value((num(z_42529) / num(len3_42430)))}; call(G.line6_4752, undefined, t79166, uint32_t(2)); }))); });
}
Value w5092(const Call& c) { (void)c; const double zH_42453 = num(c.fn->held_()[0]); const Value E2_42415 = c.fn->held_()[1]; const Value w_42428 = c.fn->held_()[2]; const Value len3_42430 = c.fn->held_()[3]; const Value Ol_42438 = c.fn->held_()[4]; return Value(f5092(c[0], zH_42453, E2_42415, w_42428, len3_42430, Ol_42438)); }
// f3 144487
Value w5138(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value p_42801 = c[0]; 
return ({ double t79411 = (-num(element(p_42801, 0.0))); f5106(Value(t79411), element(p_42801, 1.0), Value(1.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// f3 144491
Value w5139(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144913
Value w5233(const Call& c) { (void)c;   const Value A3_43373 = c.fn->held_()[0];  Value v_43380 = c[0]; Value i_43381 = c[1]; 
return Value((num(v_43380) - num(element(element(A3_43373, 0.0), i_43381))));
}
// function 144946
Value w5246(const Call& c) { (void)c;   const Value liftH_42465 = c.fn->held_()[0]; const double d_43426 = num(c.fn->held_()[1]);  Value x_43427 = c[0]; 
return ({ const Value t79788[] = {x_43427, Value((d_43426 + 14.0))}; call(liftH_42465, undefined, t79788, uint32_t(2)); });
}
// function 145824
Value w5280(const Call& c) { Globals& G = *now_; (void)c;     Value e_43576 = c[0]; 
return Value(!truthy(({ const Value t79987 = G.SPECIAL_4787; ({ const Value t79988[] = {element(e_43576, 1.0)}; invoke(t79987, NM(84), SITE(49578), t79988, uint32_t(1)); }); })));
}
// bore 148268
Value f5320(Value x_43931, Value R6_43932, Value X_43933, Value Y_43934, double F6_43935, Value G22_43936) { Globals& G = *now_; 
Value T6_43937 = get(R6_43932, NM(1987), SITE(50083)); double far8_43939 = Jmin(90.0, Jmax(2.5, num(get(T6_43937, NM(550), SITE(50084)))));
(void)({ const Value t80676 = ({ const Value t80675[] = {get(T6_43937, NM(565), SITE(50085))}; call(G.css6_4933, undefined, t80675, uint32_t(1)); }); set(x_43931, NM(27), t80676, SITE(50086)); t80676; });
(void)({ const Value t80677 = x_43931; ({ const Value t80678[] = {Value(({ Value t80679 = get(G22_43936, NM(7), SITE(50087)); (num(t80679) - (num(get(G22_43936, NM(4), SITE(50088))) * 3.0)); })), Value(({ Value t80680 = get(G22_43936, NM(8), SITE(50089)); (num(t80680) - (num(get(G22_43936, NM(4), SITE(50090))) * 3.0)); })), Value((num(get(G22_43936, NM(4), SITE(50091))) * 6.0)), Value((num(get(G22_43936, NM(4), SITE(50092))) * 6.0))}; invoke(t80677, NM(46), SITE(50093), t80678, uint32_t(4)); }); });
(void)f5322(get(T6_43937, NM(191), SITE(50094)), 0.0, 1.0, x_43931, T6_43937, far8_43939, X_43933, Y_43934, F6_43935);
(void)f5322(get(T6_43937, NM(621), SITE(50095)), 1.0, 2.7, x_43931, T6_43937, far8_43939, X_43933, Y_43934, F6_43935);
if (truthy(get(T6_43937, NM(49), SITE(50096)))) {
(void)f5322(get(T6_43937, NM(49), SITE(50097)), 0.95, 1.12, x_43931, T6_43937, far8_43939, X_43933, Y_43934, F6_43935);
}
double m3_43941 = (num(({ Value t80681 = get(T6_43937, NM(117), SITE(50098)); add(t80681, get(T6_43937, NM(61), SITE(50099))); })) / 2.0); double r4_43942 = (std::fabs(({ Value t80682 = get(T6_43937, NM(61), SITE(50100)); (num(t80682) - num(get(T6_43937, NM(117), SITE(50101)))); })) / 2.0);
(void)f5323(far8_43939, (less(get(T6_43937, NM(550), SITE(50105)), Value(90.0), 0) ? get(T6_43937, NM(143), SITE(50102)) : ({ const Value t80683 = get(T6_43937, NM(565), SITE(50103)); ({ const Value t80684[] = {Value(function(w5324, "", 2, {T6_43937}, 2))}; invoke(t80683, NM(16), SITE(50104), t80684, uint32_t(1)); }); })), x_43931, X_43933, T6_43937, m3_43941, r4_43942, Y_43934, F6_43935);
{ double d_43960 = ({ double t80689 = ({ double t80688 = ({ Value t80687 = get(T6_43937, NM(550), SITE(50106)); Jmod(num(t80687), G.LAMPS2_1018); }); (t80688 + G.LAMPS2_1018); }); Jmod(t80689, G.LAMPS2_1018); });
for (; (d_43960 < far8_43939); (void)(d_43960 = ({ double t80685 = d_43960; (t80685 + G.LAMPS2_1018); }))) {
{
if ((d_43960 < 3.0)) {
continue;
}
double w_43961 = 0.55; Value y02_43962 = f5321(d_43960, 5.3, Y_43934, F6_43935); Value y12_43963 = f5321((d_43960 + 1.1), 5.3, Y_43934, F6_43935);
(void)({ const Value t80691 = ({ const Value t80690[] = {get(T6_43937, NM(133), SITE(50107)), Value(0.95)}; call(G.css6_4933, undefined, t80690, uint32_t(2)); }); set(x_43931, NM(27), t80691, SITE(50108)); t80691; });
(void)({ const Value t80692 = x_43931; invoke(t80692, NM(119), SITE(50109), nullptr, uint32_t(0)); });
(void)({ const Value t80693 = x_43931; ({ const Value t80694[] = {({ const Value t80695[] = {Value((m3_43941 - w_43961)), Value(d_43960)}; call(X_43933, undefined, t80695, uint32_t(2)); }), y02_43962}; invoke(t80693, NM(326), SITE(50110), t80694, uint32_t(2)); }); });
(void)({ const Value t80696 = x_43931; ({ const Value t80697[] = {({ const Value t80698[] = {Value((m3_43941 + w_43961)), Value(d_43960)}; call(X_43933, undefined, t80698, uint32_t(2)); }), y02_43962}; invoke(t80696, NM(276), SITE(50111), t80697, uint32_t(2)); }); });
(void)({ const Value t80699 = x_43931; ({ const Value t80700[] = {({ const Value t80701[] = {Value((m3_43941 + w_43961)), Value((d_43960 + 1.1))}; call(X_43933, undefined, t80701, uint32_t(2)); }), y12_43963}; invoke(t80699, NM(276), SITE(50112), t80700, uint32_t(2)); }); });
(void)({ const Value t80702 = x_43931; ({ const Value t80703[] = {({ const Value t80704[] = {Value((m3_43941 - w_43961)), Value((d_43960 + 1.1))}; call(X_43933, undefined, t80704, uint32_t(2)); }), y12_43963}; invoke(t80702, NM(276), SITE(50113), t80703, uint32_t(2)); }); });
(void)({ const Value t80705 = x_43931; invoke(t80705, NM(277), SITE(50114), nullptr, uint32_t(0)); });
(void)({ const Value t80706 = x_43931; invoke(t80706, NM(204), SITE(50115), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 154313
Value w5362(const Call& c) { (void)c;   const Value cx_44362 = c.fn->held_()[0]; const Value k_44361 = c.fn->held_()[1]; const Value cy_44363 = c.fn->held_()[2];  Value X_44377 = c[0]; Value Y_44378 = c[1]; 
return listed({add(cx_44362, Value((num(X_44377) * num(k_44361)))), Value((num(cy_44363) - (num(Y_44378) * num(k_44361))))});
}
// function 170545
Value w5543(const Call& c) { (void)c;   const Value step5_45527 = c.fn->held_()[0];  Value x2_45537 = c[0]; 
return Value(equal(get(x2_45537, NM(80), SITE(52462)), step5_45527));
}
// shelfGroup 170953
Value f5653(Value s2_45827, Box* cap5_45459, Box* ch2_45448, Box* cond2_45450, Box* round53_45462) { 
Value e_45828 = f5586(s2_45827); Value t_45829 = f5587(s2_45827);
return (truthy(({ const Value t84602 = lengthOf(e_45828, SITE(53298)); truthy(t84602) ? t84602 : lengthOf(t_45829, SITE(53299)); })) ? ({ Arr* t84590 = array(2); t84590->push(made(SHAPE(873), {Value(1.0), TX(3225), TX(2), add(({ const Value t84596 = ({ Arr* t84591 = array(2); spread(t84591, ({ const Value t84592 = e_45828; ({ const Value t84593[] = {Value(function(w5654, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45459), 0)}, 2))}; invoke(t84592, NM(16), SITE(53293), t84593, uint32_t(1)); }); })); spread(t84591, ({ const Value t84594 = t_45829; ({ const Value t84595[] = {Value(function(w5655, "", 1, {}, 2))}; invoke(t84594, NM(16), SITE(53294), t84595, uint32_t(1)); }); })); Value{t84591}; }); ({ const Value t84597[] = {TX(3037)}; invoke(t84596, NM(17), SITE(53295), t84597, uint32_t(1)); }); }), TX(2883)), ({ const Value t84598 = e_45828; ({ const Value t84599[] = {Value(function(w5656, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45448), 0), Value(reinterpret_cast<uint64_t>(cap5_45459), 0), Value(reinterpret_cast<uint64_t>(cond2_45450), 0), Value(reinterpret_cast<uint64_t>(round53_45462), 0)}, 2))}; invoke(t84598, NM(16), SITE(53296), t84599, uint32_t(1)); }); })})); spread(t84590, ({ const Value t84600 = t_45829; ({ const Value t84601[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t84600, NM(16), SITE(53297), t84601, uint32_t(1)); }); })); Value{t84590}; }) : Value(array()));
}
Value w5653(const Call& c) { (void)c; Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5653(c[0], cap5_45459, ch2_45448, cond2_45450, round53_45462)); }
// function 172478
Value w5757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46193 = c[0]; 
return ({ const Value t85405[] = {get(c2_46193, NM(495), SITE(54129))}; call(G.kitOf_132, undefined, t85405, uint32_t(1)); });
}
// ptip 172984
Value w5798(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46339 = c.fn->held_()[0];   
return glue({TX(3407), get(r4_46339, NM(126), SITE(54479)), TX(3408), ({ const Value t85888[] = {get(r4_46339, NM(495), SITE(54480))}; call(G.ride5_5731, undefined, t85888, uint32_t(1)); }), TX(3409)});
}
// function 173149
Value w5818(const Call& c) { (void)c;     Value l_46430 = c[0]; 
return get(l_46430, NM(123), SITE(54759));
}
// function 173219
Value w5835(const Call& c) { (void)c;     Value x_46470 = c[0]; Value y_46471 = c[1]; 
return Value(({ double t86351 = f5767(x_46470, undefined, undefined); (t86351 - f5767(y_46471, undefined, undefined)); }));
}
// sponsorOffers 173262
Value f5837(Value s2_46482) { Globals& G = *now_; 
double k_46483 = (1.0 + (num(get(s2_46482, NM(91), SITE(54918))) / 28.0)); Value list5_46484 = ({ const Value t86371[] = {s2_46482, ({ const Value t86372 = G.SPONSORS_5775; ({ const Value t86373[] = {Value(function(w5838, "", 1, {s2_46482}, 2))}; invoke(t86372, NM(70), SITE(54919), t86373, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86371, uint32_t(2)); }); Value easy2_46485 = ({ const Value t86374[] = {s2_46482, listed({TX(767), TX(3497), TX(3498)})}; call(G.pick4_5710, undefined, t86374, uint32_t(2)); }); Value hard_46486 = ({ const Value t86375[] = {s2_46482, listed({TX(3499), TX(264), TX(3500), TX(3501)})}; call(G.pick4_5710, undefined, t86375, uint32_t(2)); });
if (less(lengthOf(list5_46484, SITE(54920)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5840(element(list5_46484, 0.0), easy2_46485, 150.0, s2_46482, k_46483), ({ Value t86376 = element(list5_46484, 1.0); f5840(t86376, hard_46486, (equal(hard_46486, TX(264)) ? 420.0 : 330.0), s2_46482, k_46483); })});
}
Value w5837(const Call& c) { (void)c;  return Value(f5837(c[0])); }
// usual2 174556
Value f5890(Value s2_46664, Value e_46665) { Globals& G = *now_; 

if (truthy(get(e_46665, NM(2034), SITE(55553)))) {
return Value((f5891(get(e_46665, NM(2034), SITE(55554)), e_46665, s2_46664) * 1.01));
}
Value f3_46667 = ({ const Value t87042[] = {e_46665, get(e_46665, NM(2332), SITE(55555))}; call(G.fieldOf_5930, undefined, t87042, uint32_t(2)); }); Value p_46668 = ({ const Value t87043[] = {s2_46664, get(e_46665, NM(2332), SITE(55556))}; call(G.person5_5824, undefined, t87043, uint32_t(2)); });
return (truthy(f3_46667) ? Value(({ double t87044 = f5891(get(f3_46667, NM(495), SITE(55557)), e_46665, s2_46664); (t87044 * num(get(f3_46667, NM(152), SITE(55558)))); })) : ({ double t87050 = ({ double t87045 = f5891(get(p_46668, NM(495), SITE(55559)), e_46665, s2_46664); (t87045 * num(get(p_46668, NM(442), SITE(55560)))); }); add(Value(t87050), ({ const Value t87049 = ({ Value t87047; t87047 = ({ const Value t87048 = get(e_46665, NM(127), SITE(55561)); if (t87048.none()) goto L87046; get(t87048, NM(655), SITE(55562)); }); L87046: t87047; }); truthy(t87049) ? t87049 : Value(0.0); })); }));
}
// function 175197
Value w5945(const Call& c) { (void)c;     Value x_46902 = c[0]; Value y_46903 = c[1]; 
return Value(({ double t88228 = f5766(y_46903); (t88228 - f5766(x_46902)); }));
}
// function 175339
Value w5963(const Call& c) { (void)c;   const Value s2_46931 = c.fn->held_()[0]; const Value q2_46953 = c.fn->held_()[1];  Value r4_46957 = c[0]; 
return f5867(s2_46931, get(q2_46953, NM(221), SITE(57085)), r4_46957);
}
// floor9 176102
Value f6004(Value c2_47048, double h4_47049, Value p2_47037, double x02_47031, double y02_47032, double W9_47029) { if (missing(h4_47049)) h4_47049 = 0.062; 
return ({ const Value t88823 = p2_47037; ({ const Value t88824[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(h4_47049), c2_47048, Value(0.0)}; invoke(t88823, NM(61), SITE(57348), t88824, uint32_t(6)); }); });
}
// down3 177358
Value f6106(Value c2_47449, Value what_47450) { Globals& G = *now_; 
const Value t89609 = c2_47449; needObject(t89609); Value G22_47451 = get(t89609, NM(703), SITE(57858)); Value up6_47452 = ({ const Value t89610[] = {G22_47451}; call(G.heightFor_6043, undefined, t89610, uint32_t(1)); }); Value X_47453 = ({ const Value t89611[] = {get(G22_47451, NM(476), SITE(57859)), Value((num(get(G22_47451, NM(186), SITE(57860))) - 1.1)), add(get(G22_47451, NM(186), SITE(57861)), Value(1.1))}; call(G.clamp45_6036, undefined, t89611, uint32_t(3)); }); double d_47454 = (({ Value t89612 = get(G22_47451, NM(476), SITE(57862)); less(t89612, get(G22_47451, NM(186), SITE(57863)), 1); }) ? (-1.0) : 1.0); double y02_47455 = (num(add(up6_47452, get(G22_47451, NM(796), SITE(57864)))) - 0.03); double y12_47456 = 0.19; Value x_47457 = add(X_47453, Value((d_47454 * 0.66))); bool clu_47458 = equal(what_47450, TX(3005)); double s2_47459 = (equal(what_47450, TX(3004)) ? 1.0 : 0.0);
return made(SHAPE(1003), {what_47450, listed({add(X_47453, Value((d_47454 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t89613 = get(c2_47449, NM(1473), SITE(57865)); truthy(t89613) ? t89613 : get(c2_47449, NM(425), SITE(57866)); }), what_47450})}), listed({listed({Value(0.02), TX(4240)}), listed({Value(0.92), TX(4241), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4240)})}), Value(function(w6107, "at", 1, {Value(y02_47455), Value(y12_47456), c2_47449, x_47457, Value(d_47454), X_47453, up6_47452, G22_47451, Value(clu_47458)}, 0))});
}
// f3 178675
double f6231(double a2_47917, Value u_47915, double W9_47880) { 
return (truthy(u_47915) ? (W9_47880 - a2_47917) : a2_47917);
}
// function 181506
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const Value what_48990 = c.fn->held_()[0]; const Value t_48997 = c.fn->held_()[1];  Value p2_49006 = c[0]; 
return (equal(what_48990, TX(3005)) ? ({ const Value t93343[] = {p2_49006, made(SHAPE(1006), {Value(less(t_48997, Value(2.3), 1))})}; call(G.clutch_2427, undefined, t93343, uint32_t(2)); }) : (equal(what_48990, TX(2875)) ? ({ const Value t93344 = p2_49006; ({ const Value t93345[] = {Value(0.0), Value((-0.1)), Value(function(w6577, "", 1, {t_48997}, 2))}; invoke(t93344, NM(664), SITE(59968), t93345, uint32_t(3)); }); }) : ({ const Value t93346[] = {p2_49006, t_48997}; call(G.gears_2464, undefined, t93346, uint32_t(2)); })));
}
// function 181576
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49070 = c.fn->held_()[0];  Value p2_49079 = c[0]; 
return ({ const Value t93454[] = {p2_49079, made(SHAPE(1129), {Value(less(t_49070, Value(2.18), 1)), Value((less(t_49070, Value(2.1), 0) ? (num(t_49070) * 9.0) : (num(t_49070) * 3.0)))})}; call(G.turbo_2428, undefined, t93454, uint32_t(2)); });
}
// function 181765
Value w6639(const Call& c) { (void)c;     Value q2_49244 = c[0]; 
return Value(less(element(q2_49244, 0.0), Value(4.0), 0));
}
// function 182770
Value w6659(const Call& c) { (void)c;   const Value st6_49345 = c.fn->held_()[0]; const Value q2_49347 = c.fn->held_()[1]; const Value id_49346 = c.fn->held_()[2];   
return ({ const bool t93905 = equal(get(st6_49345, NM(2237), SITE(60295)), q2_49347); !t93905 ? Value(t93905) : f6658(0.0, id_49346, st6_49345, q2_49347); });
}
// function 184385
Value w6725(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49607 = num(c.fn->held_()[0]); const bool open11_49632 = truthy(c.fn->held_()[1]); const bool first4_49605 = truthy(c.fn->held_()[2]);  Value p2_49635 = c[0]; 
return ({ const Value t94425[] = {p2_49635, Value(h4_49607), made(SHAPE(1179), {Value(open11_49632), (first4_49605 ? TX(4902) : TX(4903))})}; call(G.trophy_6365, undefined, t94425, uint32_t(3)); });
}
// live 190180
Value w6783(const Call& c) { (void)c;   const double held6_49890 = num(c.fn->held_()[0]);  Value p_49896 = c[0]; Value t_49897 = c[1]; Value q2_49898 = c[2]; 
(void)({ const Value t94998 = p_49896; ({ const Value t94999[] = {Value(4.45), Value(0.12), Value(function(w6784, "", 1, {}, 2)), Value((truthy(held6_49890) ? (-0.05) : 0.34))}; invoke(t94998, NM(664), SITE(61177), t94999, uint32_t(4)); }); });
(void)({ const Value t95000 = q2_49898; ({ const Value t95001[] = {p_49896, t_49897, TX(3233), Value(2.55), (truthy(held6_49890) ? made(SHAPE(1194), {TX(499), Value(1.0)}) : made(SHAPE(1195), {TX(1079), TX(1079), Value(1.0)}))}; invoke(t95000, NM(2189), SITE(61178), t95001, uint32_t(5)); }); });
return undefined;
}
// function 193955
Value w6837(const Call& c) { (void)c;     const Value t95621 = listOf(c[0]); Value q2_50071 = element(t95621, 0.0); Value n3_50072 = element(t95621, 1.0); Value k_50073 = c[1]; 
return glue({TX(5094), q2_50071, TX(5095), add(k_50073, Value(1.0)), TX(3102), add(k_50073, Value(2.0)), TX(2834), element(listed({TX(5096), TX(3555), TX(3060), TX(5097)}), q2_50071), TX(67), Value(double(i32(num(n3_50072)) | i32(0.0))), TX(66)});
}
// set8 194057
Value f6841(Value v_50093, Value key7_50088, Value el2_50087) { Globals& G = *now_; 
(void)({ const Value t95681 = v_50093; put(G.S43_6759, key7_50088, t95681); t95681; });
(void)({ const Value t95682 = get(el2_50087, NM(18), SITE(61898)); ({ const Value t95683[] = {TX(3231), Value(less(v_50093, Value(0.0), 1))}; invoke(t95682, NM(19), SITE(61899), t95683, uint32_t(2)); }); });
(void)({ Value t95685 = get(get(el2_50087, NM(2561), SITE(61900)), NM(22), SITE(61901)); ({ const Value t95684 = add(Value((num(v_50093) * 100.0)), TX(5111)); set(t95685, NM(42), t95684, SITE(61902)); t95684; }); });
(void)({ const Value t95686 = el2_50087; ({ const Value t95687[] = {TX(5112), Value(Jround((num(v_50093) * 100.0)))}; invoke(t95686, NM(106), SITE(61903), t95687, uint32_t(2)); }); });
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6841(const Call& c) { (void)c; const Value key7_50088 = c.fn->held_()[0]; const Value el2_50087 = c.fn->held_()[1]; return Value(f6841(c[0], key7_50088, el2_50087)); }
// function 196213
Value w6880(const Call& c) { Globals& G = *now_; (void)c;     Value v_50179 = c[0]; Value n3_50180 = c[1]; 
return ({ const Value t96301 = G.host4_6740; ({ const Value t96302[] = {TX(3008), made(SHAPE(1209), {add(Value(40.0), n3_50180), v_50179})}; invoke(t96301, NM(2527), SITE(62546), t96302, uint32_t(2)); }); });
}
// moved 197546
Value w6915(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97502[] = {(truthy(get(G.pad2_7148, NM(220), SITE(63927))) ? call(G.first3_7133, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7129, undefined, t97502, uint32_t(1)); });
}
// fingerTime 333
Value w6968(const Call& c) { (void)c;     Value e_50434 = c[0]; 
return ({ const Value t97829 = ({ Value t97827; t97827 = ({ const Value t97828 = get(e_50434, NM(2681), SITE(64238)); if (t97828.none()) goto L97826; get(t97828, NM(2673), SITE(64239)); }); L97826: t97827; }); truthy(t97829) ? t97829 : get(e_50434, NM(2672), SITE(64240)); });
}
// function 971
Value w7069(const Call& c) { (void)c;     Value a2_50783 = c[0]; Value b_50784 = c[1]; 
return Value(({ bool t98652 = equal(element(b_50784, 0.0), TX(1259)); (double(t98652) - double(equal(element(a2_50783, 0.0), TX(1259)))); }));
}
// function 1227
Value w7106(const Call& c) { (void)c;     Value c2_50992 = c[0]; 
return element(c2_50992, 0.0);
}
// function 1640
Value w7168(const Call& c) { (void)c;   const Value p_51310 = c.fn->held_()[0]; const Value clamp64_51170 = c.fn->held_()[1];  const Value t99685 = listOf(c[0]); Value n3_51317 = element(t99685, 0.0); Value s2_51318 = element(t99685, 1.0); Value f3_51319 = element(t99685, 2.0); Value c2_51320 = element(t99685, 3.0); Value i_51321 = c[1]; 
double y_51322 = ((-51.0) + (num(i_51321) * 27.0));
(void)({ const Value t99686 = p_51310; ({ const Value t99687[] = {n3_51317, Value(58.0), Value(y_51322), Value(9.0), TX(5566), made(SHAPE(1302), {TX(13), Value(47.0)})}; invoke(t99686, NM(39), SITE(65893), t99687, uint32_t(6)); }); });
(void)({ const Value t99688 = p_51310; ({ const Value t99689[] = {s2_51318, Value(140.0), Value(y_51322), Value(9.0), TX(5567), made(SHAPE(1303), {TX(9), Value(700.0), Value(33.0)})}; invoke(t99688, NM(39), SITE(65894), t99689, uint32_t(6)); }); });
(void)({ const Value t99690 = p_51310; ({ const Value t99691[] = {Value(58.0), Value((y_51322 + 9.0)), Value(82.0), Value(4.6), TX(5568)}; invoke(t99690, NM(120), SITE(65895), t99691, uint32_t(5)); }); });
(void)({ const Value t99692 = p_51310; ({ const Value t99693[] = {Value(58.0), Value((y_51322 + 9.0)), Value((82.0 * num(({ const Value t99694[] = {f3_51319}; call(clamp64_51170, undefined, t99694, uint32_t(1)); })))), Value(4.6), c2_51320}; invoke(t99692, NM(120), SITE(65896), t99693, uint32_t(5)); }); });
return undefined;
}
// back 1758
Value w7177(const Call& c) { (void)c;   const Value TALL10_51183 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value TOP17_51190 = c.fn->held_()[2]; const Value bodyOf3_51180 = c.fn->held_()[3]; const Value figured_51198 = c.fn->held_()[4]; const Value LEAN0_51188 = c.fn->held_()[5];  Value p_51365 = c[0]; Value S44_51366 = c[1]; Value D11_51367 = c[2]; 
(void)({ const Value t99839 = p_51365; ({ const Value t99840[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t99841 = p_51365; ({ const Value t99842[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5612), TX(5613), TX(5614)}; invoke(t99841, NM(335), SITE(65977), t99842, uint32_t(7)); }); }), TX(5615), Value(1.6)}; invoke(t99839, NM(581), SITE(65978), t99840, uint32_t(5)); }); });
(void)({ const Value t99843 = p_51365; ({ const Value t99844[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5616), TX(15)}; invoke(t99843, NM(581), SITE(65979), t99844, uint32_t(4)); }); });
for (Walk t99845(listed({Value((-1.0)), Value(1.0)})); t99845.next();) { Value m3_51368 = t99845.now();
{
(void)({ const Value t99846 = p_51365; ({ const Value t99847[] = {Value(((num(m3_51368) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5617), TX(5618), Value(1.2)}; invoke(t99846, NM(476), SITE(65980), t99847, uint32_t(8)); }); });
(void)({ const Value t99848 = p_51365; ({ const Value t99849[] = {Value((num(m3_51368) * 68.0)), Value((-12.0)), Value(63.0), TX(676), TX(5619)}; invoke(t99848, NM(914), SITE(65981), t99849, uint32_t(5)); }); });
}
}
(void)({ const Value t99850 = p_51365; ({ const Value t99851[] = {S44_51366, get(S44_51366, NM(24), SITE(65982)), get(S44_51366, NM(130), SITE(65983)), Value(58.0), Value(6.0), TX(5620)}; invoke(t99850, NM(1112), SITE(65984), t99851, uint32_t(6)); }); });
(void)({ const Value t99852 = p_51365; ({ const Value t99853[] = {S44_51366, Value(61.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5621), TX(5621), TX(5622)})})}; invoke(t99852, NM(2732), SITE(65985), t99853, uint32_t(3)); }); });
(void)({ const Value t99854 = p_51365; ({ const Value t99855[] = {S44_51366, Value(42.0), Value(13.0), TX(5621), made(SHAPE(1296), {TALL10_51183, TX(5623)})}; invoke(t99854, NM(2733), SITE(65986), t99855, uint32_t(5)); }); });
(void)({ const Value t99856 = p_51365; ({ const Value t99857[] = {add(TX(5624), get(S44_51366, NM(2734), SITE(65987))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5625)}; invoke(t99856, NM(440), SITE(65988), t99857, uint32_t(5)); }); });
(void)({ Value t99858 = f7148(D11_51367, TOP17_51190, bodyOf3_51180); f7159(p_51365, 68.0, (-12.0), 66.0, t99858, made(SHAPE(646), {TX(5621)}), figured_51198, LEAN0_51188, U2_51179); });
(void)({ const Value t99859 = p_51365; ({ const Value t99860[] = {get(U2_51179, NM(126), SITE(65989)), Value(68.0), Value((-31.0)), Value(8.0), TX(5625)}; invoke(t99859, NM(440), SITE(65990), t99860, uint32_t(5)); }); });
(void)({ const Value t99861 = listed({TX(5626), TX(5627), TX(5628), TX(5629)}); ({ const Value t99862[] = {Value(function(w7178, "", 2, {p_51365}, 2))}; invoke(t99861, NM(21), SITE(65991), t99862, uint32_t(1)); }); });
return undefined;
}
// part3 1948
Value f7190(double m3_51449, Value n3_51450, double hot3_51451, Value clk2_51168, Value p_51441, Value W9_51444, Value dim15_51445) { 
{ double k_51453 = 0.0;
for (; (k_51453 <= 4.0); (k_51453 = (k_51453 + 1.0))) {
{
Value w2_51454 = ({ const Value t100140[] = {Value(((m3_51449 - 34.0) + (k_51453 * 17.0)))}; call(clk2_51168, undefined, t100140, uint32_t(1)); }); double c2_51455 = std::cos(num(w2_51454)); double s2_51456 = std::sin(num(w2_51454));
(void)({ const Value t100141 = p_51441; ({ const Value t100142[] = {((k_51453 == hot3_51451) ? TX(5700) : W9_51444), Value((truthy(Jmod(k_51453, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51455 * 37.0))), Value(((-38.0) + (s2_51456 * 37.0))), Value(((-108.0) + (c2_51455 * 31.5))), Value(((-38.0) + (s2_51456 * 31.5)))}; invoke(t100141, NM(49), SITE(66147), t100142, uint32_t(6)); }); });
}
} }
Value w_51452 = ({ const Value t100143[] = {Value(m3_51449)}; call(clk2_51168, undefined, t100143, uint32_t(1)); });
(void)({ const Value t100144 = p_51441; ({ const Value t100145[] = {n3_51450, Value(((-108.0) + (std::cos(num(w_51452)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51452)) * 17.0))), Value(6.6), dim15_51445, made(SHAPE(1309), {Value(5.2), Value(20.0)})}; invoke(t100144, NM(440), SITE(66148), t100145, uint32_t(6)); }); });
return undefined;
}
// back 3317
Value w7301(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52266 = c[0]; Value S44_52267 = c[1]; Value D11_52268 = c[2]; 
Value W9_52269 = TX(6060); Value st6_52270 = made(SHAPE(1269), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52271 = get(p_52266, NM(7), SITE(67326));
(void)({ const Value t102175 = p_52266; ({ const Value t102176[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102177 = p_52266; ({ const Value t102178[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5720), TX(408), TX(5537)}; invoke(t102177, NM(335), SITE(67327), t102178, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t102175, NM(581), SITE(67328), t102176, uint32_t(5)); }); });
(void)({ const Value t102179 = p_52266; ({ const Value t102180[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5681), TX(5513), Value(1.2)}; invoke(t102179, NM(581), SITE(67329), t102180, uint32_t(5)); }); });
for (Walk t102181(listed({Value((-60.0)), Value(60.0)})); t102181.next();) { Value X_52272 = t102181.now();
{
(void)({ const Value t102182 = p_52266; ({ const Value t102183[] = {X_52272, Value(8.0), Value(60.0), TX(676), TX(5518)}; invoke(t102182, NM(914), SITE(67330), t102183, uint32_t(5)); }); });
(void)({ const Value t102184 = p_52266; ({ const Value t102185[] = {X_52272, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102186 = p_52266; ({ const Value t102187[] = {X_52272, Value(8.0), Value(61.0)}; invoke(t102186, NM(312), SITE(67331), t102187, uint32_t(3)); }); })}; invoke(t102184, NM(48), SITE(67332), t102185, uint32_t(5)); }); });
(void)({ const Value t102188 = p_52266; ({ const Value t102189[] = {X_52272, Value(8.0), Value(59.6), Value(0.7), TX(5513)}; invoke(t102188, NM(48), SITE(67333), t102189, uint32_t(5)); }); });
}
}
(void)({ const Value t102190 = p_52266; ({ const Value t102191[] = {S44_52267, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52269, W9_52269, W9_52269}), TX(6061)})}; invoke(t102190, NM(2732), SITE(67334), t102191, uint32_t(3)); }); });
(void)({ const Value t102192 = p_52266; ({ const Value t102193[] = {S44_52267, get(S44_52267, NM(24), SITE(67335)), get(S44_52267, NM(130), SITE(67336)), Value(55.4), Value(3.2), TX(6062)}; invoke(t102192, NM(1112), SITE(67337), t102193, uint32_t(6)); }); });
(void)({ const Value t102194 = p_52266; ({ const Value t102195[] = {S44_52267, Value(41.0), Value(11.0), W9_52269, made(SHAPE(1311), {st6_52270})}; invoke(t102194, NM(2733), SITE(67338), t102195, uint32_t(5)); }); });
(void)({ const Value t102196 = p_52266; ({ const Value t102197[] = {add(add(TX(5530), get(S44_52267, NM(2734), SITE(67339))), TX(2828)), Value((-60.0)), Value(47.5), Value(6.4), TX(5529), made(SHAPE(1299), {Value(44.0)})}; invoke(t102196, NM(440), SITE(67340), t102197, uint32_t(6)); }); });
(void)({ const Value t102198 = p_52266; ({ const Value t102199[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5547), TX(5591)}; invoke(t102198, NM(154), SITE(67341), t102199, uint32_t(7)); }); });
(void)({ const Value t102200[] = {p_52266, Value(60.0), Value(8.0), Value(57.0), f7148(D11_52268, TOP17_51190, bodyOf3_51180), made(SHAPE(1322), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102201 = object(2); copyInto(t102201, st6_52270); t102201->put(NM(4), Value(0.64)); Value{t102201}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51198, undefined, t102200, uint32_t(6)); });
(void)({ const Value t102202 = p_52266; ({ const Value t102203[] = {get(U2_51179, NM(126), SITE(67342)), Value(60.0), Value(45.0), Value(6.8), TX(5529)}; invoke(t102202, NM(440), SITE(67343), t102203, uint32_t(5)); }); });
(void)({ const Value t102204 = get(self, NM(1253), SITE(67344)); ({ const Value t102205[] = {Value(function(w7302, "", 2, {clk2_51168, p_52266, W9_52269, st6_52270}, 2))}; invoke(t102204, NM(21), SITE(67345), t102205, uint32_t(1)); }); });
(void)({ const Value t102206 = p_52266; ({ const Value t102207[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5518), TX(5862), Value(0.8)}; invoke(t102206, NM(476), SITE(67346), t102207, uint32_t(8)); }); });
return undefined;
}
// gone 4412
Value w7355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52587 = c[0]; Value Y_52588 = c[1]; Value t102888 = c[2]; if (t102888.undef()) t102888 = Value(0.96); Value f3_52589 = t102888; Value t102889 = c[3]; if (t102889.undef()) t102889 = Value(0.0); Value more8_52590 = t102889; 
Value o_52591 = get(self, NM(382), SITE(67749));
return Value((!!truthy(o_52591) && ({ double t102891 = ({ double t102890 = (num(X_52587) - num(element(o_52591, 0.0))); Jhypot(t102890, (num(Y_52588) - num(element(o_52591, 1.0)))); }); less(Value(t102891), add(Value((num(element(o_52591, 2.0)) * num(f3_52589))), more8_52590), 1); })));
}
// box 4647
Value w7376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52771 = c[0]; Value t_52772 = c[1]; Value w_52773 = c[2]; Value h4_52774 = c[3]; Value r4_52775 = c[4]; Value c2_52776 = c[5]; Value e_52777 = c[6]; Value t103194 = c[7]; if (t103194.undef()) t103194 = Value(1.0); Value ew_52778 = t103194; 
Value x_52779 = get(self, NM(7), SITE(67960));
(void)({ const Value t103195 = x_52779; invoke(t103195, NM(119), SITE(67961), nullptr, uint32_t(0)); });
if (truthy(({ const Value t103199 = ({ const Value t103196 = get(self, NM(382), SITE(67962)); !truthy(t103196) ? t103196 : Value(less(w_52773, element(get(self, NM(382), SITE(67963)), 2.0), 0)); }); !truthy(t103199) ? t103199 : ({ const Value t103197 = self; ({ const Value t103198[] = {add(l_52771, Value((num(w_52773) / 2.0))), add(t_52772, Value((num(h4_52774) / 2.0))), Value(0.9)}; invoke(t103197, NM(1135), SITE(67964), t103198, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_52779, NM(1626), SITE(67965)))) { (void)({ const Value t103200 = x_52779; ({ const Value t103201[] = {l_52771, t_52772, w_52773, h4_52774, r4_52775}; invoke(t103200, NM(1626), SITE(67966), t103201, uint32_t(5)); }); });
 } else { (void)({ const Value t103202 = x_52779; ({ const Value t103203[] = {l_52771, t_52772, w_52773, h4_52774}; invoke(t103202, NM(120), SITE(67967), t103203, uint32_t(4)); }); });
 }
if (truthy(c2_52776)) {
{
(void)({ const Value t103204 = c2_52776; set(x_52779, NM(27), t103204, SITE(67968)); t103204; });
(void)({ const Value t103205 = x_52779; invoke(t103205, NM(204), SITE(67969), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52777)) {
{
(void)({ const Value t103206 = e_52777; set(x_52779, NM(289), t103206, SITE(67970)); t103206; });
(void)({ const Value t103207 = ew_52778; set(x_52779, NM(290), t103207, SITE(67971)); t103207; });
(void)({ const Value t103208 = x_52779; invoke(t103208, NM(291), SITE(67972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 7052
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_53987 = c[0]; Value o_53988 = c[1]; Value dt_53989 = c[2]; 
if (truthy(({ const Value t106702 = get(self, NM(1137), SITE(70322)); !truthy(t106702) ? t106702 : Value((({ Value t106700 = get(self, NM(610), SITE(70323)); !equal(t106700, get(self, NM(814), SITE(70324))); }) || ({ Value t106701 = get(self, NM(2765), SITE(70325)); !equal(t106701, get(self, NM(424), SITE(70326))); }))); }))) {
(void)({ const Value t106703 = self; ({ const Value t106704[] = {get(self, NM(1137), SITE(70327)), get(self, NM(2764), SITE(70328))}; invoke(t106703, NM(2526), SITE(70329), t106704, uint32_t(2)); }); });
}
Value x_53990 = ({ const Value t106705 = get(self, NM(103), SITE(70330)); invoke(t106705, NM(1285), SITE(70331), nullptr, uint32_t(0)); });
{
bool on15_54028 = !!truthy(get(t_53987, NM(449), SITE(70332)));
if ((on15_54028 && !truthy(get(self, NM(220), SITE(70333))))) {
(void)({ const double t106706 = 1.5; set(self, NM(665), Value(t106706), SITE(70334)); t106706; });
}
(void)({ const bool t106707 = on15_54028; set(self, NM(220), Value(t106707), SITE(70335)); t106707; });
if (less(get(self, NM(665), SITE(70336)), Value(0.0), 1)) {
(void)({ const Value t106708 = self; const Value t106710 = get(t106708, NM(665), SITE(70337)); const double t106711 = (num(t106710) - num(dt_53989)); set(t106708, NM(665), Value(t106711), SITE(70338)); t106711; });
}
}
if ((!truthy(x_53990) || !truthy(get(self, NM(1137), SITE(70339))))) {
return undefined;
}
Value D11_53991 = get(self, NM(550), SITE(70340)); Value S44_53992 = get(self, NM(846), SITE(70341)); Value red_53993 = get(S44_53992, NM(24), SITE(70342)); Value want_53994 = ({ const Value t106712 = get(o_53988, NM(22), SITE(70343)); truthy(t106712) ? t106712 : TX(195); }); bool help_53995 = (!equal(get(o_53988, NM(189), SITE(70344)), Value(false)) && !equal(want_53994, TX(3559))); Value kind3_53996 = (!help_53995 ? TX(3559) : (equal(want_53994, TX(195)) ? get(D11_53991, NM(484), SITE(70345)) : want_53994)); bool row9_53997 = (!equal(kind3_53996, TX(3559)) && !equal(kind3_53996, TX(1293))); Value best2_53998 = (less(get(t_53987, NM(2619), SITE(70347)), Value(0.0), 1) ? get(t_53987, NM(2619), SITE(70346)) : Value((num(red_53993) * 0.985)));
(void)({ Value t106716 = G.HUD_71; ({ const bool t106715 = !!truthy(({ const Value t106714 = ({ const Value t106713 = get(D11_53991, NM(1911), SITE(70348)); truthy(t106713) ? t106713 : get(D11_53991, NM(2169), SITE(70349)); }); truthy(t106714) ? t106714 : get(D11_53991, NM(80), SITE(70350)); })); set(t106716, NM(136), Value(t106715), SITE(70351)); t106715; }); });
Value quiet4_53999 = get(self, NM(2334), SITE(70352)); Value less2_54000 = ({ const bool t106717 = !truthy(get(self, NM(34), SITE(70353))); !t106717 ? Value(t106717) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54001 = ({ const Value t106720 = quiet4_53999; !truthy(t106720) ? t106720 : Value(!truthy(({ const Value t106719 = ({ const Value t106718 = get(G.HUD_71, NM(136), SITE(70354)); !truthy(t106718) ? t106718 : less2_54000; }); !truthy(t106719) ? t106719 : Value(!truthy(get(G.upright_67, NM(2567), SITE(70355)))); }))); }); Value size2_54002 = (truthy(less2_54000) ? add(Value(1.0), get(G.HUD_71, NM(673), SITE(70356))) : (truthy(get(G.EYE_113, NM(680), SITE(70358))) ? get(G.HUD_71, NM(452), SITE(70357)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1494), SITE(70359)), Value(row9_53997)) || ({ Value t106721 = get(self, NM(1305), SITE(70360)); !equal(t106721, get(self, NM(34), SITE(70361))); })) || !equal(get(self, NM(2583), SITE(70362)), quiet4_53999)) || !equal(get(self, NM(452), SITE(70363)), size2_54002)) || ({ Value t106723 = get(self, NM(2235), SITE(70364)); !equal(t106723, ({ Value t106722 = get(G.U_21, NM(1221), SITE(70365)); add(t106722, get(G.U_21, NM(126), SITE(70366))); })); }))) {
{
(void)({ const Value t106725 = ({ Value t106724 = get(G.U_21, NM(1221), SITE(70367)); add(t106724, get(G.U_21, NM(126), SITE(70368))); }); set(self, NM(2235), t106725, SITE(70369)); t106725; });
(void)({ const bool t106726 = row9_53997; set(self, NM(1494), Value(t106726), SITE(70370)); t106726; });
(void)({ const Value t106727 = get(self, NM(34), SITE(70371)); set(self, NM(1305), t106727, SITE(70372)); t106727; });
(void)({ const Value t106728 = quiet4_53999; set(self, NM(2583), t106728, SITE(70373)); t106728; });
(void)({ const Value t106729 = size2_54002; set(self, NM(452), t106729, SITE(70374)); t106729; });
(void)({ const bool t106730 = true; set(get(self, NM(103), SITE(70375)), NM(2568), Value(t106730), SITE(70376)); t106730; });
}
}
Value L5_54003 = ({ const Value t106731 = self; ({ const Value t106732[] = {Value(row9_53997)}; invoke(t106731, NM(1136), SITE(70377), t106732, uint32_t(1)); }); }); bool on14_54004 = !!truthy(get(t_53987, NM(449), SITE(70378)));
Value A3_54005 = get(o_53988, NM(133), SITE(70379)); double dusk5_54006 = (truthy(A3_54005) ? (1.0 - num(({ const Value t106733 = global(NM(14), SITE(70380)); ({ Arr* t106734 = array(1); spread(t106734, get(A3_54005, NM(756), SITE(70381))); const Value t106734r = invoke(t106733, NM(130), SITE(70382), t106734->a, uint32_t(t106734->n)); keep(t106734); t106734r; }); }))) : 0.0); bool night11_54007 = (dusk5_54006 > 0.02); double shine5_54008 = (night11_54007 ? ({ Value t106737 = ({ const Value t106735[] = {get(A3_54005, NM(220), SITE(70383))}; call(G.clamp2_136, undefined, t106735, uint32_t(1)); }); (num(t106737) * num(({ const Value t106736[] = {Value(((dusk5_54006 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t106736, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t106746 = get(get(self, NM(103), SITE(70384)), NM(2568), SITE(70385)); truthy(t106746) ? t106746 : Value(({ Value t106745 = get(self, NM(2767), SITE(70386)); !equal(t106745, ({ Value t106744 = add(({ Value t106739; t106739 = ({ const Value t106740 = A3_54005; if (t106740.none()) goto L106738; get(t106740, NM(126), SITE(70387)); }); L106738: t106739; }), TX(254)); add(t106744, ({ Value t106742; t106742 = ({ const Value t106743 = A3_54005; if (t106743.none()) goto L106741; get(t106743, NM(116), SITE(70388)); }); L106741: t106742; })); })); })); }))) {
{
(void)({ const bool t106747 = false; set(self, NM(2768), Value(t106747), SITE(70389)); t106747; });
(void)({ const Value t106755 = ({ Value t106754 = add(({ Value t106749; t106749 = ({ const Value t106750 = A3_54005; if (t106750.none()) goto L106748; get(t106750, NM(126), SITE(70390)); }); L106748: t106749; }), TX(254)); add(t106754, ({ Value t106752; t106752 = ({ const Value t106753 = A3_54005; if (t106753.none()) goto L106751; get(t106753, NM(116), SITE(70391)); }); L106751: t106752; })); }); set(self, NM(2767), t106755, SITE(70392)); t106755; });
}
}
(void)({ const Value t106756 = get(self, NM(103), SITE(70393)); ({ const Value t106757[] = {Value(function(w7625, "", 1, {L5_54003, quiet4_53999, none2_54001, D11_53991, S44_53992, self}, 2))}; invoke(t106756, NM(1963), SITE(70394), t106757, uint32_t(1)); }); });
double air_54009 = num((night11_54007 ? ({ const Value t106758 = global(NM(14), SITE(70395)); ({ Arr* t106759 = array(1); spread(t106759, get(A3_54005, NM(756), SITE(70396))); const Value t106759r = invoke(t106758, NM(130), SITE(70397), t106759->a, uint32_t(t106759->n)); keep(t106759); t106759r; }); }) : Value(1.0))); Value self2_54010 = (truthy(({ const bool t106762 = on14_54004; !t106762 ? Value(t106762) : ({ const Value t106761 = get(D11_53991, NM(2169), SITE(70399)); truthy(t106761) ? t106761 : get(D11_53991, NM(2756), SITE(70400)); }); })) ? (truthy(get(D11_53991, NM(2169), SITE(70398))) ? ({ const Value t106760[] = {Value(0.5), Value(0.9), Value(shine5_54008)}; call(G.mix_138, undefined, t106760, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54011 = Jmax(air_54009, num(self2_54010)); Value last4_54012 = (night11_54007 ? ({ const Value t106763[] = {Value(unlit2_54011), Value(1.0), Value((truthy(get(D11_53991, NM(2169), SITE(70401))) ? 0.0 : shine5_54008))}; call(G.mix_138, undefined, t106763, uint32_t(3)); }) : Value(1.0)); double first4_54013 = ((night11_54007 && !truthy(get(D11_53991, NM(2169), SITE(70402)))) ? Jmin(1.0, (num(({ const Value t106764[] = {Value(unlit2_54011), Value(Jmax(air_54009, 0.02)), Value(shine5_54008)}; call(G.mix_138, undefined, t106764, uint32_t(3)); })) / num(last4_54012))) : 1.0);
Value dim15_54014 = Value(function(w7627, "dim15", 1, {A3_54005, x_53990, self}, 2));
if (night11_54007) {
{
(void)({ const Value t106765[] = {Value(first4_54013)}; call(dim15_54014, undefined, t106765, uint32_t(1)); });
if (((shine5_54008 > 0.01) && !truthy(get(D11_53991, NM(2169), SITE(70403))))) {
(void)({ const Value t106766 = self; ({ const Value t106767[] = {x_53990, D11_53991, S44_53992, L5_54003, get(A3_54005, NM(126), SITE(70404)), Value(shine5_54008), get(A3_54005, NM(116), SITE(70405))}; invoke(t106766, NM(190), SITE(70406), t106767, uint32_t(7)); }); });
}
}
}
double sw_54015 = (less(get(self, NM(665), SITE(70408)), Value(0.3), 1) ? std::sin(({ Value t106769 = ({ const Value t106768[] = {Value(((1.5 - num(get(self, NM(665), SITE(70407)))) / 1.2))}; call(G.clamp2_136, undefined, t106768, uint32_t(1)); }); (num(t106769) * G.PI_134); })) : 0.0); double aim3_54016 = ({ Value t106771 = ({ const Value t106770 = get(t_53987, NM(0), SITE(70409)); truthy(t106770) ? t106770 : Value(0.0); }); Jmax(num(t106771), (sw_54015 * num(get(S44_53992, NM(130), SITE(70410))))); }); bool test_54017 = (on14_54004 && less(get(self, NM(665), SITE(70411)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_53991, NM(2728), SITE(70412)))), TX(1960))) {
{
if (({ Value t106776 = ({ const Value t106772 = self; const Value t106774 = get(t106772, NM(2211), SITE(70413)); const Value t106775 = add(t106774, dt_53989); set(t106772, NM(2211), t106775, SITE(70414)); t106775; }); less(t106776, Value(((1.0 / num(get(D11_53991, NM(2728), SITE(70415)))) - 0.002)), 3); })) {
{
(void)({ const double t106777 = 0.0; set(self, NM(2211), Value(t106777), SITE(70416)); t106777; });
(void)({ const double t106778 = aim3_54016; set(self, NM(1567), Value(t106778), SITE(70417)); t106778; });
}
}
(void)({ const Value t106779 = get(self, NM(1567), SITE(70418)); set(self, NM(126), t106779, SITE(70419)); t106779; });
}
} else {
if (less(dt_53989, Value(0.12), 1)) {
{
(void)({ const double t106780 = aim3_54016; set(self, NM(126), Value(t106780), SITE(70420)); t106780; });
(void)({ const double t106781 = 0.0; set(self, NM(2763), Value(t106781), SITE(70421)); t106781; });
}
} else {
{
const Value t106784 = listOf(({ const Value t106783 = ({ Value t106782 = G.MOVE_177; element(t106782, get(D11_53991, NM(2728), SITE(70422))); }); truthy(t106783) ? t106783 : get(G.MOVE_177, NM(366), SITE(70423)); })); Value q2_54036 = element(t106784, 0.0); Value z_54037 = element(t106784, 1.0); Value wob_54038 = element(t106784, 2.0); double m3_54039 = std::ceil((num(dt_53989) / 0.006)); double e_54040 = (num(dt_53989) / m3_54039);
{ double i_54041 = 0.0;
for (; (i_54041 < m3_54039); (i_54041 = (i_54041 + 1.0))) {
{
(void)({ const Value t106786 = self; const Value t106788 = get(t106786, NM(2763), SITE(70424)); const Value t106789 = add(t106788, Value((({ double t106792 = ({ double t106790 = (num(q2_54036) * num(q2_54036)); (t106790 * (aim3_54016 - num(get(self, NM(126), SITE(70425))))); }); (t106792 - ({ double t106791 = ((2.0 * num(z_54037)) * num(q2_54036)); (t106791 * num(get(self, NM(2763), SITE(70426)))); })); }) * e_54040))); set(t106786, NM(2763), t106789, SITE(70427)); t106789; });
(void)({ const Value t106793 = self; const Value t106795 = get(t106793, NM(126), SITE(70428)); const Value t106796 = add(t106795, Value((num(get(self, NM(2763), SITE(70429))) * e_54040))); set(t106793, NM(126), t106796, SITE(70430)); t106796; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70431)))) < 1000000.0)) {
{
(void)({ const double t106797 = aim3_54016; set(self, NM(126), Value(t106797), SITE(70432)); t106797; });
(void)({ const double t106798 = 0.0; set(self, NM(2763), Value(t106798), SITE(70433)); t106798; });
}
}
(void)({ const Value t106800 = add(({ const Value t106799 = get(self, NM(1236), SITE(70434)); truthy(t106799) ? t106799 : Value(0.0); }), dt_53989); set(self, NM(1236), t106800, SITE(70435)); t106800; });
(void)({ const double t106806 = (truthy(({ const Value t106805 = wob_54038; !truthy(t106805) ? t106805 : get(t_53987, NM(2531), SITE(70440)); })) ? ({ double t106804 = ({ double t106802 = ((num(wob_54038) * num(get(S44_53992, NM(130), SITE(70436)))) * 0.0028); (t106802 * ({ double t106801 = std::sin((num(get(self, NM(1236), SITE(70437))) * 41.0)); (t106801 + std::sin((num(get(self, NM(1236), SITE(70438))) * 67.0))); })); }); (t106804 * num(({ const Value t106803[] = {Value((1.4 - ((aim3_54016 / num(get(S44_53992, NM(24), SITE(70439)))) * 1.6)))}; call(G.clamp2_136, undefined, t106803, uint32_t(1)); }))); }) : 0.0); set(self, NM(2769), Value(t106806), SITE(70441)); t106806; });
}
}
}
double rpm_54018 = Jmax(0.0, num(({ Value t106808 = get(self, NM(126), SITE(70442)); add(t106808, ({ const Value t106807 = get(self, NM(2769), SITE(70443)); truthy(t106807) ? t106807 : Value(0.0); })); })));
if (less(Value(rpm_54018), get(self, NM(298), SITE(70444)), 1)) {
{
(void)({ const double t106809 = rpm_54018; set(self, NM(298), Value(t106809), SITE(70445)); t106809; });
(void)({ const double t106810 = 1.4; set(self, NM(2762), Value(t106810), SITE(70446)); t106810; });
}
} else {
if ((({ const Value t106811 = self; const Value t106813 = get(t106811, NM(2762), SITE(70447)); const double t106814 = (num(t106813) - num(dt_53989)); set(t106811, NM(2762), Value(t106814), SITE(70448)); t106814; }) < 0.0)) {
(void)({ const Value t106815 = self; const Value t106817 = get(t106815, NM(298), SITE(70449)); const Value t106818 = add(t106817, Value(({ double t106819 = (rpm_54018 - num(get(self, NM(298), SITE(70450)))); (t106819 * Jmin(1.0, (num(dt_53989) * 3.0))); }))); set(t106815, NM(298), t106818, SITE(70451)); t106818; });
}
}
(void)({ const Value t106820 = self; const Value t106822 = get(t106820, NM(639), SITE(70452)); const Value t106823 = add(t106822, Value(((({ double t106825 = Jmin(((num(({ const Value t106824 = get(t_53987, NM(0), SITE(70453)); truthy(t106824) ? t106824 : Value(0.0); })) / 60.0) * num(dt_53989)), 0.4); (t106825 * G.TAU2_135); }) / 40.0) * 6.0))); set(t106820, NM(639), t106823, SITE(70454)); t106823; });
(void)({ const Value t106826 = self; const Value t106828 = get(t106826, NM(1051), SITE(70455)); const Value t106829 = add(t106828, dt_53989); set(t106826, NM(1051), t106829, SITE(70456)); t106829; });
bool flash4_54019 = (Jmod(double(i32((num(get(self, NM(1051), SITE(70457))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54020 = ({ const Value t106830 = get(get(self, NM(1137), SITE(70458)), NM(411), SITE(70459)); !truthy(t106830) ? t106830 : Value(equal(get(t_53987, NM(38), SITE(70460)), Value((-1.0)))); }); Value dark5_54021 = ({ const bool t106832 = !on14_54004; !t106832 ? Value(t106832) : ({ const Value t106831 = get(D11_53991, NM(2756), SITE(70461)); truthy(t106831) ? t106831 : get(D11_53991, NM(2169), SITE(70462)); }); });
Value gear_54022 = (equal(get(t_53987, NM(38), SITE(70467)), Value((-1.0))) ? (truthy(get(get(self, NM(1137), SITE(70463)), NM(411), SITE(70464))) ? TX(304) : TX(17)) : (!truthy(get(t_53987, NM(38), SITE(70466))) ? TX(18) : Value(toStr(get(t_53987, NM(38), SITE(70465)))))); double speed_54023 = (truthy(prop2_54020) ? (Jround((num(({ const Value t106833 = get(self, NM(989), SITE(70468)); ({ const Value t106834[] = {TX(1958), ({ const Value t106835 = get(t_53987, NM(0), SITE(70469)); truthy(t106835) ? t106835 : Value(0.0); }), get(S44_53992, NM(130), SITE(70470)), Value(0.0)}; invoke(t106833, NM(81), SITE(70471), t106834, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t106836 = get(self, NM(989), SITE(70472)); ({ const Value t106837[] = {TX(1811), Value(({ Value t106839 = ({ const Value t106838 = get(t_53987, NM(1991), SITE(70473)); truthy(t106838) ? t106838 : Value(0.0); }); (num(t106839) * num(get(G.U_21, NM(152), SITE(70474)))); })), Value(300.0), Value(0.0)}; invoke(t106836, NM(81), SITE(70475), t106837, uint32_t(4)); }); })))));
Value Q6_54024 = ({ const Value t106841 = self; Value t106840 = get(t106841, NM(806), SITE(70476)); if (!truthy(t106840)) { t106840 = Value(object()); set(t106841, NM(806), t106840, SITE(70477)); } t106840; });
for (Walk t106842(listed({listed({TX(5413), Value(0.0), Value(9.0)}), listed({TX(5411), Value(20.0), Value(5.0)}), listed({TX(5415), Value(20.0), Value(5.0)}), listed({TX(5406), Value(0.0), Value(4.0)}), listed({TX(1663), Value(0.0), Value(22.0)}), listed({TX(5225), Value((-1.0)), Value(22.0)})})); t106842.next();) { const Value t106843 = listOf(t106842.now()); Value k0_54042 = element(t106843, 0.0); Value rest5_54043 = element(t106843, 1.0); Value q2_54044 = element(t106843, 2.0);
{
Value to2_54045 = (on14_54004 ? ({ const Value t106844 = element(t_53987, k0_54042); !t106844.none() ? t106844 : rest5_54043; }) : rest5_54043);
(void)({ const Value t106848 = (({ Value t106847 = element(Q6_54024, k0_54042); equal(t106847, ({ 0.0; undefined; })); }) ? to2_54045 : ({ Value t106846 = element(Q6_54024, k0_54042); add(t106846, Value(({ double t106845 = (num(to2_54045) - num(element(Q6_54024, k0_54042))); (t106845 * Jmin(1.0, (num(dt_53989) * num(q2_54044)))); }))); })); put(Q6_54024, k0_54042, t106848); t106848; });
}
}
Value v_54025 = made(SHAPE(1382), {({ Obj* t106849 = object(3); copyInto(t106849, t_53987); copyInto(t106849, Q6_54024); t106849->put(NM(803), (on14_54004 ? ({ const Value t106850 = get(t_53987, NM(803), SITE(70478)); truthy(t106850) ? t106850 : Value(0.0); }) : Value(0.0))); Value{t106849}; }), dt_53989, Value(on14_54004), Value((test_54017 && !!truthy(get(D11_53991, NM(2756), SITE(70479))))), Value(rpm_54018), Value((rpm_54018 > (num(red_53993) * 1.005))), Value(std::fabs(num(({ const Value t106851 = get(t_53987, NM(1991), SITE(70480)); truthy(t106851) ? t106851 : Value(0.0); })))), (truthy(({ const Value t106853 = dark5_54021; truthy(t106853) ? t106853 : none2_54001; })) ? TX(2) : (truthy(({ const bool t106852 = test_54017; !t106852 ? Value(t106852) : get(D11_53991, NM(2756), SITE(70481)); })) ? TX(5500) : gear_54022)), (truthy(({ const Value t106855 = dark5_54021; truthy(t106855) ? t106855 : quiet4_53999; })) ? TX(2) : (truthy(({ const bool t106854 = test_54017; !t106854 ? Value(t106854) : get(D11_53991, NM(2756), SITE(70482)); })) ? TX(2914) : Value(speed_54023))), (truthy(quiet4_53999) ? TX(2) : (truthy(prop2_54020) ? TX(5425) : get(G.U_21, NM(126), SITE(70483)))), (truthy(dark5_54021) ? TX(2) : (truthy(({ const bool t106858 = test_54017; !t106858 ? Value(t106858) : get(D11_53991, NM(2756), SITE(70487)); })) ? TX(5447) : Value((Jround((num(({ const Value t106856 = get(self, NM(989), SITE(70484)); ({ const Value t106857[] = {TX(5460), Value(rpm_54018), get(S44_53992, NM(130), SITE(70485)), Value(0.0)}; invoke(t106856, NM(81), SITE(70486), t106857, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7629, "ink", 2, {t_53987}, 2)), Value(function(w7630, "lit", 1, {Value(on14_54004), Value(test_54017), Value(rpm_54018)}, 2)), Value(less(lengthOf(get(L5_54003, NM(2766), SITE(70488)), SITE(70489)), Value(1.0), 1)), Value((equal(kind3_53996, TX(1293)) && (test_54017 || (on14_54004 && ({ Value t106859 = get(t_53987, NM(0), SITE(70490)); less(t106859, Value((num(best2_53998) * 0.985)), 1); }))))), (equal(kind3_53996, TX(1293)) ? (test_54017 ? Value(1.0) : ({ const Value t106860[] = {Value((((num(get(t_53987, NM(0), SITE(70491))) / num(best2_53998)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t106860, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t106861 = get(v_54025, NM(224), SITE(70492)); set(self, NM(224), t106861, SITE(70493)); t106861; });
Value lit8_54026 = ({ const Value t106862 = get(L5_54003, NM(2766), SITE(70494)); ({ const Value t106863[] = {Value(function(w7631, "", 0, {}, 2))}; invoke(t106862, NM(16), SITE(70495), t106863, uint32_t(1)); }); }); Value said2_54027 = (((!truthy(quiet4_53999) && !equal(get(v_54025, NM(38), SITE(70498)), TX(2))) && ({ Value t106864 = Value(toStr(get(v_54025, NM(1110), SITE(70499)))); !equal(t106864, Value(toStr(get(v_54025, NM(38), SITE(70500))))); })) ? made(SHAPE(1383), {Value(toStr(get(v_54025, NM(1110), SITE(70496)))), Value(toStr(get(v_54025, NM(38), SITE(70497)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t106865 = self; ({ const Value t106866[] = {x_53990, L5_54003, Value(function(w7632, "", 2, {x_53990, quiet4_53999, none2_54001, D11_53991, S44_53992, t_53987, o_53988, Value(rpm_54018), Value(on14_54004), L5_54003, v_54025, Value(first4_54013), last4_54012, said2_54027, lit8_54026, self}, 2))}; invoke(t106865, NM(1170), SITE(70501), t106866, uint32_t(3)); }); });
if (truthy(said2_54027)) {
(void)({ const Value t106867 = listed({Value(!truthy(get(said2_54027, NM(2749), SITE(70502)))), Value(!truthy(get(said2_54027, NM(2748), SITE(70503))))}); set(self, NM(2752), t106867, SITE(70504)); t106867; });
}
if (less(last4_54012, Value(0.995), 0)) {
{
(void)({ const Value t106868[] = {last4_54012}; call(dim15_54014, undefined, t106868, uint32_t(1)); });
if (truthy(({ const Value t106869 = lit8_54026; ({ const Value t106870[] = {Value(function(w7633, "", 1, {}, 2))}; invoke(t106869, NM(73), SITE(70505), t106870, uint32_t(1)); }); }))) {
(void)({ const Value t106871 = self; ({ const Value t106872[] = {x_53990, L5_54003, Value(function(w7634, "", 2, {last4_54012, x_53990, lit8_54026}, 2))}; invoke(t106871, NM(1170), SITE(70506), t106872, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t106877 = ({ const Value t106876 = ({ const Value t106875 = ({ const Value t106874 = ({ const Value t106873 = get(element(get(L5_54003, NM(2766), SITE(70507)), 0.0), NM(61), SITE(70508)); !truthy(t106873) ? t106873 : Value(!truthy(quiet4_53999)); }); !truthy(t106874) ? t106874 : Value(!equal(get(v_54025, NM(38), SITE(70509)), TX(2))); }); !truthy(t106875) ? t106875 : get(self, NM(2752), SITE(70510)); }); !truthy(t106876) ? t106876 : Value(!truthy(less2_54000)); }); !truthy(t106877) ? t106877 : Value(!truthy(get(G.low_68, NM(2567), SITE(70511)))); }))) {
(void)({ const Value t106878 = self; ({ const Value t106879[] = {x_53990, L5_54003, v_54025}; invoke(t106878, NM(2770), SITE(70512), t106879, uint32_t(3)); }); });
}
if (truthy(({ const bool t106881 = row9_53997; t106881 ? Value(t106881) : ({ const bool t106880 = equal(kind3_53996, TX(1293)); !t106880 ? Value(t106880) : get(element(get(L5_54003, NM(2766), SITE(70513)), 0.0), NM(61), SITE(70514)); }); }))) {
(void)({ const Value t106882 = self; ({ const Value t106883[] = {x_53990, L5_54003, (row9_53997 ? kind3_53996 : TX(1781)), D11_53991, (test_54017 ? Value(1.0) : ({ const Value t106884[] = {Value((((num(get(t_53987, NM(0), SITE(70515))) / num(best2_53998)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t106884, uint32_t(1)); })), Value((!test_54017 && ({ Value t106885 = get(t_53987, NM(0), SITE(70516)); less(t106885, Value((num(best2_53998) * 0.985)), 1); }))), Value(flash4_54019), Value(on14_54004)}; invoke(t106882, NM(98), SITE(70517), t106883, uint32_t(8)); }); });
}
if (truthy(get(L5_54003, NM(802), SITE(70518)))) {
{
const Value t106886 = get(self, NM(103), SITE(70519)); needObject(t106886); Value w_54057 = get(t106886, NM(4), SITE(70520)); Value h4_54058 = get(t106886, NM(140), SITE(70521)); Value G22_54059 = get(L5_54003, NM(802), SITE(70522)); Value right2_54060 = (truthy(get(G22_54059, NM(145), SITE(70524))) ? w_54057 : Value(Jmin(num(w_54057), num(get(G22_54059, NM(101), SITE(70523))))));
if (truthy(({ const bool t106891 = ((on14_54004 && !truthy(get(G22_54059, NM(145), SITE(70525)))) && !truthy(get(G.HUD_71, NM(136), SITE(70526)))); !t106891 ? Value(t106891) : ({ const Value t106890 = get(self, NM(2334), SITE(70527)); truthy(t106890) ? t106890 : ({ Value t106888; t106888 = ({ const Value t106889 = get(self, NM(2752), SITE(70528)); if (t106889.none()) goto L106887; element(t106889, 0.0); }); L106887: t106888; }); }); }))) {
{
bool near15_54062 = (({ Value t106892 = get(S44_53992, NM(2729), SITE(70529)); !equal(t106892, ({ 0.0; undefined; })); }) && (({ Value t106893 = add(get(S44_53992, NM(2729), SITE(70530)), Value(360.0)); (num(t106893) - num(get(S44_53992, NM(2730), SITE(70531)))); }) < 76.0)); double mid6_54063 = (({ Value t106895 = get(S44_53992, NM(2729), SITE(70534)); equal(t106895, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t106894 = get(S44_53992, NM(2729), SITE(70532)); add(t106894, get(S44_53992, NM(2730), SITE(70533))); }), Value(360.0))) / 2.0), 360.0)); double a2_54064 = ((near15_54062 && (std::fabs((mid6_54063 - 180.0)) < 40.0)) ? 180.0 : mid6_54063); double q2_54065 = ((a2_54064 * G.TAU2_135) / 360.0); double R6_54066 = (num(get(L5_54003, NM(542), SITE(70535))) * (near15_54062 ? ((a2_54064 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t106896 = self; ({ const Value t106897[] = {x_53990, gear_54022, add(get(L5_54003, NM(331), SITE(70536)), Value((std::sin(q2_54065) * R6_54066))), Value((num(get(L5_54003, NM(330), SITE(70537))) - (std::cos(q2_54065) * R6_54066))), (truthy(get(t_53987, NM(2595), SITE(70540))) ? get(G.C_30, NM(32), SITE(70538)) : get(G.C_30, NM(39), SITE(70539))), Value((near15_54062 ? 10.0 : 13.0))}; invoke(t106896, NM(2771), SITE(70541), t106897, uint32_t(6)); }); });
}
}
(void)({ const bool t106898 = true; set(self, NM(1539), Value(t106898), SITE(70542)); t106898; });
(void)({ const Value t106899 = TX(2070); set(x_53990, NM(37), t106899, SITE(70543)); t106899; });
(void)({ const double t106901 = (truthy(({ const Value t106900 = get(G22_54059, NM(145), SITE(70546)); !truthy(t106900) ? t106900 : Value(!truthy(get(G.HUD_71, NM(539), SITE(70547)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70544)), NM(550), SITE(70545))))); set(x_53990, NM(25), Value(t106901), SITE(70548)); t106901; });
Value n3_54061 = element(({ const Value t106902[] = {get(get(self, NM(103), SITE(70549)), NM(605), SITE(70550)), Value((num(h4_54058) - 6.0))}; call(G.nook_73, undefined, t106902, uint32_t(2)); }), 0.0);
(void)({ const Value t106903 = self; ({ const Value t106904[] = {x_53990, t_53987, n3_54061, Value((num(h4_54058) - 3.5)), Value((num((truthy(get(G22_54059, NM(145), SITE(70552))) ? add(get(G22_54059, NM(271), SITE(70551)), Value(4.0)) : right2_54060)) - num(n3_54061)))}; invoke(t106903, NM(2772), SITE(70553), t106904, uint32_t(5)); }); });
(void)({ const double t106905 = (truthy(get(G22_54059, NM(145), SITE(70555))) ? (-6.0) : (num(get(G22_54059, NM(7), SITE(70554))) - 6.0)); set(self, NM(1419), Value(t106905), SITE(70556)); t106905; });
(void)({ const Value t106906 = (truthy(get(G22_54059, NM(145), SITE(70558))) ? add(get(G22_54059, NM(271), SITE(70557)), Value(6.0)) : add(right2_54060, Value(6.0))); set(self, NM(2701), t106906, SITE(70559)); t106906; });
(void)({ const Value t106907 = self; ({ const Value t106908[] = {x_53990, t_53987, made(SHAPE(1384), {Value((truthy(get(G22_54059, NM(145), SITE(70562))) ? 14.0 : ({ double t106909 = (num(h4_54058) - (truthy(get(G22_54059, NM(2696), SITE(70560))) ? 122.0 : 110.0)); (t106909 - num(get(G.HUD_71, NM(1870), SITE(70561)))); })))}), Value(1.0)}; invoke(t106907, NM(777), SITE(70563), t106908, uint32_t(4)); }); });
(void)({ const Value t106910 = TX(534); set(x_53990, NM(37), t106910, SITE(70564)); t106910; });
(void)({ const double t106911 = 0.0; set(x_53990, NM(25), Value(t106911), SITE(70565)); t106911; });
return undefined;
}
}
(void)({ const Value t106914 = ({ const Value t106913 = ({ const Value t106912 = get(self, NM(991), SITE(70566)); truthy(t106912) ? t106912 : Value(less(get(G.EYE_113, NM(220), SITE(70567)), Value(0.5), 1)); }); truthy(t106913) ? t106913 : Value(less(get(G.HUD_71, NM(551), SITE(70568)), Value(0.0), 1)); }); set(self, NM(1539), t106914, SITE(70569)); t106914; });
if (truthy(get(self, NM(991), SITE(70570)))) {
(void)({ const Value t106915 = self; ({ const Value t106916[] = {x_53990, t_53987}; invoke(t106915, NM(729), SITE(70571), t106916, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70572)))) {
{
if ((!truthy(get(self, NM(1539), SITE(70573))) || less(get(t_53987, NM(2000), SITE(70574)), Value(99.5), 0))) {
(void)({ const Value t106917 = self; ({ const Value t106918[] = {x_53990, Value(({ Value t106919 = get(L5_54003, NM(331), SITE(70575)); (num(t106919) - num(get(L5_54003, NM(295), SITE(70576)))); })), get(L5_54003, NM(13), SITE(70577)), TX(5450), ({ const Value t106920 = get(t_53987, NM(2000), SITE(70578)); !t106920.none() ? t106920 : Value(100.0); }), Value(0.0)}; invoke(t106917, NM(2033), SITE(70579), t106918, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1539), SITE(70580))) || less(get(t_53987, NM(2007), SITE(70581)), Value(99.5), 0))) {
(void)({ const Value t106921 = self; ({ const Value t106922[] = {x_53990, ({ Value t106923 = get(L5_54003, NM(331), SITE(70582)); add(t106923, get(L5_54003, NM(295), SITE(70583))); }), get(L5_54003, NM(13), SITE(70584)), TX(5451), ({ const Value t106924 = get(t_53987, NM(2007), SITE(70585)); !t106924.none() ? t106924 : Value(100.0); }), Value(1.0)}; invoke(t106921, NM(2033), SITE(70586), t106922, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t106925 = self; ({ const Value t106926[] = {x_53990, t_53987, L5_54003, Value(less(get(self, NM(665), SITE(70587)), Value(0.0), 1))}; invoke(t106925, NM(197), SITE(70588), t106926, uint32_t(4)); }); });
(void)({ const Value t106927 = self; ({ const Value t106928[] = {x_53990, t_53987, L5_54003}; invoke(t106927, NM(777), SITE(70589), t106928, uint32_t(3)); }); });
return undefined;
}
// function 7789
Value w7702(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54388 = c.fn->held_()[0]; const Value p_54387 = c.fn->held_()[1];  const Value t107571 = listOf(c[0]); Value n3_54390 = element(t107571, 0.0); Value f3_54391 = element(t107571, 1.0); Value i_54392 = c[1]; 
bool hot3_54393 = ((equal(i_54392, Value(2.0)) && less(get(v_54388, NM(1592), SITE(71218)), Value(112.0), 1)) || (equal(i_54392, Value(1.0)) && less(get(v_54388, NM(2532), SITE(71219)), Value(135.0), 1)));
(void)({ const Value t107572 = p_54387; ({ const Value t107573[] = {n3_54390, Value((-7.4)), Value(((-2.6) + (num(i_54392) * 2.6))), Value(1.1), TX(6745), TX(13)}; invoke(t107572, NM(2776), SITE(71220), t107573, uint32_t(6)); }); });
(void)({ const Value t107574[] = {p_54387, Value((-0.8)), Value(((-3.0) + (num(i_54392) * 2.6))), Value(8.2), Value(0.9), f3_54391, (hot3_54393 ? TX(6713) : element(listed({TX(6746), TX(6747), TX(6748)}), i_54392))}; call(G.bar_214, undefined, t107574, uint32_t(7)); });
return undefined;
}
// function 8152
Value w7752(const Call& c) { (void)c;   const Value n3_54560 = c.fn->held_()[0]; const Value glow4_54549 = c.fn->held_()[1];  Value a2_54561 = c[0]; Value i_54562 = c[1]; 
return Value(Jmax(num(a2_54561), ((num(element(n3_54560, i_54562)) * num(glow4_54549)) * 0.92)));
}
// function 8920
Value w7844(const Call& c) { (void)c;   const Value v_54963 = c.fn->held_()[0];  const Value t109095 = listOf(c[0]); Value w_54964 = element(t109095, 0.0); Value g_54965 = element(t109095, 1.0); Value i_54966 = c[1]; 
return listed({(equal(i_54966, Value(1.0)) ? TX(6820) : (equal(i_54966, Value(2.0)) ? TX(6821) : w_54964)), element(v_54963, i_54966), g_54965});
}
// lively 9683
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value k_55159 = c[0]; 
return Value((equal(element(G.set_325, k_55159), Value(2.0)) || (equal(element(G.set_325, k_55159), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// inside3 11361
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56120 = c[0]; Value d_56121 = c[1]; Value draw5_56122 = c[2]; 
Value p_56123 = ({ const Value t111253 = G.clips_451; ({ const Value t111254[] = {d_56121}; invoke(t111253, NM(75), SITE(73930), t111254, uint32_t(1)); }); });
if (!truthy(p_56123)) {
(void)({ const Value t111255 = G.clips_451; ({ const Value t111256[] = {d_56121, (p_56123 = ({ const Value t111257[] = {d_56121}; construct(global(NM(274), SITE(73931)), t111257, uint32_t(1)); }))}; invoke(t111255, NM(76), SITE(73932), t111256, uint32_t(2)); }); });
}
(void)({ const Value t111258 = get(P15_56120, NM(186), SITE(73933)); invoke(t111258, NM(35), SITE(73934), nullptr, uint32_t(0)); });
(void)({ const Value t111259 = get(P15_56120, NM(186), SITE(73935)); ({ const Value t111260[] = {p_56123}; invoke(t111259, NM(121), SITE(73936), t111260, uint32_t(1)); }); });
(void)call(draw5_56122, undefined, nullptr, uint32_t(0));
(void)({ const Value t111261 = get(P15_56120, NM(186), SITE(73937)); invoke(t111261, NM(40), SITE(73938), nullptr, uint32_t(0)); });
return undefined;
}
// lid 12045
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56240 = c[0]; 
(void)({ const Value t111753[] = {P15_56240, G.PATOKA_485, ({ const Value t111754 = get(get(P15_56240, NM(171), SITE(74093)), NM(813), SITE(74094)); truthy(t111754) ? t111754 : TX(718); })}; call(G.livery_478, undefined, t111753, uint32_t(3)); });
(void)({ const Value t111755 = P15_56240; ({ const Value t111756[] = {({ const Value t111757[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111757, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t111755, NM(127), SITE(74095), t111756, uint32_t(4)); }); });
return undefined;
}
// function 13216
Value w8216(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56452 = c.fn->held_()[0];   
(void)({ const Value t113168 = P15_56452; ({ const Value t113169[] = {({ const Value t113170[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113170, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113168, NM(116), SITE(74494), t113169, uint32_t(2)); }); });
(void)({ const Value t113171 = P15_56452; ({ const Value t113172[] = {({ const Value t113173[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113173, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113171, NM(127), SITE(74495), t113172, uint32_t(4)); }); });
return undefined;
}
// back 13393
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ const Value t113320[] = {P15_56472, TX(7066)}; call(G.line_468, undefined, t113320, uint32_t(2)); });
(void)({ const Value t113321 = P15_56472; ({ const Value t113322[] = {({ const Value t113323[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113323, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113321, NM(116), SITE(74534), t113322, uint32_t(3)); }); });
(void)({ const Value t113324 = P15_56472; ({ const Value t113325[] = {({ const Value t113326[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113326, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113324, NM(116), SITE(74535), t113325, uint32_t(3)); }); });
(void)({ const Value t113327[] = {P15_56472, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7067), Value(true), Value(3.0), TX(6943)}; call(G.lam_7223, undefined, t113327, uint32_t(6)); });
(void)({ const Value t113328 = P15_56472; ({ const Value t113329[] = {TX(287), ({ const Value t113330[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113330, uint32_t(5)); })}; invoke(t113328, NM(133), SITE(74536), t113329, uint32_t(2)); }); });
(void)({ const Value t113331 = P15_56472; ({ const Value t113332[] = {({ const Value t113333[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113333, uint32_t(5)); }), TX(6943)}; invoke(t113331, NM(129), SITE(74537), t113332, uint32_t(2)); }); });
return undefined;
}
// lamps 14084
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56596 = c[0]; 
(void)({ const Value t113918 = P16_56596; ({ const Value t113919[] = {({ const Value t113920[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t113920, uint32_t(5)); }), TX(119)}; invoke(t113918, NM(129), SITE(74713), t113919, uint32_t(2)); }); });
for (Walk t113921(listed({Value(82.0), Value(102.0)})); t113921.next();) { Value x_56597 = t113921.now();
(void)f96(P16_56596, TX(117), x_56597, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t113922 = P16_56596; ({ const Value t113923[] = {TX(143), ({ const Value t113924[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t113924, uint32_t(5)); })}; invoke(t113922, NM(133), SITE(74714), t113923, uint32_t(2)); }); });
return undefined;
}
// ustape 14301
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56641 = c[0]; Value x_56642 = c[1]; Value y02_56643 = c[2]; Value y12_56644 = c[3]; 
{ double q2_56645 = 0.0;
for (; ({ double t114135 = q2_56645; (t114135 < (num(x_56642) - 14.0)); }); (void)(q2_56645 = (q2_56645 + 30.0))) {
{
(void)({ const Value t114136 = P15_56641; ({ const Value t114137[] = {({ const Value t114138[] = {Value(({ double t114139 = q2_56645; (t114139 + (truthy(q2_56645) ? 0.0 : 1.0)); })), y02_56643, Value((q2_56645 + 15.0)), add(y02_56643, Value(5.0))}; call(G.bx3_445, undefined, t114138, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114136, NM(129), SITE(74786), t114137, uint32_t(2)); }); });
(void)({ const Value t114140 = P15_56641; ({ const Value t114141[] = {({ const Value t114142[] = {Value((q2_56645 + 15.0)), y02_56643, Value(Jmin((q2_56645 + 30.0), num(x_56642))), add(y02_56643, Value(5.0))}; call(G.bx3_445, undefined, t114142, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114140, NM(129), SITE(74787), t114141, uint32_t(2)); }); });
}
} }
(void)({ const Value t114143 = P15_56641; ({ const Value t114144[] = {({ const Value t114145[] = {Value((num(x_56642) - 26.0)), Value((num(y12_56644) - 5.0)), x_56642, y12_56644}; call(G.bx3_445, undefined, t114145, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114143, NM(129), SITE(74788), t114144, uint32_t(3)); }); });
(void)({ const Value t114146 = P15_56641; ({ const Value t114147[] = {({ const Value t114148[] = {Value((num(x_56642) - 5.0)), Value((num(y12_56644) - 28.0)), x_56642, Value((num(y12_56644) - 5.0))}; call(G.bx3_445, undefined, t114148, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114146, NM(129), SITE(74789), t114147, uint32_t(3)); }); });
return undefined;
}
// rear 15148
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56828 = c[0]; 
(void)({ const Value t115173 = P15_56828; ({ const Value t115174[] = {TX(7176), Value(2.4), TX(119), Value(1.0)}; invoke(t115173, NM(117), SITE(75144), t115174, uint32_t(4)); }); });
if (truthy(get(get(P15_56828, NM(171), SITE(75145)), NM(172), SITE(75146)))) {
(void)({ const Value t115175 = P15_56828; ({ const Value t115176[] = {TX(7177), Value(3.0), TX(165), Value(1.0)}; invoke(t115175, NM(117), SITE(75147), t115176, uint32_t(4)); }); });
}
(void)({ const Value t115177[] = {P15_56828, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115177, uint32_t(4)); });
(void)({ const Value t115178 = P15_56828; ({ const Value t115179[] = {TX(7178), Value(1.8), TX(165), Value(1.0)}; invoke(t115178, NM(128), SITE(75148), t115179, uint32_t(4)); }); });
(void)({ const Value t115180 = P15_56828; ({ const Value t115181[] = {({ const Value t115182[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115182, uint32_t(5)); }), TX(128)}; invoke(t115180, NM(129), SITE(75149), t115181, uint32_t(2)); }); });
Value sk_56829 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115183 = P15_56828; ({ const Value t115184[] = {({ const Value t115185[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115185, uint32_t(5)); }), TX(119)}; invoke(t115183, NM(116), SITE(75150), t115184, uint32_t(2)); }); });
(void)({ const Value t115186 = P15_56828; ({ const Value t115187[] = {({ const Value t115188[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115188, uint32_t(5)); }), TX(119)}; invoke(t115186, NM(116), SITE(75151), t115187, uint32_t(2)); }); });
if (!truthy(({ const Value t115189 = P15_56828; invoke(t115189, NM(200), SITE(75152), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115190 = P15_56828; ({ const Value t115191[] = {TX(7179), Value(10.4), sk_56829, Value(1.0)}; invoke(t115190, NM(117), SITE(75153), t115191, uint32_t(4)); }); });
(void)({ const Value t115192 = P15_56828; ({ const Value t115193[] = {TX(7180), Value(10.4), sk_56829, Value(1.0)}; invoke(t115192, NM(117), SITE(75154), t115193, uint32_t(4)); }); });
(void)({ const Value t115194 = P15_56828; ({ const Value t115195[] = {TX(7181), Value(3.0), TX(70), Value(0.16)}; invoke(t115194, NM(117), SITE(75155), t115195, uint32_t(4)); }); });
(void)({ const Value t115196 = P15_56828; ({ const Value t115197[] = {TX(7182), Value(3.0), TX(70), Value(0.16)}; invoke(t115196, NM(117), SITE(75156), t115197, uint32_t(4)); }); });
(void)({ const Value t115198 = P15_56828; ({ const Value t115199[] = {({ const Value t115200[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115200, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115198, NM(116), SITE(75157), t115199, uint32_t(2)); }); });
(void)({ const Value t115201 = P15_56828; ({ const Value t115202[] = {({ const Value t115203[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115203, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115201, NM(116), SITE(75158), t115202, uint32_t(2)); }); });
Value h4_56830 = ({ const Value t115204[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115204, uint32_t(4)); });
(void)({ const Value t115205 = P15_56828; ({ const Value t115206[] = {h4_56830, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115205, NM(116), SITE(75159), t115206, uint32_t(2)); }); });
(void)({ const Value t115207 = P15_56828; ({ const Value t115208[] = {TX(7183), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115207, NM(128), SITE(75160), t115208, uint32_t(4)); }); });
}
}
(void)({ const Value t115209 = P15_56828; ({ const Value t115210[] = {({ const Value t115211[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115211, uint32_t(5)); }), TX(119)}; invoke(t115209, NM(116), SITE(75161), t115210, uint32_t(2)); }); });
(void)({ const Value t115212[] = {P15_56828, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_56829}; call(G.arm_550, undefined, t115212, uint32_t(7)); });
(void)({ const Value t115213[] = {P15_56828, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115213, uint32_t(6)); });
if (!truthy(get(get(P15_56828, NM(171), SITE(75162)), NM(172), SITE(75163)))) {
{
(void)({ const Value t115214 = P15_56828; ({ const Value t115215[] = {({ const Value t115216[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115216, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115214, NM(116), SITE(75164), t115215, uint32_t(3)); }); });
(void)({ const Value t115217 = P15_56828; ({ const Value t115218[] = {TX(7184), Value(0.6), TX(70), Value(0.4)}; invoke(t115217, NM(117), SITE(75165), t115218, uint32_t(4)); }); });
}
}
(void)({ const Value t115219 = P15_56828; ({ const Value t115220[] = {TX(287), ({ const Value t115221[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115221, uint32_t(5)); })}; invoke(t115219, NM(133), SITE(75166), t115220, uint32_t(2)); }); });
if (!truthy(get(get(P15_56828, NM(171), SITE(75167)), NM(172), SITE(75168)))) {
(void)({ const Value t115222 = P15_56828; ({ const Value t115223[] = {({ const Value t115224[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115224, uint32_t(5)); }), sk_56829}; invoke(t115222, NM(116), SITE(75169), t115223, uint32_t(2)); }); });
}
(void)f141(P15_56828, 157.0, 0.0);
return undefined;
}
// front 17085
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57233 = c[0]; 
Value B14_57234 = ({ const Value t118097[] = {G.S46_591, TX(7665)}; call(G.hull_578, undefined, t118097, uint32_t(2)); });
(void)({ const Value t118098 = P15_57233; ({ const Value t118099[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118098, NM(150), SITE(76139), t118099, uint32_t(3)); }); });
(void)({ const Value t118100 = P15_57233; ({ const Value t118101[] = {({ const Value t118102[] = {TX(7666)}; call(G.m_577, undefined, t118102, uint32_t(1)); }), TX(70)}; invoke(t118100, NM(116), SITE(76140), t118101, uint32_t(2)); }); });
(void)({ const Value t118103 = P15_57233; ({ const Value t118104[] = {B14_57234}; invoke(t118103, NM(116), SITE(76141), t118104, uint32_t(1)); }); });
(void)({ const Value t118105[] = {P15_57233, B14_57234, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118105, uint32_t(6)); });
(void)({ const Value t118106[] = {P15_57233, B14_57234, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118106, uint32_t(6)); });
(void)({ const Value t118107 = P15_57233; ({ const Value t118108[] = {({ const Value t118109[] = {TX(7667)}; call(G.m_577, undefined, t118109, uint32_t(1)); }), TX(70)}; invoke(t118107, NM(116), SITE(76142), t118108, uint32_t(2)); }); });
(void)({ const Value t118110 = P15_57233; ({ const Value t118111[] = {({ const Value t118112[] = {TX(7668)}; call(G.m_577, undefined, t118112, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118110, NM(127), SITE(76143), t118111, uint32_t(4)); }); });
(void)({ const Value t118113 = P15_57233; ({ const Value t118114[] = {({ const Value t118115[] = {TX(7669)}; call(G.s_576, undefined, t118115, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118113, NM(128), SITE(76144), t118114, uint32_t(4)); }); });
(void)({ const Value t118116 = P15_57233; ({ const Value t118117[] = {({ const Value t118118[] = {TX(7670)}; call(G.s_576, undefined, t118118, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118116, NM(117), SITE(76145), t118117, uint32_t(4)); }); });
(void)({ const Value t118119 = P15_57233; ({ const Value t118120[] = {({ const Value t118121[] = {TX(7671)}; call(G.s_576, undefined, t118121, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118119, NM(117), SITE(76146), t118120, uint32_t(4)); }); });
Value K2_57235 = ({ const Value t118122[] = {TX(7672)}; call(G.m_577, undefined, t118122, uint32_t(1)); });
(void)({ const Value t118123 = P15_57233; ({ const Value t118124[] = {K2_57235, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118123, NM(127), SITE(76147), t118124, uint32_t(4)); }); });
(void)({ const Value t118125 = P15_57233; ({ const Value t118126[] = {({ const Value t118127[] = {TX(7673)}; call(G.s_576, undefined, t118127, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118125, NM(117), SITE(76148), t118126, uint32_t(4)); }); });
(void)({ const Value t118128 = P15_57233; ({ const Value t118129[] = {({ const Value t118130[] = {TX(7674)}; call(G.s_576, undefined, t118130, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118128, NM(117), SITE(76149), t118129, uint32_t(4)); }); });
(void)({ const Value t118131 = P15_57233; ({ const Value t118132[] = {({ const Value t118133[] = {TX(7675)}; call(G.s_576, undefined, t118133, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118131, NM(135), SITE(76150), t118132, uint32_t(4)); }); });
(void)({ const Value t118134 = P15_57233; ({ const Value t118135[] = {({ const Value t118136[] = {TX(7676)}; call(G.s_576, undefined, t118136, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118134, NM(128), SITE(76151), t118135, uint32_t(4)); }); });
(void)({ const Value t118137 = P15_57233; ({ const Value t118138[] = {({ const Value t118139[] = {TX(7677)}; call(G.s_576, undefined, t118139, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118137, NM(135), SITE(76152), t118138, uint32_t(4)); }); });
Value L5_57236 = TX(7678);
(void)({ const Value t118140 = P15_57233; ({ const Value t118141[] = {({ const Value t118142[] = {L5_57236}; call(G.s_576, undefined, t118142, uint32_t(1)); }), TX(70)}; invoke(t118140, NM(129), SITE(76153), t118141, uint32_t(2)); }); });
(void)({ const Value t118143 = P15_57233; ({ const Value t118144[] = {({ const Value t118145[] = {TX(7679)}; call(G.s_576, undefined, t118145, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118143, NM(129), SITE(76154), t118144, uint32_t(2)); }); });
(void)({ const Value t118146 = P15_57233; ({ const Value t118147[] = {({ const Value t118148[] = {TX(7679)}; call(G.s_576, undefined, t118148, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118146, NM(135), SITE(76155), t118147, uint32_t(4)); }); });
(void)({ const Value t118149 = P15_57233; ({ const Value t118150[] = {({ const Value t118151[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118151, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118149, NM(129), SITE(76156), t118150, uint32_t(2)); }); });
(void)({ const Value t118152 = P15_57233; ({ const Value t118153[] = {({ const Value t118154[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118154, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118152, NM(128), SITE(76157), t118153, uint32_t(4)); }); });
(void)({ const Value t118155 = P15_57233; ({ const Value t118156[] = {TX(117), ({ const Value t118157[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118157, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118155, NM(133), SITE(76158), t118156, uint32_t(3)); }); });
(void)({ const Value t118158 = P15_57233; ({ const Value t118159[] = {({ const Value t118160[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118160, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118158, NM(135), SITE(76159), t118159, uint32_t(4)); }); });
for (Walk t118161(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118161.next();) { const Value t118162 = listOf(t118161.now()); Value x_57241 = element(t118162, 0.0); Value y_57242 = element(t118162, 1.0); Value r4_57243 = element(t118162, 2.0);
{
(void)({ const Value t118163 = P15_57233; ({ const Value t118164[] = {({ const Value t118165[] = {glue({Value((num(x_57241) - num(r4_57243))), TX(1), Value((num(y_57242) - 2.6)), TX(7301), add(x_57241, r4_57243), TX(1), Value((num(y_57242) - 2.0)), TX(7301), Value((num(add(x_57241, r4_57243)) - 0.3)), TX(1), add(y_57242, Value(1.6)), TX(67), x_57241, TX(1), Value((num(add(y_57242, r4_57243)) - 0.4)), TX(67), Value(((num(x_57241) - num(r4_57243)) + 0.4)), TX(1), add(y_57242, Value(0.8)), TX(7607)})}; call(G.s_576, undefined, t118165, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118163, NM(129), SITE(76160), t118164, uint32_t(2)); }); });
(void)({ const Value t118166 = P15_57233; ({ const Value t118167[] = {TX(117), ({ const Value t118168[] = {glue({Value(((num(x_57241) - num(r4_57243)) + 1.2)), TX(1), Value((num(y_57242) - 1.8)), TX(7301), Value((num(add(x_57241, r4_57243)) - 1.2)), TX(1), Value((num(y_57242) - 1.4)), TX(7301), Value((num(add(x_57241, r4_57243)) - 1.4)), TX(1), add(y_57242, Value(1.0)), TX(67), x_57241, TX(1), Value((num(add(y_57242, r4_57243)) - 1.5)), TX(67), Value(((num(x_57241) - num(r4_57243)) + 1.5)), TX(1), add(y_57242, Value(0.4)), TX(7607)})}; call(G.s_576, undefined, t118168, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118166, NM(133), SITE(76161), t118167, uint32_t(3)); }); });
(void)({ const Value t118169 = P15_57233; ({ const Value t118170[] = {glue({TX(89), x_57241, TX(1), Value((num(y_57242) - 2.0)), TX(7680), add(y_57242, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118169, NM(128), SITE(76162), t118170, uint32_t(4)); }); });
}
}
(void)({ const Value t118171 = P15_57233; ({ const Value t118172[] = {TX(143), ({ const Value t118173[] = {TX(7681)}; call(G.s_576, undefined, t118173, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118171, NM(133), SITE(76163), t118172, uint32_t(3)); }); });
(void)({ const Value t118174 = P15_57233; ({ const Value t118175[] = {TX(7016), ({ const Value t118176[] = {TX(7682)}; call(G.s_576, undefined, t118176, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118174, NM(133), SITE(76164), t118175, uint32_t(3)); }); });
(void)({ const Value t118177 = P15_57233; ({ const Value t118178[] = {({ const Value t118179[] = {L5_57236}; call(G.s_576, undefined, t118179, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118177, NM(128), SITE(76165), t118178, uint32_t(4)); }); });
Value M7_57237 = TX(7683);
(void)({ const Value t118180 = P15_57233; ({ const Value t118181[] = {({ const Value t118182[] = {M7_57237}; call(G.s_576, undefined, t118182, uint32_t(1)); }), TX(70)}; invoke(t118180, NM(129), SITE(76166), t118181, uint32_t(2)); }); });
(void)({ const Value t118183 = P15_57233; ({ const Value t118184[] = {({ const Value t118185[] = {M7_57237}; call(G.s_576, undefined, t118185, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118183, NM(135), SITE(76167), t118184, uint32_t(4)); }); });
(void)({ const Value t118186 = P15_57233; ({ const Value t118187[] = {({ const Value t118188[] = {M7_57237}; call(G.s_576, undefined, t118188, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118186, NM(128), SITE(76168), t118187, uint32_t(4)); }); });
(void)({ const Value t118189 = P15_57233; ({ const Value t118190[] = {({ const Value t118191[] = {TX(7684)}; call(G.s_576, undefined, t118191, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118189, NM(128), SITE(76169), t118190, uint32_t(4)); }); });
{ double y_57244 = 26.0;
for (; (y_57244 < 46.0); (void)(y_57244 = (y_57244 + 2.0))) {
(void)({ const Value t118193 = P15_57233; ({ const Value t118194[] = {glue({TX(89), ({ const Value t118195[] = {Value((46.0 + ((y_57244 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118195, uint32_t(1)); }), TX(1), Value(y_57244), TX(69), ({ const Value t118196[] = {Value((80.0 + Jmin(7.0, ((y_57244 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118196, uint32_t(1)); }), TX(1), ({ const Value t118197[] = {Value((y_57244 + 2.2))}; call(G.n2_574, undefined, t118197, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118193, NM(128), SITE(76170), t118194, uint32_t(4)); }); });
} }
{ double x_57245 = 48.0;
for (; (x_57245 < 84.0); (void)(x_57245 = (x_57245 + 2.6))) {
(void)({ const Value t118199 = P15_57233; ({ const Value t118200[] = {glue({TX(89), Value(x_57245), TX(1), ({ const Value t118201[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57245)) * 0.9)))}; call(G.n2_574, undefined, t118201, uint32_t(1)); }), TX(69), ({ const Value t118202[] = {Value((x_57245 + 1.0))}; call(G.n2_574, undefined, t118202, uint32_t(1)); }), TX(1), ({ const Value t118203[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57245)) * 2.0)))}; call(G.n2_574, undefined, t118203, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118199, NM(128), SITE(76171), t118200, uint32_t(4)); }); });
} }
for (Walk t118204(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118204.next();) { const Value t118205 = listOf(t118204.now()); Value a2_57246 = element(t118205, 0.0); Value b_57247 = element(t118205, 1.0); Value c2_57248 = element(t118205, 2.0); Value d_57249 = element(t118205, 3.0);
{
(void)({ const Value t118206 = P15_57233; ({ const Value t118207[] = {({ const Value t118208[] = {glue({a2_57246, TX(1), b_57247, TX(7301), Value((num(add(a2_57246, c2_57248)) / 2.0)), TX(1), Value((({ double t118209 = (num(b_57247) * 0.25); (t118209 + (num(d_57249) * 0.75)); }) - 0.2)), TX(67), c2_57248, TX(1), d_57249, TX(7301), Value((num(c2_57248) - 0.3)), TX(1), Value((num(d_57249) - 2.4)), TX(7301), Value((num(add(a2_57246, c2_57248)) / 2.0)), TX(1), Value((({ double t118210 = (num(b_57247) * 0.25); (t118210 + (num(d_57249) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57246) - 0.9)), TX(1), Value((num(b_57247) - 2.2)), TX(7302)})}; call(G.s_576, undefined, t118208, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118206, NM(129), SITE(76172), t118207, uint32_t(2)); }); });
(void)({ const Value t118211 = P15_57233; ({ const Value t118212[] = {({ const Value t118213[] = {glue({a2_57246, TX(1), b_57247, TX(7301), Value((num(add(a2_57246, c2_57248)) / 2.0)), TX(1), Value((({ double t118214 = (num(b_57247) * 0.25); (t118214 + (num(d_57249) * 0.75)); }) - 0.2)), TX(67), c2_57248, TX(1), d_57249, TX(253)})}; call(G.s_576, undefined, t118213, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118211, NM(128), SITE(76173), t118212, uint32_t(4)); }); });
}
}
Value F6_57238 = ({ const Value t118215[] = {TX(7685)}; call(G.m_577, undefined, t118215, uint32_t(1)); }); Value I2_57239 = ({ const Value t118216[] = {TX(7686)}; call(G.m_577, undefined, t118216, uint32_t(1)); });
(void)({ const Value t118217 = P15_57233; ({ const Value t118218[] = {F6_57238, TX(116)}; invoke(t118217, NM(116), SITE(76174), t118218, uint32_t(2)); }); });
(void)({ const Value t118219 = P15_57233; ({ const Value t118220[] = {F6_57238, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118219, NM(127), SITE(76175), t118220, uint32_t(4)); }); });
(void)({ const Value t118221 = P15_57233; ({ const Value t118222[] = {F6_57238, Value(0.4), TX(123), Value(0.8)}; invoke(t118221, NM(117), SITE(76176), t118222, uint32_t(4)); }); });
(void)({ const Value t118223 = P15_57233; ({ const Value t118224[] = {I2_57239, TX(70)}; invoke(t118223, NM(116), SITE(76177), t118224, uint32_t(2)); }); });
(void)({ const Value t118225 = P15_57233; ({ const Value t118226[] = {I2_57239, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118225, NM(127), SITE(76178), t118226, uint32_t(4)); }); });
for (Walk t118227(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118227.next();) { Value y_57250 = t118227.now();
(void)({ const Value t118228 = P15_57233; ({ const Value t118229[] = {glue({TX(89), ({ const Value t118230[] = {Value((-(38.0 + ((num(y_57250) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118230, uint32_t(1)); }), TX(1), y_57250, TX(7337), ({ const Value t118231[] = {Value((38.0 + ((num(y_57250) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118231, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118228, NM(117), SITE(76179), t118229, uint32_t(4)); }); });
}
(void)({ const Value t118232 = P15_57233; ({ const Value t118233[] = {({ const Value t118234[] = {TX(7687)}; call(G.m_577, undefined, t118234, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118232, NM(116), SITE(76180), t118233, uint32_t(2)); }); });
(void)({ const Value t118235 = P15_57233; ({ const Value t118236[] = {({ const Value t118237[] = {TX(7687)}; call(G.m_577, undefined, t118237, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118235, NM(127), SITE(76181), t118236, uint32_t(4)); }); });
for (Walk t118238(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118238.next();) { const Value t118239 = listOf(t118238.now()); Value y_57251 = element(t118239, 0.0); Value w_57252 = element(t118239, 1.0);
{
(void)({ const Value t118240 = P15_57233; ({ const Value t118241[] = {glue({TX(89), Value((-num(w_57252))), TX(1), y_57251, TX(7337), w_57252}), Value(0.9), TX(116), Value(1.0)}; invoke(t118240, NM(117), SITE(76182), t118241, uint32_t(4)); }); });
(void)({ const Value t118242 = P15_57233; ({ const Value t118243[] = {glue({TX(89), Value((-num(w_57252))), TX(1), Value((num(y_57251) - 0.55)), TX(7337), w_57252}), Value(0.35), TX(70), Value(0.7)}; invoke(t118242, NM(117), SITE(76183), t118243, uint32_t(4)); }); });
}
}
for (Walk t118244(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118244.next();) { const Value t118245 = listOf(t118244.now()); Value a2_57253 = element(t118245, 0.0); Value b_57254 = element(t118245, 1.0);
for (Walk t118246(listed({Value(7.2), Value(21.8), Value(36.2)})); t118246.next();) { Value x_57255 = t118246.now();
{

(void)({ const Value t118247 = P15_57233; ({ const Value t118248[] = {glue({TX(89), f8483(a2_57253, x_57255), TX(1), a2_57253, TX(69), f8483(b_57254, x_57255), TX(1), b_57254}), Value(0.75), TX(116), Value(0.95)}; invoke(t118247, NM(128), SITE(76184), t118248, uint32_t(4)); }); });
(void)({ const Value t118249 = P15_57233; ({ const Value t118250[] = {glue({TX(89), add(f8483(a2_57253, x_57255), Value(0.5)), TX(1), a2_57253, TX(69), add(f8483(b_57254, x_57255), Value(0.5)), TX(1), b_57254}), Value(0.3), TX(70), Value(0.7)}; invoke(t118249, NM(128), SITE(76185), t118250, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118251 = P15_57233; ({ const Value t118252[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118251, NM(136), SITE(76186), t118252, uint32_t(4)); }); });
(void)({ const Value t118253[] = {P15_57233, B14_57234, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118253, uint32_t(6)); });
Value U2_57240 = ({ const Value t118254[] = {TX(7688)}; call(G.m_577, undefined, t118254, uint32_t(1)); });
(void)({ const Value t118255 = P15_57233; ({ const Value t118256[] = {U2_57240, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118255, NM(116), SITE(76187), t118256, uint32_t(2)); }); });
(void)({ const Value t118257 = P15_57233; ({ const Value t118258[] = {U2_57240, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118257, NM(127), SITE(76188), t118258, uint32_t(4)); }); });
(void)({ const Value t118259 = P15_57233; ({ const Value t118260[] = {({ const Value t118261[] = {TX(7689)}; call(G.s_576, undefined, t118261, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118259, NM(117), SITE(76189), t118260, uint32_t(4)); }); });
for (Walk t118262(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118262.next();) { const Value t118263 = listOf(t118262.now()); Value x_57258 = element(t118263, 0.0); Value y_57259 = element(t118263, 1.0);
(void)({ const Value t118264 = P15_57233; ({ const Value t118265[] = {({ const Value t118266[] = {x_57258, y_57259, Value(0.9)}; call(G.ring_579, undefined, t118266, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118264, NM(128), SITE(76190), t118265, uint32_t(4)); }); });
}
return undefined;
}
// ease2 19244
Value w8535(const Call& c) { (void)c;     Value v_57633 = c[0]; 
(void)(v_57633 = (less(v_57633, Value(0.0), 0) ? Value(0.0) : (less(v_57633, Value(1.0), 1) ? Value(1.0) : v_57633)));
return Value(({ double t120884 = ({ Value t120883 = v_57633; (num(t120883) * num(v_57633)); }); (t120884 * (3.0 - (2.0 * num(v_57633)))); }));
}
// function 23382
Value w8625(const Call& c) { (void)c;   const Value q2_57884 = c.fn->held_()[0]; const Value k_57893 = c.fn->held_()[1];  Value d_57900 = c[0]; Value i_57901 = c[1]; 
return Value((({ Value t121439 = element(element(q2_57884, add(i_57901, Value(1.0))), k_57893); (num(t121439) - num(element(element(q2_57884, i_57901), k_57893))); }) / num(d_57900)));
}
// tube4 25502
Value w8721(const Call& c) { (void)c;     Value P15_58209 = c[0]; Value d_58210 = c[1]; Value w_58211 = c[2]; Value col_58212 = c[3]; Value t121987 = c[4]; if (t121987.undef()) t121987 = Value(0.35); Value a2_58213 = t121987; 
(void)({ const Value t121988 = P15_58209; ({ const Value t121989[] = {d_58210, add(w_58211, Value(0.5)), TX(70), Value(0.6)}; invoke(t121988, NM(128), SITE(77715), t121989, uint32_t(4)); }); });
(void)({ const Value t121990 = P15_58209; ({ const Value t121991[] = {d_58210, w_58211, col_58212, Value(1.0)}; invoke(t121990, NM(128), SITE(77716), t121991, uint32_t(4)); }); });
(void)({ const Value t121992 = P15_58209; ({ const Value t121993[] = {d_58210, Value((num(w_58211) * 0.3)), TX(92), a2_58213}; invoke(t121992, NM(128), SITE(77717), t121993, uint32_t(4)); }); });
return undefined;
}
// draw 25965
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58301 = c[0]; 
Value c2_58302 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t122987[] = {P15_58301, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t122987, uint32_t(3)); });
for (Walk t122988(listed({Value((-1.0)), Value(1.0)})); t122988.next();) { Value k_58303 = t122988.now();
(void)({ const Value t122989[] = {P15_58301, listed({listed({Value((num(k_58303) * 5.0)), Value(0.6)}), listed({Value((num(k_58303) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58302}; call(G.spoke2_749, undefined, t122989, uint32_t(5)); });
}
(void)({ const Value t122990[] = {P15_58301, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58302}; call(G.spoke2_749, undefined, t122990, uint32_t(5)); });
(void)({ const Value t122991[] = {P15_58301, Value(18.2), Value(3.5), c2_58302}; call(G.rim_748, undefined, t122991, uint32_t(4)); });
(void)({ const Value t122992 = P15_58301; ({ const Value t122993[] = {({ const Value t122994[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t122994, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t122992, NM(117), SITE(78046), t122993, uint32_t(4)); }); });
(void)({ const Value t122995 = P15_58301; ({ const Value t122996[] = {({ const Value t122997[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t122997, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t122995, NM(116), SITE(78047), t122996, uint32_t(2)); }); });
(void)({ const Value t122998 = P15_58301; ({ const Value t122999[] = {({ const Value t123000[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123000, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122998, NM(117), SITE(78048), t122999, uint32_t(4)); }); });
(void)({ const Value t123001 = P15_58301; ({ const Value t123002[] = {({ const Value t123003[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123003, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123001, NM(127), SITE(78049), t123002, uint32_t(4)); }); });
(void)({ const Value t123004 = P15_58301; ({ const Value t123005[] = {({ const Value t123006[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123006, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123004, NM(116), SITE(78050), t123005, uint32_t(2)); }); });
(void)({ const Value t123007 = P15_58301; ({ const Value t123008[] = {({ const Value t123009[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123009, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123007, NM(117), SITE(78051), t123008, uint32_t(4)); }); });
{ double i_58304 = 0.0;
for (; (i_58304 < 6.0); (i_58304 = (i_58304 + 1.0))) {
{
double a2_58305 = (((i_58304 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123011 = P15_58301; ({ const Value t123012[] = {({ const Value t123013[] = {({ const Value t123014[] = {Value((std::cos(a2_58305) * 7.3))}; call(G.R_733, undefined, t123014, uint32_t(1)); }), ({ const Value t123015[] = {Value((0.4 + (std::sin(a2_58305) * 5.4)))}; call(G.R_733, undefined, t123015, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123013, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123011, NM(116), SITE(78052), t123012, uint32_t(2)); }); });
}
} }
return undefined;
}
// front 27705
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58671 = c[0]; 
(void)({ const Value t126062[] = {P15_58671, glue({TX(8906)})}; call(G.draw_786, undefined, t126062, uint32_t(2)); });
{ double y_58672 = 44.0;
for (; (y_58672 < 63.0); (void)(y_58672 = (y_58672 + 2.0))) {
(void)({ const Value t126064 = P15_58671; ({ const Value t126065[] = {glue({TX(8178), Value(y_58672), TX(8907)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126064, NM(128), SITE(79120), t126065, uint32_t(4)); }); });
} }
(void)({ const Value t126066 = P15_58671; ({ const Value t126067[] = {({ const Value t126068[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126068, uint32_t(3)); }), TX(116)}; invoke(t126066, NM(116), SITE(79121), t126067, uint32_t(2)); }); });
(void)({ const Value t126069 = P15_58671; ({ const Value t126070[] = {({ const Value t126071[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126071, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126069, NM(117), SITE(79122), t126070, uint32_t(4)); }); });
(void)({ const Value t126072[] = {P15_58671, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126072, uint32_t(4)); });
(void)({ const Value t126073 = P15_58671; ({ const Value t126074[] = {TX(8908), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126073, NM(128), SITE(79123), t126074, uint32_t(4)); }); });
(void)({ const Value t126075[] = {P15_58671, glue({TX(8909)})}; call(G.draw_786, undefined, t126075, uint32_t(2)); });
(void)({ const Value t126076 = P15_58671; ({ const Value t126077[] = {({ const Value t126078[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126078, uint32_t(3)); }), TX(116)}; invoke(t126076, NM(116), SITE(79124), t126077, uint32_t(2)); }); });
(void)({ const Value t126079 = P15_58671; ({ const Value t126080[] = {({ const Value t126081[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126081, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126079, NM(127), SITE(79125), t126080, uint32_t(4)); }); });
(void)({ const Value t126082 = P15_58671; ({ const Value t126083[] = {({ const Value t126084[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126084, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126082, NM(117), SITE(79126), t126083, uint32_t(4)); }); });
(void)({ const Value t126085 = P15_58671; ({ const Value t126086[] = {TX(117), TX(8910), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126085, NM(133), SITE(79127), t126086, uint32_t(3)); }); });
(void)({ const Value t126087 = P15_58671; ({ const Value t126088[] = {({ const Value t126089[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126089, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126087, NM(127), SITE(79128), t126088, uint32_t(4)); }); });
for (Walk t126090(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126090.next();) { Value x_58673 = t126090.now();
(void)({ const Value t126091 = P15_58671; ({ const Value t126092[] = {glue({TX(89), x_58673, TX(1), ({ const Value t126093[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58673) * num(x_58673))))))}; call(G.R2_778, undefined, t126093, uint32_t(1)); }), TX(7680), ({ const Value t126094[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58673) * num(x_58673))))))}; call(G.R2_778, undefined, t126094, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126091, NM(117), SITE(79129), t126092, uint32_t(4)); }); });
}
(void)({ const Value t126095 = P15_58671; ({ const Value t126096[] = {({ const Value t126097[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126097, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126095, NM(127), SITE(79130), t126096, uint32_t(4)); }); });
return undefined;
}
// dash 30915
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59437 = c[0]; 
(void)({ const Value t131051 = P15_59437; ({ const Value t131052[] = {TX(9920), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131051, NM(116), SITE(81044), t131052, uint32_t(2)); }); });
Value s2_59438 = TX(9921);
(void)({ const Value t131053 = P15_59437; ({ const Value t131054[] = {s2_59438, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131053, NM(116), SITE(81045), t131054, uint32_t(2)); }); });
(void)({ const Value t131055 = P15_59437; ({ const Value t131056[] = {s2_59438, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131055, NM(127), SITE(81046), t131056, uint32_t(4)); }); });
(void)({ const Value t131057 = P15_59437; ({ const Value t131058[] = {TX(9922), Value(0.5), TX(70), Value(0.9)}; invoke(t131057, NM(117), SITE(81047), t131058, uint32_t(4)); }); });
(void)({ const Value t131059 = P15_59437; ({ const Value t131060[] = {({ const Value t131061[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131061, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131059, NM(116), SITE(81048), t131060, uint32_t(2)); }); });
{ double x_59441 = (-64.0);
for (; (x_59441 < (-33.0)); (void)(x_59441 = (x_59441 + 1.6))) {
(void)({ const Value t131063 = P15_59437; ({ const Value t131064[] = {glue({TX(89), Value(x_59441), TX(9923), Value(x_59441), TX(9924)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131063, NM(117), SITE(81049), t131064, uint32_t(4)); }); });
} }
(void)({ const Value t131065 = P15_59437; ({ const Value t131066[] = {({ const Value t131067[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131067, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131065, NM(116), SITE(81050), t131066, uint32_t(2)); }); });
{ double y_59442 = (-37.0);
for (; (y_59442 < (-30.6)); (void)(y_59442 = (y_59442 + 1.5))) {
(void)({ const Value t131069 = P15_59437; ({ const Value t131070[] = {glue({TX(9554), Value(y_59442), TX(9830), Value(y_59442)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131069, NM(117), SITE(81051), t131070, uint32_t(4)); }); });
} }
(void)({ const Value t131071 = P15_59437; ({ const Value t131072[] = {({ const Value t131073[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131073, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131071, NM(116), SITE(81052), t131072, uint32_t(2)); }); });
(void)({ const Value t131074 = P15_59437; ({ const Value t131075[] = {({ const Value t131076[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131076, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131074, NM(127), SITE(81053), t131075, uint32_t(4)); }); });
(void)({ const Value t131077 = P15_59437; ({ const Value t131078[] = {({ const Value t131079[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131079, uint32_t(5)); }), TX(70)}; invoke(t131077, NM(116), SITE(81054), t131078, uint32_t(2)); }); });
Value t_59439 = TX(9925);
(void)({ const Value t131080 = P15_59437; ({ const Value t131081[] = {t_59439, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131080, NM(116), SITE(81055), t131081, uint32_t(2)); }); });
(void)({ const Value t131082 = P15_59437; ({ const Value t131083[] = {t_59439, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131082, NM(117), SITE(81056), t131083, uint32_t(4)); }); });
Value f3_59440 = TX(9926);
(void)({ const Value t131084 = P15_59437; ({ const Value t131085[] = {f3_59440, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131084, NM(116), SITE(81057), t131085, uint32_t(2)); }); });
(void)({ const Value t131086 = P15_59437; ({ const Value t131087[] = {f3_59440, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131086, NM(127), SITE(81058), t131087, uint32_t(4)); }); });
(void)({ const Value t131088 = P15_59437; ({ const Value t131089[] = {f3_59440, Value(0.7), TX(152), Value(0.9)}; invoke(t131088, NM(117), SITE(81059), t131089, uint32_t(4)); }); });
(void)({ const Value t131090 = P15_59437; ({ const Value t131091[] = {({ const Value t131092[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131092, uint32_t(5)); }), TX(70)}; invoke(t131090, NM(116), SITE(81060), t131091, uint32_t(2)); }); });
for (Walk t131093(listed({Value(16.6), Value(18.6)})); t131093.next();) { Value x_59443 = t131093.now();
(void)({ const Value t131094 = P15_59437; ({ const Value t131095[] = {({ const Value t131096[] = {x_59443, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131096, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131094, NM(116), SITE(81061), t131095, uint32_t(2)); }); });
}
for (Walk t131097(listed({Value((-33.0)), Value((-36.8))})); t131097.next();) { Value y_59444 = t131097.now();
{
(void)({ const Value t131098 = P15_59437; ({ const Value t131099[] = {({ const Value t131100[] = {Value(15.9), y_59444, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131100, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131098, NM(116), SITE(81062), t131099, uint32_t(2)); }); });
(void)({ const Value t131101 = P15_59437; ({ const Value t131102[] = {({ const Value t131103[] = {Value(16.8), add(y_59444, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131103, uint32_t(5)); }), TX(152)}; invoke(t131101, NM(116), SITE(81063), t131102, uint32_t(2)); }); });
}
}
(void)({ const Value t131104 = P15_59437; ({ const Value t131105[] = {({ const Value t131106[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131106, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131104, NM(116), SITE(81064), t131105, uint32_t(2)); }); });
(void)({ const Value t131107 = P15_59437; ({ const Value t131108[] = {TX(9927), Value(1.2), TX(128), Value(1.0)}; invoke(t131107, NM(117), SITE(81065), t131108, uint32_t(4)); }); });
(void)({ const Value t131109 = P15_59437; ({ const Value t131110[] = {({ const Value t131111[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131111, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131109, NM(116), SITE(81066), t131110, uint32_t(2)); }); });
(void)({ const Value t131112 = P15_59437; ({ const Value t131113[] = {({ const Value t131114[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131114, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131112, NM(116), SITE(81067), t131113, uint32_t(3)); }); });
(void)({ const Value t131115[] = {P15_59437, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131115, uint32_t(5)); });
return undefined;
}
// H7 31927
Value f9012(double k_59728) { 
return glue({TX(89), Value(((-9.6) * k_59728)), TX(1), Value((65.4 + ((k_59728 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59728)), TX(1), Value((66.4 + ((k_59728 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59728)), TX(1), Value((66.4 + ((k_59728 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59728)), TX(1), Value((65.4 + ((k_59728 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59728)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59728)), TX(10269), Value((8.4 * k_59728)), TX(10270), Value((6.0 * k_59728)), TX(10271), Value((3.0 * k_59728)), TX(1), Value((52.6 - ((k_59728 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59728 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59728)), TX(1), Value((52.6 - ((k_59728 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59728)), TX(10271), Value(((-8.4) * k_59728)), TX(10270), Value(((-9.8) * k_59728)), TX(10269), Value(((-10.6) * k_59728)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59728)), TX(1), Value((65.4 + ((k_59728 - 1.0) * 4.0))), TX(91)});
}
// rear 32496
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59871 = c[0]; 
Value D11_59872 = ({ const Value t133706[] = {G.B40_880}; call(G.sym_803, undefined, t133706, uint32_t(1)); }); Value Q6_59873 = TX(10458);
(void)({ const Value t133707 = P15_59871; ({ const Value t133708[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133707, NM(150), SITE(82094), t133708, uint32_t(3)); }); });
(void)({ const Value t133709[] = {P15_59871, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133709, uint32_t(4)); });
(void)({ const Value t133710 = P15_59871; ({ const Value t133711[] = {({ const Value t133712[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133712, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t133710, NM(116), SITE(82095), t133711, uint32_t(2)); }); });
(void)({ const Value t133713 = P15_59871; ({ const Value t133714[] = {Q6_59873, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133713, NM(129), SITE(82096), t133714, uint32_t(2)); }); });
(void)({ const Value t133715 = P15_59871; ({ const Value t133716[] = {D11_59872}; invoke(t133715, NM(116), SITE(82097), t133716, uint32_t(1)); }); });
(void)({ const Value t133717[] = {P15_59871, D11_59872, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t133717, uint32_t(5)); });
(void)({ const Value t133718 = P15_59871; ({ const Value t133719[] = {Q6_59873, Value(0.3), TX(123), Value(0.7)}; invoke(t133718, NM(128), SITE(82098), t133719, uint32_t(4)); }); });
Value W9_59874 = TX(10459);
(void)({ const Value t133720 = P15_59871; ({ const Value t133721[] = {W9_59874, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t133720, NM(116), SITE(82099), t133721, uint32_t(2)); }); });
(void)({ const Value t133722 = P15_59871; ({ const Value t133723[] = {TX(10460), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t133722, NM(127), SITE(82100), t133723, uint32_t(4)); }); });
{ double y_59883 = 100.0;
for (; (y_59883 < 132.0); (void)(y_59883 = (y_59883 + 2.6))) {
(void)({ const Value t133725 = P15_59871; ({ const Value t133726[] = {glue({TX(89), Value(((-55.0) + ((y_59883 - 98.0) * 0.125))), TX(1), Value(y_59883), TX(69), Value((55.0 - ((y_59883 - 98.0) * 0.125))), TX(1), Value(y_59883)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t133725, NM(117), SITE(82101), t133726, uint32_t(4)); }); });
} }
(void)({ const Value t133727 = P15_59871; ({ const Value t133728[] = {W9_59874, Value(0.5), TX(123), Value(0.8)}; invoke(t133727, NM(117), SITE(82102), t133728, uint32_t(4)); }); });
(void)({ const Value t133729 = P15_59871; ({ const Value t133730[] = {TX(10461), Value(0.9), TX(70)}; invoke(t133729, NM(117), SITE(82103), t133730, uint32_t(3)); }); });
(void)({ const Value t133731 = P15_59871; ({ const Value t133732[] = {TX(10462), Value(0.6), TX(70), Value(0.9)}; invoke(t133731, NM(117), SITE(82104), t133732, uint32_t(4)); }); });
(void)({ const Value t133733 = P15_59871; ({ const Value t133734[] = {({ const Value t133735[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t133735, uint32_t(4)); }), TX(70)}; invoke(t133733, NM(116), SITE(82105), t133734, uint32_t(2)); }); });
Value G22_59875 = TX(10463);
(void)({ const Value t133736 = P15_59871; ({ const Value t133737[] = {G22_59875, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133736, NM(127), SITE(82106), t133737, uint32_t(4)); }); });
(void)({ const Value t133738 = P15_59871; ({ const Value t133739[] = {TX(10464), Value(0.5), TX(123), Value(0.8)}; invoke(t133738, NM(117), SITE(82107), t133739, uint32_t(4)); }); });
Value N8_59876 = TX(10465);
(void)({ const Value t133740 = P15_59871; ({ const Value t133741[] = {N8_59876, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t133740, NM(127), SITE(82108), t133741, uint32_t(4)); }); });
(void)({ const Value t133742 = P15_59871; ({ const Value t133743[] = {N8_59876, Value(0.35), TX(123), Value(0.5)}; invoke(t133742, NM(117), SITE(82109), t133743, uint32_t(4)); }); });
Value Y_59877 = TX(10466);
(void)({ const Value t133744 = P15_59871; ({ const Value t133745[] = {Y_59877, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t133744, NM(127), SITE(82110), t133745, uint32_t(4)); }); });
(void)({ const Value t133746 = P15_59871; ({ const Value t133747[] = {Y_59877, Value(0.4), TX(123), Value(0.6)}; invoke(t133746, NM(117), SITE(82111), t133747, uint32_t(4)); }); });
(void)({ const Value t133748 = P15_59871; ({ const Value t133749[] = {({ const Value t133750[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t133750, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t133748, NM(116), SITE(82112), t133749, uint32_t(3)); }); });
(void)({ const Value t133751 = P15_59871; ({ const Value t133752[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t133751, NM(136), SITE(82113), t133752, uint32_t(4)); }); });
(void)({ const Value t133753 = P15_59871; ({ const Value t133754[] = {({ const Value t133755[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133755, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133753, NM(116), SITE(82114), t133754, uint32_t(3)); }); });
(void)({ const Value t133756 = P15_59871; ({ const Value t133757[] = {({ const Value t133758[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133758, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133756, NM(116), SITE(82115), t133757, uint32_t(3)); }); });
(void)({ const Value t133759 = P15_59871; ({ const Value t133760[] = {({ const Value t133761[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133761, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133759, NM(116), SITE(82116), t133760, uint32_t(3)); }); });


Value L5_59880 = f9030(66.0, 136.4);
(void)({ const Value t133762 = P15_59871; ({ const Value t133763[] = {L5_59880, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t133762, NM(129), SITE(82117), t133763, uint32_t(2)); }); });
(void)({ const Value t133764 = P15_59871; ({ const Value t133765[] = {TX(60), f9030(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t133764, NM(133), SITE(82118), t133765, uint32_t(3)); }); });
(void)({ const Value t133766 = P15_59871; ({ const Value t133767[] = {TX(143), f9030(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t133766, NM(133), SITE(82119), t133767, uint32_t(3)); }); });
(void)({ const Value t133768 = P15_59871; ({ const Value t133769[] = {TX(144), f9030(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t133768, NM(133), SITE(82120), t133769, uint32_t(3)); }); });
(void)({ const Value t133770 = P15_59871; ({ const Value t133771[] = {TX(60), f9030(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t133770, NM(133), SITE(82121), t133771, uint32_t(3)); }); });
(void)({ const Value t133772 = P15_59871; ({ const Value t133773[] = {f9030(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t133772, NM(129), SITE(82122), t133773, uint32_t(2)); }); });
{ double y_59897 = 68.0;
for (; (y_59897 < 135.0); (void)(y_59897 = (y_59897 + 1.9))) {
(void)({ const Value t133775 = P15_59871; ({ const Value t133776[] = {glue({TX(89), add(f9029(y_59897, 0.0), Value(0.6)), TX(1), Value(y_59897), TX(69), Value((num(f9029(y_59897, 1.0)) - 0.6)), TX(1), Value(y_59897)}), Value(0.22), TX(70), Value(0.3)}; invoke(t133775, NM(128), SITE(82123), t133776, uint32_t(4)); }); });
} }
(void)({ const Value t133777 = P15_59871; ({ const Value t133778[] = {L5_59880, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t133777, NM(135), SITE(82124), t133778, uint32_t(4)); }); });
(void)({ const Value t133779 = P15_59871; ({ const Value t133780[] = {L5_59880, Value(0.5), TX(123), Value(0.85)}; invoke(t133779, NM(128), SITE(82125), t133780, uint32_t(4)); }); });
Value U2_59881 = TX(10467);
(void)({ const Value t133781 = P15_59871; ({ const Value t133782[] = {U2_59881, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133781, NM(116), SITE(82126), t133782, uint32_t(2)); }); });
(void)({ const Value t133783 = P15_59871; ({ const Value t133784[] = {U2_59881, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t133783, NM(127), SITE(82127), t133784, uint32_t(4)); }); });
(void)({ const Value t133785 = P15_59871; ({ const Value t133786[] = {U2_59881, Value(0.4), TX(123), Value(0.8)}; invoke(t133785, NM(117), SITE(82128), t133786, uint32_t(4)); }); });
(void)({ const Value t133787 = P15_59871; ({ const Value t133788[] = {TX(10468), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t133787, NM(127), SITE(82129), t133788, uint32_t(4)); }); });
(void)({ const Value t133789 = P15_59871; ({ const Value t133790[] = {TX(10469), Value(0.35), TX(123), Value(0.4)}; invoke(t133789, NM(117), SITE(82130), t133790, uint32_t(4)); }); });
(void)({ const Value t133791 = P15_59871; ({ const Value t133792[] = {TX(10470), Value(0.4), TX(123), Value(0.5)}; invoke(t133791, NM(117), SITE(82131), t133792, uint32_t(4)); }); });
(void)({ const Value t133793 = P15_59871; ({ const Value t133794[] = {({ const Value t133795[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t133795, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t133793, NM(116), SITE(82132), t133794, uint32_t(3)); }); });
(void)({ const Value t133796 = P15_59871; ({ const Value t133797[] = {({ const Value t133798[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t133798, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t133796, NM(116), SITE(82133), t133797, uint32_t(3)); }); });
(void)({ const Value t133799 = P15_59871; ({ const Value t133800[] = {TX(10471), Value(0.4), TX(123), Value(0.4)}; invoke(t133799, NM(128), SITE(82134), t133800, uint32_t(4)); }); });
(void)({ const Value t133801 = P15_59871; ({ const Value t133802[] = {TX(10472), TX(70)}; invoke(t133801, NM(116), SITE(82135), t133802, uint32_t(2)); }); });
(void)({ const Value t133803 = P15_59871; ({ const Value t133804[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t133803, NM(153), SITE(82136), t133804, uint32_t(5)); }); });
Value R6_59882 = TX(10473);
(void)({ const Value t133805 = P15_59871; ({ const Value t133806[] = {R6_59882}; invoke(t133805, NM(116), SITE(82137), t133806, uint32_t(1)); }); });
(void)({ const Value t133807 = P15_59871; ({ const Value t133808[] = {R6_59882, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t133807, NM(127), SITE(82138), t133808, uint32_t(4)); }); });
(void)({ const Value t133809 = P15_59871; ({ const Value t133810[] = {TX(10474), Value(0.5), TX(123), Value(0.8)}; invoke(t133809, NM(117), SITE(82139), t133810, uint32_t(4)); }); });
return undefined;
}
// bonnet 34362
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60309 = c[0]; 
Value d_60310 = ({ const Value t137251[] = {TX(11102)}; call(G.shut_739, undefined, t137251, uint32_t(1)); });
(void)({ const Value t137252 = P15_60309; ({ const Value t137253[] = {d_60310}; invoke(t137252, NM(116), SITE(83356), t137253, uint32_t(1)); }); });
(void)({ const Value t137254 = P15_60309; ({ const Value t137255[] = {d_60310, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137254, NM(127), SITE(83357), t137255, uint32_t(4)); }); });
(void)({ const Value t137256 = P15_60309; ({ const Value t137257[] = {({ const Value t137258[] = {TX(11103)}; call(G.run2_740, undefined, t137258, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137256, NM(117), SITE(83358), t137257, uint32_t(4)); }); });
(void)({ const Value t137259 = P15_60309; ({ const Value t137260[] = {({ const Value t137261[] = {TX(11104)}; call(G.run2_740, undefined, t137261, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137259, NM(117), SITE(83359), t137260, uint32_t(4)); }); });
return undefined;
}
// draw 35220
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60671 = c[0]; Value L5_60672 = c[1]; Value X_60673 = c[2]; 
(void)({ const Value t138800[] = {P15_60671, L5_60672, X_60673, made(SHAPE(1484), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t138800, uint32_t(4)); });
return undefined;
}
// draw 35368
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60773 = c[0]; Value L5_60774 = c[1]; Value X_60775 = c[2]; 
const Value t139040 = listOf(({ const Value t139039[] = {P15_60773, L5_60774, X_60775, made(SHAPE(1477), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap_926, undefined, t139039, uint32_t(4)); })); Value x_60776 = element(t139040, 0.0); Value y_60777 = element(t139040, 1.0);
(void)({ const Value t139041[] = {P15_60773, ({ const Value t139042[] = {Value((num(x_60776) * 0.44)), Value((num(L5_60774) * 0.2)), Value((num(x_60776) * 0.52)), Value((num(y_60777) - 4.0))}; call(G.two3_935, undefined, t139042, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139041, uint32_t(4)); });
(void)({ const Value t139043[] = {P15_60773, ({ const Value t139044[] = {Value((num(x_60776) * 0.47)), Value((num(L5_60774) * 0.2)), Value((num(x_60776) * 0.55)), Value((num(y_60777) - 4.0))}; call(G.two3_935, undefined, t139044, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139043, uint32_t(4)); });
Value q2_60778 = listed({Value((num(x_60776) * 0.22)), Value((num(L5_60774) * 0.16)), Value((num(x_60776) * 0.6)), Value((num(L5_60774) * 0.34))});
(void)({ const Value t139045[] = {P15_60773, Value((num(x_60776) * 0.6)), Value((num(x_60776) * 0.6)), Value((num(L5_60774) * 0.16)), Value((num(L5_60774) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139045, uint32_t(8)); });
(void)({ const Value t139046[] = {P15_60773, Value((num(x_60776) * 0.22)), Value((num(x_60776) * 0.22)), Value((num(L5_60774) * 0.16)), Value((num(L5_60774) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(1486), {Value(4.0), Value(4.0)})}; call(G.swell_923, undefined, t139046, uint32_t(8)); });
(void)({ const Value t139047[] = {P15_60773, Value((num(x_60776) * 0.48)), Value((num(x_60776) * 0.56)), Value((num(L5_60774) * 0.2)), Value((num(y_60777) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1481), {Value(30.0)})}; call(G.swell_923, undefined, t139047, uint32_t(8)); });
if (!truthy(get(get(P15_60773, NM(171), SITE(83924)), NM(655), SITE(83925)))) {
(void)({ const Value t139048 = P15_60773; ({ const Value t139049[] = {({ Arr* t139050 = array(2); spread(t139050, q2_60778); t139050->push(Value(3.0)); const Value t139050r = call(G.box6_932, undefined, t139050->a, uint32_t(t139050->n)); keep(t139050); t139050r; }), TX(70), Value(0.3)}; invoke(t139048, NM(129), SITE(83926), t139049, uint32_t(3)); }); });
}
(void)({ const Value t139051 = P15_60773; ({ const Value t139052[] = {({ Arr* t139053 = array(2); spread(t139053, q2_60778); t139053->push(Value(3.0)); const Value t139053r = call(G.box6_932, undefined, t139053->a, uint32_t(t139053->n)); keep(t139053); t139053r; }), Value(0.5), TX(70), Value(0.7)}; invoke(t139051, NM(128), SITE(83927), t139052, uint32_t(4)); }); });
(void)({ const Value t139054[] = {P15_60773, Value((num(x_60776) * 0.41)), Value((num(L5_60774) * 0.2)), Value((num(L5_60774) * 0.3)), Value((num(x_60776) * 0.13)), Value(4.0)}; call(G.slits_931, undefined, t139054, uint32_t(6)); });
return undefined;
}
// door 36731
Value w9312(const Call& c) { (void)c;     Value D11_61395 = c[0]; 
Value I2_61396 = TX(11487);
(void)({ const Value t141035 = D11_61395; ({ const Value t141036[] = {I2_61396, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141035, NM(116), SITE(84768), t141036, uint32_t(2)); }); });
(void)({ const Value t141037 = D11_61395; ({ const Value t141038[] = {I2_61396, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141037, NM(48), SITE(84769), t141038, uint32_t(4)); }); });
(void)({ const Value t141039 = D11_61395; ({ const Value t141040[] = {TX(11488), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141039, NM(127), SITE(84770), t141040, uint32_t(2)); }); });
(void)({ const Value t141041 = D11_61395; ({ const Value t141042[] = {TX(11489), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141041, NM(117), SITE(84771), t141042, uint32_t(4)); }); });
(void)({ const Value t141043 = D11_61395; ({ const Value t141044[] = {({ const Value t141045 = D11_61395; ({ const Value t141046[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141045, NM(15), SITE(84772), t141046, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141043, NM(116), SITE(84773), t141044, uint32_t(4)); }); });
(void)({ const Value t141047 = D11_61395; ({ const Value t141048[] = {({ const Value t141049 = D11_61395; ({ const Value t141050[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141049, NM(15), SITE(84774), t141050, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141047, NM(48), SITE(84775), t141048, uint32_t(5)); }); });
(void)({ const Value t141051 = D11_61395; ({ const Value t141052[] = {({ const Value t141053 = D11_61395; ({ const Value t141054[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141053, NM(476), SITE(84776), t141054, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141051, NM(116), SITE(84777), t141052, uint32_t(4)); }); });
return undefined;
}
// moneyAt 37616
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value w_61626 = c[0]; Value X_61627 = c[1]; Value p_61628 = c[2]; 
Value f3_61629 = ({ Value t141967 = G.MONEY_995; element(t141967, ({ const Value t141966[] = {w_61626, X_61627}; call(G.peopleAt_991, undefined, t141966, uint32_t(2)); })); });
return (truthy(f3_61629) ? ({ const Value t141968[] = {p_61628}; call(f3_61629, undefined, t141968, uint32_t(1)); }) : null);
}
// row 38213
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61717 = c[0]; 
bool was_61718 = G.up_1082;
(void)(G.up_1082 = true);
(void)({ const Value t142095 = global(NM(525), SITE(85356)); ({ const Value t142096[] = {Value(true)}; invoke(t142095, NM(145), SITE(85357), t142096, uint32_t(1)); }); });
{ Finally fin_142097([&] {
(void)(G.up_1082 = was_61718);
(void)({ const Value t142098 = global(NM(525), SITE(85358)); ({ const Value t142099[] = {Value(was_61718)}; invoke(t142098, NM(145), SITE(85359), t142099, uint32_t(1)); }); });
});
{
return call(f3_61717, undefined, nullptr, uint32_t(0));
}
}
}
// quadraticCurveTo 38264
Value w9415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61723 = c[0]; Value b_61724 = c[1]; Value x_61725 = c[2]; Value y_61726 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61725);
(void)(G.ay_1071 = y_61726);
(void)({ const Value t142106[] = {Value((num(add(a2_61723, x_61725)) / 2.0)), Value((num(add(b_61724, y_61726)) / 2.0))}; call(G.see_1066, undefined, t142106, uint32_t(2)); });
(void)({ const Value t142107[] = {x_61725, y_61726}; call(G.see_1066, undefined, t142107, uint32_t(2)); });
(void)({ const Value t142108 = get(G.P_1053, NM(327), SITE(85364)); ({ const Value t142109[] = {self, a2_61723, b_61724, x_61725, y_61726}; invoke(t142108, NM(516), SITE(85365), t142109, uint32_t(5)); }); });
return undefined;
}
// pick 40054
Value w9550(const Call& c) { (void)c;     Value r4_62324 = c[0]; const Value t143033 = listOf(c[1]); Value a2_62325 = element(t143033, 0.0); Value b_62326 = element(t143033, 1.0); 
return add(a2_62325, Value(((num(b_62326) - num(a2_62325)) * num(r4_62324))));
}
// function 40810
Value w9614(const Call& c) { (void)c;     Value q2_62748 = c[0]; 
return Value((truthy(get(q2_62748, NM(1786), SITE(86877))) ? 1.0 : 0.0));
}
// shape4 41380
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value X_63006 = c[0]; Value z_63007 = c[1]; Value base11_63008 = c[2]; Value k_63009 = c[3]; Value sd_63010 = c[4]; Value w_63011 = c[5]; 
Value B14_63012 = ({ const Value t144693[] = {w_63011, X_63006}; call(G.far3_1205, undefined, t144693, uint32_t(2)); }); Value q2_63013 = ({ const Value t144694[] = {sd_63010, add(Value(1440.0), k_63009), Value((num(X_63006) / ((num(z_63007) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144694, uint32_t(3)); }); double up6_63014 = Jmax(0.0, ((num(base11_63008) - G.LEVEL_1238) - 5.0));
if (less(z_63007, Value(62.0), 0)) {
return Value((num(base11_63008) - 0.5));
}
if (less(z_63007, Value(80.0), 0)) {
return Value((up6_63014 + ({ double t144695 = (G.LEVEL_1238 + 1.4); Jmax(t144695, (Jmin(num(base11_63008), (G.LEVEL_1238 + 5.0)) - 2.2)); })));
}
if (less(z_63007, B14_63012, 0)) {
return Value(((up6_63014 + G.LEVEL_1238) - 4.0));
}
if (less(z_63007, Value(1000.0), 0)) {
return Value(({ double t144696 = ((up6_63014 + G.LEVEL_1238) + 4.0); (t144696 + (0.4 * num(q2_63013))); }));
}
return Value(({ double t144700 = ({ double t144699 = ((up6_63014 + G.LEVEL_1238) + 7.0); (t144699 + ({ double t144698 = (less(z_63007, Value(3000.0), 1) ? 34.0 : 7.0); (t144698 * num(add(Value(0.5), ({ const Value t144697[] = {sd_63010, add(Value(1441.0), k_63009), Value((num(X_63006) / ((num(z_63007) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144697, uint32_t(3)); })))); })); }); (t144700 + (2.0 * num(q2_63013))); }));
}
// mat5 41477
Value f9671(Value q2_63042, Value a2_63043, Value base11_63039, Value made5_63040, Value mixc18_63037, Value K2_63032, Value T6_63033, Value L5_63035, Value css12_63036, Value v_63038, Value c2_63034) { Globals& G = *now_; 
if (!truthy(get(q2_63042, NM(1104), SITE(87238)))) {
return ({ const Value t144815[] = {q2_63042, a2_63043}; call(base11_63039, undefined, t144815, uint32_t(2)); });
}
Value key7_63044 = ({ const Value t144816 = q2_63042; invoke(t144816, NM(17), SITE(87239), nullptr, uint32_t(0)); });
Box* g_63045 = box(({ const Value t144817 = made5_63040; ({ const Value t144818[] = {key7_63044}; invoke(t144817, NM(75), SITE(87240), t144818, uint32_t(1)); }); }));
if (!truthy(g_63045->v)) {
{
double k_63046 = ({ Value t144819 = element(q2_63042, 0.0); (num(t144819) / num(element(G.STONE_1239, 0.0))); }); Value b_63047 = ({ const Value t144820[] = {({ const Value t144821 = K2_63032; ({ const Value t144822[] = {get(T6_63033, NM(493), SITE(87241)), ({ const Value t144823 = L5_63035; ({ const Value t144824[] = {q2_63042}; invoke(t144823, NM(193), SITE(87242), t144824, uint32_t(1)); }); })}; invoke(t144821, NM(372), SITE(87243), t144822, uint32_t(2)); }); }), get(L5_63035, NM(104), SITE(87244)), Value((0.5 * (1.0 - num(get(L5_63035, NM(576), SITE(87245))))))}; call(mixc18_63037, undefined, t144820, uint32_t(3)); });
(void)(g_63045->v = ({ const Value t144825 = c2_63034; ({ const Value t144826[] = {Value(0.0), get(T6_63033, NM(8), SITE(87246)), Value(0.0), Value(({ Value t144827 = get(T6_63033, NM(8), SITE(87247)); (num(t144827) - (160.0 * num(get(T6_63033, NM(302), SITE(87248))))); }))}; invoke(t144825, NM(301), SITE(87249), t144826, uint32_t(4)); }); }));
(void)f9672(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)f9672(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)f9672(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)f9672(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)f9672(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)f9672(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_63045, css12_63036, mixc18_63037, b_63047, k_63046, v_63038);
(void)({ const Value t144828 = made5_63040; ({ const Value t144829[] = {key7_63044, g_63045->v}; invoke(t144828, NM(76), SITE(87250), t144829, uint32_t(2)); }); });
}
}
return g_63045->v;
}
Value w9671(const Call& c) { (void)c; const Value base11_63039 = c.fn->held_()[0]; const Value made5_63040 = c.fn->held_()[1]; const Value mixc18_63037 = c.fn->held_()[2]; const Value K2_63032 = c.fn->held_()[3]; const Value T6_63033 = c.fn->held_()[4]; const Value L5_63035 = c.fn->held_()[5]; const Value css12_63036 = c.fn->held_()[6]; const Value v_63038 = c.fn->held_()[7]; const Value c2_63034 = c.fn->held_()[8]; return Value(f9671(c[0], c[1], base11_63039, made5_63040, mixc18_63037, K2_63032, T6_63033, L5_63035, css12_63036, v_63038, c2_63034)); }
// poly2 41715
Value f9703(Value l_63186, Value q2_63187, Value line10_63188, Value c2_63161, Value K2_63157) { if (missing(line10_63188)) line10_63188 = Value(true); 
(void)({ const Value t145184 = c2_63161; invoke(t145184, NM(119), SITE(87493), nullptr, uint32_t(0)); });
(void)({ const Value t145185 = l_63186; ({ const Value t145186[] = {Value(function(w9704, "", 2, {c2_63161}, 2))}; invoke(t145185, NM(21), SITE(87494), t145186, uint32_t(1)); }); });
(void)({ const Value t145187 = c2_63161; invoke(t145187, NM(277), SITE(87495), nullptr, uint32_t(0)); });
(void)({ const Value t145188 = q2_63187; set(c2_63161, NM(27), t145188, SITE(87496)); t145188; });
(void)({ const Value t145189 = c2_63161; invoke(t145189, NM(204), SITE(87497), nullptr, uint32_t(0)); });
if (truthy(line10_63188)) {
{
(void)({ const Value t145192 = ({ const Value t145190 = K2_63157; ({ const Value t145191[] = {get(K2_63157, NM(49), SITE(87498)), Value(0.5)}; invoke(t145190, NM(555), SITE(87499), t145191, uint32_t(2)); }); }); set(c2_63161, NM(289), t145192, SITE(87500)); t145192; });
(void)({ const double t145193 = 0.8; set(c2_63161, NM(290), Value(t145193), SITE(87501)); t145193; });
(void)({ const Value t145194 = c2_63161; invoke(t145194, NM(291), SITE(87502), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// german 42095
Value w9723(const Call& c) { Globals& G = *now_; (void)c;     Value i_63352 = c[0]; 
if (equal(get(i_63352, NM(256), SITE(87776)), TX(555))) {
return ((Jmod(num(({ const Value t145601 = get(i_63352, NM(741), SITE(87778)); !t145601.none() ? t145601 : ({ const Value t145600 = get(i_63352, NM(492), SITE(87779)); truthy(t145600) ? t145600 : Value(0.0); }); })), 3.0) == 0.0) ? TX(176) : ({ const Value t145599 = ({ Value t145598 = G.AGE_1281; element(t145598, get(i_63352, NM(650), SITE(87777))); }); truthy(t145599) ? t145599 : TX(11659); }));
}
Value u_63353 = ({ const Value t145602[] = {({ const Value t145603 = get(i_63352, NM(492), SITE(87780)); truthy(t145603) ? t145603 : Value(0.0); }), Value(91.0)}; call(G.hash_268, undefined, t145602, uint32_t(2)); }); bool odd3_63354 = !(Jmod(num(({ const Value t145605 = get(i_63352, NM(741), SITE(87781)); !t145605.none() ? t145605 : ({ const Value t145604 = get(i_63352, NM(492), SITE(87782)); truthy(t145604) ? t145604 : Value(0.0); }); })), 2.0) == 0.0); Value t_63355 = ({ const Value t145606 = G.STREETS_1280; ({ const Value t145607[] = {get(i_63352, NM(650), SITE(87783))}; invoke(t145606, NM(84), SITE(87784), t145607, uint32_t(1)); }); }); Value l_63356 = ({ const Value t145608 = G.LOWLAND_1278; ({ const Value t145609[] = {get(i_63352, NM(650), SITE(87785))}; invoke(t145608, NM(84), SITE(87786), t145609, uint32_t(1)); }); });
if (odd3_63354) {
return (truthy(({ const bool t145610 = less(u_63353, Value(0.85), 0); t145610 ? Value(t145610) : get(i_63352, NM(177), SITE(87787)); })) ? TX(562) : TX(2));
}
double c2_63357 = (truthy(({ const Value t145613 = t_63355; truthy(t145613) ? t145613 : ({ const Value t145611 = G.STEEP_1279; ({ const Value t145612[] = {get(i_63352, NM(650), SITE(87788))}; invoke(t145611, NM(84), SITE(87789), t145612, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_63356) ? 0.7 : 0.35)); double f3_63358 = (truthy(c2_63357) ? (truthy(l_63356) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t145614 = less(u_63353, Value(f3_63358), 0); t145614 ? Value(t145614) : get(i_63352, NM(177), SITE(87790)); })) ? TX(563) : (less(u_63353, Value((f3_63358 + c2_63357)), 0) ? TX(554) : TX(2)));
}
// alps 42126
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value i_63372 = c[0]; 
return (equal(get(i_63372, NM(256), SITE(87815)), TX(555)) ? TX(2) : ({ const Value t145642 = ({ const Value t145641[] = {i_63372, listed({listed({TX(11665), G.PASS_1293}), listed({TX(2298), G.SUNNY_1294})})}; call(G.second3_1301, undefined, t145641, uint32_t(2)); }); truthy(t145642) ? t145642 : TX(2); }));
}
// h 42138
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value x_63380 = c[0]; Value o_63381 = c[1]; 
return Value(({ double t145675 = ({ double t145672 = (5.35 - (0.04 * num(x_63380))); (t145672 - (0.06 * (num(o_63381) - 11.8))); }); (t145675 + ({ double t145674 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63380))), 2.0)); (t145674 * num(({ const Value t145673[] = {Value(((20.0 - num(o_63381)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145673, uint32_t(3)); }))); })); }));
}
// function 42164
Value w9762(const Call& c) { (void)c;      
return Value(4.97);
}
// waterfall 43234
Value w9882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64039 = c[0]; Value i_64040 = c[1]; Value T6_64041 = c[2]; 
const Value t147393 = K2_64039; needObject(t147393); Value c2_64042 = get(t147393, NM(186), SITE(88931)); Value css12_64043 = get(t147393, NM(555), SITE(88932)); Value L5_64044 = get(t147393, NM(207), SITE(88933)); const Value t147394 = T6_64041; needObject(t147394); Value m3_64045 = get(t147394, NM(302), SITE(88934)); Value X_64046 = get(t147394, NM(477), SITE(88935)); Value y_64047 = get(t147394, NM(8), SITE(88936)); Value r4_64048 = get(t147394, NM(61), SITE(88937)); double h4_64049 = (44.0 + (40.0 * num(({ const Value t147395[] = {Value(1.0)}; call(r4_64048, undefined, t147395, uint32_t(1)); })))); double w_64050 = (85.0 + (55.0 * num(({ const Value t147396[] = {Value(2.0)}; call(r4_64048, undefined, t147396, uint32_t(1)); })))); Value foot8_64053 = Value(function(w9885, "foot8", 1, {i_64040, K2_64039, Value(w_64050)}, 2)); double n3_64054 = 16.0;
Value wood5_64056 = ({ const Value t147397 = T6_64041; ({ const Value t147398[] = {(less(get(K2_64039, NM(613), SITE(88938)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147397, NM(559), SITE(88939), t147398, uint32_t(1)); }); });
(void)({ const Value t147399 = c2_64042; invoke(t147399, NM(119), SITE(88940), nullptr, uint32_t(0)); });
(void)f9886(Value(function(w9887, "", 1, {i_64040, K2_64039, Value(w_64050), Value(h4_64049)}, 2)), 1.0, n3_64054, c2_64042, X_64046, w_64050, m3_64045, y_64047);
(void)f9886(Value(function(w9888, "", 1, {K2_64039, i_64040, Value(w_64050)}, 2)), (-1.0), n3_64054, c2_64042, X_64046, w_64050, m3_64045, y_64047);
(void)({ const Value t147400 = c2_64042; invoke(t147400, NM(277), SITE(88941), nullptr, uint32_t(0)); });
(void)({ const Value t147401 = wood5_64056; set(c2_64042, NM(27), t147401, SITE(88942)); t147401; });
(void)({ const Value t147402 = c2_64042; invoke(t147402, NM(204), SITE(88943), nullptr, uint32_t(0)); });
(void)({ const Value t147403 = get(T6_64041, NM(49), SITE(88944)); set(c2_64042, NM(289), t147403, SITE(88945)); t147403; });
(void)({ const double t147404 = 0.7; set(c2_64042, NM(290), Value(t147404), SITE(88946)); t147404; });
(void)({ const Value t147405 = c2_64042; invoke(t147405, NM(35), SITE(88947), nullptr, uint32_t(0)); });
(void)({ const Value t147406 = c2_64042; const Value t147408 = get(t147406, NM(30), SITE(88948)); const double t147409 = (num(t147408) * 0.5); set(t147406, NM(30), Value(t147409), SITE(88949)); t147409; });
(void)({ const Value t147410 = c2_64042; invoke(t147410, NM(291), SITE(88950), nullptr, uint32_t(0)); });
(void)({ const Value t147411 = c2_64042; invoke(t147411, NM(40), SITE(88951), nullptr, uint32_t(0)); });
(void)({ const Value t147412 = c2_64042; invoke(t147412, NM(119), SITE(88952), nullptr, uint32_t(0)); });
(void)f9886(Value(function(w9889, "", 1, {foot8_64053, Value(h4_64049), i_64040, K2_64039, Value(w_64050)}, 2)), 1.0, n3_64054, c2_64042, X_64046, w_64050, m3_64045, y_64047);
(void)f9886(foot8_64053, (-1.0), n3_64054, c2_64042, X_64046, w_64050, m3_64045, y_64047);
(void)({ const Value t147413 = c2_64042; invoke(t147413, NM(277), SITE(88953), nullptr, uint32_t(0)); });
(void)({ const Value t147416 = ({ const Value t147414 = T6_64041; ({ const Value t147415[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147414, NM(559), SITE(88954), t147415, uint32_t(1)); }); }); set(c2_64042, NM(27), t147416, SITE(88955)); t147416; });
(void)({ const Value t147417 = c2_64042; invoke(t147417, NM(204), SITE(88956), nullptr, uint32_t(0)); });
(void)({ const Value t147418 = c2_64042; invoke(t147418, NM(35), SITE(88957), nullptr, uint32_t(0)); });
(void)({ const Value t147419 = c2_64042; invoke(t147419, NM(121), SITE(88958), nullptr, uint32_t(0)); });
(void)({ const Value t147425 = ({ const Value t147420[] = {({ const Value t147421 = K2_64039; ({ const Value t147422[] = {({ const Value t147423 = L5_64044; ({ const Value t147424[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147423, NM(193), SITE(88959), t147424, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147421, NM(556), SITE(88960), t147422, uint32_t(3)); }); }), Value(0.55)}; call(css12_64043, undefined, t147420, uint32_t(2)); }); set(c2_64042, NM(289), t147425, SITE(88961)); t147425; });
(void)({ const double t147426 = Jmax(0.6, (0.5 * num(m3_64045))); set(c2_64042, NM(290), Value(t147426), SITE(88962)); t147426; });
(void)({ const Value t147427 = TX(225); set(c2_64042, NM(303), t147427, SITE(88963)); t147427; });
(void)({ const Value t147428 = c2_64042; invoke(t147428, NM(119), SITE(88964), nullptr, uint32_t(0)); });
{ double e_64074 = 0.0;
for (; (e_64074 < 26.0); (e_64074 = (e_64074 + 1.0))) {
{
double a2_64075 = ((num(({ const Value t147430[] = {Value(3.0), Value(e_64074)}; call(r4_64048, undefined, t147430, uint32_t(2)); })) - 0.5) * 2.0); double b_64076 = ({ double t147432 = f9883(Value(a2_64075), h4_64049, i_64040); (t147432 * (0.3 + (0.7 * num(({ const Value t147431[] = {Value(4.0), Value(e_64074)}; call(r4_64048, undefined, t147431, uint32_t(2)); }))))); }); double d_64077 = (6.0 + (12.0 * num(({ const Value t147433[] = {Value(5.0), Value(e_64074)}; call(r4_64048, undefined, t147433, uint32_t(2)); }))));
double x_64078 = (a2_64075 * w_64050);
(void)({ const Value t147434 = c2_64042; ({ const Value t147435[] = {add(X_64046, Value((x_64078 * num(m3_64045)))), Value((num(y_64047) - (b_64076 * num(m3_64045))))}; invoke(t147434, NM(326), SITE(88965), t147435, uint32_t(2)); }); });
{ double k_64079 = 1.0;
for (; (k_64079 < 4.0); (k_64079 = (k_64079 + 1.0))) {
{
(void)(x_64078 = ({ double t147438 = x_64078; (t147438 + (2.2 * (num(({ const Value t147437[] = {Value((20.0 + k_64079)), Value(e_64074)}; call(r4_64048, undefined, t147437, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147439 = c2_64042; ({ const Value t147440[] = {add(X_64046, Value((x_64078 * num(m3_64045)))), Value((num(y_64047) - ((b_64076 - ((d_64077 * k_64079) / 3.0)) * num(m3_64045))))}; invoke(t147439, NM(276), SITE(88966), t147440, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147441 = c2_64042; invoke(t147441, NM(291), SITE(88967), nullptr, uint32_t(0)); });
(void)({ const Value t147443 = ({ const Value t147442[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_64043, undefined, t147442, uint32_t(2)); }); set(c2_64042, NM(27), t147443, SITE(88968)); t147443; });
{ double e_64080 = 0.0;
for (; (e_64080 < 6.0); (e_64080 = (e_64080 + 1.0))) {
{
double a2_64081 = ({ double t147446 = ((-1.0) + (e_64080 / 3.0)); (t147446 + (0.1 * num(({ const Value t147445[] = {Value(30.0), Value(e_64080)}; call(r4_64048, undefined, t147445, uint32_t(2)); })))); }); double b_64082 = f9883(Value(a2_64081), h4_64049, i_64040);
(void)({ const Value t147447 = c2_64042; invoke(t147447, NM(119), SITE(88969), nullptr, uint32_t(0)); });
(void)({ const Value t147448 = c2_64042; ({ const Value t147449[] = {add(X_64046, Value(((a2_64081 * w_64050) * num(m3_64045)))), Value((num(y_64047) - (b_64082 * num(m3_64045))))}; invoke(t147448, NM(326), SITE(88970), t147449, uint32_t(2)); }); });
(void)({ const Value t147450 = c2_64042; ({ const Value t147451[] = {add(X_64046, Value((((a2_64081 * w_64050) + 9.0) * num(m3_64045)))), Value((num(y_64047) - ((b_64082 - 7.0) * num(m3_64045))))}; invoke(t147450, NM(276), SITE(88971), t147451, uint32_t(2)); }); });
(void)({ const Value t147452 = c2_64042; ({ const Value t147453[] = {add(X_64046, Value(((((a2_64081 * w_64050) + 6.0) + (8.0 * num(({ const Value t147454[] = {Value(31.0), Value(e_64080)}; call(r4_64048, undefined, t147454, uint32_t(2)); })))) * num(m3_64045)))), add(y_64047, Value((2.0 * num(m3_64045))))}; invoke(t147452, NM(276), SITE(88972), t147453, uint32_t(2)); }); });
(void)({ const Value t147455 = c2_64042; ({ const Value t147456[] = {add(X_64046, Value((((a2_64081 * w_64050) - 4.0) * num(m3_64045)))), add(y_64047, Value((2.0 * num(m3_64045))))}; invoke(t147455, NM(276), SITE(88973), t147456, uint32_t(2)); }); });
(void)({ const Value t147457 = c2_64042; invoke(t147457, NM(277), SITE(88974), nullptr, uint32_t(0)); });
(void)({ const Value t147458 = c2_64042; invoke(t147458, NM(204), SITE(88975), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147459 = c2_64042; invoke(t147459, NM(40), SITE(88976), nullptr, uint32_t(0)); });
if (less(get(K2_64039, NM(613), SITE(88977)), Value(0.4), 1)) {
{
Value Q6_64083 = f477(K2_64039, T6_64041, undefined); Value l_64084 = Value(array());
{ double e_64085 = 1.0;
for (; (e_64085 < 20.0); (e_64085 = (e_64085 + 1.0))) {
{
double a2_64086 = ((e_64085 / 10.0) - 1.0);
if (({ double t147461 = f9883(Value(a2_64086), h4_64049, i_64040); (t147461 > (f9884(Value(a2_64086), K2_64039, i_64040, w_64050) + 9.0)); })) {
(void)({ const Value t147462 = l_64084; ({ const Value t147463[] = {listed({Value((a2_64086 * w_64050)), Value(({ double t147465 = f9883(Value(a2_64086), h4_64049, i_64040); (t147465 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147464[] = {get(i_64040, NM(492), SITE(88978)), Value(9.0), Value((a2_64086 * 9.0))}; call(G.noise_269, undefined, t147464, uint32_t(3)); }))))) * (1.0 - (a2_64086 * a2_64086)))); }))})}; invoke(t147462, NM(2), SITE(88979), t147463, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147466[] = {K2_64039, Q6_64083, l_64084, Value(function(w9890, "", 1, {r4_64048}, 2))}; call(G.cap_1353, undefined, t147466, uint32_t(4)); });
}
}
Value fir2_64057 = get(get(K2_64039, NM(580), SITE(88980)), NM(643), SITE(88981));
(void)({ const Value t147467 = c2_64042; invoke(t147467, NM(119), SITE(88982), nullptr, uint32_t(0)); });
{ double e_64088 = 0.0;
for (; (e_64088 < 15.0); (e_64088 = (e_64088 + 1.0))) {
{
double a2_64089 = ({ double t147470 = ((-1.02) + (e_64088 / 7.0)); (t147470 + (0.08 * num(({ const Value t147469[] = {Value(40.0), Value(e_64088)}; call(r4_64048, undefined, t147469, uint32_t(2)); })))); });
if ((std::fabs(((a2_64089 * w_64050) - 3.0)) > 11.0)) {
(void)({ const Value t147471 = K2_64039; ({ const Value t147472[] = {c2_64042, element(fir2_64057, Jmod(e_64088, 5.0)), add(X_64046, Value(((a2_64089 * w_64050) * num(m3_64045)))), Value((num(y_64047) - ((f9884(Value(a2_64089), K2_64039, i_64040, w_64050) - 0.5) * num(m3_64045)))), Value(((9.0 + (9.0 * num(({ const Value t147473[] = {Value(41.0), Value(e_64088)}; call(r4_64048, undefined, t147473, uint32_t(2)); })))) * num(m3_64045)))}; invoke(t147471, NM(581), SITE(88983), t147472, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147474 = wood5_64056; set(c2_64042, NM(27), t147474, SITE(88984)); t147474; });
(void)({ const Value t147475 = c2_64042; invoke(t147475, NM(204), SITE(88985), nullptr, uint32_t(0)); });
(void)({ const Value t147476 = get(T6_64041, NM(49), SITE(88986)); set(c2_64042, NM(289), t147476, SITE(88987)); t147476; });
(void)({ const double t147477 = 0.6; set(c2_64042, NM(290), Value(t147477), SITE(88988)); t147477; });
(void)({ const Value t147478 = c2_64042; invoke(t147478, NM(35), SITE(88989), nullptr, uint32_t(0)); });
(void)({ const Value t147479 = c2_64042; const Value t147481 = get(t147479, NM(30), SITE(88990)); const double t147482 = (num(t147481) * 0.5); set(t147479, NM(30), Value(t147482), SITE(88991)); t147482; });
(void)({ const Value t147483 = c2_64042; invoke(t147483, NM(291), SITE(88992), nullptr, uint32_t(0)); });
(void)({ const Value t147484 = c2_64042; invoke(t147484, NM(40), SITE(88993), nullptr, uint32_t(0)); });
bool ice_64058 = less(get(K2_64039, NM(613), SITE(88994)), Value(0.6), 1); double W9_64059 = Jmax(1.6, (3.4 * num(m3_64045))); Value white2_64060 = ({ const Value t147485[] = {({ const Value t147486 = K2_64039; ({ const Value t147487[] = {get(L5_64044, NM(579), SITE(88995)), G.WHITE6_1339, Value((0.25 + (0.62 * num(get(L5_64044, NM(576), SITE(88996))))))}; invoke(t147486, NM(556), SITE(88997), t147487, uint32_t(3)); }); }), Value((ice_64058 ? 0.95 : 0.85))}; call(css12_64043, undefined, t147485, uint32_t(2)); }); double H7_64061 = f9883(Value(0.0), h4_64049, i_64040); double k__64062 = (W9_64059 / num(m3_64045));
(void)({ const Value t147488 = white2_64060; set(c2_64042, NM(27), t147488, SITE(88998)); t147488; });
(void)f9891((-1.0), (H7_64061 + 0.5), (H7_64061 * 0.5), (k__64062 * 0.4), (k__64062 * 0.9), c2_64042, X_64046, r4_64048, m3_64045, y_64047);
(void)({ const Value t147489 = c2_64042; invoke(t147489, NM(119), SITE(88999), nullptr, uint32_t(0)); });
(void)({ const Value t147490 = c2_64042; ({ const Value t147491[] = {add(X_64046, Value((((-1.0) - (k__64062 * 0.5)) * num(m3_64045)))), Value((num(y_64047) - ((H7_64061 * 0.51) * num(m3_64045))))}; invoke(t147490, NM(326), SITE(89000), t147491, uint32_t(2)); }); });
(void)({ const Value t147492 = c2_64042; ({ const Value t147493[] = {add(X_64046, Value((((-1.0) + (k__64062 * 0.5)) * num(m3_64045)))), Value((num(y_64047) - ((H7_64061 * 0.52) * num(m3_64045))))}; invoke(t147492, NM(276), SITE(89001), t147493, uint32_t(2)); }); });
(void)({ const Value t147494 = c2_64042; ({ const Value t147495[] = {add(X_64046, Value(((3.0 + (k__64062 * 0.4)) * num(m3_64045)))), Value((num(y_64047) - ((H7_64061 * 0.485) * num(m3_64045))))}; invoke(t147494, NM(276), SITE(89002), t147495, uint32_t(2)); }); });
(void)({ const Value t147496 = c2_64042; ({ const Value t147497[] = {add(X_64046, Value(((3.0 + (k__64062 * 0.4)) * num(m3_64045)))), Value((num(y_64047) - ((H7_64061 * 0.44) * num(m3_64045))))}; invoke(t147496, NM(276), SITE(89003), t147497, uint32_t(2)); }); });
(void)({ const Value t147498 = c2_64042; ({ const Value t147499[] = {add(X_64046, Value(((3.0 - (k__64062 * 0.4)) * num(m3_64045)))), Value((num(y_64047) - ((H7_64061 * 0.45) * num(m3_64045))))}; invoke(t147498, NM(276), SITE(89004), t147499, uint32_t(2)); }); });
(void)({ const Value t147500 = c2_64042; invoke(t147500, NM(277), SITE(89005), nullptr, uint32_t(0)); });
(void)({ const Value t147501 = c2_64042; invoke(t147501, NM(204), SITE(89006), nullptr, uint32_t(0)); });
(void)f9891(3.0, (H7_64061 * 0.49), 0.0, (k__64062 * 0.7), (k__64062 * 1.7), c2_64042, X_64046, r4_64048, m3_64045, y_64047);
if (!ice_64058) {
{
(void)({ const double t147502 = Jmax(0.6, (0.35 * num(m3_64045))); set(c2_64042, NM(290), Value(t147502), SITE(89007)); t147502; });
(void)({ const Value t147506 = ({ const Value t147503[] = {({ const Value t147504 = K2_64039; ({ const Value t147505[] = {get(L5_64044, NM(579), SITE(89008)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147504, NM(556), SITE(89009), t147505, uint32_t(3)); }); }), Value(0.5)}; call(css12_64043, undefined, t147503, uint32_t(2)); }); set(c2_64042, NM(289), t147506, SITE(89010)); t147506; });
(void)({ const Value t147507 = c2_64042; invoke(t147507, NM(119), SITE(89011), nullptr, uint32_t(0)); });
{ double e_64100 = 0.0;
for (; (e_64100 < 9.0); (e_64100 = (e_64100 + 1.0))) {
{
Value q2_64101 = ({ Value t147509 = get(K2_64039, NM(502), SITE(89012)); f417(t147509, 0.5, e_64100, Value(9.0), undefined); }); bool lo_64102 = (Jmod(e_64100, 3.0) == 0.0); double b_64103 = (lo_64102 ? (H7_64061 * (1.0 - (0.46 * num(q2_64101)))) : ((H7_64061 * 0.47) * (1.0 - num(q2_64101)))); double a2_64104 = (lo_64102 ? (-1.0) : (3.0 + ({ double t147511 = ((num(({ const Value t147510[] = {Value(52.0), Value(e_64100)}; call(r4_64048, undefined, t147510, uint32_t(2)); })) - 0.5) * k__64062); (t147511 * num(add(Value(0.6), q2_64101))); })));
(void)({ const Value t147512 = c2_64042; ({ const Value t147513[] = {add(X_64046, Value((a2_64104 * num(m3_64045)))), Value((num(y_64047) - (b_64103 * num(m3_64045))))}; invoke(t147512, NM(326), SITE(89013), t147513, uint32_t(2)); }); });
(void)({ const Value t147514 = c2_64042; ({ const Value t147515[] = {add(X_64046, Value((a2_64104 * num(m3_64045)))), Value((num(y_64047) - (Jmax(0.0, (b_64103 - (H7_64061 * 0.06))) * num(m3_64045))))}; invoke(t147514, NM(276), SITE(89014), t147515, uint32_t(2)); }); });
}
} }
(void)({ const Value t147516 = c2_64042; invoke(t147516, NM(291), SITE(89015), nullptr, uint32_t(0)); });
Value mist5_64099 = ({ const Value t147517 = K2_64039; ({ const Value t147518[] = {get(L5_64044, NM(579), SITE(89016)), G.WHITE6_1339, Value(0.6)}; invoke(t147517, NM(556), SITE(89017), t147518, uint32_t(3)); }); });
{ double e_64105 = 0.0;
for (; (e_64105 < 7.0); (e_64105 = (e_64105 + 1.0))) {
{
Value q2_64106 = ({ Value t147520 = get(K2_64039, NM(502), SITE(89018)); f417(t147520, 0.16, e_64105, Value(7.0), undefined); }); Value x_64107 = add(X_64046, Value(((3.0 + ((e_64105 - 3.0) * 2.4)) * num(m3_64045)))); double yy_64108 = (num(y_64047) - ((1.0 + (num(q2_64106) * 11.0)) * num(m3_64045))); double R6_64109 = ((3.0 + (num(q2_64106) * 7.0)) * num(m3_64045));
(void)({ double t147521 = (0.3 * std::sin((M_PI * num(q2_64106)))); f425(c2_64042, x_64107, Value(yy_64108), (R6_64109 * 1.4), mist5_64099, Value(t147521), Value(e_64105)); });
}
} }
}
}
return undefined;
}
// dam 43351
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64110 = c[0]; Value i_64111 = c[1]; Value T6_64112 = c[2]; 
const Value t147555 = K2_64110; needObject(t147555); Value c2_64113 = get(t147555, NM(186), SITE(89036)); Value css12_64114 = get(t147555, NM(555), SITE(89037)); Value L5_64115 = get(t147555, NM(207), SITE(89038)); const Value t147556 = T6_64112; needObject(t147556); Value m3_64116 = get(t147556, NM(302), SITE(89039)); Value X_64117 = get(t147556, NM(477), SITE(89040)); Value y_64118 = get(t147556, NM(8), SITE(89041)); double w_64119 = (95.0 + (60.0 * num(({ const Value t147557 = T6_64112; ({ const Value t147558[] = {Value(1.0)}; invoke(t147557, NM(61), SITE(89042), t147558, uint32_t(1)); }); })))); double h4_64120 = 62.0; double top3_64121 = (num(y_64118) - (h4_64120 * num(m3_64116)));

(void)({ const Value t147559 = c2_64113; invoke(t147559, NM(119), SITE(89043), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = c2_64113; ({ const Value t147561[] = {Value((num(X_64117) - (w_64119 * num(m3_64116)))), Value(top3_64121)}; invoke(t147560, NM(326), SITE(89044), t147561, uint32_t(2)); }); });
(void)({ const Value t147562 = c2_64113; ({ const Value t147563[] = {X_64117, Value((top3_64121 + (5.0 * num(m3_64116)))), add(X_64117, Value((w_64119 * num(m3_64116)))), Value(top3_64121)}; invoke(t147562, NM(327), SITE(89045), t147563, uint32_t(4)); }); });
(void)({ const Value t147564 = c2_64113; ({ const Value t147565[] = {add(X_64117, Value(((w_64119 * 0.6) * num(m3_64116)))), add(y_64118, Value((6.0 * num(m3_64116))))}; invoke(t147564, NM(276), SITE(89046), t147565, uint32_t(2)); }); });
(void)({ const Value t147566 = c2_64113; ({ const Value t147567[] = {Value((num(X_64117) - ((w_64119 * 0.6) * num(m3_64116)))), add(y_64118, Value((6.0 * num(m3_64116))))}; invoke(t147566, NM(276), SITE(89047), t147567, uint32_t(2)); }); });
(void)({ const Value t147568 = c2_64113; invoke(t147568, NM(277), SITE(89048), nullptr, uint32_t(0)); });
(void)({ const Value t147571 = ({ const Value t147569 = T6_64112; ({ const Value t147570[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t147569, NM(559), SITE(89049), t147570, uint32_t(1)); }); }); set(c2_64113, NM(27), t147571, SITE(89050)); t147571; });
(void)({ const Value t147572 = c2_64113; invoke(t147572, NM(204), SITE(89051), nullptr, uint32_t(0)); });
(void)({ const Value t147573 = get(T6_64112, NM(49), SITE(89052)); set(c2_64113, NM(289), t147573, SITE(89053)); t147573; });
(void)({ const double t147574 = 0.8; set(c2_64113, NM(290), Value(t147574), SITE(89054)); t147574; });
(void)({ const Value t147575 = c2_64113; invoke(t147575, NM(291), SITE(89055), nullptr, uint32_t(0)); });
(void)({ const Value t147576 = c2_64113; invoke(t147576, NM(35), SITE(89056), nullptr, uint32_t(0)); });
(void)({ const double t147577 = 0.3; set(c2_64113, NM(30), Value(t147577), SITE(89057)); t147577; });
(void)({ const Value t147578 = c2_64113; invoke(t147578, NM(119), SITE(89058), nullptr, uint32_t(0)); });
{ double e_64127 = (-5.0);
for (; (e_64127 <= 5.0); (e_64127 = (e_64127 + 1.0))) {
{
(void)({ const Value t147580 = c2_64113; ({ const Value t147581[] = {add(X_64117, Value((((e_64127 * w_64119) * 0.17) * num(m3_64116)))), Value((top3_64121 + (3.0 * num(m3_64116))))}; invoke(t147580, NM(326), SITE(89059), t147581, uint32_t(2)); }); });
(void)({ const Value t147582 = c2_64113; ({ const Value t147583[] = {add(X_64117, Value((((e_64127 * w_64119) * 0.11) * num(m3_64116)))), add(y_64118, Value((4.0 * num(m3_64116))))}; invoke(t147582, NM(276), SITE(89060), t147583, uint32_t(2)); }); });
}
} }
(void)({ const Value t147584 = c2_64113; invoke(t147584, NM(291), SITE(89061), nullptr, uint32_t(0)); });
(void)({ const Value t147585 = c2_64113; invoke(t147585, NM(40), SITE(89062), nullptr, uint32_t(0)); });
(void)({ const Value t147589 = ({ const Value t147586[] = {({ const Value t147587 = K2_64110; ({ const Value t147588[] = {get(L5_64115, NM(579), SITE(89063)), G.WHITE6_1339, Value((0.3 + (0.5 * num(get(L5_64115, NM(576), SITE(89064))))))}; invoke(t147587, NM(556), SITE(89065), t147588, uint32_t(3)); }); }), Value(0.75)}; call(css12_64114, undefined, t147586, uint32_t(2)); }); set(c2_64113, NM(27), t147589, SITE(89066)); t147589; });
if (less(({ const Value t147590 = T6_64112; ({ const Value t147591[] = {Value(2.0)}; invoke(t147590, NM(61), SITE(89067), t147591, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147592 = c2_64113; ({ const Value t147593[] = {Value((num(X_64117) - 1.0)), Value((top3_64121 + (3.0 * num(m3_64116)))), Value(2.2), Value((h4_64120 * num(m3_64116)))}; invoke(t147592, NM(46), SITE(89068), t147593, uint32_t(4)); }); });
}
(void)f9893((-1.0), c2_64113, X_64117, w_64119, m3_64116, y_64118, h4_64120, top3_64121, i_64111, K2_64110, L5_64115, T6_64112, css12_64114);
(void)f9893(1.0, c2_64113, X_64117, w_64119, m3_64116, y_64118, h4_64120, top3_64121, i_64111, K2_64110, L5_64115, T6_64112, css12_64114);
{ double e_64128 = (-6.0);
for (; (e_64128 <= 6.0); (e_64128 = (e_64128 + 1.0))) {
{
Value a2_64129 = ({ const Value t147595 = L5_64115; ({ const Value t147596[] = {Value(((e_64128 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t147595, NM(220), SITE(89069), t147596, uint32_t(4)); }); });
if (less(a2_64129, Value(0.01), 1)) {
(void)({ const Value t147598 = ({ const Value t147597[] = {G.WARM7_1340, Value((0.8 * num(a2_64129)))}; call(css12_64114, undefined, t147597, uint32_t(2)); }); set(c2_64113, NM(27), t147598, SITE(89070)); t147598; });
(void)({ const Value t147599 = c2_64113; ({ const Value t147600[] = {add(X_64117, Value((((e_64128 * w_64119) * 0.15) * num(m3_64116)))), Value((top3_64121 - 1.5)), Value(1.2), Value(1.2)}; invoke(t147599, NM(46), SITE(89071), t147600, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// marmots 43582
Value w9905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64175 = c[0]; Value q2_64176 = c[1]; Value T6_64177 = c[2]; 
const Value t147728 = K2_64175; needObject(t147728); Value c2_64178 = get(t147728, NM(186), SITE(89163)); bool shy_64179 = ((std::fabs(({ Value t147729 = get(q2_64176, NM(103), SITE(89164)); (num(t147729) - num(get(K2_64175, NM(103), SITE(89165)))); })) < 46.0) && less(get(K2_64175, NM(296), SITE(89166)), Value(2.0), 1)); Value col_64180 = TX(489);
(void)({ const Value t147730 = T6_64177; ({ const Value t147731[] = {get(T6_64177, NM(7), SITE(89167)), get(T6_64177, NM(8), SITE(89168)), Value(1.0)}; invoke(t147730, NM(239), SITE(89169), t147731, uint32_t(3)); }); });
(void)({ const Value t147734 = ({ const Value t147732 = T6_64177; ({ const Value t147733[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147732, NM(204), SITE(89170), t147733, uint32_t(1)); }); }); set(c2_64178, NM(27), t147734, SITE(89171)); t147734; });
(void)({ const Value t147735 = c2_64178; invoke(t147735, NM(119), SITE(89172), nullptr, uint32_t(0)); });
(void)({ const Value t147736 = c2_64178; ({ const Value t147737[] = {get(T6_64177, NM(7), SITE(89173)), get(T6_64177, NM(8), SITE(89174)), Value((1.2 * num(get(T6_64177, NM(302), SITE(89175))))), Value((0.32 * num(get(T6_64177, NM(302), SITE(89176))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147736, NM(324), SITE(89177), t147737, uint32_t(7)); }); });
(void)({ const Value t147738 = c2_64178; invoke(t147738, NM(204), SITE(89178), nullptr, uint32_t(0)); });
Value u_64181 = ({ const Value t147739[] = {Value(((46.0 - std::fabs(({ Value t147740 = get(q2_64176, NM(103), SITE(89179)); (num(t147740) - num(get(K2_64175, NM(103), SITE(89180)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147739, uint32_t(1)); });
{ double j_64182 = 0.0;
for (; (j_64182 < 4.0); (j_64182 = (j_64182 + 1.0))) {
{
double a2_64183 = ({ double t147744 = ((num(({ const Value t147742 = T6_64177; ({ const Value t147743[] = {Value((1.0 + j_64182))}; invoke(t147742, NM(61), SITE(89181), t147743, uint32_t(1)); }); })) - 0.5) * 9.0); (t147744 + ((j_64182 - 1.5) * 1.6)); }); double x_64184 = (shy_64179 ? (a2_64183 * (1.0 - num(u_64181))) : (a2_64183 + (truthy(j_64182) ? 0.0 : 0.0)));
if ((shy_64179 && less(u_64181, Value(0.94), 1))) {
continue;
}
bool run9_64185 = (shy_64179 && less(u_64181, Value(0.03), 1));
(void)({ const Value t147745 = K2_64175; ({ const Value t147746[] = {((!run9_64185 && ((j_64182 == 0.0) || less(({ const Value t147747[] = {get(q2_64176, NM(495), SITE(89182)), Value(j_64182), Value(double(i32((num(get(K2_64175, NM(502), SITE(89183))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147747, uint32_t(3)); }), Value(0.3), 0))) ? TX(11691) : TX(1189)), add(get(q2_64176, NM(103), SITE(89184)), Value(x_64184)), get(q2_64176, NM(493), SITE(89185)), made(SHAPE(1545), {Value((shy_64179 ? (-Jsign(a2_64183)) : (less(({ const Value t147748[] = {get(q2_64176, NM(495), SITE(89186)), Value(j_64182)}; call(G.hash_268, undefined, t147748, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64180, (run9_64185 ? Value(({ double t147749 = (num(get(K2_64175, NM(103), SITE(89187))) * 3.0); (t147749 + j_64182); })) : ({ 0.0; undefined; }))})}; invoke(t147745, NM(1152), SITE(89188), t147746, uint32_t(4)); }); });
}
} }
return undefined;
}
// villagers 44055
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64388 = c[0]; Value q2_64389 = c[1]; Value T6_64390 = c[2]; 
(void)({ const Value t148545 = K2_64388; ({ const Value t148546[] = {q2_64389, Value(45.0), Value(1.25), ({ Obj* t148547 = object(3); copyInto(t148547, ({ const Value t148548 = K2_64388; ({ const Value t148549[] = {get(q2_64389, NM(495), SITE(89797))}; invoke(t148548, NM(631), SITE(89798), t148549, uint32_t(1)); }); })); t148547->put(NM(297), Value((less(get(K2_64388, NM(613), SITE(89800)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148550 = T6_64390; ({ const Value t148551[] = {Value(3.0)}; invoke(t148550, NM(61), SITE(89799), t148551, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148547->put(NM(469), ({ Value t148552 = G.HATS_1355; element(t148552, Jmod(std::fabs(num(get(q2_64389, NM(495), SITE(89801)))), 5.0)); })); Value{t148547}; }), (less(({ const Value t148553 = T6_64390; ({ const Value t148554[] = {Value(4.0)}; invoke(t148553, NM(61), SITE(89802), t148554, uint32_t(1)); }); }), Value(0.3), 0) ? TX(966) : null), (less(({ const Value t148557 = T6_64390; ({ const Value t148558[] = {Value(5.0)}; invoke(t148557, NM(61), SITE(89805), t148558, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148555 = K2_64388; ({ const Value t148556[] = {add(get(q2_64389, NM(495), SITE(89803)), Value(9.0))}; invoke(t148555, NM(631), SITE(89804), t148556, uint32_t(1)); }); }) : null)}; invoke(t148545, NM(1598), SITE(89806), t148546, uint32_t(6)); }); });
if (less(({ const Value t148559 = T6_64390; ({ const Value t148560[] = {Value(6.0)}; invoke(t148559, NM(61), SITE(89807), t148560, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148561 = K2_64388; ({ const Value t148562[] = {add(get(q2_64389, NM(103), SITE(89808)), Value(7.0)), get(q2_64389, NM(493), SITE(89809)), ({ Obj* t148563 = object(3); copyInto(t148563, ({ const Value t148564 = K2_64388; ({ const Value t148565[] = {add(get(q2_64389, NM(495), SITE(89810)), Value(4.0))}; invoke(t148564, NM(631), SITE(89811), t148565, uint32_t(1)); }); })); t148563->put(NM(361), TX(500)); t148563->put(NM(370), Value((-1.0))); Value{t148563}; })}; invoke(t148561, NM(505), SITE(89812), t148562, uint32_t(3)); }); });
(void)({ const Value t148566 = K2_64388; ({ const Value t148567[] = {add(get(q2_64389, NM(103), SITE(89813)), Value(8.1)), get(q2_64389, NM(493), SITE(89814)), ({ Obj* t148568 = object(3); copyInto(t148568, ({ const Value t148569 = K2_64388; ({ const Value t148570[] = {add(get(q2_64389, NM(495), SITE(89815)), Value(5.0))}; invoke(t148569, NM(631), SITE(89816), t148570, uint32_t(1)); }); })); t148568->put(NM(361), TX(498)); t148568->put(NM(370), Value((-1.0))); Value{t148568}; })}; invoke(t148566, NM(505), SITE(89817), t148567, uint32_t(3)); }); });
}
return undefined;
}
// skiers 44059
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64391 = c[0]; Value q2_64392 = c[1]; Value T6_64393 = c[2]; 
{ double j_64394 = 0.0;
for (; (j_64394 < 3.0); (j_64394 = (j_64394 + 1.0))) {
{
Value a2_64395 = ({ const Value t148572[] = {K2_64391, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148573 = T6_64393; ({ const Value t148574[] = {Value(1.0)}; invoke(t148573, NM(61), SITE(89818), t148574, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148572, uint32_t(5)); });
(void)({ const Value t148575 = K2_64391; ({ const Value t148576[] = {Value(({ Value t148579 = ({ Value t148577 = get(q2_64392, NM(103), SITE(89819)); add(t148577, get(a2_64395, NM(7), SITE(89820))); }); (num(t148579) - (({ Value t148578 = get(a2_64395, NM(370), SITE(89821)); (num(t148578) * j_64394); }) * 1.5)); })), get(q2_64392, NM(493), SITE(89822)), ({ Obj* t148580 = object(7); copyInto(t148580, ({ const Value t148581 = K2_64391; ({ const Value t148582[] = {({ Value t148583 = get(q2_64392, NM(495), SITE(89823)); add(t148583, Value(j_64394)); })}; invoke(t148581, NM(631), SITE(89824), t148582, uint32_t(1)); }); })); t148580->put(NM(496), Value(({ double t148584 = ((num(get(a2_64395, NM(474), SITE(89825))) / 0.72) * M_PI); (t148584 + j_64394); }))); t148580->put(NM(84), TX(1078)); t148580->put(NM(297), Value(3.0)); t148580->put(NM(469), ({ Value t148585 = G.HATS_1355; element(t148585, j_64394); })); t148580->put(NM(370), get(a2_64395, NM(370), SITE(89826))); t148580->put(NM(152), Value(((j_64394 == 2.0) ? 0.7 : 1.0))); Value{t148580}; })}; invoke(t148575, NM(505), SITE(89827), t148576, uint32_t(3)); }); });
}
} }
return undefined;
}
// anglers 44331
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64524 = c[0]; Value q2_64525 = c[1]; Value T6_64526 = c[2]; 
const Value t149058 = K2_64524; needObject(t149058); Value c2_64527 = get(t149058, NM(186), SITE(90205)); Value css12_64528 = get(t149058, NM(555), SITE(90206)); Value L5_64529 = get(t149058, NM(207), SITE(90207)); const Value t149059 = T6_64526; needObject(t149059); Value m3_64530 = get(t149059, NM(302), SITE(90208));
{
const Value t149062 = listOf(({ const Value t149060 = T6_64526; ({ const Value t149061[] = {add(get(q2_64525, NM(103), SITE(90209)), Value(6.0))}; invoke(t149060, NM(81), SITE(90210), t149061, uint32_t(1)); }); })); Value x_64531 = element(t149062, 0.0); Value y_64532 = element(t149062, 1.0);
(void)({ const Value t149063 = c2_64527; invoke(t149063, NM(119), SITE(90211), nullptr, uint32_t(0)); });
(void)({ const Value t149064 = c2_64527; ({ const Value t149065[] = {x_64531, add(y_64532, Value((0.25 * num(m3_64530)))), Value((9.0 * num(m3_64530))), Value((1.15 * num(m3_64530))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149064, NM(324), SITE(90212), t149065, uint32_t(7)); }); });
(void)({ const Value t149071 = ({ const Value t149066[] = {({ const Value t149067 = K2_64524; ({ const Value t149068[] = {get(L5_64529, NM(579), SITE(90213)), ({ const Value t149069 = L5_64529; ({ const Value t149070[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t149069, NM(193), SITE(90214), t149070, uint32_t(1)); }); }), Value(0.5)}; invoke(t149067, NM(556), SITE(90215), t149068, uint32_t(3)); }); })}; call(css12_64528, undefined, t149066, uint32_t(1)); }); set(c2_64527, NM(27), t149071, SITE(90216)); t149071; });
(void)({ const Value t149072 = c2_64527; invoke(t149072, NM(204), SITE(90217), nullptr, uint32_t(0)); });
(void)({ const Value t149076 = ({ const Value t149073[] = {({ const Value t149074 = K2_64524; ({ const Value t149075[] = {get(L5_64529, NM(579), SITE(90218)), G.WHITE6_1339, Value(0.3)}; invoke(t149074, NM(556), SITE(90219), t149075, uint32_t(3)); }); }), Value(0.5)}; call(css12_64528, undefined, t149073, uint32_t(2)); }); set(c2_64527, NM(289), t149076, SITE(90220)); t149076; });
(void)({ const double t149077 = 0.8; set(c2_64527, NM(290), Value(t149077), SITE(90221)); t149077; });
(void)({ const Value t149078 = c2_64527; invoke(t149078, NM(291), SITE(90222), nullptr, uint32_t(0)); });
}
for (Walk t149079(listed({Value(0.0), Value(5.0)})); t149079.next();) { Value e_64533 = t149079.now();
{
const Value t149082 = listOf(({ const Value t149080 = T6_64526; ({ const Value t149081[] = {add(get(q2_64525, NM(103), SITE(90223)), e_64533)}; invoke(t149080, NM(81), SITE(90224), t149081, uint32_t(1)); }); })); Value x_64534 = element(t149082, 0.0); Value y_64535 = element(t149082, 1.0);
(void)({ const Value t149083 = K2_64524; ({ const Value t149084[] = {add(get(q2_64525, NM(103), SITE(90225)), e_64533), get(q2_64525, NM(493), SITE(90226)), ({ Obj* t149085 = object(5); copyInto(t149085, ({ const Value t149086 = K2_64524; ({ const Value t149087[] = {add(get(q2_64525, NM(495), SITE(90227)), e_64533)}; invoke(t149086, NM(631), SITE(90228), t149087, uint32_t(1)); }); })); t149085->put(NM(361), TX(1320)); t149085->put(NM(801), TX(1497)); t149085->put(NM(297), Value(2.0)); t149085->put(NM(469), TX(11725)); Value{t149085}; })}; invoke(t149083, NM(505), SITE(90229), t149084, uint32_t(3)); }); });
(void)({ const Value t149088 = get(T6_64526, NM(190), SITE(90230)); set(c2_64527, NM(289), t149088, SITE(90231)); t149088; });
(void)({ const double t149089 = 0.8; set(c2_64527, NM(290), Value(t149089), SITE(90232)); t149089; });
(void)({ const Value t149090 = c2_64527; invoke(t149090, NM(119), SITE(90233), nullptr, uint32_t(0)); });
(void)({ const Value t149091 = c2_64527; ({ const Value t149092[] = {add(x_64534, Value((0.4 * num(m3_64530)))), Value((num(y_64535) - (0.8 * num(m3_64530))))}; invoke(t149091, NM(326), SITE(90234), t149092, uint32_t(2)); }); });
(void)({ const Value t149093 = c2_64527; ({ const Value t149094[] = {add(x_64534, Value((2.0 * num(m3_64530)))), Value((num(y_64535) - (2.2 * num(m3_64530)))), add(x_64534, Value((3.4 * num(m3_64530)))), Value((num(y_64535) - (2.0 * num(m3_64530))))}; invoke(t149093, NM(327), SITE(90235), t149094, uint32_t(4)); }); });
(void)({ const Value t149095 = c2_64527; ({ const Value t149096[] = {add(x_64534, Value((3.5 * num(m3_64530)))), y_64535}; invoke(t149095, NM(276), SITE(90236), t149096, uint32_t(2)); }); });
(void)({ const Value t149097 = c2_64527; invoke(t149097, NM(291), SITE(90237), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// needle 45363
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65006 = c[0]; Value i_65007 = c[1]; Value T6_65008 = c[2]; 
double g_65009 = Jmax(1.3, (0.9 / num(get(T6_65008, NM(302), SITE(91051))))); Value P15_65010 = f477(K2_65006, T6_65008, made(SHAPE(963), {Value(g_65009)})); Value rock3_65011 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_65012 = 5.0;
{ double e_65013 = 0.0;
for (; (e_65013 < n3_65012); (e_65013 = (e_65013 + 1.0))) {
{
double a2_65014 = ({ double t150460 = ((e_65013 - 2.0) * 27.0); (t150460 + (12.0 * num(({ const Value t150458 = T6_65008; ({ const Value t150459[] = {Value(1.0), Value(e_65013)}; invoke(t150458, NM(61), SITE(91052), t150459, uint32_t(2)); }); })))); }); double h4_65015 = (40.0 + ({ double t150463 = (42.0 * num(({ const Value t150461 = T6_65008; ({ const Value t150462[] = {Value(2.0), Value(e_65013)}; invoke(t150461, NM(61), SITE(91053), t150462, uint32_t(2)); }); }))); (t150463 * std::sin((((e_65013 + 0.7) / 5.4) * M_PI))); })); double w_65016 = (11.0 + (9.0 * num(({ const Value t150464 = T6_65008; ({ const Value t150465[] = {Value(3.0), Value(e_65013)}; invoke(t150464, NM(61), SITE(91054), t150465, uint32_t(2)); }); })))); Value l_65017 = listed({listed({Value((a2_65014 - (w_65016 * 0.8))), Value((-8.0))})});
{ double q2_65018 = 0.0;
for (; (q2_65018 <= 8.0); (q2_65018 = (q2_65018 + 1.0))) {
(void)({ const Value t150467 = l_65017; ({ const Value t150468[] = {listed({Value((a2_65014 - (w_65016 * ({ double t150471 = (0.5 - (0.16 * (q2_65018 / 8.0))); (t150471 + (0.12 * num(({ const Value t150469 = T6_65008; ({ const Value t150470[] = {Value((20.0 + q2_65018)), Value(e_65013)}; invoke(t150469, NM(61), SITE(91055), t150470, uint32_t(2)); }); })))); })))), Value(((h4_65015 * q2_65018) / 8.0))})}; invoke(t150467, NM(2), SITE(91056), t150468, uint32_t(1)); }); });
} }
{ double q2_65019 = 8.0;
for (; (q2_65019 >= 0.0); (q2_65019 = (q2_65019 - 1.0))) {
(void)({ const Value t150473 = l_65017; ({ const Value t150474[] = {listed({Value((a2_65014 + (w_65016 * ({ double t150477 = (0.46 - (0.12 * (q2_65019 / 8.0))); (t150477 + (0.14 * num(({ const Value t150475 = T6_65008; ({ const Value t150476[] = {Value((30.0 + q2_65019)), Value(e_65013)}; invoke(t150475, NM(61), SITE(91057), t150476, uint32_t(2)); }); })))); })))), Value(((h4_65015 * q2_65019) / 8.0))})}; invoke(t150473, NM(2), SITE(91058), t150474, uint32_t(1)); }); });
} }
(void)({ const Value t150478 = l_65017; ({ const Value t150479[] = {listed({Value((a2_65014 + (w_65016 * 0.8))), Value((-8.0))})}; invoke(t150478, NM(2), SITE(91059), t150479, uint32_t(1)); }); });
(void)({ const Value t150480 = P15_65010; ({ const Value t150481[] = {l_65017, rock3_65011}; invoke(t150480, NM(562), SITE(91060), t150481, uint32_t(2)); }); });
(void)({ const Value t150482 = P15_65010; ({ const Value t150483[] = {({ const Value t150486 = ({ const Value t150484 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150485[] = {Value(function(w9999, "", 1, {Value(a2_65014), Value(w_65016), Value(h4_65015)}, 2))}; invoke(t150484, NM(16), SITE(91061), t150485, uint32_t(1)); }); }); ({ const Value t150487[] = {listed({listed({listed({Value((a2_65014 + (w_65016 * 0.08))), Value((h4_65015 * 0.95))}), listed({Value((a2_65014 + (w_65016 * 0.14))), Value((h4_65015 * 0.1))})})})}; invoke(t150486, NM(358), SITE(91062), t150487, uint32_t(1)); }); }), ({ const Value t150488 = K2_65006; ({ const Value t150489[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150488, NM(555), SITE(91063), t150489, uint32_t(2)); }); }), Value(0.8)}; invoke(t150482, NM(210), SITE(91064), t150483, uint32_t(3)); }); });
(void)({ const Value t150490 = P15_65010; ({ const Value t150491[] = {listed({listed({Value((a2_65014 + (w_65016 * 0.12))), Value(h4_65015)}), listed({Value((a2_65014 + (w_65016 * 0.4))), Value(h4_65015)}), listed({Value((a2_65014 + (w_65016 * 0.5))), Value(0.0)}), listed({Value((a2_65014 + (w_65016 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150490, NM(215), SITE(91065), t150491, uint32_t(2)); }); });
if (((less(get(get(K2_65006, NM(207), SITE(91066)), NM(630), SITE(91067)), Value(0.0), 1) && less(get(get(K2_65006, NM(501), SITE(91068)), NM(489), SITE(91069)), Value(0.05), 0)) && (e_65013 < 2.0))) {
{
double u_65021 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150492 = (num(get(K2_65006, NM(502), SITE(91070))) * 0.008); (t150492 + e_65013); }))))); double y_65022 = (h4_65015 * u_65021);
(void)({ const Value t150493 = P15_65010; ({ const Value t150494[] = {listed({listed({listed({Value((a2_65014 - (w_65016 * 0.2))), Value(h4_65015)}), listed({Value((a2_65014 - (w_65016 * 0.3))), Value(y_65022)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150493, NM(210), SITE(91071), t150494, uint32_t(3)); }); });
(void)({ const Value t150495 = P15_65010; ({ const Value t150496[] = {Value((a2_65014 - (w_65016 * 0.34))), Value(y_65022), Value(1.0), Value(1.7), ({ Value t150497 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150497, e_65013); }), Value(false)}; invoke(t150495, NM(476), SITE(91072), t150496, uint32_t(6)); }); });
(void)({ const Value t150498 = P15_65010; ({ const Value t150499[] = {Value((a2_65014 - (w_65016 * 0.3))), Value(h4_65015), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150498, NM(476), SITE(91073), t150499, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150500[] = {K2_65006, P15_65010, Value(104.0), Value(15.0), get(i_65007, NM(492), SITE(91074))}; call(G.skirt_1377, undefined, t150500, uint32_t(5)); });
return undefined;
}
// boathouses 45450
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65058 = c[0]; Value i_65059 = c[1]; Value T6_65060 = c[2]; 
Value R6_65061 = ({ const Value t150635[] = {K2_65058}; call(G.river2_1370, undefined, t150635, uint32_t(1)); });
if (!truthy(R6_65061)) {
return undefined;
}
double n3_65062 = (5.0 + double(i32((num(({ const Value t150636 = T6_65060; ({ const Value t150637[] = {Value(1.0)}; invoke(t150636, NM(61), SITE(91162), t150637, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_65063 = ({ const Value t150638 = K2_65058; ({ const Value t150639[] = {get(R6_65061, NM(702), SITE(91163)), get(i_65059, NM(493), SITE(91164))}; invoke(t150638, NM(593), SITE(91165), t150639, uint32_t(2)); }); });
{ double e_65065 = 0.0;
for (; (e_65065 < n3_65062); (e_65065 = (e_65065 + 1.0))) {
{
Value P16_65066 = ({ Value t150642 = ({ Obj* t150641 = object(2); copyInto(t150641, T6_65060); t150641->put(NM(8), y_65063); Value{t150641}; }); f477(K2_65058, t150642, made(SHAPE(1083), {Value(((e_65065 - (n3_65062 / 2.0)) * 7.6))})); }); Value s2_65067 = ({ Value t150643 = get(i_65059, NM(492), SITE(91166)); add(t150643, Value(e_65065)); }); Value q2_65068 = ({ Value t150645 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150645, double(i32((num(({ const Value t150644[] = {s2_65067, Value(1.0)}; call(G.hash_268, undefined, t150644, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_65069 = less(({ const Value t150646[] = {s2_65067, Value(2.0)}; call(G.hash_268, undefined, t150646, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150647 = P16_65066; ({ const Value t150648[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_65066, NM(190), SITE(91167)), Value(1.0)}; invoke(t150647, NM(210), SITE(91168), t150648, uint32_t(3)); }); });
(void)({ const Value t150649 = P16_65066; ({ const Value t150650[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_65068, (reed3_65069 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150649, NM(568), SITE(91169), t150650, uint32_t(8)); }); });
(void)({ const Value t150651 = P16_65066; ({ const Value t150652[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150651, NM(476), SITE(91170), t150652, uint32_t(5)); }); });
(void)({ const Value t150653 = P16_65066; ({ const Value t150654[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150653, NM(476), SITE(91171), t150654, uint32_t(6)); }); });
if (less(({ const Value t150655[] = {s2_65067, Value(3.0)}; call(G.hash_268, undefined, t150655, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150656 = P16_65066; ({ const Value t150657[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_1157, Value(0.7), ({ const Value t150658[] = {s2_65067, Value(4.0)}; call(G.hash_268, undefined, t150658, uint32_t(2)); })}; invoke(t150656, NM(133), SITE(91172), t150657, uint32_t(6)); }); });
}
}
} }
Value P15_65064 = f477(K2_65058, ({ Obj* t150659 = object(2); copyInto(t150659, T6_65060); t150659->put(NM(8), y_65063); Value{t150659}; }), undefined);
(void)({ const Value t150660 = P15_65064; ({ const Value t150661[] = {Value((((-n3_65062) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150660, NM(476), SITE(91173), t150661, uint32_t(5)); }); });
(void)({ const Value t150662 = P15_65064; ({ const Value t150663[] = {({ const Value t150664 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150665[] = {Value(function(w10004, "", 1, {Value(n3_65062)}, 2))}; invoke(t150664, NM(16), SITE(91174), t150665, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150662, NM(210), SITE(91175), t150663, uint32_t(3)); }); });
(void)({ const Value t150666[] = {K2_65058, P15_65064, Value(((-n3_65062) * 3.8)), Value((n3_65062 * 3.8)), Value(2.0)}; call(G.mirror3_1168, undefined, t150666, uint32_t(5)); });
return undefined;
}
// manor 45468
Value w10005(const Call& c) { (void)c;     Value K2_65071 = c[0]; Value i_65072 = c[1]; Value T6_65073 = c[2]; 
Value P15_65074 = f477(K2_65071, T6_65073, made(SHAPE(1529), {Value(1.0)})); Value wall6_65075 = ({ Value t150669 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150669, double(i32((num(({ const Value t150667 = T6_65073; ({ const Value t150668[] = {Value(1.0)}; invoke(t150667, NM(61), SITE(91176), t150668, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150670 = P15_65074; ({ const Value t150671[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_65075, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150670, NM(282), SITE(91177), t150671, uint32_t(8)); }); });
(void)({ const Value t150672 = P15_65074; ({ const Value t150673[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_65072, NM(492), SITE(91178)), made(SHAPE(1566), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150672, NM(569), SITE(91179), t150673, uint32_t(10)); }); });
(void)({ const Value t150674 = P15_65074; ({ const Value t150675[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_65075}; invoke(t150674, NM(476), SITE(91180), t150675, uint32_t(5)); }); });
(void)({ const Value t150676 = P15_65074; ({ const Value t150677[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150676, NM(562), SITE(91181), t150677, uint32_t(2)); }); });
{ double e_65076 = 0.0;
for (; (e_65076 < 5.0); (e_65076 = (e_65076 + 1.0))) {
(void)({ const Value t150679 = P15_65074; ({ const Value t150680[] = {Value(((-6.9) + (e_65076 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150679, NM(476), SITE(91182), t150680, uint32_t(5)); }); });
} }
(void)({ const Value t150681 = P15_65074; ({ const Value t150682[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_65072, NM(492), SITE(91183)), Value(1.0))}; invoke(t150681, NM(569), SITE(91184), t150682, uint32_t(9)); }); });
(void)({ const Value t150683 = P15_65074; ({ const Value t150684[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150683, NM(476), SITE(91185), t150684, uint32_t(5)); }); });
(void)({ const Value t150685 = P15_65074; ({ const Value t150686[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150685, NM(349), SITE(91186), t150686, uint32_t(4)); }); });
for (Walk t150687(listed({Value((-16.0)), Value(14.0)})); t150687.next();) { Value a2_65077 = t150687.now();
(void)({ const Value t150688 = P15_65074; ({ const Value t150689[] = {a2_65077, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150688, NM(476), SITE(91187), t150689, uint32_t(5)); }); });
}
(void)({ const Value t150690 = P15_65074; ({ const Value t150691[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150690, NM(574), SITE(91188), t150691, uint32_t(5)); }); });
(void)({ const Value t150692 = P15_65074; ({ const Value t150693[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150692, NM(574), SITE(91189), t150693, uint32_t(5)); }); });
(void)({ const Value t150694 = P15_65074; ({ const Value t150695[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150694, NM(574), SITE(91190), t150695, uint32_t(5)); }); });
(void)({ const Value t150696 = P15_65074; ({ const Value t150697[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150696, NM(567), SITE(91191), t150697, uint32_t(3)); }); });
if (less(get(T6_65073, NM(302), SITE(91192)), Value(1.2), 1)) {
(void)({ const Value t150698 = P15_65074; ({ const Value t150699[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_65071, NM(613), SITE(91193)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150698, NM(564), SITE(91194), t150699, uint32_t(5)); }); });
}
return undefined;
}
// farmstead 45673
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65178 = c[0]; Value i_65179 = c[1]; Value T6_65180 = c[2]; 
double k_65181 = double(i32((num(({ const Value t151028 = T6_65180; ({ const Value t151029[] = {Value(1.0)}; invoke(t151028, NM(61), SITE(91393), t151029, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_65182 = f477(K2_65178, T6_65180, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151030 = T6_65180; ({ const Value t151031[] = {Value(2.0)}; invoke(t151030, NM(61), SITE(91394), t151031, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65183 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_65181);
(void)({ const Value t151032 = P15_65182; ({ const Value t151033[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_1161, Value(((k_65181 == 1.0) ? 2.0 : 0.0))}; invoke(t151032, NM(282), SITE(91395), t151033, uint32_t(8)); }); });
(void)({ const Value t151034 = P15_65182; ({ const Value t151035[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151034, NM(476), SITE(91396), t151035, uint32_t(5)); }); });
(void)({ const Value t151036 = P15_65182; ({ const Value t151037[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t151036, NM(476), SITE(91397), t151037, uint32_t(5)); }); });
(void)({ const Value t151038 = P15_65182; ({ const Value t151039[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall6_65183, G.TILE_1161}; invoke(t151038, NM(568), SITE(91398), t151039, uint32_t(7)); }); });
(void)({ const Value t151040 = P15_65182; ({ const Value t151041[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_65179, NM(492), SITE(91399)), made(SHAPE(81), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t151040, NM(569), SITE(91400), t151041, uint32_t(10)); }); });
(void)({ const Value t151042 = P15_65182; ({ const Value t151043[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t151042, NM(282), SITE(91401), t151043, uint32_t(8)); }); });
if (less(({ const Value t151044 = T6_65180; ({ const Value t151045[] = {Value(3.0)}; invoke(t151044, NM(61), SITE(91402), t151045, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t151046 = P15_65182; ({ const Value t151047[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t151046, NM(570), SITE(91403), t151047, uint32_t(5)); }); });
(void)({ const Value t151048 = P15_65182; ({ const Value t151049[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t151048, NM(564), SITE(91404), t151049, uint32_t(5)); }); });
}
}
(void)({ const Value t151050 = P15_65182; ({ const Value t151051[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(225), Value(Jmod(num(get(i_65179, NM(492), SITE(91405))), 5.0))}; invoke(t151050, NM(574), SITE(91406), t151051, uint32_t(5)); }); });
if ((k_65181 == 0.0)) {
{
(void)({ const Value t151052 = P15_65182; ({ const Value t151053[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t151052, NM(562), SITE(91407), t151053, uint32_t(2)); }); });
}
}
return undefined;
}
// r 46718
Value w10109(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65726 = c.fn->held_()[0];  Value n3_65729 = c[0]; 
return ({ const Value t152361[] = {Value(double(i32((num(h4_65726) * 999.0)) | i32(0.0))), n3_65729}; call(G.hash_268, undefined, t152361, uint32_t(2)); });
}
// function 47816
Value w10200(const Call& c) { Globals& G = *now_; (void)c;   const double R6_66154 = num(c.fn->held_()[0]);  Value __66156 = c[0]; Value e_66157 = c[1]; 
double u_66158 = ((num(e_66157) * G.TAU8_1155) / 10.0);
return listed({listed({Value(((-std::cos(u_66158)) * R6_66154)), Value(((R6_66154 + 0.7) - (std::sin(u_66158) * R6_66154)))}), listed({Value((std::cos(u_66158) * R6_66154)), Value(((R6_66154 + 0.7) + (std::sin(u_66158) * R6_66154)))})});
}
// plough 47858
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66178 = c[0]; Value q2_66179 = c[1]; Value T6_66180 = c[2]; 
Value doy_66181 = ({ const Value t153442[] = {K2_66178}; call(G.doyOf_1165, undefined, t153442, uint32_t(1)); }); bool on14_66182 = ((less(doy_66181, Value(250.0), 1) && less(doy_66181, Value(330.0), 0)) || (less(doy_66181, Value(66.0), 1) && less(doy_66181, Value(118.0), 0))); Value g_66183 = ({ const Value t153443[] = {K2_66178, Value(80.0), Value(2.0), Value((num(({ const Value t153444 = T6_66180; ({ const Value t153445[] = {Value(1.0)}; invoke(t153444, NM(61), SITE(92907), t153445, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153443, uint32_t(4)); }); Value X_66184 = ((on14_66182 && less(get(get(K2_66178, NM(501), SITE(92911)), NM(754), SITE(92912)), Value(0.4), 0)) ? ({ Value t153446 = get(q2_66179, NM(103), SITE(92908)); add(t153446, get(g_66183, NM(7), SITE(92909))); }) : get(q2_66179, NM(103), SITE(92910))); Value d_66185 = get(g_66183, NM(370), SITE(92913));
(void)({ const Value t153447 = K2_66178; ({ const Value t153448[] = {made(SHAPE(1553), {TX(180), X_66184, d_66185, Value((on14_66182 ? 2.0 : 0.0)), Value(4.6), ({ Value t153449 = listed({TX(1415), TX(11773), TX(11774)}); element(t153449, Jmod(std::fabs(num(get(q2_66179, NM(495), SITE(92914)))), 3.0)); }), get(g_66183, NM(474), SITE(92915)), Value(less(get(get(K2_66178, NM(207), SITE(92916)), NM(630), SITE(92917)), Value(1.0), 1))}), get(q2_66179, NM(493), SITE(92918)), get(T6_66180, NM(1558), SITE(92919))}; invoke(t153447, NM(1596), SITE(92920), t153448, uint32_t(3)); }); });
const Value t153452 = listOf(({ const Value t153450 = T6_66180; ({ const Value t153451[] = {Value((num(X_66184) - (num(d_66185) * 3.4)))}; invoke(t153450, NM(81), SITE(92921), t153451, uint32_t(1)); }); })); Value x_66186 = element(t153452, 0.0); Value y_66187 = element(t153452, 1.0); Value P15_66188 = ({ Value t153454 = ({ Obj* t153453 = object(3); copyInto(t153453, T6_66180); t153453->put(NM(7), x_66186); t153453->put(NM(8), y_66187); Value{t153453}; }); f477(K2_66178, t153454, made(SHAPE(272), {d_66185})); });
(void)({ const Value t153455 = P15_66188; ({ const Value t153456[] = {({ Arr* t153457 = array(3); t153457->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t153457->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t153457, ({ const Value t153458 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t153459[] = {Value(function(w10203, "", 1, {}, 2))}; invoke(t153458, NM(16), SITE(92922), t153459, uint32_t(1)); }); })); Value{t153457}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t153455, NM(210), SITE(92923), t153456, uint32_t(3)); }); });
if ((on14_66182 && less(get(get(K2_66178, NM(207), SITE(92924)), NM(630), SITE(92925)), Value((-2.0)), 1))) {
{
const Value t153460 = K2_66178; needObject(t153460); Value c2_66190 = get(t153460, NM(186), SITE(92926));
(void)({ const Value t153461 = c2_66190; invoke(t153461, NM(119), SITE(92927), nullptr, uint32_t(0)); });
{ double e_66191 = 0.0;
for (; (e_66191 < 11.0); (e_66191 = (e_66191 + 1.0))) {
(void)({ const Value t153463 = K2_66178; ({ const Value t153464[] = {c2_66190, ({ const Value t153465 = P15_66188; ({ const Value t153466[] = {Value(({ double t153468 = ((-4.0) - (1.5 * e_66191)); (t153468 + (1.4 * std::sin(({ double t153467 = (num(get(K2_66178, NM(502), SITE(92928))) * 0.9); (t153467 + (e_66191 * 2.0)); })))); }))}; invoke(t153465, NM(477), SITE(92929), t153466, uint32_t(1)); }); }), ({ const Value t153469 = P15_66188; ({ const Value t153470[] = {Value(({ double t153473 = (1.4 + (1.6 * num(({ const Value t153471[] = {get(q2_66179, NM(495), SITE(92930)), Value(e_66191)}; call(G.hash_268, undefined, t153471, uint32_t(2)); })))); (t153473 + (0.8 * std::sin(({ double t153472 = (num(get(K2_66178, NM(502), SITE(92931))) * 1.3); (t153472 + e_66191); })))); }))}; invoke(t153469, NM(560), SITE(92932), t153470, uint32_t(1)); }); }), Value((0.5 * num(get(T6_66180, NM(302), SITE(92933))))), Value(({ double t153474 = (num(get(K2_66178, NM(502), SITE(92934))) * 19.0); (t153474 + (e_66191 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t153463, NM(1604), SITE(92935), t153464, uint32_t(8)); }); });
} }
(void)({ const Value t153479 = ({ const Value t153475 = K2_66178; ({ const Value t153476[] = {({ const Value t153477 = K2_66178; ({ const Value t153478[] = {get(get(K2_66178, NM(207), SITE(92936)), NM(49), SITE(92937)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_66178, NM(207), SITE(92938)), NM(576), SITE(92939)))))}; invoke(t153477, NM(556), SITE(92940), t153478, uint32_t(3)); }); })}; invoke(t153475, NM(555), SITE(92941), t153476, uint32_t(1)); }); }); set(c2_66190, NM(289), t153479, SITE(92942)); t153479; });
(void)({ const double t153480 = 1.1; set(c2_66190, NM(290), Value(t153480), SITE(92943)); t153480; });
(void)({ const Value t153481 = c2_66190; invoke(t153481, NM(291), SITE(92944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49984
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     const Value t154206 = listOf(c[0]); Value p_66573 = element(t154206, 0.0); Value col_66574 = element(t154206, 1.0); Value back6_66575 = element(t154206, 2.0); 
return listed({({ const Value t154207[] = {p_66573}; call(G.P3_1581, undefined, t154207, uint32_t(1)); }), col_66574, back6_66575});
}
// side 50655
Value w10351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66649 = c[0]; 
Value T6_66650 = get(self, NM(790), SITE(93386));
if (({ Value t154364 = get(o_66649, NM(493), SITE(93387)); !equal(t154364, ({ 0.0; undefined; })); })) {
return ({ double t154365 = (num(get(o_66649, NM(493), SITE(93388))) - 30.0); add(Value(t154365), get(T6_66650, NM(224), SITE(93389))); });
}
return Value(({ Value t154371 = ({ double t154368 = (num(({ const Value t154366 = get(T6_66650, NM(4), SITE(93390)); ({ const Value t154367[] = {get(o_66649, NM(103), SITE(93391)), get(o_66649, NM(81), SITE(93392)), get(o_66649, NM(370), SITE(93393))}; invoke(t154366, NM(493), SITE(93394), t154367, uint32_t(3)); }); })) - 30.0); add(Value(t154368), get(T6_66650, NM(224), SITE(93395))); }); (num(t154371) - (less(get(T6_66650, NM(143), SITE(93399)), Value(0.0), 1) ? (3.7 * num(({ const Value t154369 = T6_66650; ({ const Value t154370[] = {get(T6_66650, NM(143), SITE(93396))}; invoke(t154369, NM(159), SITE(93397), t154370, uint32_t(1)); }); }))) : (2.4 * num(get(T6_66650, NM(143), SITE(93398)))))); }));
}
// function 51327
Value w10395(const Call& c) { (void)c;   const Value art2_66811 = c.fn->held_()[0];  Value e_66813 = c[0]; 
return ({ const bool t154824 = less(element(e_66813, 1.0), Value(0.0), 1); !t154824 ? Value(t154824) : ({ const bool t154823 = (!equal(Value(kindOf(element(e_66813, 0.0))), TX(1960)) || !truthy(art2_66811)); t154823 ? Value(t154823) : element(art2_66811, element(e_66813, 0.0)); }); });
}
// drop4 51613
Value w10430(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_66989 = c.fn->held_()[0]; const Value t_66986 = c.fn->held_()[1];  Value o_66995 = c[0]; 
(void)({ const Value t155356 = get(self, NM(12), SITE(94413)); ({ const Value t155357[] = {made(SHAPE(1627), {({ const Value t155358 = M7_66989; ({ const Value t155359[] = {o_66995}; invoke(t155358, NM(75), SITE(94414), t155359, uint32_t(1)); }); }), t_66986, Value(3.0)})}; invoke(t155356, NM(2), SITE(94415), t155357, uint32_t(1)); }); });
(void)({ const Value t155360 = M7_66989; ({ const Value t155361[] = {o_66995}; invoke(t155360, NM(115), SITE(94416), t155361, uint32_t(1)); }); });
return undefined;
}
// function 52325
Value w10491(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67302 = c.fn->held_()[0]; const double u_67312 = num(c.fn->held_()[1]); const double far8_67314 = num(c.fn->held_()[2]); const Value o_67311 = c.fn->held_()[3]; const Value T6_67301 = c.fn->held_()[4]; const Value want_67300 = c.fn->held_()[5]; Box* when2_67305 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67304 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67306 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67315 = c[0]; Value n3_67316 = c[1]; 
double t0_67317 = Jmax(0.0, (({ double t156155 = ({ double t156154 = ({ Value t156153 = get(b_67315, NM(103), SITE(95317)); (num(t156153) - num(get(b_67315, NM(140), SITE(95318)))); }); (t156154 - num(get(me_67302, NM(103), SITE(95319)))); }); (t156155 - num(get(me_67302, NM(140), SITE(95320)))); }) / u_67312)); double t1_67318 = (num(({ double t156158 = ({ Value t156157 = ({ Value t156156 = get(b_67315, NM(103), SITE(95321)); add(t156156, get(b_67315, NM(140), SITE(95322))); }); (num(t156157) - num(get(me_67302, NM(103), SITE(95323)))); }); add(Value(t156158), get(me_67302, NM(140), SITE(95324))); })) / u_67312);
if (((t0_67317 > far8_67314) || (t1_67318 < 0.0))) {
return undefined;
}
double near15_67319 = ((({ double t156160 = ({ Value t156159 = get(b_67315, NM(103), SITE(95325)); (num(t156159) - num(get(b_67315, NM(140), SITE(95326)))); }); (t156160 - num(get(me_67302, NM(103), SITE(95327)))); }) < 0.0) ? 0.02 : t0_67317); Value y2_67320 = ({ const Value t156161 = self; ({ const Value t156162[] = {o_67311, b_67315, n3_67316, Value(near15_67319), Value(less(get(o_67311, NM(370), SITE(95328)), Value(0.0), 1))}; invoke(t156161, NM(2221), SITE(95329), t156162, uint32_t(5)); }); }); double dy_67321 = (num(({ const Value t156163 = self; ({ const Value t156164[] = {Value(near15_67319)}; invoke(t156163, NM(491), SITE(95330), t156164, uint32_t(1)); }); })) - num(y2_67320));
double p_67322 = (num(({ Value t156166 = ({ Value t156165 = get(b_67315, NM(4), SITE(95331)); add(t156165, get(me_67302, NM(4), SITE(95332))); }); add(t156166, Value(G.AIR3_1693)); })) - std::fabs(dy_67321));
bool home2_67323 = (((((less(get(o_67311, NM(370), SITE(95333)), Value(0.0), 0) && (dy_67321 < 0.0)) && (p_67322 > 0.0)) && less(get(T6_67301, NM(143), SITE(95334)), Value(0.3), 1)) && !truthy(({ const Value t156167 = get(get(T6_67301, NM(1512), SITE(95335)), NM(220), SITE(95336)); !truthy(t156167) ? t156167 : Value(!equal(get(get(T6_67301, NM(1512), SITE(95337)), NM(152), SITE(95338)), null)); }))) && ({ double t156173 = (num(({ Value t156170 = ({ const Value t156168 = self; ({ const Value t156169[] = {Value(near15_67319)}; invoke(t156168, NM(491), SITE(95339), t156169, uint32_t(1)); }); }); add(t156170, Value(p_67322)); })) - (2.0 * dy_67321)); less(Value(t156173), element(({ const Value t156171 = self; ({ const Value t156172[] = {Value((near15_67319 + 0.1))}; invoke(t156171, NM(673), SITE(95340), t156172, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67323) {
(void)(p_67322 = (p_67322 - (2.0 * dy_67321)));
}
if (((p_67322 <= 0.0) || ((p_67322 > 2.3) && !home2_67323))) {
return undefined;
}
double side8_67324 = (home2_67323 ? 1.0 : (((std::fabs(dy_67321) < 0.9) && (std::fabs((num(want_67300) - num(get(T6_67301, NM(143), SITE(95344))))) > 0.3)) ? Jsign((num(get(T6_67301, NM(143), SITE(95341))) - num(want_67300))) : ((std::fabs(dy_67321) > 0.25) ? Jsign(dy_67321) : ({ const double t156175 = Jsign(({ Value t156174 = get(me_67302, NM(8), SITE(95342)); (num(t156174) - num(get(b_67315, NM(8), SITE(95343)))); })); truthy(t156175) ? t156175 : 1.0; }))));
if (((t0_67317 < (num(when2_67305->v) - 0.05)) || ((std::fabs((t0_67317 - num(when2_67305->v))) <= 0.05) && ({ double t156176 = p_67322; (t156176 > std::fabs(num(need3_67304->v))); })))) {
{
(void)(when2_67305->v = Value(t0_67317));
(void)(need3_67304->v = Value((p_67322 * side8_67324)));
(void)(who3_67306->v = o_67311);
}
}
return undefined;
}
// nose 52443
Value w10501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67362 = c[0]; Value dz_67363 = c[1]; 
double d_67364 = (std::fabs(num(dz_67363)) / G.LANE_288); double a2_67365 = ({ double t156296 = ({ Value t156294 = ({ const Value t156293[] = {o_67362, Value(2.0)}; call(G.sway_1706, undefined, t156293, uint32_t(2)); }); (num(t156294) * num(get(self, NM(183), SITE(95463)))); }); (t156296 * num(({ const Value t156295 = self; invoke(t156295, NM(3012), SITE(95464), nullptr, uint32_t(0)); }))); }); Value r4_67366 = ({ const Value t156297 = self; ({ const Value t156298[] = {o_67362}; invoke(t156297, NM(1715), SITE(95465), t156298, uint32_t(1)); }); }); double k_67367 = 0.98;
if (truthy(({ const Value t156302 = ({ const Value t156299[] = {o_67362}; call(G.two5_1527, undefined, t156299, uint32_t(1)); }); !truthy(t156302) ? t156302 : Value(({ Value t156301 = get(o_67362, NM(296), SITE(95466)); less(t156301, ({ const Value t156300[] = {o_67362}; call(G.walk_1533, undefined, t156300, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156303 = self; ({ const Value t156304[] = {o_67362, Value((std::fabs(num(dz_67363)) * 0.97)), dz_67363, Value(a2_67365)}; invoke(t156303, NM(3013), SITE(95467), t156304, uint32_t(4)); }); });
}
return add(({ Value t156308 = ({ const Value t156305 = self; ({ const Value t156306[] = {o_67362, dz_67363, Value(a2_67365)}; invoke(t156305, NM(1164), SITE(95468), t156306, uint32_t(3)); }); }); add(t156308, Value(((d_67364 < (((k_67367 * num(r4_67366)) * num(r4_67366)) / a2_67365)) ? (2.0 * std::sqrt(((d_67364 * k_67367) / a2_67365))) : ({ double t156307 = (d_67364 / num(r4_67366)); (t156307 + ((k_67367 * num(r4_67366)) / a2_67365)); })))); }), Value(0.04));
}
// road 52962
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67676 = c[0]; Value v_67677 = c[1]; Value N8_67678 = c[2]; 
Value T6_67679 = get(self, NM(790), SITE(96039)); Value q2_67680 = get(T6_67679, NM(732), SITE(96040)); Value p_67681 = ((({ Value t156941 = get(T6_67679, NM(502), SITE(96042)); (num(t156941) - num(({ const Value t156940 = get(self, NM(81), SITE(96043)); !t156940.none() ? t156940 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(806), SITE(96041)) : null);
(void)({ const Value t156942 = get(T6_67679, NM(502), SITE(96044)); set(self, NM(81), t156942, SITE(96045)); t156942; });
(void)({ const Value t156943 = q2_67680; set(self, NM(806), t156943, SITE(96046)); t156943; });
(void)({ const Value t156944 = self; ({ const Value t156945[] = {s2_67676, v_67677}; invoke(t156944, NM(3031), SITE(96047), t156945, uint32_t(2)); }); });
if (truthy(({ const Value t156949 = ({ const Value t156947 = p_67681; !truthy(t156947) ? t156947 : Value((std::fabs(({ Value t156946 = get(q2_67680, NM(126), SITE(96048)); (num(t156946) - num(get(p_67681, NM(126), SITE(96049)))); })) > 0.000001)); }); !truthy(t156949) ? t156949 : Value((std::fabs(({ Value t156948 = get(q2_67680, NM(126), SITE(96050)); (num(t156948) - num(get(p_67681, NM(126), SITE(96051)))); })) < 0.9)); }))) {
{
double d2_67684 = ({ Value t156950 = get(q2_67680, NM(126), SITE(96052)); (num(t156950) - num(get(p_67681, NM(126), SITE(96053)))); });
if ((d2_67684 < 0.0)) {
{
Value f3_67685 = ({ const Value t156951[] = {Value((({ Value t156952 = get(T6_67679, NM(143), SITE(96054)); (num(t156952) - num(get(p_67681, NM(126), SITE(96055)))); }) + 1.0))}; call(G.clamp4_264, undefined, t156951, uint32_t(1)); });
(void)({ const Value t156953 = T6_67679; const Value t156955 = get(t156953, NM(143), SITE(96056)); const Value t156956 = add(t156955, Value((d2_67684 * num(f3_67685)))); set(t156953, NM(143), t156956, SITE(96057)); t156956; });
}
} else {
if ((equal(get(self, NM(152), SITE(96058)), Value(0.0)) && !truthy(get(self, NM(656), SITE(96059))))) {
{
(void)({ const Value t156957 = null; set(self, NM(152), t156957, SITE(96060)); t156957; });
(void)({ const double t156958 = Jround((num(get(p_67681, NM(126), SITE(96061))) - 0.01)); set(self, NM(117), Value(t156958), SITE(96062)); t156958; });
}
}
}
}
}
if (!equal(N8_67678, get(self, NM(126), SITE(96063)))) {
{
if (((equal(get(self, NM(152), SITE(96064)), null) && ({ Value t156959 = get(self, NM(117), SITE(96065)); less(t156959, Value((num(N8_67678) - 1.0)), 1); })) && less(N8_67678, get(self, NM(126), SITE(96066)), 0))) {
(void)({ const double t156960 = (num(N8_67678) - 1.0); set(self, NM(117), Value(t156960), SITE(96067)); t156960; });
}
(void)({ const Value t156961 = N8_67678; set(self, NM(126), t156961, SITE(96068)); t156961; });
}
}
if ((equal(get(self, NM(152), SITE(96069)), null) && ({ Value t156962 = get(self, NM(117), SITE(96070)); less(t156962, Value((num(get(q2_67680, NM(126), SITE(96071))) - 0.5)), 1); }))) {
(void)({ const double t156963 = Jmax(0.0, (std::floor(num(add(get(q2_67680, NM(126), SITE(96072)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t156963), SITE(96073)); t156963; });
}
if (!equal(get(self, NM(152), SITE(96074)), null)) {
{
if (!truthy(get(self, NM(3008), SITE(96075)))) {
(void)({ const double t156967 = ({ Value t156966 = get(self, NM(152), SITE(96076)); Jmin(num(t156966), (num(({ const Value t156964 = self; ({ const Value t156965[] = {s2_67676, v_67677}; invoke(t156964, NM(1892), SITE(96077), t156965, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t156967), SITE(96078)); t156967; });
}
if (truthy(get(self, NM(3008), SITE(96079)))) {
{
(void)({ const double t156968 = Jmax(0.0, (num(get(q2_67680, NM(302), SITE(96080))) - 1.0)); set(self, NM(152), Value(t156968), SITE(96081)); t156968; });
Value w_67686 = (truthy(get(self, NM(484), SITE(96084))) ? ({ const Value t156969 = self; ({ const Value t156970[] = {s2_67676, v_67677}; invoke(t156969, NM(642), SITE(96082), t156970, uint32_t(2)); }); }) : ({ const Value t156971 = self; ({ const Value t156972[] = {s2_67676, v_67677}; invoke(t156971, NM(640), SITE(96083), t156972, uint32_t(2)); }); }));
if (truthy(get(self, NM(484), SITE(96085)))) {
(void)({ const Value t156975 = (less(w_67686, get(self, NM(62), SITE(96088)), 0) ? Value(Jmax(num(w_67686), ({ Value t156974 = get(self, NM(62), SITE(96086)); (num(t156974) - (0.5 * num(({ const Value t156973 = get(T6_67679, NM(3009), SITE(96087)); truthy(t156973) ? t156973 : Value(0.0); })))); }))) : w_67686); set(self, NM(62), t156975, SITE(96089)); t156975; });
} else {
if (less(w_67686, Value((num(get(self, NM(62), SITE(96090))) - 0.02)), 0)) {
{
Value near15_67687 = ({ const Value t156976 = self; ({ const Value t156977[] = {s2_67676, Value((num(v_67677) * 0.32))}; invoke(t156976, NM(640), SITE(96091), t156977, uint32_t(2)); }); }); Value soon2_67688 = ({ const Value t156978 = self; ({ const Value t156979[] = {s2_67676, Value((num(v_67677) * 0.62))}; invoke(t156978, NM(640), SITE(96092), t156979, uint32_t(2)); }); });
(void)({ const double t156986 = Jmax(num(w_67686), ({ Value t156985 = get(self, NM(62), SITE(96093)); Jmin(num(t156985), num((truthy(({ const bool t156984 = less(soon2_67688, Value((num(get(self, NM(62), SITE(96095))) - 0.02)), 3); !t156984 ? Value(t156984) : ({ const Value t156982 = self; ({ const Value t156983[] = {s2_67676, v_67677, Value(2.9)}; invoke(t156982, NM(3032), SITE(96096), t156983, uint32_t(3)); }); }); })) ? soon2_67688 : (truthy(({ const Value t156980 = self; ({ const Value t156981[] = {s2_67676, v_67677, Value(1.7)}; invoke(t156980, NM(3032), SITE(96094), t156981, uint32_t(3)); }); })) ? near15_67687 : w_67686)))); })); set(self, NM(62), Value(t156986), SITE(96097)); t156986; });
if (less(w_67686, Value(G.SLIM_1712), 0)) {
(void)({ const Value t156987 = get(T6_67679, NM(502), SITE(96098)); set(self, NM(2382), t156987, SITE(96099)); t156987; });
}
}
} else {
(void)({ const Value t156988 = w_67686; set(self, NM(62), t156988, SITE(96100)); t156988; });
}
}
if (truthy(({ const bool t156994 = !truthy(get(self, NM(484), SITE(96101))); !t156994 ? Value(t156994) : ({ const bool t156993 = ({ Value t156989 = get(self, NM(62), SITE(96102)); less(t156989, Value(G.SLIM_1712), 0); }); t156993 ? Value(t156993) : ({ const bool t156992 = less(v_67677, Value(4.0), 0); !t156992 ? Value(t156992) : ({ const Value t156990 = self; ({ const Value t156991[] = {s2_67676, Value(40.0)}; invoke(t156990, NM(101), SITE(96103), t156991, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t156995 = false; set(self, NM(3008), Value(t156995), SITE(96104)); t156995; });
(void)({ const double t156998 = (num(({ const Value t156996 = self; ({ const Value t156997[] = {s2_67676, v_67677}; invoke(t156996, NM(1892), SITE(96105), t156997, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156998), SITE(96106)); t156998; });
}
}
}
}
}
} else {
(void)({ const bool t156999 = false; set(self, NM(3008), Value(t156999), SITE(96107)); t156999; });
}
Value over25_67682 = get(self, NM(3017), SITE(96108)); Value d_67683 = (truthy(over25_67682) ? ({ const Value t157000 = self; ({ const Value t157001[] = {s2_67676, ({ const Value t157002 = self; ({ const Value t157003[] = {v_67677, Value(1.8)}; invoke(t157002, NM(682), SITE(96109), t157003, uint32_t(2)); }); })}; invoke(t157000, NM(763), SITE(96110), t157001, uint32_t(2)); }); }) : null);
(void)({ const Value t157004 = d_67683; set(self, NM(146), t157004, SITE(96111)); t157004; });
if (truthy(get(self, NM(656), SITE(96112)))) {
{
if ((equal(d_67683, null) || less(d_67683, ({ const Value t157005 = self; ({ const Value t157006[] = {v_67677}; invoke(t157005, NM(682), SITE(96113), t157006, uint32_t(1)); }); }), 1))) {
(void)({ const bool t157007 = false; set(self, NM(656), Value(t157007), SITE(96114)); t157007; });
} else {
if (equal(get(self, NM(152), SITE(96115)), null)) {
(void)({ const double t157008 = 0.0; set(self, NM(152), Value(t157008), SITE(96116)); t157008; });
}
}
}
} else {
if ((!equal(d_67683, null) && less(d_67683, ({ const Value t157009 = self; ({ const Value t157010[] = {v_67677}; invoke(t157009, NM(682), SITE(96117), t157010, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t157011 = get(T6_67679, NM(143), SITE(96118)); less(t157011, Value((num(get(q2_67680, NM(126), SITE(96119))) - 0.5)), 1); }) && less(d_67683, Value(Jmax(3.0, (num(v_67677) * 0.3))), 0))) {
{
(void)({ const bool t157012 = true; set(self, NM(656), Value(t157012), SITE(96120)); t157012; });
(void)({ const double t157014 = Jround(Jmax(0.0, ({ Value t157013 = get(T6_67679, NM(143), SITE(96121)); (num(t157013) - num(get(q2_67680, NM(126), SITE(96122)))); }))); set(self, NM(152), Value(t157014), SITE(96123)); t157014; });
}
} else {
if (!equal(get(self, NM(152), SITE(96124)), null)) {
{
(void)({ const Value t157015 = null; set(self, NM(152), t157015, SITE(96125)); t157015; });
(void)({ const double t157017 = Jmax(0.0, (Jmin(num(N8_67678), num(({ const Value t157016[] = {q2_67680, Value(1.0)}; call(G.lanesOf_300, undefined, t157016, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t157017), SITE(96126)); t157017; });
}
}
}
}
}
}
return undefined;
}
// lanes2 56196
Value f10792(Value X_69032, Value w_68973) { Globals& G = *now_; 
Value q2_69033 = ({ const Value t161269 = w_68973; ({ const Value t161270[] = {X_69032}; invoke(t161269, NM(497), SITE(100807), t161270, uint32_t(1)); }); });
return listed({({ const Value t161271[] = {q2_69033, Value(1.0)}; call(G.lanesOf_300, undefined, t161271, uint32_t(2)); }), ({ const Value t161272[] = {q2_69033, Value((-1.0))}; call(G.lanesOf_300, undefined, t161272, uint32_t(2)); }), q2_69033});
}
// thumb 56561
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value t_69424 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.48), Value((-0.04))}), G.E_1856, Value((0.1 * num(({ const Value t161915[] = {Value((num(t_69424) * 4.0))}; call(G.sin3_1842, undefined, t161915, uint32_t(1)); }))))});
}
// balance 56738
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_69542 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t162117[] = {Value((num(t_69542) * 3.0))}; call(G.sin3_1842, undefined, t162117, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t162118[] = {Value((num(t_69542) * 3.0))}; call(G.sin3_1842, undefined, t162118, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t162119[] = {Value((num(t_69542) * 3.0))}; call(G.sin3_1842, undefined, t162119, uint32_t(1)); })))), Value(0.88)});
}
// listen 56770
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value t_69565 = c[0]; 
return made(SHAPE(1702), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t162143[] = {Value((num(t_69565) * 2.0))}; call(G.sin3_1842, undefined, t162143, uint32_t(1)); })))))});
}
// on 60902
Value w11071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69939 = c[0]; Value side8_69940 = c[1]; 
double m3_69941 = ({ double t162776 = G.CELL7_1971; (t162776 / G.STEP4_1972); }); double n3_69942 = std::floor((num(i_69939) / m3_69941));
return ({ Value t162779 = ({ const Value t162777 = self; ({ const Value t162778[] = {Value(n3_69942), side8_69940}; invoke(t162777, NM(1726), SITE(101339), t162778, uint32_t(2)); }); }); element(t162779, (num(i_69939) - (n3_69942 * m3_69941))); });
}
// need 61203
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70119 = c[0]; Value t163170 = c[1]; if (t163170.undef()) t163170 = Value(1.8); Value wid_70120 = t163170; 
Value k_70121 = add(add(Value(Jround((num(len3_70119) * 5.0))), TX(67)), wid_70120);
Value n3_70122 = ({ const Value t163171 = G.need__2026; ({ const Value t163172[] = {k_70121}; invoke(t163171, NM(75), SITE(101596), t163172, uint32_t(1)); }); });
if (({ Value t163173 = n3_70122; equal(t163173, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70122 = Value(0.3));
for (; less(n3_70122, Value(6.0), 0); (void)(n3_70122 = add(n3_70122, Value(0.1)))) {
if (!truthy(get(({ Value t163177 = made(SHAPE(1746), {Value(0.0), get(G.STOP_1480, NM(442), SITE(101597)), Value(0.0), len3_70119, Value(0.0), wid_70120}); Value t163178 = get(G.YARD_2000, NM(1074), SITE(101598)); f1165(t163177, t163178, Value(0.0), listed({made(SHAPE(1745), {({ const Value t163175[] = {add(({ double t163176 = (num(len3_70119) / 2.0); add(Value(t163176), n3_70122); }), Value(2.2)), get(G.STOP_1480, NM(442), SITE(101599)), Value(4.4), Value(1.8)}; call(G.box8_2016, undefined, t163175, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101600)))) {
break;
}
} }
(void)({ const Value t163179 = G.need__2026; ({ const Value t163180[] = {k_70121, n3_70122}; invoke(t163179, NM(76), SITE(101601), t163180, uint32_t(2)); }); });
}
}
return n3_70122;
}
// function 62003
Value w11188(const Call& c) { (void)c;     Value x_70370 = c[0]; 
return listed({listed({x_70370, Value(4.2)}), listed({x_70370, Value(6.0)})});
}
// function 62289
Value w11213(const Call& c) { (void)c;     Value __70548 = c[0]; Value e_70549 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70549) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70549) * 0.72))), Value(1.5)})});
}
// laneZ 62437
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value d_70582 = c[0]; Value off3_70583 = c[1]; 
return Value((30.0 - num(({ const Value t164648[] = {d_70582, off3_70583}; call(G.lat_2008, undefined, t164648, uint32_t(2)); }))));
}
// function 62919
Value w11255(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_70707 = c.fn->held_()[0]; const Value row9_70712 = c.fn->held_()[1];  Value g_70721 = c[0]; 
return listed({(less(get(g_70721, NM(174), SITE(102911)), Value(0.0), 0) ? get(g_70721, NM(1123), SITE(102909)) : get(g_70721, NM(103), SITE(102910))), get(g_70721, NM(85), SITE(102912)), (truthy(({ const bool t165147 = less(get(g_70721, NM(174), SITE(102914)), Value(0.0), 0); !t165147 ? Value(t165147) : ({ const Value t165146 = ({ const Value t165143 = ({ const Value t165141 = ({ const Value t165139 = get(self, NM(1062), SITE(102915)); !truthy(t165139) ? t165139 : Value(equal(lane3_70707, row9_70712)); }); !truthy(t165141) ? t165141 : Value(({ Value t165140 = get(get(self, NM(1062), SITE(102916)), NM(103), SITE(102917)); less(t165140, get(g_70721, NM(103), SITE(102918)), 1); })); }); !truthy(t165143) ? t165143 : Value(({ Value t165142 = get(get(self, NM(1062), SITE(102919)), NM(103), SITE(102920)); less(t165142, get(g_70721, NM(1123), SITE(102921)), 0); })); }); truthy(t165146) ? t165146 : ({ const Value t165144 = get(self, NM(117), SITE(102922)); ({ const Value t165145[] = {Value(function(w11256, "", 1, {g_70721, lane3_70707}, 2))}; invoke(t165144, NM(73), SITE(102923), t165145, uint32_t(1)); }); }); }); })) ? ({ const Value t165138[] = {get(g_70721, NM(85), SITE(102913))}; call(G.into_2025, undefined, t165138, uint32_t(1)); }) : Value(0.0))});
}
// function 68218
Value w11397(const Call& c) { (void)c;   const Value S44_71192 = c.fn->held_()[0];  Value a2_71194 = c[0]; Value i_71195 = c[1]; 
return ({ const Value t167485 = a2_71194; ({ const Value t167486[] = {Value(({ double t167487 = (num(get(S44_71192, NM(7), SITE(104839))) - 0.8); (t167487 + (num(i_71195) * 1.6)); })), get(S44_71192, NM(493), SITE(104840))}; invoke(t167485, NM(1127), SITE(104841), t167486, uint32_t(2)); }); });
}
// function 68222
static Sleeper g11400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71199 = c[0]; 
Value a2_71200 = ({ const Value t167492 = S44_71199; ({ const Value t167493[] = {TX(1131), TX(78)}; invoke(t167492, NM(1129), SITE(104844), t167493, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167494 = a2_71200; ({ const Value t167495[] = {get(S44_71199, NM(7), SITE(104845)), get(S44_71199, NM(493), SITE(104846))}; invoke(t167494, NM(1127), SITE(104847), t167495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167496 = a2_71200; ({ const Value t167497[] = {TX(1376), ({ const Value t167498 = S44_71199; ({ const Value t167499[] = {Value(4.0), Value(7.0)}; invoke(t167498, NM(126), SITE(104848), t167499, uint32_t(2)); }); }), made(SHAPE(181), {TX(1496)})}; invoke(t167496, NM(1131), SITE(104849), t167497, uint32_t(3)); }); })});
if (truthy(({ const Value t167500 = S44_71199; ({ const Value t167501[] = {Value(0.12)}; invoke(t167500, NM(124), SITE(104850), t167501, uint32_t(1)); }); }))) {
{
(void)({ const Value t167502 = S44_71199; ({ const Value t167503[] = {TX(1236), Value((-18.0)), a2_71200}; invoke(t167502, NM(1113), SITE(104851), t167503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167504 = a2_71200; ({ const Value t167505[] = {TX(1236), Value(4.0)}; invoke(t167504, NM(1131), SITE(104852), t167505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167506 = a2_71200; ({ const Value t167507[] = {TX(1427), Value(5.0)}; invoke(t167506, NM(1131), SITE(104853), t167507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167508 = a2_71200; ({ const Value t167509[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t167508, NM(1131), SITE(104854), t167509, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t167510 = a2_71200; ({ const Value t167511[] = {TX(1237), Value(2.6)}; invoke(t167510, NM(1131), SITE(104855), t167511, uint32_t(2)); }); })});
(void)({ const Value t167512 = S44_71199; ({ const Value t167513[] = {TX(1140), get(a2_71200, NM(7), SITE(104856)), get(a2_71200, NM(493), SITE(104857)), Value(1.0)}; invoke(t167512, NM(1140), SITE(104858), t167513, uint32_t(4)); }); });
if (truthy(({ const Value t167514 = S44_71199; ({ const Value t167515[] = {Value(0.3)}; invoke(t167514, NM(124), SITE(104859), t167515, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167516 = a2_71200; ({ const Value t167517[] = {Value(9.0)}; invoke(t167516, NM(636), SITE(104860), t167517, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167518 = a2_71200; ({ const Value t167519[] = {get(S44_71199, NM(7), SITE(104861)), get(S44_71199, NM(493), SITE(104862))}; invoke(t167518, NM(1127), SITE(104863), t167519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167520 = a2_71200; ({ const Value t167521[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1496)})}; invoke(t167520, NM(1131), SITE(104864), t167521, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167522 = a2_71200; ({ const Value t167523[] = {TX(1382), Value(2.0)}; invoke(t167522, NM(1131), SITE(104865), t167523, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t167524 = a2_71200; invoke(t167524, NM(143), SITE(104866), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69773
Value w11496(const Call& c) { (void)c;   const Value k_71516 = c.fn->held_()[0];  Value n3_71517 = c[0]; 
double v_71518 = (std::sin(({ double t169097 = (num(n3_71517) * 91.7); (t169097 + (num(k_71516) * 1000.0)); })) * 43758.5453);
return Value((v_71518 - std::floor(v_71518)));
}
// pick 70270
Value w11572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_71732 = c[0]; Value only2_71733 = c[1]; 
Value H7_71734 = get(self, NM(2115), SITE(106782)); Value all6_71735 = ({ const Value t169847 = G.PLAYS_2149; ({ const Value t169848[] = {Value(function(w11573, "", 1, {r4_71732, only2_71733, self}, 2))}; invoke(t169847, NM(70), SITE(106783), t169848, uint32_t(1)); }); }); Value known5_71736 = ({ const Value t169849 = all6_71735; ({ const Value t169850[] = {Value(function(w11575, "", 1, {H7_71734}, 2))}; invoke(t169849, NM(70), SITE(106784), t169850, uint32_t(1)); }); }); Value base11_71737 = (truthy(lengthOf(known5_71736, SITE(106786))) ? ({ Arr* t169851 = array(1); spread(t169851, ({ const Value t169852 = known5_71736; ({ const Value t169853[] = {Value(function(w11576, "", 1, {H7_71734}, 2))}; invoke(t169852, NM(16), SITE(106785), t169853, uint32_t(1)); }); })); const Value t169851r = call(G.min9_2188, undefined, t169851->a, uint32_t(t169851->n)); keep(t169851); t169851r; }) : Value(0.0)); Value L5_71738 = ({ const Value t169856 = ({ const Value t169854 = all6_71735; ({ const Value t169855[] = {Value(function(w11577, "", 1, {H7_71734, base11_71737}, 2))}; invoke(t169854, NM(16), SITE(106787), t169855, uint32_t(1)); }); }); ({ const Value t169857[] = {Value(function(w11578, "", 2, {}, 2))}; invoke(t169856, NM(78), SITE(106788), t169857, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_71738, SITE(106789)))) {
return null;
}
Value few2_71739 = ({ const Value t169858 = L5_71738; ({ const Value t169859[] = {Value(function(w11579, "", 1, {L5_71738}, 2))}; invoke(t169858, NM(70), SITE(106790), t169859, uint32_t(1)); }); }); Value late3_71740 = ({ const Value t169860[] = {({ const Value t169866 = ({ const Value t169864 = ({ const Value t169862 = ({ Arr* t169861 = array(1); spread(t169861, L5_71738); Value{t169861}; }); ({ const Value t169863[] = {Value(function(w11580, "", 1, {}, 2))}; invoke(t169862, NM(70), SITE(106791), t169863, uint32_t(1)); }); }); ({ const Value t169865[] = {Value(function(w11581, "", 2, {}, 2))}; invoke(t169864, NM(78), SITE(106792), t169865, uint32_t(1)); }); }); ({ const Value t169867[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_71738, SITE(106793))) * 0.55)) | i32(0.0)))}; invoke(t169866, NM(74), SITE(106794), t169867, uint32_t(2)); }); })}; construct(global(NM(306), SITE(106795)), t169860, uint32_t(1)); }); Value F6_71741 = ({ const Value t169868 = few2_71739; ({ const Value t169869[] = {Value(function(w11582, "", 1, {late3_71740}, 2))}; invoke(t169868, NM(70), SITE(106796), t169869, uint32_t(1)); }); }); Value from4_71742 = (truthy(lengthOf(F6_71741, SITE(106797))) ? F6_71741 : few2_71739);
Value like_71743 = Value(function(w11583, "like", 1, {self}, 2));
if (!truthy(only2_71733)) {
(void)({ const Value t169870 = from4_71742; ({ const Value t169871[] = {Value(function(w11584, "", 2, {like_71743}, 2))}; invoke(t169870, NM(78), SITE(106798), t169871, uint32_t(1)); }); });
}
{ double n3_71761 = 0.0;
for (; truthy(({ const bool t169873 = (n3_71761 < 6.0); !t169873 ? Value(t169873) : lengthOf(from4_71742, SITE(106799)); })); (n3_71761 = (n3_71761 + 1.0))) {
{
const Value t169879 = listOf(({ const Value t169874 = from4_71742; ({ const Value t169875[] = {Value(double(i32(({ Value t169878 = (truthy(only2_71733) ? ({ const Value t169876 = self; invoke(t169876, NM(1383), SITE(106800), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t169877 = self; invoke(t169877, NM(1383), SITE(106801), nullptr, uint32_t(0)); })), 1.7))); (num(t169878) * num(lengthOf(from4_71742, SITE(106802)))); })) | i32(0.0))), Value(1.0)}; invoke(t169874, NM(526), SITE(106803), t169875, uint32_t(2)); }); })); Value q2_71762 = element(t169879, 0.0); Value spot7_71763 = ({ const Value t169880 = self; ({ const Value t169881[] = {get(q2_71762, NM(124), SITE(106804))}; invoke(t169880, NM(1044), SITE(106805), t169881, uint32_t(1)); }); });
if (!truthy(spot7_71763)) {
continue;
}
(void)({ Value t169885 = get(get(q2_71762, NM(124), SITE(106809)), NM(80), SITE(106810)); ({ const Value t169884 = listed({add(element(get(q2_71762, NM(140), SITE(106806)), 0.0), Value(1.0)), ({ const Value t169883 = add(({ const Value t169882 = get(H7_71734, NM(81), SITE(106807)); truthy(t169882) ? t169882 : Value(0.0); }), Value(1.0)); set(H7_71734, NM(81), t169883, SITE(106808)); t169883; })}); put(H7_71734, t169885, t169884); t169884; }); });
(void)({ Value t169887; t169887 = ({ const Value t169888 = self; const Value t169889 = get(t169888, NM(3149), SITE(106811)); if (t169889.none()) goto L169886; ({ const Value t169890[] = {H7_71734}; call(t169889, t169888, t169890, uint32_t(1)); }); }); L169886: t169887; });
return ({ Obj* t169891 = object(2); copyInto(t169891, get(q2_71762, NM(124), SITE(106812))); t169891->put(NM(1044), spot7_71763); Value{t169891}; });
}
} }
return null;
}
// poly 70548
Value w11635(const Call& c) { (void)c;   const Value c2_71938 = c.fn->held_()[0]; const Value X_71940 = c.fn->held_()[1]; const Value Y_71941 = c.fn->held_()[2]; const Value line10_71937 = c.fn->held_()[3]; const Value x_71934 = c.fn->held_()[4]; const Value m3_71936 = c.fn->held_()[5]; const Value d_71939 = c.fn->held_()[6]; const Value y_71935 = c.fn->held_()[7];  Value p_71950 = c[0]; Value col_71951 = c[1]; Value t170336 = c[2]; if (t170336.undef()) t170336 = Value(true); Value ink2_71952 = t170336; 
(void)({ const Value t170337 = c2_71938; invoke(t170337, NM(119), SITE(107215), nullptr, uint32_t(0)); });
(void)({ const Value t170338 = p_71950; ({ const Value t170339[] = {Value(function(w11636, "", 2, {c2_71938, X_71940, Y_71941, x_71934, m3_71936, d_71939, y_71935}, 2))}; invoke(t170338, NM(21), SITE(107216), t170339, uint32_t(1)); }); });
(void)({ const Value t170340 = c2_71938; invoke(t170340, NM(277), SITE(107217), nullptr, uint32_t(0)); });
if (truthy(col_71951)) {
{
(void)({ const Value t170341 = col_71951; set(c2_71938, NM(27), t170341, SITE(107218)); t170341; });
(void)({ const Value t170342 = c2_71938; invoke(t170342, NM(204), SITE(107219), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_71952)) {
{
(void)({ const Value t170343 = line10_71937; set(c2_71938, NM(289), t170343, SITE(107220)); t170343; });
(void)({ const double t170344 = 0.8; set(c2_71938, NM(290), Value(t170344), SITE(107221)); t170344; });
(void)({ const Value t170345 = c2_71938; invoke(t170345, NM(291), SITE(107222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ice 70980
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72490 = c[0]; Value a2_72491 = c[1]; Value x_72492 = c[2]; Value y_72493 = c[3]; Value m3_72494 = c[4]; 
return ({ const Value t171085 = ({ const Value t171084[] = {K2_72490, a2_72491, x_72492, y_72493, m3_72494}; call(G.pen2_2212, undefined, t171084, uint32_t(5)); }); ({ const Value t171086[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t171087 = K2_72490; ({ const Value t171088[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t171087, NM(555), SITE(107583), t171088, uint32_t(2)); }); }), Value(false)}; invoke(t171085, NM(476), SITE(107584), t171086, uint32_t(6)); }); });
}
// wheel 72625
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2413;
}
// wo 72701
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value x_72841 = c[0]; Value y_72842 = c[1]; 
return ({ const Value t172094[] = {G.G8_2257, x_72841, y_72842}; call(G.read3_2263, undefined, t172094, uint32_t(3)); });
}
// function 73235
Value w11887(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73305 = num(c.fn->held_()[0]); const double sa_73306 = num(c.fn->held_()[1]); const Value s0_73307 = c.fn->held_()[2]; const Value s1_73308 = c.fn->held_()[3]; const Value ph_73302 = c.fn->held_()[4];  Value U2_73309 = c[0]; Value Z7_73310 = c[1]; Value lod_73311 = c[2]; 
double x_73312 = ({ double t172776 = (num(U2_73309) * ca_73305); (t172776 + (num(Z7_73310) * sa_73306)); }); double y_73313 = ({ double t172777 = ((-num(U2_73309)) * sa_73306); (t172777 + (num(Z7_73310) * ca_73305)); }); Value m3_73314 = ({ const Value t172778[] = {add(Value((x_73312 * 0.07)), s0_73307), ({ Value t172779 = add(Value((y_73313 * 0.16)), s1_73308); add(t172779, Value((num(ph_73302) * 0.004))); })}; call(G.fb_2264, undefined, t172778, uint32_t(2)); }); Value n3_73315 = ({ const Value t172780[] = {add(Value((x_73312 * 0.22)), s1_73308), Value(((y_73313 * 0.55) + (0.2 * num(m3_73314))))}; call(G.fb_2264, undefined, t172780, uint32_t(2)); }); Value f3_73316 = ({ const Value t172781[] = {Value((x_73312 * 0.8)), add(Value((y_73313 * 2.2)), s0_73307)}; call(G.fb_2264, undefined, t172781, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172782[] = {Value(({ double t172783 = (0.8 + (0.38 * num(m3_73314))); (t172783 + ((0.22 * num(n3_73315)) * num(lod_73311))); }))}; call(G.clamp4_264, undefined, t172782, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172784[] = {Value(({ double t172786 = ({ double t172785 = (0.4 + (0.6 * num(m3_73314))); (t172785 + ((0.42 * num(n3_73315)) * num(lod_73311))); }); (t172786 + ((0.12 * num(f3_73316)) * num(lod_73311))); }))}; call(G.clamp4_264, undefined, t172784, uint32_t(1)); }));
return undefined;
}
// function 73245
Value w11889(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73324 = c.fn->held_()[0]; const Value s1_73325 = c.fn->held_()[1]; const Value ph_73318 = c.fn->held_()[2]; const double ca_73321 = num(c.fn->held_()[3]); const double sa_73322 = num(c.fn->held_()[4]); const Value k_73323 = c.fn->held_()[5]; const Value s2_73317 = c.fn->held_()[6];  Value U2_73326 = c[0]; Value Z7_73327 = c[1]; Value lod_73328 = c[2]; 
Value m3_73329 = ({ const Value t172791[] = {add(Value((num(U2_73326) * 0.12)), s0_73324), ({ Value t172792 = add(Value((num(Z7_73327) * 0.12)), s1_73325); add(t172792, Value((num(ph_73318) * 0.003))); })}; call(G.fb_2264, undefined, t172791, uint32_t(2)); }); Value n3_73330 = ({ const Value t172793[] = {add(Value((num(U2_73326) * 0.5)), s1_73325), Value((num(Z7_73327) * 0.5))}; call(G.fb_2264, undefined, t172793, uint32_t(2)); }); double X_73331 = (({ double t172796 = ({ double t172795 = ({ double t172794 = (num(U2_73326) * ca_73321); (t172794 + (num(Z7_73327) * sa_73322)); }); (t172795 + (0.16 * num(m3_73329))); }); (t172796 + (0.06 * num(n3_73330))); }) * num(k_73323)); double Y_73332 = (({ double t172798 = (({ double t172797 = ((-num(U2_73326)) * sa_73322); (t172797 + (num(Z7_73327) * ca_73321)); }) * 0.62); (t172798 + (0.16 * num(m3_73329))); }) * num(k_73323));
double best2_73333 = 0.0; double foot8_73334 = 9.0;
double i_73335 = std::floor(X_73331); double j_73336 = std::floor(Y_73332);
{ double e_73338 = (-1.0);
for (; (e_73338 < 2.0); (e_73338 = (e_73338 + 1.0))) {
{ double q2_73339 = (-1.0);
for (; (q2_73339 < 2.0); (q2_73339 = (q2_73339 + 1.0))) {
{
double cx_73340 = ({ double t172802 = ((i_73335 + q2_73339) + 0.5); (t172802 + (0.62 * (num(({ const Value t172801[] = {s2_73317, Value(41.0), Value((i_73335 + q2_73339)), Value((j_73336 + e_73338))}; call(G.hash_268, undefined, t172801, uint32_t(4)); })) - 0.5))); }); double cy_73341 = ({ double t172804 = ((j_73336 + e_73338) + 0.5); (t172804 + (0.62 * (num(({ const Value t172803[] = {s2_73317, Value(42.0), Value((i_73335 + q2_73339)), Value((j_73336 + e_73338))}; call(G.hash_268, undefined, t172803, uint32_t(4)); })) - 0.5))); }); double R6_73342 = (0.46 + (0.22 * num(({ const Value t172805[] = {s2_73317, Value(43.0), Value((i_73335 + q2_73339)), Value((j_73336 + e_73338))}; call(G.hash_268, undefined, t172805, uint32_t(4)); })))); double d_73343 = ((Jpow((X_73331 - cx_73340), 2.0) + Jpow((Y_73332 - cy_73341), 2.0)) / (R6_73342 * R6_73342));
if ((d_73343 < foot8_73334)) {
(void)(foot8_73334 = d_73343);
}
double h4_73344 = (1.0 - d_73343);
if ((h4_73344 > 0.0)) {
(void)(best2_73333 = Jmax(best2_73333, (R6_73342 * std::sqrt(h4_73344))));
}
}
} }
} }
Value thick_73337 = ({ const Value t172806[] = {({ Value t172808 = ({ const Value t172807[] = {add(Value((num(U2_73326) * 0.1)), s1_73325), add(Value((num(Z7_73327) * 0.1)), s0_73324)}; call(G.fb_2264, undefined, t172807, uint32_t(2)); }); add(t172808, Value((0.3 * num(n3_73330)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t172806, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t172809[] = {Value((num(thick_73337) * (0.86 + (0.2 * num(m3_73329)))))}; call(G.clamp4_264, undefined, t172809, uint32_t(1)); }));
(void)(G.H3_2267 = Value((((0.42 * best2_73333) * num(lod_73328)) * num(thick_73337))));
(void)(G.O_2268 = ({ const Value t172810[] = {Value(({ double t172813 = ({ double t172812 = (0.3 + ((0.42 * num(({ const Value t172811[] = {Value(foot8_73334), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t172811, uint32_t(3)); }))) * num(lod_73328))); (t172812 - (0.16 * best2_73333)); }); (t172813 + (0.3 * num(m3_73329))); }))}; call(G.clamp4_264, undefined, t172810, uint32_t(1)); }));
return undefined;
}
// function 73788
Value w11908(const Call& c) { (void)c;     const Value t172967 = listOf(c[0]); Value z_73455 = element(t172967, 0.0); Value gap3_73456 = element(t172967, 1.0); Value w_73457 = element(t172967, 2.0); Value h4_73458 = element(t172967, 3.0); 
return made(SHAPE(1832), {TX(12023), z_73455, gap3_73456, w_73457, h4_73458, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 76110
Value w12053(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74146 = truthy(c.fn->held_()[0]); const Value c2_74137 = c.fn->held_()[1]; const double blow3_74148 = num(c.fn->held_()[2]); const Value time_74140 = c.fn->held_()[3]; const Value P15_74142 = c.fn->held_()[4]; const Value here3_74138 = c.fn->held_()[5];   
if (west_74146) {
{
for (Walk t175538(listed({Value(0.0), Value(0.8)})); t175538.next();) { Value X_74178 = t175538.now();
{
(void)({ const Value t175539 = c2_74137; invoke(t175539, NM(35), SITE(110841), nullptr, uint32_t(0)); });
(void)({ const Value t175540 = c2_74137; ({ const Value t175541[] = {X_74178, Value(0.0)}; invoke(t175540, NM(187), SITE(110842), t175541, uint32_t(2)); }); });
(void)({ const Value t175542 = c2_74137; ({ const Value t175543[] = {Value(({ Value t175545 = ({ const Value t175544[] = {Value((blow3_74148 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t175544, uint32_t(3)); }); (num(t175545) * std::fabs(std::sin(num(add(Value((num(time_74140) * 3.0)), X_74178))))); }))}; invoke(t175542, NM(279), SITE(110843), t175543, uint32_t(1)); }); });
(void)({ const Value t175547 = ({ const Value t175546[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74142, undefined, t175546, uint32_t(1)); }); set(c2_74137, NM(27), t175547, SITE(110844)); t175547; });
(void)({ const Value t175548 = c2_74137; invoke(t175548, NM(119), SITE(110845), nullptr, uint32_t(0)); });
(void)({ const Value t175549 = c2_74137; ({ const Value t175550[] = {Value(0.02), Value(0.0)}; invoke(t175549, NM(326), SITE(110846), t175550, uint32_t(2)); }); });
(void)({ const Value t175551 = c2_74137; ({ const Value t175552[] = {Value(0.0), Value(0.5)}; invoke(t175551, NM(276), SITE(110847), t175552, uint32_t(2)); }); });
(void)({ const Value t175553 = c2_74137; invoke(t175553, NM(291), SITE(110848), nullptr, uint32_t(0)); });
(void)({ const Value t175554 = c2_74137; invoke(t175554, NM(119), SITE(110849), nullptr, uint32_t(0)); });
(void)({ const Value t175555 = c2_74137; ({ const Value t175556[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2380)}; invoke(t175555, NM(324), SITE(110850), t175556, uint32_t(7)); }); });
(void)({ const Value t175557 = c2_74137; invoke(t175557, NM(204), SITE(110851), nullptr, uint32_t(0)); });
(void)({ const Value t175558 = c2_74137; invoke(t175558, NM(291), SITE(110852), nullptr, uint32_t(0)); });
(void)({ const Value t175559 = c2_74137; invoke(t175559, NM(119), SITE(110853), nullptr, uint32_t(0)); });
(void)({ const Value t175560 = c2_74137; ({ const Value t175561[] = {Value(0.18), Value(0.7)}; invoke(t175560, NM(326), SITE(110854), t175561, uint32_t(2)); }); });
(void)({ const Value t175562 = c2_74137; ({ const Value t175563[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t175562, NM(327), SITE(110855), t175563, uint32_t(4)); }); });
(void)({ const Value t175564 = c2_74137; ({ const Value t175565[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t175564, NM(327), SITE(110856), t175565, uint32_t(4)); }); });
(void)({ const Value t175566 = c2_74137; invoke(t175566, NM(291), SITE(110857), nullptr, uint32_t(0)); });
(void)({ const Value t175567 = c2_74137; invoke(t175567, NM(40), SITE(110858), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t175568 = self; ({ const Value t175569[] = {c2_74137, P15_74142, Value(0.0), Value(0.9)}; invoke(t175568, NM(3214), SITE(110859), t175569, uint32_t(4)); }); });
if (less(get(here3_74138, NM(2909), SITE(110860)), Value(1.0), 1)) {
{
(void)({ const Value t175572 = ({ const Value t175570[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t175571[] = {get(here3_74138, NM(2909), SITE(110861)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t175571, uint32_t(3)); })}; call(P15_74142, undefined, t175570, uint32_t(2)); }); set(c2_74137, NM(27), t175572, SITE(110862)); t175572; });
(void)({ const Value t175573 = c2_74137; invoke(t175573, NM(119), SITE(110863), nullptr, uint32_t(0)); });
(void)({ const Value t175574 = c2_74137; ({ const Value t175575[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t175574, NM(275), SITE(110864), t175575, uint32_t(5)); }); });
(void)({ const Value t175576 = c2_74137; invoke(t175576, NM(204), SITE(110865), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 76896
Value w12124(const Call& c) { (void)c;   const Value R6_74583 = c.fn->held_()[0];  Value i_74641 = c[0]; 
return element(get(R6_74583, NM(1502), SITE(111871)), i_74641);
}
// fires 77791
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75451 = c[0]; 
Value i_75452 = ({ const Value t178039[] = {place9_75451}; call(G.engineOf_128, undefined, t178039, uint32_t(1)); });
if (truthy(element(G.OWN5_2423, i_75452))) {
return element(G.OWN5_2423, i_75452);
}
const Value t178041 = listOf(({ const Value t178040 = element(G.ENGINES_2421, i_75452); truthy(t178040) ? t178040 : listed({Value(4.0), TX(1825)}); })); Value n3_75453 = element(t178041, 0.0); Value k_75454 = element(t178041, 1.0);
return ({ const Value t178043 = ({ Value t178042 = G.FIRES_2422; element(t178042, add(k_75454, n3_75453)); }); truthy(t178043) ? t178043 : TX(2); });
}
// function 78658
Value w12302(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_75787 = c.fn->held_()[0];  Value p2_75791 = c[0]; 
return ({ const Value t179017[] = {p2_75791, Value((num(h4_75787) * 0.085))}; call(G.spud_2479, undefined, t179017, uint32_t(2)); });
}
// dice4 79322
Value w12345(const Call& c) { (void)c;     Box* seed2_75936 = box(c[0]); 
return Value(function(w12346, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_75936), 0)}, 2));
}
// limitMag 80741
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76398 = c[0]; 
return Value(({ Value t180096 = ({ const Value t180094[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180095[] = {get(L5_76398, NM(630), SITE(114086)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180095, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180094, uint32_t(3)); }); (num(t180096) - (1.6 * num(get(L5_76398, NM(606), SITE(114087))))); }));
}
// solid 81367
Value w12455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76586 = c[0]; 
Value w_76587 = get(self, NM(4), SITE(114412)); Value c2_76588 = ({ const Value t180574 = w_76587; ({ const Value t180575[] = {X_76586}; invoke(t180574, NM(480), SITE(114413), t180575, uint32_t(1)); }); }); double mid6_76589 = (num(({ Value t180576 = get(c2_76588, NM(486), SITE(114414)); add(t180576, get(c2_76588, NM(101), SITE(114415))); })) / 2.0); Value a2_76590 = get(({ const Value t180577 = w_76587; ({ const Value t180578[] = {Value((num(get(c2_76588, NM(486), SITE(114416))) - 1.0))}; invoke(t180577, NM(480), SITE(114417), t180578, uint32_t(1)); }); }), NM(199), SITE(114418)); Value b_76591 = get(({ const Value t180579 = w_76587; ({ const Value t180580[] = {add(get(c2_76588, NM(101), SITE(114419)), Value(1.0))}; invoke(t180579, NM(480), SITE(114420), t180580, uint32_t(1)); }); }), NM(199), SITE(114421));
return listed({a2_76590, b_76591, ({ const Value t180581[] = {X_76586, Value((mid6_76589 - 3000.0)), Value((mid6_76589 + 3000.0))}; call(G.ease_267, undefined, t180581, uint32_t(3)); })});
}
// pine 81667
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76810 = c[0]; 
double b_76811 = (0.06 * (num(({ const Value t181025[] = {s2_76810, Value(1.0)}; call(G.hash_268, undefined, t181025, uint32_t(2)); })) - 0.3)); Value l_76812 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76811)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_76811)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t181026 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_76811)), Value(0.66)}), listed({Value((0.018 + b_76811)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_76812, NM(52), t181026, SITE(114736)); t181026; });
return l_76812;
}
// wake3 86795
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76986 = c[0]; Value P15_76987 = c[1]; Value a2_76988 = c[2]; Value len3_76989 = c[3]; 
return ({ const Value t181360 = P15_76987; ({ const Value t181361[] = {listed({listed({listed({a2_76988, Value(0.1)}), listed({Value((num(a2_76988) - num(len3_76989))), Value((-0.2))})}), listed({listed({Value((num(a2_76988) - (num(len3_76989) * 0.1))), Value((-0.35))}), listed({Value((num(a2_76988) - (num(len3_76989) * 0.8))), Value((-0.6))})})}), ({ const Value t181362 = K2_76986; ({ const Value t181363[] = {({ const Value t181364 = K2_76986; ({ const Value t181365[] = {get(get(K2_76986, NM(207), SITE(114911)), NM(49), SITE(114912)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_76986, NM(207), SITE(114913)), NM(576), SITE(114914)))))}; invoke(t181364, NM(556), SITE(114915), t181365, uint32_t(3)); }); }), Value(0.4)}; invoke(t181362, NM(555), SITE(114916), t181363, uint32_t(2)); }); }), Value(0.9)}; invoke(t181360, NM(210), SITE(114917), t181361, uint32_t(3)); }); });
}
// way4 87113
Value f12549(Value u2_77217, Value z0_77207, Value i_77204, double d_77208, Value K2_77203) { 
double z_77218 = (num(z0_77207) * (1.0 + (1.9 * num(u2_77217)))); Value X_77219 = ({ Value t182012 = get(i_77204, NM(103), SITE(115275)); add(t182012, Value((d_77208 * ({ double t182011 = ((-70.0) + (260.0 * num(u2_77217))); (t182011 + (26.0 * std::sin((num(u2_77217) * 5.0)))); })))); }); double m3_77220 = ({ Value t182013 = get(K2_77203, NM(116), SITE(115276)); (num(t182013) / num(add(Value(z_77218), get(K2_77203, NM(587), SITE(115277))))); });
return listed({({ const Value t182014 = K2_77203; ({ const Value t182015[] = {X_77219, Value(z_77218)}; invoke(t182014, NM(592), SITE(115278), t182015, uint32_t(2)); }); }), ({ const Value t182016 = K2_77203; ({ const Value t182017[] = {({ const Value t182018 = get(K2_77203, NM(104), SITE(115279)); ({ const Value t182019[] = {X_77219, Value(z_77218)}; invoke(t182018, NM(81), SITE(115280), t182019, uint32_t(2)); }); }), Value(z_77218)}; invoke(t182016, NM(593), SITE(115281), t182017, uint32_t(2)); }); }), Value(m3_77220)});
}
// draw 87667
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77592 = c[0]; Value l_77593 = c[1]; Value T6_77594 = c[2]; 
Value q2_77595 = ({ const Value t182967 = l_77593; ({ const Value t182968[] = {Value(function(w12603, "", 1, {K3_77592}, 2))}; invoke(t182967, NM(70), SITE(115896), t182968, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77595, SITE(115897)))) {
(void)({ const Value t182969[] = {K3_77592, q2_77595, T6_77594}; call(G.terrace2_2722, undefined, t182969, uint32_t(3)); });
}
return undefined;
}
// milkbench 88952
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78241 = c[0]; Value q2_78242 = c[1]; Value T6_78243 = c[2]; 
Value P15_78244 = f477(K2_78241, T6_78243, undefined);
(void)({ const Value t184368 = P15_78244; ({ const Value t184369[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t184368, NM(476), SITE(116764), t184369, uint32_t(5)); }); });
(void)({ const Value t184370 = P15_78244; ({ const Value t184371[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78244, NM(190), SITE(116765)), Value(1.2)}; invoke(t184370, NM(210), SITE(116766), t184371, uint32_t(3)); }); });
{ double e_78245 = 0.0;
for (; (e_78245 < 3.0); (e_78245 = (e_78245 + 1.0))) {
{
(void)({ const Value t184373 = P15_78244; ({ const Value t184374[] = {Value(((-1.4) + (e_78245 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t184373, NM(570), SITE(116767), t184374, uint32_t(5)); }); });
(void)({ const Value t184375 = P15_78244; ({ const Value t184376[] = {Value(((-1.27) + (e_78245 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t184375, NM(476), SITE(116768), t184376, uint32_t(5)); }); });
}
} }
(void)({ const Value t184377 = P15_78244; ({ const Value t184378[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t184377, NM(476), SITE(116769), t184378, uint32_t(5)); }); });
(void)({ const Value t184379[] = {P15_78244, TX(12471), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2798, undefined, t184379, uint32_t(7)); });
return undefined;
}
// firs 89171
Value w12781(const Call& c) { (void)c;     Value r4_78382 = c[0]; Value d_78383 = c[1]; Value H7_78384 = c[2]; 
return (less(H7_78384, Value(1650.0), 1) ? (less(r4_78382, Value(0.42), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78382, Value(0.6), 0) ? listed({TX(537), Value(7.0), Value(14.0)}) : (less(r4_78382, Value(0.8), 0) ? listed({TX(12451), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)})))) : (less(r4_78382, Value(0.6), 0) ? listed({TX(537), Value(12.0), Value(26.0)}) : (less(r4_78382, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(24.0)}) : (less(r4_78382, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78382, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))))));
}
// cushion 89773
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78620 = c[0]; 
Value l_78621 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_78622 = 0.0;
for (; (e_78622 < 15.0); (e_78622 = (e_78622 + 1.0))) {
{
double a2_78623 = (M_PI * (1.06 - ((1.12 * e_78622) / 14.0))); double k_78624 = ({ double t185125 = (truthy(double(i32(e_78622) & i32(1.0))) ? 0.88 : 1.04); (t185125 + (0.1 * (num(({ const Value t185124[] = {s2_78620, Value(e_78622), Value(25.0)}; call(G.hash_268, undefined, t185124, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185126 = l_78621; ({ const Value t185127[] = {listed({Value(((std::cos(a2_78623) * 0.58) * k_78624)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_78623) * 0.82) * k_78624))))})}; invoke(t185126, NM(2), SITE(117198), t185127, uint32_t(1)); }); });
}
} }
return ({ const Value t185128[] = {listed({l_78621})}; call(G.many_2831, undefined, t185128, uint32_t(1)); });
}
// function 90271
Value w12867(const Call& c) { (void)c;   const Value P15_78720 = c.fn->held_()[0];  const Value t185342 = listOf(c[0]); Value x_78731 = element(t185342, 0.0); Value y_78732 = element(t185342, 1.0); 
return listed({({ const Value t185343 = P15_78720; ({ const Value t185344[] = {x_78731}; invoke(t185343, NM(477), SITE(117283), t185344, uint32_t(1)); }); }), ({ const Value t185345 = P15_78720; ({ const Value t185346[] = {y_78732}; invoke(t185345, NM(560), SITE(117284), t185346, uint32_t(1)); }); })});
}
// dusk3 92321
Value w13053(const Call& c) { (void)c;     Value e_79706 = c[0]; 
return Value(less(get(e_79706, NM(65), SITE(118985)), Value(0.45), 1));
}
// species 92396
Value w13064(const Call& c) { (void)c;     Value r4_79726 = c[0]; 
return (less(r4_79726, Value(0.74), 0) ? listed({TX(12805), Value(3.6), Value(9.5)}) : (less(r4_79726, Value(0.86), 0) ? listed({TX(12628), Value(1.0), Value(2.2)}) : (less(r4_79726, Value(0.94), 0) ? listed({TX(12629), Value(0.8), Value(1.7)}) : listed({TX(2567), Value(2.0), Value(4.0)}))));
}
// adobe 93589
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80046 = c[0]; Value i_80047 = c[1]; Value T6_80048 = c[2]; 
Value P15_80049 = ({ const Value t188616[] = {K2_80046, T6_80048, made(SHAPE(272), {Value((less(({ const Value t188617 = T6_80048; ({ const Value t188618[] = {Value(1.0)}; invoke(t188617, NM(61), SITE(119294), t188618, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188616, uint32_t(3)); }); Value q2_80050 = ({ Value t188619 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t188619, Jmod(num(get(i_80047, NM(492), SITE(119295))), 3.0)); });
for (Walk t188620(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t188620.next();) { const Value t188621 = listOf(t188620.now()); Value a2_80051 = element(t188621, 0.0); Value b_80052 = element(t188621, 1.0); Value w_80053 = element(t188621, 2.0); Value h4_80054 = element(t188621, 3.0);
{
(void)({ const Value t188622 = P15_80049; ({ const Value t188623[] = {listed({listed({Value((num(a2_80051) - 0.25)), Value((num(b_80052) - 0.3))}), listed({a2_80051, Value((num(add(b_80052, h4_80054)) - 0.3))}), listed({add(a2_80051, Value(0.5)), add(b_80052, h4_80054)}), listed({Value((num(add(a2_80051, w_80053)) - 0.5)), add(b_80052, h4_80054)}), listed({add(a2_80051, w_80053), Value((num(add(b_80052, h4_80054)) - 0.3))}), listed({add(add(a2_80051, w_80053), Value(0.25)), Value((num(b_80052) - 0.3))})}), q2_80050}; invoke(t188622, NM(562), SITE(119296), t188623, uint32_t(2)); }); });
(void)({ const Value t188624 = P15_80049; ({ const Value t188625[] = {({ const Value t188626 = global(NM(122), SITE(119297)); ({ const Value t188627[] = {made(SHAPE(6), {Value(Jround((num(w_80053) / 1.6)))}), Value(function(w13138, "", 2, {a2_80051, b_80052, h4_80054}, 2))}; invoke(t188626, NM(123), SITE(119298), t188627, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80049, NM(302), SITE(119299))))))}; invoke(t188624, NM(210), SITE(119300), t188625, uint32_t(3)); }); });
}
}
(void)({ const Value t188628 = P15_80049; ({ const Value t188629[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t188628, NM(476), SITE(119301), t188629, uint32_t(5)); }); });
(void)({ const Value t188630 = P15_80049; ({ const Value t188631[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80047, NM(492), SITE(119302)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188630, NM(569), SITE(119303), t188631, uint32_t(10)); }); });
(void)({ const Value t188632 = P15_80049; ({ const Value t188633[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80047, NM(492), SITE(119304)), Value(1.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188632, NM(569), SITE(119305), t188633, uint32_t(10)); }); });
(void)({ const Value t188634 = P15_80049; ({ const Value t188635[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80047, NM(492), SITE(119306)), Value(2.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188634, NM(569), SITE(119307), t188635, uint32_t(10)); }); });
(void)({ const Value t188636 = P15_80049; ({ const Value t188637[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80047, NM(492), SITE(119308)), Value(3.0)), made(SHAPE(81), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t188636, NM(569), SITE(119309), t188637, uint32_t(10)); }); });
(void)({ const Value t188638 = P15_80049; ({ const Value t188639[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t188638, NM(210), SITE(119310), t188639, uint32_t(3)); }); });
(void)({ const Value t188640 = P15_80049; ({ const Value t188641[] = {({ Arr* t188642 = array(3); t188642->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t188642->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t188642, ({ const Value t188643 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t188644[] = {Value(function(w13139, "", 1, {}, 2))}; invoke(t188643, NM(16), SITE(119311), t188644, uint32_t(1)); }); })); Value{t188642}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t188640, NM(210), SITE(119312), t188641, uint32_t(3)); }); });
(void)({ const Value t188645 = P15_80049; ({ const Value t188646[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80050}; invoke(t188645, NM(562), SITE(119313), t188646, uint32_t(2)); }); });
(void)({ const Value t188647 = P15_80049; ({ const Value t188648[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t188647, NM(349), SITE(119314), t188648, uint32_t(5)); }); });
{ double e_80058 = 0.0;
for (; (e_80058 < 6.0); (e_80058 = (e_80058 + 1.0))) {
(void)({ const Value t188650 = P15_80049; ({ const Value t188651[] = {Value(0.7), Value((2.2 - (e_80058 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t188650, NM(349), SITE(119315), t188651, uint32_t(5)); }); });
} }
(void)({ const Value t188652[] = {K2_80046, i_80047, Value((num(get(i_80047, NM(493), SITE(119316))) - 1.0)), listed({listed({Value((-20.0)), TX(1735), ({ Value t188653 = G.PAINT_2988; element(t188653, Jmod(num(get(i_80047, NM(492), SITE(119317))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188652, uint32_t(4)); });
(void)({ const Value t188654[] = {K2_80046, i_80047, Value((num(get(i_80047, NM(493), SITE(119318))) - 1.0)), listed({listed({Value((num(get(P15_80049, NM(370), SITE(119319))) * 21.0)), made(SHAPE(56), {TX(1076), Value(1.0)})})})}; call(G.people3_2984, undefined, t188654, uint32_t(4)); });
return undefined;
}
// function 93683
Value w13148(const Call& c) { (void)c;     Value a2_80108 = c[0]; Value b_80109 = c[1]; 
return Value(({ Value t188824 = element(b_80109, 1.0); (num(t188824) - num(element(a2_80108, 1.0))); }));
}
// ranger 95851
Value w13377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81448 = c[0]; Value q2_81449 = c[1]; Value T6_81450 = c[2]; 
(void)({ const Value t192378[] = {K2_81448, q2_81449, Value((-4.6)), TX(186), Value(4.9), TX(2285)}; call(G.lying2_3009, undefined, t192378, uint32_t(6)); });
(void)({ const Value t192379[] = {K2_81448, q2_81449, Value(0.2), made(SHAPE(2005), {Value(1.0), Value(2.0), TX(12951), TX(12952), TX(12953), TX(1076)})}; call(G.one7_3004, undefined, t192379, uint32_t(4)); });
{ double e_81451 = 0.0;
for (; (e_81451 < 4.0); (e_81451 = (e_81451 + 1.0))) {
(void)({ const Value t192381[] = {K2_81448, q2_81449, Value((2.0 + (e_81451 * 0.9))), made(SHAPE(1978), {Value((-1.0)), Value((((e_81451 == 1.0) || (e_81451 == 3.0)) ? 0.7 : 1.0)), ((e_81451 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((e_81451 + 1.0))}; call(G.one7_3004, undefined, t192381, uint32_t(5)); });
} }
return undefined;
}
// horses 95979
Value w13394(const Call& c) { (void)c;     Value K2_81546 = c[0]; Value q2_81547 = c[1]; 
(void)({ const Value t192606 = K2_81546; ({ const Value t192607[] = {q2_81547, TX(1431), made(SHAPE(1544), {Value(5.0), Value(18.0)})}; invoke(t192606, NM(1570), SITE(121773), t192607, uint32_t(3)); }); });
return undefined;
}
// dryDay 96995
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value e_82056 = c[0]; 
return ({ const Value t194017 = ({ const Value t194016[] = {e_82056}; call(G.day9_3040, undefined, t194016, uint32_t(1)); }); !truthy(t194017) ? t194017 : Value(less(get(get(e_82056, NM(501), SITE(122664)), NM(489), SITE(122665)), Value(0.1), 0)); });
}
// goats 98229
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82758 = c[0]; Value q2_82759 = c[1]; Value T6_82760 = c[2]; 
(void)({ const Value t195114 = K2_82758; ({ const Value t195115[] = {q2_82759, TX(1142), made(SHAPE(1544), {({ const Value t195116[] = {T6_82760, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3098, undefined, t195116, uint32_t(4)); }), Value(11.0)})}; invoke(t195114, NM(1570), SITE(123182), t195115, uint32_t(3)); }); });
if (less(({ const Value t195117 = T6_82760; ({ const Value t195118[] = {Value(5.0)}; invoke(t195117, NM(61), SITE(123183), t195118, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195119[] = {K2_82758, ({ const Value t195120[] = {K2_82758, get(q2_82759, NM(495), SITE(123184)), Value((-0.6))}; call(G.day10_3080, undefined, t195120, uint32_t(3)); }), Value(function(w13638, "", 0, {K2_82758, q2_82759}, 2))}; call(G.show_3082, undefined, t195119, uint32_t(3)); });
}
return undefined;
}
// angler 98427
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82890 = c[0]; Value q2_82891 = c[1]; Value T6_82892 = c[2]; 
Value P15_82893 = ({ const Value t195635[] = {K2_82890, q2_82891, T6_82892}; call(G.straight3_3097, undefined, t195635, uint32_t(3)); });
(void)({ const Value t195636[] = {K2_82890, q2_82891, made(SHAPE(2043), {TX(1735), Value((num(get(q2_82891, NM(103), SITE(123504))) - 5.0)), Value(5.4), TX(12863)})}; call(G.van_3111, undefined, t195636, uint32_t(3)); });
{ double j_82894 = 0.0;
for (; (j_82894 < 2.0); (j_82894 = (j_82894 + 1.0))) {
{
(void)({ const Value t195638 = K2_82890; ({ const Value t195639[] = {({ Value t195640 = get(q2_82891, NM(103), SITE(123505)); add(t195640, Value((j_82894 * 2.4))); }), get(q2_82891, NM(493), SITE(123506)), ({ Obj* t195641 = object(3); copyInto(t195641, ({ const Value t195642 = K2_82890; ({ const Value t195643[] = {({ Value t195644 = get(q2_82891, NM(495), SITE(123507)); add(t195644, Value(j_82894)); })}; invoke(t195642, NM(631), SITE(123508), t195643, uint32_t(1)); }); })); t195641->put(NM(297), Value(1.0)); t195641->put(NM(361), TX(530)); Value{t195641}; })}; invoke(t195638, NM(505), SITE(123509), t195639, uint32_t(3)); }); });
(void)({ const Value t195645 = P15_82893; ({ const Value t195646[] = {listed({listed({listed({Value(((j_82894 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_82894 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_82894)))}), listed({Value(((j_82894 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_82894)))})})}), get(T6_82892, NM(190), SITE(123510)), Value(1.0)}; invoke(t195645, NM(210), SITE(123511), t195646, uint32_t(3)); }); });
}
} }
(void)({ const Value t195647 = P15_82893; ({ const Value t195648[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t195649 = T6_82892; ({ const Value t195650[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t195649, NM(204), SITE(123512), t195650, uint32_t(1)); }); })}; invoke(t195647, NM(476), SITE(123513), t195648, uint32_t(5)); }); });
return undefined;
}
// tube6 100579
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83913 = c[0]; Value P15_83914 = c[1]; Value l_83915 = c[2]; Value col_83916 = c[3]; Value t198694 = c[4]; if (t198694.undef()) t198694 = Value(1.3); Value w_83917 = t198694; Value t198695 = c[5]; if (t198695.undef()) t198695 = Value(1.0); Value on14_83918 = t198695; 
for (Walk t198696(l_83915); t198696.next();) { Value q2_83921 = t198696.now();
(void)({ const Value t198697[] = {get(K2_83913, NM(186), SITE(125511)), ({ const Value t198698 = q2_83921; ({ const Value t198699[] = {Value(function(w13888, "", 1, {P15_83914}, 2))}; invoke(t198698, NM(16), SITE(125512), t198699, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t198697, uint32_t(2)); });
}
double n3_83919 = (num(get(get(K2_83913, NM(207), SITE(125513)), NM(65), SITE(125514))) * num(on14_83918)); Value b_83920 = ({ const Value t198700[] = {Value(n3_83919), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198700, uint32_t(3)); });
if ((n3_83919 > 0.02)) {
(void)({ const Value t198701 = P15_83914; ({ const Value t198702[] = {l_83915, ({ const Value t198703 = K2_83913; ({ const Value t198704[] = {col_83916, Value((0.26 * n3_83919))}; invoke(t198703, NM(555), SITE(125515), t198704, uint32_t(2)); }); }), Value((num(w_83917) * 3.4))}; invoke(t198701, NM(210), SITE(125516), t198702, uint32_t(3)); }); });
}
(void)({ const Value t198705 = P15_83914; ({ const Value t198706[] = {l_83915, ({ const Value t198707 = K2_83913; ({ const Value t198708[] = {({ const Value t198709 = K2_83913; ({ const Value t198710[] = {({ const Value t198711 = K2_83913; ({ const Value t198712[] = {({ const Value t198713 = get(K2_83913, NM(207), SITE(125517)); ({ const Value t198714[] = {col_83916}; invoke(t198713, NM(193), SITE(125518), t198714, uint32_t(1)); }); }), get(get(K2_83913, NM(207), SITE(125519)), NM(104), SITE(125520)), Value(0.28)}; invoke(t198711, NM(556), SITE(125521), t198712, uint32_t(3)); }); }), ({ const Value t198715 = K2_83913; ({ const Value t198716[] = {col_83916, G.WHITE14_3164, Value(0.35)}; invoke(t198715, NM(556), SITE(125522), t198716, uint32_t(3)); }); }), b_83920}; invoke(t198709, NM(556), SITE(125523), t198710, uint32_t(3)); }); }), Value((1.0 - ((num(b_83920) * 0.65) * (1.0 - n3_83919))))}; invoke(t198707, NM(555), SITE(125524), t198708, uint32_t(2)); }); }), w_83917}; invoke(t198705, NM(210), SITE(125525), t198706, uint32_t(3)); }); });
return undefined;
}
// function 100580
Value w13888(const Call& c) { (void)c;   const Value P15_83914 = c.fn->held_()[0];  const Value t198717 = listOf(c[0]); Value x_83922 = element(t198717, 0.0); Value y_83923 = element(t198717, 1.0); 
return listed({({ const Value t198718 = P15_83914; ({ const Value t198719[] = {x_83922}; invoke(t198718, NM(477), SITE(125526), t198719, uint32_t(1)); }); }), ({ const Value t198720 = P15_83914; ({ const Value t198721[] = {y_83923}; invoke(t198720, NM(560), SITE(125527), t198721, uint32_t(1)); }); })});
}
// coneAt 103294
Value w14086(const Call& c) { (void)c;     Value d_85325 = c[0]; Value h4_85326 = c[1]; Value n3_85327 = c[2]; 
return Value(({ double t202420 = (num(h4_85326) * (less(d_85325, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85325)))) : ({ double t202419 = std::exp(((-(num(d_85325) - 300.0)) / 1750.0)); (t202419 * (1.0 - (0.05 * num(n3_85327)))); }))); (t202420 - (num(h4_85326) * 0.05)); }));
}
// step5 104397
Value f14139(double a2_85767, double w2_85768, double y2_85769, double h4_85770, Value P15_85753, Value roof6_85757, Value gold2_85758, Value T6_85752) { 
(void)({ const Value t203760 = P15_85753; ({ const Value t203761[] = {listed({listed({Value((a2_85767 - w2_85768)), Value(y2_85769)}), listed({Value((a2_85767 - (w2_85768 * 0.78))), Value((y2_85769 + h4_85770))}), listed({Value((a2_85767 + (w2_85768 * 0.78))), Value((y2_85769 + h4_85770))}), listed({Value((a2_85767 + w2_85768)), Value(y2_85769)})}), roof6_85757}; invoke(t203760, NM(562), SITE(128642), t203761, uint32_t(2)); }); });
for (Walk t203762(listed({Value((-1.0)), Value(1.0)})); t203762.next();) { Value d_85771 = t203762.now();
(void)({ const Value t203763 = P15_85753; ({ const Value t203764[] = {listed({listed({Value((a2_85767 + (num(d_85771) * w2_85768))), Value(y2_85769)}), listed({Value((a2_85767 + (num(d_85771) * (w2_85768 + 1.0)))), Value((y2_85769 + 0.2)), Value((a2_85767 + (num(d_85771) * (w2_85768 + 1.2)))), Value((y2_85769 + 1.3))})}), null, gold2_85758}; invoke(t203763, NM(747), SITE(128643), t203764, uint32_t(3)); }); });
}
if (less(get(T6_85752, NM(302), SITE(128644)), Value(2.4), 1)) {
(void)({ const Value t203765 = P15_85753; ({ const Value t203766[] = {listed({({ Arr* t203767 = array(1); spread(t203767, ({ const Value t203768 = global(NM(122), SITE(128645)); ({ const Value t203769[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14140, "", 2, {Value(a2_85767), Value(w2_85768), Value(y2_85769)}, 2))}; invoke(t203768, NM(123), SITE(128646), t203769, uint32_t(2)); }); })); Value{t203767}; })}), gold2_85758, Value(1.0)}; invoke(t203765, NM(210), SITE(128647), t203766, uint32_t(3)); }); });
}
return undefined;
}
// kampung 104492
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85840 = c[0]; Value i_85841 = c[1]; Value T6_85842 = c[2]; 
const Value t203939 = T6_85842; needObject(t203939); Value r4_85843 = get(t203939, NM(61), SITE(128747)); Value P15_85844 = ({ const Value t203940[] = {K2_85840, T6_85842, Value((less(({ const Value t203941[] = {Value(1.0)}; call(r4_85843, undefined, t203941, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t203940, uint32_t(4)); }); double n3_85845 = (2.0 + double(i32((num(({ const Value t203942[] = {Value(2.0)}; call(r4_85843, undefined, t203942, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_85846 = box(Value(((-n3_85845) * 8.6)));
(void)({ const Value t203943[] = {K2_85840, P15_85844, Value((num(a2_85846->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t203944 = T6_85842; ({ const Value t203945[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203944, NM(559), SITE(128748), t203945, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203943, uint32_t(6)); });
{ double j_85847 = 0.0;
for (; (j_85847 < n3_85845); (j_85847 = (j_85847 + 1.0))) {
{
double w_85848 = (9.0 + (2.6 * num(({ const Value t203947[] = {Value((10.0 + j_85847))}; call(r4_85843, undefined, t203947, uint32_t(1)); })))); double up6_85849 = 1.4; Value wall6_85850 = ({ const Value t203948 = T6_85842; ({ const Value t203949[] = {({ Value t203951 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t203951, double(i32((num(({ const Value t203950[] = {Value((20.0 + j_85847))}; call(r4_85843, undefined, t203950, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203948, NM(559), SITE(128749), t203949, uint32_t(1)); }); }); Value trim_85851 = ({ const Value t203952 = T6_85842; ({ const Value t203953[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t203952, NM(559), SITE(128750), t203953, uint32_t(1)); }); }); Value roof6_85852 = ({ const Value t203954 = T6_85842; ({ const Value t203955[] = {({ Value t203957 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t203957, double(i32((num(({ const Value t203956[] = {Value((30.0 + j_85847))}; call(r4_85843, undefined, t203956, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203954, NM(559), SITE(128751), t203955, uint32_t(1)); }); });
(void)({ const Value t203958 = P15_85844; ({ const Value t203959[] = {({ const Value t203960 = global(NM(122), SITE(128752)); ({ const Value t203961[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14149, "", 2, {Value(reinterpret_cast<uint64_t>(a2_85846), 0), Value(w_85848), Value(up6_85849)}, 2))}; invoke(t203960, NM(123), SITE(128753), t203961, uint32_t(2)); }); }), ({ const Value t203962 = T6_85842; ({ const Value t203963[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t203962, NM(559), SITE(128754), t203963, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_85842, NM(302), SITE(128755))))))}; invoke(t203958, NM(210), SITE(128756), t203959, uint32_t(3)); }); });
(void)({ const Value t203964 = P15_85844; ({ const Value t203965[] = {a2_85846->v, Value(up6_85849), Value(w_85848), Value(2.8), wall6_85850}; invoke(t203964, NM(476), SITE(128757), t203965, uint32_t(5)); }); });
{ double e_85855 = 0.0;
for (; (e_85855 < 4.0); (e_85855 = (e_85855 + 1.0))) {
{
double x_85856 = num(({ Value t203967 = add(a2_85846->v, Value(0.7)); add(t203967, Value(((e_85855 * (w_85848 - 1.2)) / 4.0))); }));
(void)({ const Value t203968 = P15_85844; ({ const Value t203969[] = {Value(x_85856), Value((up6_85849 + 0.25)), Value(1.1), Value(2.1), ({ const Value t203970[] = {K2_85840, ({ const Value t203971[] = {Value(({ double t203972 = (40.0 + (j_85847 * 4.0)); (t203972 + e_85855); }))}; call(r4_85843, undefined, t203971, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203970, uint32_t(2)); })}; invoke(t203968, NM(476), SITE(128758), t203969, uint32_t(5)); }); });
(void)({ const Value t203973 = P15_85844; ({ const Value t203974[] = {listed({listed({listed({Value((x_85856 + 0.55)), Value((up6_85849 + 0.25))}), listed({Value((x_85856 + 0.55)), Value((up6_85849 + 2.35))})}), listed({listed({Value(x_85856), Value((up6_85849 + 0.9))}), listed({Value((x_85856 + 1.1)), Value((up6_85849 + 0.9))})})}), trim_85851, Value(0.8)}; invoke(t203973, NM(210), SITE(128759), t203974, uint32_t(3)); }); });
}
} }
(void)({ const Value t203975 = P15_85844; ({ const Value t203976[] = {listed({listed({Value((num(a2_85846->v) - 1.0)), Value((up6_85849 + 2.6))}), listed({add(a2_85846->v, Value(1.6)), Value((up6_85849 + 5.4))}), listed({Value((num(add(a2_85846->v, Value(w_85848))) - 1.6)), Value((up6_85849 + 5.4))}), listed({add(add(a2_85846->v, Value(w_85848)), Value(1.0)), Value((up6_85849 + 2.6))})}), roof6_85852}; invoke(t203975, NM(562), SITE(128760), t203976, uint32_t(2)); }); });
(void)({ const Value t203977 = P15_85844; ({ const Value t203978[] = {listed({listed({add(a2_85846->v, Value((w_85848 * 0.3))), Value((up6_85849 + 2.6))}), listed({add(a2_85846->v, Value((w_85848 * 0.5))), Value((up6_85849 + 4.8))}), listed({add(a2_85846->v, Value((w_85848 * 0.7))), Value((up6_85849 + 2.6))})}), wall6_85850}; invoke(t203977, NM(562), SITE(128761), t203978, uint32_t(2)); }); });
(void)({ const Value t203979 = P15_85844; ({ const Value t203980[] = {listed({listed({listed({add(a2_85846->v, Value((w_85848 * 0.27))), Value((up6_85849 + 2.5))}), listed({add(a2_85846->v, Value((w_85848 * 0.5))), Value((up6_85849 + 5.0))}), listed({add(a2_85846->v, Value((w_85848 * 0.73))), Value((up6_85849 + 2.5))})})}), trim_85851, Value(Jmax(1.0, (0.16 * num(get(T6_85842, NM(302), SITE(128762))))))}; invoke(t203979, NM(210), SITE(128763), t203980, uint32_t(3)); }); });
(void)({ const Value t203981 = P15_85844; ({ const Value t203982[] = {listed({listed({Value((num(a2_85846->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_85846->v) - 2.2)), Value(0.9), Value((num(a2_85846->v) - 0.4)), Value((up6_85849 + 0.5))}), listed({a2_85846->v, Value((up6_85849 + 0.5))}), listed({a2_85846->v, Value(0.0)})}), ({ const Value t203983 = T6_85842; ({ const Value t203984[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t203983, NM(559), SITE(128764), t203984, uint32_t(1)); }); })}; invoke(t203981, NM(747), SITE(128765), t203982, uint32_t(2)); }); });
(void)({ const Value t203985 = P15_85844; ({ const Value t203986[] = {listed({listed({listed({Value((num(a2_85846->v) - 2.0)), Value(0.4)}), listed({a2_85846->v, Value(0.4)})}), listed({listed({Value((num(a2_85846->v) - 1.4)), Value(0.8)}), listed({a2_85846->v, Value(0.8)})})}), ({ const Value t203987 = T6_85842; ({ const Value t203988[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t203987, NM(559), SITE(128766), t203988, uint32_t(1)); }); }), Value(1.0)}; invoke(t203985, NM(210), SITE(128767), t203986, uint32_t(3)); }); });
if (less(({ const Value t203989[] = {Value((50.0 + j_85847))}; call(r4_85843, undefined, t203989, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203990[] = {K2_85840, ({ Value t203992 = get(i_85841, NM(103), SITE(128768)); add(t203992, Value(({ Value t203991 = get(P15_85844, NM(370), SITE(128769)); (num(t203991) * num(add(a2_85846->v, Value((w_85848 * 0.5))))); }))); }), Value((num(get(i_85841, NM(493), SITE(128770))) - 1.6)), Value(double(i32(num(({ double t203993 = j_85847; add(Value(t203993), get(i_85841, NM(492), SITE(128771))); }))) & i32(7.0)))}; call(G.scoot_3241, undefined, t203990, uint32_t(4)); });
}
(void)({ const Value t203994[] = {K2_85840, P15_85844, add(add(a2_85846->v, Value(w_85848)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t203995[] = {Value((60.0 + j_85847))}; call(r4_85843, undefined, t203995, uint32_t(1)); }))))), Value((2.0 + j_85847)), ({ const Value t203996 = T6_85842; ({ const Value t203997[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203996, NM(559), SITE(128772), t203997, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203994, uint32_t(6)); });
(void)(a2_85846->v = ({ Value t203999 = a2_85846->v; add(t203999, Value(((w_85848 + 5.0) + (2.0 * num(({ const Value t203998[] = {Value((70.0 + j_85847))}; call(r4_85843, undefined, t203998, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_85840, NM(207), SITE(128773)), NM(65), SITE(128774)), Value(0.01), 1)) {
(void)({ const Value t204000[] = {K2_85840, P15_85844, listed({listed({Value((((-n3_85845) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t204000, uint32_t(6)); });
}
return undefined;
}
// tapper 104818
Value w14171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86064 = c[0]; Value q2_86065 = c[1]; Value T6_86066 = c[2]; 
Value f3_86067 = get(T6_86066, NM(204), SITE(129173)); const Value t204620 = K2_86064; needObject(t204620); Value L5_86068 = get(t204620, NM(207), SITE(129174)); const Value t204622 = listOf(({ const Value t204621[] = {K2_86064, get(q2_86065, NM(103), SITE(129175)), get(q2_86065, NM(493), SITE(129176))}; call(G.foot4_3225, undefined, t204621, uint32_t(3)); })); Value x_86069 = element(t204622, 0.0); Value y_86070 = element(t204622, 1.0); Value m3_86071 = element(t204622, 2.0); Value P15_86072 = ({ const Value t204623[] = {K2_86064, x_86069, y_86070, m3_86071, get(T6_86066, NM(190), SITE(129177))}; call(G.pen5_3174, undefined, t204623, uint32_t(5)); });
(void)({ const Value t204624 = K2_86064; ({ const Value t204625[] = {get(q2_86065, NM(103), SITE(129178)), get(q2_86065, NM(493), SITE(129179)), ({ Obj* t204626 = object(4); copyInto(t204626, ({ const Value t204627 = K2_86064; ({ const Value t204628[] = {get(q2_86065, NM(495), SITE(129180))}; invoke(t204627, NM(631), SITE(129181), t204628, uint32_t(1)); }); })); t204626->put(NM(361), TX(1076)); t204626->put(NM(370), Value(1.0)); t204626->put(NM(297), Value(1.0)); Value{t204626}; })}; invoke(t204624, NM(505), SITE(129182), t204625, uint32_t(3)); }); });
(void)({ const Value t204629 = P15_86072; ({ const Value t204630[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t204631[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86067, undefined, t204631, uint32_t(1)); })}; invoke(t204629, NM(562), SITE(129183), t204630, uint32_t(2)); }); });
(void)({ const Value t204632 = P15_86072; ({ const Value t204633[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t204634[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86067, undefined, t204634, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86071))))}; invoke(t204632, NM(210), SITE(129184), t204633, uint32_t(3)); }); });
{ double e_86073 = 0.0;
for (; (e_86073 < 6.0); (e_86073 = (e_86073 + 1.0))) {
(void)({ const Value t204636 = P15_86072; ({ const Value t204637[] = {Value(((-1.7) + (e_86073 * 1.0))), Value(({ double t204640 = (9.9 + (1.5 * std::sin((((e_86073 + 0.5) / 6.0) * M_PI)))); (t204640 + (0.4 * num(({ const Value t204638 = T6_86066; ({ const Value t204639[] = {Value((20.0 + e_86073))}; invoke(t204638, NM(61), SITE(129185), t204639, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t204641 = T6_86066; ({ const Value t204642[] = {Value((30.0 + e_86073))}; invoke(t204641, NM(61), SITE(129186), t204642, uint32_t(1)); }); }))))), ({ const Value t204643[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86067, undefined, t204643, uint32_t(1)); }), Value(false)}; invoke(t204636, NM(349), SITE(129187), t204637, uint32_t(5)); }); });
} }
(void)({ const Value t204644 = P15_86072; ({ const Value t204645[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t204646[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86067, undefined, t204646, uint32_t(1)); }), Value(1.4)}; invoke(t204644, NM(210), SITE(129188), t204645, uint32_t(3)); }); });
(void)({ const Value t204647 = P15_86072; ({ const Value t204648[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t204649[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86067, undefined, t204649, uint32_t(1)); })}; invoke(t204647, NM(476), SITE(129189), t204648, uint32_t(5)); }); });
(void)({ const Value t204650 = P15_86072; ({ const Value t204651[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t204652[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86067, undefined, t204652, uint32_t(1)); })}; invoke(t204650, NM(562), SITE(129190), t204651, uint32_t(2)); }); });
if (less(({ const Value t204653 = T6_86066; ({ const Value t204654[] = {Value(1.0)}; invoke(t204653, NM(61), SITE(129191), t204654, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204655 = K2_86064; ({ const Value t204656[] = {made(SHAPE(520), {TX(1614), Value((num(get(q2_86065, NM(103), SITE(129192))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t204658 = G.BIKES_3237; element(t204658, ({ double t204657 = Jmod(num(get(q2_86065, NM(495), SITE(129193))), 7.0); (t204657 + ((Jmod(num(get(q2_86065, NM(495), SITE(129194))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86065, NM(493), SITE(129195)), ({ const Value t204659[] = {K2_86064, q2_86065}; call(G.verge3_3278, undefined, t204659, uint32_t(2)); })}; invoke(t204655, NM(1596), SITE(129196), t204656, uint32_t(3)); }); });
}
if (less(get(L5_86068, NM(65), SITE(129197)), Value(0.01), 1)) {
{
(void)({ const Value t204660[] = {K2_86064, ({ const Value t204661 = P15_86072; ({ const Value t204662[] = {Value(0.55)}; invoke(t204661, NM(477), SITE(129198), t204662, uint32_t(1)); }); }), ({ const Value t204663 = P15_86072; ({ const Value t204664[] = {Value(1.3)}; invoke(t204663, NM(560), SITE(129199), t204664, uint32_t(1)); }); }), Value((1.9 * num(m3_86071))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86068, NM(65), SITE(129200)))))}; call(G.glow3_3175, undefined, t204660, uint32_t(6)); });
(void)({ const Value t204665[] = {K2_86064, P15_86072, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t204665, uint32_t(6)); });
}
}
return undefined;
}
// function 106163
Value w14277(const Call& c) { (void)c;     Value a2_86792 = c[0]; 
return listed({listed({a2_86792, Value(0.0)}), listed({a2_86792, Value(2.5)})});
}
// function 110164
Value w14588(const Call& c) { (void)c;   const Value a2_88094 = c.fn->held_()[0]; const Value w_88095 = c.fn->held_()[1]; const Value h4_88096 = c.fn->held_()[2];  Value __88098 = c[0]; Value e_88099 = c[1]; 
return listed({listed({Value(({ double t209851 = (num(a2_88094) - (num(w_88095) * 0.5)); (t209851 + ((num(e_88099) * num(w_88095)) / 6.0)); })), Value((2.5 * num(h4_88096)))}), listed({Value(({ double t209852 = (num(a2_88094) - (num(w_88095) * 0.16)); (t209852 + (((num(e_88099) * num(w_88095)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88096)))})});
}
// parasol2 110568
Value w14617(const Call& c) { (void)c;     Value K2_88334 = c[0]; Value P15_88335 = c[1]; Value a2_88336 = c[2]; Value h4_88337 = c[3]; Value col_88338 = c[4]; Value t210721 = c[5]; if (t210721.undef()) t210721 = Value(0.12); Value lean6_88339 = t210721; 
(void)({ const Value t210722 = P15_88335; ({ const Value t210723[] = {listed({listed({listed({a2_88336, Value(0.0)}), listed({add(a2_88336, Value((num(lean6_88339) * num(h4_88337)))), h4_88337})})}), ({ const Value t210724 = K2_88334; ({ const Value t210725[] = {({ const Value t210726 = K2_88334; ({ const Value t210727[] = {({ const Value t210728 = get(K2_88334, NM(207), SITE(132683)); ({ const Value t210729[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t210728, NM(193), SITE(132684), t210729, uint32_t(1)); }); }), get(get(K2_88334, NM(207), SITE(132685)), NM(104), SITE(132686)), Value(0.15)}; invoke(t210726, NM(556), SITE(132687), t210727, uint32_t(3)); }); })}; invoke(t210724, NM(555), SITE(132688), t210725, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88335, NM(302), SITE(132689))))))}; invoke(t210722, NM(210), SITE(132690), t210723, uint32_t(3)); }); });
Value x_88340 = add(a2_88336, Value((num(lean6_88339) * num(h4_88337)))); Value l_88341 = Value(array());
{ double e_88342 = 0.0;
for (; (e_88342 <= 6.0); (e_88342 = (e_88342 + 1.0))) {
{
double u_88343 = (((e_88342 / 6.0) * 2.0) - 1.0);
(void)({ const Value t210731 = l_88341; ({ const Value t210732[] = {listed({add(x_88340, Value((u_88343 * 1.35))), Value(({ double t210733 = ((num(h4_88337) - 0.12) + (0.42 * (1.0 - (u_88343 * u_88343)))); (t210733 - ((num(lean6_88339) * u_88343) * 0.9)); }))})}; invoke(t210731, NM(2), SITE(132691), t210732, uint32_t(1)); }); });
}
} }
(void)({ const Value t210734 = P15_88335; ({ const Value t210735[] = {({ Arr* t210736 = array(4); spread(t210736, l_88341); t210736->push(listed({add(x_88340, Value(1.0)), Value(({ double t210737 = (num(h4_88337) - 0.02); (t210737 - (num(lean6_88339) * 0.9)); }))})); t210736->push(listed({x_88340, add(h4_88337, Value(0.02))})); t210736->push(listed({Value((num(x_88340) - 1.0)), Value(({ double t210738 = (num(h4_88337) - 0.02); (t210738 + (num(lean6_88339) * 0.9)); }))})); Value{t210736}; }), col_88338}; invoke(t210734, NM(562), SITE(132692), t210735, uint32_t(2)); }); });
return undefined;
}
// shop 111377
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88841 = c[0]; Value i_88842 = c[1]; Value B14_88843 = c[2]; Value T6_88844 = c[3]; 
Value P15_88845 = ({ const Value t212159[] = {K2_88841, ({ const Value t212160 = B14_88843; ({ const Value t212161[] = {Value(0.0)}; invoke(t212160, NM(477), SITE(133679), t212161, uint32_t(1)); }); }), ({ const Value t212162 = B14_88843; ({ const Value t212163[] = {Value(0.0)}; invoke(t212162, NM(560), SITE(133680), t212163, uint32_t(1)); }); }), get(B14_88843, NM(302), SITE(133681)), get(T6_88844, NM(190), SITE(133682))}; call(G.pen5_3174, undefined, t212159, uint32_t(5)); }); const Value t212164 = K2_88841; needObject(t212164); Value c2_88846 = get(t212164, NM(186), SITE(133683)); Value L5_88847 = get(t212164, NM(207), SITE(133684)); Value mat5_88848 = Value(function(w14693, "mat5", 1, {K2_88841, T6_88844}, 2)); Value acc_88849 = f14693(get(T6_88844, NM(1079), SITE(133685)), K2_88841, T6_88844); Value r4_88850 = Value(function(w14694, "r4", 1, {i_88842}, 2));
(void)({ const double t212165 = 1.0; set(c2_88846, NM(290), Value(t212165), SITE(133686)); t212165; });
(void)({ const Value t212166 = P15_88845; ({ const Value t212167[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14693(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88841, T6_88844)}; invoke(t212166, NM(476), SITE(133687), t212167, uint32_t(5)); }); });
(void)({ const Value t212168 = P15_88845; ({ const Value t212169[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14693(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88841, T6_88844)}; invoke(t212168, NM(562), SITE(133688), t212169, uint32_t(2)); }); });
(void)({ const Value t212170 = P15_88845; ({ const Value t212171[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_88849, Value(1.5)}; invoke(t212170, NM(210), SITE(133689), t212171, uint32_t(3)); }); });
(void)({ const Value t212172 = P15_88845; ({ const Value t212173[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_88849}; invoke(t212172, NM(476), SITE(133690), t212173, uint32_t(5)); }); });
(void)({ const Value t212174 = T6_88844; ({ const Value t212175[] = {B14_88843}; invoke(t212174, NM(673), SITE(133691), t212175, uint32_t(1)); }); });
(void)({ const Value t212176 = P15_88845; ({ const Value t212177[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14693(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_88841, T6_88844)}; invoke(t212176, NM(476), SITE(133692), t212177, uint32_t(5)); }); });
(void)({ const Value t212178 = P15_88845; ({ const Value t212179[] = {TX(11889), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t212180 = K2_88841; ({ const Value t212181[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t212180, NM(555), SITE(133693), t212181, uint32_t(1)); }); })}; invoke(t212178, NM(39), SITE(133694), t212179, uint32_t(5)); }); });
(void)({ const Value t212182 = P15_88845; ({ const Value t212183[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14693(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_88841, T6_88844)}; invoke(t212182, NM(476), SITE(133695), t212183, uint32_t(5)); }); });
(void)({ const Value t212184 = P15_88845; ({ const Value t212185[] = {TX(13395), Value(10.0), Value(1.3), Value(0.32), ({ const Value t212186 = K2_88841; ({ const Value t212187[] = {G.WHITE17_3410, Value(0.95)}; invoke(t212186, NM(555), SITE(133696), t212187, uint32_t(2)); }); })}; invoke(t212184, NM(39), SITE(133697), t212185, uint32_t(5)); }); });
(void)({ const Value t212188 = P15_88845; ({ const Value t212189[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14693(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_88841, T6_88844)}; invoke(t212188, NM(476), SITE(133698), t212189, uint32_t(5)); }); });
{ double e_88853 = 0.0;
for (; (e_88853 < 8.0); (e_88853 = (e_88853 + 1.0))) {
(void)({ const Value t212191 = P15_88845; ({ const Value t212192[] = {Value((3.36 + (e_88853 * 0.32))), Value(0.5), Value(0.15), f14693((truthy(double(i32(e_88853) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_88841, T6_88844), Value(false)}; invoke(t212191, NM(349), SITE(133699), t212192, uint32_t(5)); }); });
} }
(void)({ const Value t212193 = P15_88845; ({ const Value t212194[] = {({ Value t212195 = listed({TX(13446), TX(13447), TX(13448)}); element(t212195, Jmod(num(get(i_88842, NM(492), SITE(133700))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t212196 = K2_88841; ({ const Value t212197[] = {G.BLACK15_3412, Value(0.0)}; invoke(t212196, NM(555), SITE(133701), t212197, uint32_t(2)); }); })}; invoke(t212193, NM(39), SITE(133702), t212194, uint32_t(5)); }); });
(void)({ const Value t212198[] = {K2_88841, P15_88845, ({ Value t212199 = listed({TX(13449), TX(13447), TX(13448)}); element(t212199, Jmod(num(get(i_88842, NM(492), SITE(133703))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t212201 = G.NEON3_3169; element(t212201, ({ Value t212200 = G.TUBES_3416; element(t212200, Jmod(num(get(i_88842, NM(492), SITE(133704))), 3.0)); })); })}; call(G.neonText2_3177, undefined, t212198, uint32_t(7)); });
(void)({ Value t212202 = get(i_88842, NM(492), SITE(133705)); f3283(K2_88841, P15_88845, Value((-12.0)), Value(8.6), t212202, f14693(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88841, T6_88844), undefined); });
(void)({ Value t212203 = add(get(i_88842, NM(492), SITE(133706)), Value(1.0)); f3283(K2_88841, P15_88845, Value(13.0), Value(7.0), t212203, f14693(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88841, T6_88844), undefined); });
(void)({ const Value t212204 = G.littles9_3459; ({ const Value t212205[] = {K2_88841, made(SHAPE(2089), {get(i_88842, NM(492), SITE(133707)), add(get(i_88842, NM(103), SITE(133708)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t212206 = P15_88845; ({ const Value t212207[] = {Value(11.6)}; invoke(t212206, NM(477), SITE(133709), t212207, uint32_t(1)); }); }), ({ const Value t212208 = P15_88845; ({ const Value t212209[] = {Value(0.0)}; invoke(t212208, NM(560), SITE(133710), t212209, uint32_t(1)); }); }), get(B14_88843, NM(302), SITE(133711)), get(T6_88844, NM(190), SITE(133712)), mat5_88848, Value(function(w14695, "shade", 0, {}, 0)), r4_88850})}; invoke(t212204, NM(3326), SITE(133713), t212205, uint32_t(3)); }); });
return undefined;
}
// day13 111544
Value w14705(const Call& c) { (void)c;     Value K2_88889 = c[0]; 
return Value((less(get(get(K2_88889, NM(268), SITE(133787)), NM(174), SITE(133788)), Value(8.0), 1) && less(get(get(K2_88889, NM(268), SITE(133789)), NM(174), SITE(133790)), Value(19.0), 0)));
}
// f3 112601
Value f14769(Value q2_89321, Value mat5_89314) { 
return ({ const Value t213509[] = {q2_89321}; call(mat5_89314, undefined, t213509, uint32_t(1)); });
}
// oysterdock 112637
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89334 = c[0]; Value i_89335 = c[1]; Value T6_89336 = c[2]; 
Value F6_89337 = ({ const Value t213552[] = {K2_89334, i_89335, T6_89336}; call(G.float_3423, undefined, t213552, uint32_t(3)); }); Value P15_89338 = ({ const Value t213553[] = {K2_89334, ({ const Value t213554 = F6_89337; ({ const Value t213555[] = {Value(0.0)}; invoke(t213554, NM(477), SITE(134413), t213555, uint32_t(1)); }); }), ({ const Value t213556 = F6_89337; ({ const Value t213557[] = {Value(1.2)}; invoke(t213556, NM(560), SITE(134414), t213557, uint32_t(1)); }); }), get(F6_89337, NM(302), SITE(134415)), get(T6_89336, NM(49), SITE(134416))}; call(G.pen5_3174, undefined, t213553, uint32_t(5)); }); const Value t213558 = T6_89336; needObject(t213558); Value mat5_89339 = get(t213558, NM(559), SITE(134417)); Value r4_89340 = get(t213558, NM(61), SITE(134418)); Value wood5_89341 = ({ const Value t213559[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89339, undefined, t213559, uint32_t(1)); }); Value Q6_89342 = ({ const Value t213560[] = {K2_89334, i_89335, T6_89336, add(get(i_89335, NM(493), SITE(134419)), Value(6.0))}; call(G.float_3423, undefined, t213560, uint32_t(4)); });
(void)({ const Value t213561 = P15_89338; ({ const Value t213562[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89341}; invoke(t213561, NM(476), SITE(134420), t213562, uint32_t(5)); }); });
(void)({ const Value t213563 = P15_89338; ({ const Value t213564[] = {({ const Value t213565[] = {P15_89338, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3524, undefined, t213565, uint32_t(6)); }), wood5_89341, Value(Jmax(1.3, (0.24 * num(get(P15_89338, NM(302), SITE(134421))))))}; invoke(t213563, NM(210), SITE(134422), t213564, uint32_t(3)); }); });
(void)({ const Value t213566[] = {K2_89334, P15_89338, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t213567[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89339, undefined, t213567, uint32_t(1)); }), ({ const Value t213568[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89339, undefined, t213568, uint32_t(1)); }), Value(double(i32(num(get(i_89335, NM(492), SITE(134423)))) & i32(1023.0))), made(SHAPE(2129), {Value(3.0), Value(2.0)})}; call(G.cabin_3523, undefined, t213566, uint32_t(10)); });
(void)({ const Value t213569 = P15_89338; ({ const Value t213570[] = {({ Value t213571 = listed({TX(13462), TX(13463), TX(13464)}); element(t213571, Jmod(num(get(i_89335, NM(492), SITE(134424))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t213572[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89339, undefined, t213572, uint32_t(1)); })}; invoke(t213569, NM(39), SITE(134425), t213570, uint32_t(5)); }); });
(void)({ const Value t213573 = P15_89338; ({ const Value t213574[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t213575[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89339, undefined, t213575, uint32_t(1)); })}; invoke(t213573, NM(562), SITE(134426), t213574, uint32_t(2)); }); });
{ double e_89343 = 0.0;
for (; (e_89343 < 14.0); (e_89343 = (e_89343 + 1.0))) {
(void)({ const Value t213577 = P15_89338; ({ const Value t213578[] = {Value(((-2.6) + (7.0 * num(({ const Value t213579[] = {Value(e_89343)}; call(r4_89340, undefined, t213579, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t213580[] = {Value((e_89343 + 20.0))}; call(r4_89340, undefined, t213580, uint32_t(1)); }))))), Value(0.2), ({ const Value t213581[] = {(truthy(double(i32(e_89343) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89339, undefined, t213581, uint32_t(1)); }), Value(false)}; invoke(t213577, NM(349), SITE(134427), t213578, uint32_t(5)); }); });
} }
{ double e_89344 = 0.0;
for (; (e_89344 < 3.0); (e_89344 = (e_89344 + 1.0))) {
{
double x_89345 = (10.0 + (e_89344 * 9.0)); double b_89346 = (0.06 * std::sin(num(({ Value t213583 = get(K2_89334, NM(502), SITE(134428)); add(t213583, Value((e_89344 * 2.0))); })))); Value B14_89347 = ({ const Value t213584[] = {K2_89334, ({ const Value t213585 = Q6_89342; ({ const Value t213586[] = {Value(0.0)}; invoke(t213585, NM(477), SITE(134429), t213586, uint32_t(1)); }); }), ({ const Value t213587 = Q6_89342; ({ const Value t213588[] = {Value(b_89346)}; invoke(t213587, NM(560), SITE(134430), t213588, uint32_t(1)); }); }), get(Q6_89342, NM(302), SITE(134431)), get(Q6_89342, NM(190), SITE(134432))}; call(G.pen5_3174, undefined, t213584, uint32_t(5)); });
(void)({ const Value t213589[] = {K2_89334, B14_89347, Value(x_89345), Value(6.6), ({ const Value t213590[] = {(truthy(double(i32(e_89344) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89339, undefined, t213590, uint32_t(1)); }), made(SHAPE(574), {Value(0.6)})}; call(G.boat2_3408, undefined, t213589, uint32_t(6)); });
(void)({ const Value t213591 = B14_89347; ({ const Value t213592[] = {Value((x_89345 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t213593[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89339, undefined, t213593, uint32_t(1)); })}; invoke(t213591, NM(476), SITE(134433), t213592, uint32_t(5)); }); });
if (truthy(({ const bool t213595 = !(e_89344 == 1.0); !t213595 ? Value(t213595) : ({ const Value t213594[] = {K2_89334}; call(G.day13_3489, undefined, t213594, uint32_t(1)); }); }))) {
{
(void)({ const Value t213596[] = {K2_89334, B14_89347, Value((x_89345 - 1.6)), Value(0.7), ({ const Value t213597[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89339, undefined, t213597, uint32_t(1)); }), ({ const Value t213598[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89339, undefined, t213598, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213596, uint32_t(7)); });
double s2_89348 = (0.4 * std::sin(({ double t213599 = (num(get(K2_89334, NM(502), SITE(134434))) * 1.4); (t213599 + e_89344); })));
(void)({ const Value t213600 = B14_89347; ({ const Value t213601[] = {listed({listed({listed({Value((x_89345 - 1.5)), Value(1.6)}), listed({Value((x_89345 - 4.6)), Value(((-0.3) + (s2_89348 * 0.2)))})}), listed({listed({Value((x_89345 - 1.7)), Value((3.6 + s2_89348))}), listed({Value((x_89345 - 3.9)), Value((-0.3))})})}), ({ const Value t213602[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89339, undefined, t213602, uint32_t(1)); }), Value(1.2)}; invoke(t213600, NM(210), SITE(134435), t213601, uint32_t(3)); }); });
}
} else {
(void)({ const Value t213603 = B14_89347; ({ const Value t213604[] = {listed({listed({listed({Value((x_89345 - 3.0)), Value(1.0)}), listed({Value((x_89345 + 1.0)), Value(3.4)})})}), ({ const Value t213605[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89339, undefined, t213605, uint32_t(1)); }), Value(1.2)}; invoke(t213603, NM(210), SITE(134436), t213604, uint32_t(3)); }); });
}
}
} }
for (Walk t213606(listed({Value(7.0), Value(13.0)})); t213606.next();) { Value a2_89349 = t213606.now();
(void)({ const Value t213607 = K2_89334; ({ const Value t213608[] = {TX(1247), add(get(i_89335, NM(103), SITE(134437)), a2_89349), get(i_89335, NM(493), SITE(134438)), made(SHAPE(2116), {({ const Value t213609 = P15_89338; ({ const Value t213610[] = {Value(1.05)}; invoke(t213609, NM(560), SITE(134439), t213610, uint32_t(1)); }); }), Value(1.0), TX(13413)})}; invoke(t213607, NM(1152), SITE(134440), t213608, uint32_t(4)); }); });
}
(void)({ const Value t213611[] = {K2_89334, P15_89338, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213611, uint32_t(6)); });
return undefined;
}
// ring7 113211
Value f14829(double k_89768, double R6_89757, double H7_89758) { 
return listed({({ const Value t214996 = global(NM(122), SITE(135181)); ({ const Value t214997[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14830, "", 2, {Value(k_89768), Value(R6_89757), Value(H7_89758)}, 2))}; invoke(t214996, NM(123), SITE(135182), t214997, uint32_t(2)); }); })});
}
// function 113525
Value w14865(const Call& c) { (void)c;     Value __90004 = c[0]; Value e_90005 = c[1]; 
return listed({Value(((-2.2) + (num(e_90005) * 0.2))), Value((truthy(double(i32(num(e_90005)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 114907
Value w14976(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90332 = c.fn->held_()[0]; const Value f3_90333 = c.fn->held_()[1]; const Value memo2_90321 = c.fn->held_()[2];  Value K2_90334 = c[0]; Value q2_90335 = c[1]; Value T6_90336 = c[2]; 
if (truthy(({ const Value t216394 = ({ const bool t216393 = (less(get(q2_90335, NM(493), SITE(136000)), Value(58.0), 1) && !truthy(({ const Value t216388 = get(G.florida_3574, NM(1552), SITE(136001)); ({ const Value t216389[] = {k_90332}; invoke(t216388, NM(84), SITE(136002), t216389, uint32_t(1)); }); }))); !t216393 ? Value(t216393) : ({ const Value t216392 = get(({ Value t216390 = get(K2_90334, NM(646), SITE(136003)); element(t216390, get(K2_90334, NM(647), SITE(136004))); }), NM(3330), SITE(136005)); truthy(t216392) ? t216392 : get(({ Value t216391 = get(K2_90334, NM(646), SITE(136006)); element(t216391, get(K2_90334, NM(649), SITE(136007))); }), NM(3330), SITE(136008)); }); }); !truthy(t216394) ? t216394 : Value(!truthy(f14974(K2_90334, q2_90335, memo2_90321))); }))) {
return undefined;
}
(void)({ const Value t216395[] = {K2_90334, q2_90335, T6_90336}; call(f3_90333, undefined, t216395, uint32_t(3)); });
return undefined;
}
// function 115866
Value w15077(const Call& c) { (void)c;     Value a2_90822 = c[0]; Value b_90823 = c[1]; 
return Value(({ Value t217237 = element(a2_90822, 0.0); (num(t217237) - num(element(b_90823, 0.0))); }));
}
// old 115937
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90886 = c[0]; Value w_90887 = c[1]; Value h4_90888 = c[2]; Value sd_90889 = c[3]; Value n3_90890 = c[4]; 
for (Walk t217339(listed({Value(0.0), Value(1.0)})); t217339.next();) { Value s2_90891 = t217339.now();
{
double W9_90893 = 7.0; double x_90894 = ((-7.1) + (num(s2_90891) * 7.15)); double H7_90895 = ({ double t217340 = (num(h4_90888) - 2.6); (t217340 - (num(f15091(1.0, sd_90889, s2_90891)) * 1.4)); }); Value wall6_90896 = ({ Value t217341 = G.PLASTER3_3654; element(t217341, std::floor((6.0 * num(f15091(2.0, sd_90889, s2_90891))))); }); Value roof6_90897 = ({ Value t217342 = G.ROOFS4_3655; element(t217342, std::floor((4.0 * num(f15091(3.0, sd_90889, s2_90891))))); }); bool timber2_90898 = less(f15091(4.0, sd_90889, s2_90891), Value(0.45), 0);
if (less(f15091(5.0, sd_90889, s2_90891), Value(0.55), 0)) {
(void)({ const Value t217343[] = {B14_90886, listed({listed({Value((x_90894 - 0.2)), Value(H7_90895)}), listed({Value((x_90894 + (W9_90893 / 2.0))), Value((H7_90895 + 3.6))}), listed({Value(((x_90894 + W9_90893) + 0.2)), Value(H7_90895)})}), roof6_90897}; call(G.tiles2_3653, undefined, t217343, uint32_t(3)); });
} else {
{
(void)({ const Value t217344 = B14_90886; ({ const Value t217345[] = {listed({listed({Value(x_90894), Value(H7_90895)}), listed({Value(x_90894), Value((H7_90895 + 1.0))}), listed({Value((x_90894 + 1.1)), Value((H7_90895 + 1.0))}), listed({Value((x_90894 + 1.1)), Value((H7_90895 + 2.0))}), listed({Value((x_90894 + 2.2)), Value((H7_90895 + 2.0))}), listed({Value((x_90894 + 2.2)), Value((H7_90895 + 3.0))}), listed({Value(((x_90894 + W9_90893) - 2.2)), Value((H7_90895 + 3.0))}), listed({Value(((x_90894 + W9_90893) - 2.2)), Value((H7_90895 + 2.0))}), listed({Value(((x_90894 + W9_90893) - 1.1)), Value((H7_90895 + 2.0))}), listed({Value(((x_90894 + W9_90893) - 1.1)), Value((H7_90895 + 1.0))}), listed({Value((x_90894 + W9_90893)), Value((H7_90895 + 1.0))}), listed({Value((x_90894 + W9_90893)), Value(H7_90895)})}), wall6_90896}; invoke(t217344, NM(562), SITE(136530), t217345, uint32_t(2)); }); });
}
}
(void)({ const Value t217346 = B14_90886; ({ const Value t217347[] = {Value(x_90894), Value(0.0), Value(W9_90893), Value(H7_90895), wall6_90896}; invoke(t217346, NM(476), SITE(136531), t217347, uint32_t(5)); }); });
(void)({ const Value t217348[] = {B14_90886, Value(((x_90894 + (W9_90893 / 2.0)) - 0.55)), Value((H7_90895 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3624, Value(less(f15091(6.0, sd_90889, s2_90891), Value(0.5), 0))}; call(G.win2_3651, undefined, t217348, uint32_t(7)); });
double f3_90899 = Jmax(1.0, Jround(((H7_90895 - 3.6) / 2.9))); double hh_90900 = ((H7_90895 - 3.6) / f3_90899);
{ double i_90902 = 0.0;
for (; (i_90902 < f3_90899); (i_90902 = (i_90902 + 1.0))) {
{ double e_90903 = 0.0;
for (; (e_90903 < 3.0); (e_90903 = (e_90903 + 1.0))) {
{
double X_90904 = ((x_90894 + 0.75) + (e_90903 * 2.1)); double Y_90905 = (4.3 + (i_90902 * hh_90900));
(void)({ const Value t217351[] = {B14_90886, Value(X_90904), Value(Y_90905), Value(1.25), Value(1.5), G.WARM21_3624, Value(less(f15091(({ double t217352 = (20.0 + (i_90902 * 3.0)); (t217352 + e_90903); }), sd_90889, s2_90891), Value(0.62), 0))}; call(G.win2_3651, undefined, t217351, uint32_t(7)); });
if (!timber2_90898) {
for (Walk t217353(listed({Value((-0.55)), Value(1.32)})); t217353.next();) { Value q2_90906 = t217353.now();
(void)({ const Value t217354 = B14_90886; ({ const Value t217355[] = {add(Value(X_90904), q2_90906), Value((Y_90905 - 0.05)), Value(0.42), Value(1.6), ({ Value t217356 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t217356, std::floor((3.0 * num(f15091(7.0, sd_90889, s2_90891))))); }), Value(0.4)}; invoke(t217354, NM(476), SITE(136532), t217355, uint32_t(6)); }); });
}
}
if (less(f15091(({ double t217357 = (40.0 + (i_90902 * 3.0)); (t217357 + e_90903); }), sd_90889, s2_90891), Value(0.4), 0)) {
(void)({ const Value t217358 = B14_90886; ({ const Value t217359[] = {Value((X_90904 - 0.1)), Value((Y_90905 - 0.4)), Value(1.5), Value(0.45), add(sd_90889, Value(e_90903)), Value(1.3)}; invoke(t217358, NM(97), SITE(136533), t217359, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_90898) {
{
{ double i_90907 = 0.0;
for (; (i_90907 <= f3_90899); (i_90907 = (i_90907 + 1.0))) {
(void)({ const Value t217361 = B14_90886; ({ const Value t217362[] = {Value(x_90894), Value(((3.6 + (i_90907 * hh_90900)) - 0.1)), Value(W9_90893), Value(0.22), G.TIMBER_3656, Value(0.3)}; invoke(t217361, NM(476), SITE(136534), t217362, uint32_t(6)); }); });
} }
{ double e_90908 = 0.0;
for (; (e_90908 < 4.0); (e_90908 = (e_90908 + 1.0))) {
(void)({ const Value t217364 = B14_90886; ({ const Value t217365[] = {Value((x_90894 + (e_90908 * 2.27))), Value(3.6), Value(0.2), Value((H7_90895 - 3.6)), G.TIMBER_3656, Value(0.3)}; invoke(t217364, NM(476), SITE(136535), t217365, uint32_t(6)); }); });
} }
(void)({ const Value t217366 = B14_90886; ({ const Value t217367[] = {listed({listed({Value((x_90894 + 0.2)), Value(3.7)}), listed({Value((x_90894 + 2.0)), Value((3.6 + hh_90900))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217366, NM(49), SITE(136536), t217367, uint32_t(3)); }); });
(void)({ const Value t217368 = B14_90886; ({ const Value t217369[] = {listed({listed({Value(((x_90894 + W9_90893) - 0.2)), Value(3.7)}), listed({Value(((x_90894 + W9_90893) - 2.0)), Value((3.6 + hh_90900))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217368, NM(49), SITE(136537), t217369, uint32_t(3)); }); });
}
}
if (less(f15091(8.0, sd_90889, s2_90891), Value(0.5), 0)) {
{
(void)({ const Value t217370 = B14_90886; ({ const Value t217371[] = {Value(x_90894), Value(0.0), Value(W9_90893), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t217370, NM(476), SITE(136538), t217371, uint32_t(6)); }); });
{ double e_90909 = 0.0;
for (; (e_90909 < 3.0); (e_90909 = (e_90909 + 1.0))) {
{
double X_90910 = ((x_90894 + 0.5) + (e_90909 * 2.15));
(void)({ const Value t217373 = B14_90886; ({ const Value t217374[] = {listed({listed({Value(X_90910), Value(0.0)}), listed({Value(X_90910), Value(2.0)}), listed({Value(X_90910), Value(3.1), Value((X_90910 + 0.85)), Value(3.1)}), listed({Value((X_90910 + 1.7)), Value(3.1), Value((X_90910 + 1.7)), Value(2.0)}), listed({Value((X_90910 + 1.7)), Value(0.0)})}), ({ const Value t217375 = B14_90886; ({ const Value t217376[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t217375, NM(220), SITE(136539), t217376, uint32_t(3)); }); }), Value(0.6)}; invoke(t217373, NM(562), SITE(136540), t217374, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t217377 = B14_90886; ({ const Value t217378[] = {Value((x_90894 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t217379 = B14_90886; ({ const Value t217380[] = {G.WARM21_3624, Value(0.95), Value(0.45)}; invoke(t217379, NM(220), SITE(136541), t217380, uint32_t(3)); }); }), Value(0.7)}; invoke(t217377, NM(476), SITE(136542), t217378, uint32_t(6)); }); });
{ double e_90911 = 0.0;
for (; (e_90911 < 7.0); (e_90911 = (e_90911 + 1.0))) {
(void)({ const Value t217382 = B14_90886; ({ const Value t217383[] = {Value(((x_90894 + 0.7) + (e_90911 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15091((60.0 + e_90911), sd_90889, s2_90891))))), ({ const Value t217384[] = {B14_90886, ({ Value t217385 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t217385, Jmod(e_90911, 4.0)); })}; call(G.dim3_3650, undefined, t217384, uint32_t(2)); }), Value(0.0)}; invoke(t217382, NM(476), SITE(136543), t217383, uint32_t(6)); }); });
} }
(void)({ const Value t217386[] = {B14_90886, Value((x_90894 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3656}; call(G.door2_3652, undefined, t217386, uint32_t(5)); });
(void)({ const Value t217387 = B14_90886; ({ const Value t217388[] = {listed({listed({Value((x_90894 + 0.3)), Value(3.1)}), listed({Value((x_90894 + 0.1)), Value(2.6)}), listed({Value((x_90894 + 4.7)), Value(2.6)}), listed({Value((x_90894 + 4.5)), Value(3.1)})}), ({ Value t217389 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t217389, std::floor((3.0 * num(f15091(9.0, sd_90889, s2_90891))))); })}; invoke(t217387, NM(562), SITE(136544), t217388, uint32_t(2)); }); });
(void)({ const Value t217390 = B14_90886; ({ const Value t217391[] = {({ const Value t217392[] = {G.OLD2_3658, add(Value((num(n3_90890) * 2.0)), s2_90891)}; call(G.nameAt_3657, undefined, t217392, uint32_t(2)); }), Value((x_90894 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_90886, NM(126), SITE(136545))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t217390, NM(39), SITE(136546), t217391, uint32_t(5)); }); });
}
}
(void)({ const Value t217393 = B14_90886; ({ const Value t217394[] = {listed({listed({Value((x_90894 + 6.7)), Value(3.0)}), listed({Value((x_90894 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t217393, NM(49), SITE(136547), t217394, uint32_t(3)); }); });
(void)({ const Value t217395 = B14_90886; ({ const Value t217396[] = {Value((x_90894 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t217397 = B14_90886; ({ const Value t217398[] = {G.WARM21_3624, Value(1.0), Value(0.7)}; invoke(t217397, NM(220), SITE(136548), t217398, uint32_t(3)); }); }), Value(0.5)}; invoke(t217395, NM(476), SITE(136549), t217396, uint32_t(6)); }); });
if (truthy(get(B14_90886, NM(126), SITE(136550)))) {
(void)({ const Value t217399 = B14_90886; ({ const Value t217400[] = {Value((x_90894 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3624, Value(0.5)}; invoke(t217399, NM(524), SITE(136551), t217400, uint32_t(5)); }); });
}
}
}
return undefined;
}
// shed 116235
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91051 = c[0]; Value w_91052 = c[1]; Value h4_91053 = c[2]; Value sd_91054 = c[3]; 
Value q2_91055 = ({ Value t217785 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t217785, Jmod(num(sd_91054), 3.0)); });
(void)({ const Value t217786 = B14_91051; ({ const Value t217787[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91055}; invoke(t217786, NM(476), SITE(136701), t217787, uint32_t(5)); }); });
{ double x_91056 = (-3.0);
for (; (x_91056 < 3.0); (void)(x_91056 = (x_91056 + 0.4))) {
(void)({ const Value t217789 = B14_91051; ({ const Value t217790[] = {listed({listed({Value(x_91056), Value(0.0)}), listed({Value(x_91056), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t217789, NM(49), SITE(136702), t217790, uint32_t(4)); }); });
} }
(void)({ const Value t217791[] = {B14_91051, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3653, undefined, t217791, uint32_t(3)); });
(void)({ const Value t217792 = B14_91051; ({ const Value t217793[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t217792, NM(476), SITE(136703), t217793, uint32_t(6)); }); });
(void)({ const Value t217794 = B14_91051; ({ const Value t217795[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t217796[] = {B14_91051, ({ const Value t217797 = q2_91055; ({ const Value t217798[] = {Value(function(w15124, "", 1, {}, 2))}; invoke(t217797, NM(16), SITE(136704), t217798, uint32_t(1)); }); })}; call(G.dim3_3650, undefined, t217796, uint32_t(2)); })}; invoke(t217794, NM(476), SITE(136705), t217795, uint32_t(5)); }); });
(void)({ const Value t217799[] = {B14_91051, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3651, undefined, t217799, uint32_t(5)); });
(void)({ const Value t217800 = B14_91051; ({ const Value t217801[] = {({ Value t217802 = listed({TX(13589), TX(13590), TX(13591)}); element(t217802, Jmod(num(sd_91054), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3644}; invoke(t217800, NM(39), SITE(136706), t217801, uint32_t(5)); }); });
return undefined;
}
// function 116241
Value w15124(const Call& c) { (void)c;     Value v_91057 = c[0]; 
return Value((num(v_91057) * 0.7));
}
// roof 116731
Value w15185(const Call& c) { (void)c;   const Value h4_91283 = c.fn->held_()[0]; const Value w_91282 = c.fn->held_()[1];  Value X_91288 = c[0]; Value z_91289 = c[1]; 
return Value(f3394(h4_91283, X_91288, z_91289, get(w_91282, NM(492), SITE(137091))));
}
// printer 119625
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91697 = c[0]; Value i_91698 = c[1]; Value T6_91699 = c[2]; 
Value P15_91700 = ({ const Value t219151[] = {K2_91697, i_91698, T6_91699}; call(G.begin2_3838, undefined, t219151, uint32_t(3)); }); Value mat5_91701 = ({ const Value t219152[] = {K2_91697, T6_91699}; call(G.matOf_3855, undefined, t219152, uint32_t(2)); }); const Value t219153 = K2_91697; needObject(t219153); Value c2_91702 = get(t219153, NM(186), SITE(137577)); Value time_91703 = get(t219153, NM(502), SITE(137578)); Value L5_91704 = get(t219153, NM(207), SITE(137579)); Value wall6_91705 = ({ const Value t219154[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_91701, undefined, t219154, uint32_t(1)); }); double C7_91706 = 420.0; double u_91707 = (Jmod(num(add(time_91703, Value(Jmod(num(get(i_91698, NM(492), SITE(137580))), C7_91706)))), C7_91706) / C7_91706); double h4_91708 = (Jmin(1.0, (u_91707 * 1.15)) * 6.4);
for (Walk t219155(listed({Value((-34.0)), Value((-18.0))})); t219155.next();) { Value x_91716 = t219155.now();
{
(void)f15312(x_91716, 7.0, 9.0, c2_91702, P15_91700, wall6_91705, mat5_91701);
(void)({ const Value t219156 = P15_91700; ({ const Value t219157[] = {listed({listed({Value((num(x_91716) - 1.3)), Value(0.0)}), listed({Value((num(x_91716) - 1.3)), Value(2.4), x_91716, Value(2.5)}), listed({add(x_91716, Value(1.3)), Value(2.4), add(x_91716, Value(1.3)), Value(0.0)})}), ({ const Value t219158 = K2_91697; ({ const Value t219159[] = {({ const Value t219160 = K2_91697; ({ const Value t219161[] = {({ const Value t219162 = mat5_91701; ({ const Value t219163[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219162, NM(1750), SITE(137581), t219163, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91704, NM(65), SITE(137582)))))}; invoke(t219160, NM(556), SITE(137583), t219161, uint32_t(3)); }); })}; invoke(t219158, NM(555), SITE(137584), t219159, uint32_t(1)); }); })}; invoke(t219156, NM(747), SITE(137585), t219157, uint32_t(2)); }); });
if (less(get(L5_91704, NM(65), SITE(137586)), Value(0.02), 1)) {
(void)({ const Value t219164[] = {K2_91697, ({ const Value t219165 = P15_91700; ({ const Value t219166[] = {x_91716}; invoke(t219165, NM(477), SITE(137587), t219166, uint32_t(1)); }); }), ({ const Value t219167 = P15_91700; ({ const Value t219168[] = {Value(1.4)}; invoke(t219167, NM(560), SITE(137588), t219168, uint32_t(1)); }); }), Value((5.0 * num(get(P15_91700, NM(302), SITE(137589))))), G.WARM21_3624, Value((0.5 * num(get(L5_91704, NM(65), SITE(137590)))))}; call(G.glow3_3175, undefined, t219164, uint32_t(6)); });
}
}
}
(void)f15312(Value(6.0), 8.0, h4_91708, c2_91702, P15_91700, wall6_91705, mat5_91701);
double X_91710 = (6.0 + ((7.0 * std::sin((num(time_91703) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_91708 / 7.6), 2.0))))));
(void)({ const Value t219169 = P15_91700; ({ const Value t219170[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219171[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_91701, undefined, t219171, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91700, NM(302), SITE(137591))))))}; invoke(t219169, NM(210), SITE(137592), t219170, uint32_t(3)); }); });
(void)({ const Value t219172 = P15_91700; ({ const Value t219173[] = {({ const Value t219174 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219175[] = {Value(function(w15314, "", 1, {}, 2))}; invoke(t219174, NM(16), SITE(137593), t219175, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219172, NM(210), SITE(137594), t219173, uint32_t(3)); }); });
(void)({ const Value t219176 = P15_91700; ({ const Value t219177[] = {Value((X_91710 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t219178[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_91701, undefined, t219178, uint32_t(1)); })}; invoke(t219176, NM(476), SITE(137595), t219177, uint32_t(5)); }); });
(void)({ const Value t219179 = P15_91700; ({ const Value t219180[] = {listed({listed({listed({Value(X_91710), Value(9.4)}), listed({Value(X_91710), Value((h4_91708 + 0.3))})})}), ({ const Value t219181[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91701, undefined, t219181, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_91700, NM(302), SITE(137596))))))}; invoke(t219179, NM(210), SITE(137597), t219180, uint32_t(3)); }); });
(void)({ const Value t219184 = ({ const Value t219182 = K2_91697; ({ const Value t219183[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t219182, NM(555), SITE(137598), t219183, uint32_t(1)); }); }); set(c2_91702, NM(27), t219184, SITE(137599)); t219184; });
(void)({ const Value t219185 = c2_91702; ({ const Value t219186[] = {Value((num(({ const Value t219187 = P15_91700; ({ const Value t219188[] = {Value(X_91710)}; invoke(t219187, NM(477), SITE(137600), t219188, uint32_t(1)); }); })) - 1.4)), ({ const Value t219189 = P15_91700; ({ const Value t219190[] = {Value((h4_91708 + 0.3))}; invoke(t219189, NM(560), SITE(137601), t219190, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t219185, NM(46), SITE(137602), t219186, uint32_t(4)); }); });
(void)({ const Value t219191[] = {K2_91697, ({ const Value t219192 = P15_91700; ({ const Value t219193[] = {Value(X_91710)}; invoke(t219192, NM(477), SITE(137603), t219193, uint32_t(1)); }); }), ({ const Value t219194 = P15_91700; ({ const Value t219195[] = {Value(h4_91708)}; invoke(t219194, NM(560), SITE(137604), t219195, uint32_t(1)); }); }), Value((2.2 * num(get(P15_91700, NM(302), SITE(137605))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t219191, uint32_t(6)); });
(void)({ const Value t219196 = P15_91700; ({ const Value t219197[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t219198[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_91701, undefined, t219198, uint32_t(1)); })}; invoke(t219196, NM(747), SITE(137606), t219197, uint32_t(2)); }); });
(void)({ const Value t219199[] = {K2_91697, P15_91700, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3856, undefined, t219199, uint32_t(6)); });
(void)({ const Value t219200[] = {K2_91697, add(get(i_91698, NM(103), SITE(137607)), Value(21.0)), Value((num(get(i_91698, NM(493), SITE(137608))) - 3.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219200, uint32_t(4)); });
return undefined;
}
// suitrack 121297
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92495 = c[0]; Value q2_92496 = c[1]; Value T6_92497 = c[2]; 
Value P15_92498 = ({ const Value t221479[] = {K2_92495, T6_92497}; call(G.small8_3839, undefined, t221479, uint32_t(2)); }); Value f3_92499 = get(T6_92497, NM(204), SITE(138993));
(void)({ const Value t221480 = P15_92498; ({ const Value t221481[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t221482[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_92499, undefined, t221482, uint32_t(1)); })}; invoke(t221480, NM(476), SITE(138994), t221481, uint32_t(5)); }); });
(void)({ const Value t221483 = P15_92498; ({ const Value t221484[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t221485[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_92499, undefined, t221485, uint32_t(1)); })}; invoke(t221483, NM(476), SITE(138995), t221484, uint32_t(5)); }); });
(void)({ const Value t221486 = P15_92498; ({ const Value t221487[] = {TX(13651), Value(0.0), Value(2.58), Value(0.3), ({ const Value t221488 = K2_92495; ({ const Value t221489[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221488, NM(555), SITE(138996), t221489, uint32_t(2)); }); })}; invoke(t221486, NM(39), SITE(138997), t221487, uint32_t(5)); }); });
for (Walk t221490(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t221490.next();) { Value x_92500 = t221490.now();
(void)({ Value t221496 = ({ const Value t221491 = P15_92498; ({ const Value t221492[] = {x_92500}; invoke(t221491, NM(477), SITE(138998), t221492, uint32_t(1)); }); }); Value t221497 = ({ const Value t221493 = P15_92498; ({ const Value t221494[] = {Value(0.25)}; invoke(t221493, NM(560), SITE(138999), t221494, uint32_t(1)); }); }); double t221498 = (num(get(T6_92497, NM(302), SITE(139000))) * 0.95); f3691(K2_92495, t221496, t221497, t221498, made(SHAPE(2203), {Value(1.0), Value(({ double t221495 = (num(get(q2_92496, NM(495), SITE(139001))) * 5.0); (t221495 + (num(x_92500) * 10.0)); })), TX(499), Value(true)})); });
}
return undefined;
}
// function 121693
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value o_92581 = c[0]; Value w_92582 = c[1]; Value s2_92583 = c[2]; 
for (Walk t221619(G.NONE3_3882); t221619.next();) { Value k_92584 = t221619.now();
if (equal(Value(kindOf(element(o_92581, k_92584))), TX(1960))) {
(void)({ const double t221620 = 0.0; put(o_92581, k_92584, Value(t221620)); t221620; });
}
}
(void)({ const bool t221621 = false; set(o_92581, NM(561), Value(t221621), SITE(139041)); t221621; });
(void)({ const double t221622 = 4000000.0; set(o_92581, NM(531), Value(t221622), SITE(139042)); t221622; });
(void)({ const Value t221624 = ({ const Value t221623[] = {w_92582, s2_92583}; call(G.roofOver_3609, undefined, t221623, uint32_t(2)); }); set(o_92581, NM(565), t221624, SITE(139043)); t221624; });
(void)({ const bool t221625 = !!truthy(get(o_92581, NM(565), SITE(139044))); set(o_92581, NM(756), Value(t221625), SITE(139045)); t221625; });
return undefined;
}
// eve3 121789
Value w15486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92651 = c[0]; 
return ({ const Value t221706 = K2_92651; Value t221705 = get(t221706, NM(3348), SITE(139081)); if (t221705.none()) { t221705 = Value(({ Value t221708 = get(get(K2_92651, NM(207), SITE(139083)), NM(65), SITE(139084)); Jmax(num(t221708), (0.9 * num(({ const Value t221707[] = {Value((-num(get(get(get(K2_92651, NM(602), SITE(139085)), NM(575), SITE(139086)), NM(605), SITE(139087))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t221707, uint32_t(3)); })))); })); set(t221706, NM(3348), t221705, SITE(139082)); } t221705; });
}
// function 122093
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92962 = c[0]; 
return ({ const Value t222231[] = {add(s2_92962, Value(4.0))}; call(G.thicket_3201, undefined, t222231, uint32_t(1)); });
}
// bump2 126074
Value w15741(const Call& c) { (void)c;     Value t_94296 = c[0]; Value m3_94297 = c[1]; Value w_94298 = c[2]; 
return Value(std::exp(({ double t225397 = (-Jpow((Jmod(((num(t_94296) - num(m3_94297)) + 36.0), 24.0) - 12.0), 2.0)); (t225397 / ((2.0 * num(w_94298)) * num(w_94298))); })));
}
// policebox 126545
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94638 = c[0]; Value q2_94639 = c[1]; Value T6_94640 = c[2]; 
Value P15_94641 = ({ const Value t226445[] = {K2_94638, T6_94640}; call(G.at11_4051, undefined, t226445, uint32_t(2)); }); Value f3_94642 = ({ const Value t226446[] = {K2_94638}; call(G.near6_3171, undefined, t226446, uint32_t(1)); }); const Value t226447 = K2_94638; needObject(t226447); Value L5_94643 = get(t226447, NM(207), SITE(141529));
(void)({ const Value t226448 = T6_94640; ({ const Value t226449[] = {get(T6_94640, NM(7), SITE(141530)), get(T6_94640, NM(8), SITE(141531)), Value(2.2)}; invoke(t226448, NM(239), SITE(141532), t226449, uint32_t(3)); }); });
(void)({ const Value t226450 = P15_94641; ({ const Value t226451[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t226452[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_94642, undefined, t226452, uint32_t(1)); })}; invoke(t226450, NM(476), SITE(141533), t226451, uint32_t(5)); }); });
(void)({ const Value t226453 = P15_94641; ({ const Value t226454[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t226455 = K2_94638; ({ const Value t226456[] = {({ const Value t226457 = K2_94638; ({ const Value t226458[] = {({ const Value t226459 = L5_94643; ({ const Value t226460[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226459, NM(193), SITE(141534), t226460, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226461[] = {K2_94638}; call(G.eve3_3904, undefined, t226461, uint32_t(1)); })))))}; invoke(t226457, NM(556), SITE(141535), t226458, uint32_t(3)); }); })}; invoke(t226455, NM(555), SITE(141536), t226456, uint32_t(1)); }); })}; invoke(t226453, NM(476), SITE(141537), t226454, uint32_t(5)); }); });
(void)({ const Value t226462 = P15_94641; ({ const Value t226463[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t226464 = K2_94638; ({ const Value t226465[] = {({ const Value t226466 = K2_94638; ({ const Value t226467[] = {({ const Value t226468 = L5_94643; ({ const Value t226469[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t226468, NM(193), SITE(141538), t226469, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t226470[] = {K2_94638}; call(G.eve3_3904, undefined, t226470, uint32_t(1)); })))))}; invoke(t226466, NM(556), SITE(141539), t226467, uint32_t(3)); }); })}; invoke(t226464, NM(555), SITE(141540), t226465, uint32_t(1)); }); })}; invoke(t226462, NM(476), SITE(141541), t226463, uint32_t(5)); }); });
(void)({ const Value t226471 = P15_94641; ({ const Value t226472[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t226473[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_94642, undefined, t226473, uint32_t(1)); })}; invoke(t226471, NM(476), SITE(141542), t226472, uint32_t(5)); }); });
(void)({ const Value t226474 = P15_94641; ({ const Value t226475[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t226476[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94642, undefined, t226476, uint32_t(1)); })}; invoke(t226474, NM(476), SITE(141543), t226475, uint32_t(5)); }); });
(void)({ const Value t226477 = P15_94641; ({ const Value t226478[] = {TX(13766), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t226479[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_94642, undefined, t226479, uint32_t(1)); })}; invoke(t226477, NM(39), SITE(141544), t226478, uint32_t(5)); }); });
(void)({ const Value t226480 = P15_94641; ({ const Value t226481[] = {TX(13767), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t226482[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_94642, undefined, t226482, uint32_t(1)); })}; invoke(t226480, NM(39), SITE(141545), t226481, uint32_t(5)); }); });
(void)({ const Value t226483 = P15_94641; ({ const Value t226484[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t226485 = K2_94638; ({ const Value t226486[] = {({ const Value t226487 = K2_94638; ({ const Value t226488[] = {({ const Value t226489 = L5_94643; ({ const Value t226490[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t226489, NM(193), SITE(141546), t226490, uint32_t(1)); }); }), G.RED17_3888, Value((0.4 + (0.6 * num(({ const Value t226491[] = {K2_94638}; call(G.eve3_3904, undefined, t226491, uint32_t(1)); })))))}; invoke(t226487, NM(556), SITE(141547), t226488, uint32_t(3)); }); })}; invoke(t226485, NM(555), SITE(141548), t226486, uint32_t(1)); }); })}; invoke(t226483, NM(349), SITE(141549), t226484, uint32_t(4)); }); });
(void)({ const Value t226492[] = {K2_94638, ({ const Value t226493 = P15_94641; ({ const Value t226494[] = {Value(0.2)}; invoke(t226493, NM(477), SITE(141550), t226494, uint32_t(1)); }); }), ({ const Value t226495 = P15_94641; ({ const Value t226496[] = {Value(2.66)}; invoke(t226495, NM(560), SITE(141551), t226496, uint32_t(1)); }); }), Value((1.6 * num(get(P15_94641, NM(302), SITE(141552))))), G.RED17_3888, Value((0.15 + (0.5 * num(({ const Value t226497[] = {K2_94638}; call(G.eve3_3904, undefined, t226497, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t226492, uint32_t(6)); });
if (less(({ const Value t226498[] = {K2_94638}; call(G.hourOf_3893, undefined, t226498, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t226499 = K2_94638; ({ const Value t226500[] = {Value((num(get(q2_94639, NM(103), SITE(141553))) - 1.1)), Value((num(get(q2_94639, NM(493), SITE(141554))) - 0.3)), ({ Obj* t226501 = object(5); copyInto(t226501, ({ const Value t226502 = K2_94638; ({ const Value t226503[] = {get(q2_94639, NM(495), SITE(141555))}; invoke(t226502, NM(631), SITE(141556), t226503, uint32_t(1)); }); })); t226501->put(NM(460), TX(13768)); t226501->put(NM(258), TX(13769)); t226501->put(NM(297), Value(1.0)); t226501->put(NM(469), TX(13769)); Value{t226501}; })}; invoke(t226499, NM(505), SITE(141557), t226500, uint32_t(3)); }); });
}
(void)({ const Value t226504 = P15_94641; ({ const Value t226505[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t226506[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94642, undefined, t226506, uint32_t(1)); })}; invoke(t226504, NM(476), SITE(141558), t226505, uint32_t(5)); }); });
return undefined;
}
// f3 127494
Value w15888(const Call& c) { (void)c;      
return Value(true);
}
// high3 127511
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value X_95184 = c[0]; Value z_95185 = c[1]; Value base11_95186 = c[2]; Value k_95187 = c[3]; Value sd_95188 = c[4]; 
return Value(({ double t227892 = (less(z_95185, Value(52.0), 0) ? (num(base11_95186) - 1.0) : (num(base11_95186) - 14.0)); (t227892 + (less(z_95185, Value(9000.0), 1) ? (260.0 * num(({ const Value t227891[] = {sd_95188, add(k_95187, Value(100.0)), X_95184, Value((num(z_95185) * 0.3))}; call(G.ribs2_4103, undefined, t227891, uint32_t(4)); }))) : 0.0)); }));
}
// knolls2 127533
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value X_95213 = c[0]; Value z_95214 = c[1]; Value base11_95215 = c[2]; Value k_95216 = c[3]; Value sd_95217 = c[4]; 
Value n3_95218 = ({ const Value t227923[] = {sd_95217, k_95216, X_95213, Value(((num(z_95214) * 0.42) + 190.0)), Value(((num(z_95214) * 0.15) + 60.0)), Value(((num(z_95214) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t227923, uint32_t(6)); }); double off3_95219 = Jmax(0.0, (num(z_95214) - 40.0)); Value r4_95220 = ({ const Value t227924[] = {sd_95217, add(k_95216, Value(100.0)), X_95213, Value(((num(z_95214) * 0.3) + 210.0))}; call(G.ridge6_4102, undefined, t227924, uint32_t(4)); });
return ({ Value t227927 = ({ Value t227926 = add(base11_95215, Value(((Jmin(off3_95219, 340.0) * 0.15) * ({ double t227925 = (0.35 + (0.95 * num(r4_95220))); (t227925 + (0.3 * num(n3_95218))); })))); add(t227926, Value((less(z_95214, Value(500.0), 1) ? ((Jmin(num(z_95214), 5000.0) * 0.02) * num(r4_95220)) : 0.0))); }); add(t227927, Value((less(z_95214, Value(5000.0), 1) ? (160.0 * num(r4_95220)) : 0.0))); });
}
// function 128586
Value w15969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95500 = c[0]; 
if (less(get(self, NM(1063), SITE(142703)), Value(0.02), 1)) {
(void)({ const double t228519 = ({ Value t228518 = ({ const Value t228517 = get(o_95500, NM(1063), SITE(142704)); truthy(t228517) ? t228517 : Value(0.0); }); Jmax(num(t228518), num(get(self, NM(1063), SITE(142705)))); }); set(o_95500, NM(1063), Value(t228519), SITE(142706)); t228519; });
}
return undefined;
}
// hue3 128654
Value w15983(const Call& c) { (void)c;   const Value K2_95587 = c.fn->held_()[0]; const Value at19_95514 = c.fn->held_()[1];  Value q2_95590 = c[0]; 
return ({ const Value t228641 = K2_95587; ({ const Value t228642[] = {({ const Value t228643 = K2_95587; ({ const Value t228644[] = {get(at19_95514, NM(493), SITE(142811)), ({ const Value t228645 = get(K2_95587, NM(207), SITE(142812)); ({ const Value t228646[] = {q2_95590}; invoke(t228645, NM(193), SITE(142813), t228646, uint32_t(1)); }); })}; invoke(t228643, NM(372), SITE(142814), t228644, uint32_t(2)); }); }), get(get(K2_95587, NM(207), SITE(142815)), NM(104), SITE(142816)), Value((0.5 * (1.0 - num(get(get(K2_95587, NM(207), SITE(142817)), NM(576), SITE(142818))))))}; invoke(t228641, NM(556), SITE(142819), t228642, uint32_t(3)); }); });
}
// family 131054
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value l_96337 = c[0]; Value i_96338 = c[1]; 
const Value t229734 = ({ const Value t229733[] = {i_96338}; call(G.familyOf_1289, undefined, t229733, uint32_t(1)); }); needObject(t229734); Value alp2_96339 = get(t229734, NM(860), SITE(143504)); Value c2_96340 = get(t229734, NM(621), SITE(143505)); Value ridge9_96341 = get(t229734, NM(341), SITE(143506)); double s2_96342 = (-5.12); double f3_96343 = 27.4; double D11_96344 = (truthy(alp2_96339) ? 6.95 : 10.5); Value glass3_96345 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t229735[] = {l_96337, Value(s2_96342), Value(f3_96343), Value(0.0), Value(D11_96344), Value(5.95), c2_96340, Value(0.0)}; call(G.onEnd_4286, undefined, t229735, uint32_t(8)); });
(void)({ const Value t229736 = l_96337; ({ const Value t229737[] = {made(SHAPE(2245), {Value(s2_96342), Value(f3_96343), Value(5.95), Value(D11_96344), Value((num(ridge9_96341) - 6.15)), c2_96340, Value(0.0), Value(1.0)})}; invoke(t229736, NM(2), SITE(143507), t229737, uint32_t(1)); }); });
for (Walk t229738((truthy(alp2_96339) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t229738.next();) { Value o_96346 = t229738.now();
{
(void)({ const Value t229739[] = {l_96337, Value(s2_96342), Value((num(o_96346) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4286, undefined, t229739, uint32_t(8)); });
(void)({ const Value t229740[] = {l_96337, Value(s2_96342), o_96346, Value(4.75), Value(1.3), Value(1.0), glass3_96345, Value(0.04)}; call(G.onEnd_4286, undefined, t229740, uint32_t(8)); });
}
}
if (!truthy(alp2_96339)) {
(void)({ const Value t229741[] = {l_96337, Value(s2_96342), Value(((f3_96343 + (D11_96344 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96345, Value(0.02)}; call(G.onEnd_4286, undefined, t229741, uint32_t(8)); });
}
return undefined;
}
// constructor 131415
Value w16152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96390 = c[0]; 
(void)({ const Value t229807 = scene3_96390; set(self, NM(186), t229807, SITE(143545)); t229807; });
(void)({ const Value t229808 = construct(global(NM(679), SITE(143546)), nullptr, uint32_t(0)); set(self, NM(302), t229808, SITE(143547)); t229808; });
return self;
}
// near 131420
Value w16153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96391 = c[0]; Value b_96392 = c[1]; 
Value out10_96393 = Value(array());
for (Walk t229809(({ const Value t229810 = get(get(self, NM(186), SITE(143548)), NM(4), SITE(143549)); ({ const Value t229811[] = {Value((num(a2_96391) - G.REACH7_4325)), add(b_96392, Value(G.REACH7_4325)), TX(616)}; invoke(t229810, NM(100), SITE(143550), t229811, uint32_t(3)); }); })); t229809.next();) { Value i_96394 = t229809.now();
{
if (!truthy(({ const Value t229812[] = {i_96394}; call(G.isTrain_1104, undefined, t229812, uint32_t(1)); }))) {
continue;
}
Value g_96395 = ({ const Value t229813 = get(get(self, NM(186), SITE(143551)), NM(3388), SITE(143552)); ({ const Value t229814[] = {i_96394, Value(4.6)}; invoke(t229813, NM(1613), SITE(143553), t229814, uint32_t(2)); }); });
if (((!truthy(({ const Value t229815[] = {g_96395}; call(G.isTrain_1104, undefined, t229815, uint32_t(1)); })) || less(a2_96391, add(({ Value t229817 = get(g_96395, NM(103), SITE(143554)); add(t229817, get(({ Value t229816 = G.LINES2_4323; element(t229816, get(g_96395, NM(478), SITE(143555))); }), NM(295), SITE(143556))); }), Value(80.0)), 1)) || less(b_96392, Value((({ Value t229819 = get(g_96395, NM(103), SITE(143557)); (num(t229819) - num(get(({ Value t229818 = G.LINES2_4323; element(t229818, get(g_96395, NM(478), SITE(143558))); }), NM(295), SITE(143559)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t229820 = out10_96393; ({ const Value t229821[] = {({ const Value t229822 = self; ({ const Value t229823[] = {g_96395}; invoke(t229822, NM(49), SITE(143560), t229823, uint32_t(1)); }); })}; invoke(t229820, NM(2), SITE(143561), t229821, uint32_t(1)); }); });
}
}
return out10_96393;
}
// function 131459
Value w16157(const Call& c) { (void)c;   const Value G22_96403 = c.fn->held_()[0]; const Value F6_96398 = c.fn->held_()[1];  Value q2_96427 = c[0]; Value i_96428 = c[1]; 
return ({ double t229887 = Jmax(num(q2_96427), num(element(G22_96403, i_96428))); add(Value(t229887), get(F6_96398, NM(145), SITE(143596))); });
}
// function 131470
Value w16160(const Call& c) { (void)c;   const Value g_96429 = c.fn->held_()[0];  Value i_96438 = c[0]; 
return Value(({ Value t229904 = get(i_96438, NM(103), SITE(143616)); !equal(t229904, get(g_96429, NM(103), SITE(143617))); }));
}
// write 132904
Value w16254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97012 = c[0]; Value X_97013 = c[1]; Value y_97014 = c[2]; Value d_97015 = c[3]; Value h4_97016 = c[4]; Value c2_97017 = c[5]; Value t230748 = c[6]; if (t230748.undef()) t230748 = Value(object()); const Value t230749 = t230748; needObject(t230749); Value t230750 = get(t230749, NM(497), SITE(144134)); if (t230750.undef()) t230750 = Value(0.0); Value across4_97018 = t230750; Value t230751 = get(t230749, NM(1205), SITE(144135)); if (t230751.undef()) t230751 = Value(0.13); Value thick_97019 = t230751; Value t230752 = get(t230749, NM(152), SITE(144136)); if (t230752.undef()) t230752 = Value(3.0); Value k_97020 = t230752; 
Value S44_97021 = get(self, NM(103), SITE(144137)); double e_97022 = (num(h4_97016) / 6.0); Value W9_97023 = ({ const Value t230753[] = {t_97012, h4_97016}; call(G.lettersWide_4386, undefined, t230753, uint32_t(2)); }); double w_97024 = ((num(h4_97016) * num(thick_97019)) / 2.0);
double u0_97025 = ((-num(W9_97023)) / 2.0);

for (Walk t230754(t_97012); t230754.next();) { Value q2_97029 = t230754.now();
{
Value n3_97030 = ({ const Value t230755 = element(G.NARROW_4385, q2_97029); !t230755.none() ? t230755 : Value(4.0); }); double off3_97031 = ((4.0 - num(n3_97030)) / 2.0);
for (Walk t230756(({ const Value t230757 = element(G.STROKES2_4384, q2_97029); truthy(t230757) ? t230757 : Value(array()); })); t230756.next();) { Value l_97032 = t230756.now();
{ double i_97033 = 1.0;
for (; ({ double t230759 = i_97033; less(Value(t230759), lengthOf(l_97032, SITE(144138)), 0); }); (i_97033 = (i_97033 + 1.0))) {
{
const Value t230760 = listOf(element(l_97032, (i_97033 - 1.0))); Value x02_97034 = element(t230760, 0.0); Value y02_97035 = element(t230760, 1.0); const Value t230761 = listOf(element(l_97032, i_97033)); Value x12_97036 = element(t230761, 0.0); Value y12_97037 = element(t230761, 1.0); double L5_97038 = ({ double t230762 = (num(x12_97036) - num(x02_97034)); Jhypot(t230762, (num(y12_97037) - num(y02_97035))); }); double tx_97039 = (((num(x12_97036) - num(x02_97034)) / L5_97038) * w_97024); double ty_97040 = (((num(y12_97037) - num(y02_97035)) / L5_97038) * w_97024); Value a2_97041 = listed({Value(({ double t230763 = u0_97025; (t230763 + ((num(x02_97034) - off3_97031) * e_97022)); })), Value((num(y02_97035) * e_97022))}); Value b_97042 = listed({Value(({ double t230764 = u0_97025; (t230764 + ((num(x12_97036) - off3_97031) * e_97022)); })), Value((num(y12_97037) * e_97022))});
(void)({ const Value t230765 = self; ({ const Value t230766[] = {listed({({ double t230767 = ((num(element(a2_97041, 0.0)) - tx_97039) - ty_97040); f16255(Value(t230767), Value(((num(element(a2_97041, 1.0)) - ty_97040) + tx_97039)), across4_97018, X_97013, y_97014, d_97015, S44_97021); }), ({ double t230768 = (num(add(element(b_97042, 0.0), Value(tx_97039))) - ty_97040); f16255(Value(t230768), add(add(element(b_97042, 1.0), Value(ty_97040)), Value(tx_97039)), across4_97018, X_97013, y_97014, d_97015, S44_97021); }), ({ Value t230769 = add(add(element(b_97042, 0.0), Value(tx_97039)), Value(ty_97040)); f16255(t230769, Value((num(add(element(b_97042, 1.0), Value(ty_97040))) - tx_97039)), across4_97018, X_97013, y_97014, d_97015, S44_97021); }), ({ double t230770 = ((num(element(a2_97041, 0.0)) - tx_97039) + ty_97040); f16255(Value(t230770), Value(((num(element(a2_97041, 1.0)) - ty_97040) - tx_97039)), across4_97018, X_97013, y_97014, d_97015, S44_97021); })}), c2_97017, k_97020}; invoke(t230765, NM(169), SITE(144139), t230766, uint32_t(3)); }); });
}
} }
}
(void)(u0_97025 = ({ double t230771 = u0_97025; (t230771 + (num(add(n3_97030, Value(1.4))) * e_97022)); }));
}
}
return undefined;
}
// rimAt 135017
Value w16395(const Call& c) { (void)c;     Value w_97923 = c[0]; Value X_97924 = c[1]; 
return ({ const Value t233154 = w_97923; ({ const Value t233155[] = {X_97924, Value(function(w16396, "", 1, {}, 2))}; invoke(t233154, NM(267), SITE(145324), t233155, uint32_t(2)); }); });
}
// function 135206
Value w16408(const Call& c) { (void)c;   const Value y02_97966 = c.fn->held_()[0];   
return y02_97966;
}
// constructor 135847
Value w16462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98218 = c[0]; Value w_98219 = c[1]; Value st6_98220 = c[2]; 
(void)({ const Value t233698 = gl_98218; set(self, NM(522), t233698, SITE(145701)); t233698; });
(void)({ const Value t233699 = w_98219; set(self, NM(4), t233699, SITE(145702)); t233699; });
(void)({ const Value t233700 = st6_98220; set(self, NM(268), t233700, SITE(145703)); t233700; });
(void)({ const Value t233701 = construct(global(NM(679), SITE(145704)), nullptr, uint32_t(0)); set(self, NM(2795), t233701, SITE(145705)); t233701; });
(void)({ const Value t233706 = ({ const Value t233704 = ({ const Value t233702 = global(NM(5), SITE(145706)); ({ const Value t233703[] = {TX(19)}; invoke(t233702, NM(41), SITE(145707), t233703, uint32_t(1)); }); }); ({ const Value t233705[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233704, NM(43), SITE(145708), t233705, uint32_t(2)); }); }); set(self, NM(186), t233706, SITE(145709)); t233706; });
(void)({ const Value t233711 = ({ const Value t233709 = ({ const Value t233707 = global(NM(5), SITE(145710)); ({ const Value t233708[] = {TX(19)}; invoke(t233707, NM(41), SITE(145711), t233708, uint32_t(1)); }); }); ({ const Value t233710[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233709, NM(43), SITE(145712), t233710, uint32_t(2)); }); }); set(self, NM(1801), t233711, SITE(145713)); t233711; });
(void)({ const Value t233712 = null; set(self, NM(3421), t233712, SITE(145714)); t233712; });
return self;
}
// line10 135973
Value f16489(Value a2_98349, Value b_98350, Value every2_98351, Value more8_98352) { if (missing(more8_98352)) more8_98352 = Value(array()); 
Value l_98353 = listed({a2_98349});
{ Value s2_98354 = Value((std::floor(((num(a2_98349) / num(every2_98351)) + 1.001)) * num(every2_98351)));
for (; ({ Value t233912 = s2_98354; less(t233912, Value((num(b_98350) - 0.01)), 0); }); (void)(s2_98354 = add(s2_98354, every2_98351))) {
(void)({ const Value t233913 = l_98353; ({ const Value t233914[] = {s2_98354}; invoke(t233913, NM(2), SITE(145907), t233914, uint32_t(1)); }); });
} }
(void)({ const Value t233915 = l_98353; ({ const Value t233916[] = {b_98350}; invoke(t233915, NM(2), SITE(145908), t233916, uint32_t(1)); }); });
for (Walk t233917(more8_98352); t233917.next();) { Value m3_98355 = t233917.now();
if ((less(m3_98355, add(a2_98349, Value(0.3)), 1) && less(m3_98355, Value((num(b_98350) - 0.3)), 0))) {
(void)({ const Value t233918 = l_98353; ({ const Value t233919[] = {m3_98355}; invoke(t233918, NM(2), SITE(145909), t233919, uint32_t(1)); }); });
}
}
return ({ const Value t233922 = ({ const Value t233920 = l_98353; ({ const Value t233921[] = {Value(function(w16490, "", 2, {}, 2))}; invoke(t233920, NM(78), SITE(145910), t233921, uint32_t(1)); }); }); ({ const Value t233923[] = {Value(function(w16491, "", 3, {}, 2))}; invoke(t233922, NM(70), SITE(145911), t233923, uint32_t(1)); }); });
}
Value w16489(const Call& c) { (void)c;  return Value(f16489(c[0], c[1], c[2], c[3])); }
// function 136068
Value w16512(const Call& c) { (void)c;   const Value fine2_98421 = c.fn->held_()[0];  Value f3_98454 = c[0]; 
return f16506(f3_98454, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98421);
}
// function 136070
Value w16516(const Call& c) { (void)c;     Value f3_98458 = c[0]; 
return add(get(f3_98458, NM(1788), SITE(146000)), Value(0.8));
}
// function 136291
Value w16564(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_98687 = c.fn->held_()[0]; const Value S110_98688 = c.fn->held_()[1]; const Value F6_98680 = c.fn->held_()[2]; const Value r0_98695 = c.fn->held_()[3]; const Value L5_98679 = c.fn->held_()[4]; const Value pt_98681 = c.fn->held_()[5]; const double l0_98694 = num(c.fn->held_()[6]); const double H7_98691 = num(c.fn->held_()[7]); const Value fine2_98685 = c.fn->held_()[8]; const Value sc_98678 = c.fn->held_()[9]; const Value at19_98696 = c.fn->held_()[10]; const bool glass3_98693 = truthy(c.fn->held_()[11]); const Value q2_98677 = c.fn->held_()[12];  Value g_98744 = c[0]; Value n3_98745 = c[1]; 
if ((less(g_98744, S03_98687, 0) || less(g_98744, S110_98688, 3))) {
return undefined;
}
Value f3_98746 = ({ const Value t234507[] = {Value((num(g_98744) - 0.6))}; call(F6_98680, undefined, t234507, uint32_t(1)); }); Value e_98747 = ({ const Value t234508[] = {add(g_98744, Value(0.6))}; call(F6_98680, undefined, t234508, uint32_t(1)); }); double jl_98748 = (-7.7); Value jr_98749 = add(get(f3_98746, NM(1788), SITE(146165)), Value(0.7)); double G22_98750 = 5.6; Value c2_98751 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_98752 = f16550(f3_98746);
for (Walk t234509(listed({listed({f3_98746, Value(1.0)}), listed({e_98747, Value(0.94)})})); t234509.next();) { const Value t234510 = listOf(t234509.now()); Value p_98754 = element(t234510, 0.0); Value s2_98755 = element(t234510, 1.0);
{

(void)f16565(Value(l0_98694), Value(jl_98748), 0.0, H7_98691, c2_98751, L5_98679, pt_98681, p_98754, s2_98755);
(void)f16565(jr_98749, rr2_98752, 0.0, H7_98691, c2_98751, L5_98679, pt_98681, p_98754, s2_98755);
(void)f16565(Value(jl_98748), jr_98749, G22_98750, H7_98691, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_98679, pt_98681, p_98754, s2_98755);
}
}
for (Walk t234511(listed({listed({Value(jl_98748), Value(0.0), Value(jl_98748), Value(G22_98750), Value(0.7)}), listed({jr_98749, Value(0.0), jr_98749, Value(G22_98750), Value(0.62)}), listed({Value(jl_98748), Value(G22_98750), jr_98749, Value(G22_98750), Value(0.42)})})); t234511.next();) { const Value t234512 = listOf(t234511.now()); Value x02_98762 = element(t234512, 0.0); Value y02_98763 = element(t234512, 1.0); Value x12_98764 = element(t234512, 2.0); Value y12_98765 = element(t234512, 3.0); Value s2_98766 = element(t234512, 4.0);
(void)({ const Value t234513 = L5_98679; ({ const Value t234514[] = {({ const Value t234515[] = {f3_98746, x02_98762, y02_98763}; call(pt_98681, undefined, t234515, uint32_t(3)); }), ({ const Value t234516[] = {e_98747, x02_98762, y02_98763}; call(pt_98681, undefined, t234516, uint32_t(3)); }), ({ const Value t234517[] = {e_98747, x12_98764, y12_98765}; call(pt_98681, undefined, t234517, uint32_t(3)); }), ({ const Value t234518[] = {f3_98746, x12_98764, y12_98765}; call(pt_98681, undefined, t234518, uint32_t(3)); }), ({ const Value t234519[] = {c2_98751, s2_98766}; call(G.dim12_4476, undefined, t234519, uint32_t(2)); }), Value(18.0)}; invoke(t234513, NM(1749), SITE(146166), t234514, uint32_t(6)); }); });
}

(void)f16566((-0.9), 0.9, jl_98748, jr_98749, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_98680, g_98744, L5_98679, pt_98681);
(void)f16566((-0.33), 0.33, jl_98748, jr_98749, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_98680, g_98744, L5_98679, pt_98681);
if (truthy(fine2_98685)) {
{
{ double x_98775 = jl_98748;
for (; ({ double t234521 = x_98775; (t234521 < (num(jr_98749) - 0.3)); }); (void)(x_98775 = (x_98775 + 1.2))) {
{
(void)({ double t234522 = x_98775; double t234523 = Jmin(num(jr_98749), (x_98775 + 0.6)); f16566((-0.9), (-0.5), t234522, Value(t234523), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98680, g_98744, L5_98679, pt_98681); });
(void)({ double t234524 = Jmin(num(jr_98749), (x_98775 + 0.6)); double t234525 = Jmin(num(jr_98749), (x_98775 + 1.2)); f16566(0.5, 0.9, t234524, Value(t234525), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_98680, g_98744, L5_98679, pt_98681); });
}
} }
}
}
(void)({ const Value t234526 = sc_98678; ({ const Value t234527[] = {L5_98679, ({ const Value t234528[] = {Value((num(g_98744) - 0.98))}; call(F6_98680, undefined, t234528, uint32_t(1)); }), at19_98696, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t234526, NM(1097), SITE(146167), t234527, uint32_t(10)); }); });
(void)({ const Value t234529 = sc_98678; ({ const Value t234530[] = {L5_98679, ({ const Value t234531[] = {Value((num(g_98744) - 0.9))}; call(F6_98680, undefined, t234531, uint32_t(1)); }), at19_98696, Value((num(jr_98749) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t234529, NM(1097), SITE(146168), t234530, uint32_t(10)); }); });
if (glass3_98693) {
{
double h1_98776 = 9.9; double lo_98777 = (-8.85); Value ro_98778 = add(get(f3_98746, NM(1788), SITE(146169)), Value(1.85)); Value p_98779 = ({ const Value t234532[] = {Value((num(g_98744) - 1.5))}; call(F6_98680, undefined, t234532, uint32_t(1)); }); Value r4_98780 = ({ const Value t234533[] = {add(g_98744, Value(1.5))}; call(F6_98680, undefined, t234533, uint32_t(1)); }); Value W9_98781 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t234534(listed({p_98779, r4_98780})); t234534.next();) { Value m3_98786 = t234534.now();
{
(void)({ Value t234535 = listed({m3_98786, Value(lo_98777), Value(7.6)}); f16567(t234535, listed({m3_98786, ro_98778}), W9_98781, L5_98679, pt_98681, h1_98776); });
(void)({ const Value t234536 = L5_98679; ({ const Value t234537[] = {({ const Value t234538[] = {m3_98786, Value(lo_98777), Value((-1.6))}; call(pt_98681, undefined, t234538, uint32_t(3)); }), ({ const Value t234539[] = {m3_98786, Value((lo_98777 + 0.32)), Value((-1.6))}; call(pt_98681, undefined, t234539, uint32_t(3)); }), ({ const Value t234540[] = {m3_98786, Value((lo_98777 + 0.32)), Value(7.7)}; call(pt_98681, undefined, t234540, uint32_t(3)); }), ({ const Value t234541[] = {m3_98786, Value(lo_98777), Value(7.7)}; call(pt_98681, undefined, t234541, uint32_t(3)); }), W9_98781, Value(3.0)}; invoke(t234536, NM(1749), SITE(146170), t234537, uint32_t(6)); }); });
(void)({ const Value t234542 = L5_98679; ({ const Value t234543[] = {({ const Value t234544[] = {m3_98786, Value((num(ro_98778) - 0.32)), Value((-1.6))}; call(pt_98681, undefined, t234544, uint32_t(3)); }), ({ const Value t234545[] = {m3_98786, ro_98778, Value((-1.6))}; call(pt_98681, undefined, t234545, uint32_t(3)); }), ({ const Value t234546[] = {m3_98786, ro_98778, Value(7.7)}; call(pt_98681, undefined, t234546, uint32_t(3)); }), ({ const Value t234547[] = {m3_98786, Value((num(ro_98778) - 0.32)), Value(7.7)}; call(pt_98681, undefined, t234547, uint32_t(3)); }), W9_98781, Value(3.0)}; invoke(t234542, NM(1749), SITE(146171), t234543, uint32_t(6)); }); });
}
}
(void)({ Value t234549 = listed({p_98779, Value(lo_98777), Value((-1.6))}); Value t234550 = listed({r4_98780, Value(lo_98777)}); f16567(t234549, t234550, ({ const Value t234548[] = {W9_98781, Value(0.84)}; call(G.dim12_4476, undefined, t234548, uint32_t(2)); }), L5_98679, pt_98681, h1_98776); });
(void)({ Value t234552 = listed({p_98779, ro_98778, Value((-1.6))}); Value t234553 = listed({r4_98780, ro_98778}); f16567(t234552, t234553, ({ const Value t234551[] = {W9_98781, Value(0.74)}; call(G.dim12_4476, undefined, t234551, uint32_t(2)); }), L5_98679, pt_98681, h1_98776); });
(void)({ const Value t234554 = L5_98679; ({ const Value t234555[] = {({ const Value t234556[] = {p_98779, Value(lo_98777), Value(h1_98776)}; call(pt_98681, undefined, t234556, uint32_t(3)); }), ({ const Value t234557[] = {p_98779, ro_98778, Value(h1_98776)}; call(pt_98681, undefined, t234557, uint32_t(3)); }), ({ const Value t234558[] = {r4_98780, ro_98778, Value(h1_98776)}; call(pt_98681, undefined, t234558, uint32_t(3)); }), ({ const Value t234559[] = {r4_98780, Value(lo_98777), Value(h1_98776)}; call(pt_98681, undefined, t234559, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t234554, NM(1749), SITE(146172), t234555, uint32_t(6)); }); });
for (Walk t234560(listed({p_98779, r4_98780})); t234560.next();) { Value m3_98787 = t234560.now();
{
Value m22_98788 = ({ const Value t234561[] = {({ Value t234562 = get(m3_98787, NM(103), SITE(146173)); add(t234562, Value((equal(m3_98787, p_98779) ? (-0.03) : 0.03))); })}; call(F6_98680, undefined, t234561, uint32_t(1)); });
(void)({ const Value t234563 = L5_98679; ({ const Value t234564[] = {({ const Value t234565[] = {m22_98788, Value(lo_98777), Value(7.95)}; call(pt_98681, undefined, t234565, uint32_t(3)); }), ({ const Value t234566[] = {m22_98788, ro_98778, Value(7.95)}; call(pt_98681, undefined, t234566, uint32_t(3)); }), ({ const Value t234567[] = {m22_98788, ro_98778, Value(8.25)}; call(pt_98681, undefined, t234567, uint32_t(3)); }), ({ const Value t234568[] = {m22_98788, Value(lo_98777), Value(8.25)}; call(pt_98681, undefined, t234568, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t234563, NM(1749), SITE(146174), t234564, uint32_t(6)); }); });
}
}
if ((({ Value t234569 = get(q2_98677, NM(271), SITE(146175)); equal(t234569, Value((truthy(n3_98745) ? (-1.0) : 1.0))); }) && (equal(n3_98745, Value(0.0)) || equal(n3_98745, Value((num(lengthOf(get(q2_98677, NM(1710), SITE(146176)), SITE(146177))) - 1.0)))))) {
{
Value s2_98789 = (truthy(n3_98745) ? r4_98780 : p_98779);
(void)({ const Value t234570 = sc_98678; ({ const Value t234571[] = {L5_98679, s2_98789, at19_98696, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98776), Value(3.0)}; invoke(t234570, NM(1097), SITE(146178), t234571, uint32_t(10)); }); });
(void)({ const Value t234572 = sc_98678; ({ const Value t234573[] = {L5_98679, s2_98789, at19_98696, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_98776), Value(3.0)}; invoke(t234572, NM(1097), SITE(146179), t234573, uint32_t(10)); }); });
(void)({ const Value t234574 = L5_98679; ({ const Value t234575[] = {({ const Value t234576[] = {s2_98789, Value((-5.8)), Value(10.2)}; call(pt_98681, undefined, t234576, uint32_t(3)); }), ({ const Value t234577[] = {s2_98789, Value(0.6), Value(10.2)}; call(pt_98681, undefined, t234577, uint32_t(3)); }), ({ const Value t234578[] = {s2_98789, Value(0.6), Value(11.25)}; call(pt_98681, undefined, t234578, uint32_t(3)); }), ({ const Value t234579[] = {s2_98789, Value((-5.8)), Value(11.25)}; call(pt_98681, undefined, t234579, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t234574, NM(1749), SITE(146180), t234575, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// A3 136541
Value f16646(Value d_99145, Value o_99146, Value y_99147, Value pt_99138, Value f3_99139, Value side8_99142, double last4_99140) { 
Value p_99148 = ({ const Value t235032[] = {f3_99139, Value((num(side8_99142) * (last4_99140 - num(o_99146)))), y_99147}; call(pt_99138, undefined, t235032, uint32_t(3)); });
return listed({({ Value t235033 = element(p_99148, 0.0); add(t235033, Value((num(get(f3_99139, NM(126), SITE(146484))) * num(d_99145)))); }), element(p_99148, 1.0), Value(({ Value t235034 = element(p_99148, 2.0); (num(t235034) - (num(get(f3_99139, NM(186), SITE(146485))) * num(d_99145))); }))});
}
// P15 136603
Value f16666(double e_99245, double r4_99246, Value pt_99241, Value f3_99242, Value o_99243, Value wd_99235) { 
Value p_99247 = ({ const Value t235132[] = {f3_99242, add(o_99243, Value(((std::sin(e_99245) * r4_99246) * 34.0))), Value((-0.18))}; call(pt_99241, undefined, t235132, uint32_t(3)); }); double d_99248 = (((std::cos(e_99245) * r4_99246) * num(wd_99235)) * 0.8);
return listed({({ Value t235133 = element(p_99247, 0.0); add(t235133, Value((num(get(f3_99242, NM(126), SITE(146557))) * d_99248))); }), element(p_99247, 1.0), Value(({ Value t235134 = element(p_99247, 2.0); (num(t235134) - (num(get(f3_99242, NM(186), SITE(146558))) * d_99248)); }))});
}
// function 136871
Value w16701(const Call& c) { (void)c;     Value e_99422 = c[0]; 
return Value((({ Value t235448 = element(e_99422, 1.0); (num(t235448) - num(element(e_99422, 0.0))); }) > 1.8));
}
// one11 136908
Value f16705(Value c3_99443, double n4_99444, Value d_99437) { Globals& G = *now_; 
(void)({ Value t235522 = get(c3_99443, NM(1618), SITE(146969)); ({ const Value t235521 = get(d_99437, NM(997), SITE(146968)); set(t235522, NM(29), t235521, SITE(146970)); t235521; }); });
(void)({ Value t235524 = get(c3_99443, NM(1618), SITE(146972)); ({ const Value t235523 = get(d_99437, NM(542), SITE(146971)); set(t235524, NM(42), t235523, SITE(146973)); t235523; }); });
(void)({ const Value t235525 = c3_99443; ({ const Value t235526[] = {get(d_99437, NM(806), SITE(146974)), Value(0.0), Value(0.0), Value((-num(get(d_99437, NM(806), SITE(146975))))), Value(({ double t235527 = (-num(element(get(d_99437, NM(476), SITE(146976)), 0.0))); (t235527 * num(get(d_99437, NM(806), SITE(146977)))); })), Value(({ Value t235528 = element(get(d_99437, NM(476), SITE(146978)), 3.0); (num(t235528) * num(get(d_99437, NM(806), SITE(146979)))); }))}; invoke(t235525, NM(118), SITE(146980), t235526, uint32_t(6)); }); });
{ try {
(void)({ const Value t235530 = d_99437; ({ const Value t235531[] = {({ const Value t235532[] = {c3_99443, Value(n4_99444), Value((1.0 / num(get(d_99437, NM(806), SITE(146981)))))}; construct(G.Brush_3634, t235532, uint32_t(3)); })}; invoke(t235530, NM(193), SITE(146982), t235531, uint32_t(1)); }); });
}
 catch (Thrown& t235529) { (void)t235529; 
} }
return undefined;
}
// function 139778
Value w16853(const Call& c) { (void)c;   const Value m3_99995 = c.fn->held_()[0]; const Value a2_99996 = c.fn->held_()[1]; const Value b_99997 = c.fn->held_()[2];  Value q2_100001 = c[0]; 
return Value((less(({ Value t236596 = get(m3_99995, NM(103), SITE(147741)); add(t236596, element(q2_100001, 0.0)); }), a2_99996, 3) && less(({ Value t236597 = get(m3_99995, NM(103), SITE(147742)); add(t236597, element(q2_100001, 0.0)); }), b_99997, 0)));
}
// floor 141329
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100499 = c[0]; Value x_100500 = c[1]; Value z_100501 = c[2]; Value s2_100502 = c[3]; 
const Value t237643 = listOf(({ const Value t237641 = get(self, NM(174), SITE(148577)); ({ const Value t237642[] = {add(x_100500, get(out10_100499, NM(7), SITE(148578))), add(z_100501, get(out10_100499, NM(493), SITE(148579))), s2_100502}; invoke(t237641, NM(432), SITE(148580), t237642, uint32_t(3)); }); })); Value X_100503 = element(t237643, 0.0); Value l_100504 = element(t237643, 1.0); Value p_100505 = ({ const Value t237644 = self; ({ const Value t237645[] = {X_100503, out10_100499}; invoke(t237644, NM(178), SITE(148581), t237645, uint32_t(2)); }); }); Value o_100506 = ({ const Value t237646[] = {p_100505, l_100504}; call(G.unbow_4153, undefined, t237646, uint32_t(2)); }); double side8_100507 = (less(o_100506, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100506))), add(((side8_100507 < 0.0) ? get(p_100505, NM(1784), SITE(148584)) : get(p_100505, NM(1785), SITE(148585))), Value(0.1)), 0) ? get(p_100505, NM(542), SITE(148582)) : ({ const Value t237647 = self; ({ const Value t237648[] = {p_100505, Value(side8_100507), Value(std::fabs(num(o_100506))), X_100503}; invoke(t237647, NM(1264), SITE(148583), t237648, uint32_t(4)); }); }));
}
// water 141334
Value w16960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100508 = c[0]; Value z_100509 = c[1]; Value h4_100510 = c[2]; Value t237649 = c[3]; if (t237649.undef()) t237649 = Value(false); Value true__100511 = t237649; 
Value w_100512 = get(self, NM(4), SITE(148586)); Value l_100513 = get(self, NM(104), SITE(148587)); const Value t237652 = listOf(({ const Value t237650 = w_100512; ({ const Value t237651[] = {X_100508}; invoke(t237650, NM(684), SITE(148588), t237651, uint32_t(1)); }); })); Value a2_100514 = element(t237652, 0.0); Value b_100515 = element(t237652, 1.0); Value t_100516 = element(t237652, 2.0); Value A3_100517 = element(get(l_100513, NM(646), SITE(148589)), a2_100514); Value B14_100518 = element(get(l_100513, NM(646), SITE(148590)), b_100515); Value rv_100519 = ({ const Value t237653 = get(A3_100517, NM(701), SITE(148591)); truthy(t237653) ? t237653 : get(B14_100518, NM(701), SITE(148592)); });
if (truthy(({ const Value t237654 = rv_100519; !truthy(t237654) ? t237654 : Value(less(h4_100510, get(rv_100519, NM(702), SITE(148593)), 0)); }))) {
return get(rv_100519, NM(702), SITE(148594));
}
if ((less(h4_100510, Value(0.2), 0) && less(({ const Value t237655 = l_100513; ({ const Value t237656[] = {X_100508, z_100509, listed({a2_100514, b_100515, t_100516})}; invoke(t237655, NM(3256), SITE(148595), t237656, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t237662 = less(z_100509, Value(45.0), 1); !t237662 ? Value(t237662) : ({ Value t237658; t237658 = ({ const Value t237659 = get(l_100513, NM(615), SITE(148596)); const Value t237660 = get(t237659, NM(754), SITE(148597)); if (t237660.none()) goto L237657; ({ const Value t237661[] = {X_100508, z_100509}; call(t237660, t237659, t237661, uint32_t(2)); }); }); L237657: t237658; }); }))) {
return (truthy(true__100511) ? ({ const Value t237663 = get(l_100513, NM(615), SITE(148598)); ({ const Value t237664[] = {X_100508, z_100509}; invoke(t237663, NM(81), SITE(148599), t237664, uint32_t(2)); }); }) : h4_100510);
}
return null;
}
// function 141431
Value w16977(const Call& c) { (void)c;     Value q2_100640 = c[0]; 
return ({ const Value t237886 = get(q2_100640, NM(1109), SITE(148753)); truthy(t237886) ? t237886 : Value(0.0); });
}
// function 141476
Value w16982(const Call& c) { (void)c;     Value i_100699 = c[0]; 
return Value(equal(get(i_100699, NM(83), SITE(149191)), TX(61)));
}
// function 142263
Value w17140(const Call& c) { (void)c;     Value q2_101420 = c[0]; 
return Value((truthy(get(q2_101420, NM(138), SITE(150185))) ? 1.0 : 0.0));
}
// plate 143737
Value w17310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102521 = c[0]; Value y_102522 = c[1]; Value w_102523 = c[2]; Value h4_102524 = c[3]; 
Value d_102525 = glue({TX(89), Value((num(x_102521) - (num(w_102523) / 2.0))), TX(1), Value((num(y_102522) - (num(h4_102524) / 2.0))), TX(2725), w_102523, TX(2726), h4_102524, TX(2725), Value((-num(w_102523))), TX(91)});
(void)({ const Value t242060 = self; ({ const Value t242061[] = {d_102525, TX(2611)}; invoke(t242060, NM(116), SITE(152929), t242061, uint32_t(2)); }); });
(void)({ const Value t242062 = self; ({ const Value t242063[] = {d_102525, Value(0.5), TX(70), Value(0.7)}; invoke(t242062, NM(117), SITE(152930), t242063, uint32_t(4)); }); });
return undefined;
}
// weld 145059
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_102625 = construct(global(NM(679), SITE(153004)), nullptr, uint32_t(0));
for (Walk t242202(get(self, NM(100), SITE(153005))); t242202.next();) { const Value t242203 = listOf(t242202.now()); Value p_102629 = element(t242203, 0.0); Value n3_102630 = element(t242203, 1.0);
{
Value k_102631 = f17342(p_102629); Value l_102632 = ({ const Value t242204 = m3_102625; ({ const Value t242205[] = {k_102631}; invoke(t242204, NM(75), SITE(153006), t242205, uint32_t(1)); }); });
if (!truthy(l_102632)) {
(void)({ const Value t242206 = m3_102625; ({ const Value t242207[] = {k_102631, listed({n3_102630})}; invoke(t242206, NM(76), SITE(153007), t242207, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t242208 = l_102632; ({ const Value t242209[] = {Value(function(w17344, "", 1, {n3_102630}, 2))}; invoke(t242208, NM(597), SITE(153008), t242209, uint32_t(1)); }); }))) {
(void)({ const Value t242210 = l_102632; ({ const Value t242211[] = {n3_102630}; invoke(t242210, NM(2), SITE(153009), t242211, uint32_t(1)); }); });
}
}
}
}
for (Walk t242212(get(self, NM(100), SITE(153010))); t242212.next();) { const Value t242213 = listOf(t242212.now()); Value p_102634 = element(t242213, 0.0); Value uv_102635 = element(t242213, 2.0); Value k_102636 = element(t242213, 3.0);
(void)({ const Value t242214 = get(self, NM(174), SITE(153011)); ({ const Value t242215[] = {p_102634, uv_102635, k_102636, Value(0.0), ({ const Value t242216[] = {({ const Value t242219 = ({ const Value t242217 = m3_102625; ({ const Value t242218[] = {f17342(p_102634)}; invoke(t242217, NM(75), SITE(153012), t242218, uint32_t(1)); }); }); ({ const Value t242220[] = {Value(function(w17345, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242219, NM(132), SITE(153013), t242220, uint32_t(2)); }); })}; call(G.unit3_4761, undefined, t242216, uint32_t(1)); })}; invoke(t242214, NM(716), SITE(153014), t242215, uint32_t(5)); }); });
}
(void)({ const double t242221 = 0.0; set(get(self, NM(100), SITE(153015)), NM(82), Value(t242221), SITE(153016)); t242221; });
return undefined;
}
// outOf 145204
Value w17386(const Call& c) { Globals& G = *now_; (void)c;     Value place9_102827 = c[0]; Value tail4_102828 = c[1]; 
return (truthy(element(G.OUT2_2492, place9_102827)) ? Value(function(w17387, "", 1, {place9_102827, tail4_102828}, 2)) : null);
}
// drop 146494
Value w17531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(154605)))) {
(void)({ const Value t244107 = get(self, NM(522), SITE(154606)); ({ const Value t244108[] = {get(self, NM(174), SITE(154607))}; invoke(t244107, NM(1135), SITE(154608), t244108, uint32_t(1)); }); });
}
(void)({ const Value t244109 = null; set(self, NM(174), t244109, SITE(154609)); t244109; });
(void)({ const Value t244110 = TX(2); set(self, NM(221), t244110, SITE(154610)); t244110; });
(void)({ const Value t244111 = null; set(self, NM(186), t244111, SITE(154611)); t244111; });
return undefined;
}
// function 148028
Value w17626(const Call& c) { (void)c;     Value s2_104154 = c[0]; 
return Value((num(s2_104154) - std::floor(num(s2_104154))));
}
// lamps_ 149476
Value w17749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104846 = c[0]; Value s2_104847 = c[1]; Value st6_104848 = c[2]; Value dt_104849 = c[3]; const Value t248087 = c[4]; needObject(t248087); Value me_104850 = get(t248087, NM(1062), SITE(158155)); Value side8_104851 = get(t248087, NM(271), SITE(158156)); Value gr_104852 = get(t248087, NM(1791), SITE(158157)); 
Value e_104853 = get(self, NM(287), SITE(158158)); Value own9_104854 = get(get(self, NM(1186), SITE(158159)), NM(1062), SITE(158160)); Value all6_104855 = get(get(self, NM(1186), SITE(158161)), NM(117), SITE(158162));
const Value t248095 = listOf((truthy(own9_104854) ? f17753(own9_104854, e_104853) : listed({listed({Value(({ Value t248090 = ({ Value t248089 = ({ Value t248088 = get(me_104850, NM(7), SITE(158163)); add(t248088, Value((std::sin(num(get(me_104850, NM(60), SITE(158164)))) * 2.1))); }); add(t248089, Value((std::cos(num(get(me_104850, NM(60), SITE(158165)))) * num(side8_104851)))); }); (num(t248090) - num(element(e_104853, 0.0))); })), Value(({ Value t248091 = add(get(me_104850, NM(8), SITE(158166)), Value(0.66)); (num(t248091) - num(element(e_104853, 1.0))); })), Value(({ double t248094 = ({ double t248093 = ({ Value t248092 = get(me_104850, NM(493), SITE(158167)); (num(t248092) - (std::cos(num(get(me_104850, NM(60), SITE(158168)))) * 2.1)); }); (t248093 + (std::sin(num(get(me_104850, NM(60), SITE(158169)))) * num(side8_104851))); }); (t248094 - num(element(e_104853, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_104850, NM(60), SITE(158170))))), gr_104852, Value((-std::cos(num(get(me_104850, NM(60), SITE(158171))))))})}))); Value at19_104858 = element(t248095, 0.0); Value to2_104859 = element(t248095, 1.0); Value out10_104860 = made(SHAPE(2434), {({ const Value t248096 = at19_104858; ({ const Value t248097[] = {Value(0.0), Value(3.0)}; invoke(t248096, NM(74), SITE(158172), t248097, uint32_t(2)); }); }), to2_104859, listed({get(K2_104846, NM(1428), SITE(158173)), Value(({ Value t248100 = get(K2_104846, NM(1488), SITE(158174)); Jmax(num(t248100), num(({ const Value t248098 = self; ({ const Value t248099[] = {K2_104846, st6_104848, dt_104849, all6_104855}; invoke(t248098, NM(1940), SITE(158175), t248099, uint32_t(4)); }); }))); })), Value(({ double t248107 = (0.9 * num(get(K2_104846, NM(1444), SITE(158176)))); (t248107 * ({ double t248106 = (truthy(({ Value t248102; t248102 = ({ const Value t248103 = get(get(self, NM(4), SITE(158177)), NM(1902), SITE(158178)); if (t248103.none()) goto L248101; get(t248103, NM(93), SITE(158179)); }); L248101: t248102; })) ? 0.5 : 1.0); Jmin(t248106, (1.0 - (0.5 * num(({ const Value t248104[] = {({ const Value t248105 = get(get(K2_104846, NM(501), SITE(158180)), NM(1063), SITE(158181)); truthy(t248105) ? t248105 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248104, uint32_t(3)); }))))); })); })), element(at19_104858, 3.0)}), Value(0.0), ({ const Value t248109 = self; Value t248108 = get(t248109, NM(3683), SITE(158182)); if (!truthy(t248108)) { t248108 = ({ const Value t248110[] = {Value(16.0)}; construct(global(NM(205), SITE(158184)), t248110, uint32_t(1)); }); set(t248109, NM(3683), t248108, SITE(158183)); } t248108; }), ({ const Value t248112 = self; Value t248111 = get(t248112, NM(2582), SITE(158185)); if (!truthy(t248111)) { t248111 = ({ const Value t248113[] = {Value(16.0)}; construct(global(NM(205), SITE(158187)), t248113, uint32_t(1)); }); set(t248112, NM(2582), t248111, SITE(158186)); } t248111; })});
(void)({ const Value t248115 = listed({get(out10_104860, NM(3678), SITE(158188)), to2_104859, ({ const Value t248114[] = {get(K2_104846, NM(1428), SITE(158189))}; call(G.clamp4_264, undefined, t248114, uint32_t(1)); })}); set(self, NM(3684), t248115, SITE(158190)); t248115; });
Value near15_104861 = Value(array());
for (Walk t248116((truthy(({ Value t248119; t248119 = ({ const Value t248120 = get(get(self, NM(1186), SITE(158193)), NM(394), SITE(158194)); if (t248120.none()) goto L248118; lengthOf(t248120, SITE(158195)); }); L248118: t248119; })) ? ({ Arr* t248117 = array(2); spread(t248117, all6_104855); spread(t248117, get(get(self, NM(1186), SITE(158191)), NM(394), SITE(158192))); Value{t248117}; }) : all6_104855)); t248116.next();) { Value q2_104872 = t248116.now();
if (truthy(({ const Value t248123 = ({ const Value t248122 = ({ const bool t248121 = equal(get(q2_104872, NM(126), SITE(158196)), Value(0.0)); !t248121 ? Value(t248121) : get(q2_104872, NM(171), SITE(158197)); }); !truthy(t248122) ? t248122 : Value(less(get(q2_104872, NM(550), SITE(158198)), Value(260.0), 0)); }); !truthy(t248123) ? t248123 : get(get(self, NM(1186), SITE(158199)), NM(563), SITE(158200)); }))) {
{
Value lit8_104873 = ({ const Value t248124 = get(self, NM(1186), SITE(158201)); ({ const Value t248125[] = {get(q2_104872, NM(171), SITE(158202)), self, K2_104846, get(K2_104846, NM(207), SITE(158203))}; invoke(t248124, NM(563), SITE(158204), t248125, uint32_t(4)); }); });
if ((less(lit8_104873, Value(0.05), 1) || less(get(get(q2_104872, NM(171), SITE(158205)), NM(3608), SITE(158206)), Value(0.02), 1))) {
(void)({ const Value t248126 = near15_104861; ({ const Value t248127[] = {listed({Value(({ double t248128 = std::fabs((num(get(q2_104872, NM(550), SITE(158207))) - 12.0)); (t248128 + (less(get(get(q2_104872, NM(171), SITE(158208)), NM(370), SITE(158209)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_104872, lit8_104873})}; invoke(t248126, NM(2), SITE(158210), t248127, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248129 = near15_104861; ({ const Value t248130[] = {Value(function(w17754, "", 2, {}, 2))}; invoke(t248129, NM(78), SITE(158211), t248130, uint32_t(1)); }); });
double n3_104862 = 0.0;
double go4_104863 = Jmin(1.0, (num(dt_104849) * 4.0));
(void)({ const Value t248131 = near15_104861; ({ const Value t248132[] = {Value(function(w17755, "", 2, {st6_104848, Value(go4_104863)}, 2))}; invoke(t248131, NM(21), SITE(158212), t248132, uint32_t(1)); }); });
(void)({ const Value t248133 = near15_104861; ({ const Value t248134[] = {Value(function(w17756, "", 2, {}, 2))}; invoke(t248133, NM(78), SITE(158213), t248134, uint32_t(1)); }); });
for (Walk t248135(({ const Value t248137 = near15_104861; ({ const Value t248138[] = {Value(0.0), Value(4.0)}; invoke(t248137, NM(74), SITE(158214), t248138, uint32_t(2)); }); })); t248135.next();) { const Value t248136 = listOf(t248135.now()); Value q2_104881 = element(t248136, 1.0);
{
if (less(get(get(q2_104881, NM(171), SITE(158215)), NM(3608), SITE(158216)), Value(0.02), 0)) {
continue;
}
const Value t248139 = listOf(f17753(q2_104881, e_104853)); Value a2_104882 = element(t248139, 0.0); Value t_104883 = element(t248139, 1.0);
(void)({ const Value t248140 = element(out10_104860, TX(14012)); ({ const Value t248141[] = {a2_104882, Value((n3_104862 * 4.0))}; invoke(t248140, NM(76), SITE(158217), t248141, uint32_t(2)); }); });
(void)({ const Value t248142 = element(out10_104860, TX(14013)); ({ const Value t248143[] = {({ Arr* t248144 = array(2); spread(t248144, t_104883); t248144->push(get(get(q2_104881, NM(171), SITE(158218)), NM(3608), SITE(158219))); Value{t248144}; }), Value((n3_104862 * 4.0))}; invoke(t248142, NM(76), SITE(158220), t248143, uint32_t(2)); }); });
(n3_104862 = (n3_104862 + 1.0));
}
}
(void)({ const double t248145 = n3_104862; set(out10_104860, NM(3680), Value(t248145), SITE(158221)); t248145; });
return out10_104860;
}
// cell 150188
Value w17830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105284 = c[0]; Value w_105285 = c[1]; 
return Value(({ double t249195 = ({ double t249192 = std::floor(num(({ const Value t249191[] = {Value((num(w_105285) / G.CELL17_4987)), Value(0.0), Value((G.GW2_4989 - 1.0))}; call(G.clamp16_4982, undefined, t249191, uint32_t(3)); }))); (t249192 * G.GX_4988); }); (t249195 + std::floor(num(({ const Value t249193[] = {Value(({ Value t249194 = add(u_105284, Value((num(get(get(self, NM(124), SITE(159217)), NM(365), SITE(159218))) / 2.0))); (num(t249194) / G.CELL17_4987); })), Value(0.0), Value((G.GX_4988 - 1.0))}; call(G.clamp16_4982, undefined, t249193, uint32_t(3)); })))); }));
}
// fold 153113
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106554 = c[0]; Value ox_106555 = c[1]; Value y_106556 = c[2]; Value k_106557 = c[3]; Value c2_106558 = c[4]; Value o_106559 = c[5]; 
Value g_106560 = get(self, NM(3447), SITE(161970)); Value f3_106561 = get(c2_106558, NM(116), SITE(161971)); Value s2_106562 = get(c2_106558, NM(492), SITE(161972)); bool bus_106563 = equal(get(self, NM(83), SITE(161973)), TX(769)); double split4_106564 = (bus_106563 ? 0.01 : ((num(get(g_106560, NM(3451), SITE(161974))) * 2.0) + 0.03)); Value H7_106565 = add(get(g_106560, NM(227), SITE(161975)), Value(1.2)); double wA_106566 = (({ Value t252674 = get(g_106560, NM(149), SITE(161976)); (num(t252674) - num(get(g_106560, NM(3451), SITE(161977)))); }) - 0.05); double wB_106567 = ({ Value t252676 = get(g_106560, NM(166), SITE(161978)); Jmin(num(t252676), num(add(({ Value t252675 = get(g_106560, NM(149), SITE(161979)); add(t252675, get(g_106560, NM(3451), SITE(161980))); }), Value(0.05)))); }); double cowl_106568 = (bus_106563 ? (num(get(g_106560, NM(166), SITE(161981))) - 0.75) : Jmax((wA_106566 - 0.4), ({ double t252677 = (num(get(g_106560, NM(166), SITE(161982))) - 1.9); (t252677 - (num(f3_106561) * 0.3)); }))); Value sev_106569 = ({ const Value t252678[] = {Value((num(f3_106561) / 0.8))}; call(G.clamp19_5013, undefined, t252678, uint32_t(1)); }); double room9_106570 = (num(get(g_106560, NM(166), SITE(161983))) - cowl_106568);
(void)({ const Value t252679 = x_106554; invoke(t252679, NM(35), SITE(161984), nullptr, uint32_t(0)); });
(void)({ const Value t252680 = x_106554; invoke(t252680, NM(119), SITE(161985), nullptr, uint32_t(0)); });
(void)({ const Value t252681 = x_106554; ({ const Value t252682[] = {add(ox_106555, Value(((num(get(g_106560, NM(394), SITE(161986))) - 1.0) * num(k_106557)))), Value((num(y_106556) - (num(H7_106565) * num(k_106557)))), Value(((((cowl_106568 - num(get(g_106560, NM(394), SITE(161987)))) + 1.0) * num(k_106557)) + 0.6)), Value(((num(H7_106565) * num(k_106557)) + 6.0))}; invoke(t252681, NM(120), SITE(161988), t252682, uint32_t(4)); }); });
(void)({ const Value t252683 = x_106554; invoke(t252683, NM(121), SITE(161989), nullptr, uint32_t(0)); });
(void)f301(x_106554, get(self, NM(495), SITE(161990)), ox_106555, y_106556, k_106557, o_106559);
(void)({ const Value t252684 = x_106554; invoke(t252684, NM(40), SITE(161991), nullptr, uint32_t(0)); });
double W9_106571 = (room9_106570 / 4.0); double sum5_106572 = (4.0 + (0.35 * num(({ Value t252687 = ({ Value t252686 = ({ Value t252685 = element(s2_106562, 0.0); add(t252685, element(s2_106562, 1.0)); }); add(t252686, element(s2_106562, 2.0)); }); add(t252687, element(s2_106562, 3.0)); })))); double rise_106573 = (bus_106563 ? 0.3 : 1.0);
double a2_106574 = cowl_106568; double h0_106575 = 0.0;
{ double i_106581 = 0.0;
for (; (i_106581 < 4.0); (i_106581 = (i_106581 + 1.0))) {
{
double h1_106582 = ((((i_106581 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_106562, 4.0))))) : ((i_106581 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_106562, 5.0))))) : ((i_106581 == 2.0) ? 0.1 : (-0.12)))) * num(sev_106569)) * rise_106573); double b2_106583 = ((i_106581 == 3.0) ? (num(get(g_106560, NM(166), SITE(161992))) - num(f3_106561)) : ({ double t252689 = a2_106574; (t252689 + Jmax((0.08 * W9_106571), (W9_106571 - ((num(f3_106561) * (1.0 + (0.35 * num(element(s2_106562, i_106581))))) / sum5_106572)))); }));
(void)({ const Value t252690 = self; ({ const Value t252691[] = {x_106554, ox_106555, y_106556, k_106557, o_106559, Value((cowl_106568 + (i_106581 * W9_106571))), Value((cowl_106568 + ((i_106581 + 1.0) * W9_106571))), Value(a2_106574), Value(Jmax((a2_106574 + 0.02), b2_106583)), Value(split4_106564), H7_106565, Value(h0_106575), Value(h1_106582)}; invoke(t252690, NM(3513), SITE(161993), t252691, uint32_t(13)); }); });
(void)(a2_106574 = Jmax((a2_106574 + 0.02), b2_106583));
(void)(h0_106575 = h1_106582);
}
} }
if (bus_106563) {
return undefined;
}
double over25_106576 = Jmax(0.0, (num(get(g_106560, NM(166), SITE(161994))) - wB_106567)); double t1_106577 = Jmin(num(f3_106561), (over25_106576 * 0.72)); double t2_106578 = (num(f3_106561) - t1_106577); double A3_106579 = Jmax((cowl_106568 + 0.02), (wA_106566 - t2_106578)); double B14_106580 = (A3_106579 + ((wB_106567 - wA_106566) * 0.97));
(void)({ const Value t252692 = self; ({ const Value t252693[] = {x_106554, ox_106555, y_106556, k_106557, o_106559, Value(cowl_106568), Value(wA_106566), Value(cowl_106568), Value(A3_106579), Value(0.0), Value(split4_106564), Value(0.0), Value((0.02 * num(sev_106569)))}; invoke(t252692, NM(3513), SITE(161995), t252693, uint32_t(13)); }); });
(void)({ const Value t252694 = self; ({ const Value t252695[] = {x_106554, ox_106555, y_106556, k_106557, o_106559, Value(wB_106567), get(g_106560, NM(166), SITE(161996)), Value(B14_106580), Value(Jmax((B14_106580 + 0.03), (num(get(g_106560, NM(166), SITE(161997))) - num(f3_106561)))), Value(0.0), Value(split4_106564), Value(0.0), Value(((-0.05) * num(sev_106569)))}; invoke(t252694, NM(3513), SITE(161998), t252695, uint32_t(13)); }); });
(void)({ const Value t252696 = self; ({ const Value t252697[] = {x_106554, ox_106555, y_106556, k_106557, o_106559, Value(wA_106566), Value(wB_106567), Value(A3_106579), Value(B14_106580), Value(0.0), Value(split4_106564), Value(0.0), Value(0.0)}; invoke(t252696, NM(3513), SITE(161999), t252697, uint32_t(13)); }); });
return undefined;
}
// Y 153223
double f18024(Value m3_106644, Value y_106636, Value k_106637) { 
return (num(y_106636) - (num(m3_106644) * num(k_106637)));
}
// front 153610
Value w18050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106787 = c[0]; Value v_106788 = c[1]; 
if ((!truthy(get(self, NM(702), SITE(162572))) || !truthy(get(self, NM(3447), SITE(162573))))) {
return undefined;
}
Value k_106789 = get(v_106788, NM(152), SITE(162574)); Value y_106790 = get(v_106788, NM(8), SITE(162575)); Value K2_106791 = get(self, NM(1195), SITE(162576));
(void)({ const Value t253350 = x_106787; invoke(t253350, NM(35), SITE(162577), nullptr, uint32_t(0)); });
(void)({ const Value t253351 = TX(225); set(x_106787, NM(303), t253351, SITE(162578)); t253351; });
if (less(get(self, NM(1318), SITE(162579)), Value(0.02), 1)) {
(void)({ const Value t253352 = self; ({ const Value t253353[] = {x_106787, v_106788}; invoke(t253352, NM(3808), SITE(162580), t253353, uint32_t(2)); }); });
}
(void)({ const Value t253354 = self; ({ const Value t253355[] = {x_106787, v_106788, Value(1.0)}; invoke(t253354, NM(3240), SITE(162581), t253355, uint32_t(3)); }); });
{ double i_106792 = 0.0;
for (; ({ double t253357 = i_106792; less(Value(t253357), lengthOf(get(self, NM(200), SITE(162582)), SITE(162583)), 0); }); (i_106792 = (i_106792 + 1.0))) {
if (truthy(({ const Value t253362 = get(({ Value t253358 = get(self, NM(200), SITE(162584)); element(t253358, i_106792); }), NM(1963), SITE(162585)); !truthy(t253362) ? t253362 : ({ const Value t253359 = self; ({ const Value t253360[] = {({ Value t253361 = get(self, NM(200), SITE(162586)); element(t253361, i_106792); })}; invoke(t253359, NM(3809), SITE(162587), t253360, uint32_t(1)); }); }); }))) {
(void)({ const Value t253363 = self; ({ const Value t253364[] = {x_106787, v_106788, ({ Value t253365 = get(self, NM(200), SITE(162588)); element(t253365, i_106792); })}; invoke(t253363, NM(844), SITE(162589), t253364, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t253366 = less(get(self, NM(3746), SITE(162590)), Value(0.02), 1); !t253366 ? Value(t253366) : get(self, NM(1067), SITE(162591)); }))) {
(void)({ const Value t253367 = self; ({ const Value t253368[] = {x_106787, ({ const Value t253369 = v_106788; ({ const Value t253370[] = {get(self, NM(321), SITE(162592))}; invoke(t253369, NM(477), SITE(162593), t253370, uint32_t(1)); }); }), y_106790, k_106789}; invoke(t253367, NM(3810), SITE(162594), t253368, uint32_t(4)); }); });
}
{ double i_106793 = 0.0;
for (; ({ double t253372 = i_106793; less(Value(t253372), lengthOf(get(self, NM(200), SITE(162595)), SITE(162596)), 0); }); (i_106793 = (i_106793 + 1.0))) {
if (truthy(({ const Value t253377 = get(({ Value t253373 = get(self, NM(200), SITE(162597)); element(t253373, i_106793); }), NM(1963), SITE(162598)); !truthy(t253377) ? t253377 : Value(!truthy(({ const Value t253374 = self; ({ const Value t253375[] = {({ Value t253376 = get(self, NM(200), SITE(162599)); element(t253376, i_106793); })}; invoke(t253374, NM(3809), SITE(162600), t253375, uint32_t(1)); }); }))); }))) {
(void)({ const Value t253378 = self; ({ const Value t253379[] = {x_106787, v_106788, ({ Value t253380 = get(self, NM(200), SITE(162601)); element(t253380, i_106793); })}; invoke(t253378, NM(844), SITE(162602), t253379, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t253381 = get(self, NM(1800), SITE(162603)); !truthy(t253381) ? t253381 : get(self, NM(1523), SITE(162604)); }))) {
{
const Value t253382 = listOf(get(self, NM(1523), SITE(162605))); Value a2_106794 = element(t253382, 0.0); Value b_106795 = element(t253382, 1.0); Value c2_106796 = element(t253382, 2.0); Value d_106797 = element(t253382, 3.0); Value X_106798 = ({ const Value t253383 = v_106788; ({ const Value t253384[] = {a2_106794}; invoke(t253383, NM(477), SITE(162606), t253384, uint32_t(1)); }); }); double Y_106799 = (num(y_106790) - (num(b_106795) * num(k_106789))); Value U2_106800 = ({ const Value t253385 = v_106788; ({ const Value t253386[] = {c2_106796}; invoke(t253385, NM(477), SITE(162607), t253386, uint32_t(1)); }); }); double W9_106801 = (num(y_106790) - (num(d_106797) * num(k_106789))); double w_106802 = (0.2 * num(k_106789)); Value G22_106803 = ({ const Value t253387 = x_106787; ({ const Value t253388[] = {X_106798, Value(Y_106799), U2_106800, Value(W9_106801)}; invoke(t253387, NM(301), SITE(162608), t253388, uint32_t(4)); }); });
(void)({ const Value t253389 = G22_106803; ({ const Value t253390[] = {Value(0.0), TX(14065)}; invoke(t253389, NM(45), SITE(162609), t253390, uint32_t(2)); }); });
(void)({ const Value t253391 = G22_106803; ({ const Value t253392[] = {Value(1.0), TX(14066)}; invoke(t253391, NM(45), SITE(162610), t253392, uint32_t(2)); }); });
(void)({ const Value t253393 = G22_106803; set(x_106787, NM(27), t253393, SITE(162611)); t253393; });
(void)({ const Value t253394 = x_106787; invoke(t253394, NM(119), SITE(162612), nullptr, uint32_t(0)); });
(void)({ const Value t253395 = x_106787; ({ const Value t253396[] = {X_106798, Value((Y_106799 - (0.02 * num(k_106789))))}; invoke(t253395, NM(326), SITE(162613), t253396, uint32_t(2)); }); });
(void)({ const Value t253397 = x_106787; ({ const Value t253398[] = {U2_106800, Value((W9_106801 - w_106802))}; invoke(t253397, NM(276), SITE(162614), t253398, uint32_t(2)); }); });
(void)({ const Value t253399 = x_106787; ({ const Value t253400[] = {U2_106800, Value((W9_106801 + w_106802))}; invoke(t253399, NM(276), SITE(162615), t253400, uint32_t(2)); }); });
(void)({ const Value t253401 = x_106787; ({ const Value t253402[] = {X_106798, Value((Y_106799 + (0.02 * num(k_106789))))}; invoke(t253401, NM(276), SITE(162616), t253402, uint32_t(2)); }); });
(void)({ const Value t253403 = x_106787; invoke(t253403, NM(277), SITE(162617), nullptr, uint32_t(0)); });
(void)({ const Value t253404 = x_106787; invoke(t253404, NM(204), SITE(162618), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253405 = self; ({ const Value t253406[] = {x_106787, v_106788}; invoke(t253405, NM(541), SITE(162619), t253406, uint32_t(2)); }); });
(void)({ const Value t253407 = self; ({ const Value t253408[] = {x_106787, v_106788}; invoke(t253407, NM(3656), SITE(162620), t253408, uint32_t(2)); }); });
(void)({ const Value t253409 = x_106787; invoke(t253409, NM(40), SITE(162621), nullptr, uint32_t(0)); });
return undefined;
}
// X 154966
double f18172(Value m3_107628, double eye5_107586, double k_107585) { 
return ((num(m3_107628) - eye5_107586) * k_107585);
}
Value w18172(const Call& c) { (void)c; const double eye5_107586 = num(c.fn->held_()[0]); const double k_107585 = num(c.fn->held_()[1]); return Value(f18172(c[0], eye5_107586, k_107585)); }
// function 155617
Value w18230(const Call& c) { (void)c;   const Value id_107855 = c.fn->held_()[0];  Value p_107856 = c[0]; 
return Value(equal(get(p_107856, NM(80), SITE(165567)), id_107855));
}
// car 155895
Value w18262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t256665 = get(self, NM(3849), SITE(165792)); ({ const Value t256666[] = {get(self, NM(495), SITE(165793)), TX(52)}; invoke(t256665, NM(3874), SITE(165794), t256666, uint32_t(2)); }); });
}
// friend 156297
Value w18310(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t257127 = ({ const Value t257126 = G.N7_5172; !truthy(t257126) ? t257126 : get(G.N7_5172, NM(220), SITE(166282)); }); !truthy(t257127) ? t257127 : Value(equal(get(G.N7_5172, NM(1136), SITE(166283)), Value(5.0))); })) ? G.N7_5172 : null);
}
// aside 157579
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108480 = c[0]; Value x_108481 = c[1]; Value v_108482 = c[2]; Value goal_108483 = c[3]; 
Value X_108484 = get(self, NM(1556), SITE(167471)); Value far8_108485 = ({ const Value t258411 = X_108484; ({ const Value t258412[] = {get(self, NM(142), SITE(167472)), ({ Value t258413 = add(x_108481, Value((num(v_108482) * 1.1))); add(t258413, Value(((num(v_108482) * num(v_108482)) * 0.035))); })}; invoke(t258411, NM(267), SITE(167473), t258412, uint32_t(2)); }); });
if (less(far8_108485, Value((num(v_108482) - 2.0)), 1)) {
return null;
}
Value b_108486 = null; double gap3_108487 = 1000000000.0;
{ double i_108495 = 0.0;
for (; ({ double t258415 = i_108495; less(Value(t258415), get(H7_108480, NM(126), SITE(167474)), 0); }); (i_108495 = (i_108495 + 1.0))) {
{
Value o_108496 = ({ Value t258416 = get(H7_108480, NM(292), SITE(167475)); element(t258416, i_108495); }); double g_108497 = ({ double t258419 = ({ Value t258417 = get(o_108496, NM(103), SITE(167476)); (num(t258417) - num(get(self, NM(103), SITE(167477)))); }); (t258419 - (num(({ Value t258418 = get(o_108496, NM(85), SITE(167478)); add(t258418, get(self, NM(85), SITE(167479))); })) / 2.0)); });
if (truthy(({ const Value t258429 = ({ const Value t258423 = ({ const Value t258422 = ({ const Value t258421 = ({ const bool t258420 = (equal(o_108496, self) || !truthy(get(o_108496, NM(3909), SITE(167480)))); t258420 ? Value(t258420) : get(o_108496, NM(143), SITE(167481)); }); truthy(t258421) ? t258421 : Value((g_108497 < (-1.0))); }); truthy(t258422) ? t258422 : Value((g_108497 > Jmin(45.0, (4.0 + (0.6 * num(v_108482)))))); }); truthy(t258423) ? t258423 : Value((g_108497 > gap3_108487)); }); truthy(t258429) ? t258429 : Value((({ double t258425 = std::fabs((num(get(o_108496, NM(8), SITE(167482))) - num(goal_108483))); (t258425 > ((num(({ Value t258424 = get(o_108496, NM(4), SITE(167483)); add(t258424, get(self, NM(4), SITE(167484))); })) / 2.0) + 0.25)); }) && ({ double t258428 = std::fabs(({ Value t258426 = get(o_108496, NM(8), SITE(167485)); (num(t258426) - num(get(self, NM(8), SITE(167486)))); })); (t258428 > ((num(({ Value t258427 = get(o_108496, NM(4), SITE(167487)); add(t258427, get(self, NM(4), SITE(167488))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108486 = o_108496);
(void)(gap3_108487 = g_108497);
}
} }
if (!truthy(b_108486)) {
return null;
}
Value k_108488 = ({ const Value t258430 = X_108484; ({ const Value t258431[] = {add(x_108481, Value((num(v_108482) * 0.8)))}; invoke(t258430, NM(152), SITE(167489), t258431, uint32_t(1)); }); }); double lo_108489 = ({ Value t258438 = ({ const Value t258432 = self; ({ const Value t258433[] = {k_108488}; invoke(t258432, NM(3928), SITE(167490), t258433, uint32_t(1)); }); }); Jmax(num(t258438), num(({ const Value t258434 = self; ({ const Value t258435[] = {({ const Value t258436 = X_108484; ({ const Value t258437[] = {x_108481}; invoke(t258436, NM(152), SITE(167491), t258437, uint32_t(1)); }); })}; invoke(t258434, NM(3928), SITE(167492), t258435, uint32_t(1)); }); }))); }); double hi_108490 = ({ Value t258445 = ({ const Value t258439 = self; ({ const Value t258440[] = {k_108488}; invoke(t258439, NM(3929), SITE(167493), t258440, uint32_t(1)); }); }); Jmin(num(t258445), num(({ const Value t258441 = self; ({ const Value t258442[] = {({ const Value t258443 = X_108484; ({ const Value t258444[] = {x_108481}; invoke(t258443, NM(152), SITE(167494), t258444, uint32_t(1)); }); })}; invoke(t258441, NM(3929), SITE(167495), t258442, uint32_t(1)); }); }))); }); double full_108491 = ((num(({ Value t258446 = get(b_108486, NM(4), SITE(167496)); add(t258446, get(self, NM(4), SITE(167497))); })) / 2.0) + 0.4); Value c2_108492 = ({ const Value t258447 = X_108484; ({ const Value t258448[] = {get(X_108484, NM(747), SITE(167498)), ({ Value t258449 = add(x_108481, Value((num(v_108482) * 1.1))); add(t258449, Value(((num(v_108482) * num(v_108482)) * 0.035))); })}; invoke(t258447, NM(267), SITE(167499), t258448, uint32_t(2)); }); }); double d_108493 = ({ Value t258450 = get(self, NM(8), SITE(167500)); (num(t258450) - num(get(b_108486, NM(8), SITE(167501)))); }); double one11_108494 = ((std::fabs(d_108493) > 0.25) ? Jsign(d_108493) : (less(c2_108492, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t258451(listed({Value(full_108491), Value((full_108491 * 0.5))})); t258451.next();) { Value m3_108498 = t258451.now();
for (Walk t258452(listed({Value(one11_108494), Value((-one11_108494))})); t258452.next();) { Value q2_108499 = t258452.now();
{
Value y_108500 = ({ Value t258453 = get(b_108486, NM(8), SITE(167502)); add(t258453, Value((num(q2_108499) * num(m3_108498)))); });
if (truthy(({ const bool t258456 = (less(y_108500, Value(lo_108489), 3) && less(y_108500, Value(hi_108490), 2)); !t258456 ? Value(t258456) : ({ const Value t258454 = self; ({ const Value t258455[] = {H7_108480, y_108500, v_108482, get(self, NM(8), SITE(167503)), b_108486}; invoke(t258454, NM(530), SITE(167504), t258455, uint32_t(5)); }); }); }))) {
return y_108500;
}
}
}
}
return ((std::fabs(d_108493) > 0.5) ? ({ const Value t258457[] = {get(self, NM(8), SITE(167505)), Value(lo_108489), Value(hi_108490)}; call(G.clamp4_264, undefined, t258457, uint32_t(3)); }) : null);
}
// grid 157816
Value w18417(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108641 = c.fn->held_()[0];  Value n3_108650 = c[0]; Value t258685 = c[1]; if (t258685.undef()) t258685 = Value(4.6); Value len3_108651 = t258685; Value t258686 = c[2]; if (t258686.undef()) t258686 = len3_108651; Value longest2_108652 = t258686; 
return made(SHAPE(2541), {Value(({ double t258690 = ({ double t258689 = (num(get(c2_108641, NM(103), SITE(167726))) - 0.6); (t258689 - ({ double t258688 = ({ double t258687 = G.ROW7_5277; Jmax(t258687, num(add(longest2_108652, Value(3.0)))); }); (t258688 * double(i32(num(n3_108650)) >> (u32(1.0) & 31))); })); }); (t258690 - (num(len3_108651) / 2.0)); })), Value((truthy(double(i32(num(n3_108650)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// function 159487
Value w18612(const Call& c) { (void)c;     Value e_109215 = c[0]; 
return Value(({ double t261053 = (({ Value t261052 = ({ Value t261049 = ({ const Value t261045 = e_109215; ({ const Value t261046[] = {TX(492)}; invoke(t261045, NM(81), SITE(170166), t261046, uint32_t(1)); }); }); add(t261049, ({ const Value t261047 = e_109215; ({ const Value t261048[] = {Value(350.0)}; invoke(t261047, NM(450), SITE(170167), t261048, uint32_t(1)); }); })); }); (num(t261052) * num(({ const Value t261050 = e_109215; ({ const Value t261051[] = {Value(0.0), Value(5.0)}; invoke(t261050, NM(651), SITE(170168), t261051, uint32_t(2)); }); }))); }) * 0.7); (t261053 * double(less(get(e_109215, NM(140), SITE(170169)), Value(1700.0), 0))); }));
}
// function 159548
Value w18669(const Call& c) { (void)c;     Value e_109272 = c[0]; 
return Value((({ double t261494 = ({ double t261491 = ({ Value t261488 = ({ const Value t261484 = e_109272; ({ const Value t261485[] = {TX(24), TX(13074), TX(179), TX(628), TX(2100)}; invoke(t261484, NM(81), SITE(170385), t261485, uint32_t(5)); }); }); (num(t261488) * (truthy(({ const Value t261486 = e_109272; ({ const Value t261487[] = {TX(646)}; invoke(t261486, NM(81), SITE(170386), t261487, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261491 * num(({ const Value t261489 = e_109272; ({ const Value t261490[] = {Value((-1.0)), Value(4.0)}; invoke(t261489, NM(651), SITE(170387), t261490, uint32_t(2)); }); }))); }); (t261494 * num(add(Value(0.35), ({ const Value t261492 = e_109272; ({ const Value t261493[] = {Value(205.0), Value(335.0)}; invoke(t261492, NM(678), SITE(170388), t261493, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159632
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109350 = c[0]; 
return Value((({ double t262070 = ({ double t262069 = ({ double t262066 = ({ Value t262064 = ({ Value t262062 = ({ const Value t262058 = e_109350; ({ const Value t262059[] = {Value(900.0)}; invoke(t262058, NM(450), SITE(170642), t262059, uint32_t(1)); }); }); add(t262062, Value((0.5 * num(({ const Value t262060 = e_109350; ({ const Value t262061[] = {TX(492)}; invoke(t262060, NM(81), SITE(170643), t262061, uint32_t(1)); }); }))))); }); (num(t262064) * num(({ const Value t262063[] = {e_109350, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5323, undefined, t262063, uint32_t(4)); }))); }); (t262066 * num(({ const Value t262065[] = {get(e_109350, NM(490), SITE(170644)), Value(14.0), Value(19.0)}; call(G.up3_5320, undefined, t262065, uint32_t(3)); }))); }); (t262069 * num(((equal(get(e_109350, NM(104), SITE(170646)), TX(47)) || equal(get(e_109350, NM(104), SITE(170647)), TX(48))) ? Value(1.0) : ({ const Value t262067 = e_109350; ({ const Value t262068[] = {Value(125.0), Value(262.0)}; invoke(t262067, NM(678), SITE(170645), t262068, uint32_t(2)); }); })))); }); (t262070 * ((equal(get(e_109350, NM(2120), SITE(170648)), Value(6.0)) || equal(get(e_109350, NM(2120), SITE(170649)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// run6 159682
Value w18796(const Call& c) { (void)c;     Value a2_109401 = c[0]; Value b_109402 = c[1]; 
return Value(function(w18797, "", 1, {a2_109401, b_109402}, 2));
}
// function 159711
Value w18814(const Call& c) { (void)c;     Value e_109420 = c[0]; 
return Value(1.0);
}
// function 159840
Value w18892(const Call& c) { (void)c;     Value e_109503 = c[0]; 
return Value((({ double t262907 = ({ double t262905 = (num(({ const Value t262901 = e_109503; ({ const Value t262902[] = {TX(1966)}; invoke(t262901, NM(81), SITE(171070), t262902, uint32_t(1)); }); })) * 1.3); (t262905 + (0.3 * num(({ const Value t262903 = e_109503; ({ const Value t262904[] = {TX(2100), TX(24)}; invoke(t262903, NM(81), SITE(171071), t262904, uint32_t(2)); }); })))); }); (t262907 * num(({ Value t262906 = get(e_109503, NM(576), SITE(171072)); add(t262906, get(e_109503, NM(426), SITE(171073))); }))); }) * 0.7));
}
// function 159862
Value w18912(const Call& c) { (void)c;     Value e_109523 = c[0]; 
return Value(({ double t263020 = ({ double t263018 = (0.4 * num(({ const Value t263014 = e_109523; ({ const Value t263015[] = {TX(628), TX(492), TX(3652)}; invoke(t263014, NM(81), SITE(171143), t263015, uint32_t(3)); }); }))); (t263018 + (0.7 * num(({ const Value t263016 = e_109523; ({ const Value t263017[] = {Value(1500.0)}; invoke(t263016, NM(450), SITE(171144), t263017, uint32_t(1)); }); })))); }); (t263020 * ({ double t263019 = (0.4 + (0.8 * num(get(e_109523, NM(426), SITE(171145))))); (t263019 + (0.9 * num(get(e_109523, NM(607), SITE(171146))))); })); }));
}
// function 160188
Value w19003(const Call& c) { (void)c;   const Value r4_109697 = c.fn->held_()[0];  Value k2_109712 = c[0]; 
return Value((!truthy(get(r4_109697, NM(425), SITE(171950))) || ({ Value t264054 = ({ const Value t264052 = k2_109712; ({ const Value t264053[] = {regex(TX(14483), ""), TX(2)}; invoke(t264052, NM(1654), SITE(171951), t264053, uint32_t(2)); }); }); equal(t264054, get(r4_109697, NM(425), SITE(171952))); })));
}
// scare 160264
Value w19014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109746 = c[0]; Value b_109747 = c[1]; Value t264124 = c[2]; if (t264124.undef()) t264124 = Value(1.0); Value k_109748 = t264124; 
(void)({ const Value t264126 = ({ Value t264125 = get(self, NM(174), SITE(172012)); add(t264125, Value((num(a2_109746) * num(k_109748)))); }); set(self, NM(3117), t264126, SITE(172013)); t264126; });
for (Walk t264127(get(self, NM(1015), SITE(172014))); t264127.next();) { Value r4_109749 = t264127.now();
{
double s2_109750 = (num(({ const Value t264128 = get(element(get(r4_109749, NM(789), SITE(172015)), 7.0), NM(3896), SITE(172016)); truthy(t264128) ? t264128 : Value(0.0); })) * num(k_109748));
if (!truthy(s2_109750)) {
continue;
}
double d_109751 = ({ double t264130 = ({ Value t264129 = get(r4_109749, NM(7), SITE(172017)); (num(t264129) - num(get(self, NM(1911), SITE(172018)))); }); Jhypot(t264130, num(get(r4_109749, NM(493), SITE(172019)))); }); Value near15_109752 = ({ const Value t264131[] = {Value((1.25 - (d_109751 / 520.0)))}; call(G.lim4_5341, undefined, t264131, uint32_t(1)); });
if (less(near15_109752, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t264133 = get(r4_109749, NM(1473), SITE(172020)); !truthy(t264133) ? t264133 : Value(({ Value t264132 = get(get(r4_109749, NM(1473), SITE(172021)), NM(428), SITE(172022)); less(t264132, get(self, NM(174), SITE(172023)), 1); })); }))) {
(void)({ const Value t264134 = get(self, NM(171), SITE(172024)); ({ const Value t264135[] = {get(r4_109749, NM(1473), SITE(172025)), Value((0.25 + (0.5 * num(({ const Value t264136 = self; invoke(t264136, NM(1383), SITE(172026), nullptr, uint32_t(0)); })))))}; invoke(t264134, NM(1150), SITE(172027), t264135, uint32_t(2)); }); });
}
(void)({ const double t264137 = 0.0; set(r4_109749, NM(126), Value(t264137), SITE(172028)); t264137; });
(void)({ const double t264143 = ({ Value t264142 = get(r4_109749, NM(113), SITE(172029)); Jmax(num(t264142), num(add(({ Value t264141 = get(self, NM(174), SITE(172030)); add(t264141, Value(({ double t264140 = (num(near15_109752) * s2_109750); (t264140 * num(add(a2_109746, Value(({ double t264139 = (num(b_109747) - num(a2_109746)); (t264139 * num(({ const Value t264138 = self; invoke(t264138, NM(1383), SITE(172031), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r4_109749, NM(113), Value(t264143), SITE(172032)); t264143; });
}
}
return undefined;
}
// function 161144
Value w19114(const Call& c) { (void)c;     Value r4_110132 = c[0]; 
return (truthy(get(r4_110132, NM(1328), SITE(173367))) ? ({ const Value t265545 = r4_110132; invoke(t265545, NM(4028), SITE(173366), nullptr, uint32_t(0)); }) : null);
}
// ground 161284
Value w19130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110177 = c[0]; Value t265713 = c[1]; if (t265713.undef()) t265713 = Value(0.0); Value h4_110178 = t265713; 
return Value(({ double t265720 = ({ double t265714 = (-Jmin(9.0, (num(d_110177) / 45.0))); (t265714 * (less(h4_110178, Value(25.0), 1) ? 0.25 : (less(h4_110178, Value(8.0), 1) ? 0.6 : 1.0))); }); (t265720 * (truthy(({ Value t265716; t265716 = ({ const Value t265718 = ({ const Value t265717 = get(get(self, NM(4103), SITE(173573)), NM(549), SITE(173574)); if (t265717.none()) goto L265715; get(t265717, NM(4070), SITE(173575)); }); if (t265718.none()) goto L265715; ({ const Value t265719[] = {TX(492)}; invoke(t265718, NM(84), SITE(173576), t265719, uint32_t(1)); }); }); L265715: t265716; })) ? 0.5 : 1.0)); }));
}
// turn 161756
Value w19169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266424 = c[0]; if (t266424.undef()) t266424 = Value(0.25); Value s2_110405 = t266424; 
if (truthy(({ const Value t266426 = get(self, NM(143), SITE(174220)); !truthy(t266426) ? t266426 : Value(({ Value t266425 = get(self, NM(2204), SITE(174221)); equal(t266425, get(get(self, NM(140), SITE(174222)), NM(2204), SITE(174223))); })); }))) {
{ try {
(void)({ const Value t266428 = get(get(self, NM(143), SITE(174224)), NM(870), SITE(174225)); ({ const Value t266429[] = {({ const Value t266430 = self; invoke(t266430, NM(870), SITE(174226), nullptr, uint32_t(0)); }), get(get(self, NM(2204), SITE(174227)), NM(4023), SITE(174228)), s2_110405}; invoke(t266428, NM(4025), SITE(174229), t266429, uint32_t(3)); }); });
(void)({ const Value t266431 = get(get(self, NM(621), SITE(174230)), NM(4043), SITE(174231)); ({ const Value t266432[] = {element(({ Value t266433 = G.PLACE3_5373; element(t266433, get(self, NM(956), SITE(174232))); }), 1.0), get(get(self, NM(2204), SITE(174233)), NM(4023), SITE(174234)), Value((num(s2_110405) / 3.0))}; invoke(t266431, NM(4025), SITE(174235), t266432, uint32_t(3)); }); });
}
 catch (Thrown& t266427) { (void)t266427; 
} }
}
return undefined;
}
// function 162076
Value w19222(const Call& c) { (void)c;      
return null;
}
// go4 162503
Value f19313(Value to2_110817, double v_110818) { if (missing(v_110818)) v_110818 = 1.25; 
return made(SHAPE(2657), {to2_110817, Value(v_110818)});
}
// function 162987
Value w19344(const Call& c) { (void)c;     Value q2_111036 = c[0]; 
return Value((({ Value t268323 = element(q2_111036, 1.0); !equal(t268323, ({ 0.0; undefined; })); }) && less(element(q2_111036, 0.0), Value(300.0), 1)));
}
// tube8 163153
Value f19354(Value way4_111119, double r5_111120, Value x_111103, Value k_111105) { Globals& G = *now_; 
(void)({ const Value t268552 = TX(225); set(x_111103, NM(325), t268552, SITE(176005)); t268552; });
(void)({ const Value t268553 = TX(225); set(x_111103, NM(303), t268553, SITE(176006)); t268553; });
for (Walk t268554(listed({listed({G.INK8_5400, Value(r5_111120)}), listed({TX(14596), Value((r5_111120 - 1.8))}), listed({TX(14597), Value((r5_111120 * 0.3))})})); t268554.next();) { const Value t268555 = listOf(t268554.now()); Value c2_111121 = element(t268555, 0.0); Value l_111122 = element(t268555, 1.0);
{
(void)({ const Value t268556 = c2_111121; set(x_111103, NM(289), t268556, SITE(176007)); t268556; });
(void)({ const Value t268557 = l_111122; set(x_111103, NM(290), t268557, SITE(176008)); t268557; });
(void)call(way4_111119, undefined, nullptr, uint32_t(0));
(void)({ const Value t268558 = x_111103; invoke(t268558, NM(291), SITE(176009), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268559 = TX(241); set(x_111103, NM(325), t268559, SITE(176010)); t268559; });
(void)({ const Value t268560 = TX(14598); set(x_111103, NM(289), t268560, SITE(176011)); t268560; });
(void)({ const double t268561 = (r5_111120 - 2.0); set(x_111103, NM(290), Value(t268561), SITE(176012)); t268561; });
(void)({ const Value t268562 = x_111103; ({ const Value t268563[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111105))))})}; invoke(t268562, NM(445), SITE(176013), t268563, uint32_t(1)); }); });
(void)call(way4_111119, undefined, nullptr, uint32_t(0));
(void)({ const Value t268564 = x_111103; invoke(t268564, NM(291), SITE(176014), nullptr, uint32_t(0)); });
(void)({ const Value t268565 = x_111103; ({ const Value t268566[] = {Value(array())}; invoke(t268565, NM(445), SITE(176015), t268566, uint32_t(1)); }); });
return undefined;
}
// clear 165564
Value w19584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271602 = 0.0; set(self, NM(1624), Value(t271602), SITE(178764)); t271602; });
(void)({ const Value t271604 = ({ const Value t271603 = null; set(self, NM(220), t271603, SITE(178765)); t271603; }); set(self, NM(1283), t271604, SITE(178766)); t271604; });
(void)({ const Value t271605 = ({ 0.0; undefined; }); set(self, NM(1305), t271605, SITE(178767)); t271605; });
return undefined;
}
// leave 165799
Value w19600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112406 = 0.0;
for (; ({ double t271916 = n3_112406; (t271916 < G.MOST21_5496); }); (n3_112406 = (n3_112406 + 1.0))) {
(void)({ const Value t271917 = self; ({ const Value t271918[] = {Value(n3_112406), Value(false)}; invoke(t271917, NM(844), SITE(179064), t271918, uint32_t(2)); }); });
} }
return undefined;
}
// function 167781
Value w19785(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113044 = c.fn->held_()[0]; const Value t_113043 = c.fn->held_()[1]; Box* X_113234 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113066 = num(c.fn->held_()[3]); const Value soft9_113069 = c.fn->held_()[4]; const double tight2_113231 = num(c.fn->held_()[5]);  Value q2_113238 = c[0]; Value k_113239 = c[1]; 
(void)({ const Value t275313[] = {x_113044, (truthy(({ const Value t275315 = k_113239; truthy(t275315) ? t275315 : Value(!truthy(get(G.HUD_71, NM(2288), SITE(182912)))); })) ? q2_113238 : ({ const Value t275314[] = {t_113043}; call(G.nitrous_84, undefined, t275314, uint32_t(1)); })), X_113234->v, Value((y_113066 + 18.0)), Value(17.5), soft9_113069}; call(G.figure_105, undefined, t275313, uint32_t(6)); });
(void)(X_113234->v = ({ Value t275316 = X_113234->v; add(t275316, Value(f19782(q2_113238, tight2_113231))); }));
return undefined;
}
// function 167797
Value w19788(const Call& c) { (void)c;     Value q3_113258 = c[0]; 
return element(q3_113258, 1.0);
}
// get 168890
Value w19898(const Call& c) { (void)c;      
return ({ const Value t276414 = ({ Value t276411; t276411 = ({ const Value t276412 = global(NM(2650), SITE(183838)); const Value t276413 = get(t276412, NM(4265), SITE(183839)); if (t276413.none()) goto L276410; call(t276413, t276412, nullptr, uint32_t(0)); }); L276410: t276411; }); truthy(t276414) ? t276414 : Value(array()); });
}
// ask 171089
Value w20056(const Call& c) { (void)c;      
return listed({TX(15012), listed({listed({TX(1679), TX(15013), TX(15014)}), listed({TX(3057), TX(15015), TX(15016)})})});
}
// tease 171153
Value w20077(const Call& c) { (void)c;      
return TX(15085);
}
// then 171334
Value w20131(const Call& c) { (void)c;     Value x_114373 = c[0]; Value k_114374 = c[1]; 
return (equal(k_114374, TX(2651)) ? listed({listed({TX(2), TX(15343)})}) : (equal(k_114374, TX(2649)) ? listed({listed({TX(2), TX(15344)})}) : (equal(k_114374, TX(3491)) ? listed({listed({TX(2), TX(15345)})}) : listed({listed({TX(2), TX(15346)})}))));
}
// bell4 172383
Value w20333(const Call& c) { (void)c;     Value s2_114577 = c[0]; 
return Value(({ double t278510 = std::sqrt(((-2.0) * std::log((1.0 - f5750(s2_114577))))); (t278510 * std::cos(((2.0 * M_PI) * f5750(s2_114577)))); }));
}
// function 172639
Value w20374(const Call& c) { (void)c;     Value x_114660 = c[0]; 
return element(x_114660, 1.0);
}
// mid6 172746
Value f20407(Value l2_114732) { 
return ({ Value t278763 = ({ const Value t278761 = ({ Arr* t278760 = array(1); spread(t278760, l2_114732); Value{t278760}; }); ({ const Value t278762[] = {Value(function(w20408, "", 2, {}, 2))}; invoke(t278761, NM(78), SITE(186411), t278762, uint32_t(1)); }); }); element(t278763, std::floor(((num(lengthOf(l2_114732, SITE(186412))) - 1.0) / 2.0))); });
}
// ready6 172769
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114752 = c[0]; Value car3_114753 = c[1]; 
return Value((((((({ Value t278793 = get(car3_114753, NM(143), SITE(186430)); less(t278793, ({ const Value t278792[] = {s2_114752}; call(G.stamp2_5819, undefined, t278792, uint32_t(1)); }), 2); }) && !truthy(get(car3_114753, NM(2132), SITE(186431)))) && less(get(car3_114753, NM(2000), SITE(186432)), Value(0.0), 1)) && less(get(car3_114753, NM(2007), SITE(186433)), Value(0.0), 1)) && less(get(car3_114753, NM(2136), SITE(186434)), Value(0.0), 1)) && less(get(car3_114753, NM(6), SITE(186435)), Value(25.0), 1)));
}
// function 172860
Value w20432(const Call& c) { (void)c;     const Value t278838 = listOf(c[0]); Value n3_114783 = element(t278838, 0.0); Value name_114784 = element(t278838, 1.0); Value note2_114785 = element(t278838, 2.0); Value price2_114786 = element(t278838, 3.0); Value joke_114787 = element(t278838, 4.0); Value too_114788 = element(t278838, 5.0); 
return made(SHAPE(2814), {n3_114783, name_114784, note2_114785, price2_114786, Value(!!truthy(joke_114787)), listed({TX(2743), too_114788}), Value(true)});
}
// hornsFor 172869
Value w20438(const Call& c) { Globals& G = *now_; (void)c;     Value i_114795 = c[0]; 
return (truthy(({ const Value t278857[] = {i_114795}; call(G.roadable_5792, undefined, t278857, uint32_t(1)); })) ? ({ const Value t278855 = G.HORNS2_5829; ({ const Value t278856[] = {Value(function(w20439, "", 1, {i_114795}, 2))}; invoke(t278855, NM(70), SITE(186473), t278856, uint32_t(1)); }); }) : Value(array()));
}
// function 172891
Value w20452(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114811 = c.fn->held_()[0];  Value x_114812 = c[0]; 
return ({ const bool t278903 = (!truthy(get(x_114812, NM(817), SITE(186500))) && !truthy(get(x_114812, NM(2115), SITE(186501)))); !t278903 ? Value(t278903) : ({ const Value t278902[] = {car3_114811, x_114812}; call(G.plain11_5847, undefined, t278902, uint32_t(2)); }); });
}
// classFor 173258
Value w20498(const Call& c) { (void)c;     Value s2_114886 = c[0]; 
Value c2_114887 = ({ const Value t279056 = element(({ const Value t279054 = ({ const Value t279052 = ({ const Value t279050 = get(s2_114886, NM(1508), SITE(186618)); ({ const Value t279051[] = {Value(function(w20499, "", 1, {}, 2))}; invoke(t279050, NM(70), SITE(186619), t279051, uint32_t(1)); }); }); ({ const Value t279053[] = {Value(function(w20500, "", 1, {}, 2))}; invoke(t279052, NM(16), SITE(186620), t279053, uint32_t(1)); }); }); ({ const Value t279055[] = {Value(function(w20501, "", 2, {}, 2))}; invoke(t279054, NM(78), SITE(186621), t279055, uint32_t(1)); }); }), 0.0); !t279056.none() ? t279056 : Value(15.0); });
return (less(c2_114887, Value(11.6), 0) ? TX(3892) : (less(c2_114887, Value(13.6), 0) ? TX(3653) : TX(15947)));
}
// ok 173327
Value w20552(const Call& c) { (void)c;     Value s2_114924 = c[0]; 
return Value((less(get(s2_114924, NM(2120), SITE(186672)), Value(3.0), 1) && looseEqual(get(get(s2_114924, NM(2142), SITE(186673)), NM(2311), SITE(186674)), null)));
}
// shift 173454
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114957 = c[0]; 
(void)({ const Value t279172[] = {s2_114957}; call(G.free2_5893, undefined, t279172, uint32_t(1)); });
(void)({ const Value t279173[] = {Value(less(get(s2_114957, NM(2267), SITE(186726)), Value(3.0), 0)), TX(15996)}; call(G.need2_5892, undefined, t279173, uint32_t(2)); });
(void)({ const Value t279174[] = {s2_114957}; call(G.evening_5894, undefined, t279174, uint32_t(1)); });
({ const Value t279175 = s2_114957; const Value t279177 = get(t279175, NM(2267), SITE(186727)); const double t279178 = (num(t279177) + 1.0); set(t279175, NM(2267), Value(t279178), SITE(186728)); t279178; });
(void)f5762(s2_114957, ({ const Value t279179[] = {s2_114957}; call(G.shiftPay_5818, undefined, t279179, uint32_t(1)); }), TX(3914));
return undefined;
}
// loanSizes 174274
Value w20701(const Call& c) { (void)c;     Value s2_115266 = c[0]; 
return ({ const Value t280406 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t280407[] = {Value(function(w20702, "", 1, {s2_115266}, 2))}; invoke(t280406, NM(70), SITE(187660), t280407, uint32_t(1)); }); });
}
// tripFuel 174417
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115300 = c[0]; Value car3_115301 = c[1]; 
return (!equal(get(q2_115300, NM(576), SITE(187727)), TX(3234)) ? Value(0.0) : ({ const Value t280484 = ({ Value t280483 = made(SHAPE(2833), {Value(40.0), Value(35.0), Value(5.0)}); element(t280483, get(({ Value t280482 = G.CARS6_5716; element(t280482, get(car3_115301, NM(495), SITE(187725))); }), NM(83), SITE(187726))); }); truthy(t280484) ? t280484 : Value(10.0); }));
}
// table 175604
Value w20892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115651 = c[0]; 
return made(SHAPE(2896), {TX(1109), TX(3961), TX(16660), G.SCREENS_5965, ({ const Value t281956 = ({ const Value t281954 = global(NM(50), SITE(189254)); ({ const Value t281955[] = {G.CLASSES_5752}; invoke(t281954, NM(112), SITE(189255), t281955, uint32_t(1)); }); }); ({ const Value t281957[] = {Value(function(w20893, "", 1, {s2_115651}, 2))}; invoke(t281956, NM(16), SITE(189256), t281957, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(16661), (truthy(lengthOf(get(s2_115651, NM(2278), SITE(189260)), SITE(189261))) ? add(({ const Value t281960 = ({ const Value t281958 = get(s2_115651, NM(2278), SITE(189257)); ({ const Value t281959[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t281958, NM(16), SITE(189258), t281959, uint32_t(1)); }); }); ({ const Value t281961[] = {TX(3037)}; invoke(t281960, NM(17), SITE(189259), t281961, uint32_t(1)); }); }), TX(2883)) : TX(16662)), Value(array())}), made(SHAPE(848), {TX(16663), ({ const Value t281968 = ({ const Value t281966 = ({ const Value t281964 = ({ const Value t281962 = global(NM(50), SITE(189262)); ({ const Value t281963[] = {get(s2_115651, NM(1215), SITE(189263))}; invoke(t281962, NM(71), SITE(189264), t281963, uint32_t(1)); }); }); ({ const Value t281965[] = {Value(function(w20896, "", 1, {}, 2))}; invoke(t281964, NM(16), SITE(189265), t281965, uint32_t(1)); }); }); ({ const Value t281967[] = {TX(3037)}; invoke(t281966, NM(17), SITE(189266), t281967, uint32_t(1)); }); }); truthy(t281968) ? t281968 : TX(16662); }), Value(array())})})});
}
// plan 176086
Value w21002(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8309;
}
// function 176670
Value w21041(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115970 = c.fn->held_()[0];  Value p_115971 = c[0]; 
(void)({ const Value t282858[] = {p_115971, (truthy(get(get(c2_115970, NM(103), SITE(190365)), NM(653), SITE(190366))) ? made(SHAPE(1745), {Value(1.0)}) : made(SHAPE(1377), {listed({TX(16762), TX(16763)})}))}; call(G.basket_2454, undefined, t282858, uint32_t(2)); });
if (!truthy(get(get(c2_115970, NM(103), SITE(190367)), NM(4347), SITE(190368)))) {
(void)({ const Value t282859 = p_115971; ({ const Value t282860[] = {Value(0.02), Value(0.1), Value(function(w21042, "", 1, {c2_115970}, 2))}; invoke(t282859, NM(664), SITE(190369), t282860, uint32_t(3)); }); });
}
(void)({ const Value t282861 = p_115971; ({ const Value t282862[] = {TX(16764), TX(16765)}; invoke(t282861, NM(550), SITE(190370), t282862, uint32_t(2)); }); });
if (truthy(get(get(c2_115970, NM(103), SITE(190371)), NM(159), SITE(190372)))) {
{ Box* n3_115973 = box(Value(0.0));
for (bool t282863 = false;; t282863 = true) { if (t282863) { n3_115973 = box(n3_115973->v); (n3_115973->v = Value((num(n3_115973->v) + 1.0)));
 } if (!less(n3_115973->v, Value(34.0), 0)) break;
{
double q2_115974 = Jmod((num(n3_115973->v) * 0.618), 1.0); double u_115975 = Jmod(((num(n3_115973->v) * 0.377) + 0.1), 1.0); double e_115976 = (0.2 + ((0.5 * q2_115974) * q2_115974));
(void)({ const Value t282864 = p_115971; ({ const Value t282865[] = {Value((0.5 + (0.4 * u_115975))), Value(function(w21043, "", 1, {Value(e_115976), Value(u_115975), Value(q2_115974), Value(reinterpret_cast<uint64_t>(n3_115973), 0), c2_115970}, 2))}; invoke(t282864, NM(1191), SITE(190373), t282865, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_115970, NM(103), SITE(190374)), NM(4347), SITE(190375))) && !truthy(get(get(c2_115970, NM(103), SITE(190376)), NM(4348), SITE(190377))))) {
{
double f3_115978 = Jmod((num(get(c2_115970, NM(174), SITE(190378))) * 0.45), 1.0);
if ((Jmod(num(get(c2_115970, NM(174), SITE(190379))), 14.0) < 11.0)) {
(void)({ const Value t282866 = p_115971; ({ const Value t282867[] = {TX(247), Value((0.74 + (f3_115978 * 0.1))), Value((0.24 + (f3_115978 * 0.25))), Value((0.09 + (f3_115978 * 0.05))), glue({TX(16766), Value((0.8 * (1.0 - f3_115978))), TX(22)})}; invoke(t282866, NM(174), SITE(190380), t282867, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 177095
Value w21082(const Call& c) { (void)c;     Value c2_116131 = c[0]; 
return ({ const Value t283295 = c2_116131; ({ const Value t283296[] = {TX(4094), Value(function(w21083, "", 1, {c2_116131}, 2))}; invoke(t283295, NM(2431), SITE(190772), t283296, uint32_t(2)); }); });
}
// function 177378
Value w21173(const Call& c) { (void)c;     Value p2_116262 = c[0]; 
(void)({ const Value t283528 = p2_116262; ({ const Value t283529[] = {TX(16801), TX(16802)}; invoke(t283528, NM(550), SITE(191028), t283529, uint32_t(2)); }); });
{ double n3_116263 = 0.0;
for (; (n3_116263 < 7.0); (n3_116263 = (n3_116263 + 1.0))) {
(void)({ const Value t283531 = p2_116262; ({ const Value t283532[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116263 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116263 * 0.034)))})}), TX(16803), Value(0.008)}; invoke(t283531, NM(117), SITE(191029), t283532, uint32_t(3)); }); });
} }
return undefined;
}
// S35 177464
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     Value t_116266 = c[0]; Value a2_116267 = c[1]; Value b_116268 = c[2]; 
return ({ const Value t283535[] = {Value(({ double t283536 = (num(t_116266) - num(a2_116267)); (t283536 / (num(b_116268) - num(a2_116267))); }))}; call(G.ease19_6051, undefined, t283535, uint32_t(1)); });
}
// HIGH 178548
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6122);
}
// function 179220
Value w21432(const Call& c) { (void)c;   const Value p_116843 = c.fn->held_()[0];  const Value t285117 = listOf(c[0]); Value a2_116844 = element(t285117, 0.0); Value c2_116845 = element(t285117, 1.0); Value q2_116846 = element(t285117, 2.0); Value n3_116847 = c[1]; 
(void)({ const Value t285118 = p_116843; ({ const Value t285119[] = {a2_116844, Value(0.175), Value(0.18), Value(0.19), TX(5887), Value(1.0), Value(0.01)}; invoke(t285118, NM(61), SITE(192186), t285119, uint32_t(7)); }); });
(void)({ const Value t285120 = p_116843; ({ const Value t285121[] = {a2_116844, Value(0.225), Value(0.18), Value(0.09), c2_116845, Value(0.0)}; invoke(t285120, NM(61), SITE(192187), t285121, uint32_t(6)); }); });
(void)({ const Value t285122 = p_116843; ({ const Value t285123[] = {q2_116846, add(a2_116844, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_116847, Value(1.0)) ? TX(2720) : TX(4483))}; invoke(t285122, NM(174), SITE(192188), t285123, uint32_t(5)); }); });
return undefined;
}
// function 182926
Value w21895(const Call& c) { (void)c;   const Value I2_118026 = c.fn->held_()[0];  Value a2_118046 = c[0]; Value b_118047 = c[1]; 
return Value(({ Value t288218 = get(element(I2_118026, a2_118046), NM(4026), SITE(194414)); (num(t288218) - num(get(element(I2_118026, b_118047), NM(4026), SITE(194415)))); }));
}
// function 183099
Value w21916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1474), SITE(194688)), NM(111), SITE(194689)))) {
{
(void)({ const Value t288501[] = {get(self, NM(2311), SITE(194691))}; call(global(NM(2544), SITE(194690)), undefined, t288501, uint32_t(1)); });
(void)({ const Value t288502 = null; set(self, NM(2311), t288502, SITE(194692)); t288502; });
}
} else {
if ((!truthy(get(self, NM(2204), SITE(194693))) || (({ Value t288503 = get(get(self, NM(2204), SITE(194694)), NM(4023), SITE(194695)); (num(t288503) - num(get(self, NM(1039), SITE(194696)))); }) > 0.4))) {
(void)({ const Value t288504 = self; invoke(t288504, NM(4396), SITE(194697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 183440
Value w21964(const Call& c) { (void)c;   const Value V5_118227 = c.fn->held_()[0];  Value q2_118235 = c[0]; 
return Value(((less(({ Value t289046 = get(q2_118235, NM(7), SITE(195247)); add(t289046, get(q2_118235, NM(4), SITE(195248))); }), Value(0.0), 1) && ({ Value t289047 = get(q2_118235, NM(7), SITE(195249)); less(t289047, get(V5_118227, NM(4), SITE(195250)), 0); })) && less(({ Value t289048 = get(q2_118235, NM(8), SITE(195251)); add(t289048, get(q2_118235, NM(140), SITE(195252))); }), Value(0.0), 1)));
}
// function 183591
Value w21989(const Call& c) { (void)c;   const Value P15_118296 = c.fn->held_()[0];  Value p2_118337 = c[0]; 
return f6078(p2_118337, P15_118296, undefined);
}
// function 183620
Value w21994(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118313 = num(c.fn->held_()[0]); const Value G22_118305 = c.fn->held_()[1];  Value p3_118356 = c[0]; 
(void)({ const Value t289556 = p3_118356; ({ const Value t289557[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289556, NM(239), SITE(195733), t289557, uint32_t(3)); }); });
(void)({ const Value t289558[] = {p3_118356, add(Value(up6_118313), get(G22_118305, NM(796), SITE(195734)))}; call(G.boxstand_2416, undefined, t289558, uint32_t(2)); });
return undefined;
}
// still 183699
Value w22007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118389 = c[0]; Value w_118390 = c[1]; Value h4_118391 = c[2]; Value d_118392 = c[3]; Value z_118393 = c[4]; Value ox_118394 = c[5]; Value oy_118395 = c[6]; Value s2_118396 = c[7]; Value a2_118397 = c[8]; 
Value key7_118398 = ({ const Value t289601 = listed({get(self, NM(673), SITE(195771)), get(s2_118396, NM(2396), SITE(195772)), get(s2_118396, NM(2400), SITE(195773)), get(s2_118396, NM(476), SITE(195774)), get(s2_118396, NM(2399), SITE(195775)), get(s2_118396, NM(2407), SITE(195776)), get(s2_118396, NM(1982), SITE(195777)), get(s2_118396, NM(2394), SITE(195778)), get(s2_118396, NM(2397), SITE(195779)), ({ Value t289590; t289590 = ({ const Value t289591 = get(s2_118396, NM(2395), SITE(195780)); if (t289591.none()) goto L289589; get(t289591, NM(2478), SITE(195781)); }); L289589: t289590; }), ({ Value t289593; t289593 = ({ const Value t289594 = get(s2_118396, NM(2395), SITE(195782)); if (t289594.none()) goto L289592; get(t289594, NM(121), SITE(195783)); }); L289592: t289593; }), ({ Value t289596; t289596 = ({ const Value t289598 = ({ Value t289597 = G.PLACE5_6232; element(t289597, get(self, NM(673), SITE(195784))); }); if (t289598.none()) goto L289595; const Value t289599 = get(t289598, NM(221), SITE(195785)); if (t289599.none()) goto L289595; ({ const Value t289600[] = {s2_118396}; call(t289599, t289598, t289600, uint32_t(1)); }); }); L289595: t289596; })}); invoke(t289601, NM(17), SITE(195786), nullptr, uint32_t(0)); }); Value make6_118399 = Value(function(w22008, "make6", 3, {w_118390, d_118392, h4_118391, s2_118396, self}, 2));
if (!equal(get(get(self, NM(4253), SITE(195787)), NM(221), SITE(195788)), key7_118398)) {
(void)({ const Value t289602 = made(SHAPE(3025), {key7_118398}); set(self, NM(4253), t289602, SITE(195789)); t289602; });
}
if (!truthy(get(get(self, NM(4253), SITE(195790)), NM(424), SITE(195791)))) {
(void)({ Value t289605 = get(self, NM(4253), SITE(195792)); ({ const Value t289604 = ({ const Value t289603[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_118399, undefined, t289603, uint32_t(3)); }); set(t289605, NM(424), t289604, SITE(195793)); t289604; }); });
}
if (equal(z_118393, Value(1.0))) {
{
(void)({ const Value t289606 = x_118389; ({ const Value t289607[] = {get(get(self, NM(4253), SITE(195794)), NM(424), SITE(195795)), Value(0.0), Value(0.0), w_118390, h4_118391}; invoke(t289606, NM(47), SITE(195796), t289607, uint32_t(5)); }); });
return undefined;
}
}
Value at19_118400 = ({ const Value t289608 = listed({z_118393, ox_118394, oy_118395}); invoke(t289608, NM(17), SITE(195797), nullptr, uint32_t(0)); });
if (truthy(({ const Value t289609 = get(get(self, NM(1456), SITE(195798)), NM(780), SITE(195799)); !truthy(t289609) ? t289609 : Value(!equal(get(get(self, NM(4253), SITE(195800)), NM(81), SITE(195801)), at19_118400)); }))) {
{
(void)({ Value t289612 = get(self, NM(4253), SITE(195802)); ({ const Value t289611 = ({ const Value t289610[] = {z_118393, ox_118394, oy_118395}; call(make6_118399, undefined, t289610, uint32_t(3)); }); set(t289612, NM(450), t289611, SITE(195803)); t289611; }); });
(void)({ const Value t289613 = at19_118400; set(get(self, NM(4253), SITE(195804)), NM(81), t289613, SITE(195805)); t289613; });
}
}
if (truthy(({ const bool t289614 = equal(get(get(self, NM(4253), SITE(195806)), NM(81), SITE(195807)), at19_118400); !t289614 ? Value(t289614) : get(get(self, NM(1456), SITE(195808)), NM(780), SITE(195809)); }))) {
(void)({ const Value t289615 = x_118389; ({ const Value t289616[] = {get(get(self, NM(4253), SITE(195810)), NM(450), SITE(195811)), Value(0.0), Value(0.0), w_118390, h4_118391}; invoke(t289615, NM(47), SITE(195812), t289616, uint32_t(5)); }); });
} else {
(void)({ const Value t289617 = x_118389; ({ const Value t289618[] = {get(get(self, NM(4253), SITE(195813)), NM(424), SITE(195814)), ox_118394, oy_118395, Value((num(w_118390) * num(z_118393))), Value((num(h4_118391) * num(z_118393)))}; invoke(t289617, NM(47), SITE(195815), t289618, uint32_t(5)); }); });
}
return undefined;
}
// function 183810
Value w22029(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118450 = c.fn->held_()[0];  Value p2_118477 = c[0]; 
(void)({ const Value t289791 = p2_118477; ({ const Value t289792[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t289791, NM(524), SITE(195992), t289792, uint32_t(6)); }); });
(void)({ const Value t289793[] = {p2_118477, made(SHAPE(3028), {t_118450, Value(1.0), Value(1.0)})}; call(G.robot_2459, undefined, t289793, uint32_t(2)); });
return undefined;
}
// box 184962
Value w22222(const Call& c) { (void)c;     Value v_119010 = c[0]; 
return listed({Value(((0.62 - (num(v_119010) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119010) / 2.0)) + 0.4))});
}
// function 185427
Value w22286(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119297 = c.fn->held_()[0];  Value v_119299 = c[0]; Value i_119300 = c[1]; 
return Value(double(i32(num(({ const Value t291863[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119300), v_119299, o_119297}; call(G.mix31_6389, undefined, t291863, uint32_t(3)); }))) | i32(0.0)));
}
// function 185545
Value w22304(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119347 = c[0]; 
(void)({ const Value t291973 = e_119347; invoke(t291973, NM(3890), SITE(197508), nullptr, uint32_t(0)); });
Value q2_119348 = ({ const Value t291974 = get(e_119347, NM(3868), SITE(197509)); ({ const Value t291975[] = {TX(14139)}; invoke(t291974, NM(2602), SITE(197510), t291975, uint32_t(1)); }); });
if (truthy(q2_119348)) {
(void)({ const Value t291976 = self; ({ const Value t291977[] = {get(get(q2_119348, NM(105), SITE(197511)), NM(1285), SITE(197512))}; invoke(t291976, NM(4262), SITE(197513), t291977, uint32_t(1)); }); });
} else {
(void)({ const Value t291978 = self; invoke(t291978, NM(1757), SITE(197514), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 186421
Value w22410(const Call& c) { (void)c;     Value k_119858 = c[0]; 
return listed({k_119858, listed({TX(17709), TX(2715)})});
}
// function 187680
Value w22576(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120530 = c[0]; 
return ({ const Value t295033[] = {p3_120530, Value(0.0), Value(0.0), Value(function(w22577, "", 0, {}, 2))}; call(G.px2_6398, undefined, t295033, uint32_t(4)); });
}
// live 187699
Value w22581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120534 = c.fn->held_()[0];  Value p_120535 = c[0]; Value t_120536 = c[1]; 
if (!truthy(get(q2_120534, NM(1890), SITE(199728)))) {
(void)({ const Value t295036[] = {p_120535, get(q2_120534, NM(1062), SITE(199729)), Value(6.6), Value(1.0)}; call(G.auto_6530, undefined, t295036, uint32_t(4)); });
}
(void)({ const Value t295037[] = {p_120535, Value(1.9), ({ const Value t295038 = get(q2_120534, NM(80), SITE(199730)); truthy(t295038) ? t295038 : TX(15599); }), made(SHAPE(1200), {t_120536, TX(497)})}; call(G.man2_6526, undefined, t295037, uint32_t(4)); });
(void)({ const Value t295039[] = {p_120535, Value(3.1), TX(3153), made(SHAPE(3086), {add(t_120536, Value(2.0)), Value((-1.0)), TX(1121), TX(1074), TX(4381)})}; call(G.man2_6526, undefined, t295039, uint32_t(4)); });
return undefined;
}
// live 187728
Value w22586(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120537 = c.fn->held_()[0];  Value p_120545 = c[0]; Value t_120546 = c[1]; 
(void)({ const Value t295066 = p_120545; ({ const Value t295067[] = {Value(0.5), Value(0.02), Value(function(w22587, "", 1, {q2_120537}, 2))}; invoke(t295066, NM(664), SITE(199742), t295067, uint32_t(3)); }); });
(void)({ const Value t295068[] = {p_120545, Value(2.55), TX(3159), made(SHAPE(3088), {t_120546, (less(t_120546, Value(3.4), 0) ? TX(1076) : TX(497)), Value((less(t_120546, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6526, undefined, t295068, uint32_t(4)); });
(void)({ const Value t295069[] = {p_120545, Value(3.75), TX(3153), made(SHAPE(3089), {add(t_120546, Value(1.0)), Value((-1.0)), TX(499)})}; call(G.man2_6526, undefined, t295069, uint32_t(4)); });
return undefined;
}
// function 188134
Value w22653(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120728 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120729 = c[0]; 
return ({ const Value t295530[] = {p3_120729, Value((0.2 + (0.035 * num(i_120728->v))))}; call(G.spanner_2439, undefined, t295530, uint32_t(2)); });
}
// live 188521
Value w22720(const Call& c) { Globals& G = *now_; (void)c;     Value p_120885 = c[0]; Value t_120886 = c[1]; 
double X_120887 = 0.74; double Y_120888 = 0.022; double W9_120889 = 0.52; double H7_120890 = 0.375; Value u_120891 = ({ const Value t296063[] = {t_120886, Value(1.1), Value(2.3)}; call(G.st5_6473, undefined, t296063, uint32_t(3)); }); double c2_120892 = std::cos((M_PI * num(u_120891)));
(void)({ const Value t296064 = p_120885; ({ const Value t296065[] = {listed({listed({Value(((X_120887 - W9_120889) + 0.01)), Value((Y_120888 - 0.008))}), listed({Value(((X_120887 + W9_120889) + 0.01)), Value((Y_120888 - 0.008))}), listed({Value(((X_120887 + W9_120889) + 0.01)), Value(((Y_120888 + H7_120890) - 0.01))}), listed({Value(((X_120887 - W9_120889) + 0.01)), Value(((Y_120888 + H7_120890) - 0.01))})}), TX(17926), Value(0.0)}; invoke(t296064, NM(124), SITE(200118), t296065, uint32_t(3)); }); });
Value left_120893 = Value(function(w22721, "left", 1, {Value(W9_120889), Value(H7_120890)}, 2)); Value eleven_120894 = Value(function(w22723, "eleven", 1, {Value(W9_120889), Value(H7_120890)}, 2));
Value front7_120895 = Value(function(w22726, "front7", 1, {Value(W9_120889), Value(H7_120890)}, 2));

if (less(u_120891, Value(1.0), 3)) {
(void)({ const Value t296066 = p_120885; ({ const Value t296067[] = {Value((X_120887 - W9_120889)), Value(Y_120888), left_120893}; invoke(t296066, NM(664), SITE(200119), t296067, uint32_t(3)); }); });
} else {
(void)({ const Value t296068 = p_120885; ({ const Value t296069[] = {Value((X_120887 - W9_120889)), Value(Y_120888), Value(function(w22729, "", 1, {Value(W9_120889), Value(H7_120890), Value(Y_120888)}, 2))}; invoke(t296068, NM(664), SITE(200120), t296069, uint32_t(3)); }); });
}
(void)f22728(1.0, eleven_120894, p_120885, X_120887, Y_120888);
if (less(u_120891, Value(1.0), 0)) {
{
if ((c2_120892 > 0.0)) {
(void)f22728(Jmax(0.01, c2_120892), front7_120895, p_120885, X_120887, Y_120888);
} else {
(void)({ const Value t296070 = p_120885; ({ const Value t296071[] = {Value((X_120887 + (c2_120892 * W9_120889))), Value(Y_120888), left_120893, Value(0.0), Value(Jmax(0.01, (-c2_120892))), Value(1.0)}; invoke(t296070, NM(664), SITE(200121), t296071, uint32_t(6)); }); });
}
(void)({ const Value t296072 = p_120885; ({ const Value t296073[] = {Value(Jmin(X_120887, (X_120887 + (c2_120892 * W9_120889)))), Value(Y_120888), Value((std::fabs(c2_120892) * W9_120889)), Value(H7_120890), glue({TX(18041), Value((0.28 * (1.0 - std::fabs(c2_120892)))), TX(22)}), Value(0.0)}; invoke(t296072, NM(61), SITE(200122), t296073, uint32_t(6)); }); });
}
}
Value n3_120897 = ({ const Value t296074[] = {Value(((num(t_120886) - 4.1) / 1.1))}; call(G.clamp61_6517, undefined, t296074, uint32_t(1)); });
if (less(n3_120897, Value(0.0), 1)) {
{
Value P15_120912 = Value(array());
{ double i_120913 = 0.0;
for (; ({ double t296076 = i_120913; (t296076 <= (40.0 * num(n3_120897))); }); (i_120913 = (i_120913 + 1.0))) {
{
double a2_120914 = (0.75 - ((i_120913 / 40.0) * 6.7));
(void)({ const Value t296077 = P15_120912; ({ const Value t296078[] = {listed({Value((((X_120887 + 0.285) + (0.136 * std::cos(a2_120914))) + (0.003 * num(({ const Value t296079[] = {Value(i_120913)}; call(G.sin10_6521, undefined, t296079, uint32_t(1)); }))))), Value((((Y_120888 + 0.199) + (0.113 * std::sin(a2_120914))) + ((0.004 * i_120913) / 40.0)))})}; invoke(t296077, NM(2), SITE(200123), t296078, uint32_t(1)); }); });
}
} }
(void)({ const Value t296080 = p_120885; ({ const Value t296081[] = {P15_120912, TX(17408), Value(0.006)}; invoke(t296080, NM(117), SITE(200124), t296081, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188632
Value w22742(const Call& c) { (void)c;   const Value E2_120930 = c.fn->held_()[0]; const Value W9_120931 = c.fn->held_()[1]; const double h4_120937 = num(c.fn->held_()[2]);  Value p2_120948 = c[0]; 
return ({ const Value t296220 = E2_120930; ({ const Value t296221[] = {p2_120948, W9_120931, Value(h4_120937)}; invoke(t296220, NM(158), SITE(200256), t296221, uint32_t(3)); }); });
}
// function 189155
Value w22793(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121199 = c[0]; 
(void)({ const Value t296682 = p2_121199; ({ const Value t296683[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18147), G.INK22_6571, Value(0.01)}; invoke(t296682, NM(61), SITE(200480), t296683, uint32_t(7)); }); });
(void)({ const Value t296684 = p2_121199; ({ const Value t296685[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4784), Value(0.0)}; invoke(t296684, NM(61), SITE(200481), t296685, uint32_t(6)); }); });
return undefined;
}
// function 189364
Value w22833(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121296 = c[0]; 
(void)({ const Value t296946 = p2_121296; ({ const Value t296947[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18190), G.INK22_6571, Value(0.002), Value(0.0016)}; invoke(t296946, NM(61), SITE(200633), t296947, uint32_t(8)); }); });
{ double i_121297 = 0.0;
for (; (i_121297 < 14.0); (i_121297 = (i_121297 + 1.0))) {
(void)({ const Value t296949 = p2_121296; ({ const Value t296950[] = {listed({listed({Value(0.01), Value((0.285 - (i_121297 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121297 * 0.02)))})}), TX(18191), Value(0.0008)}; invoke(t296949, NM(117), SITE(200634), t296950, uint32_t(3)); }); });
} }
(void)({ const Value t296951 = p2_121296; ({ const Value t296952[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18192), Value(0.001)}; invoke(t296951, NM(117), SITE(200635), t296952, uint32_t(3)); }); });
for (Walk t296953(listed({Value(0.1), Value(0.2)})); t296953.next();) { Value a2_121298 = t296953.now();
(void)({ const Value t296954 = p2_121296; ({ const Value t296955[] = {listed({listed({a2_121298, Value(0.0)}), listed({a2_121298, Value(0.32)})}), TX(18193), Value(0.0016)}; invoke(t296954, NM(117), SITE(200636), t296955, uint32_t(3)); }); });
}
(void)({ const Value t296956 = p2_121296; ({ const Value t296957[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18193), Value(0.0016)}; invoke(t296956, NM(117), SITE(200637), t296957, uint32_t(3)); }); });
(void)({ const Value t296958[] = {p2_121296, TX(18194), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6615, undefined, t296958, uint32_t(5)); });
(void)({ const Value t296959[] = {p2_121296, TX(18195), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6615, undefined, t296959, uint32_t(5)); });
(void)({ const Value t296960[] = {p2_121296, TX(18196), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6615, undefined, t296960, uint32_t(5)); });
(void)({ const Value t296961[] = {p2_121296, TX(18197), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6615, undefined, t296961, uint32_t(5)); });
(void)({ const Value t296962[] = {p2_121296, TX(18198), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6615, undefined, t296962, uint32_t(5)); });
(void)({ const Value t296963[] = {p2_121296, TX(18199), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6615, undefined, t296963, uint32_t(5)); });
(void)({ const Value t296964 = p2_121296; ({ const Value t296965[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18200), Value(0.003)}; invoke(t296964, NM(117), SITE(200638), t296965, uint32_t(3)); }); });
(void)({ const Value t296966 = p2_121296; ({ const Value t296967[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18200), Value(0.003)}; invoke(t296966, NM(117), SITE(200639), t296967, uint32_t(3)); }); });
return undefined;
}
// back 189485
Value w22854(const Call& c) { Globals& G = *now_; (void)c;     Value p_121344 = c[0]; Value w_121345 = c[1]; Value h4_121346 = c[2]; 
(void)({ const Value t297140[] = {p_121344, w_121345, h4_121346, TX(18228), TX(18229)}; call(G.night10_6535, undefined, t297140, uint32_t(5)); });
(void)({ const Value t297141[] = {p_121344, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6582, undefined, t297141, uint32_t(5)); });
(void)({ const Value t297142[] = {p_121344, w_121345, Value(0.72)}; call(G.hills4_6580, undefined, t297142, uint32_t(3)); });
(void)({ const Value t297143[] = {p_121344, w_121345, Value(0.62)}; call(G.trees2_6581, undefined, t297143, uint32_t(3)); });
(void)({ const Value t297144 = p_121344; ({ const Value t297145[] = {Value((-0.1)), Value(0.2), add(w_121345, Value(0.2)), Value(0.46), TX(17831), Value(0.0)}; invoke(t297144, NM(61), SITE(200711), t297145, uint32_t(6)); }); });
(void)({ const Value t297146[] = {p_121344, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6591, undefined, t297146, uint32_t(4)); });
(void)({ const Value t297147[] = {p_121344, w_121345, Value(0.2), TX(18230), TX(18231), Value(40.0)}; call(G.grass2_6579, undefined, t297147, uint32_t(6)); });
(void)({ const Value t297148 = p_121344; ({ const Value t297149[] = {Value(1.85), Value(0.0), Value(function(w22855, "", 1, {}, 2)), Value(0.022)}; invoke(t297148, NM(664), SITE(200712), t297149, uint32_t(4)); }); });
return undefined;
}
// back 189693
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p_121416 = c[0]; Value w_121417 = c[1]; Value h4_121418 = c[2]; 
(void)({ const Value t297425 = p_121416; ({ const Value t297426[] = {Value((-0.1)), Value(0.0), add(w_121417, Value(0.2)), add(h4_121418, Value(0.2)), TX(18290), Value(0.0)}; invoke(t297425, NM(61), SITE(200827), t297426, uint32_t(6)); }); });
(void)({ const Value t297427 = p_121416; ({ const Value t297428[] = {Value((-0.1)), Value(2.62), add(w_121417, Value(0.2)), Value(4.0), TX(18291), Value(0.0)}; invoke(t297427, NM(61), SITE(200828), t297428, uint32_t(6)); }); });
(void)({ const Value t297429 = p_121416; ({ const Value t297430[] = {Value((-0.1)), Value(2.6), add(w_121417, Value(0.2)), Value(0.14), TX(18292)}; invoke(t297429, NM(61), SITE(200829), t297430, uint32_t(5)); }); });
(void)({ const Value t297431 = p_121416; ({ const Value t297432[] = {Value((-0.1)), Value(0.0), add(w_121417, Value(0.2)), Value(0.9), TX(18293), Value(0.0)}; invoke(t297431, NM(61), SITE(200830), t297432, uint32_t(6)); }); });
(void)({ const Value t297433 = p_121416; ({ const Value t297434[] = {Value((-0.1)), Value(0.84), add(w_121417, Value(0.2)), Value(0.1), TX(4540), Value(0.0)}; invoke(t297433, NM(61), SITE(200831), t297434, uint32_t(6)); }); });
(void)({ const Value t297435 = p_121416; ({ const Value t297436[] = {TX(18294), Value(2.8), Value(1.32), Value(0.8), TX(4540)}; invoke(t297435, NM(174), SITE(200832), t297436, uint32_t(5)); }); });
for (Walk t297437(listed({Value(0.4), Value(5.55)})); t297437.next();) { Value a2_121419 = t297437.now();
(void)({ const Value t297438 = p_121416; ({ const Value t297439[] = {Value((less(a2_121419, Value(1.0), 0) ? 10.0 : 9.0)), a2_121419, Value(0.1), Value(0.86), made(SHAPE(984), {Value((less(a2_121419, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t297438, NM(1137), SITE(200833), t297439, uint32_t(5)); }); });
}
(void)({ const Value t297440 = p_121416; ({ const Value t297441[] = {Value((-0.1)), Value((-2.0)), add(w_121417, Value(0.2)), Value(2.08), ({ const Value t297442 = p_121416; ({ const Value t297443[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18295)}), listed({Value(1.0), TX(18296)})}; invoke(t297442, NM(127), SITE(200834), t297443, uint32_t(6)); }); }), Value(0.0)}; invoke(t297440, NM(61), SITE(200835), t297441, uint32_t(6)); }); });
{ double a2_121420 = 0.1;
for (; less(Value(a2_121420), w_121417, 0); (void)(a2_121420 = (a2_121420 + 2.4))) {
(void)({ const Value t297445 = p_121416; ({ const Value t297446[] = {listed({listed({Value(a2_121420), Value(0.08)}), listed({Value((a2_121420 - 0.3)), Value((-0.12))})}), TX(18297), Value(0.04)}; invoke(t297445, NM(117), SITE(200836), t297446, uint32_t(3)); }); });
} }
for (Walk t297447(listed({Value(2.15), Value(5.0)})); t297447.next();) { Value a2_121421 = t297447.now();
{
(void)({ const Value t297448 = p_121416; ({ const Value t297449[] = {a2_121421, Value(0.0), Value(0.5), Value(2.7), ({ const Value t297450 = p_121416; ({ const Value t297451[] = {a2_121421, Value(0.0), add(a2_121421, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18298)}), listed({Value(0.5), TX(18299)}), listed({Value(1.0), TX(18300)})}; invoke(t297450, NM(127), SITE(200837), t297451, uint32_t(7)); }); }), G.INK22_6571}; invoke(t297448, NM(61), SITE(200838), t297449, uint32_t(6)); }); });
{ double i_121422 = 0.0;
for (; (i_121422 < 4.0); (i_121422 = (i_121422 + 1.0))) {
(void)({ const Value t297453 = p_121416; ({ const Value t297454[] = {listed({listed({a2_121421, Value((0.1 + (i_121422 * 0.3)))}), listed({add(a2_121421, Value(0.5)), Value((0.25 + (i_121422 * 0.3)))}), listed({add(a2_121421, Value(0.5)), Value((0.4 + (i_121422 * 0.3)))}), listed({a2_121421, Value((0.25 + (i_121422 * 0.3)))})}), (truthy(Jmod(i_121422, 2.0)) ? TX(4784) : TX(4540)), Value(0.0)}; invoke(t297453, NM(124), SITE(200839), t297454, uint32_t(3)); }); });
} }
}
}
for (Walk t297455(listed({Value(0.8), Value(3.6), Value(6.4)})); t297455.next();) { Value a2_121423 = t297455.now();
{
(void)({ const Value t297456 = p_121416; ({ const Value t297457[] = {a2_121423, Value(2.5), Value(1.2), Value(0.1), TX(18301)}; invoke(t297456, NM(61), SITE(200840), t297457, uint32_t(5)); }); });
(void)({ const Value t297458 = p_121416; ({ const Value t297459[] = {add(a2_121423, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18302), Value(0.0)}; invoke(t297458, NM(61), SITE(200841), t297459, uint32_t(6)); }); });
}
}
(void)({ const Value t297460 = p_121416; ({ const Value t297461[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18118), Value(0.0)}; invoke(t297460, NM(124), SITE(200842), t297461, uint32_t(3)); }); });
return undefined;
}
// MUG 190296
Value w22985(const Call& c) { (void)c;     Value p_121678 = c[0]; Value a2_121679 = c[1]; Value b_121680 = c[2]; Value c2_121681 = c[3]; Value t298179 = c[4]; if (t298179.undef()) t298179 = Value(1.0); Value s2_121682 = t298179; 
return ({ const Value t298180 = p_121678; ({ const Value t298181[] = {a2_121679, b_121680, Value(function(w22986, "", 1, {c2_121681}, 2)), Value(0.0), s2_121682}; invoke(t298180, NM(664), SITE(201159), t298181, uint32_t(5)); }); });
}
// function 190318
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p_121699 = c[0]; Value w_121700 = c[1]; Value h4_121701 = c[2]; 
(void)({ const Value t298213[] = {p_121699, w_121700, h4_121701, made(SHAPE(3051), {Value(0.36)})}; call(G.FAR15_6623, undefined, t298213, uint32_t(4)); });
(void)({ const Value t298214[] = {p_121699, Value(1.5), Value((num(h4_121701) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6582, undefined, t298214, uint32_t(5)); });
(void)({ const Value t298215 = p_121699; ({ const Value t298216[] = {Value(1.2), Value(((num(h4_121701) * 0.36) - 0.24)), Value(function(w22992, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t298215, NM(664), SITE(201175), t298216, uint32_t(5)); }); });
return undefined;
}
// live 190773
Value w23094(const Call& c) { Globals& G = *now_; (void)c;     Value p_122019 = c[0]; Value t_122020 = c[1]; Value q3_122021 = c[2]; 
bool laugh_122022 = (equal(get(q3_122021, NM(1128), SITE(201540)), TX(3230)) && less(({ const Value t298990[] = {q3_122021, t_122020}; call(G.now3_6621, undefined, t298990, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t298995 = (num(({ const Value t298991[] = {q3_122021, Value(1.25)}; call(G.pit2_6619, undefined, t298991, uint32_t(2)); })) - 0.06); f6766(p_122019, TX(3246), 0.62, Value(t298995), 1.25, made(SHAPE(3198), {t_122020, TX(1375), listed({Value(0.16), Value((-0.46))}), TX(4983), Value(function(w23095, "what", 1, {}, 2)), ({ const Value t298992 = q3_122021; ({ const Value t298993[] = {TX(3246), t_122020}; invoke(t298992, NM(2502), SITE(201541), t298993, uint32_t(2)); }); }), (truthy(({ const Value t298994 = get(q3_122021, NM(1128), SITE(201542)); !truthy(t298994) ? t298994 : Value(!laugh_122022); })) ? TX(3001) : TX(2)), (laugh_122022 ? TX(4956) : TX(4955)), Value(1.0)})); });
(void)({ const Value t298996[] = {p_122019, t_122020, Value(1.0), Value((num(get(q3_122021, NM(542), SITE(201543))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6568, undefined, t298996, uint32_t(6)); });
return undefined;
}
// laughnear 190961
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122134 = c[0]; 
return ({ const Value t299272[] = {Value(1.7), Value(0.0), Value(function(w23132, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5030), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23133, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299272, uint32_t(4)); });
}
// function 191038
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122197 = c[0]; 
(void)({ const Value t299391 = p2_122197; ({ const Value t299392[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18446), G.INK22_6571, Value(0.002), Value(0.0016)}; invoke(t299391, NM(61), SITE(201731), t299392, uint32_t(8)); }); });
(void)({ const Value t299393 = p2_122197; ({ const Value t299394[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18600), Value(0.002)}; invoke(t299393, NM(117), SITE(201732), t299394, uint32_t(3)); }); });
(void)({ const Value t299395 = p2_122197; ({ const Value t299396[] = {TX(18168), Value((-0.01)), Value(0.045), Value(0.06), TX(5696)}; invoke(t299395, NM(174), SITE(201733), t299396, uint32_t(5)); }); });
(void)({ const Value t299397[] = {p2_122197, TX(18601), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1840)}; call(G.hand5_6615, undefined, t299397, uint32_t(6)); });
(void)({ const Value t299398 = p2_122197; ({ const Value t299399[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1840), Value(0.003)}; invoke(t299398, NM(117), SITE(201734), t299399, uint32_t(3)); }); });
return undefined;
}
// function 191584
Value w23244(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122445 = c.fn->held_()[0];  Value w_122454 = c[0]; 
return glue({TX(14157), ({ const Value t300258[] = {element(w_122454, 0.0)}; call(G.clock6_6647, undefined, t300258, uint32_t(1)); }), TX(18678), ({ const Value t300259[] = {({ const Value t300260[] = {element(w_122454, 1.0)}; call(G.ours2_5725, undefined, t300260, uint32_t(1)); })}; call(h4_122445, undefined, t300259, uint32_t(1)); })});
}
// steeple 191699
Value w23265(const Call& c) { (void)c;     Value p_122560 = c[0]; Value a2_122561 = c[1]; Value y_122562 = c[2]; Value s2_122563 = c[3]; Value t300473 = c[4]; if (t300473.undef()) t300473 = Value(object()); Value o_122564 = t300473; 
(void)({ const Value t300474 = p_122560; ({ const Value t300475[] = {Value((num(a2_122561) - (0.17 * num(s2_122563)))), y_122562, Value((0.34 * num(s2_122563))), Value((1.0 * num(s2_122563))), ({ const Value t300476 = get(o_122564, NM(621), SITE(202768)); truthy(t300476) ? t300476 : TX(16968); }), TX(18732), Value(0.01)}; invoke(t300474, NM(61), SITE(202769), t300475, uint32_t(7)); }); });
(void)({ const Value t300477 = p_122560; ({ const Value t300478[] = {listed({listed({Value((num(a2_122561) - (0.22 * num(s2_122563)))), add(y_122562, Value((1.0 * num(s2_122563))))}), listed({add(a2_122561, Value((0.22 * num(s2_122563)))), add(y_122562, Value((1.0 * num(s2_122563))))}), listed({a2_122561, add(y_122562, Value((1.75 * num(s2_122563))))})}), ({ const Value t300479 = get(o_122564, NM(565), SITE(202770)); truthy(t300479) ? t300479 : TX(18738); }), TX(18739), Value(0.01)}; invoke(t300477, NM(124), SITE(202771), t300478, uint32_t(4)); }); });
(void)({ const Value t300480 = p_122560; ({ const Value t300481[] = {Value((num(a2_122561) - (0.07 * num(s2_122563)))), add(y_122562, Value((0.68 * num(s2_122563)))), Value((0.14 * num(s2_122563))), Value((0.2 * num(s2_122563))), TX(18740), Value(0.0)}; invoke(t300480, NM(61), SITE(202772), t300481, uint32_t(6)); }); });
(void)({ const Value t300482 = p_122560; ({ const Value t300483[] = {listed({listed({a2_122561, add(y_122562, Value((1.75 * num(s2_122563))))}), listed({a2_122561, add(y_122562, Value((1.95 * num(s2_122563))))})}), TX(4160), Value((0.02 * num(s2_122563)))}; invoke(t300482, NM(117), SITE(202773), t300483, uint32_t(3)); }); });
(void)({ const Value t300484 = p_122560; ({ const Value t300485[] = {listed({listed({Value((num(a2_122561) - (0.05 * num(s2_122563)))), add(y_122562, Value((1.87 * num(s2_122563))))}), listed({add(a2_122561, Value((0.05 * num(s2_122563)))), add(y_122562, Value((1.87 * num(s2_122563))))})}), TX(4160), Value((0.02 * num(s2_122563)))}; invoke(t300484, NM(117), SITE(202774), t300485, uint32_t(3)); }); });
return undefined;
}
// back 191759
Value w23271(const Call& c) { (void)c;     Value p_122593 = c[0]; Value w_122594 = c[1]; Value h4_122595 = c[2]; Value o_122596 = c[3]; 
(void)({ const Value t300557 = p_122593; ({ const Value t300558[] = {Value((-0.1)), Value(0.4), add(w_122594, Value(0.2)), Value(0.72), ({ const Value t300559 = p_122593; ({ const Value t300560[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18761)}), listed({Value(1.0), TX(18762)})}; invoke(t300559, NM(127), SITE(202800), t300560, uint32_t(6)); }); }), Value(0.0)}; invoke(t300557, NM(61), SITE(202801), t300558, uint32_t(6)); }); });
for (Walk t300561(listed({listed({Value((num(w_122594) * 0.98)), Value(0.8), Value(1.5), TX(18763)}), listed({Value((num(w_122594) * 0.5)), Value(0.55), Value(1.25), TX(18763)}), listed({Value((num(w_122594) * 0.36)), Value(0.5), Value(1.75), TX(18764)}), listed({Value((num(w_122594) * 0.68)), Value(0.7), Value(2.0), TX(18765)}), listed({Value((num(w_122594) * 0.88)), Value(0.45), Value(1.5), TX(18764)})})); t300561.next();) { const Value t300562 = listOf(t300561.now()); Value a2_122597 = element(t300562, 0.0); Value r4_122598 = element(t300562, 1.0); Value t_122599 = element(t300562, 2.0); Value c2_122600 = element(t300562, 3.0);
{
(void)({ const Value t300563 = p_122593; ({ const Value t300564[] = {glue({TX(89), Value((num(a2_122597) - num(r4_122598))), TX(18766), Value((num(a2_122597) - (num(r4_122598) * 0.95))), TX(67), Value((0.9 + (num(t_122599) * 0.7))), TX(67), Value((num(a2_122597) - (num(r4_122598) * 0.4))), TX(67), Value((0.95 + (num(t_122599) * 0.92))), TX(393), add(a2_122597, Value((num(r4_122598) * 0.1))), TX(67), add(Value(1.0), t_122599), TX(67), add(a2_122597, Value((num(r4_122598) * 0.5))), TX(67), Value((0.9 + (num(t_122599) * 0.82))), TX(393), add(a2_122597, Value((num(r4_122598) * 0.95))), TX(67), Value((0.9 + (num(t_122599) * 0.5))), TX(67), add(a2_122597, r4_122598), TX(18767)}), c2_122600, Value(0.0)}; invoke(t300563, NM(550), SITE(202802), t300564, uint32_t(3)); }); });
(void)({ const Value t300565 = p_122593; ({ const Value t300566[] = {glue({TX(89), add(a2_122597, Value((num(r4_122598) * 0.1))), TX(18766), add(a2_122597, Value((num(r4_122598) * 0.3))), TX(67), Value((0.9 + (num(t_122599) * 0.5))), TX(67), add(a2_122597, Value((num(r4_122598) * 0.5))), TX(67), Value((0.9 + (num(t_122599) * 0.82))), TX(393), add(a2_122597, Value((num(r4_122598) * 0.95))), TX(67), Value((0.9 + (num(t_122599) * 0.5))), TX(67), add(a2_122597, r4_122598), TX(18767)}), TX(18768), Value(0.0)}; invoke(t300565, NM(550), SITE(202803), t300566, uint32_t(3)); }); });
(void)({ const Value t300567 = p_122593; ({ const Value t300568[] = {Value((num(a2_122597) - num(r4_122598))), Value(0.9), Value((2.0 * num(r4_122598))), Value(0.06), TX(18769), Value(0.0)}; invoke(t300567, NM(61), SITE(202804), t300568, uint32_t(6)); }); });
}
}
(void)({ const Value t300569 = p_122593; ({ const Value t300570[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18770), TX(18771), Value(0.012)}; invoke(t300569, NM(61), SITE(202805), t300570, uint32_t(7)); }); });
return undefined;
}
// function 192074
Value w23339(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122805 = c.fn->held_()[0]; const Value a2_122807 = c.fn->held_()[1];  Value p2_122808 = c[0]; 
return ({ const Value t300993[] = {p2_122808, v_122805, Value(0.0), Value(1.0), made(SHAPE(3232), {Value(true), Value((num(a2_122807) * 3.0))}), Value(0.0001)}; call(G.auto_6530, undefined, t300993, uint32_t(6)); });
}
// function 192662
Value w23436(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_122997 = c.fn->held_()[0];   
if (({ Value t301771 = get(self, NM(220), SITE(203633)); equal(t301771, get(own9_122997, NM(80), SITE(203634))); })) {
{
(void)({ const Value t301772 = self; invoke(t301772, NM(2334), SITE(203635), nullptr, uint32_t(0)); });
(void)({ const Value t301773 = self; ({ const Value t301774[] = {listed({TX(3177), get(own9_122997, NM(80), SITE(203636))})}; invoke(t301773, NM(1131), SITE(203637), t301774, uint32_t(1)); }); });
}
}
return undefined;
}
// purse 192823
Value w23453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123036 = get(self, NM(103), SITE(203905));
return glue({TX(18910), (less(get(s2_123036, NM(2105), SITE(203906)), Value(0.0), 0) ? TX(18879) : TX(2)), TX(5095), ({ const Value t301965[] = {get(s2_123036, NM(2105), SITE(203907))}; call(G.__2_6719, undefined, t301965, uint32_t(1)); }), TX(18911), get(s2_123036, NM(2172), SITE(203908)), TX(18912), ({ const Value t301968 = ({ const Value t301966 = global(NM(122), SITE(203909)); ({ const Value t301967[] = {made(SHAPE(6), {Value(G.EVENINGS_5700)}), Value(function(w23454, "", 2, {s2_123036}, 2))}; invoke(t301966, NM(123), SITE(203910), t301967, uint32_t(2)); }); }); ({ const Value t301969[] = {TX(2)}; invoke(t301968, NM(17), SITE(203911), t301969, uint32_t(1)); }); }), TX(18913)});
}
// function 194135
Value w23700(const Call& c) { (void)c;   Box* id_123511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_123509 = c.fn->held_()[1]; const Value n3_123523 = c.fn->held_()[2]; Box* gone2_123513 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_123510 = c.fn->held_()[4]; const Value el2_123506 = c.fn->held_()[5]; const Value up6_123508 = c.fn->held_()[6];  Value e_123524 = c[0]; 
if (({ Value t303776 = get(e_123524, NM(2563), SITE(205663)); equal(t303776, id_123511->v); })) {
{
if (truthy(({ const Value t303779 = ({ const Value t303778 = ({ const Value t303777 = out10_123509; !truthy(t303777) ? t303777 : Value(equal(n3_123523, TX(5109))); }); !truthy(t303778) ? t303778 : Value(!truthy(gone2_123513->v)); }); !truthy(t303779) ? t303779 : call(can5_123510, undefined, nullptr, uint32_t(0)); }))) {
(void)f23696(true, gone2_123513, el2_123506, out10_123509);
}
(void)(id_123511->v = null);
(void)({ const Value t303780 = get(el2_123506, NM(18), SITE(205664)); ({ const Value t303781[] = {TX(3231)}; invoke(t303780, NM(2581), SITE(205665), t303781, uint32_t(1)); }); });
if (!truthy(gone2_123513->v)) {
(void)({ Value t303783; t303783 = ({ const Value t303784 = up6_123508; if (t303784.none()) goto L303782; call(t303784, undefined, nullptr, uint32_t(0)); }); L303782: t303783; });
}
}
}
return undefined;
}
// walk5 194647
Value w23773(const Call& c) { Globals& G = *now_; (void)c;     Value v_123596 = c[0]; 
(void)({ const Value t304204[] = {G.backT_6923}; call(global(NM(1327), SITE(206085)), undefined, t304204, uint32_t(1)); });
if (truthy(v_123596)) {
{
(void)(G.backAt_6922 = ({ const Value t304205 = global(NM(218), SITE(206086)); invoke(t304205, NM(219), SITE(206087), nullptr, uint32_t(0)); }));
(void)({ const Value t304206[] = {Value(true)}; call(G.walks_6925, undefined, t304206, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6921)) {
(void)(G.backT_6923 = ({ const Value t304207[] = {Value(function(w23774, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t304210 = ({ double t304209 = G.STEP19_6924; (t304209 - num(({ const Value t304208 = global(NM(218), SITE(206089)); invoke(t304208, NM(219), SITE(206090), nullptr, uint32_t(0)); }))); }); add(Value(t304210), G.backAt_6922); }))))}; call(global(NM(223), SITE(206088)), undefined, t304207, uint32_t(2)); }));
}
}
return undefined;
}
// function 195276
Value w23924(const Call& c) { Globals& G = *now_; (void)c;     Value k_123799 = c[0]; 
return ({ const Value t305002[] = {add(TX(19533), k_123799), (equal(k_123799, TX(1564)) ? TX(19534) : TX(19535)), listed({listed({Value(0.0), TX(19297)}), listed({Value((truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(19298)})}), Value((truthy(({ const Value t305003[] = {k_123799}; call(G.lively_327, undefined, t305003, uint32_t(1)); })) ? (truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_123799, TX(1564)) ? TX(19536) : TX(19537))}; call(G.ask_7005, undefined, t305002, uint32_t(5)); });
}
// function 196605
Value w24195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306364 = G.tour_7077; ({ const Value t306365[] = {TX(1396), Value(0.0)}; invoke(t306364, NM(761), SITE(207911), t306365, uint32_t(2)); }); });
}
// function 197829
Value w24273(const Call& c) { (void)c;     Value r4_124185 = c[0]; 
return ({ const Value t306822[] = {r4_124185, Value(0.0)}; call(global(NM(223), SITE(208362)), undefined, t306822, uint32_t(2)); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)f71, "loads.js:42 n3"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f407, "townfolk.js:67 leg3"},
{(const void*)f411, "form.js:11 line3"},
{(const void*)f439, "shadows.js:40 hull3"},
{(const void*)w456, "mould.js:31 wire2"},
{(const void*)w469, "mould.js:38 rect"},
{(const void*)w491, "germanykit.js:18 dimBox"},
{(const void*)f644, "germanyland.js:141 heartIn"},
{(const void*)w809, "road.js:206 function"},
{(const void*)f855, "roadcars.js:75 at19"},
{(const void*)f860, "roadcars.js:89 shine2"},
{(const void*)w1042, "figure.js:214 pad"},
{(const void*)f1225, "roadstop.js:16 trace5"},
{(const void*)w1273, "restplace.js:25 function"},
{(const void*)w1289, "restplace.js:43 function"},
{(const void*)g1495, "stationlocal.js:152 function"}, {(const void*)w1495, "stationlocal.js:152 function"},
{(const void*)w1503, "stationlocal.js:161 function"},
{(const void*)w1659, "stationwild.js:64 function"},
{(const void*)w1695, "stationrest.js:54 function"},
{(const void*)g1703, "stationrest.js:58 function"}, {(const void*)w1703, "stationrest.js:58 function"},
{(const void*)f1754, "stationmoonrest.js:13 R6"},
{(const void*)g1758, "stationmoonrest.js:17 function"}, {(const void*)w1758, "stationmoonrest.js:17 function"},
{(const void*)g1780, "stationmoonrest.js:37 function"}, {(const void*)w1780, "stationmoonrest.js:37 function"},
{(const void*)w1826, "stationmoon.js:16 function"},
{(const void*)w1834, "stationmoon.js:17 function"},
{(const void*)w1917, "stationlife.js:236 function"},
{(const void*)f1932, "africabeasts.js:98 trunk3"},
{(const void*)w1965, "cloudpaint.js:119 function"},
{(const void*)f2013, "weather.js:240 liveAt"},
{(const void*)f2074, "roadcut.js:21 pt"},
{(const void*)w2111, "roaddust.js:10 verge2"},
{(const void*)w2116, "roadpaint.js:17 function"},
{(const void*)f2154, "roadpaint.js:63 solid3"},
{(const void*)f2252, "lightview.js:28 cone"},
{(const void*)f2262, "roadview.js:247 clouds2"},
{(const void*)w2354, "roadview.js:488 function"},
{(const void*)f2355, "roadview.js:489 strip6"},
{(const void*)f2386, "roadview.js:554 body3"},
{(const void*)f2503, "roadview.js:759 base11"},
{(const void*)f2505, "roadview.js:765 run9"},
{(const void*)f2528, "roadview.js:825 veh"}, {(const void*)w2528, "roadview.js:825 veh"},
{(const void*)w2568, "roadview.js:895 function"},
{(const void*)w2810, "nevadaview.js:320 function"},
{(const void*)f2992, "africalittles.js:106 Q6"}, {(const void*)w2992, "africalittles.js:106 Q6"},
{(const void*)w2996, "africalittles.js:107 function"},
{(const void*)w3071, "africamarket.js:90 function"},
{(const void*)f3116, "asiaview.js:177 r4"},
{(const void*)f3190, "asiaplaces.js:110 shops"},
{(const void*)f3224, "africaplaces.js:62 either3"},
{(const void*)f3253, "africaplaces.js:196 herder"},
{(const void*)f3254, "africaplaces.js:197 robed"},
{(const void*)w3290, "floridaview.js:304 function"},
{(const void*)f3391, "moonlock.js:80 lockSounds"}, {(const void*)w3391, "moonlock.js:80 lockSounds"},
{(const void*)w3499, "mooncity.js:125 function"},
{(const void*)w3597, "mooncity.js:247 PX"},
{(const void*)w3652, "moonlockview.js:89 function"},
{(const void*)f3721, "dreamview.js:97 dishOn"},
{(const void*)f3816, "japantokyo.js:92 shopfront2"},
{(const void*)w3869, "japantokyo.js:175 function"},
{(const void*)w3934, "japantowns.js:39 function"},
{(const void*)f4198, "gorge.js:12 lump"},
{(const void*)f4221, "gorge.js:62 things16"},
{(const void*)f4260, "sown.js:7 sown"},
{(const void*)f4273, "sown.js:38 r4"},
{(const void*)f4276, "sown.js:39 face7"},
{(const void*)w4323, "roofs.js:89 function"},
{(const void*)f4371, "portal.js:33 tone3"},
{(const void*)f4402, "borewall.js:30 glow4"},
{(const void*)w4436, "fans.js:60 function"},
{(const void*)f4459, "sites.js:317 stroke"},
{(const void*)f4548, "stop.js:41 H7"},
{(const void*)f4648, "form3.js:159 P32"},
{(const void*)f4692, "form3.js:174 flat12"},
{(const void*)w4795, "storypeople.js:16 function"},
{(const void*)w4796, "storypeople.js:21 kiosk"},
{(const void*)w4801, "storypeople.js:35 function"},
{(const void*)f4855, "meet.js:35 h4"},
{(const void*)w5063, "solid.js:19 function"},
{(const void*)f5080, "solid.js:39 tile2"},
{(const void*)f5092, "solid.js:45 wideH"}, {(const void*)w5092, "solid.js:45 wideH"},
{(const void*)w5138, "solid.js:73 f3"},
{(const void*)w5139, "solid.js:73 f3"},
{(const void*)w5233, "solid.js:145 function"},
{(const void*)w5246, "solid.js:154 function"},
{(const void*)w5280, "rows.js:10 function"},
{(const void*)f5320, "rear.js:52 bore"},
{(const void*)w5362, "crash.js:129 P15"},
{(const void*)w5543, "builder.js:28 function"},
{(const void*)f5653, "builder.js:135 shelfGroup"}, {(const void*)w5653, "builder.js:135 shelfGroup"},
{(const void*)w5757, "career.js:78 function"},
{(const void*)w5798, "career.js:365 ptip"},
{(const void*)w5818, "career.js:415 function"},
{(const void*)w5835, "career.js:441 function"},
{(const void*)f5837, "career.js:467 sponsorOffers"}, {(const void*)w5837, "career.js:467 sponsorOffers"},
{(const void*)f5890, "career.js:743 usual2"},
{(const void*)w5945, "career.js:892 function"},
{(const void*)w5963, "career.js:929 function"},
{(const void*)f6004, "shopcal.js:10 floor9"},
{(const void*)f6106, "shopunder.js:15 down3"},
{(const void*)f6231, "shopdrive.js:36 f3"},
{(const void*)w6576, "shopacts.js:56 function"},
{(const void*)w6595, "shopacts.js:84 function"},
{(const void*)w6639, "shopacts.js:177 function"},
{(const void*)w6659, "shopvoice.js:79 function"},
{(const void*)w6725, "shopbig.js:34 function"},
{(const void*)w6783, "storyart.js:153 live"},
{(const void*)w6837, "main.js:199 function"},
{(const void*)f6841, "main.js:223 set8"}, {(const void*)w6841, "main.js:223 set8"},
{(const void*)w6880, "main.js:573 function"},
{(const void*)w6915, "main.js:815 moved"},
{(const void*)w6968, "draw.js:45 fingerTime"},
{(const void*)w7069, "draw.js:254 function"},
{(const void*)w7106, "draw.js:305 function"},
{(const void*)w7168, "dials2.js:38 function"},
{(const void*)w7177, "dials2.js:60 back"},
{(const void*)f7190, "dials2.js:98 part3"},
{(const void*)w7301, "dials2.js:381 back"},
{(const void*)w7355, "dials.js:37 gone"},
{(const void*)w7376, "dials.js:81 box"},
{(const void*)w7624, "dials.js:528 draw"},
{(const void*)w7702, "clocks.js:121 function"},
{(const void*)w7752, "clocks.js:248 function"},
{(const void*)w7844, "ready.js:12 function"},
{(const void*)w7896, "motion.js:19 lively"},
{(const void*)w8079, "traffic.js:17 inside3"},
{(const void*)w8128, "traffic.js:141 lid"},
{(const void*)w8216, "traffic.js:294 function"},
{(const void*)w8227, "traffic.js:320 back"},
{(const void*)w8275, "traffic.js:421 lamps"},
{(const void*)w8289, "traffic.js:443 ustape"},
{(const void*)w8358, "traffic.js:559 rear"},
{(const void*)w8482, "eight.js:325 front"},
{(const void*)w8535, "carforms.js:381 ease2"},
{(const void*)w8625, "carart.js:1327 function"},
{(const void*)w8721, "young.js:35 tube4"},
{(const void*)w8731, "young.js:190 draw"},
{(const void*)w8820, "bikes.js:216 front"},
{(const void*)w8967, "icons.js:498 dash"},
{(const void*)f9012, "cars3.js:135 H7"},
{(const void*)w9028, "cars3.js:283 rear"},
{(const void*)w9090, "cars2.js:427 bonnet"},
{(const void*)w9149, "hoods.js:47 draw"},
{(const void*)w9169, "hoods.js:77 draw"},
{(const void*)w9312, "icons.js:34 door"},
{(const void*)w9381, "peoples.js:22 moneyAt"},
{(const void*)w9411, "form.js:22 row"},
{(const void*)w9415, "form.js:39 quadraticCurveTo"},
{(const void*)w9550, "water.js:41 pick"},
{(const void*)w9614, "germanyview.js:89 function"},
{(const void*)w9666, "germanydom.js:8 shape4"},
{(const void*)f9671, "germanydom.js:20 mat5"}, {(const void*)w9671, "germanydom.js:20 mat5"},
{(const void*)f9703, "germanydom.js:66 poly2"},
{(const void*)w9723, "pumproofs.js:12 german"},
{(const void*)w9733, "pumproofs.js:24 alps"},
{(const void*)w9740, "pumproofs.js:29 h"},
{(const void*)w9762, "pumproofs.js:40 function"},
{(const void*)w9882, "alpsview.js:84 waterfall"},
{(const void*)w9892, "alpsview.js:96 dam"},
{(const void*)w9905, "alpsview.js:132 marmots"},
{(const void*)w9927, "alpsview.js:154 villagers"},
{(const void*)w9928, "alpsview.js:155 skiers"},
{(const void*)w9944, "alpsview.js:171 anglers"},
{(const void*)w9998, "germanysights.js:104 needle"},
{(const void*)w10003, "germanysights.js:112 boathouses"},
{(const void*)w10005, "germanysights.js:114 manor"},
{(const void*)w10017, "germanysights.js:137 farmstead"},
{(const void*)w10109, "germanyland.js:164 r"},
{(const void*)w10200, "germanylittles.js:96 function"},
{(const void*)w10202, "germanylittles.js:101 plough"},
{(const void*)w10321, "roadcars.js:67 function"},
{(const void*)w10351, "roadhorn.js:18 side"},
{(const void*)w10395, "roadfast.js:24 function"},
{(const void*)w10430, "roadfast.js:81 drop4"},
{(const void*)w10491, "roadsolid.js:62 function"},
{(const void*)w10501, "roadroom.js:19 nose"},
{(const void*)w10556, "roadhand.js:61 road"},
{(const void*)f10792, "roadage.js:92 lanes2"},
{(const void*)w10870, "figure.js:22 thumb"},
{(const void*)w10965, "figure.js:118 balance"},
{(const void*)w10984, "figure.js:138 listen"},
{(const void*)w11071, "roadside.js:55 on"},
{(const void*)w11117, "roadyard.js:59 need"},
{(const void*)w11188, "stationkinds.js:47 function"},
{(const void*)w11213, "stationkinds.js:129 function"},
{(const void*)w11221, "roadstop.js:11 laneZ"},
{(const void*)w11255, "roadstop.js:132 function"},
{(const void*)w11397, "stationplays.js:98 function"},
{(const void*)g11400, "stationplays.js:99 function"}, {(const void*)w11400, "stationplays.js:99 function"},
{(const void*)w11496, "stationlife.js:80 function"},
{(const void*)w11572, "stationlife.js:176 pick"},
{(const void*)w11635, "stationlife.js:247 poly"},
{(const void*)w11704, "stationlife.js:267 ice"},
{(const void*)w11833, "shopthings.js:1 wheel"},
{(const void*)w11843, "cloudpaint.js:19 wo"},
{(const void*)w11887, "cloudpaint.js:186 function"},
{(const void*)w11889, "cloudpaint.js:188 function"},
{(const void*)w11908, "clouds.js:79 function"},
{(const void*)w12053, "wild.js:93 function"},
{(const void*)w12124, "weatherview.js:89 function"},
{(const void*)w12193, "shopthings.js:68 fires"},
{(const void*)w12302, "shopwrecks.js:102 function"},
{(const void*)w12345, "roaddust.js:6 dice4"},
{(const void*)w12421, "light.js:157 limitMag"},
{(const void*)w12455, "roadview.js:75 solid"},
{(const void*)w12485, "roadview.js:141 pine"},
{(const void*)w12523, "alpssights.js:8 wake3"},
{(const void*)f12549, "alpssights.js:46 way4"},
{(const void*)w12602, "alpsvillage.js:16 draw"},
{(const void*)w12753, "alpslittles.js:51 milkbench"},
{(const void*)w12781, "alps.js:15 firs"},
{(const void*)w12840, "nevadaview.js:40 cushion"},
{(const void*)w12867, "nevadaview.js:162 function"},
{(const void*)w13053, "nevadaregions.js:6 dusk3"},
{(const void*)w13064, "nevadaregions.js:17 species"},
{(const void*)w13137, "nevadasights.js:40 adobe"},
{(const void*)w13148, "nevadasights.js:49 function"},
{(const void*)w13377, "nevadalittles.js:155 ranger"},
{(const void*)w13394, "nevadalittles.js:175 horses"},
{(const void*)w13474, "nevada.js:4 dryDay"},
{(const void*)w13637, "africalittles.js:68 goats"},
{(const void*)w13664, "africalittles.js:93 angler"},
{(const void*)w13887, "asiaview.js:19 tube6"},
{(const void*)w13888, "asiaview.js:19 function"},
{(const void*)w14086, "asiaplaces.js:22 coneAt"},
{(const void*)f14139, "asiaplaces.js:197 step5"},
{(const void*)w14148, "asiaplaces.js:206 kampung"},
{(const void*)w14171, "asiaplaces.js:237 tapper"},
{(const void*)w14277, "africaplaces.js:188 function"},
{(const void*)w14588, "floridaview.js:184 function"},
{(const void*)w14617, "floridaview.js:222 parasol2"},
{(const void*)w14692, "floridaview.js:352 shop"},
{(const void*)w14705, "floridaplaces.js:9 day13"},
{(const void*)f14769, "floridaplaces.js:181 f3"},
{(const void*)w14771, "floridaplaces.js:185 oysterdock"},
{(const void*)f14829, "floridaplaces.js:238 ring7"},
{(const void*)w14865, "floridaplaces.js:278 function"},
{(const void*)w14976, "florida.js:153 function"},
{(const void*)w15077, "moontown.js:9 function"},
{(const void*)w15090, "moontown.js:30 old"},
{(const void*)w15123, "moontown.js:67 shed"},
{(const void*)w15124, "moontown.js:67 function"},
{(const void*)w15185, "mooncity.js:15 roof"},
{(const void*)w15311, "moonsights.js:15 printer"},
{(const void*)w15431, "dreamview.js:161 suitrack"},
{(const void*)w15455, "dream.js:69 function"},
{(const void*)w15486, "japankit.js:42 eve3"},
{(const void*)w15529, "japankit.js:105 function"},
{(const void*)w15741, "japanlittles.js:40 bump2"},
{(const void*)w15793, "japanlittles.js:92 policebox"},
{(const void*)w15888, "japan.js:5 f3"},
{(const void*)w15895, "japan.js:13 high3"},
{(const void*)w15900, "japan.js:21 knolls2"},
{(const void*)w15969, "stamps.js:11 function"},
{(const void*)w15983, "stamps.js:24 hue3"},
{(const void*)w16136, "roofs.js:122 family"},
{(const void*)w16152, "rails.js:9 constructor"},
{(const void*)w16153, "rails.js:11 near"},
{(const void*)w16157, "rails.js:15 function"},
{(const void*)w16160, "rails.js:19 function"},
{(const void*)w16254, "sites.js:67 write"},
{(const void*)w16395, "canyon.js:13 rimAt"},
{(const void*)w16408, "stop.js:16 function"},
{(const void*)w16462, "moon.js:21 constructor"},
{(const void*)f16489, "moon.js:51 line10"}, {(const void*)w16489, "moon.js:51 line10"},
{(const void*)w16512, "moon.js:74 function"},
{(const void*)w16516, "moon.js:74 function"},
{(const void*)w16564, "moon.js:116 function"},
{(const void*)f16646, "moon.js:159 A3"},
{(const void*)f16666, "moon.js:166 P15"},
{(const void*)w16701, "moon.js:211 function"},
{(const void*)f16705, "moon.js:217 one11"},
{(const void*)w16853, "meet.js:76 function"},
{(const void*)w16959, "scene.js:147 floor"},
{(const void*)w16960, "scene.js:149 water"},
{(const void*)w16977, "scene.js:175 function"},
{(const void*)w16982, "scene.js:185 function"},
{(const void*)w17140, "scene.js:316 function"},
{(const void*)w17310, "pen.js:49 plate"},
{(const void*)w17341, "out.js:17 weld"},
{(const void*)w17386, "out.js:71 outOf"},
{(const void*)w17531, "folk.js:7 drop"},
{(const void*)w17626, "fall.js:38 function"},
{(const void*)w17749, "view.js:166 lamps_"},
{(const void*)w17830, "glass.js:17 cell"},
{(const void*)w18019, "scene.js:576 fold"},
{(const void*)f18024, "scene.js:596 Y"},
{(const void*)w18050, "scene.js:649 front"},
{(const void*)f18172, "strip.js:46 X"}, {(const void*)w18172, "strip.js:46 X"},
{(const void*)w18230, "profile.js:14 function"},
{(const void*)w18262, "garage.js:43 car"},
{(const void*)w18310, "together.js:6 friend"},
{(const void*)w18404, "rivals.js:105 aside"},
{(const void*)w18417, "courses.js:44 grid"},
{(const void*)w18612, "surroundlife.js:22 function"},
{(const void*)w18669, "surroundlife.js:82 function"},
{(const void*)w18747, "surroundlife.js:164 function"},
{(const void*)w18796, "surroundlife.js:206 run6"},
{(const void*)w18814, "surroundlife.js:211 function"},
{(const void*)w18892, "surround.js:105 function"},
{(const void*)w18912, "surround.js:126 function"},
{(const void*)w19003, "surround.js:228 function"},
{(const void*)w19014, "surround.js:245 scare"},
{(const void*)w19114, "station.js:153 function"},
{(const void*)w19130, "station.js:177 ground"},
{(const void*)w19169, "radio.js:31 turn"},
{(const void*)w19222, "announcer.js:64 function"},
{(const void*)f19313, "stage.js:45 go4"},
{(const void*)w19344, "stage.js:119 function"},
{(const void*)f19354, "stage.js:143 tube8"},
{(const void*)w19584, "roadaid.js:107 clear"},
{(const void*)w19600, "heard.js:14 leave"},
{(const void*)w19785, "tour.js:285 function"},
{(const void*)w19788, "tour.js:291 function"},
{(const void*)w19898, "pad.js:31 get"},
{(const void*)w20056, "story.js:79 ask"},
{(const void*)w20077, "story.js:115 tease"},
{(const void*)w20131, "story.js:221 then"},
{(const void*)w20333, "career.js:21 bell4"},
{(const void*)w20374, "career.js:191 function"},
{(const void*)f20407, "career.js:242 mid6"},
{(const void*)w20416, "career.js:248 ready6"},
{(const void*)w20432, "career.js:299 function"},
{(const void*)w20438, "career.js:302 hornsFor"},
{(const void*)w20452, "career.js:321 function"},
{(const void*)w20498, "career.js:466 classFor"},
{(const void*)w20552, "career.js:500 ok"},
{(const void*)w20589, "career.js:550 shift"},
{(const void*)w20701, "career.js:654 loanSizes"},
{(const void*)w20719, "career.js:709 tripFuel"},
{(const void*)w20892, "career.js:1055 table"},
{(const void*)w21002, "shoprudy.js:1 plan"},
{(const void*)w21041, "shoprudy.js:71 function"},
{(const void*)w21082, "shopmarta.js:32 function"},
{(const void*)w21173, "shopunder.js:23 function"},
{(const void*)w21175, "shopollie.js:5 S35"},
{(const void*)w21356, "shopdrive.js:1 HIGH"},
{(const void*)w21432, "shophome.js:30 function"},
{(const void*)w21895, "shopsound.js:31 function"},
{(const void*)w21916, "shopsound.js:58 function"},
{(const void*)w21964, "shop.js:57 function"},
{(const void*)w21989, "shop.js:86 function"},
{(const void*)w21994, "shop.js:92 function"},
{(const void*)w22007, "shop.js:101 still"},
{(const void*)w22029, "shop.js:117 function"},
{(const void*)w22222, "firstplaces.js:61 box"},
{(const void*)w22286, "firstplaces.js:162 function"},
{(const void*)w22304, "firstevening.js:40 function"},
{(const void*)w22410, "tin.js:12 function"},
{(const void*)w22576, "weekcard.js:95 function"},
{(const void*)w22581, "weekcard.js:98 live"},
{(const void*)w22586, "weekcard.js:102 live"},
{(const void*)w22653, "weekcard.js:146 function"},
{(const void*)w22720, "weekcard.js:190 live"},
{(const void*)w22742, "weekcard.js:210 function"},
{(const void*)w22793, "storyart.js:57 function"},
{(const void*)w22833, "storyart.js:91 function"},
{(const void*)w22854, "storyart.js:98 back"},
{(const void*)w22891, "storyart.js:119 back"},
{(const void*)w22985, "storyart.js:169 MUG"},
{(const void*)w22991, "storyart.js:174 function"},
{(const void*)w23094, "storyart.js:210 live"},
{(const void*)w23131, "storyart.js:224 laughnear"},
{(const void*)w23151, "storyart.js:230 function"},
{(const void*)w23244, "roadpages.js:42 function"},
{(const void*)w23265, "roadcards.js:29 steeple"},
{(const void*)w23271, "roadcards.js:36 back"},
{(const void*)w23339, "roadcards.js:83 function"},
{(const void*)w23436, "careerview.js:115 function"},
{(const void*)w23453, "careerview.js:143 purse"},
{(const void*)w23700, "main.js:236 function"},
{(const void*)w23773, "main.js:303 walk5"},
{(const void*)w23924, "main.js:434 function"},
{(const void*)w24195, "main.js:640 function"},
{(const void*)w24273, "dyno.worker.js:8 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
