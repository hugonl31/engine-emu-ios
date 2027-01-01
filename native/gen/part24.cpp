#include "game.hpp"
// function 9509
Value w43(const Call& c) { (void)c;   const Value keep4_8953 = c.fn->held_()[0];  Value __8968 = c[0]; Value i_8969 = c[1]; 
return element(keep4_8953, i_8969);
}
// function 10896
Value w81(const Call& c) { (void)c;     Value v_9240 = c[0]; 
return Value((num(v_9240) * 0.85));
}
// function 10918
Value w83(const Call& c) { (void)c;     Value v_9245 = c[0]; 
return Value((num(v_9245) * 0.85));
}
// D11 19919
Value f210(Value q2_10133, double ca_10126, double sa_10127) { 
return listed({Value(({ double t2901 = (num(element(q2_10133, 0.0)) * ca_10126); (t2901 - (num(element(q2_10133, 1.0)) * sa_10127)); })), Value(({ double t2902 = (num(element(q2_10133, 0.0)) * sa_10127); (t2902 + (num(element(q2_10133, 1.0)) * ca_10126)); })), element(q2_10133, 2.0)});
}
// limb 23853
Value f277(Value s2_10635) { Globals& G = *now_; 
Value P15_10636 = ({ const Value t3840 = ({ const Value t3838 = s2_10635; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10637 = lengthOf(P15_10636, SITE(1967)); Value q2_10638 = Value(array()); Value p_10640 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10645 = 0.0;
for (; ({ double t3843 = i_10645; (t3843 < (num(n3_10637) - 1.0)); }); (i_10645 = (i_10645 + 1.0))) {
{ double k_10646 = 0.0;
for (; (k_10646 < 8.0); (k_10646 = (k_10646 + 1.0))) {
{
double t_10647 = (k_10646 / 8.0); Value a2_10648 = f278((i_10645 - 1.0), P15_10636, n3_10637); Value b_10649 = f278(i_10645, P15_10636, n3_10637); Value c2_10650 = f278((i_10645 + 1.0), P15_10636, n3_10637); Value d_10651 = f278((i_10645 + 2.0), P15_10636, n3_10637);
(void)({ const Value t3845 = q2_10638; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10649, c2_10650, a2_10648, Value(t_10647), d_10651}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10638; ({ const Value t3850[] = {element(P15_10636, (num(n3_10637) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10642 = (num(lengthOf(q2_10638, SITE(1972))) - 1.0); double H7_10643 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10638; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10640, Value(H7_10643), q2_10638}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10640; ({ const Value t3854[] = {element(element(q2_10638, e_10642), 0.0), element(element(q2_10638, e_10642), 1.0), element(element(q2_10638, e_10642), 2.0), Value((f280(Value(e_10642), q2_10638) + H7_10643)), Value((f280(Value(e_10642), q2_10638) - H7_10643)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10660 = e_10642;
for (; (i_10660 >= 0.0); (i_10660 = (i_10660 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10638, i_10660)); Value x_10661 = element(t3856, 0.0); Value y_10662 = element(t3856, 1.0); Value r4_10663 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10640; ({ const Value t3858[] = {add(x_10661, Value((num(r4_10663) * std::cos((f280(Value(i_10660), q2_10638) - H7_10643))))), add(y_10662, Value((num(r4_10663) * std::sin((f280(Value(i_10660), q2_10638) - H7_10643)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10640; ({ const Value t3860[] = {element(element(q2_10638, 0.0), 0.0), element(element(q2_10638, 0.0), 1.0), element(element(q2_10638, 0.0), 2.0), Value((f280(Value(0.0), q2_10638) - H7_10643)), Value((f280(Value(0.0), q2_10638) + H7_10643)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10640; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10640;
}
// function 23927
Value w294(const Call& c) { (void)c;     Value p_10705 = c[0]; 
return element(p_10705, 1.0);
}
// disc2 38024
Value f405(Value x_11448, Value y_11449, double rx_11450, double ry_11451, Value col_11452, Value L5_11431) { 
return ({ const Value t6162 = L5_11431; ({ const Value t6163[] = {listed({Value(1.0), listed({x_11448, y_11449, Value(rx_11450), Value(ry_11451)}), Value(0.0), col_11452})}; invoke(t6162, NM(2), SITE(3824), t6163, uint32_t(1)); }); });
}
// u 39180
double f429(Value x_11605, double a3_11606, double b_11607) { 
double t_11608 = Jmax(0.0, Jmin(1.0, ((num(x_11605) - a3_11606) / (b_11607 - a3_11606))));
return ((t_11608 * t_11608) * (3.0 - (2.0 * t_11608)));
}
// art 39611
Value f477(Value K2_11882, Value T6_11883, Value o_11884) { Globals& G = *now_; if (missing(o_11884)) o_11884 = Value(object()); 
Box* ox_11902 = box();
Box* P15_11903 = box();
const Value t6715 = K2_11882; needObject(t6715); Value c2_11885 = get(t6715, NM(186), SITE(4196)); Value css12_11886 = get(t6715, NM(555), SITE(4197)); Value mixc18_11887 = get(t6715, NM(556), SITE(4198)); Value L5_11888 = get(t6715, NM(207), SITE(4199)); bool small11_11889 = !!truthy(get(T6_11883, NM(81), SITE(4200))); double m3_11890 = ({ Value t6717 = get(T6_11883, NM(302), SITE(4201)); (num(t6717) * num(({ const Value t6716 = get(o_11884, NM(127), SITE(4202)); truthy(t6716) ? t6716 : Value(1.0); }))); }); Value dir_11891 = ({ const Value t6718 = get(o_11884, NM(370), SITE(4203)); truthy(t6718) ? t6718 : Value(1.0); }); Value x_11892 = ({ Value t6720 = (small11_11889 ? get(T6_11883, NM(7), SITE(4204)) : get(T6_11883, NM(477), SITE(4205))); add(t6720, Value(((num(({ const Value t6719 = get(o_11884, NM(557), SITE(4206)); truthy(t6719) ? t6719 : Value(0.0); })) * m3_11890) * num(dir_11891)))); }); double y_11893 = ({ Value t6722 = get(T6_11883, NM(8), SITE(4207)); (num(t6722) - (num(({ const Value t6721 = get(o_11884, NM(558), SITE(4208)); truthy(t6721) ? t6721 : Value(0.0); })) * m3_11890)); }); Value ink2_11894 = ({ const Value t6723 = get(T6_11883, NM(49), SITE(4209)); truthy(t6723) ? t6723 : get(T6_11883, NM(190), SITE(4210)); }); Value mat5_11895 = (small11_11889 ? get(T6_11883, NM(204), SITE(4211)) : get(T6_11883, NM(559), SITE(4212))); Value X_11896 = Value(function(w478, "X", 1, {x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891}, 2)); Value Y_11897 = Value(function(w479, "Y", 1, {Value(y_11893), Value(m3_11890)}, 2)); double w0_11898 = ((m3_11890 > 2.5) ? 1.0 : 0.7); bool edge7_11899 = (m3_11890 > 0.5); Value snow2_11900 = ({ const Value t6724[] = {K2_11882}; call(G.snowOn_1162, undefined, t6724, uint32_t(1)); }); Value col_11901 = Value(function(w480, "col", 1, {mat5_11895}, 2));
ox_11902->v = Value(0.0);
P15_11903->v = made(SHAPE(72), {Value(m3_11890), X_11896, Y_11897, dir_11891, col_11901, Value(function(w481, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11902), 0)}, 0)), ({ const Value t6725[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11895, undefined, t6725, uint32_t(1)); }), snow2_11900, get(T6_11883, NM(61), SITE(4213)), c2_11885, Value(function(w482, "path", 1, {c2_11885, X_11896, Y_11897, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891, Value(y_11893)}, 0)), Value(function(w483, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11903), 0), col_11901, c2_11885, Value(edge7_11899), ink2_11894, Value(w0_11898), mat5_11895}, 0)), Value(function(w484, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11903), 0)}, 0)), Value(function(w485, "lines", 1, {ink2_11894, Value(w0_11898), c2_11885, X_11896, Y_11897, col_11901, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891, Value(y_11893), mat5_11895}, 0)), Value(function(w486, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11903), 0), Value(m3_11890)}, 0)), Value(function(w487, "disc", 4, {c2_11885, X_11896, Y_11897, Value(m3_11890), col_11901, Value(edge7_11899), ink2_11894, Value(w0_11898), x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893), mat5_11895}, 0)), Value(function(w488, "oval", 5, {c2_11885, X_11896, Y_11897, Value(m3_11890), col_11901, Value(edge7_11899), ink2_11894, Value(w0_11898), x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893), mat5_11895}, 0)), Value(function(w489, "roof", 1, {snow2_11900, mat5_11895}, 2)), Value(function(w490, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11903), 0), css12_11886, L5_11888, c2_11885}, 0)), Value(function(w491, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11903), 0)}, 0)), Value(function(w492, "flood", 1, {L5_11888, Value(reinterpret_cast<uint64_t>(P15_11903), 0), c2_11885, Y_11897, css12_11886, Value(y_11893), Value(m3_11890)}, 0)), Value(function(w493, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11903), 0), Value(m3_11890)}, 0)), Value(function(w494, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11903), 0)}, 0)), Value(function(w495, "panes", 8, {Value(m3_11890), X_11896, dir_11891, Y_11897, c2_11885, css12_11886, mixc18_11887, L5_11888, col_11901, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(y_11893), mat5_11895}, 0)), Value(function(w496, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11903), 0), Value(m3_11890), css12_11886, L5_11888, c2_11885}, 0)), Value(function(w498, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11903), 0)}, 0)), Value(function(w500, "lamp", 2, {L5_11888, css12_11886, c2_11885, X_11896, Y_11897, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891, Value(y_11893)}, 0)), Value(function(w501, "lamps", 2, {L5_11888, X_11896, Y_11897, c2_11885, css12_11886, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), Value(m3_11890), dir_11891, Value(y_11893)}, 0)), Value(function(w503, "shine", 3, {L5_11888, c2_11885, X_11896, Y_11897, Value(m3_11890), css12_11886, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893)}, 0)), Value(function(w504, "smoke", 5, {K2_11882, mixc18_11887, L5_11888, c2_11885, X_11896, Value(m3_11890), Y_11897, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893)}, 0)), Value(function(w505, "tree", 3, {Value(m3_11890), K2_11882, c2_11885, X_11896, Y_11897, mat5_11895, col_11901, mixc18_11887, ink2_11894, L5_11888, css12_11886, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893)}, 0)), Value(function(w508, "text", 4, {Value(m3_11890), c2_11885, K2_11882, css12_11886, mixc18_11887, L5_11888, X_11896, Y_11897, x_11892, Value(reinterpret_cast<uint64_t>(ox_11902), 0), dir_11891, Value(y_11893)}, 0))});
return P15_11903->v;
}
Value w477(const Call& c) { (void)c;  return Value(f477(c[0], c[1], c[2])); }
// planted 39973
Value f512(Value K2_12172, Value o_12173) { Globals& G = *now_; 
if (truthy(({ const Value t7246 = get(K2_12172, NM(382), SITE(4481)); !truthy(t7246) ? t7246 : Value(({ Value t7245 = get(K2_12172, NM(382), SITE(4482)); !equal(t7245, get(o_12173, NM(493), SITE(4483))); })); }))) {
return undefined;
}
const Value t7247 = K2_12172; needObject(t7247); Value world_12174 = get(t7247, NM(500), SITE(4484)); Value land2_12175 = get(t7247, NM(104), SITE(4485)); Value PX_12176 = get(t7247, NM(592), SITE(4486)); Value PY_12177 = get(t7247, NM(593), SITE(4487)); Value f3_12178 = get(t7247, NM(116), SITE(4488)); Value dz_12179 = get(t7247, NM(587), SITE(4489)); double m3_12180 = (num(f3_12178) / num(add(get(o_12173, NM(493), SITE(4490)), dz_12179))); Value G22_12181 = ({ const Value t7248 = get(o_12173, NM(594), SITE(4491)); truthy(t7248) ? t7248 : Value(90.0); }); Value sd_12182 = ({ Value t7250 = get(world_12174, NM(492), SITE(4492)); add(t7250, ({ const Value t7249 = get(o_12173, NM(221), SITE(4493)); truthy(t7249) ? t7249 : Value(0.0); })); }); double x02_12183 = ({ Value t7255 = ({ Value t7253 = get(K2_12172, NM(103), SITE(4494)); add(t7253, Value((({ double t7252 = (num(get(get(K2_12172, NM(476), SITE(4495)), NM(7), SITE(4496))) - 40.0); (t7252 - num(({ const Value t7251[] = {get(K2_12172, NM(103), SITE(4497)), get(o_12173, NM(493), SITE(4498))}; call(PX_12176, undefined, t7251, uint32_t(2)); }))); }) / m3_12180))); }); (num(t7255) - num(({ const Value t7254 = get(o_12173, NM(62), SITE(4499)); truthy(t7254) ? t7254 : Value(0.0); }))); }); Value x12_12184 = ({ Value t7260 = ({ Value t7258 = get(K2_12172, NM(103), SITE(4500)); add(t7258, Value((({ Value t7257 = add(get(K2_12172, NM(595), SITE(4501)), Value(40.0)); (num(t7257) - num(({ const Value t7256[] = {get(K2_12172, NM(103), SITE(4502)), get(o_12173, NM(493), SITE(4503))}; call(PX_12176, undefined, t7256, uint32_t(2)); }))); }) / m3_12180))); }); add(t7260, ({ const Value t7259 = get(o_12173, NM(62), SITE(4504)); truthy(t7259) ? t7259 : Value(0.0); })); });
{ Box* g_12185 = box(Value(std::floor((x02_12183 / num(G22_12181)))));
for (bool t7261 = false;; t7261 = true) { if (t7261) { g_12185 = box(g_12185->v); (g_12185->v = Value((num(g_12185->v) + 1.0)));
 } if (!less(Value((num(g_12185->v) * num(G22_12181))), x12_12184, 2)) break;
{
double A3_12186 = (num(g_12185->v) * num(G22_12181)); double mid6_12187 = (A3_12186 + (num(G22_12181) / 2.0));
if (truthy(({ const bool t7272 = ((({ Value t7264 = ({ const Value t7262[] = {sd_12182, Value(1650.0), g_12185->v}; call(G.hash_268, undefined, t7262, uint32_t(3)); }); less(t7264, ({ const Value t7263 = get(o_12173, NM(87), SITE(4505)); !t7263.none() ? t7263 : Value(0.7); }), 1); }) && !truthy(({ Value t7266; t7266 = ({ const Value t7267 = o_12173; const Value t7268 = get(t7267, NM(596), SITE(4506)); if (t7268.none()) goto L7265; ({ const Value t7269[] = {g_12185->v}; call(t7268, t7267, t7269, uint32_t(1)); }); }); L7265: t7266; }))) || less(({ const Value t7270 = world_12174; ({ const Value t7271[] = {Value(mid6_12187), Value(function(w513, "", 1, {o_12173}, 2))}; invoke(t7270, NM(267), SITE(4507), t7271, uint32_t(2)); }); }), Value(0.8), 0)); t7272 ? Value(t7272) : get(K2_12172, NM(503), SITE(4508)); }))) {
continue;
}
if (truthy(({ const bool t7275 = !truthy(get(o_12173, NM(487), SITE(4509))); !t7275 ? Value(t7275) : ({ const Value t7273 = get(K2_12172, NM(450), SITE(4510)); ({ const Value t7274[] = {Value(function(w514, "", 1, {Value(A3_12186), G22_12181}, 2))}; invoke(t7273, NM(73), SITE(4511), t7274, uint32_t(1)); }); }); }))) {
continue;
}
double n3_12188 = std::floor(({ double t7277 = (num(G22_12181) - num(({ const Value t7276 = get(o_12173, NM(359), SITE(4512)); !t7276.none() ? t7276 : Value(8.0); }))); (t7277 / num(get(o_12173, NM(597), SITE(4513)))); })); Value l_12189 = Value(array()); Value y02_12190 = ({ const Value t7278 = land2_12175; ({ const Value t7279[] = {Value(A3_12186), get(o_12173, NM(493), SITE(4514))}; invoke(t7278, NM(81), SITE(4515), t7279, uint32_t(2)); }); }); Value y12_12191 = ({ const Value t7280 = land2_12175; ({ const Value t7281[] = {Value(mid6_12187), get(o_12173, NM(493), SITE(4516))}; invoke(t7280, NM(81), SITE(4517), t7281, uint32_t(2)); }); }); Value y2_12192 = ({ const Value t7282 = land2_12175; ({ const Value t7283[] = {add(Value(A3_12186), G22_12181), get(o_12173, NM(493), SITE(4518))}; invoke(t7282, NM(81), SITE(4519), t7283, uint32_t(2)); }); });
{ double e_12195 = 0.0;
for (; (e_12195 < n3_12188); (e_12195 = (e_12195 + 1.0))) {
{
double X_12196 = ({ double t7287 = (A3_12186 + (num(({ const Value t7285 = get(o_12173, NM(359), SITE(4520)); !t7285.none() ? t7285 : Value(8.0); })) / 2.0)); (t7287 + ({ double t7286 = (e_12195 + 0.5); (t7286 * num(get(o_12173, NM(597), SITE(4521)))); })); }); Value x_12197 = ({ const Value t7288[] = {Value(X_12196), get(o_12173, NM(493), SITE(4522))}; call(PX_12176, undefined, t7288, uint32_t(2)); });
if ((((less(x_12197, Value(({ double t7290 = (num(get(get(K2_12172, NM(476), SITE(4523)), NM(7), SITE(4524))) - 30.0); (t7290 - (num(({ const Value t7289 = get(o_12173, NM(62), SITE(4525)); truthy(t7289) ? t7289 : Value(12.0); })) * m3_12180)); })), 0) || less(x_12197, ({ Value t7292 = add(get(K2_12172, NM(595), SITE(4526)), Value(30.0)); add(t7292, Value((num(({ const Value t7291 = get(o_12173, NM(62), SITE(4527)); truthy(t7291) ? t7291 : Value(12.0); })) * m3_12180))); }), 1)) || (less(get(o_12173, NM(493), SITE(4528)), Value(100.0), 0) && !truthy(({ const Value t7293 = K2_12172; ({ const Value t7294[] = {Value(X_12196), Value(26.0)}; invoke(t7293, NM(598), SITE(4529), t7294, uint32_t(2)); }); })))) || less(({ const Value t7295 = land2_12175; ({ const Value t7296[] = {Value(X_12196), get(o_12173, NM(493), SITE(4530))}; invoke(t7295, NM(599), SITE(4531), t7296, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_12198 = ((X_12196 - A3_12186) / num(G22_12181)); Value H7_12199 = ((u_12198 < 0.5) ? ({ const Value t7297[] = {y02_12190, y12_12191, Value((u_12198 * 2.0))}; call(G.mix3_265, undefined, t7297, uint32_t(3)); }) : ({ const Value t7298[] = {y12_12191, y2_12192, Value(((u_12198 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t7298, uint32_t(3)); }));
(void)({ const Value t7299 = l_12189; ({ const Value t7300[] = {made(SHAPE(74), {x_12197, add(({ const Value t7301[] = {H7_12199, get(o_12173, NM(493), SITE(4532))}; call(PY_12177, undefined, t7301, uint32_t(2)); }), Value(1.5)), Value(X_12196), Value(e_12195), ({ const Value t7302[] = {sd_12182, g_12185->v, Value(e_12195)}; call(G.hash_268, undefined, t7302, uint32_t(3)); })})}; invoke(t7299, NM(2), SITE(4533), t7300, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_12189, SITE(4534)))) {
(void)({ const Value t7303 = o_12173; ({ const Value t7304[] = {K2_12172, l_12189, made(SHAPE(75), {Value(m3_12180), get(o_12173, NM(493), SITE(4535)), g_12185->v, Value(function(w515, "r", 1, {sd_12182, Value(reinterpret_cast<uint64_t>(g_12185), 0)}, 2)), ({ const Value t7305 = K2_12172; ({ const Value t7306[] = {({ const Value t7307 = K2_12172; ({ const Value t7308[] = {get(K2_12172, NM(49), SITE(4536)), get(get(K2_12172, NM(207), SITE(4537)), NM(579), SITE(4538)), ({ const Value t7309 = K2_12172; ({ const Value t7310[] = {get(o_12173, NM(493), SITE(4539))}; invoke(t7309, NM(589), SITE(4540), t7310, uint32_t(1)); }); })}; invoke(t7307, NM(556), SITE(4541), t7308, uint32_t(3)); }); }), Value(0.5)}; invoke(t7305, NM(555), SITE(4542), t7306, uint32_t(2)); }); }), Value(function(w516, "fill", 1, {K2_12172, o_12173}, 2))})}; invoke(t7303, NM(451), SITE(4543), t7304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// hard 48488
Value w662(const Call& c) { (void)c;   const Value F6_13378 = c.fn->held_()[0]; const Value d_13373 = c.fn->held_()[1]; Box* x_13382 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13384 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13381 = num(c.fn->held_()[4]); Box* over25_13385 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13379 = c.fn->held_()[6]; Box* psi_13383 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13374 = c.fn->held_()[8]; const Value turn8_13375 = c.fn->held_()[9]; const Value calm2_13380 = c.fn->held_()[10];   
(void)f660(get(F6_13378, NM(617), SITE(6145)), d_13373, x_13382);
(void)({ double t9902 = ({ Value t9901 = f659(1.0, 1.45, d_13373); (num(t9901) * num(get(F6_13378, NM(319), SITE(6146)))); }); f657(t9902, f659(0.8, 1.5, d_13373), 0.0, F6_13378, side8_13384, d_13373, x_13382, stop2_13381, over25_13385, arcs_13379, psi_13383, L5_13374, turn8_13375, calm2_13380); });
(void)f660(get(F6_13378, NM(359), SITE(6147)), d_13373, x_13382);
return undefined;
}
// level_ 48645
double f678(Value a2_13590, Value b_13591, Box* REG_13436) { 
return (truthy(({ const Value t10438 = f740(a2_13590, TX(634), REG_13436); truthy(t10438) ? t10438 : f740(b_13591, TX(634), REG_13436); })) ? 0.0 : 0.012);
}
// function 48925
Value w719(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13504 = c.fn->held_()[0]; const Value R6_13503 = c.fn->held_()[1];  Value q2_13772 = c[0]; Value i_13773 = c[1]; 
if (truthy(({ const Value t10621 = i_13773; !truthy(t10621) ? t10621 : ({ const Value t10619 = r4_13504; ({ const Value t10620[] = {Value((num(get(R6_13503, NM(731), SITE(6585))) * 0.5))}; invoke(t10619, NM(668), SITE(6586), t10620, uint32_t(1)); }); }); }))) {
(void)({ const Value t10622 = global(NM(50), SITE(6587)); ({ const Value t10623[] = {q2_13772, G.GRAVEL_1475}; invoke(t10622, NM(55), SITE(6588), t10623, uint32_t(2)); }); });
}
return undefined;
}
// next3 48577
Value f753(Value c2_13892, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return (({ Value t10766 = add(get(c2_13892, NM(495), SITE(6716)), Value(1.0)); less(t10766, lengthOf(f746(get(c2_13892, NM(632), SITE(6717)), journeys9_13443, JOURNEYS_13437, seed2_13433), SITE(6718)), 0); }) ? ({ Value t10765 = f746(get(c2_13892, NM(632), SITE(6713)), journeys9_13443, JOURNEYS_13437, seed2_13433); element(t10765, add(get(c2_13892, NM(495), SITE(6714)), Value(1.0))); }) : element(f746(add(get(c2_13892, NM(632), SITE(6715)), Value(1.0)), journeys9_13443, JOURNEYS_13437, seed2_13433), 0.0));
}
// joints 48589
Value f762(Value j_13912, Box* levels_13444, Box* wished_13457, Box* REG_13436, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
return f741(levels_13444->v, j_13912, Value(function(w763, "", 0, {j_13912, Value(reinterpret_cast<uint64_t>(wished_13457), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0)}, 2)), 8.0);
}
// function 50165
Value w864(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14479 = c.fn->held_()[0]; const Value o_14480 = c.fn->held_()[1]; const double m3_14483 = num(c.fn->held_()[2]); const double w_14494 = num(c.fn->held_()[3]); const Value night_2_14498 = c.fn->held_()[4];  Value e_14515 = c[0]; Value i_14516 = c[1]; 
return ({ const Value t11946[] = {c2_14479, o_14480, e_14515, i_14516, Value(m3_14483), Value(w_14494), night_2_14498}; call(G.carried2_7401, undefined, t11946, uint32_t(7)); });
}
// bendOf 51112
Value f885(Value w_14714, Value X_14715) { 
Value m3_14716 = ({ const Value t12380 = w_14714; Value t12379 = get(t12380, NM(842), SITE(8024)); if (!truthy(t12379)) { t12379 = construct(global(NM(679), SITE(8026)), nullptr, uint32_t(0)); set(t12380, NM(842), t12379, SITE(8025)); } t12379; }); double i_14717 = std::floor((num(X_14715) / 10.0));
Value q2_14718 = ({ const Value t12381 = m3_14716; ({ const Value t12382[] = {Value(i_14717)}; invoke(t12381, NM(75), SITE(8027), t12382, uint32_t(1)); }); });
if (({ Value t12383 = q2_14718; !equal(t12383, ({ 0.0; undefined; })); })) {
return q2_14718;
}
if (less(get(m3_14716, NM(111), SITE(8028)), Value(4000.0), 1)) {
(void)({ const Value t12384 = m3_14716; invoke(t12384, NM(530), SITE(8029), nullptr, uint32_t(0)); });
}
Value k_14720 = f886(i_14717, w_14714); double way4_14721 = Jsign(num(k_14720));
if ((std::fabs(num(k_14720)) < (1.0 / 700.0))) {
{
(void)({ const Value t12385 = m3_14716; ({ const Value t12386[] = {Value(i_14717), null}; invoke(t12385, NM(76), SITE(8030), t12386, uint32_t(2)); }); });
return null;
}
}
double most2_14722 = std::fabs(num(k_14720)); double from4_14723 = i_14717;
for (Walk t12387(listed({Value((-1.0)), Value(1.0)})); t12387.next();) { Value d_14727 = t12387.now();
{ double e_14728 = 1.0;
for (; (e_14728 < 60.0); (e_14728 = (e_14728 + 1.0))) {
{
double v_14729 = (num(f886((i_14717 + (num(d_14727) * e_14728)), w_14714)) * way4_14721);
if ((v_14729 < (1.0 / 900.0))) {
break;
}
(void)(most2_14722 = Jmax(most2_14722, v_14729));
if (less(d_14727, Value(0.0), 0)) {
(void)(from4_14723 = (i_14717 - e_14728));
}
}
} }
}
(void)({ const Value t12389 = m3_14716; ({ const Value t12390[] = {Value(i_14717), (q2_14718 = made(SHAPE(148), {Value(way4_14721), Value((1.0 / most2_14722)), Value(std::fabs(num(k_14720))), Value((from4_14723 * 10.0))}))}; invoke(t12389, NM(76), SITE(8031), t12390, uint32_t(2)); }); });
return q2_14718;
}
// function 56871
Value w943(const Call& c) { (void)c;   const Value c2_15162 = c.fn->held_()[0];  Value q2_15246 = c[0]; Value i_15247 = c[1]; 
return ({ const Value t13458 = c2_15162; const Value t13459 = element(t13458, (truthy(i_15247) ? TX(257) : TX(258))); ({ const Value t13460[] = {element(q2_15246, 0.0), element(q2_15246, 1.0)}; call(t13459, t13458, t13460, uint32_t(2)); }); });
}
// map 57454
Value w1000(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3];   
return ({ const Value t14034[] = {listed({listed({Value((num(x_15338) - 0.06)), Value((num(y_15339) - 0.06))}), listed({add(x_15338, Value(0.16)), add(y_15339, Value(0.04))}), listed({add(x_15338, Value(0.18)), add(y_15339, Value(0.3))}), listed({Value((num(x_15338) - 0.06)), add(y_15339, Value(0.2))})}), ({ const Value t14035[] = {TX(832)}; call(tint4_15330, undefined, t14035, uint32_t(1)); })}; call(area6_15333, undefined, t14034, uint32_t(2)); });
}
// harp 57584
Value w1036(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1]; const Value area6_15333 = c.fn->held_()[2];   
return ({ Value t14190 = add(element(S44_15335, 0.0), Value(0.12)); Value t14191 = add(element(S44_15335, 1.0), Value(0.13)); f963(t14190, t14191, 0.06, 0.045, ({ const Value t14189[] = {TX(842)}; call(tint4_15330, undefined, t14189, uint32_t(1)); }), undefined, area6_15333); });
}
// rect 62387
Value w1216(const Call& c) { (void)c;   const Value N8_16691 = c.fn->held_()[0]; const double x02_16703 = num(c.fn->held_()[1]); const Value z_16704 = c.fn->held_()[2]; const Value y2_16752 = c.fn->held_()[3];  Value x_16754 = c[0]; Value u_16755 = c[1]; Value w_16756 = c[2]; Value h4_16757 = c[3]; Value f3_16758 = c[4]; Value s2_16759 = c[5]; 
return ({ const Value t18945 = N8_16691; ({ const Value t18946[] = {Value((x02_16703 + (num(x_16754) * num(z_16704)))), add(y2_16752, Value((num(u_16755) * num(z_16704)))), Value((num(w_16756) * num(z_16704))), Value((num(h4_16757) * num(z_16704))), f3_16758, s2_16759}; invoke(t18945, NM(120), SITE(12012), t18946, uint32_t(6)); }); });
}
// shopFront 62597
Value f1249(Value K2_16947, Value i_16948, Value me_16949, Value live3_16950) { Globals& G = *now_; 
const Value t19257 = K2_16947; needObject(t19257); Value c2_16951 = get(t19257, NM(186), SITE(12217)); Value world_16952 = get(t19257, NM(500), SITE(12218)); Value css12_16953 = get(t19257, NM(555), SITE(12219)); Value mixc18_16954 = get(t19257, NM(556), SITE(12220)); Value L5_16955 = get(t19257, NM(207), SITE(12221)); Value PX_16956 = get(t19257, NM(592), SITE(12222)); Value dz_16957 = get(t19257, NM(587), SITE(12223)); Value line10_16958 = get(t19257, NM(49), SITE(12224)); Value ink2_16959 = ({ const Value t19258[] = {({ const Value t19259[] = {line10_16958, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16954, undefined, t19259, uint32_t(3)); }), Value(0.9)}; call(css12_16953, undefined, t19258, uint32_t(2)); }); Value out10_16960 = Value(array());
(void)({ PX_16956; undefined; });
Value box11_16961 = f1233(K2_16947, i_16948, ink2_16959, undefined);
Value look7_16962 = ({ const Value t19260 = get(get(world_16952, NM(104), SITE(12225)), NM(779), SITE(12226)); truthy(t19260) ? t19260 : Value(object()); }); Value own9_16963 = ({ const Value t19265 = ({ const Value t19264 = ({ Value t19262 = G.LOOK4_2095; element(t19262, ({ const Value t19261[] = {get(get(world_16952, NM(104), SITE(12227)), NM(80), SITE(12228)), i_16948}; call(G.kindOf2_1303, undefined, t19261, uint32_t(2)); })); }); truthy(t19264) ? t19264 : ({ Value t19263 = G.LOOK4_2095; element(t19263, get(i_16948, NM(256), SITE(12229))); }); }); truthy(t19265) ? t19265 : get(G.LOOK4_2095, NM(779), SITE(12230)); }); Value P15_16964 = Value(function(w1250, "P15", 1, {mixc18_16954, L5_16955}, 2)); Value T6_16965 = made(SHAPE(175), {P15_16964, ink2_16959, Value(function(w1251, "glow", 0, {css12_16953, L5_16955}, 2)), get(L5_16955, NM(65), SITE(12231)), Value(function(w1252, "r", 1, {i_16948}, 2)), ({ const Value t19266[] = {get(K2_16947, NM(500), SITE(12232)), i_16948, ({ const Value t19267 = get(look7_16962, NM(1091), SITE(12233)); truthy(t19267) ? t19267 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t19266, uint32_t(3)); })});
(void)({ const Value t19268 = live3_16950; set(T6_16965, NM(1015), t19268, SITE(12234)); t19268; });
(void)({ const Value t19269 = Value(function(w1253, "", 1, {world_16952, i_16948, K2_16947, T6_16965, live3_16950, box11_16961}, 2)); set(T6_16965, NM(673), t19269, SITE(12235)); t19269; });
{
Value B14_16972 = ({ const Value t19270[] = {get(G.AT2_2077, NM(636), SITE(12236))}; call(box11_16961, undefined, t19270, uint32_t(1)); });
if (truthy(({ const Value t19271 = B14_16972; ({ Arr* t19272 = array(1); spread(t19272, (equal(({ const Value t19273[] = {get(get(world_16952, NM(104), SITE(12237)), NM(80), SITE(12238)), i_16948}; call(G.kindOf2_1303, undefined, t19273, uint32_t(2)); }), TX(561)) ? listed({Value((-47.0)), Value(47.0)}) : listed({Value((-22.0)), Value(24.0)}))); const Value t19272r = invoke(t19271, NM(1090), SITE(12239), t19272->a, uint32_t(t19272->n)); keep(t19272); t19272r; }); }))) {
(void)({ const Value t19274 = out10_16960; ({ const Value t19275[] = {listed({get(G.AT2_2077, NM(636), SITE(12240)), Value(function(w1254, "", 0, {world_16952, i_16948, look7_16962, own9_16963, K2_16947, B14_16972, T6_16965}, 2))})}; invoke(t19274, NM(2), SITE(12241), t19275, uint32_t(1)); }); });
}
}
{
Value B14_16973 = ({ const Value t19276[] = {get(G.AT2_2077, NM(1092), SITE(12242))}; call(box11_16961, undefined, t19276, uint32_t(1)); });
if (truthy(({ const Value t19277 = B14_16973; ({ const Value t19278[] = {Value((-19.0)), Value(19.0)}; invoke(t19277, NM(1090), SITE(12243), t19278, uint32_t(2)); }); }))) {
(void)({ const Value t19279 = out10_16960; ({ const Value t19280[] = {listed({get(G.AT2_2077, NM(1092), SITE(12244)), Value(function(w1255, "", 0, {K2_16947, i_16948, B14_16973, T6_16965, look7_16962, me_16949}, 2))})}; invoke(t19279, NM(2), SITE(12245), t19280, uint32_t(1)); }); });
}
}
{
double z_16974 = 26.3; Value B14_16975 = ({ const Value t19281[] = {Value(z_16974)}; call(box11_16961, undefined, t19281, uint32_t(1)); }); double x_16976 = (-58.0);
if (truthy(({ const Value t19282 = B14_16975; ({ const Value t19283[] = {Value((x_16976 - 3.0)), Value((x_16976 + 3.0))}; invoke(t19282, NM(1090), SITE(12246), t19283, uint32_t(2)); }); }))) {
(void)({ const Value t19284 = out10_16960; ({ const Value t19285[] = {listed({Value(z_16974), Value(function(w1256, "", 0, {look7_16962, K2_16947, i_16948, B14_16975, T6_16965, Value(x_16976)}, 2))})}; invoke(t19284, NM(2), SITE(12247), t19285, uint32_t(1)); }); });
}
}
{
Value B14_16977 = ({ const Value t19286[] = {get(G.AT2_2077, NM(565), SITE(12248))}; call(box11_16961, undefined, t19286, uint32_t(1)); });
if (truthy(({ const Value t19287 = B14_16977; ({ const Value t19288[] = {Value((-20.0)), Value(20.0)}; invoke(t19287, NM(1090), SITE(12249), t19288, uint32_t(2)); }); }))) {
(void)({ const Value t19289 = out10_16960; ({ const Value t19290[] = {listed({get(G.AT2_2077, NM(565), SITE(12250)), Value(function(w1257, "", 0, {world_16952, i_16948, K2_16947, T6_16965, box11_16961, look7_16962, own9_16963, B14_16977}, 2))})}; invoke(t19289, NM(2), SITE(12251), t19290, uint32_t(1)); }); });
}
}
return out10_16960;
}
// function 63369
Value w1294(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17111 = c.fn->held_()[0];  Value B14_17161 = c[0]; 
(void)({ const Value t19764 = B14_17161; ({ const Value t19765[] = {Value((G.SCOPE_2111 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19766[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17111, undefined, t19766, uint32_t(1)); })}; invoke(t19764, NM(120), SITE(12574), t19765, uint32_t(5)); }); });
(void)({ const Value t19767 = B14_17161; ({ const Value t19768[] = {listed({listed({Value((G.SCOPE_2111 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2111 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.12)})}), ({ const Value t19769[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17111, undefined, t19769, uint32_t(1)); })}; invoke(t19767, NM(581), SITE(12575), t19768, uint32_t(2)); }); });
return undefined;
}
// function 63909
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17360 = c[0]; 
Value v_17361 = (co_await Each{({ const Value t20503 = S44_17360; ({ const Value t20504[] = {made(SHAPE(278), {TX(1387), TX(757), Value((num(({ const Value t20505 = get(get(S44_17360, NM(1136), SITE(12936)), NM(1073), SITE(12937)); !t20505.none() ? t20505 : Value(0.0); })) - 5.0))})}; invoke(t20503, NM(1137), SITE(12938), t20504, uint32_t(1)); }); })});
if (!truthy(v_17361)) {
co_return undefined;
}
Value a2_17362 = ({ const Value t20506 = v_17361; ({ const Value t20507[] = {TX(1119)}; invoke(t20506, NM(143), SITE(12939), t20507, uint32_t(1)); }); }); Value b_17363 = ({ const Value t20508 = v_17361; ({ const Value t20509[] = {TX(1342), Value(0.8)}; invoke(t20508, NM(143), SITE(12940), t20509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20510 = S44_17360; ({ const Value t20511[] = {({ const Value t20512 = a2_17362; ({ const Value t20513[] = {Value((num(get(v_17361, NM(158), SITE(12941))) - 0.7)), get(v_17361, NM(271), SITE(12942))}; invoke(t20512, NM(1127), SITE(12943), t20513, uint32_t(2)); }); }), ({ const Value t20514 = b_17363; ({ const Value t20515[] = {add(get(v_17361, NM(149), SITE(12944)), Value(0.8)), get(v_17361, NM(271), SITE(12945))}; invoke(t20514, NM(1127), SITE(12946), t20515, uint32_t(2)); }); })}; invoke(t20510, NM(292), SITE(12947), t20511, uint32_t(2)); }); })});
(void)({ const double t20516 = 1.0; set(a2_17362, NM(370), Value(t20516), SITE(12948)); t20516; });
(void)({ const double t20517 = (-1.0); set(b_17363, NM(370), Value(t20517), SITE(12949)); t20517; });
(void)(co_await Each{({ const Value t20518 = S44_17360; ({ const Value t20519[] = {({ const Value t20520 = a2_17362; ({ const Value t20521[] = {TX(1235), Value(6.0)}; invoke(t20520, NM(1131), SITE(12950), t20521, uint32_t(2)); }); }), ({ const Value t20522 = b_17363; ({ const Value t20523[] = {TX(1138), Value(6.0), made(SHAPE(181), {TX(1227)})}; invoke(t20522, NM(1131), SITE(12951), t20523, uint32_t(3)); }); })}; invoke(t20518, NM(292), SITE(12952), t20519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20524 = S44_17360; ({ const Value t20525[] = {({ const Value t20526 = a2_17362; ({ const Value t20527[] = {TX(1209), Value(3.0)}; invoke(t20526, NM(1131), SITE(12953), t20527, uint32_t(2)); }); }), ({ const Value t20528 = b_17363; ({ const Value t20529[] = {TX(925), Value(3.0)}; invoke(t20528, NM(1131), SITE(12954), t20529, uint32_t(2)); }); })}; invoke(t20524, NM(292), SITE(12955), t20525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20530 = a2_17362; ({ const Value t20531[] = {TX(117), Value(4.0)}; invoke(t20530, NM(1131), SITE(12956), t20531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20532[] = {S44_17360, a2_17362, b_17363, Value(8.0)}; call(G.chat_7507, undefined, t20532, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20533 = S44_17360; ({ const Value t20534[] = {({ const Value t20535 = v_17361; ({ const Value t20536[] = {a2_17362}; invoke(t20535, NM(1138), SITE(12957), t20536, uint32_t(1)); }); }), ({ const Value t20537 = v_17361; ({ const Value t20538[] = {b_17363, Value(0.6)}; invoke(t20537, NM(1138), SITE(12958), t20538, uint32_t(2)); }); })}; invoke(t20533, NM(292), SITE(12959), t20534, uint32_t(2)); }); })});
(void)({ const Value t20539 = v_17361; invoke(t20539, NM(1139), SITE(12960), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20540 = S44_17360; ({ const Value t20541[] = {Value(1.5)}; invoke(t20540, NM(1069), SITE(12961), t20541, uint32_t(1)); }); })});
(void)({ const Value t20542 = v_17361; invoke(t20542, NM(1140), SITE(12962), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64057
Value w1365(const Call& c) { (void)c;     Value S45_17424 = c[0]; 
return ({ Obj* t20867 = object(4); copyInto(t20867, ({ const Value t20868 = S45_17424; ({ const Value t20869[] = {({ const Value t20870 = S45_17424; ({ const Value t20871[] = {TX(1119), TX(1342)}; invoke(t20870, NM(1128), SITE(13174), t20871, uint32_t(2)); }); })}; invoke(t20868, NM(425), SITE(13175), t20869, uint32_t(1)); }); })); t20867->put(NM(510), ({ const Value t20872 = S45_17424; ({ const Value t20873[] = {TX(887), TX(1415)}; invoke(t20872, NM(1128), SITE(13176), t20873, uint32_t(2)); }); })); t20867->put(NM(297), Value(4.0)); t20867->put(NM(469), ({ const Value t20874 = S45_17424; ({ const Value t20875[] = {TX(1283), TX(887)}; invoke(t20874, NM(1128), SITE(13177), t20875, uint32_t(2)); }); })); Value{t20867}; });
}
// function 64062
Value w1368(const Call& c) { (void)c;     Value a2_17428 = c[0]; 
return ({ const Value t20880 = a2_17428; ({ const Value t20881[] = {TX(1178), Value(3.3)}; invoke(t20880, NM(1131), SITE(13182), t20881, uint32_t(2)); }); });
}
// function 64357
static Sleeper g1414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17523 = c[0]; 
Value c2_17524 = listed({({ const Value t21476 = S44_17523; ({ const Value t21477[] = {TX(1460), Value((num(get(S44_17523, NM(7), SITE(13594))) - 0.7)), add(get(S44_17523, NM(493), SITE(13595)), Value(0.05))}; invoke(t21476, NM(411), SITE(13596), t21477, uint32_t(3)); }); }), ({ const Value t21478 = S44_17523; ({ const Value t21479[] = {TX(1460), add(get(S44_17523, NM(7), SITE(13597)), Value(0.7)), add(get(S44_17523, NM(493), SITE(13598)), Value(0.05)), made(SHAPE(279), {TX(1288)})}; invoke(t21478, NM(411), SITE(13599), t21479, uint32_t(4)); }); })}); Value l_17525 = ({ const Value t21480[] = {S44_17523, Value(function(w1415, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t21480, uint32_t(3)); });
(void)(co_await Each{({ const Value t21481 = S44_17523; ({ const Value t21482[] = {({ const Value t21483 = element(l_17525, 1.0); ({ const Value t21484[] = {Value((num(get(S44_17523, NM(7), SITE(13600))) - 0.7)), get(S44_17523, NM(493), SITE(13601))}; invoke(t21483, NM(1127), SITE(13602), t21484, uint32_t(2)); }); }), ({ const Value t21485 = element(l_17525, 0.0); ({ const Value t21486[] = {add(get(S44_17523, NM(7), SITE(13603)), Value(0.7)), get(S44_17523, NM(493), SITE(13604))}; invoke(t21485, NM(1127), SITE(13605), t21486, uint32_t(2)); }); })}; invoke(t21481, NM(292), SITE(13606), t21482, uint32_t(2)); }); })});
(void)({ const Value t21487 = l_17525; ({ const Value t21488[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t21487, NM(21), SITE(13607), t21488, uint32_t(1)); }); });
{ double i_17528 = 0.0;
for (; (i_17528 < 6.0); (i_17528 = (i_17528 + 1.0))) {
{

(void)(co_await Each{({ const Value t21490 = S44_17523; ({ Arr* t21491 = array(1); spread(t21491, ({ const Value t21492 = l_17525; ({ const Value t21493[] = {Value(function(w1418, "", 1, {S44_17523}, 2))}; invoke(t21492, NM(16), SITE(13608), t21493, uint32_t(1)); }); })); const Value t21491r = invoke(t21490, NM(292), SITE(13609), t21491->a, uint32_t(t21491->n)); keep(t21491); t21491r; }); })});
if (truthy(({ const Value t21494 = S44_17523; ({ const Value t21495[] = {Value(0.2)}; invoke(t21494, NM(124), SITE(13610), t21495, uint32_t(1)); }); }))) {
(void)({ const Value t21496 = S44_17523; ({ const Value t21497[] = {TX(1461), Value((-26.0)), element(l_17525, 0.0)}; invoke(t21496, NM(1113), SITE(13611), t21497, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21498 = l_17525; ({ const Value t21499[] = {Value(function(w1419, "", 1, {}, 2))}; invoke(t21498, NM(21), SITE(13612), t21499, uint32_t(1)); }); });
(void)({ const Value t21500 = c2_17524; ({ const Value t21501[] = {Value(function(w1420, "", 1, {}, 2))}; invoke(t21500, NM(21), SITE(13613), t21501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21502 = S44_17523; ({ Arr* t21503 = array(1); spread(t21503, ({ const Value t21504 = l_17525; ({ const Value t21505[] = {Value(function(w1421, "", 1, {}, 2))}; invoke(t21504, NM(16), SITE(13614), t21505, uint32_t(1)); }); })); const Value t21503r = invoke(t21502, NM(292), SITE(13615), t21503->a, uint32_t(t21503->n)); keep(t21503); t21503r; }); })});
co_return undefined;
}
Value w1414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64664
Value w1472(const Call& c) { (void)c;     Value S45_17641 = c[0]; 
return ({ Obj* t22174 = object(4); copyInto(t22174, ({ const Value t22175 = S45_17641; ({ const Value t22176[] = {({ const Value t22177 = S45_17641; ({ const Value t22178[] = {TX(1342), TX(1119), TX(1342)}; invoke(t22177, NM(1128), SITE(14095), t22178, uint32_t(3)); }); })}; invoke(t22175, NM(425), SITE(14096), t22176, uint32_t(1)); }); })); t22174->put(NM(460), TX(887)); t22174->put(NM(151), Value(1.0)); t22174->put(NM(258), TX(1283)); Value{t22174}; });
}
// function 65095
Value w1543(const Call& c) { (void)c;     Value b_17788 = c[0]; 
return ({ const Value t23175 = b_17788; ({ const Value t23176[] = {TX(1179), Value(2.5)}; invoke(t23175, NM(1131), SITE(14715), t23176, uint32_t(2)); }); });
}
// function 65379
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17866 = c[0]; 
Value o_17867 = ({ const Value t23779 = S44_17866; ({ const Value t23780[] = {TX(1368), TX(13)}; invoke(t23779, NM(1129), SITE(15145), t23780, uint32_t(2)); }); }); Value d_17868 = ({ const Value t23781 = S44_17866; ({ const Value t23782[] = {({ const Value t23783 = S44_17866; ({ const Value t23784[] = {TX(1587), TX(1410)}; invoke(t23783, NM(1128), SITE(15146), t23784, uint32_t(2)); }); }), o_17867}; invoke(t23781, NM(1130), SITE(15147), t23782, uint32_t(2)); }); });
(void)({ const Value t23785 = TX(498); set(o_17867, NM(84), t23785, SITE(15148)); t23785; });
(void)({ const Value t23787 = ({ const Value t23786 = TX(1183); set(o_17867, NM(361), t23786, SITE(15149)); t23786; }); set(o_17867, NM(723), t23787, SITE(15150)); t23787; });
(void)(co_await Each{({ const Value t23788 = o_17867; ({ const Value t23789[] = {get(S44_17866, NM(7), SITE(15151)), get(S44_17866, NM(493), SITE(15152)), made(SHAPE(277), {Value(true)})}; invoke(t23788, NM(1127), SITE(15153), t23789, uint32_t(3)); }); })});
Value p_17869 = (co_await Each{({ const Value t23790[] = {S44_17866, d_17868, Value(1.8)}; call(G.poo_7503, undefined, t23790, uint32_t(3)); })});
(void)({ const bool t23791 = true; set(o_17867, NM(400), Value(t23791), SITE(15154)); t23791; });
(void)(co_await Each{({ const Value t23792 = o_17867; ({ const Value t23793[] = {add(get(S44_17866, NM(7), SITE(15155)), Value(1.6)), get(S44_17866, NM(493), SITE(15156)), made(SHAPE(277), {Value(true)})}; invoke(t23792, NM(1127), SITE(15157), t23793, uint32_t(3)); }); })});
Value b_17870 = ({ const Value t23794 = S44_17866; ({ const Value t23795[] = {TX(1131), TX(13)}; invoke(t23794, NM(1129), SITE(15158), t23795, uint32_t(2)); }); });
(void)({ const Value t23796 = TX(498); set(b_17870, NM(84), t23796, SITE(15159)); t23796; });
(void)({ const Value t23798 = ({ const Value t23797 = TX(498); set(b_17870, NM(361), t23797, SITE(15160)); t23797; }); set(b_17870, NM(723), t23798, SITE(15161)); t23798; });
(void)(co_await Each{({ const Value t23799 = b_17870; ({ const Value t23800[] = {add(get(p_17869, NM(7), SITE(15162)), Value(0.05)), get(S44_17866, NM(493), SITE(15163)), made(SHAPE(277), {Value(true)})}; invoke(t23799, NM(1127), SITE(15164), t23800, uint32_t(3)); }); })});
(void)({ const Value t23801 = S44_17866; ({ const Value t23802[] = {TX(1438), Value((-24.0)), b_17870}; invoke(t23801, NM(1113), SITE(15165), t23802, uint32_t(3)); }); });
(void)({ const double t23803 = 0.0; set(b_17870, NM(723), Value(t23803), SITE(15166)); t23803; });
(void)({ const Value t23804 = ({ 0.0; undefined; }); set(b_17870, NM(84), t23804, SITE(15167)); t23804; });
(void)({ const double t23805 = 0.0; set(p_17869, NM(1142), Value(t23805), SITE(15168)); t23805; });
(void)(co_await Each{({ const Value t23806 = b_17870; ({ const Value t23807[] = {TX(1382), Value(2.4)}; invoke(t23806, NM(1131), SITE(15169), t23807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23808 = b_17870; ({ const Value t23809[] = {TX(1212), Value(3.0)}; invoke(t23808, NM(1131), SITE(15170), t23809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23810 = S44_17866; ({ const Value t23811[] = {({ const Value t23812 = b_17870; ({ const Value t23813[] = {TX(1379), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23812, NM(1131), SITE(15171), t23813, uint32_t(3)); }); }), ({ const Value t23814 = o_17867; ({ const Value t23815[] = {TX(1237), Value(3.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23814, NM(1131), SITE(15172), t23815, uint32_t(3)); }); })}; invoke(t23810, NM(292), SITE(15173), t23811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = S44_17866; ({ const Value t23817[] = {({ const Value t23818 = o_17867; ({ const Value t23819[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t23818, NM(143), SITE(15174), t23819, uint32_t(2)); }); }), ({ const Value t23820 = b_17870; ({ const Value t23821[] = {Value((-1.0))}; invoke(t23820, NM(143), SITE(15175), t23821, uint32_t(1)); }); })}; invoke(t23816, NM(292), SITE(15176), t23817, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65454
Value w1588(const Call& c) { (void)c;   const Value R6_17892 = c.fn->held_()[0];  Value a2_17904 = c[0]; Value i_17905 = c[1]; 
(void)({ const Value t24078 = (truthy(i_17905) ? Value((-num(get(get(R6_17892, NM(124), SITE(15347)), NM(103), SITE(15348))))) : get(get(R6_17892, NM(124), SITE(15349)), NM(103), SITE(15350))); set(a2_17904, NM(370), t24078, SITE(15351)); t24078; });
(void)({ const Value t24080 = ({ const Value t24079 = (truthy(i_17905) ? TX(925) : TX(1593)); set(a2_17904, NM(723), t24079, SITE(15352)); t24079; }); set(a2_17904, NM(361), t24080, SITE(15353)); t24080; });
return undefined;
}
// wc2 66972
Value f1755(Value S44_18337) { Globals& G = *now_; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(17301)), Value(24.2)});
}
// function 69099
Value w1876(const Call& c) { (void)c;   const Value S44_18716 = c.fn->held_()[0];  Value a2_18720 = c[0]; Value i_18721 = c[1]; 
return ({ const Value t29444 = a2_18720; ({ const Value t29445[] = {Value(({ double t29446 = (num(get(S44_18716, NM(7), SITE(18892))) - 2.0); (t29446 + (num(i_18721) * 1.1)); })), get(S44_18716, NM(493), SITE(18893))}; invoke(t29444, NM(1127), SITE(18894), t29445, uint32_t(2)); }); });
}
// heaven 74388
Value f1983(Value K2_19856) { Globals& G = *now_; 
const Value t31916 = K2_19856; needObject(t31916); Value c2_19857 = get(t31916, NM(186), SITE(20474)); Value L5_19858 = get(t31916, NM(207), SITE(20475)); Value box11_19859 = get(t31916, NM(476), SITE(20476)); Value right2_19860 = get(t31916, NM(595), SITE(20477)); Value w_19861 = get(t31916, NM(4), SITE(20478)); Value yh_19862 = get(t31916, NM(856), SITE(20479)); Value f3_19863 = get(t31916, NM(116), SITE(20480)); Value dz_19864 = get(t31916, NM(587), SITE(20481)); Value s2_19865 = get(t31916, NM(103), SITE(20482)); Value st6_19866 = get(t31916, NM(268), SITE(20483)); Value time_19867 = get(t31916, NM(502), SITE(20484)); Value here3_19868 = get(t31916, NM(501), SITE(20485)); Value world_19869 = get(t31916, NM(500), SITE(20486)); Value carX_19870 = get(t31916, NM(1284), SITE(20487)); Value H7_19871 = ({ const Value t31917[] = {world_19869}; call(G.heavenOf_2335, undefined, t31917, uint32_t(1)); });
(void)({ const Value t31919 = K2_19856; Value t31918 = get(t31919, NM(603), SITE(20488)); if (t31918.none()) { t31918 = Value((num(({ const Value t31920 = world_19869; ({ const Value t31921[] = {s2_19865}; invoke(t31920, NM(694), SITE(20490), t31921, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t31919, NM(603), t31918, SITE(20489)); } t31918; });
(void)({ const Value t31922 = H7_19871; ({ const Value t31923[] = {K2_19856}; invoke(t31922, NM(1285), SITE(20491), t31923, uint32_t(1)); }); });
(void)({ const Value t31924 = H7_19871; ({ const Value t31925[] = {K2_19856}; invoke(t31924, NM(699), SITE(20492), t31925, uint32_t(1)); }); });
Value a2_19872 = get(get(H7_19871, NM(329), SITE(20493)), NM(60), SITE(20494)); Value cx_19873 = ({ Value t31926 = get(box11_19859, NM(7), SITE(20495)); add(t31926, Value((num(w_19861) / 2.0))); }); double sandy2_19874 = (1.0 - num(({ const Value t31927[] = {({ const Value t31928 = get(here3_19868, NM(534), SITE(20496)); truthy(t31928) ? t31928 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31927, uint32_t(3)); }))); double clear2_19875 = ((1.0 - num(get(L5_19858, NM(1246), SITE(20497)))) * sandy2_19874); Value rain2_19876 = ({ const Value t31929 = get(here3_19868, NM(489), SITE(20498)); truthy(t31929) ? t31929 : Value(0.0); });
if ((clear2_19875 < 0.02)) {
{
(void)({ const Value t31930 = null; set(H7_19871, NM(1286), t31930, SITE(20499)); t31930; });
(void)({ const Value t31931 = Value(array()); set(H7_19871, NM(1287), t31931, SITE(20500)); t31931; });
(void)({ const Value t31932 = H7_19871; invoke(t31932, NM(1288), SITE(20501), nullptr, uint32_t(0)); });
return get(H7_19871, NM(329), SITE(20502));
}
}
if (less(get(get(H7_19871, NM(329), SITE(20503)), NM(1281), SITE(20504)), Value(0.02), 1)) {
(void)f2001(K2_19856, (num(get(get(H7_19871, NM(329), SITE(20505)), NM(1281), SITE(20506))) * clear2_19875));
}
Value stay_19877 = get(st6_19866, NM(1123), SITE(20507)); Value S03_19878 = (truthy(stay_19877) ? get(stay_19877, NM(103), SITE(20508)) : s2_19865); Value da_19879 = (truthy(stay_19877) ? get(stay_19877, NM(1289), SITE(20509)) : Value(0.0)); Value STILL2_19880 = made(SHAPE(382), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)}); bool begun_19881 = (!!truthy(stay_19877) && !truthy(get(get(stay_19877, NM(855), SITE(20510)), NM(111), SITE(20511))));

double soon2_19883 = (num(w_19861) * 0.3); double up6_19884 = (((num(yh_19862) - num(get(box11_19859, NM(8), SITE(20512)))) / num(f3_19863)) * 1.16); double tall2_19886 = ({ const double t31936 = (({ double t31935 = f1985(up6_19884); less(Value(t31935), ({ const Value t31934 = get(H7_19871, NM(226), SITE(20514)); !t31934.none() ? t31934 : Value((-1.0)); }), 1); }) ? f1985(up6_19884) : ({ Value t31933 = get(H7_19871, NM(226), SITE(20513)); Jmin(num(t31933), f1985((up6_19884 * 1.15))); })); set(H7_19871, NM(226), Value(t31936), SITE(20515)); t31936; });
Box* drawn2_19887 = box(Value(0.0));
(void)({ const Value t31937 = Value(array()); set(H7_19871, NM(1287), t31937, SITE(20516)); t31937; });
(void)({ const Value t31938 = get(H7_19871, NM(1290), SITE(20517)); set(H7_19871, NM(1291), t31938, SITE(20518)); t31938; });
(void)({ const Value t31939 = Value(array()); set(H7_19871, NM(1290), t31939, SITE(20519)); t31939; });
Value calm2_19888 = Value(array());
bool swift_19890 = less(({ const Value t31943 = ({ Value t31941; t31941 = ({ const Value t31942 = get(world_19869, NM(693), SITE(20520)); if (t31942.none()) goto L31940; get(t31942, NM(1292), SITE(20521)); }); L31940: t31941; }); truthy(t31943) ? t31943 : Value(0.0); }), Value(0.0), 1); double half0_19891 = (truthy(stay_19877) ? ({ double t31944 = (num(w_19861) / 2.0); (t31944 - (0.4 * num(f3_19863))); }) : 0.0);



Value near15_19896 = ({ const Value t31947 = ({ const Value t31945 = G.ROWS2_2315; ({ const Value t31946[] = {Value(function(w1993, "", 1, {}, 2))}; invoke(t31945, NM(70), SITE(20522), t31946, uint32_t(1)); }); }); ({ const Value t31948[] = {Value((-1.0))}; invoke(t31947, NM(81), SITE(20523), t31948, uint32_t(1)); }); }); Value front7_19897 = (truthy(stay_19877) ? listed({f1990(near15_19896, 0.0, undefined, stay_19877, swift_19890, a2_19872, H7_19871, f3_19863, dz_19864, st6_19866, S03_19878, w_19861, soon2_19883, carX_19870, box11_19859, right2_19860, begun_19881, STILL2_19880, da_19879, calm2_19888, half0_19891), f1990(near15_19896, 1.0, undefined, stay_19877, swift_19890, a2_19872, H7_19871, f3_19863, dz_19864, st6_19866, S03_19878, w_19861, soon2_19883, carX_19870, box11_19859, right2_19860, begun_19881, STILL2_19880, da_19879, calm2_19888, half0_19891)}) : listed({f1990(near15_19896, 0.0, undefined, stay_19877, swift_19890, a2_19872, H7_19871, f3_19863, dz_19864, st6_19866, S03_19878, w_19861, soon2_19883, carX_19870, box11_19859, right2_19860, begun_19881, STILL2_19880, da_19879, calm2_19888, half0_19891)})); Value ahead__19898 = ({ const Value t31949 = front7_19897; ({ const Value t31950[] = {Value(function(w1994, "", 1, {}, 2))}; invoke(t31949, NM(206), SITE(20524), t31950, uint32_t(1)); }); });
(void)({ const Value t31951 = Value(array()); set(H7_19871, NM(446), t31951, SITE(20525)); t31951; });
(void)f1973(K2_19856, (num(({ const Value t31952[] = {Value(({ double t31954 = (({ Value t31953 = get(a2_19872, NM(1244), SITE(20526)); Jmax(num(t31953), num(get(a2_19872, NM(417), SITE(20527)))); }) * 1.1); (t31954 + (0.35 * num(get(a2_19872, NM(1245), SITE(20528))))); }))}; call(G.clamp4_264, undefined, t31952, uint32_t(1)); })) * clear2_19875), rain2_19876);
Box* SPOT2_19899 = box(STILL2_19880);

for (Walk t31955(G.ROWS2_2315); t31955.next();) { Value r4_20017 = t31955.now();
{ double gen_20018 = 0.0;
for (; ({ double t31958 = gen_20018; (t31958 < (truthy(({ const Value t31957 = stay_19877; !truthy(t31957) ? t31957 : Value(!truthy(get(r4_20017, NM(1264), SITE(20529)))); })) ? 2.0 : 1.0)); }); (gen_20018 = (gen_20018 + 1.0))) {
{
if (truthy(get(r4_20017, NM(1293), SITE(20530)))) {
{
bool cb_20033 = equal(get(r4_20017, NM(83), SITE(20531)), TX(1797)); Value S44_20034 = (equal(r4_20017, near15_19896) ? element(front7_19897, gen_20018) : f1990(r4_20017, gen_20018, ahead__19898, stay_19877, swift_19890, a2_19872, H7_19871, f3_19863, dz_19864, st6_19866, S03_19878, w_19861, soon2_19883, carX_19870, box11_19859, right2_19860, begun_19881, STILL2_19880, da_19879, calm2_19888, half0_19891));
(void)(SPOT2_19899->v = made(SHAPE(383), {get(S44_20034, NM(124), SITE(20532)), get(S44_20034, NM(527), SITE(20533))}));
for (Walk t31959(get(S44_20034, NM(117), SITE(20544))); t31959.next();) { const Value t31960 = t31959.now(); needObject(t31960); Value g_20035 = get(t31960, NM(806), SITE(20534)); Value id_20036 = get(t31960, NM(80), SITE(20535)); Value I2_20037 = get(t31960, NM(1294), SITE(20536)); Value X_20038 = get(t31960, NM(477), SITE(20537)); Value ww_20039 = get(t31960, NM(1295), SITE(20538)); Value hh_20040 = get(t31960, NM(1296), SITE(20539)); Value m4_20041 = get(t31960, NM(302), SITE(20540)); Value z2_20042 = get(t31960, NM(493), SITE(20541)); Value kin5_20043 = get(t31960, NM(1057), SITE(20542)); Value h4_20044 = get(t31960, NM(140), SITE(20543));
{
double seed2_20045 = double(i32((num(({ const Value t31961[] = {get(H7_19871, NM(492), SITE(20545)), add(Value(3190.0), get(r4_20017, NM(1283), SITE(20546))), I2_20037}; call(G.hash_268, undefined, t31961, uint32_t(3)); })) * 60000.0)) | i32(0.0)); Value alt_20046 = ({ const Value t31962[] = {element(get(r4_20017, NM(1297), SITE(20547)), 0.0), element(get(r4_20017, NM(1297), SITE(20548)), 1.0), ({ const Value t31963[] = {Value(4.0)}; call(h4_20044, undefined, t31963, uint32_t(1)); })}; call(G.mix3_265, undefined, t31962, uint32_t(3)); }); double come_20047 = ({ Value t31964 = get(g_20035, NM(296), SITE(20549)); (num(t31964) * num(get(g_20035, NM(116), SITE(20550)))); }); double on14_20048 = (((come_20047 > 0.0) && !truthy(get(g_20035, NM(1298), SITE(20551)))) ? 1.0 : 0.0);

Value old3_20050 = ({ const Value t31965[] = {Value(6.0)}; call(h4_20044, undefined, t31965, uint32_t(1)); }); double hour_20051 = Jmod((Jmod(num(get(st6_19866, NM(174), SITE(20552))), 24.0) + 24.0), 24.0); Value full_20052 = (cb_20033 ? ({ const Value t31966[] = {({ Value t31972 = ({ const Value t31967[] = {Value(0.05), Value(1.15), ({ const Value t31968[] = {old3_20050, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t31969[] = {Value(hour_20051), Value(13.0), Value(17.0)}; call(G.ease_267, undefined, t31969, uint32_t(3)); })))))}; call(G.ease_267, undefined, t31968, uint32_t(3)); })}; call(G.mix3_265, undefined, t31967, uint32_t(3)); }); add(t31972, Value((0.85 * num(({ const Value t31970[] = {old3_20050, Value((0.97 - (0.3 * num(({ const Value t31971[] = {Value(hour_20051), Value(17.0), Value(20.5)}; call(G.ease_267, undefined, t31971, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_267, undefined, t31970, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t31966, uint32_t(3)); }) : Value(0.0));
Value age2_20053 = (equal(get(g_20035, NM(717), SITE(20555)), Value(1.0)) ? Value((Jmin(num(full_20052), 1.9) * 0.62)) : (equal(get(g_20035, NM(717), SITE(20554)), Value(2.0)) ? Value(Jmin((num(full_20052) * 0.25), 0.28)) : (equal(get(g_20035, NM(717), SITE(20553)), Value(3.0)) ? Value(Jmax(0.86, num(full_20052))) : full_20052)));
(void)({ const Value t31973 = get(kin5_20043, NM(117), SITE(20556)); ({ const Value t31974[] = {Value(function(w1998, "", 2, {z2_20042, f3_19863, dz_19864, id_20036, stay_19877, X_20038, m4_20041, carX_19870, S44_20034, Value(come_20047), H7_19871, Value(on14_20048), Value(swift_19890), r4_20017, Value(seed2_20045), Value(half0_19891), box11_19859, right2_19860, yh_19862, Value(soon2_19883), here3_19868, Value(clear2_19875), L5_19858, K2_19856, cx_19873, rain2_19876, Value(reinterpret_cast<uint64_t>(SPOT2_19899), 0), Value(reinterpret_cast<uint64_t>(drawn2_19887), 0), time_19867, c2_19857}, 2))}; invoke(t31973, NM(21), SITE(20557), t31974, uint32_t(1)); }); });
(void)({ Value t31975 = get(r4_20017, NM(83), SITE(20558)); Value t31976 = get(r4_20017, NM(1299), SITE(20559)); Value t31977 = (cb_20033 ? made(SHAPE(384), {Value(1.0), age2_20053, get(g_20035, NM(717), SITE(20560))}) : Value(object())); Value t31978 = ({ 0.0; undefined; }); f1995(r4_20017, t31975, id_20036, seed2_20045, z2_20042, m4_20041, X_20038, ww_20039, hh_20040, alt_20046, Value(come_20047), t31976, t31977, t31978, ({ 0.0; undefined; }), g_20035, f3_19863, yh_19862, dz_19864, box11_19859, soon2_19883, right2_19860, here3_19868, clear2_19875, L5_19858, H7_19871, K2_19856, cx_19873, stay_19877, rain2_19876, carX_19870, SPOT2_19899, drawn2_19887, time_19867, c2_19857); });
(void)({ const Value t31979 = get(kin5_20043, NM(117), SITE(20561)); ({ const Value t31980[] = {Value(function(w1999, "", 2, {z2_20042, f3_19863, dz_19864, id_20036, stay_19877, X_20038, m4_20041, carX_19870, S44_20034, Value(come_20047), H7_19871, Value(on14_20048), Value(swift_19890), r4_20017, Value(seed2_20045), Value(half0_19891), box11_19859, right2_19860, yh_19862, Value(soon2_19883), here3_19868, Value(clear2_19875), L5_19858, K2_19856, cx_19873, rain2_19876, Value(reinterpret_cast<uint64_t>(SPOT2_19899), 0), Value(reinterpret_cast<uint64_t>(drawn2_19887), 0), time_19867, c2_19857}, 2))}; invoke(t31979, NM(21), SITE(20562), t31980, uint32_t(1)); }); });
double half6_20054 = ((cb_20033 ? (Jmax(num(ww_20039), 25000.0) * 0.62) : (num(ww_20039) * 0.9)) * num(m4_20041));
(void)({ const Value t31981 = calm2_19888; ({ const Value t31982[] = {listed({add(X_20038, Value((cb_20033 ? ({ double t31984 = (num(ww_20039) * num(m4_20041)); (t31984 * num(get(({ Value t31983 = G.BUILD_2316; element(t31983, get(g_20035, NM(717), SITE(20563))); }), NM(58), SITE(20564)))); }) : 0.0))), Value((half6_20054 * (cb_20033 ? 1.25 : 1.5))), z2_20042, Value((come_20047 * (cb_20033 ? 1.0 : 0.55)))})}; invoke(t31981, NM(2), SITE(20565), t31982, uint32_t(1)); }); });
}
}
continue;
}
}
bool plane2_20019 = !!truthy(get(r4_20017, NM(1264), SITE(20566))); Value am_20020 = element(a2_19872, get(r4_20017, NM(83), SITE(20567)));
if ((!less(am_20020, Value(0.015), 1) && (plane2_20019 || !({ Value t31986 = ({ Value t31985 = get(H7_19871, NM(1015), SITE(20568)); element(t31985, get(r4_20017, NM(1283), SITE(20569))); }); less(t31986, Value((num(get(H7_19871, NM(639), SITE(20570))) - 2.0)), 3); })))) {
continue;
}
Value N8_20021 = (SPOT2_19899->v = f1984(r4_20017, gen_20018, stay_19877, STILL2_19880, da_19879, dz_19864, H7_19871));
if (truthy(({ const double t31988 = gen_20018; !truthy(t31988) ? Value(t31988) : Value((({ Value t31987 = get(N8_20021, NM(124), SITE(20571)); (num(t31987) * num(get(N8_20021, NM(527), SITE(20572)))); }) < (-1100.0))); }))) {
continue;
}
Value z_20022 = (plane2_20019 ? Value((num(get(r4_20017, NM(1264), SITE(20573))) / 0.3)) : get(N8_20021, NM(867), SITE(20574))); double m3_20023 = (num(f3_19863) / num(add(z_20022, dz_19864))); Value gap3_20024 = (plane2_20019 ? Value((({ Value t31989 = get(r4_20017, NM(62), SITE(20575)); (num(t31989) * num(get(r4_20017, NM(681), SITE(20576)))); }) * num(z_20022))) : get(r4_20017, NM(359), SITE(20577))); double t1_20025 = (plane2_20019 ? ({ Value t31990 = element(get(r4_20017, NM(174), SITE(20578)), 1.0); Jmax(num(t31990), (equal(get(r4_20017, NM(83), SITE(20579)), TX(1806)) ? 0.0 : tall2_19886)); }) : 0.0); double wide4_20026 = (plane2_20019 ? ((num(get(r4_20017, NM(62), SITE(20580))) * 2.0) * num(f3_19863)) : (num(element(get(r4_20017, NM(4), SITE(20581)), 1.0)) * m3_20023)); double dr_20027 = ({ double t31999 = ({ double t31997 = ({ Value t31993 = ({ Value t31991 = get(H7_19871, NM(1300), SITE(20582)); element(t31991, get(r4_20017, NM(1301), SITE(20583))); }); (num(t31993) * num(({ const Value t31992 = get(r4_20017, NM(845), SITE(20584)); truthy(t31992) ? t31992 : Value(1.0); }))); }); (t31997 + ({ double t31996 = (({ Value t31995 = get(st6_19866, NM(174), SITE(20585)); (num(t31995) * num((truthy(({ const Value t31994 = stay_19877; !truthy(t31994) ? t31994 : Value(!plane2_20019); })) ? Value((num(get(r4_20017, NM(493), SITE(20586))) * 0.12)) : z_20022))); }) * 0.5); (t31996 * (truthy(get(r4_20017, NM(1301), SITE(20587))) ? 1.0 : 0.8)); })); }); (t31999 + (num(gap3_20024) * num(({ const Value t31998[] = {get(H7_19871, NM(492), SITE(20588)), add(Value(3100.0), get(r4_20017, NM(1283), SITE(20589)))}; call(G.hash_268, undefined, t31998, uint32_t(2)); })))); }); double more8_20028 = (1.0 + std::ceil(((((wide4_20026 * 0.5) + soon2_19883) / m3_20023) / num(gap3_20024))));
Value s1_20029 = add(S03_19878, (plane2_20019 ? Value((num(da_19879) * num(add(z_20022, dz_19864)))) : get(N8_20021, NM(171), SITE(20590)))); double i0_20030 = (std::floor((({ Value t32000 = add(s1_20029, Value(dr_20027)); (num(t32000) - ((num(carX_19870) - num(get(box11_19859, NM(7), SITE(20591)))) / m3_20023)); }) / num(gap3_20024))) - more8_20028); double i1_20031 = (std::ceil((num(({ Value t32001 = add(s1_20029, Value(dr_20027)); add(t32001, Value(((num(right2_19860) - num(carX_19870)) / m3_20023))); })) / num(gap3_20024))) + more8_20028); bool seen__20032 = (!truthy(stay_19877) || (less(get(N8_20021, NM(124), SITE(20592)), Value(0.02), 1) && less(get(N8_20021, NM(124), SITE(20593)), Value(0.98), 0)));
{ double i_20068 = i0_20030;
for (; (i_20068 <= i1_20031); (i_20068 = (i_20068 + 1.0))) {
{
double I2_20069 = ({ double t32003 = i_20068; (t32003 + (num(get(N8_20021, NM(126), SITE(20594))) * 7919.0)); }); bool heap5_20071 = (equal(get(r4_20017, NM(83), SITE(20595)), TX(1805)) || equal(get(r4_20017, NM(83), SITE(20596)), TX(1804))); double at19_20072 = ({ double t32006 = (i_20068 * num(gap3_20024)); (t32006 + (plane2_20019 ? 0.0 : ({ double t32005 = ((num(f2000(1.0, H7_19871, r4_20017, I2_20069)) - 0.5) * num(gap3_20024)); (t32005 * num(({ const Value t32004 = get(r4_20017, NM(1302), SITE(20597)); truthy(t32004) ? t32004 : Value(0.85); }))); }))); }); Value thick_20073 = (heap5_20071 ? ({ const Value t32007[] = {Value(0.35), Value(1.2), ({ const Value t32008[] = {({ const Value t32009[] = {get(H7_19871, NM(492), SITE(20598)), Value(3305.0), Value(((at19_20072 / 10500.0) + (num(z_20022) / 6100.0)))}; call(G.noise_269, undefined, t32009, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })}; call(G.mix3_265, undefined, t32007, uint32_t(3)); }) : Value(1.0)); double die2_20074 = ({ Value t32011 = f2000(0.0, H7_19871, r4_20017, I2_20069); (num(t32011) / (num(({ const Value t32010 = get(r4_20017, NM(87), SITE(20599)); truthy(t32010) ? t32010 : Value(1.0); })) * num(thick_20073))); });
if ((die2_20074 > 1.0)) {
continue;
}
Value X_20075 = add(carX_19870, Value((((at19_20072 - dr_20027) - num(s1_20029)) * m3_20023))); double id_20076 = ((num(get(r4_20017, NM(1283), SITE(20600))) * 1000000.0) + Jmod((Jmod(I2_20069, 100000.0) + 100000.0), 100000.0)); double seed2_20077 = double(i32((num(({ const Value t32012[] = {get(H7_19871, NM(492), SITE(20601)), add(Value(3190.0), get(r4_20017, NM(1283), SITE(20602))), Value(I2_20069)}; call(G.hash_268, undefined, t32012, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_20019) {
{
Value come2_20084 = ({ const Value t32013[] = {am_20020, Value((die2_20074 * 0.28)), Value(((die2_20074 * 0.28) + 0.42))}; call(G.ease_267, undefined, t32013, uint32_t(3)); });
if (less(come2_20084, Value(0.0), 1)) {
(void)({ Value t32016 = get(r4_20017, NM(83), SITE(20603)); Value t32017 = get(r4_20017, NM(1299), SITE(20604)); f1995(r4_20017, t32016, Value(id_20076), seed2_20077, z_20022, Value(m3_20023), X_20075, Value(0.0), Value(0.0), Value(0.0), come2_20084, t32017, ({ Obj* t32014 = object(6); t32014->put(NM(1237), element(get(r4_20017, NM(174), SITE(20605)), 0.0)); t32014->put(NM(1238), Value(t1_20025)); t32014->put(NM(62), get(r4_20017, NM(62), SITE(20606))); t32014->put(NM(111), ({ const Value t32015 = get(r4_20017, NM(111), SITE(20607)); truthy(t32015) ? t32015 : Value(1.0); })); t32014->put(NM(225), Value(0.2)); copyInto(t32014, get(r4_20017, NM(124), SITE(20608))); Value{t32014}; }), Value(wide4_20026), Value(t1_20025), undefined, f3_19863, yh_19862, dz_19864, box11_19859, soon2_19883, right2_19860, here3_19868, clear2_19875, L5_19858, H7_19871, K2_19856, cx_19873, stay_19877, rain2_19876, carX_19870, SPOT2_19899, drawn2_19887, time_19867, c2_19857); });
}
continue;
}
}
Value u_20078 = f2000(2.0, H7_19871, r4_20017, I2_20069); Value ww_20079 = (heap5_20071 ? Value(({ Value t32019 = element(get(r4_20017, NM(4), SITE(20609)), 0.0); (num(t32019) / (1.0 - (num(u_20078) * (1.0 - ({ Value t32018 = element(get(r4_20017, NM(4), SITE(20610)), 0.0); (num(t32018) / num(element(get(r4_20017, NM(4), SITE(20611)), 1.0))); }))))); })) : ({ const Value t32020[] = {element(get(r4_20017, NM(4), SITE(20612)), 0.0), element(get(r4_20017, NM(4), SITE(20613)), 1.0), Value(Jpow(num(u_20078), 1.5))}; call(G.mix3_265, undefined, t32020, uint32_t(3)); })); double hh_20080 = ({ Value t32022 = get(r4_20017, NM(140), SITE(20614)); (num(t32022) * num((heap5_20071 ? ({ const Value t32021[] = {Value(0.72), Value(1.22), f2000(3.0, H7_19871, r4_20017, I2_20069)}; call(G.mix3_265, undefined, t32021, uint32_t(3)); }) : Value(1.0)))); }); Value alt_20081 = ({ const Value t32023[] = {element(get(r4_20017, NM(1297), SITE(20615)), 0.0), element(get(r4_20017, NM(1297), SITE(20616)), 1.0), f2000(4.0, H7_19871, r4_20017, I2_20069)}; call(G.mix3_265, undefined, t32023, uint32_t(3)); });
Value come_20082 = ({ const Value t32024 = H7_19871; ({ const Value t32025[] = {Value(id_20076), Value(({ Value t32027 = ({ const Value t32026[] = {Value((((num(am_20020) * 1.12) - die2_20074) / 0.16))}; call(G.clamp4_264, undefined, t32026, uint32_t(1)); }); (num(t32027) * (heap5_20071 ? f1986(X_20075, z_20022, get(r4_20017, NM(83), SITE(20617)), calm2_19888, stay_19877) : 1.0)); })), Value((seen__20032 && ({ double t32028 = (num(X_20075) - ((num(ww_20079) * m3_20023) / 2.0)); f1987(t32028, add(X_20075, Value(((num(ww_20079) * m3_20023) / 2.0))), stay_19877, carX_19870, half0_19891, box11_19859, right2_19860); }))), Value(swift_19890)}; invoke(t32024, NM(461), SITE(20618), t32025, uint32_t(4)); }); });
if (less(come_20082, Value(0.0), 2)) {
continue;
}
(void)({ Value t32030 = get(H7_19871, NM(1015), SITE(20620)); Value t32031 = get(r4_20017, NM(1283), SITE(20621)); ({ const Value t32029 = get(H7_19871, NM(639), SITE(20619)); put(t32030, t32031, t32029); t32029; }); });
(void)({ Value t32032 = get(r4_20017, NM(83), SITE(20622)); double t32033 = (truthy(get(r4_20017, NM(226), SITE(20624))) ? (num(get(r4_20017, NM(226), SITE(20623))) / num(ww_20079)) : hh_20080); Value t32034 = get(r4_20017, NM(1299), SITE(20625)); f1995(r4_20017, t32032, Value(id_20076), seed2_20077, z_20022, Value(m3_20023), X_20075, ww_20079, Value(t32033), alt_20081, come_20082, t32034, ((equal(get(r4_20017, NM(83), SITE(20626)), TX(1805)) && less(element(get(r4_20017, NM(4), SITE(20627)), 0.0), Value(4000.0), 1)) ? made(SHAPE(385), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, undefined, f3_19863, yh_19862, dz_19864, box11_19859, soon2_19883, right2_19860, here3_19868, clear2_19875, L5_19858, H7_19871, K2_19856, cx_19873, stay_19877, rain2_19876, carX_19870, SPOT2_19899, drawn2_19887, time_19867, c2_19857); });
}
} }
}
} }
}
(void)({ const double t32035 = 1.0; set(c2_19857, NM(30), Value(t32035), SITE(20628)); t32035; });
(void)({ const Value t32036 = drawn2_19887->v; set(H7_19871, NM(1303), t32036, SITE(20629)); t32036; });
(void)({ const Value t32037 = H7_19871; invoke(t32037, NM(1288), SITE(20630), nullptr, uint32_t(0)); });
return get(H7_19871, NM(329), SITE(20631));
}
// flash 74630
Value f2002(Value K2_20105, Value H7_20106, Value q2_20107, double i_20108, double x_20109, double y_20110, double W9_20111, double T6_20112, double al_20113) { Globals& G = *now_; 
const Value t32318 = K2_20105; needObject(t32318); Value c2_20114 = get(t32318, NM(186), SITE(20896)); Value L5_20115 = get(t32318, NM(207), SITE(20897)); Value time_20116 = get(t32318, NM(502), SITE(20898)); Value dark5_20117 = ({ const Value t32319[] = {get(L5_20115, NM(65), SITE(20899)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32319, uint32_t(3)); });
if (less(dark5_20117, Value(0.05), 0)) {
return undefined;
}
double P15_20118 = 5.5; double n3_20119 = std::floor(num(({ double t32321 = (num(time_20116) / P15_20118); add(Value(t32321), ({ const Value t32320[] = {get(H7_20106, NM(492), SITE(20900)), Value(3301.0), Value(i_20108)}; call(G.hash_268, undefined, t32320, uint32_t(3)); })); }))); double u_20120 = ({ double t32325 = ((num(({ double t32323 = (num(time_20116) / P15_20118); add(Value(t32323), ({ const Value t32322[] = {get(H7_20106, NM(492), SITE(20901)), Value(3301.0), Value(i_20108)}; call(G.hash_268, undefined, t32322, uint32_t(3)); })); })) - n3_20119) * P15_20118); (t32325 - (4.0 * num(({ const Value t32324[] = {get(H7_20106, NM(492), SITE(20902)), Value(3302.0), Value(i_20108), Value(n3_20119)}; call(G.hash_268, undefined, t32324, uint32_t(4)); })))); });
if (((less(({ const Value t32326[] = {get(H7_20106, NM(492), SITE(20903)), Value(3303.0), Value(i_20108), Value(n3_20119)}; call(G.hash_268, undefined, t32326, uint32_t(4)); }), Value(0.62), 1) || (u_20120 < 0.0)) || (u_20120 > 0.7))) {
return undefined;
}
double k_20121 = ({ double t32333 = ({ double t32331 = (num(({ const Value t32327[] = {Value(u_20120), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32327, uint32_t(3)); })) * std::exp(((-u_20120) * 6.0))); (t32331 * (1.0 - ({ double t32330 = (0.6 * num(({ const Value t32328[] = {Value(u_20120), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32328, uint32_t(3)); }))); (t32330 * (1.0 - num(({ const Value t32329[] = {Value(u_20120), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32329, uint32_t(3)); })))); }))); }); (t32333 + ((0.55 * num(({ const Value t32332[] = {Value(u_20120), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32332, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20120) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20107, NM(1318), SITE(20904))) || ({ Value t32334 = get(get(q2_20107, NM(1318), SITE(20905)), NM(267), SITE(20906)); !equal(t32334, get(q2_20107, NM(60), SITE(20907))); }))) {
{
double n4_20122 = 144.0; double m3_20123 = 96.0; Value e_20124 = ({ Value t32341 = ({ Value t32336; t32336 = ({ const Value t32337 = get(q2_20107, NM(1318), SITE(20908)); if (t32337.none()) goto L32335; get(t32337, NM(907), SITE(20909)); }); L32335: t32336; }); f1972(Value(n4_20122), Value(m3_20123), t32341, ({ Value t32339; t32339 = ({ const Value t32340 = get(q2_20107, NM(1318), SITE(20910)); if (t32340.none()) goto L32338; get(t32340, NM(127), SITE(20911)); }); L32338: t32339; })); }); Value g_20125 = get(e_20124, NM(127), SITE(20912));
(void)({ const Value t32342 = made(SHAPE(391), {get(e_20124, NM(907), SITE(20913)), g_20125, get(q2_20107, NM(60), SITE(20914))}); set(q2_20107, NM(1318), t32342, SITE(20915)); t32342; });
Value d_20126 = ({ Value t32344; t32344 = ({ const Value t32345 = g_20125; const Value t32346 = get(t32345, NM(871), SITE(20916)); if (t32346.none()) goto L32343; ({ const Value t32347[] = {Value(n4_20122), Value(m3_20123)}; call(t32346, t32345, t32347, uint32_t(2)); }); }); L32343: t32344; });
if (!truthy(({ Value t32349; t32349 = ({ const Value t32350 = d_20126; if (t32350.none()) goto L32348; get(t32350, NM(235), SITE(20917)); }); L32348: t32349; }))) {
return undefined;
}
Value at19_20127 = ({ const Value t32351[] = {get(q2_20107, NM(492), SITE(20918)), Value(3304.0)}; call(G.hash_268, undefined, t32351, uint32_t(2)); }); double X_20128 = (0.5 + (0.16 * num(at19_20127))); double Y_20129 = (0.42 + (0.2 * num(({ const Value t32352[] = {get(q2_20107, NM(492), SITE(20919)), Value(3305.0)}; call(G.hash_268, undefined, t32352, uint32_t(2)); }))));
{ double j_20130 = 0.0;
for (; (j_20130 < m3_20123); (j_20130 = (j_20130 + 1.0))) {
{ double l_20131 = 0.0;
for (; (l_20131 < n4_20122); (l_20131 = (l_20131 + 1.0))) {
{
double o_20132 = (({ double t32358 = ({ double t32356 = double(i32((({ double t32355 = j_20130; (t32355 * num(get(q2_20107, NM(1252), SITE(20920)))); }) / m3_20123)) | i32(0.0)); (t32356 * num(get(q2_20107, NM(863), SITE(20921)))); }); (t32358 + double(i32((({ double t32357 = l_20131; (t32357 * num(get(q2_20107, NM(863), SITE(20922)))); }) / n4_20122)) | i32(0.0))); }) * 4.0); double u2_20133 = ((l_20131 / n4_20122) - X_20128); double v_20134 = (((j_20130 / m3_20123) - Y_20129) * 0.8); double d2_20135 = (((u2_20133 * u2_20133) * 1.5) + (v_20134 * v_20134)); double w_20136 = (((0.72 * std::exp(((-d2_20135) * 60.0))) + (0.3 * std::exp(((-d2_20135) * 16.0)))) - 0.012); double p_20137 = (({ double t32359 = (j_20130 * n4_20122); (t32359 + l_20131); }) * 4.0); Value b_20138 = ({ const Value t32360[] = {Value((w_20136 * ({ double t32362 = ({ double t32361 = (0.62 + ((0.55 * (num(element(get(q2_20107, NM(60), SITE(20923)), (o_20132 + 2.0))) - 128.0)) / 128.0)); (t32361 + ((0.35 * std::fabs((num(element(get(q2_20107, NM(60), SITE(20924)), (o_20132 + 1.0))) - 128.0))) / 128.0)); }); (t32362 + (0.25 * (1.0 - (num(element(get(q2_20107, NM(60), SITE(20925)), (o_20132 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32360, uint32_t(3)); });
(void)({ Value t32364 = get(d_20126, NM(235), SITE(20926)); ({ const double t32363 = (196.0 + (55.0 * num(b_20138))); put(t32364, Value(p_20137), Value(t32363)); t32363; }); });
(void)({ Value t32366 = get(d_20126, NM(235), SITE(20927)); ({ const double t32365 = (186.0 + (60.0 * num(b_20138))); put(t32366, Value((p_20137 + 1.0)), Value(t32365)); t32365; }); });
(void)({ Value t32368 = get(d_20126, NM(235), SITE(20928)); ({ const double t32367 = (236.0 + (18.0 * num(b_20138))); put(t32368, Value((p_20137 + 2.0)), Value(t32367)); t32367; }); });
(void)({ Value t32370 = get(d_20126, NM(235), SITE(20930)); ({ const double t32369 = (num(element(get(q2_20107, NM(60), SITE(20929)), o_20132)) * num(b_20138)); put(t32370, Value((p_20137 + 3.0)), Value(t32369)); t32369; }); });
}
} }
} }
(void)({ const Value t32371 = g_20125; ({ const Value t32372[] = {d_20126, Value(0.0), Value(0.0)}; invoke(t32371, NM(243), SITE(20931), t32372, uint32_t(3)); }); });
}
}
(void)({ const Value t32374 = ({ const Value t32373[] = {Value((((0.8 * k_20121) * num(dark5_20117)) * al_20113))}; call(G.clamp4_264, undefined, t32373, uint32_t(1)); }); set(c2_20114, NM(30), t32374, SITE(20932)); t32374; });
(void)({ const Value t32375 = c2_20114; ({ const Value t32376[] = {get(get(q2_20107, NM(1318), SITE(20933)), NM(907), SITE(20934)), Value(x_20109), Value(y_20110), Value(W9_20111), Value(T6_20112)}; invoke(t32375, NM(47), SITE(20935), t32376, uint32_t(5)); }); });
(void)({ const double t32377 = 1.0; set(c2_20114, NM(30), Value(t32377), SITE(20936)); t32377; });
return undefined;
}
// f3 75476
double f2019(double h4_20273, Value world_20268, double day17_20269, double el2_20270) { Globals& G = *now_; 
return (({ Value t32543 = get(get(({ const Value t32541 = world_20268; ({ const Value t32542[] = {Value(((day17_20269 * 24.0) + h4_20273))}; invoke(t32541, NM(602), SITE(21088), t32542, uint32_t(1)); }); }), NM(575), SITE(21089)), NM(605), SITE(21090)); (num(t32543) / G.RAD6_2336); }) - el2_20270);
}
// in2 80046
double f2192(Value q2_21316) { Globals& G = *now_; 
return (num(({ const Value t34502[] = {q2_21316}; call(G.base_295, undefined, t34502, uint32_t(1)); })) - 2.0);
}
// grass4 80070
bool f2200(Value q2_21334) { 
return (less(get(q2_21334, NM(763), SITE(22227)), Value(0.55), 1) && less(get(q2_21334, NM(1422), SITE(22228)), Value(3.4), 1));
}
Value w2200(const Call& c) { (void)c;  return Value(f2200(c[0])); }
// up6 80604
Value f2226(double o_21686, Value ve_21687, Value C7_21688) { Globals& G = *now_; if (missing(C7_21688)) C7_21688 = G.CO_2588; 
Value i_21689 = ({ const Value t35316[] = {G.VE_2547, ve_21687, G.W4_2569}; call(G.near4_2568, undefined, t35316, uint32_t(3)); });
double l_21690 = 0.0; double a2_21691 = 0.0; double b_21692 = 0.0;
{ double k_21693 = 0.0;
for (; (k_21693 < 4.0); (k_21693 = (k_21693 + 1.0))) {
{
Value w_21694 = ({ Value t35318 = G.W4_2569; element(t35318, k_21693); });
if (!truthy(w_21694)) {
continue;
}
double j_21695 = (o_21686 + (({ double t35319 = (num(i_21689) - 1.0); (t35319 + k_21693); }) * 3.0));
(void)(l_21690 = ({ double t35320 = l_21690; (t35320 + (num(w_21694) * num(element(C7_21688, j_21695)))); }));
(void)(a2_21691 = ({ double t35321 = a2_21691; (t35321 + (num(w_21694) * num(element(C7_21688, (j_21695 + 1.0))))); }));
(void)(b_21692 = ({ double t35322 = b_21692; (t35322 + (num(w_21694) * num(element(C7_21688, (j_21695 + 2.0))))); }));
}
} }
return listed({Value(l_21690), Value(a2_21691), Value(b_21692)});
}
// put7 80673
Value f2235(Value o_21729, Value M7_21730, double grey2_21576, Value land2_21600, Value dusty2_21578, Value share__21585) { Globals& G = *now_; 
double g_21731 = (num(({ Value t35352 = ({ Value t35351 = element(o_21729, 0.0); add(t35351, element(o_21729, 1.0)); }); add(t35352, element(o_21729, 2.0)); })) / 3.0); double r4_21732 = ({ Value t35354 = ({ const Value t35353[] = {element(o_21729, 0.0), Value(g_21731), Value(grey2_21576)}; call(G.mix3_265, undefined, t35353, uint32_t(3)); }); (num(t35354) * num(element(M7_21730, 0.0))); }); double e_21733 = ({ Value t35356 = ({ const Value t35355[] = {element(o_21729, 1.0), Value(g_21731), Value(grey2_21576)}; call(G.mix3_265, undefined, t35355, uint32_t(3)); }); (num(t35356) * num(element(M7_21730, 1.0))); }); double b_21734 = ({ Value t35358 = ({ const Value t35357[] = {element(o_21729, 2.0), Value(g_21731), Value(grey2_21576)}; call(G.mix3_265, undefined, t35357, uint32_t(3)); }); (num(t35358) * num(element(M7_21730, 2.0))); });
return listed({({ const Value t35359[] = {element(land2_21600, 0.0), (truthy(dusty2_21578) ? ({ const Value t35360[] = {Value(r4_21732), Value((g_21731 * 0.8)), Value((num(dusty2_21578) * 0.5))}; call(G.mix3_265, undefined, t35360, uint32_t(3)); }) : Value(r4_21732)), share__21585}; call(G.mix3_265, undefined, t35359, uint32_t(3)); }), ({ const Value t35361[] = {element(land2_21600, 1.0), (truthy(dusty2_21578) ? ({ const Value t35362[] = {Value(e_21733), Value((g_21731 * 0.62)), Value((num(dusty2_21578) * 0.5))}; call(G.mix3_265, undefined, t35362, uint32_t(3)); }) : Value(e_21733)), share__21585}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }), ({ const Value t35363[] = {element(land2_21600, 2.0), (truthy(dusty2_21578) ? ({ const Value t35364[] = {Value(b_21734), Value((g_21731 * 0.4)), Value((num(dusty2_21578) * 0.5))}; call(G.mix3_265, undefined, t35364, uint32_t(3)); }) : Value(b_21734)), share__21585}; call(G.mix3_265, undefined, t35363, uint32_t(3)); })});
}
// function 82280
Value w2271(const Call& c) { Globals& G = *now_; (void)c;     Value d_22403 = c[0]; 
return Value((num(d_22403) - ({ double t37411 = G.TAU35_2617; (t37411 * Jround((num(d_22403) / G.TAU35_2617))); })));
}
// function 84303
Value w2424(const Call& c) { (void)c;   const Value lit8_23510 = c.fn->held_()[0]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23500 = num(c.fn->held_()[3]); Box* y_23502 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23503 = c.fn->held_()[6]; Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23504 = num(c.fn->held_()[8]); const Value i_23499 = c.fn->held_()[9];  const Value t40457 = listOf(c[0]); Value a2_23549 = element(t40457, 0.0); Value b_23550 = element(t40457, 1.0); Value j_23551 = c[1]; 
(void)({ Value t40459 = c2_22022->v; ({ const Value t40458 = f2419(Value(0.9), j_23551, L5_22080, r4_23503, win3_22102, haze2_23504, i_23499); set(t40459, NM(27), t40458, SITE(25665)); t40458; }); });
(void)({ const Value t40460 = c2_22022->v; ({ const Value t40461[] = {({ Value t40462 = X_23501->v; add(t40462, Value(((num(a2_23549) * 1.2) * m3_23500))); }), Value(({ Value t40463 = y_23502->v; (num(t40463) - ((num(b_23550) * 1.2) * m3_23500)); })), Value(1.3), Value(1.6)}; invoke(t40460, NM(46), SITE(25666), t40461, uint32_t(4)); }); });
return undefined;
}
// lives 84752
Value f2436(Value q2_23701, Box* note2_22128, Box* rests_22026, Box* f3_22043, Box* dz_22035, Box* PX_22058, Box* PY_22059, Value world_22024, Box* land2_22040, Box* line10_22119, Box* airy2_22121, Box* tone3_22123, Box* L5_22080, Box* c2_22022, Box* SOFT11_22083, Box* herd_22251, Box* time_22037, Box* here3_22050, Box* dust2_22252, Box* veh_22293, Box* turn8_22039, Box* white2_22074, Box* blinkOn_22253, Box* folk4_22247, Box* looks_22246, Box* RG_22036, Box* v_22032, Box* s2_22045, Box* frost_22113, Box* LEAFS2_22108, Box* stroll2_22248, Value st6_22025, Box* carX_22053, Box* yh_22055, Box* H0_22052, Box* keep4_22134, Box* big4_22127, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* vel_22031, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* lives_22243, Box* animal_22249, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* WX_22081, Box* gone__22038, Box* snowy7_22112, Box* mo_22029, Box* need3_22088, Box* LIT6_22165, Box* facing_22067, Box* w_22027) { 
Value l_23702 = (note2_22128->v = Value(array()));
{ Finally fin_40625([&] {
(void)(note2_22128->v = null);
});
{
(void)f2437(q2_23701, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
}
return l_23702;
}
Value w2436(const Call& c) { (void)c; Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22026 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22024 = c.fn->held_()[6]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22108 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22025 = c.fn->held_()[30]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22023 = c.fn->held_()[40]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22038 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22029 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22088 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22165 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22067 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22027 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2436(c[0], note2_22128, rests_22026, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, land2_22040, line10_22119, airy2_22121, tone3_22123, L5_22080, c2_22022, SOFT11_22083, herd_22251, time_22037, here3_22050, dust2_22252, veh_22293, turn8_22039, white2_22074, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, st6_22025, carX_22053, yh_22055, H0_22052, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, vel_22031, k_22042, bot_22056, X0_22158, X1_22159, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, lives_22243, animal_22249, headlamp_22295, near15_22174, clearOf_22181, kit__22130, WX_22081, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027)); }
// function 82542
Value w2633(const Call& c) { (void)c;   Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24849 = c[0]; 
return ({ const Value t43376 = get(element(RG_22036->v, q2_24849), NM(724), SITE(27407)); !truthy(t43376) ? t43376 : get(element(RG_22036->v, q2_24849), NM(701), SITE(27408)); });
}
// thing 82591
Value w2643(const Call& c) { (void)c;   Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22024 = c.fn->held_()[4]; Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_22110 = c.fn->held_()[8]; const Value line__22120 = c.fn->held_()[9]; Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22023 = c.fn->held_()[18]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st6_22025 = c.fn->held_()[24]; Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__22038 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_24881 = c[0]; 
return f2415(q2_24881, f3_22043, dz_22035, PX_22058, PY_22059, world_22024, airy2_22121, tone3_22123, L5_22080, MATS_22110, line__22120, win3_22102, c2_22022, time_22037, bot_22056, big4_22127, here3_22050, land2_22040, turn8_22039, box11_22023, right2_22057, hour_22098, k_22042, carX_22053, s2_22045, st6_22025, yh_22055, H0_22052, ground8_22116, gone__22038, keep4_22134, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130);
}
// function 85259
Value w2669(const Call& c) { (void)c;   const double X_25058 = num(c.fn->held_()[0]);  Value q2_25059 = c[0]; 
return Value(((equal(get(q2_25059, NM(93), SITE(27470)), TX(42)) && less(Value(X_25058), get(q2_25059, NM(60), SITE(27471)), 1)) && less(Value(X_25058), get(q2_25059, NM(129), SITE(27472)), 0)));
}
// function 89570
Value w2756(const Call& c) { (void)c;   const Value front7_25493 = c.fn->held_()[0]; const Value t_25497 = c.fn->held_()[1];   
return listed({front7_25493, t_25497});
}
// put7 91603
Value f2827(Value up6_25990, Value c2_25983, Value low9_25991, Value css12_25984, Value K2_25982, Value mid6_25992) { 
if (less(lengthOf(up6_25990, SITE(28814)), Value(2.0), 1)) {
{
(void)({ const Value t45478 = c2_25983; invoke(t45478, NM(119), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const Value t45479 = up6_25990; ({ const Value t45480[] = {Value(function(w2828, "", 2, {c2_25983}, 2))}; invoke(t45479, NM(21), SITE(28816), t45480, uint32_t(1)); }); });
for (Walk t45481(({ const Value t45484 = ({ const Value t45483 = low9_25991; invoke(t45483, NM(74), SITE(28817), nullptr, uint32_t(0)); }); invoke(t45484, NM(59), SITE(28818), nullptr, uint32_t(0)); })); t45481.next();) { const Value t45482 = listOf(t45481.now()); Value x_25997 = element(t45482, 0.0); Value y_25998 = element(t45482, 1.0);
(void)({ const Value t45485 = c2_25983; ({ const Value t45486[] = {x_25997, y_25998}; invoke(t45485, NM(276), SITE(28819), t45486, uint32_t(2)); }); });
}
(void)({ const Value t45487 = c2_25983; invoke(t45487, NM(277), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45495 = ({ const Value t45488[] = {({ const Value t45489 = K2_25982; ({ const Value t45490[] = {Value(600.0), ({ const Value t45491 = K2_25982; ({ const Value t45492[] = {({ const Value t45493 = get(K2_25982, NM(207), SITE(28821)); ({ const Value t45494[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45493, NM(193), SITE(28822), t45494, uint32_t(1)); }); }), Value(0.8)}; invoke(t45491, NM(584), SITE(28823), t45492, uint32_t(2)); }); })}; invoke(t45489, NM(372), SITE(28824), t45490, uint32_t(2)); }); }), Value(0.9)}; call(css12_25984, undefined, t45488, uint32_t(2)); }); set(c2_25983, NM(27), t45495, SITE(28825)); t45495; });
(void)({ const Value t45496 = c2_25983; invoke(t45496, NM(204), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45497 = c2_25983; invoke(t45497, NM(119), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45498 = mid6_25992; ({ const Value t45499[] = {Value(function(w2829, "", 2, {c2_25983}, 2))}; invoke(t45498, NM(21), SITE(28828), t45499, uint32_t(1)); }); });
(void)({ const Value t45505 = ({ const Value t45500[] = {({ const Value t45501 = K2_25982; ({ const Value t45502[] = {Value(600.0), ({ const Value t45503 = get(K2_25982, NM(207), SITE(28829)); ({ const Value t45504[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45503, NM(193), SITE(28830), t45504, uint32_t(1)); }); })}; invoke(t45501, NM(372), SITE(28831), t45502, uint32_t(2)); }); }), Value(0.5)}; call(css12_25984, undefined, t45500, uint32_t(2)); }); set(c2_25983, NM(289), t45505, SITE(28832)); t45505; });
(void)({ const double t45506 = 0.9; set(c2_25983, NM(290), Value(t45506), SITE(28833)); t45506; });
(void)({ const Value t45507 = c2_25983; invoke(t45507, NM(291), SITE(28834), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45510 = ({ const double t45509 = ({ const double t45508 = 0.0; set(mid6_25992, NM(82), Value(t45508), SITE(28835)); t45508; }); set(low9_25991, NM(82), Value(t45509), SITE(28836)); t45509; }); set(up6_25990, NM(82), Value(t45510), SITE(28837)); t45510; });
return undefined;
}
// function 91747
Value w2844(const Call& c) { (void)c;   const Value d_26154 = c.fn->held_()[0];  Value i_26158 = c[0]; 
return Value(less(element(d_26154, i_26158), Value(0.03), 1));
}
// dim15 91832
Value f2854(Value q2_26240, Value css12_26228, Value mixc18_26229, Value K2_26222, Value o_26226, Value L5_26230) { 
return ({ const Value t45877[] = {({ const Value t45878[] = {({ const Value t45879 = K2_26222; ({ const Value t45880[] = {get(o_26226, NM(493), SITE(29071)), ({ const Value t45881 = L5_26230; ({ const Value t45882[] = {q2_26240}; invoke(t45881, NM(193), SITE(29072), t45882, uint32_t(1)); }); })}; invoke(t45879, NM(372), SITE(29073), t45880, uint32_t(2)); }); }), get(L5_26230, NM(104), SITE(29074)), Value((0.5 * (1.0 - num(get(L5_26230, NM(576), SITE(29075))))))}; call(mixc18_26229, undefined, t45878, uint32_t(3)); })}; call(css12_26228, undefined, t45877, uint32_t(1)); });
}
// glitterFronts 96801
Value f2934(Value K2_26767, Value cells4_26768) { 
Value L5_26769 = get(K2_26767, NM(207), SITE(29707)); Value d_26770 = get(L5_26769, NM(65), SITE(29708));
(void)({ const Value t47018[] = {K2_26767, TX(2119), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2935, "", 7, {L5_26769, d_26770}, 2))}; call(cells4_26768, undefined, t47018, uint32_t(6)); });
return undefined;
}
Value w2934(const Call& c) { (void)c;  return Value(f2934(c[0], c[1])); }
// shop 99326
double f2998(Value K2_27170, Value P15_27171, Value r4_27172, Value mat5_27173, Value id_27174, Value X_27175) { Globals& G = *now_; 
Value k_27176 = ({ const Value t47978[] = {Value(1.0)}; call(r4_27172, undefined, t47978, uint32_t(1)); }); Value lit8_27177 = get(get(K2_27170, NM(207), SITE(30299)), NM(65), SITE(30300)); Value col_27178 = ({ Value t47980 = G.STRONG_3088; element(t47980, double(i32((num(({ const Value t47979[] = {Value(2.0)}; call(r4_27172, undefined, t47979, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27179 = ({ Value t47982 = G.STRONG_3088; element(t47982, double(i32((num(({ const Value t47981[] = {Value(3.0)}; call(r4_27172, undefined, t47981, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27180 = ({ const Value t47983[] = {({ const Value t47985 = ({ const Value t47984[] = {get(K2_27170, NM(500), SITE(30301)), X_27175, TX(2173)}; call(G.wordAt_998, undefined, t47984, uint32_t(3)); }); truthy(t47985) ? t47985 : listed({TX(2174)}); }), id_27174}; call(G.pickOf_1000, undefined, t47983, uint32_t(2)); }); bool all6_27181 = less(get(P15_27171, NM(302), SITE(30302)), Value(4.0), 1); double W9_27183 = (less(k_27176, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t47986[] = {Value(5.0)}; call(r4_27172, undefined, t47986, uint32_t(1)); })))));
if (less(k_27176, Value(0.2), 0)) {
{
(void)({ const Value t47987 = P15_27171; ({ const Value t47988[] = {Value(0.0), Value(0.15), Value(W9_27183), Value(2.5), ({ const Value t47989[] = {col_27178}; call(mat5_27173, undefined, t47989, uint32_t(1)); })}; invoke(t47987, NM(476), SITE(30303), t47988, uint32_t(5)); }); });
if (all6_27181) {
(void)({ const Value t47990 = P15_27171; ({ const Value t47991[] = {({ const Value t47992 = global(NM(122), SITE(30304)); ({ const Value t47993[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3003, "", 2, {}, 2))}; invoke(t47992, NM(123), SITE(30305), t47993, uint32_t(2)); }); }), ({ const Value t47994 = K2_27170; ({ const Value t47995[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47994, NM(555), SITE(30306), t47995, uint32_t(2)); }); }), Value(0.7)}; invoke(t47990, NM(210), SITE(30307), t47991, uint32_t(3)); }); });
}
(void)f3001(0.6, 2.6, 1.05, 1.1, P15_27171, K2_27170, r4_27172, lit8_27177, all6_27181);
(void)({ const Value t47996 = P15_27171; ({ const Value t47997[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t47998[] = {col2_27179}; call(mat5_27173, undefined, t47998, uint32_t(1)); })}; invoke(t47996, NM(562), SITE(30308), t47997, uint32_t(2)); }); });
(void)f3002(4.2, P15_27171, mat5_27173, col_27178);
(void)({ const Value t47999 = P15_27171; ({ const Value t48000[] = {Value(0.0), Value(2.65), Value(W9_27183), Value(0.75), ({ const Value t48001[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27173, undefined, t48001, uint32_t(1)); })}; invoke(t47999, NM(476), SITE(30309), t48000, uint32_t(5)); }); });
(void)({ const Value t48002 = P15_27171; ({ const Value t48003[] = {word5_27180, Value((W9_27183 / 2.0)), Value(2.82), ({ const Value t48004[] = {word5_27180, Value((W9_27183 * 0.9)), Value(0.56)}; call(G.fitOf_1007, undefined, t48004, uint32_t(3)); }), ({ const Value t48005 = K2_27170; ({ const Value t48006[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48005, NM(555), SITE(30310), t48006, uint32_t(2)); }); })}; invoke(t48002, NM(39), SITE(30311), t48003, uint32_t(5)); }); });
}
} else {
if (less(k_27176, Value(0.62), 0)) {
{
double H7_27198 = 3.1; double top3_27199 = (4.5 + (0.5 * num(({ const Value t48007[] = {Value(6.0)}; call(r4_27172, undefined, t48007, uint32_t(1)); })))); Value step5_27200 = ({ const Value t48008[] = {Value(7.0)}; call(r4_27172, undefined, t48008, uint32_t(1)); });
(void)({ const Value t48009 = P15_27171; ({ const Value t48010[] = {Value(0.0), Value(0.0), Value(W9_27183), Value(H7_27198), ({ const Value t48011[] = {col_27178}; call(mat5_27173, undefined, t48011, uint32_t(1)); })}; invoke(t48009, NM(476), SITE(30312), t48010, uint32_t(5)); }); });
(void)({ const Value t48012 = P15_27171; ({ const Value t48013[] = {(less(step5_27200, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27198)}), listed({Value(0.0), Value((top3_27199 - 0.5))}), listed({Value((W9_27183 * 0.25)), Value((top3_27199 - 0.5))}), listed({Value((W9_27183 * 0.25)), Value(top3_27199)}), listed({Value((W9_27183 * 0.75)), Value(top3_27199)}), listed({Value((W9_27183 * 0.75)), Value((top3_27199 - 0.5))}), listed({Value(W9_27183), Value((top3_27199 - 0.5))}), listed({Value(W9_27183), Value(H7_27198)})}) : (less(step5_27200, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27198)}), listed({Value(0.0), Value((top3_27199 - 0.3))}), listed({Value(W9_27183), Value((top3_27199 - 0.3))}), listed({Value(W9_27183), Value(H7_27198)})}) : listed({listed({Value(0.0), Value(H7_27198)}), listed({Value(0.0), Value((top3_27199 - 0.6))}), listed({Value((W9_27183 / 2.0)), Value((top3_27199 + 0.3))}), listed({Value(W9_27183), Value((top3_27199 - 0.6))}), listed({Value(W9_27183), Value(H7_27198)})}))), ({ const Value t48014[] = {col_27178}; call(mat5_27173, undefined, t48014, uint32_t(1)); })}; invoke(t48012, NM(562), SITE(30313), t48013, uint32_t(2)); }); });
(void)({ const Value t48015 = P15_27171; ({ const Value t48016[] = {Value(0.0), Value(0.0), Value(W9_27183), Value(0.6), ({ const Value t48017[] = {col2_27179}; call(mat5_27173, undefined, t48017, uint32_t(1)); }), Value(false)}; invoke(t48015, NM(476), SITE(30314), t48016, uint32_t(6)); }); });
(void)f3001(0.7, (W9_27183 * 0.42), MISSING, MISSING, P15_27171, K2_27170, r4_27172, lit8_27177, all6_27181);
(void)f3002((W9_27183 * 0.62), P15_27171, mat5_27173, col_27178);
(void)({ const Value t48018 = P15_27171; ({ const Value t48019[] = {Value((W9_27183 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48020[] = {K2_27170, ({ const Value t48021[] = {Value(11.0)}; call(r4_27172, undefined, t48021, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48020, uint32_t(2)); })}; invoke(t48018, NM(476), SITE(30315), t48019, uint32_t(5)); }); });
(void)f3000((H7_27198 + 0.35), 0.8, col_27178, P15_27171, word5_27180, W9_27183, K2_27170, lit8_27177);
if (less(({ const Value t48022[] = {Value(8.0)}; call(r4_27172, undefined, t48022, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48023 = P15_27171; ({ const Value t48024[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27183), Value(3.0)}), listed({Value((W9_27183 + 0.3)), Value(2.55)})}), ({ const Value t48025[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27173, undefined, t48025, uint32_t(1)); })}; invoke(t48023, NM(562), SITE(30316), t48024, uint32_t(2)); }); });
(void)({ const Value t48026 = P15_27171; ({ const Value t48027[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27183 * 0.5)), Value(0.0)}), listed({Value((W9_27183 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27183), Value(0.0)}), listed({Value(W9_27183), Value(2.6)})})}), ({ const Value t48028[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27173, undefined, t48028, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27171, NM(302), SITE(30317))))))}; invoke(t48026, NM(210), SITE(30318), t48027, uint32_t(3)); }); });
}
}
if (less(lit8_27177, Value(0.25), 1)) {
(void)({ const Value t48029[] = {K2_27170, ({ const Value t48030 = P15_27171; ({ const Value t48031[] = {Value((W9_27183 * 0.35))}; invoke(t48030, NM(477), SITE(30319), t48031, uint32_t(1)); }); }), ({ const Value t48032 = P15_27171; ({ const Value t48033[] = {Value(2.3)}; invoke(t48032, NM(560), SITE(30320), t48033, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27171, NM(302), SITE(30321))))), G.WARM13_3086, Value((0.3 * num(lit8_27177)))}; call(G.glow2_2826, undefined, t48029, uint32_t(6)); });
}
}
} else {
if (less(k_27176, Value(0.8), 0)) {
{
(void)({ const Value t48034[] = {K2_27170, P15_27171, mat5_27173, Value(((num(id_27174) * 7.0) + 3.0)), made(SHAPE(521), {Value(W9_27183), Value(2.8), col_27178, ({ const Value t48035[] = {K2_27170}; call(G.lampOn2_3115, undefined, t48035, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7656, undefined, t48034, uint32_t(5)); });
if (less(({ const Value t48036[] = {Value(8.0)}; call(r4_27172, undefined, t48036, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48037 = P15_27171; ({ const Value t48038[] = {Value((W9_27183 * 0.2)), Value(3.1), Value((W9_27183 * 0.6)), Value(0.7), ({ const Value t48039[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27173, undefined, t48039, uint32_t(1)); })}; invoke(t48037, NM(476), SITE(30322), t48038, uint32_t(5)); }); });
(void)({ const Value t48040 = P15_27171; ({ const Value t48041[] = {word5_27180, Value((W9_27183 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27183 * 0.56) / num(lengthOf(word5_27180, SITE(30323)))) * 1.7))), ({ const Value t48042 = K2_27170; ({ const Value t48043[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48042, NM(555), SITE(30324), t48043, uint32_t(2)); }); })}; invoke(t48040, NM(39), SITE(30325), t48041, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27201 = 6.2; Value wall6_27202 = ({ const Value t48044[] = {col_27178}; call(mat5_27173, undefined, t48044, uint32_t(1)); });
(void)({ const Value t48045 = P15_27171; ({ const Value t48046[] = {Value(0.0), Value(0.0), Value(W9_27183), Value(H7_27201), wall6_27202}; invoke(t48045, NM(476), SITE(30326), t48046, uint32_t(5)); }); });
(void)({ const Value t48047 = P15_27171; ({ const Value t48048[] = {Value((-0.3)), Value(3.0), Value((W9_27183 + 0.6)), Value(0.3), ({ const Value t48049[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27173, undefined, t48049, uint32_t(1)); })}; invoke(t48047, NM(476), SITE(30327), t48048, uint32_t(5)); }); });
(void)({ const Value t48050 = P15_27171; ({ const Value t48051[] = {Value((-0.2)), Value(H7_27201), Value((W9_27183 + 0.4)), Value(0.4), ({ const Value t48052[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27173, undefined, t48052, uint32_t(1)); })}; invoke(t48050, NM(476), SITE(30328), t48051, uint32_t(5)); }); });
{ double e_27203 = 0.0;
for (; (e_27203 < 3.0); (e_27203 = (e_27203 + 1.0))) {
(void)({ const Value t48054 = P15_27171; ({ const Value t48055[] = {Value((W9_27183 * (0.12 + (0.29 * e_27203)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48056[] = {K2_27170, ({ const Value t48057[] = {Value((12.0 + e_27203))}; call(r4_27172, undefined, t48057, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48056, uint32_t(2)); })}; invoke(t48054, NM(476), SITE(30329), t48055, uint32_t(5)); }); });
} }
if (all6_27181) {
{
(void)({ const Value t48058 = P15_27171; ({ const Value t48059[] = {({ Arr* t48060 = array(2); t48060->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27183 + 0.2)), Value(4.2)})})); spread(t48060, ({ const Value t48061 = global(NM(122), SITE(30330)); ({ const Value t48062[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3004, "", 2, {Value(W9_27183)}, 2))}; invoke(t48061, NM(123), SITE(30331), t48062, uint32_t(2)); }); })); Value{t48060}; }), ({ const Value t48063[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27173, undefined, t48063, uint32_t(1)); }), Value(1.0)}; invoke(t48058, NM(210), SITE(30332), t48059, uint32_t(3)); }); });
(void)({ const Value t48064 = P15_27171; ({ const Value t48065[] = {listed({listed({listed({Value((W9_27183 * 0.2)), Value((H7_27201 + 0.4))}), listed({Value((W9_27183 * 0.2)), Value((H7_27201 + 1.6))})}), listed({listed({Value((W9_27183 * 0.7)), Value((H7_27201 + 0.4))}), listed({Value((W9_27183 * 0.7)), Value((H7_27201 + 1.3))})})}), get(K2_27170, NM(190), SITE(30333)), Value(0.8)}; invoke(t48064, NM(210), SITE(30334), t48065, uint32_t(3)); }); });
}
}
(void)f3001(0.6, (W9_27183 * 0.5), MISSING, MISSING, P15_27171, K2_27170, r4_27172, lit8_27177, all6_27181);
(void)f3002((W9_27183 * 0.7), P15_27171, mat5_27173, col_27178);
(void)f3000(2.5, 0.5, col_27178, P15_27171, word5_27180, W9_27183, K2_27170, lit8_27177);
(void)f2974(K2_27170, ({ Obj* t48066 = object(5); copyInto(t48066, P15_27171); t48066->put(NM(477), Value(function(w3005, "X", 1, {P15_27171}, 2))); t48066->put(NM(560), Value(function(w3006, "Y", 1, {P15_27171, Value(H7_27201)}, 2))); t48066->put(NM(476), get(P15_27171, NM(476), SITE(30335))); t48066->put(NM(562), get(P15_27171, NM(562), SITE(30336))); Value{t48066}; }), mat5_27173, (W9_27183 * 0.8), 0.0);
}
}
}
}
return W9_27183;
}
// at19 99518
Value f3024(double a2_27356, double b_27357, Value k_27358, Value x02_27301, Value SP_27303, Value Y_27304, Value K2_27296, Value n3_27297, Value i0_27299) { Globals& G = *now_; 
return (less(k_27358, Value(0.0), 1) ? listed({add(x02_27301, Value((num(({ const Value t48461[] = {Value(a2_27356), Value(b_27357), k_27358}; call(G.mix3_265, undefined, t48461, uint32_t(3)); })) * num(SP_27303)))), ({ const Value t48462[] = {element(Y_27304, a2_27356), element(Y_27304, b_27357), k_27358}; call(G.mix3_265, undefined, t48462, uint32_t(3)); }), ({ const Value t48463[] = {Value(f3022(a2_27356, K2_27296, n3_27297, i0_27299)), Value(f3022(b_27357, K2_27296, n3_27297, i0_27299)), k_27358}; call(G.mix3_265, undefined, t48463, uint32_t(3)); })}) : listed({add(x02_27301, Value((a2_27356 * num(SP_27303)))), element(Y_27304, a2_27356), Value(f3022(a2_27356, K2_27296, n3_27297, i0_27299))}));
}
// town2 103701
Value f3186(double X_28752, Value K2_28730) { Globals& G = *now_; 
return ({ const Value t51369[] = {K2_28730, Value(X_28752)}; call(G.homeAt_1029, undefined, t51369, uint32_t(2)); });
}
// function 105158
Value w3215(const Call& c) { (void)c;   const Value world_29004 = c.fn->held_()[0]; const Value K2_28991 = c.fn->held_()[1];  Value q2_29020 = c[0]; 
return Value((less(f3214(q2_29020, world_29004, K2_28991), Value(6000.0), 0) ? 1.0 : 0.0));
}
// medinahouse 105350
Value f3232(Value K2_29176, Value P15_29177, Value r4_29178, Value mat5_29179, Value i_29180, Value W9_29181, Value X_29182) { Globals& G = *now_; 
const Value t52164 = K2_29176; needObject(t52164); Value L5_29183 = get(t52164, NM(207), SITE(32723)); Value w_29184 = add(W9_29181, Value(0.03)); double fl_29185 = (less(({ const Value t52166[] = {Value(1.0)}; call(r4_29178, undefined, t52166, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52165[] = {Value(1.0)}; call(r4_29178, undefined, t52165, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29186 = ((3.4 * fl_29185) + 0.4); Value wall6_29187 = ({ const Value t52167[] = {({ Value t52169 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52169, double(i32((num(({ const Value t52168[] = {Value(2.0)}; call(r4_29178, undefined, t52168, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29179, undefined, t52167, uint32_t(1)); }); Value wood5_29188 = ({ const Value t52170[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29179, undefined, t52170, uint32_t(1)); }); Value pale2_29189 = ({ const Value t52171[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29179, undefined, t52171, uint32_t(1)); }); bool big4_29190 = less(get(P15_29177, NM(302), SITE(32724)), Value(4.0), 1); Value q2_29191 = ({ Value t52173 = G.STRONG_3088; element(t52173, double(i32((num(({ const Value t52172[] = {Value(3.0)}; call(r4_29178, undefined, t52172, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29192 = (less(get(get(K2_29176, NM(268), SITE(32725)), NM(174), SITE(32726)), Value(8.0), 1) && less(get(get(K2_29176, NM(268), SITE(32727)), NM(174), SITE(32728)), Value(22.0), 0));
(void)({ const Value t52174 = P15_29177; ({ const Value t52175[] = {Value(0.0), Value(0.0), w_29184, Value(h4_29186), wall6_29187}; invoke(t52174, NM(476), SITE(32729), t52175, uint32_t(5)); }); });
{ double e_29194 = 0.0;
for (; ({ double t52177 = e_29194; (t52177 < ((num(w_29184) / 1.2) - 0.5)); }); (e_29194 = (e_29194 + 1.0))) {
(void)({ const Value t52178 = P15_29177; ({ const Value t52179[] = {listed({listed({Value(((e_29194 * 1.2) + 0.15)), Value(h4_29186)}), listed({Value(((e_29194 * 1.2) + 0.15)), Value((h4_29186 + 0.5))}), listed({Value(((e_29194 * 1.2) + 0.45)), Value((h4_29186 + 0.8))}), listed({Value(((e_29194 * 1.2) + 0.75)), Value((h4_29186 + 0.5))}), listed({Value(((e_29194 * 1.2) + 0.75)), Value(h4_29186)})}), wall6_29187}; invoke(t52178, NM(562), SITE(32730), t52179, uint32_t(2)); }); });
} }
double x_29193 = (num(w_29184) * (0.24 + (0.1 * num(({ const Value t52180[] = {Value(4.0)}; call(r4_29178, undefined, t52180, uint32_t(1)); })))));
(void)({ const Value t52181 = P15_29177; ({ const Value t52182[] = {Value((x_29193 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29189}; invoke(t52181, NM(476), SITE(32731), t52182, uint32_t(5)); }); });
(void)({ const Value t52183 = P15_29177; ({ const Value t52184[] = {listed({listed({Value((x_29193 - 0.7)), Value(0.0)}), listed({Value((x_29193 - 0.7)), Value(1.5)}), listed({Value((x_29193 - 1.0)), Value(2.5), Value(x_29193), Value(2.8)}), listed({Value((x_29193 + 1.0)), Value(2.5), Value((x_29193 + 0.7)), Value(1.5)}), listed({Value((x_29193 + 0.7)), Value(0.0)})}), ({ const Value t52185[] = {({ Value t52187 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52187, double(i32((num(({ const Value t52186[] = {Value(5.0)}; call(r4_29178, undefined, t52186, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29179, undefined, t52185, uint32_t(1)); })}; invoke(t52183, NM(747), SITE(32732), t52184, uint32_t(2)); }); });
if (less(({ const Value t52188[] = {Value(6.0)}; call(r4_29178, undefined, t52188, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29195 = (num(w_29184) * 0.5); double b_29196 = (num(w_29184) * 0.42);
(void)({ const Value t52189 = P15_29177; ({ const Value t52190[] = {Value(a2_29195), Value(0.0), Value(b_29196), Value(2.4), ({ const Value t52191 = K2_29176; ({ const Value t52192[] = {({ const Value t52193 = K2_29176; ({ const Value t52194[] = {({ const Value t52195 = L5_29183; ({ const Value t52196[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52195, NM(193), SITE(32733), t52196, uint32_t(1)); }); }), G.OIL_3289, Value(((0.8 * num(get(L5_29183, NM(65), SITE(32734)))) * (open11_29192 ? 1.0 : 0.1)))}; invoke(t52193, NM(556), SITE(32735), t52194, uint32_t(3)); }); })}; invoke(t52191, NM(555), SITE(32736), t52192, uint32_t(1)); }); })}; invoke(t52189, NM(476), SITE(32737), t52190, uint32_t(5)); }); });
(void)({ const Value t52197 = P15_29177; ({ const Value t52198[] = {listed({listed({Value((a2_29195 - 0.2)), Value(2.9)}), listed({Value(a2_29195), Value(3.1)}), listed({Value((a2_29195 + b_29196)), Value(3.1)}), listed({Value(((a2_29195 + b_29196) + 0.3)), Value(2.3)}), listed({Value((a2_29195 - 0.4)), Value(2.3)})}), ({ const Value t52199[] = {q2_29191}; call(mat5_29179, undefined, t52199, uint32_t(1)); })}; invoke(t52197, NM(562), SITE(32738), t52198, uint32_t(2)); }); });
if (open11_29192) {
{
double kind3_29197 = double(i32((num(({ const Value t52200[] = {Value(7.0)}; call(r4_29178, undefined, t52200, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29198 = 0.0;
for (; (e_29198 < 5.0); (e_29198 = (e_29198 + 1.0))) {
{
double g_29199 = ((a2_29195 + 0.3) + ((e_29198 * b_29196) / 5.4));
if ((kind3_29197 == 0.0)) {
{
(void)({ const Value t52202 = P15_29177; ({ const Value t52203[] = {Value(g_29199), Value(0.3), Value((b_29196 / 6.6)), Value(1.7), ({ const Value t52204[] = {({ Value t52205 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52205, Jmod(double(i32(num(add(Value(e_29198), i_29180))) & i32(255.0)), 5.0)); })}; call(mat5_29179, undefined, t52204, uint32_t(1)); })}; invoke(t52202, NM(476), SITE(32739), t52203, uint32_t(5)); }); });
if (big4_29190) {
(void)({ const Value t52206 = P15_29177; ({ const Value t52207[] = {listed({listed({listed({Value((g_29199 + 0.1)), Value(1.6)}), listed({Value((g_29199 + (b_29196 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29199 + 0.1)), Value(0.8)}), listed({Value((g_29199 + (b_29196 / 7.6))), Value(0.8)})})}), pale2_29189, Value(0.8)}; invoke(t52206, NM(210), SITE(32740), t52207, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29197 == 1.0)) {
{
(void)({ const Value t52208 = P15_29177; ({ const Value t52209[] = {Value((g_29199 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52210[] = {({ Value t52211 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52211, e_29198); })}; call(mat5_29179, undefined, t52210, uint32_t(1)); })}; invoke(t52208, NM(349), SITE(32741), t52209, uint32_t(4)); }); });
(void)({ const Value t52212 = P15_29177; ({ const Value t52213[] = {listed({listed({Value(g_29199), Value(0.5)}), listed({Value((g_29199 + 0.24)), Value(1.05)}), listed({Value((g_29199 + 0.5)), Value(0.5)})}), ({ const Value t52214[] = {({ Value t52215 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52215, e_29198); })}; call(mat5_29179, undefined, t52214, uint32_t(1)); }), Value(false)}; invoke(t52212, NM(562), SITE(32742), t52213, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52216 = P15_29177; ({ const Value t52217[] = {Value((g_29199 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29198) & i32(1.0))))), Value(0.24), ({ const Value t52218[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29179, undefined, t52218, uint32_t(1)); })}; invoke(t52216, NM(349), SITE(32743), t52217, uint32_t(4)); }); });
(void)({ const Value t52219 = P15_29177; ({ const Value t52220[] = {Value((g_29199 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52221[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29179, undefined, t52221, uint32_t(1)); })}; invoke(t52219, NM(349), SITE(32744), t52220, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52222[] = {Value(8.0)}; call(r4_29178, undefined, t52222, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52223 = K2_29176; ({ const Value t52224[] = {add(add(X_29182, Value(a2_29195)), Value((b_29196 * 0.4))), Value(60.0), ({ Obj* t52225 = object(4); copyInto(t52225, ({ const Value t52226 = K2_29176; ({ const Value t52227[] = {i_29180}; invoke(t52226, NM(631), SITE(32745), t52227, uint32_t(1)); }); })); t52225->put(NM(361), (less(({ const Value t52228[] = {Value(9.0)}; call(r4_29178, undefined, t52228, uint32_t(1)); }), Value(0.5), 0) ? TX(1320) : TX(500))); t52225->put(NM(801), TX(1384)); t52225->put(NM(370), Value((less(({ const Value t52229[] = {Value(10.0)}; call(r4_29178, undefined, t52229, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52225}; })}; invoke(t52223, NM(505), SITE(32746), t52224, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29200 = 1.0;
for (; (f3_29200 < fl_29185); (f3_29200 = (f3_29200 + 1.0))) {
(void)({ const Value t52231[] = {K2_29176, P15_29177, Value(0.5), Value((num(w_29184) - 1.0)), Value(((3.4 * f3_29200) + 0.7)), Value(2.0), Value(1.3), r4_29178, Value((20.0 + (f3_29200 * 3.0))), ({ const Value t52232[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29179, undefined, t52232, uint32_t(1)); }), Value((f3_29200 == 1.0))}; call(G.wins_3309, undefined, t52231, uint32_t(11)); });
} }
if (less(get(L5_29183, NM(65), SITE(32747)), Value(0.01), 1)) {
(void)({ const Value t52233[] = {K2_29176, P15_29177, listed({listed({Value(x_29193), Value(3.2)})}), G.OIL_3289, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t52233, uint32_t(6)); });
}
return undefined;
}
Value w3232(const Call& c) { (void)c;  return Value(f3232(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111370
Value w3316(const Call& c) { (void)c;   const double y_29941 = num(c.fn->held_()[0]); const double w_29922 = num(c.fn->held_()[1]);  Value x_29945 = c[0]; 
return listed({listed({listed({x_29945, Value((y_29941 + 2.3))}), listed({add(x_29945, Value(0.5)), Value((y_29941 + 2.8))})}), listed({listed({add(x_29945, Value(((w_29922 + 1.0) / 4.0))), Value((y_29941 + 2.3))}), listed({Value((num(add(x_29945, Value(((w_29922 + 1.0) / 4.0)))) - 0.5)), Value((y_29941 + 2.8))})})});
}
// who 116635
Value w3403(const Call& c) { (void)c;   const Value K2_30718 = c.fn->held_()[0]; const double X_30722 = num(c.fn->held_()[1]); const double z_30723 = num(c.fn->held_()[2]); const Value Q6_30719 = c.fn->held_()[3]; const Value i_30725 = c.fn->held_()[4];  Value k_30736 = c[0]; Value x_30737 = c[1]; Value t55728 = c[2]; if (t55728.undef()) t55728 = Value(object()); Value o_30738 = t55728; Value t55729 = c[3]; if (t55729.undef()) t55729 = Value(0.0); Value up6_30739 = t55729; Value t55730 = c[4]; if (t55730.undef()) t55730 = Value(0.0); Value dz_30740 = t55730; 
Value q2_30741 = ({ Obj* t55731 = object(3); copyInto(t55731, f3439(Value(f3400(k_30736, Q6_30719, i_30725)))); copyInto(t55731, o_30738); t55731->put(NM(80), Value(Jmod(f3400(k_30736, Q6_30719, i_30725), 97.0))); Value{t55731}; });
if ((({ Value t55732 = get(o_30738, NM(152), SITE(34753)); equal(t55732, ({ 0.0; undefined; })); }) && less(get(q2_30741, NM(152), SITE(34754)), Value(0.8), 0))) {
(void)({ const double t55733 = 0.94; set(q2_30741, NM(152), Value(t55733), SITE(34755)); t55733; });
}
(void)({ Value t55735 = add(Value(X_30722), x_30737); double t55736 = (num(add(Value(z_30723), dz_30740)) - 0.15); f3442(K2_30718, t55735, Value(t55736), q2_30741, (num(add(add(({ const Value t55734 = get(o_30738, NM(145), SITE(34756)); truthy(t55734) ? t55734 : Value(0.0); }), up6_30739), Value(0.3))) - 0.3)); });
return undefined;
}
// function 117424
Value w3498(const Call& c) { (void)c;   const Value K2_31295 = c.fn->held_()[0];  Value q2_31307 = c[0]; 
return ({ const Value t57004 = get(K2_31295, NM(500), SITE(35577)); ({ const Value t57005[] = {q2_31307}; invoke(t57004, NM(42), SITE(35578), t57005, uint32_t(1)); }); });
}
// r4 117809
Value f3536(double n3_31548, Value Q6_31528, double z_31541, Box* i_31544) { Globals& G = *now_; 
return ({ const Value t57682[] = {get(Q6_31528, NM(492), SITE(35924)), Value((7120.0 + n3_31548)), Value(z_31541), i_31544->v}; call(G.hash_268, undefined, t57682, uint32_t(4)); });
}
// bridge 117859
Value f3541(Value K2_31588, Value Q6_31589, double z_31590) { Globals& G = *now_; 
if (truthy(get(K2_31588, NM(1720), SITE(35967)))) {
{
(void)({ const Value t57756 = K2_31588; ({ const Value t57757[] = {TX(495), made(SHAPE(560), {Value(z_31590)})}; invoke(t57756, NM(1720), SITE(35968), t57757, uint32_t(2)); }); });
return undefined;
}
}
const Value t57758 = K2_31588; needObject(t57758); Value c2_31591 = get(t57758, NM(186), SITE(35969)); Value f3_31592 = get(t57758, NM(116), SITE(35970)); Value dz_31593 = get(t57758, NM(587), SITE(35971)); Value time_31594 = get(t57758, NM(502), SITE(35972)); double m3_31595 = (num(f3_31592) / num(add(Value(z_31590), dz_31593))); const Value t57760 = listOf(({ const Value t57759[] = {K2_31588, Value(z_31590), Value(90.0)}; call(G.span3_3681, undefined, t57759, uint32_t(3)); })); Value x02_31596 = element(t57760, 0.0); Value x12_31597 = element(t57760, 1.0); double a2_31598 = Jmax(num(x02_31596), num(({ const Value t57761 = Q6_31589; ({ const Value t57762[] = {Value(z_31590)}; invoke(t57761, NM(60), SITE(35973), t57762, uint32_t(1)); }); }))); double b_31599 = Jmin(num(x12_31597), num(({ const Value t57763 = Q6_31589; ({ const Value t57764[] = {Value(z_31590)}; invoke(t57763, NM(129), SITE(35974), t57764, uint32_t(1)); }); })));
if ((b_31599 <= a2_31598)) {
return undefined;
}
double S44_31600 = 150.0; double H7_31601 = 13.0; Value st6_31603 = ({ const Value t57765 = K2_31588; ({ const Value t57766[] = {({ const Value t57767 = K2_31588; ({ const Value t57768[] = {({ const Value t57769 = get(K2_31588, NM(207), SITE(35975)); ({ const Value t57770[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57769, NM(193), SITE(35976), t57770, uint32_t(1)); }); }), get(get(K2_31588, NM(207), SITE(35977)), NM(104), SITE(35978)), Value(0.12)}; invoke(t57767, NM(556), SITE(35979), t57768, uint32_t(3)); }); })}; invoke(t57765, NM(555), SITE(35980), t57766, uint32_t(1)); }); }); Value ln_31604 = ({ const Value t57771 = K2_31588; ({ const Value t57772[] = {get(K2_31588, NM(49), SITE(35981)), Value(0.6)}; invoke(t57771, NM(555), SITE(35982), t57772, uint32_t(2)); }); });
(void)({ const Value t57773 = c2_31591; invoke(t57773, NM(119), SITE(35983), nullptr, uint32_t(0)); });
{ double i_31607 = std::floor((a2_31598 / S44_31600));
for (; (i_31607 <= std::ceil((b_31599 / S44_31600))); (i_31607 = (i_31607 + 1.0))) {
{
double X_31608 = (i_31607 * S44_31600);
if ((less(Value(X_31608), ({ const Value t57775 = Q6_31589; ({ const Value t57776[] = {Value(z_31590)}; invoke(t57775, NM(60), SITE(35984), t57776, uint32_t(1)); }); }), 0) || less(Value(X_31608), ({ const Value t57777 = Q6_31589; ({ const Value t57778[] = {Value(z_31590)}; invoke(t57777, NM(129), SITE(35985), t57778, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57779 = c2_31591; ({ const Value t57780[] = {Value((num(({ const Value t57781 = K2_31588; ({ const Value t57782[] = {Value(X_31608), Value(z_31590)}; invoke(t57781, NM(592), SITE(35986), t57782, uint32_t(2)); }); })) - (2.0 * m3_31595))), f3542(Value(X_31608), (-G.DEEP2_3717), K2_31588, Q6_31589, z_31590)}; invoke(t57779, NM(326), SITE(35987), t57780, uint32_t(2)); }); });
(void)({ const Value t57783 = c2_31591; ({ const Value t57784[] = {Value((num(({ const Value t57785 = K2_31588; ({ const Value t57786[] = {Value(X_31608), Value(z_31590)}; invoke(t57785, NM(592), SITE(35988), t57786, uint32_t(2)); }); })) - (0.8 * m3_31595))), f3542(Value(X_31608), 46.0, K2_31588, Q6_31589, z_31590)}; invoke(t57783, NM(276), SITE(35989), t57784, uint32_t(2)); }); });
(void)({ const Value t57787 = c2_31591; ({ const Value t57788[] = {add(({ const Value t57789 = K2_31588; ({ const Value t57790[] = {Value(X_31608), Value(z_31590)}; invoke(t57789, NM(592), SITE(35990), t57790, uint32_t(2)); }); }), Value((0.8 * m3_31595))), f3542(Value(X_31608), 46.0, K2_31588, Q6_31589, z_31590)}; invoke(t57787, NM(276), SITE(35991), t57788, uint32_t(2)); }); });
(void)({ const Value t57791 = c2_31591; ({ const Value t57792[] = {add(({ const Value t57793 = K2_31588; ({ const Value t57794[] = {Value(X_31608), Value(z_31590)}; invoke(t57793, NM(592), SITE(35992), t57794, uint32_t(2)); }); }), Value((2.0 * m3_31595))), f3542(Value(X_31608), (-G.DEEP2_3717), K2_31588, Q6_31589, z_31590)}; invoke(t57791, NM(276), SITE(35993), t57792, uint32_t(2)); }); });
}
} }
(void)({ const Value t57795 = st6_31603; set(c2_31591, NM(27), t57795, SITE(35994)); t57795; });
(void)({ const Value t57796 = c2_31591; invoke(t57796, NM(204), SITE(35995), nullptr, uint32_t(0)); });
(void)({ const Value t57797 = ln_31604; set(c2_31591, NM(289), t57797, SITE(35996)); t57797; });
(void)({ const double t57798 = 0.8; set(c2_31591, NM(290), Value(t57798), SITE(35997)); t57798; });
(void)({ const Value t57799 = c2_31591; invoke(t57799, NM(291), SITE(35998), nullptr, uint32_t(0)); });
(void)({ const Value t57800 = c2_31591; invoke(t57800, NM(119), SITE(35999), nullptr, uint32_t(0)); });
{ double i_31609 = std::floor((a2_31598 / S44_31600));
for (; (i_31609 <= std::ceil((b_31599 / S44_31600))); (i_31609 = (i_31609 + 1.0))) {
{
double X_31610 = (i_31609 * S44_31600);
if ((less(Value(X_31610), ({ const Value t57802 = Q6_31589; ({ const Value t57803[] = {Value(z_31590)}; invoke(t57802, NM(60), SITE(36000), t57803, uint32_t(1)); }); }), 0) || less(Value(X_31610), ({ const Value t57804 = Q6_31589; ({ const Value t57805[] = {Value(z_31590)}; invoke(t57804, NM(129), SITE(36001), t57805, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31611 = 1.0;
for (; (e_31611 < 8.0); (e_31611 = (e_31611 + 1.0))) {
for (Walk t57807(listed({Value((-1.0)), Value(1.0)})); t57807.next();) { Value s2_31612 = t57807.now();
{
Value p_31613 = ({ const Value t57808[] = {Value((X_31610 + (((num(s2_31612) * e_31611) * S44_31600) * 0.062))), ({ const Value t57809 = Q6_31589; ({ const Value t57810[] = {Value(z_31590)}; invoke(t57809, NM(60), SITE(36002), t57810, uint32_t(1)); }); }), ({ const Value t57811 = Q6_31589; ({ const Value t57812[] = {Value(z_31590)}; invoke(t57811, NM(129), SITE(36003), t57812, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57808, uint32_t(3)); });
(void)({ const Value t57813 = c2_31591; ({ const Value t57814[] = {({ const Value t57815 = K2_31588; ({ const Value t57816[] = {Value(X_31610), Value(z_31590)}; invoke(t57815, NM(592), SITE(36004), t57816, uint32_t(2)); }); }), f3542(Value(X_31610), (45.0 - (e_31611 * 3.0)), K2_31588, Q6_31589, z_31590)}; invoke(t57813, NM(326), SITE(36005), t57814, uint32_t(2)); }); });
(void)({ const Value t57817 = c2_31591; ({ const Value t57818[] = {({ const Value t57819 = K2_31588; ({ const Value t57820[] = {p_31613, Value(z_31590)}; invoke(t57819, NM(592), SITE(36006), t57820, uint32_t(2)); }); }), f3542(p_31613, H7_31601, K2_31588, Q6_31589, z_31590)}; invoke(t57817, NM(276), SITE(36007), t57818, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t57823 = ({ const Value t57821 = K2_31588; ({ const Value t57822[] = {get(K2_31588, NM(49), SITE(36008)), Value(0.45)}; invoke(t57821, NM(555), SITE(36009), t57822, uint32_t(2)); }); }); set(c2_31591, NM(289), t57823, SITE(36010)); t57823; });
(void)({ const Value t57824 = c2_31591; invoke(t57824, NM(291), SITE(36011), nullptr, uint32_t(0)); });
(void)({ const Value t57825 = c2_31591; invoke(t57825, NM(119), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57826 = c2_31591; ({ const Value t57827[] = {({ const Value t57828 = K2_31588; ({ const Value t57829[] = {Value(a2_31598), Value(z_31590)}; invoke(t57828, NM(592), SITE(36013), t57829, uint32_t(2)); }); }), f3542(Value(a2_31598), H7_31601, K2_31588, Q6_31589, z_31590)}; invoke(t57826, NM(326), SITE(36014), t57827, uint32_t(2)); }); });
(void)({ const Value t57830 = c2_31591; ({ const Value t57831[] = {({ const Value t57832 = K2_31588; ({ const Value t57833[] = {Value(b_31599), Value(z_31590)}; invoke(t57832, NM(592), SITE(36015), t57833, uint32_t(2)); }); }), f3542(Value(b_31599), H7_31601, K2_31588, Q6_31589, z_31590)}; invoke(t57830, NM(276), SITE(36016), t57831, uint32_t(2)); }); });
(void)({ const Value t57834 = c2_31591; ({ const Value t57835[] = {({ const Value t57836 = K2_31588; ({ const Value t57837[] = {Value(b_31599), Value(z_31590)}; invoke(t57836, NM(592), SITE(36017), t57837, uint32_t(2)); }); }), f3542(Value(b_31599), (H7_31601 - 2.0), K2_31588, Q6_31589, z_31590)}; invoke(t57834, NM(276), SITE(36018), t57835, uint32_t(2)); }); });
(void)({ const Value t57838 = c2_31591; ({ const Value t57839[] = {({ const Value t57840 = K2_31588; ({ const Value t57841[] = {Value(a2_31598), Value(z_31590)}; invoke(t57840, NM(592), SITE(36019), t57841, uint32_t(2)); }); }), f3542(Value(a2_31598), (H7_31601 - 2.0), K2_31588, Q6_31589, z_31590)}; invoke(t57838, NM(276), SITE(36020), t57839, uint32_t(2)); }); });
(void)({ const Value t57842 = st6_31603; set(c2_31591, NM(27), t57842, SITE(36021)); t57842; });
(void)({ const Value t57843 = c2_31591; invoke(t57843, NM(204), SITE(36022), nullptr, uint32_t(0)); });
(void)({ const Value t57844 = ln_31604; set(c2_31591, NM(289), t57844, SITE(36023)); t57844; });
(void)({ const Value t57845 = c2_31591; invoke(t57845, NM(291), SITE(36024), nullptr, uint32_t(0)); });
(void)({ const Value t57848 = ({ const Value t57846 = K2_31588; ({ const Value t57847[] = {G.WARM21_3624, Value(0.95)}; invoke(t57846, NM(555), SITE(36025), t57847, uint32_t(2)); }); }); set(c2_31591, NM(27), t57848, SITE(36026)); t57848; });
{ double X_31614 = (std::ceil((a2_31598 / 18.0)) * 18.0);
for (; (X_31614 < b_31599); (void)(X_31614 = (X_31614 + 18.0))) {
(void)({ const Value t57850 = c2_31591; ({ const Value t57851[] = {Value((num(({ const Value t57852 = K2_31588; ({ const Value t57853[] = {Value(X_31614), Value(z_31590)}; invoke(t57852, NM(592), SITE(36027), t57853, uint32_t(2)); }); })) - 0.8)), f3542(Value(X_31614), (H7_31601 + 3.0), K2_31588, Q6_31589, z_31590), Value(1.6), Value(1.6)}; invoke(t57850, NM(46), SITE(36028), t57851, uint32_t(4)); }); });
} }
for (Walk t57854(listed({Value(1.0), Value((-1.0))})); t57854.next();) { Value d_31615 = t57854.now();
{
(void)({ const Value t57857 = ({ const Value t57855 = K2_31588; ({ const Value t57856[] = {(less(d_31615, Value(0.0), 1) ? G.WHITE20_3678 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t57855, NM(555), SITE(36029), t57856, uint32_t(2)); }); }); set(c2_31591, NM(27), t57857, SITE(36030)); t57857; });
double off3_31616 = ((num(d_31615) * 13.0) * num(time_31594));
{ double i_31617 = std::floor(((a2_31598 - off3_31616) / 37.0));
for (; (i_31617 <= std::ceil(((b_31599 - off3_31616) / 37.0))); (i_31617 = (i_31617 + 1.0))) {
if (less(({ const Value t57859[] = {get(Q6_31589, NM(492), SITE(36031)), add(Value(7640.0), d_31615), Value(i_31617)}; call(G.hash_268, undefined, t57859, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t57860 = c2_31591; ({ const Value t57861[] = {({ const Value t57862 = K2_31588; ({ const Value t57863[] = {Value(((i_31617 * 37.0) + off3_31616)), Value(z_31590)}; invoke(t57862, NM(592), SITE(36032), t57863, uint32_t(2)); }); }), f3542(get(K2_31588, NM(103), SITE(36033)), (H7_31601 + 0.6), K2_31588, Q6_31589, z_31590), Value(2.2), Value(1.4)}; invoke(t57860, NM(46), SITE(36034), t57861, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// r4 117915
Value f3544(double n3_31633, Value Q6_31619, Value z_31620, Box* i_31626) { Globals& G = *now_; 
return ({ const Value t57923[] = {get(Q6_31619, NM(492), SITE(36068)), Value((7650.0 + n3_31633)), z_31620, i_31626->v}; call(G.hash_268, undefined, t57923, uint32_t(4)); });
}
// hides2 122494
Value f3780(double X_33401, Value PY_33347, Value R22_33371, Value land2_33346, Value n22_33370, Value K2_33332, double dx2_33369, Value z2_33368, Value z_33334, Value p0_33372) { 
return add(({ const Value t61732[] = {({ Value t61735 = get(R22_33371, NM(140), SITE(38436)); element(t61735, ({ const Value t61733 = land2_33346; ({ const Value t61734[] = {n22_33370, get(K2_33332, NM(116), SITE(38437)), Value(Jround((num(f3779(X_33401, K2_33332, z_33334, p0_33372, z2_33368)) / dx2_33369)))}; invoke(t61733, NM(1494), SITE(38438), t61734, uint32_t(3)); }); })); }), z2_33368}; call(PY_33347, undefined, t61732, uint32_t(2)); }), Value(2.0));
}
// function 122872
Value w3807(const Call& c) { (void)c;   const Value c2_33590 = c.fn->held_()[0];   
return ({ const Value t62135 = c2_33590; invoke(t62135, NM(204), SITE(38722), nullptr, uint32_t(0)); });
}
// function 123005
Value w3816(const Call& c) { (void)c;     Value __33741 = c[0]; Value i_33742 = c[1]; 
return Value(Jmod(num(i_33742), 2.0));
}
// function 123651
Value w3887(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34192 = c.fn->held_()[0]; const Value P15_34193 = c.fn->held_()[1]; const Value G22_34196 = c.fn->held_()[2]; const double n3_34199 = num(c.fn->held_()[3]); const Value X_34197 = c.fn->held_()[4]; const Value r4_34194 = c.fn->held_()[5];   
return ({ const Value t63665[] = {K2_34192, P15_34193, Value(0.0), Value((num(G22_34196) * 0.44)), Value(n3_34199), X_34197, Value((4.0 + double(i32((num(({ const Value t63666[] = {Value(3.0)}; call(r4_34194, undefined, t63666, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63665, uint32_t(7)); });
}
// free4 123710
Value f3893(double p_34256, Value q2_34257, Value K2_34237) { Globals& G = *now_; 
return ({ const Value t63818 = ({ const Value t63815 = ({ const Value t63808 = listed({TX(2108), TX(773), TX(2392), TX(2393), TX(2394), TX(2103)}); ({ const Value t63809[] = {({ Value t63811; t63811 = ({ const Value t63813 = ({ const Value t63812[] = {K2_34237, Value(p_34256)}; call(G.lookAt2_3961, undefined, t63812, uint32_t(2)); }); if (t63813.none()) goto L63810; get(t63813, NM(256), SITE(39450)); }); L63810: t63811; })}; invoke(t63808, NM(443), SITE(39451), t63809, uint32_t(1)); }); }); !truthy(t63815) ? t63815 : ({ const Value t63814[] = {K2_34237, q2_34257}; call(G.lookAt2_3961, undefined, t63814, uint32_t(2)); }); }); !truthy(t63818) ? t63818 : Value(!truthy(({ const Value t63816 = get(K2_34237, NM(450), SITE(39452)); ({ const Value t63817[] = {Value(function(w3894, "", 1, {Value(p_34256), q2_34257}, 2))}; invoke(t63816, NM(73), SITE(39453), t63817, uint32_t(1)); }); }))); });
}
// H7 123768
Value f3902(Value X_34314, Value world_34307) { 
return ({ const Value t63922 = world_34307; ({ const Value t63923[] = {X_34314}; invoke(t63922, NM(42), SITE(39535), t63923, uint32_t(1)); }); });
}
// kombinat 124738
Value f3975(Value K2_34898, Value i_34899, Value T6_34900) { Globals& G = *now_; 
Value P15_34901 = ({ const Value t65664[] = {K2_34898, T6_34900}; call(G.at10_4012, undefined, t65664, uint32_t(2)); }); Value q2_34902 = get(T6_34900, NM(559), SITE(40348)); const Value t65665 = K2_34898; needObject(t65665); Value L5_34903 = get(t65665, NM(207), SITE(40349)); double n3_34904 = 9.0; Value st6_34905 = ({ const Value t65666 = T6_34900; ({ const Value t65667[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t65666, NM(559), SITE(40350), t65667, uint32_t(1)); }); });
(void)({ const Value t65668[] = {K2_34898, P15_34901, Value(190.0), T6_34900}; call(G.quay3_4025, undefined, t65668, uint32_t(4)); });
{ double e_34908 = 0.0;
for (; (e_34908 < 7.0); (e_34908 = (e_34908 + 1.0))) {
{
double a2_34909 = ({ double t65672 = ((-150.0) + (e_34908 * 22.0)); (t65672 + (6.0 * num(({ const Value t65670 = T6_34900; ({ const Value t65671[] = {Value(e_34908)}; invoke(t65670, NM(61), SITE(40351), t65671, uint32_t(1)); }); })))); });
(void)({ const Value t65673 = P15_34901; ({ const Value t65674[] = {Value(a2_34909), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t65675 = T6_34900; ({ const Value t65676[] = {Value((20.0 + e_34908))}; invoke(t65675, NM(61), SITE(40352), t65676, uint32_t(1)); }); }))))), ({ const Value t65677[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_34902, undefined, t65677, uint32_t(1)); })}; invoke(t65673, NM(476), SITE(40353), t65674, uint32_t(5)); }); });
}
} }
{ double e_34910 = 0.0;
for (; (e_34910 < 6.0); (e_34910 = (e_34910 + 1.0))) {
{
double a2_34911 = (14.0 + (e_34910 * 21.0)); double h4_34912 = (34.0 + (40.0 * num(({ const Value t65679 = T6_34900; ({ const Value t65680[] = {Value((40.0 + e_34910))}; invoke(t65679, NM(61), SITE(40354), t65680, uint32_t(1)); }); }))));
(void)({ const Value t65681 = P15_34901; ({ const Value t65682[] = {Value(a2_34911), Value(0.0), Value(5.0), Value(h4_34912), st6_34905}; invoke(t65681, NM(476), SITE(40355), t65682, uint32_t(5)); }); });
(void)({ const Value t65683 = P15_34901; ({ const Value t65684[] = {({ const Value t65685 = global(NM(122), SITE(40356)); ({ const Value t65686[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3976, "", 2, {Value(a2_34911), Value(h4_34912)}, 2))}; invoke(t65685, NM(123), SITE(40357), t65686, uint32_t(2)); }); }), st6_34905, Value(1.0)}; invoke(t65683, NM(210), SITE(40358), t65684, uint32_t(3)); }); });
}
} }
Value l_34906 = Value(array());
{ double e_34915 = 0.0;
for (; (e_34915 < 14.0); (e_34915 = (e_34915 + 1.0))) {
(void)({ const Value t65688 = l_34906; ({ const Value t65689[] = {listed({listed({Value((10.0 + (e_34915 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_34915 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_34915 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65690 = T6_34900; ({ const Value t65691[] = {Value((60.0 + e_34915))}; invoke(t65690, NM(61), SITE(40359), t65691, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_34915 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t65692 = T6_34900; ({ const Value t65693[] = {Value((60.0 + e_34915))}; invoke(t65692, NM(61), SITE(40360), t65693, uint32_t(1)); }); })))))})})}; invoke(t65688, NM(2), SITE(40361), t65689, uint32_t(2)); }); });
} }
(void)({ const Value t65694 = P15_34901; ({ const Value t65695[] = {l_34906, st6_34905, Value(1.1)}; invoke(t65694, NM(210), SITE(40362), t65695, uint32_t(3)); }); });
for (Walk t65696(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t65696.next();) { const Value t65697 = listOf(t65696.now()); Value a2_34916 = element(t65697, 0.0); Value h4_34917 = element(t65697, 1.0); Value red_34918 = element(t65697, 2.0);
{
(void)({ const Value t65698 = P15_34901; ({ const Value t65699[] = {listed({listed({Value((num(a2_34916) - 3.4)), Value(0.0)}), listed({Value((num(a2_34916) - 2.0)), h4_34917}), listed({add(a2_34916, Value(2.0)), h4_34917}), listed({add(a2_34916, Value(3.4)), Value(0.0)})}), ({ const Value t65700[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_34902, undefined, t65700, uint32_t(1)); })}; invoke(t65698, NM(562), SITE(40363), t65699, uint32_t(2)); }); });
if (truthy(red_34918)) {
{ double e_34919 = 0.0;
for (; (e_34919 < 4.0); (e_34919 = (e_34919 + 1.0))) {
(void)({ const Value t65702 = P15_34901; ({ const Value t65703[] = {Value(({ double t65704 = (num(a2_34916) - 2.8); (t65704 + (0.16 * e_34919)); })), Value((num(h4_34917) * (0.32 + (e_34919 * 0.19)))), Value((5.4 - (0.3 * e_34919))), Value((num(h4_34917) * 0.09)), ({ const Value t65705[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34902, undefined, t65705, uint32_t(1)); }), Value(false)}; invoke(t65702, NM(476), SITE(40364), t65703, uint32_t(6)); }); });
} }
}
(void)({ const Value t65706[] = {K2_34898, P15_34901, a2_34916, h4_34917, Value(5.0), Value(60.0), Value(0.8), a2_34916}; call(G.steam_3953, undefined, t65706, uint32_t(8)); });
if ((less(({ const Value t65707[] = {K2_34898}; call(G.eve3_3904, undefined, t65707, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_34898, NM(502), SITE(40365))) * 2.2)), a2_34916))) > 0.0))) {
(void)({ const Value t65708 = T6_34900; ({ const Value t65709[] = {({ const Value t65710 = P15_34901; ({ const Value t65711[] = {a2_34916}; invoke(t65710, NM(477), SITE(40366), t65711, uint32_t(1)); }); }), ({ const Value t65712 = P15_34901; ({ const Value t65713[] = {h4_34917}; invoke(t65712, NM(560), SITE(40367), t65713, uint32_t(1)); }); }), Value(2.0), G.RED17_3888}; invoke(t65708, NM(66), SITE(40368), t65709, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t65714[] = {K2_34898}; call(G.eve3_3904, undefined, t65714, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_34920 = Value(array());
{ double e_34921 = 0.0;
for (; (e_34921 < 90.0); (e_34921 = (e_34921 + 1.0))) {
(void)({ const Value t65716 = pts3_34920; ({ const Value t65717[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t65718 = T6_34900; ({ const Value t65719[] = {Value((100.0 + e_34921))}; invoke(t65718, NM(61), SITE(40369), t65719, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t65720 = T6_34900; ({ const Value t65721[] = {Value((200.0 + e_34921))}; invoke(t65720, NM(61), SITE(40370), t65721, uint32_t(1)); }); })), 2.4))))})}; invoke(t65716, NM(2), SITE(40371), t65717, uint32_t(1)); }); });
} }
(void)({ const Value t65722[] = {K2_34898, P15_34901, pts3_34920, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t65723[] = {K2_34898}; call(G.eve3_3904, undefined, t65723, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_3234, undefined, t65722, uint32_t(6)); });
}
}
double fl_34907 = (6.0 + (2.0 * num(({ const Value t65724[] = {Value(3.0), Value(9.0), Value((num(get(K2_34898, NM(502), SITE(40372))) * 3.0))}; call(G.noise_269, undefined, t65724, uint32_t(3)); }))));
(void)({ const Value t65725 = P15_34901; ({ const Value t65726[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_34907 * 0.6))), Value((-60.0)), Value((58.0 + fl_34907))}), listed({Value((-57.6)), Value((58.0 + (fl_34907 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t65727 = K2_34898; ({ const Value t65728[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t65727, NM(555), SITE(40373), t65728, uint32_t(2)); }); })}; invoke(t65725, NM(747), SITE(40374), t65726, uint32_t(2)); }); });
(void)({ const Value t65729 = P15_34901; ({ const Value t65730[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_34905, Value(1.4)}; invoke(t65729, NM(210), SITE(40375), t65730, uint32_t(3)); }); });
if (less(({ const Value t65731[] = {K2_34898}; call(G.eve3_3904, undefined, t65731, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t65732[] = {K2_34898, ({ const Value t65733 = P15_34901; ({ const Value t65734[] = {Value((-60.0))}; invoke(t65733, NM(477), SITE(40376), t65734, uint32_t(1)); }); }), ({ const Value t65735 = P15_34901; ({ const Value t65736[] = {Value(62.0)}; invoke(t65735, NM(560), SITE(40377), t65736, uint32_t(1)); }); }), Value((30.0 * num(get(P15_34901, NM(302), SITE(40378))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t65737[] = {K2_34898}; call(G.eve3_3904, undefined, t65737, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t65732, uint32_t(6)); });
}
return undefined;
}
Value w3975(const Call& c) { (void)c;  return Value(f3975(c[0], c[1], c[2])); }
// function 124795
Value w3980(const Call& c) { (void)c;   const Value a2_34944 = c.fn->held_()[0];  Value __34945 = c[0]; Value e_34946 = c[1]; 
return listed({listed({Value(({ double t65839 = (num(a2_34944) - 15.0); (t65839 + (num(e_34946) * 5.0)); })), Value(0.7)}), listed({Value(({ double t65840 = (num(a2_34944) - 15.0); (t65840 + (num(e_34946) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_34946) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// W9 129144
Value f4048(double a2_35491, double y_35492, double wide4_35456, Value seed2_35457) { 
return listed({Value((((a2_35491 * wide4_35456) * 0.33) + Jmod(num(seed2_35457), 97.0))), Value((y_35492 * 1.6))});
}
// vines2 129149
Value f4049(Value sc_35493, Value X_35494, Value z_35495, Value side8_35496) { Globals& G = *now_; 
Value w_35497 = get(sc_35493, NM(4), SITE(40975));
if ((!equal(get(get(w_35497, NM(104), SITE(40976)), NM(80), SITE(40977)), TX(49)) || less(z_35495, Value(260.0), 0))) {
return null;
}
Value n3_35498 = ({ const Value t66858[] = {z_35495}; call(G.rowOf2_4165, undefined, t66858, uint32_t(1)); }); Value Q6_35499 = element(G.Z4_4160, n3_35498); Value W9_35500 = element(G.PANEL2_4173, Q6_35499);
if (!truthy(W9_35500)) {
return null;
}
double i_35501 = std::floor((num(X_35494) / num(W9_35500))); double k_35502 = (i_35501 + (less(side8_35496, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); Value R6_35504 = ({ const Value t66859 = w_35497; ({ const Value t66860[] = {Value(({ double t66861 = (i_35501 * num(W9_35500)); (t66861 + (num(W9_35500) / 2.0)); })), Value(function(w4051, "", 1, {}, 2))}; invoke(t66859, NM(267), SITE(40978), t66860, uint32_t(2)); }); });
if (((!truthy(R6_35504) || ({ Value t66862 = f4050(0.0, w_35497, k_35502, n3_35498); less(t66862, Value((equal(Q6_35499, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_35494, Value(({ double t66863 = (i_35501 * num(W9_35500)); (t66863 + (num(W9_35500) * (0.82 + (0.18 * num(f4050(1.0, w_35497, k_35502, n3_35498)))))); })), 1))) {
return null;
}
double v_35505 = ({ double t66865 = (num(Q6_35499) - num(z_35495)); (t66865 / (num(Q6_35499) - num(({ Value t66864 = G.Z4_4160; element(t66864, add(n3_35498, Value(1.0))); })))); });
if ((equal(Q6_35499, Value(480.0)) ? ((v_35505 < 0.1) || (v_35505 > 0.6)) : (v_35505 < (0.1 + (0.22 * num(f4050(2.0, w_35497, k_35502, n3_35498))))))) {
return null;
}
return made(SHAPE(653), {({ const Value t66869 = f1150(({ const Value t66867 = ({ const Value t66866[] = {get(sc_35493, NM(614), SITE(40979))}; call(G.VINES_1201, undefined, t66866, uint32_t(1)); }); ({ const Value t66868[] = {Value(double(i32((num(f4050(3.0, w_35497, k_35502, n3_35498)) * 3.0)) | i32(0.0)))}; call(t66867, undefined, t66868, uint32_t(1)); }); }), undefined); ({ const Value t66870[] = {Value(function(w4052, "", 1, {}, 2))}; invoke(t66869, NM(16), SITE(40980), t66870, uint32_t(1)); }); }), Value(1.0), Value((num(W9_35500) / 26.0)), Value(1.0), add(Value((((k_35502 + 50000.0) * 64.0) + 13.0)), n3_35498), Value((i_35501 * num(W9_35500))), Value(({ double t66871 = (i_35501 * num(W9_35500)); (t66871 + (num(W9_35500) * (0.82 + (0.18 * num(f4050(1.0, w_35497, k_35502, n3_35498)))))); }))});
}
// function 129724
Value w4125(const Call& c) { (void)c;     Value e_36108 = c[0]; 
return get(e_36108, NM(1195), SITE(41674));
}
// function 129762
Value w4141(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36114 = c.fn->held_()[0]; const Value sc_36111 = c.fn->held_()[1];  Value e_36142 = c[0]; 
Value c2_36143 = get(get(e_36142, NM(1195), SITE(41831)), NM(1067), SITE(41832));
if (!truthy(c2_36143)) {
{
for (Walk t68006(K2_36114); t68006.next();) { Value k_36144 = t68006.now();
if (truthy(get(k_36144, NM(1067), SITE(41833)))) {
{
(void)(c2_36143 = get(k_36144, NM(1067), SITE(41834)));
break;
}
}
}
}
}
return ({ const Value t68007[] = {({ const Value t68008 = sc_36111; ({ const Value t68009[] = {c2_36143, Value(0.5)}; invoke(t68008, NM(584), SITE(41835), t68009, uint32_t(2)); }); }), get(get(e_36142, NM(1195), SITE(41836)), NM(259), SITE(41837))}; call(G.dim5_4191, undefined, t68007, uint32_t(2)); });
}
// function 130167
Value w4219(const Call& c) { (void)c;   const double X_36631 = num(c.fn->held_()[0]);  Value q2_36650 = c[0]; 
return Value((less(Value(X_36631), get(q2_36650, NM(103), SITE(42430)), 1) && less(Value(X_36631), get(q2_36650, NM(101), SITE(42431)), 0)));
}
// function 130279
Value w4249(const Call& c) { (void)c;   const Value sd_36813 = c.fn->held_()[0]; Box* i_36830 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36826 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36827 = c.fn->held_()[3];  Value e_36854 = c[0]; 
return f4244(add(Value(20.0), e_36854), sd_36813, i_36830, j_36826, side8_36827);
}
// build4 131384
Value f4349(Value sc_37648, Value L5_37649, Value out10_37650, Value step5_37651, Value fine2_37652) { Globals& G = *now_; 
Value w_37653 = get(sc_37648, NM(4), SITE(43502)); Value S03_37654 = get(out10_37650, NM(103), SITE(43503)); Value S110_37655 = add(S03_37654, get(out10_37650, NM(85), SITE(43504)));
for (Walk t70385(get(out10_37650, NM(100), SITE(43505))); t70385.next();) { Value g_37656 = t70385.now();
{
if (((!equal(get(g_37656, NM(83), SITE(43506)), TX(62)) || less(get(g_37656, NM(101), SITE(43507)), S03_37654, 2)) || less(get(g_37656, NM(103), SITE(43508)), S110_37655, 3))) {
continue;
}
double a2_37657 = Jmax(num(get(g_37656, NM(103), SITE(43509))), num(S03_37654)); double b_37658 = Jmin(num(get(g_37656, NM(101), SITE(43510))), num(S110_37655)); Value l_37659 = listed({Value(a2_37657)});
{ Value s2_37668 = add(S03_37654, step5_37651);
for (; less(s2_37668, Value(b_37658), 0); (void)(s2_37668 = add(s2_37668, step5_37651))) {
if (less(s2_37668, Value((a2_37657 + 0.5)), 1)) {
(void)({ const Value t70387 = l_37659; ({ const Value t70388[] = {s2_37668}; invoke(t70387, NM(2), SITE(43511), t70388, uint32_t(1)); }); });
}
} }
(void)({ const Value t70389 = l_37659; ({ const Value t70390[] = {Value(b_37658)}; invoke(t70389, NM(2), SITE(43512), t70390, uint32_t(1)); }); });
Value C7_37660 = construct(global(NM(679), SITE(43513)), nullptr, uint32_t(0)); Value lo_37663 = Value(function(w4352, "lo", 1, {}, 2)); Value ro_37664 = Value(function(w4353, "ro", 1, {}, 2)); Value roof6_37666 = (less(get(sc_37648, NM(613), SITE(43514)), Value(0.2), 1) ? f4354(({ const Value t70391[] = {G.CON_4310, Value(0.9)}; call(G.dim7_4311, undefined, t70391, uint32_t(2)); }), sc_37648) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_37667 = ({ const Value t70392[] = {G.CON_4310, Value(0.42)}; call(G.dim7_4311, undefined, t70392, uint32_t(2)); });
{ double i_37677 = 0.0;
for (; ({ double t70394 = (i_37677 + 1.0); less(Value(t70394), lengthOf(l_37659, SITE(43515)), 0); }); (i_37677 = (i_37677 + 1.0))) {
{
Value p_37678 = f4350(element(l_37659, i_37677), C7_37660, sc_37648, out10_37650); Value q2_37679 = f4350(element(l_37659, (i_37677 + 1.0)), C7_37660, sc_37648, out10_37650);
(void)f4355(lo_37663, (-0.4), lo_37663, G.ROOF4_4307, shade10_37667, MISSING, L5_37649, p_37678, q2_37679, out10_37650);
(void)({ double t70396 = G.ROOF4_4307; double t70397 = G.ROOF4_4307; f4355(lo_37663, t70396, ro_37664, t70397, ({ const Value t70395[] = {G.CON_4310, Value(0.32)}; call(G.dim7_4311, undefined, t70395, uint32_t(2)); }), MISSING, L5_37649, p_37678, q2_37679, out10_37650); });
(void)({ double t70399 = G.ROOF4_4307; double t70400 = (G.ROOF4_4307 + 1.0); f4355(ro_37664, t70399, ro_37664, t70400, ({ const Value t70398[] = {G.CON_4310, Value(0.8)}; call(G.dim7_4311, undefined, t70398, uint32_t(2)); }), MISSING, L5_37649, p_37678, q2_37679, out10_37650); });
(void)({ Value t70401 = Value(function(w4356, "", 1, {ro_37664}, 2)); double t70402 = G.ROOF4_4307; Value t70403 = Value(function(w4357, "", 1, {ro_37664}, 2)); double t70404 = (G.ROOF4_4307 + 1.0); f4355(t70401, t70402, t70403, t70404, G.CON_4310, MISSING, L5_37649, p_37678, q2_37679, out10_37650); });
(void)({ double t70406 = G.ROOF4_4307; Value t70407 = Value(function(w4358, "", 1, {ro_37664}, 2)); double t70408 = G.ROOF4_4307; f4355(ro_37664, t70406, t70407, t70408, ({ const Value t70405[] = {G.CON_4310, Value(0.3)}; call(G.dim7_4311, undefined, t70405, uint32_t(2)); }), MISSING, L5_37649, p_37678, q2_37679, out10_37650); });
(void)({ Value t70409 = Value(function(w4359, "", 1, {ro_37664}, 2)); double t70410 = (G.ROOF4_4307 + 1.0); Value t70411 = Value(function(w4360, "", 1, {lo_37663}, 2)); double t70412 = (G.TOP5_4308 + 0.3); f4355(t70409, t70410, t70411, t70412, roof6_37666, (less(get(sc_37648, NM(613), SITE(43516)), Value(0.2), 1) ? 3.0 : 0.0), L5_37649, p_37678, q2_37679, out10_37650); });
(void)({ Value t70414 = Value(function(w4361, "", 1, {lo_37663}, 2)); f4355(lo_37663, 0.0, t70414, 0.16, ({ const Value t70413[] = {G.CON_4310, Value(0.5)}; call(G.dim7_4311, undefined, t70413, uint32_t(2)); }), MISSING, L5_37649, p_37678, q2_37679, out10_37650); });
}
} }
for (Walk t70415(listed({get(g_37656, NM(103), SITE(43517)), get(g_37656, NM(101), SITE(43518))})); t70415.next();) { Value s2_37693 = t70415.now();
if ((less(s2_37693, S03_37654, 3) && less(s2_37693, S110_37655, 0))) {
{
Value p_37694 = f4350(s2_37693, C7_37660, sc_37648, out10_37650); Value r4_37696 = add(f4353(p_37694), Value(0.4)); double k_37697 = f4352(p_37694);
(void)({ double t70416 = G.ROOF4_4307; double t70417 = G.ROOF4_4307; double t70418 = (G.ROOF4_4307 + 1.0); double t70419 = (G.TOP5_4308 + 0.1); f4362((k_37697 - 0.5), t70416, r4_37696, t70417, t70418, t70419, G.CON_4310, L5_37649, p_37694, out10_37650); });
(void)({ double t70420 = G.ROOF4_4307; double t70421 = G.ROOF4_4307; f4362((k_37697 - 0.5), (-1.0), Value(k_37697), (-1.0), t70420, t70421, G.CON_4310, L5_37649, p_37694, out10_37650); });
(void)({ double t70423 = (G.TOP5_4308 + 0.5); double t70424 = (G.TOP5_4308 + 3.6); f4362((k_37697 - 7.0), (-1.0), Value((k_37697 - 0.5)), (-1.0), t70423, t70424, ({ const Value t70422[] = {G.CON_4310, Value(0.94)}; call(G.dim7_4311, undefined, t70422, uint32_t(2)); }), L5_37649, p_37694, out10_37650); });
(void)({ double t70425 = (num(r4_37696) - 0.6); double t70426 = G.ROOF4_4307; double t70427 = G.ROOF4_4307; f4362(t70425, 0.0, r4_37696, 0.0, t70426, t70427, G.CON_4310, L5_37649, p_37694, out10_37650); });
}
}
}
if (!truthy(fine2_37652)) {
continue;
}
{ double s2_37705 = ({ double t70430 = std::ceil((a2_37657 / G.BAY2_4309)); (t70430 * G.BAY2_4309); });
for (; (s2_37705 < b_37658); (void)(s2_37705 = ({ double t70428 = s2_37705; (t70428 + G.BAY2_4309); }))) {
{
Value p_37706 = f4350(Value(s2_37705), C7_37660, sc_37648, out10_37650);
(void)({ const Value t70431 = sc_37648; ({ const Value t70432[] = {L5_37649, p_37706, Value(function(w4363, "", 3, {out10_37650}, 2)), add(f4353(p_37706), Value(0.2)), Value(0.44), Value(G.ROOF4_4307), Value(0.55), G.CON_4310}; invoke(t70431, NM(1097), SITE(43519), t70432, uint32_t(8)); }); });
(void)({ const Value t70433 = L5_37649; ({ const Value t70434[] = {f4351(p_37706, Value((f4352(p_37706) + 0.03)), 0.0, out10_37650), ({ Value t70435 = f4350(Value(Jmin(b_37658, (s2_37705 + 0.5))), C7_37660, sc_37648, out10_37650); f4351(t70435, Value((f4352(p_37706) + 0.03)), 0.0, out10_37650); }), ({ Value t70436 = f4350(Value(Jmin(b_37658, (s2_37705 + 0.5))), C7_37660, sc_37648, out10_37650); double t70437 = (f4352(p_37706) + 0.03); f4351(t70436, Value(t70437), G.ROOF4_4307, out10_37650); }), ({ double t70438 = (f4352(p_37706) + 0.03); f4351(p_37706, Value(t70438), G.ROOF4_4307, out10_37650); }), ({ const Value t70439[] = {G.CON_4310, Value(0.54)}; call(G.dim7_4311, undefined, t70439, uint32_t(2)); }), Value(3.0)}; invoke(t70433, NM(1749), SITE(43520), t70434, uint32_t(6)); }); });
double y_37707 = (G.ROOF4_4307 - 0.05);
for (Walk t70440(listed({listed({Value(f4352(p_37706)), f4353(p_37706)})})); t70440.next();) { const Value t70441 = listOf(t70440.now()); Value o_37711 = element(t70441, 0.0); Value e_37712 = element(t70441, 1.0);
(void)({ const Value t70442 = L5_37649; ({ const Value t70443[] = {f4351(p_37706, o_37711, (y_37707 - 0.28), out10_37650), f4351(p_37706, e_37712, (y_37707 - 0.28), out10_37650), f4351(p_37706, e_37712, y_37707, out10_37650), f4351(p_37706, o_37711, y_37707, out10_37650), ({ const Value t70444[] = {G.CON_4310, Value(0.46)}; call(G.dim7_4311, undefined, t70444, uint32_t(2)); }), Value(3.0)}; invoke(t70442, NM(1749), SITE(43521), t70443, uint32_t(6)); }); });
}
}
} }
{ double s2_37713 = (std::ceil((a2_37657 / 14.0)) * 14.0);
for (; (s2_37713 < b_37658); (void)(s2_37713 = (s2_37713 + 14.0))) {
{
Value p_37714 = f4350(Value(s2_37713), C7_37660, sc_37648, out10_37650); double o_37715 = ((-num(get(p_37714, NM(1784), SITE(43522)))) + 1.4);
(void)({ const Value t70446 = L5_37649; ({ const Value t70447[] = {f4351(p_37714, Value((o_37715 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37650), f4351(p_37714, Value((o_37715 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37650), ({ Value t70448 = f4350(Value(Jmin(b_37658, (s2_37713 + 1.4))), C7_37660, sc_37648, out10_37650); f4351(t70448, Value((o_37715 + 0.3)), (G.ROOF4_4307 - 0.3), out10_37650); }), ({ Value t70449 = f4350(Value(Jmin(b_37658, (s2_37713 + 1.4))), C7_37660, sc_37648, out10_37650); f4351(t70449, Value((o_37715 - 0.3)), (G.ROOF4_4307 - 0.3), out10_37650); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t70446, NM(1749), SITE(43523), t70447, uint32_t(6)); }); });
(void)({ const Value t70450 = get(out10_37650, NM(197), SITE(43524)); ({ const Value t70451[] = {made(SHAPE(675), {f4351(p_37714, Value(o_37715), (G.ROOF4_4307 - 0.4), out10_37650), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4351(p_37714, Value((o_37715 + 1.5)), 0.05, out10_37650)})}; invoke(t70450, NM(2), SITE(43525), t70451, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// patch6 134560
Value f4448(Value X_38469, Value o_38470, double l_38471, double w_38472, Value f3_38473, double k_38474, Value out10_38461) { if (missing(k_38474)) k_38474 = 0.0; 
return ({ const Value t71759 = out10_38461; ({ const Value t71760[] = {made(SHAPE(683), {listed({listed({X_38469, add(o_38470, Value(k_38474))}), listed({add(X_38469, Value((l_38471 * 0.3))), Value((num(o_38470) - (w_38472 * 0.1)))}), listed({add(X_38469, Value(l_38471)), add(o_38470, Value((k_38474 * 0.5)))}), listed({add(X_38469, Value((l_38471 * 0.85))), add(o_38470, Value((w_38472 * 0.9)))}), listed({add(X_38469, Value((l_38471 * 0.2))), add(o_38470, Value(w_38472))})}), f3_38473})}; invoke(t71759, NM(2), SITE(44146), t71760, uint32_t(1)); }); });
}
// function 134895
Value w4508(const Call& c) { (void)c;     Value x_38817 = c[0]; Value y_38818 = c[1]; 
return Value((num(x_38817) - num(y_38818)));
}
// under13 139632
Value f4832(double X_40917, Value S44_40895, Value sc_40877) { 
return f4851(get(S44_40895, NM(891), SITE(47317)), sc_40877);
}
// tone3 139912
Value f4870(Value q2_41208, Value K2_41202, Value L5_41203) { Globals& G = *now_; 
return ({ const Value t76456 = K2_41202; ({ const Value t76457[] = {({ const Value t76458 = K2_41202; ({ const Value t76459[] = {({ const Value t76460 = L5_41203; ({ const Value t76461[] = {({ const Value t76462[] = {q2_41208}; call(G.hex5_2553, undefined, t76462, uint32_t(1)); })}; invoke(t76460, NM(193), SITE(47485), t76461, uint32_t(1)); }); }), get(L5_41203, NM(104), SITE(47486)), Value((0.3 * num(get(L5_41203, NM(65), SITE(47487)))))}; invoke(t76458, NM(556), SITE(47488), t76459, uint32_t(3)); }); })}; invoke(t76456, NM(555), SITE(47489), t76457, uint32_t(1)); }); });
}
Value w4870(const Call& c) { (void)c; const Value K2_41202 = c.fn->held_()[0]; const Value L5_41203 = c.fn->held_()[1]; return Value(f4870(c[0], K2_41202, L5_41203)); }
// function 139913
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41205 = c.fn->held_()[0]; const Value A3_41200 = c.fn->held_()[1]; const Value K2_41202 = c.fn->held_()[2]; const Value tone3_41207 = c.fn->held_()[3]; const Value line10_41206 = c.fn->held_()[4]; const Value st6_41201 = c.fn->held_()[5];  Value q2_41209 = c[0]; 
const Value t76465 = listOf(({ const Value t76464 = ({ Value t76463 = G.SIZES_4597; element(t76463, get(q2_41209, NM(152), SITE(47490))); }); truthy(t76464) ? t76464 : listed({Value(1.6), Value(2.1)}); })); Value w_41210 = element(t76465, 0.0); Value h4_41211 = element(t76465, 1.0); Value X_41212 = ({ Value t76466 = get(m3_41205, NM(103), SITE(47491)); add(t76466, get(q2_41209, NM(477), SITE(47492))); }); Value k_41213 = ({ const Value t76467 = get(q2_41209, NM(111), SITE(47493)); truthy(t76467) ? t76467 : Value(1.0); }); Value H7_41214 = ({ Value t76471 = ({ const Value t76468 = get(A3_41200, NM(4), SITE(47494)); ({ const Value t76469[] = {X_41212}; invoke(t76468, NM(42), SITE(47495), t76469, uint32_t(1)); }); }); add(t76471, ({ const Value t76470 = get(q2_41209, NM(8), SITE(47496)); truthy(t76470) ? t76470 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41209, NM(152), SITE(47497)), get(q2_41209, NM(80), SITE(47498))}), X_41212, get(q2_41209, NM(171), SITE(47499)), Value(((num(w_41210) * num(k_41213)) * 1.15)), Value(((num(h4_41211) * num(k_41213)) * 1.1)), Value(0.2), H7_41214, Value(({ Value t76472 = get(q2_41209, NM(496), SITE(47500)); equal(t76472, ({ 0.0; undefined; })); })), (equal(get(q2_41209, NM(152), SITE(47503)), TX(2245)) ? Value(0.0) : ({ const Value t76473[] = {(equal(get(q2_41209, NM(152), SITE(47502)), TX(1492)) ? TX(1482) : get(q2_41209, NM(152), SITE(47501))), k_41213}; call(G.fullAt_1959, undefined, t76473, uint32_t(2)); })), X_41212, Value((30.0 - num(get(q2_41209, NM(171), SITE(47504))))), Value(function(w4872, "paint", 0, {q2_41209, K2_41202, X_41212, A3_41200, tone3_41207, line10_41206, st6_41201}, 2))});
}
// function 139928
Value w4875(const Call& c) { (void)c;     Value v_41231 = c[0]; 
return Value((num(v_41231) / 255.0));
}
// function 140772
Value w4999(const Call& c) { (void)c;   const Value v_42045 = c.fn->held_()[0]; const double i_42046 = num(c.fn->held_()[1]);  Value k_42055 = c[0]; 
return Value(({ Value t77665 = element(v_42045, add(Value((i_42046 + 5.0)), k_42055)); (num(t77665) - num(element(v_42045, add(Value(i_42046), k_42055)))); }));
}
// sx 143857
Value f5019(Value z_42155, Value A3_42123) { 
return ({ Value t77941 = get(A3_42123, NM(7), SITE(48405)); add(t77941, Value((num(z_42155) * num(get(A3_42123, NM(152), SITE(48406)))))); });
}
// function 144333
Value w5100(const Call& c) { (void)c;   const Value wide0_42508 = c.fn->held_()[0];  Value __42583 = c[0]; Value i_42584 = c[1]; 
double r4_42585 = Jmin(Jmin(9.0, num(i_42584)), ((num(lengthOf(wide0_42508, SITE(49191))) - 1.0) - num(i_42584)));
Value s2_42586 = Value(0.0);
{ double e_42587 = (-r4_42585);
for (; (e_42587 <= r4_42585); (e_42587 = (e_42587 + 1.0))) {
(void)(s2_42586 = ({ Value t79225 = s2_42586; add(t79225, element(wide0_42508, add(i_42584, Value(e_42587)))); }));
} }
return Value((num(s2_42586) / ((2.0 * r4_42585) + 1.0)));
}
// function 144372
Value w5103(const Call& c) { (void)c;   const Value Ol_42483 = c.fn->held_()[0]; Box* z0_42611 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42629 = c[0]; Value i_42630 = c[1]; 
return ({ const Value t79255 = Ol_42483; ({ const Value t79256[] = {add(z0_42611->v, i_42630)}; invoke(t79255, NM(285), SITE(49210), t79256, uint32_t(1)); }); });
}
// of4 144644
Value f5171(Value l_42946, Value base11_42720) { 
return Value(function(w5172, "", 1, {base11_42720, l_42946}, 2));
}
// function 144992
Value w5252(const Call& c) { (void)c;   Box* topH_42512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42475 = c.fn->held_()[1]; const Value m3_43469 = c.fn->held_()[2]; const Value liftH_42510 = c.fn->held_()[3]; const Value Ol_42483 = c.fn->held_()[4];  Value __43473 = c[0]; Value i_43474 = c[1]; 
return Value((num(f5250(((num(i_43474) * 5.0) + 0.5), topH_42512, len3_42475, m3_43469, liftH_42510, Ol_42483)) / 100.0));
}
// function 148216
Value w5318(const Call& c) { (void)c;     Value a2_43961 = c[0]; Value b2_43962 = c[1]; 
return Value(({ double t80723 = ({ Value t80721 = get(b2_43962, NM(61), SITE(50089)); (num(t80721) * num(get(b2_43962, NM(60), SITE(50090)))); }); (t80723 - ({ Value t80722 = get(a2_43961, NM(61), SITE(50091)); (num(t80722) * num(get(a2_43961, NM(60), SITE(50092)))); })); }));
}
// function 154490
Value w5381(const Call& c) { (void)c;     Value v_44518 = c[0]; 
return Value(((num(v_44518) * 0.98) + 6.0));
}
// builder 170633
Value f5542(Value K2_45478) { Globals& G = *now_; 
Box* HANDS3_45480 = box();
Box* FAULTS2_45481 = box();
Box* GEAR2_45482 = box();
Box* RIVALS2_45483 = box();
Box* note2_45484 = box();
Box* pay3_45485 = box();
Box* cash3_45486 = box();
Box* known5_45489 = box();
Box* stamp3_45491 = box();
Box* own9_45492 = box();
Box* ready7_45493 = box();
Box* between6_45495 = box();
Box* pick7_45496 = box();
Box* die2_45497 = box();
Box* ch2_45498 = box();
Box* go4_45499 = box();
Box* cond2_45500 = box();
Box* carName2_45501 = box();
Box* ours3_45502 = box();
Box* the2_45503 = box();
Box* a2_45505 = box();
Box* makeCar2_45506 = box();
Box* he2_45507 = box();
Box* his2_45508 = box();
Box* cap5_45509 = box();
Box* low9_45510 = box();
Box* money2_45511 = box();
Box* round53_45512 = box();
Box* clamp64_45513 = box();
Box* sec7_45514 = box();
Box* par_45515 = box();
Box* needs2_45516 = box();
Box* worth3_45518 = box();
Box* canHave2_45519 = box();
Box* show4_45520 = box();
Box* sponsorOffers2_45521 = box();
Box* OWNED2_45538 = box();
Box* bodily_45539 = box();
Box* fell_45547 = box();
Value did_45542 = Value(function(w5547, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(the2_45503), 0), Value(reinterpret_cast<uint64_t>(canHave2_45519), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(known5_45489), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45521), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0)}, 0));
fell_45547->v = Value(function(w5556, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0)}, 0));
Value answer3_45552 = Value(function(w5561, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(a2_45505), 0), Value(reinterpret_cast<uint64_t>(own9_45492), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), Value(reinterpret_cast<uint64_t>(worth3_45518), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(show4_45520), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(between6_45495), 0), Value(reinterpret_cast<uint64_t>(known5_45489), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45506), 0), Value(reinterpret_cast<uint64_t>(pick7_45496), 0), Value(reinterpret_cast<uint64_t>(carName2_45501), 0), Value(reinterpret_cast<uint64_t>(low9_45510), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 0));
Value week2_45553 = Value(function(w5563, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(die2_45497), 0), Value(reinterpret_cast<uint64_t>(own9_45492), 0), Value(reinterpret_cast<uint64_t>(fell_45547), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45483), 0), Value(reinterpret_cast<uint64_t>(he2_45507), 0), Value(reinterpret_cast<uint64_t>(his2_45508), 0), Value(reinterpret_cast<uint64_t>(a2_45505), 0)}, 0));
Value door5_45559 = Value(function(w5569, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(die2_45497), 0)}, 0));
Value page4_45560 = Value(function(w5574, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45492), 0), K2_45478, Value(reinterpret_cast<uint64_t>(ours3_45502), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(sec7_45514), 0), Value(reinterpret_cast<uint64_t>(par_45515), 0), Value(reinterpret_cast<uint64_t>(ch2_45498), 0), Value(reinterpret_cast<uint64_t>(go4_45499), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(low9_45510), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45480), 0), Value(reinterpret_cast<uint64_t>(ready7_45493), 0), Value(reinterpret_cast<uint64_t>(cond2_45500), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0), Value(reinterpret_cast<uint64_t>(clamp64_45513), 0), Value(reinterpret_cast<uint64_t>(needs2_45516), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45482), 0), Value(reinterpret_cast<uint64_t>(die2_45497), 0)}, 0));
Value wonder_45564 = Value(function(w5590, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(ours3_45502), 0), K2_45478, Value(reinterpret_cast<uint64_t>(ch2_45498), 0)}, 0));
const Value t83748 = K2_45478; needObject(t83748); Value CARS7_45479 = get(t83748, NM(2091), SITE(52336)); HANDS3_45480->v = get(t83748, NM(2092), SITE(52337)); FAULTS2_45481->v = get(t83748, NM(2093), SITE(52338)); GEAR2_45482->v = get(t83748, NM(2094), SITE(52339)); RIVALS2_45483->v = get(t83748, NM(2095), SITE(52340)); note2_45484->v = get(t83748, NM(742), SITE(52341)); pay3_45485->v = get(t83748, NM(1075), SITE(52342)); cash3_45486->v = get(t83748, NM(935), SITE(52343)); Value evening3_45487 = get(t83748, NM(2096), SITE(52344)); Value need3_45488 = get(t83748, NM(1320), SITE(52345)); known5_45489->v = get(t83748, NM(817), SITE(52346)); Value learn3_45490 = get(t83748, NM(2097), SITE(52347)); stamp3_45491->v = get(t83748, NM(1455), SITE(52348)); own9_45492->v = get(t83748, NM(484), SITE(52349)); ready7_45493->v = get(t83748, NM(2098), SITE(52350)); Value hit3_45494 = get(t83748, NM(1070), SITE(52351)); between6_45495->v = get(t83748, NM(1492), SITE(52352)); pick7_45496->v = get(t83748, NM(1128), SITE(52353)); die2_45497->v = get(t83748, NM(2099), SITE(52354)); ch2_45498->v = get(t83748, NM(1252), SITE(52355)); go4_45499->v = get(t83748, NM(1127), SITE(52356)); cond2_45500->v = get(t83748, NM(2100), SITE(52357)); carName2_45501->v = get(t83748, NM(2101), SITE(52358)); ours3_45502->v = get(t83748, NM(491), SITE(52359)); the2_45503->v = get(t83748, NM(2102), SITE(52360)); Value The2_45504 = get(t83748, NM(2103), SITE(52361)); a2_45505->v = get(t83748, NM(60), SITE(52362)); makeCar2_45506->v = get(t83748, NM(2104), SITE(52363)); he2_45507->v = get(t83748, NM(1001), SITE(52364)); his2_45508->v = get(t83748, NM(2105), SITE(52365)); cap5_45509->v = get(t83748, NM(440), SITE(52366)); low9_45510->v = get(t83748, NM(433), SITE(52367)); money2_45511->v = get(t83748, NM(2106), SITE(52368)); round53_45512->v = get(t83748, NM(2107), SITE(52369)); clamp64_45513->v = get(t83748, NM(1602), SITE(52370)); sec7_45514->v = get(t83748, NM(141), SITE(52371)); par_45515->v = get(t83748, NM(2021), SITE(52372)); needs2_45516->v = get(t83748, NM(2108), SITE(52373)); Value free4_45517 = get(t83748, NM(735), SITE(52374)); worth3_45518->v = get(t83748, NM(2109), SITE(52375)); canHave2_45519->v = get(t83748, NM(2110), SITE(52376)); show4_45520->v = get(t83748, NM(233), SITE(52377)); sponsorOffers2_45521->v = get(t83748, NM(2111), SITE(52378));





OWNED2_45538->v = listed({TX(3004), TX(1563), TX(2875), TX(3005), TX(3006), TX(762), TX(2557), TX(165), TX(3007), TX(2575), TX(3008), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015)}); bodily_45539->v = Value(function(w5612, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2));



Value A3_45545 = made(SHAPE(828), {Value(function(w5618, "rumour", 2, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, evening3_45487, Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(the2_45503), 0)}, 0)), Value(function(w5620, "engine", 4, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(ready7_45493), 0), evening3_45487, Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), Value(reinterpret_cast<uint64_t>(show4_45520), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(the2_45503), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), Value(reinterpret_cast<uint64_t>(between6_45495), 0), Value(reinterpret_cast<uint64_t>(canHave2_45519), 0), hit3_45494, Value(reinterpret_cast<uint64_t>(pick7_45496), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0)}, 0)), Value(function(w5625, "begin", 3, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(ready7_45493), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), K2_45478, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 0)), Value(function(w5631, "step", 4, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), K2_45478, Value(reinterpret_cast<uint64_t>(note2_45484), 0), The2_45504, hit3_45494, did_45542, Value(reinterpret_cast<uint64_t>(HANDS3_45480), 0), Value(reinterpret_cast<uint64_t>(show4_45520), 0), Value(reinterpret_cast<uint64_t>(clamp64_45513), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(the2_45503), 0), Value(reinterpret_cast<uint64_t>(canHave2_45519), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(known5_45489), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45521), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0)}, 0)), Value(function(w5632, "rest", 2, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), did_45542, hit3_45494, Value(reinterpret_cast<uint64_t>(HANDS3_45480), 0), Value(reinterpret_cast<uint64_t>(show4_45520), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(carName2_45501), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(the2_45503), 0), Value(reinterpret_cast<uint64_t>(canHave2_45519), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(known5_45489), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45521), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0)}, 0)), Value(function(w5635, "unswap", 2, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), K2_45478}, 0)), Value(function(w5637, "sellengine", 2, {free4_45517, need3_45488, Value(reinterpret_cast<uint64_t>(pay3_45485), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0)}, 0)), Value(function(w5640, "dream", 3, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(between6_45495), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(die2_45497), 0)}, 0)), Value(function(w5641, "idle", 2, {free4_45517, Value(reinterpret_cast<uint64_t>(own9_45492), 0), need3_45488, Value(reinterpret_cast<uint64_t>(ready7_45493), 0), Value(reinterpret_cast<uint64_t>(fell_45547), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0)}, 0))});

Value SITS5_45550 = made(SHAPE(829), {made(SHAPE(830), {Value(2.0), Value(function(w5646, "ok", 0, {}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5647, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45492), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5648, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45492), 0), Value(reinterpret_cast<uint64_t>(stamp3_45491), 0)}, 2))}), made(SHAPE(830), {Value(2.0), Value(function(w5649, "ok", 0, {}, 2))})});

Value late3_45554 = Value(function(w5651, "late3", 1, {answer3_45552, Value(reinterpret_cast<uint64_t>(stamp3_45491), 0), Value(reinterpret_cast<uint64_t>(note2_45484), 0), Value(reinterpret_cast<uint64_t>(a2_45505), 0), Value(reinterpret_cast<uint64_t>(own9_45492), 0), Value(reinterpret_cast<uint64_t>(cash3_45486), 0), Value(reinterpret_cast<uint64_t>(pay3_45485), 0), Value(reinterpret_cast<uint64_t>(worth3_45518), 0), Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(show4_45520), 0), Value(reinterpret_cast<uint64_t>(money2_45511), 0), Value(reinterpret_cast<uint64_t>(between6_45495), 0), Value(reinterpret_cast<uint64_t>(known5_45489), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45538), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45506), 0), Value(reinterpret_cast<uint64_t>(pick7_45496), 0), Value(reinterpret_cast<uint64_t>(carName2_45501), 0), Value(reinterpret_cast<uint64_t>(low9_45510), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2));
Value seen4_45555 = Value(function(w5652, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45500), 0)}, 2));


Value shelfGroup_45565 = Value(function(w5658, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(ch2_45498), 0), Value(reinterpret_cast<uint64_t>(cond2_45500), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0)}, 2));
return made(SHAPE(831), {A3_45545, SITS5_45550, week2_45553, late3_45554, answer3_45552, did_45542, fell_45547->v, seen4_45555, door5_45559, page4_45560, wonder_45564, shelfGroup_45565, Value(function(w5663, "price", 1, {}, 2)), Value(function(w5664, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// shelf 170635
Value f5591(Value s2_45722) { 
return ({ const Value t84231 = ({ Value t84229; t84229 = ({ const Value t84230 = get(s2_45722, NM(364), SITE(52945)); if (t84230.none()) goto L84228; get(t84230, NM(2184), SITE(52946)); }); L84228: t84229; }); truthy(t84231) ? t84231 : Value(array()); });
}
// keepOld 170652
Value f5613(Value c2_45762, Box* bodily_45539, Box* OWNED2_45538, Box* FAULTS2_45481) { 
(void)({ const Value t84305 = made(SHAPE(861), {made(SHAPE(862), {get(get(c2_45762, NM(798), SITE(53020)), NM(2054), SITE(53021))}), get(c2_45762, NM(2089), SITE(53022)), ({ const Value t84303 = get(c2_45762, NM(2132), SITE(53023)); ({ const Value t84304[] = {Value(function(w5614, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45539), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t84303, NM(70), SITE(53024), t84304, uint32_t(1)); }); })}); set(c2_45762, NM(456), t84305, SITE(53025)); t84305; });
for (Walk t84306(OWNED2_45538->v); t84306.next();) { Value f3_45764 = t84306.now();
if (({ Value t84307 = element(c2_45762, f3_45764); !equal(t84307, ({ 0.0; undefined; })); })) {
(void)({ Value t84310 = get(c2_45762, NM(456), SITE(53027)); ({ const Value t84309 = ({ const Value t84308[] = {element(c2_45762, f3_45764)}; call(global(NM(2188), SITE(53026)), undefined, t84308, uint32_t(1)); }); put(t84310, f3_45764, t84309); t84309; }); });
}
}
return undefined;
}
// function 173247
Value w5818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46455 = c.fn->held_()[0]; const Value i_46456 = c.fn->held_()[1];  Value m3_46464 = c[0]; Value x_46465 = c[1]; 
return add(m3_46464, Value((truthy(({ const bool t86238 = less(get(({ Value t86236 = G.FAULTS_5742; element(t86236, get(x_46465, NM(116), SITE(54767))); }), NM(781), SITE(54768)), Value(0.05), 1); !t86238 ? Value(t86238) : ({ const Value t86237[] = {s2_46455, Value(0.6)}; call(G.hit_5716, undefined, t86237, uint32_t(2)); }); })) ? (({ Value t86235 = get(({ Value t86230 = G.FAULTS_5742; element(t86230, get(x_46465, NM(116), SITE(54763))); }), NM(781), SITE(54764)); (num(t86235) * num(({ const Value t86234 = ({ Value t86233 = ({ const Value t86231[] = {i_46456}; call(G.baseOf2_5793, undefined, t86231, uint32_t(1)); }); element(t86233, get(({ Value t86232 = G.FAULTS_5742; element(t86232, get(x_46465, NM(116), SITE(54765))); }), NM(1945), SITE(54766))); }); truthy(t86234) ? t86234 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 174710
Value w5903(const Call& c) { (void)c;     Value x_46745 = c[0]; 
return get(x_46745, NM(116), SITE(55727));
}
// callAfter 174728
Value f5905(Value a2_46753, Value b_46754) { 

if (({ Value t87251 = f5906(b_46754); less(t87251, f5906(a2_46753), 1); })) {
return TX(3649);
}
if (truthy(({ const bool t87253 = (less(get(b_46754, NM(2106), SITE(55755)), Value(0.0), 0) && less(get(a2_46753, NM(2106), SITE(55756)), Value(0.0), 3)); t87253 ? Value(t87253) : ({ const Value t87252 = get(get(b_46754, NM(2143), SITE(55757)), NM(2147), SITE(55758)); !truthy(t87252) ? t87252 : Value(!truthy(get(get(a2_46753, NM(2143), SITE(55759)), NM(2147), SITE(55760)))); }); }))) {
return TX(3650);
}
if (truthy(({ const Value t87256 = ({ const Value t87255 = ({ const Value t87254 = get(a2_46753, NM(2240), SITE(55761)); !truthy(t87254) ? t87254 : Value(equal(get(get(a2_46753, NM(2240), SITE(55762)), NM(1912), SITE(55763)), TX(965))); }); !truthy(t87255) ? t87255 : f5907(b_46754); }); !truthy(t87256) ? t87256 : Value(less(get(get(b_46754, NM(2240), SITE(55764)), NM(2220), SITE(55765)), Value(1.0), 1)); }))) {
return TX(3651);
}

if ((({ Value t87257 = f5908(b_46754); less(t87257, f5908(a2_46753), 1); }) && !equal(({ Value t87259; t87259 = ({ const Value t87260 = get(b_46754, NM(2240), SITE(55766)); if (t87260.none()) goto L87258; get(t87260, NM(83), SITE(55767)); }); L87258: t87259; }), TX(3553)))) {
return TX(3652);
}
return null;
}
// function 175420
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46975 = c[0]; 
return (equal(n3_46975, TX(3154)) ? n3_46975 : add(TX(3640), ({ const Value t88376[] = {Value(23.0)}; call(G.carName_5726, undefined, t88376, uint32_t(1)); })));
}
// hint 175499
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47046 = c[0]; Value screen5_47047 = c[1]; Value arg_47048 = c[2]; 
if ((!equal(screen5_47047, TX(3932)) && (less(get(get(s2_47046, NM(2089), SITE(57180)), NM(1168), SITE(57181)), Value(2.0), 1) || less(get(s2_47046, NM(678), SITE(57182)), Value(1.0), 1)))) {
return TX(2);
}
Value e_47049 = get(s2_47046, NM(2240), SITE(57183));
if (truthy(e_47049)) {
return (equal(get(e_47049, NM(1912), SITE(57194)), TX(965)) ? (truthy(get(e_47049, NM(1894), SITE(57184))) ? TX(3978) : TX(3979)) : ((!equal(get(e_47049, NM(1912), SITE(57192)), TX(3637)) || !truthy(get(e_47049, NM(2290), SITE(57193)))) ? TX(2) : ((less(get(e_47049, NM(2326), SITE(57189)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88644[] = {({ const Value t88646 = ({ const Value t88645[] = {s2_47046}; call(G.carOf2_5920, undefined, t88645, uint32_t(1)); }); truthy(t88646) ? t88646 : made(SHAPE(983), {Value(array())}); }), get(e_47049, NM(1450), SITE(57190)), ({ const Value t88647[] = {e_47049}; call(G.groundOf_5810, undefined, t88647, uint32_t(1)); })}; call(G.lastRuns_5816, undefined, t88644, uint32_t(3)); }), SITE(57191)))) ? (truthy(get(e_47049, NM(211), SITE(57186))) ? TX(3980) : glue({TX(3981), ({ const Value t88642[] = {get(e_47049, NM(495), SITE(57185))}; call(G.marked_5736, undefined, t88642, uint32_t(1)); }), TX(2883)})) : (truthy(get(e_47049, NM(211), SITE(57188))) ? TX(2) : glue({TX(3982), ({ const Value t88643[] = {get(e_47049, NM(495), SITE(57187))}; call(G.marked_5736, undefined, t88643, uint32_t(1)); }), TX(3983)})))));
}
if (equal(screen5_47047, TX(3166))) {
return (truthy(({ const Value t88652 = get(s2_47046, NM(2270), SITE(57205)); truthy(t88652) ? t88652 : get(s2_47046, NM(2207), SITE(57206)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_47046, NM(1508), SITE(57202)), SITE(57203))) && !truthy(get(s2_47046, NM(2088), SITE(57204)))) ? TX(3984) : (truthy(({ const Value t88651 = ({ const Value t88650 = get(get(s2_47046, NM(2089), SITE(57195)), NM(1168), SITE(57196)); truthy(t88650) ? t88650 : Value((!truthy(get(s2_47046, NM(2088), SITE(57197))) && !truthy(({ const Value t88648 = get(s2_47046, NM(1508), SITE(57198)); ({ const Value t88649[] = {Value(function(w5997, "", 1, {s2_47046}, 2))}; invoke(t88648, NM(73), SITE(57199), t88649, uint32_t(1)); }); })))); }); truthy(t88651) ? t88651 : Value(!truthy(get(element(get(f5963(s2_47046), NM(2387), SITE(57200)), 1.0), NM(2071), SITE(57201)))); })) ? TX(2) : f5993(s2_47046))));
}
if (equal(screen5_47047, TX(3945))) {
return (truthy(lengthOf(get(s2_47046, NM(1508), SITE(57207)), SITE(57208))) ? TX(2) : TX(3985));
}
if (equal(screen5_47047, TX(3932))) {
{
Value q2_47051 = f5864(s2_47046, arg_47048); Value c2_47052 = ({ const Value t88655 = get(s2_47046, NM(2088), SITE(57209)); truthy(t88655) ? t88655 : element(({ const Value t88653 = get(s2_47046, NM(1508), SITE(57210)); ({ const Value t88654[] = {Value(function(w5998, "", 1, {q2_47051}, 2))}; invoke(t88653, NM(70), SITE(57211), t88654, uint32_t(1)); }); }), 0.0); }); double late3_47053 = (truthy(({ const Value t88662 = c2_47052; !truthy(t88662) ? t88662 : get(q2_47051, NM(2328), SITE(57216)); })) ? ({ Value t88661 = ({ const Value t88656[] = {c2_47052}; call(G.expected_5817, undefined, t88656, uint32_t(1)); }); (num(t88661) - num(({ const Value t88657 = global(NM(14), SITE(57212)); ({ Arr* t88658 = array(1); spread(t88658, ({ const Value t88659 = get(q2_47051, NM(1508), SITE(57213)); ({ const Value t88660[] = {Value(function(w5999, "", 1, {}, 2))}; invoke(t88659, NM(16), SITE(57214), t88660, uint32_t(1)); }); })); const Value t88658r = invoke(t88657, NM(134), SITE(57215), t88658->a, uint32_t(t88658->n)); keep(t88658); t88658r; }); }))); }) : 0.0);
if ((late3_47053 > 0.4)) {
return glue({TX(3986), ((late3_47053 > 1.5) ? add(Value(Jround(late3_47053)), TX(3987)) : TX(3988)), TX(3989)});
}
return (truthy(({ const Value t88668 = ({ const Value t88667 = ({ const bool t88666 = !truthy(({ Value t88664; t88664 = ({ const Value t88665 = q2_47051; if (t88665.none()) goto L88663; get(t88665, NM(2290), SITE(57217)); }); L88663: t88664; })); t88666 ? Value(t88666) : get(q2_47051, NM(211), SITE(57218)); }); truthy(t88667) ? t88667 : Value(less(get(get(s2_47046, NM(2089), SITE(57219)), NM(1168), SITE(57220)), Value(2.0), 1)); }); truthy(t88668) ? t88668 : Value(less(get(s2_47046, NM(678), SITE(57221)), Value(1.0), 1)); })) ? TX(2) : TX(3990));
}
}
return TX(2);
}
// function 176628
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47299 = c[0]; 
return ({ const Value t89261[] = {p2_47299, made(SHAPE(997), {get(s2_47231, NM(2402), SITE(57591))})}; call(G.drum_2444, undefined, t89261, uint32_t(2)); });
}
// function 176637
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47304 = c[0]; 
return ({ const Value t89272 = p2_47304; ({ const Value t89273[] = {Value(0.28), Value(0.0), G.bottles_2436}; invoke(t89272, NM(664), SITE(57596), t89273, uint32_t(3)); }); });
}
// put7 177138
Value f6091(Value id_47422, Value x_47423, double y_47424, Value on14_47425, Value more8_47426, Value W9_47413) { Globals& G = *now_; 
const Value t89546 = listOf(({ const Value t89545 = ({ const Value t89544 = ({ Value t89537; t89537 = ({ const Value t89538 = more8_47426; if (t89538.none()) goto L89536; get(t89538, NM(111), SITE(57787)); }); L89536: t89537; }); truthy(t89544) ? t89544 : ({ Value t89543 = G.SIZE4_6020; element(t89543, ({ const Value t89542 = ({ Value t89540; t89540 = ({ const Value t89541 = more8_47426; if (t89541.none()) goto L89539; get(t89541, NM(2394), SITE(57788)); }); L89539: t89540; }); truthy(t89542) ? t89542 : id_47422; })); }); }); truthy(t89545) ? t89545 : listed({Value(0.3), Value(0.3)}); })); Value w_47427 = element(t89546, 0.0); Value h4_47428 = element(t89546, 1.0);
(void)({ const Value t89547 = W9_47413; ({ const Value t89548[] = {({ Obj* t89549 = object(7); t89549->put(NM(80), id_47422); t89549->put(NM(7), x_47423); t89549->put(NM(8), Value(y_47424)); t89549->put(NM(4), w_47427); t89549->put(NM(140), h4_47428); t89549->put(NM(220), on14_47425); copyInto(t89549, more8_47426); Value{t89549}; })}; invoke(t89547, NM(2), SITE(57789), t89548, uint32_t(1)); }); });
return undefined;
}
// function 181202
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48697 = c.fn->held_()[0]; const Value up6_48703 = c.fn->held_()[1]; const double s2_48699 = num(c.fn->held_()[2]);  Value p2_48714 = c[0]; 
return ({ const Value t92753[] = {p2_48714, t_48697, up6_48703, Value((s2_48699 > 3.7))}; call(G.loader_6209, undefined, t92753, uint32_t(4)); });
}
// function 181235
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48735 = c[0]; 
(void)({ const Value t92794 = p2_48735; ({ const Value t92795[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU76_6193, TX(4161), Value(0.007)}; invoke(t92794, NM(275), SITE(59625), t92795, uint32_t(7)); }); });
(void)({ const Value t92796 = p2_48735; ({ const Value t92797[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1864), Value(0.012)}; invoke(t92796, NM(117), SITE(59626), t92797, uint32_t(3)); }); });
return undefined;
}
// function 184171
Value w6672(const Call& c) { (void)c;   const Value L5_49439 = c.fn->held_()[0];  Value q2_49445 = c[0]; 
return Value((({ Value t94095 = element(q2_49445, 0.0); less(t94095, get(L5_49439, NM(321), SITE(60444)), 1); }) && ({ Value t94096 = element(q2_49445, 0.0); less(t94096, get(L5_49439, NM(322), SITE(60445)), 0); })));
}
// function 184432
Value w6706(const Call& c) { (void)c;   const Value q3_49599 = c.fn->held_()[0];  Value o2_49600 = c[0]; 
return Value(({ Value t94409 = get(o2_49600, NM(80), SITE(60689)); equal(t94409, get(q3_49599, NM(80), SITE(60690))); }));
}
// live 190325
Value w6793(const Call& c) { Globals& G = *now_; (void)c;   const double go4_49951 = num(c.fn->held_()[0]);  Value p_49955 = c[0]; Value t_49956 = c[1]; Value q2_49957 = c[2]; 
if ((go4_49951 > 1.0)) {
{
Value away3_49961 = ({ const Value t95087 = q2_49957; ({ const Value t95088[] = {TX(2743)}; invoke(t95087, NM(2517), SITE(61219), t95088, uint32_t(1)); }); }); double x_49962 = (4.6 + (less(away3_49961, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95089[] = {away3_49961, Value(0.0), Value(7.0)}; call(G.st5_6477, undefined, t95089, uint32_t(3)); })))));
if (less(away3_49961, Value(0.0), 0)) {
(void)({ const Value t95090[] = {p_49955, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49962), Value(1.0), listed({listed({Value(1.17), TX(2651), made(SHAPE(1200), {t_49956, TX(2385)})})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t95090, uint32_t(6)); });
} else {
{
(void)({ const Value t95091[] = {p_49955, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49962), Value(1.0), made(SHAPE(1201), {Value((x_49962 * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t95091, uint32_t(5)); });
(void)({ const Value t95092 = q2_49957; ({ const Value t95093[] = {p_49955, t_49956, TX(2651), Value(3.35), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t95092, NM(2190), SITE(61220), t95093, uint32_t(5)); }); });
}
}
(void)({ const Value t95094[] = {p_49955, Value(x_49962), t_49956}; call(G.chalk_6611, undefined, t95094, uint32_t(3)); });
(void)({ const Value t95095 = q2_49957; ({ const Value t95096[] = {p_49955, t_49956, TX(3492), Value(1.0), made(SHAPE(1194), {TX(1381), Value(1.0)})}; invoke(t95095, NM(2190), SITE(61221), t95096, uint32_t(5)); }); });
(void)({ const Value t95097 = q2_49957; ({ const Value t95098[] = {p_49955, t_49956, TX(3051), Value(2.0), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t95097, NM(2190), SITE(61222), t95098, uint32_t(5)); }); });
if (equal(get(q2_49957, NM(1128), SITE(61223)), TX(5041))) {
(void)({ const Value t95099[] = {p_49955, t_49956, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6537, undefined, t95099, uint32_t(11)); });
}
return undefined;
}
}
double u_49958 = (truthy(go4_49951) ? Jmin(1.0, (Jmax(0.0, (num(t_49956) - 1.0)) / 2.6)) : 0.0); double a2_49959 = (3.6 + ((9.0 * u_49958) * u_49958)); double z_49960 = (truthy(({ const double t95100 = go4_49951; !truthy(t95100) ? Value(t95100) : Value(less(t_49956, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95101 = z_49960; !truthy(t95101) ? Value(t95101) : Value((u_49958 < 1.0)); }))) {
(void)({ const Value t95102[] = {p_49955, t_49956, Value((Jmin(a2_49959, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_49958))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6537, undefined, t95102, uint32_t(11)); });
}
if ((a2_49959 < 11.0)) {
{
(void)({ const Value t95103[] = {p_49955, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_49959), Value(1.0), (truthy(({ const double t95106 = go4_49951; truthy(t95106) ? Value(t95106) : ({ const Value t95104 = get(q2_49957, NM(501), SITE(61224)); ({ const Value t95105[] = {TX(3437)}; invoke(t95104, NM(84), SITE(61225), t95105, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2651), made(SHAPE(1202), {t_49956, TX(2385), Value(1.0)})})}) : Value(array())), made(SHAPE(1203), {Value((a2_49959 * 3.0)), Value(1.0), Value((truthy(go4_49951) ? (0.03 * num(({ const Value t95107[] = {t_49956, Value(0.9), Value(1.2)}; call(G.st5_6477, undefined, t95107, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6603, undefined, t95103, uint32_t(6)); });
if ((!truthy(go4_49951) || less(t_49956, Value(1.0), 0))) {
(void)({ const Value t95108[] = {p_49955, Value(a2_49959), t_49956}; call(G.chalk_6611, undefined, t95108, uint32_t(3)); });
}
if (truthy(({ const Value t95109 = get(q2_49957, NM(501), SITE(61226)); ({ const Value t95110[] = {TX(3437)}; invoke(t95109, NM(84), SITE(61227), t95110, uint32_t(1)); }); }))) {
{
(void)({ const Value t95111[] = {p_49955, t_49956, Value((a2_49959 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6537, undefined, t95111, uint32_t(11)); });
(void)({ const Value t95112 = p_49955; ({ const Value t95113[] = {Value((a2_49959 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95112, NM(524), SITE(61228), t95113, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95114 = go4_49951; !truthy(t95114) ? Value(t95114) : Value((u_49958 >= 1.0)); }))) {
(void)({ const Value t95115 = p_49955; ({ const Value t95116[] = {Value(7.1), Value(0.72), Value(0.02), TX(5042), Value(0.0)}; invoke(t95115, NM(171), SITE(61229), t95116, uint32_t(5)); }); });
}
(void)({ const Value t95117 = q2_49957; ({ const Value t95118[] = {p_49955, t_49956, TX(3051), Value(1.35), made(SHAPE(1194), {(truthy(go4_49951) ? TX(1396) : TX(1375)), Value(1.0)})}; invoke(t95117, NM(2190), SITE(61230), t95118, uint32_t(5)); }); });
(void)({ const Value t95119 = q2_49957; ({ const Value t95120[] = {p_49955, t_49956, TX(3492), Value((truthy(go4_49951) ? 2.1 : 0.6)), made(SHAPE(1194), {(truthy(go4_49951) ? TX(1381) : TX(499)), Value(1.0)})}; invoke(t95119, NM(2190), SITE(61231), t95120, uint32_t(5)); }); });
if ((!truthy(go4_49951) && !truthy(({ const Value t95121 = get(q2_49957, NM(501), SITE(61232)); ({ const Value t95122[] = {TX(3437)}; invoke(t95121, NM(84), SITE(61233), t95122, uint32_t(1)); }); })))) {
(void)({ const Value t95123 = q2_49957; ({ const Value t95124[] = {p_49955, t_49956, TX(2651), Value(6.3), made(SHAPE(1204), {Value((-1.0)), TX(499), Value(1.0)})}; invoke(t95123, NM(2190), SITE(61234), t95124, uint32_t(5)); }); });
}
return undefined;
}
// sitIn 196150
Value f6876() { Globals& G = *now_; 
if (!G.shut2_6778) {
return undefined;
}
(void)({ const Value t96252 = G.tour_7081; invoke(t96252, NM(485), SITE(62440), nullptr, uint32_t(0)); });
(void)(G.shut2_6778 = truthy((G.inD_7085 = Value(false))));
(void)({ const Value t96253 = get(G.body2_6737, NM(18), SITE(62441)); ({ const Value t96254[] = {TX(501)}; invoke(t96253, NM(2582), SITE(62442), t96254, uint32_t(1)); }); });
return undefined;
}
// f3 196429
Value f6890(Value h4_50250) { Globals& G = *now_; 
(void)({ Value t96454 = ({ const Value t96452[] = {TX(5065)}; call(G.__6736, undefined, t96452, uint32_t(1)); }); ({ const Value t96453 = ({ const Value t96445[] = {h4_50250, made(SHAPE(1241), {f6888(h4_50250), ({ const Value t96446[] = {get(get(h4_50250, NM(1830), SITE(62692)), NM(80), SITE(62693))}; call(G.nextCourse_7112, undefined, t96446, uint32_t(1)); }), Value(!!truthy(get(h4_50250, NM(2070), SITE(62694)))), (truthy(get(h4_50250, NM(2597), SITE(62697))) ? ({ const Value t96447 = get(G.evening2_6998, NM(695), SITE(62695)); invoke(t96447, NM(219), SITE(62696), nullptr, uint32_t(0)); }) : null), ({ Value t96451 = (truthy(get(h4_50250, NM(2070), SITE(62701))) ? get(({ Value t96448 = G.LEVELS3_4795; element(t96448, get(G.S43_6763, NM(702), SITE(62698))); }), NM(91), SITE(62699)) : ({ const Value t96449[] = {get(G.S43_6763, NM(702), SITE(62700)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t96449, uint32_t(2)); })); add(t96451, (truthy(({ const Value t96450 = get(h4_50250, NM(1308), SITE(62702)); !truthy(t96450) ? t96450 : get(G.S43_6763, NM(702), SITE(62703)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8224, undefined, t96445, uint32_t(2)); }); set(t96454, NM(108), t96453, SITE(62704)); t96453; }); });
return undefined;
}
Value w6890(const Call& c) { (void)c; const Value h4_50250 = c.fn->held_()[0]; return Value(f6890(h4_50250)); }
// reach 27
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// crest 293
Value w6968(const Call& c) { (void)c;     Value r4_50473 = c[0]; Value l_50474 = c[1]; Value e_50475 = c[2]; 
Value v_50476 = ({ const Value t97855 = r4_50473; ({ const Value t97856[] = {l_50474, e_50475}; invoke(t97855, NM(1959), SITE(64223), t97856, uint32_t(2)); }); }); Value q2_50477 = ({ const Value t97864 = ({ Value t97858; t97858 = ({ const Value t97860 = ({ const Value t97859 = get(r4_50473, NM(1573), SITE(64224)); if (t97859.none()) goto L97857; get(t97859, NM(2212), SITE(64225)); }); if (t97860.none()) goto L97857; get(t97860, NM(146), SITE(64226)); }); L97857: t97858; }); !truthy(t97864) ? t97864 : ({ Value t97862; t97862 = ({ const Value t97863 = get(get(r4_50473, NM(1573), SITE(64227)), NM(1022), SITE(64228)); if (t97863.none()) goto L97861; element(t97863, 0.0); }); L97861: t97862; }); });
return (truthy(({ const Value t97869 = ({ const Value t97867 = q2_50477; !truthy(t97867) ? t97867 : Value(less(({ Value t97866 = element(q2_50477, 0.0); add(t97866, element(q2_50477, 2.0)); }), l_50474, 1)); }); !truthy(t97869) ? t97869 : Value(less(Value(({ Value t97868 = element(q2_50477, 0.0); (num(t97868) - num(element(q2_50477, 2.0))); })), e_50475, 0)); })) ? Value(Jmin(num(v_50476), (({ Value t97865 = element(q2_50477, 1.0); (num(t97865) - num(element(q2_50477, 2.0))); }) - 23.0))) : v_50476);
}
// function 756
Value w7035(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_50679 = c.fn->held_()[0];  Value k_50680 = c[0]; 
Value o_50681 = ({ Arr* t98408 = array(1); spread(t98408, element(all6_50679, k_50680)); Value{t98408}; });
(void)({ const Value t98410 = ({ const Value t98409 = element(G.NAMES_88, k_50680); truthy(t98409) ? t98409 : element(G.SIDE_116, k_50680); }); put(o_50681, Value(1.0), t98410); t98410; });
return o_50681;
}
// function 1334
Value w7125(const Call& c) { Globals& G = *now_; (void)c;   const double base11_51113 = num(c.fn->held_()[0]); const Value w_51108 = c.fn->held_()[1]; const bool two11_51110 = truthy(c.fn->held_()[2]); const Value h4_51109 = c.fn->held_()[3];  Value q2_51121 = c[0]; 
(void)({ const Value t99370 = get(G.C_30, NM(49), SITE(65628)); set(q2_51121, NM(27), t99370, SITE(65629)); t99370; });
(void)({ const Value t99371 = q2_51121; ({ const Value t99372[] = {Value(0.0), Value(base11_51113), w_51108, Value(1.0)}; invoke(t99371, NM(46), SITE(65630), t99372, uint32_t(4)); }); });
Value marks5_51122 = (two11_51110 ? listed({listed({Value(0.0), TX(3002)}), listed({Value(0.5), TX(80)}), listed({Value(1.0), TX(3002)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two11_51110) {
(void)({ const Value t99373 = listed({TX(5475), TX(5476), TX(2823), TX(4240)}); ({ const Value t99374[] = {Value(function(w7126, "", 2, {q2_51121, w_51108, h4_51109}, 2))}; invoke(t99373, NM(21), SITE(65631), t99374, uint32_t(1)); }); });
}
for (Walk t99375(marks5_51122); t99375.next();) { const Value t99376 = listOf(t99375.now()); Value f3_51125 = element(t99376, 0.0); Value n4_51126 = element(t99376, 1.0);
{
(void)({ const Value t99377 = TX(357); set(q2_51121, NM(27), t99377, SITE(65632)); t99377; });
if (truthy(({ const Value t99378 = f3_51125; !truthy(t99378) ? t99378 : Value(less(f3_51125, Value(1.0), 0)); }))) {
(void)({ const Value t99379 = q2_51121; ({ const Value t99380[] = {Value((num(w_51108) * num(f3_51125))), Value(0.0), Value(1.0), Value(base11_51113)}; invoke(t99379, NM(46), SITE(65633), t99380, uint32_t(4)); }); });
}
(void)({ const Value t99381[] = {q2_51121, n4_51126, ({ const Value t99382[] = {Value(({ double t99383 = (num(f3_51125) * num(w_51108)); (t99383 + (truthy(f3_51125) ? 0.0 : 0.0)); })), Value(0.0), w_51108}; call(G.clamp_34, undefined, t99382, uint32_t(3)); }), Value((num(h4_51109) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65634)), (equal(f3_51125, Value(0.0)) ? TX(13) : (equal(f3_51125, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_60, undefined, t99381, uint32_t(7)); });
}
}
return undefined;
}
// X 1345
double f7127(double i_51127, double a2_51111, double b_51112, Value w_51108) { 
return (((i_51127 - a2_51111) / ((b_51112 - 1.0) - a2_51111)) * num(w_51108));
}
// live 1967
Value w7196(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value fuel2_51224 = c.fn->held_()[3]; const Value oilP2_51221 = c.fn->held_()[4]; const Value oilT2_51222 = c.fn->held_()[5]; const Value volt2_51226 = c.fn->held_()[6]; const Value SANS3_51232 = c.fn->held_()[7]; const Value SOFT11_51236 = c.fn->held_()[8]; const Value TOP17_51240 = c.fn->held_()[9]; const Value bodyOf3_51230 = c.fn->held_()[10]; const Value U2_51229 = c.fn->held_()[11];  Value p_51510 = c[0]; Value S44_51511 = c[1]; Value D11_51512 = c[2]; Value v_51513 = c[3]; 
Value t_51514 = get(v_51513, NM(174), SITE(66196)); Value R6_51515 = TX(5708);
(void)f7197((-90.0), ({ const Value t100241[] = {t_51514}; call(water5_51223, undefined, t100241, uint32_t(1)); }), clk2_51218, clamp64_51220, p_51510, R6_51515);
(void)f7197(0.0, ({ const Value t100242[] = {t_51514, D11_51512}; call(fuel2_51224, undefined, t100242, uint32_t(2)); }), clk2_51218, clamp64_51220, p_51510, R6_51515);
(void)f7197(90.0, Value((1.0 - num(({ const Value t100243[] = {t_51514}; call(oilP2_51221, undefined, t100243, uint32_t(1)); })))), clk2_51218, clamp64_51220, p_51510, R6_51515);
(void)({ const Value t100244 = p_51510; ({ const Value t100245[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100246[] = {t_51514}; call(oilT2_51222, undefined, t100246, uint32_t(1)); }), R6_51515}; invoke(t100244, NM(2738), SITE(66197), t100245, uint32_t(7)); }); });
if (less(get(v_51513, NM(1991), SITE(66198)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51512, NM(1167), SITE(66199)))) {
(void)({ const double t100247 = 0.0; set(D11_51512, NM(2743), Value(t100247), SITE(66200)); t100247; });
}
(void)({ const Value t100248 = D11_51512; const Value t100250 = get(t100248, NM(2743), SITE(66201)); const Value t100251 = add(t100250, get(v_51513, NM(2637), SITE(66202))); set(t100248, NM(2743), t100251, SITE(66203)); t100251; });
}
}
(void)({ const bool t100252 = less(get(v_51513, NM(1991), SITE(66204)), Value(0.5), 1); set(D11_51512, NM(1167), Value(t100252), SITE(66205)); t100252; });
(void)({ const Value t100253 = p_51510; ({ const Value t100254[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100255 = get(D11_51512, NM(2743), SITE(66206)); truthy(t100255) ? t100255 : Value(0.0); })) / 60.0), 1.0)), R6_51515}; invoke(t100253, NM(2738), SITE(66207), t100254, uint32_t(7)); }); });
(void)({ const Value t100256 = p_51510; ({ const Value t100257[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100258[] = {t_51514}; call(volt2_51226, undefined, t100258, uint32_t(1)); }), R6_51515}; invoke(t100256, NM(2738), SITE(66208), t100257, uint32_t(7)); }); });
(void)f7152(p_51510, get(v_51513, NM(1110), SITE(66209)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51236);
(void)({ const Value t100259 = p_51510; ({ const Value t100260[] = {get(v_51513, NM(38), SITE(66210)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100261 = v_51513; ({ const Value t100262[] = {TX(5695), TX(5709)}; invoke(t100261, NM(190), SITE(66211), t100262, uint32_t(2)); }); }), ({ Obj* t100263 = object(2); copyInto(t100263, SANS3_51232); t100263->put(NM(1960), Value(20.0)); Value{t100263}; })}; invoke(t100259, NM(2732), SITE(66212), t100260, uint32_t(6)); }); });
for (Walk t100264(listed({listed({Value((-11.0)), ({ const Value t100266[] = {Value(((-124.0) + (248.0 * num(f7157(v_51513, f7153(D11_51512, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t100266, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100267 = p_51510; ({ const Value t100268[] = {S44_51511, get(v_51513, NM(0), SITE(66213))}; invoke(t100267, NM(1502), SITE(66214), t100268, uint32_t(2)); }); }), Value(49.0)})})); t100264.next();) { const Value t100265 = listOf(t100264.now()); Value x_51520 = element(t100265, 0.0); Value w_51521 = element(t100265, 1.0); Value L5_51522 = element(t100265, 2.0);
{
(void)({ const Value t100269 = p_51510; ({ const Value t100270[] = {x_51520, Value((-38.0)), w_51521, TX(5537), L5_51522, Value(4.0), R6_51515, Value(0.0)}; invoke(t100269, NM(1512), SITE(66215), t100270, uint32_t(8)); }); });
(void)({ const Value t100271 = p_51510; ({ const Value t100272[] = {x_51520, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100271, NM(349), SITE(66216), t100272, uint32_t(4)); }); });
(void)({ const Value t100273 = p_51510; ({ const Value t100274[] = {x_51520, Value((-38.0)), Value(9.0), Value(1.0), TX(4417)}; invoke(t100273, NM(48), SITE(66217), t100274, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2253
Value w7214(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_51633 = c.fn->held_()[1]; const Value W9_51636 = c.fn->held_()[2];  const Value t100653 = listOf(c[0]); Value X_51645 = element(t100653, 0.0); Value y_51646 = element(t100653, 1.0); Value n3_51647 = element(t100653, 2.0); Value i_51648 = c[1]; 
{ double k_51649 = 0.0;
for (; (k_51649 <= 4.0); (k_51649 = (k_51649 + 1.0))) {
{
Value w_51650 = ({ const Value t100655[] = {Value(((-56.0) + (k_51649 * 28.0)))}; call(clk2_51218, undefined, t100655, uint32_t(1)); }); double c2_51651 = std::cos(num(w_51650)); double s2_51652 = std::sin(num(w_51650));
(void)({ const Value t100656 = p_51633; ({ const Value t100657[] = {((equal(i_51648, Value(1.0)) ? (k_51649 == 4.0) : (k_51649 == 0.0)) ? TX(5793) : W9_51636), Value((truthy(Jmod(k_51649, 2.0)) ? 1.0 : 2.0)), add(X_51645, Value((c2_51651 * 21.0))), add(add(y_51646, Value(8.0)), Value((s2_51652 * 21.0))), add(X_51645, Value((c2_51651 * 14.5))), add(add(y_51646, Value(8.0)), Value((s2_51652 * 14.5)))}; invoke(t100656, NM(49), SITE(66440), t100657, uint32_t(6)); }); });
}
} }
(void)({ const Value t100658 = p_51633; ({ const Value t100659[] = {n3_51647, X_51645, add(y_51646, Value(19.0)), Value(7.4), W9_51636, made(SHAPE(185), {Value(5.4)})}; invoke(t100658, NM(440), SITE(66441), t100659, uint32_t(6)); }); });
return undefined;
}
// hear 4417
Value w7361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52642 = c[0]; Value px3_52643 = c[1]; Value py2_52644 = c[2]; 
Value q2_52645 = get(self, NM(774), SITE(67797));
if (truthy(({ const Value t102990 = ({ const Value t102987 = q2_52645; !truthy(t102987) ? t102987 : Value(!equal(s2_52642, TX(2))); }); !truthy(t102990) ? t102990 : Value(({ double t102989 = ({ double t102988 = (num(px3_52643) - num(get(q2_52645, NM(7), SITE(67798)))); Jhypot(t102988, (num(py2_52644) - num(get(q2_52645, NM(8), SITE(67799))))); }); less(Value(t102989), get(q2_52645, NM(61), SITE(67800)), 0); })); }))) {
{
if (({ Value t102991 = Value(toStr(s2_52642)); equal(t102991, get(q2_52645, NM(1110), SITE(67801))); })) {
(void)({ const double t102992 = 1.0; set(q2_52645, NM(2749), Value(t102992), SITE(67802)); t102992; });
}
if (({ Value t102993 = Value(toStr(s2_52642)); equal(t102993, get(q2_52645, NM(38), SITE(67803))); })) {
(void)({ const double t102994 = 1.0; set(q2_52645, NM(2750), Value(t102994), SITE(67804)); t102994; });
}
}
}
return undefined;
}
// back 5104
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value p_53153 = c[0]; Value S44_53154 = c[1]; 
Value x_53155 = get(p_53153, NM(7), SITE(68433));
(void)({ const Value t103920 = p_53153; ({ const Value t103921[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t103922 = p_53153; ({ const Value t103923[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t103922, NM(335), SITE(68434), t103923, uint32_t(8)); }); })}; invoke(t103920, NM(476), SITE(68435), t103921, uint32_t(6)); }); });
(void)({ const Value t103924 = p_53153; ({ const Value t103925[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t103926 = p_53153; ({ const Value t103927[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t103926, NM(335), SITE(68436), t103927, uint32_t(7)); }); }), TX(5519)}; invoke(t103924, NM(476), SITE(68437), t103925, uint32_t(7)); }); });
(void)({ const Value t103928 = p_53153; ({ const Value t103929[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t103928, NM(2744), SITE(68438), t103929, uint32_t(4)); }); });
(void)({ const Value t103930 = p_53153; ({ const Value t103931[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t103930, NM(2744), SITE(68439), t103931, uint32_t(4)); }); });
(void)({ const Value t103932 = p_53153; ({ const Value t103933[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t103934 = p_53153; ({ const Value t103935[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t103934, NM(312), SITE(68440), t103935, uint32_t(3)); }); })}; invoke(t103932, NM(349), SITE(68441), t103933, uint32_t(4)); }); });
(void)({ const Value t103936 = p_53153; ({ const Value t103937[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1894)}; invoke(t103936, NM(48), SITE(68442), t103937, uint32_t(5)); }); });
(void)({ const Value t103938 = p_53153; ({ const Value t103939[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t103938, NM(349), SITE(68443), t103939, uint32_t(4)); }); });
(void)({ const Value t103940 = p_53153; ({ const Value t103941[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t103940, NM(349), SITE(68444), t103941, uint32_t(4)); }); });
(void)({ const Value t103942 = p_53153; ({ const Value t103943[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t103944 = p_53153; ({ const Value t103945[] = {S44_53154, Value(0.0)}; invoke(t103944, NM(1502), SITE(68445), t103945, uint32_t(2)); }); }), ({ const Value t103946 = p_53153; ({ const Value t103947[] = {S44_53154, get(S44_53154, NM(130), SITE(68446))}; invoke(t103946, NM(1502), SITE(68447), t103947, uint32_t(2)); }); })}; invoke(t103942, NM(48), SITE(68448), t103943, uint32_t(7)); }); });
(void)({ const Value t103948 = p_53153; ({ const Value t103949[] = {S44_53154, Value(62.0), made(SHAPE(1341), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t103948, NM(2733), SITE(68449), t103949, uint32_t(3)); }); });
(void)({ const Value t103950 = p_53153; ({ const Value t103951[] = {S44_53154, get(S44_53154, NM(24), SITE(68450)), get(S44_53154, NM(130), SITE(68451)), Value(65.0), Value(5.0), TX(5691)}; invoke(t103950, NM(1112), SITE(68452), t103951, uint32_t(6)); }); });
(void)({ const Value t103952 = p_53153; ({ const Value t103953[] = {S44_53154, Value(41.0), Value(16.5), TX(309), made(SHAPE(1296), {({ Obj* t103954 = object(3); copyInto(t103954, G.BOLD_170); t103954->put(NM(4), Value(0.56)); t103954->put(NM(174), Value(0.19)); Value{t103954}; }), TX(6195)})}; invoke(t103952, NM(2734), SITE(68453), t103953, uint32_t(5)); }); });
(void)({ const Value t103955 = p_53153; ({ const Value t103956[] = {add(TX(5781), get(S44_53154, NM(2735), SITE(68454))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t103955, NM(440), SITE(68455), t103956, uint32_t(6)); }); });
(void)({ const Value t103957 = p_53153; ({ const Value t103958[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t103959 = p_53153; ({ const Value t103960[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t103959, NM(1847), SITE(68456), t103960, uint32_t(3)); }); }), TX(5519)}; invoke(t103957, NM(581), SITE(68457), t103958, uint32_t(4)); }); });
(void)({ const Value t103961 = p_53153; ({ const Value t103962[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103961, NM(154), SITE(68458), t103962, uint32_t(7)); }); });
(void)({ const Value t103963 = p_53153; ({ const Value t103964[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103963, NM(154), SITE(68459), t103964, uint32_t(7)); }); });
return undefined;
}
// back 5247
Value w7463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53203 = c[0]; Value S44_53204 = c[1]; Value D11_53205 = c[2]; 
Value x_53206 = get(p_53203, NM(7), SITE(68578)); Value W9_53207 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t104147 = p_53203; ({ const Value t104148[] = {W9_53207, Value(13.0)}; invoke(t104147, NM(314), SITE(68579), t104148, uint32_t(2)); }); });
(void)({ const Value t104149 = p_53203; ({ const Value t104150[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t104149, NM(2759), SITE(68580), t104150, uint32_t(5)); }); });
(void)({ const Value t104151 = p_53203; ({ const Value t104152[] = {W9_53207, Value(13.0)}; invoke(t104151, NM(314), SITE(68581), t104152, uint32_t(2)); }); });
(void)({ const Value t104153 = TX(1840); set(x_53206, NM(289), t104153, SITE(68582)); t104153; });
(void)({ const double t104154 = 1.6; set(x_53206, NM(290), Value(t104154), SITE(68583)); t104154; });
if (!truthy(get(p_53203, NM(66), SITE(68584)))) {
(void)({ const Value t104155 = x_53206; invoke(t104155, NM(291), SITE(68585), nullptr, uint32_t(0)); });
}
for (Walk t104156(listed({Value((-1.0)), Value(1.0)})); t104156.next();) { Value m3_53208 = t104156.now();
(void)({ const Value t104157 = p_53203; ({ const Value t104158[] = {listed({Value((num(m3_53208) * 104.0)), Value((-84.0)), Value((num(m3_53208) * 127.0)), Value((-72.0)), Value((num(m3_53208) * 130.0)), Value((-22.0)), Value((num(m3_53208) * 111.0)), Value(4.0), Value((num(m3_53208) * 101.0)), Value((-8.0))}), Value(8.0), TX(5799), TX(6244), Value(1.0)}; invoke(t104157, NM(581), SITE(68586), t104158, uint32_t(5)); }); });
}
(void)({ const Value t104159 = p_53203; ({ const Value t104160[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5544), TX(6245)}; invoke(t104159, NM(476), SITE(68587), t104160, uint32_t(7)); }); });
(void)({ const Value t104161 = p_53203; ({ const Value t104162[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5791), TX(5883), Value(1.2)}; invoke(t104161, NM(476), SITE(68588), t104162, uint32_t(8)); }); });
(void)({ const Value t104163 = p_53203; ({ const Value t104164[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t104165 = p_53203; ({ const Value t104166[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(6246), TX(6247)}; invoke(t104165, NM(335), SITE(68589), t104166, uint32_t(6)); }); })}; invoke(t104163, NM(476), SITE(68590), t104164, uint32_t(6)); }); });
{ double i_53209 = 0.0;
for (; (i_53209 < 44.0); (i_53209 = (i_53209 + 1.0))) {
(void)({ const Value t104168 = p_53203; ({ const Value t104169[] = {({ const Value t104170 = self; ({ const Value t104171[] = {Value((i_53209 / 44.0))}; invoke(t104170, NM(477), SITE(68591), t104171, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(6248)}; invoke(t104168, NM(120), SITE(68592), t104169, uint32_t(5)); }); });
} }
{ Value v_53210 = Value(0.0);
for (; ({ Value t104174 = v_53210; less(t104174, get(S44_53204, NM(130), SITE(68594)), 2); }); (void)(v_53210 = ({ Value t104172 = v_53210; add(t104172, get(S44_53204, NM(2755), SITE(68593))); }))) {
if ((({ double t104179 = ({ Value t104175 = v_53210; (num(t104175) / num(get(S44_53204, NM(2755), SITE(68595)))); }); Jmod(t104179, ({ double t104178 = ((({ Value t104176 = get(S44_53204, NM(130), SITE(68596)); (num(t104176) / num(get(S44_53204, NM(2755), SITE(68597)))); }) > 8.0) ? 2.0 : 1.0); (t104178 * (({ Value t104177 = get(p_53203, NM(152), SITE(68598)); less(t104177, Value(G.SMALL_184), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t104180 = p_53203; ({ const Value t104181[] = {Value(toStr(Value(({ Value t104182 = v_53210; (num(t104182) / num(get(S44_53204, NM(2735), SITE(68599)))); })))), ({ const Value t104183[] = {({ const Value t104184 = self; ({ const Value t104185[] = {Value(({ Value t104186 = v_53210; (num(t104186) / num(get(S44_53204, NM(130), SITE(68600)))); }))}; invoke(t104184, NM(477), SITE(68601), t104185, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_136, undefined, t104183, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104180, NM(39), SITE(68602), t104181, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_53203, NM(2335), SITE(68603)))) {
(void)({ const Value t104187 = p_53203; ({ const Value t104188[] = {({ const Value t104190 = ({ const Value t104189 = D11_53205; invoke(t104189, NM(2740), SITE(68604), nullptr, uint32_t(0)); }); invoke(t104190, NM(1689), SITE(68605), nullptr, uint32_t(0)); }), Value((({ Value t104191 = get(p_53203, NM(152), SITE(68606)); less(t104191, Value(G.SMALL_184), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104187, NM(39), SITE(68607), t104188, uint32_t(6)); }); });
}
if (({ Value t104192 = get(p_53203, NM(152), SITE(68608)); less(t104192, Value(G.SMALL_184), 3); })) {
(void)({ const Value t104193 = p_53203; ({ const Value t104194[] = {TX(5532), Value(55.0), Value(34.5), Value(8.2), TX(5879), made(SHAPE(1348), {Value(700.0), TX(5979)})}; invoke(t104193, NM(39), SITE(68609), t104194, uint32_t(6)); }); });
}
for (Walk t104195(listed({listed({Value((-72.0)), Value(66.0), TX(6249)}), listed({Value((-37.0)), Value(73.0), TX(6250)}), listed({Value(0.0), Value(76.0), TX(6251)}), listed({Value(37.0), Value(73.0), TX(6252)}), listed({Value(72.0), Value(66.0), TX(6253)})})); t104195.next();) { const Value t104196 = listOf(t104195.now()); Value px3_53211 = element(t104196, 0.0); Value py2_53212 = element(t104196, 1.0); Value c2_53213 = element(t104196, 2.0);
{
(void)({ const Value t104197 = p_53203; ({ const Value t104198[] = {px3_53211, py2_53212, Value(12.4), TX(5544)}; invoke(t104197, NM(349), SITE(68610), t104198, uint32_t(4)); }); });
{ double i_53214 = 0.0;
for (; (i_53214 < 9.0); (i_53214 = (i_53214 + 1.0))) {
{
Value a2_53215 = ({ const Value t104200[] = {Value(((-120.0) + (i_53214 * 30.0)))}; call(G.clk_137, undefined, t104200, uint32_t(1)); });
(void)({ const Value t104201 = p_53203; ({ const Value t104202[] = {TX(6254), Value(1.0), add(px3_53211, Value((std::cos(num(a2_53215)) * 10.4))), add(py2_53212, Value((std::sin(num(a2_53215)) * 10.4))), add(px3_53211, Value((std::cos(num(a2_53215)) * 12.6))), add(py2_53212, Value((std::sin(num(a2_53215)) * 12.6)))}; invoke(t104201, NM(49), SITE(68611), t104202, uint32_t(6)); }); });
}
} }
(void)({ const Value t104203 = p_53203; ({ const Value t104204[] = {px3_53211, py2_53212, Value(7.8), c2_53213}; invoke(t104203, NM(349), SITE(68612), t104204, uint32_t(4)); }); });
(void)({ const Value t104205 = p_53203; ({ const Value t104206[] = {Value((num(px3_53211) - 1.3)), Value((num(py2_53212) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5847)}; invoke(t104205, NM(476), SITE(68613), t104206, uint32_t(6)); }); });
}
}
return undefined;
}
// D11 6153
Value f7524(double r4_53592, Value c2_53593, Value e_53594, Value x_53588) { Globals& G = *now_; 
(void)({ const Value t105567 = x_53588; invoke(t105567, NM(119), SITE(69462), nullptr, uint32_t(0)); });
(void)({ const Value t105568 = x_53588; ({ const Value t105569[] = {Value(0.0), Value(22.0), Value(r4_53592), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105568, NM(275), SITE(69463), t105569, uint32_t(5)); }); });
(void)({ const Value t105570 = x_53588; ({ const Value t105571[] = {Value(r4_53592), Value(74.0), Value((r4_53592 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105570, NM(2752), SITE(69464), t105571, uint32_t(5)); }); });
(void)({ const Value t105572 = x_53588; ({ const Value t105573[] = {Value(((-r4_53592) + 20.0)), Value(74.0)}; invoke(t105572, NM(276), SITE(69465), t105573, uint32_t(2)); }); });
(void)({ const Value t105574 = x_53588; ({ const Value t105575[] = {Value((-r4_53592)), Value(74.0), Value((-r4_53592)), Value(30.0), Value(12.0)}; invoke(t105574, NM(2752), SITE(69466), t105575, uint32_t(5)); }); });
(void)({ const Value t105576 = x_53588; invoke(t105576, NM(277), SITE(69467), nullptr, uint32_t(0)); });
(void)({ const Value t105577 = c2_53593; set(x_53588, NM(27), t105577, SITE(69468)); t105577; });
(void)({ const Value t105578 = x_53588; invoke(t105578, NM(204), SITE(69469), nullptr, uint32_t(0)); });
if (truthy(e_53594)) {
{
(void)({ const Value t105579 = e_53594; set(x_53588, NM(289), t105579, SITE(69470)); t105579; });
(void)({ const double t105580 = 1.4; set(x_53588, NM(290), Value(t105580), SITE(69471)); t105580; });
(void)({ const Value t105581 = x_53588; invoke(t105581, NM(291), SITE(69472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 6884
Value w7611(const Call& c) { (void)c;   const Value S44_53932 = c.fn->held_()[0];  Value f3_53933 = c[0]; 
return (less(f3_53933, get(S44_53932, NM(24), SITE(70166)), 3) ? TX(6685) : TX(6686));
}
// M 7518
Value w7678(const Call& c) { (void)c;     Value x_54294 = c[0]; Value y_54295 = c[1]; Value r4_54296 = c[2]; Value o_54297 = c[3]; 
return ({ Obj* t107442 = object(5); t107442->put(NM(152), TX(5464)); t107442->put(NM(7), x_54294); t107442->put(NM(8), y_54295); t107442->put(NM(61), r4_54296); copyInto(t107442, o_54297); Value{t107442}; });
}
// half6 8006
Value f7723(Value c2_54496) { 
return (truthy(get(c2_54496, NM(4), SITE(71365))) ? Value((num(get(c2_54496, NM(4), SITE(71363))) / 2.0)) : ({ const Value t107787 = get(c2_54496, NM(61), SITE(71364)); truthy(t107787) ? t107787 : Value(0.0); }));
}
// function 8115
Value w7750(const Call& c) { (void)c;     Value c2_54586 = c[0]; 
return Value(equal(get(c2_54586, NM(152), SITE(71566)), TX(5465)));
}
// tints 8267
Value w7765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108169 = get(self, NM(207), SITE(71757)); ({ const Value t108170[] = {Value(function(w7766, "", 1, {}, 2))}; invoke(t108169, NM(16), SITE(71758), t108170, uint32_t(1)); }); });
}
// write 8293
Value w7773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54674 = c[0]; Value s2_54675 = c[1]; Value x_54676 = c[2]; Value y_54677 = c[3]; Value h4_54678 = c[4]; Value col_54679 = c[5]; Value st6_54680 = c[6]; 
if (({ double t108223 = (num(h4_54678) * num(get(p_54674, NM(2775), SITE(71801)))); (t108223 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108224 = regex(TX(6775), ""); ({ const Value t108225[] = {s2_54675}; invoke(t108224, NM(72), SITE(71802), t108225, uint32_t(1)); }); }))) {
(void)({ const Value t108226 = p_54674; ({ const Value t108227[] = {s2_54675, x_54676, y_54677, h4_54678, col_54679, st6_54680}; invoke(t108226, NM(2732), SITE(71803), t108227, uint32_t(6)); }); });
} else {
(void)({ const Value t108228 = p_54674; ({ const Value t108229[] = {s2_54675, x_54676, y_54677, h4_54678, col_54679}; invoke(t108228, NM(2777), SITE(71804), t108229, uint32_t(5)); }); });
}
(void)({ const Value t108230 = get(self, NM(1303), SITE(71805)); ({ const Value t108231[] = {listed({get(self, NM(81), SITE(71806)), s2_54675, x_54676, y_54677, Value((num(h4_54678) * num(get(p_54674, NM(2775), SITE(71807)))))})}; invoke(t108230, NM(2), SITE(71808), t108231, uint32_t(1)); }); });
return Value(true);
}
// clamp4 9031
Value w7866(const Call& c) { (void)c;     Value x_55077 = c[0]; Value t109372 = c[1]; if (t109372.undef()) t109372 = Value(0.0); Value a2_55078 = t109372; Value t109373 = c[2]; if (t109373.undef()) t109373 = Value(1.0); Value b_55079 = t109373; 
return (less(x_55077, a2_55078, 0) ? a2_55078 : (less(x_55077, b_55079, 1) ? b_55079 : x_55077));
}
// constructor 9731
Value w7908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109588 = null; set(self, NM(152), t109588, SITE(72971)); t109588; });
(void)({ const Value t109589 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(876), t109589, SITE(72972)); t109589; });
(void)({ const Value t109590 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(365), t109590, SITE(72973)); t109590; });
(void)({ const Value t109591 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(207), t109591, SITE(72974)); t109591; });
(void)({ const Value t109592 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(529), t109592, SITE(72975)); t109592; });
(void)({ const Value t109593 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(846), t109593, SITE(72976)); t109593; });
(void)({ const Value t109594 = Value(array()); set(self, NM(117), t109594, SITE(72977)); t109594; });
(void)({ const Value t109595 = self; invoke(t109595, NM(2859), SITE(72978), nullptr, uint32_t(0)); });
return self;
}
// function 11067
Value w8037(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56007 = c.fn->held_()[0]; const Value x02_56008 = c.fn->held_()[1]; const Value y_56010 = c.fn->held_()[2]; const Value drop4_56014 = c.fn->held_()[3]; const Value w_56011 = c.fn->held_()[4]; const Value x12_56009 = c.fn->held_()[5]; const double mid6_56019 = num(c.fn->held_()[6]); const double rise_56020 = num(c.fn->held_()[7]); const Value k2_56015 = c.fn->held_()[8];  Value s2_56026 = c[0]; 
(void)({ const Value t110946[] = {K2_56007, listed({listed({x02_56008, Value((num(y_56010) - num(drop4_56014))), Value((num(s2_56026) * num(w_56011)))}), listed({x12_56009, Value((num(y_56010) - num(drop4_56014))), Value((num(s2_56026) * num(w_56011)))}), listed({x12_56009, add(y_56010, Value(0.5)), Value((num(s2_56026) * num(w_56011)))}), listed({Value(mid6_56019), add(add(y_56010, Value(rise_56020)), Value(0.5)), Value((num(s2_56026) * num(w_56011)))})}), k2_56015, listed({Value(0.0), Value(0.0), s2_56026})}; call(G.flat_431, undefined, t110946, uint32_t(4)); });
(void)({ const Value t110947[] = {K2_56007, listed({listed({x02_56008, Value((num(y_56010) - num(drop4_56014))), Value((num(s2_56026) * num(w_56011)))}), listed({Value(mid6_56019), add(add(y_56010, Value(rise_56020)), Value(0.5)), Value((num(s2_56026) * num(w_56011)))}), listed({x02_56008, add(y_56010, Value(0.5)), Value((num(s2_56026) * num(w_56011)))})}), k2_56015, listed({Value(0.0), Value(0.0), s2_56026})}; call(G.flat_431, undefined, t110947, uint32_t(4)); });
return undefined;
}
// function 11137
Value w8047(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56047 = c.fn->held_()[0];  Value s2_56055 = c[0]; 
return ({ const Value t111038[] = {K2_56047, Value((-40.0)), Value(34.0), Value((less(s2_56055, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56055, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111038, uint32_t(8)); });
}
// back 11746
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56241 = c[0]; 
(void)({ const Value t111563[] = {P15_56241, TX(6953)}; call(G.line_468, undefined, t111563, uint32_t(2)); });
(void)({ const Value t111564 = P15_56241; ({ const Value t111565[] = {({ const Value t111566[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111566, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111564, NM(116), SITE(74051), t111565, uint32_t(3)); }); });
(void)({ const Value t111567 = P15_56241; ({ const Value t111568[] = {({ const Value t111569[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111569, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111567, NM(116), SITE(74052), t111568, uint32_t(3)); }); });
(void)({ const Value t111570 = P15_56241; ({ const Value t111571[] = {({ const Value t111572[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111572, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111570, NM(116), SITE(74053), t111571, uint32_t(3)); }); });
(void)({ const Value t111573[] = {P15_56241, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7232, undefined, t111573, uint32_t(5)); });
(void)({ const Value t111574 = P15_56241; ({ const Value t111575[] = {TX(287), ({ const Value t111576[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111576, uint32_t(5)); })}; invoke(t111574, NM(133), SITE(74054), t111575, uint32_t(2)); }); });
(void)({ const Value t111577 = P15_56241; ({ const Value t111578[] = {({ const Value t111579[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111579, uint32_t(5)); }), TX(6947)}; invoke(t111577, NM(129), SITE(74055), t111578, uint32_t(2)); }); });
return undefined;
}
// nose 15352
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56913 = c[0]; 
Value c2_56914 = ({ const Value t115561[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115561, uint32_t(6)); });
(void)({ const Value t115562 = P15_56913; ({ const Value t115563[] = {({ const Value t115564[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115564, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115562, NM(116), SITE(75324), t115563, uint32_t(2)); }); });
(void)({ const Value t115565 = P15_56913; ({ const Value t115566[] = {c2_56914, TX(120)}; invoke(t115565, NM(116), SITE(75325), t115566, uint32_t(2)); }); });
(void)({ const Value t115567 = P15_56913; ({ const Value t115568[] = {c2_56914, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115567, NM(127), SITE(75326), t115568, uint32_t(4)); }); });
(void)({ const Value t115569 = P15_56913; ({ const Value t115570[] = {c2_56914, Value(0.6), TX(123), Value(0.7)}; invoke(t115569, NM(117), SITE(75327), t115570, uint32_t(4)); }); });
(void)f115(P15_56913, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_56915 = ({ const Value t115571[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115571, uint32_t(7)); });
(void)({ const Value t115572 = P15_56913; ({ const Value t115573[] = {h4_56915, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115572, NM(127), SITE(75328), t115573, uint32_t(4)); }); });
(void)({ const Value t115574 = P15_56913; ({ const Value t115575[] = {h4_56915, Value(0.5), TX(123), Value(0.6)}; invoke(t115574, NM(117), SITE(75329), t115575, uint32_t(4)); }); });
(void)({ Value t115577 = ({ const Value t115576[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115576, uint32_t(4)); }); f97(P15_56913, t115577, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115578 = P15_56913; ({ const Value t115579[] = {TX(143), ({ const Value t115580[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115580, uint32_t(4)); })}; invoke(t115578, NM(133), SITE(75330), t115579, uint32_t(2)); }); });
Value g_56916 = ({ const Value t115581[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115581, uint32_t(5)); });
(void)({ const Value t115582[] = {P15_56913, g_56916, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115582, uint32_t(4)); });
(void)({ const Value t115583[] = {P15_56913, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115583, uint32_t(9)); });
(void)({ const Value t115584 = P15_56913; ({ const Value t115585[] = {g_56916, Value(1.0), TX(116), Value(0.9)}; invoke(t115584, NM(117), SITE(75331), t115585, uint32_t(4)); }); });
(void)({ const Value t115586[] = {P15_56913, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7235, undefined, t115586, uint32_t(6)); });
(void)({ const Value t115587[] = {P15_56913, Value(48.0), TX(53)}; call(G.plate_7236, undefined, t115587, uint32_t(3)); });
(void)({ const Value t115588 = P15_56913; ({ const Value t115589[] = {({ const Value t115590[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115590, uint32_t(5)); }), TX(165)}; invoke(t115588, NM(116), SITE(75332), t115589, uint32_t(2)); }); });
(void)({ const Value t115591 = P15_56913; ({ const Value t115592[] = {({ const Value t115593[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115593, uint32_t(5)); }), TX(120)}; invoke(t115591, NM(116), SITE(75333), t115592, uint32_t(2)); }); });
return undefined;
}
// nose 15535
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t115757 = P15_56946; ({ const Value t115758[] = {({ const Value t115759[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115759, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115757, NM(116), SITE(75391), t115758, uint32_t(3)); }); });
(void)f96(P15_56946, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_56946, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t115760 = P15_56946; ({ const Value t115761[] = {({ const Value t115762[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t115762, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115760, NM(117), SITE(75392), t115761, uint32_t(4)); }); });
(void)({ const Value t115763 = P15_56946; ({ const Value t115764[] = {({ const Value t115765[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t115765, uint32_t(5)); }), TX(119)}; invoke(t115763, NM(116), SITE(75393), t115764, uint32_t(2)); }); });
(void)({ const Value t115766[] = {P15_56946, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7235, undefined, t115766, uint32_t(6)); });
return undefined;
}
// rear 17281
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57348 = c[0]; 
(void)({ const Value t118620 = P15_57348; ({ const Value t118621[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118620, NM(150), SITE(76331), t118621, uint32_t(3)); }); });
(void)({ const Value t118622 = P15_57348; ({ const Value t118623[] = {({ const Value t118624[] = {TX(7746)}; call(G.m_577, undefined, t118624, uint32_t(1)); }), TX(70)}; invoke(t118622, NM(116), SITE(76332), t118623, uint32_t(2)); }); });
Value Q6_57349 = ({ const Value t118625[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118625, uint32_t(2)); });
(void)({ const Value t118626 = P15_57348; ({ const Value t118627[] = {Q6_57349}; invoke(t118626, NM(116), SITE(76333), t118627, uint32_t(1)); }); });
(void)({ const Value t118628[] = {P15_57348, Q6_57349, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118628, uint32_t(6)); });
(void)({ const Value t118629 = P15_57348; ({ const Value t118630[] = {({ const Value t118631[] = {TX(7748)}; call(G.m_577, undefined, t118631, uint32_t(1)); }), TX(70)}; invoke(t118629, NM(116), SITE(76334), t118630, uint32_t(2)); }); });
(void)({ const Value t118632 = P15_57348; ({ const Value t118633[] = {({ const Value t118634[] = {TX(7749)}; call(G.m_577, undefined, t118634, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118632, NM(127), SITE(76335), t118633, uint32_t(4)); }); });
{ double y_57352 = 102.4;
for (; (y_57352 < 120.0); (void)(y_57352 = (y_57352 + 1.6))) {
(void)({ const Value t118636 = P15_57348; ({ const Value t118637[] = {glue({TX(89), Value((-(50.0 - ((y_57352 - 101.0) * 0.5)))), TX(1), Value(y_57352), TX(7341), Value((50.0 - ((y_57352 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118636, NM(117), SITE(76336), t118637, uint32_t(4)); }); });
} }
(void)({ const Value t118638 = P15_57348; ({ const Value t118639[] = {({ const Value t118640[] = {TX(7750)}; call(G.s_576, undefined, t118640, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118638, NM(135), SITE(76337), t118639, uint32_t(4)); }); });
(void)({ const Value t118641 = P15_57348; ({ const Value t118642[] = {({ const Value t118643[] = {TX(7751)}; call(G.s_576, undefined, t118643, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118641, NM(135), SITE(76338), t118642, uint32_t(4)); }); });
(void)({ const Value t118644 = P15_57348; ({ const Value t118645[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118644, NM(117), SITE(76339), t118645, uint32_t(3)); }); });
(void)({ const Value t118646 = P15_57348; ({ const Value t118647[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118646, NM(117), SITE(76340), t118647, uint32_t(3)); }); });
(void)({ const Value t118648 = P15_57348; ({ const Value t118649[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118648, NM(117), SITE(76341), t118649, uint32_t(3)); }); });
Value K2_57350 = ({ const Value t118650[] = {TX(7755)}; call(G.m_577, undefined, t118650, uint32_t(1)); });
(void)({ const Value t118651 = P15_57348; ({ const Value t118652[] = {K2_57350, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118651, NM(127), SITE(76342), t118652, uint32_t(4)); }); });
(void)({ const Value t118653 = P15_57348; ({ const Value t118654[] = {({ const Value t118655[] = {TX(7756)}; call(G.s_576, undefined, t118655, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118653, NM(128), SITE(76343), t118654, uint32_t(4)); }); });
(void)({ const Value t118656 = P15_57348; ({ const Value t118657[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118656, NM(117), SITE(76344), t118657, uint32_t(4)); }); });
(void)({ const Value t118658 = P15_57348; ({ const Value t118659[] = {({ const Value t118660[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118660, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118658, NM(116), SITE(76345), t118659, uint32_t(2)); }); });
(void)({ const Value t118661 = P15_57348; ({ const Value t118662[] = {TX(287), ({ const Value t118663[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118663, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118661, NM(133), SITE(76346), t118662, uint32_t(3)); }); });
{ double x_57353 = (-18.0);
for (; (x_57353 < 19.0); (void)(x_57353 = (x_57353 + 1.8))) {
(void)({ const Value t118665 = P15_57348; ({ const Value t118666[] = {glue({TX(89), Value(x_57353), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118665, NM(117), SITE(76347), t118666, uint32_t(4)); }); });
} }
Value L5_57351 = ({ const Value t118667[] = {TX(7759)}; call(G.s_576, undefined, t118667, uint32_t(1)); });
(void)({ const Value t118668 = P15_57348; ({ const Value t118669[] = {L5_57351, TX(70)}; invoke(t118668, NM(129), SITE(76348), t118669, uint32_t(2)); }); });
(void)({ const Value t118670 = P15_57348; ({ const Value t118671[] = {L5_57351, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118670, NM(135), SITE(76349), t118671, uint32_t(4)); }); });
(void)({ const Value t118672 = P15_57348; ({ const Value t118673[] = {L5_57351, Value(0.7), TX(70), Value(0.95)}; invoke(t118672, NM(128), SITE(76350), t118673, uint32_t(4)); }); });
(void)({ const Value t118674 = P15_57348; ({ const Value t118675[] = {TX(143), ({ const Value t118676[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118676, uint32_t(3)); })}; invoke(t118674, NM(133), SITE(76351), t118675, uint32_t(2)); }); });
(void)({ const Value t118677 = P15_57348; ({ const Value t118678[] = {TX(60), ({ const Value t118679[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118679, uint32_t(3)); })}; invoke(t118677, NM(133), SITE(76352), t118678, uint32_t(2)); }); });
(void)({ const Value t118680 = P15_57348; ({ const Value t118681[] = {TX(60), ({ const Value t118682[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118682, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118680, NM(133), SITE(76353), t118681, uint32_t(3)); }); });
(void)({ const Value t118683 = P15_57348; ({ const Value t118684[] = {TX(144), ({ const Value t118685[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118685, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118683, NM(133), SITE(76354), t118684, uint32_t(3)); }); });
(void)({ const Value t118686 = P15_57348; ({ const Value t118687[] = {({ const Value t118688[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118688, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t118686, NM(128), SITE(76355), t118687, uint32_t(4)); }); });
for (Walk t118689(listed({Value(57.2), Value(36.4), Value(25.8)})); t118689.next();) { Value x_57354 = t118689.now();
{ double i_57355 = (-3.0);
for (; (i_57355 < 4.0); (i_57355 = (i_57355 + 1.0))) {
{
double h4_57356 = std::sqrt((20.0 - (({ double t118691 = i_57355; (t118691 * i_57355); }) * 1.44)));
(void)({ const Value t118692 = P15_57348; ({ const Value t118693[] = {glue({TX(89), add(x_57354, Value((i_57355 * 1.2))), TX(1), Value((81.2 - (h4_57356 * 0.8))), TX(7684), Value((81.2 + (h4_57356 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118692, NM(128), SITE(76356), t118693, uint32_t(4)); }); });
}
} }
}
for (Walk t118694(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t118694.next();) { Value x_57357 = t118694.now();
(void)({ const Value t118695 = P15_57348; ({ const Value t118696[] = {({ const Value t118697[] = {x_57357, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t118697, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t118695, NM(128), SITE(76357), t118696, uint32_t(4)); }); });
}
(void)({ const Value t118698 = P15_57348; ({ const Value t118699[] = {({ const Value t118700[] = {TX(7760)}; call(G.s_576, undefined, t118700, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118698, NM(128), SITE(76358), t118699, uint32_t(4)); }); });
(void)({ const Value t118701 = P15_57348; ({ const Value t118702[] = {({ const Value t118703[] = {TX(7761)}; call(G.s_576, undefined, t118703, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118701, NM(135), SITE(76359), t118702, uint32_t(4)); }); });
(void)({ const Value t118704 = P15_57348; ({ const Value t118705[] = {({ const Value t118706[] = {TX(7762)}; call(G.s_576, undefined, t118706, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t118704, NM(128), SITE(76360), t118705, uint32_t(4)); }); });
(void)({ const Value t118707[] = {P15_57348, Q6_57349, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118707, uint32_t(6)); });
(void)({ const Value t118708 = P15_57348; ({ const Value t118709[] = {({ const Value t118710[] = {TX(7763)}; call(G.m_577, undefined, t118710, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t118708, NM(127), SITE(76361), t118709, uint32_t(4)); }); });
(void)({ const Value t118711 = P15_57348; ({ const Value t118712[] = {({ const Value t118713[] = {TX(7764)}; call(G.s_576, undefined, t118713, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t118711, NM(135), SITE(76362), t118712, uint32_t(4)); }); });
(void)({ const Value t118714 = P15_57348; ({ const Value t118715[] = {({ const Value t118716[] = {TX(7765)}; call(G.m_577, undefined, t118716, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118714, NM(127), SITE(76363), t118715, uint32_t(4)); }); });
(void)({ const Value t118717 = P15_57348; ({ const Value t118718[] = {({ const Value t118719[] = {TX(7766)}; call(G.s_576, undefined, t118719, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t118717, NM(117), SITE(76364), t118718, uint32_t(4)); }); });
(void)({ const Value t118720 = P15_57348; ({ const Value t118721[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t118720, NM(136), SITE(76365), t118721, uint32_t(4)); }); });
(void)({ const Value t118722[] = {P15_57348, Q6_57349, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t118722, uint32_t(6)); });
(void)({ const Value t118723 = P15_57348; ({ const Value t118724[] = {({ const Value t118725[] = {TX(7767)}; call(G.s_576, undefined, t118725, uint32_t(1)); }), TX(70)}; invoke(t118723, NM(116), SITE(76366), t118724, uint32_t(2)); }); });
(void)({ const Value t118726 = P15_57348; ({ const Value t118727[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t118726, NM(153), SITE(76367), t118727, uint32_t(5)); }); });
(void)({ const Value t118728 = P15_57348; ({ const Value t118729[] = {({ const Value t118730[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t118730, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t118728, NM(117), SITE(76368), t118729, uint32_t(4)); }); });
if (!truthy(get(get(P15_57348, NM(171), SITE(76369)), NM(1185), SITE(76370)))) {
{
Value W9_57358 = ({ const Value t118731[] = {TX(7768)}; call(G.m_577, undefined, t118731, uint32_t(1)); });
(void)({ const Value t118732 = P15_57348; ({ const Value t118733[] = {W9_57358}; invoke(t118732, NM(116), SITE(76371), t118733, uint32_t(1)); }); });
(void)({ const Value t118734 = P15_57348; ({ const Value t118735[] = {W9_57358, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118734, NM(127), SITE(76372), t118735, uint32_t(4)); }); });
(void)({ const Value t118736 = P15_57348; ({ const Value t118737[] = {W9_57358, Value(0.4), TX(123), Value(0.75)}; invoke(t118736, NM(117), SITE(76373), t118737, uint32_t(4)); }); });
(void)({ const Value t118738 = P15_57348; ({ const Value t118739[] = {({ const Value t118740[] = {TX(7769)}; call(G.s_576, undefined, t118740, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118738, NM(128), SITE(76374), t118739, uint32_t(4)); }); });
(void)({ const Value t118741 = P15_57348; ({ const Value t118742[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t118741, NM(128), SITE(76375), t118742, uint32_t(4)); }); });
}
}
return undefined;
}
// front 17530
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57396 = c[0]; 
Value B14_57397 = ({ const Value t119144[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119144, uint32_t(2)); }); Value Q6_57398 = ({ const Value t119145[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119145, uint32_t(5)); });
(void)({ const Value t119146 = P15_57396; ({ const Value t119147[] = {Q6_57398, TX(154)}; invoke(t119146, NM(129), SITE(76516), t119147, uint32_t(2)); }); });
(void)({ const Value t119148 = P15_57396; ({ const Value t119149[] = {Q6_57398, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119148, NM(135), SITE(76517), t119149, uint32_t(4)); }); });
(void)({ const Value t119150 = P15_57396; ({ const Value t119151[] = {({ const Value t119152[] = {TX(7845)}; call(G.m_577, undefined, t119152, uint32_t(1)); }), TX(70)}; invoke(t119150, NM(116), SITE(76518), t119151, uint32_t(2)); }); });
(void)({ const Value t119153 = P15_57396; ({ const Value t119154[] = {B14_57397}; invoke(t119153, NM(116), SITE(76519), t119154, uint32_t(1)); }); });
(void)({ const Value t119155[] = {P15_57396, B14_57397, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round3_581, undefined, t119155, uint32_t(6)); });
Value G22_57399 = ({ const Value t119156[] = {TX(7846)}; call(G.m_577, undefined, t119156, uint32_t(1)); });
(void)({ const Value t119157 = P15_57396; ({ const Value t119158[] = {G22_57399, TX(70)}; invoke(t119157, NM(116), SITE(76520), t119158, uint32_t(2)); }); });
(void)({ const Value t119159 = P15_57396; ({ const Value t119160[] = {({ const Value t119161[] = {TX(7847)}; call(G.m_577, undefined, t119161, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119159, NM(127), SITE(76521), t119160, uint32_t(4)); }); });
(void)({ const Value t119162 = P15_57396; ({ const Value t119163[] = {G22_57399, Value(0.4), TX(123), Value(0.6)}; invoke(t119162, NM(117), SITE(76522), t119163, uint32_t(4)); }); });
(void)({ const Value t119164 = P15_57396; ({ const Value t119165[] = {({ const Value t119166[] = {TX(7848)}; call(G.s_576, undefined, t119166, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119164, NM(135), SITE(76523), t119165, uint32_t(4)); }); });
Value F6_57400 = ({ const Value t119167[] = {TX(7849)}; call(G.m_577, undefined, t119167, uint32_t(1)); });
(void)({ const Value t119168 = P15_57396; ({ const Value t119169[] = {F6_57400, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t119168, NM(116), SITE(76524), t119169, uint32_t(2)); }); });
(void)({ const Value t119170 = P15_57396; ({ const Value t119171[] = {F6_57400, Value(0.5), TX(123), Value(0.8)}; invoke(t119170, NM(117), SITE(76525), t119171, uint32_t(4)); }); });
(void)({ const Value t119172 = P15_57396; ({ const Value t119173[] = {({ const Value t119174[] = {TX(7850)}; call(G.s_576, undefined, t119174, uint32_t(1)); }), Value(0.9), TX(113), Value(0.35)}; invoke(t119172, NM(128), SITE(76526), t119173, uint32_t(4)); }); });
(void)({ const Value t119175 = P15_57396; ({ const Value t119176[] = {({ const Value t119177[] = {TX(7851)}; call(G.m_577, undefined, t119177, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119175, NM(116), SITE(76527), t119176, uint32_t(2)); }); });
(void)({ const Value t119178 = P15_57396; ({ const Value t119179[] = {({ const Value t119180[] = {TX(7851)}; call(G.m_577, undefined, t119180, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119178, NM(127), SITE(76528), t119179, uint32_t(4)); }); });
(void)({ const Value t119181 = P15_57396; ({ const Value t119182[] = {({ const Value t119183[] = {TX(7852)}; call(G.s_576, undefined, t119183, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t119181, NM(129), SITE(76529), t119182, uint32_t(2)); }); });
(void)({ const Value t119184 = P15_57396; ({ const Value t119185[] = {({ const Value t119186[] = {TX(7853)}; call(G.s_576, undefined, t119186, uint32_t(1)); }), TX(116)}; invoke(t119184, NM(129), SITE(76530), t119185, uint32_t(2)); }); });
(void)({ const Value t119187 = P15_57396; ({ const Value t119188[] = {({ const Value t119189[] = {TX(7853)}; call(G.s_576, undefined, t119189, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t119187, NM(135), SITE(76531), t119188, uint32_t(4)); }); });
(void)({ const Value t119190 = P15_57396; ({ const Value t119191[] = {({ const Value t119192[] = {TX(7853)}; call(G.s_576, undefined, t119192, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119190, NM(128), SITE(76532), t119191, uint32_t(4)); }); });
(void)({ const Value t119193 = P15_57396; ({ const Value t119194[] = {TX(7854), Value(0.8), TX(59), Value(0.9)}; invoke(t119193, NM(128), SITE(76533), t119194, uint32_t(4)); }); });
(void)({ const Value t119195 = P15_57396; ({ const Value t119196[] = {TX(7855), Value(0.8), TX(59), Value(0.9)}; invoke(t119195, NM(128), SITE(76534), t119196, uint32_t(4)); }); });
Value H7_57401 = ({ const Value t119197[] = {TX(7856)}; call(G.s_576, undefined, t119197, uint32_t(1)); });
(void)({ const Value t119198 = P15_57396; ({ const Value t119199[] = {H7_57401, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t119198, NM(128), SITE(76535), t119199, uint32_t(4)); }); });
(void)({ const Value t119200 = P15_57396; ({ const Value t119201[] = {H7_57401, Value(6.0), TX(128), Value(1.0)}; invoke(t119200, NM(128), SITE(76536), t119201, uint32_t(4)); }); });
(void)({ const Value t119202 = P15_57396; ({ const Value t119203[] = {({ const Value t119204[] = {TX(7857)}; call(G.s_576, undefined, t119204, uint32_t(1)); }), Value(1.6), TX(92), Value(0.6)}; invoke(t119202, NM(128), SITE(76537), t119203, uint32_t(4)); }); });
(void)({ const Value t119205 = P15_57396; ({ const Value t119206[] = {({ const Value t119207[] = {TX(7858)}; call(G.s_576, undefined, t119207, uint32_t(1)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t119205, NM(128), SITE(76538), t119206, uint32_t(4)); }); });
(void)({ const Value t119208 = P15_57396; ({ const Value t119209[] = {({ const Value t119210[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring_579, undefined, t119210, uint32_t(4)); }), TX(70)}; invoke(t119208, NM(129), SITE(76539), t119209, uint32_t(2)); }); });
(void)({ const Value t119211 = P15_57396; ({ const Value t119212[] = {({ const Value t119213[] = {TX(7859)}; call(G.m_577, undefined, t119213, uint32_t(1)); }), TX(128)}; invoke(t119211, NM(116), SITE(76540), t119212, uint32_t(2)); }); });
(void)({ const Value t119214 = P15_57396; ({ const Value t119215[] = {({ const Value t119216[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119216, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t119214, NM(116), SITE(76541), t119215, uint32_t(2)); }); });
(void)({ const Value t119217 = P15_57396; ({ const Value t119218[] = {({ const Value t119219[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box3_580, undefined, t119219, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119217, NM(127), SITE(76542), t119218, uint32_t(4)); }); });
for (Walk t119220(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t119220.next();) { Value y_57407 = t119220.now();
(void)({ const Value t119221 = P15_57396; ({ const Value t119222[] = {glue({TX(7080), y_57407, TX(7860)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t119221, NM(128), SITE(76543), t119222, uint32_t(4)); }); });
}
Value Z7_57402 = ({ const Value t119223[] = {TX(7861)}; call(G.m_577, undefined, t119223, uint32_t(1)); });
(void)({ const Value t119224 = P15_57396; ({ const Value t119225[] = {Z7_57402}; invoke(t119224, NM(116), SITE(76544), t119225, uint32_t(1)); }); });
(void)({ const Value t119226 = P15_57396; ({ const Value t119227[] = {Z7_57402, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119226, NM(127), SITE(76545), t119227, uint32_t(4)); }); });
(void)({ const Value t119228 = P15_57396; ({ const Value t119229[] = {Z7_57402, Value(0.4), TX(123), Value(0.7)}; invoke(t119228, NM(117), SITE(76546), t119229, uint32_t(4)); }); });
Value Y_57403 = ({ const Value t119230[] = {TX(7862)}; call(G.m_577, undefined, t119230, uint32_t(1)); });
(void)({ const Value t119231 = P15_57396; ({ const Value t119232[] = {Y_57403, TX(70)}; invoke(t119231, NM(116), SITE(76547), t119232, uint32_t(2)); }); });
(void)({ const Value t119233 = P15_57396; ({ const Value t119234[] = {Y_57403, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119233, NM(127), SITE(76548), t119234, uint32_t(4)); }); });
(void)({ const Value t119235 = P15_57396; ({ const Value t119236[] = {Y_57403, Value(0.5), TX(152), Value(0.55)}; invoke(t119235, NM(117), SITE(76549), t119236, uint32_t(4)); }); });
for (Walk t119237(listed({Value((-6.4)), Value(6.4)})); t119237.next();) { Value x_57408 = t119237.now();
(void)({ const Value t119238 = P15_57396; ({ const Value t119239[] = {glue({TX(89), x_57408, TX(7863)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t119238, NM(117), SITE(76550), t119239, uint32_t(4)); }); });
}
(void)({ const Value t119240 = P15_57396; ({ const Value t119241[] = {({ const Value t119242[] = {TX(7864)}; call(G.s_576, undefined, t119242, uint32_t(1)); }), Value(2.2), TX(128), Value(1.0)}; invoke(t119240, NM(128), SITE(76551), t119241, uint32_t(4)); }); });
(void)({ const Value t119243 = P15_57396; ({ const Value t119244[] = {({ const Value t119245[] = {TX(7865)}; call(G.s_576, undefined, t119245, uint32_t(1)); }), Value(0.5), TX(92), Value(0.4)}; invoke(t119243, NM(128), SITE(76552), t119244, uint32_t(4)); }); });
(void)({ const Value t119246 = P15_57396; ({ const Value t119247[] = {TX(7866), Value(1.4), TX(128), Value(1.0)}; invoke(t119246, NM(128), SITE(76553), t119247, uint32_t(4)); }); });
Value N8_57404 = ({ const Value t119248[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box3_580, undefined, t119248, uint32_t(5)); });
(void)({ const Value t119249 = P15_57396; ({ const Value t119250[] = {N8_57404, TX(152)}; invoke(t119249, NM(116), SITE(76554), t119250, uint32_t(2)); }); });
(void)({ const Value t119251 = P15_57396; ({ const Value t119252[] = {N8_57404, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.45), TX(70), Value(0.05)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t119251, NM(127), SITE(76555), t119252, uint32_t(4)); }); });
(void)({ const Value t119253 = P15_57396; ({ const Value t119254[] = {N8_57404, Value(0.4), TX(70), Value(0.6)}; invoke(t119253, NM(117), SITE(76556), t119254, uint32_t(4)); }); });
for (Walk t119255(listed({Value(10.0)})); t119255.next();) { Value x_57409 = t119255.now();
(void)({ const Value t119256 = P15_57396; ({ const Value t119257[] = {({ const Value t119258[] = {x_57409, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box3_580, undefined, t119258, uint32_t(5)); }), TX(70)}; invoke(t119256, NM(129), SITE(76557), t119257, uint32_t(2)); }); });
}
(void)({ const Value t119259 = P15_57396; ({ const Value t119260[] = {TX(7867), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t119259, NM(117), SITE(76558), t119260, uint32_t(4)); }); });
(void)({ const Value t119261 = P15_57396; ({ const Value t119262[] = {TX(7867), Value(3.6), TX(128), Value(1.0)}; invoke(t119261, NM(117), SITE(76559), t119262, uint32_t(4)); }); });
(void)({ const Value t119263 = P15_57396; ({ const Value t119264[] = {TX(7868), Value(0.8), TX(92), Value(0.45)}; invoke(t119263, NM(117), SITE(76560), t119264, uint32_t(4)); }); });
(void)({ const Value t119265 = P15_57396; ({ const Value t119266[] = {TX(7869), Value(0.8), TX(70), Value(0.35)}; invoke(t119265, NM(117), SITE(76561), t119266, uint32_t(4)); }); });
(void)({ const Value t119267 = P15_57396; ({ const Value t119268[] = {TX(7870), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t119267, NM(117), SITE(76562), t119268, uint32_t(4)); }); });
(void)({ const Value t119269 = P15_57396; ({ const Value t119270[] = {({ const Value t119271[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box3_580, undefined, t119271, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t119269, NM(129), SITE(76563), t119270, uint32_t(2)); }); });
Value J4_57405 = ({ const Value t119272[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box3_580, undefined, t119272, uint32_t(5)); });
(void)({ const Value t119273 = P15_57396; ({ const Value t119274[] = {({ const Value t119275[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box3_580, undefined, t119275, uint32_t(5)); }), TX(152)}; invoke(t119273, NM(129), SITE(76564), t119274, uint32_t(2)); }); });
(void)({ const Value t119276 = P15_57396; ({ const Value t119277[] = {J4_57405, TX(154)}; invoke(t119276, NM(129), SITE(76565), t119277, uint32_t(2)); }); });
(void)({ const Value t119278 = P15_57396; ({ const Value t119279[] = {J4_57405, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119278, NM(135), SITE(76566), t119279, uint32_t(4)); }); });
for (Walk t119280(listed({Value(63.8), Value(66.0), Value(68.2)})); t119280.next();) { Value x_57410 = t119280.now();
(void)({ const Value t119281 = P15_57396; ({ const Value t119282[] = {glue({TX(89), x_57410, TX(7871)}), Value(0.4), TX(70), Value(0.8)}; invoke(t119281, NM(128), SITE(76567), t119282, uint32_t(4)); }); });
}
(void)({ const Value t119283 = P15_57396; ({ const Value t119284[] = {J4_57405, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t119283, NM(128), SITE(76568), t119284, uint32_t(4)); }); });
Value K2_57406 = ({ const Value t119285[] = {TX(7872)}; call(G.m_577, undefined, t119285, uint32_t(1)); });
(void)({ const Value t119286 = P15_57396; ({ const Value t119287[] = {K2_57406}; invoke(t119286, NM(116), SITE(76569), t119287, uint32_t(1)); }); });
(void)({ const Value t119288 = P15_57396; ({ const Value t119289[] = {K2_57406, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119288, NM(127), SITE(76570), t119289, uint32_t(4)); }); });
(void)({ const Value t119290 = P15_57396; ({ const Value t119291[] = {K2_57406, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.2), TX(1971), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.8), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t119290, NM(131), SITE(76571), t119291, uint32_t(4)); }); });
(void)({ const Value t119292 = P15_57396; ({ const Value t119293[] = {K2_57406, Value(0.5), TX(123), Value(0.8)}; invoke(t119292, NM(117), SITE(76572), t119293, uint32_t(4)); }); });
return undefined;
}
// function 20002
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value p_57853 = c[0]; 
return ({ const Value t121305[] = {element(p_57853, 0.0), element(p_57853, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121305, uint32_t(3)); });
}
// at19 25409
Value f8699(Value i_58137, Value shut3_58131, Value a2_58130, Value n3_58132) { 
return (truthy(shut3_58131) ? element(a2_58130, Jmod(num(add(i_58137, n3_58132)), num(n3_58132))) : element(a2_58130, Jmax(0.0, Jmin((num(n3_58132) - 1.0), num(i_58137)))));
}
// front 26515
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58433 = c[0]; 
(void)({ const Value t124214 = P15_58433; ({ const Value t124215[] = {({ const Value t124216[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124216, uint32_t(4)); }), TX(70)}; invoke(t124214, NM(116), SITE(78461), t124215, uint32_t(2)); }); });
(void)({ const Value t124217 = P15_58433; ({ const Value t124218[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124217, NM(150), SITE(78462), t124218, uint32_t(3)); }); });
(void)({ const Value t124219 = P15_58433; ({ const Value t124220[] = {({ const Value t124221[] = {TX(8607)}; call(G.half_737, undefined, t124221, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124219, NM(127), SITE(78463), t124220, uint32_t(4)); }); });
(void)({ const Value t124222[] = {P15_58433, ({ const Value t124223[] = {G.E59f_768}; call(G.half_737, undefined, t124223, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124222, uint32_t(6)); });
(void)({ const Value t124224[] = {P15_58433, ({ const Value t124225[] = {TX(8608)}; call(G.half_737, undefined, t124225, uint32_t(1)); }), ({ const Value t124226[] = {TX(8609)}; call(G.half_737, undefined, t124226, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124224, uint32_t(5)); });
(void)({ const Value t124227 = P15_58433; ({ const Value t124228[] = {({ const Value t124229[] = {TX(8610)}; call(G.run2_740, undefined, t124229, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124227, NM(117), SITE(78464), t124228, uint32_t(4)); }); });
(void)({ const Value t124230 = P15_58433; ({ const Value t124231[] = {({ const Value t124232[] = {TX(8611)}; call(G.run2_740, undefined, t124232, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124230, NM(117), SITE(78465), t124231, uint32_t(4)); }); });
(void)({ const Value t124233 = P15_58433; ({ const Value t124234[] = {({ const Value t124235[] = {TX(8612)}; call(G.half_737, undefined, t124235, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124233, NM(127), SITE(78466), t124234, uint32_t(4)); }); });
(void)({ const Value t124236 = P15_58433; ({ const Value t124237[] = {({ const Value t124238[] = {TX(8613)}; call(G.run2_740, undefined, t124238, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124236, NM(128), SITE(78467), t124237, uint32_t(4)); }); });
(void)({ const Value t124239 = P15_58433; ({ const Value t124240[] = {({ const Value t124241[] = {TX(8614)}; call(G.run2_740, undefined, t124241, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124239, NM(128), SITE(78468), t124240, uint32_t(4)); }); });
(void)({ const Value t124242 = P15_58433; ({ const Value t124243[] = {({ const Value t124244[] = {TX(8615)}; call(G.shut_739, undefined, t124244, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124242, NM(135), SITE(78469), t124243, uint32_t(4)); }); });
(void)({ const Value t124245 = P15_58433; ({ const Value t124246[] = {({ const Value t124247[] = {TX(8616)}; call(G.arch_738, undefined, t124247, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124245, NM(117), SITE(78470), t124246, uint32_t(4)); }); });
(void)({ const Value t124248 = P15_58433; ({ const Value t124249[] = {({ const Value t124250[] = {TX(8617)}; call(G.half_737, undefined, t124250, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124248, NM(116), SITE(78471), t124249, uint32_t(3)); }); });
Value o_58434 = TX(8618);
(void)({ const Value t124251 = P15_58433; ({ const Value t124252[] = {({ const Value t124253[] = {o_58434}; call(G.shut_739, undefined, t124253, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124251, NM(129), SITE(78472), t124252, uint32_t(3)); }); });
(void)({ const Value t124254 = P15_58433; ({ const Value t124255[] = {TX(7020), ({ const Value t124256[] = {TX(8619)}; call(G.shut_739, undefined, t124256, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124254, NM(133), SITE(78473), t124255, uint32_t(3)); }); });
(void)({ const Value t124257 = P15_58433; ({ const Value t124258[] = {TX(117), ({ const Value t124259[] = {TX(8620)}; call(G.shut_739, undefined, t124259, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124257, NM(133), SITE(78474), t124258, uint32_t(3)); }); });
(void)({ const Value t124260 = P15_58433; ({ const Value t124261[] = {({ const Value t124262[] = {TX(8620)}; call(G.shut_739, undefined, t124262, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124260, NM(135), SITE(78475), t124261, uint32_t(4)); }); });
(void)({ const Value t124263 = P15_58433; ({ const Value t124264[] = {TX(143), ({ const Value t124265[] = {TX(8621)}; call(G.shut_739, undefined, t124265, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124263, NM(133), SITE(78476), t124264, uint32_t(3)); }); });
for (Walk t124266(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124266.next();) { Value x_58435 = t124266.now();
(void)({ const Value t124267 = P15_58433; ({ const Value t124268[] = {glue({TX(89), x_58435, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124267, NM(128), SITE(78477), t124268, uint32_t(4)); }); });
}
(void)({ const Value t124269 = P15_58433; ({ const Value t124270[] = {({ const Value t124271[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124271, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124269, NM(128), SITE(78478), t124270, uint32_t(4)); }); });
for (Walk t124272(listed({Value(36.0), Value(39.6)})); t124272.next();) { Value x_58436 = t124272.now();
(void)({ const Value t124273 = P15_58433; ({ const Value t124274[] = {glue({TX(89), x_58436, TX(8623), Value((less(x_58436, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124273, NM(128), SITE(78479), t124274, uint32_t(4)); }); });
}
(void)({ const Value t124275 = P15_58433; ({ const Value t124276[] = {({ const Value t124277[] = {TX(8624)}; call(G.half_737, undefined, t124277, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124275, NM(127), SITE(78480), t124276, uint32_t(4)); }); });
(void)({ const Value t124278 = P15_58433; ({ const Value t124279[] = {({ const Value t124280[] = {TX(8625)}; call(G.arch_738, undefined, t124280, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124278, NM(117), SITE(78481), t124279, uint32_t(4)); }); });
for (Walk t124281(listed({Value(53.6), Value(50.4), Value(47.0)})); t124281.next();) { Value y_58437 = t124281.now();
(void)({ const Value t124282 = P15_58433; ({ const Value t124283[] = {({ const Value t124284[] = {glue({TX(8485), y_58437, TX(8626), y_58437, TX(8602), Value((num(y_58437) - 1.0))})}; call(G.arch_738, undefined, t124284, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124282, NM(117), SITE(78482), t124283, uint32_t(4)); }); });
}
(void)({ const Value t124285 = P15_58433; ({ const Value t124286[] = {({ const Value t124287[] = {TX(8627)}; call(G.half_737, undefined, t124287, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124285, NM(127), SITE(78483), t124286, uint32_t(4)); }); });
(void)({ const Value t124288 = P15_58433; ({ const Value t124289[] = {({ const Value t124290[] = {TX(8627)}; call(G.half_737, undefined, t124290, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124288, NM(117), SITE(78484), t124289, uint32_t(4)); }); });
(void)({ const Value t124291 = P15_58433; ({ const Value t124292[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124291, NM(117), SITE(78485), t124292, uint32_t(4)); }); });
(void)({ const Value t124293 = P15_58433; ({ const Value t124294[] = {({ const Value t124295[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124295, uint32_t(3)); }), TX(281)}; invoke(t124293, NM(129), SITE(78486), t124294, uint32_t(2)); }); });
(void)({ const Value t124296 = P15_58433; ({ const Value t124297[] = {({ const Value t124298[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124298, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t124296, NM(135), SITE(78487), t124297, uint32_t(4)); }); });
(void)({ const Value t124299 = P15_58433; ({ const Value t124300[] = {({ const Value t124301[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124301, uint32_t(3)); }), TX(70)}; invoke(t124299, NM(129), SITE(78488), t124300, uint32_t(2)); }); });
(void)({ const Value t124302 = P15_58433; ({ const Value t124303[] = {({ const Value t124304[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124304, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124302, NM(129), SITE(78489), t124303, uint32_t(2)); }); });
(void)({ const Value t124305 = P15_58433; ({ const Value t124306[] = {({ const Value t124307[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124307, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124305, NM(135), SITE(78490), t124306, uint32_t(4)); }); });
(void)({ const Value t124308 = P15_58433; ({ const Value t124309[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124308, NM(128), SITE(78491), t124309, uint32_t(4)); }); });
(void)({ const Value t124310 = P15_58433; ({ const Value t124311[] = {({ const Value t124312[] = {TX(8630)}; call(G.shut_739, undefined, t124312, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124310, NM(135), SITE(78492), t124311, uint32_t(4)); }); });
(void)({ const Value t124313 = P15_58433; ({ const Value t124314[] = {({ const Value t124315[] = {TX(8630)}; call(G.shut_739, undefined, t124315, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124313, NM(128), SITE(78493), t124314, uint32_t(4)); }); });
(void)({ const Value t124316 = P15_58433; ({ const Value t124317[] = {({ const Value t124318[] = {TX(8631)}; call(G.half_737, undefined, t124318, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124316, NM(127), SITE(78494), t124317, uint32_t(4)); }); });
(void)({ const Value t124319 = P15_58433; ({ const Value t124320[] = {({ const Value t124321[] = {TX(8632)}; call(G.arch_738, undefined, t124321, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124319, NM(117), SITE(78495), t124320, uint32_t(4)); }); });
(void)({ const Value t124322 = P15_58433; ({ const Value t124323[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124322, NM(136), SITE(78496), t124323, uint32_t(4)); }); });
(void)({ const Value t124324 = P15_58433; ({ const Value t124325[] = {({ const Value t124326[] = {TX(8633)}; call(G.run2_740, undefined, t124326, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124324, NM(128), SITE(78497), t124325, uint32_t(4)); }); });
return undefined;
}
// function 26710
Value w8765(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58460 = c.fn->held_()[0];   
Value b_58461 = ({ const Value t124646[] = {TX(8703)}; call(G.shut_739, undefined, t124646, uint32_t(1)); });
(void)({ const Value t124647 = P15_58460; ({ const Value t124648[] = {b_58461, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124647, NM(127), SITE(78605), t124648, uint32_t(4)); }); });
(void)({ const Value t124649 = P15_58460; ({ const Value t124650[] = {({ const Value t124651[] = {TX(8704)}; call(G.run2_740, undefined, t124651, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124649, NM(117), SITE(78606), t124650, uint32_t(4)); }); });
(void)({ const Value t124652 = P15_58460; ({ const Value t124653[] = {({ const Value t124654[] = {TX(8705)}; call(G.run2_740, undefined, t124654, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124652, NM(117), SITE(78607), t124653, uint32_t(4)); }); });
(void)({ const Value t124655 = P15_58460; ({ const Value t124656[] = {({ const Value t124657[] = {TX(8706)}; call(G.run2_740, undefined, t124657, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124655, NM(117), SITE(78608), t124656, uint32_t(4)); }); });
(void)({ const Value t124658 = P15_58460; ({ const Value t124659[] = {({ const Value t124660[] = {TX(8707)}; call(G.run2_740, undefined, t124660, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124658, NM(117), SITE(78609), t124659, uint32_t(4)); }); });
return undefined;
}
// bonnet 28011
Value w8832(const Call& c) { (void)c;      
return undefined;
}
// rear 30007
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59308 = c[0]; 
(void)({ const Value t129540 = P15_59308; ({ const Value t129541[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129540, NM(150), SITE(80473), t129541, uint32_t(3)); }); });
(void)({ const Value t129542 = P15_59308; ({ const Value t129543[] = {TX(9600), TX(70)}; invoke(t129542, NM(116), SITE(80474), t129543, uint32_t(2)); }); });
(void)({ const Value t129544[] = {P15_59308, ({ const Value t129545[] = {G.S26_854}; call(G.hull2_835, undefined, t129545, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129544, uint32_t(5)); });
(void)({ const Value t129546[] = {P15_59308, ({ const Value t129547[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129547, uint32_t(1)); }), ({ const Value t129548[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129548, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129546, uint32_t(5)); });
(void)({ const Value t129549 = P15_59308; ({ const Value t129550[] = {({ const Value t129551[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129551, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129549, NM(127), SITE(80475), t129550, uint32_t(4)); }); });
(void)({ const Value t129552 = P15_59308; ({ const Value t129553[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129552, NM(128), SITE(80476), t129553, uint32_t(4)); }); });
(void)({ const Value t129554 = P15_59308; ({ const Value t129555[] = {({ const Value t129556[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129556, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129554, NM(127), SITE(80477), t129555, uint32_t(4)); }); });
(void)({ const Value t129557 = P15_59308; ({ const Value t129558[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129557, NM(128), SITE(80478), t129558, uint32_t(4)); }); });
(void)({ const Value t129559 = P15_59308; ({ const Value t129560[] = {({ const Value t129561[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129561, uint32_t(5)); }), TX(70)}; invoke(t129559, NM(116), SITE(80479), t129560, uint32_t(2)); }); });
(void)({ const Value t129562 = P15_59308; ({ const Value t129563[] = {({ const Value t129564[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129564, uint32_t(3)); }), TX(152)}; invoke(t129562, NM(116), SITE(80480), t129563, uint32_t(2)); }); });
(void)({ const Value t129565 = P15_59308; ({ const Value t129566[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t129565, NM(127), SITE(80481), t129566, uint32_t(4)); }); });
(void)({ const Value t129567 = P15_59308; ({ const Value t129568[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129567, NM(136), SITE(80482), t129568, uint32_t(4)); }); });
(void)({ const Value t129569 = P15_59308; ({ const Value t129570[] = {TX(9604), TX(70)}; invoke(t129569, NM(129), SITE(80483), t129570, uint32_t(2)); }); });
(void)({ const Value t129571 = P15_59308; ({ const Value t129572[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129571, NM(128), SITE(80484), t129572, uint32_t(4)); }); });
(void)({ const Value t129573 = P15_59308; ({ const Value t129574[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129573, NM(128), SITE(80485), t129574, uint32_t(4)); }); });
(void)({ const Value t129575 = P15_59308; ({ const Value t129576[] = {TX(143), TX(9607)}; invoke(t129575, NM(133), SITE(80486), t129576, uint32_t(2)); }); });
(void)({ const Value t129577 = P15_59308; ({ const Value t129578[] = {TX(144), TX(9608)}; invoke(t129577, NM(133), SITE(80487), t129578, uint32_t(2)); }); });
(void)({ const Value t129579 = P15_59308; ({ const Value t129580[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129579, NM(129), SITE(80488), t129580, uint32_t(2)); }); });
(void)({ const Value t129581 = P15_59308; ({ const Value t129582[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129581, NM(128), SITE(80489), t129582, uint32_t(4)); }); });
(void)({ const Value t129583 = P15_59308; ({ const Value t129584[] = {TX(5217), TX(9611)}; invoke(t129583, NM(133), SITE(80490), t129584, uint32_t(2)); }); });
(void)({ const Value t129585 = P15_59308; ({ const Value t129586[] = {TX(279), TX(9612)}; invoke(t129585, NM(133), SITE(80491), t129586, uint32_t(2)); }); });
(void)({ const Value t129587 = P15_59308; ({ const Value t129588[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129587, NM(129), SITE(80492), t129588, uint32_t(2)); }); });
for (Walk t129589(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129589.next();) { Value y_59309 = t129589.now();
(void)({ const Value t129590 = P15_59308; ({ const Value t129591[] = {glue({TX(9614), y_59309, TX(9615), y_59309}), Value(0.22), TX(70), Value(0.28)}; invoke(t129590, NM(128), SITE(80493), t129591, uint32_t(4)); }); });
}
(void)({ const Value t129592 = P15_59308; ({ const Value t129593[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129592, NM(135), SITE(80494), t129593, uint32_t(4)); }); });
(void)({ const Value t129594 = P15_59308; ({ const Value t129595[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129594, NM(117), SITE(80495), t129595, uint32_t(4)); }); });
(void)({ const Value t129596 = P15_59308; ({ const Value t129597[] = {({ const Value t129598[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129598, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129596, NM(127), SITE(80496), t129597, uint32_t(4)); }); });
(void)({ const Value t129599 = P15_59308; ({ const Value t129600[] = {({ const Value t129601[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129601, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t129599, NM(127), SITE(80497), t129600, uint32_t(4)); }); });
(void)({ const Value t129602 = P15_59308; ({ const Value t129603[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129602, NM(117), SITE(80498), t129603, uint32_t(4)); }); });
(void)({ const Value t129604 = P15_59308; ({ const Value t129605[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129604, NM(117), SITE(80499), t129605, uint32_t(4)); }); });
(void)({ const Value t129606 = P15_59308; ({ const Value t129607[] = {TX(9620), TX(70)}; invoke(t129606, NM(116), SITE(80500), t129607, uint32_t(2)); }); });
(void)({ const Value t129608 = P15_59308; ({ const Value t129609[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129608, NM(153), SITE(80501), t129609, uint32_t(5)); }); });
(void)({ const Value t129610 = P15_59308; ({ const Value t129611[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129610, NM(153), SITE(80502), t129611, uint32_t(5)); }); });
(void)({ const Value t129612 = P15_59308; ({ const Value t129613[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129612, NM(135), SITE(80503), t129613, uint32_t(4)); }); });
return undefined;
}
// function 33587
Value w9070(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60195 = c.fn->held_()[0];   
(void)({ const Value t135844[] = {P15_60195, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135844, uint32_t(6)); });
(void)({ const Value t135845[] = {P15_60195, ({ const Value t135846[] = {TX(10839)}; call(G.half_737, undefined, t135846, uint32_t(1)); }), ({ const Value t135847[] = {TX(10840)}; call(G.half_737, undefined, t135847, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t135845, uint32_t(5)); });
(void)({ const Value t135848 = P15_60195; ({ const Value t135849[] = {({ const Value t135850[] = {TX(10841)}; call(G.run2_740, undefined, t135850, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135848, NM(117), SITE(82905), t135849, uint32_t(4)); }); });
(void)({ const Value t135851 = P15_60195; ({ const Value t135852[] = {({ const Value t135853[] = {TX(10842)}; call(G.run2_740, undefined, t135853, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135851, NM(117), SITE(82906), t135852, uint32_t(4)); }); });
(void)({ const Value t135854 = P15_60195; ({ const Value t135855[] = {({ const Value t135856[] = {TX(10843)}; call(G.half_737, undefined, t135856, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135854, NM(127), SITE(82907), t135855, uint32_t(4)); }); });
(void)({ const Value t135857 = P15_60195; ({ const Value t135858[] = {({ const Value t135859[] = {TX(10844)}; call(G.run2_740, undefined, t135859, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135857, NM(128), SITE(82908), t135858, uint32_t(4)); }); });
(void)({ const Value t135860 = P15_60195; ({ const Value t135861[] = {({ const Value t135862[] = {TX(10845)}; call(G.shut_739, undefined, t135862, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135860, NM(135), SITE(82909), t135861, uint32_t(4)); }); });
(void)({ const Value t135863 = P15_60195; ({ const Value t135864[] = {({ const Value t135865[] = {TX(10846)}; call(G.run2_740, undefined, t135865, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135863, NM(128), SITE(82910), t135864, uint32_t(4)); }); });
(void)({ const Value t135866 = P15_60195; ({ const Value t135867[] = {({ const Value t135868[] = {TX(10847)}; call(G.half_737, undefined, t135868, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t135866, NM(116), SITE(82911), t135867, uint32_t(3)); }); });
return undefined;
}
// screws 34427
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60374 = c[0]; Value l_60375 = c[1]; Value t137462 = c[2]; if (t137462.undef()) t137462 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60376 = t137462; 
for (Walk t137463(l_60375); t137463.next();) { const Value t137464 = listOf(t137463.now()); Value x_60377 = element(t137464, 0.0); Value y_60378 = element(t137464, 1.0);
(void)({ const Value t137465 = P15_60374; ({ const Value t137466[] = {({ const Value t137467[] = {x_60377, y_60378, Value(0.45)}; call(G.ov4_741, undefined, t137467, uint32_t(3)); }), c2_60376}; invoke(t137465, NM(116), SITE(83442), t137466, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 34987
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60530 = c[0]; 
for (Walk t138448(listed({Value(1.0), Value((-1.0))})); t138448.next();) { Value s2_60532 = t138448.now();
{
(void)({ const Value t138449[] = {P15_60530, Value((num(s2_60532) * 14.0)), Value((-15.0)), Value((num(s2_60532) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138449, uint32_t(6)); });
(void)({ const Value t138450[] = {P15_60530, Value((num(s2_60532) * 15.0)), Value((-21.0)), Value((num(s2_60532) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138450, uint32_t(6)); });
Value T6_60533 = ({ const Value t138451[] = {glue({Value((num(s2_60532) * 33.0)), TX(11305), Value((num(s2_60532) * 33.0)), TX(11306), Value((num(s2_60532) * 34.4)), TX(8771), Value((num(s2_60532) * 47.0)), TX(8771), Value((num(s2_60532) * 48.4)), TX(11306), Value((num(s2_60532) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138451, uint32_t(1)); });
(void)({ const Value t138452 = P15_60530; ({ const Value t138453[] = {T6_60533, TX(154)}; invoke(t138452, NM(116), SITE(83813), t138453, uint32_t(2)); }); });
(void)({ const Value t138454 = P15_60530; ({ const Value t138455[] = {T6_60533, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138454, NM(127), SITE(83814), t138455, uint32_t(4)); }); });
{ double y_60534 = (-42.0);
for (; (y_60534 < (-7.0)); (void)(y_60534 = (y_60534 + 2.6))) {
for (Walk t138457(listed({Value(35.4), Value(40.4)})); t138457.next();) { Value x_60535 = t138457.now();
(void)({ const Value t138458 = P15_60530; ({ const Value t138459[] = {glue({TX(89), Value((num(s2_60532) * num(x_60535))), TX(1), Value(y_60534), TX(2725), Value((num(s2_60532) * 2.5)), TX(11308), Value((num(s2_60532) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138458, NM(117), SITE(83815), t138459, uint32_t(4)); }); });
}
} }
}
}
Value N8_60531 = ({ const Value t138460[] = {TX(11309)}; call(G.half_737, undefined, t138460, uint32_t(1)); });
(void)({ const Value t138461 = P15_60530; ({ const Value t138462[] = {N8_60531, TX(120)}; invoke(t138461, NM(116), SITE(83816), t138462, uint32_t(2)); }); });
(void)({ const Value t138463 = P15_60530; ({ const Value t138464[] = {N8_60531, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138463, NM(127), SITE(83817), t138464, uint32_t(4)); }); });
(void)({ const Value t138465 = P15_60530; ({ const Value t138466[] = {N8_60531, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138465, NM(131), SITE(83818), t138466, uint32_t(4)); }); });
(void)({ const Value t138467 = P15_60530; ({ const Value t138468[] = {({ const Value t138469[] = {TX(11310)}; call(G.half_737, undefined, t138469, uint32_t(1)); }), ({ const Value t138470[] = {P15_60530}; call(G.T44_916, undefined, t138470, uint32_t(1)); })}; invoke(t138467, NM(116), SITE(83819), t138468, uint32_t(2)); }); });
(void)({ const Value t138471 = P15_60530; ({ const Value t138472[] = {({ const Value t138473[] = {TX(11310)}; call(G.half_737, undefined, t138473, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138471, NM(127), SITE(83820), t138472, uint32_t(4)); }); });
(void)({ const Value t138474 = P15_60530; ({ const Value t138475[] = {({ const Value t138476[] = {TX(11311)}; call(G.shut_739, undefined, t138476, uint32_t(1)); }), TX(70)}; invoke(t138474, NM(116), SITE(83821), t138475, uint32_t(2)); }); });
(void)({ const Value t138477 = P15_60530; ({ const Value t138478[] = {({ const Value t138479[] = {TX(11312)}; call(G.run2_740, undefined, t138479, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138477, NM(117), SITE(83822), t138478, uint32_t(4)); }); });
return undefined;
}
// at 35660
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61049 = c[0]; Value h4_61050 = c[1]; Value t139622 = c[2]; if (t139622.undef()) t139622 = Value(0.0); Value o_61051 = t139622; 
double z_61052 = Jmax(8.0, (num(get(self, NM(493), SITE(84060))) - num(b_61049))); double u0_61053 = (({ double t139623 = G.F2_944; (t139623 * num(get(self, NM(4), SITE(84061)))); }) / z_61052);
return listed({Value((({ double t139624 = G.F2_944; (t139624 * (num(get(self, NM(4), SITE(84062))) - num(o_61051))); }) / z_61052)), Value(({ Value t139627 = ({ const Value t139625 = self; ({ const Value t139626[] = {Value(u0_61053)}; invoke(t139625, NM(13), SITE(84063), t139626, uint32_t(1)); }); }); (num(t139627) - ((G.F2_944 * num(h4_61050)) / z_61052)); }))});
}
// door 36154
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61325 = c[0]; 
Value I2_61326 = TX(11388);
(void)({ const Value t140387 = D11_61325; ({ const Value t140388[] = {I2_61326, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140387, NM(116), SITE(84465), t140388, uint32_t(2)); }); });
(void)({ const Value t140389 = D11_61325; ({ const Value t140390[] = {I2_61326, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140389, NM(127), SITE(84466), t140390, uint32_t(2)); }); });
(void)({ const Value t140391 = D11_61325; ({ const Value t140392[] = {I2_61326, Value(0.4), TX(70), Value(0.8)}; invoke(t140391, NM(48), SITE(84467), t140392, uint32_t(4)); }); });
(void)({ const Value t140393 = D11_61325; ({ const Value t140394[] = {({ const Value t140395 = D11_61325; ({ const Value t140396[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140395, NM(476), SITE(84468), t140396, uint32_t(5)); }); }), TX(70)}; invoke(t140393, NM(116), SITE(84469), t140394, uint32_t(2)); }); });
(void)({ const Value t140397 = D11_61325; ({ const Value t140398[] = {({ const Value t140399 = D11_61325; ({ const Value t140400[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140399, NM(476), SITE(84470), t140400, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140397, NM(48), SITE(84471), t140398, uint32_t(4)); }); });
(void)({ const Value t140401 = D11_61325; ({ const Value t140402[] = {({ const Value t140403 = D11_61325; ({ const Value t140404[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140403, NM(476), SITE(84472), t140404, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140401, NM(116), SITE(84473), t140402, uint32_t(4)); }); });
(void)({ const Value t140405 = D11_61325; ({ const Value t140406[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140405, NM(116), SITE(84474), t140406, uint32_t(4)); }); });
(void)({ const Value t140407 = D11_61325; ({ const Value t140408[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140407, NM(117), SITE(84475), t140408, uint32_t(5)); }); });
for (Walk t140409(listed({Value(14.0), Value(18.0), Value(22.0)})); t140409.next();) { Value b_61327 = t140409.now();
(void)({ const Value t140410 = D11_61325; ({ const Value t140411[] = {({ const Value t140412 = D11_61325; ({ const Value t140413[] = {b_61327, Value(17.3), add(b_61327, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140412, NM(476), SITE(84476), t140413, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140410, NM(116), SITE(84477), t140411, uint32_t(4)); }); });
}
(void)({ const Value t140414 = D11_61325; ({ const Value t140415[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140414, NM(117), SITE(84478), t140415, uint32_t(4)); }); });
(void)({ const Value t140416[] = {D11_61325, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140416, uint32_t(4)); });
return undefined;
}
// door 36366
Value w9291(const Call& c) { (void)c;     Value D11_61362 = c[0]; 
Value I2_61363 = TX(11426);
(void)({ const Value t140638 = D11_61362; ({ const Value t140639[] = {I2_61363, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t140638, NM(116), SITE(84579), t140639, uint32_t(2)); }); });
(void)({ const Value t140640 = D11_61362; ({ const Value t140641[] = {I2_61363, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140640, NM(127), SITE(84580), t140641, uint32_t(2)); }); });
(void)({ const Value t140642 = D11_61362; ({ const Value t140643[] = {I2_61363, Value(0.45), TX(70), Value(0.8)}; invoke(t140642, NM(48), SITE(84581), t140643, uint32_t(4)); }); });
(void)({ const Value t140644 = D11_61362; ({ const Value t140645[] = {TX(11427), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140644, NM(116), SITE(84582), t140645, uint32_t(2)); }); });
for (Walk t140646(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t140646.next();) { const Value t140647 = listOf(t140646.now()); Value b_61364 = element(t140647, 0.0); Value h4_61365 = element(t140647, 1.0);
{
(void)({ const Value t140648 = D11_61362; ({ const Value t140649[] = {({ const Value t140650 = D11_61362; ({ const Value t140651[] = {b_61364, h4_61365, add(b_61364, Value(2.6)), add(h4_61365, Value(3.0)), Value(0.5)}; invoke(t140650, NM(476), SITE(84583), t140651, uint32_t(5)); }); }), TX(70)}; invoke(t140648, NM(116), SITE(84584), t140649, uint32_t(2)); }); });
(void)({ const Value t140652 = D11_61362; ({ const Value t140653[] = {({ const Value t140654 = D11_61362; ({ const Value t140655[] = {b_61364, h4_61365, add(b_61364, Value(2.6)), add(h4_61365, Value(3.0)), Value(0.5)}; invoke(t140654, NM(476), SITE(84585), t140655, uint32_t(5)); }); }), Value(0.25), TX(129), Value(0.6)}; invoke(t140652, NM(48), SITE(84586), t140653, uint32_t(4)); }); });
}
}
(void)({ const Value t140656 = D11_61362; ({ const Value t140657[] = {({ const Value t140658 = D11_61362; ({ const Value t140659[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t140658, NM(476), SITE(84587), t140659, uint32_t(5)); }); }), TX(152)}; invoke(t140656, NM(116), SITE(84588), t140657, uint32_t(2)); }); });
(void)({ const Value t140660 = D11_61362; ({ const Value t140661[] = {({ const Value t140662 = D11_61362; ({ const Value t140663[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t140662, NM(476), SITE(84589), t140663, uint32_t(5)); }); }), TX(70)}; invoke(t140660, NM(116), SITE(84590), t140661, uint32_t(2)); }); });
(void)({ const Value t140664 = D11_61362; ({ const Value t140665[] = {({ const Value t140666 = D11_61362; ({ const Value t140667[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t140666, NM(476), SITE(84591), t140667, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.0)}; invoke(t140664, NM(116), SITE(84592), t140665, uint32_t(4)); }); });
(void)({ const Value t140668 = D11_61362; ({ const Value t140669[] = {TX(11428), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t140668, NM(117), SITE(84593), t140669, uint32_t(5)); }); });
(void)({ const Value t140670 = D11_61362; ({ const Value t140671[] = {TX(11429), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140670, NM(116), SITE(84594), t140671, uint32_t(4)); }); });
return undefined;
}
// far 36629
Value w9312(const Call& c) { (void)c;     Value v_61431 = c[0]; Value t141024 = c[1]; if (t141024.undef()) t141024 = Value(0.0); Value x_61432 = t141024; 
return made(SHAPE(1503), {listed({add(Value(71.0), x_61432), v_61431}), listed({add(Value(98.0), x_61432), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61432), Value((num(v_61431) - 0.8))}), Value((num(v_61431) - 1.6)), Value(128.0)});
}
// door 36808
Value w9322(const Call& c) { (void)c;     Value D11_61458 = c[0]; 
(void)({ const Value t141212 = D11_61458; ({ const Value t141213[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141212, NM(116), SITE(84854), t141213, uint32_t(2)); }); });
(void)({ const Value t141214 = D11_61458; ({ const Value t141215[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141214, NM(117), SITE(84855), t141215, uint32_t(4)); }); });
(void)({ const Value t141216 = D11_61458; ({ const Value t141217[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141216, NM(48), SITE(84856), t141217, uint32_t(4)); }); });
(void)({ const Value t141218 = D11_61458; ({ const Value t141219[] = {({ const Value t141220 = D11_61458; ({ const Value t141221[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141220, NM(476), SITE(84857), t141221, uint32_t(5)); }); }), TX(70)}; invoke(t141218, NM(116), SITE(84858), t141219, uint32_t(2)); }); });
(void)({ const Value t141222 = D11_61458; ({ const Value t141223[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141222, NM(116), SITE(84859), t141223, uint32_t(4)); }); });
(void)({ const Value t141224 = D11_61458; ({ const Value t141225[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141224, NM(116), SITE(84860), t141225, uint32_t(4)); }); });
(void)({ const Value t141226 = D11_61458; ({ const Value t141227[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141226, NM(117), SITE(84861), t141227, uint32_t(5)); }); });
(void)({ const Value t141228 = D11_61458; ({ const Value t141229[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141228, NM(116), SITE(84862), t141229, uint32_t(4)); }); });
(void)({ const Value t141230 = D11_61458; ({ const Value t141231[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141230, NM(117), SITE(84863), t141231, uint32_t(5)); }); });
return undefined;
}
// function 37495
Value w9355(const Call& c) { (void)c;   const double s2_61578 = num(c.fn->held_()[0]); const Value edge7_61581 = c.fn->held_()[1]; const Value f3_61580 = c.fn->held_()[2];  Value y_61594 = c[0]; 
return Value(((-s2_61578) * num(({ const Value t141924[] = {f3_61580, y_61594}; call(edge7_61581, undefined, t141924, uint32_t(2)); }))));
}
// function 37918
Value w9411(const Call& c) { (void)c;     Value i_61759 = c[0]; 
return Value(equal(get(i_61759, NM(83), SITE(85389)), TX(492)));
}
// stroke 38309
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61803 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (equal(q2_61803, ({ 0.0; undefined; }))) { (void)({ const Value t142228 = get(G.P_1053, NM(291), SITE(85427)); ({ const Value t142229[] = {self}; invoke(t142228, NM(516), SITE(85428), t142229, uint32_t(1)); }); });
 } else { (void)({ const Value t142230 = get(G.P_1053, NM(291), SITE(85429)); ({ const Value t142231[] = {self, q2_61803}; invoke(t142230, NM(516), SITE(85430), t142231, uint32_t(2)); }); });
 }
return undefined;
}
// still4 40311
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62499 = c[0]; Value H7_62500 = c[1]; Value far8_62501 = c[2]; Value own9_62502 = c[3]; 
return ({ Value t143375 = ({ const Value t143370 = K2_62499; ({ const Value t143371[] = {H7_62500, far8_62501}; invoke(t143370, NM(593), SITE(86341), t143371, uint32_t(2)); }); }); double t143376 = (0.58 - (0.5 * num(({ const Value t143372[] = {K2_62499}; call(G.roughOf_1183, undefined, t143372, uint32_t(1)); })))); f525(K2_62499, H7_62500, far8_62501, t143375, t143376, ({ const Value t143373 = get(K2_62499, NM(207), SITE(86342)); ({ const Value t143374[] = {own9_62502}; invoke(t143373, NM(193), SITE(86343), t143374, uint32_t(1)); }); }), Value(90.0)); });
}
// X 40461
Value f9585(Value a2_62515, Value x_62507, Value m3_62509, Value dir_62511) { 
return add(x_62507, Value(((num(a2_62515) * num(m3_62509)) * num(dir_62511))));
}
Value w9585(const Call& c) { (void)c; const Value x_62507 = c.fn->held_()[0]; const Value m3_62509 = c.fn->held_()[1]; const Value dir_62511 = c.fn->held_()[2]; return Value(f9585(c[0], x_62507, m3_62509, dir_62511)); }
// shop 42374
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63625 = c[0]; Value i_63626 = c[1]; Value B14_63627 = c[2]; Value T6_63628 = c[3]; 
Value P15_63629 = get(T6_63628, NM(876), SITE(88180)); Value wall6_63630 = ({ const Value t146247[] = {i_63626}; call(G.brickOf_1285, undefined, t146247, uint32_t(1)); }); Value sheet10_63631 = ({ const Value t146248[] = {G.SHEET_1325}; call(P15_63629, undefined, t146248, uint32_t(1)); }); double plain12_63632 = Jmod(num(get(i_63626, NM(492), SITE(88181))), 3.0);
if (!truthy(get(T6_63628, NM(682), SITE(88182)))) {
{
(void)({ const Value t146249 = B14_63627; ({ const Value t146250[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t146251[] = {(truthy(plain12_63632) ? G.SHEET_1325 : wall6_63630)}; call(P15_63629, undefined, t146251, uint32_t(1)); })}; invoke(t146249, NM(120), SITE(88183), t146250, uint32_t(5)); }); });
(void)({ const Value t146252 = B14_63627; ({ const Value t146253[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t146254[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63629, undefined, t146254, uint32_t(1)); })}; invoke(t146252, NM(581), SITE(88184), t146253, uint32_t(2)); }); });
(void)({ const Value t146255 = B14_63627; ({ const Value t146256[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t146257[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63629, undefined, t146257, uint32_t(1)); }), Value(false)}; invoke(t146255, NM(120), SITE(88185), t146256, uint32_t(6)); }); });
(void)({ const Value t146258 = B14_63627; ({ const Value t146259[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t146260[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63629, undefined, t146260, uint32_t(1)); }), Value(false)}; invoke(t146258, NM(120), SITE(88186), t146259, uint32_t(6)); }); });
if (truthy(plain12_63632)) {
(void)({ const Value t146261 = B14_63627; ({ const Value t146262[] = {({ const Value t146263 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t146264[] = {Value(function(w9799, "", 1, {}, 2))}; invoke(t146263, NM(16), SITE(88187), t146264, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t146261, NM(210), SITE(88188), t146262, uint32_t(3)); }); });
}
(void)({ const Value t146265 = B14_63627; ({ const Value t146266[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t146265, NM(210), SITE(88189), t146266, uint32_t(3)); }); });
}
}
(void)({ const Value t146267 = B14_63627; ({ const Value t146268[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t146269[] = {wall6_63630}; call(P15_63629, undefined, t146269, uint32_t(1)); })}; invoke(t146267, NM(120), SITE(88190), t146268, uint32_t(5)); }); });
(void)({ const Value t146270 = B14_63627; ({ const Value t146271[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t146272[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63629, undefined, t146272, uint32_t(1)); })}; invoke(t146270, NM(581), SITE(88191), t146271, uint32_t(2)); }); });
if ((less(get(B14_63627, NM(302), SITE(88192)), Value(6.0), 1) && less(element(wall6_63630, 0.0), Value(180.0), 0))) {
(void)({ const Value t146273 = B14_63627; ({ const Value t146274[] = {({ const Value t146275 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t146276[] = {Value(function(w9800, "", 1, {}, 2))}; invoke(t146275, NM(16), SITE(88193), t146276, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t146273, NM(210), SITE(88194), t146274, uint32_t(3)); }); });
}
(void)({ const Value t146277 = T6_63628; ({ const Value t146278[] = {B14_63627}; invoke(t146277, NM(673), SITE(88195), t146278, uint32_t(1)); }); });
(void)({ const Value t146279 = B14_63627; ({ const Value t146280[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t146281[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63629, undefined, t146281, uint32_t(1)); })}; invoke(t146279, NM(120), SITE(88196), t146280, uint32_t(5)); }); });
(void)({ const Value t146282 = B14_63627; ({ const Value t146283[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t146284[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63629, undefined, t146284, uint32_t(1)); })}; invoke(t146282, NM(120), SITE(88197), t146283, uint32_t(5)); }); });
(void)({ const Value t146285 = B14_63627; ({ const Value t146286[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t146285, NM(210), SITE(88198), t146286, uint32_t(3)); }); });
(void)({ const Value t146287 = B14_63627; ({ const Value t146288[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63631}; invoke(t146287, NM(581), SITE(88199), t146288, uint32_t(2)); }); });
{ double e_63635 = 0.0;
for (; (e_63635 < 5.0); (e_63635 = (e_63635 + 1.0))) {
(void)({ const Value t146290 = B14_63627; ({ const Value t146291[] = {Value(((-4.9) + (Jmod(e_63635, 3.0) * 0.4))), Value((0.9 + ((e_63635 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t146292[] = {({ Value t146293 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t146293, double(i32(e_63635) & i32(1.0))); })}; call(P15_63629, undefined, t146292, uint32_t(1)); }), Value(false)}; invoke(t146290, NM(120), SITE(88200), t146291, uint32_t(6)); }); });
} }
(void)({ const Value t146294 = B14_63627; ({ const Value t146295[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t146296 = K2_63625; ({ const Value t146297[] = {({ const Value t146298 = K2_63625; ({ const Value t146299[] = {({ const Value t146300[] = {G.CREAM3_1283}; call(P15_63629, undefined, t146300, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63625, NM(207), SITE(88201)), NM(65), SITE(88202)))))}; invoke(t146298, NM(556), SITE(88203), t146299, uint32_t(3)); }); })}; invoke(t146296, NM(555), SITE(88204), t146297, uint32_t(1)); }); })}; invoke(t146294, NM(120), SITE(88205), t146295, uint32_t(5)); }); });
(void)({ const Value t146301 = B14_63627; ({ const Value t146302[] = {TX(11676), Value(0.3), Value(3.34), Value(0.62), ({ const Value t146303 = K2_63625; ({ const Value t146304[] = {({ const Value t146305[] = {G.BARN_1284}; call(P15_63629, undefined, t146305, uint32_t(1)); })}; invoke(t146303, NM(555), SITE(88206), t146304, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146301, NM(39), SITE(88207), t146302, uint32_t(7)); }); });
(void)({ const Value t146306 = B14_63627; ({ const Value t146307[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t146306, NM(120), SITE(88208), t146307, uint32_t(5)); }); });
{ double e_63636 = 0.0;
for (; (e_63636 < 2.0); (e_63636 = (e_63636 + 1.0))) {
{ double q2_63637 = 0.0;
for (; (q2_63637 < 3.0); (q2_63637 = (q2_63637 + 1.0))) {
(void)({ const Value t146310 = B14_63627; ({ const Value t146311[] = {Value((8.36 + (q2_63637 * 0.31))), Value((0.06 + (e_63636 * 0.6))), Value(0.25), Value(0.48), ({ const Value t146312[] = {(truthy(e_63636) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63629, undefined, t146312, uint32_t(1)); }), Value(false)}; invoke(t146310, NM(120), SITE(88209), t146311, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146313 = B14_63627; ({ const Value t146314[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t146313, NM(210), SITE(88210), t146314, uint32_t(1)); }); });
return undefined;
}
// lit8 42471
Value f9811(Value n3_63704, Value K2_63692, Value P15_63696, Value L5_63697) { Globals& G = *now_; 
return ({ const Value t146538 = K2_63692; ({ const Value t146539[] = {({ const Value t146540 = K2_63692; ({ const Value t146541[] = {({ const Value t146542[] = {G.GLASS3_1326}; call(P15_63696, undefined, t146542, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146543 = L5_63697; ({ const Value t146544[] = {Value((0.2 + (0.25 * num(n3_63704)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146543, NM(220), SITE(88335), t146544, uint32_t(4)); }); }))))}; invoke(t146540, NM(556), SITE(88336), t146541, uint32_t(3)); }); })}; invoke(t146538, NM(555), SITE(88337), t146539, uint32_t(1)); }); });
}
// q2 42890
Value f9842(Value l_63834, Value f3_63835, Value c2_63827, Value x_63821, Value m3_63823, Value y_63822) { 
(void)({ const Value t146837 = c2_63827; invoke(t146837, NM(119), SITE(88518), nullptr, uint32_t(0)); });
(void)({ const Value t146838 = l_63834; ({ const Value t146839[] = {Value(function(w9843, "", 2, {c2_63827, x_63821, m3_63823, y_63822}, 2))}; invoke(t146838, NM(21), SITE(88519), t146839, uint32_t(1)); }); });
(void)({ const Value t146840 = c2_63827; invoke(t146840, NM(277), SITE(88520), nullptr, uint32_t(0)); });
(void)({ const Value t146841 = f3_63835; set(c2_63827, NM(27), t146841, SITE(88521)); t146841; });
(void)({ const Value t146842 = c2_63827; invoke(t146842, NM(204), SITE(88522), nullptr, uint32_t(0)); });
(void)({ const Value t146843 = c2_63827; invoke(t146843, NM(291), SITE(88523), nullptr, uint32_t(0)); });
return undefined;
}
// elevated 45246
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64973 = c[0]; Value i_64974 = c[1]; Value T6_64975 = c[2]; 
Value P15_64976 = f477(K2_64973, T6_64975, made(SHAPE(1529), {Value(1.0)})); Value g_64977 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64978 = 190.0; Value l_64979 = Value(array()); Value z_64980 = get(i_64974, NM(493), SITE(90973));
{ double a2_64982 = (-W9_64978);
for (; (a2_64982 <= W9_64978); (void)(a2_64982 = (a2_64982 + 16.0))) {
(void)({ const Value t150351 = l_64979; ({ const Value t150352[] = {listed({listed({Value(a2_64982), Value((truthy(get(get(K2_64973, NM(268), SITE(90974)), NM(1455), SITE(90975))) ? (-50.0) : 0.0))}), listed({Value(a2_64982), Value(5.2)})}), listed({listed({Value((a2_64982 - 2.4)), Value(5.2)}), listed({Value(a2_64982), Value(3.4)}), listed({Value((a2_64982 + 2.4)), Value(5.2)})})}; invoke(t150351, NM(2), SITE(90976), t150352, uint32_t(2)); }); });
} }
(void)({ const Value t150353 = P15_64976; ({ const Value t150354[] = {l_64979, g_64977, Value(Jmax(1.4, (0.5 * num(get(T6_64975, NM(302), SITE(90977))))))}; invoke(t150353, NM(210), SITE(90978), t150354, uint32_t(3)); }); });
Value x_64981 = ({ const Value t150355[] = {K2_64973, Value(1500.0), Value(11.0), ({ const Value t150356 = T6_64975; ({ const Value t150357[] = {Value(1.0)}; invoke(t150356, NM(61), SITE(90979), t150357, uint32_t(1)); }); }), Value((less(({ const Value t150358 = T6_64975; ({ const Value t150359[] = {Value(2.0)}; invoke(t150358, NM(61), SITE(90980), t150359, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t150355, uint32_t(5)); });
{ double e_64983 = 0.0;
for (; (e_64983 < 6.0); (e_64983 = (e_64983 + 1.0))) {
{
Value a2_64984 = add(x_64981, Value(((e_64983 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64984)) > (W9_64978 + 60.0))) {
continue;
}
(void)({ const Value t150361 = P15_64976; ({ const Value t150362[] = {a2_64984, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150361, NM(476), SITE(90981), t150362, uint32_t(5)); }); });
(void)({ const Value t150363 = P15_64976; ({ const Value t150364[] = {add(a2_64984, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(513), {Value(1.0)})}; invoke(t150363, NM(569), SITE(90982), t150364, uint32_t(10)); }); });
(void)({ const Value t150365 = P15_64976; ({ const Value t150366[] = {a2_64984, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150365, NM(476), SITE(90983), t150366, uint32_t(6)); }); });
(void)({ const Value t150367 = P15_64976; ({ const Value t150368[] = {add(a2_64984, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150367, NM(564), SITE(90984), t150368, uint32_t(6)); }); });
}
} }
(void)({ const Value t150369 = P15_64976; ({ const Value t150370[] = {Value((-W9_64978)), Value(5.2), Value((W9_64978 * 2.0)), Value(1.7), g_64977}; invoke(t150369, NM(476), SITE(90985), t150370, uint32_t(5)); }); });
(void)({ const Value t150371 = P15_64976; ({ const Value t150372[] = {listed({listed({Value((-W9_64978)), Value(5.2)}), listed({Value(W9_64978), Value(5.2)})}), listed({listed({Value((-W9_64978)), Value(6.9)}), listed({Value(W9_64978), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150371, NM(571), SITE(90986), t150372, uint32_t(5)); }); });
(void)({ z_64980; undefined; });
return undefined;
}
// silo 46173
Value w10069(const Call& c) { (void)c;     Value P15_65578 = c[0]; Value r4_65579 = c[1]; Value s2_65580 = c[2]; 
double n3_65581 = (5.0 + double(i32((num(({ const Value t152050[] = {Value(2.0)}; call(r4_65579, undefined, t152050, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65582 = 0.0;
for (; (e_65582 < n3_65581); (e_65582 = (e_65582 + 1.0))) {
(void)({ const Value t152052 = P15_65578; ({ const Value t152053[] = {Value(((e_65582 - (n3_65581 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t152052, NM(570), SITE(91976), t152053, uint32_t(5)); }); });
} }
(void)({ const Value t152054 = P15_65578; ({ const Value t152055[] = {Value(((-n3_65581) * 4.0)), Value(33.0), Value((n3_65581 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t152054, NM(476), SITE(91977), t152055, uint32_t(5)); }); });
(void)({ const Value t152056 = P15_65578; ({ const Value t152057[] = {Value((n3_65581 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t152056, NM(476), SITE(91978), t152057, uint32_t(5)); }); });
(void)({ const Value t152058 = P15_65578; ({ const Value t152059[] = {Value(((n3_65581 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65580}; invoke(t152058, NM(569), SITE(91979), t152059, uint32_t(9)); }); });
(void)({ const Value t152060 = P15_65578; ({ const Value t152061[] = {Value(((n3_65581 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t152060, NM(133), SITE(91980), t152061, uint32_t(4)); }); });
return undefined;
}
// warm3 47252
Value w10150(const Call& c) { (void)c;     Value K2_65851 = c[0]; 
return Value(less(get(get(K2_65851, NM(501), SITE(92334)), NM(490), SITE(92335)), Value(11.0), 1));
}
// table 47262
Value w10156(const Call& c) { (void)c;     Value P15_65880 = c[0]; Value a2_65881 = c[1]; Value t152573 = c[2]; if (t152573.undef()) t152573 = Value(1.8); Value w_65882 = t152573; 
(void)({ const Value t152574 = P15_65880; ({ const Value t152575[] = {a2_65881, Value(0.7), w_65882, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t152574, NM(476), SITE(92352), t152575, uint32_t(5)); }); });
(void)({ const Value t152576 = P15_65880; ({ const Value t152577[] = {listed({listed({listed({add(a2_65881, Value(0.2)), Value(0.0)}), listed({add(a2_65881, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65881, w_65882)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65881, w_65882)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_65881) - 0.3)), Value(0.42)}), listed({add(a2_65881, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_65881, w_65882)) - 0.2)), Value(0.42)}), listed({add(add(a2_65881, w_65882), Value(0.3)), Value(0.42)})})}), get(P15_65880, NM(190), SITE(92353)), Value(Jmax(1.0, (0.06 * num(get(P15_65880, NM(302), SITE(92354))))))}; invoke(t152576, NM(210), SITE(92355), t152577, uint32_t(3)); }); });
return undefined;
}
// mast 48440
Value w10241(const Call& c) { Globals& G = *now_; (void)c;     Value i_66392 = c[0]; 
return Value(equal(({ const Value t153965[] = {TX(49), i_66392}; call(G.kindOf2_1303, undefined, t153965, uint32_t(2)); }), TX(176)));
}
// nameOf 50102
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66673 = c[0]; Value k_66674 = c[1]; 
return ({ const Value t154411 = q2_66673; Value t154410 = get(t154411, NM(817), SITE(93395)); if (t154410.none()) { t154410 = (equal(q2_66673, G.CAB_1583) ? TX(176) : ({ const Value t154416 = ({ const Value t154414 = ({ const Value t154412 = global(NM(50), SITE(93397)); ({ const Value t154413[] = {G.CARS_1592}; invoke(t154412, NM(112), SITE(93398), t154413, uint32_t(1)); }); }); ({ const Value t154415[] = {Value(function(w10341, "", 1, {q2_66673}, 2))}; invoke(t154414, NM(208), SITE(93399), t154415, uint32_t(1)); }); }); truthy(t154416) ? t154416 : k_66674; })); set(t154411, NM(817), t154410, SITE(93396)); } t154410; });
}
// same 51800
Value w10450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67132 = c[0]; Value b_67133 = c[1]; Value limit_67134 = c[2]; 
{ Value x_67135 = a2_67132;
for (; less(x_67135, b_67133, 0); (void)(x_67135 = add(x_67135, Value(40.0)))) {
if (!equal(get(({ const Value t155659 = get(get(self, NM(790), SITE(94730)), NM(474), SITE(94731)); ({ const Value t155660[] = {x_67135}; invoke(t155659, NM(81), SITE(94732), t155660, uint32_t(1)); }); }), NM(733), SITE(94733)), limit_67134)) {
return Value(false);
}
} }
return Value(true);
}
// along 52702
Value w10542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67609 = c[0]; Value v_67610 = c[1]; 
Value T6_67611 = get(self, NM(790), SITE(95817)); double l_67612 = (num(get(T6_67611, NM(85), SITE(95818))) / 2.0); Value h4_67613 = ({ const Value t156766[] = {T6_67611}; call(G.halfOf_1700, undefined, t156766, uint32_t(1)); }); double far8_67614 = ((l_67612 + 6.0) + (std::fabs(num(v_67610)) * 6.5)); double a2_67615 = (less(v_67610, Value(0.0), 0) ? (num(s2_67609) - far8_67614) : (num(s2_67609) - l_67612)); Value b_67616 = (less(v_67610, Value(0.0), 0) ? add(s2_67609, Value(l_67612)) : add(s2_67609, Value(far8_67614)));
double y_67617 = 9.0;
{ double i_67618 = std::floor((a2_67615 / 9.0)); double e_67619 = std::floor((num(b_67616) / 9.0));
for (; (i_67618 <= e_67619); (i_67618 = (i_67618 + 1.0))) {
{
Value g_67620 = ({ const Value t156768 = self; ({ const Value t156769[] = {Value(i_67618)}; invoke(t156768, NM(1405), SITE(95819), t156769, uint32_t(1)); }); });
if (({ double t156771 = ({ double t156770 = (num(g_67620) - num(h4_67613)); (t156770 / G.LANE_288); }); (t156771 >= G.SLIM_1712); })) {
{
(void)(y_67617 = Jmin(y_67617, num(g_67620)));
continue;
}
}
bool hard_67621 = false;
{ double X_67622 = (i_67618 * 9.0);
for (; (({ double t156773 = X_67622; (t156773 < ((i_67618 * 9.0) + 9.0)); }) && !hard_67621); (X_67622 = (X_67622 + 1.0))) {
{
Value B14_67623 = ({ const Value t156774 = self; ({ const Value t156775[] = {Value(X_67622)}; invoke(t156774, NM(1850), SITE(95820), t156775, uint32_t(1)); }); });
(void)(hard_67621 = (!!truthy(B14_67623) && ({ double t156781 = ({ Value t156776 = get(B14_67623, NM(493), SITE(95821)); (num(t156776) - G.OURS_289); }); less(Value(t156781), add(Value(({ double t156780 = G.LANE_288; (t156780 * num(({ Value t156779 = ({ const Value t156777 = self; ({ const Value t156778[] = {Value(X_67622)}; invoke(t156777, NM(3024), SITE(95822), t156778, uint32_t(1)); }); }); add(t156779, Value(G.SLIM_1712)); }))); })), h4_67613), 0); })));
}
} }
if (hard_67621) {
{
if (less(Value((i_67618 * 9.0)), s2_67609, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t156784 = get(T6_67611, NM(588), SITE(95823)); !truthy(t156784) ? t156784 : Value(less(({ const Value t156782 = get(T6_67611, NM(588), SITE(95824)); ({ const Value t156783[] = {Value(((i_67618 * 9.0) + 4.0)), Value((-1.0))}; invoke(t156782, NM(1407), SITE(95825), t156783, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_67617 = ({ double t156786 = y_67617; Jmin(t156786, num(add(Value(({ double t156785 = G.SLIM_1712; (t156785 * G.LANE_288); })), h4_67613))); }));
}
}
} }
return Value(((y_67617 > 8.0) ? ({ double t156787 = G.SLIM_1712; Jmax(t156787, num(get(self, NM(62), SITE(95826)))); }) : ({ double t156788 = (y_67617 - num(h4_67613)); (t156788 / G.LANE_288); })));
}
// theirs 52901
Value w10558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67714 = c[0]; Value v_67715 = c[1]; 
Value w_67716 = get(get(self, NM(790), SITE(96039)), NM(4), SITE(96040));
double m3_67717 = 9.0;
for (Walk t156987(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t156987.next();) { Value a2_67718 = t156987.now();
(void)(m3_67717 = ({ double t156991 = m3_67717; Jmin(t156991, num(({ const Value t156988[] = {({ const Value t156989 = w_67716; ({ const Value t156990[] = {add(s2_67714, Value((num(a2_67718) * Jmax(0.0, num(v_67715)))))}; invoke(t156989, NM(497), SITE(96041), t156990, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t156988, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_67717));
}
// soft 53237
Value w10577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67885 = c[0]; Value t157479 = c[1]; if (t157479.undef()) t157479 = Value(1.0); Value dir_67886 = t157479; Value t157480 = c[2]; if (t157480.undef()) t157480 = Value(0.0); Value v_67887 = t157480; 
return Value((!truthy(get(({ const Value t157481 = get(get(self, NM(790), SITE(96530)), NM(474), SITE(96531)); ({ const Value t157482[] = {s2_67885}; invoke(t157481, NM(81), SITE(96532), t157482, uint32_t(1)); }); }), NM(720), SITE(96533))) && less(({ const Value t157483 = get(self, NM(790), SITE(96534)); ({ const Value t157484[] = {made(SHAPE(1654), {s2_67885, dir_67886, v_67887})}; invoke(t157483, NM(673), SITE(96535), t157484, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// function 56091
Value w10767(const Call& c) { (void)c;   const double x_68935 = num(c.fn->held_()[0]);  Value t_68953 = c[0]; 
return Value((less(Value(x_68935), get(t_68953, NM(103), SITE(100680)), 1) && less(Value(x_68935), get(t_68953, NM(101), SITE(100681)), 0)));
}
// squat 56604
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_69500 = c[0]; 
return made(SHAPE(1703), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t162052[] = {Value((num(t_69500) * 0.6))}; call(G.sin3_1842, undefined, t162052, uint32_t(1)); }))))});
}
// partner 56648
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value t_69527 = c[0]; 
double b_69528 = (num(t_69527) * 3.4);
return made(SHAPE(1711), {Value((0.08 * num(({ const Value t162093[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162093, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t162094[] = {Value(0.0), ({ const Value t162095[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162095, uint32_t(1)); })}; call(G.max3_1845, undefined, t162094, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t162096[] = {Value(0.0), Value((-num(({ const Value t162097[] = {Value(b_69528)}; call(G.sin3_1842, undefined, t162097, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162096, uint32_t(2)); }))))})})});
}
// harp 56661
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value t_69536 = c[0]; 
return made(SHAPE(1714), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t162118[] = {Value((num(t_69536) * 5.0))}; call(G.sin3_1842, undefined, t162118, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162119[] = {Value((num(t_69536) * 2.5))}; call(G.sin3_1842, undefined, t162119, uint32_t(1)); }))))});
}
// punch 56680
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value t_69551 = c[0]; 
Value u_69552 = ({ const Value t162144[] = {Value(0.0), ({ const Value t162145[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162145, uint32_t(1)); })}; call(G.max3_1845, undefined, t162144, uint32_t(2)); });
return made(SHAPE(1718), {listed({Value((0.24 + (0.3 * num(u_69552)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t162146[] = {Value(0.0), Value((-num(({ const Value t162147[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162147, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162146, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t162148[] = {Value((num(t_69551) * 7.0))}; call(G.sin3_1842, undefined, t162148, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// shoulder 56688
Value w10935(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.2)}), G.E_1856, Value(0.06)});
}
// skate 56739
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value t_69593 = c[0]; 
return made(SHAPE(1731), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t162215[] = {Value((num(t_69593) * 2.0))}; call(G.sin3_1842, undefined, t162215, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// veil 60441
Value w11046(const Call& c) { (void)c;     Value c2_69875 = c[0]; Value q2_69876 = c[1]; 
if (!truthy(get(q2_69876, NM(1052), SITE(101239)))) {
{
Value H7_69877 = get(q2_69876, NM(227), SITE(101240)); Value g_69878 = ({ const Value t162678 = ({ const Value t162676 = c2_69875; ({ const Value t162677[] = {Value(0.0), Value(0.0), Value(0.0), H7_69877}; invoke(t162676, NM(301), SITE(101241), t162677, uint32_t(4)); }); }); set(q2_69876, NM(1052), t162678, SITE(101242)); t162678; });
(void)({ const Value t162679 = g_69878; ({ const Value t162680[] = {Value(0.0), TX(11867)}; invoke(t162679, NM(45), SITE(101243), t162680, uint32_t(2)); }); });
(void)({ const Value t162681 = g_69878; ({ const Value t162682[] = {Value(0.42), TX(11868)}; invoke(t162681, NM(45), SITE(101244), t162682, uint32_t(2)); }); });
(void)({ const Value t162683 = g_69878; ({ const Value t162684[] = {Value(0.62), TX(11869)}; invoke(t162683, NM(45), SITE(101245), t162684, uint32_t(2)); }); });
(void)({ const Value t162685 = g_69878; ({ const Value t162686[] = {Value(1.0), TX(11870)}; invoke(t162685, NM(45), SITE(101246), t162686, uint32_t(2)); }); });
}
}
return get(q2_69876, NM(1052), SITE(101247));
}
// function 61283
Value w11132(const Call& c) { (void)c;   const double mid6_70204 = num(c.fn->held_()[0]);  Value t_70226 = c[0]; 
return ({ Obj* t163419 = object(2); copyInto(t163419, t_70226); t163419->put(NM(476), ({ Obj* t163420 = object(3); copyInto(t163420, get(t_70226, NM(476), SITE(101786))); t163420->put(NM(7), Value(((2.0 * mid6_70204) - num(get(get(t_70226, NM(476), SITE(101787)), NM(7), SITE(101788)))))); t163420->put(NM(103), Value((-num(get(get(t_70226, NM(476), SITE(101789)), NM(103), SITE(101790)))))); Value{t163420}; })); Value{t163419}; });
}
// function 61409
Value w11153(const Call& c) { (void)c;     const Value t163491 = listOf(c[0]); Value x_70269 = element(t163491, 0.0); Value z_70270 = element(t163491, 1.0); 
return listed({x_70269, z_70270, Value(true)});
}
// push 67817
static Sleeper g11376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71153 = c.fn->held_()[0]; const Value S44_71152 = c.fn->held_()[1]; const Value c2_71154 = c.fn->held_()[2]; Value x_71156 = c[0]; 
(void)({ const Value t166790 = TX(1375); set(a2_71153, NM(361), t166790, SITE(104315)); t166790; });
double dir_71157 = (less(x_71156, get(a2_71153, NM(7), SITE(104316)), 0) ? (-1.0) : 1.0);
(void)({ const Value t166791 = S44_71152; ({ const Value t166792[] = {({ const Value t166793 = Value(function(w11377, "", 0, {a2_71153, c2_71154}, 0)); call(t166793, undefined, nullptr, uint32_t(0)); })}; invoke(t166791, NM(453), SITE(104317), t166792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166794 = a2_71153; ({ const Value t166795[] = {x_71156, get(S44_71152, NM(493), SITE(104318)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t166794, NM(1127), SITE(104319), t166795, uint32_t(3)); }); })});
co_return undefined;
}
Value w11376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68020
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71207 = c.fn->held_()[0]; const Value c2_71208 = c.fn->held_()[1];  
while (!truthy(get(a2_71207, NM(1135), SITE(104615)))) {
{
(void)({ const Value t167196 = ({ Value t167195 = get(a2_71207, NM(7), SITE(104616)); add(t167195, Value((num(get(a2_71207, NM(370), SITE(104617))) * 0.72))); }); set(c2_71208, NM(7), t167196, SITE(104618)); t167196; });
(void)({ const Value t167197 = get(a2_71207, NM(370), SITE(104619)); set(c2_71208, NM(370), t167197, SITE(104620)); t167197; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167198 = true; set(c2_71208, NM(1135), Value(t167198), SITE(104621)); t167198; });
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70147
Value w11554(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71723 = c.fn->held_()[0];  Value a2_71727 = c[0]; Value b_71728 = c[1]; 
return Value(({ Value t169760 = ({ const Value t169758[] = {Value((num(get(a2_71727, NM(7), SITE(106640))) - num(x_71723)))}; call(G.abs8_2190, undefined, t169758, uint32_t(1)); }); (num(t169760) - num(({ const Value t169759[] = {Value((num(get(b_71728, NM(7), SITE(106641))) - num(x_71723)))}; call(G.abs8_2190, undefined, t169759, uint32_t(1)); }))); }));
}
// quiet 70177
Value w11562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t169798 = ({ const Value t169797 = self; invoke(t169797, NM(2483), SITE(106691), nullptr, uint32_t(0)); }); less(t169798, get(self, NM(440), SITE(106692)), 0); }) && less(({ const Value t169799 = self; invoke(t169799, NM(1394), SITE(106693), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// lane 70349
Value w11600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71867 = c[0]; 
Value M7_71868 = get(self, NM(2666), SITE(107019));
return (({ Value t170126 = ({ const Value t170125[] = {Value((num(x_71867) - num(get(M7_71868, NM(7), SITE(107023)))))}; call(G.abs8_2190, undefined, t170125, uint32_t(1)); }); less(t170126, Value((num(get(M7_71868, NM(85), SITE(107024))) / 2.0)), 0); }) ? get(M7_71868, NM(493), SITE(107020)) : Value((30.0 - ({ double t170124 = ({ double t170121 = (30.0 - num(get(M7_71868, NM(493), SITE(107021)))); (t170121 * num(({ const Value t170120[] = {x_71867, Value(14.1)}; call(G.lat_2008, undefined, t170120, uint32_t(2)); }))); }); (t170124 / num(({ const Value t170122[] = {Value(1.0), ({ const Value t170123[] = {get(M7_71868, NM(7), SITE(107022)), Value(14.1)}; call(G.lat_2008, undefined, t170123, uint32_t(2)); })}; call(G.max9_2189, undefined, t170122, uint32_t(2)); }))); }))));
}
// outside 70480
Value w11632(const Call& c) { (void)c;     Value K2_71976 = c[0]; Value a2_71977 = c[1]; 
return Value(((equal(get(get(get(K2_71976, NM(500), SITE(107239)), NM(104), SITE(107240)), NM(80), SITE(107241)), TX(191)) && !truthy(get(a2_71977, NM(664), SITE(107242)))) && !truthy(({ Value t170401; t170401 = ({ const Value t170403 = ({ const Value t170402 = get(K2_71976, NM(1083), SITE(107243)); if (t170402.none()) goto L170400; get(t170402, NM(219), SITE(107244)); }); if (t170403.none()) goto L170400; get(t170403, NM(756), SITE(107245)); }); L170400: t170401; }))));
}
// lounger 70705
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72180 = c[0]; Value a2_72181 = c[1]; Value x_72182 = c[2]; Value y_72183 = c[3]; Value m3_72184 = c[4]; Value t_72185 = c[5]; Value line10_72186 = c[6]; 
Value P15_72187 = ({ const Value t170677[] = {K2_72180, a2_72181, x_72182, y_72183, m3_72184, line10_72186}; call(G.pen2_2212, undefined, t170677, uint32_t(6)); }); Value q2_72188 = ({ const Value t170678[] = {({ const Value t170679 = get(a2_72181, NM(512), SITE(107372)); truthy(t170679) ? t170679 : TX(869); })}; call(t_72185, undefined, t170678, uint32_t(1)); });
(void)({ const Value t170680 = P15_72187; ({ const Value t170681[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72188, Value(0.06)}; invoke(t170680, NM(49), SITE(107373), t170681, uint32_t(3)); }); });
(void)({ const Value t170682 = P15_72187; ({ const Value t170683[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72188}; invoke(t170682, NM(49), SITE(107374), t170683, uint32_t(2)); }); });
(void)({ const Value t170684 = P15_72187; ({ const Value t170685[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72188}; invoke(t170684, NM(49), SITE(107375), t170685, uint32_t(2)); }); });
return undefined;
}
// spot 72167
Value w11740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_72704 = c[0]; 
Value q2_72705 = ({ const Value t171860 = get(self, NM(1022), SITE(108169)); ({ const Value t171861[] = {n3_72704}; invoke(t171860, NM(75), SITE(108170), t171861, uint32_t(1)); }); });
if (({ Value t171862 = q2_72705; !equal(t171862, ({ 0.0; undefined; })); })) {
return q2_72705;
}
(void)(q2_72705 = null);
Value w_72706 = get(self, NM(4), SITE(108171)); Value H7_72707 = get(get(w_72706, NM(104), SITE(108172)), NM(2985), SITE(108173));
if (truthy(({ const Value t171863 = H7_72707; !truthy(t171863) ? t171863 : Value(less(n3_72704, Value(0.0), 1)); }))) {
{ double i_72711 = 0.0;
for (; ((i_72711 < 5.0) && !truthy(q2_72705)); (i_72711 = (i_72711 + 1.0))) {
{
double s2_72712 = ({ Value t171866 = ({ Value t171865 = add(n3_72704, Value(0.08)); add(t171865, Value((0.84 * num(f11741(1.0, i_72711, w_72706, n3_72704))))); }); (num(t171866) * G.CELL8_2237); }); Value c2_72713 = ({ const Value t171867 = w_72706; ({ const Value t171868[] = {Value(s2_72712)}; invoke(t171867, NM(480), SITE(108174), t171868, uint32_t(1)); }); }); Value R6_72714 = ({ Value t171869 = get(get(w_72706, NM(104), SITE(108175)), NM(675), SITE(108176)); element(t171869, get(c2_72713, NM(199), SITE(108177))); });
if (truthy(({ const bool t171872 = (({ Value t171871 = f11741(2.0, MISSING, w_72706, n3_72704); less(t171871, ({ const Value t171870 = get(R6_72714, NM(732), SITE(108178)); truthy(t171870) ? t171870 : Value(0.0); }), 1); }) || !truthy(element(H7_72707, get(c2_72713, NM(199), SITE(108179))))); t171872 ? Value(t171872) : get(R6_72714, NM(706), SITE(108180)); }))) {
break;
}
if (truthy(({ const Value t171890 = ({ const Value t171885 = ({ const Value t171880 = ({ const Value t171873 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t171874[] = {Value(function(w11742, "", 1, {w_72706, Value(s2_72712)}, 2))}; invoke(t171873, NM(597), SITE(108181), t171874, uint32_t(1)); }); }); !truthy(t171880) ? t171880 : Value(!truthy(({ Value t171876; t171876 = ({ const Value t171877 = self; const Value t171878 = get(t171877, NM(621), SITE(108182)); if (t171878.none()) goto L171875; ({ const Value t171879[] = {Value((s2_72712 - 45.0)), Value((s2_72712 + 45.0))}; call(t171878, t171877, t171879, uint32_t(2)); }); }); L171875: t171876; }))); }); !truthy(t171885) ? t171885 : Value(!truthy(({ const Value t171883 = ({ const Value t171881 = w_72706; ({ const Value t171882[] = {Value((s2_72712 - 420.0)), Value((s2_72712 + 420.0))}; invoke(t171881, NM(100), SITE(108183), t171882, uint32_t(2)); }); }); ({ const Value t171884[] = {Value(function(w11743, "", 1, {Value(s2_72712)}, 2))}; invoke(t171883, NM(73), SITE(108184), t171884, uint32_t(1)); }); }))); }); !truthy(t171890) ? t171890 : Value(!truthy(({ const Value t171888 = ({ const Value t171886 = w_72706; ({ const Value t171887[] = {Value((s2_72712 - 9000.0)), Value((s2_72712 + 60.0))}; invoke(t171886, NM(100), SITE(108185), t171887, uint32_t(2)); }); }); ({ const Value t171889[] = {Value(function(w11744, "", 1, {Value(s2_72712)}, 2))}; invoke(t171888, NM(73), SITE(108186), t171889, uint32_t(1)); }); }))); }))) {
(void)(q2_72705 = made(SHAPE(1815), {Value(s2_72712), n3_72704, get(c2_72713, NM(199), SITE(108187))}));
}
}
} }
}
if (less(get(get(self, NM(1022), SITE(108188)), NM(111), SITE(108189)), Value(400.0), 1)) {
(void)({ const Value t171891 = get(self, NM(1022), SITE(108190)); invoke(t171891, NM(530), SITE(108191), nullptr, uint32_t(0)); });
}
(void)({ const Value t171892 = get(self, NM(1022), SITE(108192)); ({ const Value t171893[] = {n3_72704, q2_72705}; invoke(t171892, NM(76), SITE(108193), t171893, uint32_t(2)); }); });
return q2_72705;
}
// step 72207
Value w11750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t171933 = c[0]; needObject(t171933); Value s2_72745 = get(t171933, NM(103), SITE(108236)); Value v_72746 = get(t171933, NM(296), SITE(108237)); Value time_72747 = get(t171933, NM(502), SITE(108238)); Value t171934 = get(t171933, NM(85), SITE(108239)); if (t171934.undef()) t171934 = Value(4.6); Value len3_72748 = t171934; Value t171935 = get(t171933, NM(65), SITE(108240)); if (t171935.undef()) t171935 = Value(0.0); Value dark5_72749 = t171935; Value here3_72750 = get(t171933, NM(501), SITE(108241)); Value doy_72751 = get(t171933, NM(614), SITE(108242)); Value t171936 = get(t171933, NM(1508), SITE(108243)); if (t171936.undef()) t171936 = Value(array()); Value cars6_72752 = t171936; Value t171937 = get(t171933, NM(1447), SITE(108244)); if (t171937.undef()) t171937 = Value((-99.0)); Value alarm_72753 = t171937; Value t171938 = get(t171933, NM(159), SITE(108245)); if (t171938.undef()) t171938 = Value(false); Value over25_72754 = t171938; 
(void)({ const Value t171939 = over25_72754; set(self, NM(159), t171939, SITE(108246)); t171939; });
Value dt_72755 = (looseEqual(get(self, NM(174), SITE(108248)), null) ? Value(0.0) : ({ const Value t171940[] = {Value((num(time_72747) - num(get(self, NM(174), SITE(108247))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t171940, uint32_t(3)); })); bool jump_72756 = (looseEqual(get(self, NM(174), SITE(108249)), null) || (std::fabs((num(s2_72745) - num(get(self, NM(103), SITE(108250))))) > 400.0));
(void)({ const Value t171941 = time_72747; set(self, NM(174), t171941, SITE(108251)); t171941; });
(void)({ const Value t171942 = s2_72745; set(self, NM(103), t171942, SITE(108252)); t171942; });
(void)({ const Value t171943 = v_72746; set(self, NM(296), t171943, SITE(108253)); t171943; });
(void)({ const Value t171944 = dark5_72749; set(self, NM(65), t171944, SITE(108254)); t171944; });
(void)({ const Value t171945 = here3_72750; set(self, NM(501), t171945, SITE(108255)); t171945; });
(void)({ const Value t171946 = doy_72751; set(self, NM(614), t171946, SITE(108256)); t171946; });
if (!truthy(get(get(get(self, NM(4), SITE(108257)), NM(104), SITE(108258)), NM(2985), SITE(108259)))) {
return undefined;
}
Value R6_72757 = get(self, NM(214), SITE(108260)); double a2_72758 = std::floor(({ double t171947 = (num(s2_72745) - 900.0); (t171947 / G.CELL8_2237); })); double b_72759 = std::floor(({ Value t171948 = add(s2_72745, R6_72757); (num(t171948) / G.CELL8_2237); }));
{ double n3_72760 = a2_72758;
for (; (n3_72760 <= b_72759); (n3_72760 = (n3_72760 + 1.0))) {
{
Value p_72761 = ({ const Value t171950 = self; ({ const Value t171951[] = {Value(n3_72760)}; invoke(t171950, NM(1044), SITE(108261), t171951, uint32_t(1)); }); });
if (truthy(({ const Value t171957 = ({ const bool t171954 = !truthy(p_72761); t171954 ? Value(t171954) : ({ const Value t171952 = get(self, NM(1015), SITE(108262)); ({ const Value t171953[] = {Value(n3_72760)}; invoke(t171952, NM(84), SITE(108263), t171953, uint32_t(1)); }); }); }); truthy(t171957) ? t171957 : ({ const Value t171955 = get(self, NM(1072), SITE(108264)); ({ const Value t171956[] = {Value(n3_72760)}; invoke(t171955, NM(84), SITE(108265), t171956, uint32_t(1)); }); }); }))) {
continue;
}
double d_72762 = (num(get(p_72761, NM(103), SITE(108266))) - num(s2_72745));
if ((less(Value(d_72762), R6_72757, 1) || ((d_72762 < (-60.0)) && !jump_72756))) {
continue;
}
if ((d_72762 < Jmin(400.0, (num(R6_72757) * 0.6)))) {
{
(void)({ const Value t171958 = get(self, NM(1072), SITE(108267)); ({ const Value t171959[] = {Value(n3_72760), Value(1.0)}; invoke(t171958, NM(76), SITE(108268), t171959, uint32_t(2)); }); });
continue;
}
}
Value g_72763 = ({ const Value t171960 = self; ({ const Value t171961[] = {p_72761}; invoke(t171960, NM(1285), SITE(108269), t171961, uint32_t(1)); }); });
if (truthy(g_72763)) {
(void)({ const Value t171962 = get(self, NM(1015), SITE(108270)); ({ const Value t171963[] = {Value(n3_72760), g_72763}; invoke(t171962, NM(76), SITE(108271), t171963, uint32_t(2)); }); });
} else {
(void)({ const Value t171964 = get(self, NM(1072), SITE(108272)); ({ const Value t171965[] = {Value(n3_72760), Value(1.0)}; invoke(t171964, NM(76), SITE(108273), t171965, uint32_t(2)); }); });
}
}
} }
for (Walk t171966(({ const Value t171967 = get(self, NM(1072), SITE(108274)); invoke(t171967, NM(112), SITE(108275), nullptr, uint32_t(0)); })); t171966.next();) { Value n3_72764 = t171966.now();
if (({ double t171969 = std::fabs((({ Value t171968 = add(n3_72764, Value(0.5)); (num(t171968) * G.CELL8_2237); }) - num(s2_72745))); (t171969 > (G.CELL8_2237 * 1.5)); })) {
(void)({ const Value t171970 = get(self, NM(1072), SITE(108276)); ({ const Value t171971[] = {n3_72764}; invoke(t171970, NM(115), SITE(108277), t171971, uint32_t(1)); }); });
}
}
for (Walk t171972(get(self, NM(1015), SITE(108278))); t171972.next();) { const Value t171973 = listOf(t171972.now()); Value n3_72765 = element(t171973, 0.0); Value g_72766 = element(t171973, 1.0);
{
if (({ double t171974 = std::fabs((num(get(g_72766, NM(103), SITE(108279))) - num(s2_72745))); less(Value(t171974), add(R6_72757, Value(900.0)), 1); })) {
{
(void)({ const Value t171975 = get(self, NM(1015), SITE(108280)); ({ const Value t171976[] = {n3_72765}; invoke(t171975, NM(115), SITE(108281), t171976, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171977 = self; ({ const Value t171978[] = {g_72766, dt_72755, s2_72745, v_72746, len3_72748, cars6_72752, Value(((num(time_72747) - num(alarm_72753)) < 4.0))}; invoke(t171977, NM(1570), SITE(108282), t171978, uint32_t(7)); }); });
}
}
return undefined;
}
// clamp 72583
Value w11796(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_2398;
}
// jack 72601
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2419;
}
// function 73107
Value w11874(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73157 = c.fn->held_()[0]; const Value ph_73154 = c.fn->held_()[1]; const Value C7_73158 = c.fn->held_()[2]; const Value P15_73156 = c.fn->held_()[3]; const double turn8_73159 = num(c.fn->held_()[4]); const Value W9_73152 = c.fn->held_()[5];  Value x_73161 = c[0]; Value y_73162 = c[1]; 
Value m3_73163 = ({ const Value t172660[] = {add(Value((num(x_73161) * 0.4)), s2_73157), Value(({ double t172661 = (num(y_73162) * 0.4); (t172661 + (num(ph_73154) * 0.01)); }))}; call(G.fb_2264, undefined, t172660, uint32_t(2)); }); Value f3_73164 = ({ const Value t172662[] = {Value((num(x_73161) * 1.3)), add(Value((num(y_73162) * 1.3)), s2_73157)}; call(G.fb_2264, undefined, t172662, uint32_t(2)); }); Value f22_73165 = ({ const Value t172663[] = {Value((num(x_73161) * 3.2)), add(Value((num(y_73162) * 3.2)), s2_73157)}; call(G.fb_2264, undefined, t172663, uint32_t(2)); });
Value X_73166 = add(x_73161, Value((0.03 * num(m3_73163)))); Value Y_73167 = add(y_73162, Value((0.015 * num(f3_73164))));
for (Walk t172664(C7_73158); t172664.next();) { const Value t172665 = listOf(t172664.now()); Value cx_73171 = element(t172665, 0.0); Value cy_73172 = element(t172665, 1.0); Value k_73173 = element(t172665, 2.0);
{
double dx_73174 = (num(X_73166) - num(cx_73171)); double dy_73175 = ((num(Y_73167) - num(cy_73172)) * 1.1); double d2_73176 = (((dx_73174 * dx_73174) + (dy_73175 * dy_73175)) / (((num(P15_73156) * num(P15_73156)) * 0.1) * num(k_73173)));
if ((d2_73176 < 6.0)) {
{
double a2_73177 = (((-turn8_73159) * num(k_73173)) * std::exp((-d2_73176))); double ca_73178 = std::cos(a2_73177); double sa_73179 = std::sin(a2_73177);
(void)(X_73166 = Value((num(add(cx_73171, Value((dx_73174 * ca_73178)))) - (dy_73175 * sa_73179))));
(void)(Y_73167 = add(cy_73172, Value((((dx_73174 * sa_73179) + (dy_73175 * ca_73178)) / 1.1))));
}
}
}
}
Value e_73168 = ({ const Value t172666[] = {Value(({ double t172667 = Jmin(num(x_73161), (num(W9_73152) - num(x_73161))); (t172667 / (num(W9_73152) * 0.2)); }))}; call(G.clamp4_264, undefined, t172666, uint32_t(1)); }); double d_73169 = ({ double t172670 = ({ double t172669 = (({ double t172668 = (0.54 + (0.05 * num(m3_73163))); (t172668 - num(Y_73167)); }) * 5.0); (t172669 + (0.35 * num(f3_73164))); }); (t172670 + (0.2 * num(f22_73165))); }); double b_73170 = ({ double t172671 = (0.2 + (0.08 * num(m3_73163))); (t172671 + (0.03 * num(f3_73164))); });
(void)(G.A_2266 = Value(({ double t172678 = ({ double t172676 = ({ Value t172674 = ({ const Value t172672[] = {Value(d_73169), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t172672, uint32_t(3)); }); (num(t172674) * num(({ const Value t172673[] = {y_73162, Value((b_73170 - 0.07)), Value((b_73170 + 0.09))}; call(G.ease_267, undefined, t172673, uint32_t(3)); }))); }); (t172676 * num(({ const Value t172675[] = {e_73168}; call(G.S11_2255, undefined, t172675, uint32_t(1)); }))); }); (t172678 * num(({ const Value t172677[] = {Value((0.95 + (0.5 * num(m3_73163))))}; call(G.clamp4_264, undefined, t172677, uint32_t(1)); }))); })));
(void)(G.H3_2267 = Value(({ double t172682 = ({ double t172680 = (0.1 * num(({ const Value t172679[] = {Value(d_73169), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t172679, uint32_t(3)); }))); (t172680 + (0.02 * num(f3_73164))); }); (t172682 + (0.012 * num(({ const Value t172681[] = {Value((num(x_73161) * 0.8)), Value((num(y_73162) * 0.8))}; call(G.wo_2265, undefined, t172681, uint32_t(2)); })))); })));
(void)(G.O_2268 = ({ const Value t172683[] = {Value(({ double t172685 = (0.62 - (1.0 * (num(y_73162) - 0.2))); (t172685 + (0.22 * num(({ const Value t172684[] = {Value(d_73169), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t172684, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t172683, uint32_t(1)); }));
return undefined;
}
// gnome 75912
Value w12041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74155 = c[0]; Value e_74156 = c[1]; Value c2_74157 = c[2]; Value P15_74158 = c[3]; Value t_74159 = c[4]; 
(void)({ const Value t175320 = c2_74157; ({ const Value t175321[] = {Value((0.16 * std::sin((num(t_74159) * 1.6))))}; invoke(t175320, NM(279), SITE(110668), t175321, uint32_t(1)); }); });
(void)({ const Value t175322 = self; ({ const Value t175323[] = {c2_74157, P15_74158, Value(0.0), Value(1.25)}; invoke(t175322, NM(3215), SITE(110669), t175323, uint32_t(4)); }); });
return undefined;
}
// dwarf 75917
Value w12042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74160 = c[0]; Value P15_74161 = c[1]; Value y_74162 = c[2]; Value t175324 = c[3]; if (t175324.undef()) t175324 = Value(1.0); Value k_74163 = t175324; 
(void)({ const Value t175325 = c2_74160; invoke(t175325, NM(35), SITE(110670), nullptr, uint32_t(0)); });
(void)({ const Value t175326 = c2_74160; ({ const Value t175327[] = {Value(0.0), y_74162}; invoke(t175326, NM(187), SITE(110671), t175327, uint32_t(2)); }); });
(void)({ const Value t175328 = c2_74160; ({ const Value t175329[] = {k_74163, k_74163}; invoke(t175328, NM(188), SITE(110672), t175329, uint32_t(2)); }); });
(void)({ const Value t175331 = ({ const Value t175330[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74161, undefined, t175330, uint32_t(1)); }); set(c2_74160, NM(27), t175331, SITE(110673)); t175331; });
(void)({ const Value t175332 = c2_74160; invoke(t175332, NM(119), SITE(110674), nullptr, uint32_t(0)); });
(void)({ const Value t175333 = c2_74160; ({ const Value t175334[] = {Value((-0.17)), Value(0.0)}; invoke(t175333, NM(326), SITE(110675), t175334, uint32_t(2)); }); });
(void)({ const Value t175335 = c2_74160; ({ const Value t175336[] = {Value((-0.14)), Value(0.32)}; invoke(t175335, NM(276), SITE(110676), t175336, uint32_t(2)); }); });
(void)({ const Value t175337 = c2_74160; ({ const Value t175338[] = {Value(0.12), Value(0.32)}; invoke(t175337, NM(276), SITE(110677), t175338, uint32_t(2)); }); });
(void)({ const Value t175339 = c2_74160; ({ const Value t175340[] = {Value(0.16), Value(0.0)}; invoke(t175339, NM(276), SITE(110678), t175340, uint32_t(2)); }); });
(void)({ const Value t175341 = c2_74160; invoke(t175341, NM(277), SITE(110679), nullptr, uint32_t(0)); });
(void)({ const Value t175342 = c2_74160; invoke(t175342, NM(204), SITE(110680), nullptr, uint32_t(0)); });
(void)({ const Value t175343 = c2_74160; invoke(t175343, NM(291), SITE(110681), nullptr, uint32_t(0)); });
(void)({ const Value t175345 = ({ const Value t175344[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74161, undefined, t175344, uint32_t(1)); }); set(c2_74160, NM(27), t175345, SITE(110682)); t175345; });
(void)({ const Value t175346 = c2_74160; invoke(t175346, NM(119), SITE(110683), nullptr, uint32_t(0)); });
(void)({ const Value t175347 = c2_74160; ({ const Value t175348[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2380)}; invoke(t175347, NM(275), SITE(110684), t175348, uint32_t(5)); }); });
(void)({ const Value t175349 = c2_74160; invoke(t175349, NM(204), SITE(110685), nullptr, uint32_t(0)); });
(void)({ const Value t175351 = ({ const Value t175350[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74161, undefined, t175350, uint32_t(1)); }); set(c2_74160, NM(27), t175351, SITE(110686)); t175351; });
(void)({ const Value t175352 = c2_74160; invoke(t175352, NM(119), SITE(110687), nullptr, uint32_t(0)); });
(void)({ const Value t175353 = c2_74160; ({ const Value t175354[] = {Value((-0.06)), Value(0.38)}; invoke(t175353, NM(326), SITE(110688), t175354, uint32_t(2)); }); });
(void)({ const Value t175355 = c2_74160; ({ const Value t175356[] = {Value(0.12), Value(0.4)}; invoke(t175355, NM(276), SITE(110689), t175356, uint32_t(2)); }); });
(void)({ const Value t175357 = c2_74160; ({ const Value t175358[] = {Value(0.07), Value(0.2)}; invoke(t175357, NM(276), SITE(110690), t175358, uint32_t(2)); }); });
(void)({ const Value t175359 = c2_74160; invoke(t175359, NM(277), SITE(110691), nullptr, uint32_t(0)); });
(void)({ const Value t175360 = c2_74160; invoke(t175360, NM(204), SITE(110692), nullptr, uint32_t(0)); });
(void)({ const Value t175362 = ({ const Value t175361[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74161, undefined, t175361, uint32_t(1)); }); set(c2_74160, NM(27), t175362, SITE(110693)); t175362; });
(void)({ const Value t175363 = c2_74160; invoke(t175363, NM(119), SITE(110694), nullptr, uint32_t(0)); });
(void)({ const Value t175364 = c2_74160; ({ const Value t175365[] = {Value((-0.12)), Value(0.44)}; invoke(t175364, NM(326), SITE(110695), t175365, uint32_t(2)); }); });
(void)({ const Value t175366 = c2_74160; ({ const Value t175367[] = {Value(0.13), Value(0.44)}; invoke(t175366, NM(276), SITE(110696), t175367, uint32_t(2)); }); });
(void)({ const Value t175368 = c2_74160; ({ const Value t175369[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t175368, NM(327), SITE(110697), t175369, uint32_t(4)); }); });
(void)({ const Value t175370 = c2_74160; invoke(t175370, NM(277), SITE(110698), nullptr, uint32_t(0)); });
(void)({ const Value t175371 = c2_74160; invoke(t175371, NM(204), SITE(110699), nullptr, uint32_t(0)); });
(void)({ const Value t175372 = c2_74160; invoke(t175372, NM(291), SITE(110700), nullptr, uint32_t(0)); });
(void)({ const Value t175373 = c2_74160; invoke(t175373, NM(119), SITE(110701), nullptr, uint32_t(0)); });
(void)({ const Value t175374 = c2_74160; ({ const Value t175375[] = {Value(0.1), Value(0.24)}; invoke(t175374, NM(326), SITE(110702), t175375, uint32_t(2)); }); });
(void)({ const Value t175376 = c2_74160; ({ const Value t175377[] = {Value(0.62), Value(0.56)}; invoke(t175376, NM(276), SITE(110703), t175377, uint32_t(2)); }); });
(void)({ const Value t175378 = c2_74160; ({ const Value t175379[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t175378, NM(327), SITE(110704), t175379, uint32_t(4)); }); });
(void)({ const Value t175380 = c2_74160; invoke(t175380, NM(291), SITE(110705), nullptr, uint32_t(0)); });
(void)({ const Value t175381 = c2_74160; invoke(t175381, NM(40), SITE(110706), nullptr, uint32_t(0)); });
return undefined;
}
// hoist 77939
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value p_75529 = c[0]; Value t178213 = c[1]; if (t178213.undef()) t178213 = Value(object()); Value s2_75530 = t178213; 
Value a2_75531 = ({ const Value t178214 = get(s2_75530, NM(270), SITE(113013)); truthy(t178214) ? t178214 : Value(0.0); }); Value L5_75532 = ({ const Value t178215 = get(s2_75530, NM(143), SITE(113014)); !t178215.none() ? t178215 : Value(1.05); }); Value e_75533 = listed({Value(((-num(add(L5_75532, Value(0.2)))) * std::cos(num(a2_75531)))), Value((1.42 + (num(add(L5_75532, Value(0.2))) * std::sin(num(a2_75531)))))}); Value Y_75534 = TX(4381);
(void)({ const Value t178216 = p_75529; ({ const Value t178217[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t178216, NM(239), SITE(113015), t178217, uint32_t(3)); }); });
(void)({ const Value t178218 = p_75529; ({ const Value t178219[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_75534, Value(0.07)}; invoke(t178218, NM(570), SITE(113016), t178219, uint32_t(3)); }); });
(void)({ const Value t178220 = p_75529; ({ const Value t178221[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_75534, Value(0.075)}; invoke(t178220, NM(570), SITE(113017), t178221, uint32_t(3)); }); });
(void)({ const Value t178222 = p_75529; ({ const Value t178223[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_75534, Value(0.04)}; invoke(t178222, NM(570), SITE(113018), t178223, uint32_t(3)); }); });
for (Walk t178224(listed({Value((-1.27)), Value(0.2)})); t178224.next();) { Value q2_75536 = t178224.now();
(void)({ const Value t178225 = p_75529; ({ const Value t178226[] = {q2_75536, Value(0.045), Value(0.045), TX(652)}; invoke(t178225, NM(171), SITE(113019), t178226, uint32_t(4)); }); });
}
Value m3_75535 = listed({Value(((-0.62) * std::cos(num(a2_75531)))), Value(((1.42 + (0.62 * std::sin(num(a2_75531)))) - 0.04))});
(void)({ const Value t178227 = p_75529; ({ const Value t178228[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t178229[] = {Value(0.06), element(m3_75535, 0.0), Value(0.62)}; call(G.mix7_2399, undefined, t178229, uint32_t(3)); }), ({ const Value t178230[] = {Value(0.62), element(m3_75535, 1.0), Value(0.62)}; call(G.mix7_2399, undefined, t178230, uint32_t(3)); })})}), TX(4429), Value(0.075)}; invoke(t178227, NM(570), SITE(113020), t178228, uint32_t(3)); }); });
(void)({ const Value t178231 = p_75529; ({ const Value t178232[] = {listed({listed({({ const Value t178233[] = {Value(0.06), element(m3_75535, 0.0), Value(0.55)}; call(G.mix7_2399, undefined, t178233, uint32_t(3)); }), ({ const Value t178234[] = {Value(0.62), element(m3_75535, 1.0), Value(0.55)}; call(G.mix7_2399, undefined, t178234, uint32_t(3)); })}), m3_75535}), TX(12107), Value(0.032)}; invoke(t178231, NM(570), SITE(113021), t178232, uint32_t(3)); }); });
(void)({ const Value t178235 = p_75529; ({ const Value t178236[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_75531)))), Value((1.42 + (0.62 * std::sin(num(a2_75531)))))})}), Y_75534, Value(0.085)}; invoke(t178235, NM(570), SITE(113022), t178236, uint32_t(3)); }); });
(void)({ const Value t178237 = p_75529; ({ const Value t178238[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_75531)))), Value((1.42 + (0.6 * std::sin(num(a2_75531)))))}), e_75533}), TX(12108), Value(0.06)}; invoke(t178237, NM(570), SITE(113023), t178238, uint32_t(3)); }); });
(void)({ const Value t178239 = p_75529; ({ const Value t178240[] = {Value(0.0), Value(1.42), Value(0.035), TX(1840)}; invoke(t178239, NM(171), SITE(113024), t178240, uint32_t(4)); }); });
if (({ Value t178241 = get(s2_75530, NM(804), SITE(113025)); !equal(t178241, ({ 0.0; undefined; })); })) {
(void)({ const Value t178242 = p_75529; ({ const Value t178243[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_75530, NM(804), SITE(113026))))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178242, NM(570), SITE(113027), t178243, uint32_t(3)); }); });
}
return e_75533;
}
// bolts 78353
Value w12271(const Call& c) { (void)c;     Value p_75723 = c[0]; Value l_75724 = c[1]; Value r4_75725 = c[2]; 
return ({ const Value t178886 = l_75724; ({ const Value t178887[] = {Value(function(w12272, "", 2, {p_75723, r4_75725}, 2))}; invoke(t178886, NM(21), SITE(113376), t178887, uint32_t(1)); }); });
}
// function 78577
Value w12300(const Call& c) { (void)c;   const double L5_75808 = num(c.fn->held_()[0]); const Value R6_75806 = c.fn->held_()[1]; const bool late3_75809 = truthy(c.fn->held_()[2]);  Value p2_75814 = c[0]; 
{ double a2_75815 = (-0.3);
for (; (a2_75815 < (L5_75808 + 0.4)); (void)(a2_75815 = (a2_75815 + 0.55))) {
(void)({ const Value t179051 = p2_75814; ({ const Value t179052[] = {Value(a2_75815), Value((0.12 + (num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12299(TX(12285), TX(12286), late3_75809), Value(0.0)}; invoke(t179051, NM(171), SITE(113480), t179052, uint32_t(5)); }); });
} }
(void)({ const Value t179053 = p2_75814; ({ const Value t179054[] = {Value(0.0), Value(0.0), Value(L5_75808), Value(0.2), f12299(TX(12287), TX(12288), late3_75809), Value(0.0)}; invoke(t179053, NM(61), SITE(113481), t179054, uint32_t(6)); }); });
for (Walk t179055(listed({listed({Value(0.5), TX(12289), TX(12290)}), listed({Value(1.35), TX(1941), TX(2)}), listed({Value(2.2), TX(4905), TX(12291)})})); t179055.next();) { const Value t179056 = listOf(t179055.now()); Value a2_75816 = element(t179056, 0.0); Value c2_75817 = element(t179056, 1.0); Value t_75818 = element(t179056, 2.0);
(void)({ const Value t179057 = p2_75814; ({ const Value t179058[] = {a2_75816, Value(0.18), Value(function(w12301, "", 1, {c2_75817, t_75818, Value(late3_75809)}, 2))}; invoke(t179057, NM(664), SITE(113482), t179058, uint32_t(3)); }); });
}
(void)({ const Value t179059 = p2_75814; ({ const Value t179060[] = {Value((L5_75808 * 0.56)), Value(0.2), Value(function(w12302, "", 1, {Value(late3_75809)}, 2))}; invoke(t179059, NM(664), SITE(113483), t179060, uint32_t(3)); }); });
(void)({ const Value t179061 = p2_75814; ({ const Value t179062[] = {Value((L5_75808 - 0.75)), Value(0.2), Value(function(w12303, "", 1, {}, 2))}; invoke(t179061, NM(664), SITE(113484), t179062, uint32_t(3)); }); });
{ double a2_75822 = 0.0;
for (; (a2_75822 < L5_75808); (void)(a2_75822 = (a2_75822 + 0.28))) {
{
Value c2_75823 = ({ Value t179064 = listed({TX(12289), TX(4978), TX(4905)}); element(t179064, Jmod(Jround((a2_75822 / 0.28)), 3.0)); });
(void)({ const Value t179065 = p2_75814; ({ const Value t179066[] = {listed({listed({Value(a2_75822), Value((1.52 + (0.05 * std::sin((a2_75822 * 2.0)))))}), listed({Value((a2_75822 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_75822 * 2.0)))))}), listed({Value((a2_75822 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_75822 * 2.0)))))})}), f12299(c2_75823, TX(12292), late3_75809), Value(0.0)}; invoke(t179065, NM(124), SITE(113485), t179066, uint32_t(3)); }); });
}
} }
return undefined;
}
// floorOf 78826
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_75891 = c[0]; Value doy_75892 = c[1]; 
return (equal(kind3_75891, TX(1946)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_75891, TX(1947)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_75891, TX(1945)) ? ({ const Value t179238[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t179241 = ({ const Value t179239[] = {doy_75892, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t179239, uint32_t(3)); }); (num(t179241) * (1.0 - num(({ const Value t179240[] = {doy_75892, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t179240, uint32_t(3)); })))); }))}; call(G.mixc2_2505, undefined, t179238, uint32_t(3)); }) : (equal(kind3_75891, TX(1948)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// topOf 81751
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value l_76936 = c[0]; 
Value y_76937 = ({ const Value t181211 = G.TOPS3_2658; ({ const Value t181212[] = {l_76936}; invoke(t181211, NM(75), SITE(114818), t181212, uint32_t(1)); }); });
if (({ Value t181213 = y_76937; equal(t181213, ({ 0.0; undefined; })); })) {
{
(void)(y_76937 = Value(1.0));
for (Walk t181214(({ const Value t181215 = get(l_76936, NM(51), SITE(114819)); truthy(t181215) ? t181215 : Value(array()); })); t181214.next();) { Value q2_76938 = t181214.now();
if (less(lengthOf(q2_76938, SITE(114820)), Value(5.0), 1)) {
{ double i_76939 = 0.0;
for (; ({ double t181217 = i_76939; less(Value(t181217), lengthOf(q2_76938, SITE(114821)), 0); }); (i_76939 = (i_76939 + 1.0))) {
{
Value a2_76940 = element(q2_76938, i_76939); Value b_76941 = element(q2_76938, ({ double t181218 = (i_76939 + 1.0); Jmod(t181218, num(lengthOf(q2_76938, SITE(114822)))); }));
if (({ bool t181219 = less(element(a2_76940, 0.0), Value(0.0), 2); !(t181219 == less(element(b_76941, 0.0), Value(0.0), 2)); })) {
{
Value v_76942 = ({ Value t181224 = element(a2_76940, 1.0); add(t181224, Value(({ double t181223 = ({ double t181221 = ({ Value t181220 = element(b_76941, 1.0); (num(t181220) - num(element(a2_76940, 1.0))); }); (t181221 * (0.0 - num(element(a2_76940, 0.0)))); }); (t181223 / ({ Value t181222 = element(b_76941, 0.0); (num(t181222) - num(element(a2_76940, 0.0))); })); }))); });
if (less(v_76942, Value(0.1), 1)) {
(void)(y_76937 = Value(Jmin(num(y_76937), num(v_76942))));
}
}
}
}
} }
}
}
(void)({ const Value t181225 = G.TOPS3_2658; ({ const Value t181226[] = {l_76936, (y_76937 = (less(y_76937, Value(1.0), 0) ? add(y_76937, Value(0.015)) : Value(0.42)))}; invoke(t181225, NM(76), SITE(114823), t181226, uint32_t(2)); }); });
}
}
return y_76937;
}
// function 81774
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76956 = c[0]; 
return ({ const Value t181239[] = {add(s2_76956, Value(20.0))}; call(G.firBig_2644, undefined, t181239, uint32_t(1)); });
}
// engadinvillage 87331
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77410 = c[0]; Value i_77411 = c[1]; Value T6_77412 = c[2]; 
Value g_77413 = ({ const Value t182456 = K2_77410; ({ const Value t182457[] = {Value(0.7), get(T6_77412, NM(302), SITE(115526))}; invoke(t182456, NM(34), SITE(115527), t182457, uint32_t(2)); }); }); Value P15_77414 = f477(K2_77410, T6_77412, made(SHAPE(963), {g_77413})); double n3_77415 = (8.0 + double(i32((num(({ const Value t182458 = T6_77412; ({ const Value t182459[] = {Value(1.0)}; invoke(t182458, NM(61), SITE(115528), t182459, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77416 = 1.0;
for (; (q2_77416 >= 0.0); (q2_77416 = (q2_77416 - 1.0))) {
{
if (!truthy(q2_77416)) {
{
double a2_77417 = (10.0 * (num(({ const Value t182461 = T6_77412; ({ const Value t182462[] = {Value(6.0)}; invoke(t182461, NM(61), SITE(115529), t182462, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t182463 = P15_77414; ({ const Value t182464[] = {Value((a2_77417 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182463, NM(282), SITE(115530), t182464, uint32_t(8)); }); });
(void)({ const Value t182465 = P15_77414; ({ const Value t182466[] = {Value((a2_77417 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77411, NM(492), SITE(115531)), Value(90.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182465, NM(569), SITE(115532), t182466, uint32_t(10)); }); });
(void)({ const Value t182467[] = {P15_77414, Value(a2_77417), Value(2.0), Value(24.0), Value(5.0), get(i_77411, NM(492), SITE(115533)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2706, undefined, t182467, uint32_t(8)); });
}
}
{ double e_77418 = 0.0;
for (; ({ double t182469 = e_77418; (t182469 < (n3_77415 - q2_77416)); }); (e_77418 = (e_77418 + 1.0))) {
{
double a2_77419 = ({ double t182474 = ({ double t182473 = ((e_77418 - (n3_77415 / 2.0)) * 17.0); (t182473 + (6.0 * num(({ const Value t182470 = T6_77412; ({ const Value t182471[] = {Value(2.0), Value(({ double t182472 = e_77418; (t182472 + (q2_77416 * 20.0)); }))}; invoke(t182470, NM(61), SITE(115534), t182471, uint32_t(2)); }); })))); }); (t182474 + (q2_77416 * 8.0)); }); double w_77420 = (13.0 + (4.0 * num(({ const Value t182475 = T6_77412; ({ const Value t182476[] = {Value(3.0), Value(({ double t182477 = e_77418; (t182477 + (q2_77416 * 9.0)); }))}; invoke(t182475, NM(61), SITE(115535), t182476, uint32_t(2)); }); })))); double h4_77421 = (8.0 + (2.6 * num(({ const Value t182478 = T6_77412; ({ const Value t182479[] = {Value(4.0), Value(({ double t182480 = e_77418; (t182480 + (q2_77416 * 7.0)); }))}; invoke(t182478, NM(61), SITE(115536), t182479, uint32_t(2)); }); })))); Value wall6_77422 = ({ Value t182484 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t182484, double(i32((num(({ const Value t182481 = T6_77412; ({ const Value t182482[] = {Value(5.0), Value(({ double t182483 = e_77418; (t182483 + (q2_77416 * 5.0)); }))}; invoke(t182481, NM(61), SITE(115537), t182482, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t182485 = P15_77414; ({ const Value t182486[] = {listed({listed({Value(a2_77419), Value(((q2_77416 * 4.0) - 1.0))}), listed({Value(a2_77419), Value(((q2_77416 * 4.0) + h4_77421))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)))}), listed({Value((a2_77419 + w_77420)), Value(((q2_77416 * 4.0) + h4_77421))}), listed({Value((a2_77419 + w_77420)), Value(((q2_77416 * 4.0) - 1.0))})}), wall6_77422}; invoke(t182485, NM(562), SITE(115538), t182486, uint32_t(2)); }); });
(void)({ const Value t182487 = P15_77414; ({ const Value t182488[] = {listed({listed({Value((a2_77419 - 0.8)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value(((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)) + 0.4))}), listed({Value(((a2_77419 + w_77420) + 0.8)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value(((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)) - 0.5))})}), ({ const Value t182489 = P15_77414; ({ const Value t182490[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t182489, NM(565), SITE(115539), t182490, uint32_t(1)); }); })}; invoke(t182487, NM(562), SITE(115540), t182488, uint32_t(2)); }); });
(void)({ const Value t182491 = P15_77414; ({ const Value t182492[] = {Value((a2_77419 + 2.0)), Value(((q2_77416 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77420 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t182494 = ({ Value t182493 = get(i_77411, NM(492), SITE(115541)); add(t182493, Value(e_77418)); }); add(t182494, Value((q2_77416 * 30.0))); })}; invoke(t182491, NM(569), SITE(115542), t182492, uint32_t(9)); }); });
if (!truthy(q2_77416)) {
(void)({ const Value t182495 = P15_77414; ({ const Value t182496[] = {listed({listed({Value(((a2_77419 + (w_77420 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77419 + (w_77420 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77419 + (w_77420 * 0.33))), Value(2.4)}), listed({Value(((a2_77419 + (w_77420 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77419 + (w_77420 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t182495, NM(562), SITE(115543), t182496, uint32_t(3)); }); });
}
if (less(get(P15_77414, NM(302), SITE(115544)), Value(1.4), 1)) {
(void)({ const Value t182497 = P15_77414; ({ const Value t182498[] = {listed({listed({listed({Value((a2_77419 + 0.5)), Value((q2_77416 * 4.0))}), listed({Value((a2_77419 + 0.5)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))})}), listed({listed({Value(((a2_77419 + w_77420) - 0.5)), Value((q2_77416 * 4.0))}), listed({Value(((a2_77419 + w_77420) - 0.5)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t182497, NM(210), SITE(115545), t182498, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// high4 88184
double f12680(double i_77993, double e_77994, Value d_77982, Value sd_77933, Value i0_77927, double m3_77936) { Globals& G = *now_; 
return (({ double t183916 = Jmin(1.0, (num(element(d_77982, i_77993)) * 5.0)); (t183916 * (5.0 + (8.0 * num(({ const Value t183915[] = {sd_77933, Value(1706.0), add(i0_77927, Value(i_77993)), Value(e_77994)}; call(G.hash_268, undefined, t183915, uint32_t(4)); }))))); }) * m3_77936);
}
// snowy3 88682
Value w12728(const Call& c) { (void)c;     Value K2_78118 = c[0]; 
return Value(less(get(K2_78118, NM(613), SITE(116600)), Value(0.4), 1));
}
// bigboards 90748
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79046 = c[0]; Value i_79047 = c[1]; Value T6_79048 = c[2]; 
const Value t186505 = T6_79048; needObject(t186505); Value r4_79049 = get(t186505, NM(61), SITE(117969)); Value P15_79050 = ({ const Value t186506[] = {K2_79046, get(T6_79048, NM(477), SITE(117970)), add(get(T6_79048, NM(8), SITE(117971)), Value(1.0)), get(T6_79048, NM(302), SITE(117972)), get(T6_79048, NM(49), SITE(117973))}; call(G.pen4_2825, undefined, t186506, uint32_t(5)); }); Value mat5_79051 = ({ const Value t186507[] = {K2_79046}; call(G.near5_2823, undefined, t186507, uint32_t(1)); }); Value l_79052 = get(get(get(get(K2_79046, NM(500), SITE(117974)), NM(104), SITE(117975)), NM(1559), SITE(117976)), NM(3282), SITE(117977));
(void)({ const double t186508 = 1.0; set(get(K2_79046, NM(186), SITE(117978)), NM(290), Value(t186508), SITE(117979)); t186508; });
{ double j_79053 = 0.0;
for (; (j_79053 < 3.0); (j_79053 = (j_79053 + 1.0))) {
{
double a2_79054 = ((-30.0) + (j_79053 * 28.0)); Value col_79055 = ({ Value t186511 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t186511, double(i32((num(({ const Value t186510[] = {Value(j_79053)}; call(r4_79049, undefined, t186510, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79056 = less(({ Value t186512 = element(col_79055, 0.0); add(t186512, element(col_79055, 1.0)); }), Value(330.0), 1); Value t_79057 = element(l_79052, ({ Value t186514 = ({ Value t186513 = get(i_79047, NM(492), SITE(117980)); add(t186513, Value((j_79053 * 3.0))); }); Jmod(num(t186514), num(lengthOf(l_79052, SITE(117981)))); })); bool old3_79058 = less(({ const Value t186515[] = {Value((10.0 + j_79053))}; call(r4_79049, undefined, t186515, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t186516 = P15_79050; ({ const Value t186517[] = {listed({listed({listed({Value((a2_79054 - 4.0)), Value(0.0)}), listed({Value((a2_79054 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79054 + 4.0)), Value(0.0)}), listed({Value((a2_79054 + 4.0)), Value(3.0)})})}), ({ const Value t186518[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79051, undefined, t186518, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79048, NM(302), SITE(117982))))))}; invoke(t186516, NM(210), SITE(117983), t186517, uint32_t(3)); }); });
(void)({ const Value t186519 = P15_79050; ({ const Value t186520[] = {Value((a2_79054 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t186521[] = {(old3_79058 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79055)}; call(mat5_79051, undefined, t186521, uint32_t(1)); })}; invoke(t186519, NM(476), SITE(117984), t186520, uint32_t(5)); }); });
if (old3_79058) {
{
(void)({ const Value t186522 = P15_79050; ({ const Value t186523[] = {listed({listed({Value((a2_79054 - 8.0)), Value(3.0)}), listed({Value((a2_79054 - 8.0)), Value(6.0)}), listed({Value((a2_79054 - 5.0)), Value(5.2)}), listed({Value((a2_79054 - 4.4)), Value(3.0)})}), ({ const Value t186524[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79051, undefined, t186524, uint32_t(1)); }), Value(false)}; invoke(t186522, NM(562), SITE(117985), t186523, uint32_t(3)); }); });
(void)({ const Value t186525 = P15_79050; ({ const Value t186526[] = {TX(12522), Value(a2_79054), Value(5.1), Value(1.3), ({ const Value t186527 = K2_79046; ({ const Value t186528[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186527, NM(555), SITE(117986), t186528, uint32_t(2)); }); })}; invoke(t186525, NM(39), SITE(117987), t186526, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186529 = P15_79050; ({ const Value t186530[] = {t_79057, Value(a2_79054), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79057, SITE(117988)))))), ({ const Value t186531 = K2_79046; ({ const Value t186532[] = {(lightc_79056 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t186531, NM(555), SITE(117989), t186532, uint32_t(2)); }); })}; invoke(t186529, NM(39), SITE(117990), t186530, uint32_t(5)); }); });
if (less(({ const Value t186533[] = {Value((20.0 + j_79053))}; call(r4_79049, undefined, t186533, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186534 = P15_79050; ({ const Value t186535[] = {({ Value t186537 = listed({TX(12523), TX(12524), TX(2037)}); element(t186537, double(i32((num(({ const Value t186536[] = {Value((30.0 + j_79053))}; call(r4_79049, undefined, t186536, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79054), Value(3.6), Value(0.85), ({ const Value t186538 = K2_79046; ({ const Value t186539[] = {(lightc_79056 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.7)}; invoke(t186538, NM(555), SITE(117991), t186539, uint32_t(2)); }); })}; invoke(t186534, NM(39), SITE(117992), t186535, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79046, NM(207), SITE(117993)), NM(65), SITE(117994)), Value(0.01), 1)) {
for (Walk t186540(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t186540.next();) { Value e_79059 = t186540.now();
{
(void)({ Value t186544 = get(K2_79046, NM(186), SITE(117998)); ({ const Value t186543 = ({ const Value t186541 = K2_79046; ({ const Value t186542[] = {G.WARM12_2819, get(get(K2_79046, NM(207), SITE(117995)), NM(65), SITE(117996))}; invoke(t186541, NM(555), SITE(117997), t186542, uint32_t(2)); }); }); set(t186544, NM(27), t186543, SITE(117999)); t186543; }); });
(void)({ const Value t186545 = get(K2_79046, NM(186), SITE(118000)); ({ const Value t186546[] = {({ const Value t186547 = P15_79050; ({ const Value t186548[] = {add(Value(a2_79054), e_79059)}; invoke(t186547, NM(477), SITE(118001), t186548, uint32_t(1)); }); }), ({ const Value t186549 = P15_79050; ({ const Value t186550[] = {Value(2.7)}; invoke(t186549, NM(560), SITE(118002), t186550, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t186545, NM(46), SITE(118003), t186546, uint32_t(4)); }); });
(void)({ const Value t186551[] = {K2_79046, ({ const Value t186552 = P15_79050; ({ const Value t186553[] = {add(Value(a2_79054), e_79059)}; invoke(t186552, NM(477), SITE(118004), t186553, uint32_t(1)); }); }), ({ const Value t186554 = P15_79050; ({ const Value t186555[] = {Value(3.6)}; invoke(t186554, NM(560), SITE(118005), t186555, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79048, NM(302), SITE(118006))))), G.WARM12_2819, Value((0.3 * num(get(get(K2_79046, NM(207), SITE(118007)), NM(65), SITE(118008)))))}; call(G.glow2_2826, undefined, t186551, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 91121
Value w12961(const Call& c) { (void)c;     const Value t187420 = listOf(c[0]); Value a2_79358 = element(t187420, 0.0); Value b_79359 = element(t187420, 1.0); 
return listed({add(a2_79358, Value((num(b_79359) * 0.2))), b_79359});
}
// aspen 91507
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79578 = c[0]; 
double lean6_79579 = ((num(({ const Value t187808[] = {s2_79578, Value(1.0)}; call(G.hash_268, undefined, t187808, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79580 = ({ const Value t187809[] = {Value(0.0), Value(0.0), Value(lean6_79579), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2896, undefined, t187809, uint32_t(6)); }); Value m3_79581 = listed({T6_79580});
{ double e_79583 = 0.0;
for (; (e_79583 < 6.0); (e_79583 = (e_79583 + 1.0))) {
{
double u_79584 = (e_79583 / 5.0); double w_79585 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79584))))));
(void)({ const Value t187811 = m3_79581; ({ const Value t187812[] = {({ const Value t187813[] = {Value(({ double t187814 = (num(s2_79578) * 7.0); (t187814 + e_79583); })), Value(((lean6_79579 * u_79584) + ((num(({ const Value t187815[] = {s2_79578, Value(e_79583), Value(2.0)}; call(G.hash_268, undefined, t187815, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79584))), Value(w_79585), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2895, undefined, t187813, uint32_t(7)); })}; invoke(t187811, NM(2), SITE(118847), t187812, uint32_t(1)); }); });
}
} }
Value g_79582 = ({ const Value t187816[] = {m3_79581}; call(G.group6_2897, undefined, t187816, uint32_t(1)); });
(void)({ const Value t187819 = listed({({ const Value t187817[] = {Value(0.0), Value(0.0), Value((lean6_79579 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2896, undefined, t187817, uint32_t(6)); }), ({ const Value t187818[] = {Value((lean6_79579 * 0.5)), Value(0.45), Value(lean6_79579), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2896, undefined, t187818, uint32_t(6)); })}); set(g_79582, NM(53), t187819, SITE(118848)); t187819; });
return g_79582;
}
// of4 93842
Value f13166(Value a2_80249) { Globals& G = *now_; 
return ({ const Value t189168[] = {Value(Jround((num(add(a2_80249, Value(32.0))) / 13.0))), Value(0.0), Value(5.0)}; call(G.clamp4_264, undefined, t189168, uint32_t(3)); });
}
// oldlodge 94303
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80488 = c[0]; Value i_80489 = c[1]; Value T6_80490 = c[2]; 
Value o_80491 = ({ const Value t189938[] = {K2_80488, i_80489, T6_80490, Value(18.0)}; call(G.across_2699, undefined, t189938, uint32_t(4)); });
if (!truthy(o_80491)) {
return undefined;
}
Value P15_80492 = ({ const Value t189939[] = {K2_80488, get(o_80491, NM(790), SITE(120124)), made(SHAPE(1565), {Value(Jmax(1.0, (0.9 / num(get(get(o_80491, NM(790), SITE(120125)), NM(302), SITE(120126)))))), Value((less(({ const Value t189940 = T6_80490; ({ const Value t189941[] = {Value(1.0)}; invoke(t189940, NM(61), SITE(120127), t189941, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189939, uint32_t(3)); }); Value wood5_80493 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t189942(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t189942.next();) { const Value t189943 = listOf(t189942.now()); Value a2_80494 = element(t189943, 0.0); Value w_80495 = element(t189943, 1.0); Value h4_80496 = element(t189943, 2.0);
{
(void)({ const Value t189944 = P15_80492; ({ const Value t189945[] = {a2_80494, Value((-1.0)), w_80495, h4_80496, Value(8.0), wood5_80493, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t189944, NM(282), SITE(120128), t189945, uint32_t(9)); }); });
(void)({ const Value t189946 = P15_80492; ({ const Value t189947[] = {add(a2_80494, Value(2.0)), Value(1.4), Value(double(i32((num(w_80495) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80489, NM(492), SITE(120129)), a2_80494)}; invoke(t189946, NM(569), SITE(120130), t189947, uint32_t(9)); }); });
}
}
for (Walk t189948(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t189948.next();) { Value a2_80497 = t189948.now();
{
(void)({ const Value t189949 = P15_80492; ({ const Value t189950[] = {a2_80497, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t189949, NM(476), SITE(120131), t189950, uint32_t(5)); }); });
if (less(get(get(K2_80488, NM(501), SITE(120132)), NM(490), SITE(120133)), Value(8.0), 0)) {
(void)({ const Value t189951 = P15_80492; ({ const Value t189952[] = {add(a2_80497, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t189951, NM(573), SITE(120134), t189952, uint32_t(7)); }); });
}
}
}
(void)({ const Value t189953 = P15_80492; ({ const Value t189954[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t189953, NM(476), SITE(120135), t189954, uint32_t(5)); }); });
{ double e_80498 = 0.0;
for (; (e_80498 < 9.0); (e_80498 = (e_80498 + 1.0))) {
(void)({ const Value t189956 = P15_80492; ({ const Value t189957[] = {Value(((-66.0) + (e_80498 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t189958[] = {get(i_80489, NM(492), SITE(120136)), Value(e_80498)}; call(G.hash_268, undefined, t189958, uint32_t(2)); }))))), TX(537), Value(e_80498)}; invoke(t189956, NM(574), SITE(120137), t189957, uint32_t(5)); }); });
} }
(void)({ const Value t189959 = P15_80492; ({ const Value t189960[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t189959, NM(476), SITE(120138), t189960, uint32_t(5)); }); });
(void)({ const Value t189961[] = {K2_80488, P15_80492, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189961, uint32_t(6)); });
return undefined;
}
// R6 95712
Value f13364(Value l_81398) { 
return ({ const Value t192231 = l_81398; ({ const Value t192232[] = {Value(function(w13365, "", 1, {}, 2))}; invoke(t192231, NM(16), SITE(121530), t192232, uint32_t(1)); }); });
}
// tractorold 95988
Value w13398(const Call& c) { (void)c;     Value K2_81591 = c[0]; Value q2_81592 = c[1]; Value T6_81593 = c[2]; 
Value P15_81594 = f477(K2_81591, T6_81593, made(SHAPE(272), {Value((less(({ const Value t192680 = T6_81593; ({ const Value t192681[] = {Value(1.0)}; invoke(t192680, NM(61), SITE(121805), t192681, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81595 = ({ Value t192682 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t192682, Jmod(std::fabs(num(get(q2_81592, NM(495), SITE(121806)))), 3.0)); });
(void)({ const Value t192683 = T6_81593; ({ const Value t192684[] = {get(T6_81593, NM(7), SITE(121807)), get(T6_81593, NM(8), SITE(121808)), Value(1.8)}; invoke(t192683, NM(239), SITE(121809), t192684, uint32_t(3)); }); });
(void)({ const Value t192685 = P15_81594; ({ const Value t192686[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81595}; invoke(t192685, NM(476), SITE(121810), t192686, uint32_t(5)); }); });
(void)({ const Value t192687 = P15_81594; ({ const Value t192688[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81594, NM(190), SITE(121811)), Value(1.6)}; invoke(t192687, NM(210), SITE(121812), t192688, uint32_t(3)); }); });
(void)({ const Value t192689 = P15_81594; ({ const Value t192690[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81594, NM(190), SITE(121813)), Value(2.2)}; invoke(t192689, NM(210), SITE(121814), t192690, uint32_t(3)); }); });
(void)({ const Value t192691 = P15_81594; ({ const Value t192692[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81595}; invoke(t192691, NM(476), SITE(121815), t192692, uint32_t(5)); }); });
(void)({ const Value t192693 = P15_81594; ({ const Value t192694[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192693, NM(349), SITE(121816), t192694, uint32_t(4)); }); });
(void)({ const Value t192695 = P15_81594; ({ const Value t192696[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81595}; invoke(t192695, NM(349), SITE(121817), t192696, uint32_t(4)); }); });
(void)({ const Value t192697 = P15_81594; ({ const Value t192698[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t192697, NM(349), SITE(121818), t192698, uint32_t(4)); }); });
(void)({ const Value t192699 = P15_81594; ({ const Value t192700[] = {Value(1.3), Value(0.42), Value(0.2), c2_81595}; invoke(t192699, NM(349), SITE(121819), t192700, uint32_t(4)); }); });
return undefined;
}
// function 96147
Value w13420(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81697 = c.fn->held_()[0]; const Value a2_81693 = c.fn->held_()[1]; const Value d_81695 = c.fn->held_()[2]; const Value b_81694 = c.fn->held_()[3]; const Value e_81696 = c.fn->held_()[4]; const Value K3_81701 = c.fn->held_()[5]; const Value v_81700 = c.fn->held_()[6];  Value k_81703 = c[0]; 
double u_81704 = (num(add(k_81703, Value(0.5))) / num(n3_81697));
return listed({({ const Value t192958[] = {a2_81693, d_81695, Value(u_81704)}; call(G.mix3_265, undefined, t192958, uint32_t(3)); }), ({ const Value t192959[] = {b_81694, e_81696, Value(u_81704)}; call(G.mix3_265, undefined, t192959, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t192960 = (num(get(K3_81701, NM(502), SITE(122006))) * num(v_81700)); (t192960 - (num(k_81703) * 0.85)); })))))});
}
// h4 97616
Value f13527(double n4_82381, Value s2_82375) { Globals& G = *now_; 
return ({ const Value t194421[] = {s2_82375, Value(n4_82381)}; call(G.hash_268, undefined, t194421, uint32_t(2)); });
}
// plantain 97654
Value w13549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194459[] = {Value(5.0), G.banana_3068}; call(G.set6_3053, undefined, t194459, uint32_t(2)); });
}
// nightgrill 98408
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82915 = c[0]; Value q2_82916 = c[1]; Value T6_82917 = c[2]; 
Value P15_82918 = ({ const Value t195624[] = {K2_82915, q2_82916, T6_82917}; call(G.straight3_3097, undefined, t195624, uint32_t(3)); });
(void)({ const Value t195625[] = {K2_82915, P15_82918, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3093, undefined, t195625, uint32_t(6)); });
(void)({ const Value t195626[] = {K2_82915, P15_82918, Value(0.0), ({ const Value t195627 = T6_82917; ({ const Value t195628[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t195627, NM(204), SITE(123490), t195628, uint32_t(1)); }); })}; call(G.parasol_3108, undefined, t195626, uint32_t(4)); });
(void)({ const Value t195629 = P15_82918; ({ const Value t195630[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t195631 = T6_82917; ({ const Value t195632[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t195631, NM(204), SITE(123491), t195632, uint32_t(1)); }); })}; invoke(t195629, NM(476), SITE(123492), t195630, uint32_t(5)); }); });
(void)({ const Value t195633 = P15_82918; ({ const Value t195634[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_82917, NM(190), SITE(123493)), Value(1.4)}; invoke(t195633, NM(210), SITE(123494), t195634, uint32_t(3)); }); });
(void)({ const Value t195635 = P15_82918; ({ const Value t195636[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t195637 = K2_82915; ({ const Value t195638[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t195637, NM(555), SITE(123495), t195638, uint32_t(2)); }); }), Value(false)}; invoke(t195635, NM(476), SITE(123496), t195636, uint32_t(6)); }); });
(void)({ const Value t195639[] = {K2_82915, ({ const Value t195640 = P15_82918; ({ const Value t195641[] = {Value(0.0)}; invoke(t195640, NM(477), SITE(123497), t195641, uint32_t(1)); }); }), ({ const Value t195642 = P15_82918; ({ const Value t195643[] = {Value(1.0)}; invoke(t195642, NM(560), SITE(123498), t195643, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82918, NM(302), SITE(123499))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2826, undefined, t195639, uint32_t(6)); });
{ double e_82919 = 0.0;
for (; (e_82919 < 5.0); (e_82919 = (e_82919 + 1.0))) {
(void)({ const Value t195645 = P15_82918; ({ const Value t195646[] = {Value(((-0.7) + (e_82919 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t195647 = T6_82917; ({ const Value t195648[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t195647, NM(204), SITE(123500), t195648, uint32_t(1)); }); }), Value(false)}; invoke(t195645, NM(476), SITE(123501), t195646, uint32_t(6)); }); });
} }
(void)({ const Value t195649 = K2_82915; ({ const Value t195650[] = {Value((num(get(q2_82916, NM(103), SITE(123502))) - 1.3)), get(q2_82916, NM(493), SITE(123503)), ({ Obj* t195651 = object(2); copyInto(t195651, ({ const Value t195652 = K2_82915; ({ const Value t195653[] = {get(q2_82916, NM(495), SITE(123504))}; invoke(t195652, NM(631), SITE(123505), t195653, uint32_t(1)); }); })); t195651->put(NM(361), TX(1076)); Value{t195651}; })}; invoke(t195649, NM(505), SITE(123506), t195650, uint32_t(3)); }); });
{ double j_82920 = 0.0;
for (; (j_82920 < 3.0); (j_82920 = (j_82920 + 1.0))) {
(void)({ const Value t195655 = K2_82915; ({ const Value t195656[] = {({ Value t195657 = add(get(q2_82916, NM(103), SITE(123507)), Value(1.5)); add(t195657, Value((j_82920 * 0.8))); }), ({ Value t195658 = get(q2_82916, NM(493), SITE(123508)); add(t195658, Value((0.2 * j_82920))); }), ({ Obj* t195659 = object(3); copyInto(t195659, ({ const Value t195660 = K2_82915; ({ const Value t195661[] = {add(({ Value t195662 = get(q2_82916, NM(495), SITE(123509)); add(t195662, Value(j_82920)); }), Value(2.0))}; invoke(t195660, NM(631), SITE(123510), t195661, uint32_t(1)); }); })); t195659->put(NM(370), Value((-1.0))); t195659->put(NM(84), (truthy(j_82920) ? ({ 0.0; undefined; }) : TX(1074))); Value{t195659}; })}; invoke(t195655, NM(505), SITE(123511), t195656, uint32_t(3)); }); });
} }
{
(void)({ const Value t195663 = P15_82918; ({ const Value t195664[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_82917, NM(190), SITE(123512)), Value(0.6)}; invoke(t195663, NM(210), SITE(123513), t195664, uint32_t(3)); }); });
{ double e_82921 = 0.0;
for (; (e_82921 < 4.0); (e_82921 = (e_82921 + 1.0))) {
(void)({ const Value t195666 = P15_82918; ({ const Value t195667[] = {Value(((-0.9) + (e_82921 * 0.6))), Value(2.2), Value(0.07), ({ const Value t195668 = K2_82915; ({ const Value t195669[] = {({ const Value t195670 = K2_82915; ({ const Value t195671[] = {({ const Value t195672 = get(K2_82915, NM(207), SITE(123514)); ({ const Value t195673[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t195672, NM(193), SITE(123515), t195673, uint32_t(1)); }); }), G.WARM13_3086, ({ const Value t195674[] = {K2_82915, get(q2_82916, NM(495), SITE(123516))}; call(G.lamp4_3081, undefined, t195674, uint32_t(2)); })}; invoke(t195670, NM(556), SITE(123517), t195671, uint32_t(3)); }); })}; invoke(t195668, NM(555), SITE(123518), t195669, uint32_t(1)); }); })}; invoke(t195666, NM(349), SITE(123519), t195667, uint32_t(4)); }); });
} }
}
return undefined;
}
// top3 99092
double f13743(double a2_83376, double h4_83368, Value i_83359) { Globals& G = *now_; 
return ((h4_83368 * (1.0 - (0.28 * Jpow(std::fabs(a2_83376), 1.6)))) + (6.0 * num(({ const Value t197097[] = {get(i_83359, NM(492), SITE(124533)), Value(3.0), Value((a2_83376 * 5.0))}; call(G.noise_269, undefined, t197097, uint32_t(3)); }))));
}
// buyers 100004
Value w13809(const Call& c) { (void)c;     Value S44_83689 = c[0]; Value l_83690 = c[1]; 
return ({ const Value t197972 = S44_83689; ({ const Value t197973[] = {Value(function(w13810, "", 0, {l_83690, S44_83689}, 2))}; invoke(t197972, NM(233), SITE(125068), t197973, uint32_t(1)); }); });
}
// turned 100635
Value w13900(const Call& c) { (void)c;     Value l_83999 = c[0]; 
double a2_84000 = 0.0;
{ double i_84001 = 0.0;
for (; ({ double t198873 = i_84001; less(Value(t198873), lengthOf(l_83999, SITE(125607)), 0); }); (i_84001 = (i_84001 + 1.0))) {
{
Value p_84002 = element(l_83999, i_84001); Value q2_84003 = element(l_83999, ({ double t198874 = (i_84001 + 1.0); Jmod(t198874, num(lengthOf(l_83999, SITE(125608)))); }));
(void)(a2_84000 = ({ double t198878 = a2_84000; (t198878 + ({ double t198877 = ({ Value t198875 = element(p_84002, 0.0); (num(t198875) * num(element(q2_84003, 1.0))); }); (t198877 - ({ Value t198876 = element(q2_84003, 0.0); (num(t198876) * num(element(p_84002, 1.0))); })); })); }));
}
} }
return ((a2_84000 < 0.0) ? ({ const Value t198880 = ({ const Value t198879 = l_83999; invoke(t198879, NM(74), SITE(125609), nullptr, uint32_t(0)); }); invoke(t198880, NM(59), SITE(125610), nullptr, uint32_t(0)); }) : l_83999);
}
// plant4 101578
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84295 = c[0]; Value P15_84296 = c[1]; Value a2_84297 = c[2]; Value h4_84298 = c[3]; Value s2_84299 = c[4]; Value q2_84300 = c[5]; 
const Value t199347 = K2_84295; needObject(t199347); Value c2_84301 = get(t199347, NM(186), SITE(125785)); Value G22_84302 = ({ const Value t199348[] = {s2_84299}; call(G.palm4_3189, undefined, t199348, uint32_t(1)); });
(void)({ const Value t199355 = ({ const Value t199349 = K2_84295; ({ const Value t199350[] = {({ const Value t199351 = K2_84295; ({ const Value t199352[] = {({ const Value t199353 = get(K2_84295, NM(207), SITE(125786)); ({ const Value t199354[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t199353, NM(193), SITE(125787), t199354, uint32_t(1)); }); }), get(get(K2_84295, NM(207), SITE(125788)), NM(104), SITE(125789)), Value((0.35 * num(get(get(K2_84295, NM(207), SITE(125790)), NM(65), SITE(125791)))))}; invoke(t199351, NM(556), SITE(125792), t199352, uint32_t(3)); }); })}; invoke(t199349, NM(555), SITE(125793), t199350, uint32_t(1)); }); }); set(c2_84301, NM(27), t199355, SITE(125794)); t199355; });
(void)f13964(listed({get(G22_84302, NM(52), SITE(125795))}), c2_84301, P15_84296, a2_84297, h4_84298);
(void)({ const Value t199356 = q2_84300; set(c2_84301, NM(27), t199356, SITE(125796)); t199356; });
(void)f13964(({ const Value t199357 = get(G22_84302, NM(51), SITE(125797)); ({ const Value t199358[] = {Value(function(w13965, "", 1, {G22_84302}, 2))}; invoke(t199357, NM(70), SITE(125798), t199358, uint32_t(1)); }); }), c2_84301, P15_84296, a2_84297, h4_84298);
return undefined;
}
// rise 101661
double f13974(double u_84385, double H7_84362, double side8_84372, Value i_84354) { Globals& G = *now_; 
return ({ double t199578 = (H7_84362 * Jpow(num(({ const Value t199576[] = {Value((1.0 - std::fabs(u_84385))), Value(0.0), Value((((u_84385 * side8_84372) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t199576, uint32_t(3)); })), 1.5)); (t199578 * (1.0 + (0.1 * num(({ const Value t199577[] = {get(i_84354, NM(492), SITE(125927)), Value(3.0), Value((u_84385 * 4.0))}; call(G.noise_269, undefined, t199577, uint32_t(3)); }))))); });
}
// function 102351
Value w14020(const Call& c) { (void)c;   const Value h4_84866 = c.fn->held_()[0];  Value e_84869 = c[0]; 
return ({ const Value t201110[] = {({ const Value t201111 = h4_84866; ({ const Value t201112[] = {e_84869, add(e_84869, Value(2.0))}; invoke(t201111, NM(74), SITE(126905), t201112, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(126904)), undefined, t201110, uint32_t(2)); });
}
// whales 105630
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86425 = c[0]; Value i_86426 = c[1]; Value T6_86427 = c[2]; 
const Value t205427 = K2_86425; needObject(t205427); Value c2_86428 = get(t205427, NM(186), SITE(129629)); Value L5_86429 = get(t205427, NM(207), SITE(129630)); const Value t205428 = T6_86427; needObject(t205428); Value r4_86430 = get(t205428, NM(61), SITE(129631));
{ double j_86431 = 0.0;
for (; (j_86431 < 2.0); (j_86431 = (j_86431 + 1.0))) {
{
double u_86432 = Jmod(num(({ Value t205432 = ({ double t205431 = (num(get(K2_86425, NM(502), SITE(129632))) / 17.0); add(Value(t205431), ({ const Value t205430[] = {Value(j_86431)}; call(r4_86430, undefined, t205430, uint32_t(1)); })); }); add(t205432, Value((j_86431 * 0.4))); })), 1.0); Value x_86433 = ({ const Value t205433 = K2_86425; ({ const Value t205434[] = {Value((num(({ Value t205435 = get(i_86426, NM(103), SITE(129633)); add(t205435, Value((j_86431 * 60.0))); })) - 30.0)), get(i_86426, NM(493), SITE(129634))}; invoke(t205433, NM(592), SITE(129635), t205434, uint32_t(2)); }); }); Value y_86434 = ({ const Value t205436 = K2_86425; ({ const Value t205437[] = {Value(0.0), get(i_86426, NM(493), SITE(129636))}; invoke(t205436, NM(593), SITE(129637), t205437, uint32_t(2)); }); }); Value m3_86435 = get(T6_86427, NM(302), SITE(129638)); double a2_86436 = std::sin((Jmin(1.0, (u_86432 * 1.6)) * M_PI));
if ((a2_86436 <= 0.02)) {
continue;
}
Value P15_86437 = ({ const Value t205438[] = {K2_86425, x_86433, y_86434, m3_86435, get(T6_86427, NM(49), SITE(129639)), Value((truthy(j_86431) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205438, uint32_t(6)); }); Value q2_86438 = ({ const Value t205439 = T6_86427; ({ const Value t205440[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t205439, NM(559), SITE(129640), t205440, uint32_t(1)); }); });
(void)({ const Value t205441 = c2_86428; invoke(t205441, NM(35), SITE(129641), nullptr, uint32_t(0)); });
(void)({ const Value t205442 = c2_86428; invoke(t205442, NM(119), SITE(129642), nullptr, uint32_t(0)); });
(void)({ const Value t205443 = c2_86428; ({ const Value t205444[] = {Value((num(x_86433) - (14.0 * num(m3_86435)))), Value((num(y_86434) - (20.0 * num(m3_86435)))), Value((28.0 * num(m3_86435))), Value((20.0 * num(m3_86435)))}; invoke(t205443, NM(120), SITE(129643), t205444, uint32_t(4)); }); });
(void)({ const Value t205445 = c2_86428; invoke(t205445, NM(121), SITE(129644), nullptr, uint32_t(0)); });
if ((u_86432 < 0.36)) {
(void)({ const Value t205446 = P15_86437; ({ const Value t205447[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86436)), Value(0.0), Value((2.4 * a2_86436))}), listed({Value(5.0), Value((2.2 * a2_86436)), Value(7.0), Value((-0.4))})}), q2_86438}; invoke(t205446, NM(747), SITE(129645), t205447, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205448 = P15_86437; ({ const Value t205449[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86436)), Value((-0.3)), Value((3.2 * a2_86436))}), listed({Value((-2.0)), Value((4.0 * a2_86436)), Value((-3.2)), Value((4.6 * a2_86436))}), listed({Value((-1.4)), Value((5.0 * a2_86436)), Value(0.0), Value((3.9 * a2_86436))}), listed({Value(1.4), Value((5.0 * a2_86436)), Value(3.2), Value((4.6 * a2_86436))}), listed({Value(2.0), Value((4.0 * a2_86436)), Value(0.3), Value((3.2 * a2_86436))}), listed({Value(0.5), Value((2.0 * a2_86436)), Value(0.7), Value((-0.4))})}), q2_86438}; invoke(t205448, NM(747), SITE(129646), t205449, uint32_t(2)); }); });
}
}
(void)({ const Value t205450 = c2_86428; invoke(t205450, NM(40), SITE(129647), nullptr, uint32_t(0)); });
if ((u_86432 < 0.3)) {
{ double e_86439 = 0.0;
for (; (e_86439 < 5.0); (e_86439 = (e_86439 + 1.0))) {
(void)({ Value t205454 = add(x_86433, Value((((e_86439 - 2.0) * 0.5) * num(m3_86435)))); double t205455 = (num(y_86434) - ((2.4 + (((5.4 * u_86432) / 0.3) * (0.6 + (0.1 * e_86439)))) * num(m3_86435))); double t205456 = ((0.7 + (3.0 * u_86432)) * num(m3_86435)); Value t205457 = ({ const Value t205452 = K2_86425; ({ const Value t205453[] = {get(L5_86429, NM(579), SITE(129648)), G.WHITE16_3285, Value(0.6)}; invoke(t205452, NM(556), SITE(129649), t205453, uint32_t(3)); }); }); f425(c2_86428, t205454, Value(t205455), t205456, t205457, Value((0.6 * (1.0 - (u_86432 / 0.3)))), Value(e_86439)); });
} }
}
(void)({ const Value t205458 = P15_86437; ({ const Value t205459[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t205460 = K2_86425; ({ const Value t205461[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86429, NM(576), SITE(129650)))) + 0.1))}; invoke(t205460, NM(555), SITE(129651), t205461, uint32_t(2)); }); }), Value(1.0)}; invoke(t205458, NM(210), SITE(129652), t205459, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 108939
Value w14500(const Call& c) { (void)c;     Value r4_87601 = c[0]; 
return (less(r4_87601, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87601, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// function 109153
Value w14510(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_87620 = c.fn->held_()[0];  Value K2_87621 = c[0]; Value i_87622 = c[1]; Value T6_87623 = c[2]; 
if ((({ Value t208483 = ({ const Value t208477 = get(K2_87621, NM(104), SITE(131377)); ({ const Value t208478[] = {Value((num(get(i_87622, NM(103), SITE(131378))) - 14.0)), get(i_87622, NM(493), SITE(131379))}; invoke(t208477, NM(81), SITE(131380), t208478, uint32_t(2)); }); }); Value t208484 = ({ const Value t208479 = get(K2_87621, NM(104), SITE(131381)); ({ const Value t208480[] = {get(i_87622, NM(103), SITE(131382)), get(i_87622, NM(493), SITE(131383))}; invoke(t208479, NM(81), SITE(131384), t208480, uint32_t(2)); }); }); Jmin(Jmin(num(t208483), num(t208484)), num(({ const Value t208481 = get(K2_87621, NM(104), SITE(131385)); ({ const Value t208482[] = {add(get(i_87622, NM(103), SITE(131386)), Value(14.0)), get(i_87622, NM(493), SITE(131387))}; invoke(t208481, NM(81), SITE(131388), t208482, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t208485 = f3_87620; ({ const Value t208486[] = {get(G.asia_3407, NM(1477), SITE(131389)), K2_87621, i_87622, T6_87623}; invoke(t208485, NM(516), SITE(131390), t208486, uint32_t(4)); }); });
}
return undefined;
}
// swimmer 110598
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88394 = c[0]; Value X_88395 = c[1]; Value z_88396 = c[2]; Value seed2_88397 = c[3]; 
double m3_88398 = ({ Value t210834 = get(K2_88394, NM(116), SITE(132740)); (num(t210834) / num(add(z_88396, get(K2_88394, NM(587), SITE(132741))))); }); Value x_88399 = ({ const Value t210835 = K2_88394; ({ const Value t210836[] = {X_88395, z_88396}; invoke(t210835, NM(592), SITE(132742), t210836, uint32_t(2)); }); }); Value y_88400 = ({ const Value t210837 = K2_88394; ({ const Value t210838[] = {Value(0.0), z_88396}; invoke(t210837, NM(593), SITE(132743), t210838, uint32_t(2)); }); });
(void)({ Value t210846 = get(K2_88394, NM(186), SITE(132750)); ({ const Value t210845 = ({ const Value t210839 = K2_88394; ({ const Value t210840[] = {({ const Value t210841 = K2_88394; ({ const Value t210842[] = {({ const Value t210843 = get(K2_88394, NM(207), SITE(132744)); ({ const Value t210844[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t210843, NM(193), SITE(132745), t210844, uint32_t(1)); }); }), get(get(K2_88394, NM(207), SITE(132746)), NM(104), SITE(132747)), Value(0.25)}; invoke(t210841, NM(556), SITE(132748), t210842, uint32_t(3)); }); })}; invoke(t210839, NM(555), SITE(132749), t210840, uint32_t(1)); }); }); set(t210846, NM(27), t210845, SITE(132751)); t210845; }); });
(void)({ const Value t210847 = get(K2_88394, NM(186), SITE(132752)); invoke(t210847, NM(119), SITE(132753), nullptr, uint32_t(0)); });
(void)({ const Value t210848 = get(K2_88394, NM(186), SITE(132754)); ({ const Value t210849[] = {x_88399, Value((num(y_88400) - (0.2 * m3_88398))), Value(Jmax(1.0, (0.17 * m3_88398))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210848, NM(275), SITE(132755), t210849, uint32_t(5)); }); });
(void)({ const Value t210850 = get(K2_88394, NM(186), SITE(132756)); invoke(t210850, NM(204), SITE(132757), nullptr, uint32_t(0)); });
(void)({ Value t210854 = get(K2_88394, NM(186), SITE(132761)); ({ const Value t210853 = ({ const Value t210851 = K2_88394; ({ const Value t210852[] = {G.WHITE17_3410, Value((0.3 + (0.3 * num(get(get(K2_88394, NM(207), SITE(132758)), NM(576), SITE(132759))))))}; invoke(t210851, NM(555), SITE(132760), t210852, uint32_t(2)); }); }); set(t210854, NM(27), t210853, SITE(132762)); t210853; }); });
(void)({ const Value t210855 = get(K2_88394, NM(186), SITE(132763)); ({ const Value t210856[] = {Value((num(x_88399) - (0.5 * m3_88398))), y_88400, Value(m3_88398), Value(1.0)}; invoke(t210855, NM(46), SITE(132764), t210856, uint32_t(4)); }); });
(void)({ seed2_88397; undefined; });
return undefined;
}
// rows_ 112206
Value w14736(const Call& c) { (void)c;     Value P15_89086 = c[0]; Value a2_89087 = c[1]; Value b_89088 = c[2]; Value n3_89089 = c[3]; Value y02_89090 = c[4]; Value y12_89091 = c[5]; 
return ({ const Value t212635 = global(NM(122), SITE(133929)); ({ const Value t212636[] = {made(SHAPE(6), {add(n3_89089, Value(1.0))}), Value(function(w14737, "", 2, {a2_89087, b_89088, n3_89089, y02_89090, y12_89091}, 2))}; invoke(t212635, NM(123), SITE(133930), t212636, uint32_t(2)); }); });
}
// megayacht 112242
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89110 = c[0]; Value i_89111 = c[1]; Value T6_89112 = c[2]; 
Value P15_89113 = ({ const Value t212707[] = {K2_89110, i_89111, T6_89112}; call(G.float_3423, undefined, t212707, uint32_t(3)); }); const Value t212708 = T6_89112; needObject(t212708); Value mat5_89114 = get(t212708, NM(559), SITE(133961)); Value r4_89115 = get(t212708, NM(61), SITE(133962)); Value q2_89116 = ({ const Value t212709[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89114, undefined, t212709, uint32_t(1)); }); Value g_89117 = ({ const Value t212710 = K2_89110; ({ const Value t212711[] = {({ const Value t212712 = K2_89110; ({ const Value t212713[] = {({ const Value t212714 = get(K2_89110, NM(207), SITE(133963)); ({ const Value t212715[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t212714, NM(193), SITE(133964), t212715, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(({ const Value t212716 = get(K2_89110, NM(207), SITE(133965)); ({ const Value t212717[] = {Value(0.4), Value(0.5)}; invoke(t212716, NM(154), SITE(133966), t212717, uint32_t(2)); }); }))))}; invoke(t212712, NM(556), SITE(133967), t212713, uint32_t(3)); }); })}; invoke(t212710, NM(555), SITE(133968), t212711, uint32_t(1)); }); }); Value hull6_89118 = ((Jmod(num(get(i_89111, NM(492), SITE(133969))), 3.0) == 1.0) ? ({ const Value t212718[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89114, undefined, t212718, uint32_t(1)); }) : q2_89116); double k_89119 = (less(({ const Value t212719[] = {Value(1.0)}; call(r4_89115, undefined, t212719, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89120 = ({ const Value t212720[] = {K2_89110, ({ const Value t212721 = P15_89113; ({ const Value t212722[] = {Value(0.0)}; invoke(t212721, NM(477), SITE(133970), t212722, uint32_t(1)); }); }), ({ const Value t212723 = P15_89113; ({ const Value t212724[] = {Value(0.0)}; invoke(t212723, NM(560), SITE(133971), t212724, uint32_t(1)); }); }), Value((num(get(P15_89113, NM(302), SITE(133972))) * k_89119)), get(P15_89113, NM(190), SITE(133973)), Value((less(({ const Value t212725[] = {Value(2.0)}; call(r4_89115, undefined, t212725, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212720, uint32_t(6)); });
if (less(get(get(K2_89110, NM(207), SITE(133974)), NM(65), SITE(133975)), Value(0.02), 1)) {
(void)({ const Value t212726[] = {K2_89110, ({ const Value t212727 = Q6_89120; ({ const Value t212728[] = {Value(0.0)}; invoke(t212727, NM(477), SITE(133976), t212728, uint32_t(1)); }); }), ({ const Value t212729 = Q6_89120; ({ const Value t212730[] = {Value(0.0)}; invoke(t212729, NM(560), SITE(133977), t212730, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89120, NM(302), SITE(133978))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89110, NM(207), SITE(133979)), NM(65), SITE(133980)))))}; call(G.glow3_3175, undefined, t212726, uint32_t(6)); });
}
(void)({ const Value t212731 = Q6_89120; ({ const Value t212732[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89118}; invoke(t212731, NM(747), SITE(133981), t212732, uint32_t(2)); }); });
(void)({ const Value t212733 = Q6_89120; ({ const Value t212734[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89116}; invoke(t212733, NM(476), SITE(133982), t212734, uint32_t(5)); }); });
(void)({ const Value t212735 = Q6_89120; ({ const Value t212736[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89116}; invoke(t212735, NM(562), SITE(133983), t212736, uint32_t(2)); }); });
(void)({ const Value t212737 = Q6_89120; ({ const Value t212738[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89116}; invoke(t212737, NM(562), SITE(133984), t212738, uint32_t(2)); }); });
(void)({ const Value t212739 = Q6_89120; ({ const Value t212740[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89116}; invoke(t212739, NM(562), SITE(133985), t212740, uint32_t(2)); }); });
for (Walk t212741(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t212741.next();) { const Value t212742 = listOf(t212741.now()); Value a2_89121 = element(t212742, 0.0); Value b_89122 = element(t212742, 1.0); Value w_89123 = element(t212742, 2.0);
(void)({ const Value t212743 = Q6_89120; ({ const Value t212744[] = {listed({listed({a2_89121, b_89122}), listed({a2_89121, add(b_89122, Value(1.2))}), listed({Value((num(add(a2_89121, w_89123)) - 1.0)), add(b_89122, Value(1.2))}), listed({add(add(a2_89121, w_89123), Value(1.0)), b_89122})}), g_89117, Value(false)}; invoke(t212743, NM(562), SITE(133986), t212744, uint32_t(3)); }); });
}
(void)({ const Value t212745 = Q6_89120; ({ const Value t212746[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89116}; invoke(t212745, NM(562), SITE(133987), t212746, uint32_t(2)); }); });
(void)({ const Value t212747 = Q6_89120; ({ const Value t212748[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t212749[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89114, undefined, t212749, uint32_t(1)); }), Value(1.2)}; invoke(t212747, NM(210), SITE(133988), t212748, uint32_t(3)); }); });
(void)({ const Value t212750 = Q6_89120; ({ const Value t212751[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89116}; invoke(t212750, NM(349), SITE(133989), t212751, uint32_t(4)); }); });
(void)({ const Value t212752 = Q6_89120; ({ const Value t212753[] = {({ Arr* t212754 = array(3); t212754->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t212754, ({ const Value t212755[] = {Q6_89120, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3524, undefined, t212755, uint32_t(6)); })); t212754->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t212754}; }), ({ const Value t212756[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89114, undefined, t212756, uint32_t(1)); }), Value(0.9)}; invoke(t212752, NM(210), SITE(133990), t212753, uint32_t(3)); }); });
{ double e_89124 = 0.0;
for (; (e_89124 < 3.0); (e_89124 = (e_89124 + 1.0))) {
(void)({ const Value t212758[] = {K2_89110, Q6_89120, Value(((-28.0) + (e_89124 * 2.4))), Value(4.7), ({ const Value t212759[] = {({ Value t212761 = G.SHADE_3417; element(t212761, Jmod(num(({ double t212760 = e_89124; add(Value(t212760), get(i_89111, NM(492), SITE(133991))); })), 6.0)); })}; call(mat5_89114, undefined, t212759, uint32_t(1)); }), ({ const Value t212762[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89114, undefined, t212762, uint32_t(1)); }), Value(double(i32(e_89124) & i32(1.0)))}; call(G.body_3494, undefined, t212758, uint32_t(7)); });
} }
(void)({ const Value t212763[] = {K2_89110, Q6_89120, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212763, uint32_t(4)); });
return undefined;
}
// function 112563
Value w14767(const Call& c) { (void)c;     Value __89326 = c[0]; Value e_89327 = c[1]; 
return listed({Value(((-36.0) + (num(e_89327) * 9.0))), Value(3.6)});
}
// function 112618
Value w14773(const Call& c) { (void)c;     Value x_89368 = c[0]; 
return listed({listed({x_89368, Value(1.6)}), listed({x_89368, Value(4.6)})});
}
// free 113785
Value w14893(const Call& c) { (void)c;     Value K2_90178 = c[0]; Value X_90179 = c[1]; Value w_90180 = c[2]; 
return ({ const Value t216119 = ({ const Value t216115 = K2_90178; ({ const Value t216116[] = {X_90179, w_90180}; invoke(t216115, NM(598), SITE(135797), t216116, uint32_t(2)); }); }); !truthy(t216119) ? t216119 : Value(!truthy(({ const Value t216117 = get(K2_90178, NM(450), SITE(135798)); ({ const Value t216118[] = {Value(function(w14894, "", 1, {X_90179, w_90180}, 2))}; invoke(t216117, NM(73), SITE(135799), t216118, uint32_t(1)); }); }))); });
}
// function 114308
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_90337 = c[0]; 
return ({ const Value t216444 = ({ const Value t216443[] = {e_90337}; call(G.fair3_3561, undefined, t216443, uint32_t(1)); }); !truthy(t216444) ? t216444 : Value((less(get(e_90337, NM(614), SITE(135993)), Value(290.0), 1) || less(get(e_90337, NM(614), SITE(135994)), Value(150.0), 0))); });
}
// css4 115889
Value w15084(const Call& c) { (void)c;     Value q2_90877 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_90877, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90877, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_90877, 2.0))) | i32(0.0))), TX(22)});
}
// function 116750
Value w15186(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];   

return made(SHAPE(2172), {h4_91333, add(TX(975), get(h4_91333, NM(492), SITE(137130))), get(h4_91333, NM(492), SITE(137131)), get(h4_91333, NM(83), SITE(137132)), Value(true), f15187(0.0, h4_91333), f15187(1.0, h4_91333), Value(function(w15189, "ground", 1, {w_91332, h4_91333}, 2)), Value(function(w15190, "roof", 2, {h4_91333, w_91332}, 2)), Value(function(w15191, "top", 1, {h4_91333}, 2)), Value(function(w15192, "may", 2, {h4_91333, w_91332}, 2))});
}
// ground 116756
Value w15198(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91343 = c.fn->held_()[0]; const Value d_91344 = c.fn->held_()[1];  Value X_91349 = c[0]; 
return Value((num(({ const Value t218433 = w_91343; ({ const Value t218434[] = {({ const Value t218435[] = {X_91349, get(d_91344, NM(103), SITE(137150)), get(d_91344, NM(101), SITE(137151))}; call(G.clamp4_264, undefined, t218435, uint32_t(3)); })}; invoke(t218433, NM(42), SITE(137152), t218434, uint32_t(1)); }); })) - 0.35));
}
// look 117431
Value w15216(const Call& c) { (void)c;     Value id_91408 = c[0]; 
return (truthy(Jmod(num(id_91408), 9.0)) ? f3439(id_91408) : ({ Obj* t218578 = object(6); copyInto(t218578, f3439(id_91408)); t218578->put(NM(152), Value(1.0)); t218578->put(NM(890), TX(1777)); t218578->put(NM(297), Value(4.0)); t218578->put(NM(469), TX(12896)); t218578->put(NM(508), Value(0.0)); Value{t218578}; }));
}
// resting2 120460
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value world_92145 = c[0]; Value i_92146 = c[1]; 
Value o_92147 = ({ const Value t220542[] = {world_92145, get(i_92146, NM(103), SITE(138365))}; call(G.roofOver_3609, undefined, t220542, uint32_t(2)); });
return (equal(o_92147, TX(273)) ? G.GLASS8_3823 : (equal(o_92147, TX(1966)) ? G.ROCK2_3822 : G.OPEN5_3821));
}
// fl 123311
Value f15583(double q2_93279, double n3_93277) { Globals& G = *now_; 
return made(SHAPE(2206), {Value((5.0 + double(i32((num(({ const Value t222778[] = {Value(n3_93277), Value(q2_93279)}; call(G.hash_268, undefined, t222778, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 123343
Value w15592(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222806[] = {K2_93296, P15_93297, Value((num(G22_93300) * 0.5)), Value((num(G22_93300) * 0.5)), Value((n3_93303 + 1.0)), X_93301}; call(G.townhouse2_3989, undefined, t222806, uint32_t(6)); });
}
// function 125533
Value w15695(const Call& c) { (void)c;   const double w_94025 = num(c.fn->held_()[0]);  Value __94028 = c[0]; Value e_94029 = c[1]; 
return listed({listed({Value((((-w_94025) / 2.0) + ((num(e_94029) * w_94025) / 5.0))), Value(0.4)}), listed({Value((((-w_94025) / 2.0) + ((num(e_94029) * w_94025) / 5.0))), Value(3.8)})});
}
// stagehall 125547
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94032 = c[0]; Value i_94033 = c[1]; Value T6_94034 = c[2]; 
Value P15_94035 = ({ const Value t224783[] = {K2_94032, T6_94034}; call(G.at10_4012, undefined, t224783, uint32_t(2)); }); Value q2_94036 = ({ const Value t224784[] = {K2_94032}; call(G.near6_3171, undefined, t224784, uint32_t(1)); }); Value wood5_94037 = ({ const Value t224785[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94036, undefined, t224785, uint32_t(1)); }); Value l_94038 = Value(array());
(void)({ const Value t224786[] = {K2_94032, P15_94035, ({ const Value t224787 = global(NM(122), SITE(140606)); ({ const Value t224788[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15698, "", 2, {T6_94034}, 2))}; invoke(t224787, NM(123), SITE(140607), t224788, uint32_t(2)); }); }), get(i_94033, NM(492), SITE(140608))}; call(G.trees_4017, undefined, t224786, uint32_t(4)); });
(void)({ const Value t224789 = P15_94035; ({ const Value t224790[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t224791[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94036, undefined, t224791, uint32_t(1)); })}; invoke(t224789, NM(476), SITE(140609), t224790, uint32_t(5)); }); });
{ double e_94041 = 0.0;
for (; (e_94041 <= 9.0); (e_94041 = (e_94041 + 1.0))) {
(void)({ const Value t224793 = l_94038; ({ const Value t224794[] = {listed({listed({Value(((-18.0) + (e_94041 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94041 * 4.0))), Value(13.0)})})}; invoke(t224793, NM(2), SITE(140610), t224794, uint32_t(1)); }); });
} }
for (Walk t224795(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t224795.next();) { Value y_94042 = t224795.now();
(void)({ const Value t224796 = l_94038; ({ const Value t224797[] = {listed({listed({Value((-18.0)), y_94042}), listed({Value(18.0), y_94042})})}; invoke(t224796, NM(2), SITE(140611), t224797, uint32_t(1)); }); });
}
(void)({ const Value t224798 = P15_94035; ({ const Value t224799[] = {l_94038, wood5_94037, Value(Jmax(1.3, (0.6 * num(get(P15_94035, NM(302), SITE(140612))))))}; invoke(t224798, NM(210), SITE(140613), t224799, uint32_t(3)); }); });
(void)({ const Value t224800 = P15_94035; ({ const Value t224801[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94037}; invoke(t224800, NM(476), SITE(140614), t224801, uint32_t(5)); }); });
(void)({ const Value t224802 = P15_94035; ({ const Value t224803[] = {({ Arr* t224804 = array(2); t224804->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t224804, ({ const Value t224805 = global(NM(122), SITE(140615)); ({ const Value t224806[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15699, "", 2, {}, 2))}; invoke(t224805, NM(123), SITE(140616), t224806, uint32_t(2)); }); })); Value{t224804}; }), wood5_94037, Value(1.2)}; invoke(t224802, NM(210), SITE(140617), t224803, uint32_t(3)); }); });
(void)({ const Value t224807 = get(K2_94032, NM(186), SITE(140618)); invoke(t224807, NM(35), SITE(140619), nullptr, uint32_t(0)); });
(void)({ const Value t224808 = get(K2_94032, NM(186), SITE(140620)); ({ const Value t224809[] = {Value(0.0), Value(((-13.4) * num(get(P15_94035, NM(302), SITE(140621)))))}; invoke(t224808, NM(187), SITE(140622), t224809, uint32_t(2)); }); });
(void)f3916(K2_94032, P15_94035, 0.0, 27.0, made(SHAPE(2221), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t224810 = get(K2_94032, NM(186), SITE(140623)); invoke(t224810, NM(40), SITE(140624), nullptr, uint32_t(0)); });
if (less(({ const Value t224811[] = {K2_94032}; call(G.eve3_3904, undefined, t224811, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224812[] = {K2_94032, P15_94035, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t224812, uint32_t(8)); });
}
if (less(get(get(K2_94032, NM(207), SITE(140625)), NM(576), SITE(140626)), Value(0.3), 1)) {
{ double e_94045 = 0.0;
for (; (e_94045 < 8.0); (e_94045 = (e_94045 + 1.0))) {
(void)({ const Value t224814 = P15_94035; ({ const Value t224815[] = {listed({listed({listed({({ double t224818 = ((-16.0) + (e_94045 * 4.4)); add(Value(t224818), ({ const Value t224816 = T6_94034; ({ const Value t224817[] = {Value(e_94045)}; invoke(t224816, NM(61), SITE(140627), t224817, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t224821 = ((-16.0) + (e_94045 * 4.4)); add(Value(t224821), ({ const Value t224819 = T6_94034; ({ const Value t224820[] = {Value(e_94045)}; invoke(t224819, NM(61), SITE(140628), t224820, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t224822[] = {({ Value t224823 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t224823, Jmod(e_94045, 3.0)); })}; call(q2_94036, undefined, t224822, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94035, NM(302), SITE(140629))))))}; invoke(t224814, NM(210), SITE(140630), t224815, uint32_t(3)); }); });
} }
}
return undefined;
}
// crows 126406
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94551 = c[0]; Value q2_94552 = c[1]; Value T6_94553 = c[2]; 
Value P15_94554 = ({ const Value t226166[] = {K2_94551, T6_94553}; call(G.at11_4051, undefined, t226166, uint32_t(2)); }); double n3_94555 = (3.0 + double(i32((num(({ const Value t226167 = T6_94553; ({ const Value t226168[] = {Value(1.0)}; invoke(t226167, NM(61), SITE(141345), t226168, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94556 = ({ const Value t226170 = ({ const Value t226169[] = {K2_94551}; call(G.near6_3171, undefined, t226169, uint32_t(1)); }); ({ const Value t226171[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226170, undefined, t226171, uint32_t(1)); }); });
{ double e_94557 = 0.0;
for (; (e_94557 < n3_94555); (e_94557 = (e_94557 + 1.0))) {
{
Value u_94558 = ({ double t226174 = (num(get(K2_94551, NM(502), SITE(141346))) * 0.13); add(Value(t226174), ({ const Value t226173[] = {get(q2_94552, NM(495), SITE(141347)), Value(e_94557)}; call(G.hash_268, undefined, t226173, uint32_t(2)); })); }); double hop2_94559 = (Jpow(Jmax(0.0, std::sin(((num(u_94558) * G.TAU54_3883) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226175[] = {P15_94554, Value((((num(({ const Value t226176[] = {get(q2_94552, NM(495), SITE(141348)), Value(e_94557), Value(2.0)}; call(G.hash_268, undefined, t226176, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94558))))), Value((less(({ const Value t226177[] = {get(q2_94552, NM(495), SITE(141349)), Value(e_94557), Value(3.0)}; call(G.hash_268, undefined, t226177, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94556, Value(hop2_94559)}; call(G.crowBird_4066, undefined, t226175, uint32_t(5)); });
}
} }
return undefined;
}
// postbox 126581
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94694 = c[0]; Value q2_94695 = c[1]; Value T6_94696 = c[2]; 
Value P15_94697 = ({ const Value t226602[] = {K2_94694, T6_94696}; call(G.at11_4051, undefined, t226602, uint32_t(2)); }); Value f3_94698 = ({ const Value t226603[] = {K2_94694}; call(G.near6_3171, undefined, t226603, uint32_t(1)); }); Value old3_94699 = ({ const bool t226610 = less(({ const Value t226604 = T6_94696; ({ const Value t226605[] = {Value(1.0)}; invoke(t226604, NM(61), SITE(141606), t226605, uint32_t(1)); }); }), Value(0.4), 0); t226610 ? Value(t226610) : ({ const Value t226606 = listed({TX(1780), TX(602), TX(2476)}); ({ const Value t226607[] = {get(get(({ const Value t226608 = get(K2_94694, NM(500), SITE(141607)); ({ const Value t226609[] = {get(q2_94695, NM(103), SITE(141608))}; invoke(t226608, NM(480), SITE(141609), t226609, uint32_t(1)); }); }), NM(329), SITE(141610)), NM(256), SITE(141611))}; invoke(t226606, NM(443), SITE(141612), t226607, uint32_t(1)); }); }); });
(void)({ const Value t226611 = T6_94696; ({ const Value t226612[] = {get(T6_94696, NM(7), SITE(141613)), get(T6_94696, NM(8), SITE(141614)), Value(0.4)}; invoke(t226611, NM(239), SITE(141615), t226612, uint32_t(3)); }); });
if (truthy(old3_94699)) {
{
(void)({ const Value t226613 = P15_94697; ({ const Value t226614[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t226615[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_94698, undefined, t226615, uint32_t(1)); })}; invoke(t226613, NM(476), SITE(141616), t226614, uint32_t(5)); }); });
(void)({ const Value t226616 = P15_94697; ({ const Value t226617[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t226618[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226618, uint32_t(1)); })}; invoke(t226616, NM(476), SITE(141617), t226617, uint32_t(5)); }); });
(void)({ const Value t226619 = P15_94697; ({ const Value t226620[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t226621[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226621, uint32_t(1)); })}; invoke(t226619, NM(747), SITE(141618), t226620, uint32_t(2)); }); });
(void)({ const Value t226622 = P15_94697; ({ const Value t226623[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t226624[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94698, undefined, t226624, uint32_t(1)); }), Value(false)}; invoke(t226622, NM(476), SITE(141619), t226623, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t226625 = P15_94697; ({ const Value t226626[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t226627[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_94698, undefined, t226627, uint32_t(1)); })}; invoke(t226625, NM(476), SITE(141620), t226626, uint32_t(5)); }); });
(void)({ const Value t226628 = P15_94697; ({ const Value t226629[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t226630[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_94698, undefined, t226630, uint32_t(1)); })}; invoke(t226628, NM(476), SITE(141621), t226629, uint32_t(5)); }); });
(void)({ const Value t226631 = P15_94697; ({ const Value t226632[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t226633[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_94698, undefined, t226633, uint32_t(1)); }), Value(false)}; invoke(t226631, NM(476), SITE(141622), t226632, uint32_t(6)); }); });
}
}
(void)({ const Value t226634 = P15_94697; ({ const Value t226635[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t226636[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_94698, undefined, t226636, uint32_t(1)); }), Value(1.0)}; invoke(t226634, NM(210), SITE(141623), t226635, uint32_t(3)); }); });
return undefined;
}
// cherrypicnic 126760
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94813 = c[0]; Value q2_94814 = c[1]; Value T6_94815 = c[2]; 
Value P15_94816 = ({ const Value t227007[] = {K2_94813, T6_94815}; call(G.at11_4051, undefined, t227007, uint32_t(2)); }); Value f3_94817 = ({ const Value t227008[] = {K2_94813}; call(G.near6_3171, undefined, t227008, uint32_t(1)); });
(void)({ const Value t227009[] = {K2_94813, P15_94816, Value((-1.4)), Value(7.0), TX(1820), ({ const Value t227010[] = {get(q2_94814, NM(495), SITE(141869)), Value(6.0)}; call(G.mod2_3958, undefined, t227010, uint32_t(2)); })}; call(G.grow2_3945, undefined, t227009, uint32_t(6)); });
(void)({ const Value t227011[] = {K2_94813, P15_94816, Value(4.6), Value(6.0), TX(1820), ({ const Value t227012[] = {add(get(q2_94814, NM(495), SITE(141870)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t227012, uint32_t(2)); })}; call(G.grow2_3945, undefined, t227011, uint32_t(6)); });
(void)({ const Value t227013 = P15_94816; ({ const Value t227014[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227015[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_94817, undefined, t227015, uint32_t(1)); })}; invoke(t227013, NM(562), SITE(141871), t227014, uint32_t(2)); }); });
{ double e_94818 = 0.0;
for (; (e_94818 < 5.0); (e_94818 = (e_94818 + 1.0))) {
(void)({ const Value t227017[] = {K2_94813, Value(({ double t227018 = (num(get(q2_94814, NM(103), SITE(141872))) - 2.5); (t227018 + (e_94818 * 1.25)); })), Value((num(get(q2_94814, NM(493), SITE(141873))) - 0.25)), ({ Obj* t227019 = object(3); copyInto(t227019, ({ const Value t227020 = K2_94813; ({ const Value t227021[] = {({ Value t227022 = get(q2_94814, NM(495), SITE(141874)); add(t227022, Value((e_94818 * 13.0))); })}; invoke(t227020, NM(631), SITE(141875), t227021, uint32_t(1)); }); })); t227019->put(NM(361), ({ Value t227025 = listed({TX(1079), TX(13604), TX(13604), TX(1079), TX(13604)}); element(t227025, ({ const Value t227023[] = {({ double t227024 = e_94818; add(Value(t227024), get(q2_94814, NM(495), SITE(141876))); }), Value(5.0)}; call(G.mod2_3958, undefined, t227023, uint32_t(2)); })); })); t227019->put(NM(370), Value((((e_94818 > 2.0) || (e_94818 == 1.0)) ? (-1.0) : 1.0))); Value{t227019}; })}; call(G.onFloor_4050, undefined, t227017, uint32_t(4)); });
} }
(void)({ const Value t227026 = P15_94816; ({ const Value t227027[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227028[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_94817, undefined, t227028, uint32_t(1)); })}; invoke(t227026, NM(476), SITE(141877), t227027, uint32_t(5)); }); });
(void)({ const Value t227029 = P15_94816; ({ const Value t227030[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227031[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_94817, undefined, t227031, uint32_t(1)); })}; invoke(t227029, NM(476), SITE(141878), t227030, uint32_t(5)); }); });
return undefined;
}
// foxshrine 126941
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94957 = c[0]; Value q2_94958 = c[1]; Value T6_94959 = c[2]; 
Value P15_94960 = ({ const Value t227383[] = {K2_94957, T6_94959}; call(G.at11_4051, undefined, t227383, uint32_t(2)); });
(void)({ const Value t227384 = T6_94959; ({ const Value t227385[] = {get(T6_94959, NM(7), SITE(142057)), get(T6_94959, NM(8), SITE(142058)), Value(1.6)}; invoke(t227384, NM(239), SITE(142059), t227385, uint32_t(3)); }); });
{ double e_94962 = 3.0;
for (; (e_94962 >= 0.0); (e_94962 = (e_94962 - 1.0))) {
(void)({ const Value t227387[] = {K2_94957, P15_94960, Value(((-0.9) + (e_94962 * 0.62))), Value((2.5 - (e_94962 * 0.14))), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t227387, uint32_t(6)); });
} }
(void)({ const Value t227388[] = {K2_94957, P15_94960, Value(2.6), Value(1.0)}; call(G.foxes_4038, undefined, t227388, uint32_t(4)); });
Value f3_94961 = ({ const Value t227389[] = {K2_94957}; call(G.near6_3171, undefined, t227389, uint32_t(1)); });
(void)({ const Value t227390 = P15_94960; ({ const Value t227391[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t227392[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_94961, undefined, t227392, uint32_t(1)); })}; invoke(t227390, NM(476), SITE(142060), t227391, uint32_t(5)); }); });
(void)({ const Value t227393 = P15_94960; ({ const Value t227394[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t227395[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_94961, undefined, t227395, uint32_t(1)); })}; invoke(t227393, NM(476), SITE(142061), t227394, uint32_t(5)); }); });
(void)({ const Value t227396 = P15_94960; ({ const Value t227397[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t227398[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_94961, undefined, t227398, uint32_t(1)); })}; invoke(t227396, NM(562), SITE(142062), t227397, uint32_t(2)); }); });
return undefined;
}
// function 129433
Value w16042(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_95812 = num(c.fn->held_()[0]);  Value z_95813 = c[0]; 
return Value((less(z_95813, Value(60.0), 1) ? (((turn8_95812 * 9.0) * std::sin((std::log(num(z_95813)) * 3.4))) * num(({ const Value t229034[] = {z_95813, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229034, uint32_t(3)); }))) : 0.0));
}
// onEnd 130995
Value w16131(const Call& c) { (void)c;     Value l_96328 = c[0]; Value s2_96329 = c[1]; Value o_96330 = c[2]; Value y_96331 = c[3]; Value w_96332 = c[4]; Value h4_96333 = c[5]; Value c2_96334 = c[6]; Value t229786 = c[7]; if (t229786.undef()) t229786 = Value(0.05); Value z_96335 = t229786; 
return ({ const Value t229787 = l_96328; ({ const Value t229788[] = {made(SHAPE(2244), {s2_96329, o_96330, y_96331, w_96332, h4_96333, c2_96334, z_96335})}; invoke(t229787, NM(2), SITE(143543), t229788, uint32_t(1)); }); });
}
// container 133310
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97361 = c[0]; Value d_97362 = c[1]; Value y_97363 = c[2]; Value c2_97364 = c[3]; Value t231458 = c[4]; if (t231458.undef()) t231458 = Value(12.2); Value long4_97365 = t231458; 
(void)({ const Value t231459 = self; ({ const Value t231460[] = {X_97361, add(X_97361, long4_97365), d_97362, add(d_97362, Value(2.44)), y_97363, add(y_97363, Value(2.59)), c2_97364}; invoke(t231459, NM(476), SITE(144450), t231460, uint32_t(7)); }); });
double m3_97366 = Jround((num(long4_97365) / 0.6));
{ double i_97367 = 0.0;
for (; (i_97367 < m3_97366); (i_97367 = (i_97367 + 1.0))) {
(void)({ const Value t231462 = self; ({ const Value t231463[] = {add(X_97361, Value((((i_97367 + 0.3) * num(long4_97365)) / m3_97366))), add(X_97361, Value((((i_97367 + 0.62) * num(long4_97365)) / m3_97366))), add(y_97363, Value(0.18)), add(y_97363, Value(2.42)), Value((num(d_97362) - 0.015)), ({ const Value t231464[] = {c2_97364, Value(0.8)}; call(G.dim10_4378, undefined, t231464, uint32_t(2)); })}; invoke(t231462, NM(621), SITE(144451), t231463, uint32_t(6)); }); });
} }
(void)({ const Value t231465 = self; ({ const Value t231466[] = {X_97361, add(X_97361, long4_97365), y_97363, add(y_97363, Value(0.13)), Value((num(d_97362) - 0.02)), ({ const Value t231467[] = {c2_97364, Value(0.7)}; call(G.dim10_4378, undefined, t231467, uint32_t(2)); })}; invoke(t231465, NM(621), SITE(144452), t231466, uint32_t(6)); }); });
(void)({ const Value t231468 = self; ({ const Value t231469[] = {X_97361, add(X_97361, long4_97365), add(y_97363, Value(2.46)), add(y_97363, Value(2.59)), Value((num(d_97362) - 0.02)), ({ const Value t231470[] = {c2_97364, Value(1.02)}; call(G.dim10_4378, undefined, t231470, uint32_t(2)); })}; invoke(t231468, NM(621), SITE(144453), t231469, uint32_t(6)); }); });
return undefined;
}
// steps 133331
Value w16296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97388 = c[0]; Value w_97389 = c[1]; Value d_97390 = c[2]; Value rows6_97391 = c[3]; Value t231489 = c[4]; if (t231489.undef()) t231489 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97392 = t231489; 
(void)({ const Value t231490 = self; ({ const Value t231491[] = {add(X_97388, Value((num(w_97389) / 2.0))), d_97390}; invoke(t231490, NM(81), SITE(144465), t231491, uint32_t(2)); }); });
{ double r4_97395 = 0.0;
for (; less(Value(r4_97395), rows6_97391, 0); (r4_97395 = (r4_97395 + 1.0))) {
{
double y2_97396 = (0.55 + (r4_97395 * 0.42)); Value e2_97397 = add(d_97390, Value((r4_97395 * 0.8)));
(void)({ const Value t231493 = self; ({ const Value t231494[] = {X_97388, add(X_97388, w_97389), Value((y2_97396 - 0.09)), Value(y2_97396), e2_97397, c2_97392}; invoke(t231493, NM(621), SITE(144466), t231494, uint32_t(6)); }); });
(void)({ const Value t231495 = self; ({ const Value t231496[] = {X_97388, add(X_97388, w_97389), e2_97397, add(e2_97397, Value(0.34)), Value(y2_97396), Value(y2_97396), ({ const Value t231497[] = {c2_97392, Value(1.08)}; call(G.dim10_4378, undefined, t231497, uint32_t(2)); })}; invoke(t231495, NM(700), SITE(144467), t231496, uint32_t(7)); }); });
(void)({ const Value t231498 = self; ({ const Value t231499[] = {X_97388, add(X_97388, w_97389), Value((y2_97396 - 0.42)), Value((y2_97396 - 0.09)), add(e2_97397, Value(0.3)), ({ const Value t231500[] = {get(G.C2_4379, NM(65), SITE(144468)), Value(1.15)}; call(G.dim10_4378, undefined, t231500, uint32_t(2)); })}; invoke(t231498, NM(621), SITE(144469), t231499, uint32_t(6)); }); });
(void)({ const Value t231501 = self; ({ const Value t231502[] = {add(X_97388, Value(0.2)), Value((num(add(X_97388, w_97389)) - 0.2)), add(e2_97397, Value(0.16)), Value(y2_97396)}; invoke(t231501, NM(3396), SITE(144470), t231502, uint32_t(4)); }); });
}
} }
double y_97393 = (0.55 + ((num(rows6_97391) - 1.0) * 0.42)); Value e_97394 = add(d_97390, Value((num(rows6_97391) * 0.8)));
{ double i_97398 = 0.0;
for (; (i_97398 <= 3.0); (i_97398 = (i_97398 + 1.0))) {
{
Value q2_97399 = add(X_97388, Value(((num(w_97389) * i_97398) / 3.0)));
(void)({ const Value t231504 = self; ({ const Value t231505[] = {Value((num(q2_97399) - 0.03)), Value(0.0), d_97390, add(q2_97399, Value(0.03)), Value(y_97393), e_97394, Value(0.05), get(G.C2_4379, NM(1847), SITE(144471))}; invoke(t231504, NM(146), SITE(144472), t231505, uint32_t(8)); }); });
(void)({ const Value t231506 = self; ({ const Value t231507[] = {q2_97399, e_97394, Value(0.0), Value((y_97393 + 1.0)), Value(0.06), get(G.C2_4379, NM(1847), SITE(144473))}; invoke(t231506, NM(725), SITE(144474), t231507, uint32_t(6)); }); });
}
} }
(void)({ const Value t231508 = self; ({ const Value t231509[] = {X_97388, add(X_97388, w_97389), Value((y_97393 + 0.95)), Value((y_97393 + 1.0)), e_97394, get(G.C2_4379, NM(1847), SITE(144475))}; invoke(t231508, NM(621), SITE(144476), t231509, uint32_t(6)); }); });
(void)({ const Value t231510 = self; ({ const Value t231511[] = {X_97388, add(X_97388, w_97389), Value((y_97393 + 0.5)), Value((y_97393 + 0.54)), e_97394, get(G.C2_4379, NM(1847), SITE(144477))}; invoke(t231510, NM(621), SITE(144478), t231511, uint32_t(6)); }); });
return undefined;
}
// conc 133372
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97415 = c[0]; Value a2_97416 = c[1]; Value b_97417 = c[2]; 
{ Value X_97418 = a2_97416;
for (; ({ Value t231541 = X_97418; less(t231541, Value((num(b_97417) - 0.1)), 0); }); (void)(X_97418 = add(X_97418, Value(10.0)))) {
{
double i_97419 = Jround((num(X_97418) / 10.0)); Value p_97420 = ((less(X_97418, Value(140.0), 0) || (std::fabs(({ Value t231542 = X_97418; (num(t231542) - num(get(K2_97415, NM(586), SITE(144487)))); })) < 90.0)) ? Value(double(i32(i_97419) & i32(1.0))) : Value((Jmod(i_97419, 5.0) == 0.0))); Value c2_97421 = (truthy(p_97420) ? ({ const Value t231543[] = {({ Value t231545 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t231545, double(i32((num(({ const Value t231544[] = {Value(77.0), Value(i_97419), add(get(K2_97415, NM(103), SITE(144488)), Value(2.0))}; call(G.hash_268, undefined, t231544, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4378, undefined, t231543, uint32_t(2)); }) : ({ const Value t231546[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4378, undefined, t231546, uint32_t(2)); }));
(void)({ const Value t231547 = K2_97415; ({ const Value t231548[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t231549[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4378, undefined, t231549, uint32_t(2)); })}; invoke(t231547, NM(621), SITE(144489), t231548, uint32_t(6)); }); });
(void)({ const Value t231550 = K2_97415; ({ const Value t231551[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97421}; invoke(t231550, NM(621), SITE(144490), t231551, uint32_t(6)); }); });
(void)({ const Value t231552 = K2_97415; ({ const Value t231553[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t231554[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4378, undefined, t231554, uint32_t(2)); })}; invoke(t231552, NM(700), SITE(144491), t231553, uint32_t(7)); }); });
(void)({ const Value t231555 = K2_97415; ({ const Value t231556[] = {X_97418, Value(Jmin(num(b_97417), num(add(X_97418, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t231557[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4378, undefined, t231557, uint32_t(2)); })}; invoke(t231555, NM(621), SITE(144492), t231556, uint32_t(6)); }); });
}
} }
return undefined;
}
// straw 133392
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97428 = c[0]; Value a2_97429 = c[1]; Value b_97430 = c[2]; 
{ double X_97431 = (std::ceil((num(a2_97429) / 1.1)) * 1.1);
for (; less(Value(X_97431), b_97430, 0); (void)(X_97431 = (X_97431 + 1.1))) {
for (Walk t231582(listed({Value(0.0), Value(0.46)})); t231582.next();) { Value y_97432 = t231582.now();
{
double e_97433 = (truthy(y_97432) ? 0.5 : 0.0); Value c2_97434 = ({ const Value t231583[] = {get(G.C2_4379, NM(3397), SITE(144501)), Value((0.84 + (0.26 * num(({ const Value t231584[] = {Value(79.0), Value(Jround((X_97431 * 10.0))), add(get(K2_97428, NM(103), SITE(144502)), Value(2.0)), y_97432}; call(G.hash_268, undefined, t231584, uint32_t(4)); })))))}; call(G.dim10_4378, undefined, t231583, uint32_t(2)); });
(void)({ const Value t231585 = K2_97428; ({ const Value t231586[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), y_97432, add(y_97432, Value(0.44)), Value(0.06), ({ const Value t231587[] = {c2_97434, Value(0.9)}; call(G.dim10_4378, undefined, t231587, uint32_t(2)); })}; invoke(t231585, NM(621), SITE(144503), t231586, uint32_t(6)); }); });
(void)({ const Value t231588 = K2_97428; ({ const Value t231589[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), Value(0.06), Value(0.52), add(y_97432, Value(0.44)), add(y_97432, Value(0.44)), ({ const Value t231590[] = {c2_97434, Value(1.1)}; call(G.dim10_4378, undefined, t231590, uint32_t(2)); })}; invoke(t231588, NM(700), SITE(144504), t231589, uint32_t(7)); }); });
for (Walk t231591(listed({Value(0.12), Value(0.3)})); t231591.next();) { Value q2_97435 = t231591.now();
(void)({ const Value t231592 = K2_97428; ({ const Value t231593[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), add(y_97432, q2_97435), add(add(y_97432, q2_97435), Value(0.025)), Value(0.05), ({ const Value t231594[] = {c2_97434, Value(0.66)}; call(G.dim10_4378, undefined, t231594, uint32_t(2)); })}; invoke(t231592, NM(621), SITE(144505), t231593, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 133462
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97506 = c[0]; Value i_97507 = c[1]; Value h4_97508 = c[2]; 
double rows6_97509 = (less(({ const Value t231691[] = {Value(9.0)}; call(h4_97508, undefined, t231691, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t231690[] = {Value(9.0)}; call(h4_97508, undefined, t231690, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97510 = 0.0;
for (; (y_97510 < rows6_97509); (y_97510 = (y_97510 + 1.0))) {
{
double e_97511 = (truthy(double(i32(y_97510) & i32(1.0))) ? 0.5 : 0.0); Value c2_97512 = ({ const Value t231693[] = {get(G.C2_4379, NM(3397), SITE(144553)), Value((0.82 + (0.3 * num(({ const Value t231694[] = {Value(y_97510)}; call(h4_97508, undefined, t231694, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231693, uint32_t(2)); }); double k_97513 = (0.12 * (num(({ const Value t231695[] = {Value(y_97510), Value(1.0)}; call(h4_97508, undefined, t231695, uint32_t(2)); })) - 0.5));
(void)({ Value t231696 = add(X_97506, Value(e_97511)); Value t231697 = add(add(X_97506, Value(e_97511)), Value(1.05)); double t231698 = (y_97510 * 0.45); double t231699 = ((y_97510 * 0.45) + 0.43); f16311(t231696, t231697, (0.06 + k_97513), (0.54 + k_97513), t231698, t231699, c2_97512, Value((y_97510 == (rows6_97509 - 1.0))), K2_97463); });
for (Walk t231700(listed({Value(0.12), Value(0.3)})); t231700.next();) { Value q2_97514 = t231700.now();
(void)({ const Value t231701 = K2_97463; ({ const Value t231702[] = {add(X_97506, Value(e_97511)), add(add(X_97506, Value(e_97511)), Value(1.05)), add(Value((y_97510 * 0.45)), q2_97514), add(add(Value((y_97510 * 0.45)), q2_97514), Value(0.025)), Value((0.045 + k_97513)), ({ const Value t231703[] = {c2_97512, Value(0.66)}; call(G.dim10_4378, undefined, t231703, uint32_t(2)); })}; invoke(t231701, NM(621), SITE(144554), t231702, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 133503
Value w16323(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1];  Value X_97548 = c[0]; Value i_97549 = c[1]; Value h4_97550 = c[2]; 
(void)({ double t231766 = (1.15 + (0.35 * num(call(h4_97550, undefined, nullptr, uint32_t(0))))); f16312(X_97548, 0.2, t231766, (0.1 * (num(({ const Value t231765[] = {Value(1.0)}; call(h4_97550, undefined, t231765, uint32_t(1)); })) - 0.5)), K2_97463, bam_97468); });
Value E2_97551 = add(X_97548, Value(2.3));
for (Walk t231767(listed({Value(0.42), Value(0.86)})); t231767.next();) { Value y_97552 = t231767.now();
{
(void)({ const Value t231768 = K2_97463; ({ const Value t231769[] = {Value((num(X_97548) - 0.15)), add(y_97552, Value((0.08 * (num(({ const Value t231770[] = {Value(2.0), y_97552}; call(h4_97550, undefined, t231770, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97551, Value(0.12)), add(y_97552, Value((0.1 * (num(({ const Value t231771[] = {Value(3.0), y_97552}; call(h4_97550, undefined, t231771, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t231772[] = {bam_97468, Value((0.84 + (0.2 * num(({ const Value t231773[] = {Value(4.0), y_97552}; call(h4_97550, undefined, t231773, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231772, uint32_t(2)); })}; invoke(t231768, NM(146), SITE(144573), t231769, uint32_t(8)); }); });
}
}
if (less(({ const Value t231774[] = {Value(5.0)}; call(h4_97550, undefined, t231774, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t231775 = K2_97463; ({ const Value t231776[] = {X_97548, Value(0.1), Value(0.13), E2_97551, Value(0.82), Value(0.13), Value(0.05), ({ const Value t231777[] = {bam_97468, Value(0.8)}; call(G.dim10_4378, undefined, t231777, uint32_t(2)); })}; invoke(t231775, NM(146), SITE(144574), t231776, uint32_t(8)); }); });
}
for (Walk t231778(listed({Value(0.42), Value(0.86)})); t231778.next();) { Value y_97553 = t231778.now();
(void)({ const Value t231779 = K2_97463; ({ const Value t231780[] = {Value((num(X_97548) - 0.06)), add(X_97548, Value(0.07)), Value((num(y_97553) - 0.04)), add(y_97553, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t231779, NM(621), SITE(144575), t231780, uint32_t(6)); }); });
}
if (less(({ const Value t231781[] = {Value(6.0)}; call(h4_97550, undefined, t231781, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t231782 = K2_97463; ({ const Value t231783[] = {listed({listed({add(X_97548, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97548, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97548, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97548, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t231784 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t231784, Jmod(num(i_97549), 3.0)); })}; invoke(t231782, NM(169), SITE(144576), t231783, uint32_t(2)); }); });
}
return undefined;
}
// build 134370
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97881 = c[0]; Value X_97882 = c[1]; Value near15_97883 = c[2]; Value s2_97884 = c[3]; 
Value n3_97885 = get(K2_97881, NM(126), SITE(145250)); Value shell5_97886 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near15_97883, Value(0.3), 1)) {
{
(void)({ const Value t233064 = K2_97881; ({ const Value t233065[] = {add(X_97882, Value(12.0)), Value(3.0)}; invoke(t233064, NM(81), SITE(145251), t233065, uint32_t(2)); }); });
(void)({ const Value t233066 = K2_97881; ({ const Value t233067[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_97886}; invoke(t233066, NM(476), SITE(145252), t233067, uint32_t(7)); }); });
(void)({ const Value t233068 = K2_97881; ({ const Value t233069[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233068, NM(621), SITE(145253), t233069, uint32_t(6)); }); });
(void)({ const Value t233070 = K2_97881; ({ const Value t233071[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233070, NM(621), SITE(145254), t233071, uint32_t(6)); }); });
(void)({ const Value t233072 = K2_97881; ({ const Value t233073[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4379, NM(458), SITE(145255)), Value(2.0)}; invoke(t233072, NM(621), SITE(145256), t233073, uint32_t(7)); }); });
(void)({ const Value t233074 = K2_97881; ({ const Value t233075[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233076[] = {shell5_97886, Value(1.05)}; call(G.dim10_4378, undefined, t233076, uint32_t(2)); })}; invoke(t233074, NM(700), SITE(145257), t233075, uint32_t(7)); }); });
(void)({ const Value t233077 = K2_97881; ({ const Value t233078[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233079[] = {shell5_97886, Value(0.82)}; call(G.dim10_4378, undefined, t233079, uint32_t(2)); })}; invoke(t233077, NM(700), SITE(145258), t233078, uint32_t(7)); }); });
(void)({ const Value t233080 = K2_97881; ({ const Value t233081[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_97886}; invoke(t233080, NM(621), SITE(145259), t233081, uint32_t(6)); }); });
(void)({ const Value t233082 = near15_97883; set(K2_97881, NM(280), t233082, SITE(145260)); t233082; });
{ double r4_97887 = 0.0;
for (; (r4_97887 < 2.0); (r4_97887 = (r4_97887 + 1.0))) {
(void)({ const Value t233084 = K2_97881; ({ const Value t233085[] = {Value((num(X_97882) - 3.6)), add(X_97882, Value(29.6)), Value((5.6 - (r4_97887 * 1.4))), Value((1.75 - (r4_97887 * 0.45)))}; invoke(t233084, NM(3396), SITE(145261), t233085, uint32_t(4)); }); });
} }
(void)({ const double t233086 = 1.0; set(K2_97881, NM(280), Value(t233086), SITE(145262)); t233086; });
{ double i_97888 = 0.0;
for (; (i_97888 < 9.0); (i_97888 = (i_97888 + 1.0))) {
{
double a2_97889 = ({ double t233088 = (num(X_97882) - 4.0); (t233088 + (i_97888 * 4.25)); });
(void)({ const Value t233089 = K2_97881; ({ const Value t233090[] = {Value((a2_97889 - 0.1)), Value((a2_97889 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_97886}; invoke(t233089, NM(476), SITE(145263), t233090, uint32_t(7)); }); });
}
} }
(void)({ const Value t233091 = get(K2_97881, NM(197), SITE(145264)); ({ const Value t233092[] = {made(SHAPE(2251), {add(X_97882, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233091, NM(2), SITE(145265), t233092, uint32_t(1)); }); });
}
} else {
if (({ double t233093 = Jmod((Jmod(num(n3_97885), 4.0) + 4.0), 4.0); (t233093 == (less(s2_97884, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233094 = K2_97881; ({ const Value t233095[] = {add(X_97882, Value(8.0)), Value(14.0)}; invoke(t233094, NM(81), SITE(145266), t233095, uint32_t(2)); }); });
(void)({ const Value t233096 = K2_97881; ({ const Value t233097[] = {add(X_97882, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_97886}; invoke(t233096, NM(725), SITE(145267), t233097, uint32_t(6)); }); });
{ double i_97890 = 0.0;
for (; (i_97890 < 6.0); (i_97890 = (i_97890 + 1.0))) {
{
double t_97891 = (((i_97890 / 6.0) * M_PI) * 2.0); double u_97892 = (t_97891 + (M_PI / 3.0));
(void)({ const Value t233099 = K2_97881; ({ const Value t233100[] = {listed({listed({add(add(X_97882, Value(8.0)), Value((3.0 * std::cos(t_97891)))), Value((5.0 + (3.0 * std::sin(t_97891)))), Value((13.0 - 0.4))}), listed({add(add(X_97882, Value(8.0)), Value((3.0 * std::cos(u_97892)))), Value((5.0 + (3.0 * std::sin(u_97892)))), Value((13.0 - 0.4))}), listed({add(X_97882, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_97882, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233101[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_97890)))}; call(G.dim10_4378, undefined, t233101, uint32_t(2)); })}; invoke(t233099, NM(169), SITE(145268), t233100, uint32_t(2)); }); });
}
} }
(void)({ const Value t233102 = K2_97881; ({ const Value t233103[] = {add(X_97882, Value(8.0)), Value(5.0), Value(13.8), add(X_97882, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4379, NM(1847), SITE(145269))}; invoke(t233102, NM(146), SITE(145270), t233103, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_97885), 4.0) == 2.0)) {
{
{ double i_97893 = 0.0;
for (; (i_97893 < 3.0); (i_97893 = (i_97893 + 1.0))) {
{
(void)({ const Value t233105 = K2_97881; ({ const Value t233106[] = {({ Value t233107 = add(X_97882, Value(4.0)); add(t233107, Value((i_97893 * 7.0))); }), Value(13.0)}; invoke(t233105, NM(81), SITE(145271), t233106, uint32_t(2)); }); });
(void)({ const Value t233108 = K2_97881; ({ const Value t233109[] = {({ Value t233110 = add(X_97882, Value(4.0)); add(t233110, Value((i_97893 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4379, NM(1847), SITE(145272))}; invoke(t233108, NM(725), SITE(145273), t233109, uint32_t(6)); }); });
(void)({ const Value t233111 = K2_97881; ({ const Value t233112[] = {({ Value t233113 = add(X_97882, Value(1.2)); add(t233113, Value((i_97893 * 7.0))); }), ({ Value t233114 = add(X_97882, Value(6.8)); add(t233114, Value((i_97893 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233111, NM(700), SITE(145274), t233112, uint32_t(7)); }); });
{ double j_97894 = 1.0;
for (; (j_97894 < 4.0); (j_97894 = (j_97894 + 1.0))) {
(void)({ const Value t233116 = K2_97881; ({ const Value t233117[] = {({ Value t233119 = ({ Value t233118 = add(X_97882, Value(1.2)); add(t233118, Value((i_97893 * 7.0))); }); add(t233119, Value((j_97894 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233121 = ({ Value t233120 = add(X_97882, Value(1.24)); add(t233120, Value((i_97893 * 7.0))); }); add(t233121, Value((j_97894 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233116, NM(146), SITE(145275), t233117, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_97885), 2.0) == 0.0)) {
(void)({ const Value t233122 = K2_97881; ({ const Value t233123[] = {Value((num(X_97882) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1033), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233122, NM(745), SITE(145276), t233123, uint32_t(4)); }); });
}
return undefined;
}
// add11 135762
Value f16456(Value d_98195, double i_98196, Value q2_98197, Value h4_98198, Value col_98199, double sway2_98200, Value w_98145, Value s2_98166, Value side8_98164, Value all6_98155, Value bay4_98182, Value cut3_98181, Value sc_98139, Value out10_98140, Box* p_98180) { Globals& G = *now_; if (missing(sway2_98200)) sway2_98200 = 1.0; 
if (!truthy(q2_98197)) {
return undefined;
}
Value e_98201 = f16455(d_98195, (num(({ const Value t233756[] = {get(w_98145, NM(492), SITE(145715)), Value((6100.0 + i_98196)), s2_98166, side8_98164}; call(G.hash_268, undefined, t233756, uint32_t(4)); })) - 0.5), bay4_98182, cut3_98181, side8_98164, sc_98139, s2_98166, out10_98140, p_98180);
if (truthy(e_98201)) {
(void)({ const Value t233757 = all6_98155; ({ const Value t233758[] = {listed({s2_98166, d_98195, e_98201, q2_98197, h4_98198, col_98199, Value(sway2_98200), Value(less(({ const Value t233759[] = {get(w_98145, NM(492), SITE(145716)), Value((6120.0 + i_98196)), s2_98166}; call(G.hash_268, undefined, t233759, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t233757, NM(2), SITE(145717), t233758, uint32_t(1)); }); });
}
return undefined;
}
// bore 136073
Value w16511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98465 = c[0]; Value t_98466 = c[1]; Value a2_98467 = c[2]; Value b_98468 = c[3]; 
if (((num(b_98468) - num(a2_98467)) < 0.3)) {
return undefined;
}
const Value t234085 = k_98465; needObject(t234085); Value L5_98469 = get(t234085, NM(207), SITE(146001)); Value F6_98470 = get(t234085, NM(586), SITE(146002)); Value pt_98471 = get(t234085, NM(3428), SITE(146003)); Value band7_98472 = get(t234085, NM(417), SITE(146004)); Value line10_98473 = get(t234085, NM(49), SITE(146005)); Value fine2_98474 = get(t234085, NM(285), SITE(146006)); Value out10_98475 = get(t234085, NM(143), SITE(146007)); Value S03_98476 = get(t234085, NM(3429), SITE(146008)); Value col_98477 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_98478 = ({ Value t234087 = G.TONE_4478; element(t234087, ({ const Value t234086 = get(t_98466, NM(373), SITE(146009)); truthy(t234086) ? t234086 : Value(0.0); })); }); Value l_98479 = ({ const Value t234088[] = {a2_98467, b_98468, Value((truthy(fine2_98474) ? 6.0 : 24.0))}; call(line10_98473, undefined, t234088, uint32_t(3)); }); Value A3_98481 = get(_Moon_98270->v, NM(3431), SITE(146010)); double N8_98483 = (truthy(fine2_98474) ? 24.0 : 12.0);
{
Value was_98491 = null;
for (Walk t234089(l_98479); t234089.next();) { Value s2_98492 = t234089.now();
{
Value f3_98493 = ({ const Value t234090[] = {s2_98492}; call(F6_98470, undefined, t234090, uint32_t(1)); }); Value P15_98494 = Value(array()); Value c2_98495 = Value(array()); Value w_98496 = Value(array());
{ double j_98497 = (-1.0);
for (; (j_98497 <= (N8_98483 + 1.0)); (j_98497 = (j_98497 + 1.0))) {
{
const Value t234093 = listOf(((j_98497 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_98497 > N8_98483) ? listed({add(get(f3_98493, NM(1788), SITE(146011)), Value(1.4)), Value((-0.02))}) : ({ const Value t234092[] = {f3_98493, Value((j_98497 / N8_98483))}; call(A3_98481, undefined, t234092, uint32_t(2)); })))); Value o_98498 = element(t234093, 0.0); Value y_98499 = element(t234093, 1.0); double near15_98500 = (1.0 / (1.0 + (({ double t234094 = Jpow(num(add(o_98498, Value(3.75))), 2.0); (t234094 + Jpow((num(y_98499) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t234095 = P15_98494; ({ const Value t234096[] = {({ const Value t234097[] = {f3_98493, o_98498, y_98499}; call(pt_98471, undefined, t234097, uint32_t(3)); })}; invoke(t234095, NM(2), SITE(146012), t234096, uint32_t(1)); }); });
(void)({ const Value t234098 = c2_98495; ({ const Value t234099[] = {f16512(f3_98493, ({ const Value t234100[] = {col_98477, add(({ const Value t234101[] = {Value(0.98), Value(0.6), ({ const Value t234102[] = {y_98499, Value(2.0), Value(6.9)}; call(G.ease_267, undefined, t234102, uint32_t(3)); })}; call(G.mix3_265, undefined, t234101, uint32_t(3)); }), Value((0.55 * near15_98500)))}; call(G.dim12_4476, undefined, t234100, uint32_t(2)); }), fine2_98474)}; invoke(t234098, NM(2), SITE(146013), t234099, uint32_t(1)); }); });
(void)({ const Value t234103 = w_98496; ({ const Value t234104[] = {listed({Value((1.0 + ((j_98497 < 0.0) ? 0.0 : ((j_98497 > N8_98483) ? 24.0 : (3.2 + ((17.6 * j_98497) / N8_98483)))))), Value((num(add(Value((3.0 + Jmod(num(S03_98476), 4000.0))), s2_98492)) - num(S03_98476)))})}; invoke(t234103, NM(2), SITE(146014), t234104, uint32_t(1)); }); });
}
} }
if (truthy(was_98491)) {
{ double j_98501 = 0.0;
for (; ({ double t234106 = (j_98501 + 1.0); less(Value(t234106), lengthOf(P15_98494, SITE(146015)), 0); }); (j_98501 = (j_98501 + 1.0))) {
{
Value q2_98502 = was_98491;
(void)({ const Value t234107 = L5_98469; ({ Arr* t234108 = array(4); t234108->push(({ Value t234109 = get(q2_98502, NM(876), SITE(146016)); element(t234109, j_98501); })); t234108->push(({ Value t234110 = get(q2_98502, NM(186), SITE(146017)); element(t234110, j_98501); })); t234108->push(Value(18.0)); spread(t234108, ({ Value t234111 = get(q2_98502, NM(4), SITE(146018)); element(t234111, j_98501); })); const Value t234108r = invoke(t234107, NM(716), SITE(146019), t234108->a, uint32_t(t234108->n)); keep(t234108); t234108r; }); });
(void)({ const Value t234112 = L5_98469; ({ Arr* t234113 = array(4); t234113->push(element(P15_98494, j_98501)); t234113->push(element(c2_98495, j_98501)); t234113->push(Value(18.0)); spread(t234113, element(w_98496, j_98501)); const Value t234113r = invoke(t234112, NM(716), SITE(146020), t234113->a, uint32_t(t234113->n)); keep(t234113); t234113r; }); });
(void)({ const Value t234114 = L5_98469; ({ Arr* t234115 = array(4); t234115->push(element(P15_98494, (j_98501 + 1.0))); t234115->push(element(c2_98495, (j_98501 + 1.0))); t234115->push(Value(18.0)); spread(t234115, element(w_98496, (j_98501 + 1.0))); const Value t234115r = invoke(t234114, NM(716), SITE(146021), t234115->a, uint32_t(t234115->n)); keep(t234115); t234115r; }); });
(void)({ const Value t234116 = L5_98469; ({ Arr* t234117 = array(4); t234117->push(({ Value t234118 = get(q2_98502, NM(876), SITE(146022)); element(t234118, j_98501); })); t234117->push(({ Value t234119 = get(q2_98502, NM(186), SITE(146023)); element(t234119, j_98501); })); t234117->push(Value(18.0)); spread(t234117, ({ Value t234120 = get(q2_98502, NM(4), SITE(146024)); element(t234120, j_98501); })); const Value t234117r = invoke(t234116, NM(716), SITE(146025), t234117->a, uint32_t(t234117->n)); keep(t234117); t234117r; }); });
(void)({ const Value t234121 = L5_98469; ({ Arr* t234122 = array(4); t234122->push(element(P15_98494, (j_98501 + 1.0))); t234122->push(element(c2_98495, (j_98501 + 1.0))); t234122->push(Value(18.0)); spread(t234122, element(w_98496, (j_98501 + 1.0))); const Value t234122r = invoke(t234121, NM(716), SITE(146026), t234122->a, uint32_t(t234122->n)); keep(t234122); t234122r; }); });
(void)({ const Value t234123 = L5_98469; ({ Arr* t234124 = array(4); t234124->push(({ Value t234125 = get(q2_98502, NM(876), SITE(146027)); element(t234125, (j_98501 + 1.0)); })); t234124->push(({ Value t234126 = get(q2_98502, NM(186), SITE(146028)); element(t234126, (j_98501 + 1.0)); })); t234124->push(Value(18.0)); spread(t234124, ({ Value t234127 = get(q2_98502, NM(4), SITE(146029)); element(t234127, (j_98501 + 1.0)); })); const Value t234124r = invoke(t234123, NM(716), SITE(146030), t234124->a, uint32_t(t234124->n)); keep(t234124); t234124r; }); });
}
} }
}
(void)(was_98491 = made(SHAPE(677), {P15_98494, c2_98495, w_98496}));
}
}
}
(void)({ const Value t234128[] = {l_98479, Value(function(w16514, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w16515, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234128, uint32_t(7)); });
(void)({ const Value t234129[] = {l_98479, Value(function(w16516, "", 1, {}, 2)), Value(0.0), Value(function(w16517, "", 1, {}, 2)), Value(0.2), Value(function(w16518, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234129, uint32_t(7)); });
(void)({ const Value t234130[] = {l_98479, Value(function(w16519, "", 1, {}, 2)), Value(0.0), Value(function(w16520, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98472, undefined, t234130, uint32_t(7)); });
(void)({ const Value t234131[] = {l_98479, Value(function(w16521, "", 1, {}, 2)), Value(0.0), Value(function(w16522, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band7_98472, undefined, t234131, uint32_t(7)); });
(void)({ const Value t234132[] = {l_98479, Value(function(w16523, "", 1, {}, 2)), Value(0.0), Value(function(w16524, "", 1, {}, 2)), Value(0.2), Value(function(w16525, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234132, uint32_t(7)); });
(void)({ const Value t234133[] = {l_98479, Value(function(w16526, "", 1, {}, 2)), Value(0.2), Value(function(w16527, "", 1, {}, 2)), Value(0.2), Value(function(w16528, "", 1, {fine2_98474}, 2)), Value(18.0)}; call(band7_98472, undefined, t234133, uint32_t(7)); });
if (!truthy(fine2_98474)) {
{
(void)({ const Value t234134[] = {l_98479, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t234135[] = {tone3_98478, Value(0.8)}; call(G.dim12_4476, undefined, t234135, uint32_t(2)); }), Value(2.0)}; call(band7_98472, undefined, t234134, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t234136[] = {l_98479, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t234137[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234137, uint32_t(2)); }), Value(18.0)}; call(band7_98472, undefined, t234136, uint32_t(7)); });
(void)({ const Value t234138[] = {l_98479, Value(function(w16529, "", 1, {}, 2)), Value(1.1), Value(function(w16530, "", 1, {}, 2)), Value(1.2), ({ const Value t234139[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim12_4476, undefined, t234139, uint32_t(2)); }), Value(18.0)}; call(band7_98472, undefined, t234138, uint32_t(7)); });

(void)f16531(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);
(void)f16531(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);
(void)f16531(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_98479, F6_98470, L5_98469, fine2_98474, pt_98471, A3_98481);

{ double n3_98552 = std::ceil((num(a2_98467) / 4.0));
for (; ({ double t234141 = (n3_98552 * 4.0); (t234141 < (num(b_98468) - 0.7)); }); (n3_98552 = (n3_98552 + 1.0))) {
{
double s2_98553 = (n3_98552 * 4.0); Value f3_98554 = ({ const Value t234142[] = {Value(s2_98553)}; call(F6_98470, undefined, t234142, uint32_t(1)); });
if (truthy(Jmod(n3_98552, 3.0))) {
{
Value q3_98556 = f16512(f3_98554, listed({Value(80.0), Value(83.0), Value(90.0)}), fine2_98474);
(void)f16532(s2_98553, 0.12, 0.07, q3_98556, ({ const Value t234143[] = {q3_98556, Value(0.6)}; call(G.dim12_4476, undefined, t234143, uint32_t(2)); }), MISSING, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
continue;
}
}
Value q2_98555 = f16512(f3_98554, ({ const Value t234144[] = {({ const Value t234145[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_98478, Value(0.24)}; call(G.mixc11_4475, undefined, t234145, uint32_t(3)); }), Value(0.95)}; call(G.dim12_4476, undefined, t234144, uint32_t(2)); }), fine2_98474);
(void)f16532(s2_98553, 0.5, 0.2, q2_98555, ({ const Value t234146[] = {q2_98555, Value(0.66)}; call(G.dim12_4476, undefined, t234146, uint32_t(2)); }), MISSING, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
if ((Jmod(n3_98552, 12.0) == 6.0)) {
(void)f16532((s2_98553 + 0.18), 0.12, 0.22, ({ const Value t234147[] = {tone3_98478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc11_4475, undefined, t234147, uint32_t(3)); }), null, 2.0, F6_98470, N8_98483, L5_98469, pt_98471, A3_98481);
}
for (Walk t234148(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_98554, NM(1788), SITE(146031)), Value(1.4)), Value((-1.0))})})); t234148.next();) { const Value t234149 = listOf(t234148.now()); Value o_98557 = element(t234149, 0.0); Value i_98558 = element(t234149, 1.0);
{
Value f4_98559 = ({ const Value t234150[] = {Value((s2_98553 - 0.02))}; call(F6_98470, undefined, t234150, uint32_t(1)); }); Value g_98560 = ({ const Value t234151[] = {Value((s2_98553 + 0.52))}; call(F6_98470, undefined, t234151, uint32_t(1)); }); Value x_98561 = add(o_98557, Value((num(i_98558) * 0.22))); Value c2_98562 = (less(i_98558, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t234152 = L5_98469; ({ const Value t234153[] = {({ const Value t234154[] = {f4_98559, x_98561, Value(0.62)}; call(pt_98471, undefined, t234154, uint32_t(3)); }), ({ const Value t234155[] = {g_98560, x_98561, Value(0.62)}; call(pt_98471, undefined, t234155, uint32_t(3)); }), ({ const Value t234156[] = {g_98560, x_98561, Value(0.8)}; call(pt_98471, undefined, t234156, uint32_t(3)); }), ({ const Value t234157[] = {f4_98559, x_98561, Value(0.8)}; call(pt_98471, undefined, t234157, uint32_t(3)); }), c2_98562, Value(2.0)}; invoke(t234152, NM(1749), SITE(146032), t234153, uint32_t(6)); }); });
(void)({ const Value t234158 = L5_98469; ({ const Value t234159[] = {({ const Value t234160[] = {f4_98559, o_98557, Value(0.62)}; call(pt_98471, undefined, t234160, uint32_t(3)); }), ({ const Value t234161[] = {f4_98559, x_98561, Value(0.62)}; call(pt_98471, undefined, t234161, uint32_t(3)); }), ({ const Value t234162[] = {f4_98559, x_98561, Value(0.8)}; call(pt_98471, undefined, t234162, uint32_t(3)); }), ({ const Value t234163[] = {f4_98559, o_98557, Value(0.8)}; call(pt_98471, undefined, t234163, uint32_t(3)); }), c2_98562, Value(2.0)}; invoke(t234158, NM(1749), SITE(146033), t234159, uint32_t(6)); }); });
}
}
}
} }
{ double s2_98563 = (std::ceil((num(a2_98467) / 24.0)) * 24.0);
for (; less(Value(s2_98563), b_98468, 0); (void)(s2_98563 = (s2_98563 + 24.0))) {
{
if ((less(Value((s2_98563 + 9.0)), b_98468, 1) || less(Value((s2_98563 - 1.0)), a2_98467, 0))) {
continue;
}
Value f3_98564 = ({ const Value t234165[] = {Value(s2_98563)}; call(F6_98470, undefined, t234165, uint32_t(1)); }); Value g_98565 = ({ const Value t234166[] = {Value((s2_98563 + 9.0))}; call(F6_98470, undefined, t234166, uint32_t(1)); });
(void)({ const Value t234167 = L5_98469; ({ const Value t234168[] = {({ const Value t234169[] = {f3_98564, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234169, uint32_t(3)); }), ({ const Value t234170[] = {f3_98564, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234170, uint32_t(3)); }), ({ const Value t234171[] = {g_98565, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234171, uint32_t(3)); }), ({ const Value t234172[] = {g_98565, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234172, uint32_t(3)); }), ({ const Value t234173[] = {tone3_98478, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc11_4475, undefined, t234173, uint32_t(3)); }), Value(2.0)}; invoke(t234167, NM(1749), SITE(146034), t234168, uint32_t(6)); }); });
(void)({ const Value t234174 = L5_98469; ({ const Value t234175[] = {({ const Value t234176[] = {f3_98564, Value((-4.5)), Value(6.0)}; call(pt_98471, undefined, t234176, uint32_t(3)); }), ({ const Value t234177[] = {f3_98564, Value((-3.0)), Value(6.0)}; call(pt_98471, undefined, t234177, uint32_t(3)); }), ({ const Value t234178[] = {f3_98564, Value((-3.0)), Value(6.12)}; call(pt_98471, undefined, t234178, uint32_t(3)); }), ({ const Value t234179[] = {f3_98564, Value((-4.5)), Value(6.12)}; call(pt_98471, undefined, t234179, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t234174, NM(1749), SITE(146035), t234175, uint32_t(6)); }); });
(void)({ const Value t234180 = get(out10_98475, NM(197), SITE(146036)); ({ const Value t234181[] = {made(SHAPE(678), {({ const Value t234182[] = {({ const Value t234183[] = {Value((s2_98563 + 4.0))}; call(F6_98470, undefined, t234183, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_98471, undefined, t234182, uint32_t(3)); }), Value(3.0), ({ const Value t234184 = tone3_98478; ({ const Value t234185[] = {Value(function(w16533, "", 1, {}, 2))}; invoke(t234184, NM(16), SITE(146037), t234185, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t234180, NM(2), SITE(146038), t234181, uint32_t(1)); }); });
}
} }
{ double s2_98567 = ((std::ceil(((num(a2_98467) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_98567), b_98468, 0); (void)(s2_98567 = (s2_98567 + 96.0))) {
{
if ((less(Value((s2_98567 - 3.0)), a2_98467, 0) || less(Value((s2_98567 + 3.0)), b_98468, 1))) {
continue;
}
Value l2_98568 = listed({Value((s2_98567 - 1.1)), Value((s2_98567 + 1.1))}); Value q2_98569 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t234187[] = {l2_98568, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band7_98472, undefined, t234187, uint32_t(7)); });
(void)({ const Value t234188[] = {listed({Value((s2_98567 - 0.8)), Value((s2_98567 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_98569, Value(2.0)}; call(band7_98472, undefined, t234188, uint32_t(7)); });
if (truthy(get(self, NM(522), SITE(146039)))) { (void)({ const Value t234189 = get(out10_98475, NM(197), SITE(146040)); ({ const Value t234190[] = {made(SHAPE(678), {({ const Value t234191[] = {({ const Value t234192[] = {Value(s2_98567)}; call(F6_98470, undefined, t234192, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_98471, undefined, t234191, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t234189, NM(2), SITE(146041), t234190, uint32_t(1)); }); });
 }
Value f3_98570 = ({ const Value t234193[] = {Value((s2_98567 - 1.1))}; call(F6_98470, undefined, t234193, uint32_t(1)); });
(void)({ const Value t234194 = L5_98469; ({ const Value t234195[] = {({ const Value t234196[] = {f3_98570, Value((-8.3)), Value(2.66)}; call(pt_98471, undefined, t234196, uint32_t(3)); }), ({ const Value t234197[] = {f3_98570, Value((-7.5)), Value(2.66)}; call(pt_98471, undefined, t234197, uint32_t(3)); }), ({ const Value t234198[] = {f3_98570, Value((-7.5)), Value(3.14)}; call(pt_98471, undefined, t234198, uint32_t(3)); }), ({ const Value t234199[] = {f3_98570, Value((-8.3)), Value(3.14)}; call(pt_98471, undefined, t234199, uint32_t(3)); }), q2_98569, Value(2.0)}; invoke(t234194, NM(1749), SITE(146042), t234195, uint32_t(6)); }); });
(void)({ const Value t234200 = get(out10_98475, NM(663), SITE(146043)); ({ const Value t234201[] = {made(SHAPE(2284), {TX(762), Value(true), ({ const Value t234203 = Value((({ double t234202 = s2_98567; (t234202 - num(get(t_98466, NM(103), SITE(146044)))); }) / 1000.0)); ({ const Value t234204[] = {Value(1.0)}; invoke(t234203, NM(437), SITE(146045), t234204, uint32_t(1)); }); }), Value(s2_98567), Value(1.0)})}; invoke(t234200, NM(2), SITE(146046), t234201, uint32_t(1)); }); });
}
} }
return undefined;
}
// wr 136188
Value f16543(Value e_98632, double o3_98633, Value r4_98634, Value W9_98585) { 
Value v_98635 = ({ const Value t234497[] = {e_98632, Value(o3_98633)}; call(W9_98585, undefined, t234497, uint32_t(2)); });
return listed({({ Value t234498 = element(v_98635, 0.0); add(t234498, Value((num(r4_98634) * 0.55))); }), ({ Value t234499 = element(v_98635, 1.0); add(t234499, Value((num(r4_98634) * 0.5))); })});
}
// work 136680
Value w16683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99370 = c[0]; Value s2_99371 = c[1]; Value budget_99372 = c[2]; 
Value t0_99373 = ({ const Value t235310 = global(NM(218), SITE(146662)); invoke(t235310, NM(219), SITE(146663), nullptr, uint32_t(0)); });
double n3_99375 = 0.0;
if ((({ Value t235311 = get(self, NM(488), SITE(146664)); equal(t235311, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t235313 = get(self, NM(488), SITE(146665)); (num(t235313) - num(({ const Value t235312 = get(get(self, NM(268), SITE(146666)), NM(488), SITE(146667)); !t235312.none() ? t235312 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t235315 = ({ const Value t235314 = get(get(self, NM(268), SITE(146668)), NM(488), SITE(146669)); !t235314.none() ? t235314 : Value(13.0); }); set(self, NM(488), t235315, SITE(146670)); t235315; });
for (Walk t235316(({ const Value t235317 = get(self, NM(2796), SITE(146671)); invoke(t235317, NM(1411), SITE(146672), nullptr, uint32_t(0)); })); t235316.next();) { Value A3_99377 = t235316.now();
(void)({ const Value t235318 = A3_99377; invoke(t235318, NM(256), SITE(146673), nullptr, uint32_t(0)); });
}
}
}
Value l_99376 = ({ const Value t235321 = ({ Arr* t235319 = array(1); spread(t235319, ({ const Value t235320 = get(self, NM(2796), SITE(146674)); invoke(t235320, NM(1411), SITE(146675), nullptr, uint32_t(0)); })); Value{t235319}; }); ({ const Value t235322[] = {Value(function(w16685, "", 2, {s2_99371}, 2))}; invoke(t235321, NM(78), SITE(146676), t235322, uint32_t(1)); }); });
for (Walk t235323(l_99376); t235323.next();) { Value A3_99380 = t235323.now();
while ((!truthy(get(A3_99380, NM(2098), SITE(146677))) && f16684(t0_99373, budget_99372))) {
{
(void)({ const Value t235324 = A3_99380; invoke(t235324, NM(681), SITE(146678), nullptr, uint32_t(0)); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
for (Walk t235325(listed({get(sc_99370, NM(450), SITE(146679)), get(sc_99370, NM(62), SITE(146680))})); t235325.next();) { Value map_99381 = t235325.now();
for (Walk t235326(({ const Value t235327 = map_99381; invoke(t235327, NM(1411), SITE(146681), nullptr, uint32_t(0)); })); t235326.next();) { Value q2_99382 = t235326.now();
for (Walk t235328(get(q2_99382, NM(663), SITE(146682))); t235328.next();) { Value i_99383 = t235328.now();
if ((!truthy(get(i_99383, NM(1072), SITE(146683))) && f16684(t0_99373, budget_99372))) {
{
if (truthy(({ const bool t235329 = equal(get(i_99383, NM(83), SITE(146684)), TX(2835)); !t235329 ? Value(t235329) : get(get(i_99383, NM(1502), SITE(146685)), NM(2098), SITE(146686)); }))) {
{
(void)({ const bool t235330 = true; set(i_99383, NM(1072), Value(t235330), SITE(146687)); t235330; });
Value v_99384 = ({ const Value t235331 = get(i_99383, NM(1502), SITE(146688)); ({ const Value t235332[] = {sc_99370, q2_99382, i_99383}; invoke(t235331, NM(1889), SITE(146689), t235332, uint32_t(3)); }); });
if (truthy(lengthOf(v_99384, SITE(146690)))) {
{
(void)({ const Value t235333 = made(SHAPE(2290), {get(get(i_99383, NM(1502), SITE(146691)), NM(174), SITE(146692)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16686, "free", 0, {}, 0))}); set(i_99383, NM(1820), t235333, SITE(146693)); t235333; });
(void)({ const Value t235337 = ({ const Value t235334 = get(self, NM(522), SITE(146694)); ({ const Value t235335[] = {TX(13615), ({ const Value t235336[] = {v_99384}; construct(global(NM(205), SITE(146695)), t235336, uint32_t(1)); })}; invoke(t235334, NM(1889), SITE(146696), t235335, uint32_t(2)); }); }); set(i_99383, NM(302), t235337, SITE(146697)); t235337; });
}
}
(n3_99375 = (n3_99375 + 1.0));
}
} else {
if ((equal(get(i_99383, NM(83), SITE(146698)), TX(762)) && equal(map_99381, get(sc_99370, NM(450), SITE(146699))))) {
{
(void)({ const Value t235338 = self; ({ const Value t235339[] = {sc_99370, q2_99382, i_99383}; invoke(t235338, NM(1620), SITE(146700), t235339, uint32_t(3)); }); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t235340(l_99376); t235340.next();) { Value A3_99385 = t235340.now();
while (truthy(({ const Value t235345 = ({ const Value t235344 = get(A3_99385, NM(2098), SITE(146701)); !truthy(t235344) ? t235344 : ({ Value t235342; t235342 = ({ const Value t235343 = get(A3_99385, NM(1756), SITE(146702)); if (t235343.none()) goto L235341; lengthOf(t235343, SITE(146703)); }); L235341: t235342; }); }); !truthy(t235345) ? t235345 : Value(f16684(t0_99373, budget_99372)); }))) {
{
(void)({ const Value t235346 = A3_99385; invoke(t235346, NM(3435), SITE(146704), nullptr, uint32_t(0)); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
return Value(n3_99375);
}
// put 137578
Value w16764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99757 = c[0]; Value uv_99758 = c[1]; Value c2_99759 = c[2]; Value k_99760 = c[3]; Value n3_99761 = c[4]; Value w_99762 = c[5]; 
if (({ double t235956 = (num(add(get(self, NM(126), SITE(147294)), Value(1.0))) * 32.0); less(Value(t235956), get(get(self, NM(129), SITE(147295)), NM(3419), SITE(147296)), 1); })) {
{
Value b_99765 = ({ const Value t235957[] = {Value((num(get(get(self, NM(129), SITE(147297)), NM(3419), SITE(147298))) * 2.0))}; construct(global(NM(1905), SITE(147299)), t235957, uint32_t(1)); });
(void)({ const Value t235959 = ({ const Value t235958[] = {b_99765}; construct(global(NM(77), SITE(147300)), t235958, uint32_t(1)); }); ({ const Value t235960[] = {get(self, NM(125), SITE(147301))}; invoke(t235959, NM(76), SITE(147302), t235960, uint32_t(1)); }); });
(void)({ const Value t235961 = b_99765; set(self, NM(129), t235961, SITE(147303)); t235961; });
(void)({ const Value t235963 = ({ const Value t235962[] = {b_99765}; construct(global(NM(205), SITE(147304)), t235962, uint32_t(1)); }); set(self, NM(116), t235963, SITE(147305)); t235963; });
(void)({ const Value t235965 = ({ const Value t235964[] = {b_99765}; construct(global(NM(77), SITE(147306)), t235964, uint32_t(1)); }); set(self, NM(125), t235965, SITE(147307)); t235965; });
}
}
double i_99763 = (num(get(self, NM(126), SITE(147308))) * 8.0); double j_99764 = ((num(get(self, NM(126), SITE(147309))) * 32.0) + 20.0);
(void)({ const Value t235966 = get(self, NM(116), SITE(147310)); ({ const Value t235967[] = {p_99757, Value(i_99763)}; invoke(t235966, NM(76), SITE(147311), t235967, uint32_t(2)); }); });
(void)({ Value t235969 = get(self, NM(116), SITE(147312)); ({ const Value t235968 = element(uv_99758, 0.0); put(t235969, Value((i_99763 + 3.0)), t235968); t235968; }); });
(void)({ Value t235971 = get(self, NM(116), SITE(147313)); ({ const Value t235970 = element(uv_99758, 1.0); put(t235971, Value((i_99763 + 4.0)), t235970); t235970; }); });
{ double e_99766 = 0.0;
for (; (e_99766 < 3.0); (e_99766 = (e_99766 + 1.0))) {
{
(void)({ Value t235975 = get(self, NM(125), SITE(147314)); double t235976 = (j_99764 + e_99766); ({ const Value t235974 = ({ const Value t235973[] = {element(c2_99759, e_99766), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235973, uint32_t(3)); }); put(t235975, Value(t235976), t235974); t235974; }); });
(void)({ Value t235978 = get(self, NM(125), SITE(147315)); double t235979 = ((j_99764 + 4.0) + e_99766); ({ const double t235977 = Jround(((num(element(n3_99761, e_99766)) * 127.0) + 127.5)); put(t235978, Value(t235979), Value(t235977)); t235977; }); });
}
} }
(void)({ const Value t235980 = k_99760; put(get(self, NM(125), SITE(147316)), Value((j_99764 + 3.0)), t235980); t235980; });
(void)({ const double t235981 = 255.0; put(get(self, NM(125), SITE(147317)), Value((j_99764 + 7.0)), Value(t235981)); t235981; });
{ double e_99767 = 0.0;
for (; (e_99767 < 4.0); (e_99767 = (e_99767 + 1.0))) {
(void)({ Value t235985 = get(self, NM(125), SITE(147318)); double t235986 = ((j_99764 + 8.0) + e_99767); ({ const Value t235984 = (truthy(w_99762) ? ({ const Value t235983[] = {element(w_99762, e_99767), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t235983, uint32_t(3)); }) : Value(0.0)); put(t235985, Value(t235986), t235984); t235984; }); });
} }
({ const Value t235987 = self; const Value t235989 = get(t235987, NM(126), SITE(147319)); const double t235990 = (num(t235989) + 1.0); set(t235987, NM(126), Value(t235990), SITE(147320)); t235990; });
return undefined;
}
// roam 138511
Value w16807(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8116;
}
// between4 138798
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99879 = c[0]; Value b_99880 = c[1]; 
return add(a2_99879, Value(({ double t236171 = (num(b_99880) - num(a2_99879)); (t236171 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); })));
}
// marks 141161
Value w16943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100391 = c[0]; Value len3_100392 = c[1]; Value fine2_100393 = c[2]; 
Value w_100394 = get(self, NM(4), SITE(148354)); Value M7_100395 = ({ Value t237419; t237419 = ({ const Value t237420 = get(self, NM(606), SITE(148355)); if (t237420.none()) goto L237418; ({ const Value t237421[] = {S03_100391, add(S03_100391, len3_100392)}; invoke(t237420, NM(450), SITE(148356), t237421, uint32_t(2)); }); }); L237418: t237419; }); Value more8_100396 = (truthy(M7_100395) ? ({ const Value t237424 = ({ const Value t237422 = w_100394; ({ const Value t237423[] = {Value((num(S03_100391) - 5.0)), add(add(S03_100391, len3_100392), Value(5.0)), TX(61)}; invoke(t237422, NM(100), SITE(148357), t237423, uint32_t(3)); }); }); ({ const Value t237425[] = {Value(function(w16944, "", 1, {}, 2))}; invoke(t237424, NM(206), SITE(148358), t237425, uint32_t(1)); }); }) : f4365(w_100394, S03_100391, add(S03_100391, len3_100392)));
(void)({ const Value t237426 = more8_100396; ({ Arr* t237427 = array(1); spread(t237427, ({ Value t237428 = get(self, NM(104), SITE(148359)); f4071(w_100394, t237428, S03_100391, add(S03_100391, len3_100392), fine2_100393); })); const Value t237427r = invoke(t237426, NM(2), SITE(148360), t237427->a, uint32_t(t237427->n)); keep(t237427); t237427r; }); });
if (truthy(({ const Value t237430 = ({ const Value t237429 = fine2_100393; !truthy(t237429) ? t237429 : Value(!truthy(M7_100395)); }); !truthy(t237430) ? t237430 : Value(!truthy(get(w_100394, NM(482), SITE(148361)))); }))) {
for (Walk t237431(({ const Value t237432 = get(self, NM(104), SITE(148362)); ({ const Value t237433[] = {Value((num(S03_100391) - 30.0)), add(add(S03_100391, len3_100392), Value(30.0))}; invoke(t237432, NM(1472), SITE(148363), t237433, uint32_t(2)); }); })); t237431.next();) { Value q2_100398 = t237431.now();
for (Walk t237434(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t237434.next();) { Value e_100399 = t237434.now();
(void)({ const Value t237435 = more8_100396; ({ const Value t237436[] = {add(get(q2_100398, NM(60), SITE(148364)), e_100399), Value((num(get(q2_100398, NM(129), SITE(148365))) - num(e_100399)))}; invoke(t237435, NM(2), SITE(148366), t237436, uint32_t(2)); }); });
}
}
}
return more8_100396;
}
// function 142087
Value w17099(const Call& c) { (void)c;   Box* X_101232 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101235 = c[0]; 
return Value((({ Value t239213 = X_101232->v; less(t239213, Value((num(get(i_101235, NM(103), SITE(149894))) - 5.0)), 1); }) && ({ Value t239214 = X_101232->v; less(t239214, add(get(i_101235, NM(101), SITE(149895)), Value(5.0)), 0); })));
}
// function 142662
Value w17195(const Call& c) { (void)c;   const Value feet4_101785 = c.fn->held_()[0];  Value m4_101803 = c[0]; 
return element(feet4_101785, m4_101803);
}
// wheel 143777
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102570 = c[0]; Value r4_102571 = c[1]; Value w_102572 = c[2]; 
double a2_102573 = (num(x_102570) - (num(w_102572) / 2.0)); Value b_102574 = add(x_102570, Value((num(w_102572) / 2.0))); double q2_102575 = Jmin(4.0, (num(w_102572) * 0.16)); Value d_102576 = glue({TX(89), Value(a2_102573), TX(1), Value(q2_102575), TX(90), Value(a2_102573), TX(484), Value((a2_102573 + q2_102575)), TX(6916), Value((num(b_102574) - q2_102575)), TX(6904), b_102574, TX(484), b_102574, TX(1), Value(q2_102575), TX(69), b_102574, TX(1), Value(((2.0 * num(r4_102571)) - q2_102575)), TX(90), b_102574, TX(1), Value((2.0 * num(r4_102571))), TX(67), Value((num(b_102574) - q2_102575)), TX(1), Value((2.0 * num(r4_102571))), TX(69), Value((a2_102573 + q2_102575)), TX(1), Value((2.0 * num(r4_102571))), TX(90), Value(a2_102573), TX(1), Value((2.0 * num(r4_102571))), TX(67), Value(a2_102573), TX(1), Value(((2.0 * num(r4_102571)) - q2_102575)), TX(91)});
(void)({ const Value t242168 = self; ({ const Value t242169[] = {d_102576, TX(154)}; invoke(t242168, NM(129), SITE(152992), t242169, uint32_t(2)); }); });
{ double i_102577 = 1.0;
for (; (i_102577 < 5.0); (i_102577 = (i_102577 + 1.0))) {
(void)({ const Value t242171 = self; ({ const Value t242172[] = {glue({TX(89), ({ const Value t242173[] = {Value(a2_102573), b_102574, Value((i_102577 / 5.0))}; call(G.mix11_4739, undefined, t242173, uint32_t(3)); }), TX(13928), ({ const Value t242174[] = {Value(a2_102573), b_102574, Value((i_102577 / 5.0))}; call(G.mix11_4739, undefined, t242174, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102571)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242171, NM(128), SITE(152993), t242172, uint32_t(4)); }); });
} }
return undefined;
}
// function 145058
Value w17334(const Call& c) { (void)c;   const double cr_102637 = num(c.fn->held_()[0]); const Value y02_102641 = c.fn->held_()[1]; const double sr_102638 = num(c.fn->held_()[2]);  Value v_102644 = c[0]; Value i_102645 = c[1]; 
return Value(({ double t242256 = (num(v_102644) * cr_102637); (t242256 + (num(element(y02_102641, i_102645)) * sr_102638)); }));
}
// constructor 145074
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102664 = c[0]; 
(void)({ const Value t242282 = t_102664; set(self, NM(174), t242282, SITE(153039)); t242282; });
(void)({ const Value t242283 = Value(object()); set(self, NM(3550), t242283, SITE(153040)); t242283; });
(void)({ const Value t242284 = Value(array()); set(self, NM(100), t242284, SITE(153041)); t242284; });
Value c2_102665 = get(t_102664, NM(186), SITE(153042)); double w_102666 = std::floor((num(get(t_102664, NM(846), SITE(153043))) / 34.0)); double h4_102667 = std::floor((num(get(t_102664, NM(846), SITE(153044))) * 0.017)); double y_102668 = ((num(get(t_102664, NM(846), SITE(153045))) - h4_102667) - 1.0);
(void)({ const Value t242285 = c2_102665; invoke(t242285, NM(35), SITE(153046), nullptr, uint32_t(0)); });
(void)({ const Value t242286 = c2_102665; ({ const Value t242287[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242286, NM(118), SITE(153047), t242287, uint32_t(6)); }); });
(void)({ const Value t242290 = ({ const Value t242288 = global(NM(50), SITE(153048)); ({ const Value t242289[] = {G.TONES_4762}; invoke(t242288, NM(112), SITE(153049), t242289, uint32_t(1)); }); }); ({ const Value t242291[] = {Value(function(w17345, "", 2, {t_102664, Value(w_102666), c2_102665, Value(y_102668), Value(h4_102667), self}, 2))}; invoke(t242290, NM(21), SITE(153050), t242291, uint32_t(1)); }); });
(void)({ const Value t242292 = c2_102665; invoke(t242292, NM(40), SITE(153051), nullptr, uint32_t(0)); });
return self;
}
// function 145122
Value w17357(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102708 = c.fn->held_()[0];  Value a2_102711 = c[0]; Value p_102712 = c[1]; 
return ({ const Value t242394[] = {a2_102711, p_102712, Value((1.0 / num(m3_102708)))}; call(G.add10_4757, undefined, t242394, uint32_t(3)); });
}
// function 145167
Value w17373(const Call& c) { Globals& G = *now_; (void)c;   const Value tail4_102775 = c.fn->held_()[0];  Value x_102779 = c[0]; 
return ({ const Value t242467[] = {x_102779, tail4_102775}; call(G.at13_4764, undefined, t242467, uint32_t(2)); });
}
// stopWay 145919
Value w17458(const Call& c) { (void)c;     Value d_103067 = c[0]; Value chute2_103068 = c[1]; Value t243276 = c[2]; if (t243276.undef()) t243276 = Value(1.0); Value more8_103069 = t243276; Value t243277 = c[3]; if (t243277.undef()) t243277 = Value(1.0); Value hold4_103070 = t243277; 
double v0_103071 = (num(get(d_103067, NM(2022), SITE(153939))) / 3.6); double way4_103072 = (Jmax(5.0, (less(more8_103069, Value(1.03), 1) ? ({ double t243278 = ((num(get(d_103067, NM(2023), SITE(153940))) * num(more8_103069)) - (0.45 * v0_103071)); (t243278 * (0.8 + (0.2 * num(more8_103069)))); }) : (({ double t243279 = (num(get(d_103067, NM(2023), SITE(153941))) - 10.0); (t243279 - ((truthy(chute2_103068) ? 1.2 : 0.4) * v0_103071)); }) / 1.2))) / Jmin(1.0, num(hold4_103070)));
return Value(function(w17459, "", 1, {Value(way4_103072), chute2_103068, Value(v0_103071)}, 2));
}
// pools 146586
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103552 = c[0]; Value K2_103553 = c[1]; Value s2_103554 = c[2]; 
Value dark5_103555 = ({ const Value t244290 = get(get(K2_103553, NM(207), SITE(154719)), NM(65), SITE(154720)); truthy(t244290) ? t244290 : Value(0.0); });
if (truthy(({ const bool t244295 = less(dark5_103555, Value(0.06), 0); t244295 ? Value(t244295) : ({ const bool t244294 = !truthy(get(A3_103552, NM(606), SITE(154721))); !t244294 ? Value(t244294) : ({ const Value t244293 = get(K2_103553, NM(503), SITE(154722)); truthy(t244293) ? t244293 : Value((!truthy(({ const Value t244291[] = {get(A3_103552, NM(4), SITE(154723)), add(s2_103554, Value(60.0))}; call(G.glowOf2_1039, undefined, t244291, uint32_t(2)); })) && !truthy(({ const Value t244292[] = {get(A3_103552, NM(4), SITE(154724)), s2_103554}; call(G.glowOf2_1039, undefined, t244292, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_103556 = (truthy(get(A3_103552, NM(606), SITE(154727))) ? ({ Value t244296 = get(A3_103552, NM(4), SITE(154725)); double t244297 = (num(s2_103554) - 4.0); f5294(t244296, t244297, add(s2_103554, Value(260.0))); }) : ({ Value t244298 = get(A3_103552, NM(4), SITE(154726)); double t244299 = (num(s2_103554) - 4.0); f395(t244298, t244299, add(s2_103554, Value(260.0))); }));
if (!truthy(lengthOf(l_103556, SITE(154728)))) {
return undefined;
}
const Value t244300 = self; needObject(t244300); Value gl_103557 = get(t244300, NM(522), SITE(154729)); Value g_103558 = get(gl_103557, NM(127), SITE(154730)); Value w_103559 = get(A3_103552, NM(4), SITE(154731)); const Value t244301 = A3_103552; needObject(t244301); Value T6_103560 = get(t244301, NM(1556), SITE(154732)); Value eye5_103561 = get(t244301, NM(287), SITE(154733)); Value F6_103562 = ({ const Value t244303 = self; Value t244302 = get(t244303, NM(549), SITE(154734)); if (!truthy(t244302)) { t244302 = ({ const Value t244304[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(154736)), t244304, uint32_t(1)); }); set(t244303, NM(549), t244302, SITE(154735)); } t244302; });
Box* n3_103563 = box(Value(0.0));

for (Walk t244305(l_103556); t244305.next();) { Value q2_103575 = t244305.now();
{
if (less(n3_103563->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t244306(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t244306.next();) { const Value t244307 = listOf(t244306.now()); Value u_103576 = element(t244307, 0.0); Value v_103577 = element(t244307, 1.0);
(void)({ Value t244310 = ({ Value t244308 = get(q2_103575, NM(477), SITE(154737)); add(t244308, Value((num(u_103576) * num(get(q2_103575, NM(61), SITE(154738)))))); }); Value t244311 = ({ Value t244309 = get(q2_103575, NM(171), SITE(154739)); add(t244309, Value((num(v_103577) * num(get(q2_103575, NM(64), SITE(154740)))))); }); Value t244312 = get(q2_103575, NM(186), SITE(154741)); f17542(t244310, t244311, u_103576, v_103577, t244312, get(q2_103575, NM(60), SITE(154742)), T6_103560, n3_103563, eye5_103561, F6_103562, w_103559, dark5_103555); });
}
}
}
Value cull_103565 = ({ const Value t244313 = g_103558; ({ const Value t244314[] = {get(g_103558, NM(3579), SITE(154743))}; invoke(t244313, NM(3580), SITE(154744), t244314, uint32_t(1)); }); });
(void)({ const Value t244315 = g_103558; ({ const Value t244316[] = {get(g_103558, NM(3579), SITE(154745))}; invoke(t244315, NM(1983), SITE(154746), t244316, uint32_t(1)); }); });
(void)({ const Value t244317 = g_103558; ({ const Value t244318[] = {Value(false)}; invoke(t244317, NM(1827), SITE(154747), t244318, uint32_t(1)); }); });
(void)({ const Value t244319 = g_103558; ({ const Value t244320[] = {get(g_103558, NM(3543), SITE(154748)), get(g_103558, NM(3581), SITE(154749))}; invoke(t244319, NM(3582), SITE(154750), t244320, uint32_t(2)); }); });
(void)({ const Value t244321 = gl_103557; ({ const Value t244322[] = {TX(13958)}; invoke(t244321, NM(839), SITE(154751), t244322, uint32_t(1)); }); });
(void)({ const Value t244323 = g_103558; ({ const Value t244324[] = {element(get(get(get(get(gl_103557, NM(124), SITE(154752)), NM(524), SITE(154753)), NM(125), SITE(154754)), NM(81), SITE(154755)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t244323, NM(1828), SITE(154756), t244324, uint32_t(4)); }); });
(void)({ const Value t244325 = gl_103557; ({ const Value t244326[] = {TX(13958), F6_103562, Value((num(n3_103563->v) * 9.0))}; invoke(t244325, NM(1015), SITE(154757), t244326, uint32_t(3)); }); });
(void)({ const Value t244327 = g_103558; ({ const Value t244328[] = {Value(true)}; invoke(t244327, NM(1827), SITE(154758), t244328, uint32_t(1)); }); });
(void)({ const Value t244329 = g_103558; ({ const Value t244330[] = {get(g_103558, NM(3543), SITE(154759)), get(g_103558, NM(3544), SITE(154760))}; invoke(t244329, NM(3582), SITE(154761), t244330, uint32_t(2)); }); });
if (truthy(cull_103565)) {
(void)({ const Value t244331 = g_103558; ({ const Value t244332[] = {get(g_103558, NM(3579), SITE(154762))}; invoke(t244331, NM(1826), SITE(154763), t244332, uint32_t(1)); }); });
}
(void)({ const Value t244333 = gl_103557; ({ const Value t244334[] = {TX(2617)}; invoke(t244333, NM(839), SITE(154764), t244334, uint32_t(1)); }); });
return undefined;
}
// past 146772
Value w17554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103661 = c[0]; Value g_103662 = c[1]; Value st6_103663 = c[2]; Value s2_103664 = c[3]; 
Value off3_103665 = ({ const Value t244614 = get(st6_103663, NM(442), SITE(155017)); truthy(t244614) ? t244614 : Value(0.0); }); Value len3_103666 = ({ const Value t244615 = get(st6_103663, NM(85), SITE(155018)); truthy(t244615) ? t244615 : Value(4.5); });
if ((less(({ const Value t244616[] = {({ const Value t244617 = get(st6_103663, NM(296), SITE(155019)); truthy(t244617) ? t244617 : Value(0.0); })}; call(G.abs11_4826, undefined, t244616, uint32_t(1)); }), Value(0.3), 3) || less(off3_103665, Value(5.0), 0))) {
return g_103662;
}
double X_103667 = (num(s2_103664) - num(get(get(self, NM(81), SITE(155020)), NM(103), SITE(155021)))); double L5_103668 = ((num(len3_103666) / 2.0) + 0.45); double W9_103669 = 1.25; double e_103670 = (num(get(q2_103661, NM(7), SITE(155022))) - X_103667); double u_103671 = (num(get(q2_103661, NM(171), SITE(155023))) - num(off3_103665)); double side8_103672 = ((u_103671 < 0.0) ? (-1.0) : 1.0); const Value t244618 = listOf(g_103662); Value gx_103673 = element(t244618, 0.0); Value go4_103674 = element(t244618, 1.0);
if (((less(({ const Value t244619[] = {get(q2_103661, NM(7), SITE(155024)), gx_103673}; call(G.min11_4828, undefined, t244619, uint32_t(2)); }), Value((X_103667 + L5_103668)), 1) || less(({ const Value t244620[] = {get(q2_103661, NM(7), SITE(155025)), gx_103673}; call(G.max11_4829, undefined, t244620, uint32_t(2)); }), Value((X_103667 - L5_103668)), 0)) || (((num(go4_103674) - num(off3_103665)) * side8_103672) > W9_103669))) {
return g_103662;
}
if (less(({ const Value t244621[] = {Value(e_103670)}; call(G.abs11_4826, undefined, t244621, uint32_t(1)); }), Value(L5_103668), 0)) {
return ((less(({ const Value t244627[] = {Value((num(go4_103674) - num(off3_103665)))}; call(G.abs11_4826, undefined, t244627, uint32_t(1)); }), Value(W9_103669), 0) && less(({ const Value t244628[] = {Value((num(gx_103673) - X_103667))}; call(G.abs11_4826, undefined, t244628, uint32_t(1)); }), Value(L5_103668), 0)) ? listed({gx_103673, add(off3_103665, Value((side8_103672 * W9_103669)))}) : ((less(({ const Value t244622[] = {Value(u_103671)}; call(G.abs11_4826, undefined, t244622, uint32_t(1)); }), Value(W9_103669), 0) && ({ double t244626 = ({ double t244624 = ((num(len3_103666) / 2.0) + 0.1); (t244624 - num(({ const Value t244623[] = {Value(e_103670)}; call(G.abs11_4826, undefined, t244623, uint32_t(1)); }))); }); (t244626 > (W9_103669 - num(({ const Value t244625[] = {Value(u_103671)}; call(G.abs11_4826, undefined, t244625, uint32_t(1)); })))); })) ? listed({get(q2_103661, NM(7), SITE(155026)), add(off3_103665, Value((side8_103672 * W9_103669)))}) : listed({Value((X_103667 + ((((e_103670 + ((num(gx_103673) - X_103667) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L5_103668 + 0.05)))), get(q2_103661, NM(171), SITE(155027))})));
}
return listed({get(q2_103661, NM(7), SITE(155028)), ((less(({ const Value t244629[] = {Value((num(go4_103674) - num(off3_103665)))}; call(G.abs11_4826, undefined, t244629, uint32_t(1)); }), Value(W9_103669), 0) && less(({ const Value t244630[] = {Value((num(gx_103673) - X_103667))}; call(G.abs11_4826, undefined, t244630, uint32_t(1)); }), Value(L5_103668), 0)) ? add(off3_103665, Value((side8_103672 * W9_103669))) : go4_103674)});
}
// one10 147397
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value f3_103869 = c[0]; 
double v_103870 = Jround((128.0 * num(f3_103869)));
(void)({ const Value t245164 = G.dv2_4859; ({ const Value t245165[] = {Value(0.0), Value(v_103870)}; invoke(t245164, NM(3416), SITE(155490), t245165, uint32_t(2)); }); });
(void)({ const Value t245166 = G.dv2_4859; ({ const Value t245167[] = {Value(1.0), Value(v_103870)}; invoke(t245166, NM(3416), SITE(155491), t245167, uint32_t(2)); }); });
(void)({ const Value t245168 = G.dv2_4859; ({ const Value t245169[] = {Value(2.0), Value(v_103870)}; invoke(t245168, NM(3416), SITE(155492), t245169, uint32_t(2)); }); });
(void)({ const Value t245170 = G.dv2_4859; ({ const Value t245171[] = {Value(3.0), Value(250.0)}; invoke(t245170, NM(3416), SITE(155493), t245171, uint32_t(2)); }); });
return ({ const Value t245172 = G.dv2_4859; ({ const Value t245173[] = {Value(0.0), Value(true)}; invoke(t245172, NM(3417), SITE(155494), t245173, uint32_t(2)); }); });
}
// hex10 148114
Value w17636(const Call& c) { (void)c;     Value h4_104218 = c[0]; 
Value v_104219 = ({ const Value t246104[] = {({ const Value t246106 = Value(toStr(({ const Value t246105 = h4_104218; truthy(t246105) ? t246105 : TX(11336); }))); ({ const Value t246107[] = {Value(1.0), Value(7.0)}; invoke(t246106, NM(74), SITE(156377), t246107, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(156376)), undefined, t246104, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104219)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104219)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104219)) & i32(255.0)))});
}
// wheelAt 149978
Value w17817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105237 = c[0]; 
Value C7_105238 = get(element(G.ENDS_940, i_105237), NM(1573), SITE(158724)); Value w_105239 = get(C7_105238, NM(150), SITE(158725));
if (truthy(get(element(G.ENDS_940, i_105237), NM(212), SITE(158726)))) {
return get(w_105239, NM(8), SITE(158727));
}
Value D11_105240 = ({ const Value t248824[] = {i_105237, C7_105238}; call(G.chief_236, undefined, t248824, uint32_t(2)); });
if (truthy(get(D11_105240, NM(150), SITE(158728)))) {
return Value(({ Value t248827 = get(w_105239, NM(8), SITE(158729)); Jmin(num(t248827), num(({ const Value t248825[] = {i_105237, get(w_105239, NM(7), SITE(158730)), add(get(w_105239, NM(61), SITE(158731)), Value(1.4)), ({ const Value t248826 = get(w_105239, NM(1228), SITE(158732)); truthy(t248826) ? t248826 : Value(1.0); })}; call(G.under_234, undefined, t248825, uint32_t(4)); }))); }));
}
double off3_105241 = std::fabs(({ Value t248828 = get(D11_105240, NM(7), SITE(158733)); (num(t248828) - num(get(w_105239, NM(7), SITE(158734)))); })); double dip2_105242 = ({ Value t248830 = get(w_105239, NM(61), SITE(158735)); (num(t248830) - std::sqrt(Jmax(0.0, (({ Value t248829 = get(w_105239, NM(61), SITE(158736)); (num(t248829) * num(get(w_105239, NM(61), SITE(158737)))); }) - (off3_105241 * off3_105241))))); });
return Value(({ Value t248837 = get(w_105239, NM(8), SITE(158738)); Value t248838 = ({ const Value t248831[] = {i_105237, get(w_105239, NM(7), SITE(158739)), add(get(w_105239, NM(61), SITE(158740)), Value(1.4)), ({ const Value t248832 = get(w_105239, NM(1228), SITE(158741)); truthy(t248832) ? t248832 : Value(1.0); })}; call(G.under_234, undefined, t248831, uint32_t(4)); }); Jmin(Jmin(num(t248837), num(t248838)), num((less(Value(off3_105241), get(w_105239, NM(61), SITE(158747)), 0) ? Value(({ double t248836 = ({ Value t248833 = get(D11_105240, NM(8), SITE(158742)); (num(t248833) - (num(get(D11_105240, NM(61), SITE(158743))) * 1.12)); }); (t248836 + ({ double t248835 = (dip2_105242 - num(get(w_105239, NM(61), SITE(158744)))); (t248835 * num(({ const Value t248834 = get(w_105239, NM(1228), SITE(158745)); truthy(t248834) ? t248834 : Value(1.0); }))); })); })) : get(w_105239, NM(8), SITE(158746))))); }));
}
// function 150695
Value w17865(const Call& c) { (void)c;   const double v_105690 = num(c.fn->held_()[0]); const Value L5_105662 = c.fn->held_()[1];  Value q3_105691 = c[0]; 
return Value(Jmax(num(q3_105691), (v_105690 * num(({ const Value t250017 = get(L5_105662, NM(65), SITE(159825)); truthy(t250017) ? t250017 : Value(0.0); })))));
}
// function 153511
Value w18056(const Call& c) { (void)c;     Value h4_106831 = c[0]; 
return h4_106831;
}
// function 155330
Value w18189(const Call& c) { (void)c;   const Value cab3_107770 = c.fn->held_()[0];  Value q3_107785 = c[0]; 
return ({ const Value t256228 = cab3_107770; truthy(t256228) ? t256228 : Value(equal(element(q3_107785, 0.0), TX(5198))); });
}
// function 155942
Value w18270(const Call& c) { (void)c;   Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_107969 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_107977 = c.fn->held_()[4]; Box* last4_107972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_107980 = c.fn->held_()[10];  Value e_108003 = c[0]; 
if (({ Value t256802 = get(e_108003, NM(2564), SITE(165876)); !equal(t256802, id_107967->v); })) {
return undefined;
}
double n3_108004 = ({ Value t256803 = get(e_108003, NM(2559), SITE(165877)); (num(t256803) - num(x02_107968->v)); });
if (!truthy(on14_107973->v)) {
{
if (((std::fabs(n3_108004) < 8.0) || (std::fabs(n3_108004) < std::fabs(({ Value t256804 = get(e_108003, NM(2560), SITE(165878)); (num(t256804) - num(y02_107969->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_107977, undefined, nullptr, uint32_t(0)))) {
return ({ (id_107967->v = null); undefined; });
}
(void)(on14_107973->v = Value(true));
(void)(x02_107968->v = add(x02_107968->v, Value((Jsign(n3_108004) * 8.0))));
return undefined;
}
}
double dt_108005 = Jmax(1.0, ({ Value t256805 = get(e_108003, NM(2673), SITE(165879)); (num(t256805) - num(last4_107972->v)); }));
(void)(vx_107971->v = ({ Value t256807 = vx_107971->v; add(t256807, Value((({ double t256806 = ((n3_108004 - num(dx_107970->v)) / dt_108005); (t256806 - num(vx_107971->v)); }) * Jmin(1.0, (dt_108005 / 40.0))))); }));
(void)(last4_107972->v = get(e_108003, NM(2673), SITE(165880)));
(void)(dx_107970->v = Value(({ double t256808 = (-num(W9_107974->v)); Jmax(t256808, Jmin(num(W9_107974->v), n3_108004)); })));
(void)(way4_107975->v = Value((-Jsign(num(dx_107970->v)))));
if (truthy(way4_107975->v)) {
(void)({ const Value t256809[] = {way4_107975->v}; call(show4_107980, undefined, t256809, uint32_t(1)); });
}
(void)f18264(num(dx_107970->v), MISSING, at19_107977);
return undefined;
}
// row 156910
Value w18360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108271 = c[0]; Value b_108272 = c[1]; Value a2_108273 = c[2]; 
return listed({get(b_108272, NM(1283), SITE(166750)), ({ const Value t257675[] = {Value(({ Value t257676 = get(b_108272, NM(103), SITE(166751)); (num(t257676) - num(get(get(H7_108271, NM(1556), SITE(166752)), NM(486), SITE(166753)))); })), Value(100.0)}; call(G.r_5220, undefined, t257675, uint32_t(2)); }), ({ const Value t257677[] = {get(b_108272, NM(8), SITE(166754)), Value(100.0)}; call(G.r_5220, undefined, t257677, uint32_t(2)); }), ({ const Value t257678[] = {get(b_108272, NM(296), SITE(166755)), Value(100.0)}; call(G.r_5220, undefined, t257678, uint32_t(2)); }), ({ const Value t257679[] = {get(b_108272, NM(850), SITE(166756)), Value(100.0)}; call(G.r_5220, undefined, t257679, uint32_t(2)); }), ({ const Value t257680[] = {get(b_108272, NM(847), SITE(166757)), Value(1000.0)}; call(G.r_5220, undefined, t257680, uint32_t(2)); }), ({ const Value t257681[] = {({ const Value t257682[] = {({ const Value t257683 = a2_108273; truthy(t257683) ? t257683 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257682, uint32_t(3)); }), Value(100.0)}; call(G.r_5220, undefined, t257681, uint32_t(2)); }), ({ const Value t257684[] = {(truthy(get(b_108272, NM(1062), SITE(166760))) ? ({ const Value t257685 = get(b_108272, NM(0), SITE(166758)); truthy(t257685) ? t257685 : Value(0.0); }) : get(b_108272, NM(0), SITE(166759)))}; call(G.r_5220, undefined, t257684, uint32_t(1)); }), (truthy(get(b_108272, NM(1062), SITE(166763))) ? ({ const Value t257686 = get(b_108272, NM(38), SITE(166761)); truthy(t257686) ? t257686 : Value(0.0); }) : get(b_108272, NM(38), SITE(166762))), ({ const Value t257687[] = {({ const Value t257688 = get(b_108272, NM(2026), SITE(166764)); truthy(t257688) ? t257688 : Value(0.0); }), Value(100.0)}; call(G.r_5220, undefined, t257687, uint32_t(2)); }), ({ const Value t257689[] = {({ const Value t257690 = get(b_108272, NM(392), SITE(166765)); truthy(t257690) ? t257690 : Value(0.0); }), Value(100.0)}; call(G.r_5220, undefined, t257689, uint32_t(2)); }), Value(std::ceil(num(get(b_108272, NM(2033), SITE(166766))))), ({ const Value t257691 = G.OUTS_5216; ({ const Value t257692[] = {get(b_108272, NM(143), SITE(166767))}; invoke(t257691, NM(229), SITE(166768), t257692, uint32_t(1)); }); })});
}
// expect 158516
Value w18502(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108944 = c[0]; 
return ({ const bool t259572 = ({ Value t259570 = get(c2_108944, NM(2861), SITE(168746)); less(t259570, Value(G.RUN5_5304), 0); }); !t259572 ? Value(t259572) : Value(({ Value t259571 = get(get(get(c2_108944, NM(219), SITE(168747)), NM(2236), SITE(168748)), NM(1139), SITE(168749)); double(i32(num(t259571)) | i32(num(get(get(c2_108944, NM(219), SITE(168750)), NM(2248), SITE(168751))))); })); });
}
// function 159167
Value w18553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t260456 = listOf(c[0]); Value s2_109094 = element(t260456, 0.0); Value n3_109095 = element(t260456, 1.0); 
return Value(less(lengthOf(({ const Value t260457 = get(self, NM(3982), SITE(169539)); ({ const Value t260458[] = {Value(function(w18554, "", 1, {s2_109094, self}, 2))}; invoke(t260457, NM(70), SITE(169540), t260458, uint32_t(1)); }); }), SITE(169541)), n3_109095, 3));
}
// function 159675
Value w18727(const Call& c) { (void)c;     Value e_109396 = c[0]; 
return Value(({ double t261932 = ({ double t261931 = ({ Value t261928 = ({ const Value t261924 = e_109396; ({ const Value t261925[] = {TX(3653), TX(628)}; invoke(t261924, NM(81), SITE(170622), t261925, uint32_t(2)); }); }); (num(t261928) * num(({ const Value t261926 = e_109396; ({ const Value t261927[] = {Value(0.0), Value(5.0)}; invoke(t261926, NM(651), SITE(170623), t261927, uint32_t(2)); }); }))); }); (t261931 * num(add(({ const Value t261929 = e_109396; ({ const Value t261930[] = {Value(262.0), Value(335.0)}; invoke(t261929, NM(678), SITE(170624), t261930, uint32_t(2)); }); }), Value(0.1)))); }); (t261932 * (truthy(get(e_109396, NM(4064), SITE(170625))) ? 1.2 : 0.6)); }));
}
// function 159682
Value w18734(const Call& c) { (void)c;     Value e_109403 = c[0]; 
return Value(({ double t261988 = ({ Value t261985 = ({ const Value t261983 = e_109403; ({ const Value t261984[] = {TX(646)}; invoke(t261983, NM(81), SITE(170646), t261984, uint32_t(1)); }); }); (num(t261985) * (equal(get(e_109403, NM(650), SITE(170647)), TX(2273)) ? 0.4 : 1.0)); }); (t261988 * num(({ const Value t261986 = e_109403; ({ const Value t261987[] = {Value((-4.0)), Value(1.0)}; invoke(t261986, NM(651), SITE(170648), t261987, uint32_t(2)); }); }))); }));
}
// function 159755
Value w18804(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109472 = c.fn->held_()[0]; const Value b_109473 = c.fn->held_()[1]; const Value t_109474 = c.fn->held_()[2];  Value e_109475 = c[0]; 
return Value(({ double t262516 = ({ Value t262514 = ({ const Value t262512[] = {e_109475, a2_109472, b_109473, Value(0.4)}; call(G.hours_5327, undefined, t262512, uint32_t(4)); }); (num(t262514) * num(({ const Value t262513[] = {get(e_109475, NM(490), SITE(170887)), t_109474, add(t_109474, Value(5.0))}; call(G.up3_5324, undefined, t262513, uint32_t(3)); }))); }); (t262516 * (1.0 - num(({ const Value t262515[] = {Value((num(get(e_109475, NM(489), SITE(170888))) * 4.0))}; call(G.lim3_5323, undefined, t262515, uint32_t(1)); })))); }));
}
// function 159846
Value w18836(const Call& c) { (void)c;     Value e_109513 = c[0]; 
return Value((({ double t262570 = ({ double t262569 = ({ Value t262566 = ({ const Value t262562 = e_109513; ({ const Value t262563[] = {TX(265), TX(600), TX(14438)}; invoke(t262562, NM(81), SITE(170904), t262563, uint32_t(3)); }); }); (num(t262566) * num(({ const Value t262564 = e_109513; ({ const Value t262565[] = {Value((-5.0)), Value(1.0)}; invoke(t262564, NM(651), SITE(170905), t262565, uint32_t(2)); }); }))); }); (t262569 * num(({ const Value t262567 = e_109513; ({ const Value t262568[] = {Value(50.0), Value(200.0)}; invoke(t262567, NM(678), SITE(170906), t262568, uint32_t(2)); }); }))); }); (t262570 * double(less(get(e_109513, NM(140), SITE(170907)), Value(2200.0), 0))); }) * 1.5));
}
// function 159859
Value w18849(const Call& c) { (void)c;     Value e_109526 = c[0]; 
return Value((({ Value t262681 = ({ Value t262679 = ({ const Value t262675 = e_109526; ({ const Value t262676[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t262675, NM(678), SITE(170954), t262676, uint32_t(3)); }); }); add(t262679, Value((0.8 * num(({ const Value t262677 = e_109526; ({ const Value t262678[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t262677, NM(678), SITE(170955), t262678, uint32_t(3)); }); }))))); }); (num(t262681) * num(({ Value t262680 = get(e_109526, NM(576), SITE(170956)); add(t262680, Value((0.5 * num(get(e_109526, NM(607), SITE(170957)))))); }))); }) * 1.1));
}
// function 159913
Value w18900(const Call& c) { (void)c;     Value e_109577 = c[0]; 
return Value((({ Value t263041 = ({ Value t263037 = ({ Value t263036 = get(e_109577, NM(607), SITE(171150)); add(t263036, Value((0.9 * num(get(e_109577, NM(426), SITE(171151)))))); }); add(t263037, Value((0.5 * num(get(e_109577, NM(4063), SITE(171152)))))); }); (num(t263041) * num(({ const Value t263040 = ({ const Value t263038 = e_109577; ({ const Value t263039[] = {TX(24), TX(1952), TX(13078), TX(646)}; invoke(t263038, NM(81), SITE(171153), t263039, uint32_t(4)); }); }); truthy(t263040) ? t263040 : Value(0.2); }))); }) * 1.2));
}
// function 159924
Value w18910(const Call& c) { (void)c;     Value e_109587 = c[0]; 
return Value((({ double t263102 = ({ Value t263101 = ({ Value t263098 = get(e_109587, NM(607), SITE(171189)); add(t263098, Value((0.6 * num(get(e_109587, NM(426), SITE(171190)))))); }); (num(t263101) * num(({ const Value t263099 = e_109587; ({ const Value t263100[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t263099, NM(81), SITE(171191), t263100, uint32_t(4)); }); }))); }); (t263102 * double(less(get(e_109587, NM(490), SITE(171192)), Value(18.0), 1))); }) * 1.4));
}
// landOf2 160624
Value w19060(const Call& c) { Globals& G = *now_; (void)c;     Value l_109983 = c[0]; 
return (truthy(({ const Value t264798 = G.LANDS5_5363; ({ const Value t264799[] = {l_109983}; invoke(t264798, NM(443), SITE(172616), t264799, uint32_t(1)); }); })) ? l_109983 : ({ const Value t264797 = element(G.ALSO_5364, l_109983); truthy(t264797) ? t264797 : TX(49); }));
}
// function 161181
Value w19122(const Call& c) { (void)c;   const Value p_110196 = c.fn->held_()[0];  Value v2_110201 = c[0]; 
return ({ const bool t265647 = !equal(get(get(v2_110201, NM(124), SITE(173405)), NM(2328), SITE(173406)), TX(650)); !t265647 ? Value(t265647) : ({ const Value t265646 = f19121(p_110196); truthy(t265646) ? t265646 : Value(!truthy(f19121(get(v2_110201, NM(124), SITE(173407))))); }); });
}
// gain2 161661
Value f19167(Value c2_110393) { 
Value g2_110427 = ({ const Value t266386 = c2_110393; invoke(t266386, NM(4043), SITE(174117), nullptr, uint32_t(0)); });
(void)({ const double t266387 = 0.0; set(get(g2_110427, NM(870), SITE(174118)), NM(114), Value(t266387), SITE(174119)); t266387; });
return g2_110427;
}
// function 162012
Value w19200(const Call& c) { (void)c;   const Value w_110552 = c.fn->held_()[0];  Value n3_110553 = c[0]; 
return glue({element(w_110552, 1.0), TX(115), element(w_110552, 2.0), TX(2883), n3_110553});
}
// write 162320
Value w19288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_110779 = c[0]; Value w_110780 = c[1]; Value cut3_110781 = c[2]; 
if (truthy(cut3_110781)) {
(void)({ const Value t267456 = self; invoke(t267456, NM(180), SITE(175024), nullptr, uint32_t(0)); });
}
if (less(ms_110779, Value(20.0), 0)) {
(void)({ Value t267458; t267458 = ({ const Value t267459 = self; const Value t267460 = get(t267459, NM(4156), SITE(175025)); if (t267460.none()) goto L267457; ({ Arr* t267461 = array(1); spread(t267461, w_110780); const Value t267461r = call(t267460, t267459, t267461->a, uint32_t(t267461->n)); keep(t267461); t267461r; }); }); L267457: t267458; });
} else {
(void)({ const Value t267464 = ({ const Value t267463 = self; Value t267462 = get(t267463, NM(2412), SITE(175026)); if (!truthy(t267462)) { t267462 = Value(array()); set(t267463, NM(2412), t267462, SITE(175027)); } t267462; }); ({ const Value t267465[] = {({ const Value t267466[] = {Value(function(w19289, "", 0, {w_110780, self}, 2)), ms_110779}; call(global(NM(223), SITE(175028)), undefined, t267466, uint32_t(2)); })}; invoke(t267464, NM(2), SITE(175029), t267465, uint32_t(1)); }); });
}
return undefined;
}
// constructor 162470
Value w19314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_110848 = c[0]; 
(void)({ const Value t267624 = (truthy(el2_110848) ? ({ const Value t267623[] = {el2_110848, null, null}; construct(G.Surface_53, t267623, uint32_t(3)); }) : null); set(self, NM(103), t267624, SITE(175141)); t267624; });
(void)({ const Value t267625 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t267625, SITE(175142)); t267625; });
(void)({ Value t267628 = get(self, NM(2202), SITE(175145)); ({ const bool t267627 = ({ const bool t267626 = true; set(get(self, NM(2202), SITE(175143)), NM(1303), Value(t267626), SITE(175144)); t267626; }); set(t267628, NM(1082), Value(t267627), SITE(175146)); t267627; }); });
(void)({ const Value t267629 = made(SHAPE(2496), {Value(function(w19315, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t267629, SITE(175147)); t267629; });
(void)({ const double t267630 = 0.0; set(self, NM(331), Value(t267630), SITE(175148)); t267630; });
(void)({ const double t267639 = ({ const double t267638 = ({ const double t267637 = ({ const double t267636 = ({ const double t267635 = ({ const double t267634 = ({ const double t267633 = ({ const double t267632 = ({ const double t267631 = 0.0; set(self, NM(4079), Value(t267631), SITE(175149)); t267631; }); set(self, NM(818), Value(t267632), SITE(175150)); t267632; }); set(self, NM(524), Value(t267633), SITE(175151)); t267633; }); set(self, NM(1795), Value(t267634), SITE(175152)); t267634; }); set(self, NM(756), Value(t267635), SITE(175153)); t267635; }); set(self, NM(474), Value(t267636), SITE(175154)); t267636; }); set(self, NM(502), Value(t267637), SITE(175155)); t267637; }); set(self, NM(786), Value(t267638), SITE(175156)); t267638; }); set(self, NM(81), Value(t267639), SITE(175157)); t267639; });
(void)({ const Value t267640 = Value(array()); set(self, NM(2057), t267640, SITE(175158)); t267640; });
(void)({ const Value t267641 = Value(array()); set(self, NM(1286), t267641, SITE(175159)); t267641; });
(void)({ const Value t267643 = ({ const Value t267642[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t267642, uint32_t(3)); }); set(self, NM(989), t267643, SITE(175160)); t267643; });
(void)({ const Value t267644 = made(SHAPE(2656), {TX(1396), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1778), t267644, SITE(175161)); t267644; });
return self;
}
// draw 163512
Value w19379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111288 = c[0]; Value light5_111289 = c[1]; 
if (!truthy(get(get(self, NM(103), SITE(176295)), NM(7), SITE(176296)))) {
return undefined;
}
if (!truthy(get(G.CHIP_48, NM(2050), SITE(176297)))) {
(void)({ Value t269005; t269005 = ({ const Value t269007 = ({ const Value t269006 = get(G.CHIP_48, NM(586), SITE(176298)); if (t269006.none()) goto L269004; get(t269006, NM(2415), SITE(176299)); }); if (t269007.none()) goto L269004; ({ const Value t269008[] = {Value(false)}; invoke(t269007, NM(2638), SITE(176300), t269008, uint32_t(1)); }); }); L269004: t269005; });
}
(void)({ Value t269010; t269010 = ({ const Value t269011 = get(self, NM(103), SITE(176301)); const Value t269012 = get(t269011, NM(2638), SITE(176302)); if (t269012.none()) goto L269009; ({ const Value t269013[] = {get(G.CHIP_48, NM(2050), SITE(176303))}; call(t269012, t269011, t269013, uint32_t(1)); }); }); L269009: t269010; });
{ Finally fin_269014([&] {
(void)({ Value t269016; t269016 = ({ const Value t269017 = get(self, NM(103), SITE(176304)); const Value t269018 = get(t269017, NM(101), SITE(176305)); if (t269018.none()) goto L269015; call(t269018, t269017, nullptr, uint32_t(0)); }); L269015: t269016; });
});
{
(void)({ const Value t269019 = self; ({ const Value t269020[] = {t_111288, light5_111289}; invoke(t269019, NM(193), SITE(176306), t269020, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163605
Value w19384(const Call& c) { (void)c;     Value h4_111326 = c[0]; 
return ({ const Value t269157 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269158[] = {Value(function(w19385, "", 1, {h4_111326}, 2))}; invoke(t269157, NM(16), SITE(176451), t269158, uint32_t(1)); }); });
}
// open 163765
Value w19406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111377 = c[0]; 
Value s2_111378 = get(self, NM(103), SITE(176677)); Value H7_111379 = ({ const Value t269418 = w_111377; ({ const Value t269419[] = {s2_111378}; invoke(t269418, NM(42), SITE(176678), t269419, uint32_t(1)); }); }); Value a2_111380 = ({ const Value t269420 = w_111377; ({ const Value t269421[] = {s2_111378}; invoke(t269420, NM(694), SITE(176679), t269421, uint32_t(1)); }); }); Value height_111381 = Value(function(w19407, "height", 1, {s2_111378, H7_111379, w_111377}, 2));
return ({ const Value t269422 = global(NM(50), SITE(176680)); ({ const Value t269423[] = {({ const Value t269424 = global(NM(50), SITE(176681)); ({ const Value t269425[] = {({ const Value t269426 = get(w_111377, NM(1188), SITE(176682)); truthy(t269426) ? t269426 : w_111377; })}; invoke(t269424, NM(1608), SITE(176683), t269425, uint32_t(1)); }); }), made(SHAPE(2679), {a2_111380, H7_111379, height_111381, Value(function(w19408, "heading", 0, {a2_111380}, 2)), Value(function(w19409, "lanes", 0, {}, 2)), Value(function(w19410, "blind", 0, {}, 2)), Value(function(w19411, "wires", 0, {}, 2)), null, null, Value(function(w19412, "list", 3, {w_111377}, 2)), Value(function(w19413, "at", 2, {w_111377, height_111381, a2_111380, s2_111378, H7_111379, self}, 2))})}; invoke(t269422, NM(55), SITE(176684), t269423, uint32_t(2)); }); });
}
// share 163815
Value w19419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111403 = c[0]; 
Value h4_111404 = get(self, NM(501), SITE(176742));
if (truthy(({ const bool t269485 = !truthy(h4_111404); t269485 ? Value(t269485) : get(self, NM(628), SITE(176743)); }))) {
return Value(1.0);
}
Value g_111405 = ({ const Value t269486[] = {v_111403, ({ const Value t269487 = get(h4_111404, NM(2017), SITE(176744)); truthy(t269487) ? t269487 : Value(0.0); })}; call(G.wetShare_5166, undefined, t269486, uint32_t(2)); });
(void)(g_111405 = ({ Value t269491 = g_111405; add(t269491, Value(({ double t269490 = ({ double t269488 = Jmin(num(g_111405), 0.1); (t269488 - num(g_111405)); }); (t269490 * num(({ const Value t269489[] = {get(h4_111404, NM(1385), SITE(176745)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t269489, uint32_t(3)); }))); }))); }));
return ({ Value t269494 = g_111405; add(t269494, Value(({ double t269493 = ({ double t269492 = Jmin(num(g_111405), 0.04); (t269492 - num(g_111405)); }); (t269493 * num(get(h4_111404, NM(3171), SITE(176746)))); }))); });
}
// word 164491
Value w19508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112003 = get(self, NM(501), SITE(177742));
if (truthy(({ const bool t270693 = !truthy(h4_112003); t270693 ? Value(t270693) : get(self, NM(628), SITE(177743)); }))) {
return null;
}
return (less(get(h4_112003, NM(1385), SITE(177749)), Value(0.15), 1) ? TX(14627) : (less(get(h4_112003, NM(3171), SITE(177748)), Value(0.1), 1) ? TX(14628) : (less(get(h4_112003, NM(754), SITE(177747)), Value(0.3), 1) ? TX(14629) : (less(get(h4_112003, NM(1278), SITE(177746)), Value(0.1), 1) ? TX(14630) : (less(get(h4_112003, NM(1368), SITE(177745)), Value(0.02), 1) ? TX(12036) : (less(get(h4_112003, NM(578), SITE(177744)), Value((-4.0)), 0) ? TX(14631) : TX(14632)))))));
}
// constructor 165731
Value w19601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112423 = c[0]; 
Value w_112424 = ({ const Value t271866 = construct(G.Sick_5495, nullptr, uint32_t(0)); set(self, NM(4), t271866, SITE(178937)); t271866; });
(void)({ const Value t271868 = ({ Obj* t271867 = object(7); t271867->put(NM(140), Value(1.4)); t271867->put(NM(4), Value(1.8)); t271867->put(NM(149), Value((num(get(c2_112423, NM(85), SITE(178938))) * 0.3))); t271867->put(NM(148), Value(((-num(get(c2_112423, NM(85), SITE(178939)))) * 0.3))); t271867->put(NM(83), TX(2743)); t271867->put(NM(1223), TX(14666)); copyInto(t271867, c2_112423); Value{t271867}; }); set(self, NM(186), t271868, SITE(178940)); t271868; });
(void)({ const Value t271870 = get(self, NM(186), SITE(178943)); Value t271869 = get(t271870, NM(2134), SITE(178941)); if (t271869.none()) { t271869 = Value((num(get(c2_112423, NM(85), SITE(178944))) * 0.3)); set(t271870, NM(2134), t271869, SITE(178942)); } t271869; });
(void)({ const Value t271871 = get(get(self, NM(186), SITE(178945)), NM(2134), SITE(178946)); set(self, NM(2134), t271871, SITE(178947)); t271871; });
(void)({ const Value t271872 = w_112424; ({ const Value t271873[] = {get(self, NM(186), SITE(178948))}; invoke(t271872, NM(1137), SITE(178949), t271873, uint32_t(1)); }); });
Value L5_112425 = ({ const Value t271875 = ({ const Value t271874 = construct(G.Loose_4582, nullptr, uint32_t(0)); set(w_112424, NM(767), t271874, SITE(178950)); t271874; }); set(self, NM(207), t271875, SITE(178951)); t271875; });
(void)({ const double t271876 = 0.0; set(L5_112425, NM(296), Value(t271876), SITE(178952)); t271876; });
(void)({ const double t271877 = 0.0; set(L5_112425, NM(578), Value(t271877), SITE(178953)); t271877; });
(void)({ const Value t271878 = null; set(self, NM(481), t271878, SITE(178954)); t271878; });
(void)({ const Value t271879 = listed({w_112424, made(SHAPE(2500), {Value(0.0), Value(0.0)})}); set(self, NM(667), t271879, SITE(178955)); t271879; });
(void)({ const double t271880 = 0.0; set(self, NM(126), Value(t271880), SITE(178956)); t271880; });
(void)({ const double t271881 = 0.0; set(self, NM(2529), Value(t271881), SITE(178957)); t271881; });
(void)({ const double t271882 = 9.0; set(self, NM(2335), Value(t271882), SITE(178958)); t271882; });
return self;
}
// step 166237
Value w19645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112608 = c[0]; Value q2_112609 = c[1]; Value v_112610 = c[2]; 
Value tour2_112611 = get(self, NM(3845), SITE(179515)); Value w_112612 = get(tour2_112611, NM(500), SITE(179516)); Value s2_112613 = get(tour2_112611, NM(1911), SITE(179517)); Value T6_112614 = get(({ const Value t272430[] = {w_112612}; call(G.liveOf_2669, undefined, t272430, uint32_t(1)); }), NM(827), SITE(179518)); Value g_112615 = ({ const Value t272431 = get(tour2_112611, NM(3851), SITE(179519)); invoke(t272431, NM(4192), SITE(179520), nullptr, uint32_t(0)); }); Value W9_112616 = get(self, NM(150), SITE(179521)); Value me_112617 = get(self, NM(1062), SITE(179522));
(void)({ const Value t272432 = self; ({ const Value t272433[] = {t_112608}; invoke(t272432, NM(1960), SITE(179523), t272433, uint32_t(1)); }); });
if (truthy(({ Value t272435; t272435 = ({ const Value t272436 = get(tour2_112611, NM(2529), SITE(179524)); if (t272436.none()) goto L272434; get(t272436, NM(681), SITE(179525)); }); L272434: t272435; }))) {
(void)({ const bool t272437 = true; set(get(tour2_112611, NM(2529), SITE(179526)), NM(2598), Value(t272437), SITE(179527)); t272437; });
}
if (truthy(({ const Value t272439 = ({ const bool t272438 = !equal(get(self, NM(500), SITE(179528)), w_112612); t272438 ? Value(t272438) : get(self, NM(4189), SITE(179529)); }); truthy(t272439) ? t272439 : Value((std::fabs((num(s2_112613) - num(get(me_112617, NM(103), SITE(179530))))) > 400.0)); }))) {
{
(void)({ const Value t272440 = w_112612; set(self, NM(500), t272440, SITE(179531)); t272440; });
(void)({ const bool t272441 = false; set(self, NM(4189), Value(t272441), SITE(179532)); t272441; });
(void)({ const Value t272442 = W9_112616; ({ const Value t272443[] = {({ const Value t272448 = ({ Value t272445; t272445 = ({ const Value t272447 = ({ const Value t272446 = get(tour2_112611, NM(2529), SITE(179533)); if (t272446.none()) goto L272444; get(t272446, NM(1136), SITE(179534)); }); if (t272447.none()) goto L272444; get(t272447, NM(8), SITE(179535)); }); L272444: t272445; }); !t272448.none() ? t272448 : Value(0.0); })}; invoke(t272442, NM(1390), SITE(179536), t272443, uint32_t(1)); }); });
(void)({ const Value t272449 = get(self, NM(708), SITE(179537)); invoke(t272449, NM(1390), SITE(179538), nullptr, uint32_t(0)); });
(void)({ const Value t272451 = ({ const Value t272450 = null; set(self, NM(117), t272450, SITE(179539)); t272450; }); set(self, NM(61), t272451, SITE(179540)); t272451; });
}
}
(void)({ const Value t272452 = s2_112613; set(me_112617, NM(103), t272452, SITE(179541)); t272452; });
(void)({ const Value t272453 = v_112610; set(me_112617, NM(296), t272453, SITE(179542)); t272453; });
(void)({ const Value t272454 = self; ({ const Value t272455[] = {T6_112614}; invoke(t272454, NM(304), SITE(179543), t272455, uint32_t(1)); }); });
Value Q6_112618 = ({ const Value t272456 = self; invoke(t272456, NM(732), SITE(179544), nullptr, uint32_t(0)); }); double h4_112619 = (num(get(me_112617, NM(4), SITE(179545))) / 2.0); bool off3_112620 = less(({ Value t272458; t272458 = ({ const Value t272459 = get(tour2_112611, NM(1098), SITE(179546)); if (t272459.none()) goto L272457; get(t272459, NM(442), SITE(179547)); }); L272457: t272458; }), Value(0.3), 1);
Value X_112621 = ({ const Value t272463 = ({ Value t272461; t272461 = ({ const Value t272462 = get(tour2_112611, NM(2462), SITE(179548)); if (t272462.none()) goto L272460; get(t272462, NM(1286), SITE(179549)); }); L272460: t272461; }); truthy(t272463) ? t272463 : Value(object()); }); Value here3_112622 = ({ const Value t272469 = ({ Value t272465; t272465 = ({ const Value t272466 = w_112612; const Value t272467 = get(t272466, NM(93), SITE(179550)); if (t272467.none()) goto L272464; ({ const Value t272468[] = {s2_112613}; call(t272467, t272466, t272468, uint32_t(1)); }); }); L272464: t272465; }); truthy(t272469) ? t272469 : TX(2); }); Value soft9_112623 = ({ const Value t272477 = ({ Value t272471; t272471 = ({ const Value t272476 = ({ const Value t272474 = ({ const Value t272472 = global(NM(50), SITE(179551)); ({ const Value t272473[] = {G.SOFT7_5508}; invoke(t272472, NM(71), SITE(179552), t272473, uint32_t(1)); }); }); ({ const Value t272475[] = {Value(function(w19646, "", 1, {here3_112622}, 2))}; invoke(t272474, NM(208), SITE(179553), t272475, uint32_t(1)); }); }); if (t272476.none()) goto L272470; element(t272476, 1.0); }); L272470: t272471; }); !t272477.none() ? t272477 : Value(1.0); }); bool easy2_112624 = equal(get(g_112615, NM(702), SITE(179554)), Value(0.0)); double by3_112625 = (num(soft9_112623) * num(({ const Value t272478[] = {made(SHAPE(2714), {get(X_112621, NM(754), SITE(179555)), get(X_112621, NM(1385), SITE(179556)), get(X_112621, NM(3171), SITE(179557)), Value(easy2_112624)})}; call(G.ground5_5232, undefined, t272478, uint32_t(1)); }))); Value way4_112626 = (less(({ Value t272480; t272480 = ({ const Value t272481 = t_112608; if (t272481.none()) goto L272479; get(t272481, NM(474), SITE(179559)); }); L272479: t272480; }), Value(0.0), 1) ? get(t_112608, NM(474), SITE(179558)) : Value(by3_112625)); double own9_112627 = ({ Value t272487 = get(get(self, NM(273), SITE(179560)), NM(2019), SITE(179561)); (num(t272487) * num(({ const Value t272486 = ({ Value t272483; t272483 = ({ const Value t272485 = ({ const Value t272484 = get(tour2_112611, NM(2529), SITE(179562)); if (t272484.none()) goto L272482; get(t272484, NM(2070), SITE(179563)); }); if (t272485.none()) goto L272482; get(t272485, NM(183), SITE(179564)); }); L272482: t272483; }); truthy(t272486) ? t272486 : Value(1.0); }))); }); double mu_112628 = ({ const double t272488 = (own9_112627 * num(way4_112626)); set(self, NM(2019), Value(t272488), SITE(179565)); t272488; }); double firm2_112629 = (own9_112627 * Jmax(num(way4_112626), (0.85 * by3_112625))); Value R6_112630 = ({ const Value t272489 = self; ({ const Value t272490[] = {s2_112613, v_112610, Q6_112618, T6_112614, Value(h4_112619)}; invoke(t272489, NM(673), SITE(179566), t272490, uint32_t(5)); }); });
if (equal(get(self, NM(61), SITE(179567)), null)) {
(void)({ const Value t272491 = get(R6_112630, NM(621), SITE(179570)); const Value t272492 = listOf(t272491); ({ const Value t272493 = element(t272492, 0.0); set(self, NM(61), t272493, SITE(179568)); t272493; }); ({ const Value t272494 = element(t272492, 1.0); set(self, NM(117), t272494, SITE(179569)); t272494; }); t272491; });
} else {
{
double d_112647 = (2.6 * num(q2_112609));
(void)({ const double t272496 = ({ Value t272495 = add(get(self, NM(61), SITE(179571)), Value(d_112647)); Jmin(num(t272495), num(element(get(R6_112630, NM(621), SITE(179572)), 0.0))); }); set(self, NM(61), Value(t272496), SITE(179573)); t272496; });
(void)({ const double t272498 = ({ double t272497 = (num(get(self, NM(117), SITE(179574))) - d_112647); Jmax(t272497, num(element(get(R6_112630, NM(621), SITE(179575)), 1.0))); }); set(self, NM(117), Value(t272498), SITE(179576)); t272498; });
}
}
if (less(q2_112609, Value(0.0), 1)) {
{
Value a2_112648 = (equal(get(self, NM(1305), SITE(179578)), null) ? Value(0.0) : ({ const Value t272499[] = {Value(((num(v_112610) - num(get(self, NM(1305), SITE(179577)))) / num(q2_112609))), Value((-30.0)), Value(30.0)}; call(G.clamp31_5507, undefined, t272499, uint32_t(3)); }));
(void)({ const Value t272500 = self; const Value t272502 = get(t272500, NM(791), SITE(179579)); const Value t272503 = add(t272502, Value(({ double t272504 = (num(a2_112648) - num(get(self, NM(791), SITE(179580)))); (t272504 * (1.0 - std::exp(((-num(q2_112609)) / 0.12)))); }))); set(t272500, NM(791), t272503, SITE(179581)); t272503; });
(void)({ const Value t272505 = v_112610; set(self, NM(1305), t272505, SITE(179582)); t272505; });
}
}
double air_112631 = ({ double t272506 = ((num(get(self, NM(756), SITE(179583))) * num(v_112610)) * num(v_112610)); (t272506 / num(get(me_112617, NM(2010), SITE(179584)))); }); Value lon_112632 = ({ Value t272508 = add(get(self, NM(791), SITE(179585)), Value(air_112631)); add(t272508, ({ const Value t272507 = element(get(self, NM(2238), SITE(179586)), 151.0); truthy(t272507) ? t272507 : Value(0.0); })); }); Value look7_112633 = Value(function(w19647, "look7", 1, {w_112612}, 2)); Value at19_112634 = ({ const Value t272510 = self; Value t272509 = get(t272510, NM(81), SITE(179587)); if (!truthy(t272509)) { t272509 = (truthy(({ Value t272512; t272512 = ({ const Value t272514 = ({ const Value t272513 = get(tour2_112611, NM(2529), SITE(179589)); if (t272513.none()) goto L272511; get(t272513, NM(1830), SITE(179590)); }); if (t272514.none()) goto L272511; get(t272514, NM(81), SITE(179591)); }); L272511: t272512; })) ? Value(function(w19648, "", 1, {tour2_112611}, 2)) : look7_112633); set(t272510, NM(81), t272509, SITE(179588)); } t272509; }); double load_112635 = (1.0 + ((num(get(get(self, NM(273), SITE(179592)), NM(186), SITE(179593))) * num(v_112610)) * num(v_112610)));
double out10_112636 = (({ Value t272516 = get(W9_112616, NM(8), SITE(179596)); less(t272516, Value((num(element(get(R6_112630, NM(673), SITE(179597)), 0.0)) - 0.05)), 0); }) ? 1.0 : (({ Value t272515 = get(W9_112616, NM(8), SITE(179594)); less(t272515, add(element(get(R6_112630, NM(673), SITE(179595)), 1.0), Value(0.05)), 1); }) ? (-1.0) : 0.0)); double home2_112637 = (truthy(({ const Value t272521 = ({ const Value t272520 = ({ const Value t272519 = ({ const double t272518 = out10_112636; !truthy(t272518) ? Value(t272518) : Value(!truthy(get(W9_112616, NM(2062), SITE(179598)))); }); !truthy(t272519) ? t272519 : Value(!truthy(get(W9_112616, NM(639), SITE(179599)))); }); !truthy(t272520) ? t272520 : Value(less(v_112610, Value(2.0), 1)); }); !truthy(t272521) ? t272521 : Value((std::fabs(num(get(self, NM(774), SITE(179600)))) < 0.08)); })) ? ((out10_112636 * 0.35) * num(({ const Value t272517[] = {Value(((28.0 - num(v_112610)) / 8.0))}; call(G.clamp31_5507, undefined, t272517, uint32_t(1)); }))) : 0.0);
Value H7_112638 = get(tour2_112611, NM(2529), SITE(179601)); Value N8_112639 = ({ Value t272523; t272523 = ({ const Value t272524 = H7_112638; if (t272524.none()) goto L272522; get(t272524, NM(219), SITE(179602)); }); L272522: t272523; });
(void)({ const Value t272525 = W9_112616; ({ const Value t272526[] = {made(SHAPE(2715), {v_112610, q2_112609, (off3_112620 ? Value(0.0) : ({ const Value t272527[] = {add(({ Value t272538 = (truthy(({ const Value t272532 = get(tour2_112611, NM(687), SITE(179605)); !truthy(t272532) ? t272532 : ({ Value t272530; t272530 = ({ const Value t272531 = H7_112638; if (t272531.none()) goto L272529; get(t272531, NM(2597), SITE(179606)); }); L272529: t272530; }); })) ? ({ const Value t272528[] = {Value(((-num(get(W9_112616, NM(8), SITE(179603)))) * 0.3)), Value((-0.4)), Value(0.4)}; call(G.clamp31_5507, undefined, t272528, uint32_t(3)); }) : get(self, NM(774), SITE(179604))); add(t272538, Value((0.5 * num(({ const Value t272537 = ({ Value t272534; t272534 = ({ const Value t272536 = ({ const Value t272535 = N8_112639; if (t272535.none()) goto L272533; get(t272535, NM(504), SITE(179607)); }); if (t272536.none()) goto L272533; get(t272536, NM(2057), SITE(179608)); }); L272533: t272534; }); truthy(t272537) ? t272537 : Value(0.0); }))))); }), Value(home2_112637)), Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272527, uint32_t(3)); })), ({ const Value t272539[] = {s2_112613}; call(at19_112634, undefined, t272539, uint32_t(1)); }), Value(mu_112628), Value(load_112635), get(R6_112630, NM(673), SITE(179609)), listed({get(self, NM(61), SITE(179610)), get(self, NM(117), SITE(179611))}), get(R6_112630, NM(203), SITE(179612)), Value(G.LOOSE3_5509), lon_112632, ({ const Value t272540 = get(g_112615, NM(2026), SITE(179613)); truthy(t272540) ? t272540 : Value(0.0); }), ({ const Value t272541 = get(g_112615, NM(392), SITE(179614)); truthy(t272541) ? t272541 : Value(0.0); }), Value((less(get(g_112615, NM(702), SITE(179615)), Value(1.0), 1) && !truthy(({ Value t272543; t272543 = ({ const Value t272544 = get(tour2_112611, NM(2529), SITE(179616)); if (t272544.none()) goto L272542; get(t272544, NM(989), SITE(179617)); }); L272542: t272543; }))))})}; invoke(t272525, NM(681), SITE(179618), t272526, uint32_t(1)); }); });
if (!off3_112620) {
(void)({ const Value t272545 = self; invoke(t272545, NM(716), SITE(179619), nullptr, uint32_t(0)); });
}
(void)({ const Value t272546 = get(W9_112616, NM(8), SITE(179620)); set(me_112617, NM(8), t272546, SITE(179621)); t272546; });
(void)({ const Value t272547 = get(W9_112616, NM(850), SITE(179622)); set(me_112617, NM(850), t272547, SITE(179623)); t272547; });
(void)({ const Value t272548 = get(W9_112616, NM(847), SITE(179624)); set(me_112617, NM(847), t272548, SITE(179625)); t272548; });
if (truthy(get(T6_112614, NM(1512), SITE(179626)))) {
(void)({ Value t272550 = get(T6_112614, NM(1512), SITE(179628)); ({ const bool t272549 = !!truthy(get(W9_112616, NM(2062), SITE(179627))); set(t272550, NM(2062), Value(t272549), SITE(179629)); t272549; }); });
}
if (truthy(get(W9_112616, NM(452), SITE(179630)))) {
{
(void)({ const Value t272551 = get(tour2_112611, NM(1452), SITE(179631)); ({ const Value t272552[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_112616, NM(452), SITE(179632)))))))}; invoke(t272551, NM(1070), SITE(179633), t272552, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3845), SITE(179634)), NM(2186), SITE(179635)))) {
(void)({ Value t272555 = get(get(self, NM(3845), SITE(179639)), NM(2186), SITE(179640)); ({ const double t272554 = Jmax(0.5, num(({ const Value t272553 = get(get(get(self, NM(3845), SITE(179636)), NM(2186), SITE(179637)), NM(1851), SITE(179638)); truthy(t272553) ? t272553 : Value(0.0); }))); set(t272555, NM(1851), Value(t272554), SITE(179641)); t272554; }); });
}
(void)({ const double t272556 = 0.0; set(W9_112616, NM(452), Value(t272556), SITE(179642)); t272556; });
}
}
if (truthy(get(W9_112616, NM(2895), SITE(179643)))) {
{
if (truthy(({ const Value t272560 = ({ Value t272558; t272558 = ({ const Value t272559 = H7_112638; if (t272559.none()) goto L272557; get(t272559, NM(1062), SITE(179644)); }); L272557: t272558; }); !truthy(t272560) ? t272560 : Value(equal(get(N8_112639, NM(1912), SITE(179645)), TX(2896))); }))) {
(void)({ Value t272565 = get(H7_112638, NM(1062), SITE(179650)); ({ const double t272564 = Jmax(0.0, ({ Value t272563 = get(get(H7_112638, NM(1062), SITE(179646)), NM(2033), SITE(179647)); (num(t272563) - ({ double t272562 = (num(({ const Value t272561 = get(H7_112638, NM(3879), SITE(179648)); truthy(t272561) ? t272561 : Value(0.0); })) * 9.0); (t272562 * num(get(W9_112616, NM(2895), SITE(179649)))); })); })); set(t272565, NM(2033), Value(t272564), SITE(179651)); t272564; }); });
}
if (truthy(H7_112638)) {
(void)({ const Value t272566 = get(N8_112639, NM(174), SITE(179652)); set(H7_112638, NM(4179), t272566, SITE(179653)); t272566; });
}
(void)({ const Value t272567 = get(tour2_112611, NM(1452), SITE(179654)); ({ const Value t272568[] = {add(Value(1.0), get(W9_112616, NM(2895), SITE(179655)))}; invoke(t272567, NM(1070), SITE(179656), t272568, uint32_t(1)); }); });
(void)({ const double t272569 = 0.0; set(W9_112616, NM(2895), Value(t272569), SITE(179657)); t272569; });
}
}
if (truthy(get(W9_112616, NM(1070), SITE(179658)))) {
{
(void)({ const Value t272570 = self; ({ const Value t272571[] = {Value((num(get(get(W9_112616, NM(1070), SITE(179659)), NM(296), SITE(179660))) / 5.0)), get(get(W9_112616, NM(1070), SITE(179661)), NM(271), SITE(179662))}; invoke(t272570, NM(1851), SITE(179663), t272571, uint32_t(2)); }); });
(void)({ Value t272573; t272573 = ({ const Value t272574 = H7_112638; if (t272574.none()) goto L272572; const Value t272575 = get(t272574, NM(196), SITE(179664)); if (t272575.none()) goto L272572; ({ const Value t272576[] = {get(get(W9_112616, NM(1070), SITE(179665)), NM(296), SITE(179666))}; call(t272575, t272574, t272576, uint32_t(1)); }); }); L272572: t272573; });
}
}
if (truthy(({ const Value t272581 = ({ const bool t272580 = (less(get(W9_112616, NM(2341), SITE(179667)), Value(1.5), 1) && (std::fabs(num(v_112610)) > 3.0)); !t272580 ? Value(t272580) : ({ Value t272578; t272578 = ({ const Value t272579 = H7_112638; if (t272579.none()) goto L272577; get(t272579, NM(1062), SITE(179668)); }); L272577: t272578; }); }); !truthy(t272581) ? t272581 : Value(equal(get(N8_112639, NM(1912), SITE(179669)), TX(2896))); }))) {
(void)({ Value t272586 = get(H7_112638, NM(1062), SITE(179674)); ({ const double t272585 = Jmax(0.0, ({ Value t272584 = get(get(H7_112638, NM(1062), SITE(179670)), NM(2033), SITE(179671)); (num(t272584) - (({ double t272583 = (num(({ const Value t272582 = get(H7_112638, NM(3879), SITE(179672)); truthy(t272582) ? t272582 : Value(0.0); })) * 0.3); (t272583 * num(get(W9_112616, NM(2341), SITE(179673)))); }) * num(q2_112609))); })); set(t272586, NM(2033), Value(t272585), SITE(179675)); t272585; }); });
}
if (truthy(({ const bool t272595 = (std::fabs(num(v_112610)) > 2.0); !t272595 ? Value(t272595) : ({ const Value t272594 = ({ const bool t272590 = less(get(W9_112616, NM(2341), SITE(179676)), Value(1.5), 1); t272590 ? Value(t272590) : ({ const Value t272589 = ({ const Value t272588 = element(get(R6_112630, NM(203), SITE(179677)), 0.0); !truthy(t272588) ? t272588 : Value(({ Value t272587 = get(W9_112616, NM(8), SITE(179678)); less(t272587, add(get(self, NM(61), SITE(179679)), Value(0.02)), 0); })); }); !truthy(t272589) ? t272589 : Value(less(get(self, NM(774), SITE(179680)), Value((-0.1)), 0)); }); }); truthy(t272594) ? t272594 : ({ const Value t272593 = ({ const Value t272592 = element(get(R6_112630, NM(203), SITE(179681)), 1.0); !truthy(t272592) ? t272592 : Value(({ Value t272591 = get(W9_112616, NM(8), SITE(179682)); less(t272591, Value((num(get(self, NM(117), SITE(179683))) - 0.02)), 1); })); }); !truthy(t272593) ? t272593 : Value(less(get(self, NM(774), SITE(179684)), Value(0.1), 1)); }); }); }))) {
{
if (less(({ const Value t272597 = add(({ const Value t272596 = get(self, NM(3819), SITE(179685)); truthy(t272596) ? t272596 : Value(0.0); }), q2_112609); set(self, NM(3819), t272597, SITE(179686)); t272597; }), Value(0.1), 1)) {
{
(void)({ const double t272598 = 0.0; set(self, NM(3819), Value(t272598), SITE(179687)); t272598; });
(void)({ const Value t272599 = get(tour2_112611, NM(3851), SITE(179688)); ({ const Value t272600[] = {TX(3009), made(SHAPE(1209), {Value(145.0), Value(({ double t272601 = (less(get(W9_112616, NM(8), SITE(179689)), Value(0.0), 1) ? (-1.0) : 1.0); (t272601 * (truthy(get(tour2_112611, NM(2629), SITE(179690))) ? (-1.0) : 1.0)); }))})}; invoke(t272599, NM(2528), SITE(179691), t272600, uint32_t(2)); }); });
(void)({ const Value t272602 = W9_112616; const Value t272604 = get(t272602, NM(2995), SITE(179692)); const double t272605 = (num(t272604) - 0.25); set(t272602, NM(2995), Value(t272605), SITE(179693)); t272605; });
}
}
}
}
Value tow_112640 = ({ const Value t272609 = ({ Value t272607; t272607 = ({ const Value t272608 = N8_112639; if (t272608.none()) goto L272606; get(t272608, NM(2255), SITE(179694)); }); L272606: t272607; }); truthy(t272609) ? t272609 : Value(0.0); });
if (!truthy(({ Value t272611; t272611 = ({ const Value t272612 = H7_112638; if (t272612.none()) goto L272610; get(t272612, NM(681), SITE(179695)); }); L272610: t272611; }))) {
for (Walk t272613(get(T6_112614, NM(117), SITE(179696))); t272613.next();) { Value o_112651 = t272613.now();
{
if (truthy(({ const Value t272615 = ({ const bool t272614 = less(get(o_112651, NM(370), SITE(179697)), Value(0.0), 0); t272614 ? Value(t272614) : get(o_112651, NM(780), SITE(179698)); }); truthy(t272615) ? t272615 : Value(!less(get(o_112651, NM(296), SITE(179699)), Value(8.0), 1)); }))) {
continue;
}
double gap3_112652 = ({ double t272617 = (num(get(o_112651, NM(103), SITE(179700))) - num(s2_112613)); (t272617 - (num(({ Value t272616 = get(o_112651, NM(85), SITE(179701)); add(t272616, get(me_112617, NM(85), SITE(179702))); })) / 2.0)); });
if (((gap3_112652 > 0.0) && (gap3_112652 < 45.0))) {
(void)(tow_112640 = Value(({ Value t272621 = tow_112640; Jmax(num(t272621), num(({ const Value t272618[] = {Value(gap3_112652), Value(({ double t272620 = ({ double t272619 = G.LANE_288; (t272619 * num(get(o_112651, NM(81), SITE(179703)))); }); (t272620 - num(get(W9_112616, NM(8), SITE(179704)))); })), Value(!!truthy(get(o_112651, NM(834), SITE(179705))))}; call(G.wake4_5506, undefined, t272618, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t272622 = self; const Value t272624 = get(t272622, NM(2255), SITE(179706)); const Value t272625 = add(t272624, Value(({ double t272627 = ({ Value t272626 = tow_112640; (num(t272626) - num(get(self, NM(2255), SITE(179707)))); }); (t272627 * (1.0 - std::exp(((-num(q2_112609)) / 0.4)))); }))); set(t272622, NM(2255), t272625, SITE(179708)); t272625; });
(void)({ const Value t272628 = self; ({ const Value t272629[] = {Value(155.0), Value(1.0)}; invoke(t272628, NM(1173), SITE(179709), t272629, uint32_t(2)); }); });
(void)({ const Value t272630 = self; ({ const Value t272631[] = {Value(151.0), Value((Jround((num(get(W9_112616, NM(1538), SITE(179710))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t272630, NM(1173), SITE(179711), t272631, uint32_t(3)); }); });
(void)({ const Value t272632 = self; ({ const Value t272633[] = {Value(154.0), Value((Jround((num(get(W9_112616, NM(3382), SITE(179712))) * 50.0)) / 50.0))}; invoke(t272632, NM(1173), SITE(179713), t272633, uint32_t(2)); }); });
if (truthy(({ const double t272635 = Jmod(num(add(({ const Value t272634 = get(self, NM(126), SITE(179714)); truthy(t272634) ? t272634 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(126), Value(t272635), SITE(179715)); t272635; }))) {
{
(void)({ const Value t272636 = self; ({ const Value t272637[] = {Value(150.0), Value((Jround((({ double t272641 = ({ Value t272638 = get(W9_112616, NM(2207), SITE(179716)); (num(t272638) * (1.0 - (0.7 * num(get(W9_112616, NM(442), SITE(179717)))))); }); (t272641 * (1.0 - (0.22 * num(({ const Value t272639[] = {({ const Value t272640 = get(g_112615, NM(2026), SITE(179718)); truthy(t272640) ? t272640 : Value(0.0); })}; call(G.clamp31_5507, undefined, t272639, uint32_t(1)); }))))); }) * 25.0)) / 25.0))}; invoke(t272636, NM(1173), SITE(179719), t272637, uint32_t(2)); }); });
(void)({ const Value t272642 = self; ({ const Value t272643[] = {Value(152.0), Value((less(get(self, NM(2255), SITE(179721)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2255), SITE(179720))) * 50.0)) / 50.0)))}; invoke(t272642, NM(1173), SITE(179722), t272643, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_112616, NM(2995), SITE(179723)))) > 0.02)) {
{
(void)({ const Value t272644 = get(tour2_112611, NM(3851), SITE(179724)); ({ const Value t272645[] = {TX(3009), made(SHAPE(1209), {Value(153.0), Value((Jround((num(get(W9_112616, NM(2995), SITE(179725))) * 100.0)) / 100.0))})}; invoke(t272644, NM(2528), SITE(179726), t272645, uint32_t(2)); }); });
(void)({ const double t272646 = 0.0; set(W9_112616, NM(2995), Value(t272646), SITE(179727)); t272646; });
}
}
(void)({ Value t272648; t272648 = ({ const Value t272649 = H7_112638; if (t272649.none()) goto L272647; const Value t272650 = get(t272649, NM(693), SITE(179728)); if (t272650.none()) goto L272647; ({ const Value t272651[] = {({ const Value t272652[] = {made(SHAPE(2716), {get(X_112621, NM(754), SITE(179729)), get(X_112621, NM(1385), SITE(179730)), get(X_112621, NM(3171), SITE(179731))})}; call(G.ground5_5232, undefined, t272652, uint32_t(1)); }), ({ const Value t272653 = get(X_112621, NM(2017), SITE(179732)); truthy(t272653) ? t272653 : Value(0.0); })}; call(t272650, t272649, t272651, uint32_t(2)); }); }); L272647: t272648; });
if (truthy(({ const Value t272664 = ({ const Value t272657 = ({ Value t272655; t272655 = ({ const Value t272656 = H7_112638; if (t272656.none()) goto L272654; get(t272656, NM(1062), SITE(179733)); }); L272654: t272655; }); !truthy(t272657) ? t272657 : Value(equal(get(N8_112639, NM(1912), SITE(179734)), TX(2896))); }); !truthy(t272664) ? t272664 : Value((less(({ Value t272659; t272659 = ({ const Value t272660 = t_112608; if (t272660.none()) goto L272658; get(t272660, NM(2000), SITE(179735)); }); L272658: t272659; }), Value(0.0), 2) || less(({ Value t272662; t272662 = ({ const Value t272663 = t_112608; if (t272663.none()) goto L272661; get(t272663, NM(2007), SITE(179736)); }); L272661: t272662; }), Value(0.0), 2))); }))) {
(void)({ const double t272665 = 0.0; set(get(H7_112638, NM(1062), SITE(179737)), NM(2033), Value(t272665), SITE(179738)); t272665; });
}
Value u_112641 = ({ Value t272667; t272667 = ({ const Value t272668 = H7_112638; if (t272668.none()) goto L272666; const Value t272669 = get(t272668, NM(681), SITE(179739)); if (t272669.none()) goto L272666; ({ const Value t272670[] = {q2_112609, me_112617}; call(t272669, t272668, t272670, uint32_t(2)); }); }); L272666: t272667; });
if (truthy(u_112641)) {
{
if (truthy(({ const Value t272671 = get(u_112641, NM(2995), SITE(179740)); truthy(t272671) ? t272671 : get(u_112641, NM(3901), SITE(179741)); }))) {
(void)({ const Value t272672 = W9_112616; ({ const Value t272673[] = {get(u_112641, NM(2995), SITE(179742)), get(u_112641, NM(3901), SITE(179743))}; invoke(t272672, NM(2), SITE(179744), t272673, uint32_t(2)); }); });
}
if (truthy(get(u_112641, NM(2047), SITE(179745)))) {
(void)({ const Value t272674 = W9_112616; ({ const Value t272675[] = {get(u_112641, NM(2047), SITE(179746))}; invoke(t272674, NM(2047), SITE(179747), t272675, uint32_t(1)); }); });
}
if (less(get(u_112641, NM(2983), SITE(179748)), Value(0.3), 1)) {
(void)({ const Value t272676 = self; ({ const Value t272677[] = {Value((num(get(u_112641, NM(2983), SITE(179749))) / 5.0)), Value(({ const double t272678 = (-num(get(u_112641, NM(271), SITE(179750)))); truthy(t272678) ? t272678 : 1.0; }))}; invoke(t272676, NM(1851), SITE(179751), t272677, uint32_t(2)); }); });
}
if (truthy(({ const Value t272679 = get(u_112641, NM(2047), SITE(179752)); !truthy(t272679) ? t272679 : Value(!off3_112620); }))) {
(void)({ const Value t272680 = self; invoke(t272680, NM(716), SITE(179753), nullptr, uint32_t(0)); });
}
(void)({ const Value t272681 = get(W9_112616, NM(8), SITE(179754)); set(me_112617, NM(8), t272681, SITE(179755)); t272681; });
}
}
if (truthy(({ Value t272683; t272683 = ({ const Value t272685 = ({ const Value t272684 = H7_112638; if (t272684.none()) goto L272682; get(t272684, NM(219), SITE(179756)); }); if (t272685.none()) goto L272682; get(t272685, NM(1558), SITE(179757)); }); L272682: t272683; }))) {
(void)({ const Value t272686 = get(self, NM(2116), SITE(179758)); ({ const Value t272687[] = {q2_112609, made(SHAPE(2717), {H7_112638, s2_112613, get(W9_112616, NM(8), SITE(179759)), Value(!!truthy(({ Value t272689; t272689 = ({ const Value t272690 = get(tour2_112611, NM(3851), SITE(179760)); const Value t272691 = get(t272690, NM(3178), SITE(179761)); if (t272691.none()) goto L272688; call(t272691, t272690, nullptr, uint32_t(0)); }); L272688: t272689; })))})}; invoke(t272686, NM(681), SITE(179762), t272687, uint32_t(2)); }); });
}
double slide4_112642 = ({ Value t272693 = ({ const Value t272692[] = {Value(((num(get(W9_112616, NM(2207), SITE(179763))) - 0.4) / 0.6))}; call(G.clamp31_5507, undefined, t272692, uint32_t(1)); }); (num(t272693) * (1.0 - num(get(W9_112616, NM(442), SITE(179764))))); });
if (truthy(get(tour2_112611, NM(2202), SITE(179765)))) { (void)({ Value t272696 = get(tour2_112611, NM(2202), SITE(179769)); ({ const double t272695 = (slide4_112642 * Jpow(num(({ const Value t272694[] = {made(SHAPE(2716), {Value((less(get(X_112621, NM(754), SITE(179766)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_112621, NM(1385), SITE(179767)), get(X_112621, NM(3171), SITE(179768))})}; call(G.ground5_5232, undefined, t272694, uint32_t(1)); })), 2.0)); set(t272696, NM(1175), Value(t272695), SITE(179770)); t272695; }); });
 }
(void)({ Value t272698; t272698 = ({ const Value t272699 = get(self, NM(234), SITE(179771)); if (t272699.none()) goto L272697; const Value t272700 = get(t272699, NM(756), SITE(179772)); if (t272700.none()) goto L272697; ({ const Value t272701[] = {q2_112609, made(SHAPE(2718), {s2_112613, get(W9_112616, NM(8), SITE(179773)), v_112610, ({ const Value t272705 = ({ Value t272703; t272703 = ({ const Value t272704 = get(tour2_112611, NM(2202), SITE(179774)); if (t272704.none()) goto L272702; get(t272704, NM(1175), SITE(179775)); }); L272702: t272703; }); truthy(t272705) ? t272705 : Value(0.0); }), ({ const Value t272710 = ({ Value t272707; t272707 = ({ const Value t272709 = ({ const Value t272708 = N8_112639; if (t272708.none()) goto L272706; get(t272708, NM(504), SITE(179776)); }); if (t272709.none()) goto L272706; get(t272709, NM(573), SITE(179777)); }); L272706: t272707; }); truthy(t272710) ? t272710 : Value(0.0); }), Value(!!truthy(({ Value t272712; t272712 = ({ const Value t272714 = ({ const Value t272713 = N8_112639; if (t272713.none()) goto L272711; get(t272713, NM(504), SITE(179778)); }); if (t272714.none()) goto L272711; get(t272714, NM(1318), SITE(179779)); }); L272711: t272712; }))), ({ const Value t272715[] = {({ const Value t272716 = get(tour2_112611, NM(3851), SITE(179780)); invoke(t272716, NM(1137), SITE(179781), nullptr, uint32_t(0)); })}; call(G.bodyOf_127, undefined, t272715, uint32_t(1)); })})}; call(t272700, t272699, t272701, uint32_t(2)); }); }); L272697: t272698; });
if (truthy(get(tour2_112611, NM(2529), SITE(179782)))) {
(void)({ Value t272723 = get(tour2_112611, NM(2529), SITE(179787)); ({ const double t272722 = ({ double t272721 = (num(({ const Value t272720 = ({ Value t272718; t272718 = ({ const Value t272719 = f5444(get(self, NM(6), SITE(179783))); if (t272719.none()) goto L272717; get(t272719, NM(392), SITE(179784)); }); L272717: t272718; }); truthy(t272720) ? t272720 : Value(9.0); })) * firm2_112629); (t272721 / num(get(get(self, NM(273), SITE(179785)), NM(2019), SITE(179786)))); }); set(t272723, NM(1150), Value(t272722), SITE(179788)); t272722; }); });
}
Value B14_112643 = get(self, NM(708), SITE(179789)); bool kept17_112644 = !truthy(({ const Value t272724 = get(get(g_112615, NM(2537), SITE(179790)), NM(708), SITE(179791)); !t272724.none() ? t272724 : Value((truthy(get(g_112615, NM(702), SITE(179792))) ? 1.0 : 0.0)); })); bool told5_112645 = less(get(g_112615, NM(702), SITE(179793)), Value(2.0), 0);
if (truthy(({ const Value t272729 = ({ const bool t272725 = kept17_112644; !t272725 ? Value(t272725) : H7_112638; }); !truthy(t272729) ? t272729 : Value(equal(({ Value t272727; t272727 = ({ const Value t272728 = N8_112639; if (t272728.none()) goto L272726; get(t272728, NM(1912), SITE(179794)); }); L272726: t272727; }), TX(2896))); }))) {
(void)({ const bool t272730 = true; set(H7_112638, NM(1308), Value(t272730), SITE(179795)); t272730; });
}
if ((told5_112645 || kept17_112644)) {
(void)({ const Value t272731 = B14_112643; ({ const Value t272732[] = {made(SHAPE(2719), {s2_112613, v_112610, at19_112634, Value(firm2_112629), get(get(self, NM(273), SITE(179796)), NM(186), SITE(179797)), Value((kept17_112644 ? 0.78 : 0.86))})}; invoke(t272731, NM(256), SITE(179798), t272732, uint32_t(1)); }); });
}
(void)({ const Value t272746 = (((kept17_112644 && less(v_112610, Value(0.0), 1)) && !equal(({ Value t272743; t272743 = ({ const Value t272745 = ({ const Value t272744 = get(tour2_112611, NM(2529), SITE(179808)); if (t272744.none()) goto L272742; get(t272744, NM(219), SITE(179809)); }); if (t272745.none()) goto L272742; get(t272745, NM(1912), SITE(179810)); }); L272742: t272743; }), TX(2895))) ? ({ const Value t272733 = B14_112643; ({ const Value t272734[] = {made(SHAPE(2720), {v_112610, q2_112609, get(g_112615, NM(2026), SITE(179799)), get(g_112615, NM(392), SITE(179800)), Value(((firm2_112629 * 10.5) * load_112635))})}; invoke(t272733, NM(400), SITE(179801), t272734, uint32_t(1)); }); }) : ((((told5_112645 && less(v_112610, Value(8.0), 1)) && less(v_112610, Value((num(get(B14_112643, NM(13), SITE(179804))) - 1.0)), 1)) && equal(({ Value t272739; t272739 = ({ const Value t272741 = ({ const Value t272740 = get(tour2_112611, NM(2529), SITE(179805)); if (t272740.none()) goto L272738; get(t272740, NM(219), SITE(179806)); }); if (t272741.none()) goto L272738; get(t272741, NM(1912), SITE(179807)); }); L272738: t272739; }), TX(2896))) ? made(SHAPE(2701), {Value(0.0), Value(({ Value t272737 = ({ const Value t272735 = get(g_112615, NM(2026), SITE(179802)); truthy(t272735) ? t272735 : Value(0.0); }); Jmin(num(t272737), num(({ const Value t272736[] = {Value(((num(add(get(B14_112643, NM(13), SITE(179803)), Value(2.0))) - num(v_112610)) / 3.0))}; call(G.clamp31_5507, undefined, t272736, uint32_t(1)); }))); })), Value(true), Value(array())}) : null)); set(self, NM(1574), t272746, SITE(179811)); t272746; });
(void)({ const Value t272749 = ((told5_112645 && !kept17_112644) ? ({ const Value t272747 = B14_112643; ({ const Value t272748[] = {v_112610, q2_112609}; invoke(t272747, NM(653), SITE(179812), t272748, uint32_t(2)); }); }) : null); set(self, NM(653), t272749, SITE(179813)); t272749; });
if (truthy(({ const Value t272754 = ({ const Value t272753 = get(tour2_112611, NM(687), SITE(179814)); !truthy(t272753) ? t272753 : ({ Value t272751; t272751 = ({ const Value t272752 = H7_112638; if (t272752.none()) goto L272750; get(t272752, NM(2597), SITE(179815)); }); L272750: t272751; }); }); !truthy(t272754) ? t272754 : Value(less(v_112610, Value((-1.0)), 1)); }))) {
{
(void)({ const Value t272755 = B14_112643; ({ const Value t272756[] = {made(SHAPE(2719), {s2_112613, v_112610, at19_112634, Value(firm2_112629), get(get(self, NM(273), SITE(179816)), NM(186), SITE(179817)), Value(0.74)})}; invoke(t272755, NM(256), SITE(179818), t272756, uint32_t(1)); }); });
double want_112653 = Jmin((num(get(B14_112643, NM(13), SITE(179819))) - 1.0), 50.0);
{ double i_112655 = 0.0;
for (; ({ double t272759 = i_112655; less(Value(t272759), ({ const Value t272758 = get(H7_112638, NM(126), SITE(179820)); truthy(t272758) ? t272758 : Value(0.0); }), 0); }); (i_112655 = (i_112655 + 1.0))) {
{
Value b_112656 = ({ Value t272760 = get(H7_112638, NM(292), SITE(179821)); element(t272760, i_112655); }); double gap3_112657 = ({ double t272763 = (num(get(b_112656, NM(103), SITE(179822))) - num(s2_112613)); (t272763 - (num(({ Value t272762 = ({ const Value t272761 = get(b_112656, NM(85), SITE(179823)); truthy(t272761) ? t272761 : Value(4.0); }); add(t272762, get(me_112617, NM(85), SITE(179824))); })) / 2.0)); });
if (truthy(({ const Value t272770 = ({ const Value t272766 = ({ const Value t272765 = ({ const bool t272764 = equal(b_112656, get(H7_112638, NM(1062), SITE(179825))); t272764 ? Value(t272764) : get(b_112656, NM(1062), SITE(179826)); }); truthy(t272765) ? t272765 : Value(less(get(b_112656, NM(103), SITE(179827)), s2_112613, 2)); }); truthy(t272766) ? t272766 : Value((gap3_112657 > 220.0)); }); truthy(t272770) ? t272770 : Value(({ double t272769 = std::fabs(({ Value t272767 = get(b_112656, NM(8), SITE(179828)); (num(t272767) - num(get(W9_112616, NM(8), SITE(179829)))); })); (t272769 > ((num(({ Value t272768 = get(b_112656, NM(4), SITE(179830)); add(t272768, get(me_112617, NM(4), SITE(179831))); })) / 2.0) + 0.4)); })); }))) {
continue;
}
(void)(want_112653 = ({ double t272772 = want_112653; Jmin(t272772, (({ double t272771 = Jmax(0.0, num(get(b_112656, NM(296), SITE(179832)))); (t272771 + std::sqrt(((2.0 * 5.0) * Jmax(0.0, ((gap3_112657 - 4.0) - (0.3 * num(v_112610))))))); }) - ((gap3_112657 < 4.0) ? 1.0 : 0.0))); }));
}
} }
double over25_112654 = (num(v_112610) - want_112653);
(void)({ const Value t272775 = made(SHAPE(2701), {((over25_112654 > 0.3) ? ({ const Value t272773[] = {Value((0.15 + (over25_112654 * 0.2)))}; call(G.clamp31_5507, undefined, t272773, uint32_t(1)); }) : Value(0.0)), Value((num(({ const Value t272774[] = {Value(((-over25_112654) / 3.0))}; call(G.clamp31_5507, undefined, t272774, uint32_t(1)); })) * 0.9)), Value(true), Value(array())}); set(self, NM(1574), t272775, SITE(179833)); t272775; });
if (truthy(({ const bool t272777 = !truthy(({ const Value t272776 = get(tour2_112611, NM(3851), SITE(179834)); invoke(t272776, NM(1487), SITE(179835), nullptr, uint32_t(0)); })); !t272777 ? Value(t272777) : t_112608; }))) {
{
double k_112658 = (truthy(get(t_112608, NM(2596), SITE(179842))) ? 0.0 : ((less(get(t_112608, NM(38), SITE(179839)), Value(1.0), 0) || (({ Value t272779 = get(t_112608, NM(0), SITE(179840)); less(t272779, Value((num(get(t_112608, NM(2005), SITE(179841))) * 0.9)), 1); }) && less(v_112610, Value(3.0), 1))) ? 1.0 : ((less(get(t_112608, NM(38), SITE(179836)), Value(1.0), 1) && ({ Value t272778 = get(t_112608, NM(0), SITE(179837)); less(t272778, Value((num(get(t_112608, NM(2005), SITE(179838))) * 0.42)), 0); })) ? (-1.0) : 0.0)));
if (less(get(self, NM(882), SITE(179843)), Value(0.0), 1)) {
{
(void)({ const double t272780 = 0.0; set(get(self, NM(1574), SITE(179844)), NM(2026), Value(t272780), SITE(179845)); t272780; });
if ((({ const Value t272781 = self; const Value t272783 = get(t272781, NM(882), SITE(179846)); const double t272784 = (num(t272783) - num(q2_112609)); set(t272781, NM(882), Value(t272784), SITE(179847)); t272784; }) <= 0.0)) {
{
(void)({ const double t272785 = 0.8; set(self, NM(224), Value(t272785), SITE(179848)); t272785; });
(void)({ const Value t272786 = get(tour2_112611, NM(3851), SITE(179849)); ({ const Value t272787[] = {TX(5200), made(SHAPE(119), {get(self, NM(4193), SITE(179850))})}; invoke(t272786, NM(2528), SITE(179851), t272787, uint32_t(2)); }); });
}
}
}
} else {
if (truthy(({ const bool t272790 = (({ const double t272789 = (num(({ const Value t272788 = get(self, NM(224), SITE(179852)); truthy(t272788) ? t272788 : Value(0.0); })) - num(q2_112609)); set(self, NM(224), Value(t272789), SITE(179853)); t272789; }) <= 0.0); !t272790 ? Value(t272790) : Value(k_112658); }))) {
{
(void)({ const double t272791 = k_112658; set(self, NM(4193), Value(t272791), SITE(179854)); t272791; });
(void)({ const double t272792 = 0.25; set(self, NM(882), Value(t272792), SITE(179855)); t272792; });
}
}
}
}
}
}
} else {
(void)({ const double t272793 = 0.0; set(self, NM(882), Value(t272793), SITE(179856)); t272793; });
}
if (truthy(get(W9_112616, NM(639), SITE(179857)))) {
(void)({ const Value t272794 = made(SHAPE(2701), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1574), t272794, SITE(179858)); t272794; });
} else {
if (truthy(({ const Value t272799 = ({ Value t272796; t272796 = ({ const Value t272797 = N8_112639; if (t272797.none()) goto L272795; get(t272797, NM(504), SITE(179859)); }); L272795: t272796; }); !truthy(t272799) ? t272799 : Value((less(get(get(N8_112639, NM(504), SITE(179860)), NM(449), SITE(179861)), Value(1.0), 0) || less(v_112610, Value((num(({ const Value t272798 = get(get(N8_112639, NM(504), SITE(179862)), NM(2011), SITE(179863)); !t272798.none() ? t272798 : Value(999.0); })) - 1.0)), 1))); }))) {
(void)({ const Value t272812 = ({ Obj* t272800 = object(3); copyInto(t272800, ({ const Value t272801 = get(self, NM(1574), SITE(179864)); truthy(t272801) ? t272801 : made(SHAPE(2721), {Value(0.0), Value(array())}); })); t272800->put(NM(2026), Value(({ double t272811 = ({ double t272808 = ({ Value t272807 = ({ const Value t272805 = ({ Value t272803; t272803 = ({ const Value t272804 = get(self, NM(1574), SITE(179865)); if (t272804.none()) goto L272802; get(t272804, NM(2026), SITE(179866)); }); L272802: t272803; }); !t272805.none() ? t272805 : Value(1.0); }); Jmin(Jmin(1.0, num(t272807)), num(({ const Value t272806 = get(g_112615, NM(2026), SITE(179867)); truthy(t272806) ? t272806 : Value(0.0); }))); }); (t272808 * num(get(get(N8_112639, NM(504), SITE(179868)), NM(449), SITE(179869)))); }); (t272811 * num(({ const Value t272809[] = {Value((num(({ const Value t272810 = get(get(N8_112639, NM(504), SITE(179870)), NM(2011), SITE(179871)); !t272810.none() ? t272810 : Value(999.0); })) - num(v_112610)))}; call(G.clamp31_5507, undefined, t272809, uint32_t(1)); }))); }))); t272800->put(NM(485), Value(true)); Value{t272800}; }); set(self, NM(1574), t272812, SITE(179872)); t272812; });
}
}
return W9_112616;
}
// clamp35 166676
Value w19676(const Call& c) { (void)c;     Value x_112787 = c[0]; Value t273224 = c[1]; if (t273224.undef()) t273224 = Value(0.0); Value a2_112788 = t273224; Value t273225 = c[2]; if (t273225.undef()) t273225 = Value(1.0); Value b_112789 = t273225; 
return (less(x_112787, a2_112788, 0) ? a2_112788 : (less(x_112787, b_112789, 1) ? b_112789 : x_112787));
}
// open 166847
Value w19694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(500), SITE(180519)))) {
{
(void)({ const Value t273453 = ({ const Value t273452 = get(get(self, NM(400), SITE(180520)), NM(492), SITE(180521)); !t273452.none() ? t273452 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(492), t273453, SITE(180522)); t273453; });
(void)({ const Value t273466 = ({ const Value t273465 = ({ Value t273455; t273455 = ({ const Value t273456 = get(self, NM(1119), SITE(180523)); if (t273456.none()) goto L273454; get(t273456, NM(576), SITE(180524)); }); L273454: t273455; }); !t273465.none() ? t273465 : (equal(get(get(self, NM(76), SITE(180531)), NM(1460), SITE(180532)), Value(5.0)) ? ({ const Value t273458 = self; Value t273457 = get(t273458, NM(1115), SITE(180525)); if (t273457.none()) { t273457 = ({ const Value t273462 = ({ Value t273460; t273460 = ({ const Value t273461 = get(self, NM(158), SITE(180527)); if (t273461.none()) goto L273459; get(t273461, NM(576), SITE(180528)); }); L273459: t273460; }); truthy(t273462) ? t273462 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t273458, NM(1115), t273457, SITE(180526)); } t273457; }) : ({ const Value t273464 = ({ Value t273463 = G.DAY2_5554; element(t273463, get(get(self, NM(76), SITE(180529)), NM(1460), SITE(180530))); }); truthy(t273464) ? t273464 : call(G.today_5556, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(576), t273466, SITE(180533)); t273466; });
(void)({ const Value t273474 = ({ Value t273473 = get(self, NM(492), SITE(180534)); f669(t273473, ({ Obj* t273467 = object(3); t273467->put(NM(576), get(self, NM(576), SITE(180535))); t273467->put(NM(104), ({ Value t273468 = G.LANDS2_4129; element(t273468, get(get(self, NM(76), SITE(180536)), NM(104), SITE(180537))); })); copyInto(t273467, (truthy(({ const Value t273472 = get(self, NM(2529), SITE(180538)); truthy(t273472) ? t273472 : ({ Value t273470; t273470 = ({ const Value t273471 = get(self, NM(1119), SITE(180539)); if (t273471.none()) goto L273469; get(t273471, NM(680), SITE(180540)); }); L273469: t273470; }); })) ? made(SHAPE(2736), {Value(1.0)}) : Value(object()))); Value{t273467}; })); }); set(self, NM(500), t273474, SITE(180541)); t273474; });
Value map_112832 = ({ const Value t273476 = get(({ Value t273475 = G.LANDS2_4129; element(t273475, get(get(self, NM(76), SITE(180542)), NM(104), SITE(180543))); }), NM(16), SITE(180544)); truthy(t273476) ? t273476 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(180545)), NM(103), SITE(180546)), null) && !equal(({ const Value t273477 = get(get(self, NM(400), SITE(180547)), NM(16), SITE(180548)); truthy(t273477) ? t273477 : Value(1.0); }), map_112832))) {
(void)({ const double t273479 = ({ Value t273478 = get(self, NM(500), SITE(180549)); f665(t273478, get(self, NM(1911), SITE(180550))); }); set(self, NM(1911), Value(t273479), SITE(180551)); t273479; });
}
(void)({ const Value t273481 = ({ const Value t273480[] = {get(self, NM(500), SITE(180552))}; construct(G.Dock_5466, t273480, uint32_t(1)); }); set(self, NM(1098), t273481, SITE(180553)); t273481; });
(void)({ const Value t273482 = self; ({ const Value t273483[] = {Value(true)}; invoke(t273482, NM(35), SITE(180554), t273483, uint32_t(1)); }); });
}
}
if (({ Value t273487 = ({ Value t273485; t273485 = ({ const Value t273486 = get(self, NM(2462), SITE(180555)); if (t273486.none()) goto L273484; get(t273486, NM(500), SITE(180556)); }); L273484: t273485; }); !equal(t273487, get(self, NM(500), SITE(180557))); })) {
{
(void)({ const Value t273490 = ({ const Value t273488[] = {({ Obj* t273489 = object(4); t273489->put(NM(500), get(self, NM(500), SITE(180558))); t273489->put(NM(3174), get(get(self, NM(76), SITE(180559)), NM(693), SITE(180560))); t273489->put(NM(484), get(self, NM(76), SITE(180561))); copyInto(t273489, (truthy(get(self, NM(1119), SITE(180564))) ? made(SHAPE(2737), {get(get(self, NM(1119), SITE(180562)), NM(1383), SITE(180563))}) : Value(object()))); Value{t273489}; })}; construct(G.Weather_2363, t273488, uint32_t(1)); }); set(self, NM(2462), t273490, SITE(180565)); t273490; });
if (truthy(({ const Value t273495 = ({ Value t273492; t273492 = ({ const Value t273493 = get(self, NM(158), SITE(180566)); if (t273493.none()) goto L273491; get(t273493, NM(219), SITE(180567)); }); L273491: t273492; }); !truthy(t273495) ? t273495 : Value(({ Value t273494 = get(get(self, NM(158), SITE(180568)), NM(693), SITE(180569)); equal(t273494, get(get(self, NM(76), SITE(180570)), NM(693), SITE(180571))); })); }))) {
(void)({ const Value t273496 = get(self, NM(2462), SITE(180572)); ({ const Value t273497[] = {get(get(self, NM(158), SITE(180573)), NM(219), SITE(180574)), Value(0.0)}; invoke(t273496, NM(639), SITE(180575), t273497, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(180576)), NM(693), SITE(180577)), Value(2.0))) {
{
(void)({ Value t273501 = get(self, NM(2462), SITE(180582)); ({ const Value t273500 = get(({ const Value t273498 = get(self, NM(500), SITE(180578)); ({ const Value t273499[] = {get(self, NM(1911), SITE(180579)), Value(12.0)}; invoke(t273498, NM(81), SITE(180580), t273499, uint32_t(2)); }); }), NM(490), SITE(180581)); set(t273501, NM(2668), t273500, SITE(180583)); t273500; }); });
(void)({ const Value t273502 = get(self, NM(2462), SITE(180584)); ({ const Value t273503[] = {Value(2.0), Value(true)}; invoke(t273502, NM(716), SITE(180585), t273503, uint32_t(2)); }); });
}
}
}
(void)({ const Value t273504 = self; invoke(t273504, NM(1331), SITE(180586), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273505 = get(self, NM(2462), SITE(180587)); ({ const Value t273506[] = {get(self, NM(76), SITE(180588))}; invoke(t273505, NM(1891), SITE(180589), t273506, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(488), SITE(180590)), null) && !looseEqual(({ Value t273508; t273508 = ({ const Value t273509 = get(self, NM(158), SITE(180591)); if (t273509.none()) goto L273507; get(t273509, NM(488), SITE(180592)); }); L273507: t273508; }), null))) {
(void)({ const Value t273510 = get(get(self, NM(158), SITE(180593)), NM(488), SITE(180594)); set(self, NM(488), t273510, SITE(180595)); t273510; });
}
(void)({ const Value t273511 = null; set(self, NM(158), t273511, SITE(180596)); t273511; });
if (looseEqual(get(self, NM(488), SITE(180597)), null)) {
{
(void)({ const Value t273513 = ({ const Value t273512 = self; invoke(t273512, NM(1139), SITE(180598), nullptr, uint32_t(0)); }); set(self, NM(488), t273513, SITE(180599)); t273513; });
(void)({ const Value t273514 = null; set(self, NM(1222), t273514, SITE(180600)); t273514; });
}
}
return undefined;
}
// resting 167038
Value w19719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t273659; t273659 = ({ const Value t273660 = get(self, NM(710), SITE(180777)); if (t273660.none()) goto L273658; get(t273660, NM(777), SITE(180778)); }); L273658: t273659; }), TX(55)));
}
// dry 167323
Value w19737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112964 = c[0]; Value v_112965 = c[1]; Value i_112966 = c[2]; 
Value g_112967 = ({ const Value t274173 = get(self, NM(3851), SITE(181372)); invoke(t274173, NM(4192), SITE(181373), nullptr, uint32_t(0)); }); Value w_112968 = get(self, NM(500), SITE(181374)); Value s2_112969 = get(self, NM(1911), SITE(181375)); Value R6_112970 = ({ const Value t274175 = self; Value t274174 = get(t274175, NM(4224), SITE(181376)); if (!truthy(t274174)) { t274174 = construct(G.Refuel_5491, nullptr, uint32_t(0)); set(t274175, NM(4224), t274174, SITE(181377)); } t274174; });
if (!equal(get(self, NM(4225), SITE(181378)), i_112966)) {
{
(void)({ const Value t274176 = i_112966; set(self, NM(4225), t274176, SITE(181379)); t274176; });
(void)({ const Value t274177 = R6_112970; invoke(t274177, NM(530), SITE(181380), nullptr, uint32_t(0)); });
}
}
if (!equal(get(g_112967, NM(702), SITE(181381)), Value(0.0))) {
return Value(false);
}
Value c2_112971 = get(self, NM(1092), SITE(181382));
if ((((!truthy(c2_112971) || !equal(get(c2_112971, NM(4), SITE(181383)), w_112968)) || less(s2_112969, Value((num(get(c2_112971, NM(123), SITE(181384))) - 50.0)), 0)) || (truthy(get(c2_112971, NM(81), SITE(181389))) ? less(s2_112969, Value(({ Value t274178 = get(get(c2_112971, NM(81), SITE(181385)), NM(103), SITE(181386)); (num(t274178) - num(get(G.STOP_1480, NM(123), SITE(181387)))); })), 1) : less(s2_112969, add(get(c2_112971, NM(123), SITE(181388)), Value(5000.0)), 1)))) {
{
Value at19_112973 = ({ const Value t274179 = w_112968; ({ const Value t274180[] = {add(s2_112969, get(G.STOP_1480, NM(123), SITE(181390))), TX(54)}; invoke(t274179, NM(682), SITE(181391), t274180, uint32_t(2)); }); });
(void)(c2_112971 = ({ const Value t274184 = made(SHAPE(2752), {w_112968, s2_112969, at19_112973, ({ const Value t274183 = at19_112973; !truthy(t274183) ? t274183 : ({ const Value t274181 = w_112968; ({ const Value t274182[] = {add(get(at19_112973, NM(103), SITE(181392)), Value(1.0)), TX(54)}; invoke(t274181, NM(682), SITE(181393), t274182, uint32_t(2)); }); }); })}); set(self, NM(1092), t274184, SITE(181394)); t274184; }));
}
}
Value D11_112972 = get(self, NM(1098), SITE(181395));
return ({ const Value t274185 = R6_112970; ({ const Value t274186[] = {made(SHAPE(2753), {s2_112969, v_112965, get(c2_112971, NM(81), SITE(181396)), get(c2_112971, NM(1441), SITE(181397)), get(t_112964, NM(2616), SITE(181398)), get(t_112964, NM(2585), SITE(181399)), ({ const Value t274187 = get(self, NM(3851), SITE(181400)); invoke(t274187, NM(775), SITE(181401), nullptr, uint32_t(0)); }), get(D11_112972, NM(639), SITE(181402)), get(D11_112972, NM(664), SITE(181403)), ({ const Value t274201 = ({ const Value t274193 = ({ const Value t274192 = ({ const Value t274191 = ({ const Value t274190 = ({ const Value t274189 = ({ const Value t274188[] = {get(g_112967, NM(2537), SITE(181404))}; call(G.helps_5486, undefined, t274188, uint32_t(1)); }); !truthy(t274189) ? t274189 : Value(!truthy(get(g_112967, NM(680), SITE(181405)))); }); !truthy(t274190) ? t274190 : Value(!truthy(get(self, NM(1119), SITE(181406)))); }); !truthy(t274191) ? t274191 : Value(!truthy(get(w_112968, NM(482), SITE(181407)))); }); !truthy(t274192) ? t274192 : Value(!truthy(get(self, NM(143), SITE(181408)))); }); !truthy(t274193) ? t274193 : Value(less(v_112965, Value(3.0), 1)); }); !truthy(t274201) ? t274201 : Value(({ Value t274200 = ({ Value t274195; t274195 = ({ const Value t274196 = get(D11_112972, NM(81), SITE(181409)); if (t274196.none()) goto L274194; get(t274196, NM(103), SITE(181410)); }); L274194: t274195; }); equal(t274200, ({ Value t274198; t274198 = ({ const Value t274199 = get(c2_112971, NM(81), SITE(181411)); if (t274199.none()) goto L274197; get(t274199, NM(103), SITE(181412)); }); L274197: t274198; })); })); })})}; invoke(t274185, NM(681), SITE(181413), t274186, uint32_t(1)); }); });
}
// function 167406
Value w19746(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113009 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(181545)), Value(1.0), 0) ? (less(m3_113009, Value(800.0), 1) ? add(({ const Value t274330 = Value((num(m3_113009) / 1609.34)); ({ const Value t274331[] = {Value(1.0)}; invoke(t274330, NM(437), SITE(181543), t274331, uint32_t(1)); }); }), TX(2035)) : add(Value((Jround(((num(m3_113009) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m3_113009, Value(1000.0), 3) ? add(({ const Value t274332 = Value((num(m3_113009) / 1000.0)); ({ const Value t274333[] = {Value(1.0)}; invoke(t274332, NM(437), SITE(181544), t274333, uint32_t(1)); }); }), TX(2036)) : add(Value((Jround((num(m3_113009) / 10.0)) * 10.0)), TX(1964))));
}
// draw5 167807
Value f19789(Value P15_113295, Value X_113296, Value Y_113297, Value x_113137, Value soft9_113162) { 
(void)({ const Value t275470 = x_113137; invoke(t275470, NM(35), SITE(183022), nullptr, uint32_t(0)); });
(void)({ const Value t275471 = soft9_113162; set(x_113137, NM(289), t275471, SITE(183023)); t275471; });
(void)({ const double t275472 = 1.2; set(x_113137, NM(290), Value(t275472), SITE(183024)); t275472; });
(void)({ const Value t275473 = TX(225); set(x_113137, NM(303), t275473, SITE(183025)); t275473; });
(void)({ const Value t275474 = x_113137; invoke(t275474, NM(119), SITE(183026), nullptr, uint32_t(0)); });
(void)({ const Value t275475 = P15_113295; ({ const Value t275476[] = {Value(function(w19790, "", 2, {x_113137, X_113296, Y_113297}, 2))}; invoke(t275475, NM(21), SITE(183027), t275476, uint32_t(1)); }); });
(void)({ const Value t275477 = x_113137; invoke(t275477, NM(291), SITE(183028), nullptr, uint32_t(0)); });
(void)({ const Value t275478 = x_113137; invoke(t275478, NM(40), SITE(183029), nullptr, uint32_t(0)); });
return undefined;
}
// function 167879
Value w19797(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113143 = c.fn->held_()[0]; const Value seen4_113193 = c.fn->held_()[1]; const Value x_113137 = c.fn->held_()[2]; const Value t_113136 = c.fn->held_()[3]; const double e_113164 = num(c.fn->held_()[4]); const Value l_113163 = c.fn->held_()[5]; const double y_113159 = num(c.fn->held_()[6]); const double over__113191 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113320 = ({ const Value t275516 = self; ({ const Value t275517[] = {f3_113143}; invoke(t275516, NM(432), SITE(183059), t275517, uint32_t(1)); }); });
if (!truthy(seen4_113193)) {
(void)({ double t275520 = Jround(({ double t275519 = std::fabs(num(({ const Value t275518 = get(t_113136, NM(1991), SITE(183060)); truthy(t275518) ? t275518 : Value(0.0); }))); (t275519 * num(get(G.U_21, NM(152), SITE(183061)))); })); Value t275521 = get(G.U_21, NM(126), SITE(183062)); Value t275522 = (truthy(at19_113320) ? Value((e_113164 - (truthy(get(self, NM(2529), SITE(183063))) ? 166.0 : G.BIG_65))) : l_113163); f6(x_113137, t_113136, t275520, t275521, t275522, (truthy(at19_113320) ? (y_113159 - (truthy(get(self, NM(2529), SITE(183064))) ? 88.0 : 68.0)) : (y_113159 + 16.0)), Value(0.0), over__113191); });
}
if (truthy(({ const Value t275525 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t275525) ? t275525 : Value(!truthy(({ const Value t275523 = get(get(global(NM(5), SITE(183065)), NM(6), SITE(183066)), NM(18), SITE(183067)); ({ const Value t275524[] = {TX(2903)}; invoke(t275523, NM(2082), SITE(183068), t275524, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t275526 = x_113137; invoke(t275526, NM(35), SITE(183069), nullptr, uint32_t(0)); });
(void)({ const Value t275527 = TX(2070); set(x_113137, NM(37), t275527, SITE(183070)); t275527; });
(void)({ const double t275528 = 4.0; set(x_113137, NM(25), Value(t275528), SITE(183071)); t275528; });
if (less(get(t_113136, NM(2000), SITE(183072)), Value(99.5), 0)) {
(void)({ const Value t275529 = self; ({ const Value t275530[] = {x_113137, TX(5454), add(l_113163, Value(2.0)), Value((y_113159 - 20.0)), Value(28.0), get(t_113136, NM(2000), SITE(183073))}; invoke(t275529, NM(504), SITE(183074), t275530, uint32_t(6)); }); });
}
if (less(get(t_113136, NM(2007), SITE(183075)), Value(99.5), 0)) {
(void)({ const Value t275531 = self; ({ const Value t275532[] = {x_113137, TX(5455), add(l_113163, Value(38.0)), Value((y_113159 - 20.0)), Value(28.0), get(t_113136, NM(2007), SITE(183076))}; invoke(t275531, NM(504), SITE(183077), t275532, uint32_t(6)); }); });
}
(void)({ const Value t275533 = x_113137; invoke(t275533, NM(40), SITE(183078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167984
Value w19817(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113162 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double n3_113378 = num(c.fn->held_()[2]); const Value range3_113198 = c.fn->held_()[3]; const double e_113164 = num(c.fn->held_()[4]); const double y2_113371 = num(c.fn->held_()[5]); Box* X_113380 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113372 = c.fn->held_()[10]; const double gap3_113379 = num(c.fn->held_()[11]);  const Value t275593 = listOf(c[0]); Value s2_113389 = element(t275593, 0.0); Value c2_113390 = element(t275593, 3.0); Value sign4_113391 = element(t275593, 4.0); Value k_113392 = c[1]; 
(void)({ const Value t275595 = ({ const Value t275594 = c2_113390; truthy(t275594) ? t275594 : soft9_113162; }); set(x_113137, NM(27), t275595, SITE(183108)); t275595; });
if (truthy(({ const bool t275597 = equal(k_113392, Value(n3_113378)); !t275597 ? Value(t275597) : ({ const double t275596 = n3_113378; truthy(t275596) ? Value(t275596) : Value(equal(s2_113389, range3_113198)); }); }))) {
{
(void)({ const Value t275598 = TX(9); set(x_113137, NM(31), t275598, SITE(183109)); t275598; });
(void)({ const Value t275599[] = {x_113137, s2_113389, Value(e_113164), Value(y2_113371), Value((equal(c2_113390, get(G.C_30, NM(32), SITE(183110))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275599, uint32_t(5)); });
(void)({ const Value t275600 = TX(13); set(x_113137, NM(31), t275600, SITE(183111)); t275600; });
}
} else {
{
if (truthy(({ const Value t275601 = sign4_113391; !truthy(t275601) ? t275601 : s2_113389; }))) {
(void)({ const Value t275602[] = {X_113380->v, Value(y2_113371)}; call(sign4_113391, undefined, t275602, uint32_t(2)); });
}
if (truthy(({ const Value t275603 = pour_113179->v; !truthy(t275603) ? t275603 : Value(equal(s2_113389, fuel2_113180->v)); }))) {
{
(void)({ const Value t275604[] = {X_113380->v, Value(y2_113371)}; call(level2_113182->v, undefined, t275604, uint32_t(2)); });
(void)({ const Value t275605 = TX(12); set(x_113137, NM(27), t275605, SITE(183112)); t275605; });
}
}
(void)({ const Value t275606[] = {x_113137, s2_113389, ({ Value t275607 = X_113380->v; add(t275607, Value((truthy(sign4_113391) ? 16.0 : 0.0))); }), Value(y2_113371), Value((equal(c2_113390, get(G.C_30, NM(32), SITE(183113))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275606, uint32_t(5)); });
}
}
(void)(X_113380->v = ({ Value t275608 = X_113380->v; add(t275608, add(f19812(element(L5_113372, k_113392), x_113137), Value(gap3_113379))); }));
return undefined;
}
// function 169142
Value w19937(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_113882 = c[0]; Value i_113883 = c[1]; 
if ((!truthy(hit3_113878->v) && (std::fabs((num(v_113882) - num(element(get(get(self, NM(481), SITE(184233)), NM(60), SITE(184234)), i_113883)))) > 0.6))) {
(void)(hit3_113878->v = ({ Value t276886 = add(TX(72), i_113883); add(t276886, (less(v_113882, element(get(get(self, NM(481), SITE(184235)), NM(60), SITE(184236)), i_113883), 1) ? TX(2973) : TX(114))); }));
}
return undefined;
}
// y 169586
Value w19966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_113998 = c[0]; Value x_113999 = c[1]; 
Value k_114000 = ({ const Value t277258 = self; ({ const Value t277259[] = {x_113999}; invoke(t277258, NM(152), SITE(184537), t277259, uint32_t(1)); }); }); Value q2_114001 = element(get(self, NM(484), SITE(184538)), k_114000);
return Value(({ double t277262 = (G.LANE_288 * num(lane3_113998)); (t277262 + ({ Value t277261 = element(get(self, NM(1422), SITE(184539)), k_114000); (num(t277261) * num(({ const Value t277260[] = {Value(((num(lane3_113998) - num(q2_114001)) + 1.0))}; call(G.clamp4_264, undefined, t277260, uint32_t(1)); }))); })); }));
}
// sec4 171115
Value w20043(const Call& c) { (void)c;     Value v_114371 = c[0]; 
return ({ const Value t278506 = v_114371; ({ const Value t278507[] = {Value(2.0)}; invoke(t278506, NM(437), SITE(186014), t278507, uint32_t(1)); }); });
}
// then 171547
Value w20178(const Call& c) { (void)c;     Value x_114489 = c[0]; Value k_114490 = c[1]; 
return (equal(k_114490, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15363)}), listed({TX(2651), TX(15286), TX(15104)}), listed({TX(2651), TX(15364), TX(15104)})}) : listed({listed({TX(2651), TX(15425), TX(6779)}), listed({TX(2), TX(15426)})}));
}
// then 171611
Value w20201(const Call& c) { (void)c;     Value x_114510 = c[0]; Value k_114511 = c[1]; 
return (equal(k_114511, TX(3231)) ? listed({listed({TX(248), TX(15508)}), listed({TX(3247), TX(15509), TX(15510)}), listed({TX(3247), TX(15511), TX(15512)}), listed({TX(2), TX(15513)}), listed({TX(3247), TX(15514), TX(15515)})}) : ({ Arr* t278591 = array(4); t278591->push(listed({TX(248), TX(15508)})); spread(t278591, (equal(k_114511, TX(15503)) ? listed({listed({TX(3247), TX(15516), TX(5063)}), listed({TX(2), TX(15517)})}) : Value(array()))); t278591->push(listed({TX(3247), TX(15518), TX(15519)})); t278591->push(listed({TX(2), TX(15520)})); Value{t278591}; }));
}
// edgeOf4 172719
Value w20381(const Call& c) { Globals& G = *now_; (void)c;     Value id_114738 = c[0]; Value m3_114739 = c[1]; Value s2_114740 = c[2]; 
return Value(({ double t278830 = ({ double t278828 = (num(element(G.EDGE7_5774, id_114738)) - 0.08); (t278828 + (0.07 * num(({ const Value t278827 = get(m3_114739, NM(2376), SITE(186460)); truthy(t278827) ? t278827 : Value(0.0); })))); }); (t278830 + (0.02 * Jmin(6.0, num(({ const Value t278829 = get(get(s2_114740, NM(2143), SITE(186461)), NM(1587), SITE(186462)); truthy(t278829) ? t278829 : Value(0.0); }))))); }));
}
// stamp2 172897
Value w20434(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114848 = c[0]; 
return ({ double t279020 = ({ double t279019 = (num(get(s2_114848, NM(678), SITE(186606))) - 1.0); (t279019 * G.WEEKS_5703); }); add(Value(t279020), get(s2_114848, NM(2121), SITE(186607))); });
}
// function 172941
Value w20441(const Call& c) { (void)c;   const Value id_114859 = c.fn->held_()[0];  Value l_114860 = c[0]; 
return Value(equal(get(l_114860, NM(126), SITE(186624)), id_114859));
}
// function 172960
Value w20447(const Call& c) { (void)c;     Value x_114874 = c[0]; Value y_114875 = c[1]; 
return Value((num(y_114875) - num(x_114874)));
}
// useLands 173283
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value l_114955 = c[0]; Value now4_114956 = c[1]; 
Value k_114957 = ({ const Value t279251 = ({ Arr* t279246 = array(1); spread(t279246, ({ const Value t279247[] = {({ const Value t279249 = ({ const Value t279248 = l_114955; truthy(t279248) ? t279248 : Value(array()); }); ({ const Value t279250[] = {G.landOf3_5856}; invoke(t279249, NM(16), SITE(186770), t279250, uint32_t(1)); }); })}; construct(global(NM(306), SITE(186771)), t279247, uint32_t(1)); })); Value{t279246}; }); ({ const Value t279252[] = {Value(function(w20504, "", 1, {}, 2))}; invoke(t279251, NM(70), SITE(186772), t279252, uint32_t(1)); }); });
if (truthy(lengthOf(k_114957, SITE(186773)))) {
(void)(G.lands2_5880 = k_114957);
}
(void)(G.here_5881 = ({ const Value t279253[] = {now4_114956}; call(G.landOf3_5856, undefined, t279253, uint32_t(1)); }));
return undefined;
}
// sitPay 173429
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114985 = c[0]; 
if (equal(get(get(s2_114985, NM(244), SITE(186792)), NM(152), SITE(186793)), TX(3044))) {
return ({ const Value t279281 = G.W8_5975; ({ const Value t279282[] = {s2_114985}; invoke(t279281, NM(743), SITE(186794), t279282, uint32_t(1)); }); });
}
if (!equal(get(get(s2_114985, NM(244), SITE(186795)), NM(152), SITE(186796)), TX(3343))) {
return ({ const Value t279284 = ({ Value t279283 = G.SITPAY_5886; element(t279283, get(get(s2_114985, NM(244), SITE(186797)), NM(152), SITE(186798))); }); truthy(t279284) ? t279284 : Value(0.0); });
}
Value c2_114986 = ({ const Value t279285 = get(s2_114985, NM(1508), SITE(186799)); ({ const Value t279286[] = {Value(function(w20519, "", 1, {s2_114985}, 2))}; invoke(t279285, NM(208), SITE(186800), t279286, uint32_t(1)); }); });
return (truthy(c2_114986) ? ({ const Value t279287[] = {Value(f5771(c2_114986))}; call(G.round52_5710, undefined, t279287, uint32_t(1)); }) : Value(0.0));
}
// ok 173437
Value w20521(const Call& c) { (void)c;     Value s2_114990 = c[0]; 
return ({ const Value t279293 = get(s2_114990, NM(1508), SITE(186803)); ({ const Value t279294[] = {Value(function(w20522, "", 1, {}, 2))}; invoke(t279293, NM(73), SITE(186804), t279294, uint32_t(1)); }); });
}
// text 173455
Value w20577(const Call& c) { (void)c;      
return TX(15994);
}
// sell 173707
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115117 = c[0]; Value id_115118 = c[1]; 
(void)({ const Value t279627[] = {s2_115117}; call(G.free2_5897, undefined, t279627, uint32_t(1)); });
Value c2_115119 = ({ const Value t279628[] = {s2_115117, id_115118}; call(G.own8_5824, undefined, t279628, uint32_t(2)); });
(void)({ const Value t279629[] = {Value(!truthy(({ Value t279631; t279631 = ({ const Value t279632 = c2_115119; if (t279632.none()) goto L279630; get(t279632, NM(2146), SITE(187072)); }); L279630: t279631; }))), TX(16041)}; call(G.need2_5896, undefined, t279629, uint32_t(2)); });
(void)({ const Value t279633[] = {({ const Value t279637 = ({ const Value t279634 = c2_115119; !truthy(t279634) ? t279634 : Value(!truthy(get(c2_115119, NM(2133), SITE(187073)))); }); !truthy(t279637) ? t279637 : Value(({ Value t279636 = get(c2_115119, NM(143), SITE(187074)); less(t279636, ({ const Value t279635[] = {s2_115117}; call(G.stamp2_5823, undefined, t279635, uint32_t(1)); }), 2); })); }), TX(16042)}; call(G.need2_5896, undefined, t279633, uint32_t(2)); });
(void)({ const Value t279638[] = {Value(!truthy(get(c2_115119, NM(2322), SITE(187075)))), ({ const Value t279639[] = {c2_115119}; call(G.NOTYOURS_5945, undefined, t279639, uint32_t(1)); })}; call(G.need2_5896, undefined, t279638, uint32_t(2)); });
Value v_115120 = ({ const Value t279640[] = {c2_115119, ({ const Value t279641[] = {c2_115119}; call(G.dealer_5847, undefined, t279641, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t279640, uint32_t(2)); });
(void)f5767(s2_115117, v_115120, TX(3572));
(void)({ const Value t279644 = ({ const Value t279642 = get(s2_115117, NM(1508), SITE(187076)); ({ const Value t279643[] = {Value(function(w20633, "", 1, {c2_115119}, 2))}; invoke(t279642, NM(70), SITE(187077), t279643, uint32_t(1)); }); }); set(s2_115117, NM(1508), t279644, SITE(187078)); t279644; });
(void)({ const Value t279647 = ({ const Value t279645 = get(s2_115117, NM(2151), SITE(187079)); ({ const Value t279646[] = {Value(function(w20634, "", 1, {c2_115119}, 2))}; invoke(t279645, NM(70), SITE(187080), t279646, uint32_t(1)); }); }); set(s2_115117, NM(2151), t279647, SITE(187081)); t279647; });
(void)({ const Value t279648[] = {s2_115117, ({ const Value t279649[] = {s2_115117, TX(4892), listed({glue({TX(3212), ({ const Value t279650[] = {get(c2_115119, NM(495), SITE(187082))}; call(G.the_5730, undefined, t279650, uint32_t(1)); }), TX(16043), ({ const Value t279651[] = {v_115120}; call(G.money_5709, undefined, t279651, uint32_t(1)); }), TX(16044)}), glue({({ const Value t279652[] = {get(c2_115119, NM(495), SITE(187083))}; call(G.The_5731, undefined, t279652, uint32_t(1)); }), TX(16045), ({ const Value t279653[] = {v_115120}; call(G.money_5709, undefined, t279653, uint32_t(1)); }), TX(16046)})})}; call(G.say3_5718, undefined, t279649, uint32_t(3)); })}; call(G.note_5786, undefined, t279648, uint32_t(2)); });
return undefined;
}
// wet 174289
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115300 = c[0]; 
Value e_115301 = get(s2_115300, NM(2240), SITE(187699));
(void)({ const Value t280490[] = {({ const bool t280498 = ((equal(({ Value t280492; t280492 = ({ const Value t280493 = e_115301; if (t280493.none()) goto L280491; get(t280493, NM(83), SITE(187700)); }); L280491: t280492; }), TX(3554)) && equal(get(e_115301, NM(1912), SITE(187701)), TX(3637))) && equal(({ Value t280495; t280495 = ({ const Value t280496 = get(e_115301, NM(602), SITE(187702)); if (t280496.none()) goto L280494; get(t280496, NM(489), SITE(187703)); }); L280494: t280495; }), TX(3555))); !t280498 ? Value(t280498) : ({ const Value t280497[] = {s2_115300, e_115301}; call(G.roadRubber_5919, undefined, t280497, uint32_t(2)); }); }), TX(16199)}; call(G.need2_5896, undefined, t280490, uint32_t(2)); });
(void)({ const bool t280499 = true; set(e_115301, NM(754), Value(t280499), SITE(187704)); t280499; });
if (!looseEqual(get(get(e_115301, NM(2196), SITE(187705)), NM(2090), SITE(187706)), null)) {
(void)({ Value t280504 = get(e_115301, NM(2196), SITE(187712)); ({ const Value t280503 = ({ const Value t280500[] = {Value(({ Value t280502 = get(get(e_115301, NM(2196), SITE(187707)), NM(2090), SITE(187708)); (num(t280502) * num(({ const Value t280501[] = {get(get(e_115301, NM(2196), SITE(187709)), NM(495), SITE(187710)), get(e_115301, NM(1450), SITE(187711)), TX(14618)}; call(G.over22_5809, undefined, t280501, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t280500, uint32_t(1)); }); set(t280504, NM(2090), t280503, SITE(187713)); t280503; }); });
}
(void)({ const Value t280505 = G.A2_5900; ({ const Value t280506[] = {s2_115300}; invoke(t280505, NM(1613), SITE(187714), t280506, uint32_t(1)); }); });
return undefined;
}
// u 174436
Value f20722(double k_115369, Value s2_115364, Value day17_115367, Value id_115365) { Globals& G = *now_; 
return ({ const Value t280643[] = {({ const Value t280644 = get(s2_115364, NM(492), SITE(187846)); truthy(t280644) ? t280644 : Value(1.0); }), add(day17_115367, Value((400.0 * num(get(s2_115364, NM(678), SITE(187847)))))), Value(double(i32(num(id_115365)) | i32(0.0))), Value(k_115369)}; call(G.hash_268, undefined, t280643, uint32_t(4)); });
}
// southern 175316
Value w20753(const Call& c) { (void)c;     Value s2_115435 = c[0]; 
return made(SHAPE(2837), {Value(Jpow(({ Value t280779 = add(get(get(s2_115435, NM(2089), SITE(187957)), NM(2220), SITE(187958)), Value(2.0)); (num(t280779) / num(add(get(get(s2_115435, NM(2089), SITE(187959)), NM(1168), SITE(187960)), Value(5.0)))); }), 1.5)), ({ Value t280781 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t280781, ({ const Value t280780 = get(get(s2_115435, NM(2143), SITE(187961)), NM(2351), SITE(187962)); truthy(t280780) ? t280780 : Value(0.0); })); })});
}
// function 175638
Value w20833(const Call& c) { (void)c;   const Value p_115609 = c.fn->held_()[0];  const Value t281553 = listOf(c[0]); Value k_115612 = element(t281553, 0.0); Value n3_115613 = element(t281553, 1.0); 
return listed({n3_115613, ({ const Value t281554 = get(p_115609, NM(2123), SITE(188774)); ({ const Value t281555[] = {k_115612}; invoke(t281554, NM(443), SITE(188775), t281555, uint32_t(1)); }); })});
}
// open 175816
Value w20955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_115816 = c[0]; 
const Value t282330 = get(self, NM(3851), SITE(189557)); needObject(t282330); Value S44_115817 = get(t282330, NM(846), SITE(189558)); Value keepWear2_115818 = get(t282330, NM(4337), SITE(189559)); Value host5_115819 = get(t282330, NM(2415), SITE(189560));
(void)call(keepWear2_115818, undefined, nullptr, uint32_t(0));
(void)({ const Value t282331 = self; invoke(t282331, NM(2335), SITE(189561), nullptr, uint32_t(0)); });
(void)({ const Value t282332 = made(SHAPE(2904), {get(S44_115817, NM(495), SITE(189562)), get(S44_115817, NM(1221), SITE(189563)), get(S44_115817, NM(1450), SITE(189564)), get(S44_115817, NM(2537), SITE(189565)), get(S44_115817, NM(702), SITE(189566)), get(S44_115817, NM(1894), SITE(189567))}); set(self, NM(1308), t282332, SITE(189568)); t282332; });
(void)({ const Value t282334 = ({ Obj* t282333 = object(6); t282333->put(NM(3917), Value(0.0)); t282333->put(NM(2248), Value(0.0)); t282333->put(NM(2306), Value(0.0)); t282333->put(NM(203), Value(0.0)); t282333->put(NM(126), Value(0.0)); copyInto(t282333, o_115816); Value{t282333}; }); set(S44_115817, NM(680), t282334, SITE(189569)); t282334; });
(void)({ const Value t282335 = get(get(o_115816, NM(1137), SITE(189570)), NM(495), SITE(189571)); set(S44_115817, NM(495), t282335, SITE(189572)); t282335; });
(void)({ const Value t282336 = ({ 0.0; undefined; }); set(S44_115817, NM(2531), t282336, SITE(189573)); t282336; });
(void)({ const Value t282337 = host5_115819; ({ const Value t282338[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282337, NM(2528), SITE(189574), t282338, uint32_t(2)); }); });
return undefined;
}
// blow2 177372
Value w21132(const Call& c) { (void)c;     Value t_116298 = c[0]; Value hits2_116299 = c[1]; Value a2_116300 = c[2]; 
return Value((num(a2_116300) * num(({ const Value t283676 = global(NM(14), SITE(191128)); ({ Arr* t283677 = array(2); t283677->push(Value(1.0)); spread(t283677, ({ const Value t283678 = hits2_116299; ({ const Value t283679[] = {Value(function(w21133, "", 1, {t_116298}, 2))}; invoke(t283678, NM(16), SITE(191129), t283679, uint32_t(1)); }); })); const Value t283677r = invoke(t283676, NM(134), SITE(191130), t283677->a, uint32_t(t283677->n)); keep(t283677); t283677r; }); }))));
}
// until 177401
Value w21140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116317 = c[0]; 
if (less(t_116317, get(self, NM(174), SITE(191165)), 1)) {
(void)({ const Value t283713 = self; ({ const Value t283714[] = {TX(500), Value((num(t_116317) - num(get(self, NM(174), SITE(191166)))))}; invoke(t283713, NM(1131), SITE(191167), t283714, uint32_t(2)); }); });
}
return self;
}
// on5 177591
Value w21192(const Call& c) { (void)c;     Value t_116362 = c[0]; Value a2_116363 = c[1]; Value b_116364 = c[2]; 
return Value((less(t_116362, a2_116363, 3) && less(t_116362, b_116364, 0)));
}
// at 178623
Value w21335(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116764 = c.fn->held_()[0]; const Value t0_116765 = c.fn->held_()[1];  Value t_116766 = c[0]; 
return made(SHAPE(2945), {({ const Value t284880 = w_116764; ({ const Value t284881[] = {t_116766}; invoke(t284880, NM(81), SITE(191974), t284881, uint32_t(1)); }); }), made(SHAPE(2946), {TX(4259), ({ const Value t284882[] = {t_116766, add(t0_116765, Value(0.6)), add(t0_116765, Value(5.0))}; call(G.on5_6059, undefined, t284882, uint32_t(3)); })})});
}
// function 179072
Value w21402(const Call& c) { (void)c;   const Value s2_116804 = c.fn->held_()[0]; const Value p_116803 = c.fn->held_()[1]; const double j_116807 = num(c.fn->held_()[2]);  const Value t284979 = listOf(c[0]); Value q2_116808 = element(t284979, 0.0); Value a2_116809 = element(t284979, 1.0); Value n3_116810 = c[1]; 
return ((equal(n3_116810, Value(2.0)) && less(get(s2_116804, NM(2460), SITE(192071)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t284980 = p_116803; ({ const Value t284981[] = {({ Value t284983 = add(a2_116809, Value((truthy(get(s2_116804, NM(496), SITE(192066))) ? Jmin(0.14, ({ double t284982 = (num(get(s2_116804, NM(496), SITE(192065))) * 0.01); (t284982 * (1.0 + Jmod(num(n3_116810), 3.0))); })) : 0.0))); add(t284983, Value((j_116807 * (truthy(double(i32(num(n3_116810)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_116810, Value(2.0)) && less(get(s2_116804, NM(2460), SITE(192069)), Value(0.0), 1)) ? ({ double t284984 = (4.9 * num(get(s2_116804, NM(2460), SITE(192067)))); (t284984 * num(get(s2_116804, NM(2460), SITE(192068)))); }) : 0.0))), Value(function(w21403, "", 1, {q2_116808}, 2))}; invoke(t284980, NM(664), SITE(192070), t284981, uint32_t(3)); }); }));
}
// function 179102
Value w21406(const Call& c) { (void)c;     Value c2_116817 = c[0]; 
if (!equal(get(get(c2_116817, NM(876), SITE(192099)), NM(1136), SITE(192100)), TX(3637))) {
return undefined;
}
const Value t285013 = get(c2_116817, NM(789), SITE(192101)); needObject(t285013); Value k_116818 = get(t285013, NM(152), SITE(192102)); Value B14_116819 = get(t285013, NM(481), SITE(192103)); Value w_116820 = get(t285013, NM(4), SITE(192104)); double L5_116821 = (num(w_116820) / num(k_116818)); double S03_116822 = (L5_116821 * 0.1); double T03_116823 = (L5_116821 * 0.56); Value u_116824 = ({ const Value t285014 = get(get(c2_116817, NM(103), SITE(192105)), NM(403), SITE(192106)); truthy(t285014) ? t285014 : Value(0.0); });
if (truthy(u_116824)) {
(void)({ const Value t285015 = get(c2_116817, NM(124), SITE(192107)); ({ const Value t285016[] = {Value(0.0), B14_116819, Value(function(w21407, "", 1, {Value(S03_116822), u_116824, c2_116817}, 2))}; invoke(t285015, NM(81), SITE(192108), t285016, uint32_t(3)); }); });
}
if (({ Value t285017 = get(get(c2_116817, NM(103), SITE(192109)), NM(1867), SITE(192110)); !equal(t285017, ({ 0.0; undefined; })); })) {
(void)({ const Value t285018 = get(c2_116817, NM(124), SITE(192111)); ({ const Value t285019[] = {Value(((T03_116823 + 0.1) * num(k_116818))), Value((num(B14_116819) - (2.4 * num(k_116818)))), Value(function(w21408, "", 1, {c2_116817}, 2))}; invoke(t285018, NM(81), SITE(192112), t285019, uint32_t(3)); }); });
}
return undefined;
}
// function 179846
Value w21486(const Call& c) { (void)c;     Value c2_117040 = c[0]; 
return ({ const Value t285658 = c2_117040; ({ const Value t285659[] = {TX(77), Value(function(w21487, "", 1, {c2_117040}, 2))}; invoke(t285658, NM(2432), SITE(192542), t285659, uint32_t(2)); }); });
}
// function 180091
Value w21532(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117150 = c[0]; 
const Value t285978 = c2_117150; needObject(t285978); Value P15_117151 = get(t285978, NM(876), SITE(192812)); Value G22_117152 = get(t285978, NM(703), SITE(192813)); Value x_117153 = add(get(P15_117151, NM(117), SITE(192814)), Value(0.16)); Value w_117154 = ({ const Value t285979[] = {TX(3154), get(P15_117151, NM(715), SITE(192815))}; construct(G.Way2_6036, t285979, uint32_t(2)); });
(void)({ const Value t285982 = ({ const Value t285980 = w_117154; ({ const Value t285981[] = {Value((num(x_117153) - 0.4)), Value(1.0)}; invoke(t285980, NM(1127), SITE(192816), t285981, uint32_t(2)); }); }); ({ const Value t285983[] = {Value(1.0)}; invoke(t285982, NM(169), SITE(192817), t285983, uint32_t(1)); }); });
Value t0_117155 = get(w_117154, NM(174), SITE(192818));
(void)({ const Value t285990 = ({ const Value t285988 = ({ const Value t285986 = ({ const Value t285984 = w_117154; ({ const Value t285985[] = {TX(1320), Value(9.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.04)})})}; invoke(t285984, NM(1131), SITE(192819), t285985, uint32_t(3)); }); }); ({ const Value t285987[] = {TX(1178), Value(2.0)}; invoke(t285986, NM(1131), SITE(192820), t285987, uint32_t(2)); }); }); ({ const Value t285989[] = {get(P15_117151, NM(715), SITE(192821)), Value(1.0)}; invoke(t285988, NM(1127), SITE(192822), t285989, uint32_t(2)); }); }); invoke(t285990, NM(101), SITE(192823), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117154, NM(174), SITE(192824)), Value(array()), Value(array()), Value(function(w21533, "at", 1, {w_117154, t0_117155, x_117153}, 2))});
}
// at 180151
Value w21552(const Call& c) { (void)c;   const Value w_117203 = c.fn->held_()[0];  Value t_117204 = c[0]; 
return made(SHAPE(2937), {({ const Value t286173 = w_117203; ({ const Value t286174[] = {t_117204}; invoke(t286173, NM(81), SITE(192941), t286174, uint32_t(1)); }); })});
}
// function 180348
Value w21581(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117269 = c[0]; 
(void)({ const Value t286342 = p3_117269; ({ const Value t286343[] = {TX(17127), TX(1913), Value(0.0)}; invoke(t286342, NM(550), SITE(193027), t286343, uint32_t(3)); }); });
(void)({ const Value t286344 = p3_117269; ({ const Value t286345[] = {TX(17128), ({ Value t286346 = listed({TX(4447), TX(395), TX(4458), TX(1834), TX(1941), TX(4448), TX(4161)}); element(t286346, n3_117268->v); }), G.INK14_6194, Value(0.006)}; invoke(t286344, NM(550), SITE(193028), t286345, uint32_t(4)); }); });
(void)({ const Value t286347 = p3_117269; ({ const Value t286348[] = {TX(17129), (equal(n3_117268->v, Value(4.0)) ? TX(17130) : TX(1927)), Value(0.0)}; invoke(t286347, NM(550), SITE(193029), t286348, uint32_t(3)); }); });
(void)({ const Value t286349 = p3_117269; ({ const Value t286350[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4808), Value(0.008)}; invoke(t286349, NM(117), SITE(193030), t286350, uint32_t(3)); }); });
if (equal(n3_117268->v, Value(4.0))) {
(void)({ const Value t286351 = p3_117269; ({ const Value t286352[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(794), Value(0.004)}; invoke(t286351, NM(117), SITE(193031), t286352, uint32_t(3)); }); });
}
return undefined;
}
// mist4 181324
Value w21698(const Call& c) { (void)c;     Value q2_117582 = c[0]; Value col_117583 = c[1]; Value down5_117584 = c[2]; 
return Value(function(w21699, "", 3, {col_117583, q2_117582, down5_117584}, 2));
}
// clutch 181876
Value w21724(const Call& c) { (void)c;     Value c2_117672 = c[0]; 
return f6590(c2_117672, TX(3006));
}
// at 182520
Value w21829(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117958 = c.fn->held_()[0]; const Value t0_117959 = c.fn->held_()[1]; const Value x_117957 = c.fn->held_()[2];  Value t_117960 = c[0]; 
Value m3_117961 = ({ const Value t287924 = w_117958; ({ const Value t287925[] = {t_117960}; invoke(t287924, NM(81), SITE(194127), t287925, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_117961, (truthy(({ const Value t287926[] = {t_117960, t0_117959, add(t0_117959, Value(3.2))}; call(G.on10_6281, undefined, t287926, uint32_t(3)); })) ? listed({Value(function(w21830, "", 1, {x_117957, t_117960}, 2))}) : Value(array()))});
}
// function 182566
Value w21847(const Call& c) { (void)c;      
return Value(1.0);
}
// take 182736
static Sleeper g21877(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118037 = c[0]; Value file2_118038 = c[1]; Value k_118039 = c[2]; 
Value raw_118040 = (co_await Wait{({ const Value t288106 = ({ const Value t288104[] = {({ const Value t288105[] = {file2_118038, get(self, NM(481), SITE(194291))}; construct(global(NM(3560), SITE(194292)), t288105, uint32_t(2)); })}; call(global(NM(1321), SITE(194290)), undefined, t288104, uint32_t(1)); }); ({ const Value t288107[] = {Value(function(w21878, "", 1, {file2_118038}, 2))}; invoke(t288106, NM(1332), SITE(194293), t288107, uint32_t(1)); }); })}); Value rate_118041 = ({ const Value t288108 = get(d_118037, NM(1715), SITE(194294)); truthy(t288108) ? t288108 : Value(24000.0); });
(void)({ Value t288110 = get(self, NM(4395), SITE(194295)); ({ const Value t288109 = made(SHAPE(3001), {raw_118040, rate_118041, Value(0.0)}); put(t288110, k_118039, t288109); t288109; }); });
co_return undefined;
}
Value w21877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tune 183082
Value w21917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118150 = c[0]; Value b_118151 = c[1]; 
return undefined;
Value f3_118152 = ({ const Value t288465 = b_118151; ({ const Value t288466[] = {Value(0.0)}; invoke(t288465, NM(4141), SITE(194600), t288466, uint32_t(1)); }); }); double n3_118153 = double(i32((num(get(b_118151, NM(4139), SITE(194601))) * 0.003)) | i32(0.0)); Value e_118154 = Value(array());
Box* top3_118155 = box(Value(0.0));
{ double i_118160 = 0.0;
for (; ({ double t288468 = (i_118160 + n3_118153); less(Value(t288468), lengthOf(f3_118152, SITE(194602)), 2); }); (void)(i_118160 = (i_118160 + n3_118153))) {
{
double s2_118161 = 0.0;
{ double j_118162 = i_118160;
for (; ({ double t288470 = j_118162; (t288470 < (i_118160 + n3_118153)); }); (j_118162 = (j_118162 + 1.0))) {
(void)(s2_118161 = ({ double t288472 = s2_118161; (t288472 + ({ Value t288471 = element(f3_118152, j_118162); (num(t288471) * num(element(f3_118152, j_118162))); })); }));
} }
(void)({ const Value t288473 = e_118154; ({ const Value t288474[] = {Value(s2_118161)}; invoke(t288473, NM(2), SITE(194603), t288474, uint32_t(1)); }); });
if (({ double t288475 = s2_118161; less(Value(t288475), top3_118155->v, 1); })) {
(void)(top3_118155->v = Value(s2_118161));
}
}
} }
double at19_118156 = (num(({ const Value t288476 = e_118154; ({ const Value t288477[] = {Value(function(w21918, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118155), 0)}, 2))}; invoke(t288476, NM(711), SITE(194604), t288477, uint32_t(1)); }); })) * 0.003); Value d_118157 = ({ double t288480 = (at19_118156 - num(get(({ const Value t288478 = self; ({ const Value t288479[] = {k_118150}; invoke(t288478, NM(2259), SITE(194605), t288479, uint32_t(1)); }); }), NM(140), SITE(194606)))); add(Value(t288480), get(self, NM(1134), SITE(194607))); });
if ((std::fabs(num(d_118157)) < 0.1)) {
(void)({ const Value t288481 = get(self, NM(2268), SITE(194608)); ({ const Value t288482[] = {d_118157}; invoke(t288481, NM(2), SITE(194609), t288482, uint32_t(1)); }); });
}
Value l_118158 = ({ const Value t288484 = ({ Arr* t288483 = array(1); spread(t288483, get(self, NM(2268), SITE(194610))); Value{t288483}; }); ({ const Value t288485[] = {Value(function(w21919, "", 2, {}, 2))}; invoke(t288484, NM(78), SITE(194611), t288485, uint32_t(1)); }); }); Value m3_118159 = ({ const Value t288486 = element(l_118158, double(i32(num(lengthOf(l_118158, SITE(194612)))) >> (u32(1.0) & 31))); truthy(t288486) ? t288486 : Value(0.0); });
(void)({ const Value t288487 = ((std::fabs(num(m3_118159)) > 0.006) ? m3_118159 : Value(0.0)); set(self, NM(1134), t288487, SITE(194613)); t288487; });
}
// out 183103
Value w21922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118171 = c[0]; 
if (!equal(({ Value t288512; t288512 = ({ const Value t288513 = get(self, NM(2206), SITE(194624)); if (t288513.none()) goto L288511; get(t288513, NM(4034), SITE(194625)); }); L288511: t288512; }), c2_118171)) {
{
(void)({ const Value t288515 = ({ const Value t288514 = c2_118171; invoke(t288514, NM(4043), SITE(194626), nullptr, uint32_t(0)); }); set(self, NM(2206), t288515, SITE(194627)); t288515; });
(void)({ const Value t288516 = get(self, NM(2206), SITE(194628)); ({ const Value t288517[] = {get(c2_118171, NM(4033), SITE(194629))}; invoke(t288516, NM(4035), SITE(194630), t288517, uint32_t(1)); }); });
(void)({ const Value t288518 = Value(object()); set(self, NM(102), t288518, SITE(194631)); t288518; });
(void)({ Value t288521 = get(get(self, NM(2206), SITE(194634)), NM(870), SITE(194635)); ({ const double t288520 = ({ Value t288519 = get(self, NM(870), SITE(194632)); (num(t288519) * num(get(self, NM(4114), SITE(194633)))); }); set(t288521, NM(114), Value(t288520), SITE(194636)); t288520; }); });
}
}
Value kind3_118172 = ({ const Value t288522[] = {get(self, NM(673), SITE(194637))}; call(G.echoOf_6298, undefined, t288522, uint32_t(1)); });
Value h4_118173 = element(get(self, NM(102), SITE(194638)), kind3_118172);
if (!truthy(h4_118173)) {
{
(void)(h4_118173 = ({ Value t288525 = get(self, NM(102), SITE(194640)); ({ const Value t288524 = made(SHAPE(3006), {({ const Value t288523 = c2_118171; invoke(t288523, NM(4043), SITE(194639), nullptr, uint32_t(0)); })}); put(t288525, kind3_118172, t288524); t288524; }); }));
(void)({ const Value t288526 = get(h4_118173, NM(628), SITE(194641)); ({ const Value t288527[] = {get(self, NM(2206), SITE(194642))}; invoke(t288526, NM(4035), SITE(194643), t288527, uint32_t(1)); }); });
if (truthy(get(c2_118171, NM(4142), SITE(194644)))) {
{
Value I2_118174 = f6656(kind3_118172, get(c2_118171, NM(4139), SITE(194645)), undefined); Value b_118175 = ({ const Value t288528 = c2_118171; ({ const Value t288529[] = {Value(2.0), lengthOf(element(I2_118174, 0.0), SITE(194646)), get(c2_118171, NM(4139), SITE(194647))}; invoke(t288528, NM(4140), SITE(194648), t288529, uint32_t(3)); }); }); Value v_118176 = ({ const Value t288530 = c2_118171; invoke(t288530, NM(4142), SITE(194649), nullptr, uint32_t(0)); }); Value f3_118177 = ({ Value t288533 = h4_118173; ({ const Value t288532 = ({ const Value t288531 = c2_118171; invoke(t288531, NM(4044), SITE(194650), nullptr, uint32_t(0)); }); set(t288533, NM(754), t288532, SITE(194651)); t288532; }); });
double m3_118178 = Jround((num(get(c2_118171, NM(4139), SITE(194652))) / 12000.0));
Box* e_118179 = box(Value(0.0));
(void)({ const Value t288534 = I2_118174; ({ const Value t288535[] = {Value(function(w21923, "", 2, {b_118175, Value(m3_118178), Value(reinterpret_cast<uint64_t>(e_118179), 0)}, 2))}; invoke(t288534, NM(21), SITE(194653), t288535, uint32_t(1)); }); });
(void)({ const bool t288536 = false; set(v_118176, NM(4143), Value(t288536), SITE(194654)); t288536; });
(void)({ const Value t288537 = b_118175; set(v_118176, NM(1781), t288537, SITE(194655)); t288537; });
(void)({ const Value t288538 = TX(14431); set(f3_118177, NM(199), t288538, SITE(194656)); t288538; });
(void)({ const double t288539 = 160.0; set(get(f3_118177, NM(4045), SITE(194657)), NM(114), Value(t288539), SITE(194658)); t288539; });
(void)({ const Value t288540 = f3_118177; ({ const Value t288541[] = {v_118176}; invoke(t288540, NM(4035), SITE(194659), t288541, uint32_t(1)); }); });
(void)({ const Value t288542 = v_118176; ({ const Value t288543[] = {get(h4_118173, NM(628), SITE(194660))}; invoke(t288542, NM(4035), SITE(194661), t288543, uint32_t(1)); }); });
(void)({ Value t288545 = get(get(h4_118173, NM(628), SITE(194662)), NM(870), SITE(194663)); ({ const double t288544 = (1.0 / std::sqrt(num(add(Value(1.0), e_118179->v)))); set(t288545, NM(114), Value(t288544), SITE(194664)); t288544; }); });
}
}
}
}
return h4_118173;
}
// drop 183196
Value w21930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118212 = c[0]; Value t288655 = c[1]; if (t288655.undef()) t288655 = Value(0.06); Value s2_118213 = t288655; 
(void)({ const Value t288656 = get(self, NM(1474), SITE(194764)); ({ const Value t288657[] = {v_118212}; invoke(t288656, NM(115), SITE(194765), t288657, uint32_t(1)); }); });
if (truthy(({ const bool t288658 = !truthy(get(v_118212, NM(1061), SITE(194766))); t288658 ? Value(t288658) : get(v_118212, NM(1135), SITE(194767)); }))) {
return undefined;
}
Value a2_118214 = get(get(v_118212, NM(2205), SITE(194768)), NM(4025), SITE(194769));
{ try {
if (({ Value t288660 = get(v_118212, NM(123), SITE(194770)); less(t288660, add(a2_118214, Value(0.005)), 1); })) {
{
(void)({ const Value t288661 = null; set(get(v_118212, NM(1061), SITE(194771)), NM(4055), t288661, SITE(194772)); t288661; });
(void)({ const Value t288662 = get(v_118212, NM(1061), SITE(194773)); invoke(t288662, NM(1150), SITE(194774), nullptr, uint32_t(0)); });
(void)({ const Value t288663 = get(v_118212, NM(127), SITE(194775)); invoke(t288663, NM(3883), SITE(194776), nullptr, uint32_t(0)); });
(void)({ const bool t288664 = true; set(v_118212, NM(1135), Value(t288664), SITE(194777)); t288664; });
return undefined;
}
}
(void)({ const Value t288665 = get(get(v_118212, NM(127), SITE(194778)), NM(870), SITE(194779)); ({ const Value t288666[] = {a2_118214}; invoke(t288665, NM(4026), SITE(194780), t288666, uint32_t(1)); }); });
(void)({ const Value t288667 = get(get(v_118212, NM(127), SITE(194781)), NM(870), SITE(194782)); ({ const Value t288668[] = {get(v_118212, NM(739), SITE(194783)), a2_118214}; invoke(t288667, NM(4050), SITE(194784), t288668, uint32_t(2)); }); });
(void)({ const Value t288669 = get(get(v_118212, NM(127), SITE(194785)), NM(870), SITE(194786)); ({ const Value t288670[] = {Value(0.0), add(a2_118214, s2_118213)}; invoke(t288669, NM(4051), SITE(194787), t288670, uint32_t(2)); }); });
(void)({ const Value t288671 = get(v_118212, NM(1061), SITE(194788)); ({ const Value t288672[] = {add(add(a2_118214, s2_118213), Value(0.02))}; invoke(t288671, NM(1150), SITE(194789), t288672, uint32_t(1)); }); });
}
 catch (Thrown& t288659) { (void)t288659; 
} }
return undefined;
}
// X 183644
Value w21993(const Call& c) { (void)c;   const double cx_118366 = num(c.fn->held_()[0]); const double k_118362 = num(c.fn->held_()[1]);  Value m3_118368 = c[0]; 
return Value((cx_118366 + (num(m3_118368) * k_118362)));
}
// loose2 183955
Value w22046(const Call& c) { (void)c;     Value c2_118571 = c[0]; 
return ({ const Value t290023 = ({ Value t290019; t290019 = lengthOf(({ const Value t290021 = ({ const Value t290020 = c2_118571; if (t290020.none()) goto L290018; get(t290020, NM(2132), SITE(196162)); }); if (t290021.none()) goto L290018; ({ const Value t290022[] = {Value(function(w22047, "", 1, {}, 2))}; invoke(t290021, NM(70), SITE(196163), t290022, uint32_t(1)); }); }), SITE(196164)); L290018: t290019; }); truthy(t290023) ? t290023 : Value(0.0); });
}
// hold 183967
Value w22053(const Call& c) { (void)c;   const Value snd_118575 = c.fn->held_()[0];  Value q2_118579 = restArgs(c, 0); 
return ({ const Value t290064 = snd_118575; ({ Arr* t290065 = array(1); spread(t290065, q2_118579); const Value t290065r = invoke(t290064, NM(761), SITE(196199), t290065->a, uint32_t(t290065->n)); keep(t290065); t290065r; }); });
}
// tick 183967
Value w22054(const Call& c) { (void)c;   const Value snd_118575 = c.fn->held_()[0];  Value l_118580 = c[0]; 
return ({ const Value t290066 = snd_118575; ({ const Value t290067[] = {l_118580}; invoke(t290066, NM(1307), SITE(196200), t290067, uint32_t(1)); }); });
}
// function 184278
Value w22119(const Call& c) { (void)c;     Value p3_118744 = c[0]; 
(void)({ const Value t290504 = p3_118744; ({ const Value t290505[] = {Value(0.0), Value(0.1), Value(0.13), TX(1913)}; invoke(t290504, NM(171), SITE(196617), t290505, uint32_t(4)); }); });
(void)({ const Value t290506 = p3_118744; ({ const Value t290507[] = {Value(0.0), Value(0.1), Value(0.06), TX(1900)}; invoke(t290506, NM(171), SITE(196618), t290507, uint32_t(4)); }); });
return undefined;
}
// function 184628
Value w22164(const Call& c) { Globals& G = *now_; (void)c;   const Value play_118856 = c.fn->held_()[0]; const Value d_118855 = c.fn->held_()[1];  Value c2_118857 = c[0]; 
Value a2_118858 = ({ const Value t290693[] = {c2_118857, d_118855}; call(play_118856, undefined, t290693, uint32_t(2)); }); Value b_118859 = ({ const Value t290694[] = {get(d_118855, NM(495), SITE(196741))}; call(G.bodyOf_127, undefined, t290694, uint32_t(1)); }); Value q2_118860 = ({ const Value t290695[] = {b_118859, get(({ const Value t290696[] = {get(d_118855, NM(495), SITE(196742)), get(d_118855, NM(1223), SITE(196743))}; call(G.paintOf_378, undefined, t290696, uint32_t(2)); }), NM(186), SITE(196744))}; call(G.dress_726, undefined, t290695, uint32_t(2)); }); Value own9_118861 = ({ Obj* t290697 = object(5); t290697->put(NM(460), get(q2_118860, NM(204), SITE(196745))); t290697->put(NM(258), get(q2_118860, NM(204), SITE(196746))); t290697->put(NM(273), TX(376)); copyInto(t290697, (truthy(get(q2_118860, NM(49), SITE(196748))) ? made(SHAPE(2266), {get(q2_118860, NM(49), SITE(196747))}) : Value(0.0))); t290697->put(NM(160), ({ const Value t290698 = get(q2_118860, NM(297), SITE(196749)); truthy(t290698) ? t290698 : (truthy(get(element(G.ART2_708, b_118859), NM(137), SITE(196750))) ? TX(314) : TX(438)); })); Value{t290697}; }); Value was_118862 = get(a2_118858, NM(81), SITE(196751));
return ({ Obj* t290699 = object(2); copyInto(t290699, a2_118858); t290699->put(NM(81), Value(function(w22165, "at", 1, {was_118862, own9_118861}, 2))); Value{t290699}; });
}
// over 185551
Value w22300(const Call& c) { Globals& G = *now_; (void)c;     Value p_119384 = c[0]; Value c2_119385 = c[1]; 
(void)({ const Value t292060 = ({ Arr* t292059 = array(1); spread(t292059, TX(17588)); Value{t292059}; }); ({ const Value t292061[] = {Value(function(w22301, "", 2, {c2_119385, p_119384}, 2))}; invoke(t292060, NM(21), SITE(197593), t292061, uint32_t(1)); }); });
Value G22_119386 = ({ const Value t292062 = G.bank6_6441; ({ const Value t292063[] = {c2_119385}; invoke(t292062, NM(292), SITE(197594), t292063, uint32_t(1)); }); });
if (less(G22_119386, Value(0.01), 1)) {
(void)({ const Value t292064 = p_119384; ({ const Value t292065[] = {Value((0.5 * num(G22_119386))), Value(function(w22303, "", 1, {}, 2))}; invoke(t292064, NM(1191), SITE(197595), t292065, uint32_t(2)); }); });
}
for (Walk t292066(listed({Value((-5.25)), Value(4.98)})); t292066.next();) { Value a2_119395 = t292066.now();
{
(void)({ const Value t292067 = p_119384; ({ const Value t292068[] = {listed({listed({Value((num(a2_119395) - 0.2)), Value(3.95)}), listed({Value((num(a2_119395) - 0.14)), Value(4.36)}), listed({add(a2_119395, Value(0.14)), Value(4.36)}), listed({add(a2_119395, Value(0.2)), Value(3.95)})}), TX(17589), Value(0.0)}; invoke(t292067, NM(124), SITE(197596), t292068, uint32_t(3)); }); });
(void)({ const Value t292069 = p_119384; ({ const Value t292070[] = {a2_119395, Value(4.15), Value(1.3), G.WARM27_6400, Value(0.5)}; invoke(t292069, NM(524), SITE(197597), t292070, uint32_t(5)); }); });
}
}
Value w_119387 = (({ Value t292073 = get(c2_119385, NM(174), SITE(197599)); less(t292073, Value(G.COME_6434), 1); }) ? ({ const Value t292071 = G.bank6_6441; ({ const Value t292072[] = {c2_119385}; invoke(t292071, NM(474), SITE(197598), t292072, uint32_t(1)); }); }) : null);
if (truthy(({ Value t292075; t292075 = ({ const Value t292076 = w_119387; if (t292076.none()) goto L292074; get(t292076, NM(446), SITE(197600)); }); L292074: t292075; }))) {
(void)({ const Value t292077 = p_119384; ({ const Value t292078[] = {get(w_119387, NM(477), SITE(197601)), Value((-0.42)), Value(function(w22304, "", 1, {}, 2))}; invoke(t292077, NM(664), SITE(197602), t292078, uint32_t(3)); }); });
}
return undefined;
}
// function 186825
Value w22461(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120051 = c.fn->held_()[0]; const Value h4_120052 = c.fn->held_()[1]; const Value c2_120053 = c.fn->held_()[2]; const Value e_120054 = c.fn->held_()[3];  Value p3_120055 = c[0]; 
(void)({ const Value t293854 = p3_120055; ({ const Value t293855[] = {Value(0.0), Value((num(w_120051) * 1.4)), Value(0.45), Value(0.007)}; invoke(t293854, NM(239), SITE(199130), t293855, uint32_t(4)); }); });
(void)({ const Value t293856 = p3_120055; ({ const Value t293857[] = {Value((-num(w_120051))), Value(0.0), Value((2.0 * num(w_120051))), h4_120052, ({ const Value t293858 = p3_120055; ({ const Value t293859[] = {Value((-num(w_120051))), Value(0.0), w_120051, Value(0.0), listed({Value(0.0), TX(17741)}), listed({Value(0.35), c2_120053}), listed({Value(1.0), TX(17742)})}; invoke(t293858, NM(127), SITE(199131), t293859, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t293856, NM(61), SITE(199132), t293857, uint32_t(8)); }); });
(void)({ const Value t293860 = p3_120055; ({ const Value t293861[] = {Value(((-num(w_120051)) - 0.002)), Value((num(h4_120052) - 0.004)), Value(((2.0 * num(w_120051)) + 0.004)), Value(0.016), ({ const Value t293862 = p3_120055; ({ const Value t293863[] = {Value((-num(w_120051))), Value(0.0), w_120051, Value(0.0), listed({Value(0.0), TX(17743)}), listed({Value(0.35), e_120054}), listed({Value(1.0), TX(17744)})}; invoke(t293862, NM(127), SITE(199133), t293863, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t293860, NM(61), SITE(199134), t293861, uint32_t(8)); }); });
(void)({ const Value t293864 = p3_120055; ({ const Value t293865[] = {Value(0.0), add(h4_120052, Value(0.018)), Value(0.008), e_120054, G.INK19_6473, Value(0.0014)}; invoke(t293864, NM(171), SITE(199135), t293865, uint32_t(6)); }); });
(void)({ const Value t293866 = p3_120055; ({ const Value t293867[] = {Value(((-num(w_120051)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120051)) - 0.002)), Value(0.006), e_120054, Value(0.0)}; invoke(t293866, NM(61), SITE(199136), t293867, uint32_t(6)); }); });
return undefined;
}
// mid5 187407
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120382 = c[0]; 
return Value((num(({ Value t294659 = get(({ Value t294657 = G.ART2_708; element(t294657, get(q2_120382, NM(495), SITE(199663))); }), NM(394), SITE(199664)); add(t294659, get(({ Value t294658 = G.ART2_708; element(t294658, get(q2_120382, NM(495), SITE(199665))); }), NM(166), SITE(199666))); })) / 2.0));
}
// function 187430
Value w22542(const Call& c) { (void)c;   const Value n3_120413 = c.fn->held_()[0]; const Value t_120410 = c.fn->held_()[1]; const Value rate_120414 = c.fn->held_()[2]; const Value seed2_120420 = c.fn->held_()[3]; const Value way4_120418 = c.fn->held_()[4]; const Value up6_120419 = c.fn->held_()[5]; const Value size2_120415 = c.fn->held_()[6]; const Value col_120416 = c.fn->held_()[7]; const Value al_120417 = c.fn->held_()[8];  Value x_120421 = c[0]; Value k_120422 = c[1]; 
{ double i_120423 = 0.0;
for (; less(Value(i_120423), n3_120413, 0); (i_120423 = (i_120423 + 1.0))) {
{
const Value t294701 = listOf(f418(t_120410, rate_120414, Value(i_120423), seed2_120420)); Value u_120424 = element(t294701, 0.0); Value r4_120425 = element(t294701, 1.0);
(void)({ double t294705 = (({ double t294703 = (num(way4_120418) * num(u_120424)); (t294703 + (0.12 * (num(({ const Value t294702[] = {Value(1.0)}; call(r4_120425, undefined, t294702, uint32_t(1)); })) - 0.5))); }) * num(k_120422)); double t294706 = ((-(num(up6_120419) * num(u_120424))) * num(k_120422)); double t294707 = ((num(size2_120415) * num(add(Value(0.35), u_120424))) * num(k_120422)); double t294708 = ({ double t294704 = (num(al_120417) * Jmin(1.0, (num(u_120424) * 6.0))); (t294704 * (1.0 - num(u_120424))); }); f425(x_120421, Value(t294705), Value(t294706), t294707, col_120416, Value(t294708), Value(i_120423)); });
}
} }
return undefined;
}
// function 187921
Value w22616(const Call& c) { (void)c;     Value p2_120673 = c[0]; 
{ double i_120674 = 0.0;
for (; (i_120674 < 4.0); (i_120674 = (i_120674 + 1.0))) {
(void)({ const Value t295354 = p2_120673; ({ const Value t295355[] = {Value(0.0), Value(0.0), Value(function(w22617, "", 1, {}, 2)), Value((0.5 - (i_120674 * 0.28)))}; invoke(t295354, NM(664), SITE(199940), t295355, uint32_t(4)); }); });
} }
return undefined;
}
// function 188048
Value w22634(const Call& c) { (void)c;   const Value c2_120727 = c.fn->held_()[0];  Value x_120730 = c[0]; Value k_120731 = c[1]; 
return ({ const Value t295518 = x_120730; ({ const Value t295519[] = {c2_120727, Value(((-num(get(c2_120727, NM(29), SITE(200025)))) / 2.0)), Value(({ double t295520 = (-num(get(c2_120727, NM(42), SITE(200026)))); (t295520 + (0.06 * num(k_120731))); }))}; invoke(t295518, NM(47), SITE(200027), t295519, uint32_t(3)); }); });
}
// function 188258
Value w22668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120820 = c[0]; 
(void)({ const Value t295749 = p2_120820; ({ const Value t295750[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(12120), G.INK21_6520, Value(0.01)}; invoke(t295749, NM(61), SITE(200103), t295750, uint32_t(7)); }); });
{ Box* i_120821 = box(Value(0.0));
for (bool t295751 = false;; t295751 = true) { if (t295751) { i_120821 = box(i_120821->v); (i_120821->v = Value((num(i_120821->v) + 1.0)));
 } if (!less(i_120821->v, Value(7.0), 0)) break;
(void)({ const Value t295752 = p2_120820; ({ const Value t295753[] = {Value((0.12 + (num(i_120821->v) * 0.15))), Value(0.16), Value(function(w22669, "", 1, {Value(reinterpret_cast<uint64_t>(i_120821), 0)}, 2)), Value(0.0)}; invoke(t295752, NM(664), SITE(200104), t295753, uint32_t(4)); }); });
} }
return undefined;
}
// cousin 188442
Value w22704(const Call& c) { (void)c;     Value q2_120902 = c[0]; 
return made(SHAPE(3089), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4824), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4824), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4713), Value((-5.0)), Value(0.5)})}), Value(function(w22705, "back", 3, {}, 2)), Value(function(w22708, "live", 2, {}, 2))});
}
// back 188542
Value w22720(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_120939 = truthy(c.fn->held_()[0]);  Value p_120946 = c[0]; Value w_120947 = c[1]; Value h4_120948 = c[2]; 
(void)({ const Value t296158 = p_120946; ({ const Value t296159[] = {Value((-0.1)), Value((-0.1)), add(w_120947, Value(0.2)), add(h4_120948, Value(0.2)), TX(18034), Value(0.0)}; invoke(t296158, NM(61), SITE(200238), t296159, uint32_t(6)); }); });
{ double a2_120949 = 0.0; double n3_120950 = 0.0;
for (; less(Value(a2_120949), w_120947, 0); (n3_120950 = (n3_120950 + 1.0))) {
{
double b_120951 = (0.15 + (num(({ const Value t296161[] = {Value(n3_120950), Value(1.0)}; call(G.hash_268, undefined, t296161, uint32_t(2)); })) * 0.06));
(void)({ const Value t296162 = p_120946; ({ const Value t296163[] = {Value(a2_120949), Value(0.0), Value((b_120951 - 0.008)), h4_120948, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t296164[] = {Value(n3_120950), Value(2.0)}; call(G.hash_268, undefined, t296164, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t296165[] = {Value(n3_120950), Value(2.0)}; call(G.hash_268, undefined, t296165, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t296166[] = {Value(n3_120950), Value(2.0)}; call(G.hash_268, undefined, t296166, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t296162, NM(61), SITE(200239), t296163, uint32_t(6)); }); });
(void)(a2_120949 = (a2_120949 + b_120951));
}
} }
(void)({ const Value t296167 = p_120946; ({ const Value t296168[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_120948, TX(4319), Value(0.0)}; invoke(t296167, NM(61), SITE(200240), t296168, uint32_t(6)); }); });
for (Walk t296169(listed({Value(0.5), Value(1.5)})); t296169.next();) { Value y_120952 = t296169.now();
(void)({ const Value t296170 = p_120946; ({ const Value t296171[] = {Value((-0.1)), y_120952, add(w_120947, Value(0.2)), Value(0.08), TX(18035), Value(0.0)}; invoke(t296170, NM(61), SITE(200241), t296171, uint32_t(6)); }); });
}
if (T6_120939) {
{
(void)({ const Value t296172 = p_120946; ({ const Value t296173[] = {Value(0.25), Value(0.0), Value(1.5), h4_120948, TX(18036), G.INK21_6520}; invoke(t296172, NM(61), SITE(200242), t296173, uint32_t(6)); }); });
(void)({ const Value t296174 = p_120946; ({ const Value t296175[] = {Value(0.25), Value(0.7), Value(1.5), h4_120948, TX(18037), Value(0.0)}; invoke(t296174, NM(61), SITE(200243), t296175, uint32_t(6)); }); });
(void)({ const Value t296176 = p_120946; ({ const Value t296177[] = {Value(0.2), Value(0.0), Value(0.1), h4_120948, TX(12118)}; invoke(t296176, NM(61), SITE(200244), t296177, uint32_t(5)); }); });
(void)({ const Value t296178 = p_120946; ({ const Value t296179[] = {Value(1.72), Value(0.0), Value(0.1), h4_120948, TX(12118)}; invoke(t296178, NM(61), SITE(200245), t296179, uint32_t(5)); }); });
{ double i_120953 = 0.0;
for (; (i_120953 < 26.0); (i_120953 = (i_120953 + 1.0))) {
(void)({ const Value t296181 = p_120946; ({ const Value t296182[] = {listed({listed({Value((0.3 + (num(({ const Value t296183[] = {Value(i_120953), Value(3.0)}; call(G.hash_268, undefined, t296183, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t296184[] = {Value(i_120953), Value(3.0)}; call(G.hash_268, undefined, t296184, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t296185[] = {Value(i_120953), Value(4.0)}; call(G.hash_268, undefined, t296185, uint32_t(2)); })))))})}), TX(17122), Value(0.012)}; invoke(t296181, NM(117), SITE(200246), t296182, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t296186 = p_120946; ({ const Value t296187[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12118)}; invoke(t296186, NM(61), SITE(200247), t296187, uint32_t(5)); }); });
{ double i_120954 = 0.0;
for (; (i_120954 < 6.0); (i_120954 = (i_120954 + 1.0))) {
{
(void)({ const Value t296189 = p_120946; ({ const Value t296190[] = {Value((4.76 + (i_120954 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4645), G.INK21_6520, Value(0.01)}; invoke(t296189, NM(61), SITE(200248), t296190, uint32_t(7)); }); });
(void)({ const Value t296191 = p_120946; ({ const Value t296192[] = {Value((4.8 + (i_120954 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17131), Value(0.0)}; invoke(t296191, NM(61), SITE(200249), t296192, uint32_t(6)); }); });
}
} }
(void)({ const Value t296193[] = {p_120946, w_120947, TX(18038), Value(0.06)}; call(G.tarmac2_6541, undefined, t296193, uint32_t(4)); });
return undefined;
}
// over 188593
Value w22727(const Call& c) { (void)c;     Value p_120966 = c[0]; 
(void)({ const Value t296238 = p_120966; ({ const Value t296239[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1913), Value(0.015)}; invoke(t296238, NM(117), SITE(200266), t296239, uint32_t(3)); }); });
(void)({ const Value t296240 = p_120966; ({ const Value t296241[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t296240, NM(524), SITE(200267), t296241, uint32_t(5)); }); });
(void)({ const Value t296242 = p_120966; ({ const Value t296243[] = {Value(3.3), Value(1.94), Value(0.055), TX(18041), Value(0.0)}; invoke(t296242, NM(171), SITE(200268), t296243, uint32_t(5)); }); });
return undefined;
}
// front7 188676
Value f22742(Value p2_120999, double W9_120982, double H7_120983) { Globals& G = *now_; 
return ({ const Value t296348[] = {p2_120999, Value(W9_120982), Value(H7_120983), Value(1.0), Value(function(w22743, "", 1, {Value(W9_120982), Value(H7_120983)}, 2))}; call(G.page3_6553, undefined, t296348, uint32_t(5)); });
}
Value w22742(const Call& c) { (void)c; const double W9_120982 = num(c.fn->held_()[0]); const double H7_120983 = num(c.fn->held_()[1]); return Value(f22742(c[0], W9_120982, H7_120983)); }
// function 189488
Value w22848(const Call& c) { Globals& G = *now_; (void)c;     Value p_121386 = c[0]; Value w_121387 = c[1]; Value h4_121388 = c[2]; 
(void)({ const Value t297163[] = {p_121386, w_121387, add(h4_121388, Value(0.1)), Value((-0.05))}; call(G.board9_6552, undefined, t297163, uint32_t(4)); });
(void)({ const Value t297164 = p_121386; ({ const Value t297165[] = {Value(0.2), Value(0.02), Value(function(w22849, "", 1, {}, 2)), Value(0.05)}; invoke(t297164, NM(664), SITE(200799), t297165, uint32_t(4)); }); });
(void)({ const Value t297166 = p_121386; ({ const Value t297167[] = {Value(0.1), Value(0.2), Value(function(w22850, "", 1, {}, 2))}; invoke(t297166, NM(664), SITE(200800), t297167, uint32_t(3)); }); });
(void)({ const Value t297168 = p_121386; ({ const Value t297169[] = {Value(0.075), Value(0.06), Value(function(w22851, "", 1, {}, 2)), Value(0.3)}; invoke(t297168, NM(664), SITE(200801), t297169, uint32_t(4)); }); });
return undefined;
}
// live 189515
Value w22852(const Call& c) { Globals& G = *now_; (void)c;     Value p_121394 = c[0]; Value t_121395 = c[1]; Value q2_121396 = c[2]; 
if (equal(get(q2_121396, NM(1128), SITE(200815)), TX(1109))) {
(void)({ const Value t297204[] = {p_121394, Value(0.56), Value(0.03), TX(4382), Value(0.9)}; call(G.MUG_6636, undefined, t297204, uint32_t(5)); });
}
if (equal(get(q2_121396, NM(1128), SITE(200816)), TX(272))) {
{
(void)({ const Value t297205 = p_121394; ({ const Value t297206[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18153), G.INK22_6575, Value(0.003), Value(0.001)}; invoke(t297205, NM(61), SITE(200817), t297206, uint32_t(8)); }); });
(void)({ const Value t297207 = p_121394; ({ const Value t297208[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297207, NM(61), SITE(200818), t297208, uint32_t(6)); }); });
}
}
return undefined;
}
// mickrain 189708
Value w22889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297494[] = {Value(true)}; call(G.SHED_6607, undefined, t297494, uint32_t(1)); });
}
// function 190659
Value w23054(const Call& c) { (void)c;     Value p_121941 = c[0]; Value w_121942 = c[1]; Value h4_121943 = c[2]; 
(void)({ const Value t298833 = p_121941; ({ const Value t298834[] = {Value((-0.1)), Value((-0.1)), add(w_121942, Value(0.2)), add(h4_121943, Value(0.2)), TX(18498), Value(0.0)}; invoke(t298833, NM(61), SITE(201525), t298834, uint32_t(6)); }); });
(void)({ const Value t298835 = p_121941; ({ const Value t298836[] = {Value(0.78), Value((num(h4_121943) * 0.3)), Value(0.86), Value((num(h4_121943) * 0.56)), ({ const Value t298837 = p_121941; ({ const Value t298838[] = {Value(0.0), Value((num(h4_121943) * 0.3)), Value(0.0), Value((num(h4_121943) * 0.86)), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t298837, NM(127), SITE(201526), t298838, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.04)}; invoke(t298835, NM(61), SITE(201527), t298836, uint32_t(8)); }); });
(void)({ const Value t298839 = p_121941; ({ const Value t298840[] = {listed({listed({Value(0.76), Value((num(h4_121943) * 0.88))}), listed({Value(1.0), Value((num(h4_121943) * 0.88))}), listed({Value(0.86), Value((num(h4_121943) * 0.28))}), listed({Value(0.76), Value((num(h4_121943) * 0.28))})}), TX(18499)}; invoke(t298839, NM(124), SITE(201528), t298840, uint32_t(2)); }); });
(void)({ const Value t298841 = p_121941; ({ const Value t298842[] = {Value((-0.1)), Value((num(h4_121943) * 0.14)), add(w_121942, Value(0.2)), Value(0.03), TX(17859)}; invoke(t298841, NM(61), SITE(201529), t298842, uint32_t(5)); }); });
return undefined;
}
// live 191023
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p_122181 = c[0]; Value t_122182 = c[1]; Value q3_122183 = c[2]; 
double y_122184 = ((num(get(q3_122183, NM(542), SITE(201797))) / 2.0) - 0.15); Value u_122185 = ({ const Value t299403[] = {q3_122183, t_122182, Value(0.6), Value(0.5)}; call(G.since_6624, undefined, t299403, uint32_t(4)); }); Value v_122186 = ({ const Value t299404[] = {q3_122183, t_122182, Value(1.4), Value(1.2)}; call(G.since_6624, undefined, t299404, uint32_t(4)); });
(void)({ const Value t299405 = p_122181; ({ const Value t299406[] = {Value(0.13), Value(y_122184), Value(function(w23132, "", 1, {u_122185, v_122186}, 2)), Value(0.03)}; invoke(t299405, NM(664), SITE(201798), t299406, uint32_t(4)); }); });
(void)f6779(p_122181, TX(5016), Value(0.02), Value((y_122184 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6628, NM(85), SITE(201799)));
(void)({ double t299409 = ((y_122184 + 0.16) + (0.004 * num(({ const Value t299407[] = {t_122182}; call(G.sin12_6578, undefined, t299407, uint32_t(1)); })))); f6779(p_122181, TX(5016), Value(0.53), Value(t299409), Value(0.1), 0.75, ({ Obj* t299408 = object(2); copyInto(t299408, get(G.CUFF_6628, NM(3725), SITE(201800))); t299408->put(NM(370), Value((-1.0))); Value{t299408}; })); });
return undefined;
}
// known 193117
Value w23559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(103), SITE(204728)), NM(2089), SITE(204729)), NM(293), SITE(204730)), Value(0.0), 1));
}
// function 193201
Value w23612(const Call& c) { (void)c;     Value c2_123447 = c[0]; 
return get(c2_123447, NM(2176), SITE(205118));
}
// set 193254
Value w23622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_123460 = c[0]; 
(void)({ const Value t303304 = get(self, NM(296), SITE(205183)); ({ const Value t303305[] = {o_123460}; invoke(t303304, NM(76), SITE(205184), t303305, uint32_t(1)); }); });
return undefined;
}
// lasts2 193452
Value w23653(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6763, NM(2537), SITE(205334)), NM(710), SITE(205335))) ? (num(get(get(get(G.S43_6763, NM(1137), SITE(205331)), NM(1556), SITE(205332)), NM(1431), SITE(205333))) * 1.6) : 0.0));
}
// tankful 193602
Value w23667(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123531 = c[0]; 
Value l_123532 = (((({ Value t303524 = G.filled2_6784; equal(t303524, get(G.S43_6763, NM(495), SITE(205414))); }) && ({ Value t303525 = get(G.S43_6763, NM(2531), SITE(205415)); equal(t303525, get(G.S43_6763, NM(495), SITE(205416))); })) && less(get(get(G.host4_6744, NM(219), SITE(205417)), NM(2585), SITE(205418)), Value(0.0), 1)) ? get(get(G.host4_6744, NM(219), SITE(205408)), NM(2585), SITE(205409)) : (less(({ Value t303523 = G.tanks_6785; element(t303523, get(G.S43_6763, NM(495), SITE(205413))); }), Value(0.0), 1) ? ({ Value t303521 = G.tanks_6785; element(t303521, get(G.S43_6763, NM(495), SITE(205410))); }) : Value(({ double t303522 = ((70.0 + (10.0 * chance())) / 100.0); (t303522 * (less(get(c2_123531, NM(2518), SITE(205412)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_123531, NM(778), SITE(205411))))))); }))));
(void)(G.filled2_6784 = get(G.S43_6763, NM(495), SITE(205419)));
return Value(Jmin(num(get(get(c2_123531, NM(775), SITE(205420)), NM(130), SITE(205421))), num(l_123532)));
}
// ruled2 194405
Value w23728(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t304139 = object(3); copyInto(t304139, get(G.S43_6763, NM(2537), SITE(205982))); t304139->put(NM(476), call(G.boxNow_6846, undefined, nullptr, uint32_t(0))); t304139->put(NM(680), Value(equal(get(G.S43_6763, NM(1221), SITE(205983)), TX(52)))); Value{t304139}; });
}
// atLine 194890
Value w23824(const Call& c) { Globals& G = *now_; (void)c;     Value e_123708 = c[0]; 
Value r4_123709 = (((equal(get(G.S43_6763, NM(603), SITE(206356)), TX(3062)) || equal(get(G.S43_6763, NM(603), SITE(206357)), TX(52))) && !truthy(({ const Value t304543 = e_123708; ({ const Value t304544[] = {TX(19260)}; invoke(t304543, NM(2603), SITE(206358), t304544, uint32_t(1)); }); }))) ? ({ const Value t304542 = ({ const Value t304541[] = {TX(5057)}; call(G.__6736, undefined, t304541, uint32_t(1)); }); invoke(t304542, NM(11), SITE(206355), nullptr, uint32_t(0)); }) : null);
(void)({ Value t304548 = get(e_123708, NM(22), SITE(206362)); ({ const Value t304547 = ({ const Value t304545 = get(get(e_123708, NM(22), SITE(206359)), NM(4492), SITE(206360)); ({ const Value t304546[] = {regex(TX(19261), "g"), TX(2)}; invoke(t304545, NM(1654), SITE(206361), t304546, uint32_t(2)); }); }); set(t304548, NM(4492), t304547, SITE(206363)); t304547; }); });
if (truthy(({ Value t304550; t304550 = ({ const Value t304551 = r4_123709; if (t304551.none()) goto L304549; get(t304551, NM(29), SITE(206364)); }); L304549: t304550; }))) {
{
(void)({ Value t304554 = get(e_123708, NM(22), SITE(206367)); ({ const Value t304553 = add(Value(Jround(num(({ Value t304552 = get(r4_123709, NM(12), SITE(206365)); add(t304552, Value((num(get(r4_123709, NM(29), SITE(206366))) / 2.0))); })))), TX(8)); set(t304554, NM(12), t304553, SITE(206368)); t304553; }); });
(void)({ const Value t304555 = TX(307); set(get(e_123708, NM(22), SITE(206369)), NM(13), t304555, SITE(206370)); t304555; });
(void)({ Value t304558 = get(e_123708, NM(22), SITE(206373)); ({ const Value t304557 = add(Value(Jround((({ Value t304556 = global(NM(10), SITE(206371)); (num(t304556) - num(get(r4_123709, NM(2081), SITE(206372)))); }) + 1.0))), TX(8)); set(t304558, NM(2081), t304557, SITE(206374)); t304557; }); });
}
}
return undefined;
}
// function 195411
Value w23942(const Call& c) { (void)c;     Value a2_123893 = c[0]; 
return listed({element(a2_123893, 0.0), element(a2_123893, 1.0)});
}
// tag 195457
Value w23970(const Call& c) { Globals& G = *now_; (void)c;     Value b_123937 = c[0]; 
Value n3_123938 = ({ const Value t305403 = ({ const Value t305401 = b_123937; ({ const Value t305402[] = {TX(64)}; invoke(t305401, NM(4499), SITE(207113), t305402, uint32_t(1)); }); }); truthy(t305403) ? t305403 : get(b_123937, NM(109), SITE(207114)); });
if (truthy(({ const Value t305410 = ({ const bool t305409 = !truthy(n3_123938); t305409 ? Value(t305409) : ({ const Value t305408 = ({ const Value t305404 = get(G.body2_6737, NM(18), SITE(207115)); ({ const Value t305405[] = {TX(19693)}; invoke(t305404, NM(2082), SITE(207116), t305405, uint32_t(1)); }); }); !truthy(t305408) ? t305408 : ({ const Value t305406 = get(b_123937, NM(18), SITE(207117)); ({ const Value t305407[] = {TX(63)}; invoke(t305406, NM(2082), SITE(207118), t305407, uint32_t(1)); }); }); }); }); truthy(t305410) ? t305410 : Value((equal(get(b_123937, NM(80), SITE(207119)), TX(14423)) && ((G.often2_7047 = (G.often2_7047 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7046 = b_123937);
(void)({ const Value t305411 = n3_123938; set(G.TAG2_7044, NM(109), t305411, SITE(207120)); t305411; });
(void)({ const bool t305412 = false; set(G.TAG2_7044, NM(1158), Value(t305412), SITE(207121)); t305412; });
Value r4_123939 = ({ const Value t305413 = b_123937; invoke(t305413, NM(11), SITE(207122), nullptr, uint32_t(0)); }); Value q2_123940 = ({ const Value t305414 = G.TAG2_7044; invoke(t305414, NM(11), SITE(207123), nullptr, uint32_t(0)); });
(void)({ Value t305420 = get(G.TAG2_7044, NM(22), SITE(207129)); ({ const Value t305419 = add(Value(Jmax(6.0, ({ double t305418 = (({ Value t305415 = global(NM(9), SITE(207124)); (num(t305415) - num(get(q2_123940, NM(29), SITE(207125)))); }) - 6.0); Jmin(t305418, (({ Value t305417 = ({ Value t305416 = get(r4_123939, NM(12), SITE(207126)); add(t305416, get(r4_123939, NM(595), SITE(207127))); }); (num(t305417) - num(get(q2_123940, NM(29), SITE(207128)))); }) / 2.0)); }))), TX(8)); set(t305420, NM(12), t305419, SITE(207130)); t305419; }); });
(void)({ Value t305423 = get(G.TAG2_7044, NM(22), SITE(207133)); ({ const Value t305422 = add(Value(Jmax(6.0, (({ Value t305421 = get(r4_123939, NM(13), SITE(207131)); (num(t305421) - num(get(q2_123940, NM(42), SITE(207132)))); }) - 8.0))), TX(8)); set(t305423, NM(13), t305422, SITE(207134)); t305422; }); });
(void)(G.tagT_7045 = ({ const Value t305424[] = {G.untag_7048, Value(1600.0)}; call(global(NM(223), SITE(207135)), undefined, t305424, uint32_t(2)); }));
return undefined;
}
// function 195563
Value w23999(const Call& c) { Globals& G = *now_; (void)c;     Value k_123967 = c[0]; 
return Value(({ Value t305550 = element(get(G.S43_6763, NM(2566), SITE(207224)), k_123967); equal(t305550, element(G.CONTROLS_6761, k_123967)); }));
}
// function 196710
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
}
// function 196717
Value w24202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306576 = G.host4_6744; ({ const Value t306577[] = {TX(3365)}; invoke(t306576, NM(2528), SITE(208068), t306577, uint32_t(1)); }); });
}
// function 196733
Value w24209(const Call& c) { (void)c;      
return f6877();
}
// higher 197053
Value w24232(const Call& c) { Globals& G = *now_; (void)c;     Value t_124209 = c[0]; Value am_124210 = c[1]; 
return (less(get(t_124209, NM(38), SITE(208209)), Value(0.0), 0) ? TX(19797) : (truthy(am_124210) ? TX(5295) : (equal(get(t_124209, NM(38), SITE(208208)), Value(0.0)) ? TX(19799) : (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6851, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t306792 = G.footOnly_6849; !truthy(t306792) ? t306792 : Value(less(get(G.S43_6763, NM(2137), SITE(208207)), Value(0.5), 1)); })) ? TX(19800) : TX(5161)) : TX(19801)) : TX(19668)))));
}
// chips 197673
Value w24247(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3296), {get(G.CHIP_48, NM(586), SITE(208348)), (equal(get(G.S43_6763, NM(1221), SITE(208351)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(208349)) : get(G.tour_7081, NM(1595), SITE(208350))), ({ Value t306897; t306897 = ({ const Value t306898 = (equal(get(G.S43_6763, NM(1221), SITE(208354)), TX(52)) ? get(G.strip5_6755, NM(1595), SITE(208352)) : get(G.tour_7081, NM(1595), SITE(208353))); if (t306898.none()) goto L306896; get(t306898, NM(1502), SITE(208355)); }); L306896: t306897; }), ({ const Value t306899 = Value(function(w24248, "", 1, {}, 2)); ({ const Value t306900[] = {(equal(get(G.S43_6763, NM(1221), SITE(208356)), TX(52)) ? G.strip5_6755 : G.tour_7081)}; call(t306899, undefined, t306900, uint32_t(1)); }); })});
}
// myName 197851
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5148, NM(219), SITE(208453)), NM(91), SITE(208454));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)w43, "leafwork.js:97 function"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)w83, "loads.js:63 function"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f405, "townfolk.js:66 disc2"},
{(const void*)f429, "shadows.js:6 u"},
{(const void*)f477, "germanykit.js:6 art"}, {(const void*)w477, "germanykit.js:6 art"},
{(const void*)f512, "germanykit.js:63 planted"},
{(const void*)w662, "bends.js:19 hard"},
{(const void*)f678, "road.js:71 level_"},
{(const void*)w719, "road.js:151 function"},
{(const void*)f753, "road.js:32 next3"},
{(const void*)f762, "road.js:42 joints"},
{(const void*)w864, "roadcars.js:101 function"},
{(const void*)f885, "roadkit.js:45 bendOf"},
{(const void*)w943, "figure.js:157 function"},
{(const void*)w1000, "figure.js:211 map"},
{(const void*)w1036, "figure.js:213 harp"},
{(const void*)w1216, "stationkinds.js:146 rect"},
{(const void*)f1249, "roadstop.js:49 shopFront"},
{(const void*)w1294, "restplace.js:47 function"},
{(const void*)g1335, "stationlocal.js:57 function"}, {(const void*)w1335, "stationlocal.js:57 function"},
{(const void*)w1365, "stationlocal.js:71 function"},
{(const void*)w1368, "stationlocal.js:71 function"},
{(const void*)g1414, "stationlocal.js:110 function"}, {(const void*)w1414, "stationlocal.js:110 function"},
{(const void*)w1472, "stationlocal.js:139 function"},
{(const void*)w1543, "stationwild.js:19 function"},
{(const void*)g1572, "stationwild.js:32 function"}, {(const void*)w1572, "stationwild.js:32 function"},
{(const void*)w1588, "stationwild.js:39 function"},
{(const void*)f1755, "stationmoonrest.js:13 wc2"},
{(const void*)w1876, "stationmoon.js:33 function"},
{(const void*)f1983, "clouds.js:213 heaven"},
{(const void*)f2002, "clouds.js:294 flash"},
{(const void*)f2019, "weather.js:255 f3"},
{(const void*)f2192, "roadpaint.js:86 in2"},
{(const void*)f2200, "roadpaint.js:88 grass4"}, {(const void*)w2200, "roadpaint.js:88 grass4"},
{(const void*)f2226, "light.js:107 up6"},
{(const void*)f2235, "light.js:126 put7"},
{(const void*)w2271, "roadview.js:267 function"},
{(const void*)w2424, "roadview.js:596 function"},
{(const void*)f2436, "roadview.js:630 lives"}, {(const void*)w2436, "roadview.js:630 lives"},
{(const void*)w2633, "roadview.js:319 function"},
{(const void*)w2643, "roadview.js:329 thing"},
{(const void*)w2669, "roadview.js:709 function"},
{(const void*)w2756, "tow.js:10 function"},
{(const void*)f2827, "nevadaland.js:45 put7"},
{(const void*)w2844, "nevadaland.js:66 function"},
{(const void*)f2854, "nevadaland.js:89 dim15"},
{(const void*)f2934, "nevadacity.js:130 glitterFronts"}, {(const void*)w2934, "nevadacity.js:130 glitterFronts"},
{(const void*)f2998, "africaview.js:86 shop"},
{(const void*)f3024, "africaview.js:126 at19"},
{(const void*)f3186, "asiaplaces.js:101 town2"},
{(const void*)w3215, "africaplaces.js:42 function"},
{(const void*)f3232, "africaplaces.js:84 medinahouse"}, {(const void*)w3232, "africaplaces.js:84 medinahouse"},
{(const void*)w3316, "floridaview.js:345 function"},
{(const void*)w3403, "moontown.js:141 who"},
{(const void*)w3498, "mooncity.js:118 function"},
{(const void*)f3536, "mooncity.js:175 r4"},
{(const void*)f3541, "mooncity.js:179 bridge"},
{(const void*)f3544, "mooncity.js:180 r4"},
{(const void*)f3780, "japankit.js:174 hides2"},
{(const void*)w3807, "japantokyo.js:62 function"},
{(const void*)w3816, "japantokyo.js:85 function"},
{(const void*)w3887, "japantokyo.js:204 function"},
{(const void*)f3893, "japantokyo.js:216 free4"},
{(const void*)f3902, "japantokyo.js:226 H7"},
{(const void*)f3975, "japansights.js:86 kombinat"}, {(const void*)w3975, "japansights.js:86 kombinat"},
{(const void*)w3980, "japansights.js:90 function"},
{(const void*)f4048, "coarse.js:54 W9"},
{(const void*)f4049, "coarse.js:58 vines2"},
{(const void*)w4125, "earth.js:65 function"},
{(const void*)w4141, "earth.js:75 function"},
{(const void*)w4219, "gorge.js:56 function"},
{(const void*)w4249, "stand.js:21 function"},
{(const void*)f4349, "gallery.js:13 build4"},
{(const void*)f4448, "sites.js:312 patch6"},
{(const void*)w4508, "mend.js:20 function"},
{(const void*)f4832, "meet.js:39 under13"},
{(const void*)f4870, "meet.js:98 tone3"}, {(const void*)w4870, "meet.js:98 tone3"},
{(const void*)w4871, "meet.js:99 function"},
{(const void*)w4875, "meet.js:103 function"},
{(const void*)w4999, "scene.js:31 function"},
{(const void*)f5019, "skin.js:18 sx"},
{(const void*)w5100, "solid.js:49 function"},
{(const void*)w5103, "solid.js:52 function"},
{(const void*)f5171, "solid.js:82 of4"},
{(const void*)w5252, "solid.js:154 function"},
{(const void*)w5318, "rear.js:30 function"},
{(const void*)w5381, "crash.js:143 function"},
{(const void*)f5542, "builder.js:12 builder"},
{(const void*)f5591, "builder.js:14 shelf"},
{(const void*)f5613, "builder.js:21 keepOld"},
{(const void*)w5818, "career.js:399 function"},
{(const void*)w5903, "career.js:752 function"},
{(const void*)f5905, "career.js:761 callAfter"},
{(const void*)w5959, "career.js:906 function"},
{(const void*)w5996, "career.js:944 hint"},
{(const void*)w6058, "shoprudy.js:39 function"},
{(const void*)w6063, "shoprudy.js:39 function"},
{(const void*)f6091, "shopmarta.js:10 put7"},
{(const void*)w6499, "shopshed.js:280 function"},
{(const void*)w6507, "shopshed.js:287 function"},
{(const void*)w6672, "shopdeal.js:26 function"},
{(const void*)w6706, "shopdeal.js:113 function"},
{(const void*)w6793, "storyart.js:155 live"},
{(const void*)f6876, "main.js:548 sitIn"},
{(const void*)f6890, "main.js:590 f3"}, {(const void*)w6890, "main.js:590 f3"},
{(const void*)w6941, "clocks.js:1 reach"},
{(const void*)w6968, "draw.js:37 crest"},
{(const void*)w7035, "draw.js:200 function"},
{(const void*)w7125, "draw.js:340 function"},
{(const void*)f7127, "draw.js:342 X"},
{(const void*)w7196, "dials2.js:100 live"},
{(const void*)w7214, "dials2.js:157 function"},
{(const void*)w7361, "dials.js:38 hear"},
{(const void*)w7450, "dials.js:175 back"},
{(const void*)w7463, "dials.js:205 back"},
{(const void*)f7524, "dials.js:365 D11"},
{(const void*)w7611, "dials.js:462 function"},
{(const void*)w7678, "clocks.js:27 M"},
{(const void*)f7723, "clocks.js:213 half6"},
{(const void*)w7750, "clocks.js:238 function"},
{(const void*)w7765, "clocks.js:273 tints"},
{(const void*)w7773, "clocks.js:279 write"},
{(const void*)w7866, "noise.js:2 clamp4"},
{(const void*)w7908, "motion.js:38 constructor"},
{(const void*)w8037, "threewheel.js:21 function"},
{(const void*)w8047, "threewheel.js:38 function"},
{(const void*)w8108, "traffic.js:96 back"},
{(const void*)w8371, "traffic.js:578 nose"},
{(const void*)w8383, "traffic.js:603 nose"},
{(const void*)w8495, "eight.js:388 rear"},
{(const void*)w8501, "eight.js:467 front"},
{(const void*)w8597, "dusk.js:24 function"},
{(const void*)f8699, "young.js:7 at19"},
{(const void*)w8756, "young.js:406 front"},
{(const void*)w8765, "young.js:481 function"},
{(const void*)w8832, "bikes.js:477 bonnet"},
{(const void*)w8940, "icons.js:120 rear"},
{(const void*)w9070, "cars2.js:169 function"},
{(const void*)w9099, "groupc.js:3 screws"},
{(const void*)w9122, "groupc.js:185 bonnet"},
{(const void*)w9219, "room.js:23 at"},
{(const void*)w9279, "street.js:17 door"},
{(const void*)w9291, "eight.js:9 door"},
{(const void*)w9312, "icons.js:4 far"},
{(const void*)w9322, "icons.js:54 door"},
{(const void*)w9355, "blades.js:31 function"},
{(const void*)w9411, "townfolk.js:30 function"},
{(const void*)w9426, "form.js:42 stroke"},
{(const void*)w9580, "waterface.js:29 still4"},
{(const void*)f9585, "germanyview.js:6 X"}, {(const void*)w9585, "germanyview.js:6 X"},
{(const void*)w9798, "germanystation.js:45 shop"},
{(const void*)f9811, "germanystation.js:71 lit8"},
{(const void*)f9842, "alpsview.js:33 q2"},
{(const void*)w9993, "germanysights.js:92 elevated"},
{(const void*)w10069, "germanyland.js:46 silo"},
{(const void*)w10150, "germanylittles.js:4 warm3"},
{(const void*)w10156, "germanylittles.js:8 table"},
{(const void*)w10241, "europe.js:97 mast"},
{(const void*)w10340, "roadcars.js:91 nameOf"},
{(const void*)w10450, "roadclose.js:43 same"},
{(const void*)w10542, "roadhand.js:20 along"},
{(const void*)w10558, "roadhand.js:53 theirs"},
{(const void*)w10577, "roadhand.js:109 soft"},
{(const void*)w10767, "roadage.js:59 function"},
{(const void*)w10891, "figure.js:38 squat"},
{(const void*)w10910, "figure.js:58 partner"},
{(const void*)w10917, "figure.js:65 harp"},
{(const void*)w10930, "figure.js:78 punch"},
{(const void*)w10935, "figure.js:83 shoulder"},
{(const void*)w10971, "figure.js:119 skate"},
{(const void*)w11046, "roadbeasts.js:40 veil"},
{(const void*)w11132, "roadyard.js:84 function"},
{(const void*)w11153, "stationroom.js:22 function"},
{(const void*)g11376, "stationplays.js:81 push"}, {(const void*)w11376, "stationplays.js:81 push"},
{(const void*)g11390, "stationplays.js:90 function"}, {(const void*)w11390, "stationplays.js:90 function"},
{(const void*)w11554, "stationlife.js:145 function"},
{(const void*)w11562, "stationlife.js:152 quiet"},
{(const void*)w11600, "stationlife.js:200 lane"},
{(const void*)w11632, "stationlife.js:231 outside"},
{(const void*)w11664, "stationlife.js:262 lounger"},
{(const void*)w11740, "roadherd.js:17 spot"},
{(const void*)w11750, "roadherd.js:29 step"},
{(const void*)w11796, "shopthings.js:1 clamp"},
{(const void*)w11814, "shopthings.js:1 jack"},
{(const void*)w11874, "cloudpaint.js:152 function"},
{(const void*)w12041, "wild.js:72 gnome"},
{(const void*)w12042, "wild.js:74 dwarf"},
{(const void*)w12206, "shopthings.js:92 hoist"},
{(const void*)w12271, "shopwrecks.js:8 bolts"},
{(const void*)w12300, "shopwrecks.js:86 function"},
{(const void*)w12327, "crops.js:32 floorOf"},
{(const void*)w12504, "roadview.js:157 topOf"},
{(const void*)w12510, "roadview.js:159 function"},
{(const void*)w12570, "alpssights.js:74 engadinvillage"},
{(const void*)f12680, "alpsland.js:41 high4"},
{(const void*)w12728, "alpslittles.js:4 snowy3"},
{(const void*)w12908, "nevadaview.js:239 bigboards"},
{(const void*)w12961, "nevadaview.js:301 function"},
{(const void*)w13008, "nevadaland.js:27 aspen"},
{(const void*)f13166, "nevadasights.js:62 of4"},
{(const void*)w13204, "nevadasights.js:110 oldlodge"},
{(const void*)f13364, "nevadalittles.js:134 R6"},
{(const void*)w13398, "nevadalittles.js:174 tractorold"},
{(const void*)w13420, "nevadacity.js:11 function"},
{(const void*)f13527, "africaplants.js:31 h4"},
{(const void*)w13549, "africaplants.js:35 plantain"},
{(const void*)w13664, "africalittles.js:85 nightgrill"},
{(const void*)f13743, "africaview.js:64 top3"},
{(const void*)w13809, "africamarket.js:6 buyers"},
{(const void*)w13900, "asiaview.js:33 turned"},
{(const void*)w13963, "asiaview.js:220 plant4"},
{(const void*)f13974, "asiaview.js:242 rise"},
{(const void*)w14020, "asiaview.js:343 function"},
{(const void*)w14226, "africaplaces.js:130 whales"},
{(const void*)w14500, "asia.js:99 species"},
{(const void*)w14510, "asia.js:156 function"},
{(const void*)w14623, "floridaview.js:223 swimmer"},
{(const void*)w14736, "floridaplaces.js:142 rows_"},
{(const void*)w14740, "floridaplaces.js:147 megayacht"},
{(const void*)w14767, "floridaplaces.js:174 function"},
{(const void*)w14773, "floridaplaces.js:181 function"},
{(const void*)w14893, "floridacity.js:9 free"},
{(const void*)w14945, "florida.js:51 function"},
{(const void*)w15084, "moontown.js:13 css4"},
{(const void*)w15186, "mooncity.js:15 function"},
{(const void*)w15198, "mooncity.js:16 ground"},
{(const void*)w15216, "mooncity.js:123 look"},
{(const void*)w15370, "moonrest.js:46 resting2"},
{(const void*)f15583, "japantokyo.js:153 fl"},
{(const void*)w15592, "japantokyo.js:156 function"},
{(const void*)w15695, "japanplaces.js:74 function"},
{(const void*)w15697, "japanplaces.js:76 stagehall"},
{(const void*)w15778, "japanlittles.js:75 crows"},
{(const void*)w15799, "japanlittles.js:93 postbox"},
{(const void*)w15818, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15839, "japanlittles.js:135 foxshrine"},
{(const void*)w16042, "bridges.js:36 function"},
{(const void*)w16131, "roofs.js:97 onEnd"},
{(const void*)w16293, "sites.js:115 container"},
{(const void*)w16296, "sites.js:118 steps"},
{(const void*)w16300, "sites.js:125 conc"},
{(const void*)w16302, "sites.js:128 straw"},
{(const void*)w16315, "sites.js:140 function"},
{(const void*)w16323, "sites.js:144 function"},
{(const void*)w16381, "sites.js:277 build"},
{(const void*)f16456, "close.js:28 add11"},
{(const void*)w16511, "moon.js:68 bore"},
{(const void*)f16543, "moon.js:92 wr"},
{(const void*)w16683, "moon.js:172 work"},
{(const void*)w16764, "form3.js:96 put"},
{(const void*)w16807, "meet.js:1 roam"},
{(const void*)w16827, "loose.js:5 between4"},
{(const void*)w16943, "scene.js:108 marks"},
{(const void*)w17099, "scene.js:280 function"},
{(const void*)w17195, "scene.js:385 function"},
{(const void*)w17315, "pen.js:48 wheel"},
{(const void*)w17334, "solid.js:168 function"},
{(const void*)w17344, "out.js:10 constructor"},
{(const void*)w17357, "out.js:21 function"},
{(const void*)w17373, "out.js:40 function"},
{(const void*)w17458, "rules.js:45 stopWay"},
{(const void*)w17541, "folk.js:14 pools"},
{(const void*)w17554, "yard.js:24 past"},
{(const void*)w17582, "marks.js:5 one10"},
{(const void*)w17636, "rear.js:5 hex10"},
{(const void*)w17817, "cab.js:62 wheelAt"},
{(const void*)w17865, "glass.js:94 function"},
{(const void*)w18056, "scene.js:626 function"},
{(const void*)w18189, "strip.js:89 function"},
{(const void*)w18270, "garage.js:39 function"},
{(const void*)w18360, "link.js:64 row"},
{(const void*)w18502, "crowd.js:28 expect"},
{(const void*)w18553, "crowd.js:227 function"},
{(const void*)w18727, "surroundlife.js:130 function"},
{(const void*)w18734, "surroundlife.js:137 function"},
{(const void*)w18804, "surroundlife.js:206 function"},
{(const void*)w18836, "surround.js:35 function"},
{(const void*)w18849, "surround.js:48 function"},
{(const void*)w18900, "surround.js:101 function"},
{(const void*)w18910, "surround.js:112 function"},
{(const void*)w19060, "station.js:13 landOf2"},
{(const void*)w19122, "station.js:145 function"},
{(const void*)f19167, "station.js:226 gain2"},
{(const void*)w19200, "announcer.js:23 function"},
{(const void*)w19288, "announcer.js:107 write"},
{(const void*)w19314, "stage.js:21 constructor"},
{(const void*)w19379, "stage.js:165 draw"},
{(const void*)w19384, "venue.js:7 function"},
{(const void*)w19406, "venue.js:52 open"},
{(const void*)w19419, "venue.js:69 share"},
{(const void*)w19508, "venue.js:184 word"},
{(const void*)w19601, "plume.js:28 constructor"},
{(const void*)w19645, "reins.js:40 step"},
{(const void*)w19676, "tour.js:18 clamp35"},
{(const void*)w19694, "tour.js:46 open"},
{(const void*)w19719, "tour.js:88 resting"},
{(const void*)w19737, "tour.js:135 dry"},
{(const void*)w19746, "tour.js:163 function"},
{(const void*)f19789, "tour.js:257 draw5"},
{(const void*)w19797, "tour.js:278 function"},
{(const void*)w19817, "tour.js:305 function"},
{(const void*)w19937, "pad.js:59 function"},
{(const void*)w19966, "track.js:23 y"},
{(const void*)w20043, "story.js:22 sec4"},
{(const void*)w20178, "story.js:269 then"},
{(const void*)w20201, "story.js:305 then"},
{(const void*)w20381, "career.js:168 edgeOf4"},
{(const void*)w20434, "career.js:251 stamp2"},
{(const void*)w20441, "career.js:276 function"},
{(const void*)w20447, "career.js:289 function"},
{(const void*)w20503, "career.js:418 useLands"},
{(const void*)w20518, "career.js:484 sitPay"},
{(const void*)w20521, "career.js:487 ok"},
{(const void*)w20577, "career.js:502 text"},
{(const void*)w20632, "career.js:564 sell"},
{(const void*)w20687, "career.js:629 wet"},
{(const void*)f20722, "career.js:670 u"},
{(const void*)w20753, "career.js:889 southern"},
{(const void*)w20833, "career.js:1014 function"},
{(const void*)w20955, "careerrun.js:21 open"},
{(const void*)w21132, "shopway.js:17 blow2"},
{(const void*)w21140, "shopway.js:24 until"},
{(const void*)w21192, "shopollie.js:5 on5"},
{(const void*)w21335, "shopollie.js:188 at"},
{(const void*)w21402, "shopdrive.js:60 function"},
{(const void*)w21406, "shopdrive.js:62 function"},
{(const void*)w21486, "shophome.js:93 function"},
{(const void*)w21532, "shophome.js:135 function"},
{(const void*)w21552, "shophome.js:141 at"},
{(const void*)w21581, "shopshed.js:48 function"},
{(const void*)w21698, "shoppaint.js:22 mist4"},
{(const void*)w21724, "shopacts.js:170 clutch"},
{(const void*)w21829, "shoplife.js:46 at"},
{(const void*)w21847, "shoplife.js:55 function"},
{(const void*)g21877, "shopvoice.js:45 take"}, {(const void*)w21877, "shopvoice.js:45 take"},
{(const void*)w21917, "shopsound.js:36 tune"},
{(const void*)w21922, "shopsound.js:39 out"},
{(const void*)w21930, "shopsound.js:55 drop"},
{(const void*)w21993, "shop.js:69 X"},
{(const void*)w22046, "shopview.js:13 loose2"},
{(const void*)w22053, "shopview.js:18 hold"},
{(const void*)w22054, "shopview.js:18 tick"},
{(const void*)w22119, "shopdeal.js:54 function"},
{(const void*)w22164, "shopbig.js:60 function"},
{(const void*)w22300, "firstplaces.js:161 over"},
{(const void*)w22461, "tin.js:79 function"},
{(const void*)w22537, "weekcard.js:27 mid5"},
{(const void*)w22542, "weekcard.js:30 function"},
{(const void*)w22616, "weekcard.js:112 function"},
{(const void*)w22634, "weekcard.js:123 function"},
{(const void*)w22668, "weekcard.js:146 function"},
{(const void*)w22704, "weekcard.js:172 cousin"},
{(const void*)w22720, "weekcard.js:181 back"},
{(const void*)w22727, "weekcard.js:184 over"},
{(const void*)f22742, "weekcard.js:192 front7"}, {(const void*)w22742, "weekcard.js:192 front7"},
{(const void*)w22848, "storyart.js:91 function"},
{(const void*)w22852, "storyart.js:91 live"},
{(const void*)w22889, "storyart.js:106 mickrain"},
{(const void*)w23054, "storyart.js:191 function"},
{(const void*)w23131, "storyart.js:217 live"},
{(const void*)w23559, "careerview.js:227 known"},
{(const void*)w23612, "careerview.js:276 function"},
{(const void*)w23622, "storyvoice.js:16 set"},
{(const void*)w23653, "main.js:48 lasts2"},
{(const void*)w23667, "main.js:91 tankful"},
{(const void*)w23728, "main.js:259 ruled2"},
{(const void*)w23824, "main.js:320 atLine"},
{(const void*)w23942, "main.js:438 function"},
{(const void*)w23970, "main.js:459 tag"},
{(const void*)w23999, "main.js:477 function"},
{(const void*)w24197, "main.js:638 function"},
{(const void*)w24202, "main.js:638 function"},
{(const void*)w24209, "main.js:640 function"},
{(const void*)w24232, "main.js:687 higher"},
{(const void*)w24247, "main.js:814 chips"},
{(const void*)w24265, "main.js:835 myName"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
