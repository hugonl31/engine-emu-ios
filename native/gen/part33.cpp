#include "game.hpp"
// put6 9161
Value f27(Value every_7188, double from3_7189, Value sides3_7190, Value what_7191, double a2_7182, Value t_7181, double len2_7186, double b_7183, Value l_7185) { 
if (!truthy(every_7188)) {
return undefined;
}
{ double n3_7192 = Jmax(0.0, std::floor((((a2_7182 - num(get(t_7181, NM(77), SITE(172)))) - from3_7189) / num(every_7188))));
for (; ((from3_7189 + (n3_7192 * num(every_7188))) < (len2_7186 - 14.0)); (n3_7192 = (n3_7192 + 1.0))) {
{
Value X_7193 = ({ Value t265 = add(get(t_7181, NM(77), SITE(173)), Value(from3_7189)); add(t265, Value((n3_7192 * num(every_7188)))); });
if (less(X_7193, Value(b_7183), 3)) {
break;
}
if ((less(X_7193, Value(a2_7182), 0) || less(X_7193, add(get(t_7181, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7190); t266.next();) { Value side7_7194 = t266.now();
if (!truthy(({ const Value t267 = l_7185; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7194, X_7193}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7185; ({ const Value t270[] = {made(SHAPE(2), {X_7193, side7_7194, what_7191})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// streets 9219
Value f30(Value w_7201, Value a2_7202, Value b_7203) { Globals& G = *now_; 
Value out10_7204 = Value(array());
if (truthy(get(w_7201, NM(92), SITE(194)))) {
return out10_7204;
}
if (!truthy(get(get(w_7201, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7201; ({ const Value t280[] = {a2_7202, b_7203, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7205 = t278.now();
if (!truthy(get(t_7205, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7201, t_7205)); Value p_7206 = element(t281, 0.0); Value q2_7207 = element(t281, 1.0);
if ((less(q2_7207, a2_7202, 1) && less(p_7206, b_7203, 0))) {
(void)({ const Value t282 = out10_7204; ({ const Value t283[] = {made(SHAPE(3), {p_7206, q2_7207, get(get(({ const Value t284 = w_7201; ({ const Value t285[] = {Value((num(add(p_7206, q2_7207)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7204;
}
}
{ Value X_7208 = a2_7202; double n3_7209 = 0.0;
for (; (less(X_7208, b_7203, 0) && (n3_7209 < 20.0)); (n3_7209 = (n3_7209 + 1.0))) {
{
Value c2_7210 = ({ const Value t287 = w_7201; ({ const Value t288[] = {X_7208}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7211 = (truthy(({ const Value t291 = get(get(c2_7210, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7210, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7201, Value((num(({ Value t290 = get(c2_7210, NM(98), SITE(204)); add(t290, get(c2_7210, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_307, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7211)) {
{
Value G16_7212 = ({ const Value t292[] = {get(m3_7211, NM(91), SITE(210))}; call(G.lotOf_306, undefined, t292, uint32_t(1)); }); Value p_7213 = (truthy(get(m3_7211, NM(100), SITE(213))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(95), SITE(211))) / num(G16_7212))))) : get(m3_7211, NM(95), SITE(212))); Value q2_7214 = (truthy(get(m3_7211, NM(101), SITE(216))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(96), SITE(214))) / num(G16_7212))))) : get(m3_7211, NM(96), SITE(215)));
if ((less(q2_7214, a2_7202, 1) && less(p_7213, b_7203, 0))) {
(void)({ const Value t293 = out10_7204; ({ const Value t294[] = {made(SHAPE(3), {p_7213, q2_7214, get(m3_7211, NM(91), SITE(217)), listed({get(m3_7211, NM(100), SITE(218)), get(m3_7211, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7208 = add(get(c2_7210, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7204;
}
// cover 10728
bool f159(Value K_8181, Value z_8182, Value i0_8183, Value N8_8184, Value x02_8185, Value dx_8186, Value SP_8187, Value Y_8188, Value col_8189, Value share6_8190, double al_8191) { Globals& G = *now_; if (missing(al_8191)) al_8191 = 1.0; 
const Value t1675 = K_8181; needObject(t1675); Value c2_8192 = get(t1675, NM(128), SITE(1047)); Value css12_8193 = get(t1675, NM(233), SITE(1048)); Value q2_8194 = ({ const Value t1676 = K_8181; ({ const Value t1677[] = {z_8182, ({ const Value t1678 = K_8181; ({ const Value t1679[] = {({ const Value t1680 = get(K_8181, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8189}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8195 = ({ const Value t1682 = c2_8192; ({ const Value t1683[] = {x02_8185, Value(0.0), add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8196 = 0.0;
{ double e_8197 = 0.0;
for (; (e_8197 <= 12.0); (e_8197 = (e_8197 + 1.0))) {
{
Value v_8198 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8183, Value(({ double t1687 = (e_8197 / 12.0); (t1687 * (num(N8_8184) - 1.0)); })))) * num(dx_8186)))}; call(share6_8190, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_220, undefined, t1685, uint32_t(1)); });
(void)(any2_8196 = Jmax(any2_8196, num(v_8198)));
(void)({ const Value t1688 = g_8195; ({ const Value t1689[] = {Value((e_8197 / 12.0)), ({ const Value t1690[] = {q2_8194, Value((num(v_8198) * al_8191))}; call(css12_8193, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8196 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8192; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8199 = 0.0;
for (; less(Value(i_8199), N8_8184, 0); (i_8199 = (i_8199 + 1.0))) {
(void)({ const Value t1693 = c2_8192; ({ const Value t1694[] = {add(x02_8185, Value((i_8199 * num(SP_8187)))), element(Y_8188, i_8199)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8192; ({ const Value t1696[] = {add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), add(get(K_8181, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8192; ({ const Value t1698[] = {x02_8185, add(get(K_8181, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8192; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8195; set(c2_8192, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8192; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// function 13993
Value w246(const Call& c) { (void)c;      
return Value(0.0);
}
// area5 16859
Value f277(Value l_9224, Value q2_9225, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { 
(void)({ const Value t3867 = c2_9198; invoke(t3867, NM(159), SITE(2444), nullptr, uint32_t(0)); });
{ double i_9226 = 0.0;
for (; ({ double t3869 = i_9226; less(Value(t3869), lengthOf(l_9224, SITE(2445)), 0); }); (i_9226 = (i_9226 + 1.0))) {
(void)({ const Value t3870 = c2_9198; const Value t3871 = element(t3870, (truthy(i_9226) ? TX(102) : TX(103))); ({ const Value t3872[] = {f275(element(element(l_9224, i_9226), 0.0), x_9194, m3_9196), Value(f276(element(element(l_9224, i_9226), 1.0), y_9195, m3_9196))}; call(t3871, t3870, t3872, uint32_t(2)); }); });
} }
(void)({ const Value t3873 = c2_9198; invoke(t3873, NM(164), SITE(2446), nullptr, uint32_t(0)); });
(void)({ const Value t3874 = q2_9225; set(c2_9198, NM(25), t3874, SITE(2447)); t3874; });
(void)({ const Value t3875 = c2_9198; invoke(t3875, NM(161), SITE(2448), nullptr, uint32_t(0)); });
(void)({ const Value t3876 = c2_9198; invoke(t3876, NM(163), SITE(2449), nullptr, uint32_t(0)); });
return undefined;
}
// function 17048
Value w286(const Call& c) { (void)c;   const double a2_9310 = num(c.fn->held_()[0]); const double g0_9260 = num(c.fn->held_()[1]); Box* f3_9309 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9261 = num(c.fn->held_()[3]);  Value e_9311 = c[0]; 
return listed({listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 0.2))}), listed({Value(((a2_9310 + 0.1) + (num(e_9311) * 0.457))), Value(((g0_9260 + ((num(f3_9309->v) - 1.0) * f0_9261)) + 1.15))})});
}
// function 17080
Value w289(const Call& c) { (void)c;     Value v_9341 = c[0]; 
return Value((num(v_9341) * 0.85));
}
// function 19404
Value w360(const Call& c) { (void)c;   Box* x_9777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9779 = c[0]; 
return Value(((((((equal(get(i_9779, NM(56), SITE(3109)), TX(56)) || equal(get(i_9779, NM(56), SITE(3110)), TX(47))) || equal(get(i_9779, NM(56), SITE(3111)), TX(40))) || equal(get(i_9779, NM(56), SITE(3112)), TX(41))) && ({ Value t4969 = x_9777->v; less(t4969, Value((num(get(i_9779, NM(7), SITE(3113))) - 260.0)), 1); })) && ({ Value t4972 = x_9777->v; less(t4972, add(({ Value t4971 = get(i_9779, NM(7), SITE(3114)); add(t4971, ({ const Value t4970 = get(i_9779, NM(58), SITE(3115)); truthy(t4970) ? t4970 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9779, NM(56), SITE(3116)), TX(172)) || equal(get(i_9779, NM(56), SITE(3117)), TX(176))) && (std::fabs(({ Value t4973 = x_9777->v; (num(t4973) - num(get(i_9779, NM(7), SITE(3118)))); })) < 90.0))));
}
// function 20180
Value w471(const Call& c) { (void)c;     Value e_10279 = c[0]; 
return get(e_10279, NM(428), SITE(3761));
}
// figure 25061
Value f523(Value c2_10809, Value x_10810, Value y_10811, Value m3_10812, Value o_10813) { Globals& G = *now_; if (missing(o_10813)) o_10813 = Value(object()); 
Value k_10814 = ({ const Value t7068 = get(o_10813, NM(135), SITE(4791)); truthy(t7068) ? t7068 : Value(1.0); }); double M7_10815 = (num(m3_10812) * num(k_10814)); double w_10816 = (1.0 / M7_10815); Value t_10817 = ({ const Value t7070 = ({ const Value t7069 = get(o_10813, NM(122), SITE(4792)); !t7069.none() ? t7069 : get(o_10813, NM(123), SITE(4793)); }); !t7070.none() ? t7070 : Value(0.0); }); Value tint4_10818 = ({ const Value t7071 = get(o_10813, NM(291), SITE(4794)); truthy(t7071) ? t7071 : Value(function(w524, "", 1, {}, 2)); }); Value line8_10819 = ({ const Value t7072 = get(o_10813, NM(48), SITE(4795)); truthy(t7072) ? t7072 : TX(75); }); bool going2_10820 = ({ Value t7073 = get(o_10813, NM(111), SITE(4796)); !equal(t7073, ({ 0.0; undefined; })); }); Value P14_10821 = ({ Obj* t7074 = object(3); copyInto(t7074, ({ const Value t7077 = ({ const Value t7076 = ({ Value t7075 = G.POSES_859; element(t7075, get(o_10813, NM(113), SITE(4797))); }); truthy(t7076) ? t7076 : get(G.POSES_859, NM(632), SITE(4798)); }); ({ const Value t7078[] = {t_10817, o_10813}; call(t7077, undefined, t7078, uint32_t(2)); }); })); copyInto(t7074, (truthy(get(o_10813, NM(499), SITE(4801))) ? made(SHAPE(85), {get(o_10813, NM(499), SITE(4799)), get(o_10813, NM(499), SITE(4800))}) : Value(0.0))); copyInto(t7074, get(o_10813, NM(633), SITE(4802))); Value{t7074}; }); bool big3_10822 = (M7_10815 > 9.0);
if (going2_10820) {
{
Value a2_10860 = get(o_10813, NM(111), SITE(4803)); Value s2_10861 = ({ const Value t7079[] = {a2_10860}; call(G.sin2_844, undefined, t7079, uint32_t(1)); }); double run9_10862 = (truthy(get(o_10813, NM(336), SITE(4804))) ? 1.0 : 0.0);

(void)({ const Value t7080 = listed({f525(a2_10860, run9_10862), f525(add(a2_10860, G.PI3_849), run9_10862)}); set(P14_10821, NM(181), t7080, SITE(4805)); t7080; });
(void)({ const double t7084 = (({ Value t7083 = ({ const Value t7081 = get(o_10813, NM(634), SITE(4806)); truthy(t7081) ? t7081 : Value(0.9); }); (num(t7083) - (0.02 * num(({ const Value t7082[] = {s2_10861}; call(G.abs_846, undefined, t7082, uint32_t(1)); })))); }) - (truthy(run9_10862) ? 0.04 : 0.0)); set(P14_10821, NM(182), Value(t7084), SITE(4807)); t7084; });
(void)({ const double t7087 = (truthy(run9_10862) ? (0.06 * num(({ const Value t7085[] = {({ const Value t7086[] = {a2_10860}; call(G.cos2_845, undefined, t7086, uint32_t(1)); })}; call(G.abs_846, undefined, t7085, uint32_t(1)); }))) : 0.0); set(P14_10821, NM(635), Value(t7087), SITE(4808)); t7087; });
(void)({ const double t7088 = 0.0; set(P14_10821, NM(636), Value(t7088), SITE(4809)); t7088; });
(void)({ const double t7089 = 0.0; set(P14_10821, NM(637), Value(t7089), SITE(4810)); t7089; });
(void)({ const double t7090 = 0.0; set(P14_10821, NM(533), Value(t7090), SITE(4811)); t7090; });
if (!truthy(get(o_10813, NM(638), SITE(4812)))) {
{
(void)({ const Value t7092 = (truthy(run9_10862) ? listed({Value((0.18 - (0.2 * num(s2_10861)))), Value(((-0.22) + (0.08 * num(s2_10861))))}) : listed({Value(((-0.02) - (num(s2_10861) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7091[] = {s2_10861}; call(G.abs_846, undefined, t7091, uint32_t(1)); })))))})); set(P14_10821, NM(90), t7092, SITE(4813)); t7092; });
(void)({ const Value t7094 = (truthy(run9_10862) ? listed({Value((0.14 + (0.2 * num(s2_10861)))), Value(((-0.22) - (0.08 * num(s2_10861))))}) : listed({Value((0.02 + (num(s2_10861) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7093[] = {s2_10861}; call(G.abs_846, undefined, t7093, uint32_t(1)); })))))})); set(P14_10821, NM(171), t7094, SITE(4814)); t7094; });
(void)({ const double t7095 = (truthy(run9_10862) ? 0.24 : 0.05); set(P14_10821, NM(639), Value(t7095), SITE(4815)); t7095; });
(void)({ const double t7096 = 0.0; set(P14_10821, NM(604), Value(t7096), SITE(4816)); t7096; });
}
} else {
(void)({ const double t7098 = ((num(({ const Value t7097 = get(P14_10821, NM(639), SITE(4817)); truthy(t7097) ? t7097 : Value(0.0); })) * 0.6) + 0.04); set(P14_10821, NM(639), Value(t7098), SITE(4818)); t7098; });
}
(void)({ const double t7099 = 0.0; set(P14_10821, NM(7), Value(t7099), SITE(4819)); t7099; });
if (truthy(get(o_10813, NM(640), SITE(4820)))) {
(void)({ const Value t7100 = P14_10821; const Value t7102 = get(t7100, NM(639), SITE(4821)); const Value t7103 = add(t7102, Value((0.1 * num(({ const Value t7104[] = {Value(0.0), s2_10861}; call(G.max2_847, undefined, t7104, uint32_t(2)); }))))); set(t7100, NM(639), t7103, SITE(4822)); t7103; });
}
if (truthy(get(o_10813, NM(641), SITE(4823)))) {
(void)({ const Value t7105 = P14_10821; const Value t7107 = get(t7105, NM(635), SITE(4824)); const Value t7108 = add(t7107, Value((((truthy(run9_10862) ? 0.2 : 0.11) * num(s2_10861)) * num(s2_10861)))); set(t7105, NM(635), t7108, SITE(4825)); t7108; });
}
}
}
if (truthy(({ const Value t7110 = ({ const Value t7109 = get(o_10813, NM(385), SITE(4826)); !truthy(t7109) ? t7109 : Value(!truthy(get(P14_10821, NM(637), SITE(4827)))); }); !truthy(t7110) ? t7110 : Value(!truthy(get(P14_10821, NM(636), SITE(4828)))); }))) {
{
(void)({ const Value t7113 = ({ Value t7112 = ({ const Value t7111 = get(P14_10821, NM(639), SITE(4829)); truthy(t7111) ? t7111 : Value(0.0); }); add(t7112, Value((0.15 * num(get(o_10813, NM(385), SITE(4830)))))); }); set(P14_10821, NM(639), t7113, SITE(4831)); t7113; });
(void)({ const double t7116 = ({ Value t7115 = ({ const Value t7114 = get(P14_10821, NM(604), SITE(4832)); truthy(t7114) ? t7114 : Value(0.0); }); (num(t7115) - (0.04 * num(get(o_10813, NM(385), SITE(4833))))); }); set(P14_10821, NM(604), Value(t7116), SITE(4834)); t7116; });
if (less(({ const Value t7117 = get(P14_10821, NM(182), SITE(4835)); !t7117.none() ? t7117 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7120 = ({ Value t7119 = ({ const Value t7118 = get(P14_10821, NM(182), SITE(4836)); !t7118.none() ? t7118 : Value(0.9); }); (num(t7119) - (0.04 * num(get(o_10813, NM(385), SITE(4837))))); }); set(P14_10821, NM(182), Value(t7120), SITE(4838)); t7120; });
(void)({ const double t7123 = ({ Value t7122 = ({ const Value t7121 = get(P14_10821, NM(7), SITE(4839)); truthy(t7121) ? t7121 : Value(0.0); }); (num(t7122) - (0.05 * num(get(o_10813, NM(385), SITE(4840))))); }); set(P14_10821, NM(7), Value(t7123), SITE(4841)); t7123; });
}
}
}
}
if (truthy(({ const Value t7128 = ({ const Value t7127 = ({ const Value t7126 = ({ const Value t7124 = G.DRINK_863; ({ const Value t7125[] = {get(o_10813, NM(57), SITE(4842))}; invoke(t7124, NM(57), SITE(4843), t7125, uint32_t(1)); }); }); !truthy(t7126) ? t7126 : Value(!truthy(get(o_10813, NM(638), SITE(4844)))); }); !truthy(t7127) ? t7127 : Value(!truthy(get(o_10813, NM(633), SITE(4845)))); }); !truthy(t7128) ? t7128 : Value(less(element(get(P14_10821, NM(90), SITE(4846)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7130 = listed({Value(0.27), Value(((-0.28) + (going2_10820 ? (0.02 * num(({ const Value t7129[] = {Value((num(get(o_10813, NM(111), SITE(4847))) * 2.0))}; call(G.sin2_844, undefined, t7129, uint32_t(1)); }))) : 0.0)))}); set(P14_10821, NM(90), t7130, SITE(4848)); t7130; });
}
if (truthy(get(o_10813, NM(642), SITE(4849)))) {
(void)({ const Value t7131 = get(o_10813, NM(642), SITE(4850)); set(P14_10821, NM(90), t7131, SITE(4851)); t7131; });
}
if (truthy(get(o_10813, NM(643), SITE(4852)))) {
(void)({ const Value t7132 = get(o_10813, NM(643), SITE(4853)); set(P14_10821, NM(171), t7132, SITE(4854)); t7132; });
}
Value h4_10823 = ({ const Value t7133 = get(P14_10821, NM(182), SITE(4855)); !t7133.none() ? t7133 : Value(0.9); }); Value hx7_10824 = ({ const Value t7134 = get(P14_10821, NM(7), SITE(4856)); truthy(t7134) ? t7134 : Value(0.0); }); Value lean5_10825 = ({ const Value t7135 = get(P14_10821, NM(639), SITE(4857)); truthy(t7135) ? t7135 : Value(0.0); }); Value ls_10826 = ({ const Value t7136[] = {lean5_10825}; call(G.sin2_844, undefined, t7136, uint32_t(1)); }); Value lc_10827 = ({ const Value t7137[] = {lean5_10825}; call(G.cos2_845, undefined, t7137, uint32_t(1)); }); Value hip_10828 = listed({hx7_10824, h4_10823}); Value S37_10829 = listed({add(hx7_10824, Value((num(ls_10826) * 0.52))), add(h4_10823, Value((num(lc_10827) * 0.52)))}); Value tr_10831 = ({ const Value t7138[] = {({ const Value t7139 = get(o_10813, NM(131), SITE(4858)); truthy(t7139) ? t7139 : TX(119); })}; call(tint4_10818, undefined, t7138, uint32_t(1)); }); Value tp_10832 = ({ const Value t7140[] = {({ const Value t7141 = get(o_10813, NM(130), SITE(4859)); truthy(t7141) ? t7141 : TX(317); })}; call(tint4_10818, undefined, t7140, uint32_t(1)); }); Value skin3_10833 = ({ const Value t7143 = ({ const Value t7142 = get(o_10813, NM(644), SITE(4860)); truthy(t7142) ? t7142 : tint4_10818; }); ({ const Value t7144[] = {({ const Value t7145 = get(o_10813, NM(133), SITE(4861)); truthy(t7145) ? t7145 : TX(303); })}; call(t7143, undefined, t7144, uint32_t(1)); }); }); Value shoe_10834 = ({ const Value t7146[] = {({ const Value t7147 = get(o_10813, NM(134), SITE(4862)); truthy(t7147) ? t7147 : TX(64); })}; call(tint4_10818, undefined, t7146, uint32_t(1)); });
(void)({ const Value t7148 = c2_10809; invoke(t7148, NM(31), SITE(4863), nullptr, uint32_t(0)); });
(void)({ const Value t7149 = c2_10809; ({ const Value t7150[] = {x_10810, y_10811}; invoke(t7149, NM(180), SITE(4864), t7150, uint32_t(2)); }); });
(void)({ const Value t7151 = c2_10809; ({ const Value t7152[] = {Value((num(({ const Value t7153 = get(o_10813, NM(114), SITE(4865)); truthy(t7153) ? t7153 : Value(1.0); })) * M7_10815)), Value((-M7_10815))}; invoke(t7151, NM(155), SITE(4866), t7152, uint32_t(2)); }); });
if (truthy(({ const Value t7155 = ({ const Value t7154 = get(P14_10821, NM(635), SITE(4867)); truthy(t7154) ? t7154 : get(P14_10821, NM(8), SITE(4868)); }); truthy(t7155) ? t7155 : get(o_10813, NM(645), SITE(4869)); }))) {
(void)({ const Value t7156 = c2_10809; ({ const Value t7157[] = {Value(0.0), ({ Value t7162 = ({ Value t7160 = ({ const Value t7158 = get(P14_10821, NM(635), SITE(4870)); truthy(t7158) ? t7158 : Value(0.0); }); add(t7160, ({ const Value t7159 = get(P14_10821, NM(8), SITE(4871)); truthy(t7159) ? t7159 : Value(0.0); })); }); add(t7162, Value((num(({ const Value t7161 = get(o_10813, NM(645), SITE(4872)); truthy(t7161) ? t7161 : Value(0.0); })) / num(k_10814)))); })}; invoke(t7156, NM(180), SITE(4873), t7157, uint32_t(2)); }); });
}
if (truthy(get(P14_10821, NM(636), SITE(4874)))) {
{
(void)({ const Value t7163 = c2_10809; ({ const Value t7164[] = {Value(0.0), h4_10823}; invoke(t7163, NM(180), SITE(4875), t7164, uint32_t(2)); }); });
(void)({ const Value t7165 = c2_10809; ({ const Value t7166[] = {Value((-num(get(P14_10821, NM(636), SITE(4876)))))}; invoke(t7165, NM(556), SITE(4877), t7166, uint32_t(1)); }); });
(void)({ const Value t7167 = c2_10809; ({ const Value t7168[] = {Value(0.0), Value((-num(h4_10823)))}; invoke(t7167, NM(180), SITE(4878), t7168, uint32_t(2)); }); });
}
}
(void)({ const Value t7170 = ({ const Value t7169 = TX(82); set(c2_10809, NM(156), t7169, SITE(4879)); t7169; }); set(c2_10809, NM(157), t7170, SITE(4880)); t7170; });
Box* few_10835 = box(Value(((M7_10815 < 14.0) && !truthy(get(o_10813, NM(641), SITE(4881))))));
Value got_10836 = Value(array());
Value bone2_10839 = Value(function(w534, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10835), 0), got_10836, c2_10809, Value(big3_10822), line8_10819, Value(w_10816)}, 2));

Value area5_10841 = Value(function(w538, "area5", 2, {c2_10809, Value(big3_10822), line8_10819, Value(w_10816), got_10836}, 2)); Value disc_10842 = Value(function(w540, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10835), 0), got_10836, c2_10809, Value(big3_10822), line8_10819, Value(w_10816)}, 2));
Value kit5_10843 = made(SHAPE(86), {c2_10809, Value(w_10816), t_10817, tint4_10818, line8_10819, bone2_10839, area5_10841, disc_10842, S37_10829, hip_10828, lean5_10825, o_10813, P14_10821, ({ const Value t7171 = get(o_10813, NM(123), SITE(4882)); truthy(t7171) ? t7171 : Value(0.0); })}); Value fat_10844 = ({ const Value t7172 = get(o_10813, NM(142), SITE(4883)); truthy(t7172) ? t7172 : Value(0.0); }); Value f3_10845 = ({ const Value t7173 = get(P14_10821, NM(181), SITE(4884)); truthy(t7173) ? t7173 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10846 = get(o_10813, NM(141), SITE(4885));

Value R3_10848 = ({ Value t7174 = get(P14_10821, NM(90), SITE(4886)); f526(t7174, G.D2_857, S37_10829); }); Value L3_10849 = ({ Value t7175 = get(P14_10821, NM(171), SITE(4887)); f526(t7175, G.E_858, S37_10829); }); Value sleeve2_10850 = (truthy(get(o_10813, NM(276), SITE(4888))) ? skin3_10833 : tp_10832);
if (truthy(({ const Value t7176 = get(o_10813, NM(147), SITE(4889)); !truthy(t7176) ? t7176 : get(o_10813, NM(641), SITE(4890)); }))) {
(void)({ Value t7179 = listed({listed({Value(({ double t7177 = (num(element(hip_10828, 0.0)) - 0.14); (t7177 + (num(ls_10826) * 0.1)); })), add(h4_10823, Value(0.17))}), listed({Value((num(element(S37_10829, 0.0)) - 0.15)), Value((num(element(S37_10829, 1.0)) - 0.07))})}); f534(t7179, Value(0.085), ({ const Value t7178[] = {get(o_10813, NM(147), SITE(4891))}; call(tint4_10818, undefined, t7178, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
} else {
if (truthy(get(o_10813, NM(147), SITE(4892)))) {
(void)({ Value t7182 = listed({listed({Value(({ double t7180 = (num(element(hip_10828, 0.0)) - 0.17); (t7180 + (num(ls_10826) * 0.1)); })), add(h4_10823, Value(0.16))}), listed({Value((num(element(S37_10829, 0.0)) - 0.19)), Value((num(element(S37_10829, 1.0)) - 0.06))})}); f534(t7182, Value(0.2), ({ const Value t7181[] = {get(o_10813, NM(147), SITE(4893))}; call(tint4_10818, undefined, t7181, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
}
if (truthy(get(o_10813, NM(647), SITE(4894)))) {
(void)({ Value t7186 = listed({listed({add(element(S37_10829, 0.0), Value(0.04)), add(element(S37_10829, 1.0), Value(0.05))}), listed({Value((num(element(S37_10829, 0.0)) - 0.12)), add(element(S37_10829, 1.0), Value(0.02))}), listed({Value(({ double t7184 = (num(element(S37_10829, 0.0)) - 0.34); (t7184 - (0.05 * num(({ const Value t7183[] = {Value((num(t_10817) * 6.0))}; call(G.sin2_844, undefined, t7183, uint32_t(1)); })))); })), Value((num(h4_10823) - 0.3))}), listed({add(hx7_10824, Value(0.02)), Value((num(h4_10823) - 0.36))})}); f538(t7186, ({ const Value t7185[] = {get(o_10813, NM(647), SITE(4895))}; call(tint4_10818, undefined, t7185, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
}
(void)f541(element(f3_10845, 1.0), Value(true), hx7_10824, h4_10823, P14_10821, going2_10820, bone2_10839, shorts_10846, o_10813, skin3_10833, tr_10831, big3_10822, tint4_10818, shoe_10834, few_10835, got_10836, c2_10809, line8_10819, w_10816);
Value Lh_10852 = f542(L3_10849, Value(true), S37_10829, P14_10821, bone2_10839, o_10813, skin3_10833, sleeve2_10850, tp_10832, big3_10822, tint4_10818, M7_10815, disc_10842, few_10835, got_10836, c2_10809, line8_10819, w_10816);
if (truthy(get(o_10813, NM(648), SITE(4896)))) {
(void)f533(Value(function(w543, "", 0, {kit5_10843, o_10813, Lh_10852}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)f541(element(f3_10845, 0.0), undefined, hx7_10824, h4_10823, P14_10821, going2_10820, bone2_10839, shorts_10846, o_10813, skin3_10833, tr_10831, big3_10822, tint4_10818, shoe_10834, few_10835, got_10836, c2_10809, line8_10819, w_10816);
(void)({ Value t7187 = listed({listed({hx7_10824, add(h4_10823, Value(0.02))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.04))})}); f534(t7187, Value((0.21 + (num(fat_10844) * 0.16))), tp_10832, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (less(fat_10844, Value(0.0), 1)) {
(void)({ Value t7188 = add(add(hx7_10824, Value((num(ls_10826) * 0.16))), Value(0.05)); Value t7189 = add(h4_10823, Value(0.16)); f540(t7188, t7189, Value((0.13 + (num(fat_10844) * 0.09))), tp_10832, Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
Value ts_10853 = (truthy(get(o_10813, NM(641), SITE(4898))) ? ({ const Value t7190[] = {get(o_10813, NM(649), SITE(4897))}; call(tint4_10818, undefined, t7190, uint32_t(1)); }) : tr_10831); Value U2_10854 = get(o_10813, NM(641), SITE(4899));
if (truthy(({ const Value t7191 = U2_10854; !truthy(t7191) ? t7191 : Value(big3_10822); }))) {
{
if (truthy(get(U2_10854, NM(650), SITE(4900)))) {
(void)({ Value t7195 = listed({listed({Value(({ Value t7192 = element(S37_10829, 0.0); (num(t7192) - (num(ls_10826) * 0.08)); })), Value(({ Value t7193 = element(S37_10829, 1.0); (num(t7193) - (0.1 * num(lc_10827))); }))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.03))})}); double t7196 = (0.19 + (num(fat_10844) * 0.1)); f536(t7195, t7196, ({ const Value t7194[] = {get(U2_10854, NM(650), SITE(4901))}; call(tint4_10818, undefined, t7194, uint32_t(1)); }), c2_10809, w_10816); });
}
if (truthy(get(U2_10854, NM(651), SITE(4902)))) {
for (Walk t7197(listed({Value(0.16), Value(0.27), Value(0.38)})); t7197.next();) { Value e_10922 = t7197.now();
(void)f536(listed({listed({Value((num(add(hx7_10824, Value((num(ls_10826) * num(e_10922))))) - 0.09)), add(h4_10823, Value((num(lc_10827) * num(e_10922))))}), listed({add(add(hx7_10824, Value((num(ls_10826) * num(e_10922)))), Value(0.1)), add(h4_10823, Value((num(lc_10827) * num(e_10922))))})}), (0.7 * w_10816), line8_10819, c2_10809, w_10816);
}
}
if (truthy(get(U2_10854, NM(652), SITE(4903)))) {
(void)f536(listed({listed({Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.02))}), listed({add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.02))})}), 0.03, tr_10831, c2_10809, w_10816);
}
}
}
if (truthy(get(o_10813, NM(138), SITE(4904)))) {
{
double n4_10923 = (truthy(get(P14_10821, NM(637), SITE(4905))) ? 0.0 : 1.0); Value ft_10924 = ({ const Value t7198 = f3_10845; ({ const Value t7199[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7198, NM(16), SITE(4906), t7199, uint32_t(1)); }); }); Value l_10925 = get(o_10813, NM(138), SITE(4907));
if (less(h4_10823, Value(0.7), 0)) {
(void)f538(listed({listed({Value((num(hx7_10824) - 0.12)), add(h4_10823, Value(0.1))}), listed({add(hx7_10824, Value(0.1)), add(h4_10823, Value(0.1))}), listed({Value((num(({ Arr* t7200 = array(1); spread(t7200, ft_10924); const Value t7200r = call(G.max2_847, undefined, t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; })) - 0.02)), Value((num(h4_10823) - 0.02))}), listed({Value((num(({ Arr* t7201 = array(1); spread(t7201, ft_10924); const Value t7201r = call(G.max2_847, undefined, t7201->a, uint32_t(t7201->n)); keep(t7201); t7201r; })) - 0.02)), ({ const Value t7202[] = {Value(0.06), Value((num(h4_10823) - 0.34))}; call(G.max2_847, undefined, t7202, uint32_t(2)); })}), listed({Value((num(hx7_10824) - 0.06)), Value((num(h4_10823) - 0.14))})}), ts_10853, undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836);
} else {
if (truthy(n4_10923)) {
(void)f538(listed({listed({Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.1))}), listed({add(hx7_10824, Value(0.1)), add(h4_10823, Value(0.1))}), listed({({ const Value t7203[] = {add(hx7_10824, Value(0.12)), Value(((num(({ Arr* t7204 = array(1); spread(t7204, ft_10924); const Value t7204r = call(G.max2_847, undefined, t7204->a, uint32_t(t7204->n)); keep(t7204); t7204r; })) * num(l_10925)) + 0.1))}; call(G.max2_847, undefined, t7203, uint32_t(2)); }), Value((num(h4_10823) - (0.75 * num(l_10925))))}), listed({({ const Value t7205[] = {Value((num(hx7_10824) - 0.12)), Value(((num(({ Arr* t7206 = array(1); spread(t7206, ft_10924); const Value t7206r = call(G.min2_848, undefined, t7206->a, uint32_t(t7206->n)); keep(t7206); t7206r; })) * num(l_10925)) - 0.1))}; call(G.min2_848, undefined, t7205, uint32_t(2)); }), Value((num(h4_10823) - (0.75 * num(l_10925))))})}), ts_10853, undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836);
}
}
}
}
if (truthy(get(o_10813, NM(653), SITE(4908)))) {
{
(void)({ Value t7208 = listed({listed({add(hx7_10824, Value(0.01)), add(h4_10823, Value(0.14))}), listed({element(S37_10829, 0.0), Value((num(element(S37_10829, 1.0)) - 0.06))})}); double t7209 = (0.23 + (num(fat_10844) * 0.16)); f534(t7208, Value(t7209), ({ const Value t7207[] = {get(o_10813, NM(653), SITE(4909))}; call(tint4_10818, undefined, t7207, uint32_t(1)); }), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7211 = ({ const Value t7210[] = {TX(318)}; call(tint4_10818, undefined, t7210, uint32_t(1)); }); set(c2_10809, NM(158), t7211, SITE(4910)); t7211; });
(void)({ const double t7212 = 0.03; set(c2_10809, NM(162), Value(t7212), SITE(4911)); t7212; });
(void)({ const Value t7213 = c2_10809; invoke(t7213, NM(159), SITE(4912), nullptr, uint32_t(0)); });
(void)({ const Value t7214 = c2_10809; ({ const Value t7215[] = {Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.26))}; invoke(t7214, NM(166), SITE(4913), t7215, uint32_t(2)); }); });
(void)({ const Value t7216 = c2_10809; ({ const Value t7217[] = {add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.26))}; invoke(t7216, NM(165), SITE(4914), t7217, uint32_t(2)); }); });
(void)({ const Value t7218 = c2_10809; invoke(t7218, NM(163), SITE(4915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7220 = ({ const Value t7219 = get(o_10813, NM(654), SITE(4916)); !truthy(t7219) ? t7219 : Value(less(h4_10823, Value(0.7), 0)); }); !truthy(t7220) ? t7220 : Value(!truthy(get(P14_10821, NM(637), SITE(4917)))); }))) {
(void)({ Value t7222 = listed({listed({add(hx7_10824, Value(0.02)), add(h4_10823, Value(0.36))}), listed({add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.34))}), listed({add(hx7_10824, Value(0.15)), add(h4_10823, Value(0.09))}), listed({add(hx7_10824, Value(0.38)), add(h4_10823, Value(0.07))}), listed({add(hx7_10824, Value(0.4)), Value((num(h4_10823) - 0.12))}), listed({add(hx7_10824, Value(0.05)), Value((num(h4_10823) - 0.02))})}); f538(t7222, ({ const Value t7221[] = {get(o_10813, NM(654), SITE(4918))}; call(tint4_10818, undefined, t7221, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
} else {
if (truthy(get(o_10813, NM(654), SITE(4919)))) {
(void)({ Value t7225 = listed({listed({add(hx7_10824, Value(0.02)), add(h4_10823, Value(0.36))}), listed({add(hx7_10824, Value(0.13)), add(h4_10823, Value(0.34))}), listed({({ Value t7223 = add(hx7_10824, Value(0.15)); add(t7223, Value((less(element(element(f3_10845, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10823) - 0.26))}), listed({add(hx7_10824, Value(0.02)), Value((num(h4_10823) - 0.28))})}); f538(t7225, ({ const Value t7224[] = {get(o_10813, NM(654), SITE(4920))}; call(tint4_10818, undefined, t7224, uint32_t(1)); }), undefined, c2_10809, big3_10822, line8_10819, w_10816, got_10836); });
}
}
if (truthy(get(o_10813, NM(655), SITE(4921)))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7227 = ({ const Value t7226[] = {get(o_10813, NM(655), SITE(4922))}; call(tint4_10818, undefined, t7226, uint32_t(1)); }); set(c2_10809, NM(158), t7227, SITE(4923)); t7227; });
(void)({ const double t7228 = 0.045; set(c2_10809, NM(162), Value(t7228), SITE(4924)); t7228; });
(void)({ const Value t7229 = c2_10809; invoke(t7229, NM(159), SITE(4925), nullptr, uint32_t(0)); });
(void)({ const Value t7230 = c2_10809; ({ const Value t7231[] = {Value((num(hx7_10824) - 0.1)), add(h4_10823, Value(0.03))}; invoke(t7230, NM(166), SITE(4926), t7231, uint32_t(2)); }); });
(void)({ const Value t7232 = c2_10809; ({ const Value t7233[] = {add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.03))}; invoke(t7232, NM(165), SITE(4927), t7233, uint32_t(2)); }); });
(void)({ const Value t7234 = c2_10809; invoke(t7234, NM(163), SITE(4928), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10813, NM(656), SITE(4929)))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7236 = ({ const Value t7235[] = {get(o_10813, NM(656), SITE(4930))}; call(tint4_10818, undefined, t7235, uint32_t(1)); }); set(c2_10809, NM(158), t7236, SITE(4931)); t7236; });
(void)({ const double t7237 = 0.035; set(c2_10809, NM(162), Value(t7237), SITE(4932)); t7237; });
(void)({ const Value t7238 = c2_10809; invoke(t7238, NM(159), SITE(4933), nullptr, uint32_t(0)); });
(void)({ const Value t7239 = c2_10809; ({ const Value t7240[] = {add(element(S37_10829, 0.0), Value(0.09)), Value((num(element(S37_10829, 1.0)) - 0.06))}; invoke(t7239, NM(166), SITE(4934), t7240, uint32_t(2)); }); });
(void)({ const Value t7241 = c2_10809; ({ const Value t7242[] = {add(hx7_10824, Value(0.12)), add(h4_10823, Value(0.16))}; invoke(t7241, NM(165), SITE(4935), t7242, uint32_t(2)); }); });
(void)({ const Value t7243 = c2_10809; invoke(t7243, NM(163), SITE(4936), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10813, NM(657), SITE(4937)))) {
(void)({ Value t7245 = add(element(S37_10829, 0.0), Value(0.07)); double t7246 = (num(element(S37_10829, 1.0)) - 0.16); f540(t7245, Value(t7246), Value(0.028), ({ const Value t7244[] = {TX(319)}; call(tint4_10818, undefined, t7244, uint32_t(1)); }), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
if ((((((M7_10815 > G.NEAR_862) && !truthy(U2_10854)) && !truthy(get(o_10813, NM(654), SITE(4938)))) && !truthy(get(o_10813, NM(653), SITE(4939)))) && !truthy(get(P14_10821, NM(637), SITE(4940))))) {
{
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
double e_10928 = (0.105 + (num(fat_10844) * 0.08));
(void)f546(listed({f545(0.52, (-0.06), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.535, 0.07, hx7_10824, ls_10826, lc_10827, h4_10823)}), 0.055, tp_10832, c2_10809);
(void)f546(listed({f545(0.5, (-0.075), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.515, 0.085, hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
if (truthy(({ const Value t7247 = get(o_10813, NM(140), SITE(4941)); truthy(t7247) ? t7247 : get(o_10813, NM(276), SITE(4942)); }))) {
{
(void)f546(listed({f545(0.44, (e_10928 * 0.72), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.36, (e_10928 * 0.8), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
}
} else {
{
(void)f546(listed({f545(0.51, (e_10928 * 0.55), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.02, (e_10928 * 0.72), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.9 * w_10816), line8_10819, c2_10809);
(void)f546(listed({f545(0.17, (-0.01), hx7_10824, ls_10826, lc_10827, h4_10823), f545(0.09, (e_10928 * 0.45), hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.9 * w_10816), line8_10819, c2_10809);
}
}
if (!truthy(get(o_10813, NM(138), SITE(4943)))) {
(void)f546(listed({f545((-0.045), (-e_10928), hx7_10824, ls_10826, lc_10827, h4_10823), f545((-0.045), e_10928, hx7_10824, ls_10826, lc_10827, h4_10823)}), (0.8 * w_10816), line8_10819, c2_10809);
}
}
}
double n3_10855 = ({ double t7249 = (-num(({ const Value t7248 = get(P14_10821, NM(604), SITE(4944)); truthy(t7248) ? t7248 : Value(0.0); }))); (t7249 - (num(lean5_10825) * 0.55)); }); double R02_10856 = (0.115 * (less(k_10814, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10857 = listed({Value(({ Value t7257 = ({ Value t7255 = ({ Value t7252 = add(({ Value t7250 = element(S37_10829, 0.0); add(t7250, Value((num(ls_10826) * 0.06))); }), Value(0.02)); add(t7252, Value((0.035 * num(({ const Value t7251 = get(o_10813, NM(385), SITE(4945)); truthy(t7251) ? t7251 : Value(0.0); }))))); }); add(t7255, Value((0.1 * num(({ const Value t7253[] = {Value((num(({ const Value t7254[] = {Value((-1.0)), lean5_10825}; call(G.max2_847, undefined, t7254, uint32_t(2)); })) * 0.5))}; call(G.sin2_844, undefined, t7253, uint32_t(1)); }))))); }); (num(t7257) - (0.06 * num(({ const Value t7256[] = {Value(n3_10855)}; call(G.sin2_844, undefined, t7256, uint32_t(1)); })))); })), ({ Value t7259 = element(S37_10829, 1.0); add(t7259, Value((0.2 * num(({ const Value t7258[] = {Value(0.2), lc_10827}; call(G.max2_847, undefined, t7258, uint32_t(2)); }))))); })});
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7260 = c2_10809; invoke(t7260, NM(31), SITE(4946), nullptr, uint32_t(0)); });
(void)({ const Value t7261 = c2_10809; ({ const Value t7262[] = {element(H6_10857, 0.0), element(H6_10857, 1.0)}; invoke(t7261, NM(180), SITE(4947), t7262, uint32_t(2)); }); });
(void)({ const Value t7263 = c2_10809; ({ const Value t7264[] = {Value(n3_10855)}; invoke(t7263, NM(556), SITE(4948), t7264, uint32_t(1)); }); });
if (!truthy(get(o_10813, NM(540), SITE(4949)))) {
(void)f533(Value(function(w548, "", 0, {kit5_10843, o_10813, Value(R02_10856), skin3_10833, tint4_10818}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)({ const Value t7265 = c2_10809; invoke(t7265, NM(38), SITE(4950), nullptr, uint32_t(0)); });
if (truthy(U2_10854)) {
(void)({ const Value t7266[] = {kit5_10843, listed({add(({ Value t7267 = element(S37_10829, 0.0); add(t7267, Value((num(ls_10826) * 0.07))); }), Value(0.015)), add(({ Value t7269 = element(S37_10829, 1.0); add(t7269, Value((0.2 * num(({ const Value t7268[] = {Value(0.2), lc_10827}; call(G.max2_847, undefined, t7268, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10856 * 1.62)), tp_10832, ({ const Value t7270 = get(o_10813, NM(314), SITE(4951)); truthy(t7270) ? t7270 : Value(0.0); }), get(U2_10854, NM(203), SITE(4952))}; call(G.bubble_6009, undefined, t7266, uint32_t(6)); });
}
if (truthy(({ const Value t7273 = get(o_10813, NM(57), SITE(4953)); !truthy(t7273) ? t7273 : ({ const Value t7271 = G.BEFORE_864; ({ const Value t7272[] = {get(o_10813, NM(57), SITE(4954))}; invoke(t7271, NM(57), SITE(4955), t7272, uint32_t(1)); }); }); }))) {
(void)f533(Value(function(w549, "", 0, {kit5_10843, o_10813, R3_10848, L3_10849}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
Value Rh_10858 = f542(R3_10848, undefined, S37_10829, P14_10821, bone2_10839, o_10813, skin3_10833, sleeve2_10850, tp_10832, big3_10822, tint4_10818, M7_10815, disc_10842, few_10835, got_10836, c2_10809, line8_10819, w_10816);
if (truthy(({ const Value t7276 = get(o_10813, NM(57), SITE(4956)); !truthy(t7276) ? t7276 : Value(!truthy(({ const Value t7274 = G.BEFORE_864; ({ const Value t7275[] = {get(o_10813, NM(57), SITE(4957))}; invoke(t7274, NM(57), SITE(4958), t7275, uint32_t(1)); }); }))); }))) {
(void)f533(Value(function(w550, "", 0, {kit5_10843, o_10813, Rh_10858, L3_10849}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
if (truthy(get(o_10813, NM(145), SITE(4959)))) {
(void)f533(Value(function(w551, "", 0, {kit5_10843, Rh_10858}, 2)), few_10835, got_10836, c2_10809, big3_10822, w_10816, line8_10819);
}
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7277 = c2_10809; invoke(t7277, NM(38), SITE(4960), nullptr, uint32_t(0)); });
if (equal(get(o_10813, NM(57), SITE(4961)), TX(73))) {
{
Value d_10937 = ({ const Value t7278 = get(o_10813, NM(114), SITE(4962)); truthy(t7278) ? t7278 : Value(1.0); });
(void)({ const Value t7279 = c2_10809; invoke(t7279, NM(159), SITE(4963), nullptr, uint32_t(0)); });
(void)({ const Value t7280 = c2_10809; ({ const Value t7281[] = {add(x_10810, Value((((num(element(S37_10829, 0.0)) - 0.62) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(0.5))) * M7_10815)))}; invoke(t7280, NM(166), SITE(4964), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_10809; ({ const Value t7283[] = {add(x_10810, Value(((num(element(S37_10829, 0.0)) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(1.12))) * M7_10815))), add(x_10810, Value(((num(add(element(S37_10829, 0.0), Value(0.74))) * M7_10815) * num(d_10937)))), Value((num(y_10811) - (num(add(element(S37_10829, 1.0), Value(0.5))) * M7_10815)))}; invoke(t7282, NM(212), SITE(4965), t7283, uint32_t(4)); }); });
(void)({ const Value t7284 = c2_10809; invoke(t7284, NM(164), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7287 = ({ const Value t7285[] = {({ const Value t7286 = get(o_10813, NM(149), SITE(4967)); truthy(t7286) ? t7286 : TX(74); })}; call(tint4_10818, undefined, t7285, uint32_t(1)); }); set(c2_10809, NM(25), t7287, SITE(4968)); t7287; });
(void)({ const Value t7288 = c2_10809; invoke(t7288, NM(161), SITE(4969), nullptr, uint32_t(0)); });
if (big3_10822) {
{
(void)({ const Value t7289 = line8_10819; set(c2_10809, NM(158), t7289, SITE(4970)); t7289; });
(void)({ const double t7290 = 0.8; set(c2_10809, NM(162), Value(t7290), SITE(4971)); t7290; });
(void)({ const Value t7291 = c2_10809; invoke(t7291, NM(163), SITE(4972), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// caps 25110
Value f528(Value l2_10872, double more7_10873, double least_10874, Value c2_10809) { Globals& G = *now_; 
(void)({ const Value t7308 = c2_10809; invoke(t7308, NM(159), SITE(4979), nullptr, uint32_t(0)); });
for (Walk t7309(l2_10872); t7309.next();) { const Value t7310 = listOf(t7309.now()); Value p_10875 = element(t7310, 0.0); Value T4_10876 = element(t7310, 1.0);
{
double r_10877 = (num(({ const Value t7311[] = {add(T4_10876, Value(more7_10873)), Value(least_10874)}; call(G.max2_847, undefined, t7311, uint32_t(2)); })) / 2.0);
{ double i_10878 = 0.0;
for (; ({ double t7314 = i_10878; less(Value(t7314), ({ const Value t7313[] = {Value(1.0), Value((num(lengthOf(p_10875, SITE(4980))) - 1.0))}; call(G.max2_847, undefined, t7313, uint32_t(2)); }), 0); }); (i_10878 = (i_10878 + 1.0))) {
{
const Value t7315 = listOf(element(p_10875, i_10878)); Value x02_10879 = element(t7315, 0.0); Value y02_10880 = element(t7315, 1.0); const Value t7317 = listOf(({ const Value t7316 = element(p_10875, (i_10878 + 1.0)); truthy(t7316) ? t7316 : element(p_10875, i_10878); })); Value x12_10881 = element(t7317, 0.0); Value y12_10882 = element(t7317, 1.0); double t2_10883 = ({ double t7318 = (num(y12_10882) - num(y02_10880)); std::atan2(t7318, (num(x12_10881) - num(x02_10879))); });
(void)({ const Value t7319 = c2_10809; ({ const Value t7320[] = {add(x12_10881, Value((r_10877 * num(({ const Value t7321[] = {Value(t2_10883)}; call(G.sin2_844, undefined, t7321, uint32_t(1)); }))))), Value((num(y12_10882) - (r_10877 * num(({ const Value t7322[] = {Value(t2_10883)}; call(G.cos2_845, undefined, t7322, uint32_t(1)); })))))}; invoke(t7319, NM(166), SITE(4981), t7320, uint32_t(2)); }); });
(void)({ const Value t7323 = c2_10809; ({ const Value t7324[] = {x12_10881, y12_10882, Value(r_10877), Value((t2_10883 - (num(G.PI3_849) / 2.0))), Value((t2_10883 + (num(G.PI3_849) / 2.0)))}; invoke(t7323, NM(175), SITE(4982), t7324, uint32_t(5)); }); });
(void)({ const Value t7325 = c2_10809; ({ const Value t7326[] = {x02_10879, y02_10880, Value(r_10877), Value((t2_10883 + (num(G.PI3_849) / 2.0))), Value((t2_10883 + (num(G.PI3_849) * 1.5)))}; invoke(t7325, NM(175), SITE(4983), t7326, uint32_t(5)); }); });
(void)({ const Value t7327 = c2_10809; invoke(t7327, NM(164), SITE(4984), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 25145
Value w535(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10893 = c[0]; Value i_10894 = c[1]; 
return ({ const Value t7349 = c2_10809; const Value t7350 = element(t7349, (truthy(i_10894) ? TX(102) : TX(103))); ({ const Value t7351[] = {element(q2_10893, 0.0), element(q2_10893, 1.0)}; call(t7350, t7349, t7351, uint32_t(2)); }); });
}
// bottle 25615
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value o_10983 = c.fn->held_()[3]; const Value t_10976 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6]; const Value time_10984 = c.fn->held_()[7]; const Value S37_10982 = c.fn->held_()[8]; const Value area5_10980 = c.fn->held_()[9];   
(void)({ double t7791 = (num(x_10985) - 0.03); double t7792 = (num(y_10986) - 0.04); f555(Value(t7791), Value(t7792), 0.07, 0.17, ({ const Value t7789[] = {({ const Value t7790 = get(o_10983, NM(149), SITE(5310)); truthy(t7790) ? t7790 : TX(344); })}; call(tint4_10977, undefined, t7789, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t7794 = (num(x_10985) - 0.01); Value t7795 = add(y_10986, Value(0.13)); f555(Value(t7794), t7795, 0.03, 0.05, ({ const Value t7793[] = {TX(345)}; call(tint4_10977, undefined, t7793, uint32_t(1)); }), Value(false), area5_10980); });
if ((equal(get(o_10983, NM(113), SITE(5311)), TX(346)) && less(t_10976, Value(0.6), 1))) {
{
(void)({ const Value t7797 = ({ const Value t7796[] = {TX(347)}; call(tint4_10977, undefined, t7796, uint32_t(1)); }); set(c2_10974, NM(158), t7797, SITE(5312)); t7797; });
(void)({ const Value t7799 = ({ const Value t7798[] = {Value(0.025), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7798, uint32_t(2)); }); set(c2_10974, NM(162), t7799, SITE(5313)); t7799; });
(void)({ const Value t7800 = c2_10974; invoke(t7800, NM(159), SITE(5314), nullptr, uint32_t(0)); });
{ double i_11014 = 0.0;
for (; (i_11014 < 7.0); (i_11014 = (i_11014 + 1.0))) {
{
Value u_11015 = f58(time_10984, 1.9, i_11014, Value(7.0), undefined); Value X_11016 = ({ Value t7803 = add(element(S37_10982, 0.0), Value(0.02)); add(t7803, Value((0.16 * num(({ const Value t7802[] = {Value((i_11014 * 2.4))}; call(G.sin2_844, undefined, t7802, uint32_t(1)); }))))); }); double Y_11017 = ({ Value t7804 = add(element(S37_10982, 1.0), Value(0.34)); (num(t7804) - ((num(u_11015) * num(u_11015)) * 1.5)); });
(void)({ const Value t7805 = c2_10974; ({ const Value t7806[] = {X_11016, Value(Y_11017)}; invoke(t7805, NM(166), SITE(5315), t7806, uint32_t(2)); }); });
(void)({ const Value t7807 = c2_10974; ({ const Value t7808[] = {X_11016, Value((Y_11017 - 0.09))}; invoke(t7807, NM(165), SITE(5316), t7808, uint32_t(2)); }); });
}
} }
(void)({ const Value t7809 = c2_10974; invoke(t7809, NM(163), SITE(5317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// map 25728
Value w592(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7925[] = {listed({listed({Value((num(x_10985) - 0.06)), Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.04))}), listed({add(x_10985, Value(0.18)), add(y_10986, Value(0.3))}), listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.2))})}), ({ const Value t7926[] = {TX(374)}; call(tint4_10977, undefined, t7926, uint32_t(1)); })}; call(area5_10980, undefined, t7925, uint32_t(2)); });
}
// fish 25775
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
(void)({ const Value t7973 = c2_10974; invoke(t7973, NM(159), SITE(5351), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = c2_10974; ({ const Value t7975[] = {add(x_10985, Value(0.02)), Value((num(y_10986) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7974, NM(160), SITE(5352), t7975, uint32_t(7)); }); });
(void)({ const Value t7977 = ({ const Value t7976[] = {TX(391)}; call(tint4_10977, undefined, t7976, uint32_t(1)); }); set(c2_10974, NM(25), t7977, SITE(5353)); t7977; });
(void)({ const Value t7978 = c2_10974; invoke(t7978, NM(161), SITE(5354), nullptr, uint32_t(0)); });
(void)({ const Value t7979[] = {listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.09)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.38))})}), ({ const Value t7980[] = {TX(391)}; call(tint4_10977, undefined, t7980, uint32_t(1)); })}; call(area5_10980, undefined, t7979, uint32_t(2)); });
return undefined;
}
// function 27391
Value w693(const Call& c) { (void)c;   const Value o_11431 = c.fn->held_()[0];  Value v_11515 = c[0]; 
return ({ const Value t10187 = o_11431; ({ const Value t10188[] = {v_11515}; invoke(t10187, NM(291), SITE(6658), t10188, uint32_t(1)); }); });
}
// function 27883
Value w706(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11613 = c.fn->held_()[0];  Value h4_11622 = c[0]; 
return ({ const Value t10542[] = {base10_11613, h4_11622, Value(0.75)}; call(G.blend3_880, undefined, t10542, uint32_t(3)); });
}
// function 29013
Value w744(const Call& c) { (void)c;   Box* day17_11995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_11996 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11993 = c.fn->held_()[2]; const bool dry6_11994 = truthy(c.fn->held_()[3]);  Value d_11997 = c[0]; 
if ((!equal(d_11997, day17_11995->v) || !truthy(was_11996->v))) {
{
(void)(day17_11995->v = d_11997);
(void)(was_11996->v = f742(({ const Value t11793[] = {d_11997}; call(q2_11993, undefined, t11793, uint32_t(1)); }), Value(dry6_11994)));
}
}
return was_11996->v;
}
// function 32711
Value w1115(const Call& c) { (void)c;   const Value S37_13301 = c.fn->held_()[0];  Value b_13307 = c[0]; 
return ({ const Value t16817 = b_13307; ({ const Value t16818[] = {({ const Value t16819 = S37_13301; ({ const Value t16820[] = {TX(974), TX(60), TX(950)}; invoke(t16819, NM(919), SITE(10756), t16820, uint32_t(3)); }); }), Value(8.0)}; invoke(t16817, NM(922), SITE(10757), t16818, uint32_t(2)); }); });
}
// function 32719
Value w1119(const Call& c) { (void)c;     Value b_13311 = c[0]; 
return ({ const Value t16824 = b_13311; ({ const Value t16825[] = {Value(1.0)}; invoke(t16824, NM(924), SITE(10761), t16825, uint32_t(1)); }); });
}
// function 34136
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13684 = c[0]; 
Value a2_13685 = ({ const Value t19703 = S37_13684; ({ const Value t19704[] = {({ const Value t19705 = S37_13684; ({ const Value t19706[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19705, NM(919), SITE(12725), t19706, uint32_t(4)); }); }), ({ const Value t19707 = S37_13684; ({ const Value t19708[] = {TX(12), TX(9)}; invoke(t19707, NM(919), SITE(12726), t19708, uint32_t(2)); }); })}; invoke(t19703, NM(920), SITE(12727), t19704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19709 = a2_13685; ({ const Value t19710[] = {get(S37_13684, NM(7), SITE(12728)), get(S37_13684, NM(108), SITE(12729))}; invoke(t19709, NM(918), SITE(12730), t19710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19711 = a2_13685; ({ const Value t19712[] = {TX(180), Value(1.6)}; invoke(t19711, NM(922), SITE(12731), t19712, uint32_t(2)); }); })});
Value b_13686 = ({ const Value t19713 = S37_13684; ({ const Value t19714[] = {TX(939), get(S37_13684, NM(7), SITE(12732)), add(get(S37_13684, NM(108), SITE(12733)), Value(0.1)), made(SHAPE(189), {({ const Value t19715 = S37_13684; ({ const Value t19716[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19715, NM(919), SITE(12734), t19716, uint32_t(3)); }); })})}; invoke(t19713, NM(927), SITE(12735), t19714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19717 = a2_13685; ({ const Value t19718[] = {TX(629), Value(3.0)}; invoke(t19717, NM(922), SITE(12736), t19718, uint32_t(2)); }); })});
Value t0_13687 = get(S37_13684, NM(122), SITE(12737)); Value T4_13688 = ({ const Value t19719 = S37_13684; ({ const Value t19720[] = {Value(35.0), Value(80.0)}; invoke(t19719, NM(115), SITE(12738), t19720, uint32_t(2)); }); });
while (less(Value((num(get(S37_13684, NM(122), SITE(12739))) - num(t0_13687))), T4_13688, 0)) {
{
(void)(co_await Each{({ const Value t19721 = a2_13685; ({ const Value t19722[] = {TX(1216), Value(8.0)}; invoke(t19721, NM(922), SITE(12740), t19722, uint32_t(2)); }); })});
if (truthy(({ const Value t19723 = S37_13684; ({ const Value t19724[] = {Value(0.6)}; invoke(t19723, NM(221), SITE(12741), t19724, uint32_t(1)); }); }))) {
(void)({ const Value t19725 = S37_13684; ({ const Value t19726[] = {TX(1007), Value((-28.0)), a2_13685}; invoke(t19725, NM(902), SITE(12742), t19726, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19727 = a2_13685; ({ const Value t19728[] = {TX(629), Value(2.0)}; invoke(t19727, NM(922), SITE(12743), t19728, uint32_t(2)); }); })});
(void)({ const Value t19729 = a2_13685; ({ const Value t19730[] = {TX(1217), Value((-24.0))}; invoke(t19729, NM(967), SITE(12744), t19730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19731 = a2_13685; ({ const Value t19732[] = {TX(730), Value(3.3)}; invoke(t19731, NM(922), SITE(12745), t19732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19733 = a2_13685; ({ const Value t19734[] = {TX(180), Value(1.6)}; invoke(t19733, NM(922), SITE(12746), t19734, uint32_t(2)); }); })});
(void)({ const bool t19735 = true; set(b_13686, NM(928), Value(t19735), SITE(12747)); t19735; });
(void)(co_await Each{({ const Value t19736 = a2_13685; invoke(t19736, NM(924), SITE(12748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 34589
Value f1328(Value S37_13853) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(13346)), Value(24.2)});
}
// function 39446
Value w1507(const Call& c) { (void)c;   const Value q2_14495 = c.fn->held_()[0]; const double W8_14575 = num(c.fn->held_()[1]); const Value o_14494 = c.fn->held_()[2]; const Value c2_14489 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14495, NM(344), SITE(15633))) ? 0.05 : 0.12) + W8_14575), q2_14495, o_14494, c2_14489);
}
// function 39576
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14495 = c.fn->held_()[0]; const Value o_14494 = c.fn->held_()[1]; const bool big3_14500 = truthy(c.fn->held_()[2]); const Value c2_14489 = c.fn->held_()[3]; const Value name_14490 = c.fn->held_()[4]; const Value C5_14498 = c.fn->held_()[5]; const double m3_14497 = num(c.fn->held_()[6]); const Value al_14510 = c.fn->held_()[7]; const double w_14499 = num(c.fn->held_()[8]); const Value wag_14501 = c.fn->held_()[9]; const double turn5_14514 = num(c.fn->held_()[10]); const bool moving_14502 = truthy(c.fn->held_()[11]); const double ph_14506 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24009 = ({ const Value t24008 = get(q2_14495, NM(787), SITE(15752)); !truthy(t24008) ? t24008 : Value(!truthy(get(o_14494, NM(1014), SITE(15753)))); }); !truthy(t24009) ? t24009 : Value(big3_14500); }))) {
{
(void)({ const Value t24010 = c2_14489; invoke(t24010, NM(31), SITE(15754), nullptr, uint32_t(0)); });
(void)({ const Value t24011 = c2_14489; ({ const Value t24012[] = {Value((0.055 * num(get(q2_14495, NM(428), SITE(15755))))), Value(((-0.012) * num(get(q2_14495, NM(428), SITE(15756)))))}; invoke(t24011, NM(180), SITE(15757), t24012, uint32_t(2)); }); });
(void)({ const Value t24013 = c2_14489; ({ const Value t24014[] = {Value((-0.07))}; invoke(t24013, NM(556), SITE(15758), t24014, uint32_t(1)); }); });
(void)({ const Value t24015 = (equal(name_14490, TX(1156)) ? get(C5_14498, NM(1011), SITE(15759)) : get(C5_14498, NM(217), SITE(15760))); set(c2_14489, NM(158), t24015, SITE(15761)); t24015; });
(void)({ const double t24016 = Jmax((num(get(q2_14495, NM(428), SITE(15762))) * 0.032), (1.2 / m3_14497)); set(c2_14489, NM(162), Value(t24016), SITE(15763)); t24016; });
(void)f1505(c2_14489, q2_14495, turn5_14514);
(void)({ const Value t24017 = c2_14489; invoke(t24017, NM(38), SITE(15764), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24018 = get(q2_14495, NM(1006), SITE(15765)); !truthy(t24018) ? t24018 : get(o_14494, NM(1007), SITE(15766)); }))) {
{
(void)({ const Value t24019 = get(C5_14498, NM(217), SITE(15767)); set(c2_14489, NM(25), t24019, SITE(15768)); t24019; });
(void)({ const Value t24020 = c2_14489; ({ const Value t24021[] = {get(q2_14495, NM(1006), SITE(15769))}; invoke(t24020, NM(161), SITE(15770), t24021, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(139), SITE(15771)))) {
{
(void)({ const Value t24022 = get(C5_14498, NM(217), SITE(15772)); set(c2_14489, NM(25), t24022, SITE(15773)); t24022; });
(void)({ const Value t24023 = c2_14489; ({ const Value t24024[] = {get(q2_14495, NM(139), SITE(15774))}; invoke(t24023, NM(161), SITE(15775), t24024, uint32_t(1)); }); });
}
}
(void)({ const Value t24025 = get(C5_14498, NM(181), SITE(15776)); set(c2_14489, NM(25), t24025, SITE(15777)); t24025; });
(void)({ const Value t24026 = c2_14489; ({ const Value t24027[] = {get(q2_14495, NM(182), SITE(15778))}; invoke(t24026, NM(161), SITE(15779), t24027, uint32_t(1)); }); });
if (truthy(get(q2_14495, NM(209), SITE(15780)))) {
{
(void)f1503(0.0, q2_14495, o_14494, wag_14501, moving_14502, ph_14506, c2_14489);
(void)({ const Value t24028 = c2_14489; invoke(t24028, NM(161), SITE(15781), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14495, big3_14500, name_14490, c2_14489, C5_14498);
if (truthy(({ const Value t24029 = get(q2_14495, NM(209), SITE(15782)); !truthy(t24029) ? t24029 : Value(big3_14500); }))) {
{
(void)({ const Value t24030 = get(C5_14498, NM(217), SITE(15783)); set(c2_14489, NM(158), t24030, SITE(15784)); t24030; });
(void)({ const double t24031 = 0.02; set(c2_14489, NM(162), Value(t24031), SITE(15785)); t24031; });
(void)({ const double t24032 = (num(al_14510) * 0.6); set(c2_14489, NM(45), Value(t24032), SITE(15786)); t24032; });
(void)({ const Value t24033 = c2_14489; invoke(t24033, NM(159), SITE(15787), nullptr, uint32_t(0)); });
{ double e_14604 = 0.0;
for (; (e_14604 < 5.0); (e_14604 = (e_14604 + 1.0))) {
{
double Y_14605 = ({ Value t24036 = element(get(q2_14495, NM(209), SITE(15788)), 1.0); (num(t24036) - ({ Value t24035 = element(get(q2_14495, NM(209), SITE(15789)), 3.0); (num(t24035) * (0.18 + (e_14604 * 0.1))); })); }); Value X_14606 = ({ Value t24037 = element(get(q2_14495, NM(209), SITE(15790)), 0.0); add(t24037, Value((num(element(get(q2_14495, NM(209), SITE(15791)), 2.0)) * 0.5))); });
(void)({ const Value t24038 = c2_14489; ({ const Value t24039[] = {Value((num(X_14606) - (num(element(get(q2_14495, NM(209), SITE(15792)), 2.0)) * 0.3))), Value(Y_14605)}; invoke(t24038, NM(166), SITE(15793), t24039, uint32_t(2)); }); });
(void)({ const Value t24040 = c2_14489; ({ const Value t24041[] = {add(X_14606, Value((num(element(get(q2_14495, NM(209), SITE(15794)), 2.0)) * 0.1))), Value((Y_14605 - 0.03))}; invoke(t24040, NM(165), SITE(15795), t24041, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14494, NM(761), SITE(15796)))) {
(void)({ const Value t24042 = c2_14489; invoke(t24042, NM(163), SITE(15797), nullptr, uint32_t(0)); });
}
(void)({ const Value t24043 = al_14510; set(c2_14489, NM(45), t24043, SITE(15798)); t24043; });
}
}
if (truthy(get(q2_14495, NM(780), SITE(15799)))) {
{
(void)({ const Value t24044 = get(C5_14498, NM(217), SITE(15800)); set(c2_14489, NM(158), t24044, SITE(15801)); t24044; });
(void)({ const Value t24045 = element(get(q2_14495, NM(780), SITE(15802)), 1.0); set(c2_14489, NM(162), t24045, SITE(15803)); t24045; });
(void)({ const Value t24046 = c2_14489; ({ const Value t24047[] = {element(get(q2_14495, NM(780), SITE(15804)), 0.0)}; invoke(t24046, NM(163), SITE(15805), t24047, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(1005), SITE(15806)))) {
{
(void)({ const Value t24048 = (truthy(get(q2_14495, NM(209), SITE(15809))) ? get(C5_14498, NM(315), SITE(15807)) : get(C5_14498, NM(181), SITE(15808))); set(c2_14489, NM(25), t24048, SITE(15810)); t24048; });
(void)({ const Value t24049 = c2_14489; ({ const Value t24050[] = {get(q2_14495, NM(1005), SITE(15811))}; invoke(t24049, NM(161), SITE(15812), t24050, uint32_t(1)); }); });
if (big3_14500) {
{
(void)({ const Value t24051 = get(C5_14498, NM(217), SITE(15813)); set(c2_14489, NM(158), t24051, SITE(15814)); t24051; });
(void)({ const double t24052 = Jmax(0.012, (w_14499 * 0.7)); set(c2_14489, NM(162), Value(t24052), SITE(15815)); t24052; });
(void)({ const Value t24053 = c2_14489; ({ const Value t24054[] = {get(q2_14495, NM(1005), SITE(15816))}; invoke(t24053, NM(163), SITE(15817), t24054, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24055 = get(q2_14495, NM(810), SITE(15818)); !truthy(t24055) ? t24055 : Value(!truthy(get(o_14494, NM(1014), SITE(15819)))); }))) {
{
(void)({ const Value t24056 = get(C5_14498, NM(182), SITE(15820)); set(c2_14489, NM(25), t24056, SITE(15821)); t24056; });
(void)({ const Value t24057 = c2_14489; ({ const Value t24058[] = {get(q2_14495, NM(810), SITE(15822))}; invoke(t24057, NM(161), SITE(15823), t24058, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14495, NM(797), SITE(15824)))) {
{
(void)({ const Value t24059 = c2_14489; invoke(t24059, NM(31), SITE(15825), nullptr, uint32_t(0)); });
(void)({ const Value t24060 = c2_14489; ({ const Value t24061[] = {Value(0.2), Value(0.0)}; invoke(t24060, NM(180), SITE(15826), t24061, uint32_t(2)); }); });
(void)({ const Value t24062 = c2_14489; ({ const Value t24063[] = {Value(({ double t24064 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14501) * 1.9))))); (t24064 + (truthy(get(o_14494, NM(456), SITE(15827))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24062, NM(155), SITE(15828), t24063, uint32_t(2)); }); });
(void)({ const Value t24065 = c2_14489; ({ const Value t24066[] = {Value((-0.2)), Value(0.0)}; invoke(t24065, NM(180), SITE(15829), t24066, uint32_t(2)); }); });
(void)({ const Value t24067 = get(C5_14498, NM(315), SITE(15830)); set(c2_14489, NM(25), t24067, SITE(15831)); t24067; });
(void)({ const Value t24068 = c2_14489; ({ const Value t24069[] = {get(q2_14495, NM(797), SITE(15832))}; invoke(t24068, NM(161), SITE(15833), t24069, uint32_t(1)); }); });
(void)({ const Value t24071 = ({ const Value t24070 = get(C5_14498, NM(48), SITE(15834)); truthy(t24070) ? t24070 : get(C5_14498, NM(217), SITE(15835)); }); set(c2_14489, NM(158), t24071, SITE(15836)); t24071; });
(void)({ const double t24072 = (num(al_14510) * 0.5); set(c2_14489, NM(45), Value(t24072), SITE(15837)); t24072; });
(void)({ const double t24073 = (w_14499 * 0.9); set(c2_14489, NM(162), Value(t24073), SITE(15838)); t24073; });
(void)({ const Value t24074 = c2_14489; ({ const Value t24075[] = {get(q2_14495, NM(797), SITE(15839))}; invoke(t24074, NM(163), SITE(15840), t24075, uint32_t(1)); }); });
(void)({ const Value t24076 = al_14510; set(c2_14489, NM(45), t24076, SITE(15841)); t24076; });
(void)({ const Value t24077 = c2_14489; invoke(t24077, NM(38), SITE(15842), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14495, NM(1015), SITE(15843)))) {
{
(void)({ const Value t24078 = get(C5_14498, NM(182), SITE(15844)); set(c2_14489, NM(25), t24078, SITE(15845)); t24078; });
(void)({ const Value t24079 = c2_14489; ({ const Value t24080[] = {get(q2_14495, NM(1015), SITE(15846))}; invoke(t24079, NM(161), SITE(15847), t24080, uint32_t(1)); }); });
(void)({ const Value t24081 = get(C5_14498, NM(217), SITE(15848)); set(c2_14489, NM(158), t24081, SITE(15849)); t24081; });
(void)({ const double t24082 = (w_14499 * 0.7); set(c2_14489, NM(162), Value(t24082), SITE(15850)); t24082; });
if (big3_14500) {
(void)({ const Value t24083 = c2_14489; ({ const Value t24084[] = {get(q2_14495, NM(1015), SITE(15851))}; invoke(t24083, NM(163), SITE(15852), t24084, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24085 = get(q2_14495, NM(787), SITE(15853)); !truthy(t24085) ? t24085 : Value(!truthy(get(o_14494, NM(1014), SITE(15854)))); }))) {
{
(void)({ const Value t24086 = get(C5_14498, NM(182), SITE(15855)); set(c2_14489, NM(158), t24086, SITE(15856)); t24086; });
(void)({ const double t24087 = Jmax((num(get(q2_14495, NM(428), SITE(15857))) * 0.036), (1.3 / m3_14497)); set(c2_14489, NM(162), Value(t24087), SITE(15858)); t24087; });
(void)f1505(c2_14489, q2_14495, turn5_14514);
}
}
if (truthy(get(q2_14495, NM(768), SITE(15859)))) {
{
(void)({ const Value t24088 = get(C5_14498, NM(217), SITE(15860)); set(c2_14489, NM(158), t24088, SITE(15861)); t24088; });
(void)({ const double t24089 = Jmax(0.05, (1.2 / m3_14497)); set(c2_14489, NM(162), Value(t24089), SITE(15862)); t24089; });
(void)({ const Value t24090 = c2_14489; ({ const Value t24091[] = {get(q2_14495, NM(768), SITE(15863))}; invoke(t24090, NM(163), SITE(15864), t24091, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24092 = get(q2_14495, NM(805), SITE(15865)); !truthy(t24092) ? t24092 : Value((m3_14497 > 7.0)); }))) {
{
(void)({ const Value t24093 = TX(1347); set(c2_14489, NM(25), t24093, SITE(15866)); t24093; });
double r_14607 = Jmax((0.016 * std::sqrt(num(get(q2_14495, NM(428), SITE(15867))))), (0.7 / m3_14497));
(void)({ const Value t24094 = c2_14489; invoke(t24094, NM(159), SITE(15868), nullptr, uint32_t(0)); });
(void)({ const Value t24095 = c2_14489; ({ const Value t24096[] = {element(get(q2_14495, NM(805), SITE(15869)), 0.0), element(get(q2_14495, NM(805), SITE(15870)), 1.0), Value(r_14607), Value(0.0), Value(G.TAU21_1194)}; invoke(t24095, NM(175), SITE(15871), t24096, uint32_t(5)); }); });
(void)({ const Value t24097 = c2_14489; invoke(t24097, NM(161), SITE(15872), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lens5 45941
Value f1692(Value y2_15934, double h4_15935, Value L3_15936, Value ctx_15557, Value tone3_15575) { 
Value g_15937 = ({ const Value t27486 = ctx_15557; ({ const Value t27487[] = {Value(0.0), add(y2_15934, Value(h4_15935)), Value(0.0), Value((num(y2_15934) - h4_15935))}; invoke(t27486, NM(265), SITE(18236), t27487, uint32_t(4)); }); });
(void)({ const Value t27488 = L3_15936; ({ const Value t27489[] = {Value(function(w1693, "", 2, {g_15937, L3_15936, tone3_15575}, 2))}; invoke(t27488, NM(21), SITE(18237), t27489, uint32_t(1)); }); });
return g_15937;
}
// function 52948
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17534 = c.fn->held_()[0]; const Value world_17519 = c.fn->held_()[1];  Value X_17550 = c[0]; 
return Value(({ Value t30420 = f1839(X_17550, world_17519); (num(t30420) - G.OURS_228); }));
}
// light4 53138
Value f1871(Value q2_17756, Value mixc16_17720, Value L3_17721) { 
return ({ const Value t30715[] = {get(L3_17721, NM(48), SITE(19981)), ({ const Value t30716 = L3_17721; ({ const Value t30717[] = {q2_17756}; invoke(t30716, NM(267), SITE(19982), t30717, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17720, undefined, t30715, uint32_t(3)); });
}
// one8 53342
Value f1926(Value X02_17938, Value X12_17939, Value z0_17940, Value z1_17941, Value c2_17929, Value PX_17930, Value PY_17931, Value H6_17936) { 
(void)({ const Value t30918 = c2_17929; ({ const Value t30919[] = {({ const Value t30920[] = {X02_17938, z0_17940}; call(PX_17930, undefined, t30920, uint32_t(2)); }), ({ const Value t30921[] = {({ const Value t30922[] = {X02_17938}; call(H6_17936, undefined, t30922, uint32_t(1)); }), z0_17940}; call(PY_17931, undefined, t30921, uint32_t(2)); })}; invoke(t30918, NM(166), SITE(20132), t30919, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_17929; ({ const Value t30924[] = {({ const Value t30925[] = {X12_17939, z0_17940}; call(PX_17930, undefined, t30925, uint32_t(2)); }), ({ const Value t30926[] = {({ const Value t30927[] = {X12_17939}; call(H6_17936, undefined, t30927, uint32_t(1)); }), z0_17940}; call(PY_17931, undefined, t30926, uint32_t(2)); })}; invoke(t30923, NM(165), SITE(20133), t30924, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17929; ({ const Value t30929[] = {({ const Value t30930[] = {X12_17939, z1_17941}; call(PX_17930, undefined, t30930, uint32_t(2)); }), ({ const Value t30931[] = {({ const Value t30932[] = {X12_17939}; call(H6_17936, undefined, t30932, uint32_t(1)); }), z1_17941}; call(PY_17931, undefined, t30931, uint32_t(2)); })}; invoke(t30928, NM(165), SITE(20134), t30929, uint32_t(2)); }); });
(void)({ const Value t30933 = c2_17929; ({ const Value t30934[] = {({ const Value t30935[] = {X02_17938, z1_17941}; call(PX_17930, undefined, t30935, uint32_t(2)); }), ({ const Value t30936[] = {({ const Value t30937[] = {X02_17938}; call(H6_17936, undefined, t30937, uint32_t(1)); }), z1_17941}; call(PY_17931, undefined, t30936, uint32_t(2)); })}; invoke(t30933, NM(165), SITE(20135), t30934, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_17929; invoke(t30938, NM(164), SITE(20136), nullptr, uint32_t(0)); });
return undefined;
}
// top2 55285
Value f1979(double up6_18871, double sh3_18872, Box* c2_18567, Value P15_18855, double Y2_18850, double nn_18854, double q2_18852, Value world_18569, Box* i_18846) { 
(void)({ const Value t33531 = c2_18567->v; ({ const Value t33532[] = {add(element(P15_18855, 0.0), Value(sh3_18872)), Value(Y2_18850)}; invoke(t33531, NM(166), SITE(21691), t33532, uint32_t(2)); }); });
double y02_18873 = Y2_18850;
{ double j_18874 = 1.0;
for (; (j_18874 <= nn_18854); (j_18874 = (j_18874 + 1.0))) {
{
double u_18875 = ((j_18874 - 0.5) / nn_18854); double env_18876 = Jpow(std::sin((M_PI * u_18875)), 0.7); double hj_18877 = (((q2_18852 * env_18876) * (0.5 + (1.15 * num(f1978((30.0 + j_18874), world_18569, i_18846))))) * up6_18871); double y12_18878 = ((j_18874 == nn_18854) ? Y2_18850 : (Y2_18850 - ({ double t33534 = ((q2_18852 * up6_18871) * Jpow(std::sin(((M_PI * j_18874) / nn_18854)), 0.8)); (t33534 * (0.28 + (0.4 * num(f1978((50.0 + j_18874), world_18569, i_18846))))); }))); Value a3_18879 = add(element(P15_18855, (j_18874 - 1.0)), Value(sh3_18872)); Value b1_18880 = add(element(P15_18855, j_18874), Value(sh3_18872)); double yt_18881 = (Jmin(y02_18873, y12_18878) - (hj_18877 * 0.62));
(void)({ const Value t33535 = c2_18567->v; ({ const Value t33536[] = {Value((num(a3_18879) - ((num(b1_18880) - num(a3_18879)) * 0.06))), Value(yt_18881), add(b1_18880, Value(((num(b1_18880) - num(a3_18879)) * 0.06))), Value(yt_18881), b1_18880, Value(y12_18878)}; invoke(t33535, NM(213), SITE(21692), t33536, uint32_t(6)); }); });
(void)(y02_18873 = y12_18878);
}
} }
return undefined;
}
// body3 56422
Value f2036(double q2_19402, Value all6_19403, Box* c2_18567, Value l_19386, double tk_19399, Box* WX_18625, Value name_19387, double blur3_19334, Box* sunX_18609, Box* w_18572) { Globals& G = *now_; if (missing(all6_19403)) all6_19403 = Value(true); 
(void)({ const Value t34920 = c2_18567->v; invoke(t34920, NM(159), SITE(22488), nullptr, uint32_t(0)); });
{ double i_19404 = 0.0;
for (; ({ double t34922 = i_19404; less(Value(t34922), lengthOf(l_19386, SITE(22489)), 0); }); (void)(i_19404 = (i_19404 + 5.0))) {
{
Value T5_19405 = element(l_19386, (i_19404 + 3.0)); double e_19406 = (truthy(q2_19402) ? (tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))) : 0.0); Value X_19407 = element(l_19386, (i_19404 + 1.0));
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34923 = WX_18625->v; ({ const Value t34924[] = {X_19407, element(l_19386, (i_19404 + 4.0)), name_19387}; invoke(t34923, NM(438), SITE(22490), t34924, uint32_t(3)); }); }));
}
if (((q2_19402 == 2.0) && less(T5_19405, Value(11.0), 1))) {
{
(void)({ const Value t34925 = c2_18567->v; invoke(t34925, NM(159), SITE(22491), nullptr, uint32_t(0)); });
(void)({ const Value t34926[] = {c2_18567->v, element(l_19386, i_19404), Value((num(X_19407) - ({ double t34927 = (tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))); (t34927 * num(f2219(X_19407, sunX_18609, w_18572))); }))), ({ Value t34928 = element(l_19386, (i_19404 + 2.0)); add(t34928, Value(((tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))) * 0.45))); }), T5_19405, Value((1.0 + (blur3_19334 / ((num(T5_19405) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34926, uint32_t(6)); });
(void)({ const Value t34929 = c2_18567->v; invoke(t34929, NM(161), SITE(22492), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34931 = (q2_19402 < 2.0); !t34931 ? Value(t34931) : ({ const Value t34930 = all6_19403; truthy(t34930) ? t34930 : Value(less(T5_19405, Value(11.0), 2)); }); }))) {
(void)({ const Value t34932[] = {c2_18567->v, element(l_19386, i_19404), (truthy(e_19406) ? Value((num(X_19407) - (e_19406 * num(f2219(X_19407, sunX_18609, w_18572))))) : X_19407), (truthy(e_19406) ? add(element(l_19386, (i_19404 + 2.0)), Value((e_19406 * 0.45))) : element(l_19386, (i_19404 + 2.0))), T5_19405, Value((1.0 + (blur3_19334 / ((num(T5_19405) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34932, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// veh_ 58467
Value f2180(Value o_20406, Value z_20407, Value H6_20408, Value beam2_20409, Box* f3_18588, Box* dz_18580, Value world_18569, Box* tone3_18666, Box* L3_18624, Box* airy2_18664, Box* pale2_18661, Box* time_18582, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* mo_18574, Box* need3_18632, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* facing_18611, Box* sunX_18609, Box* w_18572, Box* near13_18709, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; if (missing(beam2_20409)) beam2_20409 = Value(less(f2227(o_20406, L3_18624, world_18569, need3_18632), Value(0.5), 1)); 
double m3_20410 = (num(f3_18588->v) / num(add(z_20407, dz_18580->v))); double kin4_20411 = (less(z_20407, Value(52.0), 1) ? 0.0 : f25(world_18569, get(o_20406, NM(77), SITE(24161)))); Value own__20413 = f2181(get(o_20406, NM(267), SITE(24162)), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595); Value ink_20415 = ({ const Value t37777[] = {f2182(({ const Value t37778[] = {own__20413, f2181(TX(1565), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.edgeOf_1750, undefined, t37778, uint32_t(2)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37777, uint32_t(2)); }); Value metal_20416 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {f2181(TX(1559), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), G.WHITE8_1699, Value((0.22 * num(get(L3_18624->v, NM(263), SITE(24163)))))}; call(G.mixc2_1626, undefined, t37780, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.9)}; call(G.css2_1625, undefined, t37779, uint32_t(2)); }); Value foot8_20417 = ({ const Value t37781[] = {f2182(({ const Value t37782[] = {own__20413, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t37782, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37781, uint32_t(2)); }); Value pen7_20418 = ({ const Value t37783[] = {f2182(({ const Value t37784[] = {({ const Value t37785[] = {pale2_18661->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t37785, uint32_t(3)); }), get(L3_18624->v, NM(78), SITE(24164)), Value((0.5 * num(get(L3_18624->v, NM(203), SITE(24165)))))}; call(G.mixc2_1626, undefined, t37784, uint32_t(3)); }), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.95)}; call(G.css2_1625, undefined, t37783, uint32_t(2)); }); Value body3_20419 = ({ const Value t37786[] = {own__20413}; call(G.css2_1625, undefined, t37786, uint32_t(1)); }); bool on13_20420 = less(get(o_20406, NM(535), SITE(24166)), Value(0.3), 1); Value wink_20421 = ({ const Value t37789 = get(o_20406, NM(572), SITE(24167)); truthy(t37789) ? t37789 : ({ const Value t37788 = get(o_20406, NM(379), SITE(24168)); !truthy(t37788) ? t37788 : Value((Jmod(num(add(time_18582->v, Value((num(({ const Value t37787 = get(o_20406, NM(49), SITE(24169)); truthy(t37787) ? t37787 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20422 = ({ const Value t37790 = get(o_20406, NM(574), SITE(24170)); !truthy(t37790) ? t37790 : Value((Jmod((num(time_18582->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20406, NM(1393), SITE(24171)))) {
{
Value q2_20431 = ({ Value t37791 = G.ART_1313; element(t37791, get(o_20406, NM(135), SITE(24172))); }); Value x_20432 = f2216(get(o_20406, NM(77), SITE(24173)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580); double y_20433 = f2217(({ const Value t37792[] = {get(o_20406, NM(77), SITE(24174))}; call(H6_20408, undefined, t37792, uint32_t(1)); }), z_20407, yh_18600, H0_18597, f3_18588, dz_18580); double g_20434 = (({ Value t37795 = ({ const Value t37793[] = {add(get(o_20406, NM(77), SITE(24175)), Value(1.0))}; call(H6_20408, undefined, t37793, uint32_t(1)); }); (num(t37795) - num(({ const Value t37794[] = {Value((num(get(o_20406, NM(77), SITE(24176))) - 1.0))}; call(H6_20408, undefined, t37794, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37796 = c2_18567->v; invoke(t37796, NM(31), SITE(24177), nullptr, uint32_t(0)); });
(void)({ const Value t37797 = c2_18567->v; ({ const Value t37798[] = {x_20432, Value(y_20433)}; invoke(t37797, NM(180), SITE(24178), t37798, uint32_t(2)); }); });
(void)({ const Value t37799 = c2_18567->v; ({ const Value t37800[] = {Value((-std::atan(g_20434)))}; invoke(t37799, NM(556), SITE(24179), t37800, uint32_t(1)); }); });
double sh3_20435 = ((({ double t37802 = (-num(get(o_20406, NM(114), SITE(24180)))); (t37802 * num(({ Value t37801 = get(q2_20431, NM(532), SITE(24181)); add(t37801, get(q2_20431, NM(534), SITE(24182))); }))); }) / 2.0) * m3_20410);
(void)({ Value t37806 = c2_18567->v; Value t37807 = get(o_20406, NM(135), SITE(24183)); f1787(t37806, t37807, Value(sh3_20435), Value(0.0), Value(m3_20410), made(SHAPE(402), {get(o_20406, NM(114), SITE(24184)), ({ Value t37804; t37804 = ({ const Value t37805 = get(o_20406, NM(1021), SITE(24185)); if (t37805.none()) goto L37803; get(t37805, NM(128), SITE(24186)); }); L37803: t37804; })})); });
(void)({ Value t37817 = c2_18567->v; Value t37818 = get(o_20406, NM(135), SITE(24187)); f1633(t37817, t37818, Value(sh3_20435), Value(0.0), Value(m3_20410), made(SHAPE(403), {get(o_20406, NM(114), SITE(24188)), f2177(get(o_20406, NM(77), SITE(24189)), x_20432, undefined, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709), pen7_20418, ({ const Value t37809 = o_20406; Value t37808 = get(t37809, NM(1021), SITE(24190)); if (!truthy(t37808)) { t37808 = ({ const Value t37810[] = {get(o_20406, NM(135), SITE(24192)), ({ const Value t37811 = get(o_20406, NM(49), SITE(24193)); truthy(t37811) ? t37811 : Value(0.0); })}; call(G.other_1270, undefined, t37810, uint32_t(2)); }); set(t37809, NM(1021), t37808, SITE(24191)); } t37808; }), Value(function(w2185, "tone", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)), Value(({ Value t37813 = get(o_20406, NM(544), SITE(24194)); (num(t37813) / num(({ const Value t37812 = get(element(get(q2_20431, NM(583), SITE(24195)), 0.0), NM(126), SITE(24196)); truthy(t37812) ? t37812 : Value(0.33); }))); })), (truthy(mo_18574->v) ? ({ const Value t37814 = mo_18574->v; ({ const Value t37815[] = {get(o_20406, NM(167), SITE(24197)), get(element(get(q2_20431, NM(583), SITE(24198)), 0.0), NM(126), SITE(24199))}; invoke(t37814, NM(1458), SITE(24200), t37815, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37816 = beam2_20409; truthy(t37816) ? t37816 : flash4_20422; }), Value(on13_20420), Value(!truthy(get(o_20406, NM(540), SITE(24201)))), Value(1.0)})); });
if (truthy(wink_20421)) {
for (Walk t37819(listed({get(q2_20431, NM(532), SITE(24202)), get(q2_20431, NM(534), SITE(24203))})); t37819.next();) { Value e_20437 = t37819.now();
{
double X_20438 = ({ double t37820 = (sh3_20435 + ((num(get(o_20406, NM(114), SITE(24204))) * num(e_20437)) * m3_20410)); (t37820 - (num((less(e_20437, Value(0.0), 1) ? get(o_20406, NM(114), SITE(24205)) : Value((-num(get(o_20406, NM(114), SITE(24206))))))) * 2.0)); });
(void)f478(c2_18567->v, Value(X_20438), Value(((-0.68) * m3_20410)), Jmax((0.22 * m3_20410), 6.0), TX(262));
(void)({ const Value t37821 = TX(263); set(c2_18567->v, NM(25), t37821, SITE(24207)); t37821; });
(void)({ const Value t37822 = c2_18567->v; ({ const Value t37823[] = {Value((X_20438 - 1.5)), Value((((-0.68) * m3_20410) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37822, NM(44), SITE(24208), t37823, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20422)) {
{
(void)({ Value t37826 = c2_18567->v; f478(t37826, Value(({ double t37825 = (sh3_20435 + (({ Value t37824 = get(o_20406, NM(114), SITE(24209)); (num(t37824) * num(get(q2_20431, NM(532), SITE(24210)))); }) * m3_20410)); (t37825 - num(get(o_20406, NM(114), SITE(24211)))); })), Value(((-0.7) * m3_20410)), Jmax((0.55 * m3_20410), 13.0), TX(264)); });
(void)({ const Value t37827 = TX(265); set(c2_18567->v, NM(25), t37827, SITE(24212)); t37827; });
(void)({ const Value t37828 = c2_18567->v; ({ const Value t37829[] = {Value(({ double t37831 = ((sh3_20435 + (({ Value t37830 = get(o_20406, NM(114), SITE(24213)); (num(t37830) * num(get(q2_20431, NM(532), SITE(24214)))); }) * m3_20410)) - 2.0); (t37831 - num(get(o_20406, NM(114), SITE(24215)))); })), Value(((-0.72) * m3_20410)), Value(4.0), Value(4.0)}; invoke(t37828, NM(44), SITE(24216), t37829, uint32_t(4)); }); });
}
}
(void)({ const Value t37832 = c2_18567->v; invoke(t37832, NM(38), SITE(24217), nullptr, uint32_t(0)); });
(void)f2183(q2_20431, c2_18567, o_20406, PX_18603, z_20407, PY_18604, H6_20408, m3_20410, L3_18624, time_18582, ink_20415, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, kin4_20411, tone3_18666, ground5_18659, airy2_18664, st4_18570, here3_18595);
return undefined;
}
}
Value T_2_20424 = (less(z_20407, Value(52.0), 1) ? null : ({ Value t37833 = get(o_20406, NM(77), SITE(24218)); f2177(t37833, f2216(get(o_20406, NM(77), SITE(24219)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580), undefined, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709); }));
(void)({ Value t37849 = c2_18567->v; Value t37850 = ({ Obj* t37834 = object(20); copyInto(t37834, o_20406); t37834->put(NM(321), ({ const Value t37837 = ({ const Value t37835 = f2182(f2181(TX(1852), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595); ({ const Value t37836[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37835, NM(16), SITE(24220), t37836, uint32_t(1)); }); }); ({ const Value t37838[] = {TX(1)}; invoke(t37837, NM(17), SITE(24221), t37838, uint32_t(1)); }); })); t37834->put(NM(562), f2186(own__20413, T_2_20424, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595, kin4_20411, tone3_18666, o_20406, ground5_18659)); t37834->put(NM(563), (truthy(get(o_20406, NM(934), SITE(24223))) ? f2186(f2181(get(o_20406, NM(934), SITE(24222)), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), T_2_20424, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595, kin4_20411, tone3_18666, o_20406, ground5_18659) : null)); t37834->put(NM(326), get(L3_18624->v, NM(203), SITE(24224))); t37834->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); t37834->put(NM(48), ink_20415); t37834->put(NM(558), metal_20416); t37834->put(NM(188), foot8_20417); t37834->put(NM(161), body3_20419); t37834->put(NM(561), ({ const Value t37839[] = {f2181(({ const Value t37840 = get(o_20406, NM(934), SITE(24225)); truthy(t37840) ? t37840 : get(o_20406, NM(267), SITE(24226)); }), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t37839, uint32_t(1)); })); t37834->put(NM(203), ({ const Value t37841[] = {({ const Value t37842[] = {({ const Value t37843 = L3_18624->v; ({ const Value t37844[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37843, NM(267), SITE(24227), t37844, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t37842, uint32_t(3)); })}; call(G.css2_1625, undefined, t37841, uint32_t(1)); })); t37834->put(NM(266), ({ const Value t37845[] = {({ const Value t37846[] = {G.BLACK7_1702, get(L3_18624->v, NM(274), SITE(24228)), Value(({ double t37848 = (0.12 + (0.1 * num(get(L3_18624->v, NM(263), SITE(24229))))); (t37848 + (truthy(({ const Value t37847 = beam2_20409; !truthy(t37847) ? t37847 : Value(equal(get(o_20406, NM(135), SITE(24230)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1626, undefined, t37846, uint32_t(3)); })}; call(G.css2_1625, undefined, t37845, uint32_t(1)); })); t37834->put(NM(4), Value((less(z_20407, Value(52.0), 1) ? 0.8 : 1.1))); t37834->put(NM(247), beam2_20409); t37834->put(NM(535), Value(on13_20420)); t37834->put(NM(574), flash4_20422); t37834->put(NM(572), wink_20421); t37834->put(NM(530), Value((std::fabs(num(get(o_20406, NM(167), SITE(24231)))) * 0.03))); t37834->put(NM(123), time_18582->v); Value{t37834}; }); Value t37851 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), z_20407, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); f479(t37849, t37850, t37851, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18604), 0), z_20407, Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)), m3_20410, H6_20408); });
(void)f2183(null, c2_18567, o_20406, PX_18603, z_20407, PY_18604, H6_20408, m3_20410, L3_18624, time_18582, ink_20415, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, kin4_20411, tone3_18666, ground5_18659, airy2_18664, st4_18570, here3_18595);
(void)({ Value t37853; t37853 = ({ const Value t37854 = get(world_18569, NM(78), SITE(24232)); const Value t37855 = get(t37854, NM(1442), SITE(24233)); if (t37855.none()) goto L37852; ({ const Value t37856[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), o_20406, z_20407, H6_20408}; call(t37855, t37854, t37856, uint32_t(4)); }); }); L37852: t37853; });
return undefined;
}
// function 58500
Value w2190(const Call& c) { (void)c;   Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20407 = c.fn->held_()[1]; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20445 = c[0]; 
return Value(f2217(h5_20445, z_20407, yh_18600, H0_18597, f3_18588, dz_18580));
}
// sees3 55031
Value f2240(Value q2_20754, Box* moves_20750) { 
return Value(function(w2241, "", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), q2_20754}, 2));
}
// seaRaw 55068
bool f2253(Value X_20785, Value world_18569, Box* RG_18581) { 
const Value t38609 = listOf(({ const Value t38607 = world_18569; ({ const Value t38608[] = {X_20785}; invoke(t38607, NM(400), SITE(24615), t38608, uint32_t(1)); }); })); Value a2_20786 = element(t38609, 0.0); Value b_20787 = element(t38609, 1.0); Value t_20788 = element(t38609, 2.0);
return !!truthy(({ const Value t38612 = ({ const Value t38610 = get(element(RG_18581->v, a2_20786), NM(459), SITE(24616)); !truthy(t38610) ? t38610 : Value(less(t_20788, Value(0.985), 0)); }); truthy(t38612) ? t38612 : ({ const Value t38611 = get(element(RG_18581->v, b_20787), NM(459), SITE(24617)); !truthy(t38611) ? t38611 : Value(less(t_20788, Value(0.015), 1)); }); }));
}
// function 59079
Value w2340(const Call& c) { (void)c;   const Value c2_21220 = c.fn->held_()[0]; const Value x_21224 = c.fn->held_()[1]; const double a2_21229 = num(c.fn->held_()[2]); const Value b_21230 = c.fn->held_()[3]; const Value w_21226 = c.fn->held_()[4]; const double base10_21245 = num(c.fn->held_()[5]); Box* lo_21240 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21244 = num(c.fn->held_()[7]); const Value h4_21227 = c.fn->held_()[8]; const Value air_21242 = c.fn->held_()[9];  Value q2_21281 = c[0]; Value i_21282 = c[1]; 
return ({ const Value t39323 = c2_21220; const Value t39324 = element(t39323, (truthy(i_21282) ? TX(102) : TX(103))); ({ const Value t39325[] = {f2336(element(q2_21281, 0.0), x_21224, a2_21229, b_21230, w_21226), Value(f2337(element(q2_21281, 1.0), base10_21245, lo_21240, span7_21244, h4_21227, air_21242))}; call(t39324, t39323, t39325, uint32_t(2)); }); });
}
// function 59124
Value w2351(const Call& c) { (void)c;     Value q2_21313 = c[0]; 
return Value(less(get(q2_21313, NM(126), SITE(25200)), Value(4.0), 3));
}
// function 60832
Value w2389(const Call& c) { (void)c;   const double w_21504 = num(c.fn->held_()[0]);  Value __21517 = c[0]; Value q2_21518 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_21518) * 0.43)))}), listed({Value((w_21504 - 0.6)), Value((1.2 + (num(q2_21518) * 0.43)))})});
}
// function 62565
Value w2423(const Call& c) { (void)c;   const Value x_21769 = c.fn->held_()[0]; const double w_21770 = num(c.fn->held_()[1]); Box* y_21774 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21773 = num(c.fn->held_()[3]);  const Value t40275 = listOf(c[0]); Value a2_21777 = element(t40275, 0.0); Value b_21778 = element(t40275, 1.0); 
return listed({add(x_21769, Value((num(a2_21777) * w_21770))), add(({ Value t40276 = y_21774->v; add(t40276, Value((num(a2_21777) * tilt2_21773))); }), b_21778)});
}
// carpet 69212
Value f2570(Value K_22780) { Globals& G = *now_; 
Value v_22781 = get(get(K_22780, NM(171), SITE(27088)), NM(203), SITE(27089));
if (less(v_22781, Value(0.05), 0)) {
return undefined;
}
const Value t42480 = K_22780; needObject(t42480); Value c2_22782 = get(t42480, NM(128), SITE(27090)); double z_22783 = 47.0; double m3_22784 = ({ Value t42481 = get(K_22780, NM(181), SITE(27091)); (num(t42481) / num(add(Value(z_22783), get(K_22780, NM(285), SITE(27092))))); }); Value xl_22785 = ({ const Value t42482 = K_22780; ({ const Value t42483[] = {get(K_22780, NM(77), SITE(27093)), Value(z_22783)}; invoke(t42482, NM(296), SITE(27094), t42483, uint32_t(2)); }); }); double G16_22786 = 19.0; double a2_22787 = (std::floor((({ Value t42484 = get(K_22780, NM(77), SITE(27095)); (num(t42484) - ((num(xl_22785) - num(get(get(K_22780, NM(82), SITE(27096)), NM(7), SITE(27097)))) / m3_22784)); }) / G16_22786)) - 1.0); double b_22788 = (std::ceil((num(({ Value t42485 = get(K_22780, NM(77), SITE(27098)); add(t42485, Value(((num(get(K_22780, NM(300), SITE(27099))) - num(xl_22785)) / m3_22784))); })) / G16_22786)) + 1.0); double wet7_22789 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42486 = get(get(K_22780, NM(120), SITE(27100)), NM(488), SITE(27101)); truthy(t42486) ? t42486 : Value(0.0); })))));
(void)({ const Value t42487 = c2_22782; invoke(t42487, NM(31), SITE(27102), nullptr, uint32_t(0)); });
(void)({ const Value t42488 = TX(296); set(c2_22782, NM(220), t42488, SITE(27103)); t42488; });
{ double i_22790 = a2_22787;
for (; (i_22790 <= b_22788); (i_22790 = (i_22790 + 1.0))) {
{
double X_22791 = (({ double t42491 = i_22790; (t42491 + (0.5 * num(({ const Value t42490[] = {get(get(K_22780, NM(119), SITE(27104)), NM(106), SITE(27105)), Value(1935.0), Value(i_22790)}; call(G.hash_224, undefined, t42490, uint32_t(3)); })))); }) * G16_22786); Value on13_22792 = ({ const Value t42492 = get(K_22780, NM(119), SITE(27106)); ({ const Value t42493[] = {Value(X_22791), call(G.LIGHTS_2100, undefined, nullptr, uint32_t(0))}; invoke(t42492, NM(302), SITE(27107), t42493, uint32_t(2)); }); });
if (less(on13_22792, Value(0.1), 0)) {
continue;
}
Value x_22793 = ({ const Value t42494 = K_22780; ({ const Value t42495[] = {Value(X_22791), Value(z_22783)}; invoke(t42494, NM(296), SITE(27108), t42495, uint32_t(2)); }); }); Value y_22794 = add(({ const Value t42496 = K_22780; ({ const Value t42497[] = {({ const Value t42498 = get(K_22780, NM(119), SITE(27109)); ({ const Value t42499[] = {Value(X_22791)}; invoke(t42498, NM(40), SITE(27110), t42499, uint32_t(1)); }); }), Value(z_22783)}; invoke(t42496, NM(297), SITE(27111), t42497, uint32_t(2)); }); }), Value(2.0)); double R3_22795 = ((9.0 + (7.0 * num(({ const Value t42500[] = {get(get(K_22780, NM(119), SITE(27112)), NM(106), SITE(27113)), Value(1936.0), Value(i_22790)}; call(G.hash_224, undefined, t42500, uint32_t(3)); })))) * m3_22784); Value q2_22796 = (truthy(double(i32(i_22790) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42501[] = {K_22780, Value(double(i32(i_22790) & i32(31.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42501, uint32_t(3)); })); Value g_22797 = ({ const Value t42502 = c2_22782; ({ const Value t42503[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22795)}; invoke(t42502, NM(42), SITE(27114), t42503, uint32_t(6)); }); });
(void)({ const Value t42504 = g_22797; ({ const Value t42505[] = {Value(0.0), ({ const Value t42506 = K_22780; ({ const Value t42507[] = {q2_22796, Value((((0.3 * num(v_22781)) * num(on13_22792)) * wet7_22789))}; invoke(t42506, NM(233), SITE(27115), t42507, uint32_t(2)); }); })}; invoke(t42504, NM(43), SITE(27116), t42505, uint32_t(2)); }); });
(void)({ const Value t42508 = g_22797; ({ const Value t42509[] = {Value(1.0), ({ const Value t42510 = K_22780; ({ const Value t42511[] = {q2_22796, Value(0.0)}; invoke(t42510, NM(233), SITE(27117), t42511, uint32_t(2)); }); })}; invoke(t42508, NM(43), SITE(27118), t42509, uint32_t(2)); }); });
(void)({ const Value t42512 = c2_22782; invoke(t42512, NM(31), SITE(27119), nullptr, uint32_t(0)); });
(void)({ const Value t42513 = c2_22782; ({ const Value t42514[] = {x_22793, y_22794}; invoke(t42513, NM(180), SITE(27120), t42514, uint32_t(2)); }); });
(void)({ const Value t42515 = c2_22782; ({ const Value t42516[] = {Value(1.0), Value(0.17)}; invoke(t42515, NM(155), SITE(27121), t42516, uint32_t(2)); }); });
(void)({ const Value t42517 = g_22797; set(c2_22782, NM(25), t42517, SITE(27122)); t42517; });
(void)({ const Value t42518 = c2_22782; ({ const Value t42519[] = {Value((-R3_22795)), Value((-R3_22795)), Value((2.0 * R3_22795)), Value((2.0 * R3_22795))}; invoke(t42518, NM(44), SITE(27123), t42519, uint32_t(4)); }); });
(void)({ const Value t42520 = c2_22782; invoke(t42520, NM(38), SITE(27124), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42521 = c2_22782; invoke(t42521, NM(38), SITE(27125), nullptr, uint32_t(0)); });
return undefined;
}
// r 69283
Value w2586(const Call& c) { (void)c;      
return Value(0.0);
}
// jag 71794
double f2648(double q2_23306, Value K_23249, Value n3_23250, Value i0_23252) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43702[] = {get(get(K_23249, NM(119), SITE(27843)), NM(106), SITE(27844)), add(Value(1810.0), n3_23250), add(i0_23252, Value(q2_23306))}; call(G.hash_224, undefined, t43702, uint32_t(3)); }))));
}
// function 72247
Value w2681(const Call& c) { (void)c;   const Value n3_23612 = c.fn->held_()[0];  Value q2_23622 = c[0]; 
return ({ const double t44170 = Jmod(num(n3_23612), num(q2_23622)); truthy(t44170) ? Value(t44170) : Value(equal(q2_23622, Value(1.0))); });
}
// function 73118
Value w2705(const Call& c) { (void)c;     Value q2_23761 = c[0]; 
return Value((truthy(get(q2_23761, NM(1551), SITE(28384))) ? 1.0 : 0.0));
}
// house4 89239
Value f3076(Value B12_27068, double w_27069, double h4_27070, double sd_27071, bool rock3_27072, Value n3_27073) { Globals& G = *now_; if (missing(n3_27073)) n3_27073 = Value(0.0); 
Value st4_27075 = ({ Value t51720 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51720, double(i32((num(f3077(1.0, sd_27071)) * 6.0)) | i32(0.0))); }); Value what_27076 = ({ const Value t51721[] = {G.SHOPS2_2758, n3_27073}; call(G.nameAt_2713, undefined, t51721, uint32_t(2)); }); double a2_27077 = ((-w_27069) / 2.0); double g_27078 = 4.1; Value tint4_27079 = ({ Value t51722 = listed({G.WARM18_2680, G.WARM18_2680, G.COOL2_2681, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51722, double(i32((num(f3077(3.0, sd_27071)) * 4.0)) | i32(0.0))); }); Value sign4_27080 = ({ Value t51723 = listed({G.TEAL_2683, G.ROSE_2682, G.AMBER_2684, G.WARM18_2680, G.VIOLET_2685, G.COOL2_2681}); element(t51723, double(i32((num(f3077(4.0, sd_27071)) * 6.0)) | i32(0.0))); }); double floors2_27081 = Jround(((h4_27070 - g_27078) / 3.3));
if (less(f3077(5.0, sd_27071), Value(0.3), 0)) {
(void)({ const Value t51724 = B12_27068; ({ const Value t51725[] = {listed({listed({Value(a2_27077), Value(0.0)}), listed({Value(a2_27077), Value((h4_27070 - 3.0))}), listed({Value(a2_27077), Value(h4_27070), Value((a2_27077 + 3.0)), Value(h4_27070)}), listed({Value(((-a2_27077) - 3.0)), Value(h4_27070)}), listed({Value((-a2_27077)), Value(h4_27070), Value((-a2_27077)), Value((h4_27070 - 3.0))}), listed({Value((-a2_27077)), Value(0.0)})}), st4_27075}; invoke(t51724, NM(245), SITE(32587), t51725, uint32_t(2)); }); });
} else {
(void)({ const Value t51726 = B12_27068; ({ const Value t51727[] = {Value(a2_27077), Value(0.0), Value(w_27069), Value(h4_27070), st4_27075}; invoke(t51726, NM(82), SITE(32588), t51727, uint32_t(5)); }); });
}
(void)({ const Value t51728 = B12_27068; ({ const Value t51729[] = {Value((a2_27077 + 0.5)), Value(0.35), Value((w_27069 - 1.0)), Value((g_27078 - 1.0)), ({ const Value t51730 = B12_27068; ({ const Value t51731[] = {tint4_27079, Value(1.0), Value(0.42)}; invoke(t51730, NM(101), SITE(32589), t51731, uint32_t(3)); }); }), Value(0.6)}; invoke(t51728, NM(82), SITE(32590), t51729, uint32_t(6)); }); });
{ double e_27083 = 0.0;
for (; (e_27083 < 3.0); (e_27083 = (e_27083 + 1.0))) {
{
double y_27084 = (0.75 + (e_27083 * 0.72)); double X02_27085 = (a2_27077 + 1.0); double n4_27086 = std::floor(((w_27069 * 0.42) / 0.42));
(void)({ const Value t51733 = B12_27068; ({ const Value t51734[] = {Value(X02_27085), Value((y_27084 - 0.1)), Value((n4_27086 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51733, NM(82), SITE(32591), t51734, uint32_t(6)); }); });
{ double i_27087 = 0.0;
for (; (i_27087 < n4_27086); (i_27087 = (i_27087 + 1.0))) {
{
if (less(({ const Value t51736[] = {Value(sd_27071), Value(81.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51736, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27088 = ({ Value t51738 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51738, double(i32((num(({ const Value t51737[] = {Value(sd_27071), Value(82.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51737, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51739 = B12_27068; ({ const Value t51740[] = {Value(((X02_27085 + (i_27087 * 0.42)) + 0.04)), Value(y_27084), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51741[] = {Value(sd_27071), Value(83.0), Value(i_27087), Value(e_27083)}; call(G.hash_224, undefined, t51741, uint32_t(4)); }))))), (truthy(get(B12_27068, NM(115), SITE(32592))) ? ({ const Value t51742[] = {listed({Value(((num(element(q2_27088, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27088, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27088, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2760, undefined, t51742, uint32_t(1)); }) : q2_27088), Value(0.0)}; invoke(t51739, NM(82), SITE(32593), t51740, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51743 = B12_27068; ({ const Value t51744[] = {Value((w_27069 * 0.08)), Value(0.35), Value((w_27069 * 0.22)), Value(1.05), (truthy(get(B12_27068, NM(115), SITE(32594))) ? ({ const Value t51745[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2760, undefined, t51745, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51743, NM(82), SITE(32595), t51744, uint32_t(6)); }); });
{ double i_27089 = 0.0;
for (; (i_27089 < 4.0); (i_27089 = (i_27089 + 1.0))) {
{
double x_27090 = ((a2_27077 + 1.5) + ((i_27089 * (w_27069 - 3.0)) / 3.0));
(void)({ const Value t51747 = B12_27068; ({ const Value t51748[] = {listed({listed({Value(x_27090), Value((g_27078 - 0.7))}), listed({Value(x_27090), Value((g_27078 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51747, NM(48), SITE(32596), t51748, uint32_t(3)); }); });
(void)({ const Value t51749 = B12_27068; ({ const Value t51750[] = {Value(x_27090), Value((g_27078 - 1.4)), Value(0.22), ({ const Value t51751 = B12_27068; ({ const Value t51752[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51751, NM(101), SITE(32597), t51752, uint32_t(3)); }); })}; invoke(t51749, NM(231), SITE(32598), t51750, uint32_t(4)); }); });
if (truthy(get(B12_27068, NM(115), SITE(32599)))) {
(void)({ const Value t51753 = B12_27068; ({ const Value t51754[] = {Value(x_27090), Value((g_27078 - 1.4)), Value(2.2), tint4_27079, Value(0.5)}; invoke(t51753, NM(314), SITE(32600), t51754, uint32_t(5)); }); });
}
}
} }
{ double x_27091 = (a2_27077 + 0.5);
for (; (x_27091 <= ((-a2_27077) - 0.4)); (void)(x_27091 = (x_27091 + ((w_27069 - 1.0) / 4.0)))) {
(void)({ const Value t51756 = B12_27068; ({ const Value t51757[] = {listed({listed({Value(x_27091), Value(0.35)}), listed({Value(x_27091), Value((g_27078 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51756, NM(48), SITE(32601), t51757, uint32_t(3)); }); });
} }
(void)({ const Value t51758 = B12_27068; ({ const Value t51759[] = {Value(((-a2_27077) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51760 = B12_27068; ({ const Value t51761[] = {tint4_27079, Value(1.0), Value(0.5)}; invoke(t51760, NM(101), SITE(32602), t51761, uint32_t(3)); }); }), Value(0.7)}; invoke(t51758, NM(82), SITE(32603), t51759, uint32_t(6)); }); });
(void)({ const Value t51762 = B12_27068; ({ const Value t51763[] = {Value(a2_27077), Value((g_27078 - 0.7)), Value(w_27069), Value(0.75), (less(f3077(6.0, sd_27071), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51764 = sign4_27080; ({ const Value t51765[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t51764, NM(16), SITE(32604), t51765, uint32_t(1)); }); })), Value(0.4)}; invoke(t51762, NM(82), SITE(32605), t51763, uint32_t(6)); }); });
(void)({ const Value t51766 = B12_27068; ({ const Value t51767[] = {what_27076, Value((a2_27077 + (w_27069 * 0.36))), Value((g_27078 - 0.55)), Value(0.66), (truthy(get(B12_27068, NM(115), SITE(32607))) ? ({ const Value t51768 = sign4_27080; ({ const Value t51769[] = {Value(function(w3079, "", 1, {}, 2))}; invoke(t51768, NM(16), SITE(32606), t51769, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51766, NM(37), SITE(32608), t51767, uint32_t(5)); }); });
if (less(f3077(7.0, sd_27071), Value(0.5), 0)) {
(void)({ const Value t51770 = B12_27068; ({ const Value t51771[] = {listed({listed({Value((a2_27077 + 0.3)), Value((g_27078 - 0.7))}), listed({Value(((a2_27077 - 0.2) + 0.3)), Value((g_27078 - 1.4))}), listed({Value((a2_27077 + (w_27069 * 0.62))), Value((g_27078 - 1.4))}), listed({Value((a2_27077 + (w_27069 * 0.6))), Value((g_27078 - 0.7))})}), ({ Value t51772 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51772, double(i32((num(f3077(8.0, sd_27071)) * 3.0)) | i32(0.0))); })}; invoke(t51770, NM(245), SITE(32609), t51771, uint32_t(2)); }); });
}
{ double f3_27094 = 0.0;
for (; (f3_27094 < floors2_27081); (f3_27094 = (f3_27094 + 1.0))) {
{
double y_27095 = ((g_27078 + 0.5) + (f3_27094 * 3.3)); Value k_27096 = f3077((20.0 + f3_27094), sd_27071);
(void)({ const Value t51774 = B12_27068; ({ const Value t51775[] = {Value((a2_27077 + 0.5)), Value(((-a2_27077) - 0.5)), Value(y_27095), Value((y_27095 + 2.7)), Value((2.2 + (1.2 * num(f3077(9.0, sd_27071))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27071 + (f3_27094 * 5.0))), Value((rock3_27072 ? 0.72 : 0.56))}; invoke(t51774, NM(1605), SITE(32610), t51775, uint32_t(10)); }); });
if (less(k_27096, Value(0.62), 0)) {
{
double X_27097 = (a2_27077 + (w_27069 * (0.06 + (0.3 * num(f3077((30.0 + f3_27094), sd_27071)))))); double W8_27098 = (w_27069 * (0.3 + (0.4 * num(f3077((40.0 + f3_27094), sd_27071)))));
(void)({ const Value t51776 = B12_27068; ({ const Value t51777[] = {Value(X_27097), Value((y_27095 - 0.35)), Value(W8_27098), Value(0.22), element(G.STONE3_2687, 2.0), Value(0.5)}; invoke(t51776, NM(82), SITE(32611), t51777, uint32_t(6)); }); });
(void)({ const Value t51778 = B12_27068; ({ const Value t51779[] = {listed({listed({Value(X_27097), Value((y_27095 + 0.65))}), listed({Value((X_27097 + W8_27098)), Value((y_27095 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51778, NM(48), SITE(32612), t51779, uint32_t(3)); }); });
{ double e_27099 = 0.0;
for (; (e_27099 <= W8_27098); (void)(e_27099 = (e_27099 + 0.5))) {
(void)({ const Value t51781 = B12_27068; ({ const Value t51782[] = {listed({listed({Value((X_27097 + e_27099)), Value((y_27095 - 0.2))}), listed({Value((X_27097 + e_27099)), Value((y_27095 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51781, NM(48), SITE(32613), t51782, uint32_t(4)); }); });
} }
if (less(k_27096, Value(0.34), 0)) {
(void)({ const Value t51783 = B12_27068; ({ const Value t51784[] = {Value((X_27097 + 0.1)), Value((y_27095 - 0.15)), Value((W8_27098 * 0.6)), Value(0.8), Value((sd_27071 + f3_27094))}; invoke(t51783, NM(71), SITE(32614), t51784, uint32_t(5)); }); });
} else {
if (less(k_27096, Value(0.5), 0)) {
{
(void)({ const Value t51785 = B12_27068; ({ const Value t51786[] = {listed({listed({Value((X_27097 + 0.3)), Value((y_27095 + 1.5))}), listed({Value(((X_27097 + W8_27098) - 0.3)), Value((y_27095 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51785, NM(48), SITE(32615), t51786, uint32_t(3)); }); });
{ double e_27100 = 0.0;
for (; (e_27100 < ((W8_27098 / 0.7) - 1.0)); (e_27100 = (e_27100 + 1.0))) {
{
Value q2_27101 = ({ Value t51789 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51789, double(i32((num(({ const Value t51788[] = {Value(sd_27071), Value(84.0), Value(e_27100), Value(f3_27094)}; call(G.hash_224, undefined, t51788, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51790 = B12_27068; ({ const Value t51791[] = {Value(((X_27097 + 0.5) + (e_27100 * 0.7))), Value((y_27095 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27100) & i32(1.0))))), q2_27101, Value(0.0)}; invoke(t51790, NM(82), SITE(32616), t51791, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3077(10.0, sd_27071), Value(0.6), 0)) {
(void)({ const Value t51792 = B12_27068; ({ const Value t51793[] = {Value(a2_27077), Value(h4_27070), Value(w_27069), Value(1.5), Value(sd_27071)}; invoke(t51792, NM(71), SITE(32617), t51793, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51794 = B12_27068; ({ const Value t51795[] = {Value((a2_27077 + 1.0)), Value(h4_27070), Value(2.0), Value(1.4), element(G.METAL2_2688, 0.0)}; invoke(t51794, NM(82), SITE(32618), t51795, uint32_t(5)); }); });
(void)({ const Value t51796 = B12_27068; ({ const Value t51797[] = {listed({listed({Value(((-a2_27077) - 2.0)), Value(h4_27070)}), listed({Value(((-a2_27077) - 2.0)), Value((h4_27070 + 4.0))})}), null}; invoke(t51796, NM(48), SITE(32619), t51797, uint32_t(2)); }); });
}
}
if (less(f3077(11.0, sd_27071), Value(0.4), 0)) {
{
(void)({ const Value t51798 = B12_27068; ({ const Value t51799[] = {Value(((-a2_27077) - 1.1)), Value((g_27078 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27070 - g_27078) - 2.0))), (truthy(get(B12_27068, NM(115), SITE(32621))) ? ({ const Value t51800[] = {({ const Value t51801 = sign4_27080; ({ const Value t51802[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51801, NM(16), SITE(32620), t51802, uint32_t(1)); }); })}; call(G.css32_2760, undefined, t51800, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51798, NM(82), SITE(32622), t51799, uint32_t(6)); }); });
{ double e_27103 = 0.0;
for (; (e_27103 < 3.0); (e_27103 = (e_27103 + 1.0))) {
(void)({ const Value t51804 = B12_27068; ({ const Value t51805[] = {Value(((-a2_27077) - 0.7)), Value(((g_27078 + 1.7) + (e_27103 * 1.4))), Value(0.26), ({ const Value t51806 = B12_27068; ({ const Value t51807[] = {sign4_27080, Value(1.0), Value(0.7)}; invoke(t51806, NM(101), SITE(32623), t51807, uint32_t(3)); }); })}; invoke(t51804, NM(231), SITE(32624), t51805, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27068, NM(115), SITE(32625)))) {
(void)({ const Value t51808 = B12_27068; ({ const Value t51809[] = {Value(0.0), Value(0.4), Value((w_27069 * 0.6)), tint4_27079, Value(0.22)}; invoke(t51808, NM(314), SITE(32626), t51809, uint32_t(5)); }); });
}
return undefined;
}
// function 89622
Value w3130(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27289 = c.fn->held_()[0]; const Value K_27283 = c.fn->held_()[1]; const Value Q2_27284 = c.fn->held_()[2]; const Value U2_27285 = c.fn->held_()[3]; const double X_27290 = num(c.fn->held_()[4]); const Value i_27288 = c.fn->held_()[5];   
return ({ const Value t52312 = (less(({ const Value t52311[] = {Value(0.0)}; call(r_27289, undefined, t52311, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6388 : G.heap4_6389); ({ const Value t52313[] = {K_27283, Q2_27284, U2_27285, Value(X_27290), i_27288}; call(t52312, undefined, t52313, uint32_t(5)); }); });
}
// y 90014
Value f3168(Value X_27568, double h4_27569, Value K_27551, Value Q2_27552, double z_27553) { 
return ({ const Value t53089 = K_27551; ({ const Value t53090[] = {add(({ const Value t53091 = Q2_27552; ({ const Value t53092[] = {X_27568}; invoke(t53091, NM(364), SITE(33330), t53092, uint32_t(1)); }); }), Value(h4_27569)), Value(z_27553)}; invoke(t53089, NM(297), SITE(33331), t53090, uint32_t(2)); }); });
}
// cave 90201
Value f3183(Value K_27687, Value t_27688) { Globals& G = *now_; 
const Value t53391 = K_27687; needObject(t53391); Value c2_27689 = get(t53391, NM(128), SITE(33507)); Value PX_27690 = get(t53391, NM(296), SITE(33508)); Value PY_27691 = get(t53391, NM(297), SITE(33509)); Value world_27692 = get(t53391, NM(119), SITE(33510)); Value box10_27693 = get(t53391, NM(82), SITE(33511)); Value right_27694 = get(t53391, NM(300), SITE(33512)); Value bot_27695 = get(t53391, NM(294), SITE(33513)); Value X02_27696 = get(t53391, NM(117), SITE(33514)); Value X12_27697 = get(t53391, NM(118), SITE(33515)); double TZ2_27698 = 29.0;
(void)f3189(K_27687, t_27688);
for (Walk t53392(get(t_27688, NM(76), SITE(33516))); t53392.next();) { Value h4_27699 = t53392.now();
{
if ((({ Value t53393 = get(h4_27699, NM(96), SITE(33517)); less(t53393, Value((num(X02_27696) - 40.0)), 0); }) || ({ Value t53394 = get(h4_27699, NM(95), SITE(33518)); less(t53394, add(X12_27697, Value(40.0)), 1); }))) {
{
if (((({ Value t53395 = get(h4_27699, NM(95), SITE(33519)); (num(t53395) - num(get(K_27687, NM(77), SITE(33520)))); }) > 0.0) && (({ Value t53396 = get(h4_27699, NM(95), SITE(33521)); (num(t53396) - num(get(K_27687, NM(77), SITE(33522)))); }) < 900.0))) {
(void)(void)(({ const Value t53397[] = {world_27692, h4_27699}; call(G.hallPlace_2744, undefined, t53397, uint32_t(2)); })), f3188();
}
continue;
}
}
Value Q2_27700 = ({ const Value t53398[] = {world_27692, h4_27699}; call(G.hallPlace_2744, undefined, t53398, uint32_t(2)); });
Value l_27702 = Value(array());
(void)f3185(get(h4_27699, NM(95), SITE(33523)), 1.0, 0.0, l_27702, h4_27699, world_27692);
Value n3_27704 = lengthOf(l_27702, SITE(33524));
(void)f3185(get(h4_27699, NM(96), SITE(33525)), (-1.0), 1.0, l_27702, h4_27699, world_27692);
Value p_27705 = ({ const Value t53405 = ({ Arr* t53399 = array(2); spread(t53399, ({ const Value t53400 = l_27702; ({ const Value t53401[] = {Value(0.0), n3_27704}; invoke(t53400, NM(211), SITE(33526), t53401, uint32_t(2)); }); })); spread(t53399, ({ const Value t53404 = ({ const Value t53402 = l_27702; ({ const Value t53403[] = {n3_27704}; invoke(t53402, NM(211), SITE(33527), t53403, uint32_t(1)); }); }); invoke(t53404, NM(201), SITE(33528), nullptr, uint32_t(0)); })); Value{t53399}; }); ({ const Value t53406[] = {Value(function(w3186, "", 1, {PX_27690, Value(TZ2_27698), PY_27691}, 2))}; invoke(t53405, NM(16), SITE(33529), t53406, uint32_t(1)); }); });
(void)({ const Value t53407 = c2_27689; invoke(t53407, NM(31), SITE(33530), nullptr, uint32_t(0)); });
(void)({ const Value t53408 = c2_27689; invoke(t53408, NM(159), SITE(33531), nullptr, uint32_t(0)); });
(void)({ const Value t53409 = p_27705; ({ const Value t53410[] = {Value(function(w3187, "", 2, {c2_27689}, 2))}; invoke(t53409, NM(21), SITE(33532), t53410, uint32_t(1)); }); });
(void)({ const Value t53411 = c2_27689; invoke(t53411, NM(164), SITE(33533), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_27689; invoke(t53412, NM(290), SITE(33534), nullptr, uint32_t(0)); });
(void)f3149(K_27687, Q2_27700);
(void)({ const Value t53413 = c2_27689; invoke(t53413, NM(38), SITE(33535), nullptr, uint32_t(0)); });
for (Walk t53414(listed({listed({Value(1.0), n3_27704}), listed({n3_27704, Value((num(lengthOf(p_27705, SITE(33536))) - 1.0))})})); t53414.next();) { const Value t53415 = listOf(t53414.now()); Value a2_27716 = element(t53415, 0.0); Value b_27717 = element(t53415, 1.0);
{
(void)({ const Value t53416 = c2_27689; invoke(t53416, NM(159), SITE(33537), nullptr, uint32_t(0)); });
{ Value i_27718 = a2_27716;
for (; less(i_27718, b_27717, 0); (i_27718 = Value((num(i_27718) + 1.0)))) {
(void)({ const Value t53418 = c2_27689; ({ const Value t53419[] = {element(element(p_27705, i_27718), 0.0), element(element(p_27705, i_27718), 1.0)}; invoke(t53418, NM(165), SITE(33538), t53419, uint32_t(2)); }); });
} }
(void)({ const Value t53426 = ({ const Value t53420 = K_27687; ({ const Value t53421[] = {({ const Value t53422 = K_27687; ({ const Value t53423[] = {({ const Value t53424 = get(K_27687, NM(171), SITE(33539)); ({ const Value t53425[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53424, NM(267), SITE(33540), t53425, uint32_t(1)); }); }), get(get(K_27687, NM(171), SITE(33541)), NM(78), SITE(33542)), Value(0.1)}; invoke(t53422, NM(234), SITE(33543), t53423, uint32_t(3)); }); }), Value(0.9)}; invoke(t53420, NM(233), SITE(33544), t53421, uint32_t(2)); }); }); set(c2_27689, NM(158), t53426, SITE(33545)); t53426; });
(void)({ const double t53427 = 2.4; set(c2_27689, NM(162), Value(t53427), SITE(33546)); t53427; });
(void)({ const Value t53428 = c2_27689; invoke(t53428, NM(163), SITE(33547), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27693; undefined; });
(void)({ right_27694; undefined; });
(void)({ bot_27695; undefined; });
return undefined;
}
Value w3183(const Call& c) { (void)c;  return Value(f3183(c[0], c[1])); }
// function 90588
Value w3237(const Call& c) { Globals& G = *now_; (void)c;     Value x_27983 = c[0]; Value e_27984 = c[1]; 
return ({ const Value t54009[] = {Value(std::tan(({ Value t54011 = ({ const Value t54010[] = {e_27984, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54010, uint32_t(3)); }); (num(t54011) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54009, uint32_t(1)); });
}
// function 90844
Value w3255(const Call& c) { (void)c;   const double r_28147 = num(c.fn->held_()[0]); const Value li_28149 = c.fn->held_()[1];  Value g_28150 = c[0]; 
return f3248(g_28150, r_28147, li_28149);
}
// canopy 92572
Value f3315(Value K_28659, Value B12_28660, Value look7_28661, Value P14_28662, Value x_28663, Value front6_28664) { Globals& G = *now_; 
Value n3_28665 = get(get(K_28659, NM(171), SITE(34818)), NM(203), SITE(34819)); const Value t55469 = K_28659; needObject(t55469); Value c2_28666 = get(t55469, NM(128), SITE(34820)); double N8_28667 = 9.0; Value arch4_28668 = ({ const Value t55470 = global(NM(154), SITE(34821)); ({ const Value t55471[] = {made(SHAPE(11), {Value(N8_28667)}), Value(function(w3316, "", 2, {Value(N8_28667), x_28663}, 2))}; invoke(t55470, NM(100), SITE(34822), t55471, uint32_t(2)); }); });
if (!truthy(front6_28664)) {
{
for (Walk t55472(listed({Value((-0.92)), Value(0.92)})); t55472.next();) { Value q2_28674 = t55472.now();
(void)f3317(q2_28674, B12_28660, x_28663, P14_28662);
}
return undefined;
}
}
for (Walk t55473(listed({Value((-1.0)), Value(1.0)})); t55473.next();) { Value q2_28675 = t55473.now();
(void)f3317(q2_28675, B12_28660, x_28663, P14_28662);
}
(void)({ const Value t55474[] = {B12_28660, P14_28662, arch4_28668, Value(0.36), Value(double(i32((num(x_28663) * 7.0)) | i32(0.0)))}; call(G.sacks_2878, undefined, t55474, uint32_t(5)); });
(void)({ const Value t55475 = B12_28660; ({ const Value t55476[] = {listed({arch4_28668}), Value(Jmax(1.4, (0.06 * num(get(B12_28660, NM(235), SITE(34823)))))), Value(1.0), ({ const Value t55477[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28662, undefined, t55477, uint32_t(1)); })}; invoke(t55475, NM(246), SITE(34824), t55476, uint32_t(4)); }); });
if (less(n3_28665, Value(0.01), 1)) {
{
(void)({ const Value t55478 = c2_28666; invoke(t55478, NM(159), SITE(34825), nullptr, uint32_t(0)); });
(void)({ const Value t55479 = c2_28666; ({ const Value t55480[] = {({ const Value t55481 = B12_28660; ({ const Value t55482[] = {Value((num(x_28663) - 1.1))}; invoke(t55481, NM(83), SITE(34826), t55482, uint32_t(1)); }); }), ({ const Value t55483 = B12_28660; ({ const Value t55484[] = {Value(2.4), x_28663}; invoke(t55483, NM(241), SITE(34827), t55484, uint32_t(2)); }); })}; invoke(t55479, NM(166), SITE(34828), t55480, uint32_t(2)); }); });
(void)({ const Value t55485 = c2_28666; ({ const Value t55486[] = {({ const Value t55487 = B12_28660; ({ const Value t55488[] = {add(x_28663, Value(1.1))}; invoke(t55487, NM(83), SITE(34829), t55488, uint32_t(1)); }); }), ({ const Value t55489 = B12_28660; ({ const Value t55490[] = {Value(2.4), x_28663}; invoke(t55489, NM(241), SITE(34830), t55490, uint32_t(2)); }); })}; invoke(t55485, NM(165), SITE(34831), t55486, uint32_t(2)); }); });
(void)({ const Value t55493 = ({ const Value t55491 = K_28659; ({ const Value t55492[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28665)))}; invoke(t55491, NM(233), SITE(34832), t55492, uint32_t(2)); }); }); set(c2_28666, NM(158), t55493, SITE(34833)); t55493; });
(void)({ const double t55494 = Jmax(1.4, (0.05 * num(get(B12_28660, NM(235), SITE(34834))))); set(c2_28666, NM(162), Value(t55494), SITE(34835)); t55494; });
(void)({ const Value t55495 = c2_28666; invoke(t55495, NM(163), SITE(34836), nullptr, uint32_t(0)); });
(void)({ const Value t55496[] = {K_28659, ({ const Value t55497 = B12_28660; ({ const Value t55498[] = {x_28663}; invoke(t55497, NM(83), SITE(34837), t55498, uint32_t(1)); }); }), ({ const Value t55499 = B12_28660; ({ const Value t55500[] = {Value(2.2), x_28663}; invoke(t55499, NM(241), SITE(34838), t55500, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28660, NM(235), SITE(34839))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28665)))}; call(G.glowAt_2877, undefined, t55496, uint32_t(6)); });
}
}
return undefined;
}
Value w3315(const Call& c) { (void)c;  return Value(f3315(c[0], c[1], c[2], c[3], c[4], c[5])); }
// paint4 94402
Value f3379(Value c2_29097, double al_29116, Value x_29108, double u_29109, Value base10_29112, Value css12_29099, Value rock3_29118, Value mixc16_29100, Value L3_29098, Value d_29111, Value snow2_29119, Value far7_29104, double sun_29114) { Globals& G = *now_; 
(void)({ const Value t56440 = c2_29097; invoke(t56440, NM(31), SITE(35476), nullptr, uint32_t(0)); });
(void)({ const Value t56441 = c2_29097; const Value t56443 = get(t56441, NM(45), SITE(35477)); const double t56444 = (num(t56443) * al_29116); set(t56441, NM(45), Value(t56444), SITE(35478)); t56444; });
double R3_29132 = 24.0; double n3_29133 = 90.0;
(void)({ const Value t56445 = c2_29097; invoke(t56445, NM(159), SITE(35479), nullptr, uint32_t(0)); });
{ double i_29139 = 0.0;
for (; (i_29139 <= n3_29133); (i_29139 = (i_29139 + 1.0))) {
(void)({ const Value t56447 = c2_29097; const Value t56448 = element(t56447, (truthy(i_29139) ? TX(102) : TX(103))); ({ const Value t56449[] = {add(x_29108, Value((f3380(i_29139, n3_29133, R3_29132) * u_29109))), Value(f3377((f3378(Value(f3380(i_29139, n3_29133, R3_29132)), far7_29104) - 380.0), base10_29112, u_29109))}; call(t56448, t56447, t56449, uint32_t(2)); }); });
} }
(void)({ const Value t56450 = c2_29097; ({ const Value t56451[] = {add(x_29108, Value((R3_29132 * u_29109))), add(base10_29112, Value(40.0))}; invoke(t56450, NM(165), SITE(35480), t56451, uint32_t(2)); }); });
(void)({ const Value t56452 = c2_29097; ({ const Value t56453[] = {Value((num(x_29108) - (R3_29132 * u_29109))), add(base10_29112, Value(40.0))}; invoke(t56452, NM(165), SITE(35481), t56453, uint32_t(2)); }); });
(void)({ const Value t56454 = c2_29097; invoke(t56454, NM(164), SITE(35482), nullptr, uint32_t(0)); });
Value g_29135 = ({ const Value t56455 = c2_29097; ({ const Value t56456[] = {Value(0.0), Value(f3377(3400.0, base10_29112, u_29109)), Value(0.0), add(base10_29112, Value(6.0))}; invoke(t56455, NM(265), SITE(35483), t56456, uint32_t(4)); }); });
(void)({ const Value t56457 = g_29135; ({ const Value t56458[] = {Value(0.0), ({ const Value t56459[] = {rock3_29118}; call(css12_29099, undefined, t56459, uint32_t(1)); })}; invoke(t56457, NM(43), SITE(35484), t56458, uint32_t(2)); }); });
(void)({ const Value t56460 = g_29135; ({ const Value t56461[] = {Value(0.6), ({ const Value t56462[] = {({ const Value t56463[] = {rock3_29118, get(L3_29098, NM(274), SITE(35485)), Value(0.12)}; call(mixc16_29100, undefined, t56463, uint32_t(3)); })}; call(css12_29099, undefined, t56462, uint32_t(1)); })}; invoke(t56460, NM(43), SITE(35486), t56461, uint32_t(2)); }); });
(void)({ const Value t56464 = g_29135; ({ const Value t56465[] = {Value(1.0), ({ const Value t56466[] = {({ const Value t56467[] = {rock3_29118, get(L3_29098, NM(274), SITE(35487)), Value(0.55)}; call(mixc16_29100, undefined, t56467, uint32_t(3)); })}; call(css12_29099, undefined, t56466, uint32_t(1)); })}; invoke(t56464, NM(43), SITE(35488), t56465, uint32_t(2)); }); });
(void)({ const Value t56468 = g_29135; set(c2_29097, NM(25), t56468, SITE(35489)); t56468; });
(void)({ const Value t56469 = c2_29097; invoke(t56469, NM(161), SITE(35490), nullptr, uint32_t(0)); });
Value line8_29136 = ({ const Value t56470[] = {d_29111}; call(G.snowOn2_3006, undefined, t56470, uint32_t(1)); });
if (less(line8_29136, Value(3780.0), 0)) {
{
(void)({ const Value t56471 = c2_29097; invoke(t56471, NM(159), SITE(35491), nullptr, uint32_t(0)); });
Value l_29140 = Value(array());
{ double i_29141 = 0.0;
for (; (i_29141 <= n3_29133); (i_29141 = (i_29141 + 1.0))) {
{
double r_29142 = f3380(i_29141, n3_29133, R3_29132);
if (({ double t56473 = f3378(Value(r_29142), far7_29104); (t56473 > (num(line8_29136) - 260.0)); })) {
(void)({ const Value t56474 = l_29140; ({ const Value t56475[] = {Value(r_29142)}; invoke(t56474, NM(2), SITE(35492), t56475, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29140, SITE(35493)), Value(2.0), 1)) {
{
(void)({ const Value t56476 = l_29140; ({ const Value t56477[] = {Value(function(w3381, "", 2, {c2_29097, x_29108, Value(u_29109), far7_29104, base10_29112}, 2))}; invoke(t56476, NM(21), SITE(35494), t56477, uint32_t(1)); }); });
Value a2_29143 = element(l_29140, 0.0); Value b_29144 = ({ const Value t56478 = l_29140; ({ const Value t56479[] = {Value((-1.0))}; invoke(t56478, NM(53), SITE(35495), t56479, uint32_t(1)); }); }); double k_29145 = 46.0;
{ double i_29148 = k_29145;
for (; (i_29148 >= 0.0); (i_29148 = (i_29148 - 1.0))) {
{
Value r_29149 = ({ const Value t56481[] = {a2_29143, b_29144, Value((i_29148 / k_29145))}; call(G.mix3_221, undefined, t56481, uint32_t(3)); }); double t_29150 = (truthy(double(i32(i_29148) & i32(1.0))) ? 1.0 : 0.0); double h4_29151 = ({ double t56485 = f3378(r_29149, far7_29104); Jmin(t56485, num(({ Value t56484 = add(line8_29136, Value(((truthy(t_29150) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56482[] = {Value(9.0), Value(i_29148)}; call(G.hash_224, undefined, t56482, uint32_t(2)); }))))))); add(t56484, Value((160.0 * num(({ const Value t56483[] = {Value(3.0), Value(8.0), Value((num(r_29149) * 2.0))}; call(G.noise_225, undefined, t56483, uint32_t(3)); }))))); }))); });
(void)({ const Value t56486 = c2_29097; ({ const Value t56487[] = {add(x_29108, Value(({ double t56489 = (num(r_29149) * u_29109); (t56489 * num(({ const Value t56488[] = {Value(0.9), Value(1.0), Value(t_29150)}; call(G.mix3_221, undefined, t56488, uint32_t(3)); }))); }))), Value(f3377((h4_29151 - 380.0), base10_29112, u_29109))}; invoke(t56486, NM(165), SITE(35496), t56487, uint32_t(2)); }); });
}
} }
(void)({ const Value t56490 = c2_29097; invoke(t56490, NM(164), SITE(35497), nullptr, uint32_t(0)); });
(void)({ const Value t56492 = ({ const Value t56491[] = {snow2_29119}; call(css12_29099, undefined, t56491, uint32_t(1)); }); set(c2_29097, NM(25), t56492, SITE(35498)); t56492; });
(void)({ const Value t56493 = c2_29097; invoke(t56493, NM(161), SITE(35499), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29104)) {
{
(void)({ const Value t56494 = c2_29097; invoke(t56494, NM(159), SITE(35500), nullptr, uint32_t(0)); });
{ double i_29152 = 0.0;
for (; (i_29152 <= 30.0); (i_29152 = (i_29152 + 1.0))) {
{
double r_29153 = ((i_29152 / 30.0) * 9.0);
(void)({ const Value t56496 = c2_29097; const Value t56497 = element(t56496, (truthy(i_29152) ? TX(102) : TX(103))); ({ const Value t56498[] = {Value((num(x_29108) - ((sun_29114 * r_29153) * u_29109))), Value(f3377((f3378(Value(((-sun_29114) * r_29153)), far7_29104) - 380.0), base10_29112, u_29109))}; call(t56497, t56496, t56498, uint32_t(2)); }); });
}
} }
(void)({ const Value t56499 = c2_29097; ({ const Value t56500[] = {Value((num(x_29108) - ((sun_29114 * 3.2) * u_29109))), base10_29112}; invoke(t56499, NM(165), SITE(35501), t56500, uint32_t(2)); }); });
(void)({ const Value t56501 = c2_29097; ({ const Value t56502[] = {add(x_29108, Value(((sun_29114 * 0.5) * u_29109))), base10_29112}; invoke(t56501, NM(165), SITE(35502), t56502, uint32_t(2)); }); });
(void)({ const Value t56503 = c2_29097; ({ const Value t56504[] = {Value((num(x_29108) - ((sun_29114 * 0.5) * u_29109))), Value(f3377(1700.0, base10_29112, u_29109))}; invoke(t56503, NM(165), SITE(35503), t56504, uint32_t(2)); }); });
(void)({ const Value t56505 = c2_29097; ({ const Value t56506[] = {add(x_29108, Value(((sun_29114 * 0.12) * u_29109))), Value(f3377(2700.0, base10_29112, u_29109))}; invoke(t56505, NM(165), SITE(35504), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_29097; invoke(t56507, NM(164), SITE(35505), nullptr, uint32_t(0)); });
(void)({ const Value t56511 = ({ const Value t56508[] = {({ const Value t56509[] = {rock3_29118, ({ const Value t56510[] = {get(L3_29098, NM(13), SITE(35506)), get(L3_29098, NM(78), SITE(35507)), Value(0.4)}; call(mixc16_29100, undefined, t56510, uint32_t(3)); }), Value(0.5)}; call(mixc16_29100, undefined, t56509, uint32_t(3)); }), Value(((0.3 * num(get(L3_29098, NM(262), SITE(35508)))) + 0.1))}; call(css12_29099, undefined, t56508, uint32_t(2)); }); set(c2_29097, NM(25), t56511, SITE(35509)); t56511; });
(void)({ const Value t56512 = c2_29097; invoke(t56512, NM(161), SITE(35510), nullptr, uint32_t(0)); });
(void)({ const Value t56513 = c2_29097; invoke(t56513, NM(159), SITE(35511), nullptr, uint32_t(0)); });
{ double i_29154 = 0.0;
for (; (i_29154 < 13.0); (i_29154 = (i_29154 + 1.0))) {
{
double q2_29155 = (((i_29154 / 12.0) * 2.0) - 1.0); double r0_29156 = (q2_29155 * 0.9); double r12_29157 = (q2_29155 * (2.4 + (1.4 * num(({ const Value t56515[] = {Value(4.0), Value(i_29154)}; call(G.hash_224, undefined, t56515, uint32_t(2)); }))))); double h0_29158 = ({ double t56517 = ((f3378(Value(r0_29156), far7_29104) - 380.0) - 250.0); (t56517 - (300.0 * num(({ const Value t56516[] = {Value(5.0), Value(i_29154)}; call(G.hash_224, undefined, t56516, uint32_t(2)); })))); });
(void)({ const Value t56518 = c2_29097; ({ const Value t56519[] = {add(x_29108, Value((r0_29156 * u_29109))), Value(f3377(Jmin(h0_29158, (f3378(Value(r0_29156), far7_29104) - 420.0)), base10_29112, u_29109))}; invoke(t56518, NM(166), SITE(35512), t56519, uint32_t(2)); }); });
(void)({ const Value t56520 = c2_29097; ({ const Value t56521[] = {add(x_29108, Value((r12_29157 * u_29109))), Value(f3377(({ double t56523 = (f3378(Value(r12_29157), far7_29104) - 520.0); Jmin(t56523, ((h0_29158 - 700.0) - (500.0 * num(({ const Value t56522[] = {Value(6.0), Value(i_29154)}; call(G.hash_224, undefined, t56522, uint32_t(2)); }))))); }), base10_29112, u_29109))}; invoke(t56520, NM(165), SITE(35513), t56521, uint32_t(2)); }); });
}
} }
(void)({ const Value t56526 = ({ const Value t56524[] = {({ const Value t56525[] = {rock3_29118, get(L3_29098, NM(13), SITE(35514)), Value(0.5)}; call(mixc16_29100, undefined, t56525, uint32_t(3)); }), Value(0.22)}; call(css12_29099, undefined, t56524, uint32_t(2)); }); set(c2_29097, NM(158), t56526, SITE(35515)); t56526; });
(void)({ const double t56527 = 0.9; set(c2_29097, NM(162), Value(t56527), SITE(35516)); t56527; });
(void)({ const Value t56528 = c2_29097; invoke(t56528, NM(163), SITE(35517), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56529 = c2_29097; invoke(t56529, NM(38), SITE(35518), nullptr, uint32_t(0)); });
return undefined;
}
// function 94653
Value w3400(const Call& c) { (void)c;     Value q2_29357 = c[0]; 
return ({ const Value t56985 = get(q2_29357, NM(898), SITE(35758)); truthy(t56985) ? t56985 : Value(0.0); });
}
// frontsCity 95976
Value f3537(Value K_30311) { Globals& G = *now_; 
Value l_30312 = ({ const Value t59212 = listed({Value((num(get(K_30311, NM(117), SITE(36885))) - 40.0)), get(K_30311, NM(77), SITE(36886)), add(get(K_30311, NM(118), SITE(36887)), Value(40.0))}); ({ const Value t59213[] = {Value(function(w3538, "", 1, {K_30311}, 2))}; invoke(t59212, NM(16), SITE(36888), t59213, uint32_t(1)); }); });
if (truthy(({ const Value t59214 = l_30312; ({ const Value t59215[] = {TX(2207)}; invoke(t59214, NM(277), SITE(36889), t59215, uint32_t(1)); }); }))) {
(void)({ Value t59216 = listed({TX(2207)}); Value t59217 = get(G.cellOf_3045, NM(505), SITE(36890)); f3414(K_30311, 62.0, 16.0, t59216, t59217, made(SHAPE(427), {Value(true)})); });
}
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0])); }
// bathhouse 96294
Value f3566(Value K_30491, Value P14_30492, double x_30493, double w_30494, Value s2_30495) { Globals& G = *now_; 
Value f3_30496 = ({ const Value t59672[] = {K_30491}; call(G.near6_2235, undefined, t59672, uint32_t(1)); }); Value wood4_30497 = ({ const Value t59673[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30496, undefined, t59673, uint32_t(1)); }); Value tile_30498 = ({ const Value t59674[] = {({ Value t59676 = G.TILE5_3057; element(t59676, ({ const Value t59675[] = {s2_30495, Value(3.0)}; call(G.mod2_3016, undefined, t59675, uint32_t(2)); })); })}; call(f3_30496, undefined, t59674, uint32_t(1)); });
(void)({ const Value t59677 = P14_30492; ({ const Value t59678[] = {listed({listed({listed({Value((x_30493 + (w_30494 * 0.4))), Value(4.0)}), listed({Value((x_30493 + (w_30494 * 0.4))), Value(19.0)})})}), ({ const Value t59679[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30496, undefined, t59679, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30492, NM(235), SITE(37098))))))}; invoke(t59677, NM(246), SITE(37099), t59678, uint32_t(3)); }); });
(void)({ const Value t59680 = P14_30492; ({ const Value t59681[] = {TX(2283), Value((x_30493 + (w_30494 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59680, NM(37), SITE(37100), t59681, uint32_t(5)); }); });
(void)({ const Value t59682 = P14_30492; ({ const Value t59683[] = {Value((x_30493 - (w_30494 / 2.0))), Value(0.0), Value(w_30494), Value(3.6), ({ const Value t59684[] = {G.PLASTER3_3059}; call(f3_30496, undefined, t59684, uint32_t(1)); })}; invoke(t59682, NM(82), SITE(37101), t59683, uint32_t(5)); }); });
(void)({ const Value t59685[] = {K_30491, P14_30492, Value((x_30493 - (w_30494 * 0.44))), Value(0.8), Value((w_30494 * 0.22)), Value(1.8), Value(3.0), s2_30495, wood4_30497}; call(G.shoji_3061, undefined, t59685, uint32_t(9)); });
(void)({ const Value t59686[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.22))), Value(0.8), Value((w_30494 * 0.22)), Value(1.8), Value(3.0), add(s2_30495, Value(1.0)), wood4_30497}; call(G.shoji_3061, undefined, t59686, uint32_t(9)); });
(void)({ const Value t59687[] = {K_30491, P14_30492, Value(x_30493), Value(w_30494), Value(3.5), Value(2.8), tile_30498, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2971, undefined, t59687, uint32_t(8)); });
double y_30499 = 3.2;
(void)({ const Value t59688 = P14_30492; ({ const Value t59689[] = {Value((x_30493 - (w_30494 * 0.2))), Value(0.0), Value((w_30494 * 0.4)), Value(2.7), ({ const Value t59690 = K_30491; ({ const Value t59691[] = {({ const Value t59692 = K_30491; ({ const Value t59693[] = {({ const Value t59694 = get(K_30491, NM(171), SITE(37102)); ({ const Value t59695[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59694, NM(267), SITE(37103), t59695, uint32_t(1)); }); }), G.WARM22_2943, Value((0.85 * num(({ const Value t59696[] = {K_30491}; call(G.eve3_2962, undefined, t59696, uint32_t(1)); }))))}; invoke(t59692, NM(234), SITE(37104), t59693, uint32_t(3)); }); })}; invoke(t59690, NM(233), SITE(37105), t59691, uint32_t(1)); }); })}; invoke(t59688, NM(82), SITE(37106), t59689, uint32_t(5)); }); });
(void)({ const Value t59697 = P14_30492; ({ const Value t59698[] = {listed({listed({Value((x_30493 - (w_30494 * 0.3))), Value(y_30499)}), listed({Value((x_30493 - (w_30494 * 0.2))), Value(y_30499), Value((x_30493 - (w_30494 * 0.1))), Value((y_30499 + 1.0))}), listed({Value(x_30493), Value((y_30499 + 2.0)), Value((x_30493 + (w_30494 * 0.1))), Value((y_30499 + 1.0))}), listed({Value((x_30493 + (w_30494 * 0.2))), Value(y_30499), Value((x_30493 + (w_30494 * 0.3))), Value(y_30499)}), listed({Value((x_30493 + (w_30494 * 0.2))), Value((y_30499 - 0.6)), Value((x_30493 + (w_30494 * 0.1))), Value((y_30499 + 0.4))}), listed({Value(x_30493), Value((y_30499 + 1.0)), Value((x_30493 - (w_30494 * 0.1))), Value((y_30499 + 0.4))}), listed({Value((x_30493 - (w_30494 * 0.2))), Value((y_30499 - 0.6)), Value((x_30493 - (w_30494 * 0.3))), Value(y_30499)})}), tile_30498}; invoke(t59697, NM(481), SITE(37107), t59698, uint32_t(2)); }); });
(void)({ const Value t59699[] = {K_30491, P14_30492, Value((x_30493 - (w_30494 * 0.19))), Value(2.8), Value((w_30494 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2976, undefined, t59699, uint32_t(8)); });
(void)({ const Value t59700[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.01))), Value(2.8), Value((w_30494 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2976, undefined, t59700, uint32_t(8)); });
(void)({ const Value t59701[] = {K_30491, P14_30492, Value((x_30493 + (w_30494 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30495}; call(G.steam_3011, undefined, t59701, uint32_t(8)); });
return undefined;
}
// cranes 96865
Value f3600(Value K_30840, Value i_30841, Value T4_30842) { Globals& G = *now_; 
Value P14_30843 = ({ const Value t60818[] = {K_30840, T4_30842}; call(G.at6_3069, undefined, t60818, uint32_t(2)); }); Value q2_30844 = ({ const Value t60819 = T4_30842; ({ const Value t60820[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60819, NM(240), SITE(37626), t60820, uint32_t(1)); }); }); Value w_30845 = ({ const Value t60821 = T4_30842; ({ const Value t60822[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60821, NM(240), SITE(37627), t60822, uint32_t(1)); }); }); double n3_30846 = 5.0;
(void)({ const Value t60823[] = {K_30840, P14_30843, Value(140.0), T4_30842}; call(G.quay3_3082, undefined, t60823, uint32_t(4)); });
{ double e_30847 = 0.0;
for (; (e_30847 < 16.0); (e_30847 = (e_30847 + 1.0))) {
{ double k_30848 = 0.0;
for (; ({ double t60828 = k_30848; (t60828 < (1.0 + double(i32((num(({ const Value t60826 = T4_30842; ({ const Value t60827[] = {Value((30.0 + e_30847))}; invoke(t60826, NM(126), SITE(37628), t60827, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30848 = (k_30848 + 1.0))) {
(void)({ const Value t60829 = P14_30843; ({ const Value t60830[] = {Value(((-120.0) + (e_30847 * 15.0))), Value((k_30848 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60831 = T4_30842; ({ const Value t60832[] = {({ Value t60835 = G.BAND_2949; element(t60835, Jmod(double(i32(num(({ double t60834 = ({ double t60833 = (e_30847 * 3.0); (t60833 + (k_30848 * 5.0)); }); add(Value(t60834), get(i_30841, NM(106), SITE(37629))); }))) & i32(255.0)), 8.0)); })}; invoke(t60831, NM(240), SITE(37630), t60832, uint32_t(1)); }); }), Value(false)}; invoke(t60829, NM(82), SITE(37631), t60830, uint32_t(6)); }); });
} }
} }
{ double j_30849 = 0.0;
for (; (j_30849 < n3_30846); (j_30849 = (j_30849 + 1.0))) {
{
double a2_30850 = ({ double t60839 = ((j_30849 - 2.0) * 46.0); (t60839 + (12.0 * num(({ const Value t60837 = T4_30842; ({ const Value t60838[] = {Value(j_30849)}; invoke(t60837, NM(126), SITE(37632), t60838, uint32_t(1)); }); })))); }); double up6_30851 = (less(({ const Value t60840 = T4_30842; ({ const Value t60841[] = {Value((10.0 + j_30849))}; invoke(t60840, NM(126), SITE(37633), t60841, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30852 = listed({listed({listed({Value((a2_30850 - 9.0)), Value(0.0)}), listed({Value((a2_30850 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30850 + 9.0)), Value(0.0)}), listed({Value((a2_30850 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(14.0)}), listed({Value((a2_30850 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(38.0)}), listed({Value((a2_30850 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30850 - 9.0)), Value(14.0)}), listed({Value((a2_30850 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30850 + 2.0)), Value(46.0)}), listed({Value((a2_30850 + 4.0)), Value(66.0)}), listed({Value((a2_30850 + 9.0)), Value(46.0)})}), (truthy(up6_30851) ? listed({listed({Value((a2_30850 - 9.0)), Value(44.0)}), listed({Value((a2_30850 - 30.0)), Value(84.0)}), listed({Value((a2_30850 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30850 - 48.0)), Value(44.0)}), listed({Value((a2_30850 + 24.0)), Value(44.0)})})), (truthy(up6_30851) ? listed({listed({Value((a2_30850 + 24.0)), Value(44.0)}), listed({Value((a2_30850 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30850 - 44.0)), Value(45.0)}), listed({Value((a2_30850 + 4.0)), Value(66.0)}), listed({Value((a2_30850 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60842 = P14_30843; ({ const Value t60843[] = {l_30852, (truthy(double(i32(j_30849) & i32(1.0))) ? w_30845 : q2_30844), Value(Jmax(1.1, (1.5 * num(get(P14_30843, NM(235), SITE(37634))))))}; invoke(t60842, NM(246), SITE(37635), t60843, uint32_t(3)); }); });
if (!truthy(up6_30851)) {
{
double x_30853 = ((a2_30850 - 28.0) + (22.0 * std::sin(({ double t60844 = (num(get(K_30840, NM(123), SITE(37636))) * 0.05); (t60844 + (j_30849 * 2.0)); })))); double y_30854 = (16.0 + (12.0 * std::sin(({ double t60845 = (num(get(K_30840, NM(123), SITE(37637))) * 0.07); (t60845 + j_30849); }))));
(void)({ const Value t60846 = P14_30843; ({ const Value t60847[] = {listed({listed({listed({Value(x_30853), Value(44.0)}), listed({Value(x_30853), Value(y_30854)})})}), get(T4_30842, NM(48), SITE(37638)), Value(0.7)}; invoke(t60846, NM(246), SITE(37639), t60847, uint32_t(3)); }); });
(void)({ const Value t60848 = P14_30843; ({ const Value t60849[] = {Value((x_30853 - 5.0)), Value((y_30854 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60850 = T4_30842; ({ const Value t60851[] = {({ Value t60852 = G.BAND_2949; element(t60852, Jmod(((j_30849 * 3.0) + 1.0), 8.0)); })}; invoke(t60850, NM(240), SITE(37640), t60851, uint32_t(1)); }); }), Value(false)}; invoke(t60848, NM(82), SITE(37641), t60849, uint32_t(6)); }); });
}
}
if (less(({ const Value t60853[] = {K_30840}; call(G.eve3_2962, undefined, t60853, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60854 = T4_30842; ({ const Value t60855[] = {({ const Value t60856 = P14_30843; ({ const Value t60857[] = {Value((a2_30850 + 4.0))}; invoke(t60856, NM(83), SITE(37642), t60857, uint32_t(1)); }); }), ({ const Value t60858 = P14_30843; ({ const Value t60859[] = {Value(66.0)}; invoke(t60858, NM(241), SITE(37643), t60859, uint32_t(1)); }); }), Value(1.6)}; invoke(t60854, NM(204), SITE(37644), t60855, uint32_t(3)); }); });
(void)({ const Value t60860 = T4_30842; ({ const Value t60861[] = {({ const Value t60862 = P14_30843; ({ const Value t60863[] = {Value((a2_30850 - 9.0))}; invoke(t60862, NM(83), SITE(37645), t60863, uint32_t(1)); }); }), ({ const Value t60864 = P14_30843; ({ const Value t60865[] = {Value(44.0)}; invoke(t60864, NM(241), SITE(37646), t60865, uint32_t(1)); }); }), Value(1.4)}; invoke(t60860, NM(204), SITE(37647), t60861, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// function 96956
Value w3608(const Call& c) { (void)c;   const Value a2_30911 = c.fn->held_()[0];  Value e_30914 = c[0]; 
return listed({listed({Value((num(a2_30911) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_30911) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_30914)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// most 100829
Value f3648(double x_31232, Value s2_31233, double h0_31234, double h1_31235, double k_31203, Value m3_31205, double k2_31204, double foot8_31210, double W8_31201, Value d_31208) { 
if ((h1_31235 <= h0_31234)) {
return null;
}
Value n4_31236 = construct(global(NM(396), SITE(38157)), nullptr, uint32_t(0)); double dx_31237 = Jmax(1.0, double(i32(((k_31203 * num(m3_31205)) * 0.22)) | i32(0.0))); double dy_31238 = Jmax(1.0, double(i32(((k2_31204 * num(m3_31205)) * 0.16)) | i32(0.0)));
Value best2_31239 = null;
{ double y_31240 = Jmax(0.0, (foot8_31210 - Jround(((h1_31235 * k2_31204) * num(m3_31205)))));
for (; ({ double t61829 = y_31240; (t61829 < (foot8_31210 - ((h0_31234 * k2_31204) * num(m3_31205)))); }); (void)(y_31240 = (y_31240 + dy_31238))) {
{ double e_31241 = 0.0;
for (; ({ double t61831 = e_31241; (t61831 < ((5.0 * k_31203) * num(m3_31205))); }); (void)(e_31241 = (e_31241 + dx_31237))) {
{
double X_31242 = (x_31232 + (num(s2_31233) * e_31241));
if (((X_31242 < 0.0) || (X_31242 >= W8_31201))) {
break;
}
double q2_31243 = (((y_31240 * W8_31201) + X_31242) * 4.0);
if ((less(element(d_31208, (q2_31243 + 3.0)), Value(200.0), 0) || (({ Value t61832 = element(d_31208, (q2_31243 + 2.0)); less(t61832, Value((num(element(d_31208, q2_31243)) - 8.0)), 1); }) && less(({ Value t61834 = ({ Value t61833 = element(d_31208, q2_31243); add(t61833, element(d_31208, (q2_31243 + 1.0))); }); add(t61834, element(d_31208, (q2_31243 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31244 = ({ double t61836 = ({ double t61835 = double(int32_t(u32(double(i32(num(element(d_31208, q2_31243))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61835) | i32(double(int32_t(u32(double(i32(num(element(d_31208, (q2_31243 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61836) | i32(double(i32(num(element(d_31208, (q2_31243 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31245 = ({ const Value t61837 = n4_31236; ({ const Value t61838[] = {Value(id_31244)}; invoke(t61837, NM(176), SITE(38158), t61838, uint32_t(1)); }); });
if (!truthy(v_31245)) {
(void)({ const Value t61839 = n4_31236; ({ const Value t61840[] = {Value(id_31244), (v_31245 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61839, NM(179), SITE(38159), t61840, uint32_t(2)); }); });
}
(void)({ const Value t61841 = v_31245; const Value t61842 = Value(0.0); const Value t61843 = element(t61841, t61842); const Value t61844 = add(t61843, element(d_31208, q2_31243)); put(t61841, t61842, t61844); t61844; });
(void)({ const Value t61845 = v_31245; const Value t61846 = Value(1.0); const Value t61847 = element(t61845, t61846); const Value t61848 = add(t61847, element(d_31208, (q2_31243 + 1.0))); put(t61845, t61846, t61848); t61848; });
(void)({ const Value t61849 = v_31245; const Value t61850 = Value(2.0); const Value t61851 = element(t61849, t61850); const Value t61852 = add(t61851, element(d_31208, (q2_31243 + 2.0))); put(t61849, t61850, t61852); t61852; });
({ const Value t61853 = v_31245; const Value t61854 = Value(3.0); const Value t61855 = element(t61853, t61854); const double t61856 = (num(t61855) + 1.0); put(t61853, t61854, Value(t61856)); t61856; });
if ((!truthy(best2_31239) || ({ Value t61857 = element(v_31245, 3.0); less(t61857, element(best2_31239, 3.0), 1); }))) {
(void)(best2_31239 = v_31245);
}
}
} }
} }
return ({ const Value t61861 = best2_31239; !truthy(t61861) ? t61861 : listed({Value(({ Value t61858 = element(best2_31239, 0.0); (num(t61858) / num(element(best2_31239, 3.0))); })), Value(({ Value t61859 = element(best2_31239, 1.0); (num(t61859) / num(element(best2_31239, 3.0))); })), Value(({ Value t61860 = element(best2_31239, 2.0); (num(t61860) / num(element(best2_31239, 3.0))); }))}); });
}
// spot6 101016
Value f3678(Value X_31441, Value z_31442, Value sc_31431, Value out10_31433, Value side7_31439) { 
Value p_31443 = ({ const Value t62119 = sc_31431; ({ const Value t62120[] = {X_31441, out10_31433}; invoke(t62119, NM(173), SITE(38293), t62120, uint32_t(2)); }); }); double o_31444 = (num(side7_31439) * (less(side7_31439, Value(0.0), 0) ? (num(z_31442) - 30.0) : (num(add(get(p_31443, NM(1665), SITE(38294)), z_31442)) - 47.5))); double b_31445 = std::fabs(o_31444);
if (less(Value(b_31445), add((less(side7_31439, Value(0.0), 0) ? get(p_31443, NM(1664), SITE(38295)) : get(p_31443, NM(1665), SITE(38296))), Value(2.0)), 0)) {
return null;
}
double q2_31446 = (num(side7_31439) * b_31445); Value e_31447 = Value(function(w3679, "e", 2, {p_31443, Value(q2_31446), out10_31433}, 2));
return made(SHAPE(571), {p_31443, ({ const Value t62121 = sc_31431; ({ const Value t62122[] = {p_31443, side7_31439, Value(b_31445), X_31441}; invoke(t62121, NM(1166), SITE(38297), t62122, uint32_t(4)); }); }), e_31447});
}
// marks2 101795
Value f3710(Value w_31706, Value a2_31707, Value b_31708) { Globals& G = *now_; 
Value l_31709 = Value(array());
for (Walk t62484((truthy(({ const Value t62487 = get(w_31706, NM(92), SITE(38468)); truthy(t62487) ? t62487 : get(get(w_31706, NM(78), SITE(38469)), NM(848), SITE(38470)); })) ? G.NONE3_3251 : ({ const Value t62485 = w_31706; ({ const Value t62486[] = {Value((num(a2_31707) - 90.0)), add(b_31708, Value(90.0)), TX(47)}; invoke(t62485, NM(74), SITE(38467), t62486, uint32_t(3)); }); }))); t62484.next();) { Value t_31710 = t62484.now();
for (Walk t62488(listed({listed({get(t_31710, NM(77), SITE(38471)), Value(1.0)}), listed({get(t_31710, NM(75), SITE(38472)), Value((-1.0))})})); t62488.next();) { const Value t62489 = listOf(t62488.now()); Value m3_31711 = element(t62489, 0.0); Value dir_31712 = element(t62489, 1.0);
for (Walk t62490(listed({Value((-26.0)), Value((-G.RUN2_3247)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62490.next();) { Value e_31713 = t62490.now();
(void)({ const Value t62491 = l_31709; ({ const Value t62492[] = {add(m3_31711, Value((num(dir_31712) * num(e_31713))))}; invoke(t62491, NM(2), SITE(38473), t62492, uint32_t(1)); }); });
}
}
}
return l_31709;
}
// tone3 101837
Value f3717(Value c2_31772, Value i_31773, double j_31774, double y_31775, Value B12_31737, double sd_31741) { Globals& G = *now_; 
return ({ const Value t62674[] = {c2_31772, Value(({ double t62678 = ({ double t62677 = (1.0 - (num(get(B12_31737, NM(1680), SITE(38561))) / 2.0)); (t62677 + ({ Value t62676 = get(B12_31737, NM(1680), SITE(38562)); (num(t62676) * num(({ const Value t62675[] = {Value(sd_31741), add(Value(1211.0), i_31773), Value(j_31774)}; call(G.hash_224, undefined, t62675, uint32_t(3)); }))); })); }); (t62678 * f3716(y_31775, B12_31737)); }))}; call(G.dim3_3253, undefined, t62674, uint32_t(2)); });
}
// under5 105111
double f3893(Value v_33085, double d_33086, double across2_33087) { Globals& G = *now_; 
double W8_33088 = ((2.0 * G.ROWS6_3343) + 1.0); double u_33089 = Jmax(0.0, ({ double t64521 = ((2.0 * G.FEET_3341) - 0.001); Jmin(t64521, ({ double t64520 = (d_33086 / G.STEP10_3342); (t64520 + G.FEET_3341); })); })); double q2_33090 = Jmax(0.0, ({ double t64523 = ((2.0 * G.ROWS6_3343) - 0.001); Jmin(t64523, ({ double t64522 = (across2_33087 / G.APART2_3344); (t64522 + G.ROWS6_3343); })); })); double i_33091 = std::floor(u_33089); double j_33092 = std::floor(q2_33090); double a2_33093 = (u_33089 - i_33091); double b_33094 = (q2_33090 - j_33092); Value F6_33095 = get(v_33085, NM(1704), SITE(39399)); double n3_33096 = ((i_33091 * W8_33088) + j_33092);
return ({ double t64526 = (({ double t64524 = (num(element(F6_33095, n3_33096)) * (1.0 - b_33094)); (t64524 + (num(element(F6_33095, (n3_33096 + 1.0))) * b_33094)); }) * (1.0 - a2_33093)); (t64526 + (({ double t64525 = (num(element(F6_33095, (n3_33096 + W8_33088))) * (1.0 - b_33094)); (t64525 + (num(element(F6_33095, ((n3_33096 + W8_33088) + 1.0))) * b_33094)); }) * a2_33093)); });
}
// dim12 105251
Value f3903(Value c2_33219, double k_33220) { 
return listed({Value((num(element(c2_33219, 0.0)) * k_33220)), Value((num(element(c2_33219, 1.0)) * k_33220)), Value((num(element(c2_33219, 2.0)) * k_33220))});
}
// box10 107815
Value f4032(Value l_33978) { 
return ({ const Value t66318 = l_33978; ({ const Value t66319[] = {Value(function(w4033, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66318, NM(498), SITE(40902), t66319, uint32_t(2)); }); });
}
// function 107895
Value w4049(const Call& c) { (void)c;     Value s2_34040 = c[0]; 
return ({ Value t66376 = get(s2_34040, NM(96), SITE(40988)); add(t66376, get(s2_34040, NM(862), SITE(40989))); });
}
// body 108143
Value w4076(const Call& c) { (void)c;   const Value lots_34202 = c.fn->held_()[0]; const Value out10_34170 = c.fn->held_()[1]; const Value ex_34199 = c.fn->held_()[2]; const Value eb_34200 = c.fn->held_()[3]; const Value H6_34178 = c.fn->held_()[4]; const Value swim2_34173 = c.fn->held_()[5]; const Value sc_34168 = c.fn->held_()[6]; const Value X_34193 = c.fn->held_()[7]; const Value Z6_34194 = c.fn->held_()[8]; const Value i_34169 = c.fn->held_()[9]; const Value sg_34176 = c.fn->held_()[10]; const double cs2_34185 = num(c.fn->held_()[11]); const double sn_34186 = num(c.fn->held_()[12]);  Value s2_34239 = c[0]; 
Value e_34240 = ({ const Value t66697 = ({ const Value t66695 = lots_34202; ({ const Value t66696[] = {get(s2_34239, NM(1729), SITE(41231))}; invoke(t66695, NM(176), SITE(41232), t66696, uint32_t(1)); }); }); truthy(t66697) ? t66697 : listed({Value(0.0), Value(0.0), f4073(Value(0.0), Value(0.0), swim2_34173, sc_34168, out10_34170, X_34193, ex_34199, eb_34200, Z6_34194, i_34169, sg_34176, cs2_34185, sn_34186)}); }); double y02_34241 = ({ Value t66698 = element(e_34240, 2.0); (num(t66698) - num(get(out10_34170, NM(8), SITE(41233)))); });
return made(SHAPE(602), {Value(function(w4077, "at", 3, {Value(y02_34241), X_34193, ex_34199, eb_34200, Z6_34194}, 2)), ex_34199, eb_34200, get(H6_34178, NM(339), SITE(41234)), Value((truthy(({ const bool t66703 = !equal(swim2_34173, ({ 0.0; undefined; })); t66703 ? Value(t66703) : get(H6_34178, NM(490), SITE(41239)); })) ? 0.0 : (truthy(({ const Value t66702 = ({ const Value t66701 = get(s2_34239, NM(1290), SITE(41236)); truthy(t66701) ? t66701 : Value(equal(get(s2_34239, NM(1713), SITE(41237)), TX(2414))); }); truthy(t66702) ? t66702 : Value(equal(get(s2_34239, NM(1713), SITE(41238)), TX(2111))); })) ? 0.0 : ({ double t66700 = (({ Value t66699 = element(e_34240, 2.0); (num(t66699) - num(element(e_34240, 0.0))); }) + 0.35); (t66700 + Jmax(0.0, num(get(s2_34239, NM(224), SITE(41235))))); }))))});
}
// up6 109955
Value f4242(Value p_35259, double h4_35260) { 
return listed({element(p_35259, 0.0), add(element(p_35259, 1.0), Value(h4_35260)), element(p_35259, 2.0)});
}
// px3 112745
double f4327(Value x_35798, double y_35799, Value high4_35767, Value S37_35766) { Globals& G = *now_; 
return (num(({ double t69436 = (num(({ const Value t69434[] = {Value(Jround(y_35799)), Value(0.0), Value((num(high4_35767) - 1.0))}; call(G.clamp4_220, undefined, t69434, uint32_t(3)); })) * num(S37_35766)); add(Value(t69436), ({ const Value t69435[] = {Value(Jround(num(x_35798))), Value(0.0), Value((num(S37_35766) - 1.0))}; call(G.clamp4_220, undefined, t69435, uint32_t(3)); })); })) * 4.0);
}
// P14 112748
Value f4331(Value y_35804, Value trim__35790, Value two7_35775, Value body__35789) { 
return (truthy(({ const Value t69445 = trim__35790; !truthy(t69445) ? t69445 : Value(less(y_35804, two7_35775, 1)); })) ? trim__35790 : body__35789);
}
// at14 112803
Value f4340(Value z_35860, double d_35861, Value y02_35855, Value y12_35856, Value trim__35790, Value two7_35775, Value body__35789, Value D9_35784, Value A3_35768, Value high4_35767, Value S37_35766) { 
Value o_35863 = f4341(0.6, y02_35855, y12_35856, z_35860, d_35861, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766);
return f4335((({ Value t69479 = lengthOf(({ const Value t69477 = o_35863; ({ const Value t69478[] = {Value(function(w4343, "", 1, {}, 2))}; invoke(t69477, NM(52), SITE(43009), t69478, uint32_t(1)); }); }), SITE(43010)); less(t69479, Value((num(lengthOf(o_35863, SITE(43011))) * 0.3)), 1); }) ? o_35863 : f4341(0.16, y02_35855, y12_35856, z_35860, d_35861, trim__35790, two7_35775, body__35789, D9_35784, A3_35768, high4_35767, S37_35766)), 2.0);
}
// function 113105
Value w4397(const Call& c) { (void)c;   const Value s2_36169 = c.fn->held_()[0];  const Value t70552 = listOf(c[0]); Value a2_36173 = element(t70552, 0.0); Value b_36174 = element(t70552, 1.0); Value i_36175 = c[1]; 
return listed({add(a2_36173, Value((truthy(a2_36173) ? 3.0 : 0.0))), add(b_36174, Value((less(i_36175, Value((num(lengthOf(s2_36169, SITE(43666))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 113951
Value w4556(const Call& c) { (void)c;     Value q2_37092 = c[0]; 
return ({ const Value t71217 = q2_37092; ({ const Value t71218[] = {TX(115)}; invoke(t71217, NM(20), SITE(43956), t71218, uint32_t(1)); }); });
}
// function 131231
Value w4630(const Call& c) { (void)c;   const double top2_37482 = num(c.fn->held_()[0]);  Value v_37483 = c[0]; 
return Value(Jround(num(add(v_37483, Value((Jmax(0.0, top2_37482) * 9.0))))));
}
// function 140873
Value w4731(const Call& c) { (void)c;     Value v_38220 = c[0]; 
return Value(((num(v_38220) * 0.98) + 6.0));
}
// function 141877
Value w4748(const Call& c) { (void)c;     Value g_38267 = c[0]; 
return lengthOf(get(g_38267, NM(1391), SITE(45573)), SITE(45574));
}
// portrait2 142045
Value f4757(Value el2_38306, Value i_38307, Value o_38308) { Globals& G = *now_; if (missing(o_38308)) o_38308 = Value(object()); 
Value out10_38309 = element(G.OUT2_1580, i_38307);
if (truthy(({ const Value t74108 = out10_38309; !truthy(t74108) ? t74108 : Value(!truthy(call(G.ready4_1588, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74109 = call(G.fetchOut_1584, undefined, nullptr, uint32_t(0)); ({ const Value t74110[] = {Value(function(w4758, "", 0, {el2_38306, o_38308, i_38307}, 2))}; invoke(t74109, NM(1219), SITE(45628), t74110, uint32_t(1)); }); });
}
Value r_38310 = ({ const Value t74111 = el2_38306; invoke(t74111, NM(11), SITE(45629), nullptr, uint32_t(0)); }); double d_38311 = Jmin(3.0, num(({ const Value t74112 = global(NM(1112), SITE(45630)); truthy(t74112) ? t74112 : Value(1.0); }))); Value w_38312 = get(r_38310, NM(27), SITE(45631)); Value h4_38313 = get(r_38310, NM(40), SITE(45632));
if ((!truthy(w_38312) || !truthy(h4_38313))) {
return undefined;
}
(void)({ const double t74113 = Jround((num(w_38312) * d_38311)); set(el2_38306, NM(27), Value(t74113), SITE(45633)); t74113; });
(void)({ const double t74114 = Jround((num(h4_38313) * d_38311)); set(el2_38306, NM(40), Value(t74114), SITE(45634)); t74114; });
Value x_38314 = ({ const Value t74115 = el2_38306; ({ const Value t74116[] = {TX(19)}; invoke(t74115, NM(41), SITE(45635), t74116, uint32_t(1)); }); }); Value a2_38315 = element(G.ART_1313, i_38307); Value q2_38316 = ({ Value t74122 = ({ const Value t74117 = get(a2_38315, NM(1830), SITE(45636)); !t74117.none() ? t74117 : get(a2_38315, NM(532), SITE(45637)); }); add(t74122, ({ const Value t74121 = ({ Value t74119; t74119 = ({ const Value t74120 = out10_38309; if (t74120.none()) goto L74118; element(t74120, 2.0); }); L74118: t74119; }); truthy(t74121) ? t74121 : Value(0.0); })); }); double l_38317 = ({ Value t74132 = ({ const Value t74123 = global(NM(14), SITE(45638)); ({ Arr* t74124 = array(2); t74124->push(({ const Value t74125 = get(a2_38315, NM(1854), SITE(45639)); !t74125.none() ? t74125 : get(a2_38315, NM(534), SITE(45640)); })); spread(t74124, ({ const Value t74126 = get(a2_38315, NM(1049), SITE(45641)); ({ const Value t74127[] = {Value(function(w4760, "", 1, {}, 2))}; invoke(t74126, NM(16), SITE(45642), t74127, uint32_t(1)); }); })); const Value t74124r = invoke(t74123, NM(287), SITE(45643), t74124->a, uint32_t(t74124->n)); keep(t74124); t74124r; }); }); (num(t74132) - num(({ const Value t74131 = ({ Value t74129; t74129 = ({ const Value t74130 = out10_38309; if (t74130.none()) goto L74128; element(t74130, 1.0); }); L74128: t74129; }); truthy(t74131) ? t74131 : Value(0.0); }))); }); double tall2_38318 = ({ double t74139 = ({ Value t74134 = get(a2_38315, NM(40), SITE(45644)); (num(t74134) * (({ Value t74133 = get(a2_38315, NM(13), SITE(45645)); less(t74133, get(a2_38315, NM(40), SITE(45646)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74139, (truthy(get(a2_38315, NM(927), SITE(45655))) ? ({ double t74138 = ({ double t74137 = ({ Value t74135 = get(get(a2_38315, NM(927), SITE(45647)), NM(8), SITE(45648)); (num(t74135) * std::cos(num(get(a2_38315, NM(769), SITE(45649))))); }); (t74137 + ({ Value t74136 = get(get(a2_38315, NM(927), SITE(45650)), NM(7), SITE(45651)); (num(t74136) * std::sin(num(get(a2_38315, NM(769), SITE(45652))))); })); }); (t74138 + (num(get(get(a2_38315, NM(927), SITE(45653)), NM(126), SITE(45654))) * 1.02)); }) : 0.0)); }); double k_38319 = ({ Value t74144 = ({ const Value t74140 = get(o_38308, NM(135), SITE(45656)); truthy(t74140) ? t74140 : Value(1000000000.0); }); double t74145 = ({ double t74141 = (truthy(get(o_38308, NM(1034), SITE(45657))) ? (num(w_38312) * 0.95) : (num(w_38312) - 4.0)); (t74141 / (num(q2_38316) - l_38317)); }); Jmin(Jmin(num(t74144), t74145), (({ double t74143 = (num(h4_38313) - 1.5); (t74143 - num(({ const Value t74142 = get(o_38308, NM(423), SITE(45658)); truthy(t74142) ? t74142 : Value(1.5); }))); }) / tall2_38318)); });
(void)({ const Value t74146 = x_38314; ({ const Value t74147[] = {Value(d_38311), Value(d_38311)}; invoke(t74146, NM(155), SITE(45659), t74147, uint32_t(2)); }); });
double X_38320 = (((num(w_38312) - ((num(q2_38316) - l_38317) * k_38319)) / 2.0) - (l_38317 * k_38319)); double Y_38321 = (num(h4_38313) - num(({ const Value t74148 = get(o_38308, NM(423), SITE(45660)); truthy(t74148) ? t74148 : Value(1.5); }))); Value opt_38322 = made(SHAPE(680), {get(o_38308, NM(48), SITE(45661)), get(o_38308, NM(1085), SITE(45662)), Value(false), ({ const Value t74150 = get(o_38308, NM(267), SITE(45663)); truthy(t74150) ? t74150 : ({ const Value t74149[] = {i_38307}; call(G.worn_1266, undefined, t74149, uint32_t(1)); }); }), Value(!!truthy(get(o_38308, NM(1034), SITE(45664)))), Value(less(({ const Value t74151 = get(o_38308, NM(135), SITE(45665)); truthy(t74151) ? t74151 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74152 = get(o_38308, NM(135), SITE(45666)); truthy(t74152) ? t74152 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38308, NM(1034), SITE(45667)))) {
(void)f4755(x_38314, i_38307, X_38320, Y_38321, k_38319, w_38312, d_38311, opt_38322, get(o_38308, NM(423), SITE(45668)));
}
if (truthy(out10_38309)) {
(void)f1787(x_38314, i_38307, Value(X_38320), Value(Y_38321), Value(k_38319), made(SHAPE(678), {({ Value t74154; t74154 = ({ const Value t74157 = ({ const Value t74156 = get(o_38308, NM(267), SITE(45669)); truthy(t74156) ? t74156 : ({ const Value t74155[] = {i_38307}; call(G.worn_1266, undefined, t74155, uint32_t(1)); }); }); if (t74157.none()) goto L74153; get(t74157, NM(128), SITE(45670)); }); L74153: t74154; })}));
}
(void)f1633(x_38314, i_38307, Value(X_38320), Value(Y_38321), Value(k_38319), opt_38322);
return made(SHAPE(681), {x_38314, Value(k_38319), w_38312, h4_38313, a2_38315, q2_38316, Value(l_38317)});
}
// function 142551
Value w4777(const Call& c) { (void)c;   const Value finish2_38407 = c.fn->held_()[0];  Value p2_38414 = c[0]; 
return Value(less(p2_38414, finish2_38407, 3));
}
// answer3 151273
Value f4822(Value s2_38693, Value q2_38694, Value yes_38695, Box* stamp3_38568, Box* note2_38561, Box* a2_38582, Box* own8_38569, Box* cash3_38563, Box* pay2_38562, Box* worth3_38595, Box* bodily_38616, Box* show4_38597, Box* money2_38588, Box* between6_38572, Box* known4_38566, Box* OWNED2_38615, Box* makeCar2_38583, Box* pick7_38573, Box* carName2_38578, Box* low9_38587, Box* FAULTS2_38558) { Globals& G = *now_; 
if (equal(get(q2_38694, NM(135), SITE(46138)), TX(2763))) {
{
if (truthy(yes_38695)) {
(void)f4855(s2_38693, get(q2_38694, NM(1095), SITE(46139)), MISSING);
} else {
(void)({ Value t74731 = ({ const Value t74729 = get(s2_38693, NM(1925), SITE(46142)); Value t74728 = get(t74729, NM(1937), SITE(46140)); if (!truthy(t74728)) { t74728 = Value(object()); set(t74729, NM(1937), t74728, SITE(46141)); } t74728; }); Value t74732 = get(q2_38694, NM(1095), SITE(46143)); ({ const Value t74730 = add(({ const Value t74727[] = {s2_38693}; call(stamp3_38568->v, undefined, t74727, uint32_t(1)); }), Value(7.0)); put(t74731, t74732, t74730); t74730; }); });
}
if (truthy(yes_38695)) {
(void)({ const Value t74733[] = {s2_38693, glue({TX(2764), ({ const Value t74734[] = {get(({ Value t74735 = G.KITS_90; element(t74735, get(q2_38694, NM(1095), SITE(46144))); }), NM(6), SITE(46145))}; call(a2_38582->v, undefined, t74734, uint32_t(1)); }), TX(2765), get(({ Value t74736 = G.KITS_90; element(t74736, get(q2_38694, NM(1095), SITE(46146))); }), NM(140), SITE(46147)), TX(2766)})}; call(note2_38561->v, undefined, t74733, uint32_t(2)); });
}
return undefined;
}
}
Value d_38696 = get(get(s2_38693, NM(1925), SITE(46148)), NM(1928), SITE(46149));
if (!truthy(d_38696)) {
return undefined;
}
Value D9_38697 = ({ Value t74737 = G.DOOMED_91; element(t74737, get(d_38696, NM(135), SITE(46150))); });
if (truthy(({ const bool t74738 = equal(get(q2_38694, NM(135), SITE(46151)), TX(2767)); !t74738 ? Value(t74738) : yes_38695; }))) {
{
(void)({ const Value t74739 = TX(2768); set(d_38696, NM(1492), t74739, SITE(46152)); t74739; });
(void)({ const Value t74740 = made(SHAPE(702), {TX(2769), get(d_38696, NM(135), SITE(46153)), TX(2770), get(D9_38697, NM(1939), SITE(46154)), listed({TX(2771), TX(2772)}), listed({TX(2773), TX(2774)})}); set(s2_38693, NM(769), t74740, SITE(46155)); t74740; });
return undefined;
}
}
if (truthy(({ const bool t74741 = equal(get(q2_38694, NM(135), SITE(46156)), TX(2769)); !t74741 ? Value(t74741) : yes_38695; }))) {
{
Value c2_38698 = ({ const Value t74742[] = {s2_38693, get(d_38696, NM(49), SITE(46157))}; call(own8_38569->v, undefined, t74742, uint32_t(2)); });
(void)({ const Value t74743[] = {s2_38693, get(D9_38697, NM(477), SITE(46158))}; call(cash3_38563->v, undefined, t74743, uint32_t(2)); });
(void)({ const Value t74744[] = {s2_38693, Value((-num(get(D9_38697, NM(477), SITE(46159))))), TX(2775)}; call(pay2_38562->v, undefined, t74744, uint32_t(3)); });
(void)f4874(c2_38698, bodily_38616, OWNED2_38615, FAULTS2_38558);
(void)({ const Value t74746 = ({ const Value t74745[] = {c2_38698}; call(worth3_38595->v, undefined, t74745, uint32_t(1)); }); set(c2_38698, NM(1122), t74746, SITE(46160)); t74746; });
(void)({ const Value t74747 = global(NM(50), SITE(46161)); ({ const Value t74748[] = {c2_38698, made(SHAPE(703), {get(D9_38697, NM(929), SITE(46162)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38698, NM(1846), SITE(46163))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38696, NM(135), SITE(46164)), add(({ const Value t74749[] = {s2_38693}; call(stamp3_38568->v, undefined, t74749, uint32_t(1)); }), Value(1.0)), get(D9_38697, NM(533), SITE(46165))})}; invoke(t74747, NM(427), SITE(46166), t74748, uint32_t(2)); }); });
(void)({ const Value t74752 = ({ const Value t74750 = get(c2_38698, NM(1911), SITE(46167)); ({ const Value t74751[] = {bodily_38616->v}; invoke(t74750, NM(52), SITE(46168), t74751, uint32_t(1)); }); }); set(c2_38698, NM(1911), t74752, SITE(46169)); t74752; });
(void)eraseName(c2_38698, NM(179));
(void)eraseName(get(c2_38698, NM(531), SITE(46170)), NM(1913));
(void)({ const Value t74755 = ({ const Value t74753 = get(s2_38693, NM(1934), SITE(46171)); ({ const Value t74754[] = {Value(function(w4823, "", 1, {c2_38698}, 2))}; invoke(t74753, NM(52), SITE(46172), t74754, uint32_t(1)); }); }); set(s2_38693, NM(1934), t74755, SITE(46173)); t74755; });
(void)({ const Value t74756 = TX(662); set(d_38696, NM(1492), t74756, SITE(46174)); t74756; });
(void)({ const Value t74757[] = {s2_38693, TX(2776), get(D9_38697, NM(6), SITE(46175)), get(D9_38697, NM(64), SITE(46176)), listed({TX(1110), TX(2777), TX(2778)}), Value(6.0), Value(true)}; call(show4_38597->v, undefined, t74757, uint32_t(7)); });
(void)({ const Value t74758[] = {s2_38693, glue({TX(2779), ({ const Value t74759[] = {get(D9_38697, NM(477), SITE(46177))}; call(money2_38588->v, undefined, t74759, uint32_t(1)); }), TX(2780), get(D9_38697, NM(140), SITE(46178)), TX(2781)})}; call(note2_38561->v, undefined, t74758, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38694, NM(135), SITE(46179)), TX(2782))) {
{
(void)({ Value t74760 = get(d_38696, NM(135), SITE(46180)); f4819(s2_38693, t74760, get(d_38696, NM(49), SITE(46181)), own8_38569, makeCar2_38583, between6_38572, pick7_38573, worth3_38595, stamp3_38568, note2_38561, carName2_38578, low9_38587); });
return undefined;
}
}
(void)({ const Value t74761 = TX(2783); set(d_38696, NM(1492), t74761, SITE(46182)); t74761; });
(void)({ const Value t74765 = ({ Value t74764 = add(({ const Value t74762[] = {s2_38693}; call(stamp3_38568->v, undefined, t74762, uint32_t(1)); }), Value(3.0)); add(t74764, Value(std::floor(num(({ const Value t74763[] = {s2_38693, Value(0.0), Value(3.0)}; call(between6_38572->v, undefined, t74763, uint32_t(3)); }))))); }); set(d_38696, NM(53), t74765, SITE(46183)); t74765; });
(void)({ const Value t74766[] = {s2_38693, Value(0.5)}; call(known4_38566->v, undefined, t74766, uint32_t(2)); });
(void)({ const Value t74767[] = {s2_38693, glue({TX(2784), get(D9_38697, NM(140), SITE(46184)), TX(2785)}), TX(2786)}; call(note2_38561->v, undefined, t74767, uint32_t(3)); });
return undefined;
}
Value w4822(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38583 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4822(c[0], c[1], c[2], stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558)); }
// step 151127
Value w4892(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38555 = c.fn->held_()[6]; Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_38581 = c.fn->held_()[8]; const Value hit2_38571 = c.fn->held_()[9]; const Value did_38619 = c.fn->held_()[10]; Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_38885 = c[0]; Value id_38886 = c[1]; Value step4_38887 = c[2]; Value who4_38888 = c[3]; 
(void)({ const Value t75279[] = {s2_38885}; call(free4_38594, undefined, t75279, uint32_t(1)); });
Value c2_38889 = ({ const Value t75280[] = {s2_38885, id_38886}; call(own8_38569->v, undefined, t75280, uint32_t(2)); }); Value x_38890 = ({ const Value t75284 = ({ Value t75282; t75282 = ({ const Value t75283 = c2_38889; if (t75283.none()) goto L75281; get(t75283, NM(449), SITE(46708)); }); L75281: t75282; }); !truthy(t75284) ? t75284 : f4857(c2_38889); });
(void)({ const Value t75285[] = {({ const Value t75292 = ({ const Value t75288 = x_38890; !truthy(t75288) ? t75288 : Value(({ Value t75287 = get(c2_38889, NM(924), SITE(46709)); less(t75287, ({ const Value t75286[] = {s2_38885}; call(stamp3_38568->v, undefined, t75286, uint32_t(1)); }), 2); })); }); !truthy(t75292) ? t75292 : Value(equal(({ Value t75290; t75290 = ({ const Value t75291 = get(c2_38889, NM(1914), SITE(46710)); if (t75291.none()) goto L75289; get(t75291, NM(85), SITE(46711)); }); L75289: t75290; }), TX(2742))); }), TX(2811)}; call(need3_38565, undefined, t75285, uint32_t(2)); });
(void)({ const Value t75293[] = {Value(!truthy(get(get(c2_38889, NM(1914), SITE(46712)), NM(12), SITE(46713)))), TX(2926)}; call(need3_38565, undefined, t75293, uint32_t(2)); });
(void)({ const Value t75294[] = {Value(equal(get(x_38890, NM(49), SITE(46714)), step4_38887)), TX(2927)}; call(need3_38565, undefined, t75294, uint32_t(2)); });
if (equal(who4_38888, TX(2868))) {
{
(void)({ const Value t75295[] = {get(x_38890, NM(638), SITE(46715)), TX(2928)}; call(need3_38565, undefined, t75295, uint32_t(2)); });
Value p2_38895 = ({ const Value t75296 = get(get(x_38890, NM(638), SITE(46716)), NM(477), SITE(46717)); truthy(t75296) ? t75296 : Value(0.0); }); Value n3_38896 = ({ const Value t75297 = get(get(x_38890, NM(638), SITE(46718)), NM(1957), SITE(46719)); truthy(t75297) ? t75297 : Value(0.0); });
if (truthy(n3_38896)) {
{
(void)({ const Value t75298[] = {Value(less(get(s2_38885, NM(1957), SITE(46720)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75298, uint32_t(2)); });
(void)({ const Value t75299[] = {s2_38885, p2_38895}; call(cash3_38563->v, undefined, t75299, uint32_t(2)); });
if (truthy(p2_38895)) {
(void)({ const Value t75300[] = {s2_38885, Value((-num(p2_38895))), TX(2919)}; call(pay2_38562->v, undefined, t75300, uint32_t(3)); });
}
(void)({ const bool t75301 = true; set(get(c2_38889, NM(449), SITE(46721)), NM(638), Value(t75301), SITE(46722)); t75301; });
(void)({ const Value t75302 = global(NM(50), SITE(46723)); ({ const Value t75303[] = {get(c2_38889, NM(1914), SITE(46724)), made(SHAPE(728), {step4_38887, n3_38896, f4869(s2_38885, c2_38889, ({ Obj* t75304 = object(2); copyInto(t75304, x_38890); t75304->put(NM(1957), n3_38896); Value{t75304}; }), TX(2880), clamp52_38590, HANDS2_38557)})}; invoke(t75302, NM(427), SITE(46725), t75303, uint32_t(2)); }); });
(void)({ const Value t75305 = get(K_38555, NM(1976), SITE(46726)); ({ const Value t75306[] = {s2_38885, id_38886}; invoke(t75305, NM(1977), SITE(46727), t75306, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t75307 = true; set(get(c2_38889, NM(449), SITE(46728)), NM(638), Value(t75307), SITE(46729)); t75307; });
(void)({ const Value t75308 = get(get(c2_38889, NM(449), SITE(46730)), NM(860), SITE(46731)); ({ const Value t75309[] = {get(x_38890, NM(49), SITE(46732))}; invoke(t75308, NM(2), SITE(46733), t75309, uint32_t(1)); }); });
(void)({ const Value t75310[] = {s2_38885, glue({({ const Value t75311[] = {get(c2_38889, NM(110), SITE(46734))}; call(The2_38581, undefined, t75311, uint32_t(1)); }), TX(2929)})}; call(note2_38561->v, undefined, t75310, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t75312[] = {({ const Value t75313 = f4872(x_38890); ({ const Value t75314[] = {who4_38888}; invoke(t75313, NM(277), SITE(46735), t75314, uint32_t(1)); }); }), TX(2930)}; call(need3_38565, undefined, t75312, uint32_t(2)); });
Value p_38891 = f4870(x_38890, who4_38888, round53_38589, HANDS2_38557); Value q2_38892 = f4869(s2_38885, c2_38889, x_38890, who4_38888, clamp52_38590, HANDS2_38557);
(void)({ const Value t75315[] = {s2_38885, p_38891}; call(cash3_38563->v, undefined, t75315, uint32_t(2)); });
if (equal(get(x_38890, NM(49), SITE(46736)), TX(51))) {
(void)({ const bool t75316 = false; set(get(c2_38889, NM(449), SITE(46737)), NM(638), Value(t75316), SITE(46738)); t75316; });
}
if (equal(who4_38888, TX(2880))) {
{
(void)({ const Value t75317[] = {Value(less(get(s2_38885, NM(1957), SITE(46739)), Value(0.0), 1)), TX(2925)}; call(need3_38565, undefined, t75317, uint32_t(2)); });
if (truthy(p_38891)) {
(void)({ const Value t75318[] = {s2_38885, Value((-num(p_38891))), TX(2919)}; call(pay2_38562->v, undefined, t75318, uint32_t(3)); });
}
(void)({ const Value t75319 = global(NM(50), SITE(46740)); ({ const Value t75320[] = {get(c2_38889, NM(1914), SITE(46741)), made(SHAPE(728), {step4_38887, get(x_38890, NM(1957), SITE(46742)), q2_38892})}; invoke(t75319, NM(427), SITE(46743), t75320, uint32_t(2)); }); });
(void)({ const Value t75321 = get(K_38555, NM(1976), SITE(46744)); ({ const Value t75322[] = {s2_38885, id_38886}; invoke(t75321, NM(1977), SITE(46745), t75322, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t75323[] = {s2_38885, Value((-num(p_38891))), TX(2931)}; call(pay2_38562->v, undefined, t75323, uint32_t(3)); });
Value bad_38893 = ({ const Value t75324[] = {s2_38885, q2_38892}; call(hit2_38571, undefined, t75324, uint32_t(2)); }); Value t_38894 = f4808(s2_38885, c2_38889, step4_38887, bad_38893, who4_38888, FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615);
(void)({ const Value t75326 = add(({ const Value t75325[] = {s2_38885}; call(stamp3_38568->v, undefined, t75325, uint32_t(1)); }), Value(1.0)); set(c2_38889, NM(924), t75326, SITE(46746)); t75326; });
(void)({ const Value t75327 = listed({who4_38888, get(c2_38889, NM(924), SITE(46747))}); set(c2_38889, NM(53), t75327, SITE(46748)); t75327; });
(void)({ const Value t75328 = glue({get(element(HANDS2_38557->v, who4_38888), NM(64), SITE(46749)), TX(2932), t_38894}); set(c2_38889, NM(1878), t75328, SITE(46750)); t75328; });
(void)({ const Value t75329[] = {s2_38885, who4_38888, (truthy(get(c2_38889, NM(449), SITE(46755))) ? get(({ Value t75330 = G.KITS_90; element(t75330, get(get(c2_38889, NM(449), SITE(46751)), NM(135), SITE(46752))); }), NM(6), SITE(46753)) : get(c2_38889, NM(110), SITE(46754))), get(x_38890, NM(64), SITE(46756)), get(x_38890, NM(531), SITE(46757)), Value(({ Value t75331 = get(x_38890, NM(1957), SITE(46758)); (num(t75331) * G.HOURS3_4567); })), bad_38893}; call(show4_38597->v, undefined, t75329, uint32_t(7)); });
return undefined;
}
// function 151421
Value w4921(const Call& c) { (void)c;     Value t2_38958 = c[0]; 
return get(t2_38958, NM(64), SITE(46912));
}
// answer3 152453
Value f4933(Value s2_39014, Value id_39015, Value k_39016, Box* ctx_38976, Value D9_38974, Box* n3_38975) { Globals& G = *now_; 
Value c2_39017 = element(G.SCENES_4579, id_39015); Value x_39018 = f4949(s2_39014, n3_38975, D9_38974); bool was_39019 = !!truthy(get(get(s2_39014, NM(1983), SITE(46995)), NM(48), SITE(46996)));
if ((equal(id_39015, TX(2972)) || equal(id_39015, TX(2977)))) {
(void)({ Value t75587 = get(x_39018, NM(181), SITE(46997)); ({ const double t75586 = (equal(id_39015, TX(2972)) ? 1.0 : 0.0); set(t75587, NM(269), Value(t75586), SITE(46998)); t75586; }); });
}
(void)({ const Value t75588 = k_39016; put(get(x_39018, NM(217), SITE(46999)), id_39015, t75588); t75588; });
(void)({ Value t75590; t75590 = ({ const Value t75591 = c2_39017; const Value t75592 = get(t75591, NM(1976), SITE(47000)); if (t75592.none()) goto L75589; ({ const Value t75593[] = {x_39018, k_39016, D9_38974}; call(t75592, t75591, t75593, uint32_t(3)); }); }); L75589: t75590; });
(void)({ const Value t75594 = D9_38974; ({ const Value t75595[] = {s2_39014, ({ const Value t75596 = c2_39017; ({ const Value t75597[] = {x_39018, k_39016, Value(was_39019)}; invoke(t75596, NM(1912), SITE(47001), t75597, uint32_t(3)); }); })}; invoke(t75594, NM(476), SITE(47002), t75595, uint32_t(2)); }); });
(void)({ const Value t75598 = TX(2); set(get(s2_39014, NM(1983), SITE(47003)), NM(1946), t75598, SITE(47004)); t75598; });
return undefined;
}
Value w4933(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38974 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4933(c[0], c[1], c[2], ctx_38976, D9_38974, n3_38975)); }
// makeCar 152868
Value f4981(Value s2_39165, Value i_39166, Value wear4_39167) { Globals& G = *now_; if (missing(wear4_39167)) wear4_39167 = Value(0.5); 
Value c2_39168 = element(G.CARS4_4610, i_39166); Value car3_39170 = ({ Obj* t75970 = object(19); t75970->put(NM(49), Value(({ const Value t75971 = s2_39165; const double t75973 = num(get(t75971, NM(49), SITE(47357))); const double t75974 = (t75973 + 1.0); set(t75971, NM(49), Value(t75974), SITE(47358)); t75973; }))); t75970->put(NM(110), i_39166); t75970->put(NM(1839), f4982(wear4_39167, s2_39165)); t75970->put(NM(1846), f4982(wear4_39167, s2_39165)); t75970->put(NM(1918), f4982(wear4_39167, s2_39165)); t75970->put(NM(1920), (truthy(get(c2_39168, NM(1917), SITE(47359))) ? f4982(wear4_39167, s2_39165) : Value(100.0))); t75970->put(NM(6), ({ const Value t75975[] = {Value((100.0 - (num(wear4_39167) * num(({ const Value t75976[] = {s2_39165, Value(20.0), Value(60.0)}; call(G.between5_4605, undefined, t75976, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4595, undefined, t75975, uint32_t(3)); })); t75970->put(NM(1695), made(SHAPE(753), {get(c2_39168, NM(94), SITE(47360)), ({ const Value t75977[] = {Value((100.0 - (70.0 * f4967(s2_39165)))), Value(8.0), Value(95.0)}; call(G.clamp29_4595, undefined, t75977, uint32_t(3)); })})); t75970->put(NM(870), Value(array())); t75970->put(NM(1911), Value(array())); t75970->put(NM(1500), Value(9999.0)); t75970->put(NM(531), Value(object())); t75970->put(NM(1921), Value(1.0)); t75970->put(NM(2047), Value(object())); t75970->put(NM(924), Value(0.0)); t75970->put(NM(1914), null); t75970->put(NM(1912), Value(array())); t75970->put(NM(1449), Value(0.0)); copyInto(t75970, (truthy(({ Value t75979; t75979 = ({ const Value t75980 = get(s2_39165, NM(1983), SITE(47361)); if (t75980.none()) goto L75978; get(t75980, NM(48), SITE(47362)); }); L75978: t75979; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); Value{t75970}; });
if (equal(get(c2_39168, NM(56), SITE(47363)), TX(3025))) {
(void)({ const Value t75981 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_39170, NM(2047), t75981, SITE(47364)); t75981; });
}
(void)({ const double t75988 = ({ const double t75987 = (Jround((({ double t75986 = ({ Value t75984 = ({ const Value t75983 = element(G.ODO_4684, i_39166); !t75983.none() ? t75983 : Value((9000.0 * num(({ const Value t75982[] = {Value((2026.0 - num(get(c2_39168, NM(395), SITE(47365))))), Value(2.0), Value(18.0)}; call(G.clamp29_4595, undefined, t75982, uint32_t(3)); })))); }); (num(t75984) * (0.65 + (0.7 * num(wear4_39167)))); }); (t75986 * num(({ const Value t75985[] = {s2_39165, Value(0.85), Value(1.15)}; call(G.between5_4605, undefined, t75985, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_39170, NM(1200), Value(t75987), SITE(47366)); t75987; }); set(car3_39170, NM(1932), Value(t75988), SITE(47367)); t75988; });
(void)({ const double t75989 = 0.0; set(car3_39170, NM(1972), Value(t75989), SITE(47368)); t75989; });
for (Walk t75990(({ const Value t75991[] = {s2_39165, ({ const Value t75992[] = {i_39166}; call(G.canHave_4637, undefined, t75992, uint32_t(1)); })}; call(G.shuffle_4607, undefined, t75991, uint32_t(2)); })); t75990.next();) { Value f3_39171 = t75990.now();
if (truthy(({ const bool t75994 = less(lengthOf(get(car3_39170, NM(1911), SITE(47369)), SITE(47370)), Value(3.0), 0); !t75994 ? Value(t75994) : ({ const Value t75993[] = {s2_39165, Value((0.1 + (0.16 * num(wear4_39167))))}; call(G.hit_4606, undefined, t75993, uint32_t(2)); }); }))) {
{
(void)({ const Value t75995 = get(car3_39170, NM(1911), SITE(47371)); ({ const Value t75996[] = {made(SHAPE(696), {f3_39171, Value(false)})}; invoke(t75995, NM(2), SITE(47372), t75996, uint32_t(1)); }); });
if (equal(f3_39171, TX(2748))) {
(void)({ const double t75997 = Jmin(num(get(car3_39170, NM(1918), SITE(47373))), 18.0); set(car3_39170, NM(1918), Value(t75997), SITE(47374)); t75997; });
}
if (equal(f3_39171, TX(1220))) {
(void)({ const double t75998 = Jmin(num(get(car3_39170, NM(1920), SITE(47375))), 24.0); set(car3_39170, NM(1920), Value(t75998), SITE(47376)); t75998; });
}
if (equal(f3_39171, TX(3026))) {
(void)({ const double t75999 = Jmin(num(get(car3_39170, NM(1839), SITE(47377))), 40.0); set(car3_39170, NM(1839), Value(t75999), SITE(47378)); t75999; });
}
}
}
}
for (Walk t76000(listed({TX(1110), TX(2727), TX(2728), TX(2726), TX(1446)})); t76000.next();) { Value k_39172 = t76000.now();
(void)({ const double t76001 = Jround(num(element(car3_39170, k_39172))); put(car3_39170, k_39172, Value(t76001)); t76001; });
}
(void)({ Value t76003 = get(car3_39170, NM(1695), SITE(47381)); ({ const double t76002 = Jround(num(get(get(car3_39170, NM(1695), SITE(47379)), NM(12), SITE(47380)))); set(t76003, NM(12), Value(t76002), SITE(47382)); t76002; }); });
(void)({ const Value t76006 = ({ const Value t76004[] = {({ const Value t76005 = get(s2_39165, NM(106), SITE(47383)); truthy(t76005) ? t76005 : Value(1.0); }), i_39166, get(car3_39170, NM(49), SITE(47384))}; call(G.coatFor_4688, undefined, t76004, uint32_t(3)); }); set(car3_39170, NM(1021), t76006, SITE(47385)); t76006; });
return car3_39170;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// function 153176
Value w5013(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39276 = c.fn->held_()[0];  Value i2_39292 = c[0]; 
return Value(({ Value t76354 = get(element(G.CARS4_4610, i2_39292), NM(1947), SITE(47643)); less(t76354, Value(Jmin(3.0, num(add(({ const Value t76353[] = {s2_39276}; call(G.tier_4769, undefined, t76353, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// mk 153472
Value f5057(Value by3_39433, Value g_39434, double base10_39435, Value s2_39425, double k_39426) { Globals& G = *now_; 
Value o_39436 = ({ const Value t76851 = G.GOALS_4774; const Value t76852 = element(t76851, g_39434); ({ const Value t76853[] = {s2_39425}; call(t76852, t76851, t76853, uint32_t(1)); }); });
return ({ Obj* t76854 = object(6); t76854->put(NM(1505), by3_39433); copyInto(t76854, o_39436); t76854->put(NM(939), Value(0.0)); t76854->put(NM(863), ({ const Value t76855[] = {Value((base10_39435 * k_39426))}; call(G.round52_4600, undefined, t76855, uint32_t(1)); })); t76854->put(NM(635), ({ const Value t76856[] = {Value(((base10_39435 * k_39426) * 0.2))}; call(G.round52_4600, undefined, t76856, uint32_t(1)); })); t76854->put(NM(871), Value(({ double t76858 = G.LAST_RACE_4656; Jmin(t76858, num(({ Value t76857 = get(s2_39425, NM(1900), SITE(48092)); add(t76857, Value((equal(g_39434, TX(3172)) ? 9.0 : 8.0))); }))); }))); Value{t76854}; });
}
// function 154783
Value w5113(const Call& c) { (void)c;   const Value car3_39630 = c.fn->held_()[0];  Value q2_39635 = c[0]; 
return Value(({ Value t77626 = get(q2_39635, NM(49), SITE(48849)); equal(t77626, get(car3_39630, NM(49), SITE(48850))); }));
}
// function 156381
Value w5230(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40052 = c[0]; 
return Value((num(q2_40052) * (0.2 + (0.8 * num(d_40042)))));
}
// function 156615
Value w5267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40188 = c[0]; 
return ({ const Value t79640[] = {p2_40188}; call(G.bench_1525, undefined, t79640, uint32_t(1)); });
}
// function 156669
Value w5289(const Call& c) { (void)c;     Value p2_40233 = c[0]; 
(void)({ const Value t79739 = p2_40233; ({ const Value t79740[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3822), Value(0.02)}; invoke(t79739, NM(112), SITE(50755), t79740, uint32_t(6)); }); });
(void)({ const Value t79741 = p2_40233; ({ const Value t79742[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3822)}; invoke(t79741, NM(221), SITE(50756), t79742, uint32_t(2)); }); });
(void)({ const Value t79743 = p2_40233; ({ const Value t79744[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3822), Value(0.026)}; invoke(t79743, NM(112), SITE(50757), t79744, uint32_t(6)); }); });
return undefined;
}
// at 157504
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40416 = c.fn->held_()[0]; const Value c2_40413 = c.fn->held_()[1]; const Value mx_40418 = c.fn->held_()[2]; const Value G16_40415 = c.fn->held_()[3]; const bool clu_40417 = truthy(c.fn->held_()[4]);  Value t_40419 = c[0]; 
if ((less(t_40419, Value(1.15), 0) || less(t_40419, Value(3.75), 1))) {
{
Value pull2_40421 = ({ const Value t80107[] = {t_40419, Value((less(t_40419, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4918, undefined, t80107, uint32_t(2)); });
return made(SHAPE(853), {Value(array()), null, made(SHAPE(854), {pull2_40421}), listed({({ const Value t80108[] = {add(X_40416, Value(0.3)), t_40419, pull2_40421}; call(G.soles_4938, undefined, t80108, uint32_t(3)); })})});
}
}
Value m3_40420 = made(SHAPE(855), {get(c2_40413, NM(909), SITE(51032)), mx_40418, Value((-1.0)), t_40419, TX(3934)});
(void)({ double t80109 = (num(mx_40418) - 0.42); double t80110 = (0.72 + (0.02 * std::sin((num(t_40419) * 3.0)))); f5321(m3_40420, Value(t80109), Value(t80110), made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_40420}), listed({Value(function(w5331, "", 1, {X_40416, G16_40415, mx_40418, Value(clu_40417), t_40419}, 2))})});
}
// function 158885
Value w5461(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40893 = c[0]; 
(void)({ const Value t81308 = p2_40893; ({ const Value t81309[] = {TX(4136), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81310[] = {TX(4132)}; call(dim12_40810, undefined, t81310, uint32_t(1)); })}; invoke(t81308, NM(122), SITE(51662), t81309, uint32_t(5)); }); });
return undefined;
}
// function 159955
Value w5542(const Call& c) { (void)c;     Value p2_41101 = c[0]; 
(void)({ const Value t82106 = listed({listed({Value(0.5), TX(4322)}), listed({Value(0.62), TX(4323)}), listed({Value(0.71), TX(4324)}), listed({Value(0.7), TX(4325)})}); ({ const Value t82107[] = {Value(function(w5543, "", 1, {p2_41101}, 2))}; invoke(t82106, NM(21), SITE(52087), t82107, uint32_t(1)); }); });
(void)({ const Value t82108 = p2_41101; ({ const Value t82109[] = {TX(4326), Value(0.0), Value(0.84), Value(0.045), TX(4245), TX(12)}; invoke(t82108, NM(122), SITE(52088), t82109, uint32_t(6)); }); });
return undefined;
}
// function 161273
Value w5731(const Call& c) { (void)c;   const Value d1_41659 = c.fn->held_()[0]; const Value d0_41658 = c.fn->held_()[1];  Value q2_41664 = c[0]; 
return Value(({ Value t83319 = get(q2_41664, NM(49), SITE(52826)); equal(t83319, ({ Value t83316; t83316 = ({ const Value t83318 = ({ const Value t83317 = d1_41659; truthy(t83317) ? t83317 : d0_41658; }); if (t83318.none()) goto L83315; get(t83318, NM(49), SITE(52827)); }); L83315: t83316; })); }));
}
// function 161562
Value w5774(const Call& c) { (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41896 = c[0]; 
return ({ const Value t83714 = p2_41896; ({ const Value t83715[] = {Value(0.0), Value(R3_41884), Value(0.4)}; invoke(t83714, NM(315), SITE(53079), t83715, uint32_t(3)); }); });
}
// choose2 162169
Value f5860(Value mem_42192, Value who4_42193, Value when_42194, Value visit3_42195, Value rnd5_42196) { Globals& G = *now_; if (missing(rnd5_42196)) rnd5_42196 = get(global(NM(14), SITE(53359)), NM(1270), SITE(53360)); 
Value l_42197 = ({ const Value t84210[] = {who4_42193, when_42194}; call(G.about_5163, undefined, t84210, uint32_t(2)); });
if (!truthy(lengthOf(l_42197, SITE(53361)))) {
return null;
}
Value fresh4_42198 = ({ const Value t84211 = l_42197; ({ const Value t84212[] = {Value(function(w5861, "", 1, {visit3_42195, mem_42192}, 2))}; invoke(t84211, NM(52), SITE(53362), t84212, uint32_t(1)); }); }); Value old3_42199 = ({ const Value t84214 = ({ Arr* t84213 = array(1); spread(t84213, l_42197); Value{t84213}; }); ({ const Value t84215[] = {Value(function(w5862, "", 2, {mem_42192}, 2))}; invoke(t84214, NM(67), SITE(53363), t84215, uint32_t(1)); }); });
Value id_42200 = (truthy(lengthOf(fresh4_42198, SITE(53365))) ? element(fresh4_42198, double(i32(({ Value t84216 = call(rnd5_42196, undefined, nullptr, uint32_t(0)); (num(t84216) * num(lengthOf(fresh4_42198, SITE(53364)))); })) | i32(0.0))) : null);
if (equal(id_42200, null)) {
return null;
}
(void)({ const Value t84217 = visit3_42195; put(mem_42192, id_42200, t84217); t84217; });
return ({ const Value t84218 = id_42200; truthy(t84218) ? t84218 : element(old3_42199, 0.0); });
}
// at 164522
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42597 = c.fn->held_()[0]; const double B12_42600 = num(c.fn->held_()[1]); const double A3_42599 = num(c.fn->held_()[2]); const Value d_42594 = c.fn->held_()[3]; const Value P14_42595 = c.fn->held_()[4];  Value t_42603 = c[0]; 
Value o_42604 = made(SHAPE(1026), {TX(4424), add(a2_42597, Value(0.95)), Value((-1.0)), (less(t_42603, Value(B12_42600), 0) ? TX(920) : TX(919)), TX(4315), TX(4603), t_42603}); Value y_42605 = ({ Obj* t84899 = object(6); t84899->put(NM(909), TX(2880)); t84899->put(NM(7), a2_42597); t84899->put(NM(114), Value(1.0)); t84899->put(NM(113), (less(t_42603, Value(A3_42599), 0) ? TX(762) : (less(t_42603, Value((B12_42600 + 1.4)), 0) ? TX(61) : TX(674)))); t84899->put(NM(122), t_42603); copyInto(t84899, (less(t_42603, Value((B12_42600 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84899}; });
(void)({ const Value t84900 = ((less(t_42603, Value(B12_42600), 1) && less(t_42603, Value((B12_42600 + 1.4)), 0)) ? made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42603) - B12_42600) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42605, NM(633), t84900, SITE(53887)); t84900; });
if (!truthy(get(y_42605, NM(633), SITE(53888)))) {
(void)eraseName(y_42605, NM(633));
}
if ((less(t_42603, Value(B12_42600), 1) && less(t_42603, Value((B12_42600 + 1.4)), 0))) {
(void)({ const Value t84901 = made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42603) - B12_42600) * 6.0) - 2.0)))))}); set(o_42604, NM(633), t84901, SITE(53889)); t84901; });
}
return ({ Obj* t84902 = object(4); t84902->put(NM(930), Value(object())); copyInto(t84902, (truthy(({ const Value t84903[] = {t_42603, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84903, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {listed({o_42604, y_42605})}))); t84902->put(NM(179), made(SHAPE(1019), {({ const Value t84904[] = {get(d_42594, NM(2051), SITE(53890))}; call(G.sec6_5261, undefined, t84904, uint32_t(1)); }), Value(0.0)})); t84902->put(NM(359), (truthy(({ const Value t84905[] = {t_42603, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84905, uint32_t(3)); })) ? listed({Value(function(w5951, "", 1, {P14_42595, d_42594, t_42603, Value(A3_42599)}, 2))}) : (less(t_42603, Value(B12_42600), 1) ? listed({Value(function(w5952, "", 1, {t_42603, Value(B12_42600), a2_42597}, 2))}) : Value(array())))); Value{t84902}; });
}
// T4 168994
Value f5992(Value q2_42813, double W8_42814, double w_42809, Value p_42800, Value k_42807) { if (missing(W8_42814)) W8_42814 = w_42809; 
return ({ const Value t85396 = p_42800; ({ const Value t85397[] = {q2_42813, k_42807, Value(W8_42814)}; invoke(t85396, NM(255), SITE(54307), t85397, uint32_t(3)); }); });
}
// go2 174588
Value f6066(Value v_43044, Value sure3_43045) { Globals& G = *now_; 
if (((!truthy(sure3_43045) && !equal(v_43044, TX(2787))) && equal(get(G.S36_5579, NM(322), SITE(55312)), TX(2787)))) {
{
Value q2_43048 = ({ const Value t86363 = G.runs4_5831; invoke(t86363, NM(2158), SITE(55313), nullptr, uint32_t(0)); });
if (truthy(q2_43048)) {
{
Value e_43049 = ({ const Value t86364[] = {TX(4762)}; call(G.__5552, undefined, t86364, uint32_t(1)); });
(void)({ const Value t86365 = q2_43048; set(e_43049, NM(2352), t86365, SITE(55314)); t86365; });
(void)({ const bool t86366 = false; set(e_43049, NM(952), Value(t86366), SITE(55315)); t86366; });
(void)({ const Value t86367[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86367, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5579, NM(322), SITE(55316)), TX(2787))) {
(void)({ const bool t86369 = true; set(({ const Value t86368[] = {TX(4762)}; call(G.__5552, undefined, t86368, uint32_t(1)); }), NM(952), Value(t86369), SITE(55317)); t86369; });
}
(void)f6072();
if (!equal(v_43044, TX(4802))) {
(void)({ const Value t86370 = G.career_5832; invoke(t86370, NM(933), SITE(55318), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5193, undefined, nullptr, uint32_t(0));
(void)({ const Value t86371 = G.tale2_5551; invoke(t86371, NM(944), SITE(55319), nullptr, uint32_t(0)); });
if (truthy(({ Value t86373; t86373 = ({ const Value t86374 = get(G.S36_5579, NM(1783), SITE(55320)); if (t86374.none()) goto L86372; get(t86374, NM(1964), SITE(55321)); }); L86372: t86373; }))) {
(void)({ const Value t86375 = G.runs4_5831; invoke(t86375, NM(2102), SITE(55322), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86377; t86377 = ({ const Value t86378 = get(G.S36_5579, NM(1783), SITE(55323)); if (t86378.none()) goto L86376; get(t86378, NM(101), SITE(55324)); }); L86376: t86377; }))) {
(void)({ const Value t86379 = G.runs4_5831; invoke(t86379, NM(933), SITE(55325), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5579, NM(322), SITE(55326)), TX(38)) && equal(v_43044, TX(4802))) && equal(get(G.S36_5579, NM(1019), SITE(55327)), TX(38))) && less(get(G.S36_5579, NM(1449), SITE(55328)), Value(2.0), 1)) && !truthy(get(G.S36_5579, NM(2113), SITE(55329))))) {
{
(void)({ const double t86380 = 1.0; set(G.S36_5579, NM(2113), Value(t86380), SITE(55330)); t86380; });
(void)({ const Value t86381 = G.pa_5561; ({ const Value t86382[] = {Value(0.0), Value(0.4), TX(4881)}; invoke(t86381, NM(967), SITE(55331), t86382, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5774)) {
(void)f6059(G.sheet9_5774, undefined);
}
if ((equal(get(G.S36_5579, NM(322), SITE(55332)), TX(2787)) && !equal(v_43044, TX(2787)))) {
(void)({ const Value t86383[] = {Value(true)}; call(G.parkIt_5686, undefined, t86383, uint32_t(1)); });
}
(void)({ const Value t86384 = v_43044; set(G.S36_5579, NM(322), t86384, SITE(55333)); t86384; });
bool g_43046 = equal(v_43044, TX(192)); bool c2_43047 = equal(v_43044, TX(4802));
(void)({ const bool t86386 = (g_43046 || c2_43047); set(({ const Value t86385[] = {TX(4882)}; call(G.__5552, undefined, t86385, uint32_t(1)); }), NM(952), Value(t86386), SITE(55334)); t86386; });
(void)({ const bool t86388 = !g_43046; set(({ const Value t86387[] = {TX(4883)}; call(G.__5552, undefined, t86387, uint32_t(1)); }), NM(952), Value(t86388), SITE(55335)); t86388; });
(void)({ const bool t86390 = !c2_43047; set(({ const Value t86389[] = {TX(4884)}; call(G.__5552, undefined, t86389, uint32_t(1)); }), NM(952), Value(t86390), SITE(55336)); t86390; });
(void)({ const Value t86391[] = {Value(0.0)}; call(G.setGas_5636, undefined, t86391, uint32_t(1)); });
(void)({ const Value t86392[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t86392, uint32_t(1)); });
if ((g_43046 || c2_43047)) {
(void)({ const Value t86393 = get(G.body2_5553, NM(18), SITE(55337)); ({ const Value t86394[] = {TX(4885)}; invoke(t86393, NM(2376), SITE(55338), t86394, uint32_t(1)); }); });
}
if (g_43046) {
(void)({ const Value t86395 = G.garage2_5829; ({ const Value t86396[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t86395, NM(371), SITE(55339), t86396, uint32_t(1)); }); });
} else {
if (c2_43047) {
(void)({ const Value t86397 = G.career_5832; invoke(t86397, NM(371), SITE(55340), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43044, get(G.S36_5579, NM(1019), SITE(55341)))) {
{
(void)(G.filled_5599 = Value((-1.0)));
(void)({ const Value t86398 = v_43044; set(G.S36_5579, NM(1019), t86398, SITE(55342)); t86398; });
(void)({ const bool t86399 = true; set(G.lamps2_5698, NM(1372), Value(t86399), SITE(55343)); t86399; });
(void)({ const Value t86400 = null; set(G.tour_5823, NM(2377), t86400, SITE(55344)); t86400; });
(void)f6015(undefined);
}
}
}
}
if (truthy(({ const Value t86401 = G.pa_5561; invoke(t86401, NM(1447), SITE(55345), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86402 = G.pa_5561; invoke(t86402, NM(2378), SITE(55346), nullptr, uint32_t(0)); });
}
if ((g_43046 && !truthy(get(G.S36_5579, NM(2336), SITE(55347))))) {
(void)f6025();
} else {
(void)f6023();
}
(void)(G.woke_5743 = ({ const Value t86403 = global(NM(1028), SITE(55348)); invoke(t86403, NM(939), SITE(55349), nullptr, uint32_t(0)); }));
(void)({ Value t86406 = ({ const Value t86404[] = {TX(4888)}; call(G.__5552, undefined, t86404, uint32_t(1)); }); ({ const Value t86405 = (equal(v_43044, TX(2787)) ? TX(4886) : TX(4887)); set(t86406, NM(2316), t86405, SITE(55350)); t86405; }); });
if (equal(v_43044, TX(2787))) {
(void)({ const Value t86407 = G.tour_5823; invoke(t86407, NM(371), SITE(55351), nullptr, uint32_t(0)); });
}
(void)f6062();
return undefined;
}
Value w6066(const Call& c) { (void)c;  return Value(f6066(c[0], c[1])); }
// begin 367
Value w6148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56816)))) {
return null;
}
if (truthy(({ const Value t87704 = get(G.CHIP_43, NM(283), SITE(56817)); !truthy(t87704) ? t87704 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56818)), NM(2191), SITE(56819)), self)); }))) {
{
Value x2_43262 = ({ const Value t87705 = get(G.CHIP_43, NM(283), SITE(56820)); ({ const Value t87706[] = {Value(Jround(({ Value t87707 = get(self, NM(4), SITE(56821)); (num(t87707) * num(get(self, NM(217), SITE(56822)))); }))), Value(Jround(({ Value t87708 = get(self, NM(182), SITE(56823)); (num(t87708) * num(get(self, NM(217), SITE(56824)))); })))}; invoke(t87705, NM(1188), SITE(56825), t87706, uint32_t(2)); }); });
(void)({ const Value t87709 = x2_43262; ({ const Value t87710[] = {get(self, NM(217), SITE(56826)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56827)), Value(0.0), Value(0.0)}; invoke(t87709, NM(1039), SITE(56828), t87710, uint32_t(6)); }); });
return x2_43262;
}
}
Value x_43259 = get(self, NM(7), SITE(56829)); double W8_43260 = Jround(({ Value t87711 = get(self, NM(4), SITE(56830)); (num(t87711) * num(get(self, NM(217), SITE(56831)))); })); double H6_43261 = Jround(({ Value t87712 = get(self, NM(182), SITE(56832)); (num(t87712) * num(get(self, NM(217), SITE(56833)))); }));
if ((!equal(get(get(self, NM(324), SITE(56834)), NM(27), SITE(56835)), Value(W8_43260)) || !equal(get(get(self, NM(324), SITE(56836)), NM(40), SITE(56837)), Value(H6_43261)))) {
{
(void)({ const double t87713 = W8_43260; set(get(self, NM(324), SITE(56838)), NM(27), Value(t87713), SITE(56839)); t87713; });
(void)({ const double t87714 = H6_43261; set(get(self, NM(324), SITE(56840)), NM(40), Value(t87714), SITE(56841)); t87714; });
}
}
(void)({ const Value t87715 = x_43259; ({ const Value t87716[] = {get(self, NM(217), SITE(56842)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56843)), Value(0.0), Value(0.0)}; invoke(t87715, NM(1039), SITE(56844), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = x_43259; ({ const Value t87718[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56845)), get(self, NM(182), SITE(56846))}; invoke(t87717, NM(1770), SITE(56847), t87718, uint32_t(4)); }); });
return x_43259;
}
// dots 4069
Value w6470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45202 = box(c[0]); Value px3_45203 = c[1]; Value py2_45204 = c[2]; Value h4_45205 = c[3]; Value on13_45206 = c[4]; Value ghost2_45207 = c[5]; Value t92110 = c[6]; if (t92110.undef()) t92110 = Value(object()); Value o_45208 = t92110; 
if (truthy(({ const Value t92112 = get(self, NM(94), SITE(59704)); !truthy(t92112) ? t92112 : ({ const Value t92111[] = {on13_45206}; call(G.bright_110, undefined, t92111, uint32_t(1)); }); }))) {
(void)({ const Value t92113 = get(self, NM(94), SITE(59705)); ({ const Value t92114[] = {Value(function(w6471, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45202), 0), px3_45203, py2_45204, h4_45205, on13_45206, o_45208, self}, 2))}; invoke(t92113, NM(2), SITE(59706), t92114, uint32_t(1)); }); });
}
Value x_45209 = get(self, NM(7), SITE(59707)); double d_45210 = (num(h4_45205) / 7.0); Value n3_45211 = ({ const Value t92115 = get(o_45208, NM(1610), SITE(59708)); truthy(t92115) ? t92115 : Value(0.0); });
(void)(s2_45202->v = Value(toStr(s2_45202->v)));
if (truthy(n3_45211)) {
(void)(s2_45202->v = ({ const Value t92116 = s2_45202->v; ({ const Value t92117[] = {n3_45211, TX(197)}; invoke(t92116, NM(987), SITE(59709), t92117, uint32_t(2)); }); }));
}
double W8_45212 = (((num(lengthOf(s2_45202->v, SITE(59710))) * 6.0) * d_45210) - d_45210); double sx_45213 = (truthy(get(o_45208, NM(2462), SITE(59712))) ? Jmin(1.0, (num(get(o_45208, NM(2462), SITE(59711))) / W8_45212)) : 1.0);
(void)({ const Value t92118 = x_45209; invoke(t92118, NM(31), SITE(59713), nullptr, uint32_t(0)); });
(void)({ const Value t92119 = x_45209; ({ const Value t92120[] = {px3_45203, py2_45204}; invoke(t92119, NM(180), SITE(59714), t92120, uint32_t(2)); }); });
(void)({ const Value t92121 = x_45209; ({ const Value t92122[] = {Value(sx_45213), Value(1.0)}; invoke(t92121, NM(155), SITE(59715), t92122, uint32_t(2)); }); });
for (Walk t92123(listed({Value(0.0), Value(1.0)})); t92123.next();) { Value lit6_45215 = t92123.now();
{
Value col_45216 = (truthy(lit6_45215) ? on13_45206 : ghost2_45207);
if (!truthy(col_45216)) {
continue;
}
(void)({ const Value t92124 = col_45216; set(x_45209, NM(25), t92124, SITE(59716)); t92124; });
{ double c2_45217 = 0.0;
for (; ({ double t92126 = c2_45217; less(Value(t92126), lengthOf(s2_45202->v, SITE(59717)), 0); }); (c2_45217 = (c2_45217 + 1.0))) {
{ double i_45218 = 0.0;
for (; (i_45218 < 7.0); (i_45218 = (i_45218 + 1.0))) {
{
Value m3_45219 = ({ const Value t92128[] = {({ Value t92132 = ({ const Value t92131 = ({ Value t92130 = G.DOT_104; element(t92130, ({ Value t92129 = s2_45202->v; element(t92129, c2_45217); })); }); truthy(t92131) ? t92131 : element(G.DOT_104, TX(197)); }); element(t92132, i_45218); }), Value(36.0)}; call(global(NM(1106), SITE(59718)), undefined, t92128, uint32_t(2)); });
{ double j_45220 = 0.0;
for (; (j_45220 < 5.0); (j_45220 = (j_45220 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_45219)) >> (u32((4.0 - j_45220)) & 31))) & i32(1.0))), lit6_45215)) {
(void)({ const Value t92134 = x_45209; ({ const Value t92135[] = {Value(((((-W8_45212) / 2.0) + (({ double t92136 = (c2_45217 * 6.0); (t92136 + j_45220); }) * d_45210)) + (d_45210 * 0.07))), Value((({ double t92137 = ((-num(h4_45205)) / 2.0); (t92137 + (i_45218 * d_45210)); }) + (d_45210 * 0.07))), Value((d_45210 * 0.86)), Value((d_45210 * 0.86))}; invoke(t92134, NM(44), SITE(59719), t92135, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_45214 = ({ const Value t92138 = s2_45202->v; invoke(t92138, NM(1056), SITE(59720), nullptr, uint32_t(0)); });
(void)({ Value t92140; t92140 = ({ const Value t92141 = _Pen_45057->v; const Value t92142 = get(t92141, NM(476), SITE(59721)); if (t92142.none()) goto L92139; ({ const Value t92143[] = {x_45209, q2_45214, Value((((W8_45212 / 2.0) - ((num(lengthOf(q2_45214, SITE(59722))) * 6.0) * d_45210)) + d_45210)), Value(((-num(h4_45205)) / 2.0)), Value((((num(lengthOf(q2_45214, SITE(59723))) * 6.0) * d_45210) - d_45210)), h4_45205}; call(t92142, t92141, t92143, uint32_t(6)); }); }); L92139: t92140; });
(void)({ const Value t92144 = x_45209; invoke(t92144, NM(38), SITE(59724), nullptr, uint32_t(0)); });
return undefined;
}
// c 4404
Value w6511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45455 = c[0]; 
Value h4_45456 = ({ const Value t92577[] = {q2_45455}; call(G.hue_109, undefined, t92577, uint32_t(1)); });
return (((!truthy(get(self, NM(115), SITE(60028))) || less(get(h4_45456, NM(77), SITE(60029)), Value(0.26), 1)) || less(get(h4_45456, NM(183), SITE(60030)), Value(0.3), 0)) ? q2_45455 : ({ const Value t92578[] = {q2_45455, get(self, NM(115), SITE(60027)), Value(0.82)}; call(G.toward_112, undefined, t92578, uint32_t(3)); }));
}
// bend 5281
Value w6595(const Call& c) { (void)c;     Value r_45848 = c[0]; 
return (less(r_45848, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 5282
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value p_45849 = c[0]; Value S37_45850 = c[1]; 
Value x_45851 = get(p_45849, NM(7), SITE(60871));
(void)({ const Value t93929 = TX(5254); set(x_45851, NM(25), t93929, SITE(60872)); t93929; });
(void)({ const Value t93930 = TX(6040); set(x_45851, NM(158), t93930, SITE(60873)); t93930; });
(void)({ const double t93931 = 1.6; set(x_45851, NM(162), Value(t93931), SITE(60874)); t93931; });
for (Walk t93932(listed({Value(1.0), Value(0.0)})); t93932.next();) { Value w_45852 = t93932.now();
{
(void)({ const Value t93933 = x_45851; invoke(t93933, NM(159), SITE(60875), nullptr, uint32_t(0)); });
for (Walk t93934(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93934.next();) { const Value t93935 = listOf(t93934.now()); Value a2_45853 = element(t93935, 0.0); Value b_45854 = element(t93935, 1.0);
{
(void)({ const Value t93936 = x_45851; ({ const Value t93937[] = {Value(((num(a2_45853) * 78.0) + 20.0)), Value((num(b_45854) * 78.0))}; invoke(t93936, NM(166), SITE(60876), t93937, uint32_t(2)); }); });
(void)({ const Value t93938 = x_45851; ({ const Value t93939[] = {Value((num(a2_45853) * 78.0)), Value((num(b_45854) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_95)}; invoke(t93938, NM(175), SITE(60877), t93939, uint32_t(5)); }); });
}
}
if (truthy(w_45852)) { (void)({ const Value t93940 = x_45851; invoke(t93940, NM(163), SITE(60878), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93941 = x_45851; invoke(t93941, NM(161), SITE(60879), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93942 = p_45849; ({ const Value t93943[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5254)}; invoke(t93942, NM(231), SITE(60880), t93943, uint32_t(4)); }); });
(void)({ const Value t93944 = p_45849; ({ const Value t93945[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6040)}; invoke(t93944, NM(47), SITE(60881), t93945, uint32_t(5)); }); });
(void)({ const Value t93946 = p_45849; ({ const Value t93947[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5254)}; invoke(t93946, NM(214), SITE(60882), t93947, uint32_t(5)); }); });
for (Walk t93948(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93948.next();) { const Value t93949 = listOf(t93948.now()); Value a2_45855 = element(t93949, 0.0); Value b_45856 = element(t93949, 1.0);
(void)({ const Value t93950 = p_45849; ({ const Value t93951[] = {Value((num(a2_45855) * 80.0)), Value((num(b_45856) * 80.0)), Value(7.5), Value((((num(a2_45855) * num(b_45856)) * 0.9) + 0.2))}; invoke(t93950, NM(2523), SITE(60883), t93951, uint32_t(4)); }); });
}
(void)({ const Value t93952 = p_45849; ({ const Value t93953[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5244)}; invoke(t93952, NM(231), SITE(60884), t93953, uint32_t(4)); }); });
(void)({ const Value t93954 = p_45849; ({ const Value t93955[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5159)}; invoke(t93954, NM(47), SITE(60885), t93955, uint32_t(5)); }); });
(void)({ const Value t93956 = p_45849; ({ const Value t93957[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6041), TX(5958)}; invoke(t93956, NM(683), SITE(60886), t93957, uint32_t(5)); }); });
(void)({ const Value t93958 = p_45849; ({ const Value t93959[] = {S37_45850, Value(75.0), made(SHAPE(1175), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6042), TX(6042), TX(6043)}), Value((truthy(get(S37_45850, NM(438), SITE(60887))) ? 800.0 : 0.0))})}; invoke(t93958, NM(2508), SITE(60888), t93959, uint32_t(3)); }); });
(void)({ const Value t93960 = p_45849; ({ const Value t93961[] = {S37_45850, Value(43.0), Value(18.5), TX(6042), made(SHAPE(1176), {G.RAF_121, Value((truthy(get(S37_45850, NM(438), SITE(60889))) ? 500.0 : 0.0))})}; invoke(t93960, NM(2509), SITE(60890), t93961, uint32_t(5)); }); });
(void)({ const Value t93962 = p_45849; ({ const Value t93963[] = {TX(6028), Value(0.0), Value((-28.0)), Value(9.6), TX(6042), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93962, NM(37), SITE(60891), t93963, uint32_t(6)); }); });
(void)({ const Value t93964 = p_45849; ({ const Value t93965[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4552), TX(1574)}; invoke(t93964, NM(82), SITE(60892), t93965, uint32_t(7)); }); });
return undefined;
}
// pos 6064
Value w6677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46225 = c[0]; Value r_46226 = c[1]; 
Value f3_46227 = ({ const Value t95048[] = {Value((num(r_46226) / num(get(S37_46225, NM(288), SITE(61595)))))}; call(G.clamp2_96, undefined, t95048, uint32_t(1)); });
return listed({({ const Value t95049 = self; ({ const Value t95050[] = {f3_46227}; invoke(t95049, NM(83), SITE(61596), t95050, uint32_t(1)); }); }), Value((num(({ const Value t95051 = self; ({ const Value t95052[] = {f3_46227}; invoke(t95051, NM(830), SITE(61597), t95052, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7258
Value w6798(const Call& c) { Globals& G = *now_; (void)c;     Value p_46809 = c[0]; Value v_46810 = c[1]; Value t_46811 = c[2]; Value c2_46812 = c[3]; Value D9_46813 = c[4]; 

(void)f6799(v_46810, p_46809);
if (truthy(get(D9_46813, NM(94), SITE(62827)))) {
return undefined;
}
double q2_46816 = ({ Value t96422 = get(v_46810, NM(0), SITE(62828)); (num(t96422) / num(get(v_46810, NM(288), SITE(62829)))); }); double R3_46817 = 9.2;
(void)({ const Value t96423 = p_46809; ({ const Value t96424[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6381)}; invoke(t96423, NM(47), SITE(62830), t96424, uint32_t(5)); }); });
(void)({ const Value t96425[] = {p_46809, Value(0.0), Value(0.0), Value((R3_46817 - 0.9)), Value(R3_46817), f6801(({ Value t96426 = get(v_46810, NM(1097), SITE(62831)); (num(t96426) / num(get(v_46810, NM(288), SITE(62832)))); })), f6801(1.0), TX(5520)}; call(G.wedge_177, undefined, t96425, uint32_t(8)); });
{ double i_46827 = 0.0;
for (; ({ double t96428 = i_46827; (t96428 <= (num(get(v_46810, NM(288), SITE(62833))) / 500.0)); }); (i_46827 = (i_46827 + 1.0))) {
{
Value g2_46828 = f6801(({ double t96429 = (i_46827 * 500.0); (t96429 / num(get(v_46810, NM(288), SITE(62834)))); })); double C6_46829 = std::cos(num(g2_46828)); double s3_46830 = std::sin(num(g2_46828)); bool b_46831 = (Jmod(i_46827, 2.0) == 0.0);
(void)({ const Value t96430 = p_46809; ({ const Value t96431[] = {(({ double t96432 = (i_46827 * 500.0); less(Value(t96432), get(v_46810, NM(1097), SITE(62835)), 3); }) ? TX(6362) : TX(5849)), Value((b_46831 ? 0.32 : 0.18)), Value((C6_46829 * R3_46817)), Value((s3_46830 * R3_46817)), Value((C6_46829 * (R3_46817 - (b_46831 ? 1.3 : 0.9)))), Value((s3_46830 * (R3_46817 - (b_46831 ? 1.3 : 0.9))))}; invoke(t96430, NM(48), SITE(62836), t96431, uint32_t(6)); }); });
if (b_46831) {
(void)({ const Value t96433 = p_46809; ({ const Value t96434[] = {Value((i_46827 / 2.0)), Value((C6_46829 * 6.8)), Value((s3_46830 * 6.8)), Value(1.35), (({ double t96435 = (i_46827 * 500.0); less(Value(t96435), get(v_46810, NM(1097), SITE(62837)), 3); }) ? TX(6362) : TX(5849)), G.LEAN_163}; invoke(t96433, NM(2439), SITE(62838), t96434, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96436 = p_46809; ({ const Value t96437[] = {get(v_46810, NM(35), SITE(62839)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t96438 = get(v_46810, NM(0), SITE(62840)); less(t96438, get(v_46810, NM(1097), SITE(62841)), 1); }) ? TX(5846) : TX(265)), G.LEAN_163}; invoke(t96436, NM(2439), SITE(62842), t96437, uint32_t(6)); }); });
(void)({ const Value t96439 = p_46809; ({ const Value t96440[] = {get(v_46810, NM(899), SITE(62843)), Value(0.0), Value(3.2), Value(2.2), TX(265), G.LEAN_163}; invoke(t96439, NM(2439), SITE(62844), t96440, uint32_t(6)); }); });
(void)({ const Value t96441 = p_46809; ({ const Value t96442[] = {get(G.U_21, NM(115), SITE(62845)), Value(0.0), Value(5.7), Value(1.0), TX(1665)}; invoke(t96441, NM(2553), SITE(62846), t96442, uint32_t(5)); }); });
Value g_46818 = f6801(q2_46816); double C5_46819 = std::cos(num(g_46818)); double s2_46820 = std::sin(num(g_46818));
(void)({ const Value t96443 = p_46809; ({ const Value t96444[] = {TX(5295), Value(0.5), Value((C5_46819 * 4.6)), Value((s2_46820 * 4.6)), Value((C5_46819 * 8.9)), Value((s2_46820 * 8.9))}; invoke(t96443, NM(48), SITE(62847), t96444, uint32_t(6)); }); });
return undefined;
}
// at14 7728
Value w6865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47043 = c.fn->held_()[0]; Box* h4_47065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47055 = num(c.fn->held_()[2]); const Value r_47048 = c.fn->held_()[3]; const Value X_47046 = c.fn->held_()[4]; const Value Y_47047 = c.fn->held_()[5]; const Value far7_47068 = c.fn->held_()[6];  Value v_47090 = c[0]; 
Value s2_47091 = Value(toStr(Value(Jround((num(v_47090) / num(get(c2_47043, NM(2518), SITE(63468)))))))); Value a2_47092 = ({ const Value t97098 = self; ({ const Value t97099[] = {c2_47043, v_47090}; invoke(t97098, NM(2563), SITE(63469), t97099, uint32_t(2)); }); }); double C5_47093 = std::cos(num(a2_47092)); double q2_47094 = std::sin(num(a2_47092)); double wd_47095 = f6864(s2_47091, far7_47068, c2_47043, h4_47065); double ext_47096 = Jmin(((wd_47095 / 2.0) / Jmax(0.001, std::fabs(C5_47093))), ((num(h4_47065->v) / 2.0) / Jmax(0.001, std::fabs(q2_47094)))); double R3_47097 = ({ double t97101 = (ro_47055 - (num(r_47048) * 0.165)); (t97101 - num(({ const Value t97100[] = {Value(ext_47096), Value((Jhypot(wd_47095, num(h4_47065->v)) / 2.0)), Value(0.35)}; call(G.mix2_149, undefined, t97100, uint32_t(3)); }))); });
return listed({s2_47091, add(X_47046, Value((C5_47093 * R3_47097))), add(Y_47047, Value((q2_47094 * R3_47097))), Value(wd_47095), v_47090});
}
// spring 8628
Value w6979(const Call& c) { (void)c;     Value q2_47496 = c[0]; Value to_47497 = c[1]; Value w_47498 = c[2]; Value dt_47499 = c[3]; 
double e_47500 = std::exp(((-num(w_47498)) * num(dt_47499))); double d_47501 = (num(get(q2_47496, NM(7), SITE(64474))) - num(to_47497)); double j_47502 = (num(({ Value t98187 = get(q2_47496, NM(167), SITE(64475)); add(t98187, Value((num(w_47498) * d_47501))); })) * num(dt_47499));
(void)({ const double t98189 = (({ Value t98188 = get(q2_47496, NM(167), SITE(64476)); (num(t98188) - (num(w_47498) * j_47502)); }) * e_47500); set(q2_47496, NM(167), Value(t98189), SITE(64477)); t98189; });
(void)({ const Value t98190 = add(to_47497, Value(((d_47501 + j_47502) * e_47500))); set(q2_47496, NM(7), t98190, SITE(64478)); t98190; });
return undefined;
}
// quadraticCurveTo 10937
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48163 = c[0]; Value b_48164 = c[1]; Value x_48165 = c[2]; Value y_48166 = c[3]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48165);
(void)(G.ay_422 = y_48166);
(void)({ const Value t99326[] = {Value((num(add(a2_48163, x_48165)) / 2.0)), Value((num(add(b_48164, y_48166)) / 2.0))}; call(G.see_417, undefined, t99326, uint32_t(2)); });
(void)({ const Value t99327[] = {x_48165, y_48166}; call(G.see_417, undefined, t99327, uint32_t(2)); });
(void)({ const Value t99328 = get(G.P2_404, NM(212), SITE(65372)); ({ const Value t99329[] = {self, a2_48163, b_48164, x_48165, y_48166}; invoke(t99328, NM(226), SITE(65373), t99329, uint32_t(5)); }); });
return undefined;
}
// function 11280
Value w7126(const Call& c) { (void)c;     Value p_48295 = c[0]; Value q2_48296 = c[1]; 
return Value(({ Value t99538 = get(p_48295, NM(110), SITE(65566)); (num(t99538) - num(get(q2_48296, NM(110), SITE(65567)))); }));
}
// function 12040
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value world_48626 = c.fn->held_()[0];  Value q2_48712 = c[0]; 
return ({ const Value t100556[] = {world_48626, element(q2_48712, 2.0)}; call(G.far2_475, undefined, t100556, uint32_t(2)); });
}
// strandkorb 12209
Value w7194(const Call& c) { Globals& G = *now_; (void)c;     Value K_48734 = c[0]; Value q2_48735 = c[1]; Value T4_48736 = c[2]; 
if (less(get(get(K_48734, NM(120), SITE(66323)), NM(104), SITE(66324)), Value(9.0), 0)) {
return undefined;
}
double n3_48737 = (5.0 + double(i32((num(({ const Value t100597 = T4_48736; ({ const Value t100598[] = {Value(1.0)}; invoke(t100597, NM(126), SITE(66325), t100598, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48738 = 0.0;
for (; (e_48738 < n3_48737); (e_48738 = (e_48738 + 1.0))) {
{
Value X_48739 = ({ Value t100602 = ({ Value t100600 = get(T4_48736, NM(83), SITE(66326)); add(t100600, Value(((e_48738 - (n3_48737 / 2.0)) * 4.4))); }); add(t100602, Value((2.0 * num(({ const Value t100601[] = {get(q2_48735, NM(110), SITE(66327)), Value(e_48738)}; call(G.hash_224, undefined, t100601, uint32_t(2)); }))))); }); const Value t100605 = listOf(({ const Value t100603 = T4_48736; ({ const Value t100604[] = {X_48739}; invoke(t100603, NM(53), SITE(66328), t100604, uint32_t(1)); }); })); Value x_48740 = element(t100605, 0.0); Value y_48741 = element(t100605, 1.0); double m3_48742 = (num(get(T4_48736, NM(235), SITE(66329))) * 1.1); Value P14_48743 = ({ const Value t100606[] = {K_48734, x_48740, y_48741, Value(m3_48742), get(T4_48736, NM(239), SITE(66330)), Value((less(({ const Value t100607[] = {get(q2_48735, NM(110), SITE(66331)), Value(e_48738), Value(1.0)}; call(G.hash_224, undefined, t100607, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_463, undefined, t100606, uint32_t(6)); }); Value stripe_48744 = ({ Value t100609 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100609, double(i32((num(({ const Value t100608[] = {get(q2_48735, NM(110), SITE(66332)), Value(e_48738), Value(2.0)}; call(G.hash_224, undefined, t100608, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100610 = 0.8; set(get(K_48734, NM(128), SITE(66333)), NM(162), Value(t100610), SITE(66334)); t100610; });
(void)({ const Value t100611 = P14_48743; ({ const Value t100612[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100613 = T4_48736; ({ const Value t100614[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100613, NM(161), SITE(66335), t100614, uint32_t(1)); }); })}; invoke(t100611, NM(245), SITE(66336), t100612, uint32_t(2)); }); });
(void)({ const Value t100615 = P14_48743; ({ const Value t100616[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100617 = T4_48736; ({ const Value t100618[] = {stripe_48744}; invoke(t100617, NM(161), SITE(66337), t100618, uint32_t(1)); }); })}; invoke(t100615, NM(245), SITE(66338), t100616, uint32_t(2)); }); });
}
} }
return undefined;
}
// winding 15220
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value K_50098 = c[0]; Value i_50099 = c[1]; Value T4_50100 = c[2]; 
Value P14_50101 = f126(K_50098, T4_50100, made(SHAPE(1266), {Value((less(({ const Value t104491 = T4_50100; ({ const Value t104492[] = {Value(1.0)}; invoke(t104491, NM(126), SITE(69019), t104492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_50102 = (48.0 + (12.0 * num(({ const Value t104493 = T4_50100; ({ const Value t104494[] = {Value(2.0)}; invoke(t104493, NM(126), SITE(69020), t104494, uint32_t(1)); }); })))); Value red_50103 = (less(({ const Value t104495 = T4_50100; ({ const Value t104496[] = {Value(3.0)}; invoke(t104495, NM(126), SITE(69021), t104496, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_50104 = Jmax(1.1, (1.3 * num(get(T4_50100, NM(235), SITE(69022))))); double t_50105 = (num(get(K_50098, NM(123), SITE(69023))) * 0.5); bool turn5_50106 = less(get(get(K_50098, NM(171), SITE(69024)), NM(352), SITE(69025)), Value((-3.0)), 1);
(void)({ const Value t104497 = P14_50101; ({ const Value t104498[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_394}; invoke(t104497, NM(82), SITE(69026), t104498, uint32_t(5)); }); });
(void)({ const Value t104499 = P14_50101; ({ const Value t104500[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t104499, NM(82), SITE(69027), t104500, uint32_t(5)); }); });
(void)({ const Value t104501 = P14_50101; ({ const Value t104502[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_50099, NM(106), SITE(69028))}; invoke(t104501, NM(254), SITE(69029), t104502, uint32_t(9)); }); });
(void)({ const Value t104503 = P14_50101; ({ const Value t104504[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_50099, NM(106), SITE(69030)), Value(3.0))}; invoke(t104503, NM(254), SITE(69031), t104504, uint32_t(9)); }); });
(void)({ const Value t104505 = P14_50101; ({ const Value t104506[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_394}; invoke(t104505, NM(82), SITE(69032), t104506, uint32_t(5)); }); });
(void)({ const Value t104507 = P14_50101; ({ const Value t104508[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_50099, NM(106), SITE(69033)), Value(5.0))}; invoke(t104507, NM(254), SITE(69034), t104508, uint32_t(9)); }); });
for (Walk t104509(listed({Value((-1.0)), Value(1.0)})); t104509.next();) { Value d_50107 = t104509.now();
{
(void)({ const Value t104510 = P14_50101; ({ const Value t104511[] = {listed({listed({listed({Value((num(d_50107) * 23.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.4)), Value(h4_50102)})}), listed({listed({Value((num(d_50107) * 15.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.0)), Value((h4_50102 - 5.0))})})}), red_50103, Value((w_50104 * 1.25))}; invoke(t104510, NM(246), SITE(69035), t104511, uint32_t(3)); }); });
(void)({ const Value t104512 = P14_50101; ({ const Value t104513[] = {listed({listed({Value((num(d_50107) * 23.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.4)), Value(h4_50102)})}), listed({listed({Value((num(d_50107) * 15.0)), Value(0.0)}), listed({Value((num(d_50107) * 3.0)), Value((h4_50102 - 5.0))})}), Value(7.0), red_50103, Value((w_50104 * 0.5))}; invoke(t104512, NM(256), SITE(69036), t104513, uint32_t(5)); }); });
}
}
(void)({ const Value t104514 = P14_50101; ({ const Value t104515[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50102)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_50102)})}), Value(9.0), red_50103, Value((w_50104 * 0.6))}; invoke(t104514, NM(256), SITE(69037), t104515, uint32_t(5)); }); });
(void)({ const Value t104516 = P14_50101; ({ const Value t104517[] = {listed({listed({listed({Value((-8.0)), Value((h4_50102 - 6.0))}), listed({Value(8.0), Value((h4_50102 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_50102 - 13.0))}), listed({Value(7.0), Value((h4_50102 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_50102)}), listed({Value(7.0), Value(h4_50102)})})}), red_50103, Value(w_50104)}; invoke(t104516, NM(246), SITE(69038), t104517, uint32_t(3)); }); });
for (Walk t104518(listed({listed({Value((-3.7)), Value((h4_50102 - 2.0))}), listed({Value(3.7), Value((h4_50102 - 2.0))}), listed({Value((-3.7)), Value((h4_50102 - 9.4))}), listed({Value(3.7), Value((h4_50102 - 9.4))})})); t104518.next();) { const Value t104519 = listOf(t104518.now()); Value a2_50108 = element(t104519, 0.0); Value b_50109 = element(t104519, 1.0);
{
(void)({ const Value t104520 = P14_50101; ({ const Value t104521[] = {a2_50108, b_50109, Value(3.4), null}; invoke(t104520, NM(231), SITE(69039), t104521, uint32_t(4)); }); });
Value l_50110 = Value(array());
{ double e_50111 = 0.0;
for (; (e_50111 < 4.0); (e_50111 = (e_50111 + 1.0))) {
{
double q2_50112 = ((({ double t104523 = e_50111; (t104523 * G.TAU7_390); }) / 8.0) + (turn5_50106 ? (t_50105 * Jsign(num(a2_50108))) : 0.0));
(void)({ const Value t104524 = l_50110; ({ const Value t104525[] = {listed({listed({Value((num(a2_50108) - (std::cos(q2_50112) * 3.4))), Value((num(b_50109) - (std::sin(q2_50112) * 3.4)))}), listed({add(a2_50108, Value((std::cos(q2_50112) * 3.4))), add(b_50109, Value((std::sin(q2_50112) * 3.4)))})})}; invoke(t104524, NM(2), SITE(69040), t104525, uint32_t(1)); }); });
}
} }
(void)({ const Value t104526 = P14_50101; ({ const Value t104527[] = {l_50110, get(P14_50101, NM(239), SITE(69041)), Value(0.6)}; invoke(t104526, NM(246), SITE(69042), t104527, uint32_t(3)); }); });
}
}
(void)({ const Value t104528 = P14_50101; ({ const Value t104529[] = {listed({listed({listed({Value((-7.0)), Value((h4_50102 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_50102 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_50101, NM(239), SITE(69043)), Value(0.7)}; invoke(t104528, NM(246), SITE(69044), t104529, uint32_t(3)); }); });
(void)({ const Value t104530 = P14_50101; ({ const Value t104531[] = {Value(0.0), Value((h4_50102 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t104530, NM(257), SITE(69045), t104531, uint32_t(6)); }); });
(void)({ const Value t104532 = P14_50101; ({ const Value t104533[] = {Value(0.0), Value((h4_50102 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t104532, NM(259), SITE(69046), t104533, uint32_t(5)); }); });
return undefined;
}
// share 16440
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50806 = c[0]; Value X_50807 = c[1]; Value z_50808 = c[2]; 
return ({ const Value t106762[] = {({ const Value t106763[] = {sd_50806, Value((1670.0 + (less(z_50808, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50807) / 420.0))}; call(G.noise_225, undefined, t106763, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_223, undefined, t106762, uint32_t(3)); });
}
// species 18826
Value w7676(const Call& c) { (void)c;     Value r_51811 = c[0]; 
return (less(r_51811, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51811, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// tree 20238
Value w7724(const Call& c) { (void)c;     Value c2_51923 = c[0]; Value a2_51924 = c[1]; Value b_51925 = c[2]; Value y_51926 = c[3]; 
double A3_51927 = (num(a2_51924) - 0.5); Value B12_51928 = add(b_51925, Value(0.45)); double n3_51929 = 7.0; double w_51930 = (num(B12_51928) - A3_51927);
(void)({ const Value t109265 = c2_51923; ({ const Value t109266[] = {B12_51928, add(y_51926, Value(0.1))}; invoke(t109265, NM(166), SITE(71902), t109266, uint32_t(2)); }); });
(void)({ const Value t109267 = c2_51923; ({ const Value t109268[] = {B12_51928, add(y_51926, Value(0.24))}; invoke(t109267, NM(165), SITE(71903), t109268, uint32_t(2)); }); });
{ double i_51931 = 0.0;
for (; (i_51931 < n3_51929); (i_51931 = (i_51931 + 1.0))) {
{
double x_51932 = ({ double t109270 = (num(B12_51928) - 0.12); (t109270 - ((i_51931 * w_51930) / n3_51929)); }); double t_51933 = (0.3 * (1.0 - (i_51931 / n3_51929)));
(void)({ const Value t109271 = c2_51923; ({ const Value t109272[] = {Value(x_51932), add(add(y_51926, Value(0.22)), Value(t_51933))}; invoke(t109271, NM(165), SITE(71904), t109272, uint32_t(2)); }); });
(void)({ const Value t109273 = c2_51923; ({ const Value t109274[] = {Value((x_51932 - ((w_51930 / n3_51929) * 0.5))), add(add(y_51926, Value(0.2)), Value((t_51933 * 0.62)))}; invoke(t109273, NM(165), SITE(71905), t109274, uint32_t(2)); }); });
}
} }
(void)({ const Value t109275 = c2_51923; ({ const Value t109276[] = {Value((A3_51927 - 0.1)), add(y_51926, Value(0.16))}; invoke(t109275, NM(165), SITE(71906), t109276, uint32_t(2)); }); });
(void)({ const Value t109277 = c2_51923; ({ const Value t109278[] = {Value((num(B12_51928) - 0.1)), add(y_51926, Value(0.04))}; invoke(t109277, NM(165), SITE(71907), t109278, uint32_t(2)); }); });
(void)({ const Value t109279 = c2_51923; invoke(t109279, NM(164), SITE(71908), nullptr, uint32_t(0)); });
return Value(true);
}
// end 21516
Value w7801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52233 = c[0]; Value st4_52234 = c[1]; 
Value T4_52235 = get(self, NM(830), SITE(72820)); Value q2_52236 = get(self, NM(1988), SITE(72821)); double d_52237 = (num(get(q2_52236, NM(77), SITE(72822))) - num(s2_52233));
if (((d_52237 < (-1000.0)) || (d_52237 > 14000.0))) {
{
(void)({ const Value t110154 = null; set(self, NM(1988), t110154, SITE(72823)); t110154; });
return undefined;
}
}
if (truthy(({ const Value t110156 = ({ const Value t110155 = get(q2_52236, NM(183), SITE(72824)); truthy(t110155) ? t110155 : Value((d_52237 > 950.0)); }); truthy(t110156) ? t110156 : Value((d_52237 < 420.0)); }))) {
{
if ((!truthy(get(q2_52236, NM(183), SITE(72825))) && (d_52237 < 420.0))) {
(void)({ const Value t110157 = null; set(self, NM(1988), t110157, SITE(72826)); t110157; });
}
return undefined;
}
}
(void)({ st4_52234; undefined; });
Value A3_52238 = ({ const Value t110158 = get(T4_52235, NM(4), SITE(72827)); ({ const Value t110159[] = {get(q2_52236, NM(77), SITE(72828))}; invoke(t110158, NM(116), SITE(72829), t110159, uint32_t(1)); }); }); double at14_52239 = (less(get(A3_52238, NM(1307), SITE(72831)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52238, NM(1307), SITE(72830)))) * 0.2)));
(void)({ const Value t110160 = Value(array()); set(q2_52236, NM(183), t110160, SITE(72832)); t110160; });
Box* x_52240 = box(get(q2_52236, NM(77), SITE(72833)));
(void)({ const Value t110161 = get(q2_52236, NM(1391), SITE(72834)); ({ const Value t110162[] = {Value(function(w7802, "", 2, {q2_52236, Value(reinterpret_cast<uint64_t>(x_52240), 0), Value(at14_52239), T4_52235}, 2))}; invoke(t110161, NM(21), SITE(72835), t110162, uint32_t(1)); }); });
({ const Value t110163 = get(self, NM(2277), SITE(72836)); const Value t110165 = get(t110163, NM(1988), SITE(72837)); const double t110166 = (num(t110165) + 1.0); set(t110163, NM(1988), Value(t110166), SITE(72838)); t110166; });
return undefined;
}
// rnd 21627
Value w7820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110338 = get(self, NM(830), SITE(72994)); invoke(t110338, NM(1269), SITE(72995), nullptr, uint32_t(0)); });
}
// fresh 22170
Value w7865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110964 = null; set(self, NM(1702), t110964, SITE(73700)); t110964; });
(void)({ const double t110965 = 0.0; set(self, NM(2700), Value(t110965), SITE(73701)); t110965; });
(void)({ const double t110966 = 0.0; set(self, NM(871), Value(t110966), SITE(73702)); t110966; });
return undefined;
}
// find 22426
Value w7892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52702 = c[0]; Value t_52703 = c[1]; Value me_52704 = c[2]; Value W8_52705 = c[3]; Value t111280 = c[4]; if (t111280.undef()) t111280 = ({ const Value t111281 = self; ({ const Value t111282[] = {o_52702, t_52703, me_52704, W8_52705}; invoke(t111281, NM(74), SITE(74018), t111282, uint32_t(4)); }); }); Value list5_52706 = t111280; 
Value E2_52707 = ({ const Value t111283 = self; ({ const Value t111284[] = {o_52702, W8_52705}; invoke(t111283, NM(1305), SITE(74019), t111284, uint32_t(2)); }); }); Value h4_52708 = ({ const Value t111285[] = {o_52702}; call(G.halfOf_798, undefined, t111285, uint32_t(1)); }); Value z0_52709 = ({ const Value t111286 = self; ({ const Value t111287[] = {o_52702}; invoke(t111286, NM(108), SITE(74020), t111287, uint32_t(1)); }); }); Value lo_52710 = add(add(get(E2_52707, NM(1054), SITE(74021)), h4_52708), Value(0.05)); double hi_52711 = ((num(get(E2_52707, NM(624), SITE(74022))) - num(h4_52708)) - 0.05);
if (less(Value(hi_52711), lo_52710, 0)) {
return null;
}
for (Walk t111288(listed({Value(G.GAP_799), Value(G.TIGHT_800)})); t111288.next();) { Value gap3_52712 = t111288.now();
{
Box* best2_52713 = box(null);
Value at14_52714 = Value(function(w7893, "at14", 2, {lo_52710, Value(hi_52711), o_52702, z0_52709, h4_52708, list5_52706, gap3_52712, E2_52707, me_52704, Value(reinterpret_cast<uint64_t>(best2_52713), 0), self}, 2));
{ double l_52720 = 0.0;
for (; ({ double t111290 = l_52720; (t111290 < std::floor(num(add(get(get(E2_52707, NM(554), SITE(74023)), NM(115), SITE(74024)), Value(0.02))))); }); (l_52720 = (l_52720 + 1.0))) {
(void)({ const Value t111291[] = {Value(({ double t111293 = G.OURS_228; (t111293 + ({ double t111292 = G.LANE_227; (t111292 * l_52720); })); })), Value(0.0)}; call(at14_52714, undefined, t111291, uint32_t(2)); });
} }
{ double l_52721 = 0.0;
for (; ({ double t111295 = l_52721; (t111295 < std::floor(num(add(get(get(E2_52707, NM(554), SITE(74025)), NM(235), SITE(74026)), Value(0.02))))); }); (l_52721 = (l_52721 + 1.0))) {
(void)({ const Value t111296[] = {({ Value t111299 = ({ const Value t111297[] = {get(E2_52707, NM(554), SITE(74027))}; call(G.base_234, undefined, t111297, uint32_t(1)); }); add(t111299, Value(({ double t111298 = G.LANE_227; (t111298 * l_52721); }))); }), Value(0.0)}; call(at14_52714, undefined, t111296, uint32_t(2)); });
} }
(void)({ const Value t111300[] = {z0_52709, Value(0.0)}; call(at14_52714, undefined, t111300, uint32_t(2)); });
(void)({ const Value t111301[] = {lo_52710, Value(0.2)}; call(at14_52714, undefined, t111301, uint32_t(2)); });
(void)({ const Value t111302[] = {Value(hi_52711), Value(0.2)}; call(at14_52714, undefined, t111302, uint32_t(2)); });
for (Walk t111303(list5_52706); t111303.next();) { Value e_52722 = t111303.now();
{
(void)({ const Value t111304[] = {Value(((num(get(e_52722, NM(95), SITE(74028))) - num(h4_52708)) - num(gap3_52712))), Value(0.12)}; call(at14_52714, undefined, t111304, uint32_t(2)); });
(void)({ const Value t111305[] = {add(add(get(e_52722, NM(96), SITE(74029)), h4_52708), gap3_52712), Value(0.12)}; call(at14_52714, undefined, t111305, uint32_t(2)); });
}
}
if (truthy(best2_52713->v)) {
return best2_52713->v;
}
}
}
return null;
}
// list 22462
Value w7896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52730 = c[0]; Value t_52731 = c[1]; Value me_52732 = c[2]; Value W8_52733 = c[3]; 
Value l_52734 = ({ const Value t111341 = self; ({ const Value t111342[] = {o_52730, W8_52733}; invoke(t111341, NM(979), SITE(74068), t111342, uint32_t(2)); }); }); Value us_52735 = made(SHAPE(1341), {get(self, NM(830), SITE(74069)), get(me_52732, NM(95), SITE(74070)), get(me_52732, NM(96), SITE(74071)), Value(Jmax(0.0, num(t_52731))), W8_52733, get(me_52732, NM(75), SITE(74072))});
(void)({ const Value t111343 = l_52734; ({ const Value t111344[] = {us_52735}; invoke(t111343, NM(2), SITE(74073), t111344, uint32_t(1)); }); });
return l_52734;
}
// function 23959
Value w8015(const Call& c) { (void)c;   const Value s2_53440 = c.fn->held_()[0];  Value o_53468 = c[0]; 
return Value((!truthy(get(o_53468, NM(523), SITE(77191))) && ({ Value t114104 = get(o_53468, NM(77), SITE(77192)); less(t114104, add(s2_53440, Value(450.0)), 1); })));
}
// ohno 24945
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value t_53780 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114644[] = {Value((num(t_53780) * 2.5))}; call(G.sin2_844, undefined, t114644, uint32_t(1)); }))))), Value((-0.1))});
}
// tarmac 29326
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value d_54358 = c[0]; 
return ({ const Value t115675[] = {d_54358, Value(({ double t115678 = G.SIDE2_1001; (t115678 * (1.0 - (0.54 * num(({ const Value t115676[] = {({ const Value t115677[] = {d_54358}; call(G.abs4_992, undefined, t115677, uint32_t(1)); }), add(get(G.STOP_672, NM(504), SITE(78209)), Value(6.0)), add(get(G.STOP_672, NM(504), SITE(78210)), Value(40.0))}; call(G.ease_223, undefined, t115676, uint32_t(3)); }))))); }))}; call(G.edge_1006, undefined, t115675, uint32_t(2)); });
}
// function 30392
Value w8351(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54581 = c.fn->held_()[0]; const Value id_54579 = c.fn->held_()[1]; const Value i_54580 = c.fn->held_()[2];  Value x_54582 = c[0]; 
if (truthy(front6_54581)) {
return ({ const Value t116434 = element(G.AHEAD_1068, id_54579); !t116434.none() ? t116434 : Value(5.35); });
}
if (equal(id_54579, TX(53))) {
{
double k_54583 = Jmod(num(({ const Value t116435 = get(i_54580, NM(106), SITE(78811)); truthy(t116435) ? t116435 : Value(0.0); })), 3.0);
if (!(k_54583 == 1.0)) {
return Value((truthy(k_54583) ? 6.0 : 5.75));
}
double n3_54584 = 0.0;
while (((n3_54584 < 3.0) && less(x_54582, element(({ Value t116436 = G.THATCH_1067; element(t116436, (n3_54584 + 1.0)); }), 0.0), 1))) {
(n3_54584 = (n3_54584 + 1.0));
}
const Value t116438 = listOf(({ Value t116437 = G.THATCH_1067; element(t116437, n3_54584); })); Value a2_54585 = element(t116438, 0.0); Value h4_54586 = element(t116438, 1.0); const Value t116440 = listOf(({ Value t116439 = G.THATCH_1067; element(t116439, (n3_54584 + 1.0)); })); Value b_54587 = element(t116440, 0.0); Value j_54588 = element(t116440, 1.0);
return Value((num(add(h4_54586, Value(({ double t116442 = ({ double t116441 = (num(j_54588) - num(h4_54586)); (t116441 * (num(x_54582) - num(a2_54585))); }); (t116442 / (num(b_54587) - num(a2_54585))); })))) - 0.08));
}
}
return ({ const Value t116445 = element(G.TOPS2_1065, id_54579); !t116445.none() ? t116445 : (equal(get(i_54580, NM(91), SITE(78814)), TX(191)) ? Value((5.25 + (num(x_54582) * 0.0136))) : ({ const Value t116444 = ({ Value t116443 = G.OWN3_1066; element(t116443, get(i_54580, NM(91), SITE(78812))); }); !t116444.none() ? t116444 : get(G.OWN3_1066, NM(522), SITE(78813)); })); });
}
// beside5 30536
Value w8377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_54646 = c.fn->held_()[0]; const Value l_54652 = c.fn->held_()[1];  Value x_54667 = c[0]; 
return ({ const Value t116757 = get(self, NM(183), SITE(79079)); ({ const Value t116758[] = {Value(function(w8378, "", 1, {x_54667, len2_54646, l_54652}, 2))}; invoke(t116757, NM(55), SITE(79080), t116758, uint32_t(1)); }); });
}
// function 33945
Value w8469(const Call& c) { (void)c;   const Value S37_54989 = c.fn->held_()[0];  Value g_54990 = c[0]; 
return ({ const Value t118050 = get(g_54990, NM(2823), SITE(80236)); !truthy(t118050) ? t118050 : Value(({ Value t118049 = get(g_54990, NM(77), SITE(80237)); less(t118049, get(get(S37_54989, NM(929), SITE(80238)), NM(77), SITE(80239)), 1); })); });
}
// function 35600
static Sleeper g8499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55089 = c[0]; 
Value a2_55090 = ({ const Value t118627 = S37_55089; ({ const Value t118628[] = {({ const Value t118629 = S37_55089; ({ const Value t118630[] = {TX(886), TX(672), TX(671)}; invoke(t118629, NM(919), SITE(80666), t118630, uint32_t(3)); }); }), ({ const Value t118631 = S37_55089; ({ const Value t118632[] = {TX(12), TX(9)}; invoke(t118631, NM(919), SITE(80667), t118632, uint32_t(2)); }); })}; invoke(t118627, NM(920), SITE(80668), t118628, uint32_t(2)); }); }); Value c2_55091 = ({ const Value t118633 = S37_55089; ({ const Value t118634[] = {TX(1221), ({ Value t118635 = get(a2_55090, NM(7), SITE(80669)); add(t118635, Value((num(get(a2_55090, NM(114), SITE(80670))) * 0.7))); }), Value((num(get(S37_55089, NM(108), SITE(80671))) - 0.05)), made(SHAPE(189), {({ const Value t118636 = S37_55089; ({ const Value t118637[] = {TX(6735), TX(857), TX(6632)}; invoke(t118636, NM(919), SITE(80672), t118637, uint32_t(3)); }); })})}; invoke(t118633, NM(927), SITE(80673), t118634, uint32_t(4)); }); });
(void)({ const Value t118638 = S37_55089; ({ const Value t118639[] = {({ const Value t118640 = Value(function(w8500, "", 0, {a2_55090, c2_55091}, 0)); call(t118640, undefined, nullptr, uint32_t(0)); })}; invoke(t118638, NM(317), SITE(80674), t118639, uint32_t(1)); }); });
(void)({ const Value t118641 = TX(919); set(a2_55090, NM(113), t118641, SITE(80675)); t118641; });
(void)({ const double t118642 = 1.0; set(a2_55090, NM(638), Value(t118642), SITE(80676)); t118642; });
(void)(co_await Each{({ const Value t118643 = a2_55090; ({ const Value t118644[] = {get(S37_55089, NM(7), SITE(80677)), get(S37_55089, NM(108), SITE(80678)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118643, NM(918), SITE(80679), t118644, uint32_t(3)); }); })});
if (truthy(({ const Value t118645 = S37_55089; ({ const Value t118646[] = {Value(0.6)}; invoke(t118645, NM(221), SITE(80680), t118646, uint32_t(1)); }); }))) {
{
(void)({ const Value t118647 = S37_55089; ({ const Value t118648[] = {TX(1222), Value((-22.0)), c2_55091}; invoke(t118647, NM(902), SITE(80681), t118648, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118649 = a2_55090; ({ const Value t118650[] = {TX(180), Value(3.0)}; invoke(t118649, NM(922), SITE(80682), t118650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118651 = a2_55090; ({ const Value t118652[] = {TX(1223), ({ const Value t118653 = S37_55089; ({ const Value t118654[] = {Value(8.0), Value(16.0)}; invoke(t118653, NM(115), SITE(80683), t118654, uint32_t(2)); }); }), made(SHAPE(104), {TX(6736)})}; invoke(t118651, NM(922), SITE(80684), t118652, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118655 = a2_55090; ({ const Value t118656[] = {TX(180), Value(2.0)}; invoke(t118655, NM(922), SITE(80685), t118656, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118657 = a2_55090; ({ const Value t118658[] = {TX(180), Value(3.0)}; invoke(t118657, NM(922), SITE(80686), t118658, uint32_t(2)); }); })});
}
(void)({ const Value t118659 = TX(919); set(a2_55090, NM(113), t118659, SITE(80687)); t118659; });
(void)(co_await Each{({ const Value t118660 = a2_55090; ({ const Value t118661[] = {Value((equal(get(a2_55090, NM(100), SITE(80688)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118660, NM(924), SITE(80689), t118661, uint32_t(2)); }); })});
co_return undefined;
}
Value w8499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35773
static Sleeper g8510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55122 = c[0]; 
Value a2_55123 = ({ const Value t118979 = S37_55122; ({ const Value t118980[] = {({ const Value t118981 = S37_55122; ({ const Value t118982[] = {TX(689), TX(679), TX(718)}; invoke(t118981, NM(919), SITE(80921), t118982, uint32_t(3)); }); }), ({ const Value t118983 = S37_55122; ({ const Value t118984[] = {TX(12), TX(9)}; invoke(t118983, NM(919), SITE(80922), t118984, uint32_t(2)); }); })}; invoke(t118979, NM(920), SITE(80923), t118980, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118985 = a2_55123; ({ const Value t118986[] = {get(S37_55122, NM(7), SITE(80924)), get(S37_55122, NM(108), SITE(80925))}; invoke(t118985, NM(918), SITE(80926), t118986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118987 = a2_55123; ({ const Value t118988[] = {TX(1217), Value(3.2)}; invoke(t118987, NM(922), SITE(80927), t118988, uint32_t(2)); }); })});
(void)({ const Value t118989 = a2_55123; ({ const Value t118990[] = {TX(1217), Value((-22.0))}; invoke(t118989, NM(967), SITE(80928), t118990, uint32_t(2)); }); });
(void)({ const Value t118991 = TX(1216); set(a2_55123, NM(458), t118991, SITE(80929)); t118991; });
(void)(co_await Each{({ const Value t118992 = a2_55123; ({ const Value t118993[] = {TX(629), Value(2.0)}; invoke(t118992, NM(922), SITE(80930), t118993, uint32_t(2)); }); })});
(void)({ const Value t118994 = a2_55123; ({ const Value t118995[] = {TX(1007), Value((-24.0))}; invoke(t118994, NM(967), SITE(80931), t118995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118996 = a2_55123; ({ const Value t118997[] = {TX(1216), ({ const Value t118998 = S37_55122; ({ const Value t118999[] = {Value(20.0), Value(45.0)}; invoke(t118998, NM(115), SITE(80932), t118999, uint32_t(2)); }); })}; invoke(t118996, NM(922), SITE(80933), t118997, uint32_t(2)); }); })});
if (truthy(({ const Value t119000 = S37_55122; ({ const Value t119001[] = {Value(0.5)}; invoke(t119000, NM(221), SITE(80934), t119001, uint32_t(1)); }); }))) {
{
Value f3_55124 = ({ const Value t119002 = S37_55122; ({ const Value t119003[] = {TX(944)}; invoke(t119002, NM(920), SITE(80935), t119003, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119004 = f3_55124; ({ const Value t119005[] = {add(get(S37_55122, NM(7), SITE(80936)), Value(0.8)), get(S37_55122, NM(108), SITE(80937))}; invoke(t119004, NM(918), SITE(80938), t119005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119006 = f3_55124; ({ const Value t119007[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t119006, NM(922), SITE(80939), t119007, uint32_t(3)); }); })});
(void)({ const Value t119008 = S37_55122; ({ const Value t119009[] = {TX(958), Value((-20.0)), f3_55124}; invoke(t119008, NM(902), SITE(80940), t119009, uint32_t(3)); }); });
(void)({ const Value t119010 = S37_55122; ({ const Value t119011[] = {({ const Value t119012 = f3_55124; ({ const Value t119013[] = {Value(0.0), made(SHAPE(191), {Value(true)})}; invoke(t119012, NM(924), SITE(80941), t119013, uint32_t(2)); }); })}; invoke(t119010, NM(317), SITE(80942), t119011, uint32_t(1)); }); });
(void)({ const double t119014 = 0.0; set(a2_55123, NM(458), Value(t119014), SITE(80943)); t119014; });
(void)(co_await Each{({ const Value t119015 = a2_55123; ({ const Value t119016[] = {TX(629), Value(2.0)}; invoke(t119015, NM(922), SITE(80944), t119016, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119017 = a2_55123; ({ const Value t119018[] = {TX(988), Value(2.0)}; invoke(t119017, NM(922), SITE(80945), t119018, uint32_t(2)); }); })});
}
}
(void)({ const double t119019 = 0.0; set(a2_55123, NM(458), Value(t119019), SITE(80946)); t119019; });
(void)({ const Value t119020 = TX(61); set(a2_55123, NM(113), t119020, SITE(80947)); t119020; });
(void)(co_await Each{({ const Value t119021 = a2_55123; ({ const Value t119022[] = {TX(730), Value(3.0)}; invoke(t119021, NM(922), SITE(80948), t119022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119023 = a2_55123; invoke(t119023, NM(924), SITE(80949), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35843
static Sleeper g8518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55140 = c[0]; 
Value a2_55141 = ({ const Value t119117 = S37_55140; ({ const Value t119118[] = {TX(684)}; invoke(t119117, NM(920), SITE(81009), t119118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119119 = a2_55141; ({ const Value t119120[] = {get(S37_55140, NM(7), SITE(81010)), get(S37_55140, NM(108), SITE(81011))}; invoke(t119119, NM(918), SITE(81012), t119120, uint32_t(2)); }); })});
(void)({ const Value t119121 = S37_55140; ({ const Value t119122[] = {TX(951), Value((-24.0)), a2_55141}; invoke(t119121, NM(902), SITE(81013), t119122, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119123 = a2_55141; ({ const Value t119124[] = {TX(692), Value(2.2)}; invoke(t119123, NM(922), SITE(81014), t119124, uint32_t(2)); }); })});
if (truthy(({ const Value t119125 = S37_55140; ({ const Value t119126[] = {Value(0.35)}; invoke(t119125, NM(221), SITE(81015), t119126, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119127 = a2_55141; ({ const Value t119128[] = {TX(762), Value(2.0)}; invoke(t119127, NM(922), SITE(81016), t119128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119129 = a2_55141; ({ const Value t119130[] = {TX(1148), Value(1.6)}; invoke(t119129, NM(922), SITE(81017), t119130, uint32_t(2)); }); })});
(void)({ const Value t119131 = S37_55140; ({ const Value t119132[] = {TX(984), Value((-16.0)), a2_55141}; invoke(t119131, NM(902), SITE(81018), t119132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119133 = a2_55141; ({ const Value t119134[] = {TX(765), Value(1.6)}; invoke(t119133, NM(922), SITE(81019), t119134, uint32_t(2)); }); })});
(void)({ const Value t119135 = S37_55140; ({ const Value t119136[] = {TX(984), Value((-16.0)), a2_55141}; invoke(t119135, NM(902), SITE(81020), t119136, uint32_t(3)); }); });
}
}
(void)({ const Value t119137 = S37_55140; ({ const Value t119138[] = {TX(1055), Value((-18.0)), a2_55141, Value(0.4)}; invoke(t119137, NM(902), SITE(81021), t119138, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119139 = a2_55141; ({ const Value t119140[] = {TX(788), Value(1.8)}; invoke(t119139, NM(922), SITE(81022), t119140, uint32_t(2)); }); })});
(void)({ const Value t119141 = S37_55140; ({ const Value t119142[] = {TX(784), Value((-24.0)), a2_55141, Value(0.6)}; invoke(t119141, NM(902), SITE(81023), t119142, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119143 = a2_55141; ({ const Value t119144[] = {TX(674), ({ const Value t119145 = S37_55140; ({ const Value t119146[] = {Value(5.0), Value(10.0)}; invoke(t119145, NM(115), SITE(81024), t119146, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119143, NM(922), SITE(81025), t119144, uint32_t(3)); }); })});
if (truthy(({ const Value t119147 = S37_55140; ({ const Value t119148[] = {Value(0.15)}; invoke(t119147, NM(221), SITE(81026), t119148, uint32_t(1)); }); }))) {
(void)({ const Value t119149 = S37_55140; ({ const Value t119150[] = {TX(936), Value((-22.0)), a2_55141}; invoke(t119149, NM(902), SITE(81027), t119150, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119151 = a2_55141; invoke(t119151, NM(924), SITE(81028), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 37780
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55634 = ({ const Value t121301 = self; ({ const Value t121302[] = {Value(0.0), G.CALM_1177}; invoke(t121301, NM(919), SITE(82785), t121302, uint32_t(2)); }); });
if (!truthy(p_55634)) {
return undefined;
}
Value S37_55635 = ({ const Value t121303 = self; ({ const Value t121304[] = {p_55634, get(p_55634, NM(826), SITE(82786))}; invoke(t121303, NM(890), SITE(82787), t121304, uint32_t(2)); }); }); double T4_55636 = (6.0 + (40.0 * num(({ const Value t121305 = self; invoke(t121305, NM(1269), SITE(82788), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55637 = 0.0;
for (; truthy(({ const bool t121310 = (t_55637 < T4_55636); !t121310 ? Value(t121310) : ({ const Value t121308 = get(self, NM(2848), SITE(82789)); ({ const Value t121309[] = {S37_55635}; invoke(t121308, NM(277), SITE(82790), t121309, uint32_t(1)); }); }); })); (void)(t_55637 = (t_55637 + 0.1))) {
{
(void)({ const Value t121311 = self; const Value t121313 = get(t121311, NM(122), SITE(82791)); const Value t121314 = add(t121313, Value(0.1)); set(t121311, NM(122), t121314, SITE(82792)); t121314; });
if (!truthy(({ const Value t121315 = S37_55635; ({ const Value t121316[] = {Value(0.1)}; invoke(t121315, NM(397), SITE(82793), t121316, uint32_t(1)); }); }))) {
(void)({ const Value t121317 = self; ({ const Value t121318[] = {S37_55635}; invoke(t121317, NM(75), SITE(82794), t121318, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121306) { (void)t121306; Value e_55638 = t121306.v;
(void)({ const Value t121319 = self; ({ const Value t121320[] = {S37_55635}; invoke(t121319, NM(75), SITE(82795), t121320, uint32_t(1)); }); });
if (truthy(get(self, NM(2850), SITE(82796)))) {
throw Thrown{({ const Value t121321 = global(NM(50), SITE(82797)); ({ const Value t121322[] = {e_55638, made(SHAPE(1462), {get(p_55634, NM(49), SITE(82798))})}; invoke(t121321, NM(427), SITE(82799), t121322, uint32_t(2)); }); })};
}
} }
(void)({ const double t121323 = 0.0; set(get(self, NM(924), SITE(82800)), NM(54), Value(t121323), SITE(82801)); t121323; });
return undefined;
}
// bucket 38313
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56165 = c[0]; Value a2_56166 = c[1]; Value x_56167 = c[2]; Value y_56168 = c[3]; Value m3_56169 = c[4]; Value t_56170 = c[5]; Value line8_56171 = c[6]; 
return ({ const Value t122209 = ({ const Value t122208[] = {K_56165, a2_56166, x_56167, y_56168, m3_56169, line8_56171}; call(G.pen2_1184, undefined, t122208, uint32_t(6)); }); ({ const Value t122210[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t122211[] = {({ const Value t122212 = get(a2_56166, NM(149), SITE(83442)); truthy(t122212) ? t122212 : TX(365); })}; call(t_56170, undefined, t122211, uint32_t(1)); })}; invoke(t122209, NM(278), SITE(83443), t122210, uint32_t(2)); }); });
}
// function 39841
Value w8864(const Call& c) { (void)c;   const Value q2_56669 = c.fn->held_()[0]; const Value a2_56674 = c.fn->held_()[1]; const Value b_56675 = c.fn->held_()[2]; const Value K_56653 = c.fn->held_()[3]; const double T4_56680 = num(c.fn->held_()[4]);  Value x_56683 = c[0]; Value y_56684 = c[1]; 
return Value(({ double t123548 = f8863(x_56683, q2_56669, a2_56674, b_56675, K_56653, T4_56680); (t123548 - f8863(y_56684, q2_56669, a2_56674, b_56675, K_56653, T4_56680)); }));
}
// split 41556
Value w8927(const Call& c) { (void)c;     Value t_56967 = c[0]; 
return ({ const Value t124025 = ({ const Value t124023 = ({ const Value t124021 = ({ const Value t124018 = Value(array()); ({ const Value t124019[] = {({ const Value t124020 = t_56967; truthy(t124020) ? t124020 : Value(array()); })}; invoke(t124018, NM(386), SITE(84724), t124019, uint32_t(1)); }); }); ({ const Value t124022[] = {Value(function(w8928, "", 1, {}, 2))}; invoke(t124021, NM(472), SITE(84725), t124022, uint32_t(1)); }); }); ({ const Value t124024[] = {Value(function(w8929, "", 1, {}, 2))}; invoke(t124023, NM(16), SITE(84726), t124024, uint32_t(1)); }); }); ({ const Value t124026[] = {global(NM(501), SITE(84727))}; invoke(t124025, NM(52), SITE(84728), t124026, uint32_t(1)); }); });
}
// at14 44503
Value f8946(Value x_57060, Value y_57061, Value B12_57043, Value P14_57044) { 
(void)({ const double t124224 = Jmin(num(element(B12_57043, 0.0)), num(x_57060)); put(B12_57043, Value(0.0), Value(t124224)); t124224; });
(void)({ const double t124225 = Jmin(num(element(B12_57043, 1.0)), num(y_57061)); put(B12_57043, Value(1.0), Value(t124225)); t124225; });
(void)({ const double t124226 = Jmax(num(element(B12_57043, 2.0)), num(x_57060)); put(B12_57043, Value(2.0), Value(t124226)); t124226; });
(void)({ const double t124227 = Jmax(num(element(B12_57043, 3.0)), num(y_57061)); put(B12_57043, Value(3.0), Value(t124227)); t124227; });
if (less(lengthOf(P14_57044, SITE(84817)), Value(400.0), 0)) {
(void)({ const Value t124228 = P14_57044; ({ const Value t124229[] = {listed({x_57060, y_57061})}; invoke(t124228, NM(2), SITE(84818), t124229, uint32_t(1)); }); });
}
return undefined;
}
// function 44751
Value w8991(const Call& c) { (void)c;   const double x_57152 = num(c.fn->held_()[0]);  Value q2_57157 = c[0]; 
return Value((std::fabs((num(element(q2_57157, 0.0)) - x_57152)) < 32.0));
}
// function 44755
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57159 = c.fn->held_()[0];   
Value v_57160 = ({ const Value t124477 = ({ const Value t124475 = h4_57159; ({ const Value t124476[] = {regex(TX(1444), "gi")}; invoke(t124475, NM(1045), SITE(84986), t124476, uint32_t(1)); }); }); ({ const Value t124478[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124477, NM(16), SITE(84987), t124478, uint32_t(1)); }); }); double t_57161 = num(({ const Value t124481 = ({ const Value t124479 = global(NM(14), SITE(84988)); ({ Arr* t124480 = array(1); spread(t124480, v_57160); const Value t124480r = invoke(t124479, NM(288), SITE(84989), t124480->a, uint32_t(t124480->n)); keep(t124480); t124480r; }); }); truthy(t124481) ? t124481 : Value(1.0); })); double sat_57162 = (1.0 - (num(({ const Value t124482 = global(NM(14), SITE(84990)); ({ Arr* t124483 = array(1); spread(t124483, v_57160); const Value t124483r = invoke(t124482, NM(287), SITE(84991), t124483->a, uint32_t(t124483->n)); keep(t124483); t124483r; }); })) / t_57161));
return ({ const Value t124484[] = {add(TX(1341), ({ const Value t124487 = ({ const Value t124485 = v_57160; ({ const Value t124486[] = {Value(function(w8996, "", 1, {Value(t_57161)}, 2))}; invoke(t124485, NM(16), SITE(84992), t124486, uint32_t(1)); }); }); ({ const Value t124488[] = {TX(2)}; invoke(t124487, NM(17), SITE(84993), t124488, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57162)))}; call(G.mix5_1316, undefined, t124484, uint32_t(3)); });
}
// worn2 46216
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57221 = c[0]; Value k_57222 = c[1]; 
double x_57223 = Jmod(num(s2_57221), G.LOOP_1355);
return Value(({ double t124585 = ({ double t124583 = (0.5 + (0.23 * num(({ const Value t124581[] = {Value(((x_57223 * 0.83) + (num(k_57222) * 2.1)))}; call(G.sin8_1347, undefined, t124581, uint32_t(1)); })))); (t124583 + (0.15 * num(({ const Value t124582[] = {Value(((x_57223 * 0.197) + (num(k_57222) * 4.3)))}; call(G.sin8_1347, undefined, t124582, uint32_t(1)); })))); }); (t124585 + (0.12 * num(({ const Value t124584[] = {Value(((x_57223 * 2.17) + (num(k_57222) * 1.3)))}; call(G.sin8_1347, undefined, t124584, uint32_t(1)); })))); }));
}
// constructor 46242
Value w9094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57243 = c[0]; 
(void)({ const Value t124612 = w_57243; set(self, NM(4), t124612, SITE(85045)); t124612; });
(void)({ const Value t124613 = get(w_57243, NM(78), SITE(85046)); set(self, NM(78), t124613, SITE(85047)); t124613; });
(void)({ const Value t124615 = (truthy(({ Value t124614 = G.KEEP4_1350; element(t124614, get(get(w_57243, NM(78), SITE(85050)), NM(49), SITE(85051))); })) ? get(get(w_57243, NM(78), SITE(85048)), NM(49), SITE(85049)) : TX(35)); set(self, NM(49), t124615, SITE(85052)); t124615; });
(void)({ const Value t124617 = ({ Value t124616 = G.KEEP4_1350; element(t124616, get(self, NM(49), SITE(85053))); }); set(self, NM(988), t124617, SITE(85054)); t124617; });
(void)({ const Value t124622 = ({ Value t124621 = get(w_57243, NM(106), SITE(85055)); add(t124621, Value(Jmod(num(({ const Value t124619 = ({ Arr* t124618 = array(1); spread(t124618, get(get(w_57243, NM(78), SITE(85056)), NM(49), SITE(85057))); Value{t124618}; }); ({ const Value t124620[] = {Value(function(w9095, "", 2, {}, 2)), Value(7.0)}; invoke(t124619, NM(498), SITE(85058), t124620, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(106), t124622, SITE(85059)); t124622; });
(void)({ const Value t124624 = ({ Value t124623 = G.T_1348; element(t124623, get(self, NM(49), SITE(85060))); }); set(self, NM(830), t124624, SITE(85061)); t124624; });
(void)({ const Value t124625 = construct(global(NM(396), SITE(85062)), nullptr, uint32_t(0)); set(self, NM(171), t124625, SITE(85063)); t124625; });
(void)({ const Value t124626 = construct(global(NM(396), SITE(85064)), nullptr, uint32_t(0)); set(self, NM(1302), t124626, SITE(85065)); t124626; });
(void)({ const Value t124627 = construct(global(NM(396), SITE(85066)), nullptr, uint32_t(0)); set(self, NM(2506), t124627, SITE(85067)); t124627; });
(void)({ const Value t124628 = construct(global(NM(396), SITE(85068)), nullptr, uint32_t(0)); set(self, NM(633), t124628, SITE(85069)); t124628; });
(void)({ const Value t124629 = construct(global(NM(396), SITE(85070)), nullptr, uint32_t(0)); set(self, NM(799), t124629, SITE(85071)); t124629; });
return self;
}
// put6 46323
Value f9116(Value x02_57310, Value x12_57311, Value o0_57312, Value o1_57313, Value f3_57314, Value more7_57315, Value a2_57305, Value b_57306, Value out10_57307) { Globals& G = *now_; 
Value p_57316 = ({ const Value t124803[] = {a2_57305, x02_57310}; call(G.max9_1345, undefined, t124803, uint32_t(2)); }); Value q2_57317 = ({ const Value t124804[] = {b_57306, x12_57311}; call(G.min9_1344, undefined, t124804, uint32_t(2)); });
if (((num(q2_57317) - num(p_57316)) > 0.5)) {
(void)({ const Value t124805 = out10_57307; ({ const Value t124806[] = {({ Obj* t124807 = object(6); t124807->put(NM(95), p_57316); t124807->put(NM(96), q2_57317); t124807->put(NM(1297), o0_57312); t124807->put(NM(1295), o1_57313); t124807->put(NM(181), f3_57314); copyInto(t124807, more7_57315); Value{t124807}; })}; invoke(t124805, NM(2), SITE(85185), t124806, uint32_t(1)); }); });
}
return undefined;
}
// S5 46662
Value w9189(const Call& c) { (void)c;     Value t_57683 = c[0]; 
return Value(({ double t125467 = (num(t_57683) * num(t_57683)); (t125467 * (3.0 - (2.0 * num(t_57683)))); }));
}
// function 47075
Value w9218(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57921 = c.fn->held_()[0]; const Value ph_57919 = c.fn->held_()[1]; const double cx_57925 = num(c.fn->held_()[2]); const double rx_57926 = num(c.fn->held_()[3]); const Value tilt2_57922 = c.fn->held_()[4]; const Value hi_57927 = c.fn->held_()[5]; const Value lo_57928 = c.fn->held_()[6]; const Value lay3_57923 = c.fn->held_()[7]; const bool cap4_57924 = truthy(c.fn->held_()[8]); const double off3_57929 = num(c.fn->held_()[9]);  Value x_57930 = c[0]; Value y_57931 = c[1]; 
Value m3_57932 = ({ const Value t125812[] = {add(Value((num(x_57930) * 0.13)), s2_57921), Value(({ double t125813 = (num(y_57931) * 0.22); (t125813 + (num(ph_57919) * 0.008)); }))}; call(G.fb_1376, undefined, t125812, uint32_t(2)); }); Value f3_57933 = ({ const Value t125814[] = {add(Value((num(x_57930) * 0.3)), s2_57921), Value(({ double t125815 = (num(y_57931) * 1.5); (t125815 + (num(ph_57919) * 0.01)); }))}; call(G.fb_1376, undefined, t125814, uint32_t(2)); }); Value fine_57934 = ({ const Value t125816[] = {add(Value((num(x_57930) * 0.8)), s2_57921), Value((num(y_57931) * 3.2))}; call(G.fb_1376, undefined, t125816, uint32_t(2)); });
double X_57935 = ((num(x_57930) - cx_57925) / rx_57926); double Y_57936 = ({ double t125818 = ({ double t125817 = (num(y_57931) - 0.42); (t125817 - (num(tilt2_57922) * (num(x_57930) - cx_57925))); }); (t125818 - (0.07 * num(m3_57932))); });
double w1_57937 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_57935), 1.9))), 0.75); double top2_57938 = ({ double t125819 = (num(hi_57927) * w1_57937); (t125819 + (0.012 * num(f3_57933))); }); double low9_57939 = ({ double t125820 = ((-num(lo_57928)) * w1_57937); (t125820 * (0.8 + (0.5 * num(m3_57932)))); }); double step4_57940 = (0.5 + (0.5 * std::sin((({ double t125821 = ((Y_57936 * num(lay3_57923)) * 6.28); (t125821 + (3.0 * num(m3_57932))); }) + ((1.2 * X_57935) * X_57935)))));
double a2_57941 = ({ double t125826 = ({ Value t125824 = ({ const Value t125822[] = {Value(Y_57936), Value(((low9_57939 - 0.075) - (0.05 * num(f3_57933)))), Value(((low9_57939 + 0.11) + (0.06 * step4_57940)))}; call(G.ease_223, undefined, t125822, uint32_t(3)); }); (num(t125824) * (1.0 - num(({ const Value t125823[] = {Value(Y_57936), Value((top2_57938 - 0.035)), Value((top2_57938 + 0.012))}; call(G.ease_223, undefined, t125823, uint32_t(3)); })))); }); (t125826 * num(({ const Value t125825[] = {Value(w1_57937), Value(0.02), Value(0.32)}; call(G.ease_223, undefined, t125825, uint32_t(3)); }))); }); Value t_57942 = ({ const Value t125827[] = {Value(((Y_57936 - low9_57939) / Jmax(0.02, (top2_57938 - low9_57939))))}; call(G.clamp4_220, undefined, t125827, uint32_t(1)); }); Value h4_57943 = Value(({ double t125829 = ((0.22 * std::sqrt(num(({ const Value t125828[] = {Value((num(t_57942) * (1.6 - num(t_57942))))}; call(G.clamp4_220, undefined, t125828, uint32_t(1)); })))) * w1_57937); (t125829 + ((0.012 * step4_57940) * (1.0 - num(t_57942)))); })); Value o_57944 = Value(({ double t125833 = ({ double t125832 = (0.62 * (1.0 - num(({ const Value t125830[] = {t_57942, Value(0.08), Value(0.72)}; call(G.ease_223, undefined, t125830, uint32_t(3)); })))); (t125832 + ((0.16 * (step4_57940 - 0.5)) * (1.0 - num(({ const Value t125831[] = {t_57942, Value(0.35), Value(0.85)}; call(G.ease_223, undefined, t125831, uint32_t(3)); }))))); }); (t125833 + (0.1 * num(fine_57934))); }));
if (cap4_57924) {
{
double X2_57945 = (((num(x_57930) - cx_57925) - off3_57929) / (rx_57926 * 0.62)); double w2_57946 = Jpow(Jmax(0.0, (1.0 - (X2_57945 * X2_57945))), 0.8); Value t2_57947 = ({ Value t125834 = add(hi_57927, Value((0.11 * w2_57946))); add(t125834, Value((0.01 * num(f3_57933)))); }); double l2_57948 = (num(add(hi_57927, Value(0.012))) - (0.05 * w2_57946)); double e_57949 = (({ double t125839 = ({ Value t125837 = ({ const Value t125835[] = {Value(Y_57936), Value((l2_57948 - 0.03)), Value((l2_57948 + 0.05))}; call(G.ease_223, undefined, t125835, uint32_t(3)); }); (num(t125837) * (1.0 - num(({ const Value t125836[] = {Value(Y_57936), Value((num(t2_57947) - 0.03)), add(t2_57947, Value(0.012))}; call(G.ease_223, undefined, t125836, uint32_t(3)); })))); }); (t125839 * num(({ const Value t125838[] = {Value(w2_57946), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t125838, uint32_t(3)); }))); }) * 0.9);
if ((e_57949 > 0.004)) {
{
(void)(a2_57941 = (1.0 - ((1.0 - a2_57941) * (1.0 - e_57949))));
(void)(h4_57943 = ({ const Value t125840[] = {h4_57943, Value((0.2 + (0.3 * (Y_57936 - l2_57948)))), Value(e_57949)}; call(G.mix3_221, undefined, t125840, uint32_t(3)); }));
(void)(o_57944 = ({ const Value t125841[] = {o_57944, Value((0.32 * (1.0 - num(({ const Value t125842[] = {Value(Y_57936), Value(l2_57948), t2_57947}; call(G.ease_223, undefined, t125842, uint32_t(3)); }))))), Value(e_57949)}; call(G.mix3_221, undefined, t125841, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1378 = Value(({ double t125843 = a2_57941; (t125843 * (0.96 + (0.1 * num(fine_57934)))); })));
(void)(G.H2_1379 = h4_57943);
(void)(G.O_1380 = ({ const Value t125844[] = {o_57944}; call(G.clamp4_220, undefined, t125844, uint32_t(1)); }));
return undefined;
}
// frac 47181
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58084 = c[0]; Value seed2_58085 = c[1]; Value ph_58086 = c[2]; 
Value r_58087 = ({ const Value t125999[] = {seed2_58085, Value(25.0)}; call(G.dice3_1382, undefined, t125999, uint32_t(2)); }); Value s2_58088 = ({ const Value t126000[] = {Value(0.0), Value(9.0)}; call(r_58087, undefined, t126000, uint32_t(2)); }); Value s22_58089 = ({ const Value t126001[] = {Value(0.0), Value(9.0)}; call(r_58087, undefined, t126001, uint32_t(2)); }); Value lean5_58090 = ({ const Value t126002[] = {Value(0.25), Value(0.6)}; call(r_58087, undefined, t126002, uint32_t(2)); });
return Value(function(w9230, "", 2, {lean5_58090, s2_58088, ph_58086, s22_58089, W8_58084}, 2));
}
// function 47193
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58102 = c.fn->held_()[0]; const Value ph_58101 = c.fn->held_()[1]; const Value s22_58103 = c.fn->held_()[2]; const Value W8_58099 = c.fn->held_()[3];  Value x_58104 = c[0]; Value y_58105 = c[1]; 
Value m3_58106 = ({ const Value t126014[] = {add(Value((num(x_58104) * 0.24)), s2_58102), Value(({ double t126015 = (num(y_58105) * 0.3); (t126015 + (num(ph_58101) * 0.02)); }))}; call(G.fb_1376, undefined, t126014, uint32_t(2)); }); Value f3_58107 = ({ const Value t126016[] = {add(Value((num(x_58104) * 0.7)), s22_58103), Value(({ double t126017 = (num(y_58105) * 1.1); (t126017 + (num(ph_58101) * 0.03)); }))}; call(G.fb_1376, undefined, t126016, uint32_t(2)); }); double u_58108 = (((num(x_58104) / num(W8_58099)) - 0.5) * 2.0); double top2_58109 = ({ double t126018 = ((0.72 - ((0.45 * u_58108) * u_58108)) * (0.78 + (0.75 * num(m3_58106)))); (t126018 + (0.1 * num(f3_58107))); });
(void)(G.A_1378 = Value(({ double t126024 = ({ double t126023 = ({ double t126021 = (1.0 - num(({ const Value t126019[] = {y_58105, Value((top2_58109 * 0.35)), Value((top2_58109 + 0.1))}; call(G.ease_223, undefined, t126019, uint32_t(3)); }))); (t126021 * num(({ const Value t126020[] = {y_58105, Value((-0.02)), Value(0.16)}; call(G.ease_223, undefined, t126020, uint32_t(3)); }))); }); (t126023 * (1.0 - num(({ const Value t126022[] = {Value((std::fabs(u_58108) + (0.3 * num(m3_58106)))), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t126022, uint32_t(3)); })))); }); (t126024 * (0.82 + (0.5 * num(f3_58107)))); })));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value(({ double t126025 = (0.3 * (1.0 - num(y_58105))); (t126025 + (0.1 * num(f3_58107))); })));
return undefined;
}
// when 49147
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58683 = c[0]; 
return ({ const Value t127640[] = {get(q2_58683, NM(121), SITE(86848)), Value(0.28), Value(0.8)}; call(G.ease_223, undefined, t127640, uint32_t(3)); });
}
// draw 49542
Value w9368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58855 = c.fn->held_()[0]; const Value e_58858 = c.fn->held_()[1];   
return ({ const Value t128252 = self; ({ const Value t128253[] = {K_58855, e_58858}; invoke(t128252, NM(940), SITE(87335), t128253, uint32_t(2)); }); });
}
// road 50385
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59300 = c[0]; Value R3_59301 = c[1]; 
const Value t129441 = K_59300; needObject(t129441); Value c2_59302 = get(t129441, NM(128), SITE(88316)); Value box10_59303 = get(t129441, NM(82), SITE(88317)); Value right_59304 = get(t129441, NM(300), SITE(88318)); Value css12_59305 = get(t129441, NM(233), SITE(88319)); Value mixc16_59306 = get(t129441, NM(234), SITE(88320)); Value L3_59307 = get(t129441, NM(171), SITE(88321)); Value here3_59308 = get(t129441, NM(120), SITE(88322)); Value PX_59309 = get(t129441, NM(296), SITE(88323)); Value PY_59310 = get(t129441, NM(297), SITE(88324)); Value world_59311 = get(t129441, NM(119), SITE(88325)); Value WHITE32_59312 = get(t129441, NM(1023), SITE(88326)); Value smear_59313 = get(t129441, NM(370), SITE(88327)); Value W8_59314 = get(self, NM(770), SITE(88328)); Value g_59315 = get(W8_59314, NM(364), SITE(88329));
if (truthy(get(here3_59308, NM(453), SITE(88330)))) {
return undefined;
}
Value wet7_59316 = get(here3_59308, NM(488), SITE(88331)); Value sky2_59317 = ({ const Value t129442[] = {get(L3_59307, NM(274), SITE(88332)), WHITE32_59312, Value((0.18 * num(get(L3_59307, NM(263), SITE(88333)))))}; call(mixc16_59306, undefined, t129442, uint32_t(3)); }); Value hh_59318 = ({ const Value t129443[] = {get(here3_59308, NM(40), SITE(88334)), get(R3_59301, NM(1472), SITE(88335))}; call(PY_59310, undefined, t129443, uint32_t(2)); }); Value hn_59319 = ({ const Value t129444[] = {get(here3_59308, NM(40), SITE(88336)), Value(28.1)}; call(PY_59310, undefined, t129444, uint32_t(2)); });
(void)({ const Value t129445 = TX(666); set(c2_59302, NM(157), t129445, SITE(88337)); t129445; });

if (less(wet7_59316, Value(0.05), 1)) {
{
Value d_59328 = ({ const Value t129446 = c2_59302; ({ const Value t129447[] = {Value(0.0), Value((num(hh_59318) - 3.0)), Value(0.0), add(hn_59319, Value(3.0))}; invoke(t129446, NM(265), SITE(88338), t129447, uint32_t(4)); }); });
double mud_59329 = (1.0 - ({ double t129450 = (0.85 * num(({ const Value t129448 = get(R3_59301, NM(59), SITE(88339)); ({ const Value t129449[] = {Value(function(w9442, "", 2, {}, 2)), Value(0.0)}; invoke(t129448, NM(498), SITE(88340), t129449, uint32_t(2)); }); }))); (t129450 / num(lengthOf(get(R3_59301, NM(59), SITE(88341)), SITE(88342)))); }));
(void)({ const Value t129451 = d_59328; ({ const Value t129452[] = {Value(0.0), ({ const Value t129453[] = {sky2_59317, Value(((0.34 * num(wet7_59316)) * mud_59329))}; call(css12_59305, undefined, t129453, uint32_t(2)); })}; invoke(t129451, NM(43), SITE(88343), t129452, uint32_t(2)); }); });
(void)({ const Value t129454 = d_59328; ({ const Value t129455[] = {Value(1.0), ({ const Value t129456[] = {({ const Value t129457[] = {get(L3_59307, NM(13), SITE(88344)), get(L3_59307, NM(78), SITE(88345)), Value(0.5)}; call(mixc16_59306, undefined, t129457, uint32_t(3)); }), Value(((0.34 * num(wet7_59316)) * mud_59329))}; call(css12_59305, undefined, t129456, uint32_t(2)); })}; invoke(t129454, NM(43), SITE(88346), t129455, uint32_t(2)); }); });
(void)({ Value t129458 = get(R3_59301, NM(1385), SITE(88347)); f9441(t129458, get(R3_59301, NM(1386), SITE(88348)), c2_59302, R3_59301); });
(void)({ const Value t129459 = d_59328; set(c2_59302, NM(25), t129459, SITE(88349)); t129459; });
(void)({ const Value t129460 = c2_59302; invoke(t129460, NM(161), SITE(88350), nullptr, uint32_t(0)); });
double line8_59330 = ((less(get(here3_59308, NM(103), SITE(88353)), Value(0.04), 0) && less(get(here3_59308, NM(2906), SITE(88354)), Value(0.1), 0)) ? ({ Value t129463 = ({ const Value t129461[] = {Value((0.24 - num(get(g_59315, NM(509), SITE(88351))))), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t129461, uint32_t(3)); }); (num(t129463) * num(({ const Value t129462[] = {get(g_59315, NM(509), SITE(88352)), Value(0.002), Value(0.05)}; call(G.ease_223, undefined, t129462, uint32_t(3)); }))); }) : 0.0);
if (((line8_59330 > 0.03) && less(smear_59313, Value(9.0), 0))) {
{
(void)({ const Value t129466 = ({ const Value t129464[] = {({ const Value t129465[] = {get(R3_59301, NM(1305), SITE(88355)), WHITE32_59312, Value(0.08)}; call(mixc16_59306, undefined, t129465, uint32_t(3)); }), Value((0.7 * line8_59330))}; call(css12_59305, undefined, t129464, uint32_t(2)); }); set(c2_59302, NM(25), t129466, SITE(88356)); t129466; });
for (Walk t129467(({ const Value t129468 = R3_59301; invoke(t129468, NM(1494), SITE(88357), nullptr, uint32_t(0)); })); t129467.next();) { Value z_59333 = t129467.now();
{
(void)f9438(z_59333, 0.3, c2_59302, R3_59301);
(void)({ const Value t129469 = c2_59302; invoke(t129469, NM(161), SITE(88358), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59315, NM(2882), SITE(88359)), Value(0.05), 1) || less(get(here3_59308, NM(2879), SITE(88360)), Value(0.03), 1))) {
{
(void)({ Value t129470 = get(R3_59301, NM(1385), SITE(88361)); f9441(t129470, get(R3_59301, NM(1386), SITE(88362)), c2_59302, R3_59301); });
(void)({ const Value t129474 = ({ const Value t129471[] = {({ const Value t129472[] = {get(L3_59307, NM(274), SITE(88363)), WHITE32_59312, Value(0.5)}; call(mixc16_59306, undefined, t129472, uint32_t(3)); }), Value(({ double t129473 = (0.16 * num(get(g_59315, NM(2882), SITE(88364)))); (t129473 + (0.22 * num(get(here3_59308, NM(2879), SITE(88365))))); }))}; call(css12_59305, undefined, t129471, uint32_t(2)); }); set(c2_59302, NM(25), t129474, SITE(88366)); t129474; });
(void)({ const Value t129475 = c2_59302; invoke(t129475, NM(161), SITE(88367), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59308, NM(2906), SITE(88368)), Value(0.02), 1)) {
{
Value q2_59334 = ({ const Value t129476[] = {get(here3_59308, NM(2906), SITE(88369)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t129476, uint32_t(3)); }); Value snow2_59335 = ({ const Value t129477[] = {get(L3_59307, NM(78), SITE(88370)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129478 = (0.22 + (0.16 * num(get(L3_59307, NM(325), SITE(88371))))); (t129478 + (0.62 * num(get(L3_59307, NM(263), SITE(88372))))); }))}; call(mixc16_59306, undefined, t129477, uint32_t(3)); });
(void)({ Value t129479 = get(R3_59301, NM(1385), SITE(88373)); f9441(t129479, get(R3_59301, NM(1386), SITE(88374)), c2_59302, R3_59301); });
(void)({ const Value t129481 = ({ const Value t129480[] = {snow2_59335, Value((0.9 * num(q2_59334)))}; call(css12_59305, undefined, t129480, uint32_t(2)); }); set(c2_59302, NM(25), t129481, SITE(88375)); t129481; });
(void)({ const Value t129482 = c2_59302; invoke(t129482, NM(161), SITE(88376), nullptr, uint32_t(0)); });
Value slush_59336 = ({ const Value t129483[] = {snow2_59335, get(R3_59301, NM(1305), SITE(88377)), Value((0.95 - (0.25 * num(({ const Value t129484[] = {get(here3_59308, NM(2906), SITE(88378)), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t129484, uint32_t(3)); })))))}; call(mixc16_59306, undefined, t129483, uint32_t(3)); });
(void)({ const Value t129487 = ({ const Value t129485[] = {slush_59336, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129486[] = {get(here3_59308, NM(2906), SITE(88379)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129486, uint32_t(3)); }))))))}; call(css12_59305, undefined, t129485, uint32_t(2)); }); set(c2_59302, NM(25), t129487, SITE(88380)); t129487; });
for (Walk t129488(({ const Value t129489 = R3_59301; invoke(t129489, NM(1494), SITE(88381), nullptr, uint32_t(0)); })); t129488.next();) { Value z_59337 = t129488.now();
{
(void)f9438(z_59337, 0.24, c2_59302, R3_59301);
(void)({ const Value t129490 = c2_59302; invoke(t129490, NM(161), SITE(88382), nullptr, uint32_t(0)); });
}
}
{
Value grit_59338 = ({ const Value t129491[] = {snow2_59335, ({ const Value t129492 = L3_59307; ({ const Value t129493[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129492, NM(267), SITE(88383), t129493, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59306, undefined, t129491, uint32_t(3)); }); Value n3_59339 = get(R3_59301, NM(1302), SITE(88384)); Value dX_59340 = get(R3_59301, NM(1299), SITE(88385));
(void)({ const Value t129495 = ({ const Value t129494[] = {grit_59338, Value((0.34 * num(q2_59334)))}; call(css12_59305, undefined, t129494, uint32_t(2)); }); set(c2_59302, NM(25), t129495, SITE(88386)); t129495; });
(void)({ Value t129496 = Value(function(w9444, "", 1, {R3_59301}, 2)); Value t129497 = Value(function(w9445, "", 1, {R3_59301}, 2)); f9443(t129496, t129497, G.sanded_1360, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
(void)({ const Value t129499 = ({ const Value t129498[] = {grit_59338, Value((0.42 * num(q2_59334)))}; call(css12_59305, undefined, t129498, uint32_t(2)); }); set(c2_59302, NM(25), t129499, SITE(88387)); t129499; });
Value some2_59342 = Value(function(w9446, "some2", 1, {world_59311}, 2));
(void)({ Value t129500 = Value(function(w9447, "", 1, {R3_59301}, 2)); f9443(t129500, Value(function(w9448, "", 1, {R3_59301}, 2)), some2_59342, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
(void)({ Value t129501 = Value(function(w9449, "", 1, {R3_59301}, 2)); f9443(t129501, Value(function(w9450, "", 1, {R3_59301}, 2)), some2_59342, c2_59302, K_59300, dX_59340, n3_59339, PX_59309, PY_59310, world_59311); });
}
(void)({ const Value t129504 = ({ const Value t129502[] = {({ const Value t129503[] = {snow2_59335, get(L3_59307, NM(13), SITE(88388)), Value(0.25)}; call(mixc16_59306, undefined, t129503, uint32_t(3)); }), Value((0.5 * num(q2_59334)))}; call(css12_59305, undefined, t129502, uint32_t(2)); }); set(c2_59302, NM(25), t129504, SITE(88389)); t129504; });
(void)({ const Value t129505 = c2_59302; invoke(t129505, NM(159), SITE(88390), nullptr, uint32_t(0)); });
for (Walk t129506(({ Arr* t129508 = array(2); spread(t129508, (truthy(get(K_59300, NM(414), SITE(88391))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129508->push(listed({Value(28.4), Value(0.16)})); Value{t129508}; })); t129506.next();) { const Value t129507 = listOf(t129506.now()); Value z_59360 = element(t129507, 0.0); Value up6_59361 = element(t129507, 1.0);
{
double m3_59362 = ({ Value t129509 = get(K_59300, NM(181), SITE(88392)); (num(t129509) / num(add(z_59360, get(K_59300, NM(285), SITE(88393))))); });
{ double X_59363 = (std::floor((num(get(K_59300, NM(117), SITE(88394))) / 2.6)) * 2.6);
for (; ({ double t129511 = X_59363; less(Value(t129511), get(K_59300, NM(118), SITE(88395)), 0); }); (void)(X_59363 = (X_59363 + 2.6))) {
{
Value h4_59364 = ({ const Value t129512[] = {get(world_59311, NM(106), SITE(88396)), Value((2110.0 + double(i32(num(z_59360)) | i32(0.0)))), Value(Jround((X_59363 / 2.6)))}; call(G.hash_224, undefined, t129512, uint32_t(3)); });
(void)({ const Value t129513 = c2_59302; ({ const Value t129514[] = {({ const Value t129515[] = {Value(({ double t129517 = X_59363; (t129517 + (2.6 * num(({ const Value t129516[] = {get(world_59311, NM(106), SITE(88397)), Value((2112.0 + double(i32(num(z_59360)) | i32(0.0)))), Value(Jround((X_59363 / 2.6)))}; call(G.hash_224, undefined, t129516, uint32_t(3)); })))); })), z_59360}; call(PX_59309, undefined, t129515, uint32_t(2)); }), ({ const Value t129518[] = {({ Value t129521 = ({ const Value t129519 = world_59311; ({ const Value t129520[] = {Value(X_59363)}; invoke(t129519, NM(40), SITE(88398), t129520, uint32_t(1)); }); }); add(t129521, Value((num(up6_59361) * num(h4_59364)))); }), z_59360}; call(PY_59310, undefined, t129518, uint32_t(2)); }), Value(({ double t129522 = ((0.7 + (1.6 * num(h4_59364))) * m3_59362); (t129522 + ((num(smear_59313) * m3_59362) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59361) * num(h4_59364)) * m3_59362)))}; invoke(t129513, NM(214), SITE(88399), t129514, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129523 = c2_59302; invoke(t129523, NM(161), SITE(88400), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59308, NM(665), SITE(88401)), Value(0.03), 1)) {
{
Value sand3_59365 = ({ const Value t129524 = L3_59307; ({ const Value t129525[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129524, NM(267), SITE(88402), t129525, uint32_t(1)); }); }); Value z0_59366 = element(get(R3_59301, NM(1386), SITE(88403)), 0.0); double dz__59367 = (num(get(R3_59301, NM(1472), SITE(88404))) - 28.0); double cell3_59368 = 9.0;
(void)({ const Value t129526 = c2_59302; invoke(t129526, NM(159), SITE(88405), nullptr, uint32_t(0)); });
{ double e_59369 = 0.0;
for (; (e_59369 < 7.0); (e_59369 = (e_59369 + 1.0))) {
{
Value z_59370 = add(z0_59366, Value(((dz__59367 * (e_59369 + 0.5)) / 7.0))); double m3_59371 = ({ Value t129528 = get(K_59300, NM(181), SITE(88406)); (num(t129528) / num(add(z_59370, get(K_59300, NM(285), SITE(88407))))); }); double run9_59372 = ({ double t129530 = (num(get(self, NM(1192), SITE(88408))) * 0.22); (t129530 * (0.8 + (0.4 * num(({ const Value t129529[] = {Value(2.0), Value(e_59369)}; call(G.hash_224, undefined, t129529, uint32_t(2)); }))))); });
{ double i_59373 = std::floor((num(add(get(K_59300, NM(117), SITE(88409)), Value(run9_59372))) / cell3_59368));
for (; ({ double t129532 = i_59373; (t129532 <= (num(add(get(K_59300, NM(118), SITE(88410)), Value(run9_59372))) / cell3_59368)); }); (i_59373 = (i_59373 + 1.0))) {
{
double q2_59374 = ({ double t129534 = (num(({ const Value t129533[] = {get(world_59311, NM(106), SITE(88411)), Value((2120.0 + e_59369)), Value(i_59373)}; call(G.hash_224, undefined, t129533, uint32_t(3)); })) - 1.0); (t129534 + (0.85 * num(get(here3_59308, NM(665), SITE(88412))))); });
if ((q2_59374 < 0.0)) {
continue;
}
double X_59375 = ({ double t129536 = ((i_59373 * cell3_59368) - run9_59372); (t129536 + (cell3_59368 * num(({ const Value t129535[] = {get(world_59311, NM(106), SITE(88413)), Value((2131.0 + (7.0 * e_59369))), Value(i_59373)}; call(G.hash_224, undefined, t129535, uint32_t(3)); })))); }); double l_59376 = ((2.0 + (9.0 * q2_59374)) * (1.0 + (num(smear_59313) * 0.3))); Value x_59377 = ({ const Value t129537[] = {Value(X_59375), z_59370}; call(PX_59309, undefined, t129537, uint32_t(2)); }); Value y_59378 = ({ const Value t129538[] = {({ const Value t129539 = world_59311; ({ const Value t129540[] = {Value(X_59375)}; invoke(t129539, NM(40), SITE(88414), t129540, uint32_t(1)); }); }), z_59370}; call(PY_59310, undefined, t129538, uint32_t(2)); }); double t_59379 = Jmax(0.7, (((0.1 + (0.22 * q2_59374)) * m3_59371) * 0.5));
(void)({ const Value t129541 = c2_59302; ({ const Value t129542[] = {Value((num(x_59377) - (l_59376 * m3_59371))), y_59378}; invoke(t129541, NM(166), SITE(88415), t129542, uint32_t(2)); }); });
(void)({ const Value t129543 = c2_59302; ({ const Value t129544[] = {x_59377, Value((num(y_59378) - t_59379)), add(x_59377, Value(((l_59376 * m3_59371) * 0.6))), y_59378}; invoke(t129543, NM(212), SITE(88416), t129544, uint32_t(4)); }); });
(void)({ const Value t129545 = c2_59302; ({ const Value t129546[] = {x_59377, add(y_59378, Value((t_59379 * 0.8))), Value((num(x_59377) - (l_59376 * m3_59371))), y_59378}; invoke(t129545, NM(212), SITE(88417), t129546, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129548 = ({ const Value t129547[] = {sand3_59365, Value((0.34 + (0.3 * num(get(here3_59308, NM(665), SITE(88418))))))}; call(css12_59305, undefined, t129547, uint32_t(2)); }); set(c2_59302, NM(25), t129548, SITE(88419)); t129548; });
(void)({ const Value t129549 = c2_59302; invoke(t129549, NM(161), SITE(88420), nullptr, uint32_t(0)); });
{ double i_59380 = 0.0;
for (; (i_59380 < 5.0); (i_59380 = (i_59380 + 1.0))) {
{
double G16_59381 = (50.0 + (35.0 * num(({ const Value t129551[] = {Value(43.0), Value(i_59380)}; call(G.hash_224, undefined, t129551, uint32_t(2)); })))); const Value t129555 = listOf(({ const Value t129552[] = {({ const Value t129553[] = {Value(42.0), Value(i_59380)}; call(G.hash_224, undefined, t129553, uint32_t(2)); }), Value(G16_59381), ({ Value t129554 = get(self, NM(77), SITE(88421)); add(t129554, get(self, NM(1192), SITE(88422))); })}; call(G.pass_1474, undefined, t129552, uint32_t(3)); })); Value d_59382 = element(t129555, 0.0); Value j_59383 = element(t129555, 1.0); double X_59384 = (num(d_59382) - (G16_59381 * 0.35)); Value z_59385 = add(z0_59366, Value((dz__59367 * num(({ const Value t129556[] = {Value(41.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129556, uint32_t(3)); }))))); double m3_59386 = ({ Value t129557 = get(K_59300, NM(181), SITE(88423)); (num(t129557) / num(add(z_59385, get(K_59300, NM(285), SITE(88424))))); }); Value q2_59387 = ({ const Value t129558[] = {Value(44.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129558, uint32_t(3)); });
(void)({ Value t129563 = ({ const Value t129559[] = {add(get(self, NM(77), SITE(88425)), Value(X_59384)), z_59385}; call(PX_59309, undefined, t129559, uint32_t(2)); }); Value t129564 = ({ const Value t129560[] = {({ Value t129561 = add(get(here3_59308, NM(40), SITE(88426)), Value(0.15)); add(t129561, Value((0.2 * num(q2_59387)))); }), z_59385}; call(PY_59310, undefined, t129560, uint32_t(2)); }); double t129565 = ((5.0 + (10.0 * num(q2_59387))) * m3_59386); double t129566 = ((0.3 + (0.4 * num(({ const Value t129562[] = {Value(45.0), Value(i_59380), j_59383}; call(G.hash_224, undefined, t129562, uint32_t(3)); })))) * m3_59386); f1760(c2_59302, t129563, t129564, Value(t129565), Value(t129566), sand3_59365, Value((0.42 * num(get(here3_59308, NM(665), SITE(88427)))))); });
}
} }
}
}
(void)({ const Value t129567 = self; ({ const Value t129568[] = {K_59300, R3_59301}; invoke(t129567, NM(2937), SITE(88428), t129568, uint32_t(2)); }); });
(void)({ const Value t129569 = self; ({ const Value t129570[] = {K_59300, R3_59301}; invoke(t129569, NM(252), SITE(88429), t129570, uint32_t(2)); }); });
return undefined;
}
// function 52272
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60538 = c[0]; 
(void)(G.W2_1582 = m3_60538);
return m3_60538;
}
// open 54503
Value w9744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61024 = c[0]; Value z_61025 = c[1]; 
Value seen2_61026 = ({ const Value t132935 = get(self, NM(334), SITE(90739)); ({ const Value t132936[] = {X_61024, z_61025}; invoke(t132935, NM(322), SITE(90740), t132936, uint32_t(2)); }); });
if (less(seen2_61026, Value(1.0), 0)) {
return seen2_61026;
}
(void)({ const Value t132937 = self; ({ const Value t132938[] = {X_61024, Value(1000000000.0), Value(0.0)}; invoke(t132937, NM(342), SITE(90741), t132938, uint32_t(3)); }); });
for (Walk t132939(get(self, NM(178), SITE(90742))); t132939.next();) { Value i_61027 = t132939.now();
if ((less(z_61025, get(i_61027, NM(108), SITE(90743)), 0) && ({ double t132941 = std::fabs((num(X_61024) - num(get(i_61027, NM(77), SITE(90744))))); (t132941 < ({ double t132940 = (equal(get(i_61027, NM(85), SITE(90745)), TX(181)) ? 230.0 : 45.0); (t132940 + (num(z_61025) * 0.42)); })); }))) {
return Value((((equal(get(i_61027, NM(85), SITE(90746)), TX(181)) || equal(get(i_61027, NM(85), SITE(90747)), TX(7229))) || equal(get(i_61027, NM(85), SITE(90748)), TX(7230))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// outside3 60457
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_62141 = c[0]; Value P14_62142 = c[1]; Value w_62143 = c[2]; Value r_62144 = c[3]; 
double lit6_62145 = ({ Value t135760 = ({ const Value t135755 = get(K_62141, NM(171), SITE(92443)); ({ const Value t135756[] = {({ const Value t135757[] = {Value(14.0)}; call(r_62144, undefined, t135757, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135755, NM(101), SITE(92444), t135756, uint32_t(4)); }); }); (num(t135760) * ((({ Value t135759 = get(K_62141, NM(102), SITE(92445)); less(t135759, add(Value(21.5), ({ const Value t135758[] = {Value(15.0)}; call(r_62144, undefined, t135758, uint32_t(1)); })), 1); }) || less(get(K_62141, NM(102), SITE(92446)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135761 = P14_62142; ({ const Value t135762[] = {Value((num(w_62143) * 0.08)), Value(0.35), Value((num(w_62143) * 0.52)), Value(1.95), ({ const Value t135763 = K_62141; ({ const Value t135764[] = {({ const Value t135765 = K_62141; ({ const Value t135766[] = {({ const Value t135767 = get(K_62141, NM(171), SITE(92447)); ({ const Value t135768[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135767, NM(267), SITE(92448), t135768, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62145))}; invoke(t135765, NM(234), SITE(92449), t135766, uint32_t(3)); }); })}; invoke(t135763, NM(233), SITE(92450), t135764, uint32_t(1)); }); })}; invoke(t135761, NM(82), SITE(92451), t135762, uint32_t(5)); }); });
(void)({ const Value t135769 = P14_62142; ({ const Value t135770[] = {listed({listed({listed({Value((num(w_62143) * 0.34)), Value(0.35)}), listed({Value((num(w_62143) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135769, NM(246), SITE(92452), t135770, uint32_t(3)); }); });
{ double e_62146 = 0.0;
for (; (e_62146 < 3.0); (e_62146 = (e_62146 + 1.0))) {
(void)({ const Value t135772 = P14_62142; ({ const Value t135773[] = {Value((num(w_62143) * (0.14 + (0.15 * e_62146)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135776 = G.SUITS__1797; element(t135776, Jmod(double(i32(({ double t135775 = e_62146; (t135775 + (num(({ const Value t135774[] = {Value(34.0)}; call(r_62144, undefined, t135774, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135772, NM(248), SITE(92453), t135773, uint32_t(6)); }); });
} }
(void)({ const Value t135777 = P14_62142; ({ const Value t135778[] = {Value((num(w_62143) * 0.34)), Value(1.3), Value((num(w_62143) * 0.5)), G.WARM4_392, Value((0.26 * lit6_62145))}; invoke(t135777, NM(259), SITE(92454), t135778, uint32_t(5)); }); });
if (less(get(get(K_62141, NM(171), SITE(92455)), NM(352), SITE(92456)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135779[] = {K_62141}; call(G.snowy_1785, undefined, t135779, uint32_t(1)); }))) {
{
double a2_62147 = (num(w_62143) * 0.12);
(void)({ const Value t135780 = P14_62142; ({ const Value t135781[] = {listed({listed({listed({Value(a2_62147), Value(0.95)}), listed({Value((a2_62147 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62147), Value(0.0)}), listed({Value(a2_62147), Value(0.95)})}), listed({listed({Value((a2_62147 + 2.8)), Value(0.0)}), listed({Value((a2_62147 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135780, NM(246), SITE(92457), t135781, uint32_t(3)); }); });
(void)({ const Value t135782 = P14_62142; ({ const Value t135783[] = {({ const Value t135784 = global(NM(154), SITE(92458)); ({ const Value t135785[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9916, "", 2, {Value(a2_62147)}, 2))}; invoke(t135784, NM(100), SITE(92459), t135785, uint32_t(2)); }); }), ({ Value t135787 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135787, double(i32((num(({ const Value t135786[] = {Value(30.0)}; call(r_62144, undefined, t135786, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135782, NM(246), SITE(92460), t135783, uint32_t(3)); }); });
for (Walk t135788(listed({listed({Value(3.4), ({ Value t135791 = G.SUITS__1797; element(t135791, double(i32((num(({ const Value t135790[] = {Value(31.0)}; call(r_62144, undefined, t135790, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135793 = G.SUITS__1797; element(t135793, double(i32((num(({ const Value t135792[] = {Value(32.0)}; call(r_62144, undefined, t135792, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135788.next();) { const Value t135789 = listOf(t135788.now()); Value e_62150 = element(t135789, 0.0); Value q2_62151 = element(t135789, 1.0);
{
(void)({ const Value t135794 = P14_62142; ({ const Value t135795[] = {add(Value(a2_62147), e_62150), Value(0.82), Value(0.17), Value(0.82), q2_62151}; invoke(t135794, NM(248), SITE(92461), t135795, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62152 = 0.0;
for (; (e_62152 < 3.0); (e_62152 = (e_62152 + 1.0))) {
{
double a2_62153 = ({ double t135797 = (num(w_62143) * 0.12); (t135797 + (e_62152 * 1.5)); });
for (Walk t135798(listed({Value(0.0), Value(1.02)})); t135798.next();) { Value b_62154 = t135798.now();
(void)({ const Value t135799 = P14_62142; ({ const Value t135800[] = {add(Value(a2_62153), b_62154), Value(0.35), Value(0.34), null}; invoke(t135799, NM(231), SITE(92462), t135800, uint32_t(4)); }); });
}
(void)({ const Value t135801 = P14_62142; ({ const Value t135802[] = {listed({listed({listed({Value(a2_62153), Value(0.35)}), listed({Value((a2_62153 + 0.36)), Value(0.84)}), listed({Value((a2_62153 + 0.84)), Value(0.88)}), listed({Value((a2_62153 + 0.46)), Value(0.36)}), listed({Value(a2_62153), Value(0.35)})}), listed({listed({Value((a2_62153 + 1.02)), Value(0.35)}), listed({Value((a2_62153 + 0.84)), Value(0.88)}), listed({Value((a2_62153 + 0.8)), Value(1.04)}), listed({Value((a2_62153 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62153 + 0.46)), Value(0.36)}), listed({Value((a2_62153 + 0.3)), Value(1.0)})})}), ({ Value t135805 = G.SUITS__1797; element(t135805, Jmod(double(i32(({ double t135804 = e_62152; (t135804 + (num(({ const Value t135803[] = {Value(33.0)}; call(r_62144, undefined, t135803, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135801, NM(246), SITE(92463), t135802, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// shop 61930
Value w10076(const Call& c) { (void)c;     Value K_62799 = c[0]; Value i_62800 = c[1]; Value B12_62801 = c[2]; Value T4_62802 = c[3]; 
const Value t136965 = K_62799; needObject(t136965); Value c2_62803 = get(t136965, NM(128), SITE(93198)); Value css12_62804 = get(t136965, NM(233), SITE(93199));
(void)({ Value t136970 = ({ const Value t136966 = B12_62801; ({ const Value t136967[] = {Value((-9.4))}; invoke(t136966, NM(83), SITE(93200), t136967, uint32_t(1)); }); }); Value t136971 = ({ const Value t136968 = B12_62801; ({ const Value t136969[] = {Value(0.0)}; invoke(t136968, NM(241), SITE(93201), t136969, uint32_t(1)); }); }); Value t136972 = get(B12_62801, NM(235), SITE(93202)); f231(K_62799, t136970, t136971, t136972, made(SHAPE(1615), {Value(13.0), Value(2.0), get(i_62800, NM(106), SITE(93203)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t136973 = B12_62801; ({ const Value t136974[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t136975 = T4_62802; ({ const Value t136976[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t136975, NM(633), SITE(93204), t136976, uint32_t(1)); }); })}; invoke(t136973, NM(214), SITE(93205), t136974, uint32_t(5)); }); });
(void)({ const Value t136977 = T4_62802; ({ const Value t136978[] = {B12_62801}; invoke(t136977, NM(419), SITE(93206), t136978, uint32_t(1)); }); });
(void)({ const Value t136979 = c2_62803; invoke(t136979, NM(31), SITE(93207), nullptr, uint32_t(0)); });
(void)({ const Value t136980 = B12_62801; ({ const Value t136981[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t136982 = T4_62802; ({ const Value t136983[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t136982, NM(633), SITE(93208), t136983, uint32_t(1)); }); })}; invoke(t136980, NM(214), SITE(93209), t136981, uint32_t(5)); }); });
(void)({ const Value t136984 = B12_62801; ({ const Value t136985[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t136986 = T4_62802; ({ const Value t136987[] = {(less(get(K_62799, NM(332), SITE(93210)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t136986, NM(633), SITE(93211), t136987, uint32_t(1)); }); })}; invoke(t136984, NM(278), SITE(93212), t136985, uint32_t(2)); }); });
for (Walk t136988(listed({Value(5.0), Value(7.4)})); t136988.next();) { Value x_62805 = t136988.now();
{
(void)({ const Value t136989 = B12_62801; ({ const Value t136990[] = {x_62805, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136991 = T4_62802; ({ const Value t136992[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t136991, NM(633), SITE(93213), t136992, uint32_t(1)); }); })}; invoke(t136989, NM(214), SITE(93214), t136990, uint32_t(5)); }); });
(void)({ const Value t136993 = B12_62801; ({ const Value t136994[] = {x_62805, Value(0.9), Value(1.7), Value(1.3), ({ const Value t136995 = T4_62802; ({ const Value t136996[] = {Value(0.9)}; invoke(t136995, NM(314), SITE(93215), t136996, uint32_t(1)); }); }), Value(false)}; invoke(t136993, NM(214), SITE(93216), t136994, uint32_t(6)); }); });
(void)({ const Value t136997 = B12_62801; ({ const Value t136998[] = {listed({listed({listed({add(x_62805, Value(0.85)), Value(0.9)}), listed({add(x_62805, Value(0.85)), Value(2.2)})}), listed({listed({x_62805, Value(1.6)}), listed({add(x_62805, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t136997, NM(246), SITE(93217), t136998, uint32_t(3)); }); });
for (Walk t136999(listed({Value(0.0), Value(1.0)})); t136999.next();) { Value s2_62806 = t136999.now();
(void)({ const Value t137000 = B12_62801; ({ const Value t137001[] = {listed({listed({add(x_62805, Value((num(s2_62806) * 1.7))), Value(0.9)}), listed({add(x_62805, Value((num(s2_62806) * 1.7))), Value(2.2)}), listed({add(x_62805, Value((truthy(s2_62806) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62805, Value((truthy(s2_62806) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t137002 = T4_62802; ({ const Value t137003[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t137002, NM(633), SITE(93218), t137003, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t137000, NM(278), SITE(93219), t137001, uint32_t(4)); }); });
}
(void)({ const Value t137004 = B12_62801; ({ const Value t137005[] = {Value((num(x_62805) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137006 = T4_62802; ({ const Value t137007[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137006, NM(633), SITE(93220), t137007, uint32_t(1)); }); })}; invoke(t137004, NM(214), SITE(93221), t137005, uint32_t(5)); }); });
(void)({ const Value t137008 = B12_62801; ({ const Value t137009[] = {add(x_62805, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137010 = T4_62802; ({ const Value t137011[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137010, NM(633), SITE(93222), t137011, uint32_t(1)); }); })}; invoke(t137008, NM(214), SITE(93223), t137009, uint32_t(5)); }); });
}
}
(void)({ const Value t137012 = B12_62801; ({ const Value t137013[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137014 = T4_62802; ({ const Value t137015[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137014, NM(633), SITE(93224), t137015, uint32_t(1)); }); })}; invoke(t137012, NM(214), SITE(93225), t137013, uint32_t(5)); }); });
(void)({ const Value t137016 = B12_62801; ({ const Value t137017[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137018 = T4_62802; ({ const Value t137019[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137018, NM(633), SITE(93226), t137019, uint32_t(1)); }); })}; invoke(t137016, NM(214), SITE(93227), t137017, uint32_t(5)); }); });
(void)({ const Value t137020 = B12_62801; ({ const Value t137021[] = {({ Value t137022 = listed({TX(7396), TX(7397), TX(7398)}); element(t137022, Jmod(num(get(i_62800, NM(106), SITE(93228))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137023[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62804, undefined, t137023, uint32_t(2)); }), Value(700.0)}; invoke(t137020, NM(37), SITE(93229), t137021, uint32_t(6)); }); });
{ double e_62807 = 0.0;
for (; (e_62807 < 5.0); (e_62807 = (e_62807 + 1.0))) {
{ double q2_62808 = 0.0;
for (; ({ double t137026 = q2_62808; (t137026 < (3.0 - double(i32(e_62807) & i32(1.0)))); }); (q2_62808 = (q2_62808 + 1.0))) {
{
(void)({ const Value t137027 = c2_62803; invoke(t137027, NM(159), SITE(93230), nullptr, uint32_t(0)); });
(void)({ const Value t137028 = c2_62803; ({ const Value t137029[] = {({ const Value t137030 = B12_62801; ({ const Value t137031[] = {Value((12.4 + (e_62807 * 0.32)))}; invoke(t137030, NM(83), SITE(93231), t137031, uint32_t(1)); }); }), ({ const Value t137032 = B12_62801; ({ const Value t137033[] = {Value((0.16 + (q2_62808 * 0.3)))}; invoke(t137032, NM(241), SITE(93232), t137033, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62801, NM(235), SITE(93233))))), Value(0.0), Value(7.0)}; invoke(t137028, NM(175), SITE(93234), t137029, uint32_t(5)); }); });
(void)({ const Value t137037 = ({ const Value t137034[] = {({ const Value t137035 = T4_62802; ({ const Value t137036[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137035, NM(633), SITE(93235), t137036, uint32_t(1)); }); })}; call(css12_62804, undefined, t137034, uint32_t(1)); }); set(c2_62803, NM(25), t137037, SITE(93236)); t137037; });
(void)({ const Value t137038 = c2_62803; invoke(t137038, NM(161), SITE(93237), nullptr, uint32_t(0)); });
(void)({ const Value t137039 = get(T4_62802, NM(239), SITE(93238)); set(c2_62803, NM(158), t137039, SITE(93239)); t137039; });
(void)({ const double t137040 = 0.6; set(c2_62803, NM(162), Value(t137040), SITE(93240)); t137040; });
(void)({ const Value t137041 = c2_62803; invoke(t137041, NM(163), SITE(93241), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137046 = ({ const Value t137042 = B12_62801; ({ const Value t137043[] = {Value((-11.4))}; invoke(t137042, NM(83), SITE(93242), t137043, uint32_t(1)); }); }); Value t137047 = ({ const Value t137044 = B12_62801; ({ const Value t137045[] = {Value(0.0)}; invoke(t137044, NM(241), SITE(93243), t137045, uint32_t(1)); }); }); Value t137048 = get(B12_62801, NM(235), SITE(93244)); f230(K_62799, t137046, t137047, t137048, 7.0, get(i_62800, NM(106), SITE(93245))); });
(void)({ const Value t137049 = c2_62803; invoke(t137049, NM(38), SITE(93246), nullptr, uint32_t(0)); });
return undefined;
}
// function 62628
Value w10134(const Call& c) { (void)c;   const Value K_63042 = c.fn->held_()[0]; const Value z_63044 = c.fn->held_()[1];  Value X_63050 = c[0]; 
return ({ const Value t137452 = get(K_63042, NM(78), SITE(93443)); ({ const Value t137453[] = {X_63050, z_63044}; invoke(t137452, NM(53), SITE(93444), t137453, uint32_t(2)); }); });
}
// function 63883
Value w10263(const Call& c) { (void)c;   const Value K_63832 = c.fn->held_()[0]; const Value k_63833 = c.fn->held_()[1];  Value X_63834 = c[0]; 
return ({ const Value t139851 = get(K_63832, NM(119), SITE(94980)); ({ const Value t139852[] = {X_63834, Value(function(w10264, "", 1, {k_63833}, 2))}; invoke(t139851, NM(302), SITE(94981), t139852, uint32_t(2)); }); });
}
// cranes 68242
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value K_65833 = c[0]; Value q2_65834 = c[1]; Value T4_65835 = c[2]; 
Value doy_65836 = ({ const Value t144661[] = {K_65833}; call(G.doyOf_400, undefined, t144661, uint32_t(1)); }); double n3_65837 = ((less(doy_65836, Value(260.0), 1) || less(doy_65836, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65838 = 0.0;
for (; (e_65838 < n3_65837); (e_65838 = (e_65838 + 1.0))) {
{
Value X_65839 = ({ Value t144666 = ({ Value t144663 = get(q2_65834, NM(77), SITE(97905)); add(t144663, Value(((e_65838 - (n3_65837 / 2.0)) * 3.0))); }); add(t144666, Value((2.0 * num(({ const Value t144664 = T4_65835; ({ const Value t144665[] = {Value(e_65838)}; invoke(t144664, NM(126), SITE(97906), t144665, uint32_t(1)); }); }))))); }); const Value t144669 = listOf(({ const Value t144667 = T4_65835; ({ const Value t144668[] = {X_65839}; invoke(t144667, NM(53), SITE(97907), t144668, uint32_t(1)); }); })); Value x_65840 = element(t144669, 0.0); Value y_65841 = element(t144669, 1.0); Value P14_65842 = ({ Value t144673 = ({ Obj* t144670 = object(3); copyInto(t144670, T4_65835); t144670->put(NM(7), x_65840); t144670->put(NM(8), y_65841); Value{t144670}; }); f126(K_65833, t144673, made(SHAPE(183), {Value((less(({ const Value t144671 = T4_65835; ({ const Value t144672[] = {Value((e_65838 + 20.0))}; invoke(t144671, NM(126), SITE(97908), t144672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65843 = ((std::sin(({ double t144674 = (num(get(K_65833, NM(123), SITE(97909))) * 0.3); (t144674 + (e_65838 * 2.2)); })) > 0.2) && !(e_65838 == 1.0));
(void)({ const Value t144675 = P14_65842; ({ const Value t144676[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144675, NM(246), SITE(97910), t144676, uint32_t(3)); }); });
(void)({ const Value t144677 = P14_65842; ({ const Value t144678[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144677, NM(248), SITE(97911), t144678, uint32_t(5)); }); });
(void)({ const Value t144679 = P14_65842; ({ const Value t144680[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144679, NM(245), SITE(97912), t144680, uint32_t(2)); }); });
if (eat_65843) {
{
(void)({ const Value t144681 = P14_65842; ({ const Value t144682[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144681, NM(246), SITE(97913), t144682, uint32_t(3)); }); });
(void)({ const Value t144683 = P14_65842; ({ const Value t144684[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144683, NM(231), SITE(97914), t144684, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144685 = P14_65842; ({ const Value t144686[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144685, NM(246), SITE(97915), t144686, uint32_t(3)); }); });
(void)({ const Value t144687 = P14_65842; ({ const Value t144688[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144687, NM(231), SITE(97916), t144688, uint32_t(5)); }); });
(void)({ const Value t144689 = P14_65842; ({ const Value t144690[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144689, NM(246), SITE(97917), t144690, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// raftcamp 69014
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66333 = c[0]; Value i_66334 = c[1]; Value T4_66335 = c[2]; 
Value P14_66336 = ({ const Value t146061[] = {K_66333, ({ const Value t146062[] = {K_66333, i_66334, T4_66335}; call(G.atRoad_2083, undefined, t146062, uint32_t(3)); })}; call(G.kit4_2081, undefined, t146061, uint32_t(2)); });
{
Value G16_66341 = get(({ Value t146065 = get(K_66333, NM(372), SITE(98755)); element(t146065, get(({ const Value t146063 = get(K_66333, NM(119), SITE(98756)); ({ const Value t146064[] = {get(i_66334, NM(77), SITE(98757)), Value(12.0)}; invoke(t146063, NM(53), SITE(98758), t146064, uint32_t(2)); }); }), NM(376), SITE(98759))); }), NM(364), SITE(98760));
(void)({ const Value t146066 = P14_66336; ({ const Value t146067[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146068 = K_66333; ({ const Value t146069[] = {({ const Value t146070 = K_66333; ({ const Value t146071[] = {Value(0.0), ({ const Value t146072 = get(K_66333, NM(171), SITE(98761)); ({ const Value t146073[] = {(truthy(({ const Value t146074 = global(NM(154), SITE(98762)); ({ const Value t146075[] = {G16_66341}; invoke(t146074, NM(1466), SITE(98763), t146075, uint32_t(1)); }); })) ? G16_66341 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146072, NM(267), SITE(98764), t146073, uint32_t(1)); }); })}; invoke(t146070, NM(284), SITE(98765), t146071, uint32_t(2)); }); })}; invoke(t146068, NM(233), SITE(98766), t146069, uint32_t(1)); }); }), Value(false)}; invoke(t146066, NM(245), SITE(98767), t146067, uint32_t(3)); }); });
}
(void)f10725((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66336);
(void)f10725((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66336);
for (Walk t146076(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146076.next();) { const Value t146077 = listOf(t146076.now()); Value a2_66342 = element(t146077, 0.0); Value q2_66343 = element(t146077, 1.0);
{
(void)({ const Value t146078 = P14_66336; ({ const Value t146079[] = {listed({listed({Value((num(a2_66342) - 1.7)), Value(0.0)}), listed({Value((num(a2_66342) - 0.3)), Value(1.3)}), listed({add(a2_66342, Value(0.4)), Value(1.3)}), listed({add(a2_66342, Value(1.7)), Value(0.0)})}), q2_66343}; invoke(t146078, NM(245), SITE(98768), t146079, uint32_t(2)); }); });
(void)({ const Value t146080 = P14_66336; ({ const Value t146081[] = {listed({listed({add(a2_66342, Value(0.4)), Value(1.3)}), listed({add(a2_66342, Value(1.7)), Value(0.0)}), listed({add(a2_66342, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146080, NM(250), SITE(98769), t146081, uint32_t(2)); }); });
if (less(get(get(K_66333, NM(171), SITE(98770)), NM(203), SITE(98771)), Value(0.3), 1)) {
(void)({ const Value t146082 = P14_66336; ({ const Value t146083[] = {a2_66342, Value(0.5), Value(2.0), G.WARM4_392, Value(0.5)}; invoke(t146082, NM(259), SITE(98772), t146083, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146084 = P14_66336; ({ const Value t146085[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146084, NM(82), SITE(98773), t146085, uint32_t(5)); }); });
(void)({ const Value t146086 = P14_66336; ({ const Value t146087[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66336, NM(239), SITE(98774)), Value(1.0)}; invoke(t146086, NM(246), SITE(98775), t146087, uint32_t(3)); }); });
(void)({ const Value t146088 = P14_66336; ({ const Value t146089[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146088, NM(82), SITE(98776), t146089, uint32_t(5)); }); });
(void)({ const Value t146090 = P14_66336; ({ const Value t146091[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146090, NM(260), SITE(98777), t146091, uint32_t(7)); }); });
if (less(get(get(K_66333, NM(171), SITE(98778)), NM(203), SITE(98779)), Value(0.3), 1)) {
(void)({ const Value t146092 = P14_66336; ({ const Value t146093[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146092, NM(259), SITE(98780), t146093, uint32_t(5)); }); });
}
if (less(get(get(K_66333, NM(120), SITE(98781)), NM(103), SITE(98782)), Value(0.3), 0)) {
(void)({ const Value t146094 = listed({listed({Value((-8.0)), made(SHAPE(1656), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146095[] = {Value(function(w10727, "", 2, {K_66333, i_66334}, 2))}; invoke(t146094, NM(21), SITE(98783), t146095, uint32_t(1)); }); });
}
return undefined;
}
// function 69663
Value w10750(const Call& c) { (void)c;     Value k_66414 = c[0]; 
return listed({k_66414, listed({listed({TX(7906), TX(7907), TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929)}), listed({TX(7930), TX(7931), TX(7932), TX(7933), TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7916), TX(7941), TX(7942)})})});
}
// umbrella4 69750
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66458 = c[0]; 
double lean5_66460 = (0.12 * (num(f10761(1.0, s2_66458)) - 0.5)); Value L3_66461 = Value(array()); Value W8_66462 = listed({({ const Value t146238[] = {Value(0.0), Value(0.0), Value((lean5_66460 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2116, undefined, t146238, uint32_t(6)); })}); double n3_66463 = (3.0 + double(i32((num(f10761(2.0, s2_66458)) * 2.6)) | i32(0.0))); double y02_66464 = (0.74 + (0.06 * num(f10761(3.0, s2_66458))));
{ double i_66466 = 0.0;
for (; (i_66466 < n3_66463); (i_66466 = (i_66466 + 1.0))) {
{
double u_66467 = ((n3_66463 > 1.0) ? (((i_66466 / (n3_66463 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66468 = (lean5_66460 + (u_66467 * (0.46 + (0.14 * num(f10761(4.0, s2_66458)))))); double y_66469 = ((y02_66464 - ((0.05 * u_66467) * u_66467)) + (0.06 * num(f10761((10.0 + i_66466), s2_66458))));
(void)({ const Value t146240 = W8_66462; ({ const Value t146241[] = {({ const Value t146242[] = {Value((lean5_66460 * 0.6)), Value(0.33), Value((x_66468 * 0.55)), Value((y02_66464 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2116, undefined, t146242, uint32_t(6)); }), ({ const Value t146243[] = {Value((x_66468 * 0.55)), Value((y02_66464 - 0.16)), Value(x_66468), Value((y_66469 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2116, undefined, t146243, uint32_t(6)); })}; invoke(t146240, NM(2), SITE(98873), t146241, uint32_t(2)); }); });
(void)({ const Value t146244 = L3_66461; ({ const Value t146245[] = {({ const Value t146246[] = {Value(({ double t146247 = (num(s2_66458) * 9.0); (t146247 + i_66466); })), Value(x_66468), Value(y_66469), Value((0.27 + (0.12 * num(f10761((20.0 + i_66466), s2_66458))))), Value((0.13 + (0.07 * num(f10761((30.0 + i_66466), s2_66458)))))}; call(G.cushion_2118, undefined, t146246, uint32_t(5)); })}; invoke(t146244, NM(2), SITE(98874), t146245, uint32_t(1)); }); });
}
} }
(void)({ const Value t146248 = L3_66461; ({ const Value t146249[] = {({ const Value t146250[] = {Value(((num(s2_66458) * 9.0) + 8.0)), Value(lean5_66460), Value((y02_66464 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2118, undefined, t146250, uint32_t(5)); })}; invoke(t146248, NM(2), SITE(98875), t146249, uint32_t(1)); }); });
return ({ const Value t146251[] = {({ const Value t146252[] = {L3_66461, W8_66462}; call(G.many2_2115, undefined, t146252, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146251, uint32_t(2)); });
}
// sacks 70187
Value w10828(const Call& c) { (void)c;     Value c2_66741 = c[0]; Value a2_66742 = c[1]; Value b_66743 = c[2]; Value y_66744 = c[3]; 
{ double r_66745 = 0.0;
for (; (r_66745 < 3.0); (r_66745 = (r_66745 + 1.0))) {
{ Value x_66746 = add(a2_66742, Value((r_66745 * 0.22)));
for (; ({ Value t146640 = x_66746; less(t146640, Value(({ double t146639 = (num(b_66743) - 0.4); (t146639 - (r_66745 * 0.2)); })), 0); }); (void)(x_66746 = add(x_66746, Value(0.56)))) {
{
Value Y_66747 = add(y_66744, Value((r_66745 * 0.24)));
(void)({ const Value t146641 = c2_66741; ({ const Value t146642[] = {add(x_66746, Value(0.06)), Y_66747}; invoke(t146641, NM(166), SITE(98983), t146642, uint32_t(2)); }); });
(void)({ const Value t146643 = c2_66741; ({ const Value t146644[] = {Value((num(x_66746) - 0.03)), add(Y_66747, Value(0.12)), add(x_66746, Value(0.08)), add(Y_66747, Value(0.24))}; invoke(t146643, NM(212), SITE(98984), t146644, uint32_t(4)); }); });
(void)({ const Value t146645 = c2_66741; ({ const Value t146646[] = {add(x_66746, Value(0.48)), add(Y_66747, Value(0.24))}; invoke(t146645, NM(165), SITE(98985), t146646, uint32_t(2)); }); });
(void)({ const Value t146647 = c2_66741; ({ const Value t146648[] = {add(x_66746, Value(0.58)), add(Y_66747, Value(0.12)), add(x_66746, Value(0.48)), Y_66747}; invoke(t146647, NM(212), SITE(98986), t146648, uint32_t(4)); }); });
(void)({ const Value t146649 = c2_66741; invoke(t146649, NM(164), SITE(98987), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// hyenas 70358
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value K_66894 = c[0]; Value q2_66895 = c[1]; Value T4_66896 = c[2]; 
(void)f2609(K_66894, q2_66895, T4_66896, TX(1097), ({ const Value t146853[] = {T4_66896, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146853, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66897 = 0.0;
for (; (j_66897 < 1.0); (j_66897 = (j_66897 + 1.0))) {
(void)f2615(K_66894, q2_66895, T4_66896, 10.0, 0.8);
} }
return undefined;
}
// safaristop 70704
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67165 = c[0]; Value q2_67166 = c[1]; Value T4_67167 = c[2]; 
(void)({ const Value t147712[] = {K_67165, q2_67166, made(SHAPE(1738), {TX(237), get(q2_67166, NM(77), SITE(99657)), Value(5.4), TX(1975)})}; call(G.van_2172, undefined, t147712, uint32_t(3)); });
Value P14_67168 = ({ const Value t147713[] = {K_67165, q2_67166, T4_67167}; call(G.straight2_2158, undefined, t147713, uint32_t(3)); });
if (!truthy(get(get(K_67165, NM(121), SITE(99658)), NM(1342), SITE(99659)))) {
{ double j_67169 = 0.0;
for (; (j_67169 < 3.0); (j_67169 = (j_67169 + 1.0))) {
{
Value a2_67170 = ({ Value t147715 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147715, j_67169); }); Value up6_67171 = ({ Value t147716 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147716, j_67169); });
(void)({ const Value t147717 = P14_67168; ({ const Value t147718[] = {listed({listed({Value((num(a2_67170) - 0.2)), Value((num(up6_67171) - 0.98))}), listed({Value((num(a2_67170) - 0.21)), Value((num(up6_67171) - 0.26))}), listed({Value((num(a2_67170) - 0.1)), Value((num(up6_67171) - 0.13))}), listed({add(a2_67170, Value(0.1)), Value((num(up6_67171) - 0.13))}), listed({add(a2_67170, Value(0.2)), Value((num(up6_67171) - 0.28))}), listed({add(a2_67170, Value(0.34)), Value((num(up6_67171) - 0.62))}), listed({add(a2_67170, Value(0.3)), Value((num(up6_67171) - 0.7))}), listed({add(a2_67170, Value(0.16)), Value((num(up6_67171) - 0.5))}), listed({add(a2_67170, Value(0.18)), Value((num(up6_67171) - 0.98))})}), ({ const Value t147719 = T4_67167; ({ const Value t147720[] = {({ Value t147722 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147722, Jmod(double(i32(num(({ double t147721 = j_67169; add(Value(t147721), get(q2_67166, NM(110), SITE(99660))); }))) & i32(7.0)), 3.0)); })}; invoke(t147719, NM(161), SITE(99661), t147720, uint32_t(1)); }); })}; invoke(t147717, NM(245), SITE(99662), t147718, uint32_t(2)); }); });
(void)({ const Value t147723 = P14_67168; ({ const Value t147724[] = {a2_67170, ({ Value t147725 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147725, j_67169); }), Value(0.13), ({ const Value t147726 = T4_67167; ({ const Value t147727[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147726, NM(161), SITE(99663), t147727, uint32_t(1)); }); }), Value(true)}; invoke(t147723, NM(231), SITE(99664), t147724, uint32_t(5)); }); });
(void)({ const Value t147728 = P14_67168; ({ const Value t147729[] = {listed({listed({Value((num(a2_67170) - 0.2)), Value((2.36 - (j_67169 * 0.1)))}), listed({Value((num(a2_67170) - 0.12)), Value((2.48 - (j_67169 * 0.1)))}), listed({add(a2_67170, Value(0.12)), Value((2.48 - (j_67169 * 0.1)))}), listed({add(a2_67170, Value(0.2)), Value((2.36 - (j_67169 * 0.1)))})}), ({ const Value t147730 = T4_67167; ({ const Value t147731[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147730, NM(161), SITE(99665), t147731, uint32_t(1)); }); })}; invoke(t147728, NM(245), SITE(99666), t147729, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147732 = K_67165; ({ const Value t147733[] = {add(get(q2_67166, NM(77), SITE(99667)), Value(3.6)), Value((num(get(q2_67166, NM(108), SITE(99668))) - 0.2)), ({ Obj* t147734 = object(6); copyInto(t147734, ({ const Value t147735 = K_67165; ({ const Value t147736[] = {get(q2_67166, NM(110), SITE(99669))}; invoke(t147735, NM(353), SITE(99670), t147736, uint32_t(1)); }); })); t147734->put(NM(130), TX(7982)); t147734->put(NM(131), TX(304)); t147734->put(NM(143), Value(2.0)); t147734->put(NM(144), TX(304)); t147734->put(NM(113), ((Jmod(num(get(K_67165, NM(123), SITE(99671))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147734}; })}; invoke(t147732, NM(125), SITE(99672), t147733, uint32_t(3)); }); });
return undefined;
}
// reed2 73058
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68355 = c[0]; 
Value m3_68356 = Value(array());
{ double i_68357 = 0.0;
for (; (i_68357 < 11.0); (i_68357 = (i_68357 + 1.0))) {
{
double a2_68358 = ({ double t151024 = ((-0.62) + ((1.24 * i_68357) / 10.0)); (t151024 + (0.12 * (num(({ const Value t151023[] = {s2_68355, Value(i_68357)}; call(G.hash_224, undefined, t151023, uint32_t(2)); })) - 0.5))); }); double L3_68359 = (0.62 + (0.3 * num(({ const Value t151025[] = {s2_68355, Value(i_68357), Value(2.0)}; call(G.hash_224, undefined, t151025, uint32_t(3)); })))); double x_68360 = (std::sin(a2_68358) * L3_68359); double y_68361 = (std::cos(a2_68358) * L3_68359);
(void)({ const Value t151026 = m3_68356; ({ const Value t151027[] = {listed({listed({Value(((a2_68358 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_68360 * 0.55) - 0.008)), Value((y_68361 * 0.62))}), listed({Value((x_68360 * 1.12)), Value(y_68361)}), listed({Value(((x_68360 * 0.55) + 0.014)), Value((y_68361 * 0.6))}), listed({Value(((a2_68358 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t151026, NM(2), SITE(101757), t151027, uint32_t(1)); }); });
if ((Jmod(i_68357, 3.0) == 1.0)) {
(void)({ const Value t151028 = m3_68356; ({ const Value t151029[] = {({ const Value t151030[] = {add(s2_68355, Value(i_68357)), Value((x_68360 * 0.8)), Value(Jmin(0.97, (y_68361 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t151030, uint32_t(7)); }), ({ const Value t151031[] = {Value((a2_68358 * 0.08)), Value(0.0), Value((x_68360 * 0.8)), Value((y_68361 + 0.06)), Value(0.005)}; call(G.stick3_2249, undefined, t151031, uint32_t(5)); })}; invoke(t151028, NM(2), SITE(101758), t151029, uint32_t(2)); }); });
}
}
} }
return ({ const Value t151032[] = {m3_68356}; call(G.many3_2248, undefined, t151032, uint32_t(1)); });
}
// add3 73084
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value name_68365 = c[0]; Value q2_68366 = c[1]; 
for (Walk t151052(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t151052.next();) { Value k_68367 = t151052.now();
if (equal(Value(kindOf(element(q2_68366, k_68367))), TX(100))) {
(void)({ const Value t151054 = ({ const Value t151053[] = {element(q2_68366, k_68367)}; call(G.P26_2231, undefined, t151053, uint32_t(1)); }); put(q2_68366, k_68367, t151054); t151054; });
}
}
(void)({ const Value t151056 = G.CARS_723; const Value t151057 = name_68365; Value t151055 = element(t151056, t151057); if (!truthy(t151055)) { t151055 = q2_68366; put(t151056, t151057, t151055); } t151055; });
return undefined;
}
// ducks 74725
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69145 = c[0]; Value q2_69146 = c[1]; Value T4_69147 = c[2]; 
double n3_69148 = 22.0; double u_69149 = (Jmod(({ double t153390 = (num(get(K_69145, NM(123), SITE(103304))) * 0.35); (t153390 + (30.0 * num(({ const Value t153388 = T4_69147; ({ const Value t153389[] = {Value(2.0)}; invoke(t153388, NM(126), SITE(103305), t153389, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69150 = (less(({ const Value t153391 = T4_69147; ({ const Value t153392[] = {Value(1.0)}; invoke(t153391, NM(126), SITE(103306), t153392, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69151 = add(get(q2_69146, NM(77), SITE(103307)), Value((dir_69150 * (u_69149 - 7.0)))); const Value t153394 = listOf(({ const Value t153393[] = {K_69145, X_69151, get(q2_69146, NM(108), SITE(103308))}; call(G.foot4_2280, undefined, t153393, uint32_t(3)); })); Value x_69152 = element(t153394, 0.0); Value y_69153 = element(t153394, 1.0); Value m3_69154 = element(t153394, 2.0);
{ double j_69155 = 0.0;
for (; (j_69155 < n3_69148); (j_69155 = (j_69155 + 1.0))) {
(void)({ const Value t153396 = K_69145; ({ const Value t153397[] = {TX(1030), ({ Value t153400 = get(q2_69146, NM(77), SITE(103309)); add(t153400, Value((dir_69150 * (u_69149 + ((num(({ const Value t153398 = T4_69147; ({ const Value t153399[] = {Value((3.0 + j_69155))}; invoke(t153398, NM(126), SITE(103310), t153399, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153402 = get(q2_69146, NM(108), SITE(103311)); (num(t153402) - (1.6 * num(({ const Value t153401[] = {get(q2_69146, NM(110), SITE(103312)), Value(j_69155), Value(7.0)}; call(G.hash_224, undefined, t153401, uint32_t(3)); })))); })), made(SHAPE(1608), {Value(dir_69150), Value(({ double t153403 = (num(get(K_69145, NM(123), SITE(103313))) * 7.0); (t153403 + (j_69155 * 1.7)); })), (truthy(Jmod(j_69155, 4.0)) ? TX(8064) : TX(8065))})}; invoke(t153396, NM(946), SITE(103314), t153397, uint32_t(4)); }); });
} }
(void)({ const Value t153404[] = {K_69145, X_69151, get(q2_69146, NM(108), SITE(103315)), get(q2_69146, NM(110), SITE(103316)), made(SHAPE(1776), {Value((num(get(K_69145, NM(123), SITE(103317))) * 2.6)), Value(dir_69150), Value(0.85)})}; call(G.farmer_2282, undefined, t153404, uint32_t(5)); });
(void)({ const Value t153406 = ({ const Value t153405[] = {K_69145, x_69152, y_69153, m3_69154, get(T4_69147, NM(239), SITE(103318)), Value(dir_69150)}; call(G.pen5_2238, undefined, t153405, uint32_t(6)); }); ({ const Value t153407[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69145, NM(123), SITE(103319))) * 2.0)))))})})}), get(T4_69147, NM(239), SITE(103320)), Value(1.0)}; invoke(t153406, NM(246), SITE(103321), t153407, uint32_t(3)); }); });
return undefined;
}
// barber 74994
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value q2_69345 = c[1]; Value T4_69346 = c[2]; 
Value P14_69347 = ({ const Value t153913[] = {K_69344, get(T4_69346, NM(7), SITE(103718)), get(T4_69346, NM(8), SITE(103719)), get(T4_69346, NM(235), SITE(103720)), get(T4_69346, NM(239), SITE(103721))}; call(G.pen5_2238, undefined, t153913, uint32_t(5)); }); Value f3_69348 = get(T4_69346, NM(161), SITE(103722));
(void)({ const Value t153914 = P14_69347; ({ const Value t153915[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153916[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69348, undefined, t153916, uint32_t(1)); })}; invoke(t153914, NM(82), SITE(103723), t153915, uint32_t(5)); }); });
(void)({ const Value t153917 = P14_69347; ({ const Value t153918[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153919 = K_69344; ({ const Value t153920[] = {({ const Value t153921 = K_69344; ({ const Value t153922[] = {get(get(K_69344, NM(171), SITE(103724)), NM(274), SITE(103725)), G.WHITE12_2228, Value(0.3)}; invoke(t153921, NM(234), SITE(103726), t153922, uint32_t(3)); }); })}; invoke(t153919, NM(233), SITE(103727), t153920, uint32_t(1)); }); })}; invoke(t153917, NM(82), SITE(103728), t153918, uint32_t(5)); }); });
(void)({ const Value t153923[] = {K_69344, P14_69347, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153924[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69348, undefined, t153924, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t153923, uint32_t(6)); });
(void)({ const Value t153925 = P14_69347; ({ const Value t153926[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153927[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69348, undefined, t153927, uint32_t(1)); })}; invoke(t153925, NM(82), SITE(103729), t153926, uint32_t(5)); }); });
(void)({ const Value t153928 = K_69344; ({ const Value t153929[] = {get(q2_69345, NM(77), SITE(103730)), get(q2_69345, NM(108), SITE(103731)), ({ Obj* t153930 = object(4); copyInto(t153930, ({ const Value t153931 = K_69344; ({ const Value t153932[] = {get(q2_69345, NM(110), SITE(103732))}; invoke(t153931, NM(353), SITE(103733), t153932, uint32_t(1)); }); })); t153930->put(NM(113), TX(866)); t153930->put(NM(114), Value(1.0)); t153930->put(NM(130), TX(8079)); Value{t153930}; })}; invoke(t153928, NM(125), SITE(103734), t153929, uint32_t(3)); }); });
(void)({ const Value t153933 = K_69344; ({ const Value t153934[] = {Value((num(get(q2_69345, NM(77), SITE(103735))) - 0.62)), get(q2_69345, NM(108), SITE(103736)), ({ Obj* t153935 = object(3); copyInto(t153935, ({ const Value t153936 = K_69344; ({ const Value t153937[] = {add(get(q2_69345, NM(110), SITE(103737)), Value(1.0))}; invoke(t153936, NM(353), SITE(103738), t153937, uint32_t(1)); }); })); t153935->put(NM(113), TX(657)); t153935->put(NM(114), Value(1.0)); Value{t153935}; })}; invoke(t153933, NM(125), SITE(103739), t153934, uint32_t(3)); }); });
return undefined;
}
// foodcarts 77037
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70261 = c[0]; Value q2_70262 = c[1]; Value T4_70263 = c[2]; 
Value f3_70264 = get(T4_70263, NM(161), SITE(105367)); const Value t156637 = K_70261; needObject(t156637); Value L3_70265 = get(t156637, NM(171), SITE(105368)); Value c2_70266 = get(t156637, NM(128), SITE(105369)); Value time_70267 = get(t156637, NM(123), SITE(105370));
{ double j_70268 = 0.0;
for (; (j_70268 < 2.0); (j_70268 = (j_70268 + 1.0))) {
{
Value P14_70269 = ({ const Value t156639[] = {K_70261, ({ Value t156641 = get(T4_70263, NM(7), SITE(105371)); add(t156641, Value(({ double t156640 = (truthy(j_70268) ? 2.8 : (-2.4)); (t156640 * num(get(T4_70263, NM(235), SITE(105372)))); }))); }), get(T4_70263, NM(8), SITE(105373)), get(T4_70263, NM(235), SITE(105374)), get(T4_70263, NM(239), SITE(105375))}; call(G.pen5_2238, undefined, t156639, uint32_t(5)); });
(void)({ const double t156642 = 0.9; set(c2_70266, NM(162), Value(t156642), SITE(105376)); t156642; });
(void)({ const Value t156643 = P14_70269; ({ const Value t156644[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156645[] = {(truthy(j_70268) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70264, undefined, t156645, uint32_t(1)); })}; invoke(t156643, NM(82), SITE(105377), t156644, uint32_t(5)); }); });
(void)({ const Value t156646 = P14_70269; ({ const Value t156647[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156648[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70264, undefined, t156648, uint32_t(1)); })}; invoke(t156646, NM(231), SITE(105378), t156647, uint32_t(4)); }); });
(void)({ const Value t156649 = P14_70269; ({ const Value t156650[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156651[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70264, undefined, t156651, uint32_t(1)); })}; invoke(t156649, NM(231), SITE(105379), t156650, uint32_t(4)); }); });
(void)({ const Value t156652 = P14_70269; ({ const Value t156653[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156652, NM(246), SITE(105380), t156653, uint32_t(1)); }); });
(void)({ const Value t156654 = P14_70269; ({ const Value t156655[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156656[] = {(truthy(j_70268) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70264, undefined, t156656, uint32_t(1)); })}; invoke(t156654, NM(245), SITE(105381), t156655, uint32_t(2)); }); });
if (truthy(j_70268)) {
{
(void)({ const Value t156657 = P14_70269; ({ const Value t156658[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156659[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70264, undefined, t156659, uint32_t(1)); })}; invoke(t156657, NM(231), SITE(105382), t156658, uint32_t(4)); }); });
(void)({ const Value t156660 = P14_70269; ({ const Value t156661[] = {({ const Value t156662 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156663[] = {Value(function(w11409, "", 1, {}, 2))}; invoke(t156662, NM(16), SITE(105383), t156663, uint32_t(1)); }); }), ({ const Value t156664[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70264, undefined, t156664, uint32_t(1)); }), Value(1.3)}; invoke(t156660, NM(246), SITE(105384), t156661, uint32_t(3)); }); });
}
} else {
{
{ double e_70271 = 0.0;
for (; (e_70271 < 6.0); (e_70271 = (e_70271 + 1.0))) {
(void)({ const Value t156666 = P14_70269; ({ const Value t156667[] = {listed({listed({listed({Value(((-0.8) + (e_70271 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70271 * 0.28))), Value(1.42)})})}), ({ const Value t156668[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70264, undefined, t156668, uint32_t(1)); }), Value(1.4)}; invoke(t156666, NM(246), SITE(105385), t156667, uint32_t(3)); }); });
} }
{ double e_70272 = 0.0;
for (; (e_70272 < 4.0); (e_70272 = (e_70272 + 1.0))) {
{
Value u_70273 = f58(time_70267, 0.26, e_70272, Value(4.0), undefined);
(void)({ Value t156677 = ({ const Value t156670 = P14_70269; ({ const Value t156671[] = {Value(((-0.2) + (num(u_70273) * 0.6)))}; invoke(t156670, NM(83), SITE(105386), t156671, uint32_t(1)); }); }); Value t156678 = ({ const Value t156672 = P14_70269; ({ const Value t156673[] = {Value((1.5 + (2.4 * num(u_70273))))}; invoke(t156672, NM(241), SITE(105387), t156673, uint32_t(1)); }); }); double t156679 = ({ double t156674 = (0.14 + (0.6 * num(u_70273))); (t156674 * num(get(T4_70263, NM(235), SITE(105388)))); }); Value t156680 = ({ const Value t156675 = K_70261; ({ const Value t156676[] = {get(L3_70265, NM(274), SITE(105389)), G.WHITE13_2305, Value(0.25)}; invoke(t156675, NM(234), SITE(105390), t156676, uint32_t(3)); }); }); double t156681 = (0.36 * (1.0 - num(u_70273))); f66(c2_70266, t156677, t156678, t156679, t156680, Value(t156681), Value(e_70272)); });
}
} }
}
}
(void)({ const Value t156682 = K_70261; ({ const Value t156683[] = {add(({ Value t156684 = get(q2_70262, NM(77), SITE(105391)); add(t156684, Value((truthy(j_70268) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70262, NM(108), SITE(105392)), Value(0.3)), ({ Obj* t156685 = object(3); copyInto(t156685, ({ const Value t156686 = K_70261; ({ const Value t156687[] = {({ Value t156688 = get(q2_70262, NM(110), SITE(105393)); add(t156688, Value(j_70268)); })}; invoke(t156686, NM(353), SITE(105394), t156687, uint32_t(1)); }); })); t156685->put(NM(114), Value((-1.0))); t156685->put(NM(113), TX(625)); Value{t156685}; })}; invoke(t156682, NM(125), SITE(105395), t156683, uint32_t(3)); }); });
if (less(get(L3_70265, NM(203), SITE(105396)), Value(0.01), 1)) {
(void)({ const Value t156689[] = {K_70261, P14_70269, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2306, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t156689, uint32_t(6)); });
}
}
} }
{ double e_70274 = 0.0;
for (; (e_70274 < 3.0); (e_70274 = (e_70274 + 1.0))) {
(void)({ const Value t156691 = K_70261; ({ const Value t156692[] = {Value(({ double t156693 = (num(get(q2_70262, NM(77), SITE(105397))) - 5.0); (t156693 - (e_70274 * 0.8)); })), get(q2_70262, NM(108), SITE(105398)), ({ Obj* t156694 = object(3); copyInto(t156694, ({ const Value t156695 = K_70261; ({ const Value t156696[] = {({ Value t156697 = add(get(q2_70262, NM(110), SITE(105399)), Value(5.0)); add(t156697, Value(e_70274)); })}; invoke(t156695, NM(353), SITE(105400), t156696, uint32_t(1)); }); })); t156694->put(NM(114), Value(1.0)); t156694->put(NM(113), ((e_70274 == 1.0) ? TX(59) : TX(61))); Value{t156694}; })}; invoke(t156691, NM(125), SITE(105401), t156692, uint32_t(3)); }); });
} }
return undefined;
}
// X 77673
Value f11442(double a2_70468, Value K_70458, Value i_70459, Value d_70462) { 
return ({ const Value t157020 = K_70458; ({ const Value t157021[] = {({ Value t157022 = get(i_70459, NM(77), SITE(105567)); add(t157022, Value((num(d_70462) * a2_70468))); }), get(i_70459, NM(108), SITE(105568))}; invoke(t157020, NM(296), SITE(105569), t157021, uint32_t(2)); }); });
}
// q2 77953
Value f11471(double k_70678, Value i_70660, Box* y_70667, Box* e_70668) { Globals& G = *now_; 
return ({ const Value t157695[] = {get(i_70660, NM(106), SITE(105956)), Value(((num(y_70667->v) * 20.0) + k_70678)), e_70668->v}; call(G.hash_224, undefined, t157695, uint32_t(3)); });
}
// function 78010
Value w11475(const Call& c) { (void)c;   const Value K_70703 = c.fn->held_()[0]; const Value i_70704 = c.fn->held_()[1];   
{ double e_70714 = 0.0;
for (; (e_70714 < 10.0); (e_70714 = (e_70714 + 1.0))) {
(void)({ double t157806 = ({ double t157802 = ({ double t157800 = (num(get(i_70704, NM(77), SITE(106001))) - 28.0); (t157800 + (e_70714 * 6.0)); }); (t157802 + (1.6 * std::sin(({ double t157801 = (num(get(K_70703, NM(123), SITE(106002))) * 0.13); (t157801 + (e_70714 * 2.0)); })))); }); double t157807 = (num(get(i_70704, NM(108), SITE(106003))) - 1.6); Value t157808 = ({ Value t157803 = get(i_70704, NM(106), SITE(106004)); add(t157803, Value(e_70714)); }); double t157809 = ((std::cos(({ double t157804 = (num(get(K_70703, NM(123), SITE(106005))) * 0.13); (t157804 + (e_70714 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2881(K_70703, Value(t157806), Value(t157807), t157808, Value(t157809), (truthy(Jmod(e_70714, 3.0)) ? Value(({ double t157805 = (num(get(K_70703, NM(123), SITE(106006))) * 2.2); (t157805 + e_70714); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t157810 = K_70703; ({ const Value t157811[] = {TX(7966), add(get(i_70704, NM(77), SITE(106007)), Value(33.0)), Value((num(get(i_70704, NM(108), SITE(106008))) - 1.0)), made(SHAPE(1791), {Value((-1.0)), get(K_70703, NM(123), SITE(106009)), TX(8103)})}; invoke(t157810, NM(946), SITE(106010), t157811, uint32_t(4)); }); });
(void)({ const Value t157812 = K_70703; ({ const Value t157813[] = {TX(7966), add(get(i_70704, NM(77), SITE(106011)), Value(35.6)), Value((num(get(i_70704, NM(108), SITE(106012))) - 0.6)), made(SHAPE(1792), {Value(1.0), add(get(K_70703, NM(123), SITE(106013)), Value(2.0)), TX(8104), Value(0.8)})}; invoke(t157812, NM(946), SITE(106014), t157813, uint32_t(4)); }); });
return undefined;
}
// teeth 78226
Value f11495(double a2_70871, Value b_70872, Value y_70873, Value q2_70874, Value P14_70867) { 
{ double x_70875 = a2_70871;
for (; ({ double t158370 = x_70875; (t158370 < (num(b_70872) - 0.5)); }); (void)(x_70875 = (x_70875 + 1.6))) {
(void)({ const Value t158371 = P14_70867; ({ const Value t158372[] = {Value(x_70875), y_70873, Value(0.9), Value(1.0), q2_70874}; invoke(t158371, NM(82), SITE(106344), t158372, uint32_t(5)); }); });
} }
return undefined;
}
// dry 79664
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value d_71321 = c[0]; 
return Value(((0.2 * num(({ const Value t159336[] = {d_71321}; call(G.rainNorth_2402, undefined, t159336, uint32_t(1)); }))) - 0.4));
}
// seller2 79955
Value w11610(const Call& c) { (void)c;     Value S37_71342 = c[0]; Value t159363 = c[1]; if (t159363.undef()) t159363 = Value(0.0); Value x_71343 = t159363; Value t159364 = c[2]; if (t159364.undef()) t159364 = Value(0.0); Value e_71344 = t159364; 
return ({ const Value t159365 = S37_71342; ({ const Value t159366[] = {Value(function(w11611, "", 0, {S37_71342, x_71343, e_71344}, 2))}; invoke(t159365, NM(1034), SITE(106943), t159366, uint32_t(1)); }); });
}
// function 80128
Value w11638(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71417 = c.fn->held_()[0]; const Value P14_71418 = c.fn->held_()[1]; const Value mat5_71419 = c.fn->held_()[2]; const Value r_71420 = c.fn->held_()[3];   
{ double e_71421 = 0.0;
for (; (e_71421 < 7.0); (e_71421 = (e_71421 + 1.0))) {
{
double x_71422 = ((-1.8) + (e_71421 * 0.6)); double h4_71423 = (0.34 + (0.3 * double(i32(e_71421) & i32(1.0)))); Value q2_71424 = ({ Value t159667 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159667, Jmod(double(i32(num(({ double t159666 = e_71421; add(Value(t159666), get(S37_71417, NM(110), SITE(107113))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159668 = P14_71418; ({ const Value t159669[] = {listed({listed({Value((x_71422 - 0.17)), Value((h4_71423 - 0.34))}), listed({Value((x_71422 - 0.22)), Value(h4_71423)}), listed({Value((x_71422 + 0.22)), Value(h4_71423)}), listed({Value((x_71422 + 0.17)), Value((h4_71423 - 0.34))})}), ({ const Value t159670[] = {({ Value t159672 = G.PLASTIC_2200; element(t159672, Jmod(double(i32(num(({ double t159671 = e_71421; add(Value(t159671), get(S37_71417, NM(110), SITE(107114))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71419, undefined, t159670, uint32_t(1)); })}; invoke(t159668, NM(245), SITE(107115), t159669, uint32_t(2)); }); });
(void)({ const Value t159673 = P14_71418; ({ const Value t159674[] = {({ const Value t159675[] = {Value(({ double t159676 = (e_71421 * 3.0); (t159676 + double(i32(num(get(S37_71417, NM(110), SITE(107116)))) & i32(255.0))); })), Value(x_71422), Value((h4_71423 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t159675, uint32_t(7)); }), ({ const Value t159677[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71419, undefined, t159677, uint32_t(1)); }), Value(false)}; invoke(t159673, NM(245), SITE(107117), t159674, uint32_t(3)); }); });
{ double k_71425 = 0.0;
for (; (k_71425 < 6.0); (k_71425 = (k_71425 + 1.0))) {
(void)({ const Value t159679 = P14_71418; ({ const Value t159680[] = {Value(((x_71422 - 0.2) + (0.4 * num(({ const Value t159681[] = {Value(({ double t159682 = (20.0 + (e_71421 * 6.0)); (t159682 + k_71425); }))}; call(r_71420, undefined, t159681, uint32_t(1)); }))))), Value(((h4_71423 + 0.18) + (0.28 * num(({ const Value t159683[] = {Value(({ double t159684 = (21.0 + (e_71421 * 5.0)); (t159684 + k_71425); }))}; call(r_71420, undefined, t159683, uint32_t(1)); }))))), Value(0.085), ({ const Value t159685[] = {q2_71424}; call(mat5_71419, undefined, t159685, uint32_t(1)); }), Value(false)}; invoke(t159679, NM(231), SITE(107118), t159680, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// begin 81313
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71724 = c[0]; Value i_71725 = c[1]; Value T4_71726 = c[2]; 
(void)({ const double t160286 = 0.9; set(get(K_71724, NM(128), SITE(107461)), NM(162), Value(t160286), SITE(107462)); t160286; });
return ({ const Value t160287[] = {K_71724, get(T4_71726, NM(83), SITE(107463)), add(get(T4_71726, NM(8), SITE(107464)), Value(1.0)), get(T4_71726, NM(235), SITE(107465)), get(T4_71726, NM(48), SITE(107466))}; call(G.pen5_2238, undefined, t160287, uint32_t(5)); });
}
// royal 81345
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71769 = c[0]; 
Value m3_71770 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71772 = 0.0;
for (; (i_71772 < 10.0); (i_71772 = (i_71772 + 1.0))) {
{
Value a2_71773 = ({ Value t160339 = ({ const Value t160337[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71772 / 9.0))}; call(G.mix3_221, undefined, t160337, uint32_t(3)); }); add(t160339, Value((0.1 * (num(({ const Value t160338[] = {s2_71769, Value(i_71772)}; call(G.hash_224, undefined, t160338, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160340 = m3_71770; ({ const Value t160341[] = {({ const Value t160342[] = {Value(0.0), Value(0.84), a2_71773, Value((0.19 + (0.03 * num(({ const Value t160343[] = {s2_71769, Value(i_71772), Value(2.0)}; call(G.hash_224, undefined, t160343, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71773)))))), Value(0.03)}; call(G.frond_2253, undefined, t160342, uint32_t(6)); })}; invoke(t160340, NM(2), SITE(107514), t160341, uint32_t(1)); }); });
}
} }
Value g_71771 = ({ const Value t160344[] = {m3_71770}; call(G.many3_2248, undefined, t160344, uint32_t(1)); });
(void)({ const Value t160345 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71771, NM(209), t160345, SITE(107515)); t160345; });
(void)({ const double t160346 = 13.0; set(g_71771, NM(1419), Value(t160346), SITE(107516)); t160346; });
(void)({ const Value t160347 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71771, NM(337), t160347, SITE(107517)); t160347; });
return g_71771;
}
// sawgrass 81480
Value w11759(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160500[] = {G.sawgrass_2492}; call(G.soft4_2494, undefined, t160500, uint32_t(1)); });
}
// truckstop 82640
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72447 = c[0]; Value i_72448 = c[1]; Value T4_72449 = c[2]; 
Value P14_72450 = ({ const Value t162468[] = {K_72447, i_72448, T4_72449}; call(G.begin_2476, undefined, t162468, uint32_t(3)); }); Value q2_72451 = ({ const Value t162469 = T4_72449; ({ const Value t162470[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162469, NM(240), SITE(108708), t162470, uint32_t(1)); }); }); const Value t162471 = K_72447; needObject(t162471); Value L3_72452 = get(t162471, NM(171), SITE(108709));
(void)({ const Value t162472 = P14_72450; ({ const Value t162473[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72451}; invoke(t162472, NM(82), SITE(108710), t162473, uint32_t(5)); }); });
(void)({ const Value t162474 = P14_72450; ({ const Value t162475[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162476 = T4_72449; ({ const Value t162477[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162476, NM(240), SITE(108711), t162477, uint32_t(1)); }); })}; invoke(t162474, NM(82), SITE(108712), t162475, uint32_t(5)); }); });
(void)({ const Value t162478 = P14_72450; ({ const Value t162479[] = {TX(8274), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162480 = K_72447; ({ const Value t162481[] = {G.WHITE15_2465, Value(0.95)}; invoke(t162480, NM(233), SITE(108713), t162481, uint32_t(2)); }); })}; invoke(t162478, NM(37), SITE(108714), t162479, uint32_t(5)); }); });
(void)({ const Value t162482 = P14_72450; ({ const Value t162483[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162484 = K_72447; ({ const Value t162485[] = {({ const Value t162486 = K_72447; ({ const Value t162487[] = {({ const Value t162488 = L3_72452; ({ const Value t162489[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162488, NM(267), SITE(108715), t162489, uint32_t(1)); }); }), G.WARM15_2466, Value((0.85 * num(get(L3_72452, NM(203), SITE(108716)))))}; invoke(t162486, NM(234), SITE(108717), t162487, uint32_t(3)); }); })}; invoke(t162484, NM(233), SITE(108718), t162485, uint32_t(1)); }); })}; invoke(t162482, NM(82), SITE(108719), t162483, uint32_t(5)); }); });
(void)({ const Value t162490 = P14_72450; ({ const Value t162491[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162492 = T4_72449; ({ const Value t162493[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162492, NM(240), SITE(108720), t162493, uint32_t(1)); }); }), Value(1.4)}; invoke(t162490, NM(246), SITE(108721), t162491, uint32_t(3)); }); });
(void)({ const Value t162494 = P14_72450; ({ const Value t162495[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162496 = T4_72449; ({ const Value t162497[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162496, NM(240), SITE(108722), t162497, uint32_t(1)); }); })}; invoke(t162494, NM(82), SITE(108723), t162495, uint32_t(5)); }); });
(void)({ const Value t162498[] = {K_72447, P14_72450, TX(7431), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2233, NM(896), SITE(108724))}; call(G.neonText2_2241, undefined, t162498, uint32_t(7)); });
(void)({ const Value t162499[] = {K_72447, P14_72450, TX(8275), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2233, NM(332), SITE(108725))}; call(G.neonText2_2241, undefined, t162499, uint32_t(7)); });
(void)({ const Value t162500[] = {K_72447, i_72448, Value((num(get(i_72448, NM(108), SITE(108726))) - 5.0)), listed({listed({Value((-32.0)), TX(7434), TX(7979), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8276), Value(1.0)}), listed({Value(38.0), TX(7434), TX(6805), Value((-1.0))})})}; call(G.cars4_2479, undefined, t162500, uint32_t(4)); });
(void)({ const Value t162501[] = {K_72447, P14_72450, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t162501, uint32_t(4)); });
return undefined;
}
// function 84513
Value w11966(const Call& c) { (void)c;     Value __73315 = c[0]; Value e_73316 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73316) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73316) * 3.4)))})});
}
// garrison 85722
Value w12088(const Call& c) { Globals& G = *now_; (void)c;     Value K_74166 = c[0]; Value q2_74167 = c[1]; Value T4_74168 = c[2]; 
double dir_74169 = (less(({ const Value t167633 = T4_74168; ({ const Value t167634[] = {Value(1.0)}; invoke(t167633, NM(126), SITE(111706), t167634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167636 = listOf(({ const Value t167635[] = {K_74166, T4_74168, Value(0.9), Value(34.0)}; call(G.pace3_2583, undefined, t167635, uint32_t(4)); })); Value u_74170 = element(t167636, 0.0); Value a2_74171 = element(t167636, 1.0);
(void)({ const Value t167637[] = {K_74166, a2_74171, Value(function(w12089, "", 0, {q2_74167, Value(dir_74169), u_74170, K_74166, T4_74168}, 2))}; call(G.faded2_2584, undefined, t167637, uint32_t(3)); });
return undefined;
}
// function 86650
Value w12172(const Call& c) { (void)c;     Value e_74452 = c[0]; 
return Value(less(get(get(e_74452, NM(120), SITE(112059)), NM(103), SITE(112060)), Value(0.2), 0));
}
// function 87190
Value w12216(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(112176)), nullptr, uint32_t(0));
}
// door2 88049
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74994 = c[0]; Value x_74995 = c[1]; Value w_74996 = c[2]; Value h4_74997 = c[3]; Value q2_74998 = c[4]; 
(void)({ const Value t169144 = B12_74994; ({ const Value t169145[] = {Value((num(x_74995) - 0.1)), Value(0.0), add(w_74996, Value(0.2)), add(h4_74997, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169144, NM(82), SITE(112596), t169145, uint32_t(6)); }); });
(void)({ const Value t169146 = B12_74994; ({ const Value t169147[] = {x_74995, Value(0.0), w_74996, h4_74997, q2_74998, Value(0.5)}; invoke(t169146, NM(82), SITE(112597), t169147, uint32_t(6)); }); });
(void)({ const Value t169148 = B12_74994; ({ const Value t169149[] = {add(x_74995, Value((num(w_74996) * 0.2))), Value((num(h4_74997) * 0.55)), Value((num(w_74996) * 0.6)), Value((num(h4_74997) * 0.32)), ({ const Value t169150 = B12_74994; ({ const Value t169151[] = {G.WARM18_2680, Value(0.9), Value(0.4)}; invoke(t169150, NM(101), SITE(112598), t169151, uint32_t(3)); }); }), Value(0.4)}; invoke(t169148, NM(82), SITE(112599), t169149, uint32_t(6)); }); });
(void)({ const Value t169152 = B12_74994; ({ const Value t169153[] = {add(x_74995, Value((num(w_74996) * 0.85))), Value((num(h4_74997) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169152, NM(231), SITE(112600), t169153, uint32_t(4)); }); });
return undefined;
}
// function 88261
Value w12320(const Call& c) { (void)c;     Value v_75134 = c[0]; 
return Value((num(v_75134) * 0.4));
}
// orchard 88468
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75255 = c[0]; 
for (Walk t169771(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169771.next();) { Value x_75256 = t169771.now();
(void)({ const Value t169772 = E2_75255; ({ const Value t169773[] = {x_75256, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75255, NM(110), SITE(112865)))) & i32(1.0)) * 3.0)))}; invoke(t169772, NM(261), SITE(112866), t169773, uint32_t(5)); }); });
}
(void)({ const Value t169774 = get(E2_75255, NM(633), SITE(112867)); ({ const Value t169775[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169776 = E2_75255; ({ const Value t169777[] = {G.POST_2720}; invoke(t169776, NM(173), SITE(112868), t169777, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75255, NM(235), SITE(112869))))))}; invoke(t169774, NM(246), SITE(112870), t169775, uint32_t(3)); }); });
if (less(get(E2_75255, NM(923), SITE(112871)), Value(0.3), 1)) {
{
(void)({ const Value t169778 = E2_75255; ({ const Value t169779[] = {Value(1.0), Value(0.95), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169778, NM(909), SITE(112872), t169779, uint32_t(4)); }); });
(void)({ const Value t169780 = E2_75255; ({ const Value t169781[] = {Value(2.0), Value(2.2), made(SHAPE(1842), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169780, NM(909), SITE(112873), t169781, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89203
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value k_75467 = c[0]; 
return element(G.BEASTS_950, k_75467);
}
// PX 89612
Value w12438(const Call& c) { (void)c;   const double S37_75529 = num(c.fn->held_()[0]);  Value x_75532 = c[0]; 
return Value((num(x_75532) * S37_75529));
}
// measures 92084
Value w12551(const Call& c) { (void)c;     Value B12_76020 = c[0]; 
return made(SHAPE(1882), {({ const Value t171619[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76020, undefined, t171619, uint32_t(6)); }), ({ const Value t171620[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76020, undefined, t171620, uint32_t(6)); }), ({ const Value t171621[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76020, undefined, t171621, uint32_t(6)); }), ({ const Value t171622[] = {Value(120.0), Value(10.0), Value(30.0), TX(8530), TX(2531)}; call(B12_76020, undefined, t171622, uint32_t(5)); }), ({ const Value t171623[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2531), TX(1608)}; call(B12_76020, undefined, t171623, uint32_t(6)); }), ({ const Value t171624[] = {Value(170.0), Value(50.0), Value(18.0), TX(2531), TX(1761), TX(1426)}; call(B12_76020, undefined, t171624, uint32_t(6)); }), ({ const Value t171625[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76020, undefined, t171625, uint32_t(4)); }), ({ const Value t171626[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76020, undefined, t171626, uint32_t(5)); }), ({ const Value t171627[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76020, undefined, t171627, uint32_t(5)); }), ({ const Value t171628[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76020, undefined, t171628, uint32_t(5)); }), ({ const Value t171629[] = {Value(3.0), Value(1.4), Value(7.2), TX(2531), TX(1426)}; call(B12_76020, undefined, t171629, uint32_t(5)); }), ({ const Value t171630[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76020, undefined, t171630, uint32_t(5)); }), ({ const Value t171631[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76020, undefined, t171631, uint32_t(4)); }), ({ const Value t171632[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76020, undefined, t171632, uint32_t(5)); })});
}
// glass 92333
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76102 = c[0]; Value i_76103 = c[1]; Value B12_76104 = c[2]; Value T4_76105 = c[3]; Value P14_76106 = c[4]; Value mat5_76107 = c[5]; 
const Value t171938 = K_76102; needObject(t171938); Value L3_76108 = get(t171938, NM(171), SITE(114213)); Value c2_76109 = get(t171938, NM(128), SITE(114214)); Value sd_76110 = ({ const Value t171939 = get(i_76103, NM(106), SITE(114215)); truthy(t171939) ? t171939 : Value(1.0); }); Value WOOD7_76111 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171940(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t171942[] = {sd_76110, Value(1.0)}; call(G.hash_224, undefined, t171942, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t171943[] = {sd_76110, Value(2.0)}; call(G.hash_224, undefined, t171943, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171940.next();) { const Value t171941 = listOf(t171940.now()); Value x_76112 = element(t171941, 0.0); Value h4_76113 = element(t171941, 1.0); Value r_76114 = element(t171941, 2.0);
{
(void)({ const Value t171944 = P14_76106; ({ const Value t171945[] = {listed({listed({listed({x_76112, Value(4.8)}), listed({add(x_76112, Value(0.1)), Value((num(h4_76113) - num(r_76114)))})}), listed({listed({x_76112, Value(6.0)}), listed({Value((num(x_76112) - (num(r_76114) * 0.5))), Value((num(h4_76113) - (num(r_76114) * 0.7)))})}), listed({listed({x_76112, Value(6.3)}), listed({add(x_76112, Value((num(r_76114) * 0.5))), Value((num(h4_76113) - (num(r_76114) * 0.5)))})})}), ({ const Value t171946[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76107, undefined, t171946, uint32_t(1)); }), Value((0.16 * num(get(P14_76106, NM(235), SITE(114216)))))}; invoke(t171944, NM(246), SITE(114217), t171945, uint32_t(3)); }); });
{ double e_76115 = 0.0;
for (; (e_76115 < 3.0); (e_76115 = (e_76115 + 1.0))) {
{
(void)({ const Value t171948 = c2_76109; invoke(t171948, NM(159), SITE(114218), nullptr, uint32_t(0)); });
{ double q2_76116 = 0.0;
for (; (q2_76116 < 6.0); (q2_76116 = (q2_76116 + 1.0))) {
{
double a2_76117 = ({ double t171950 = (q2_76116 * 1.05); (t171950 + e_76115); }); double R3_76118 = (num(r_76114) * (0.42 + (0.16 * num(({ const Value t171951[] = {sd_76110, Value(q2_76116), Value(e_76115)}; call(G.hash_224, undefined, t171951, uint32_t(3)); }))))); Value u_76119 = add(x_76112, Value(((std::cos(a2_76117) * num(r_76114)) * 0.72))); double v_76120 = ({ double t171952 = (num(h4_76113) - 0.3); (t171952 + ((std::sin(a2_76117) * num(r_76114)) * 0.5)); });
(void)({ const Value t171953 = c2_76109; ({ const Value t171954[] = {({ Value t171957 = ({ const Value t171955 = P14_76106; ({ const Value t171956[] = {u_76119}; invoke(t171955, NM(83), SITE(114219), t171956, uint32_t(1)); }); }); add(t171957, Value((R3_76118 * num(get(P14_76106, NM(235), SITE(114220)))))); }), ({ const Value t171958 = P14_76106; ({ const Value t171959[] = {Value(v_76120)}; invoke(t171958, NM(241), SITE(114221), t171959, uint32_t(1)); }); })}; invoke(t171953, NM(166), SITE(114222), t171954, uint32_t(2)); }); });
(void)({ const Value t171960 = c2_76109; ({ const Value t171961[] = {({ const Value t171962 = P14_76106; ({ const Value t171963[] = {u_76119}; invoke(t171962, NM(83), SITE(114223), t171963, uint32_t(1)); }); }), ({ const Value t171964 = P14_76106; ({ const Value t171965[] = {Value(v_76120)}; invoke(t171964, NM(241), SITE(114224), t171965, uint32_t(1)); }); }), Value((R3_76118 * num(get(P14_76106, NM(235), SITE(114225))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171960, NM(175), SITE(114226), t171961, uint32_t(5)); }); });
}
} }
(void)({ const Value t171968 = ({ const Value t171966[] = {({ Value t171967 = G.LEAF4_2860; element(t171967, e_76115); })}; call(mat5_76107, undefined, t171966, uint32_t(1)); }); set(c2_76109, NM(25), t171968, SITE(114227)); t171968; });
(void)({ const Value t171969 = c2_76109; invoke(t171969, NM(161), SITE(114228), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t171970[] = {K_76102, P14_76106, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76110, mat5_76107, Value(34.0)}; call(G.leaves_2867, undefined, t171970, uint32_t(9)); });
(void)({ const Value t171971 = P14_76106; ({ const Value t171972[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t171973[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76107, undefined, t171973, uint32_t(1)); })}; invoke(t171971, NM(82), SITE(114229), t171972, uint32_t(5)); }); });
(void)({ const Value t171974 = T4_76105; ({ const Value t171975[] = {B12_76104}; invoke(t171974, NM(419), SITE(114230), t171975, uint32_t(1)); }); });
(void)({ const Value t171976 = P14_76106; ({ const Value t171977[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t171978[] = {WOOD7_76111}; call(mat5_76107, undefined, t171978, uint32_t(1)); })}; invoke(t171976, NM(82), SITE(114231), t171977, uint32_t(5)); }); });
(void)({ const Value t171979 = P14_76106; ({ const Value t171980[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t171979, NM(246), SITE(114232), t171980, uint32_t(3)); }); });
for (Walk t171981(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t171981.next();) { Value x_76121 = t171981.now();
(void)({ const Value t171982 = P14_76106; ({ const Value t171983[] = {Value((num(x_76121) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t171984[] = {({ const Value t171985 = WOOD7_76111; ({ const Value t171986[] = {Value(function(w12564, "", 1, {}, 2))}; invoke(t171985, NM(16), SITE(114233), t171986, uint32_t(1)); }); })}; call(mat5_76107, undefined, t171984, uint32_t(1)); })}; invoke(t171982, NM(82), SITE(114234), t171983, uint32_t(5)); }); });
}
{ double e_76123 = 0.0;
for (; (e_76123 < 7.0); (e_76123 = (e_76123 + 1.0))) {
(void)({ const Value t171988[] = {K_76102, P14_76106, ({ double t171990 = ((-10.2) + (e_76123 * 3.4)); add(Value(t171990), ({ const Value t171989[] = {sd_76110, Value(e_76123), Value(6.0)}; call(G.hash_224, undefined, t171989, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t171991[] = {sd_76110, Value(e_76123), Value(7.0)}; call(G.hash_224, undefined, t171991, uint32_t(3)); }))))), add(sd_76110, Value(e_76123)), mat5_76107}; call(G.vine_2868, undefined, t171988, uint32_t(7)); });
} }
(void)({ const Value t171992 = P14_76106; ({ const Value t171993[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t171994[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76107, undefined, t171994, uint32_t(1)); })}; invoke(t171992, NM(82), SITE(114235), t171993, uint32_t(5)); }); });
(void)({ const Value t171995[] = {K_76102, P14_76106, ({ const Value t171996[] = {i_76103, get(G.NAMES7_2864, NM(266), SITE(114236))}; call(G.pickOf_2863, undefined, t171996, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t171997[] = {i_76103, listed({G.MINT_2857, G.AMBER2_2856, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171997, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171995, uint32_t(7)); });
(void)({ const Value t171998 = P14_76106; ({ const Value t171999[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t172000[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76107, undefined, t172000, uint32_t(1)); })}; invoke(t171998, NM(82), SITE(114237), t171999, uint32_t(5)); }); });
(void)({ const Value t172001[] = {K_76102, P14_76106, TX(8537), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2853}; call(G.neonText2_2241, undefined, t172001, uint32_t(7)); });
{ double e_76124 = 0.0;
for (; (e_76124 < 8.0); (e_76124 = (e_76124 + 1.0))) {
(void)({ const Value t172003 = P14_76106; ({ const Value t172004[] = {listed({listed({Value((10.4 + (e_76124 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76124 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76124 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76124 * 0.8))), Value(2.7)})}), ({ const Value t172005[] = {(truthy(double(i32(e_76124) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76105, NM(867), SITE(114238)))}; call(mat5_76107, undefined, t172005, uint32_t(1)); })}; invoke(t172003, NM(245), SITE(114239), t172004, uint32_t(2)); }); });
} }
for (Walk t172006(listed({Value(10.5), Value(16.3)})); t172006.next();) { Value x_76125 = t172006.now();
(void)({ const Value t172007 = P14_76106; ({ const Value t172008[] = {x_76125, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172009[] = {WOOD7_76111}; call(mat5_76107, undefined, t172009, uint32_t(1)); })}; invoke(t172007, NM(82), SITE(114240), t172008, uint32_t(5)); }); });
}
(void)({ const Value t172010 = P14_76106; ({ const Value t172011[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172012[] = {WOOD7_76111}; call(mat5_76107, undefined, t172012, uint32_t(1)); })}; invoke(t172010, NM(82), SITE(114241), t172011, uint32_t(5)); }); });
(void)({ const Value t172013 = P14_76106; ({ const Value t172014[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172015[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76107, undefined, t172015, uint32_t(1)); })}; invoke(t172013, NM(82), SITE(114242), t172014, uint32_t(5)); }); });
(void)({ const Value t172016 = P14_76106; ({ const Value t172017[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172018[] = {WOOD7_76111}; call(mat5_76107, undefined, t172018, uint32_t(1)); })}; invoke(t172016, NM(82), SITE(114243), t172017, uint32_t(5)); }); });
(void)({ const Value t172019 = P14_76106; ({ const Value t172020[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172021[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76107, undefined, t172021, uint32_t(1)); })}; invoke(t172019, NM(82), SITE(114244), t172020, uint32_t(5)); }); });
(void)({ const Value t172022[] = {K_76102, P14_76106, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76110, Value(3.0)), mat5_76107, Value(14.0)}; call(G.leaves_2867, undefined, t172022, uint32_t(9)); });
{
double x_76126 = (-13.6);
(void)({ const Value t172023 = P14_76106; ({ const Value t172024[] = {Value((x_76126 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172025[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76107, undefined, t172025, uint32_t(1)); })}; invoke(t172023, NM(82), SITE(114245), t172024, uint32_t(5)); }); });
(void)({ const Value t172028 = ({ const Value t172026 = K_76102; ({ const Value t172027[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172026, NM(233), SITE(114246), t172027, uint32_t(2)); }); }); set(c2_76109, NM(158), t172028, SITE(114247)); t172028; });
(void)({ const double t172029 = Jmax(1.0, (0.05 * num(get(P14_76106, NM(235), SITE(114248))))); set(c2_76109, NM(162), Value(t172029), SITE(114249)); t172029; });
(void)({ const Value t172030 = c2_76109; invoke(t172030, NM(159), SITE(114250), nullptr, uint32_t(0)); });
for (Walk t172031(listed({Value((-1.0)), Value(1.0)})); t172031.next();) { Value s2_76127 = t172031.now();
for (Walk t172032(listed({Value(0.5), Value(1.1)})); t172032.next();) { Value w_76128 = t172032.now();
{
(void)({ const Value t172033 = c2_76109; ({ const Value t172034[] = {({ const Value t172035 = P14_76106; ({ const Value t172036[] = {Value(x_76126)}; invoke(t172035, NM(83), SITE(114251), t172036, uint32_t(1)); }); }), ({ const Value t172037 = P14_76106; ({ const Value t172038[] = {Value(1.9)}; invoke(t172037, NM(241), SITE(114252), t172038, uint32_t(1)); }); })}; invoke(t172033, NM(166), SITE(114253), t172034, uint32_t(2)); }); });
(void)({ const Value t172039 = c2_76109; ({ const Value t172040[] = {({ const Value t172041 = P14_76106; ({ const Value t172042[] = {Value((x_76126 + ((num(s2_76127) * num(w_76128)) * 0.6)))}; invoke(t172041, NM(83), SITE(114254), t172042, uint32_t(1)); }); }), ({ const Value t172043 = P14_76106; ({ const Value t172044[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76102, NM(123), SITE(114255))) * 5.0)), w_76128))))))}; invoke(t172043, NM(241), SITE(114256), t172044, uint32_t(1)); }); }), ({ const Value t172045 = P14_76106; ({ const Value t172046[] = {Value((x_76126 + (num(s2_76127) * num(w_76128))))}; invoke(t172045, NM(83), SITE(114257), t172046, uint32_t(1)); }); }), ({ const Value t172047 = P14_76106; ({ const Value t172048[] = {Value(0.6)}; invoke(t172047, NM(241), SITE(114258), t172048, uint32_t(1)); }); })}; invoke(t172039, NM(212), SITE(114259), t172040, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172049 = c2_76109; invoke(t172049, NM(163), SITE(114260), nullptr, uint32_t(0)); });
}
(void)({ const Value t172050[] = {K_76102, P14_76106, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2853, Value(1.0), Value(1.5)}; call(G.lampRow_2289, undefined, t172050, uint32_t(6)); });
return undefined;
}
// open 92383
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_76129 = c[0]; Value i_76130 = c[1]; Value B12_76131 = c[2]; Value T4_76132 = c[3]; Value P14_76133 = c[4]; Value mat5_76134 = c[5]; Value F6_76135 = c[6]; 
const Value t172051 = K_76129; needObject(t172051); Value c2_76136 = get(t172051, NM(128), SITE(114261)); Value L3_76137 = get(t172051, NM(171), SITE(114262)); Value H6_76138 = Value(function(w12566, "H6", 1, {}, 2));
for (Walk t172052(listed({Value((-9.0)), Value(9.0)})); t172052.next();) { Value a2_76140 = t172052.now();
{
(void)({ const Value t172053 = P14_76133; ({ const Value t172054[] = {Value((num(a2_76140) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76140)) / 14.0))), ({ const Value t172055[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76134, undefined, t172055, uint32_t(1)); })}; invoke(t172053, NM(82), SITE(114263), t172054, uint32_t(5)); }); });
(void)({ const Value t172056 = P14_76133; ({ const Value t172057[] = {listed({listed({listed({a2_76140, Value(3.7)}), listed({Value((num(a2_76140) - 3.0)), Value(f12566(Value(((num(a2_76140) - 3.0) / 14.0))))})}), listed({listed({a2_76140, Value(3.7)}), listed({add(a2_76140, Value(3.0)), Value(f12566(Value((num(add(a2_76140, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172056, NM(246), SITE(114264), t172057, uint32_t(3)); }); });
}
}
(void)({ const Value t172058 = c2_76136; invoke(t172058, NM(159), SITE(114265), nullptr, uint32_t(0)); });
(void)({ const Value t172059 = c2_76136; ({ const Value t172060[] = {({ const Value t172061 = B12_76131; ({ const Value t172062[] = {Value((-14.0))}; invoke(t172061, NM(83), SITE(114266), t172062, uint32_t(1)); }); }), ({ const Value t172063 = B12_76131; ({ const Value t172064[] = {Value(f12566(Value((-1.0))))}; invoke(t172063, NM(241), SITE(114267), t172064, uint32_t(1)); }); })}; invoke(t172059, NM(166), SITE(114268), t172060, uint32_t(2)); }); });
(void)({ const Value t172065 = c2_76136; ({ const Value t172066[] = {({ const Value t172067 = B12_76131; ({ const Value t172068[] = {Value(14.0)}; invoke(t172067, NM(83), SITE(114269), t172068, uint32_t(1)); }); }), ({ const Value t172069 = B12_76131; ({ const Value t172070[] = {Value(f12566(Value(1.0)))}; invoke(t172069, NM(241), SITE(114270), t172070, uint32_t(1)); }); })}; invoke(t172065, NM(165), SITE(114271), t172066, uint32_t(2)); }); });
(void)({ const Value t172071 = c2_76136; ({ const Value t172072[] = {({ const Value t172073 = F6_76135; ({ const Value t172074[] = {Value(14.0)}; invoke(t172073, NM(83), SITE(114272), t172074, uint32_t(1)); }); }), ({ const Value t172075 = F6_76135; ({ const Value t172076[] = {Value(f12566(Value(1.0)))}; invoke(t172075, NM(241), SITE(114273), t172076, uint32_t(1)); }); })}; invoke(t172071, NM(165), SITE(114274), t172072, uint32_t(2)); }); });
(void)({ const Value t172077 = c2_76136; ({ const Value t172078[] = {({ const Value t172079 = F6_76135; ({ const Value t172080[] = {Value((-14.0))}; invoke(t172079, NM(83), SITE(114275), t172080, uint32_t(1)); }); }), ({ const Value t172081 = F6_76135; ({ const Value t172082[] = {Value(f12566(Value((-1.0))))}; invoke(t172081, NM(241), SITE(114276), t172082, uint32_t(1)); }); })}; invoke(t172077, NM(165), SITE(114277), t172078, uint32_t(2)); }); });
(void)({ const Value t172083 = c2_76136; invoke(t172083, NM(164), SITE(114278), nullptr, uint32_t(0)); });
(void)({ const Value t172090 = ({ const Value t172084 = K_76129; ({ const Value t172085[] = {({ const Value t172086 = K_76129; ({ const Value t172087[] = {({ const Value t172088 = T4_76132; ({ const Value t172089[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172088, NM(633), SITE(114279), t172089, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76137, NM(203), SITE(114280)))))}; invoke(t172086, NM(234), SITE(114281), t172087, uint32_t(3)); }); })}; invoke(t172084, NM(233), SITE(114282), t172085, uint32_t(1)); }); }); set(c2_76136, NM(25), t172090, SITE(114283)); t172090; });
(void)({ const Value t172091 = c2_76136; invoke(t172091, NM(161), SITE(114284), nullptr, uint32_t(0)); });
(void)({ const Value t172092 = P14_76133; ({ const Value t172093[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.62))})}), ({ const Value t172094[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76134, undefined, t172094, uint32_t(1)); })}; invoke(t172092, NM(245), SITE(114285), t172093, uint32_t(2)); }); });
(void)({ const Value t172095 = P14_76133; ({ const Value t172096[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.38))})}), ({ const Value t172097[] = {get(T4_76132, NM(867), SITE(114286))}; call(mat5_76134, undefined, t172097, uint32_t(1)); })}; invoke(t172095, NM(245), SITE(114287), t172096, uint32_t(2)); }); });
{ double e_76141 = (-7.0);
for (; (e_76141 < 7.0); (e_76141 = (e_76141 + 1.0))) {
(void)({ const Value t172099 = P14_76133; ({ const Value t172100[] = {listed({listed({Value(((e_76141 * 2.0) + 0.1)), Value((f12566(Value((e_76141 / 7.0))) + 0.66))}), listed({Value(((e_76141 * 2.0) + 1.9)), Value((f12566(Value(((e_76141 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76141 * 2.0) + 2.2)), Value((f12566(Value(((e_76141 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76141 * 2.0) + 0.4)), Value((f12566(Value((e_76141 / 7.0))) + 1.15))})}), ({ const Value t172101[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76134, undefined, t172101, uint32_t(1)); })}; invoke(t172099, NM(245), SITE(114288), t172100, uint32_t(2)); }); });
} }
(void)({ const Value t172102[] = {K_76129, B12_76131, H6_76138, Value(14.0)}; call(G.lampsUnder_2871, undefined, t172102, uint32_t(4)); });
return undefined;
}
// behind5 92880
Value w12602(const Call& c) { (void)c;     Value K_76293 = c[0]; 
(void)f3209(K_76293);
(void)f3263(K_76293);
return undefined;
}
// function 93101
Value w12614(const Call& c) { (void)c;   const double x_76350 = num(c.fn->held_()[0]); const double w_76352 = num(c.fn->held_()[1]); const double y_76351 = num(c.fn->held_()[2]); const double h4_76353 = num(c.fn->held_()[3]); const double k_76354 = num(c.fn->held_()[4]);  Value u_76355 = c[0]; 
return listed({listed({Value((x_76350 + (num(u_76355) * w_76352))), Value(((y_76351 - h4_76353) - ((num(u_76355) * k_76354) * 0.5)))}), listed({Value((x_76350 + (num(u_76355) * w_76352))), Value(((y_76351 + h4_76353) - ((num(u_76355) * k_76354) * 0.5)))})});
}
// hourOf 93924
Value w12676(const Call& c) { (void)c;     Value K_76734 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76734, NM(121), SITE(115151)), NM(122), SITE(115152))), 24.0) + 24.0), 24.0));
}
// wood 93950
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76766 = c[0]; 
return ({ const Value t173540[] = {d_76766, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2954, undefined, t173540, uint32_t(5)); });
}
// pickOf2 94804
Value w12767(const Call& c) { (void)c;     Value l_77205 = c[0]; Value h4_77206 = c[1]; 
return element(l_77205, ({ double t174352 = (num(lengthOf(l_77205, SITE(115524))) - 1.0); Jmin(t174352, double(i32((num(h4_77206) * num(lengthOf(l_77205, SITE(115525))))) | i32(0.0))); }));
}
// komainu 96041
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77452 = c[0]; Value P14_77453 = c[1]; Value x_77454 = c[2]; Value d_77455 = c[3]; 
Value f3_77456 = ({ const Value t174670 = ({ const Value t174669[] = {K_77452}; call(G.near6_2235, undefined, t174669, uint32_t(1)); }); ({ const Value t174671[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t174670, undefined, t174671, uint32_t(1)); }); });
(void)({ const Value t174672 = P14_77453; ({ const Value t174673[] = {Value((num(x_77454) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_77456}; invoke(t174672, NM(82), SITE(115681), t174673, uint32_t(5)); }); });
(void)({ const Value t174674 = P14_77453; ({ const Value t174675[] = {listed({listed({Value((num(x_77454) - (0.34 * num(d_77455)))), Value(0.9)}), listed({Value((num(x_77454) - (0.4 * num(d_77455)))), Value(1.5)}), listed({Value((num(x_77454) - (0.16 * num(d_77455)))), Value(1.86)}), listed({add(x_77454, Value((0.02 * num(d_77455)))), Value(2.02)}), listed({add(x_77454, Value((0.3 * num(d_77455)))), Value(1.96)}), listed({add(x_77454, Value((0.36 * num(d_77455)))), Value(1.74)}), listed({add(x_77454, Value((0.2 * num(d_77455)))), Value(1.62)}), listed({add(x_77454, Value((0.3 * num(d_77455)))), Value(0.9)})}), f3_77456}; invoke(t174674, NM(245), SITE(115682), t174675, uint32_t(2)); }); });
return undefined;
}
// trees 96343
Value w12836(const Call& c) { (void)c;     Value K_77548 = c[0]; Value P14_77549 = c[1]; Value l_77550 = c[2]; Value seed2_77551 = c[3]; 
return ({ const Value t174829 = l_77550; ({ const Value t174830[] = {Value(function(w12837, "", 2, {K_77548, P14_77549, seed2_77551}, 2))}; invoke(t174829, NM(21), SITE(115757), t174830, uint32_t(1)); }); });
}
// function 97701
Value w12907(const Call& c) { (void)c;   const Value T4_78110 = c.fn->held_()[0];  Value __78115 = c[0]; Value e_78116 = c[1]; 
return listed({Value(((-34.0) + (num(e_78116) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176567 = T4_78110; ({ const Value t176568[] = {e_78116}; invoke(t176567, NM(126), SITE(116669), t176568, uint32_t(1)); }); }))))), ({ Value t176569 = listed({TX(2293), TX(2330), TX(2313)}); element(t176569, Jmod(num(e_78116), 3.0)); })});
}
// deckAt2 97970
Value w12931(const Call& c) { (void)c;     Value K_78299 = c[0]; Value X_78300 = c[1]; 
return ({ const Value t177037 = ({ const Value t177034 = ({ Value t177027; t177027 = ({ const Value t177031 = ({ Value t177030 = get(get(get(K_78299, NM(119), SITE(116889)), NM(78), SITE(116890)), NM(392), SITE(116891)); element(t177030, get(({ const Value t177028 = get(K_78299, NM(119), SITE(116892)); ({ const Value t177029[] = {X_78300}; invoke(t177028, NM(53), SITE(116893), t177029, uint32_t(1)); }); }), NM(376), SITE(116894))); }); if (t177031.none()) goto L177026; get(t177031, NM(1145), SITE(116895)); }); L177026: t177027; }); !truthy(t177034) ? t177034 : ({ const Value t177032 = K_78299; ({ const Value t177033[] = {X_78300, Value(30.0)}; invoke(t177032, NM(305), SITE(116896), t177033, uint32_t(2)); }); }); }); !truthy(t177037) ? t177037 : Value(!less(({ const Value t177035 = get(K_78299, NM(119), SITE(116897)); ({ const Value t177036[] = {X_78300}; invoke(t177035, NM(401), SITE(116898), t177036, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// couple 98862
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78884 = c[0]; Value q2_78885 = c[1]; Value T4_78886 = c[2]; 
Value P14_78887 = ({ const Value t178744[] = {K_78884, T4_78886}; call(G.at7_3108, undefined, t178744, uint32_t(2)); });
(void)({ const Value t178745 = P14_78887; ({ const Value t178746[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t178748 = ({ const Value t178747[] = {K_78884}; call(G.near6_2235, undefined, t178747, uint32_t(1)); }); ({ const Value t178749[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t178748, undefined, t178749, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_78887, NM(235), SITE(117904))))))}; invoke(t178745, NM(246), SITE(117905), t178746, uint32_t(3)); }); });
(void)({ const Value t178750 = K_78884; ({ const Value t178751[] = {Value((num(get(q2_78885, NM(77), SITE(117906))) - 0.3)), get(q2_78885, NM(108), SITE(117907)), ({ Obj* t178752 = object(3); copyInto(t178752, ({ const Value t178753 = K_78884; ({ const Value t178754[] = {get(q2_78885, NM(110), SITE(117908))}; invoke(t178753, NM(353), SITE(117909), t178754, uint32_t(1)); }); })); t178752->put(NM(113), TX(866)); t178752->put(NM(114), Value(1.0)); Value{t178752}; })}; invoke(t178750, NM(125), SITE(117910), t178751, uint32_t(3)); }); });
(void)({ const Value t178755 = K_78884; ({ const Value t178756[] = {add(get(q2_78885, NM(77), SITE(117911)), Value(0.35)), get(q2_78885, NM(108), SITE(117912)), ({ Obj* t178757 = object(3); copyInto(t178757, ({ const Value t178758 = K_78884; ({ const Value t178759[] = {add(get(q2_78885, NM(110), SITE(117913)), Value(47.0))}; invoke(t178758, NM(353), SITE(117914), t178759, uint32_t(1)); }); })); t178757->put(NM(113), TX(866)); t178757->put(NM(114), Value((-1.0))); Value{t178757}; })}; invoke(t178755, NM(125), SITE(117915), t178756, uint32_t(3)); }); });
return undefined;
}
// shovellers 99147
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79111 = c[0]; Value q2_79112 = c[1]; Value T4_79113 = c[2]; 
Value P14_79114 = ({ const Value t179346[] = {K_79111, T4_79113}; call(G.at7_3108, undefined, t179346, uint32_t(2)); }); Value w_79115 = ({ const Value t179347 = K_79111; ({ const Value t179348[] = {({ const Value t179349 = K_79111; ({ const Value t179350[] = {({ const Value t179351 = get(K_79111, NM(171), SITE(118214)); ({ const Value t179352[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179351, NM(267), SITE(118215), t179352, uint32_t(1)); }); }), get(get(K_79111, NM(171), SITE(118216)), NM(78), SITE(118217)), Value(0.1)}; invoke(t179349, NM(234), SITE(118218), t179350, uint32_t(3)); }); })}; invoke(t179347, NM(233), SITE(118219), t179348, uint32_t(1)); }); }); Value f3_79116 = ({ const Value t179353[] = {K_79111}; call(G.near6_2235, undefined, t179353, uint32_t(1)); });
(void)({ const Value t179354 = P14_79114; ({ const Value t179355[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79115}; invoke(t179354, NM(481), SITE(118220), t179355, uint32_t(2)); }); });
{ double j_79117 = 0.0;
for (; (j_79117 < 2.0); (j_79117 = (j_79117 + 1.0))) {
{
(void)({ const Value t179357 = K_79111; ({ const Value t179358[] = {({ Value t179359 = get(q2_79112, NM(77), SITE(118221)); add(t179359, Value((j_79117 * (-1.8)))); }), get(q2_79112, NM(108), SITE(118222)), ({ Obj* t179360 = object(6); copyInto(t179360, ({ const Value t179361 = K_79111; ({ const Value t179362[] = {({ Value t179363 = get(q2_79112, NM(110), SITE(118223)); add(t179363, Value(j_79117)); })}; invoke(t179361, NM(353), SITE(118224), t179362, uint32_t(1)); }); })); t179360->put(NM(113), TX(625)); t179360->put(NM(123), Value(({ double t179364 = (num(get(K_79111, NM(123), SITE(118225))) * 0.5); (t179364 + (j_79117 * 1.6)); }))); t179360->put(NM(114), Value(1.0)); t179360->put(NM(143), Value(3.0)); t179360->put(NM(144), ({ Value t179365 = listed({TX(8636), TX(8698)}); element(t179365, j_79117); })); Value{t179360}; })}; invoke(t179357, NM(125), SITE(118226), t179358, uint32_t(3)); }); });
(void)({ const Value t179366 = P14_79114; ({ const Value t179367[] = {listed({listed({listed({Value(((j_79117 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79117 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179368[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79116, undefined, t179368, uint32_t(1)); }), Value(1.3)}; invoke(t179366, NM(246), SITE(118227), t179367, uint32_t(3)); }); });
(void)({ const Value t179369 = P14_79114; ({ const Value t179370[] = {Value(((j_79117 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179371[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79116, undefined, t179371, uint32_t(1)); })}; invoke(t179369, NM(82), SITE(118228), t179370, uint32_t(5)); }); });
}
} }
return undefined;
}
// hills3 99639
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79308 = c[0]; Value z_79309 = c[1]; Value base10_79310 = c[2]; Value k_79311 = c[3]; Value sd_79312 = c[4]; Value w_79313 = c[5]; 
Value n3_79314 = ({ const Value t179735[] = {sd_79312, k_79311, X_79308, Value(((num(z_79309) * 0.4) + 180.0)), Value(((num(z_79309) * 0.15) + 60.0)), Value(((num(z_79309) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179735, uint32_t(6)); }); double off3_79315 = Jmax(0.0, (num(z_79309) - 42.0)); Value r_79316 = ({ const Value t179736[] = {sd_79312, add(k_79311, Value(100.0)), X_79308, Value(((num(z_79309) * 0.24) + 190.0))}; call(G.ribs2_3158, undefined, t179736, uint32_t(4)); }); Value view10_79317 = ({ const Value t179737[] = {w_79313, X_79308}; call(G.open6_3164, undefined, t179737, uint32_t(2)); }); double side7_79318 = ({ Value t179740 = ({ const Value t179738[] = {({ const Value t179739[] = {sd_79312, Value(610.0), Value((num(X_79308) / 900.0))}; call(G.noise_225, undefined, t179739, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_223, undefined, t179738, uint32_t(3)); }); (num(t179740) * (1.0 - (0.95 * num(view10_79317)))); });
if (less(z_79309, Value(60.0), 0)) {
return add(base10_79310, Value(((off3_79315 * 0.06) * side7_79318)));
}
return ({ Value t179744 = ({ Value t179743 = add(base10_79310, Value((((side7_79318 * Jmin(off3_79315, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79316)))))); add(t179743, Value(({ double t179742 = (less(z_79309, Value(420.0), 1) ? ({ double t179741 = (60.0 + ((Jmin(num(z_79309), 6000.0) * 0.052) * num(r_79316))); (t179741 + (less(z_79309, Value(8000.0), 1) ? (500.0 * num(r_79316)) : 0.0)); }) : 0.0); (t179742 * (1.0 - (0.9 * num(view10_79317)))); }))); }); add(t179744, Value(((Jmin(off3_79315, 300.0) * 0.04) * num(n3_79314)))); });
}
// run9 100540
Value w13164(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79494 = c.fn->held_()[0]; Box* run__79508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79506 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79537 = restArgs(c, 0); 
if (!truthy(get(at14_79494, NM(292), SITE(118662)))) {
return ({ Arr* t180106 = array(1); spread(t180106, a2_79537); const Value t180106r = call(run__79508->v, undefined, t180106->a, uint32_t(t180106->n)); keep(t180106); t180106r; });
}
Value l_79538 = Value(array()); Value was_79539 = ({ const Value t180107[] = {l_79538}; call(G.vent_344, undefined, t180107, uint32_t(1)); }); const Value t180108 = listOf(a2_79537); Value m4_79540 = element(t180108, 3.0); Value ox2_79541 = element(t180108, 4.0); Value oy2_79542 = element(t180108, 5.0); Value k2_79543 = element(t180108, 6.0); Value t180109 = element(t180108, 7.0); if (t180109.undef()) t180109 = k2_79543; Value k22_79544 = t180109;
{ Finally fin_180110([&] {
(void)({ const Value t180111[] = {was_79539}; call(G.vent_344, undefined, t180111, uint32_t(1)); });
});
{
(void)({ Arr* t180112 = array(1); spread(t180112, a2_79537); const Value t180112r = call(run__79508->v, undefined, t180112->a, uint32_t(t180112->n)); keep(t180112); t180112r; });
}
}
(void)(plumes_79506->v = ({ const Value t180115 = ({ const Value t180113 = l_79538; ({ const Value t180114[] = {Value(function(w13165, "", 1, {k2_79543, ox2_79541, m4_79540, oy2_79542, k22_79544}, 2))}; invoke(t180113, NM(16), SITE(118663), t180114, uint32_t(1)); }); }); ({ const Value t180116[] = {Value(function(w13166, "", 1, {}, 2))}; invoke(t180115, NM(52), SITE(118664), t180116, uint32_t(1)); }); }));
return undefined;
}
// function 100865
Value w13195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_79666 = c.fn->held_()[0];  Value K_79668 = c[0]; 
(void)({ const Value t180343 = get(K_79668, NM(78), SITE(118878)); set(self, NM(78), t180343, SITE(118879)); t180343; });
{ double i_79669 = 6.0;
for (; (i_79669 < 12.0); (i_79669 = (i_79669 + 1.0))) {
(void)({ Value t180348 = get(self, NM(3094), SITE(118881)); double t180349 = i_79669; ({ const Value t180347 = ({ const Value t180345 = K_79668; ({ const Value t180346[] = {Value(i_79669), element(Z6_79666, i_79669)}; invoke(t180345, NM(219), SITE(118880), t180346, uint32_t(2)); }); }); put(t180348, Value(t180349), t180347); t180347; }); });
} }
return Value(1.0);
}
// slope 102789
Value w13291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80138 = c[0]; Value X12_80139 = c[1]; Value d0_80140 = c[2]; Value d1_80141 = c[3]; Value y02_80142 = c[4]; Value y12_80143 = c[5]; Value c2_80144 = c[6]; Value t180956 = c[7]; if (t180956.undef()) t180956 = Value(3.0); Value k_80145 = t180956; 
(void)({ const Value t180957 = self; ({ const Value t180958[] = {listed({listed({X02_80138, y02_80142, d0_80140}), listed({X02_80138, y12_80143, d1_80141}), listed({X12_80139, y12_80143, d1_80141}), listed({X12_80139, y02_80142, d0_80140})}), c2_80144, k_80145, Value(1.0)}; invoke(t180957, NM(644), SITE(119299), t180958, uint32_t(4)); }); });
return undefined;
}
// side 102792
Value w13292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80146 = c[0]; Value d0_80147 = c[1]; Value d1_80148 = c[2]; Value y02_80149 = c[3]; Value y12_80150 = c[4]; Value c2_80151 = c[5]; Value t180959 = c[6]; if (t180959.undef()) t180959 = y12_80150; Value y2_80152 = t180959; 
(void)({ const Value t180960 = self; ({ const Value t180961[] = {listed({listed({X_80146, y02_80149, d0_80147}), listed({X_80146, y02_80149, d1_80148}), listed({X_80146, y2_80152, d1_80148}), listed({X_80146, y12_80150, d0_80147})}), c2_80151}; invoke(t180960, NM(644), SITE(119300), t180961, uint32_t(2)); }); });
return undefined;
}
// chair 102999
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80320 = c[0]; Value d_80321 = c[1]; 
(void)({ const Value t181305 = self; ({ const Value t181306[] = {Value((num(X_80320) - 0.22)), d_80321, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1698), SITE(119483))}; invoke(t181305, NM(460), SITE(119484), t181306, uint32_t(6)); }); });
(void)({ const Value t181307 = self; ({ const Value t181308[] = {add(X_80320, Value(0.22)), d_80321, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3305, NM(1698), SITE(119485))}; invoke(t181307, NM(460), SITE(119486), t181308, uint32_t(6)); }); });
(void)({ const Value t181309 = self; ({ const Value t181310[] = {Value((num(X_80320) - 0.25)), add(X_80320, Value(0.25)), Value(0.4), Value(0.47), d_80321, get(G.C2_3305, NM(1538), SITE(119487))}; invoke(t181309, NM(341), SITE(119488), t181310, uint32_t(6)); }); });
(void)({ const Value t181311 = self; ({ const Value t181312[] = {X_80320, add(d_80321, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181311, NM(1658), SITE(119489), t181312, uint32_t(4)); }); });
return undefined;
}
// function 104257
Value w13432(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81103 = c[0]; 
(void)({ const Value t183374 = K_81041; ({ const Value t183375[] = {add(a2_81103, Value(4.0)), Value(3.8), ({ const Value t183376 = K_81041; ({ const Value t183377[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183376, NM(919), SITE(120450), t183377, uint32_t(1)); }); })}; invoke(t183374, NM(2680), SITE(120451), t183375, uint32_t(3)); }); });
(void)({ const Value t183378 = K_81041; ({ const Value t183379[] = {Value((num(a2_81103) - 0.1)), add(a2_81103, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3305, NM(621), SITE(120452))}; invoke(t183378, NM(82), SITE(120453), t183379, uint32_t(7)); }); });
(void)({ const Value t183380 = K_81041; ({ const Value t183381[] = {listed({add(a2_81103, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183380, NM(1431), SITE(120454), t183381, uint32_t(3)); }); });
{ double i_81104 = 0.0;
for (; (i_81104 < 5.0); (i_81104 = (i_81104 + 1.0))) {
(void)({ const Value t183383 = K_81041; ({ const Value t183384[] = {({ Value t183385 = add(a2_81103, Value(0.3)); add(t183385, Value((i_81104 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183383, NM(1658), SITE(120455), t183384, uint32_t(4)); }); });
} }
(void)({ const Value t183386 = K_81041; ({ const Value t183387[] = {add(a2_81103, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183386, NM(1658), SITE(120456), t183387, uint32_t(4)); }); });
return undefined;
}
// read3 108035
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value what_83063 = c[0]; Value ground5_83064 = c[1]; 
Value H6_83065 = (truthy(ground5_83064) ? ({ Obj* t186516 = object(2); copyInto(t186516, ({ const Value t186517[] = {what_83063}; call(G.hintOf_3439, undefined, t186517, uint32_t(1)); })); t186516->put(NM(364), ground5_83064); Value{t186516}; }) : ({ const Value t186518[] = {what_83063}; call(G.hintOf_3439, undefined, t186518, uint32_t(1)); }));
return (truthy(get(H6_83065, NM(637), SITE(122674))) ? null : Value(function(w13828, "", 1, {H6_83065}, 2)));
}
// right_ 110522
Value w13953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83433 = c[0]; Value z_83434 = c[1]; 
Value H6_83435 = ({ const Value t187477 = get(self, NM(4), SITE(123386)); ({ const Value t187478[] = {X_83433}; invoke(t187477, NM(40), SITE(123387), t187478, uint32_t(1)); }); }); Value h4_83436 = ({ const Value t187479 = self; ({ const Value t187480[] = {X_83433, z_83434, Value(1.0), (less(z_83434, Value(53.0), 3) ? ({ const Value t187481 = self; ({ const Value t187482[] = {X_83433, z_83434}; invoke(t187481, NM(3175), SITE(123388), t187482, uint32_t(2)); }); }) : (less(z_83434, Value(45.0), 2) ? Value((num(H6_83435) - 0.06)) : ({ const Value t187483[] = {H6_83435, ({ const Value t187484 = self; ({ const Value t187485[] = {X_83433, Value(53.0)}; invoke(t187484, NM(3175), SITE(123389), t187485, uint32_t(2)); }); }), Value(((num(z_83434) - 45.0) / 8.0))}; call(G.mix3_221, undefined, t187483, uint32_t(3)); })))}; invoke(t187479, NM(1290), SITE(123390), t187480, uint32_t(4)); }); });
return (less(z_83434, Value(340.0), 0) ? ({ Value t187486 = get(self, NM(4), SITE(123391)); f3709(t187486, X_83433, Value((num(z_83434) - 35.6)), h4_83436, Value(1.0)); }) : h4_83436);
}
// function 111316
Value w14118(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0];  Value q3_84288 = c[0]; 
return Value((less(X_84264, Value((num(get(q3_84288, NM(77), SITE(124860))) - 14.0)), 1) && less(X_84264, add(get(q3_84288, NM(75), SITE(124861)), Value(14.0)), 0)));
}
// function 111499
Value w14151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value x_84507 = c[0]; 
return Value(({ Value t189877 = ({ const Value t189873 = get(self, NM(4), SITE(125756)); ({ const Value t189874[] = {add(add(get(i_84491, NM(1776), SITE(125757)), Value(25.0)), x_84507)}; invoke(t189873, NM(40), SITE(125758), t189874, uint32_t(1)); }); }); (num(t189877) - num(({ const Value t189875 = get(self, NM(4), SITE(125759)); ({ const Value t189876[] = {add(get(i_84491, NM(1776), SITE(125760)), Value(25.0))}; invoke(t189875, NM(40), SITE(125761), t189876, uint32_t(1)); }); }))); }));
}
// legs 111812
Value w14179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84680 = c[0]; Value ax2_84681 = c[1]; Value az_84682 = c[2]; Value ua_84683 = c[3]; Value bx2_84684 = c[4]; Value bz_84685 = c[5]; Value ub_84686 = c[6]; Value y_84687 = c[7]; Value y02_84688 = c[8]; Value down5_84689 = c[9]; Value c2_84690 = c[10]; 
double h4_84691 = ({ Value t190063 = get(c2_84690, NM(225), SITE(126029)); (num(t190063) - num(get(c2_84690, NM(224), SITE(126030)))); }); double v_84692 = Jmin(0.995, (({ Value t190064 = get(c2_84690, NM(225), SITE(126031)); (num(t190064) - num((less(get(c2_84690, NM(224), SITE(126034)), Value(0.04), 1) ? add(get(c2_84690, NM(224), SITE(126032)), Value(0.16)) : Value((Jmax(num(get(c2_84690, NM(224), SITE(126033))), 0.0) + 0.06))))); }) / h4_84691)); double k_84693 = Jmax(num(y02_84688), num(y_84687)); Value g_84694 = add(y_84687, down5_84689);
(void)({ const Value t190065 = V3_84680; ({ const Value t190066[] = {ax2_84681, g_84694, az_84682, ua_84683, Value(v_84692), bx2_84684, g_84694, bz_84685, ub_84686, Value(v_84692), bx2_84684, Value(k_84693), bz_84685, ub_84686, Value((v_84692 - 0.002)), ax2_84681, g_84694, az_84682, ua_84683, Value(v_84692), bx2_84684, Value(k_84693), bz_84685, ub_84686, Value((v_84692 - 0.002)), ax2_84681, Value(k_84693), az_84682, ua_84683, Value((v_84692 - 0.002))}; invoke(t190065, NM(2), SITE(126035), t190066, uint32_t(30)); }); });
return undefined;
}
// function 112039
Value w14218(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85019 = c[0]; 
return ({ const Value t190535 = self; ({ const Value t190536[] = {k_85019, Value(G.DEEP3_3562), Value(40.0), G.WIDED_3571, Value(false)}; invoke(t190535, NM(3205), SITE(126451), t190536, uint32_t(5)); }); });
}
// nums2 112530
Value w14255(const Call& c) { (void)c;     Value d_85218 = c[0]; 
return ({ const Value t191272 = ({ const Value t191271 = ({ const Value t191269 = d_85218; ({ const Value t191270[] = {regex(TX(6700), "g")}; invoke(t191269, NM(1045), SITE(127265), t191270, uint32_t(1)); }); }); truthy(t191271) ? t191271 : Value(array()); }); ({ const Value t191273[] = {global(NM(1043), SITE(127266))}; invoke(t191272, NM(16), SITE(127267), t191273, uint32_t(1)); }); });
}
// function 113851
Value w14299(const Call& c) { (void)c;   const double g_85373 = num(c.fn->held_()[0]);  Value t_85374 = c[0]; 
return Value((num(t_85374) / g_85373));
}
// need3 113854
double f14301(double q2_85382, Value b2_85383, Value h4_85375, Value y02_85377) { 
double a3_85384 = (-9.0);
{ double i_85385 = 3.0;
for (; ({ double t191574 = i_85385; less(Value(t191574), lengthOf(get(h4_85375, NM(404), SITE(127457)), SITE(127458)), 0); }); (i_85385 = (i_85385 + 1.0))) {
(void)(a3_85384 = ({ double t191577 = a3_85384; Jmax(t191577, (num(({ double t191576 = (q2_85382 * num(add(Value((i_85385 * 0.05)), b2_85383))); add(Value(t191576), ({ Value t191575 = get(h4_85375, NM(404), SITE(127459)); element(t191575, i_85385); })); })) - num(y02_85377))); }));
} }
return a3_85384;
}
// function 113895
Value w14315(const Call& c) { Globals& G = *now_; (void)c;   const Value p_85448 = c.fn->held_()[0]; const Value o_85449 = c.fn->held_()[1];  Value q2_85450 = c[0]; Value i_85451 = c[1]; 
if (((!truthy(element(q2_85450, 2.0)) || !truthy(i_85451)) || equal(i_85451, Value((num(lengthOf(p_85448, SITE(127467))) - 1.0))))) {
return ({ const Value t191632 = o_85449; ({ const Value t191633[] = {listed({element(q2_85450, 0.0), element(q2_85450, 1.0)})}; invoke(t191632, NM(2), SITE(127468), t191633, uint32_t(1)); }); });
}
Value a2_85453 = f14316(element(p_85448, (num(i_85451) - 1.0)), q2_85450); Value b_85454 = f14316(element(p_85448, add(i_85451, Value(1.0))), q2_85450);
if ((equal(i_85451, Value((num(lengthOf(p_85448, SITE(127469))) - 2.0))) && !truthy(element(element(p_85448, add(i_85451, Value(1.0))), 0.0)))) {
{
Value h4_85458 = element(element(p_85448, add(i_85451, Value(1.0))), 1.0);
{ double t_85461 = 0.0;
for (; (t_85461 < 1.01); (void)(t_85461 = (t_85461 + 0.2))) {
(void)({ const Value t191635 = o_85449; ({ const Value t191636[] = {listed({({ const Value t191637[] = {Value(({ double t191644 = ({ double t191641 = ({ Value t191638 = element(a2_85453, 0.0); (num(t191638) * Jpow((1.0 - t_85461), 2.0)); }); (t191641 + ({ double t191640 = ({ double t191639 = (2.0 * num(element(q2_85450, 0.0))); (t191639 * t_85461); }); (t191640 * (1.0 - t_85461)); })); }); (t191644 + ({ double t191643 = ({ Value t191642 = element(b_85454, 0.0); (num(t191642) * t_85461); }); (t191643 * t_85461); })); }))}; call(G.N4_3622, undefined, t191637, uint32_t(1)); }), ({ const Value t191645[] = {Value(({ double t191652 = ({ double t191649 = ({ Value t191646 = element(a2_85453, 1.0); (num(t191646) * Jpow((1.0 - t_85461), 2.0)); }); (t191649 + ({ double t191648 = ({ double t191647 = (2.0 * num(element(q2_85450, 1.0))); (t191647 * t_85461); }); (t191648 * (1.0 - t_85461)); })); }); (t191652 + ({ double t191651 = ({ Value t191650 = element(b_85454, 1.0); (num(t191650) * t_85461); }); (t191651 * t_85461); })); }))}; call(G.N4_3622, undefined, t191645, uint32_t(1)); })})}; invoke(t191635, NM(2), SITE(127470), t191636, uint32_t(1)); }); });
} }
const Value t191653 = listOf(element(o_85449, (num(lengthOf(o_85449, SITE(127471))) - 1.0))); Value x_85459 = element(t191653, 0.0); Value y_85460 = element(t191653, 1.0);
for (Walk t191654(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t191654.next();) { Value t_85462 = t191654.now();
(void)({ const Value t191655 = o_85449; ({ const Value t191656[] = {listed({({ const Value t191657[] = {Value((num(x_85459) * num(t_85462)))}; call(G.N4_3622, undefined, t191657, uint32_t(1)); }), ({ const Value t191658[] = {Value((num(h4_85458) - (((num(h4_85458) - num(y_85460)) * num(t_85462)) * num(t_85462))))}; call(G.N4_3622, undefined, t191658, uint32_t(1)); })})}; invoke(t191655, NM(2), SITE(127472), t191656, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_85463 = 0.0;
for (; (t_85463 < 1.01); (void)(t_85463 = (t_85463 + 0.2))) {
(void)({ const Value t191660 = o_85449; ({ const Value t191661[] = {listed({({ const Value t191662[] = {Value(({ double t191669 = ({ double t191666 = ({ Value t191663 = element(a2_85453, 0.0); (num(t191663) * Jpow((1.0 - t_85463), 2.0)); }); (t191666 + ({ double t191665 = ({ double t191664 = (2.0 * num(element(q2_85450, 0.0))); (t191664 * t_85463); }); (t191665 * (1.0 - t_85463)); })); }); (t191669 + ({ double t191668 = ({ Value t191667 = element(b_85454, 0.0); (num(t191667) * t_85463); }); (t191668 * t_85463); })); }))}; call(G.N4_3622, undefined, t191662, uint32_t(1)); }), ({ const Value t191670[] = {Value(({ double t191677 = ({ double t191674 = ({ Value t191671 = element(a2_85453, 1.0); (num(t191671) * Jpow((1.0 - t_85463), 2.0)); }); (t191674 + ({ double t191673 = ({ double t191672 = (2.0 * num(element(q2_85450, 1.0))); (t191672 * t_85463); }); (t191673 * (1.0 - t_85463)); })); }); (t191677 + ({ double t191676 = ({ Value t191675 = element(b_85454, 1.0); (num(t191675) * t_85463); }); (t191676 * t_85463); })); }))}; call(G.N4_3622, undefined, t191670, uint32_t(1)); })})}; invoke(t191660, NM(2), SITE(127473), t191661, uint32_t(1)); }); });
} }
return undefined;
}
// back 114247
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85533 = c[0]; 
(void)({ const Value t191851[] = {P14_85533, TX(8838)}; call(G.line5_3648, undefined, t191851, uint32_t(2)); });
(void)({ const Value t191852 = P14_85533; ({ const Value t191853[] = {({ const Value t191854[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t191854, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191852, NM(181), SITE(127537), t191853, uint32_t(3)); }); });
(void)({ const Value t191855 = P14_85533; ({ const Value t191856[] = {({ const Value t191857[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3627, undefined, t191857, uint32_t(5)); }), TX(2510)}; invoke(t191855, NM(181), SITE(127538), t191856, uint32_t(2)); }); });
(void)({ const Value t191858 = P14_85533; ({ const Value t191859[] = {({ const Value t191860[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t191860, uint32_t(5)); }), TX(8813)}; invoke(t191858, NM(96), SITE(127539), t191859, uint32_t(2)); }); });
(void)({ const Value t191861[] = {P14_85533, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8839), Value(true), Value(2.4), TX(8813)}; call(G.lam_6667, undefined, t191861, uint32_t(6)); });
(void)({ const Value t191862 = P14_85533; ({ const Value t191863[] = {TX(1421), ({ const Value t191864[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3625, undefined, t191864, uint32_t(5)); })}; invoke(t191862, NM(257), SITE(127540), t191863, uint32_t(2)); }); });
(void)({ const Value t191865 = P14_85533; ({ const Value t191866[] = {({ const Value t191867[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3625, undefined, t191867, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191865, NM(181), SITE(127541), t191866, uint32_t(3)); }); });
return undefined;
}
// nose 115390
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85729 = c[0]; 
(void)({ Value t193076 = ({ const Value t193075[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3624, undefined, t193075, uint32_t(4)); }); f4563(P14_85729, t193076, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193077 = P14_85729; ({ const Value t193078[] = {TX(1857), ({ const Value t193079[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3624, undefined, t193079, uint32_t(4)); })}; invoke(t193077, NM(257), SITE(127875), t193078, uint32_t(2)); }); });
Value d_85730 = ({ const Value t193080[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193080, uint32_t(7)); });
(void)({ const Value t193081[] = {P14_85729, d_85730, Value(74.0), Value(94.0)}; call(G.hole2_3650, undefined, t193081, uint32_t(4)); });
(void)({ const Value t193082[] = {P14_85729, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3649, undefined, t193082, uint32_t(9)); });
(void)({ const Value t193083[] = {P14_85729, ({ const Value t193084[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t193084, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3650, undefined, t193083, uint32_t(4)); });
(void)({ const Value t193085 = P14_85729; ({ const Value t193086[] = {({ const Value t193087[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t193087, uint32_t(4)); }), TX(1424)}; invoke(t193085, NM(96), SITE(127876), t193086, uint32_t(2)); }); });
(void)f4575(P14_85729, 72.0, 52.0, 4.0);
return undefined;
}
// nose 115889
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85818 = c[0]; 
(void)f4563(P14_85818, TX(8955), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193723 = P14_85818; ({ const Value t193724[] = {TX(1857), TX(8956)}; invoke(t193723, NM(257), SITE(128060), t193724, uint32_t(2)); }); });
(void)({ const Value t193725[] = {P14_85818, ({ const Value t193726[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3627, undefined, t193726, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3650, undefined, t193725, uint32_t(4)); });
(void)({ const Value t193727[] = {P14_85818, ({ const Value t193728[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3627, undefined, t193728, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3650, undefined, t193727, uint32_t(4)); });
(void)({ const Value t193729[] = {P14_85818, Value(51.0)}; call(G.keip_3696, undefined, t193729, uint32_t(2)); });
(void)({ const Value t193730 = P14_85818; ({ const Value t193731[] = {({ const Value t193732[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3626, undefined, t193732, uint32_t(4)); }), TX(1424)}; invoke(t193730, NM(96), SITE(128061), t193731, uint32_t(2)); }); });
(void)f4575(P14_85818, 57.0, 37.0, 2.8);
return undefined;
}
// flat7 117590
Value w14595(const Call& c) { (void)c;     Value q2_86156 = c[0]; 
return ({ Obj* t195409 = object(7); t195409->put(NM(4), get(q2_86156, NM(4), SITE(128579))); t195409->put(NM(182), get(q2_86156, NM(182), SITE(128580))); t195409->put(NM(655), ({ const Value t195410 = get(q2_86156, NM(655), SITE(128581)); truthy(t195410) ? t195410 : Value(100.0); })); t195409->put(NM(637), Value(true)); copyInto(t195409, ({ const Value t195411 = get(q2_86156, NM(1614), SITE(128582)); truthy(t195411) ? t195411 : Value(object()); })); t195409->put(NM(555), get(q2_86156, NM(555), SITE(128583))); t195409->put(NM(359), get(q2_86156, NM(359), SITE(128584))); Value{t195409}; });
}
// nose 118783
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86366 = c[0]; 
(void)({ const Value t196860 = P14_86366; ({ const Value t196861[] = {({ const Value t196862[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196862, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t196860, NM(183), SITE(129049), t196861, uint32_t(4)); }); });
(void)({ const Value t196863[] = {P14_86366, Value(92.0), Value(108.0)}; call(G.deck3_3709, undefined, t196863, uint32_t(3)); });
(void)({ const Value t196864 = P14_86366; ({ const Value t196865[] = {({ const Value t196866[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3625, undefined, t196866, uint32_t(4)); }), TX(2510)}; invoke(t196864, NM(96), SITE(129050), t196865, uint32_t(2)); }); });
return undefined;
}
// first 118838
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86375 = c[0]; 
(void)({ const Value t196905[] = {P14_86375, Value(108.0), Value(108.0)}; call(G.deck3_3709, undefined, t196905, uint32_t(3)); });
(void)({ const Value t196906[] = {P14_86375, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3748, undefined, t196906, uint32_t(4)); });
return undefined;
}
// dash 119816
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86617 = c[0]; 
Value TOP13_86618 = TX(9592); Value SHINY_86619 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198855 = P14_86617; ({ const Value t198856[] = {({ const Value t198857[] = {add(TOP13_86618, TX(9593))}; call(G.s_3754, undefined, t198857, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198855, NM(181), SITE(129721), t198856, uint32_t(2)); }); });
(void)({ const Value t198858 = P14_86617; ({ const Value t198859[] = {({ const Value t198860[] = {add(TOP13_86618, TX(9594))}; call(G.s_3754, undefined, t198860, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198858, NM(236), SITE(129722), t198859, uint32_t(4)); }); });
(void)({ const Value t198861 = P14_86617; ({ const Value t198862[] = {({ const Value t198863[] = {TX(9595)}; call(G.s_3754, undefined, t198863, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198861, NM(183), SITE(129723), t198862, uint32_t(4)); }); });
(void)({ const Value t198864 = P14_86617; ({ const Value t198865[] = {({ const Value t198866[] = {TX(9596)}; call(G.s_3754, undefined, t198866, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198864, NM(181), SITE(129724), t198865, uint32_t(2)); }); });
(void)({ const Value t198867 = P14_86617; ({ const Value t198868[] = {({ const Value t198869[] = {TX(9597)}; call(G.s_3754, undefined, t198869, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198867, NM(183), SITE(129725), t198868, uint32_t(4)); }); });
for (Walk t198870(listed({Value((-60.0))})); t198870.next();) { Value x_86622 = t198870.now();
{
Value V3_86623 = ({ const Value t198871[] = {glue({Value((num(x_86622) - 7.0)), TX(9598), add(x_86622, Value(6.4)), TX(9599), add(x_86622, Value(7.4)), TX(9237), add(x_86622, Value(5.0)), TX(9600), Value((num(x_86622) - 6.0)), TX(9601)})}; call(G.s_3754, undefined, t198871, uint32_t(1)); });
(void)({ const Value t198872 = P14_86617; ({ const Value t198873[] = {V3_86623, TX(1424)}; invoke(t198872, NM(181), SITE(129726), t198873, uint32_t(2)); }); });
(void)({ const Value t198874 = P14_86617; ({ const Value t198875[] = {V3_86623, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198874, NM(183), SITE(129727), t198875, uint32_t(4)); }); });
{ double i_86624 = 0.0;
for (; (i_86624 < 8.0); (i_86624 = (i_86624 + 1.0))) {
(void)({ const Value t198877 = P14_86617; ({ const Value t198878[] = {glue({TX(1643), Value((num(x_86622) - 6.0)), TX(1), ({ const Value t198879[] = {Value(((-28.0) - (i_86624 * 2.2)))}; call(G.n2_3752, undefined, t198879, uint32_t(1)); }), TX(2502), add(x_86622, Value(6.4)), TX(1), ({ const Value t198880[] = {Value(((-27.0) - (i_86624 * 2.2)))}; call(G.n2_3752, undefined, t198880, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198877, NM(183), SITE(129728), t198878, uint32_t(4)); }); });
} }
}
}
for (Walk t198881(listed({TX(9602), TX(9603)})); t198881.next();) { Value q2_86625 = t198881.now();
{
(void)({ const Value t198882 = P14_86617; ({ const Value t198883[] = {({ const Value t198884[] = {q2_86625}; call(G.s_3754, undefined, t198884, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198882, NM(181), SITE(129729), t198883, uint32_t(2)); }); });
(void)({ const Value t198885 = P14_86617; ({ const Value t198886[] = {({ const Value t198887[] = {q2_86625}; call(G.s_3754, undefined, t198887, uint32_t(1)); }), Value((equal(element(q2_86625, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86625, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86619}; invoke(t198885, NM(1803), SITE(129730), t198886, uint32_t(4)); }); });
(void)({ const Value t198888 = P14_86617; ({ const Value t198889[] = {({ const Value t198890[] = {q2_86625}; call(G.s_3754, undefined, t198890, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198888, NM(183), SITE(129731), t198889, uint32_t(4)); }); });
}
}
(void)({ const Value t198891 = P14_86617; ({ const Value t198892[] = {({ const Value t198893[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198893, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198891, NM(181), SITE(129732), t198892, uint32_t(2)); }); });
(void)({ const Value t198894 = P14_86617; ({ const Value t198895[] = {({ const Value t198896[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198896, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198894, NM(183), SITE(129733), t198895, uint32_t(4)); }); });
(void)({ const Value t198897 = P14_86617; ({ const Value t198898[] = {({ const Value t198899[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198899, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198897, NM(181), SITE(129734), t198898, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_86617; ({ const Value t198901[] = {({ const Value t198902[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198902, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198900, NM(183), SITE(129735), t198901, uint32_t(4)); }); });
(void)({ const Value t198903 = P14_86617; ({ const Value t198904[] = {TX(9604), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198903, NM(183), SITE(129736), t198904, uint32_t(4)); }); });
for (Walk t198905(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198905.next();) { Value y_86626 = t198905.now();
(void)({ const Value t198906 = P14_86617; ({ const Value t198907[] = {({ const Value t198908[] = {Value((-31.0)), y_86626, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3758, undefined, t198908, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198906, NM(181), SITE(129737), t198907, uint32_t(2)); }); });
}
Value H6_86620 = ({ const Value t198909[] = {TX(9605)}; call(G.m_3755, undefined, t198909, uint32_t(1)); });
(void)({ const Value t198910 = P14_86617; ({ const Value t198911[] = {H6_86620, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198910, NM(181), SITE(129738), t198911, uint32_t(2)); }); });
(void)({ const Value t198912 = P14_86617; ({ const Value t198913[] = {H6_86620, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198912, NM(236), SITE(129739), t198913, uint32_t(4)); }); });
(void)({ const Value t198914 = P14_86617; ({ const Value t198915[] = {H6_86620, Value(0.4), TX(1424), Value(0.8)}; invoke(t198914, NM(183), SITE(129740), t198915, uint32_t(4)); }); });
(void)({ const Value t198916 = P14_86617; ({ const Value t198917[] = {({ const Value t198918[] = {TX(9606)}; call(G.m_3755, undefined, t198918, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198916, NM(183), SITE(129741), t198917, uint32_t(4)); }); });
(void)({ const Value t198919 = P14_86617; ({ const Value t198920[] = {({ const Value t198921[] = {TX(9607)}; call(G.m_3755, undefined, t198921, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198919, NM(181), SITE(129742), t198920, uint32_t(2)); }); });
for (Walk t198922(listed({Value((-1.0)), Value(1.0)})); t198922.next();) { Value k_86627 = t198922.now();
{
Value T4_86628 = ({ const Value t198923[] = {add(({ const Value t198926 = ({ const Value t198924 = listed({TX(9608), TX(9609), TX(9610), TX(9611), TX(9612), TX(9613), TX(9614), TX(9615), TX(9616), TX(9617)}); ({ const Value t198925[] = {Value(function(w14736, "", 1, {k_86627}, 2))}; invoke(t198924, NM(16), SITE(129743), t198925, uint32_t(1)); }); }); ({ const Value t198927[] = {TX(197)}; invoke(t198926, NM(17), SITE(129744), t198927, uint32_t(1)); }); }), TX(9506))}; call(G.s_3754, undefined, t198923, uint32_t(1)); });
(void)({ const Value t198928 = P14_86617; ({ const Value t198929[] = {T4_86628, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198928, NM(181), SITE(129745), t198929, uint32_t(2)); }); });
(void)({ const Value t198930 = P14_86617; ({ const Value t198931[] = {T4_86628, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198930, NM(183), SITE(129746), t198931, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_86617; ({ const Value t198933[] = {T4_86628, Value(0.65), TX(2549), Value(1.0)}; invoke(t198932, NM(183), SITE(129747), t198933, uint32_t(4)); }); });
(void)({ const Value t198934 = P14_86617; ({ const Value t198935[] = {T4_86628, Value(0.22), TX(1575), Value(0.7)}; invoke(t198934, NM(183), SITE(129748), t198935, uint32_t(4)); }); });
}
}
(void)({ const Value t198936 = P14_86617; ({ const Value t198937[] = {({ const Value t198938[] = {TX(9618)}; call(G.m_3755, undefined, t198938, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198936, NM(181), SITE(129749), t198937, uint32_t(2)); }); });
(void)({ const Value t198939 = P14_86617; ({ const Value t198940[] = {({ const Value t198941[] = {TX(9618)}; call(G.m_3755, undefined, t198941, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t198939, NM(183), SITE(129750), t198940, uint32_t(4)); }); });
(void)({ const Value t198942 = P14_86617; ({ const Value t198943[] = {({ const Value t198944[] = {TX(9619)}; call(G.m_3755, undefined, t198944, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198942, NM(181), SITE(129751), t198943, uint32_t(2)); }); });
for (Walk t198945(listed({Value(42.0), Value(57.0)})); t198945.next();) { Value x_86632 = t198945.now();
{
(void)({ const Value t198946 = P14_86617; ({ const Value t198947[] = {({ const Value t198948[] = {x_86632, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198948, uint32_t(5)); }), TX(1424)}; invoke(t198946, NM(181), SITE(129752), t198947, uint32_t(2)); }); });
(void)({ const Value t198949 = P14_86617; ({ const Value t198950[] = {({ const Value t198951[] = {x_86632, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198951, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t198949, NM(183), SITE(129753), t198950, uint32_t(4)); }); });
{ double i_86633 = 0.0;
for (; (i_86633 < 4.0); (i_86633 = (i_86633 + 1.0))) {
(void)({ const Value t198953 = P14_86617; ({ const Value t198954[] = {glue({TX(1643), Value((num(x_86632) - 6.0)), TX(1), ({ const Value t198955[] = {Value(((-27.6) + (i_86633 * 1.75)))}; call(G.n2_3752, undefined, t198955, uint32_t(1)); }), TX(9620)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198953, NM(183), SITE(129754), t198954, uint32_t(4)); }); });
} }
(void)({ const Value t198956 = P14_86617; ({ const Value t198957[] = {glue({TX(1643), x_86632, TX(9621)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t198956, NM(183), SITE(129755), t198957, uint32_t(4)); }); });
}
}
Value S37_86621 = ({ const Value t198958[] = {TX(9622)}; call(G.s_3754, undefined, t198958, uint32_t(1)); });
(void)({ const Value t198959 = P14_86617; ({ const Value t198960[] = {S37_86621, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198959, NM(181), SITE(129756), t198960, uint32_t(2)); }); });
(void)({ const Value t198961 = P14_86617; ({ const Value t198962[] = {S37_86621, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t198961, NM(183), SITE(129757), t198962, uint32_t(4)); }); });
(void)({ const Value t198963 = P14_86617; ({ const Value t198964[] = {({ const Value t198965[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198965, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t198963, NM(181), SITE(129758), t198964, uint32_t(2)); }); });
(void)({ const Value t198966 = P14_86617; ({ const Value t198967[] = {({ const Value t198968[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198968, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t198966, NM(236), SITE(129759), t198967, uint32_t(4)); }); });
for (Walk t198969(({ const Value t198971 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t198971, NM(51), SITE(129760), nullptr, uint32_t(0)); })); t198969.next();) { const Value t198970 = listOf(t198969.now()); Value i_86634 = element(t198970, 0.0); Value y_86635 = element(t198970, 1.0);
(void)({ const Value t198972 = P14_86617; ({ const Value t198973[] = {glue({TX(9623), y_86635, TX(2506), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86634)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t198972, NM(183), SITE(129761), t198973, uint32_t(4)); }); });
}
(void)({ const Value t198974 = P14_86617; ({ const Value t198975[] = {({ const Value t198976[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3757, undefined, t198976, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t198974, NM(181), SITE(129762), t198975, uint32_t(3)); }); });
(void)({ const Value t198977 = P14_86617; ({ const Value t198978[] = {({ const Value t198979[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198979, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t198977, NM(181), SITE(129763), t198978, uint32_t(2)); }); });
(void)({ const Value t198980 = P14_86617; ({ const Value t198981[] = {({ const Value t198982[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198982, uint32_t(3)); }), Value(0.7), TX(2549), Value(1.0)}; invoke(t198980, NM(183), SITE(129764), t198981, uint32_t(4)); }); });
for (Walk t198983(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t198983.next();) { Value x_86636 = t198983.now();
for (Walk t198984(listed({Value((-44.0)), Value((-46.6))})); t198984.next();) { Value y_86637 = t198984.now();
(void)({ const Value t198985 = P14_86617; ({ const Value t198986[] = {({ const Value t198987[] = {x_86636, y_86637, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t198987, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198985, NM(181), SITE(129765), t198986, uint32_t(2)); }); });
}
}
(void)({ const Value t198988 = P14_86617; ({ const Value t198989[] = {({ const Value t198990[] = {TX(9624)}; call(G.s_3754, undefined, t198990, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198988, NM(181), SITE(129766), t198989, uint32_t(2)); }); });
for (Walk t198991(listed({Value(41.0), Value(50.0), Value(59.0)})); t198991.next();) { Value x_86638 = t198991.now();
{
(void)({ const Value t198992 = P14_86617; ({ const Value t198993[] = {({ const Value t198994[] = {x_86638, Value((-53.6)), Value(3.0)}; call(G.ring3_3757, undefined, t198994, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198992, NM(181), SITE(129767), t198993, uint32_t(2)); }); });
(void)({ const Value t198995 = P14_86617; ({ const Value t198996[] = {({ const Value t198997[] = {x_86638, Value((-53.6)), Value(2.8)}; call(G.ring3_3757, undefined, t198997, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t198995, NM(183), SITE(129768), t198996, uint32_t(4)); }); });
(void)({ const Value t198998 = P14_86617; ({ const Value t198999[] = {glue({TX(1643), x_86638, TX(9625)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t198998, NM(183), SITE(129769), t198999, uint32_t(4)); }); });
}
}
{ double x_86639 = 39.0;
for (; (x_86639 < 63.0); (void)(x_86639 = (x_86639 + 4.0))) {
(void)({ const Value t199001 = P14_86617; ({ const Value t199002[] = {({ const Value t199003[] = {Value(x_86639), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3758, undefined, t199003, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199001, NM(181), SITE(129770), t199002, uint32_t(2)); }); });
} }
(void)({ const Value t199004 = P14_86617; ({ const Value t199005[] = {({ const Value t199006[] = {TX(9626)}; call(G.s_3754, undefined, t199006, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199004, NM(181), SITE(129771), t199005, uint32_t(2)); }); });
(void)({ const Value t199007 = P14_86617; ({ const Value t199008[] = {({ const Value t199009[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199009, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t199007, NM(181), SITE(129772), t199008, uint32_t(2)); }); });
(void)({ const Value t199010 = P14_86617; ({ const Value t199011[] = {({ const Value t199012[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199012, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199010, NM(183), SITE(129773), t199011, uint32_t(4)); }); });
(void)({ const Value t199013 = P14_86617; ({ const Value t199014[] = {({ const Value t199015[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3757, undefined, t199015, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199013, NM(236), SITE(129774), t199014, uint32_t(4)); }); });
for (Walk t199016(listed({Value(45.4), Value(50.0), Value(54.6)})); t199016.next();) { Value x_86640 = t199016.now();
(void)({ const Value t199017 = P14_86617; ({ const Value t199018[] = {glue({TX(1643), x_86640, TX(9627)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199017, NM(183), SITE(129775), t199018, uint32_t(4)); }); });
}
(void)({ const Value t199019 = P14_86617; ({ const Value t199020[] = {TX(9628), Value(1.1), TX(1424), Value(1.0)}; invoke(t199019, NM(183), SITE(129776), t199020, uint32_t(4)); }); });
(void)({ const Value t199021 = P14_86617; ({ const Value t199022[] = {TX(9629), Value(1.1), TX(1424), Value(1.0)}; invoke(t199021, NM(183), SITE(129777), t199022, uint32_t(4)); }); });
(void)({ const Value t199023 = P14_86617; ({ const Value t199024[] = {({ const Value t199025[] = {TX(9630)}; call(G.s_3754, undefined, t199025, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199023, NM(1803), SITE(129778), t199024, uint32_t(4)); }); });
(void)({ const Value t199026 = P14_86617; ({ const Value t199027[] = {({ const Value t199028[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3758, undefined, t199028, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199026, NM(1803), SITE(129779), t199027, uint32_t(4)); }); });
for (Walk t199029(listed({Value((-61.4)), Value((-65.2))})); t199029.next();) { Value y_86641 = t199029.now();
(void)({ const Value t199030 = P14_86617; ({ const Value t199031[] = {glue({TX(9631), y_86641, TX(9632)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199030, NM(183), SITE(129780), t199031, uint32_t(4)); }); });
}
(void)({ const Value t199032 = P14_86617; ({ const Value t199033[] = {({ const Value t199034[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3757, undefined, t199034, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199032, NM(181), SITE(129781), t199033, uint32_t(2)); }); });
(void)({ const Value t199035 = P14_86617; ({ const Value t199036[] = {({ const Value t199037[] = {TX(9415)}; call(G.s_3754, undefined, t199037, uint32_t(1)); }), TX(1424)}; invoke(t199035, NM(181), SITE(129782), t199036, uint32_t(2)); }); });
(void)({ const Value t199038 = P14_86617; ({ const Value t199039[] = {({ const Value t199040[] = {TX(9504)}; call(G.s_3754, undefined, t199040, uint32_t(1)); }), TX(1424)}; invoke(t199038, NM(181), SITE(129783), t199039, uint32_t(2)); }); });
(void)({ const Value t199041 = P14_86617; ({ const Value t199042[] = {({ const Value t199043[] = {TX(9505)}; call(G.s_3754, undefined, t199043, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199041, NM(181), SITE(129784), t199042, uint32_t(2)); }); });
return undefined;
}
// D9 121122
double f14788(Value m3_87003, Value n3_87004) { 
return ({ const double t201493 = ({ double t201492 = ({ Value t201490 = element(m3_87003, 0.0); (num(t201490) - num(element(n3_87004, 0.0))); }); Jhypot(t201492, ({ Value t201491 = element(m3_87003, 1.0); (num(t201491) - num(element(n3_87004, 1.0))); })); }); truthy(t201493) ? t201493 : 0.000001; });
}
// redTurn 121225
Value w14807(const Call& c) { (void)c;     Value P14_87102 = c[0]; Value d_87103 = c[1]; 
Value t_87104 = (equal(get(get(P14_87102, NM(112), SITE(130711)), NM(204), SITE(130712)), TX(8816)) ? Value(1.0) : ({ const Value t201670 = ({ Value t201668; t201668 = ({ const Value t201669 = get(get(P14_87102, NM(112), SITE(130708)), NM(204), SITE(130709)); if (t201669.none()) goto L201667; get(t201669, NM(363), SITE(130710)); }); L201667: t201668; }); truthy(t201670) ? t201670 : Value(0.0); }));
if (less(t_87104, Value(0.01), 1)) {
(void)({ const Value t201671 = P14_87102; ({ const Value t201672[] = {d_87103, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87104}; invoke(t201671, NM(96), SITE(130713), t201672, uint32_t(3)); }); });
}
return undefined;
}
// ell 123504
Value w14889(const Call& c) { (void)c;     Value x_87523 = c[0]; Value y_87524 = c[1]; Value a2_87525 = c[2]; Value t206299 = c[3]; if (t206299.undef()) t206299 = a2_87525; Value b_87526 = t206299; 
return glue({TX(1643), Value((num(x_87523) - num(a2_87525))), TX(1), y_87524, TX(8822), a2_87525, TX(1), b_87526, TX(2595), Value((2.0 * num(a2_87525))), TX(8823), a2_87525, TX(1), b_87526, TX(2595), Value(((-2.0) * num(a2_87525))), TX(8824)});
}
// rear 123567
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87590 = c[0]; 
Value D9_87591 = ({ const Value t206371[] = {G.B92_3840}; call(G.sym_3830, undefined, t206371, uint32_t(1)); });
(void)({ const Value t206372 = P14_87590; ({ const Value t206373[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206372, NM(539), SITE(132268), t206373, uint32_t(3)); }); });
(void)({ const Value t206374[] = {P14_87590, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3836, undefined, t206374, uint32_t(4)); });
(void)({ const Value t206375 = P14_87590; ({ const Value t206376[] = {D9_87591}; invoke(t206375, NM(181), SITE(132269), t206376, uint32_t(1)); }); });
(void)({ const Value t206377[] = {P14_87590, D9_87591, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3834, undefined, t206377, uint32_t(5)); });
(void)({ const Value t206378[] = {P14_87590, D9_87591, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3835, undefined, t206378, uint32_t(7)); });
(void)({ const Value t206379[] = {P14_87590, D9_87591, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206379, uint32_t(7)); });
(void)({ const Value t206380[] = {P14_87590, D9_87591, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t206380, uint32_t(7)); });
(void)({ const Value t206381[] = {P14_87590, TX(10946), TX(10947), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206381, uint32_t(6)); });
(void)({ const Value t206382 = P14_87590; ({ const Value t206383[] = {TX(10948), TX(1424), Value(0.55)}; invoke(t206382, NM(181), SITE(132270), t206383, uint32_t(3)); }); });
Value S37_87592 = TX(10949);
(void)({ const Value t206384 = P14_87590; ({ const Value t206385[] = {S37_87592}; invoke(t206384, NM(181), SITE(132271), t206385, uint32_t(1)); }); });
(void)({ const Value t206386 = P14_87590; ({ const Value t206387[] = {S37_87592, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206386, NM(236), SITE(132272), t206387, uint32_t(4)); }); });
(void)({ const Value t206388 = P14_87590; ({ const Value t206389[] = {TX(10950), Value(0.5), TX(2505), Value(0.75)}; invoke(t206388, NM(183), SITE(132273), t206389, uint32_t(4)); }); });
(void)({ const Value t206390 = P14_87590; ({ const Value t206391[] = {TX(10951), Value(0.35), TX(2505), Value(0.35)}; invoke(t206390, NM(183), SITE(132274), t206391, uint32_t(4)); }); });
(void)({ const Value t206392 = P14_87590; ({ const Value t206393[] = {({ const Value t206394[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3833, undefined, t206394, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206392, NM(181), SITE(132275), t206393, uint32_t(3)); }); });
(void)({ const Value t206395 = P14_87590; ({ const Value t206396[] = {TX(1421), ({ const Value t206397[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3833, undefined, t206397, uint32_t(5)); })}; invoke(t206395, NM(257), SITE(132276), t206396, uint32_t(2)); }); });
(void)({ const Value t206398 = P14_87590; ({ const Value t206399[] = {TX(10952), Value(0.9), TX(1424), Value(1.0)}; invoke(t206398, NM(183), SITE(132277), t206399, uint32_t(4)); }); });
(void)({ const Value t206400 = P14_87590; ({ const Value t206401[] = {TX(10953), Value(0.7), TX(1424), Value(0.9)}; invoke(t206400, NM(183), SITE(132278), t206401, uint32_t(4)); }); });
(void)({ const Value t206402 = P14_87590; ({ const Value t206403[] = {({ const Value t206404[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3832, undefined, t206404, uint32_t(3)); }), TX(1424)}; invoke(t206402, NM(181), SITE(132279), t206403, uint32_t(2)); }); });
(void)({ const Value t206405 = P14_87590; ({ const Value t206406[] = {TX(10954), Value(0.55), TX(2505), Value(0.85)}; invoke(t206405, NM(1804), SITE(132280), t206406, uint32_t(4)); }); });
(void)({ const Value t206407 = P14_87590; ({ const Value t206408[] = {TX(10955), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206407, NM(1805), SITE(132281), t206408, uint32_t(4)); }); });
Value H6_87593 = ({ const Value t206409[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3833, undefined, t206409, uint32_t(5)); });
(void)({ const Value t206410 = P14_87590; ({ const Value t206411[] = {H6_87593}; invoke(t206410, NM(181), SITE(132282), t206411, uint32_t(1)); }); });
(void)({ const Value t206412 = P14_87590; ({ const Value t206413[] = {H6_87593, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206412, NM(236), SITE(132283), t206413, uint32_t(4)); }); });
(void)({ const Value t206414 = P14_87590; ({ const Value t206415[] = {TX(10956), Value(0.5), TX(2505), Value(0.7)}; invoke(t206414, NM(183), SITE(132284), t206415, uint32_t(4)); }); });
(void)({ const Value t206416 = P14_87590; ({ const Value t206417[] = {H6_87593, Value(0.35), TX(2505), Value(0.4)}; invoke(t206416, NM(183), SITE(132285), t206417, uint32_t(4)); }); });
(void)({ const Value t206418 = P14_87590; ({ const Value t206419[] = {({ const Value t206420[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3832, undefined, t206420, uint32_t(3)); }), TX(2505)}; invoke(t206418, NM(181), SITE(132286), t206419, uint32_t(2)); }); });
(void)({ const Value t206421 = P14_87590; ({ const Value t206422[] = {({ const Value t206423[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3833, undefined, t206423, uint32_t(5)); }), TX(1424)}; invoke(t206421, NM(181), SITE(132287), t206422, uint32_t(2)); }); });
(void)({ const Value t206424 = P14_87590; ({ const Value t206425[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206424, NM(573), SITE(132288), t206425, uint32_t(4)); }); });
Value L3_87594 = TX(10957);
(void)({ const Value t206426 = P14_87590; ({ const Value t206427[] = {L3_87594, TX(1424)}; invoke(t206426, NM(96), SITE(132289), t206427, uint32_t(2)); }); });
(void)({ const Value t206428 = P14_87590; ({ const Value t206429[] = {TX(46), L3_87594, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206428, NM(257), SITE(132290), t206429, uint32_t(3)); }); });
(void)({ const Value t206430 = P14_87590; ({ const Value t206431[] = {L3_87594, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206430, NM(1805), SITE(132291), t206431, uint32_t(4)); }); });
(void)({ const Value t206432 = P14_87590; ({ const Value t206433[] = {TX(1857), TX(10958), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206432, NM(257), SITE(132292), t206433, uint32_t(3)); }); });
(void)({ const Value t206434 = P14_87590; ({ const Value t206435[] = {({ const Value t206436[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3832, undefined, t206436, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206434, NM(96), SITE(132293), t206435, uint32_t(2)); }); });
(void)({ const Value t206437 = P14_87590; ({ const Value t206438[] = {TX(2524), ({ const Value t206439[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3832, undefined, t206439, uint32_t(3)); })}; invoke(t206437, NM(257), SITE(132294), t206438, uint32_t(2)); }); });
for (Walk t206440(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206440.next();) { Value y_87595 = t206440.now();
(void)({ const Value t206441 = P14_87590; ({ const Value t206442[] = {glue({TX(10959), y_87595, TX(10960), y_87595}), Value(0.35), TX(2532), Value(0.6)}; invoke(t206441, NM(1804), SITE(132295), t206442, uint32_t(4)); }); });
}
(void)({ const Value t206443 = P14_87590; ({ const Value t206444[] = {TX(10961), Value(0.3), TX(1424), Value(0.5)}; invoke(t206443, NM(1804), SITE(132296), t206444, uint32_t(4)); }); });
(void)({ const Value t206445 = P14_87590; ({ const Value t206446[] = {L3_87594, Value(0.5), TX(2505), Value(0.8)}; invoke(t206445, NM(1804), SITE(132297), t206446, uint32_t(4)); }); });
(void)({ const Value t206447 = P14_87590; ({ const Value t206448[] = {TX(10962), Value(0.5), TX(2505), Value(0.8)}; invoke(t206447, NM(1804), SITE(132298), t206448, uint32_t(4)); }); });
(void)({ const Value t206449 = P14_87590; ({ const Value t206450[] = {TX(10963), Value(0.5), TX(2505), Value(0.7)}; invoke(t206449, NM(183), SITE(132299), t206450, uint32_t(4)); }); });
(void)({ const Value t206451 = P14_87590; ({ const Value t206452[] = {TX(10964), Value(0.45), TX(2505), Value(0.4)}; invoke(t206451, NM(183), SITE(132300), t206452, uint32_t(4)); }); });
(void)({ const Value t206453 = P14_87590; ({ const Value t206454[] = {TX(10965), TX(1424)}; invoke(t206453, NM(181), SITE(132301), t206454, uint32_t(2)); }); });
(void)({ const Value t206455 = P14_87590; ({ const Value t206456[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206455, NM(743), SITE(132302), t206456, uint32_t(5)); }); });
(void)({ const Value t206457 = P14_87590; ({ const Value t206458[] = {TX(10966), Value(0.5), TX(2505), Value(0.6)}; invoke(t206457, NM(1804), SITE(132303), t206458, uint32_t(4)); }); });
return undefined;
}
// front 126971
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88439 = c[0]; 
Value D9_88440 = ({ const Value t212130[] = {G.F36_3897}; call(G.sym_3830, undefined, t212130, uint32_t(1)); });
(void)({ const Value t212131 = P14_88439; ({ const Value t212132[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212131, NM(539), SITE(134548), t212132, uint32_t(3)); }); });
(void)({ const Value t212133[] = {P14_88439, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t212133, uint32_t(4)); });
(void)({ const Value t212134 = P14_88439; ({ const Value t212135[] = {D9_88440}; invoke(t212134, NM(181), SITE(134549), t212135, uint32_t(1)); }); });
(void)({ const Value t212136[] = {P14_88439, D9_88440, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3834, undefined, t212136, uint32_t(5)); });
Value W8_88441 = TX(12139);
(void)({ const Value t212137[] = {P14_88439, W8_88441, TX(12140), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212137, uint32_t(6)); });
(void)({ const Value t212138 = P14_88439; ({ const Value t212139[] = {W8_88441, Value(0.9), TX(1423), Value(0.95)}; invoke(t212138, NM(183), SITE(134550), t212139, uint32_t(4)); }); });
(void)({ const Value t212140 = P14_88439; ({ const Value t212141[] = {W8_88441, Value(0.3), TX(2505), Value(0.4)}; invoke(t212140, NM(183), SITE(134551), t212141, uint32_t(4)); }); });
(void)({ const Value t212142 = P14_88439; ({ const Value t212143[] = {({ const Value t212144[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212144, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212142, NM(181), SITE(134552), t212143, uint32_t(3)); }); });
(void)({ const Value t212145 = P14_88439; ({ const Value t212146[] = {TX(12141), Value(0.8), TX(2549), Value(0.9)}; invoke(t212145, NM(183), SITE(134553), t212146, uint32_t(4)); }); });
Value N8_88442 = TX(12142);
(void)({ const Value t212147 = P14_88439; ({ const Value t212148[] = {N8_88442, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212147, NM(236), SITE(134554), t212148, uint32_t(4)); }); });
(void)({ const Value t212149 = P14_88439; ({ const Value t212150[] = {TX(12143), Value(0.5), TX(2505), Value(0.85)}; invoke(t212149, NM(1804), SITE(134555), t212150, uint32_t(4)); }); });
(void)({ const Value t212151 = P14_88439; ({ const Value t212152[] = {TX(12144), Value(0.7), TX(1416), Value(0.3)}; invoke(t212151, NM(183), SITE(134556), t212152, uint32_t(4)); }); });
(void)({ const Value t212153 = P14_88439; ({ const Value t212154[] = {TX(12145), Value(1.4), TX(1416), Value(0.2)}; invoke(t212153, NM(1804), SITE(134557), t212154, uint32_t(4)); }); });

(void)({ const Value t212155 = P14_88439; ({ const Value t212156[] = {f15051(1.0), TX(1423)}; invoke(t212155, NM(181), SITE(134558), t212156, uint32_t(2)); }); });
(void)({ const Value t212157 = P14_88439; ({ const Value t212158[] = {f15051(1.1), Value(0.4), TX(2505), Value(0.8)}; invoke(t212157, NM(183), SITE(134559), t212158, uint32_t(4)); }); });
(void)({ const Value t212159 = P14_88439; ({ const Value t212160[] = {f15051(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212159, NM(181), SITE(134560), t212160, uint32_t(2)); }); });
(void)({ const Value t212161 = P14_88439; ({ const Value t212162[] = {f15051(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212161, NM(236), SITE(134561), t212162, uint32_t(4)); }); });
(void)({ const Value t212163 = P14_88439; ({ const Value t212164[] = {TX(12146), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212163, NM(1805), SITE(134562), t212164, uint32_t(4)); }); });

(void)({ const Value t212165 = P14_88439; ({ const Value t212166[] = {f15052(1.0), TX(1423)}; invoke(t212165, NM(96), SITE(134563), t212166, uint32_t(2)); }); });
(void)({ const Value t212167 = P14_88439; ({ const Value t212168[] = {f15052(1.1), Value(0.35), TX(2505), Value(0.8)}; invoke(t212167, NM(1804), SITE(134564), t212168, uint32_t(4)); }); });
(void)({ const Value t212169 = P14_88439; ({ const Value t212170[] = {f15052(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212169, NM(96), SITE(134565), t212170, uint32_t(2)); }); });
for (Walk t212171(listed({Value(54.4), Value(68.6)})); t212171.next();) { Value x_88450 = t212171.now();
(void)({ const Value t212172 = P14_88439; ({ const Value t212173[] = {TX(180), ({ const Value t212174[] = {x_88450, Value(71.0), Value(6.4)}; call(G.ell_3832, undefined, t212174, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212172, NM(257), SITE(134566), t212173, uint32_t(3)); }); });
}
{ double x_88451 = 12.2;
for (; (x_88451 < 77.0); (void)(x_88451 = (x_88451 + 1.7))) {
(void)({ const Value t212176 = P14_88439; ({ const Value t212177[] = {glue({TX(1643), Value(x_88451), TX(12147), Value(x_88451), TX(12148)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212176, NM(1804), SITE(134567), t212177, uint32_t(4)); }); });
} }
{ double y_88452 = 66.4;
for (; (y_88452 < 77.0); (void)(y_88452 = (y_88452 + 2.6))) {
(void)({ const Value t212179 = P14_88439; ({ const Value t212180[] = {glue({TX(12149), Value(y_88452), TX(12150), Value(y_88452)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212179, NM(1804), SITE(134568), t212180, uint32_t(4)); }); });
} }
(void)({ const Value t212181 = P14_88439; ({ const Value t212182[] = {TX(12151), Value(0.6), TX(1424), Value(1.0)}; invoke(t212181, NM(1804), SITE(134569), t212182, uint32_t(4)); }); });
(void)({ const Value t212183 = P14_88439; ({ const Value t212184[] = {TX(12152), Value(0.25), TX(2549), Value(0.6)}; invoke(t212183, NM(1804), SITE(134570), t212184, uint32_t(4)); }); });
Value s2_88445 = ({ const Value t212185[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3833, undefined, t212185, uint32_t(5)); });
(void)({ const Value t212186 = P14_88439; ({ const Value t212187[] = {s2_88445, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212186, NM(236), SITE(134571), t212187, uint32_t(4)); }); });
(void)({ const Value t212188 = P14_88439; ({ const Value t212189[] = {s2_88445, Value(0.3), TX(2505), Value(0.5)}; invoke(t212188, NM(183), SITE(134572), t212189, uint32_t(4)); }); });
for (Walk t212190(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212190.next();) { Value x_88453 = t212190.now();
{
(void)({ const Value t212191 = P14_88439; ({ const Value t212192[] = {({ const Value t212193[] = {x_88453, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212193, uint32_t(5)); }), TX(1424)}; invoke(t212191, NM(181), SITE(134573), t212192, uint32_t(2)); }); });
(void)({ const Value t212194 = P14_88439; ({ const Value t212195[] = {({ const Value t212196[] = {x_88453, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212196, uint32_t(5)); }), Value(0.25), TX(2549), Value(0.8)}; invoke(t212194, NM(183), SITE(134574), t212195, uint32_t(4)); }); });
}
}
Value V3_88446 = ({ const Value t212197[] = {TX(12153)}; call(G.sym_3830, undefined, t212197, uint32_t(1)); });
(void)({ const Value t212198 = P14_88439; ({ const Value t212199[] = {V3_88446, TX(1446)}; invoke(t212198, NM(181), SITE(134575), t212199, uint32_t(2)); }); });
(void)({ const Value t212200 = P14_88439; ({ const Value t212201[] = {V3_88446, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212200, NM(236), SITE(134576), t212201, uint32_t(4)); }); });
(void)({ const Value t212202 = P14_88439; ({ const Value t212203[] = {TX(12154), TX(1424), Value(0.92)}; invoke(t212202, NM(96), SITE(134577), t212203, uint32_t(3)); }); });
(void)({ const Value t212204 = P14_88439; ({ const Value t212205[] = {TX(12155), Value(0.3), TX(2532), Value(0.5)}; invoke(t212204, NM(1804), SITE(134578), t212205, uint32_t(4)); }); });
(void)({ const Value t212206 = P14_88439; ({ const Value t212207[] = {({ const Value t212208[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212208, uint32_t(3)); }), TX(1446)}; invoke(t212206, NM(96), SITE(134579), t212207, uint32_t(2)); }); });
(void)({ const Value t212209 = P14_88439; ({ const Value t212210[] = {({ const Value t212211[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212211, uint32_t(3)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t212209, NM(1804), SITE(134580), t212210, uint32_t(4)); }); });
(void)({ const Value t212212 = P14_88439; ({ const Value t212213[] = {({ const Value t212214[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3832, undefined, t212214, uint32_t(3)); }), TX(1423)}; invoke(t212212, NM(96), SITE(134581), t212213, uint32_t(2)); }); });
(void)({ const Value t212215 = P14_88439; ({ const Value t212216[] = {TX(1857), ({ const Value t212217[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3832, undefined, t212217, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212215, NM(257), SITE(134582), t212216, uint32_t(3)); }); });
(void)({ const Value t212218 = P14_88439; ({ const Value t212219[] = {({ const Value t212220[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3832, undefined, t212220, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t212218, NM(1804), SITE(134583), t212219, uint32_t(4)); }); });
(void)({ const Value t212221 = P14_88439; ({ const Value t212222[] = {({ const Value t212223[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3833, undefined, t212223, uint32_t(5)); }), TX(1424)}; invoke(t212221, NM(181), SITE(134584), t212222, uint32_t(2)); }); });
(void)({ const Value t212224 = P14_88439; ({ const Value t212225[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212224, NM(573), SITE(134585), t212225, uint32_t(4)); }); });
Value M7_88447 = ({ const Value t212226[] = {TX(12156)}; call(G.sym_3830, undefined, t212226, uint32_t(1)); });
(void)({ const Value t212227 = P14_88439; ({ const Value t212228[] = {M7_88447, TX(1423)}; invoke(t212227, NM(181), SITE(134586), t212228, uint32_t(2)); }); });
(void)({ const Value t212229 = P14_88439; ({ const Value t212230[] = {M7_88447, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2505), Value(0.8)}), listed({Value(0.2), TX(2532), Value(0.6)}), listed({Value(0.4), TX(2505), Value(0.4)}), listed({Value(0.54), TX(2532), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212229, NM(236), SITE(134587), t212230, uint32_t(4)); }); });
(void)({ const Value t212231 = P14_88439; ({ const Value t212232[] = {M7_88447, Value(0.4), TX(2505), Value(0.8)}; invoke(t212231, NM(183), SITE(134588), t212232, uint32_t(4)); }); });
(void)({ const Value t212233 = P14_88439; ({ const Value t212234[] = {TX(12157), Value(0.4), TX(2505), Value(0.4)}; invoke(t212233, NM(1804), SITE(134589), t212234, uint32_t(4)); }); });
(void)({ const Value t212235 = P14_88439; ({ const Value t212236[] = {TX(12158), TX(1423)}; invoke(t212235, NM(96), SITE(134590), t212236, uint32_t(2)); }); });
(void)({ const Value t212237 = P14_88439; ({ const Value t212238[] = {TX(12159), Value(0.4), TX(2505), Value(0.7)}; invoke(t212237, NM(1804), SITE(134591), t212238, uint32_t(4)); }); });
(void)({ const Value t212239 = P14_88439; ({ const Value t212240[] = {TX(12160), Value(0.5), TX(2532), Value(0.7)}; invoke(t212239, NM(1804), SITE(134592), t212240, uint32_t(4)); }); });
return undefined;
}
// g 126988
Value f15051(double d_88448) { Globals& G = *now_; 
return ({ const Value t212241[] = {glue({TX(2527), Value((61.0 - d_88448)), TX(12129), Value((61.4 - d_88448)), TX(2526), Value((88.0 + d_88448)), TX(1), Value((61.5 - d_88448)), TX(197), Value((90.0 + d_88448)), TX(1), Value((62.6 - d_88448)), TX(197), Value((90.6 + d_88448)), TX(12161), Value((90.4 + d_88448)), TX(12162), Value((90.0 + d_88448)), TX(1), Value((78.6 + d_88448)), TX(197), Value((88.0 + d_88448)), TX(1), Value((79.6 + d_88448)), TX(12132), Value((79.8 + d_88448)), TX(12163), Value((80.6 + d_88448)), TX(9003), Value((80.8 + d_88448)), TX(2557), Value((80.8 + d_88448))})}; call(G.sym_3830, undefined, t212241, uint32_t(1)); });
}
// p 127102
Value f15056(Value r_88476, double t_88477, double c2_88472, double s2_88473) { 
return glue({({ const Value t212389 = Value(((num(r_88476) * c2_88472) - (t_88477 * s2_88473))); ({ const Value t212390[] = {Value(2.0)}; invoke(t212389, NM(174), SITE(134645), t212390, uint32_t(1)); }); }), TX(1), ({ const Value t212391 = Value(((num(r_88476) * s2_88473) + (t_88477 * c2_88472))); ({ const Value t212392[] = {Value(2.0)}; invoke(t212391, NM(174), SITE(134646), t212392, uint32_t(1)); }); })});
}
// draw 127535
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88588 = c[0]; 
(void)({ const Value t213155 = P14_88588; ({ const Value t213156[] = {({ const Value t213157[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213157, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t213155, NM(183), SITE(134946), t213156, uint32_t(4)); }); });
(void)({ const Value t213158 = P14_88588; ({ const Value t213159[] = {({ const Value t213160[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3832, undefined, t213160, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t213158, NM(183), SITE(134947), t213159, uint32_t(4)); }); });
(void)({ const Value t213161 = P14_88588; ({ const Value t213162[] = {({ const Value t213163[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3832, undefined, t213163, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t213161, NM(183), SITE(134948), t213162, uint32_t(4)); }); });
(void)({ const Value t213164 = P14_88588; ({ const Value t213165[] = {({ const Value t213166[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3832, undefined, t213166, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.6)}; invoke(t213164, NM(183), SITE(134949), t213165, uint32_t(4)); }); });
{ double i_88589 = 0.0;
for (; (i_88589 < 48.0); (i_88589 = (i_88589 + 1.0))) {
{
double a2_88590 = (i_88589 * 0.131); double r_88591 = (18.9 + (Jmod(i_88589, 3.0) * 0.4));
(void)({ const Value t213168 = P14_88588; ({ const Value t213169[] = {glue({TX(1643), ({ const Value t213170 = Value((r_88591 * std::cos(a2_88590))); ({ const Value t213171[] = {Value(2.0)}; invoke(t213170, NM(174), SITE(134950), t213171, uint32_t(1)); }); }), TX(1), ({ const Value t213172 = Value((r_88591 * std::sin(a2_88590))); ({ const Value t213173[] = {Value(2.0)}; invoke(t213172, NM(174), SITE(134951), t213173, uint32_t(1)); }); }), TX(2502), ({ const Value t213174 = Value((r_88591 * std::cos((a2_88590 + 0.1)))); ({ const Value t213175[] = {Value(2.0)}; invoke(t213174, NM(174), SITE(134952), t213175, uint32_t(1)); }); }), TX(1), ({ const Value t213176 = Value((r_88591 * std::sin((a2_88590 + 0.1)))); ({ const Value t213177[] = {Value(2.0)}; invoke(t213176, NM(174), SITE(134953), t213177, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t213168, NM(183), SITE(134954), t213169, uint32_t(4)); }); });
}
} }
for (Walk t213178(listed({Value(3.0), Value(177.0), Value(270.0)})); t213178.next();) { Value a2_88592 = t213178.now();
{
double c2_88593 = std::cos(((num(a2_88592) * M_PI) / 180.0)); double s2_88594 = std::sin(((num(a2_88592) * M_PI) / 180.0)); Value S37_88596 = glue({TX(1643), f15069(Value(4.0), 3.4, c2_88593, s2_88594), TX(2502), f15069(Value(12.0), 2.0, c2_88593, s2_88594), TX(2502), f15069(Value(16.4), 1.7, c2_88593, s2_88594), TX(2502), f15069(Value(18.3), 3.0, c2_88593, s2_88594), TX(2502), f15069(Value(18.3), (-3.0), c2_88593, s2_88594), TX(2502), f15069(Value(16.4), (-1.7), c2_88593, s2_88594), TX(2502), f15069(Value(12.0), (-2.0), c2_88593, s2_88594), TX(2502), f15069(Value(4.0), (-3.4), c2_88593, s2_88594), TX(2503)});
(void)({ const Value t213179 = P14_88588; ({ const Value t213180[] = {S37_88596, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t213179, NM(181), SITE(134955), t213180, uint32_t(2)); }); });
(void)({ const Value t213181 = P14_88588; ({ const Value t213182[] = {S37_88596, Value(0.3), TX(2505), Value(0.6)}; invoke(t213181, NM(183), SITE(134956), t213182, uint32_t(4)); }); });
(void)({ const Value t213183 = P14_88588; ({ const Value t213184[] = {glue({TX(1643), f15069(Value(6.0), 2.7, c2_88593, s2_88594), TX(2502), f15069(Value(12.0), 1.65, c2_88593, s2_88594), TX(2502), f15069(Value(16.4), 1.35, c2_88593, s2_88594)}), Value(0.3), TX(1575), Value(0.8)}; invoke(t213183, NM(183), SITE(134957), t213184, uint32_t(4)); }); });
for (Walk t213185(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t213185.next();) { const Value t213186 = listOf(t213185.now()); Value r_88599 = element(t213186, 0.0); Value q2_88600 = element(t213186, 1.0);
{
const Value t213191 = listOf(({ const Value t213189 = ({ const Value t213187 = f15069(r_88599, 0.0, c2_88593, s2_88594); ({ const Value t213188[] = {TX(1)}; invoke(t213187, NM(20), SITE(134958), t213188, uint32_t(1)); }); }); ({ const Value t213190[] = {global(NM(1043), SITE(134959))}; invoke(t213189, NM(16), SITE(134960), t213190, uint32_t(1)); }); })); Value x_88601 = element(t213191, 0.0); Value y_88602 = element(t213191, 1.0);
(void)({ const Value t213192 = P14_88588; ({ const Value t213193[] = {({ const Value t213194[] = {x_88601, y_88602, q2_88600}; call(G.ell_3832, undefined, t213194, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t213192, NM(181), SITE(134961), t213193, uint32_t(2)); }); });
(void)({ const Value t213195 = P14_88588; ({ const Value t213196[] = {({ const Value t213197[] = {x_88601, y_88602, q2_88600}; call(G.ell_3832, undefined, t213197, uint32_t(3)); }), Value(0.2), TX(2505), Value(0.8)}; invoke(t213195, NM(183), SITE(134962), t213196, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t213198 = P14_88588; ({ const Value t213199[] = {({ const Value t213200[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213200, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t213198, NM(181), SITE(134963), t213199, uint32_t(2)); }); });
(void)({ const Value t213201 = P14_88588; ({ const Value t213202[] = {({ const Value t213203[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213203, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t213201, NM(236), SITE(134964), t213202, uint32_t(4)); }); });
(void)({ const Value t213204 = P14_88588; ({ const Value t213205[] = {({ const Value t213206[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3832, undefined, t213206, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t213204, NM(183), SITE(134965), t213205, uint32_t(4)); }); });
(void)({ const Value t213207 = P14_88588; ({ const Value t213208[] = {({ const Value t213209[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3832, undefined, t213209, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t213207, NM(181), SITE(134966), t213208, uint32_t(2)); }); });
(void)({ const Value t213210 = P14_88588; ({ const Value t213211[] = {({ const Value t213212[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3832, undefined, t213212, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t213210, NM(181), SITE(134967), t213211, uint32_t(2)); }); });
{ double i_88603 = (-2.0);
for (; (i_88603 < 2.0); (i_88603 = (i_88603 + 1.0))) {
{ double k_88604 = (-2.0);
for (; (k_88604 < 2.0); (k_88604 = (k_88604 + 1.0))) {
if (truthy(Jmod(({ double t213215 = i_88603; (t213215 + k_88604); }), 2.0))) {
(void)({ const Value t213216 = P14_88588; ({ const Value t213217[] = {glue({TX(1643), Value(i_88603), TX(1), Value(k_88604), TX(12359)}), TX(1575), Value(0.9)}; invoke(t213216, NM(181), SITE(134968), t213217, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213218 = P14_88588; ({ const Value t213219[] = {({ const Value t213220[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3832, undefined, t213220, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t213218, NM(183), SITE(134969), t213219, uint32_t(4)); }); });
return undefined;
}
// draw 129017
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88944 = c[0]; 
(void)({ const Value t215874[] = {P14_88944, Value(3.4), Value(25.0)}; call(G.stalks_3793, undefined, t215874, uint32_t(3)); });
Value c2_88945 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215875(listed({Value((-1.0)), Value(1.0)})); t215875.next();) { Value k_88947 = t215875.now();
{
(void)({ const Value t215876[] = {P14_88944, listed({listed({Value((num(k_88947) * 4.0)), Value(2.4)}), listed({Value((num(k_88947) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88945}; call(G.spoke2_3791, undefined, t215876, uint32_t(5)); });
(void)({ const Value t215877 = P14_88944; ({ const Value t215878[] = {glue({TX(1643), Value((num(k_88947) * 8.0)), TX(12881), Value((num(k_88947) * 16.4)), TX(12882)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215877, NM(183), SITE(135964), t215878, uint32_t(4)); }); });
}
}
(void)({ const Value t215879[] = {P14_88944, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88945}; call(G.spoke2_3791, undefined, t215879, uint32_t(5)); });
(void)({ const Value t215880[] = {P14_88944, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3790, undefined, t215880, uint32_t(4)); });
Value h4_88946 = ({ const Value t215881[] = {TX(12883)}; call(G.half2_3779, undefined, t215881, uint32_t(1)); });
(void)({ const Value t215882 = P14_88944; ({ const Value t215883[] = {h4_88946, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215882, NM(236), SITE(135965), t215883, uint32_t(4)); }); });
(void)({ const Value t215884 = P14_88944; ({ const Value t215885[] = {h4_88946, Value(0.45), TX(1424), Value(0.8)}; invoke(t215884, NM(183), SITE(135966), t215885, uint32_t(4)); }); });
(void)({ const Value t215886 = P14_88944; ({ const Value t215887[] = {({ const Value t215888[] = {TX(12884)}; call(G.half2_3779, undefined, t215888, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215886, NM(183), SITE(135967), t215887, uint32_t(4)); }); });
return undefined;
}
// dash 129702
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89097 = c[0]; 
(void)({ const Value t217264 = P14_89097; ({ const Value t217265[] = {({ const Value t217266[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t217266, uint32_t(5)); }), TX(1424)}; invoke(t217264, NM(181), SITE(136423), t217265, uint32_t(2)); }); });
(void)({ const Value t217267 = P14_89097; ({ const Value t217268[] = {({ const Value t217269[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t217269, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217267, NM(236), SITE(136424), t217268, uint32_t(4)); }); });
(void)({ const Value t217270 = P14_89097; ({ const Value t217271[] = {({ const Value t217272[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3784, undefined, t217272, uint32_t(4)); }), TX(1424)}; invoke(t217270, NM(181), SITE(136425), t217271, uint32_t(2)); }); });
Value d_89098 = ({ const Value t217273[] = {TX(13139)}; call(G.shut_3781, undefined, t217273, uint32_t(1)); });
(void)({ const Value t217274 = P14_89097; ({ const Value t217275[] = {d_89098, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217274, NM(181), SITE(136426), t217275, uint32_t(2)); }); });
(void)({ const Value t217276 = P14_89097; ({ const Value t217277[] = {d_89098, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217276, NM(236), SITE(136427), t217277, uint32_t(4)); }); });
(void)({ const Value t217278 = P14_89097; ({ const Value t217279[] = {({ const Value t217280[] = {TX(13140)}; call(G.shut_3781, undefined, t217280, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217278, NM(236), SITE(136428), t217279, uint32_t(4)); }); });
(void)({ const Value t217281 = P14_89097; ({ const Value t217282[] = {({ const Value t217283[] = {TX(13141)}; call(G.run4_3782, undefined, t217283, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217281, NM(183), SITE(136429), t217282, uint32_t(4)); }); });
(void)({ const Value t217284 = P14_89097; ({ const Value t217285[] = {({ const Value t217286[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3784, undefined, t217286, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217284, NM(181), SITE(136430), t217285, uint32_t(3)); }); });
(void)({ const Value t217287 = P14_89097; ({ const Value t217288[] = {({ const Value t217289[] = {TX(13142)}; call(G.shut_3781, undefined, t217289, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217287, NM(181), SITE(136431), t217288, uint32_t(2)); }); });
(void)({ const Value t217290 = P14_89097; ({ const Value t217291[] = {({ const Value t217292[] = {TX(13143)}; call(G.shut_3781, undefined, t217292, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217290, NM(236), SITE(136432), t217291, uint32_t(4)); }); });
(void)({ const Value t217293 = P14_89097; ({ const Value t217294[] = {({ const Value t217295[] = {TX(13144)}; call(G.run4_3782, undefined, t217295, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217293, NM(183), SITE(136433), t217294, uint32_t(4)); }); });
for (Walk t217296(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217296.next();) { const Value t217297 = listOf(t217296.now()); Value x_89100 = element(t217297, 0.0); Value k_89101 = element(t217297, 1.0);
{
(void)({ const Value t217298 = P14_89097; ({ const Value t217299[] = {({ const Value t217300[] = {Value((num(x_89100) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3784, undefined, t217300, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217298, NM(236), SITE(136434), t217299, uint32_t(4)); }); });
for (Walk t217301(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217301.next();) { Value y_89102 = t217301.now();
(void)({ const Value t217302 = P14_89097; ({ const Value t217303[] = {({ const Value t217304[] = {Value((num(x_89100) - 3.2)), Value((num(y_89102) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t217304, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217302, NM(181), SITE(136435), t217303, uint32_t(3)); }); });
}
(void)({ k_89101; undefined; });
}
}
Value c2_89099 = ({ const Value t217305[] = {TX(13145)}; call(G.shut_3781, undefined, t217305, uint32_t(1)); });
(void)({ const Value t217306 = P14_89097; ({ const Value t217307[] = {c2_89099, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217306, NM(181), SITE(136436), t217307, uint32_t(2)); }); });
(void)({ const Value t217308 = P14_89097; ({ const Value t217309[] = {c2_89099, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217308, NM(236), SITE(136437), t217309, uint32_t(4)); }); });
if (truthy(get(P14_89097, NM(1804), SITE(136438)))) { (void)({ const Value t217310 = P14_89097; ({ const Value t217311[] = {({ const Value t217312[] = {TX(13146)}; call(G.run4_3782, undefined, t217312, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217310, NM(183), SITE(136439), t217311, uint32_t(4)); }); });
 }
(void)({ const Value t217313[] = {P14_89097, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217313, uint32_t(7)); });
(void)({ const Value t217314[] = {P14_89097, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217314, uint32_t(7)); });
(void)({ const Value t217315 = P14_89097; ({ const Value t217316[] = {({ const Value t217317[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t217317, uint32_t(5)); }), TX(1424)}; invoke(t217315, NM(181), SITE(136440), t217316, uint32_t(2)); }); });
(void)({ const Value t217318 = P14_89097; ({ const Value t217319[] = {({ const Value t217320[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3784, undefined, t217320, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217318, NM(181), SITE(136441), t217319, uint32_t(3)); }); });
(void)({ const Value t217321 = P14_89097; ({ const Value t217322[] = {({ const Value t217323[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t217323, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217321, NM(181), SITE(136442), t217322, uint32_t(2)); }); });
{ double k_89103 = 0.0;
for (; (k_89103 < 6.0); (k_89103 = (k_89103 + 1.0))) {
(void)({ const Value t217325 = P14_89097; ({ const Value t217326[] = {({ const Value t217327[] = {Value((45.4 + (k_89103 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t217327, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217325, NM(181), SITE(136443), t217326, uint32_t(2)); }); });
} }
(void)({ const Value t217328 = P14_89097; ({ const Value t217329[] = {({ const Value t217330[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t217330, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217328, NM(181), SITE(136444), t217329, uint32_t(3)); }); });
(void)({ const Value t217331 = P14_89097; ({ const Value t217332[] = {({ const Value t217333[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3783, undefined, t217333, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217331, NM(181), SITE(136445), t217332, uint32_t(2)); }); });
(void)({ const Value t217334 = P14_89097; ({ const Value t217335[] = {({ const Value t217336[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3784, undefined, t217336, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217334, NM(181), SITE(136446), t217335, uint32_t(2)); }); });
(void)({ const Value t217337 = P14_89097; ({ const Value t217338[] = {({ const Value t217339[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3784, undefined, t217339, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217337, NM(181), SITE(136447), t217338, uint32_t(3)); }); });
for (Walk t217340(listed({Value(46.8), Value(65.8)})); t217340.next();) { Value x_89104 = t217340.now();
{
(void)({ const Value t217341 = P14_89097; ({ const Value t217342[] = {({ const Value t217343[] = {x_89104, Value((-52.2)), Value(1.7)}; call(G.ov2_3783, undefined, t217343, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217341, NM(181), SITE(136448), t217342, uint32_t(2)); }); });
(void)({ const Value t217344 = P14_89097; ({ const Value t217345[] = {({ const Value t217346[] = {x_89104, Value((-52.2)), Value(0.8)}; call(G.ov2_3783, undefined, t217346, uint32_t(3)); }), TX(1424)}; invoke(t217344, NM(181), SITE(136449), t217345, uint32_t(2)); }); });
}
}
(void)({ const Value t217347 = P14_89097; ({ const Value t217348[] = {({ const Value t217349[] = {TX(13147)}; call(G.shut_3781, undefined, t217349, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217347, NM(236), SITE(136450), t217348, uint32_t(4)); }); });
(void)({ const Value t217350 = P14_89097; ({ const Value t217351[] = {TX(13148), Value(1.4), TX(2531), Value(1.0)}; invoke(t217350, NM(183), SITE(136451), t217351, uint32_t(4)); }); });
(void)({ const Value t217352 = P14_89097; ({ const Value t217353[] = {({ const Value t217354[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3783, undefined, t217354, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217352, NM(236), SITE(136452), t217353, uint32_t(4)); }); });
return undefined;
}
// lid4 130475
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89387 = c[0]; Value x02_89388 = c[1]; Value x12_89389 = c[2]; Value y02_89390 = c[3]; Value y12_89391 = c[4]; 
return ({ const Value t218690 = P14_89387; ({ const Value t218691[] = {({ const Value t218692[] = {x02_89388, y02_89390, x12_89389, y12_89391, Value(3.0)}; call(G.box8_3959, undefined, t218692, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218690, NM(1804), SITE(136948), t218691, uint32_t(4)); }); });
}
// Ride 131859
Value w15376(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4299;
}
// pt 132084
Value f15409(double u_90363, Value y_90364, Value v_90365, Value C5_90342, Value U2_90340, Value V3_90341) { 
return listed({({ Value t220851 = ({ Value t220850 = element(C5_90342, 0.0); add(t220850, Value((num(element(U2_90340, 0.0)) * u_90363))); }); add(t220851, Value((num(element(V3_90341, 0.0)) * num(v_90365)))); }), add(({ Value t220852 = element(C5_90342, 1.0); add(t220852, Value((num(element(U2_90340, 1.0)) * u_90363))); }), y_90364), ({ Value t220854 = ({ Value t220853 = element(C5_90342, 2.0); add(t220853, Value((num(element(U2_90340, 2.0)) * u_90363))); }); add(t220854, Value((num(element(V3_90341, 2.0)) * num(v_90365)))); })});
}
// function 132329
Value w15436(const Call& c) { (void)c;   const Value m3_90517 = c.fn->held_()[0];  Value k_90521 = c[0]; 
return ({ Value t221183 = ({ Value t221182 = ({ Value t221181 = element(m3_90517, k_90521); add(t221181, element(m3_90517, add(Value(4.0), k_90521))); }); add(t221182, element(m3_90517, add(Value(8.0), k_90521))); }); add(t221183, element(m3_90517, add(Value(12.0), k_90521))); });
}
// function 133251
Value w15494(const Call& c) { (void)c;     Value q2_90982 = c[0]; 
return Value((equal(get(q2_90982, NM(56), SITE(139767)), TX(40)) || equal(get(q2_90982, NM(56), SITE(139768)), TX(41))));
}
// function 133564
Value w15532(const Call& c) { (void)c;   const double X_91249 = num(c.fn->held_()[0]);  Value t_91250 = c[0]; 
return Value(((X_91249 > (num(get(t_91250, NM(95), SITE(140192))) - 8.0)) && less(Value(X_91249), add(get(t_91250, NM(96), SITE(140193)), Value(8.0)), 0)));
}
// function 134390
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91456 = c.fn->held_()[0];   
return f4211(self, st4_91456);
}
// body 134697
Value w15629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91773 = c[0]; Value p_91774 = c[1]; Value a2_91775 = c[2]; Value pitch_91776 = c[3]; Value roll4_91777 = c[4]; Value lamps3_91778 = c[5]; Value K_91779 = c[6]; Value L3_91780 = c[7]; Value cheap_91781 = c[8]; Value bent2_91782 = c[9]; Value who4_91783 = c[10]; 
Value gl_91784 = get(self, NM(312), SITE(141647)); Value g_91785 = get(gl_91784, NM(236), SITE(141648)); Value e_91786 = get(self, NM(805), SITE(141649)); Value at14_91787 = listed({Value(({ Value t224708 = element(p_91774, 0.0); (num(t224708) - num(element(e_91786, 0.0))); })), Value(({ Value t224709 = element(p_91774, 1.0); (num(t224709) - num(element(e_91786, 1.0))); })), Value(({ Value t224710 = element(p_91774, 2.0); (num(t224710) - num(element(e_91786, 2.0))); }))}); Value turn5_91788 = ({ const Value t224711[] = {a2_91775, pitch_91776, roll4_91777}; call(G.turnOf2_3621, undefined, t224711, uint32_t(3)); }); Value sun_91789 = get(get(K_91779, NM(321), SITE(141650)), NM(262), SITE(141651));
if (truthy(get(self, NM(12), SITE(141652)))) {
{ double i_91792 = 0.0;
for (; (i_91792 < 3.0); (i_91792 = (i_91792 + 1.0))) {
(void)({ const Value t224713 = turn5_91788; const Value t224714 = Value(i_91792); const Value t224715 = element(t224713, t224714); const double t224716 = (num(t224715) * (-1.0)); put(t224713, t224714, Value(t224716)); t224716; });
} }
}
if (!equal(cheap_91781, Value(2.0))) {
{
(void)({ const Value t224717 = self; ({ const Value t224718[] = {at14_91787, turn5_91788, sh3_91773, Value((0.34 + (0.3 * num(get(L3_91780, NM(262), SITE(141653))))))}; invoke(t224717, NM(315), SITE(141654), t224718, uint32_t(4)); }); });
}
}
if (equal(cheap_91781, Value(3.0))) {
return undefined;
}
Value po_91790 = ({ const Value t224720 = self; Value t224719 = get(t224720, NM(3123), SITE(141655)); if (!truthy(t224719)) { t224719 = ({ const Value t224721[] = {Value(16.0)}; construct(global(NM(510), SITE(141657)), t224721, uint32_t(1)); }); set(t224720, NM(3123), t224719, SITE(141656)); } t224719; });
Value pc_91791 = ({ const Value t224723 = self; Value t224722 = get(t224723, NM(3358), SITE(141658)); if (!truthy(t224722)) { t224722 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224723, NM(3358), t224722, SITE(141659)); } t224722; });
(void)({ const Value t224724 = po_91790; ({ const Value t224725[] = {Value(0.0)}; invoke(t224724, NM(161), SITE(141660), t224725, uint32_t(1)); }); });
(void)({ const Value t224726 = self; ({ const Value t224727[] = {at14_91787, po_91790, pc_91791, L3_91780, cheap_91781, Value(equal(sh3_91773, ({ Value t224729; t224729 = ({ const Value t224730 = get(get(self, NM(979), SITE(141661)), NM(846), SITE(141662)); if (t224730.none()) goto L224728; get(t224730, NM(221), SITE(141663)); }); L224728: t224729; })))}; invoke(t224726, NM(3359), SITE(141664), t224727, uint32_t(6)); }); });
(void)({ const Value t224731 = gl_91784; ({ const Value t224732[] = {get(sh3_91773, NM(1321), SITE(141665))}; invoke(t224731, NM(919), SITE(141666), t224732, uint32_t(1)); }); });
(void)({ const Value t224733 = gl_91784; ({ const Value t224734[] = {TX(2525), made(SHAPE(2173), {Value(0.0), turn5_91788, ({ const Value t224738 = ({ Value t224736; t224736 = ({ const Value t224737 = bent2_91782; if (t224737.none()) goto L224735; get(t224737, NM(95), SITE(141667)); }); L224735: t224736; }); truthy(t224738) ? t224738 : G.NONE6_4117; }), ({ const Value t224742 = ({ Value t224740; t224740 = ({ const Value t224741 = bent2_91782; if (t224741.none()) goto L224739; get(t224741, NM(96), SITE(141668)); }); L224739: t224740; }); truthy(t224742) ? t224742 : G.NONE6_4117; }), po_91790, pc_91791, Value(1.0), Value(1.0), get(sh3_91773, NM(6), SITE(141669)), get(sh3_91773, NM(1056), SITE(141670)), lamps3_91778, get(sh3_91773, NM(1651), SITE(141671)), listed({Value(({ double t224743 = std::sin(num(get(sun_91789, NM(327), SITE(141672)))); (t224743 * std::cos(num(get(sun_91789, NM(324), SITE(141673))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91789, NM(324), SITE(141674)))))), Value(({ double t224744 = (-std::cos(num(get(sun_91789, NM(327), SITE(141675))))); (t224744 * std::cos(num(get(sun_91789, NM(324), SITE(141676))))); }))}), get(L3_91780, NM(262), SITE(141677)), Value((equal(cheap_91781, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91773, NM(182), SITE(141678)), Value(5.0), G.NONE6_4117, get(self, NM(2200), SITE(141679)), (truthy(get(sh3_91773, NM(637), SITE(141681))) ? ({ const Value t224745 = self; ({ const Value t224746[] = {at14_91787, turn5_91788, who4_91783}; invoke(t224745, NM(3363), SITE(141680), t224746, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t224733, NM(599), SITE(141682), t224734, uint32_t(2)); }); });
if (truthy(({ const Value t224751 = ({ const Value t224747 = get(sh3_91773, NM(670), SITE(141683)); !truthy(t224747) ? t224747 : element(get(self, NM(3332), SITE(141684)), 0.0); }); !truthy(t224751) ? t224751 : Value(equal(sh3_91773, ({ Value t224749; t224749 = ({ const Value t224750 = get(get(self, NM(979), SITE(141685)), NM(846), SITE(141686)); if (t224750.none()) goto L224748; get(t224750, NM(221), SITE(141687)); }); L224748: t224749; }))); }))) {
{
(void)({ const Value t224752 = gl_91784; ({ const Value t224753[] = {TX(13451), get(self, NM(3332), SITE(141688))}; invoke(t224752, NM(179), SITE(141689), t224753, uint32_t(2)); }); });
(void)({ const Value t224754 = gl_91784; ({ const Value t224755[] = {TX(4594), get(sh3_91773, NM(670), SITE(141690))}; invoke(t224754, NM(179), SITE(141691), t224755, uint32_t(2)); }); });
(void)({ const Value t224756 = gl_91784; ({ const Value t224757[] = {TX(13452), get(get(gl_91784, NM(3331), SITE(141692)), NM(322), SITE(141693))}; invoke(t224756, NM(179), SITE(141694), t224757, uint32_t(2)); }); });
}
}
(void)({ const Value t224758 = gl_91784; ({ const Value t224759[] = {TX(2491), at14_91787}; invoke(t224758, NM(179), SITE(141695), t224759, uint32_t(2)); }); });
if ((!truthy(get(sh3_91773, NM(637), SITE(141696))) && !truthy(cheap_91781))) {
{
(void)({ const Value t224760 = g_91785; ({ const Value t224761[] = {get(g_91785, NM(3276), SITE(141697))}; invoke(t224760, NM(1673), SITE(141698), t224761, uint32_t(1)); }); });
(void)({ const Value t224762 = g_91785; ({ const Value t224763[] = {(truthy(get(self, NM(12), SITE(141701))) ? get(g_91785, NM(3364), SITE(141699)) : get(g_91785, NM(3365), SITE(141700)))}; invoke(t224762, NM(3366), SITE(141702), t224763, uint32_t(1)); }); });
(void)({ const Value t224764 = gl_91784; ({ const Value t224765[] = {get(sh3_91773, NM(1732), SITE(141703))}; invoke(t224764, NM(307), SITE(141704), t224765, uint32_t(1)); }); });
(void)({ const Value t224766 = g_91785; ({ const Value t224767[] = {get(g_91785, NM(3276), SITE(141705))}; invoke(t224766, NM(3222), SITE(141706), t224767, uint32_t(1)); }); });
}
}
(void)({ const Value t224768 = gl_91784; ({ const Value t224769[] = {TX(512), Value(0.0)}; invoke(t224768, NM(179), SITE(141707), t224769, uint32_t(2)); }); });
(void)({ const Value t224770 = gl_91784; ({ const Value t224771[] = {get(sh3_91773, NM(1732), SITE(141708))}; invoke(t224770, NM(307), SITE(141709), t224771, uint32_t(1)); }); });
return undefined;
}
// function 135001
Value w15689(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92098 = c[0]; 
return listed({Value(({ Value t225349 = element(p_92098, 0.0); (num(t225349) * num(get(self, NM(77), SITE(142070)))); })), element(p_92098, 1.0)});
}
// crank2 135346
Value w15712(const Call& c) { (void)c;     Value D9_92208 = c[0]; Value b_92209 = c[1]; Value h4_92210 = c[2]; Value t225786 = c[3]; if (t225786.undef()) t225786 = Value(4.0); Value x_92211 = t225786; Value t225787 = c[4]; if (t225787.undef()) t225787 = Value(8.6); Value y_92212 = t225787; 
double l_92213 = Jhypot(num(x_92211), num(y_92212)); Value e_92214 = listed({add(b_92209, Value((num(x_92211) * (1.0 + (0.6 / l_92213))))), add(h4_92210, Value((num(y_92212) * (1.0 + (0.6 / l_92213)))))});
(void)({ const Value t225788 = D9_92208; ({ const Value t225789[] = {({ const Value t225790 = D9_92208; ({ const Value t225791[] = {b_92209, h4_92210, Value(2.4)}; invoke(t225790, NM(15), SITE(142316), t225791, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225788, NM(181), SITE(142317), t225789, uint32_t(4)); }); });
(void)({ const Value t225792 = D9_92208; ({ const Value t225793[] = {({ const Value t225794 = D9_92208; ({ const Value t225795[] = {b_92209, h4_92210, Value(2.4)}; invoke(t225794, NM(15), SITE(142318), t225795, uint32_t(3)); }); }), Value(0.35), TX(2549), Value(0.8), Value(1.0)}; invoke(t225792, NM(47), SITE(142319), t225793, uint32_t(5)); }); });
(void)({ const Value t225796 = D9_92208; ({ const Value t225797[] = {listed({listed({b_92209, h4_92210}), listed({add(b_92209, x_92211), add(h4_92210, y_92212)})}), Value(1.7), TX(2549), Value(0.95), Value(3.0)}; invoke(t225796, NM(183), SITE(142320), t225797, uint32_t(5)); }); });
(void)({ const Value t225798 = D9_92208; ({ const Value t225799[] = {listed({listed({Value((num(b_92209) - 0.3)), h4_92210}), listed({Value((num(add(b_92209, x_92211)) - 0.3)), add(h4_92210, y_92212)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225798, NM(183), SITE(142321), t225799, uint32_t(5)); }); });
(void)({ const Value t225800 = D9_92208; ({ const Value t225801[] = {({ const Value t225802 = D9_92208; ({ Arr* t225803 = array(2); spread(t225803, e_92214); t225803->push(Value(2.0)); const Value t225803r = invoke(t225802, NM(15), SITE(142322), t225803->a, uint32_t(t225803->n)); keep(t225803); t225803r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225800, NM(181), SITE(142323), t225801, uint32_t(4)); }); });
(void)({ const Value t225804 = D9_92208; ({ const Value t225805[] = {({ const Value t225806 = D9_92208; ({ Arr* t225807 = array(2); spread(t225807, e_92214); t225807->push(Value(2.0)); const Value t225807r = invoke(t225806, NM(15), SITE(142324), t225807->a, uint32_t(t225807->n)); keep(t225807); t225807r; }); }), Value(0.3), TX(2532), Value(0.8), Value(6.0)}; invoke(t225804, NM(47), SITE(142325), t225805, uint32_t(5)); }); });
return undefined;
}
// door 135476
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92236 = c[0]; 
(void)({ const Value t225937 = D9_92236; ({ const Value t225938[] = {TX(13519), TX(1424)}; invoke(t225937, NM(181), SITE(142385), t225938, uint32_t(2)); }); });
(void)({ const Value t225939 = D9_92236; ({ const Value t225940[] = {TX(13520), Value(0.7), TX(2549), Value(0.85)}; invoke(t225939, NM(183), SITE(142386), t225940, uint32_t(4)); }); });
(void)({ const Value t225941 = D9_92236; ({ const Value t225942[] = {({ const Value t225943 = D9_92236; ({ const Value t225944[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225943, NM(82), SITE(142387), t225944, uint32_t(5)); }); }), TX(1424)}; invoke(t225941, NM(181), SITE(142388), t225942, uint32_t(2)); }); });
(void)({ const Value t225945 = D9_92236; ({ const Value t225946[] = {({ const Value t225947 = D9_92236; ({ const Value t225948[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t225947, NM(82), SITE(142389), t225948, uint32_t(5)); }); }), Value(0.5), TX(2549), Value(0.85)}; invoke(t225945, NM(47), SITE(142390), t225946, uint32_t(4)); }); });
(void)({ const Value t225949 = D9_92236; ({ const Value t225950[] = {({ const Value t225951 = D9_92236; ({ const Value t225952[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t225951, NM(82), SITE(142391), t225952, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225949, NM(181), SITE(142392), t225950, uint32_t(4)); }); });
Value I2_92237 = TX(13521);
(void)({ const Value t225953 = D9_92236; ({ const Value t225954[] = {I2_92237, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t225953, NM(181), SITE(142393), t225954, uint32_t(2)); }); });
(void)({ const Value t225955 = D9_92236; ({ const Value t225956[] = {I2_92237, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225955, NM(236), SITE(142394), t225956, uint32_t(2)); }); });
(void)({ const Value t225957 = D9_92236; ({ const Value t225958[] = {TX(13522), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t225957, NM(181), SITE(142395), t225958, uint32_t(4)); }); });
(void)({ const Value t225959 = D9_92236; ({ const Value t225960[] = {TX(13523), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225959, NM(183), SITE(142396), t225960, uint32_t(5)); }); });
for (Walk t225961(listed({Value(18.0), Value(22.0), Value(26.0)})); t225961.next();) { Value b_92238 = t225961.now();
(void)({ const Value t225962 = D9_92236; ({ const Value t225963[] = {({ const Value t225964 = D9_92236; ({ const Value t225965[] = {b_92238, Value(20.6), add(b_92238, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t225964, NM(82), SITE(142397), t225965, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t225962, NM(181), SITE(142398), t225963, uint32_t(4)); }); });
}
(void)({ const Value t225966[] = {D9_92236, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225966, uint32_t(4)); });
return undefined;
}
// function 136731
Value w15815(const Call& c) { (void)c;   const Value v_92526 = c.fn->held_()[0]; const Value L3_92525 = c.fn->held_()[1];  Value n3_92528 = c[0]; Value i_92529 = c[1]; 
return Value(({ double t227426 = (num(n3_92528) * 0.8); (t227426 + ({ Value t227425 = element(v_92526, i_92529); (num(t227425) * (0.035 + (0.05 * num(({ const Value t227424 = get(L3_92525, NM(203), SITE(143134)); truthy(t227424) ? t227424 : Value(0.0); }))))); })); }));
}
// keep 136784
Value w15818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92559 = c[0]; Value a2_92560 = c[1]; Value b_92561 = c[2]; Value under12_92562 = c[3]; 
(void)({ const Value t227511 = get(a2_92560, NM(27), SITE(143206)); set(to_92559, NM(27), t227511, SITE(143207)); t227511; });
(void)({ const Value t227512 = get(a2_92560, NM(40), SITE(143208)); set(to_92559, NM(40), t227512, SITE(143209)); t227512; });
Value c2_92563 = ({ const Value t227513[] = {to_92559}; call(G.blank2_4151, undefined, t227513, uint32_t(1)); });
(void)({ const Value t227514 = c2_92563; ({ const Value t227515[] = {a2_92560, Value(0.0), Value(0.0)}; invoke(t227514, NM(46), SITE(143210), t227515, uint32_t(3)); }); });
if ((less(under12_92562, Value(0.004), 1) && ({ Value t227516 = get(b_92561, NM(27), SITE(143211)); equal(t227516, get(a2_92560, NM(27), SITE(143212))); }))) {
{
(void)({ const Value t227517 = under12_92562; set(c2_92563, NM(45), t227517, SITE(143213)); t227517; });
(void)({ const Value t227518 = c2_92563; ({ const Value t227519[] = {b_92561, Value(0.0), Value(0.0)}; invoke(t227518, NM(46), SITE(143214), t227519, uint32_t(3)); }); });
(void)({ const double t227520 = 1.0; set(c2_92563, NM(45), Value(t227520), SITE(143215)); t227520; });
}
}
(void)({ const Value t227521 = c2_92563; invoke(t227521, NM(38), SITE(143216), nullptr, uint32_t(0)); });
return undefined;
}
// gap 137777
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_92987 = c[0]; Value u_92988 = c[1]; 
double s2_92989 = (0.5 + ({ double t228519 = (0.5 * std::cos((num(u_92988) * 2.4))); (t228519 * (less(u_92988, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228520[] = {o_92987, Value(G.STAND2_4225), Value((-2.0)), Value(0.0), TX(13719), TX(13719)}; call(G.pose2_4241, undefined, t228520, uint32_t(6)); });
(void)({ const double t228521 = 0.3; put(o_92987, Value(9.0), Value(t228521)); t228521; });
(void)({ const double t228522 = 0.32; put(o_92987, Value(11.0), Value(t228522)); t228522; });
(void)({ const double t228524 = (-num(({ const Value t228523[] = {Value(0.05), Value(0.18), Value(s2_92989)}; call(G.mix13_4204, undefined, t228523, uint32_t(3)); }))); put(o_92987, Value(13.0), Value(t228524)); t228524; });
return undefined;
}
// function 138769
Value w15980(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_93312 = truthy(c.fn->held_()[0]);   
if (lid6_93312) {
(void)({ const double t229673 = 1.0; set(self, NM(3426), Value(t229673), SITE(144851)); t229673; });
}
(void)({ const double t229674 = Jmax(num(get(self, NM(911), SITE(144852))), 1.0); set(self, NM(911), Value(t229674), SITE(144853)); t229674; });
return undefined;
}
// function 138810
Value w15988(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93334 = c.fn->held_()[0];  Value q2_93337 = c[0]; 
(void)({ Value t229729 = get(self, NM(799), SITE(144905)); ({ const double t229728 = 0.0; put(t229729, add(i_93334, Value(9.0)), Value(t229728)); t229728; }); });
(void)({ const Value t229730 = TX(1405); set(q2_93337, NM(57), t229730, SITE(144906)); t229730; });
return undefined;
}
// Y 139619
double f16020(Value m3_93731, Value y_93723, Value k_93724) { 
return (num(y_93723) - (num(m3_93731) * num(k_93724)));
}
// seam 139671
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93734 = ({ const Value t231117 = get(self, NM(1021), SITE(146237)); truthy(t231117) ? t231117 : G.FILL2_4201; }); double l_93735 = (equal(element(c2_93734, 0.0), TX(1341)) ? (({ double t231128 = ({ double t231124 = (num(({ const Value t231118[] = {({ const Value t231119 = c2_93734; ({ const Value t231120[] = {Value(1.0), Value(3.0)}; invoke(t231119, NM(211), SITE(146239), t231120, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146238)), undefined, t231118, uint32_t(2)); })) * 0.3); (t231124 + (num(({ const Value t231121[] = {({ const Value t231122 = c2_93734; ({ const Value t231123[] = {Value(3.0), Value(5.0)}; invoke(t231122, NM(211), SITE(146241), t231123, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146240)), undefined, t231121, uint32_t(2)); })) * 0.59)); }); (t231128 + (num(({ const Value t231125[] = {({ const Value t231126 = c2_93734; ({ const Value t231127[] = {Value(5.0), Value(7.0)}; invoke(t231126, NM(211), SITE(146243), t231127, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146242)), undefined, t231125, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93735 < 0.15) ? TX(13749) : TX(2629));
}
// function 139839
Value w16043(const Call& c) { (void)c;   const Value x_93818 = c.fn->held_()[0]; const Value at14_93845 = c.fn->held_()[1];  Value p_93860 = c[0]; Value n3_93861 = c[1]; 
return (truthy(n3_93861) ? ({ const Value t231367 = x_93818; ({ Arr* t231368 = array(1); spread(t231368, ({ Arr* t231369 = array(1); spread(t231369, p_93860); const Value t231369r = call(at14_93845, undefined, t231369->a, uint32_t(t231369->n)); keep(t231369); t231369r; })); const Value t231368r = invoke(t231367, NM(165), SITE(146426), t231368->a, uint32_t(t231368->n)); keep(t231368); t231368r; }); }) : ({ const Value t231370 = x_93818; ({ Arr* t231371 = array(1); spread(t231371, ({ Arr* t231372 = array(1); spread(t231372, p_93860); const Value t231372r = call(at14_93845, undefined, t231372->a, uint32_t(t231372->n)); keep(t231372); t231372r; })); const Value t231371r = invoke(t231370, NM(166), SITE(146427), t231371->a, uint32_t(t231371->n)); keep(t231371); t231371r; }); }));
}
// rings 140134
Value w16056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93960 = c[0]; Value v_93961 = c[1]; 
Value S37_93962 = get(self, NM(601), SITE(146730)); Value k_93963 = get(v_93961, NM(135), SITE(146731)); Value y_93964 = get(v_93961, NM(8), SITE(146732)); Value now4_93965 = ({ const Value t231751 = G.SM_3467; ({ const Value t231752[] = {Value(function(w16057, "", 2, {self}, 2))}; invoke(t231751, NM(16), SITE(146733), t231752, uint32_t(1)); }); });
{ double j_93971 = 0.0;
for (; ({ double t231754 = j_93971; (t231754 < G.NS2_3468); }); (j_93971 = (j_93971 + 1.0))) {
{
double i_93972 = (({ Value t231756 = ({ Value t231755 = get(self, NM(2552), SITE(146734)); add(t231755, Value(j_93971)); }); Jmod(num(t231756), G.NS2_3468); }) * 9.0);
if (!less(element(S37_93962, (i_93972 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_93973 = element(S37_93962, (i_93972 + 6.0)); Value m3_93974 = element(G.SM_3467, ty_93973); double f3_93975 = ({ Value t231757 = element(S37_93962, (i_93972 + 5.0)); (num(t231757) / num(element(S37_93962, (i_93972 + 4.0)))); }); double r_93976 = Jmax(0.9, (num(({ Value t231760 = element(m3_93974, 2.0); add(t231760, Value(({ double t231759 = (({ Value t231758 = element(m3_93974, 3.0); (num(t231758) - num(element(m3_93974, 2.0))); }) * std::sqrt(f3_93975)); (t231759 * num(element(S37_93962, (i_93972 + 7.0)))); }))); })) * num(k_93963))); Value X_93977 = ({ const Value t231761 = v_93961; ({ const Value t231762[] = {element(S37_93962, i_93972)}; invoke(t231761, NM(83), SITE(146735), t231762, uint32_t(1)); }); }); double Y_93978 = ({ double t231763 = (num(y_93964) - (r_93976 * 0.55)); Jmin(t231763, (num(y_93964) - (num(element(S37_93962, (i_93972 + 1.0))) * num(k_93963)))); });
if (((less(X_93977, Value(((-r_93976) * 1.4)), 0) || less(X_93977, add(get(v_93961, NM(4), SITE(146736)), Value((r_93976 * 1.4))), 1)) || (Y_93978 < ((-r_93976) * 1.4)))) {
continue;
}
double al_93979 = ({ double t231764 = ((Jpow((1.0 - f3_93975), 1.35) * Jmin(1.0, ((f3_93975 * 9.0) + 0.25))) * num(element(m3_93974, 6.0))); (t231764 * (truthy(element(m3_93974, 1.0)) ? 0.95 : 0.72)); }); Value pic2_93980 = ((r_93976 > 1.6) ? ({ const Value t231765[] = {ty_93973, Value(double(i32(num(({ double t231766 = j_93971; add(Value(t231766), get(self, NM(2552), SITE(146737))); }))) & i32(3.0))), element(now4_93965, ty_93973)}; call(G.billow2_4267, undefined, t231765, uint32_t(3)); }) : null);
if ((al_93979 < 0.01)) {
continue;
}
(void)({ const double t231767 = al_93979; set(x_93960, NM(45), Value(t231767), SITE(146738)); t231767; });
if (!truthy(pic2_93980)) {
{
(void)({ const Value t231768 = element(now4_93965, ty_93973); set(x_93960, NM(25), t231768, SITE(146739)); t231768; });
(void)({ const double t231769 = (al_93979 * 0.7); set(x_93960, NM(45), Value(t231769), SITE(146740)); t231769; });
(void)({ const Value t231770 = x_93960; invoke(t231770, NM(159), SITE(146741), nullptr, uint32_t(0)); });
(void)({ const Value t231771 = x_93960; ({ const Value t231772[] = {X_93977, Value(Y_93978), Value(r_93976), Value(0.0), Value(G.TAU62_4198)}; invoke(t231771, NM(175), SITE(146742), t231772, uint32_t(5)); }); });
(void)({ const Value t231773 = x_93960; invoke(t231773, NM(161), SITE(146743), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_93981 = add(element(S37_93962, (i_93972 + 8.0)), Value((f3_93975 * 1.3))); double R3_93982 = (r_93976 * 1.45);
(void)({ const Value t231774 = x_93960; ({ const Value t231775[] = {X_93977, Value(Y_93978)}; invoke(t231774, NM(180), SITE(146744), t231775, uint32_t(2)); }); });
(void)({ const Value t231776 = x_93960; ({ const Value t231777[] = {a2_93981}; invoke(t231776, NM(556), SITE(146745), t231777, uint32_t(1)); }); });
(void)({ const Value t231778 = x_93960; ({ const Value t231779[] = {pic2_93980, Value((-R3_93982)), Value((-R3_93982)), Value((2.0 * R3_93982)), Value((2.0 * R3_93982))}; invoke(t231778, NM(46), SITE(146746), t231779, uint32_t(5)); }); });
(void)({ const Value t231780 = x_93960; ({ const Value t231781[] = {Value((-num(a2_93981)))}; invoke(t231780, NM(556), SITE(146747), t231781, uint32_t(1)); }); });
(void)({ const Value t231782 = x_93960; ({ const Value t231783[] = {Value((-num(X_93977))), Value((-Y_93978))}; invoke(t231782, NM(180), SITE(146748), t231783, uint32_t(2)); }); });
}
} }
(void)({ const double t231784 = 1.0; set(x_93960, NM(45), Value(t231784), SITE(146749)); t231784; });
return undefined;
}
// steam 140700
Value w16098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94364 = c[0]; Value q2_94365 = c[1]; Value L3_94366 = c[2]; 
Value C5_94367 = get(self, NM(128), SITE(147572)); Value f3_94368 = get(self, NM(509), SITE(147573)); Value u_94369 = get(self, NM(122), SITE(147574));
if (truthy(({ const Value t232693 = ({ const Value t232692 = ({ const Value t232691 = ({ const Value t232690 = ({ const Value t232689 = get(A3_94364, NM(3312), SITE(147575)); truthy(t232689) ? t232689 : Value(!equal(get(self, NM(56), SITE(147576)), TX(1110))); }); truthy(t232690) ? t232690 : Value(!less(get(C5_94367, NM(1915), SITE(147577)), Value(0.2), 1)); }); truthy(t232691) ? t232691 : Value(less(u_94369, Value(0.0), 0)); }); truthy(t232692) ? t232692 : Value(less(u_94369, Value(9.0), 1)); }); truthy(t232693) ? t232693 : Value(equal(get(C5_94367, NM(56), SITE(147578)), TX(1226))); }))) {
return undefined;
}
double v_94370 = std::fabs(num(({ const Value t232694 = get(f3_94368, NM(167), SITE(147579)); !t232694.none() ? t232694 : get(self, NM(899), SITE(147580)); }))); double much2_94371 = ({ double t232697 = ({ double t232695 = (0.45 + (0.55 * std::exp(((-num(u_94369)) * 0.7)))); (t232695 * std::exp(((-Jmax(0.0, (num(u_94369) - 4.0))) * 0.6))); }); (t232697 * num(({ const Value t232696[] = {Value((num(u_94369) * 7.0))}; call(G.clamp19_4279, undefined, t232696, uint32_t(1)); }))); }); double T4_94372 = (1.15 / (0.7 + (v_94370 * 0.07))); Value mid5_94373 = (truthy(get(self, NM(94), SITE(147585))) ? get(get(self, NM(221), SITE(147581)), NM(366), SITE(147582)) : Value(({ Value t232698 = get(f3_94368, NM(222), SITE(147583)); (num(t232698) - num(get(C5_94367, NM(555), SITE(147584)))); }))); Value white2_94374 = ({ const Value t232699 = L3_94366; ({ const Value t232700[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t232699, NM(267), SITE(147586), t232700, uint32_t(1)); }); }); Value blue2_94375 = ({ const Value t232701 = L3_94366; ({ const Value t232702[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t232701, NM(267), SITE(147587), t232702, uint32_t(1)); }); });
Value o_94376 = ({ const Value t232703 = self; ({ const Value t232704[] = {A3_94364, q2_94365, mid5_94373, get(get(self, NM(221), SITE(147588)), NM(84), SITE(147589)), Value(0.0)}; invoke(t232703, NM(53), SITE(147590), t232704, uint32_t(5)); }); }); double eye4_94377 = ({ double t232709 = ({ double t232706 = ({ Value t232705 = element(get(A3_94364, NM(805), SITE(147591)), 0.0); (num(t232705) - num(element(o_94376, 0.0))); }); (t232706 * num(element(get(A3_94364, NM(1669), SITE(147592)), 0.0))); }); (t232709 + ({ double t232708 = ({ Value t232707 = element(get(A3_94364, NM(805), SITE(147593)), 2.0); (num(t232707) - num(element(o_94376, 2.0))); }); (t232708 * num(element(get(A3_94364, NM(1669), SITE(147594)), 2.0))); })); }); double from3_94378 = (num(get(C5_94367, NM(58), SITE(147595))) * 0.44);
{ double i_94379 = 0.0;
for (; (i_94379 < 22.0); (i_94379 = (i_94379 + 1.0))) {
{
double a2_94380 = ({ double t232711 = (num(u_94369) / T4_94372); (t232711 + (i_94379 / 22.0)); }); double w_94381 = Jmod(a2_94380, 1.0); double n3_94382 = ((std::floor(a2_94380) * 22.0) + i_94379); Value x_94383 = ({ const Value t232712[] = {Value((from3_94378 - (0.5 * num(({ const Value t232713[] = {Value((n3_94382 + 5.0))}; call(G.rand_4285, undefined, t232713, uint32_t(1)); }))))), Value((eye4_94377 + 0.8)), Value(w_94381)}; call(G.mix14_4280, undefined, t232712, uint32_t(3)); }); double near13_94384 = (num(x_94383) - eye4_94377);
if ((near13_94384 < 0.75)) {
continue;
}
double side7_94385 = (({ double t232715 = (num(({ const Value t232714[] = {Value((n3_94382 + 9.0))}; call(G.rand_4285, undefined, t232714, uint32_t(1)); })) - 0.5); (t232715 * num(get(C5_94367, NM(4), SITE(147596)))); }) * (0.85 + (0.3 * w_94381))); Value y_94386 = ({ const Value t232716[] = {Value((num(get(C5_94367, NM(182), SITE(147597))) * 0.52)), Value(({ double t232719 = (({ Value t232717 = element(get(A3_94364, NM(805), SITE(147598)), 1.0); (num(t232717) - num(element(o_94376, 1.0))); }) - 0.25); (t232719 + (0.55 * num(({ const Value t232718[] = {Value((n3_94382 + 7.0))}; call(G.rand_4285, undefined, t232718, uint32_t(1)); })))); })), Value(Jpow(w_94381, 0.8))}; call(G.mix14_4280, undefined, t232716, uint32_t(3)); }); Value p_94387 = ({ const Value t232720 = self; ({ const Value t232721[] = {A3_94364, q2_94365, add(mid5_94373, x_94383), add(get(get(self, NM(221), SITE(147599)), NM(84), SITE(147600)), Value(side7_94385)), y_94386}; invoke(t232720, NM(53), SITE(147601), t232721, uint32_t(5)); }); });
(void)({ const Value t232722 = get(A3_94364, NM(2874), SITE(147602)); ({ const Value t232723[] = {element(p_94387, 0.0), element(p_94387, 1.0), element(p_94387, 2.0), Value((0.24 + (0.46 * w_94381))), (less(({ const Value t232724[] = {Value((n3_94382 + 1.0))}; call(G.rand_4285, undefined, t232724, uint32_t(1)); }), Value(0.65), 0) ? white2_94374 : blue2_94375), Value(Jmin(1.0, ({ double t232727 = ((((0.85 * much2_94371) * Jmin(1.0, (w_94381 * 5.0))) * (1.0 - (w_94381 * 0.55))) * num(({ const Value t232725[] = {Value(((near13_94384 - 0.75) / 0.4))}; call(G.clamp19_4279, undefined, t232725, uint32_t(1)); }))); (t232727 / num(({ const Value t232726[] = {Value(((near13_94384 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_4279, undefined, t232726, uint32_t(2)); }))); })))}; invoke(t232722, NM(709), SITE(147603), t232723, uint32_t(6)); }); });
}
} }
return undefined;
}
// body3 141259
Value f16164(Value i_94619, Value k_94620, Value year_94621, Value coat3_94622, Value id_94623) { Globals& G = *now_; 
Value A3_94624 = element(G.ART_1313, i_94619); double mid5_94625 = (num(({ Value t233410 = get(A3_94624, NM(532), SITE(148350)); add(t233410, get(A3_94624, NM(534), SITE(148351))); })) / 2.0); Value ax2_94626 = get(A3_94624, NM(583), SITE(148352));
return made(SHAPE(2239), {id_94623, k_94620, lengthOf(A3_94624, SITE(148353)), Value((equal(k_94620, TX(1226)) ? 0.5 : ((equal(k_94620, TX(1285)) || equal(k_94620, TX(2977))) ? 2.5 : (equal(k_94620, TX(3888)) ? 1.3 : 1.8)))), get(A3_94624, NM(40), SITE(148354)), Value((num(get(({ const Value t233411 = ax2_94626; ({ const Value t233412[] = {Value((-1.0))}; invoke(t233411, NM(53), SITE(148355), t233412, uint32_t(1)); }); }), NM(7), SITE(148356))) - mid5_94625)), Value((num(get(element(ax2_94626, 0.0), NM(7), SITE(148357))) - mid5_94625)), get(({ const Value t233413 = ax2_94626; ({ const Value t233414[] = {Value((-1.0))}; invoke(t233413, NM(53), SITE(148358), t233414, uint32_t(1)); }); }), NM(126), SITE(148359)), year_94621, coat3_94622});
}
// worry 142641
Value w16306(const Call& c) { (void)c;     Value c2_95117 = c[0]; 
return ({ const Value t235046 = get(get(c2_95117, NM(939), SITE(149982)), NM(858), SITE(149983)); !truthy(t235046) ? t235046 : Value(less(get(c2_95117, NM(2137), SITE(149984)), Value(0.0), 1)); });
}
// function 143698
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value e_95474 = c[0]; 
return Value((({ double t236756 = ({ Value t236753 = ({ const Value t236751[] = {e_95474, TX(14004), TX(14001)}; call(G.at12_4388, undefined, t236751, uint32_t(3)); }); (num(t236753) * num(({ Value t236752 = get(e_95474, NM(3664), SITE(151535)); add(t236752, get(e_95474, NM(326), SITE(151536))); }))); }); (t236756 * num(({ const Value t236754 = e_95474; ({ const Value t236755[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236754, NM(395), SITE(151537), t236755, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143699
Value w16437(const Call& c) { (void)c;     Value e_95475 = c[0]; 
return Value((({ double t236768 = ({ double t236765 = ({ Value t236761 = ({ const Value t236757 = e_95475; ({ const Value t236758[] = {TX(205)}; invoke(t236757, NM(53), SITE(151538), t236758, uint32_t(1)); }); }); (num(t236761) * (truthy(({ const Value t236759 = e_95475; ({ const Value t236760[] = {TX(155)}; invoke(t236759, NM(53), SITE(151539), t236760, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236765 * num(({ Value t236764 = ({ Value t236763 = ({ Value t236762 = get(e_95475, NM(3664), SITE(151540)); add(t236762, get(e_95475, NM(3663), SITE(151541))); }); add(t236763, Value((0.3 * num(get(e_95475, NM(326), SITE(151542)))))); }); add(t236764, Value((0.12 * num(get(e_95475, NM(263), SITE(151543)))))); }))); }); (t236768 * num(({ const Value t236766 = e_95475; ({ const Value t236767[] = {Value(135.0), Value(205.0)}; invoke(t236766, NM(395), SITE(151544), t236767, uint32_t(2)); }); }))); }) * 0.7));
}
// function 143718
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value e_95493 = c[0]; 
return Value((({ double t236908 = ({ Value t236905 = ({ const Value t236902[] = {e_95493, TX(1908), TX(14010)}; call(G.at12_4388, undefined, t236902, uint32_t(3)); }); (num(t236905) * num(({ Value t236904 = ({ Value t236903 = get(e_95493, NM(3664), SITE(151606)); add(t236903, get(e_95493, NM(3663), SITE(151607))); }); add(t236904, Value((0.8 * num(get(e_95493, NM(326), SITE(151608)))))); }))); }); (t236908 * num(({ const Value t236906 = e_95493; ({ const Value t236907[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236906, NM(395), SITE(151609), t236907, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143769
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95540 = c[0]; 
return Value(({ double t237224 = ({ double t237222 = ({ double t237221 = ({ Value t237218 = ({ const Value t237216[] = {e_95540, TX(52), TX(7988), TX(14029), TX(1903), TX(14022)}; call(G.at12_4388, undefined, t237216, uint32_t(6)); }); (num(t237218) * num(({ Value t237217 = get(e_95540, NM(326), SITE(151757)); add(t237217, Value((0.6 * num(get(e_95540, NM(3664), SITE(151758)))))); }))); }); (t237221 * num(({ const Value t237219 = e_95540; ({ const Value t237220[] = {Value(235.0), Value(110.0)}; invoke(t237219, NM(395), SITE(151759), t237220, uint32_t(2)); }); }))); }); (t237222 * (truthy(get(e_95540, NM(1328), SITE(151760))) ? 1.5 : 0.5)); }); (t237224 * num(({ const Value t237223[] = {get(e_95540, NM(104), SITE(151761)), Value(12.0), Value(17.0)}; call(G.up3_4386, undefined, t237223, uint32_t(3)); }))); }));
}
// function 143848
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95614 = c[0]; 
return Value((num(({ const Value t237805[] = {e_95614, TX(166), TX(14059), TX(2085)}; call(G.at12_4388, undefined, t237805, uint32_t(4)); })) * 0.7));
}
// function 143850
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95616 = c[0]; 
return Value((({ Value t237816 = (equal(get(e_95616, NM(78), SITE(152021)), TX(53)) ? ({ const Value t237808[] = {e_95616, TX(14044), TX(14028)}; call(G.at12_4388, undefined, t237808, uint32_t(3)); }) : ({ Value t237814 = ({ const Value t237809 = e_95616; ({ const Value t237810[] = {TX(155)}; invoke(t237809, NM(53), SITE(152017), t237810, uint32_t(1)); }); }); add(t237814, Value((equal(get(e_95616, NM(78), SITE(152020)), TX(653)) ? ({ Value t237813 = ({ const Value t237811 = e_95616; ({ const Value t237812[] = {TX(199)}; invoke(t237811, NM(53), SITE(152018), t237812, uint32_t(1)); }); }); (num(t237813) * (equal(get(e_95616, NM(376), SITE(152019)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237816) * num(({ const Value t237815[] = {get(e_95616, NM(1147), SITE(152022)), Value(0.35), Value(0.6)}; call(G.up3_4386, undefined, t237815, uint32_t(3)); }))); }) * 2.0));
}
// function 144097
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value e_95804 = c[0]; 
return Value(({ double t238893 = ({ double t238891 = ({ double t238888 = ({ Value t238886 = ({ const Value t238882 = e_95804; ({ const Value t238883[] = {Value(196.0), Value(280.0)}; invoke(t238882, NM(395), SITE(152595), t238883, uint32_t(2)); }); }); (num(t238886) * (0.5 + (0.5 * num(({ const Value t238884 = e_95804; ({ const Value t238885[] = {Value(51.0)}; invoke(t238884, NM(70), SITE(152596), t238885, uint32_t(1)); }); }))))); }); (t238888 * num(({ Value t238887 = get(e_95804, NM(3664), SITE(152597)); add(t238887, get(e_95804, NM(326), SITE(152598))); }))); }); (t238891 * num(({ const Value t238889 = e_95804; ({ const Value t238890[] = {TX(205), TX(1799), TX(14000), TX(14004), TX(52)}; invoke(t238889, NM(53), SITE(152599), t238890, uint32_t(5)); }); }))); }); (t238893 * num(({ const Value t238892[] = {get(e_95804, NM(104), SITE(152600)), Value(9.0), Value(14.0)}; call(G.up4_4408, undefined, t238892, uint32_t(3)); }))); }));
}
// function 144482
Value w16833(const Call& c) { (void)c;   const Value v_96006 = c.fn->held_()[0];  Value r_96010 = c[0]; 
return Value(equal(get(r_96010, NM(167), SITE(153382)), v_96006));
}
// ring6 144513
Value w16839(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C5_96017 = c.fn->held_()[0];  Value k_96035 = c[0]; Value wait_96036 = c[1]; Value rate_96037 = c[2]; Value L3_96038 = c[3]; 
return ({ const Value t239865 = get(self, NM(1946), SITE(153434)); ({ const Value t239866[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153435)), wait_96036), Value(function(w16840, "do", 0, {k_96035, C5_96017, L3_96038, rate_96037, self}, 2))})}; invoke(t239865, NM(2), SITE(153436), t239866, uint32_t(1)); }); });
}
// function 144697
Value w16855(const Call& c) { Globals& G = *now_; (void)c;   const Value e_96098 = c.fn->held_()[0];  const Value t240176 = listOf(c[0]); Value k_96118 = element(t240176, 0.0); Value L3_96119 = element(t240176, 1.0); Value f3_96120 = element(t240176, 2.0); 
return listed({k_96118, L3_96119, Value(({ Value t240183 = ({ const Value t240177[] = {({ const Value t240178[] = {e_96098}; call(f3_96120, undefined, t240178, uint32_t(1)); })}; call(G.lim4_4407, undefined, t240177, uint32_t(1)); }); (num(t240183) * (equal(k_96118, TX(817)) ? 1.0 : ({ double t240182 = ({ double t240181 = (1.0 - num(({ const Value t240179[] = {Value((num(get(e_96098, NM(273), SITE(153734))) / 14.0))}; call(G.lim4_4407, undefined, t240179, uint32_t(1)); }))); (t240181 * ((((less(get(e_96098, NM(103), SITE(153736)), Value(0.1), 1) && !equal(k_96118, TX(14092))) && !equal(k_96118, TX(14093))) && !equal(k_96118, TX(14094))) ? (1.0 - (0.85 * num(({ const Value t240180[] = {Value((num(get(e_96098, NM(103), SITE(153735))) * 2.0))}; call(G.lim4_4407, undefined, t240180, uint32_t(1)); })))) : 1.0)); }); (t240182 * (1.0 - num(get(e_96098, NM(847), SITE(153737))))); }))); }))});
}
// function 145356
Value w16933(const Call& c) { (void)c;   const Value c2_96385 = c.fn->held_()[0];  Value b_96386 = c[0]; 
return ({ const Value t241185 = b_96386; !truthy(t241185) ? t241185 : ({ const Value t241184[] = {Value(function(w16934, "", 2, {c2_96385, b_96386}, 2))}; construct(global(NM(2949), SITE(154699)), t241184, uint32_t(1)); }); });
}
// stop 146010
Value w16994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_96675 = get(self, NM(939), SITE(155638));
(void)({ const Value t242135 = null; set(self, NM(939), t242135, SITE(155639)); t242135; });
if (!truthy(n3_96675)) {
return undefined;
}
(void)({ const bool t242136 = true; set(n3_96675, NM(2131), Value(t242136), SITE(155640)); t242136; });
{ try {
(void)({ Value t242139; t242139 = ({ const Value t242140 = get(n3_96675, NM(845), SITE(155641)); if (t242140.none()) goto L242138; invoke(t242140, NM(944), SITE(155642), nullptr, uint32_t(0)); }); L242138: t242139; });
(void)({ Value t242142; t242142 = ({ const Value t242143 = get(n3_96675, NM(845), SITE(155643)); if (t242143.none()) goto L242141; invoke(t242143, NM(3562), SITE(155644), nullptr, uint32_t(0)); }); L242141: t242142; });
}
 catch (Thrown& t242137) { (void)t242137; 
} }
return undefined;
}
// of3 146266
Value f17032(Value n3_96808, Value all6_96806) { 
return ({ const Value t242561 = all6_96806; ({ const Value t242562[] = {Value(function(w17033, "", 1, {n3_96808}, 2))}; invoke(t242561, NM(52), SITE(155990), t242562, uint32_t(1)); }); });
}
// best 146837
Value w17137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_97115 = ({ const Value t243427 = ({ const Value t243425 = listed({get(self, NM(2193), SITE(156793)), get(self, NM(1271), SITE(156794))}); ({ const Value t243426[] = {Value(function(w17138, "", 1, {}, 2))}; invoke(t243425, NM(16), SITE(156795), t243426, uint32_t(1)); }); }); ({ const Value t243428[] = {Value(function(w17139, "", 1, {}, 2))}; invoke(t243427, NM(355), SITE(156796), t243428, uint32_t(1)); }); });
if ((!truthy(l_97115) || !truthy(get(self, NM(2097), SITE(156797))))) {
return null;
}
Value B12_97116 = ({ const Value t243429 = listed({Value(0.0), Value(1.0)}); ({ const Value t243430[] = {Value(function(w17141, "", 1, {l_97115}, 2))}; invoke(t243429, NM(16), SITE(156798), t243430, uint32_t(1)); }); }); Value own8_97117 = ({ const Value t243431[] = {get(self, NM(2097), SITE(156799))}; call(G.peaks_49, undefined, t243431, uint32_t(1)); });
return (truthy(({ const Value t243432 = B12_97116; ({ const Value t243433[] = {Value(function(w17143, "", 2, {own8_97117}, 2))}; invoke(t243432, NM(304), SITE(156800), t243433, uint32_t(1)); }); })) ? own8_97117 : B12_97116);
}
// function 148209
Value w17251(const Call& c) { (void)c;     Value a2_97809 = c[0]; Value b_97810 = c[1]; 
return Value(({ const double t245478 = ({ Value t245476 = get(b_97810, NM(217), SITE(158423)); (num(t245476) - num(get(a2_97809, NM(217), SITE(158424)))); }); truthy(t245478) ? t245478 : ({ Value t245477 = get(a2_97809, NM(110), SITE(158425)); (num(t245477) - num(get(b_97810, NM(110), SITE(158426)))); }); }));
}
// function 148375
Value w17280(const Call& c) { (void)c;     Value a2_97995 = c[0]; Value b_97996 = c[1]; 
return Value(({ Value t245835 = get(a2_97995, NM(112), SITE(158701)); (num(t245835) - num(get(b_97996, NM(112), SITE(158702)))); }));
}
// word 148616
Value w17311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_98175 = get(self, NM(120), SITE(158972));
if (truthy(({ const bool t246166 = !truthy(h4_98175); t246166 ? Value(t246166) : get(self, NM(350), SITE(158973)); }))) {
return null;
}
return (less(get(h4_98175, NM(2906), SITE(158979)), Value(0.15), 1) ? TX(14209) : (less(get(h4_98175, NM(2879), SITE(158978)), Value(0.1), 1) ? TX(14210) : (less(get(h4_98175, NM(488), SITE(158977)), Value(0.3), 1) ? TX(14211) : (less(get(h4_98175, NM(1181), SITE(158976)), Value(0.1), 1) ? TX(14212) : (less(get(h4_98175, NM(1255), SITE(158975)), Value(0.02), 1) ? TX(6936) : (less(get(h4_98175, NM(273), SITE(158974)), Value((-4.0)), 0) ? TX(14213) : TX(14214)))))));
}
// function 149445
Value w17375(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_98449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_98446 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_98445 = c.fn->held_()[2];  Value e_98452 = c[0]; 
if (!truthy(get(self, NM(2823), SITE(160121)))) {
{
(void)(go4_98449->v = made(SHAPE(2416), {get(e_98452, NM(2359), SITE(160122)), get(e_98452, NM(2353), SITE(160123)), get(e_98452, NM(2354), SITE(160124))}));
return undefined;
}
}
if (truthy(at14_98446->v)) {
return undefined;
}
(void)(at14_98446->v = made(SHAPE(2417), {get(e_98452, NM(2359), SITE(160125)), get(e_98452, NM(2353), SITE(160126)), get(self, NM(3797), SITE(160127)), ({ const Value t247195[] = {e_98452}; call(G.fingerTime_46, undefined, t247195, uint32_t(1)); })}));
{ try {
(void)({ const Value t247197 = el2_98445; ({ const Value t247198[] = {get(e_98452, NM(2359), SITE(160128))}; invoke(t247197, NM(2360), SITE(160129), t247198, uint32_t(1)); }); });
}
 catch (Thrown& t247196) { (void)t247196; 
} }
return undefined;
}
// drink 149609
Value w17401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98496 = c[0]; Value dt_98497 = c[1]; Value i_98498 = c[2]; 
double v_98499 = ({ const double t247345 = std::fabs(num(({ const Value t247344 = get(t_98496, NM(1402), SITE(160304)); !t247344.none() ? t247344 : Value((num(get(t_98496, NM(1829), SITE(160305))) / 3.6)); }))); truthy(t247345) ? t247345 : 0.0; }); Value l_98500 = get(t_98496, NM(3802), SITE(160306));
if (!truthy(({ const Value t247346 = global(NM(1043), SITE(160307)); ({ const Value t247347[] = {l_98500}; invoke(t247346, NM(1222), SITE(160308), t247347, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98501 = get(self, NM(3803), SITE(160309));
if ((!truthy(q2_98501) || !equal(get(q2_98501, NM(110), SITE(160310)), i_98498))) {
(void)(q2_98501 = ({ const Value t247348 = made(SHAPE(2418), {i_98498, l_98500, Value(v_98499), l_98500, Value(v_98499), Value(0.0), Value(false), TX(2)}); set(self, NM(3803), t247348, SITE(160311)); t247348; }));
}
double k_98502 = (1.0 - std::exp(((-num(dt_98497)) / 3.2)));
(void)({ const Value t247349 = q2_98501; const Value t247351 = get(t247349, NM(183), SITE(160312)); const Value t247352 = add(t247351, Value(((num(l_98500) - num(get(q2_98501, NM(183), SITE(160313)))) * k_98502))); set(t247349, NM(183), t247352, SITE(160314)); t247352; });
(void)({ const Value t247353 = q2_98501; const Value t247355 = get(t247353, NM(167), SITE(160315)); const Value t247356 = add(t247355, Value(((v_98499 - num(get(q2_98501, NM(167), SITE(160316)))) * k_98502))); set(t247353, NM(167), t247356, SITE(160317)); t247356; });
(void)({ const Value t247357 = q2_98501; const Value t247359 = get(t247357, NM(235), SITE(160318)); const Value t247360 = add(t247359, Value((({ Value t247361 = get(q2_98501, NM(183), SITE(160319)); (num(t247361) - num(get(q2_98501, NM(235), SITE(160320)))); }) * k_98502))); set(t247357, NM(235), t247360, SITE(160321)); t247360; });
(void)({ const Value t247362 = q2_98501; const Value t247364 = get(t247362, NM(4), SITE(160322)); const Value t247365 = add(t247364, Value((({ Value t247366 = get(q2_98501, NM(167), SITE(160323)); (num(t247366) - num(get(q2_98501, NM(4), SITE(160324)))); }) * k_98502))); set(t247362, NM(4), t247365, SITE(160325)); t247365; });
bool way3_98503 = (truthy(get(q2_98501, NM(80), SITE(160326))) ? ((v_98499 * 3.6) > 6.0) : ((v_98499 * 3.6) > 12.0));
if (!equal(Value(way3_98503), get(q2_98501, NM(80), SITE(160327)))) {
{
(void)({ const bool t247367 = way3_98503; set(q2_98501, NM(80), Value(t247367), SITE(160328)); t247367; });
(void)({ const double t247368 = 0.0; set(q2_98501, NM(494), Value(t247368), SITE(160329)); t247368; });
}
}
if ((({ const Value t247369 = q2_98501; const Value t247371 = get(t247369, NM(494), SITE(160330)); const double t247372 = (num(t247371) - num(dt_98497)); set(t247369, NM(494), Value(t247372), SITE(160331)); t247372; }) > 0.0)) {
return undefined;
}
(void)({ const double t247373 = 1.0; set(q2_98501, NM(494), Value(t247373), SITE(160332)); t247373; });
(void)({ Value t247380 = q2_98501; ({ const Value t247379 = (way3_98503 ? ({ const Value t247374 = G.U_21; ({ const Value t247375[] = {Value(Jmin(999.0, (less(get(q2_98501, NM(235), SITE(160335)), Value(0.02), 0) ? 0.0 : (({ Value t247376 = get(q2_98501, NM(235), SITE(160333)); (num(t247376) / Jmax(1.5, (num(get(q2_98501, NM(4), SITE(160334))) * 3.6))); }) * 100.0))))}; invoke(t247374, NM(441), SITE(160336), t247375, uint32_t(1)); }); }) : (less(get(t_98496, NM(2321), SITE(160339)), Value(0.0), 1) ? glue({({ const Value t247377 = G.U_21; ({ const Value t247378[] = {TX(4988), get(q2_98501, NM(235), SITE(160337)), Value(1.0)}; invoke(t247377, NM(77), SITE(160338), t247378, uint32_t(3)); }); }), TX(14225)}) : TX(2))); set(t247380, NM(37), t247379, SITE(160340)); t247379; }); });
return undefined;
}
// find 150516
Value w17489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_98913 = null;
for (Walk t248767(({ const Value t248768 = self; invoke(t248768, NM(176), SITE(161918), nullptr, uint32_t(0)); })); t248767.next();) { Value p_98914 = t248767.now();
if (truthy(({ const Value t248773 = ({ const Value t248770 = ({ const Value t248769 = p_98914; !truthy(t248769) ? t248769 : Value(!equal(get(p_98914, NM(3844), SITE(161919)), Value(false))); }); !truthy(t248770) ? t248770 : Value(less(lengthOf(get(p_98914, NM(2454), SITE(161920)), SITE(161921)), Value(6.0), 3)); }); !truthy(t248773) ? t248773 : Value((!truthy(best2_98913) || (({ Value t248771 = get(p_98914, NM(3845), SITE(161922)); less(t248771, get(best2_98913, NM(3845), SITE(161923)), 1); }) && (std::fabs(({ Value t248772 = get(p_98914, NM(3845), SITE(161924)); (num(t248772) - num(get(best2_98913, NM(3845), SITE(161925)))); })) > 4000.0)))); }))) {
(void)(best2_98913 = p_98914);
}
}
return best2_98913;
}
// seasonOf 150961
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99032 = c[0]; 
Value d_99033 = ({ const Value t249184[] = {week2_99032}; call(G.yearDay_4562, undefined, t249184, uint32_t(1)); });
return (less(d_99033, Value(316.0), 3) ? TX(4062) : (less(d_99033, Value(152.0), 0) ? TX(4063) : (less(d_99033, Value(244.0), 0) ? TX(4064) : TX(4060))));
}
// act 151607
Value w17585(const Call& c) { (void)c;     Value x_99082 = c[0]; Value k_99083 = c[1]; 
(void)({ Value t249210 = get(x_99082, NM(181), SITE(162326)); ({ const double t249209 = (equal(k_99083, TX(14510)) ? 1.0 : 0.0); set(t249210, NM(74), Value(t249209), SITE(162327)); t249209; }); });
return undefined;
}
// ask 151842
Value w17657(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13721), TX(14823), TX(14824)}), listed({TX(8781), TX(14825), TX(14826)})})});
}
// act 151904
Value w17683(const Call& c) { (void)c;     Value x_99168 = c[0]; Value k_99169 = c[1]; 
if (equal(k_99169, TX(14867))) {
(void)({ Value t249267 = get(x_99168, NM(181), SITE(162419)); ({ const double t249266 = ({ Value t249265 = get(x_99168, NM(181), SITE(162417)); ({ const double t249264 = ({ const double t249263 = 1.0; set(get(x_99168, NM(181), SITE(162415)), NM(2001), Value(t249263), SITE(162416)); t249263; }); set(t249265, NM(3864), Value(t249264), SITE(162418)); t249264; }); }); set(t249267, NM(2000), Value(t249266), SITE(162420)); t249266; }); });
}
return undefined;
}
// only 152123
Value w17734(const Call& c) { (void)c;     Value x_99223 = c[0]; 
return Value(!truthy(({ const Value t249314 = listed({TX(2964), TX(2963), TX(2397)}); ({ const Value t249315[] = {get(get(x_99223, NM(181), SITE(162495)), NM(445), SITE(162496))}; invoke(t249314, NM(277), SITE(162497), t249315, uint32_t(1)); }); })));
}
// none 152260
Value w17780(const Call& c) { (void)c;      
return TX(15303);
}
// function 152351
Value w17812(const Call& c) { (void)c;     Value x_99299 = c[0]; 
return Value((less(get(x_99299, NM(115), SITE(162657)), Value(3.0), 1) && less(get(x_99299, NM(115), SITE(162658)), Value(9.0), 0)));
}
// ollieDoes 152757
Value w17864(const Call& c) { Globals& G = *now_; (void)c;     Value i_99394 = c[0]; Value part_99395 = c[1]; 
return Value(((equal(part_99395, TX(51)) || equal(part_99395, TX(2908))) || (less(get(element(G.CARS4_4610, i_99394), NM(395), SITE(162720)), Value(1996.0), 0) && !equal(part_99395, TX(2752)))));
}
// low6 152810
Value w17871(const Call& c) { (void)c;     Value t_99404 = c[0]; 
return (truthy(t_99404) ? ({ Value t249518 = ({ const Value t249515 = element(t_99404, 0.0); invoke(t249515, NM(1979), SITE(162729), nullptr, uint32_t(0)); }); add(t249518, ({ const Value t249516 = t_99404; ({ const Value t249517[] = {Value(1.0)}; invoke(t249516, NM(211), SITE(162730), t249517, uint32_t(1)); }); })); }) : t_99404);
}
// function 152975
Value w17916(const Call& c) { (void)c;     Value q2_99503 = c[0]; 
return Value(!truthy(get(q2_99503, NM(115), SITE(162859))));
}
// shiftPay 152978
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99506 = c[0]; 
return Value(({ double t249698 = G.SHIFT_4658; (t249698 + (5.0 * Jround((num(get(s2_99506, NM(64), SITE(162866))) * 0.3)))); }));
}
// title 153519
Value w18011(const Call& c) { (void)c;      
return TX(15382);
}
// ok 153530
Value w18038(const Call& c) { (void)c;     Value s2_99667 = c[0]; 
return Value(less(get(s2_99667, NM(1900), SITE(163092)), Value(2.0), 1));
}
// weekly 154472
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value l_100014 = c[0]; 
return ({ const Value t251303 = get(l_100014, NM(1900), SITE(164084)); truthy(t251303) ? t251303 : ({ const Value t251302[] = {Value(Jround((num(get(l_100014, NM(1200), SITE(164085))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4595, undefined, t251302, uint32_t(3)); }); });
}
// function 155689
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value x_100257 = c[0]; 
return ({ const Value t252161[] = {glue({TX(15916), ({ const Value t252162[] = {get(x_100257, NM(110), SITE(164968))}; call(G.the_4620, undefined, t252162, uint32_t(1)); })}), listed({TX(2787), get(x_100257, NM(49), SITE(164969))})}; call(G.go_4857, undefined, t252161, uint32_t(2)); });
}
// function 155698
Value w18319(const Call& c) { (void)c;     Value x_100274 = c[0]; 
return element(x_100274, 1.0);
}
// function 155698
Value w18320(const Call& c) { (void)c;     Value x_100275 = c[0]; Value y_100276 = c[1]; 
return Value(({ Value t252258 = element(y_100276, 1.0); (num(t252258) - num(element(x_100275, 1.0))); }));
}
// function 155724
Value w18348(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100287 = c.fn->held_()[0]; const Value c2_100290 = c.fn->held_()[1]; const Value off3_100322 = c.fn->held_()[2];  Value h4_100326 = c[0]; 
Value have2_100327 = ({ const Value t252584 = ({ const Value t252583 = get(s2_100287, NM(3115), SITE(165370)); truthy(t252583) ? t252583 : Value(array()); }); ({ const Value t252585[] = {get(h4_100326, NM(115), SITE(165371))}; invoke(t252584, NM(277), SITE(165372), t252585, uint32_t(1)); }); });
return ({ const Value t252586[] = {get(h4_100326, NM(64), SITE(165373)), listed({TX(315), get(c2_100290, NM(49), SITE(165374)), get(h4_100326, NM(115), SITE(165375))}), made(SHAPE(2534), {get(h4_100326, NM(115), SITE(165376)), (truthy(have2_100327) ? Value(0.0) : get(h4_100326, NM(477), SITE(165377))), ({ const Value t252588 = glue({({ const Value t252587 = get(h4_100326, NM(476), SITE(165378)); truthy(t252587) ? t252587 : TX(2); }), (truthy(have2_100327) ? TX(16023) : TX(2))}); invoke(t252588, NM(1056), SITE(165379), nullptr, uint32_t(0)); }), off3_100322})}; call(G.ch_4856, undefined, t252586, uint32_t(3)); });
}
// function 155775
Value w18379(const Call& c) { (void)c;   const Value id_100377 = c.fn->held_()[0];  Value x_100382 = c[0]; 
return Value(({ Value t252783 = get(x_100382, NM(49), SITE(165591)); equal(t252783, Value(num(id_100377))); }));
}
// count 156055
Value w18451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100534 = c[0]; Value t_100535 = c[1]; 
if (truthy(({ const bool t253291 = (({ Value t253284 = ({ const Value t253283 = global(NM(1028), SITE(166163)); invoke(t253283, NM(939), SITE(166164), nullptr, uint32_t(0)); }); (num(t253284) - num(get(get(get(self, NM(3526), SITE(166165)), NM(601), SITE(166166)), NM(2325), SITE(166167)))); }) < 1200.0); t253291 ? Value(t253291) : ({ const Value t253290 = ({ const Value t253286 = get(r_100534, NM(412), SITE(166168)); !truthy(t253286) ? t253286 : Value(({ Value t253285 = get(r_100534, NM(3905), SITE(166169)); equal(t253285, ({ 0.0; undefined; })); })); }); !truthy(t253290) ? t253290 : Value((std::fabs(({ Value t253289 = get(t_100535, NM(2379), SITE(166170)); (num(t253289) - num(({ const Value t253287 = self; ({ const Value t253288[] = {r_100534}; invoke(t253287, NM(441), SITE(166171), t253288, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_100536 = (({ Value t253293 = get(r_100534, NM(3905), SITE(166174)); equal(t253293, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t253292 = get(t_100535, NM(2379), SITE(166172)); (num(t253292) - num(get(r_100534, NM(3905), SITE(166173)))); }));
if ((d_100536 < 0.0)) {
(void)({ const Value t253294 = r_100534; const Value t253296 = get(t253294, NM(2069), SITE(166175)); const double t253297 = (num(t253296) - d_100536); set(t253294, NM(2069), Value(t253297), SITE(166176)); t253297; });
} else {
(void)({ const Value t253298 = r_100534; const Value t253300 = get(t253298, NM(2068), SITE(166177)); const Value t253301 = add(t253300, Value(d_100536)); set(t253298, NM(2068), t253301, SITE(166178)); t253301; });
}
(void)({ const Value t253302 = get(t_100535, NM(2379), SITE(166179)); set(r_100534, NM(3905), t253302, SITE(166180)); t253302; });
return undefined;
}
// DECK 157416
Value w18612(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4953);
}
// function 157495
Value w18653(const Call& c) { (void)c;   const Value x_100965 = c.fn->held_()[0]; const Value pull2_100967 = c.fn->held_()[1];  Value p_100968 = c[0]; 
(void)({ const Value t254302 = p_100968; ({ const Value t254303[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254302, NM(315), SITE(167289), t254303, uint32_t(3)); }); });
for (Walk t254304(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254304.next();) { const Value t254305 = listOf(t254304.now()); Value a2_100969 = element(t254305, 0.0); Value r_100970 = element(t254305, 1.0);
(void)({ const Value t254306 = p_100968; ({ const Value t254307[] = {({ Value t254308 = add(x_100965, a2_100969); add(t254308, Value((0.012 * num(pull2_100967)))); }), Value(0.0), Value(function(w18654, "", 1, {}, 2)), add(r_100970, Value((0.05 * num(pull2_100967))))}; invoke(t254306, NM(431), SITE(167290), t254307, uint32_t(4)); }); });
}
return undefined;
}
// function 158108
Value w18694(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101098 = c.fn->held_()[0]; const Value G16_101097 = c.fn->held_()[1];  Value p2_101104 = c[0]; 
(void)({ const Value t254742 = p2_101104; ({ const Value t254743[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t254742, NM(315), SITE(167516), t254743, uint32_t(3)); }); });
(void)({ const Value t254744[] = {p2_101104, add(up6_101098, get(G16_101097, NM(528), SITE(167517)))}; call(G.boxstand_1504, undefined, t254744, uint32_t(2)); });
return undefined;
}
// function 158169
Value w18700(const Call& c) { (void)c;   const Value c2_101114 = c.fn->held_()[0];  Value p_101115 = c[0]; 
return ({ Value t254754 = get(c2_101114, NM(77), SITE(167522)); f5394(p_101115, 1.05, 1.5, t254754, get(c2_101114, NM(122), SITE(167523))); });
}
// function 158286
Value w18733(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_101194 = c.fn->held_()[0]; const Value a2_101195 = c.fn->held_()[1]; const Value t_101196 = c.fn->held_()[2]; const Value pull2_101197 = c.fn->held_()[3]; const Value side7_101198 = c.fn->held_()[4];  Value p2_101199 = c[0]; 
return ({ const Value t254959[] = {p2_101199, hook_101194, a2_101195, t_101196, pull2_101197, side7_101198}; call(G.blockAt_4988, undefined, t254959, uint32_t(6)); });
}
// function 158625
Value w18806(const Call& c) { (void)c;      
return Value(1.0);
}
// STORIES 158644
Value w18819(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5075;
}
// still 158657
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_6863;
}
// function 159061
Value w18866(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101418 = c.fn->held_()[0];  Value p_101419 = c[0]; 
Value s2_101420 = get(c2_101418, NM(77), SITE(168140)); Value d_101421 = ({ const Value t255509[] = {({ const Value t255510 = get(s2_101420, NM(102), SITE(168141)); !t255510.none() ? t255510 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255509, uint32_t(1)); }); Value lit6_101422 = ({ const bool t255511 = less(d_101421, Value(0.5), 0); t255511 ? Value(t255511) : get(s2_101420, NM(488), SITE(168142)); }); double j_101423 = (truthy(get(s2_101420, NM(111), SITE(168144))) ? (std::sin((num(get(c2_101418, NM(122), SITE(168143))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255512 = p_101419; ({ const Value t255513[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101422) ? TX(16388) : TX(16389))}; invoke(t255512, NM(126), SITE(168145), t255513, uint32_t(5)); }); });
(void)({ const Value t255514 = p_101419; ({ const Value t255515[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101422) ? TX(4612) : TX(16390)), Value(0.0)}; invoke(t255514, NM(126), SITE(168146), t255515, uint32_t(6)); }); });
(void)({ const Value t255516 = listed({listed({TX(4073), Value(0.16)}), listed({TX(3856), Value(0.36)}), listed({TX(3831), Value(0.56)}), listed({TX(4282), Value(0.78)}), listed({TX(16306), Value(1.0)})}); ({ const Value t255517[] = {Value(function(w18867, "", 2, {s2_101420, p_101419, Value(j_101423)}, 2))}; invoke(t255516, NM(21), SITE(168147), t255517, uint32_t(1)); }); });
(void)({ const Value t255518 = p_101419; ({ const Value t255519[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101422) ? TX(16391) : TX(16392)), Value(0.0)}; invoke(t255518, NM(126), SITE(168148), t255519, uint32_t(6)); }); });
(void)({ const Value t255520 = p_101419; ({ const Value t255521[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101422) ? TX(16306) : TX(16393)), Value(0.0)}; invoke(t255520, NM(112), SITE(168149), t255521, uint32_t(5)); }); });
(void)({ const Value t255522 = p_101419; ({ const Value t255523[] = {glue({TX(16394), Value(0.3), TX(16395), Value((0.18 + (truthy(get(s2_101420, NM(2233), SITE(168150))) ? 0.1 : 0.0))), TX(16396)}), TX(16397), Value(0.0)}; invoke(t255522, NM(217), SITE(168151), t255523, uint32_t(3)); }); });
(void)({ const Value t255524 = p_101419; ({ const Value t255525[] = {TX(16398), TX(16397), Value(0.0)}; invoke(t255524, NM(217), SITE(168152), t255525, uint32_t(3)); }); });
if (truthy(get(s2_101420, NM(2233), SITE(168153)))) {
{
(void)({ const Value t255526 = p_101419; ({ const Value t255527[] = {TX(16399), TX(4273), G.INK11_5012, Value(0.01)}; invoke(t255526, NM(217), SITE(168154), t255527, uint32_t(4)); }); });
(void)({ const Value t255528 = p_101419; ({ const Value t255529[] = {Value(0.36), Value(0.38), Value(0.1), TX(4142), G.INK11_5012, Value(0.01)}; invoke(t255528, NM(112), SITE(168155), t255529, uint32_t(6)); }); });
(void)({ const Value t255530 = p_101419; ({ const Value t255531[] = {TX(16400), TX(6156), Value(0.0)}; invoke(t255530, NM(217), SITE(168156), t255531, uint32_t(3)); }); });
}
}
(void)({ const Value t255532 = p_101419; ({ const Value t255533[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4117), Value(0.0)}; invoke(t255532, NM(126), SITE(168157), t255533, uint32_t(6)); }); });
(void)({ const Value t255534 = p_101419; ({ const Value t255535[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4469), Value(0.05)}; invoke(t255534, NM(183), SITE(168158), t255535, uint32_t(3)); }); });
return undefined;
}
// function 159137
Value w18879(const Call& c) { (void)c;   const Value n3_101465 = c.fn->held_()[0]; const double pk_101469 = num(c.fn->held_()[1]); const double u_101467 = num(c.fn->held_()[2]); const Value z_101466 = c.fn->held_()[3];  Value p_101470 = c[0]; 
return ({ const Value t255630 = p_101470; ({ const Value t255631[] = {Value(0.0), Value(0.0), Value(function(w18880, "", 1, {n3_101465, Value(pk_101469)}, 2)), Value(0.0), ((std::cos(u_101467) > 0.0) ? z_101466 : Value((-num(z_101466)))), z_101466}; invoke(t255630, NM(431), SITE(168271), t255631, uint32_t(6)); }); });
}
// function 160154
Value w19021(const Call& c) { (void)c;     Value c2_101827 = c[0]; 
return Value((less(get(c2_101827, NM(102), SITE(169041)), Value(1.0), 3) && less(get(c2_101827, NM(102), SITE(169042)), Value(4.0), 0)));
}
// function 162272
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102360 = c[0]; 
Value w_102361 = ({ const Value t257911[] = {TX(2884), get(get(c2_102360, NM(633), SITE(169753)), NM(447), SITE(169754))}; construct(G.Way2_4924, t257911, uint32_t(2)); });
(void)({ const Value t257918 = ({ const Value t257916 = ({ const Value t257914 = ({ const Value t257912 = w_102361; ({ const Value t257913[] = {Value(1.0)}; invoke(t257912, NM(644), SITE(169755), t257913, uint32_t(1)); }); }); ({ const Value t257915[] = {TX(735), Value(6.4), made(SHAPE(104), {TX(59)})}; invoke(t257914, NM(922), SITE(169756), t257915, uint32_t(3)); }); }); ({ const Value t257917[] = {TX(792), Value(1.6)}; invoke(t257916, NM(922), SITE(169757), t257917, uint32_t(2)); }); }); invoke(t257918, NM(75), SITE(169758), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102361, NM(122), SITE(169759)), listed({listed({Value(1.2), TX(2884), TX(59)})}), Value(array()), Value(function(w19224, "at", 1, {w_102361}, 2))});
}
// function 162277
Value w19225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102363 = c[0]; 
const Value t257921 = c2_102363; needObject(t257921); Value P14_102364 = get(t257921, NM(633), SITE(169761)); Value x02_102365 = add(get(P14_102364, NM(126), SITE(169762)), Value(0.72)); Value x12_102366 = add(get(P14_102364, NM(126), SITE(169763)), Value(1.12)); Value w_102367 = ({ const Value t257922[] = {TX(2884), get(P14_102364, NM(447), SITE(169764))}; construct(G.Way2_4924, t257922, uint32_t(2)); });
(void)({ const Value t257933 = ({ const Value t257931 = ({ const Value t257929 = ({ const Value t257927 = ({ const Value t257925 = ({ const Value t257923 = w_102367; ({ const Value t257924[] = {TX(61), Value(3.0)}; invoke(t257923, NM(922), SITE(169765), t257924, uint32_t(2)); }); }); ({ const Value t257926[] = {add(get(P14_102364, NM(126), SITE(169766)), Value(0.1))}; invoke(t257925, NM(918), SITE(169767), t257926, uint32_t(1)); }); }); ({ const Value t257928[] = {Value(1.0)}; invoke(t257927, NM(644), SITE(169768), t257928, uint32_t(1)); }); }); ({ const Value t257930[] = {TX(762), Value(2.6)}; invoke(t257929, NM(922), SITE(169769), t257930, uint32_t(2)); }); }); ({ const Value t257932[] = {get(P14_102364, NM(447), SITE(169770))}; invoke(t257931, NM(918), SITE(169771), t257932, uint32_t(1)); }); }); invoke(t257933, NM(75), SITE(169772), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(get(w_102367, NM(122), SITE(169773)), Value(0.5)), listed({listed({Value(4.2), TX(2884), TX(513)})}), listed({listed({Value(5.2), TX(1146), Value(0.0), Value(0.85)})}), Value(function(w19226, "at", 1, {w_102367, x02_102365, x12_102366}, 0))});
}
// function 163044
Value w19375(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102754 = c[0]; 
return ({ const bool t258998 = !truthy(({ const Value t258994 = get(self, NM(2101), SITE(170673)); ({ const Value t258995[] = {k_102754}; invoke(t258994, NM(57), SITE(170674), t258995, uint32_t(1)); }); })); !t258998 ? Value(t258998) : ({ const Value t258996 = get(self, NM(2101), SITE(170675)); ({ const Value t258997[] = {k_102754}; invoke(t258996, NM(232), SITE(170676), t258997, uint32_t(1)); }); }); });
}
// function 163552
Value w19442(const Call& c) { (void)c;     Value q2_102938 = c[0]; 
return Value(!truthy(({ const Value t259812 = listed({TX(150), TX(3795), TX(3902), TX(151)}); ({ const Value t259813[] = {get(q2_102938, NM(49), SITE(171491))}; invoke(t259812, NM(277), SITE(171492), t259813, uint32_t(1)); }); })));
}
// answer 163601
Value w19453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102963 = c[0]; 
Value t_102964 = get(self, NM(1326), SITE(171581)); Value S37_102965 = Value(function(w19454, "S37", 1, {self}, 2));
(void)({ const Value t259895 = made(SHAPE(2666), {get(self, NM(122), SITE(171582)), add(({ const Value t259894 = ({ Value t259892; t259892 = ({ const Value t259893 = element(t_102964, id_102963); if (t259893.none()) goto L259891; get(t259893, NM(115), SITE(171583)); }); L259891: t259892; }); truthy(t259894) ? t259894 : Value(0.0); }), Value(1.0))}); put(t_102964, id_102963, t259895); t259895; });
if (truthy(({ Value t259897; t259897 = ({ const Value t259899 = ({ Value t259898 = G.PLACE5_5124; element(t259898, get(self, NM(419), SITE(171584))); }); if (t259899.none()) goto L259896; const Value t259900 = get(t259899, NM(1901), SITE(171585)); if (t259900.none()) goto L259896; ({ const Value t259901[] = {self, id_102963, get(element(t_102964, id_102963), NM(115), SITE(171586)), S37_102965}; call(t259900, t259899, t259901, uint32_t(4)); }); }); L259896: t259897; }))) {
return undefined;
}
if ((equal(id_102963, TX(3797)) || equal(id_102963, TX(513)))) {
{
(void)({ const Value t259902[] = {TX(6728)}; call(S37_102965, undefined, t259902, uint32_t(1)); });
if ((equal(get(element(t_102964, id_102963), NM(115), SITE(171587)), Value(3.0)) && !truthy(get(self, NM(2038), SITE(171588))))) {
(void)({ const Value t259903 = self; ({ const Value t259904[] = {TX(2884), TX(16728), Value(0.6)}; invoke(t259903, NM(3938), SITE(171589), t259904, uint32_t(3)); }); });
}
}
}
if (equal(id_102963, TX(910))) {
(void)({ const Value t259905[] = {TX(6742)}; call(S37_102965, undefined, t259905, uint32_t(1)); });
}
if (equal(id_102963, TX(3782))) {
(void)({ const Value t259906[] = {TX(1067)}; call(S37_102965, undefined, t259906, uint32_t(1)); });
}
if (equal(id_102963, TX(3793))) {
{
(void)({ const Value t259907[] = {TX(3937), Value((-6.0))}; call(S37_102965, undefined, t259907, uint32_t(2)); });
(void)({ const Value t259908[] = {TX(16677), Value(0.0), Value(function(w19456, "", 0, {}, 2))}; call(S37_102965, undefined, t259908, uint32_t(3)); });
}
}
if (truthy(({ const Value t259911 = ({ const Value t259909 = id_102963; ({ const Value t259910[] = {TX(2114)}; invoke(t259909, NM(354), SITE(171590), t259910, uint32_t(1)); }); }); truthy(t259911) ? t259911 : Value(equal(id_102963, TX(16726))); }))) {
(void)({ const Value t259912[] = {TX(296)}; call(S37_102965, undefined, t259912, uint32_t(1)); });
}
return undefined;
}
// function 163613
Value w19456(const Call& c) { (void)c;      
return Value(0.02);
}
// back 164225
Value w19570(const Call& c) { (void)c;     Value p_103325 = c[0]; Value P14_103326 = c[1]; 
{ Box* n3_103327 = box(Value(0.0));
for (bool t260995 = false;; t260995 = true) { if (t260995) { n3_103327 = box(n3_103327->v); (n3_103327->v = Value((num(n3_103327->v) + 1.0)));
 } if (!less(n3_103327->v, Value(4.0), 0)) break;
(void)({ const Value t260996 = p_103325; ({ const Value t260997[] = {Value((num(get(P14_103326, NM(300), SITE(172664))) - 0.5)), Value((0.02 + (num(n3_103327->v) * 0.075))), Value(function(w19571, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103327), 0)}, 2))}; invoke(t260996, NM(431), SITE(172665), t260997, uint32_t(3)); }); });
} }
return undefined;
}
// function 164611
Value w19627(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103464 = c[0]; 
return ({ const Value t261248 = p3_103464; ({ const Value t261249[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4142), G.INK15_5252, Value(0.06)}; invoke(t261248, NM(126), SITE(172834), t261249, uint32_t(7)); }); });
}
// function 165161
Value w19709(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103722 = c.fn->held_()[0]; const Value y_103758 = c.fn->held_()[1];  Value __103759 = c[0]; Value i_103760 = c[1]; 
return listed({({ const Value t261986[] = {element(b_103722, 0.0), element(b_103722, 1.0), Value((num(i_103760) / 23.0))}; call(G.mix34_5281, undefined, t261986, uint32_t(3)); }), add(y_103758, Value((0.05 * std::sin(num(add(Value((num(i_103760) * 1.3)), y_103758))))))});
}
// truck2 165396
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value p_103931 = c[0]; Value o_103932 = c[1]; 
const Value t262361 = o_103932; needObject(t262361); Value lift6_103933 = get(t262361, NM(645), SITE(173517)); Value roll4_103934 = get(t262361, NM(544), SITE(173518)); Value Y_103935 = TX(16969);
(void)({ const Value t262362 = p_103931; ({ const Value t262363[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262362, NM(315), SITE(173519), t262363, uint32_t(4)); }); });
(void)({ const Value t262364 = p_103931; ({ const Value t262365[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16970)}; invoke(t262364, NM(126), SITE(173520), t262365, uint32_t(5)); }); });
(void)({ const Value t262366 = p_103931; ({ const Value t262367[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_103933, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173521)))) + 0.32)), Value((num(lift6_103933) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262366, NM(255), SITE(173522), t262367, uint32_t(3)); }); });
(void)({ const Value t262368 = p_103931; ({ const Value t262369[] = {Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173523)))) - 0.36)), Value((num(lift6_103933) - 0.07)), Value(0.7), Value(0.07), TX(16971)}; invoke(t262368, NM(126), SITE(173524), t262369, uint32_t(5)); }); });
(void)({ const Value t262370 = p_103931; ({ const Value t262371[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173525)))) + 0.28)), lift6_103933}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173526)))) + 0.36)), add(lift6_103933, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173527)))) + 0.42)), add(lift6_103933, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173528)))) + 0.36)), Value((num(lift6_103933) - 0.05))})}), TX(16971)}; invoke(t262370, NM(221), SITE(173529), t262371, uint32_t(2)); }); });
(void)({ const Value t262372 = p_103931; ({ const Value t262373[] = {listed({listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173530)))) - 0.28)), lift6_103933}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173531)))) - 0.37)), add(lift6_103933, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173532)))) - 0.42)), add(lift6_103933, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5327, NM(999), SITE(173533)))) - 0.36)), Value((num(lift6_103933) - 0.05))})}), TX(16971)}; invoke(t262372, NM(221), SITE(173534), t262373, uint32_t(2)); }); });
(void)({ const Value t262374 = p_103931; ({ const Value t262375[] = {TX(16972), Y_103935}; invoke(t262374, NM(217), SITE(173535), t262375, uint32_t(2)); }); });
(void)({ const Value t262376 = p_103931; ({ const Value t262377[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16973), Value(0.02)}; invoke(t262376, NM(183), SITE(173536), t262377, uint32_t(3)); }); });
for (Walk t262378(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262378.next();) { const Value t262379 = listOf(t262378.now()); Value a2_103941 = element(t262379, 0.0); Value w_103942 = element(t262379, 1.0);
{
(void)({ const Value t262380 = p_103931; ({ const Value t262381[] = {a2_103941, Value(0.92), w_103942, Value(0.38), TX(16974), TX(16975), Value(0.02), Value(0.012)}; invoke(t262380, NM(126), SITE(173537), t262381, uint32_t(8)); }); });
(void)({ const Value t262382 = p_103931; ({ const Value t262383[] = {Value((num(add(a2_103941, Value((num(w_103942) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16976), Value(0.0)}; invoke(t262382, NM(126), SITE(173538), t262383, uint32_t(6)); }); });
}
}
(void)({ const Value t262384 = p_103931; ({ const Value t262385[] = {TX(16977), TX(16978), Value(0.0)}; invoke(t262384, NM(217), SITE(173539), t262385, uint32_t(3)); }); });
(void)({ const Value t262386 = p_103931; ({ const Value t262387[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262386, NM(255), SITE(173540), t262387, uint32_t(3)); }); });
(void)({ const Value t262388 = p_103931; ({ const Value t262389[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(5999), Value(0.17)}; invoke(t262388, NM(255), SITE(173541), t262389, uint32_t(3)); }); });
(void)({ const Value t262390 = p_103931; ({ const Value t262391[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5523), Value(0.09)}; invoke(t262390, NM(255), SITE(173542), t262391, uint32_t(3)); }); });
(void)({ const Value t262392 = p_103931; ({ const Value t262393[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262392, NM(112), SITE(173543), t262393, uint32_t(4)); }); });
(void)({ const Value t262394 = p_103931; ({ const Value t262395[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4340), Value(0.022)}; invoke(t262394, NM(183), SITE(173544), t262395, uint32_t(3)); }); });
(void)({ const Value t262396 = p_103931; ({ const Value t262397[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(5999), Value(0.035)}; invoke(t262396, NM(175), SITE(173545), t262397, uint32_t(7)); }); });
(void)({ const Value t262398 = p_103931; ({ const Value t262399[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5523), Value(1.0), Value(0.04)}; invoke(t262398, NM(126), SITE(173546), t262399, uint32_t(7)); }); });
(void)({ const Value t262400 = p_103931; ({ const Value t262401[] = {TX(16979), Y_103935}; invoke(t262400, NM(217), SITE(173547), t262401, uint32_t(2)); }); });
(void)({ const Value t262402 = p_103931; ({ const Value t262403[] = {TX(16980), TX(16981)}; invoke(t262402, NM(217), SITE(173548), t262403, uint32_t(2)); }); });
if (truthy(get(o_103932, NM(1102), SITE(173549)))) {
{
(void)({ const Value t262404 = p_103931; ({ const Value t262405[] = {TX(16982), TX(16953), Value(0.0)}; invoke(t262404, NM(217), SITE(173550), t262405, uint32_t(3)); }); });
(void)({ const Value t262406 = p_103931; ({ const Value t262407[] = {Value(4.24), Value(1.93), Value(0.115), TX(3834), Value(0.0)}; invoke(t262406, NM(112), SITE(173551), t262407, uint32_t(5)); }); });
(void)({ const Value t262408 = p_103931; ({ const Value t262409[] = {TX(16983), TX(16827), Value(0.0)}; invoke(t262408, NM(217), SITE(173552), t262409, uint32_t(3)); }); });
}
}
(void)({ const Value t262410 = p_103931; ({ const Value t262411[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16984), Value(0.018)}; invoke(t262410, NM(183), SITE(173553), t262411, uint32_t(3)); }); });
(void)({ const Value t262412 = p_103931; ({ const Value t262413[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4311), Value(0.0)}; invoke(t262412, NM(126), SITE(173554), t262413, uint32_t(6)); }); });
(void)({ const Value t262414 = p_103931; ({ const Value t262415[] = {TX(16985), Value(4.4), Value(1.2), Value(0.19), TX(16986)}; invoke(t262414, NM(122), SITE(173555), t262415, uint32_t(5)); }); });
(void)({ const Value t262416 = p_103931; ({ const Value t262417[] = {TX(16987), Value(4.4), Value(1.03), Value(0.11), TX(16986), TX(11), Value(600.0)}; invoke(t262416, NM(122), SITE(173556), t262417, uint32_t(7)); }); });
(void)({ const Value t262418 = p_103931; ({ const Value t262419[] = {TX(16988), TX(16978), Value(0.0)}; invoke(t262418, NM(217), SITE(173557), t262419, uint32_t(3)); }); });
(void)({ const Value t262420 = p_103931; ({ const Value t262421[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(5999), Value(1.0), Value(0.03)}; invoke(t262420, NM(126), SITE(173558), t262421, uint32_t(7)); }); });
(void)({ const Value t262422 = p_103931; ({ const Value t262423[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_103932, NM(72), SITE(173559))) ? TX(16989) : TX(4477)), Value(1.0), Value(0.03)}; invoke(t262422, NM(126), SITE(173560), t262423, uint32_t(7)); }); });
(void)({ const Value t262424 = p_103931; ({ const Value t262425[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16990), Value(0.0)}; invoke(t262424, NM(126), SITE(173561), t262425, uint32_t(6)); }); });
(void)({ const Value t262426 = p_103931; ({ const Value t262427[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5523)}; invoke(t262426, NM(126), SITE(173562), t262427, uint32_t(5)); }); });
(void)({ const Value t262428 = p_103931; ({ const Value t262429[] = {TX(16991), TX(16992)}; invoke(t262428, NM(217), SITE(173563), t262429, uint32_t(2)); }); });
(void)({ const Value t262430 = p_103931; ({ const Value t262431[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_103932, NM(72), SITE(173564))) ? TX(5728) : TX(3823)), Value(0.0)}; invoke(t262430, NM(126), SITE(173565), t262431, uint32_t(6)); }); });
(void)f19752(get(G.TRUCK2_5327, NM(555), SITE(173566)), Value(1.0), p_103931, roll4_103934);
(void)f19752(get(G.TRUCK2_5327, NM(359), SITE(173567)), undefined, p_103931, roll4_103934);
return undefined;
}
// frame 165801
Value w19801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104070 = c[0]; 
if (truthy(({ const Value t262917 = ({ const bool t262912 = !truthy(get(get(self, NM(82), SITE(173942)), NM(1855), SITE(173943))); t262912 ? Value(t262912) : get(global(NM(5), SITE(173944)), NM(952), SITE(173945)); }); truthy(t262917) ? t262917 : ({ Value t262914; t262914 = ({ const Value t262915 = get(self, NM(3526), SITE(173946)); const Value t262916 = get(t262915, NM(2855), SITE(173947)); if (t262916.none()) goto L262913; call(t262916, t262915, nullptr, uint32_t(0)); }); L262913: t262914; }); }))) {
return undefined;
}
Value w_104071 = get(get(self, NM(128), SITE(173948)), NM(3515), SITE(173949)); Value h4_104072 = get(get(self, NM(128), SITE(173950)), NM(3561), SITE(173951));
if (((!truthy(w_104071) || !truthy(h4_104072)) || !truthy(get(self, NM(217), SITE(173952))))) {
return undefined;
}
if (((!equal(w_104071, get(self, NM(4), SITE(173953))) || !equal(h4_104072, get(self, NM(182), SITE(173954)))) || ({ Value t262918 = get(self, NM(2591), SITE(173955)); !equal(t262918, global(NM(1112), SITE(173956))); }))) {
{
(void)({ const Value t262919 = self; ({ const Value t262920[] = {w_104071, h4_104072}; invoke(t262919, NM(3848), SITE(173957), t262920, uint32_t(2)); }); });
(void)({ const bool t262921 = true; set(self, NM(1273), Value(t262921), SITE(173958)); t262921; });
}
}
if (({ Value t262926 = get(self, NM(442), SITE(173959)); !equal(t262926, Value(!!truthy(({ Value t262923; t262923 = get(({ const Value t262924 = get(self, NM(3526), SITE(173960)); const Value t262925 = get(t262924, NM(4003), SITE(173961)); if (t262925.none()) goto L262922; call(t262925, t262924, nullptr, uint32_t(0)); }), NM(442), SITE(173962)); L262922: t262923; })))); })) {
(void)({ const Value t262927 = self; invoke(t262927, NM(1953), SITE(173963), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(173964)))) {
{
if (truthy(({ const Value t262930 = get(self, NM(101), SITE(173965)); !truthy(t262930) ? t262930 : Value(({ Value t262929 = get(self, NM(122), SITE(173966)); less(t262929, ({ Value t262928 = G.END_5345; element(t262928, get(self, NM(101), SITE(173967))); }), 0); })); }))) {
(void)({ const Value t262931 = self; invoke(t262931, NM(1637), SITE(173968), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1915), SITE(173969)))) {
(void)({ const Value t262932 = self; invoke(t262932, NM(1839), SITE(173970), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1273), SITE(173971)))) {
return undefined;
}
(void)({ const bool t262933 = false; set(self, NM(1273), Value(t262933), SITE(173972)); t262933; });
(void)({ const Value t262934 = self; invoke(t262934, NM(3325), SITE(173973), nullptr, uint32_t(0)); });
(void)({ const Value t262935 = self; invoke(t262935, NM(307), SITE(173974), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t262937 = self; Value t262936 = get(t262937, NM(103), SITE(173975)); if (!truthy(t262936)) { t262936 = ({ Value t262939; t262939 = ({ const Value t262940 = get(self, NM(3526), SITE(173977)); const Value t262941 = get(t262940, NM(4004), SITE(173978)); if (t262941.none()) goto L262938; ({ const Value t262942[] = {TX(6954), Value((-45.0))}; call(t262941, t262940, t262942, uint32_t(2)); }); }); L262938: t262939; }); set(t262937, NM(103), t262936, SITE(173976)); } t262936; });
(void)({ Value t262944; t262944 = ({ const Value t262945 = get(get(self, NM(3526), SITE(173979)), NM(902), SITE(173980)); if (t262945.none()) goto L262943; ({ const Value t262946[] = {TX(2848), G.HEARD_5351}; invoke(t262945, NM(371), SITE(173981), t262946, uint32_t(2)); }); }); L262943: t262944; });
(void)({ Value t262948; t262948 = ({ const Value t262949 = get(get(self, NM(3526), SITE(173982)), NM(902), SITE(173983)); if (t262949.none()) goto L262947; ({ const Value t262950[] = {Value(array())}; invoke(t262949, NM(2411), SITE(173984), t262950, uint32_t(1)); }); }); L262947: t262948; });
Value wait_104073 = ({ const Value t262952 = add(({ const Value t262951 = get(self, NM(856), SITE(173985)); truthy(t262951) ? t262951 : Value(0.0); }), dt_104070); set(self, NM(856), t262952, SITE(173986)); t262952; });
if (less(wait_104073, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t262953 = 0.0; set(self, NM(856), Value(t262953), SITE(173987)); t262953; });
(void)({ const Value t262954 = self; ({ const Value t262955[] = {Value(Jmin(num(wait_104073), 0.1))}; invoke(t262954, NM(397), SITE(173988), t262955, uint32_t(1)); }); });
(void)({ const Value t262956 = self; invoke(t262956, NM(307), SITE(173989), nullptr, uint32_t(0)); });
return undefined;
}
// function 166174
Value w19827(const Call& c) { (void)c;   const Value q2_104235 = c.fn->held_()[0]; const Value c2_104238 = c.fn->held_()[1];  Value p2_104260 = c[0]; 
return ({ const Value t263531 = q2_104235; ({ const Value t263532[] = {p2_104260, c2_104238}; invoke(t263531, NM(479), SITE(174585), t263532, uint32_t(2)); }); });
}
// function 166553
Value w19897(const Call& c) { (void)c;   const Value keep4_104568 = c.fn->held_()[0];  Value q2_104574 = c[0]; 
return Value(!truthy(({ const Value t264111 = keep4_104568; ({ const Value t264112[] = {q2_104574}; invoke(t264111, NM(57), SITE(174951), t264112, uint32_t(1)); }); })));
}
// function 168276
Value w20139(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105442 = c[0]; 
return ({ const Value t266355[] = {p3_105442, Value(3.0)}; call(G.lying_1502, undefined, t266355, uint32_t(2)); });
}
// function 170627
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106537 = c[0]; 
(void)({ const Value t269338 = p2_106537; ({ const Value t269339[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17588), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269338, NM(126), SITE(177586), t269339, uint32_t(8)); }); });
(void)({ const Value t269340 = p2_106537; ({ const Value t269341[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269342 = p2_106537; ({ const Value t269343[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17929)}), listed({Value(0.45), TX(17930)}), listed({Value(0.46), TX(17931)}), listed({Value(1.0), TX(1724)})}; invoke(t269342, NM(236), SITE(177587), t269343, uint32_t(8)); }); }), G.INK21_5463, Value(0.0), Value(0.001)}; invoke(t269340, NM(126), SITE(177588), t269341, uint32_t(8)); }); });
(void)({ const Value t269344 = p2_106537; ({ const Value t269345[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17621), Value(0.0)}; invoke(t269344, NM(126), SITE(177589), t269345, uint32_t(6)); }); });
Value C5_106538 = listed({TX(17275), TX(17734), TX(17735), TX(17595), TX(17932), TX(4601)});
{ double r_106539 = 0.0;
for (; (r_106539 < 2.0); (r_106539 = (r_106539 + 1.0))) {
{ double i_106540 = 0.0;
for (; ({ double t269348 = i_106540; (t269348 < (8.0 - r_106539)); }); (i_106540 = (i_106540 + 1.0))) {
{
double a2_106541 = ({ double t269349 = ((-0.165) + (i_106540 * 0.046)); (t269349 + (r_106539 * 0.023)); }); double b_106542 = ((-0.01) - (r_106539 * 0.055)); bool big3_106543 = ((r_106539 == 0.0) && (i_106540 == 4.0)); double k_106544 = (big3_106543 ? 1.35 : 1.0);
(void)({ const Value t269350 = p2_106537; ({ const Value t269351[] = {glue({TX(1643), Value((a2_106541 - (0.017 * k_106544))), TX(197), Value((b_106542 - 0.05)), TX(1525), Value((a2_106541 - (0.018 * k_106544))), TX(197), Value((b_106542 + (0.008 * k_106544))), TX(197), Value(a2_106541), TX(197), Value((b_106542 + (0.01 * k_106544))), TX(1525), Value((a2_106541 + (0.018 * k_106544))), TX(197), Value((b_106542 + (0.008 * k_106544))), TX(197), Value((a2_106541 + (0.017 * k_106544))), TX(197), Value((b_106542 - 0.05)), TX(3696)}), element(C5_106538, Jmod(({ double t269352 = (i_106540 * 5.0); (t269352 + (r_106539 * 2.0)); }), 6.0)), G.INK21_5463, Value(0.0012)}; invoke(t269350, NM(217), SITE(177590), t269351, uint32_t(4)); }); });
(void)({ const Value t269353 = p2_106537; ({ const Value t269354[] = {Value(a2_106541), Value((b_106542 + (0.026 * k_106544))), Value((0.0145 * k_106544)), ({ Value t269356 = listed({TX(16403), TX(3834), TX(17452), TX(17933)}); element(t269356, Jmod(({ double t269355 = i_106540; (t269355 + r_106539); }), 4.0)); }), G.INK21_5463, Value(0.0011)}; invoke(t269353, NM(112), SITE(177591), t269354, uint32_t(6)); }); });
(void)({ const Value t269357 = get(p2_106537, NM(7), SITE(177592)); invoke(t269357, NM(159), SITE(177593), nullptr, uint32_t(0)); });
(void)({ const Value t269358 = get(p2_106537, NM(7), SITE(177594)); ({ const Value t269359[] = {Value(a2_106541), Value((b_106542 + (0.029 * k_106544))), Value((0.0152 * k_106544)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269358, NM(175), SITE(177595), t269359, uint32_t(5)); }); });
(void)({ Value t269363 = get(p2_106537, NM(7), SITE(177596)); ({ const Value t269362 = ({ Value t269361 = listed({TX(17934), TX(16405), TX(4319), TX(17935)}); element(t269361, Jmod(({ double t269360 = (i_106540 * 3.0); (t269360 + r_106539); }), 4.0)); }); set(t269363, NM(25), t269362, SITE(177597)); t269362; }); });
(void)({ const Value t269364 = get(p2_106537, NM(7), SITE(177598)); invoke(t269364, NM(161), SITE(177599), nullptr, uint32_t(0)); });
for (Walk t269365(listed({Value((-0.005)), Value(0.005)})); t269365.next();) { Value e_106545 = t269365.now();
(void)({ const Value t269366 = p2_106537; ({ const Value t269367[] = {Value((a2_106541 + (num(e_106545) * k_106544))), Value((b_106542 + (0.025 * k_106544))), Value(0.0012), TX(4642), Value(0.0)}; invoke(t269366, NM(112), SITE(177600), t269367, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269368 = p2_106537; ({ const Value t269369[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16403), G.INK21_5463, Value(0.0012)}; invoke(t269368, NM(112), SITE(177601), t269369, uint32_t(6)); }); });
(void)({ const Value t269370 = p2_106537; ({ const Value t269371[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17936), G.INK21_5463, Value(0.0012)}; invoke(t269370, NM(221), SITE(177602), t269371, uint32_t(4)); }); });
(void)({ const Value t269372 = p2_106537; ({ const Value t269373[] = {TX(17937), TX(4350), Value(0.0)}; invoke(t269372, NM(217), SITE(177603), t269373, uint32_t(3)); }); });
(void)({ const Value t269374 = p2_106537; ({ const Value t269375[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17938), Value(0.004)}; invoke(t269374, NM(183), SITE(177604), t269375, uint32_t(3)); }); });
(void)({ const Value t269376 = p2_106537; ({ const Value t269377[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269376, NM(112), SITE(177605), t269377, uint32_t(6)); }); });
for (Walk t269378(listed({Value(0.0), Value(1.0), Value(2.0)})); t269378.next();) { Value g_106546 = t269378.now();
(void)({ const Value t269379 = p2_106537; ({ const Value t269380[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269381[] = {g_106546}; call(G.cos10_5467, undefined, t269381, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269382[] = {g_106546}; call(G.sin11_5466, undefined, t269382, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269383[] = {g_106546}; call(G.cos10_5467, undefined, t269383, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269384[] = {g_106546}; call(G.sin11_5466, undefined, t269384, uint32_t(1)); })))))})}), TX(17938), Value(0.0012)}; invoke(t269379, NM(183), SITE(177606), t269380, uint32_t(3)); }); });
}
(void)({ const Value t269385[] = {p2_106537, TX(17939), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17938)}; call(G.hand5_5507, undefined, t269385, uint32_t(6)); });
return undefined;
}
// what 170663
Value w20521(const Call& c) { (void)c;     Value p2_106558 = c[0]; Value h4_106559 = c[1]; 
return ({ const Value t269405 = p2_106558; ({ const Value t269406[] = {add(element(h4_106559, 0.0), Value(0.1)), Value((num(element(h4_106559, 1.0)) - 0.09)), Value(function(w20522, "", 1, {}, 2))}; invoke(t269405, NM(431), SITE(177619), t269406, uint32_t(3)); }); });
}
// function 170794
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value p_106651 = c[0]; Value w_106652 = c[1]; Value h4_106653 = c[2]; 
(void)({ const Value t269606[] = {p_106651, w_106652, h4_106653, made(SHAPE(2831), {Value(0.4), listed({TX(17964), TX(17965)}), listed({TX(17966), TX(17967)}), TX(17968), TX(17969)})}; call(G.FAR13_5514, undefined, t269606, uint32_t(4)); });
(void)({ const Value t269607 = p_106651; ({ const Value t269608[] = {Value(0.98), Value(((num(h4_106653) * 0.4) - 0.02)), Value(function(w20552, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269607, NM(431), SITE(177715), t269608, uint32_t(5)); }); });
(void)({ const Value t269609[] = {p_106651, Value((-0.1)), Value((num(h4_106653) - 0.06)), Value(1.1), Value((num(h4_106653) - 0.12)), Value(0.06)}; call(G.bunting_5484, undefined, t269609, uint32_t(6)); });
(void)({ const Value t269610[] = {p_106651, Value(1.1), Value((num(h4_106653) - 0.12)), Value(2.2), Value((num(h4_106653) - 0.04)), Value(0.06)}; call(G.bunting_5484, undefined, t269610, uint32_t(6)); });
return undefined;
}
// naninear 170852
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106693 = c[0]; 
return ({ const Value t269708[] = {Value(1.7), Value(0.0), Value(function(w20566, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17764), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17766), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20567, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269708, uint32_t(4)); });
}
// function 170878
Value w20572(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106717 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106718 = c[0]; 
(void)({ const Value t269750 = p2_106718; ({ const Value t269751[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269752 = listed({TX(17638), TX(17830), TX(16861), TX(17983)}); element(t269752, i_106717->v); }), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t269750, NM(126), SITE(177786), t269751, uint32_t(8)); }); });
if (!truthy(i_106717->v)) {
{
(void)({ const Value t269753 = p2_106718; ({ const Value t269754[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17984), G.INK21_5463, Value(0.0018)}; invoke(t269753, NM(221), SITE(177787), t269754, uint32_t(4)); }); });
(void)({ const Value t269755 = p2_106718; ({ const Value t269756[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17985), G.INK21_5463, Value(0.0), Value(0.0014)}; invoke(t269755, NM(126), SITE(177788), t269756, uint32_t(8)); }); });
(void)({ const Value t269757 = p2_106718; ({ const Value t269758[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17638), Value(0.0)}; invoke(t269757, NM(221), SITE(177789), t269758, uint32_t(3)); }); });
(void)({ const Value t269759 = p2_106718; ({ const Value t269760[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17986), Value(0.0018)}; invoke(t269759, NM(183), SITE(177790), t269760, uint32_t(3)); }); });
(void)({ const Value t269761[] = {p2_106718, TX(17987), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17636)}; call(G.hand5_5507, undefined, t269761, uint32_t(6)); });
}
}
return undefined;
}
// over 170899
Value w20577(const Call& c) { (void)c;     Value p_106728 = c[0]; Value t_106729 = c[1]; Value q3_106730 = c[2]; 
(void)({ const Value t269779 = p_106728; ({ const Value t269780[] = {Value(0.96), Value((num(get(q3_106730, NM(200), SITE(177799))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269779, NM(314), SITE(177800), t269780, uint32_t(5)); }); });
return undefined;
}
// function 170903
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value p_106732 = c[0]; Value w_106733 = c[1]; Value h4_106734 = c[2]; Value q3_106735 = c[3]; 
(void)({ const Value t269782[] = {p_106732, w_106733, h4_106734, TX(17991)}; call(G.boards10_5518, undefined, t269782, uint32_t(4)); });
(void)({ const Value t269783 = p_106732; ({ const Value t269784[] = {Value(0.42), Value((num(h4_106734) / 2.0)), Value(function(w20580, "", 1, {q3_106735}, 2)), Value((-0.05))}; invoke(t269783, NM(431), SITE(177801), t269784, uint32_t(4)); }); });
return undefined;
}
// live 171144
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value p_106881 = c[0]; Value t_106882 = c[1]; Value q3_106883 = c[2]; 
Value e_106884 = ({ Value t270140; t270140 = ({ const Value t270143 = ({ const Value t270142 = ({ const Value t270141 = get(q3_106883, NM(302), SITE(177964)); if (t270141.none()) goto L270139; get(t270141, NM(77), SITE(177965)); }); if (t270142.none()) goto L270139; get(t270142, NM(1983), SITE(177966)); }); if (t270143.none()) goto L270139; get(t270143, NM(75), SITE(177967)); }); L270139: t270140; }); bool car3_106885 = (!equal(e_106884, TX(2963)) && !equal(e_106884, TX(2397)));
(void)({ double t270149 = (num(({ const Value t270144[] = {q3_106883, Value(1.25)}; call(G.pit2_5510, undefined, t270144, uint32_t(2)); })) - (car3_106885 ? 0.08 : 0.02)); f5983(p_106881, TX(2452), 0.62, Value(t270149), 1.25, made(SHAPE(2856), {t_106882, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20627, "what", 2, {}, 2)), ({ const Value t270145 = q3_106883; ({ const Value t270146[] = {TX(2452), t_106882}; invoke(t270145, NM(2285), SITE(177968), t270146, uint32_t(2)); }); }), TX(4653), Value((truthy(get(q3_106883, NM(919), SITE(177969))) ? 1.2 : 0.6)), (truthy(({ const Value t270148 = get(q3_106883, NM(919), SITE(177970)); !truthy(t270148) ? t270148 : Value(less(({ const Value t270147[] = {q3_106883, t_106882}; call(G.now3_5512, undefined, t270147, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4633) : TX(2)), Value((truthy(get(q3_106883, NM(919), SITE(177971))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270150[] = {p_106881, t_106882, Value(1.0), Value((num(({ const Value t270151[] = {q3_106883, Value(1.25)}; call(G.pit2_5510, undefined, t270151, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5426, undefined, t270150, uint32_t(5)); });
if (car3_106885) {
{
(void)({ const Value t270152 = p_106881; ({ const Value t270153[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106883, NM(200), SITE(177972))) * 0.15)), TX(17959), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270152, NM(126), SITE(177973), t270153, uint32_t(8)); }); });
(void)({ const Value t270154 = p_106881; ({ const Value t270155[] = {Value((-0.1)), Value(((num(get(q3_106883, NM(200), SITE(177974))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4480), Value(0.0)}; invoke(t270154, NM(126), SITE(177975), t270155, uint32_t(6)); }); });
(void)({ const Value t270156 = p_106881; ({ const Value t270157[] = {Value((-0.1)), Value((num(get(q3_106883, NM(200), SITE(177976))) - 0.05)), Value(2.0), Value(0.2), TX(17959), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t270156, NM(126), SITE(177977), t270157, uint32_t(8)); }); });
}
}
return undefined;
}
// open 171715
Value w20723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4876, NM(1515), SITE(178731)))) {
{
(void)({ const Value t270948 = get(G.Runs_4876, NM(1515), SITE(178732)); set(self, NM(1515), t270948, SITE(178733)); t270948; });
(void)({ const Value t270949 = TX(2); set(G.Runs_4876, NM(1515), t270949, SITE(178734)); t270949; });
}
}
(void)({ const Value t270952 = ({ const Value t270950 = get(get(self, NM(3526), SITE(178735)), NM(1518), SITE(178736)); ({ const Value t270951[] = {TX(4802), null}; invoke(t270950, NM(176), SITE(178737), t270951, uint32_t(2)); }); }); set(self, NM(77), t270952, SITE(178738)); t270952; });
if (truthy(({ const Value t270954 = get(self, NM(77), SITE(178739)); !truthy(t270954) ? t270954 : Value(({ Value t270953 = get(get(self, NM(77), SITE(178740)), NM(167), SITE(178741)); !equal(t270953, Value(G.VERSION_4592)); })); }))) {
(void)({ const Value t270955 = f5172(get(self, NM(77), SITE(178742))); set(self, NM(77), t270955, SITE(178743)); t270955; });
}
if (truthy(get(self, NM(77), SITE(178744)))) {
(void)f5166(get(self, NM(77), SITE(178745)));
}
(void)({ const Value t270956 = self; invoke(t270956, NM(900), SITE(178746), nullptr, uint32_t(0)); });
(void)({ const Value t270957 = listed({TX(2892)}); set(self, NM(53), t270957, SITE(178747)); t270957; });
if (truthy(({ Value t270959; t270959 = ({ const Value t270961 = ({ const Value t270960 = get(self, NM(77), SITE(178748)); if (t270960.none()) goto L270958; get(t270960, NM(2034), SITE(178749)); }); if (t270961.none()) goto L270958; get(t270961, NM(1290), SITE(178750)); }); L270958: t270959; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178751)), NM(2034), SITE(178752)), NM(1290));
(void)({ const Value t270963 = ({ Value t270962 = get(self, NM(77), SITE(178753)); f5122(t270962, made(SHAPE(2866), {null, Value(0.0)})); }); set(self, NM(77), t270963, SITE(178754)); t270963; });
(void)({ const Value t270964 = self; invoke(t270964, NM(31), SITE(178755), nullptr, uint32_t(0)); });
(void)({ const Value t270965 = TX(18119); set(self, NM(1515), t270965, SITE(178756)); t270965; });
}
}
(void)({ const Value t270966 = null; set(self, NM(301), t270966, SITE(178757)); t270966; });
(void)({ const Value t270967 = self; invoke(t270967, NM(2102), SITE(178758), nullptr, uint32_t(0)); });
(void)({ const Value t270968 = get(self, NM(4026), SITE(178759)); invoke(t270968, NM(933), SITE(178760), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178761)))) {
(void)({ const Value t270969 = self; invoke(t270969, NM(1875), SITE(178762), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178763)), NM(101), SITE(178764)))) {
(void)({ const Value t270970 = get(self, NM(509), SITE(178765)); invoke(t270970, NM(833), SITE(178766), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2341), SITE(178767)), NM(101), SITE(178768)))) {
(void)({ const Value t270971 = get(self, NM(2341), SITE(178769)); invoke(t270971, NM(833), SITE(178770), nullptr, uint32_t(0)); });
}
(void)({ const Value t270972 = self; invoke(t270972, NM(307), SITE(178771), nullptr, uint32_t(0)); });
return undefined;
}
// began 171970
Value w20753(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(179118)), NM(2034), SITE(179119)))) {
(void)({ const bool t271288 = true; set(get(get(self, NM(77), SITE(179120)), NM(2034), SITE(179121)), NM(1290), Value(t271288), SITE(179122)); t271288; });
}
(void)({ const Value t271289 = self; invoke(t271289, NM(31), SITE(179123), nullptr, uint32_t(0)); });
return undefined;
}
// function 172065
Value w20768(const Call& c) { (void)c;   const Value e_107168 = c.fn->held_()[0];  Value t_107184 = c[0]; 
return ({ const Value t271477 = get(e_107168, NM(1938), SITE(179381)); ({ const Value t271478[] = {t_107184}; invoke(t271477, NM(277), SITE(179382), t271478, uint32_t(1)); }); });
}
// function 172381
Value w20908(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107488 = c.fn->held_()[0]; const Value l_107490 = c.fn->held_()[1]; const Value q2_107486 = c.fn->held_()[2]; const Value room8_107489 = c.fn->held_()[3]; const Value again3_107487 = c.fn->held_()[4];  Value ok2_107493 = c[0]; 
Box* on13_107495 = box();
if (((!truthy(ok2_107493) || !equal(me_107488, get(self, NM(363), SITE(180361)))) || !truthy(({ const Value t272483 = l_107490; ({ const Value t272484[] = {Value(function(w20909, "", 1, {q2_107486, self}, 2))}; invoke(t272483, NM(304), SITE(180362), t272484, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107494 = box(Value(0.0));
(void)({ const Value t272485 = get(q2_107486, NM(49), SITE(180363)); set(self, NM(1895), t272485, SITE(180364)); t272485; });
on13_107495->v = Value(function(w20910, "on13", 0, {me_107488, Value(reinterpret_cast<uint64_t>(k_107494), 0), l_107490, q2_107486, room8_107489, Value(reinterpret_cast<uint64_t>(on13_107495), 0), self}, 2));
(void)({ const Value t272487 = ({ const Value t272486[] = {on13_107495->v, Value((truthy(again3_107487) ? 0.0 : 900.0))}; call(global(NM(1030), SITE(180365)), undefined, t272486, uint32_t(2)); }); set(self, NM(494), t272487, SITE(180366)); t272487; });
return undefined;
}
// function 174158
Value w21153(const Call& c) { (void)c;   const Value sd_107773 = c.fn->held_()[0];  const Value t273920 = listOf(c[0]); Value k_107777 = element(t273920, 0.0); Value n3_107778 = element(t273920, 1.0); 
return glue({TX(18718), k_107777, TX(4840), (truthy(({ const Value t273921 = sd_107773; ({ const Value t273922[] = {k_107777}; invoke(t273921, NM(277), SITE(181804), t273922, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(13905), ({ const Value t273923 = sd_107773; ({ const Value t273924[] = {k_107777}; invoke(t273923, NM(277), SITE(181805), t273924, uint32_t(1)); }); }), TX(4798), n3_107778, TX(4841)});
}
// function 174324
Value w21216(const Call& c) { Globals& G = *now_; (void)c;     Value code_107860 = c[0]; 
Value m3_107861 = ({ Obj* t274415 = object(1); copyInto(t274415, get(G.pad2_5848, NM(16), SITE(182204))); Value{t274415}; }); Value other2_107862 = ({ const Value t274418 = ({ const Value t274416 = global(NM(50), SITE(182205)); ({ const Value t274417[] = {m3_107861}; invoke(t274416, NM(442), SITE(182206), t274417, uint32_t(1)); }); }); ({ const Value t274419[] = {Value(function(w21217, "", 1, {m3_107861, code_107860}, 2))}; invoke(t274418, NM(355), SITE(182207), t274419, uint32_t(1)); }); });
if (truthy(other2_107862)) {
(void)({ const Value t274426 = ({ const Value t274425 = ({ Arr* t274420 = array(2); spread(t274420, ({ const Value t274422 = ({ const Value t274421[] = {element(m3_107861, other2_107862)}; call(G.codes_4546, undefined, t274421, uint32_t(1)); }); ({ const Value t274423[] = {Value(function(w21218, "", 1, {code_107860}, 2))}; invoke(t274422, NM(52), SITE(182208), t274423, uint32_t(1)); }); })); spread(t274420, ({ const Value t274424[] = {element(m3_107861, G.asking_5792)}; call(G.codes_4546, undefined, t274424, uint32_t(1)); })); Value{t274420}; }); invoke(t274425, NM(17), SITE(182209), nullptr, uint32_t(0)); }); put(m3_107861, other2_107862, t274426); t274426; });
}
(void)({ const Value t274427 = code_107860; put(m3_107861, G.asking_5792, t274427); t274427; });
(void)(G.asking_5792 = null);
(void)({ const Value t274428[] = {made(SHAPE(2906), {m3_107861})}; call(G.padPut_5809, undefined, t274428, uint32_t(1)); });
if (equal(G.sheet9_5774, TX(18506))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174527
Value w21231(const Call& c) { (void)c;      
return f6059(TX(3025), undefined);
}
// function 174746
Value w21279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274558 = ({ const Value t274557 = get(G.S36_5579, NM(2337), SITE(182349)); !truthy(t274557) ? t274557 : get(G.host3_5560, NM(1991), SITE(182350)); }); truthy(t274558) ? t274558 : null; });
}
// keep3 174842
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value f3_107921 = c[0]; 
Value o_107922 = G.focusOn_5838; Value d_107923 = ({ const Value t274646 = o_107922; !truthy(t274646) ? t274646 : ({ Obj* t274645 = object(1); copyInto(t274645, get(o_107922, NM(2363), SITE(182404))); Value{t274645}; }); }); Value n3_107924 = ({ const Value t274647 = call(G.things19_5837, undefined, nullptr, uint32_t(0)); ({ const Value t274648[] = {o_107922}; invoke(t274647, NM(357), SITE(182405), t274648, uint32_t(1)); }); });
(void)call(f3_107921, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5835, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t274649[] = {null}; call(G.point_5839, undefined, t274649, uint32_t(1)); });
}
Value l_107925 = call(G.things19_5837, undefined, nullptr, uint32_t(0));
(void)({ const Value t274650[] = {(truthy(({ const Value t274655 = l_107925; ({ const Value t274656[] = {o_107922}; invoke(t274655, NM(277), SITE(182408), t274656, uint32_t(1)); }); })) ? o_107922 : ({ const Value t274654 = ({ const Value t274653 = ({ const Value t274651 = l_107925; ({ const Value t274652[] = {Value(function(w21295, "", 1, {d_107923}, 2))}; invoke(t274651, NM(355), SITE(182406), t274652, uint32_t(1)); }); }); truthy(t274653) ? t274653 : element(l_107925, Jmin(Jmax(0.0, num(n3_107924)), (num(lengthOf(l_107925, SITE(182407))) - 1.0))); }); truthy(t274654) ? t274654 : call(G.first2_5841, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5839, undefined, t274650, uint32_t(1)); });
return undefined;
}
// onmessage 175827
static Sleeper g21383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_108005 = c[0]; 
Value d_108006 = get(e_108005, NM(629), SITE(182754)); double id_108007 = (G.job2_5893 = (G.job2_5893 + 1.0)); Value rpm_108008 = ({ const Value t274970[] = {get(d_108006, NM(1863), SITE(182755)), get(d_108006, NM(1844), SITE(182756)), get(get(d_108006, NM(2116), SITE(182757)), NM(1845), SITE(182758))}; call(G.dynoGrid_23, undefined, t274970, uint32_t(3)); });
(void)({ const Value t274971[] = {get(d_108006, NM(110), SITE(182760)), get(get(d_108006, NM(2116), SITE(182761)), NM(1913), SITE(182762)), get(get(d_108006, NM(2116), SITE(182763)), NM(1845), SITE(182764))}; call(global(NM(4082), SITE(182759)), undefined, t274971, uint32_t(3)); });
Value out10_108009 = made(SHAPE(2916), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_108010 = 0.0;
for (; ({ double t274973 = k_108010; less(Value(t274973), lengthOf(rpm_108008, SITE(182765)), 0); }); (k_108010 = (k_108010 + 1.0))) {
{
Value p_108011 = ({ const Value t274974[] = {element(rpm_108008, k_108010), Value((truthy(k_108010) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4083), SITE(182766)), undefined, t274974, uint32_t(3)); });
(void)({ const Value t274975 = get(out10_108009, NM(0), SITE(182767)); ({ const Value t274976[] = {Value(Jround(num(element(rpm_108008, k_108010))))}; invoke(t274975, NM(2), SITE(182768), t274976, uint32_t(1)); }); });
(void)({ const Value t274977 = get(out10_108009, NM(1), SITE(182769)); ({ const Value t274978[] = {element(p_108011, 0.0)}; invoke(t274977, NM(2), SITE(182770), t274978, uint32_t(1)); }); });
(void)({ const Value t274979 = get(out10_108009, NM(1913), SITE(182771)); ({ const Value t274980[] = {element(p_108011, 1.0)}; invoke(t274979, NM(2), SITE(182772), t274980, uint32_t(1)); }); });
(void)({ const Value t274981 = get(out10_108009, NM(2309), SITE(182773)); ({ const Value t274982[] = {element(p_108011, 2.0)}; invoke(t274981, NM(2), SITE(182774), t274982, uint32_t(1)); }); });
(void)({ const Value t274983[] = {made(SHAPE(2917), {get(d_108006, NM(193), SITE(182776)), get(d_108006, NM(110), SITE(182777)), out10_108009, Value(({ double t274984 = k_108010; (t274984 == (num(lengthOf(rpm_108008, SITE(182778))) - 1.0)); }))})}; call(global(NM(2585), SITE(182775)), undefined, t274983, uint32_t(1)); });
(void)(co_await Wait{({ const Value t274985[] = {Value(function(w21384, "", 1, {}, 2))}; construct(global(NM(2949), SITE(182779)), t274985, uint32_t(1)); })});
if (!(id_108007 == G.job2_5893)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)f30, "built.js:22 streets"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)w246, "alpsview.js:109 function"},
{(const void*)f277, "germanyland.js:84 area5"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)w289, "germanyland.js:130 function"},
{(const void*)w360, "road.js:161 function"},
{(const void*)w471, "roadcars.js:72 function"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)f528, "figure.js:156 caps"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)w706, "wildkin.js:14 function"},
{(const void*)w744, "nature.js:18 function"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)w1119, "stationwild.js:19 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)f2240, "roadview.js:183 sees3"},
{(const void*)f2253, "roadview.js:188 seaRaw"},
{(const void*)w2340, "roadview.js:786 function"},
{(const void*)w2351, "roadview.js:801 function"},
{(const void*)w2389, "alpsland.js:81 function"},
{(const void*)w2423, "nevadaview.js:125 function"},
{(const void*)f2570, "nevadacity.js:150 carpet"},
{(const void*)w2586, "nevadacity.js:160 r"},
{(const void*)f2648, "africaview.js:126 jag"},
{(const void*)w2681, "stalls.js:55 function"},
{(const void*)w2705, "asiaview.js:83 function"},
{(const void*)f3076, "mooncity.js:78 house4"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)f3168, "mooncity.js:179 y"},
{(const void*)f3183, "mooncity.js:191 cave"}, {(const void*)w3183, "mooncity.js:191 cave"},
{(const void*)w3237, "moonsky.js:16 function"},
{(const void*)w3255, "moonsky.js:67 function"},
{(const void*)f3315, "moonrest.js:30 canopy"}, {(const void*)w3315, "moonrest.js:30 canopy"},
{(const void*)f3379, "japankit.js:128 paint4"},
{(const void*)w3400, "japankit.js:170 function"},
{(const void*)f3537, "japantokyo.js:232 frontsCity"}, {(const void*)w3537, "japantokyo.js:232 frontsCity"},
{(const void*)f3566, "japantowns.js:45 bathhouse"},
{(const void*)f3600, "japansights.js:84 cranes"}, {(const void*)w3600, "japansights.js:84 cranes"},
{(const void*)w3608, "japansights.js:90 function"},
{(const void*)f3648, "stamps.js:70 most"},
{(const void*)f3678, "coarse.js:63 spot6"},
{(const void*)f3710, "portal.js:20 marks2"},
{(const void*)f3717, "portal.js:33 tone3"},
{(const void*)f3893, "alive.js:8 under5"},
{(const void*)f3903, "stop.js:33 dim12"},
{(const void*)f4032, "form3.js:165 box10"},
{(const void*)w4049, "form3.js:183 function"},
{(const void*)w4076, "houses.js:23 body"},
{(const void*)f4242, "lines.js:17 up6"},
{(const void*)f4327, "skin.js:18 px3"},
{(const void*)f4331, "skin.js:18 P14"},
{(const void*)f4340, "skin.js:26 at14"},
{(const void*)w4397, "solid.js:37 function"},
{(const void*)w4556, "traffic.js:27 function"},
{(const void*)w4630, "out.js:82 function"},
{(const void*)w4731, "crash.js:143 function"},
{(const void*)w4748, "order.js:11 function"},
{(const void*)f4757, "garage.js:12 portrait2"},
{(const void*)w4777, "rival.js:23 function"},
{(const void*)f4822, "builder.js:72 answer3"}, {(const void*)w4822, "builder.js:72 answer3"},
{(const void*)w4892, "builder.js:47 step"},
{(const void*)w4921, "builder.js:135 function"},
{(const void*)f4933, "story.js:553 answer3"}, {(const void*)w4933, "story.js:553 answer3"},
{(const void*)f4981, "career.js:195 makeCar"}, {(const void*)w4981, "career.js:195 makeCar"},
{(const void*)w5013, "career.js:361 function"},
{(const void*)f5057, "career.js:467 mk"},
{(const void*)w5113, "career.js:747 function"},
{(const void*)w5230, "shopyard.js:7 function"},
{(const void*)w5267, "shoprudy.js:39 function"},
{(const void*)w5289, "shoprudy.js:49 function"},
{(const void*)w5330, "shopunder.js:26 at"},
{(const void*)w5461, "shopdrive.js:42 function"},
{(const void*)w5542, "shophome.js:110 function"},
{(const void*)w5731, "shopshed.js:301 function"},
{(const void*)w5774, "shopacts.js:39 function"},
{(const void*)f5860, "shoplines.js:39 choose2"},
{(const void*)w5950, "shopbig.js:41 at"},
{(const void*)f5992, "storynear.js:89 T4"},
{(const void*)f6066, "main.js:458 go2"}, {(const void*)w6066, "main.js:458 go2"},
{(const void*)w6148, "draw.js:60 begin"},
{(const void*)w6470, "dials.js:72 dots"},
{(const void*)w6511, "dials.js:134 c"},
{(const void*)w6595, "dials.js:307 bend"},
{(const void*)w6596, "dials.js:308 back"},
{(const void*)w6677, "dials.js:427 pos"},
{(const void*)w6798, "clocks.js:150 on"},
{(const void*)w6865, "clocks.js:283 at14"},
{(const void*)w6979, "motion.js:24 spring"},
{(const void*)w7091, "form.js:39 quadraticCurveTo"},
{(const void*)w7126, "water.js:64 function"},
{(const void*)w7190, "germanyview.js:101 function"},
{(const void*)w7194, "germanyview.js:128 strandkorb"},
{(const void*)w7405, "germanysights.js:18 winding"},
{(const void*)w7489, "germanyland.js:12 share"},
{(const void*)w7676, "europe.js:56 species"},
{(const void*)w7724, "roadcars.js:83 tree"},
{(const void*)w7801, "roadfast.js:69 end"},
{(const void*)w7820, "roadclose.js:11 rnd"},
{(const void*)w7865, "roadsolid.js:35 fresh"},
{(const void*)w7892, "roadroom.js:41 find"},
{(const void*)w7896, "roadroom.js:48 list"},
{(const void*)w8015, "traffic.js:122 function"},
{(const void*)w8096, "figure.js:72 ohno"},
{(const void*)w8277, "roadyard.js:14 tarmac"},
{(const void*)w8351, "roadstop.js:92 function"},
{(const void*)w8377, "roadstop.js:129 beside5"},
{(const void*)w8469, "stationrest.js:37 function"},
{(const void*)g8499, "stationplays.js:84 function"}, {(const void*)w8499, "stationplays.js:84 function"},
{(const void*)g8510, "stationplays.js:91 function"}, {(const void*)w8510, "stationplays.js:91 function"},
{(const void*)g8518, "stationplays.js:96 function"}, {(const void*)w8518, "stationplays.js:96 function"},
{(const void*)w8677, "stationlife.js:163 before"},
{(const void*)w8787, "stationlife.js:262 bucket"},
{(const void*)w8864, "roadherd.js:47 function"},
{(const void*)w8927, "carvents.js:37 split"},
{(const void*)f8946, "carart.js:1268 at14"},
{(const void*)w8991, "carart.js:1335 function"},
{(const void*)w8994, "carart.js:1336 function"},
{(const void*)w9088, "roadage.js:42 worn2"},
{(const void*)w9094, "roadage.js:49 constructor"},
{(const void*)f9116, "roadage.js:72 put6"},
{(const void*)w9189, "cloudpaint.js:6 S5"},
{(const void*)w9218, "cloudpaint.js:127 function"},
{(const void*)w9229, "cloudpaint.js:155 frac"},
{(const void*)w9232, "cloudpaint.js:157 function"},
{(const void*)w9330, "wild.js:12 when"},
{(const void*)w9368, "wild.js:79 draw"},
{(const void*)w9437, "weatherview.js:75 road"},
{(const void*)w9642, "outside.js:8 function"},
{(const void*)w9744, "roadview.js:58 open"},
{(const void*)w9915, "alpsvillage.js:82 outside3"},
{(const void*)w10076, "alps.js:80 shop"},
{(const void*)w10134, "nevadaview.js:139 function"},
{(const void*)w10263, "nevadaland.js:23 function"},
{(const void*)w10652, "nevadalittles.js:168 cranes"},
{(const void*)w10724, "nevadacity.js:113 raftcamp"},
{(const void*)w10750, "nevada.js:65 function"},
{(const void*)w10760, "africaplants.js:9 umbrella4"},
{(const void*)w10828, "africahouses.js:59 sacks"},
{(const void*)w10865, "africalittles.js:44 hyenas"},
{(const void*)w10921, "africalittles.js:88 safaristop"},
{(const void*)w11170, "asiaview.js:51 reed2"},
{(const void*)w11182, "asiaview.js:67 add3"},
{(const void*)w11265, "asiaview.js:334 ducks"},
{(const void*)w11285, "asiaview.js:367 barber"},
{(const void*)w11408, "asiaplaces.js:247 foodcarts"},
{(const void*)f11442, "africaplaces.js:120 X"},
{(const void*)f11471, "africaplaces.js:150 q2"},
{(const void*)w11475, "africaplaces.js:156 function"},
{(const void*)f11495, "africaplaces.js:180 teeth"},
{(const void*)w11599, "africa.js:152 dry"},
{(const void*)w11610, "asiabazaar.js:8 seller2"},
{(const void*)w11638, "asiabazaar.js:30 function"},
{(const void*)w11730, "floridaview.js:12 begin"},
{(const void*)w11739, "floridaview.js:20 royal"},
{(const void*)w11759, "floridaview.js:31 sawgrass"},
{(const void*)w11831, "floridaview.js:212 truckstop"},
{(const void*)w11966, "floridaplaces.js:158 function"},
{(const void*)w12088, "floridaplaces.js:280 garrison"},
{(const void*)w12172, "florida.js:71 function"},
{(const void*)w12216, "moonlock.js:28 function"},
{(const void*)w12304, "moontown.js:15 door2"},
{(const void*)w12320, "moontown.js:43 function"},
{(const void*)w12356, "moontown.js:81 orchard"},
{(const void*)w12420, "mooncity.js:65 function"},
{(const void*)w12438, "mooncity.js:127 PX"},
{(const void*)w12551, "moonsights.js:62 measures"},
{(const void*)w12563, "moonstation.js:48 glass"},
{(const void*)w12565, "moonstation.js:62 open"},
{(const void*)w12602, "dreamview.js:54 behind5"},
{(const void*)w12614, "dreamview.js:109 function"},
{(const void*)w12676, "japankit.js:7 hourOf"},
{(const void*)w12690, "japankit.js:16 wood"},
{(const void*)w12767, "japantokyo.js:7 pickOf2"},
{(const void*)w12821, "japantowns.js:10 komainu"},
{(const void*)w12836, "japansights.js:12 trees"},
{(const void*)w12907, "japanplaces.js:76 function"},
{(const void*)w12931, "japanroad.js:10 deckAt2"},
{(const void*)w13026, "japanlittles.js:113 couple"},
{(const void*)w13061, "japanlittles.js:148 shovellers"},
{(const void*)w13109, "japan.js:19 hills3"},
{(const void*)w13164, "stamps.js:22 run9"},
{(const void*)w13195, "stamps.js:75 function"},
{(const void*)w13291, "sites.js:25 slope"},
{(const void*)w13292, "sites.js:26 side"},
{(const void*)w13314, "sites.js:58 chair"},
{(const void*)w13432, "sites.js:232 function"},
{(const void*)w13827, "houses.js:8 read3"},
{(const void*)w13953, "scene.js:45 right_"},
{(const void*)w14118, "scene.js:197 function"},
{(const void*)w14151, "scene.js:243 function"},
{(const void*)w14179, "scene.js:281 legs"},
{(const void*)w14218, "scene.js:337 function"},
{(const void*)w14255, "pen.js:14 nums2"},
{(const void*)w14299, "solid.js:154 function"},
{(const void*)f14301, "solid.js:156 need3"},
{(const void*)w14315, "traffic.js:14 function"},
{(const void*)w14339, "traffic.js:87 back"},
{(const void*)w14422, "traffic.js:254 nose"},
{(const void*)w14467, "traffic.js:309 nose"},
{(const void*)w14595, "traffic.js:542 flat7"},
{(const void*)w14684, "traffic.js:670 nose"},
{(const void*)w14689, "traffic.js:675 first"},
{(const void*)w14735, "eight.js:352 dash"},
{(const void*)f14788, "young.js:16 D9"},
{(const void*)w14807, "young.js:40 redTurn"},
{(const void*)w14889, "street.js:6 ell"},
{(const void*)w14899, "street.js:53 rear"},
{(const void*)w15050, "cars3.js:63 front"},
{(const void*)f15051, "cars3.js:69 g"},
{(const void*)f15056, "cars3.js:99 p"},
{(const void*)w15068, "cars3.js:214 draw"},
{(const void*)w15119, "cars2.js:204 draw"},
{(const void*)w15138, "cars2.js:429 dash"},
{(const void*)w15183, "hoods.js:25 lid4"},
{(const void*)w15376, "ride.js:1 Ride"},
{(const void*)f15409, "moonview.js:18 pt"},
{(const void*)w15436, "moonview.js:85 function"},
{(const void*)w15494, "others.js:43 function"},
{(const void*)w15532, "rear.js:15 function"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15629, "view.js:130 body"},
{(const void*)w15689, "room.js:52 function"},
{(const void*)w15712, "street.js:3 crank2"},
{(const void*)w15719, "street.js:35 door"},
{(const void*)w15815, "cab.js:44 function"},
{(const void*)w15818, "cab.js:53 keep"},
{(const void*)w15912, "scene.js:146 gap"},
{(const void*)w15980, "scene.js:397 function"},
{(const void*)w15988, "scene.js:407 function"},
{(const void*)f16020, "scene.js:588 Y"},
{(const void*)w16021, "scene.js:592 seam"},
{(const void*)w16043, "scene.js:622 function"},
{(const void*)w16056, "scene.js:673 rings"},
{(const void*)w16098, "crash.js:111 steam"},
{(const void*)f16164, "strip.js:28 body3"},
{(const void*)w16306, "crowd.js:28 worry"},
{(const void*)w16436, "surroundlife.js:31 function"},
{(const void*)w16437, "surroundlife.js:32 function"},
{(const void*)w16455, "surroundlife.js:51 function"},
{(const void*)w16502, "surroundlife.js:100 function"},
{(const void*)w16576, "surroundlife.js:178 function"},
{(const void*)w16578, "surroundlife.js:180 function"},
{(const void*)w16758, "surround.js:160 function"},
{(const void*)w16833, "surround.js:246 function"},
{(const void*)w16839, "surround.js:253 ring6"},
{(const void*)w16855, "surround.js:288 function"},
{(const void*)w16933, "station.js:155 function"},
{(const void*)w16994, "radio.js:46 stop"},
{(const void*)f17032, "announcer.js:62 of3"},
{(const void*)w17137, "stage.js:75 best"},
{(const void*)w17251, "venue.js:119 function"},
{(const void*)w17280, "venue.js:151 function"},
{(const void*)w17311, "venue.js:184 word"},
{(const void*)w17375, "tour.js:52 function"},
{(const void*)w17401, "tour.js:90 drink"},
{(const void*)w17489, "pad.js:27 find"},
{(const void*)w17533, "yearday.js:3 seasonOf"},
{(const void*)w17585, "story.js:108 act"},
{(const void*)w17657, "story.js:245 ask"},
{(const void*)w17683, "story.js:279 act"},
{(const void*)w17734, "story.js:366 only"},
{(const void*)w17780, "story.js:437 none"},
{(const void*)w17812, "story.js:509 function"},
{(const void*)w17864, "career.js:128 ollieDoes"},
{(const void*)w17871, "career.js:170 low6"},
{(const void*)w17916, "career.js:245 function"},
{(const void*)w17918, "career.js:248 shiftPay"},
{(const void*)w18011, "career.js:486 title"},
{(const void*)w18038, "career.js:494 ok"},
{(const void*)w18199, "career.js:648 weekly"},
{(const void*)w18310, "career.js:1003 function"},
{(const void*)w18319, "career.js:1007 function"},
{(const void*)w18320, "career.js:1007 function"},
{(const void*)w18348, "career.js:1018 function"},
{(const void*)w18379, "career.js:1043 function"},
{(const void*)w18451, "careerrun.js:76 count"},
{(const void*)w18612, "shopollie.js:1 DECK"},
{(const void*)w18653, "shopunder.js:23 function"},
{(const void*)w18694, "shopollie.js:85 function"},
{(const void*)w18700, "shopollie.js:100 function"},
{(const void*)w18733, "shopollie.js:115 function"},
{(const void*)w18806, "shopollie.js:191 function"},
{(const void*)w18819, "shophome.js:1 STORIES"},
{(const void*)w18832, "shophome.js:1 still"},
{(const void*)w18866, "shopdrive.js:60 function"},
{(const void*)w18879, "shopdrive.js:65 function"},
{(const void*)w19021, "shophome.js:146 function"},
{(const void*)w19223, "shoplife.js:24 function"},
{(const void*)w19225, "shoplife.js:25 function"},
{(const void*)w19375, "shopsound.js:30 function"},
{(const void*)w19442, "shop.js:57 function"},
{(const void*)w19453, "shop.js:63 answer"},
{(const void*)w19456, "shop.js:64 function"},
{(const void*)w19570, "shopdeal.js:42 back"},
{(const void*)w19627, "shopbig.js:57 function"},
{(const void*)w19709, "firstplaces.js:73 function"},
{(const void*)w19751, "firstplaces.js:134 truck2"},
{(const void*)w19801, "firstevening.js:61 frame"},
{(const void*)w19827, "firstevening.js:131 function"},
{(const void*)w19897, "tin.js:16 function"},
{(const void*)w20139, "weekcard.js:147 function"},
{(const void*)w20516, "storyart.js:189 function"},
{(const void*)w20521, "storyart.js:190 what"},
{(const void*)w20551, "storyart.js:202 function"},
{(const void*)w20565, "storyart.js:207 naninear"},
{(const void*)w20572, "storyart.js:208 function"},
{(const void*)w20577, "storyart.js:209 over"},
{(const void*)w20579, "storyart.js:211 function"},
{(const void*)w20626, "storyart.js:228 live"},
{(const void*)w20723, "careerview.js:75 open"},
{(const void*)w20753, "careerview.js:124 began"},
{(const void*)w20768, "careerview.js:141 function"},
{(const void*)w20908, "storyvoice.js:24 function"},
{(const void*)w21153, "main.js:374 function"},
{(const void*)w21216, "main.js:424 function"},
{(const void*)w21231, "main.js:445 function"},
{(const void*)w21279, "main.js:478 function"},
{(const void*)w21294, "main.js:495 keep3"},
{(const void*)g21383, "dyno.worker.js:4 onmessage"}, {(const void*)w21383, "dyno.worker.js:4 onmessage"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
