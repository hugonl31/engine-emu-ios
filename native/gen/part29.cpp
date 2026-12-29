#include "game.hpp"
// lamps 8476
Value w116(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7368 = c.fn->held_()[0]; const Value X_7376 = c.fn->held_()[1]; const Value Y_7377 = c.fn->held_()[2]; const Value c2_7365 = c.fn->held_()[3]; const Value css11_7366 = c.fn->held_()[4]; const Value x_7372 = c.fn->held_()[5]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7370 = num(c.fn->held_()[7]); const Value dir_7371 = c.fn->held_()[8]; const double y_7373 = num(c.fn->held_()[9]);  Value n3_7512 = c[0]; Value at14_7513 = c[1]; Value t1104 = c[2]; if (t1104.undef()) t1104 = Value(1.5); Value r_7514 = t1104; Value t1105 = c[3]; if (t1105.undef()) t1105 = G.WARM3_276; Value q2_7515 = t1105; Value t1106 = c[4]; if (t1106.undef()) t1106 = Value(0.4); Value p_7516 = t1106; 
Value v_7517 = ({ const Value t1107 = L3_7368; ({ const Value t1108[] = {p_7516, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1107, NM(81), SITE(745), t1108, uint32_t(4)); }); }); Value l_7518 = Value(array());
{ double k_7519 = 0.0;
for (; less(Value(k_7519), n3_7512, 0); (k_7519 = (k_7519 + 1.0))) {
{
const Value t1111 = listOf(({ const Value t1110[] = {Value(k_7519)}; call(at14_7513, undefined, t1110, uint32_t(1)); })); Value a2_7520 = element(t1111, 0.0); Value b_7521 = element(t1111, 1.0); Value al_7522 = element(t1111, 2.0); double e_7523 = Jround((num(({ const Value t1112[] = {Value((num(v_7517) * num(al_7522)))}; call(G.clamp_25, undefined, t1112, uint32_t(1)); })) * 20.0));
if (truthy(e_7523)) {
(void)({ const Value t1116 = ({ const Value t1114 = l_7518; const Value t1115 = Value(e_7523); Value t1113 = element(t1114, t1115); if (!truthy(t1113)) { t1113 = Value(array()); put(t1114, t1115, t1113); } t1113; }); ({ const Value t1117[] = {Value(({ Value t1118 = f93(a2_7520, x_7372, ox_7382, m3_7370, dir_7371); (num(t1118) - (num(r_7514) / 2.0)); })), Value(({ double t1119 = f94(b_7521, y_7373, m3_7370); (t1119 - (num(r_7514) / 2.0)); }))}; invoke(t1116, NM(5), SITE(746), t1117, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1120 = l_7518; ({ const Value t1121[] = {Value(function(w117, "", 2, {c2_7365, r_7514, css11_7366, q2_7515}, 2))}; invoke(t1120, NM(12), SITE(747), t1121, uint32_t(1)); }); });
return undefined;
}
// churchAt 10384
Value f177(Value world_8143, Value type_8144, Value rows3_8145, Value every_8146, Value z_8147, Value g_8148, Value G15_8149) { Globals& G = *now_; 
double X_8150 = (num(add(g_8148, Value(0.5))) * num(G15_8149)); Value c2_8151 = ({ const Value t2358 = world_8143; ({ const Value t2359[] = {Value(X_8150)}; invoke(t2358, NM(66), SITE(1565), t2359, uint32_t(1)); }); });
if (!equal(get(c2_8151, NM(68), SITE(1566)), type_8144)) {
return null;
}
Value id_8152 = glue({get(world_8143, NM(86), SITE(1567)), TX(103), Value(double(i32(num(get(c2_8151, NM(78), SITE(1568)))) | i32(0.0))), TX(103), type_8144});
Value l_8153 = ({ const Value t2360 = G.made_383; ({ const Value t2361[] = {id_8152}; invoke(t2360, NM(159), SITE(1569), t2361, uint32_t(1)); }); });
if (!truthy(l_8153)) {
{
Value dom_8154 = ({ const Value t2362 = type_8144; ({ const Value t2363[] = {TX(104)}; invoke(t2362, NM(331), SITE(1570), t2363, uint32_t(1)); }); }); Value all6_8155 = ({ const Value t2364 = G.NAMES2_381; ({ const Value t2365[] = {Value(function(w178, "", 1, {type_8144}, 2))}; invoke(t2364, NM(4), SITE(1571), t2365, uint32_t(1)); }); }); double L3_8156 = ({ Value t2366 = get(c2_8151, NM(65), SITE(1572)); (num(t2366) - num(get(c2_8151, NM(78), SITE(1573)))); }); Value n3_8157 = ({ const Value t2367[] = {Value(Jround((L3_8156 / num(every_8146)))), Value(1.0), (truthy(dom_8154) ? Value(5.0) : lengthOf(all6_8155, SITE(1574)))}; call(G.clamp_25, undefined, t2367, uint32_t(3)); }); Value R3_8160 = f180(({ Arr* t2368 = array(1); spread(t2368, G.RHINE_382); Value{t2368}; }), world_8143, dom_8154, c2_8151); Value o_8161 = f180(({ const Value t2369 = all6_8155; ({ const Value t2370[] = {Value(function(w182, "", 1, {}, 2))}; invoke(t2369, NM(4), SITE(1575), t2370, uint32_t(1)); }); }), world_8143, dom_8154, c2_8151); Value order3_8162 = (!truthy(dom_8154) ? f180(all6_8155, world_8143, dom_8154, c2_8151) : (equal(type_8144, TX(105)) ? listed({element(R3_8160, 0.0), element(o_8161, 0.0), element(R3_8160, 1.0), element(o_8161, 1.0), element(o_8161, 2.0)}) : listed({element(R3_8160, 2.0), element(o_8161, 3.0), element(o_8161, 4.0), element(o_8161, 5.0), element(o_8161, 6.0)})));
(void)(l_8153 = Value(array()));
{ double k_8170 = 0.0;
for (; less(Value(k_8170), n3_8157, 0); (k_8170 = (k_8170 + 1.0))) {
(void)({ const Value t2372 = l_8153; ({ const Value t2373[] = {made(SHAPE(26), {({ Value t2376 = get(c2_8151, NM(78), SITE(1576)); add(t2376, Value(((({ double t2375 = (k_8170 + 0.5); (t2375 + (0.56 * (num(({ double t2374 = (2.0 + (equal(type_8144, TX(106)) ? 4.0 : 0.0)); f179(t2374, Value(k_8170), world_8143, dom_8154, c2_8151); })) - 0.5))); }) * L3_8156) / num(n3_8157)))); }), element(rows3_8145, double(i32(({ Value t2377 = f179(3.0, Value(k_8170), world_8143, dom_8154, c2_8151); (num(t2377) * num(lengthOf(rows3_8145, SITE(1577)))); })) | i32(0.0))), element(order3_8162, k_8170)})}; invoke(t2372, NM(5), SITE(1578), t2373, uint32_t(1)); }); });
} }
if (less(get(G.made_383, NM(160), SITE(1579)), Value(40.0), 1)) {
(void)({ const Value t2378 = G.made_383; invoke(t2378, NM(161), SITE(1580), nullptr, uint32_t(0)); });
}
(void)({ const Value t2379 = G.made_383; ({ const Value t2380[] = {id_8152, l_8153}; invoke(t2379, NM(162), SITE(1581), t2380, uint32_t(2)); }); });
}
}
return ({ const Value t2386 = ({ Value t2382; t2382 = ({ const Value t2385 = ({ const Value t2383 = l_8153; ({ const Value t2384[] = {Value(function(w183, "", 1, {z_8147, G15_8149, g_8148}, 2))}; invoke(t2383, NM(332), SITE(1582), t2384, uint32_t(1)); }); }); if (t2385.none()) goto L2381; get(t2385, NM(9), SITE(1583)); }); L2381: t2382; }); truthy(t2386) ? t2386 : null; });
}
// q2 11157
Value f201(Value l_8328, Value f3_8329, Value s2_8330, Value c2_8295, Value x_8291, Value m3_8293, Value y_8292) { if (missing(s2_8330)) s2_8330 = Value(true); 
(void)({ const Value t2801 = c2_8295; invoke(t2801, NM(141), SITE(1816), nullptr, uint32_t(0)); });
(void)({ const Value t2802 = l_8328; ({ const Value t2803[] = {Value(function(w202, "", 2, {c2_8295, x_8291, m3_8293, y_8292}, 2))}; invoke(t2802, NM(12), SITE(1817), t2803, uint32_t(1)); }); });
(void)({ const Value t2804 = c2_8295; invoke(t2804, NM(146), SITE(1818), nullptr, uint32_t(0)); });
(void)({ const Value t2805 = f3_8329; set(c2_8295, NM(49), t2805, SITE(1819)); t2805; });
(void)({ const Value t2806 = c2_8295; invoke(t2806, NM(143), SITE(1820), nullptr, uint32_t(0)); });
if (truthy(s2_8330)) {
(void)({ const Value t2807 = c2_8295; invoke(t2807, NM(145), SITE(1821), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 14904
Value w251(const Call& c) { (void)c;   const Value w_8711 = c.fn->held_()[0];  const Value t3864 = listOf(c[0]); Value a2_8746 = element(t3864, 0.0); Value b_8747 = element(t3864, 1.0); 
return listed({Value((num(w_8711) - num(a2_8746))), b_8747});
}
// at14 17429
Value f324(Value s2_9213, Value t_9214, Box* find2_8891, Box* sky2_8906, Box* windAt_8909, Box* land_8853, Box* self2_8917, Box* here3_8890, Box* seed2_8851, Box* of3_8905, Box* day0_8859, Box* journeys9_8861, Box* JOURNEYS_8855, Box* N8_8869, Box* chapters_8863, Box* build8_8887, Box* blend3_8895, Box* REG_8854, Box* EDGE6_8894) { Globals& G = *now_; if (missing(t_9214)) t_9214 = Value(12.0); 
Value c2_9215 = f368(s2_9213, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double x_9216 = (num(s2_9213) - num(get(c2_9215, NM(78), SITE(2960)))); const Value t4697 = listOf(({ const Value t4695 = c2_9215; ({ const Value t4696[] = {Value(x_9216)}; invoke(t4695, NM(407), SITE(2961), t4696, uint32_t(1)); }); })); Value h4_9217 = element(t4697, 0.0); Value g_9218 = element(t4697, 1.0); Value bend22_9219 = element(t4697, 2.0); const Value t4700 = listOf(({ const Value t4698 = c2_9215; ({ const Value t4699[] = {Value(x_9216)}; invoke(t4698, NM(417), SITE(2962), t4699, uint32_t(1)); }); })); Value k_9220 = element(t4700, 0.0); Value psi_9221 = element(t4700, 1.0); Value w_9222 = f384(s2_9213, t_9214, seed2_8851, of3_8905, day0_8859, blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887); double T4_9223 = f388(s2_9213, h4_9217, t_9214, w_9222, day0_8859, of3_8905, land_8853, blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double p_9224 = f392(h4_9217); const Value t4701 = listOf(f393(s2_9213, t_9214, of3_8905, seed2_8851, blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887)); Value w10_9225 = element(t4701, 0.0); Value dir_9226 = element(t4701, 1.0); Value tun_9227 = f395(c2_9215, TX(45), s2_9213); Value top2_9228 = f369(get(c2_9215, NM(443), SITE(2963)), x_9216); bool snow2_9229 = (less(get(w_9222, NM(83), SITE(2964)), Value(0.0), 1) && (T4_9223 < 1.2));
Value o_9230 = made(SHAPE(60), {s2_9213, h4_9217, g_9218, bend22_9219, k_9220, psi_9221, get(c2_9215, NM(68), SITE(2965)), get(get(c2_9215, NM(69), SITE(2966)), NM(18), SITE(2967)), get(c2_9215, NM(392), SITE(2968)), get(f369(get(c2_9215, NM(453), SITE(2969)), x_9216), NM(150), SITE(2970)), (truthy(tun_9227) ? TX(6) : get(top2_9228, NM(18), SITE(2971))), ((!truthy(tun_9227) && equal(get(top2_9228, NM(20), SITE(2974)), TX(9))) ? Value((Jround((num(({ Value t4702 = get(c2_9215, NM(78), SITE(2972)); add(t4702, get(top2_9228, NM(0), SITE(2973))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9227) ? TX(6) : ({ const Value t4703 = get(top2_9228, NM(20), SITE(2975)); truthy(t4703) ? t4703 : (equal(get(top2_9228, NM(18), SITE(2976)), TX(187)) ? TX(5) : TX(6)); })), get(top2_9228, NM(19), SITE(2977)), tun_9227, f395(c2_9215, TX(46), s2_9213), f395(c2_9215, TX(44), s2_9213), f395(c2_9215, TX(40), s2_9213), Value(T4_9223), Value(p_9224), Value((p_9224 / (287.05 * (T4_9223 + 273.15)))), (truthy(tun_9227) ? Value(0.0) : get(w_9222, NM(468), SITE(2978))), (truthy(tun_9227) ? Value(0.0) : get(w_9222, NM(83), SITE(2979))), Value(snow2_9229), get(w_9222, NM(171), SITE(2980)), get(w_9222, NM(343), SITE(2981)), Value((truthy(tun_9227) ? 0.0 : ({ double t4705 = ((-num(w10_9225)) * 0.72); (t4705 * std::cos(({ double t4704 = (num(dir_9226) - num(psi_9221)); (t4704 + G.PI2_539); }))); }))), w10_9225, (snow2_9229 ? ({ const Value t4706[] = {Value(9000.0), Value(2600.0), get(w_9222, NM(83), SITE(2982))}; call(G.mix_26, undefined, t4706, uint32_t(3)); }) : ({ const Value t4707[] = {Value((42000.0 * std::exp(({ double t4709 = ((-2.6) * num(get(w_9222, NM(343), SITE(2983)))); (t4709 * num(({ const Value t4708 = get(land_8853->v, NM(469), SITE(2984)); !t4708.none() ? t4708 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9222, NM(343), SITE(2985)))))), get(w_9222, NM(83), SITE(2986))}; call(G.mix_26, undefined, t4707, uint32_t(3)); }))});
if (truthy(get(self2_8917->v, NM(470), SITE(2987)))) {
{
(void)({ const Value t4710 = get(w_9222, NM(83), SITE(2988)); set(o_9230, NM(471), t4710, SITE(2989)); t4710; });
(void)({ const Value t4711 = get(w_9222, NM(468), SITE(2990)); set(o_9230, NM(472), t4711, SITE(2991)); t4711; });
(void)({ const Value t4712 = self2_8917->v; ({ const Value t4713[] = {o_9230, s2_9213, t_9214}; invoke(t4712, NM(470), SITE(2992), t4713, uint32_t(3)); }); });
}
}
(void)({ Value t4715; t4715 = ({ const Value t4716 = land_8853->v; const Value t4717 = get(t4716, NM(473), SITE(2993)); if (t4717.none()) goto L4714; ({ const Value t4718[] = {o_9230, self2_8917->v, s2_9213, t_9214}; call(t4717, t4716, t4718, uint32_t(4)); }); }); L4714: t4715; });
return o_9230;
}
Value w324(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8909 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_8905 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8859 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8895 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f324(c[0], c[1], find2_8891, sky2_8906, windAt_8909, land_8853, self2_8917, here3_8890, seed2_8851, of3_8905, day0_8859, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887, blend3_8895, REG_8854, EDGE6_8894)); }
// tops2 17351
Value f375(Value a2_9360, Value b_9361, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
Value out9_9362 = Value(array());
Value c2_9363 = f368(a2_9360, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887);
{ double n3_9364 = 0.0;
for (; truthy(({ const bool t4912 = (n3_9364 < 9.0); !t4912 ? Value(t4912) : c2_9363; })); (n3_9364 = (n3_9364 + 1.0))) {
{
Value l_9365 = get(c2_9363, NM(443), SITE(3148));
{ double i_9366 = 0.0;
for (; ({ double t4914 = i_9366; less(Value(t4914), lengthOf(l_9365, SITE(3149)), 0); }); (i_9366 = (i_9366 + 1.0))) {
{
Value x02_9367 = ({ Value t4915 = get(c2_9363, NM(78), SITE(3150)); add(t4915, get(element(l_9365, i_9366), NM(0), SITE(3151))); }); Value x12_9368 = (({ double t4917 = (i_9366 + 1.0); less(Value(t4917), lengthOf(l_9365, SITE(3155)), 0); }) ? ({ Value t4916 = get(c2_9363, NM(78), SITE(3152)); add(t4916, get(element(l_9365, (i_9366 + 1.0)), NM(0), SITE(3153))); }) : get(c2_9363, NM(65), SITE(3154)));
if ((less(x12_9368, a2_9360, 2) || less(x02_9367, b_9361, 3))) {
continue;
}
Value made5_9369 = ({ const Value t4918 = get(element(l_9365, i_9366), NM(20), SITE(3156)); truthy(t4918) ? t4918 : (equal(get(element(l_9365, i_9366), NM(18), SITE(3157)), TX(187)) ? TX(187) : TX(6)); }); Value q2_9370 = ({ const Value t4919 = out9_9362; ({ const Value t4920[] = {Value((-1.0))}; invoke(t4919, NM(6), SITE(3158), t4920, uint32_t(1)); }); });
if (truthy(({ const Value t4922 = ({ const Value t4921 = q2_9370; !truthy(t4921) ? t4921 : Value(equal(get(q2_9370, NM(20), SITE(3159)), made5_9369)); }); !truthy(t4922) ? t4922 : Value(!equal(made5_9369, TX(9))); }))) {
(void)({ const Value t4923 = x12_9368; set(q2_9370, NM(76), t4923, SITE(3160)); t4923; });
} else {
(void)({ const Value t4924 = out9_9362; ({ const Value t4925[] = {made(SHAPE(62), {x02_9367, x12_9368, made5_9369, get(element(l_9365, i_9366), NM(18), SITE(3161)), get(element(l_9365, i_9366), NM(19), SITE(3162))})}; invoke(t4924, NM(5), SITE(3163), t4925, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9363, NM(65), SITE(3164)), b_9361, 3)) {
break;
}
(void)(c2_9363 = f368(add(get(c2_9363, NM(65), SITE(3165)), Value(1.0)), here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887));
}
} }
return out9_9362;
}
Value w375(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f375(c[0], c[1], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// high 22154
double f483(double a2_10188, double b_10189, double v_10190, Value gap3_10191) { Globals& G = *now_; if (missing(gap3_10191)) gap3_10191 = Value(0.55); 
if ((a2_10188 < 2.0)) {
return 0.0;
}
Value w_10192 = add(add(gap3_10191, Value(0.9)), Value((0.1 * a2_10188))); double u_10193 = Jmax(0.0, (v_10190 - (0.035 * a2_10188)));
return (({ double t6679 = (num(({ const Value t6678[] = {Value(a2_10188), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6678, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10188 - 34.0))) / 95.0))); (t6679 * std::exp((((-b_10189) * b_10189) / (num(w_10192) * num(w_10192))))); }) * std::exp((((-u_10193) * u_10193) / (0.3 + ((0.0016 * a2_10188) * a2_10188)))));
}
// umbrella 23004
Value w548(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value S37_10397 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
return ({ Value t7494 = listed({listed({x_10400, Value((num(y_10401) - 0.06))}), listed({add(element(S37_10397, 0.0), Value(0.04)), add(element(S37_10397, 1.0), Value(0.8))})}); f516(t7494, 0.025, ({ const Value t7493[] = {TX(71)}; call(tint4_10392, undefined, t7493, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// loot 23011
Value w553(const Call& c) { (void)c;   const Value disc_10396 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ const Value t7503[] = {add(x_10400, Value(0.04)), Value((num(y_10401) - 0.2)), Value(0.17), ({ const Value t7504[] = {TX(367)}; call(tint4_10392, undefined, t7504, uint32_t(1)); })}; call(disc_10396, undefined, t7503, uint32_t(4)); });
(void)({ Value t7506 = listed({listed({add(x_10400, Value(0.02)), Value((num(y_10401) - 0.04))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.02))})}); f516(t7506, 0.05, ({ const Value t7505[] = {TX(367)}; call(tint4_10392, undefined, t7505, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// case2 23189
Value w601(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ Value t7729 = add(element(S37_10397, 0.0), Value(0.1)); double t7730 = (num(y_10401) - 0.02); f515(t7729, Value(t7730), 0.34, 0.24, ({ const Value t7728[] = {TX(65)}; call(tint4_10392, undefined, t7728, uint32_t(1)); }), undefined, area5_10395); });
}
// run9 27389
Value f757(Value z_11768, double al_11769, double w_11770, Value c2_11738, double n3_11752, Value XS_11751, Value PX_11743, Value PY_11744, Value world_11739, Value css11_11740, Value mark_11757) { 
(void)({ const Value t12283 = c2_11738; invoke(t12283, NM(141), SITE(7864), nullptr, uint32_t(0)); });
{ double q2_11771 = 0.0;
for (; (q2_11771 <= n3_11752); (q2_11771 = (q2_11771 + 1.0))) {
{
Value X_11772 = element(XS_11751, q2_11771); Value Z6_11773 = ({ const Value t12285[] = {X_11772}; call(z_11768, undefined, t12285, uint32_t(1)); });
(void)({ const Value t12286 = c2_11738; const Value t12287 = element(t12286, (truthy(q2_11771) ? TX(89) : TX(90))); ({ const Value t12288[] = {({ const Value t12289[] = {X_11772, Z6_11773}; call(PX_11743, undefined, t12289, uint32_t(2)); }), ({ const Value t12290[] = {({ const Value t12291 = world_11739; ({ const Value t12292[] = {X_11772}; invoke(t12291, NM(344), SITE(7865), t12292, uint32_t(1)); }); }), Z6_11773}; call(PY_11744, undefined, t12290, uint32_t(2)); })}; call(t12287, t12286, t12288, uint32_t(2)); }); });
}
} }
(void)({ const Value t12294 = ({ const Value t12293[] = {mark_11757, Value(al_11769)}; call(css11_11740, undefined, t12293, uint32_t(2)); }); set(c2_11738, NM(140), t12294, SITE(7866)); t12294; });
(void)({ const double t12295 = w_11770; set(c2_11738, NM(144), Value(t12295), SITE(7867)); t12295; });
(void)({ const Value t12296 = c2_11738; invoke(t12296, NM(145), SITE(7868), nullptr, uint32_t(0)); });
return undefined;
}
// function 27476
Value w774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11815 = c.fn->held_()[0];  const Value t12407 = listOf(c[0]); Value x_11852 = element(t12407, 0.0); Value y_11853 = element(t12407, 1.0); Value q2_11854 = c[1]; 
return ({ const Value t12408 = c2_11815; const Value t12409 = element(t12408, (truthy(q2_11854) ? TX(89) : TX(90))); ({ const Value t12410[] = {({ const Value t12411 = self; ({ const Value t12412[] = {x_11852}; invoke(t12411, NM(90), SITE(7938), t12412, uint32_t(1)); }); }), ({ const Value t12413 = self; ({ const Value t12414[] = {y_11853}; invoke(t12413, NM(207), SITE(7939), t12414, uint32_t(1)); }); })}; call(t12409, t12408, t12410, uint32_t(2)); }); });
}
// tint4 28085
Value f794(Value q2_11963, Value K_11940) { Globals& G = *now_; 
return ({ const Value t12671 = K_11940; ({ const Value t12672[] = {({ const Value t12673 = K_11940; ({ const Value t12674[] = {({ const Value t12675 = K_11940; ({ const Value t12676[] = {({ const Value t12677 = get(K_11940, NM(154), SITE(8136)); ({ const Value t12678[] = {({ const Value t12679[] = {q2_11963}; call(G.hx3_917, undefined, t12679, uint32_t(1)); })}; invoke(t12677, NM(237), SITE(8137), t12678, uint32_t(1)); }); }), get(get(K_11940, NM(154), SITE(8138)), NM(63), SITE(8139)), Value((0.25 * num(get(get(K_11940, NM(154), SITE(8140)), NM(189), SITE(8141)))))}; invoke(t12675, NM(199), SITE(8142), t12676, uint32_t(3)); }); }), ({ const Value t12680[] = {({ const Value t12681[] = {q2_11963}; call(G.hx3_917, undefined, t12681, uint32_t(1)); })}; call(G.lampOn_920, undefined, t12680, uint32_t(1)); }), Value((0.8 * num(get(get(K_11940, NM(154), SITE(8143)), NM(189), SITE(8144)))))}; invoke(t12673, NM(199), SITE(8145), t12674, uint32_t(3)); }); })}; invoke(t12671, NM(198), SITE(8146), t12672, uint32_t(1)); }); });
}
Value w794(const Call& c) { (void)c; const Value K_11940 = c.fn->held_()[0]; return Value(f794(c[0], K_11940)); }
// function 29955
static Sleeper g1066(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12688 = c[0]; 
Value a2_12689 = ({ const Value t16308 = S37_12688; ({ const Value t16309[] = {({ Obj* t16310 = object(3); copyInto(t16310, ({ const Value t16311 = S37_12688; ({ const Value t16312[] = {TX(709)}; invoke(t16311, NM(891), SITE(10420), t16312, uint32_t(1)); }); })); t16310->put(NM(112), TX(828)); t16310->put(NM(113), TX(1109)); Value{t16310}; }), TX(35)}; invoke(t16308, NM(902), SITE(10421), t16309, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16313 = a2_12689; ({ const Value t16314[] = {get(S37_12688, NM(0), SITE(10422)), get(S37_12688, NM(88), SITE(10423))}; invoke(t16313, NM(900), SITE(10424), t16314, uint32_t(2)); }); })});
Value l_12690 = ({ const Value t16315[] = {S37_12688, listed({TX(935), TX(877), TX(712)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_972, undefined, t16315, uint32_t(5)); });
(void)({ const Value t16316 = S37_12688; ({ const Value t16317[] = {({ const Value t16318 = a2_12689; ({ const Value t16319[] = {TX(1110), Value(16.0), made(SHAPE(98), {TX(1111)})}; invoke(t16318, NM(904), SITE(10425), t16319, uint32_t(3)); }); })}; invoke(t16316, NM(291), SITE(10426), t16317, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16320 = S37_12688; ({ Arr* t16321 = array(1); spread(t16321, ({ const Value t16322 = l_12690; ({ const Value t16323[] = {Value(function(w1067, "", 2, {S37_12688}, 2))}; invoke(t16322, NM(41), SITE(10427), t16323, uint32_t(1)); }); })); const Value t16321r = invoke(t16320, NM(240), SITE(10428), t16321->a, uint32_t(t16321->n)); keep(t16321); t16321r; }); })});
(void)({ const Value t16324 = l_12690; ({ const Value t16325[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16324, NM(12), SITE(10429), t16325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16326 = S37_12688; ({ Arr* t16327 = array(1); spread(t16327, ({ const Value t16328 = l_12690; ({ const Value t16329[] = {Value(function(w1069, "", 1, {S37_12688}, 2))}; invoke(t16328, NM(41), SITE(10430), t16329, uint32_t(1)); }); })); const Value t16327r = invoke(t16326, NM(240), SITE(10431), t16327->a, uint32_t(t16327->n)); keep(t16327); t16327r; }); })});
(void)({ const Value t16330 = ({ 0.0; undefined; }); set(a2_12689, NM(10), t16330, SITE(10432)); t16330; });
(void)({ const Value t16331 = S37_12688; ({ const Value t16332[] = {TX(1111), get(S37_12688, NM(0), SITE(10433)), get(S37_12688, NM(88), SITE(10434))}; invoke(t16331, NM(909), SITE(10435), t16332, uint32_t(3)); }); });
(void)({ const Value t16333 = S37_12688; ({ const Value t16334[] = {TX(958), Value((-20.0)), a2_12689}; invoke(t16333, NM(884), SITE(10436), t16334, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16335 = S37_12688; ({ Arr* t16336 = array(2); t16336->push(({ const Value t16337 = a2_12689; ({ const Value t16338[] = {TX(917), Value(2.0)}; invoke(t16337, NM(904), SITE(10437), t16338, uint32_t(2)); }); })); spread(t16336, ({ const Value t16339 = l_12690; ({ const Value t16340[] = {Value(function(w1070, "", 1, {}, 2))}; invoke(t16339, NM(41), SITE(10438), t16340, uint32_t(1)); }); })); const Value t16336r = invoke(t16335, NM(240), SITE(10439), t16336->a, uint32_t(t16336->n)); keep(t16336); t16336r; }); })});
(void)({ const Value t16341 = S37_12688; ({ const Value t16342[] = {TX(949), Value((-16.0)), element(l_12690, 0.0)}; invoke(t16341, NM(884), SITE(10440), t16342, uint32_t(3)); }); });
(void)({ const Value t16345 = ({ const Value t16343 = get(S37_12688, NM(168), SITE(10441)); ({ const Value t16344[] = {Value(function(w1071, "", 1, {}, 2))}; invoke(t16343, NM(4), SITE(10442), t16344, uint32_t(1)); }); }); ({ const Value t16346[] = {Value(function(w1072, "", 1, {}, 2))}; invoke(t16345, NM(12), SITE(10443), t16346, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16347 = a2_12689; ({ const Value t16348[] = {TX(899), Value(2.4)}; invoke(t16347, NM(904), SITE(10444), t16348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16349 = S37_12688; ({ Arr* t16350 = array(2); t16350->push(({ const Value t16351 = a2_12689; ({ const Value t16352[] = {Value((-1.0))}; invoke(t16351, NM(906), SITE(10445), t16352, uint32_t(1)); }); })); spread(t16350, ({ const Value t16353 = l_12690; ({ const Value t16354[] = {Value(function(w1073, "", 1, {}, 2))}; invoke(t16353, NM(41), SITE(10446), t16354, uint32_t(1)); }); })); const Value t16350r = invoke(t16349, NM(240), SITE(10447), t16350->a, uint32_t(t16350->n)); keep(t16350); t16350r; }); })});
co_return undefined;
}
Value w1066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30074
Value w1082(const Call& c) { (void)c;     Value b_12728 = c[0]; 
return ({ const Value t16608 = b_12728; ({ const Value t16609[] = {TX(722), Value(2.0)}; invoke(t16608, NM(904), SITE(10622), t16609, uint32_t(2)); }); });
}
// function 30129
static Sleeper g1086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12742 = c[0]; 
Value v_12743 = (co_await Each{({ const Value t16718 = S37_12742; ({ const Value t16719[] = {made(SHAPE(224), {TX(1099)})}; invoke(t16718, NM(912), SITE(10698), t16719, uint32_t(1)); }); })});
if (!truthy(v_12743)) {
co_return undefined;
}
Value a2_12744 = ({ const Value t16720 = v_12743; ({ const Value t16721[] = {TX(675)}; invoke(t16720, NM(906), SITE(10699), t16721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16722 = a2_12744; ({ const Value t16723[] = {({ const Value t16724 = S37_12742; ({ const Value t16725[] = {Value(8.0), Value(14.0)}; invoke(t16724, NM(97), SITE(10700), t16725, uint32_t(2)); }); })}; invoke(t16722, NM(337), SITE(10701), t16723, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16726 = a2_12744; ({ const Value t16727[] = {add(get(v_12743, NM(0), SITE(10702)), Value(0.3)), get(v_12743, NM(91), SITE(10703))}; invoke(t16726, NM(900), SITE(10704), t16727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16728 = a2_12744; ({ const Value t16729[] = {TX(918), Value(2.0)}; invoke(t16728, NM(904), SITE(10705), t16729, uint32_t(2)); }); })});
(void)({ const Value t16730 = S37_12742; ({ const Value t16731[] = {TX(975), Value((-18.0)), a2_12744}; invoke(t16730, NM(884), SITE(10706), t16731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16732 = a2_12744; ({ const Value t16733[] = {TX(979), Value(2.0)}; invoke(t16732, NM(904), SITE(10707), t16733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16734 = a2_12744; ({ const Value t16735[] = {TX(917), Value(2.0)}; invoke(t16734, NM(904), SITE(10708), t16735, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16736 = a2_12744; ({ const Value t16737[] = {TX(173), Value(3.0)}; invoke(t16736, NM(904), SITE(10709), t16737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16738 = a2_12744; ({ const Value t16739[] = {TX(726), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t16738, NM(904), SITE(10710), t16739, uint32_t(3)); }); })});
Value b_12745 = ({ const Value t16740 = S37_12742; ({ const Value t16741[] = {TX(978), ({ const Value t16742 = S37_12742; ({ const Value t16743[] = {TX(35), TX(32)}; invoke(t16742, NM(901), SITE(10711), t16743, uint32_t(2)); }); })}; invoke(t16740, NM(902), SITE(10712), t16741, uint32_t(2)); }); });
(void)({ const Value t16744 = TX(1117); set(b_12745, NM(10), t16744, SITE(10713)); t16744; });
(void)(co_await Each{({ const Value t16745 = b_12745; ({ const Value t16746[] = {add(get(v_12743, NM(0), SITE(10714)), Value(1.2)), get(v_12743, NM(91), SITE(10715))}; invoke(t16745, NM(900), SITE(10716), t16746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16747 = S37_12742; ({ const Value t16748[] = {({ const Value t16749 = b_12745; ({ const Value t16750[] = {TX(173), Value(7.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16749, NM(904), SITE(10717), t16750, uint32_t(3)); }); }), ({ const Value t16751 = a2_12744; ({ const Value t16752[] = {TX(771), Value(7.0)}; invoke(t16751, NM(904), SITE(10718), t16752, uint32_t(2)); }); })}; invoke(t16747, NM(240), SITE(10719), t16748, uint32_t(2)); }); })});
(void)({ const Value t16753 = S37_12742; ({ const Value t16754[] = {TX(1118), Value((-14.0)), v_12743}; invoke(t16753, NM(884), SITE(10720), t16754, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16755 = S37_12742; ({ const Value t16756[] = {({ const Value t16757 = a2_12744; ({ const Value t16758[] = {TX(782), Value(2.0)}; invoke(t16757, NM(904), SITE(10721), t16758, uint32_t(2)); }); }), ({ const Value t16759 = b_12745; ({ const Value t16760[] = {TX(807), Value(2.0)}; invoke(t16759, NM(904), SITE(10722), t16760, uint32_t(2)); }); })}; invoke(t16755, NM(240), SITE(10723), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16761 = S37_12742; ({ const Value t16762[] = {({ const Value t16763 = a2_12744; ({ const Value t16764[] = {TX(1102), Value(1.6)}; invoke(t16763, NM(904), SITE(10724), t16764, uint32_t(2)); }); }), ({ const Value t16765 = b_12745; ({ const Value t16766[] = {TX(1102), Value(1.6)}; invoke(t16765, NM(904), SITE(10725), t16766, uint32_t(2)); }); })}; invoke(t16761, NM(240), SITE(10726), t16762, uint32_t(2)); }); })});
(void)({ const Value t16767 = S37_12742; ({ const Value t16768[] = {({ const Value t16769 = b_12745; invoke(t16769, NM(906), SITE(10727), nullptr, uint32_t(0)); })}; invoke(t16767, NM(291), SITE(10728), t16768, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16770 = v_12743; ({ const Value t16771[] = {a2_12744}; invoke(t16770, NM(913), SITE(10729), t16771, uint32_t(1)); }); })});
(void)({ const Value t16772 = v_12743; invoke(t16772, NM(914), SITE(10730), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16773 = S37_12742; ({ const Value t16774[] = {Value(1.4)}; invoke(t16773, NM(837), SITE(10731), t16774, uint32_t(1)); }); })});
(void)({ const Value t16775 = v_12743; invoke(t16775, NM(915), SITE(10732), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30286
Value w1106(const Call& c) { (void)c;   const Value S37_12778 = c.fn->held_()[0];  Value r_12788 = c[0]; 
return ({ const Value t17063 = r_12788; ({ const Value t17064[] = {Value((num(element(get(S37_12778, NM(296), SITE(10954)), 0.0)) - 2.0)), get(r_12788, NM(88), SITE(10955)), made(SHAPE(175), {Value(3.6)})}; invoke(t17063, NM(900), SITE(10956), t17064, uint32_t(3)); }); });
}
// function 33760
static Sleeper g1373(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13540 = c[0]; 
Value v_13541 = ({ const Value t22167 = S37_13540; ({ const Value t22168[] = {({ Obj* t22169 = object(4); copyInto(t22169, ({ const Value t22170 = S37_13540; ({ const Value t22171[] = {TX(663)}; invoke(t22170, NM(891), SITE(14308), t22171, uint32_t(1)); }); })); t22169->put(NM(125), Value(0.0)); t22169->put(NM(121), Value(0.0)); t22169->put(NM(124), Value(0.0)); Value{t22169}; }), TX(32)}; invoke(t22167, NM(902), SITE(14309), t22168, uint32_t(2)); }); });
(void)({ const double t22172 = 0.82; set(v_13541, NM(117), Value(t22172), SITE(14310)); t22172; });
(void)({ const double t22173 = 1.0; set(v_13541, NM(952), Value(t22173), SITE(14311)); t22173; });
(void)(co_await Each{({ const Value t22174 = v_13541; ({ const Value t22175[] = {add(get(S37_13540, NM(0), SITE(14312)), Value(1.6)), get(S37_13540, NM(88), SITE(14313)), made(SHAPE(175), {Value(0.5)})}; invoke(t22174, NM(900), SITE(14314), t22175, uint32_t(3)); }); })});
(void)({ const double t22176 = (-1.0); set(v_13541, NM(96), Value(t22176), SITE(14315)); t22176; });
Value a2_13542 = ({ const Value t22177 = S37_13540; ({ const Value t22178[] = {TX(670), TX(35), Value(14.1)}; invoke(t22177, NM(902), SITE(14316), t22178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22179 = S37_13540; ({ const Value t22180[] = {({ const Value t22181 = v_13541; ({ const Value t22182[] = {TX(51), Value(9.0)}; invoke(t22181, NM(904), SITE(14317), t22182, uint32_t(2)); }); }), ({ const Value t22183 = a2_13542; ({ const Value t22184[] = {Value((num(get(S37_13540, NM(0), SITE(14318))) - 3.0)), Value(14.1), G.slow2_997}; invoke(t22183, NM(900), SITE(14319), t22184, uint32_t(3)); }); })}; invoke(t22179, NM(240), SITE(14320), t22180, uint32_t(2)); }); })});
(void)({ const double t22185 = 1.0; set(a2_13542, NM(96), Value(t22185), SITE(14321)); t22185; });
(void)(co_await Each{({ const Value t22186 = a2_13542; ({ const Value t22187[] = {TX(917), Value(1.6)}; invoke(t22186, NM(904), SITE(14322), t22187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22188 = S37_13540; ({ const Value t22189[] = {({ const Value t22190 = v_13541; ({ const Value t22191[] = {TX(781), Value(2.6)}; invoke(t22190, NM(904), SITE(14323), t22191, uint32_t(2)); }); }), ({ const Value t22192 = a2_13542; ({ const Value t22193[] = {TX(50), Value(3.0)}; invoke(t22192, NM(904), SITE(14324), t22193, uint32_t(2)); }); })}; invoke(t22188, NM(240), SITE(14325), t22189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22194 = a2_13542; ({ const Value t22195[] = {TX(950), Value(2.4)}; invoke(t22194, NM(904), SITE(14326), t22195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22196 = v_13541; ({ const Value t22197[] = {TX(899), Value(2.2)}; invoke(t22196, NM(904), SITE(14327), t22197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22198 = a2_13542; ({ const Value t22199[] = {TX(726), Value(4.0), made(SHAPE(181), {Value((-1.0)), TX(49)})}; invoke(t22198, NM(904), SITE(14328), t22199, uint32_t(3)); }); })});
(void)({ const double t22200 = 1.0; set(v_13541, NM(96), Value(t22200), SITE(14329)); t22200; });
(void)(co_await Each{({ const Value t22201 = v_13541; ({ const Value t22202[] = {add(element(get(S37_13540, NM(296), SITE(14330)), 1.0), Value(3.0)), get(S37_13540, NM(88), SITE(14331)), made(SHAPE(175), {Value(0.9)})}; invoke(t22201, NM(900), SITE(14332), t22202, uint32_t(3)); }); })});
(void)({ const bool t22203 = true; set(v_13541, NM(910), Value(t22203), SITE(14333)); t22203; });
(void)(co_await Each{({ const Value t22204 = a2_13542; ({ const Value t22205[] = {TX(673), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22204, NM(904), SITE(14334), t22205, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22206 = a2_13542; ({ const Value t22207[] = {TX(979), Value(2.4)}; invoke(t22206, NM(904), SITE(14335), t22207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22208 = a2_13542; ({ const Value t22209[] = {TX(783), Value(2.0)}; invoke(t22208, NM(904), SITE(14336), t22209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22210 = a2_13542; ({ const Value t22211[] = {Value((-1.0)), G.slow2_997}; invoke(t22210, NM(906), SITE(14337), t22211, uint32_t(2)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 34087
Value f1426(Value q2_13690) { Globals& G = *now_; 
return (less(q2_13690, Value((num(({ Value t22791 = get(G.H_1014, NM(75), SITE(14726)); add(t22791, get(G.H_1014, NM(76), SITE(14727))); })) / 2.0)), 0) ? get(G.H_1014, NM(75), SITE(14724)) : get(G.H_1014, NM(76), SITE(14725)));
}
// function 41988
Value w1591(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14944 = c.fn->held_()[0]; const Value topL_14975 = c.fn->held_()[1]; const Value footL_14976 = c.fn->held_()[2]; const Value fill_14964 = c.fn->held_()[3]; const Value pale2_14967 = c.fn->held_()[4]; const Value lum2_14965 = c.fn->held_()[5];   
Value g_15019 = ({ const Value t25693 = ctx_14944; ({ const Value t25694[] = {Value(0.0), topL_14975, Value(0.0), footL_14976}; invoke(t25693, NM(233), SITE(16930), t25694, uint32_t(4)); }); }); Value own8_15020 = ({ const Value t25695[] = {fill_14964, pale2_14967, Value(0.1)}; call(G.mix4_1171, undefined, t25695, uint32_t(3)); });
(void)({ const Value t25696 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25697[] = {Value(function(w1592, "", 2, {g_15019, lum2_14965, fill_14964, pale2_14967, own8_15020}, 2))}; invoke(t25696, NM(12), SITE(16931), t25697, uint32_t(1)); }); });
return g_15019;
}
// function 42082
Value w1604(const Call& c) { (void)c;     Value h4_15079 = c[0]; 
return ({ const Value t25911[] = {h4_15079, Value(16.0)}; call(global(NM(1088), SITE(17096)), undefined, t25911, uint32_t(2)); });
}
// dots2 42763
Value f1634(double n3_15247, double R3_15248, double h4_15249, Value c2_15250, double off3_15251, Value ctx_14944, Value tone3_14962, Value base9_14972, Value blur3_15238) { Globals& G = *now_; if (missing(off3_15251)) off3_15251 = 0.0; 
(void)({ const Value t26667 = ctx_14944; invoke(t26667, NM(141), SITE(17666), nullptr, uint32_t(0)); });
{ double k2_15252 = 0.0;
for (; (k2_15252 < n3_15247); (k2_15252 = (k2_15252 + 1.0))) {
{
double t_15253 = (({ double t26669 = (k2_15252 + off3_15251); (t26669 * G.TAU21_1140); }) / n3_15247);
(void)({ const Value t26670 = ctx_14944; ({ const Value t26671[] = {Value(((R3_15248 * std::cos(t_15253)) + h4_15249)), Value((R3_15248 * std::sin(t_15253)))}; invoke(t26670, NM(148), SITE(17667), t26671, uint32_t(2)); }); });
(void)({ const Value t26672 = ctx_14944; ({ const Value t26673[] = {Value((R3_15248 * std::cos(t_15253))), Value((R3_15248 * std::sin(t_15253))), Value(h4_15249), Value(0.0), Value(G.TAU21_1140)}; invoke(t26672, NM(158), SITE(17668), t26673, uint32_t(5)); }); });
}
} }
(void)({ const Value t26675 = ({ const Value t26674[] = {c2_15250}; call(tone3_14962, undefined, t26674, uint32_t(1)); }); set(ctx_14944, NM(49), t26675, SITE(17669)); t26675; });
(void)({ const double t26676 = (num(base9_14972) * (1.0 - (num(blur3_15238) * 0.8))); set(ctx_14944, NM(163), Value(t26676), SITE(17670)); t26676; });
(void)({ const Value t26677 = ctx_14944; invoke(t26677, NM(143), SITE(17671), nullptr, uint32_t(0)); });
(void)({ const Value t26678 = base9_14972; set(ctx_14944, NM(163), t26678, SITE(17672)); t26678; });
return undefined;
}
// family 44931
Value f1672(Value seed2_15944, Value r_15945, double i_15946, Value W8_15947) { Globals& G = *now_; 
Value key7_15948 = glue({seed2_15944, TX(103), get(r_15945, NM(1168), SITE(18247)), TX(103), Value(i_15946)});
Value l_15949 = ({ const Value t28090 = G.FAM_1270; ({ const Value t28091[] = {key7_15948}; invoke(t28090, NM(159), SITE(18248), t28091, uint32_t(1)); }); });
if (truthy(l_15949)) {
return l_15949;
}
if (less(get(G.FAM_1270, NM(160), SITE(18249)), Value(300.0), 1)) {
(void)({ const Value t28092 = G.FAM_1270; invoke(t28092, NM(161), SITE(18250), nullptr, uint32_t(0)); });
}
Box* n3_15950 = box(Value(0.0));

(void)(l_15949 = Value(array()));
bool cb_15953 = equal(get(r_15945, NM(9), SITE(18251)), TX(1575)); double R3_15954 = (cb_15953 ? (num(W8_15947) * 0.5) : (num(W8_15947) * 0.5));
if (cb_15953) {
{ double e_15959 = 0.0; double m3_15960 = (1.0 + double(i32(f1673(0.0, 2.4, seed2_15944, r_15945, i_15946, n3_15950)) | i32(0.0)));
for (; (e_15959 < m3_15960); (e_15959 = (e_15959 + 1.0))) {
{
double w_15961 = ({ double t28094 = f1673(4600.0, 8200.0, seed2_15944, r_15945, i_15946, n3_15950); (t28094 * (1.0 - (0.22 * e_15959))); });
(void)({ const Value t28095 = l_15949; ({ const Value t28096[] = {listed({TX(1581), Value(({ double t28098 = (num(W8_15947) * 0.1); (t28098 + (R3_15954 * ({ double t28097 = (0.55 + (0.38 * e_15959)); (t28097 + f1673((-0.06), 0.1, seed2_15944, r_15945, i_15946, n3_15950)); }))); })), Value(f1673((-3000.0), 4000.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(w_15961), Value(({ double t28099 = f1673(0.62, 1.0, seed2_15944, r_15945, i_15946, n3_15950); (t28099 * (1.0 - (0.16 * e_15959))); })), Value(f1673(850.0, 1000.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(0.9)})}; invoke(t28095, NM(5), SITE(18252), t28096, uint32_t(1)); }); });
}
} }
} else {
{ double e_15962 = 0.0; double m3_15963 = double(i32(f1673(0.0, 2.6, seed2_15944, r_15945, i_15946, n3_15950)) | i32(0.0));
for (; (e_15962 < m3_15963); (e_15962 = (e_15962 + 1.0))) {
(void)({ const Value t28101 = l_15949; ({ const Value t28102[] = {listed({TX(1585), Value(({ double t28103 = (((f1673(0.0, 1.0, seed2_15944, r_15945, i_15946, n3_15950) < 0.66) ? 1.0 : (-1.0)) * R3_15954); (t28103 * f1673(0.9, 2.1, seed2_15944, r_15945, i_15946, n3_15950)); })), Value(f1673((-2500.0), 4000.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(f1674(1800.0, 4200.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(f1673(0.36, 0.5, seed2_15944, r_15945, i_15946, n3_15950)), Value(f1673(980.0, 1080.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(0.86)})}; invoke(t28101, NM(5), SITE(18253), t28102, uint32_t(1)); }); });
} }
}
{ double e_15964 = 0.0; double m3_15965 = Jround((cb_15953 ? f1673(5.0, 11.0, seed2_15944, r_15945, i_15946, n3_15950) : f1673(3.0, 7.0, seed2_15944, r_15945, i_15946, n3_15950)));
for (; (e_15964 < m3_15965); (e_15964 = (e_15964 + 1.0))) {
{
double side7_15966 = ((f1673(0.0, 1.0, seed2_15944, r_15945, i_15946, n3_15950) < 0.58) ? 1.0 : (-1.0)); double w_15967 = f1674((cb_15953 ? 900.0 : 480.0), (cb_15953 ? 5200.0 : 2600.0), seed2_15944, r_15945, i_15946, n3_15950);
(void)({ const Value t28105 = l_15949; ({ const Value t28106[] = {listed({TX(1586), Value(({ double t28107 = (cb_15953 ? (num(W8_15947) * 0.1) : 0.0); (t28107 + ((side7_15966 * R3_15954) * f1673((cb_15953 ? 0.5 : 0.8), (cb_15953 ? 1.9 : 3.0), seed2_15944, r_15945, i_15946, n3_15950))); })), Value(f1673((-5000.0), 5000.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(w_15967), Value(f1673(0.26, 0.42, seed2_15944, r_15945, i_15946, n3_15950)), Value(f1673(980.0, 1150.0, seed2_15944, r_15945, i_15946, n3_15950)), Value(f1673(0.5, 0.85, seed2_15944, r_15945, i_15946, n3_15950))})}; invoke(t28105, NM(5), SITE(18254), t28106, uint32_t(1)); }); });
}
} }
(void)({ const Value t28108 = G.FAM_1270; ({ const Value t28109[] = {key7_15948, l_15949}; invoke(t28108, NM(162), SITE(18255), t28109, uint32_t(2)); }); });
return l_15949;
}
// far6 49953
Value f1789(Value X_16901, Value world_16879) { Globals& G = *now_; 
return ({ const Value t29884[] = {({ const Value t29885 = world_16879; ({ const Value t29886[] = {X_16901}; invoke(t29885, NM(98), SITE(19425), t29886, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t29884, uint32_t(1)); });
}
Value w1789(const Call& c) { (void)c; const Value world_16879 = c.fn->held_()[0]; return Value(f1789(c[0], world_16879)); }
// to 50165
Value f1827(Value X_17142, Value i_17143, Value M7_17088, Value bare6_17101, Value on13_17130, Value Q_17087, Box* pen7_17138, Value z_17126, Value PX_17076, Value PY_17077, Value H6_17093, Value c2_17075, Box* any2_17135) { 
if (truthy(({ const Value t30217 = ({ const bool t30214 = (less(i_17143, Value(0.0), 0) || less(i_17143, M7_17088, 1)); t30214 ? Value(t30214) : element(bare6_17101, i_17143); }); truthy(t30217) ? t30217 : ({ const Value t30216 = on13_17130; !truthy(t30216) ? t30216 : Value(!truthy(({ const Value t30215[] = {element(Q_17087, i_17143), i_17143}; call(on13_17130, undefined, t30215, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17138->v = Value(false));
return undefined;
}
}
Value Z6_17144 = (equal(Value(kindOf(z_17126)), TX(1737)) ? z_17126 : ({ const Value t30218[] = {i_17143}; call(z_17126, undefined, t30218, uint32_t(1)); })); Value x_17145 = ({ const Value t30219[] = {X_17142, Z6_17144}; call(PX_17076, undefined, t30219, uint32_t(2)); }); Value y_17146 = ({ const Value t30220[] = {({ const Value t30221[] = {X_17142}; call(H6_17093, undefined, t30221, uint32_t(1)); }), Z6_17144}; call(PY_17077, undefined, t30220, uint32_t(2)); });
if (truthy(pen7_17138->v)) { (void)({ const Value t30222 = c2_17075; ({ const Value t30223[] = {x_17145, y_17146}; invoke(t30222, NM(147), SITE(19635), t30223, uint32_t(2)); }); });
 } else { (void)({ const Value t30224 = c2_17075; ({ const Value t30225[] = {x_17145, y_17146}; invoke(t30224, NM(148), SITE(19636), t30225, uint32_t(2)); }); });
 }
(void)(pen7_17138->v = (any2_17135->v = Value(true)));
return undefined;
}
// put6 50857
Value f1897(Value o_17613, Value M7_17614, double grey_17486, Value land_17493, Value dusty2_17488, double share__17487) { Globals& G = *now_; 
double g_17615 = (num(({ Value t31084 = ({ Value t31083 = element(o_17613, 0.0); add(t31083, element(o_17613, 1.0)); }); add(t31084, element(o_17613, 2.0)); })) / 3.0); double r_17616 = ({ Value t31086 = ({ const Value t31085[] = {element(o_17613, 0.0), Value(g_17615), Value(grey_17486)}; call(G.mix_26, undefined, t31085, uint32_t(3)); }); (num(t31086) * num(element(M7_17614, 0.0))); }); double e_17617 = ({ Value t31088 = ({ const Value t31087[] = {element(o_17613, 1.0), Value(g_17615), Value(grey_17486)}; call(G.mix_26, undefined, t31087, uint32_t(3)); }); (num(t31088) * num(element(M7_17614, 1.0))); }); double b_17618 = ({ Value t31090 = ({ const Value t31089[] = {element(o_17613, 2.0), Value(g_17615), Value(grey_17486)}; call(G.mix_26, undefined, t31089, uint32_t(3)); }); (num(t31090) * num(element(M7_17614, 2.0))); });
return listed({({ const Value t31091[] = {element(land_17493, 0.0), (truthy(dusty2_17488) ? ({ const Value t31092[] = {Value(r_17616), Value((g_17615 * 0.8)), Value((num(dusty2_17488) * 0.5))}; call(G.mix_26, undefined, t31092, uint32_t(3)); }) : Value(r_17616)), Value(share__17487)}; call(G.mix_26, undefined, t31091, uint32_t(3)); }), ({ const Value t31093[] = {element(land_17493, 1.0), (truthy(dusty2_17488) ? ({ const Value t31094[] = {Value(e_17617), Value((g_17615 * 0.62)), Value((num(dusty2_17488) * 0.5))}; call(G.mix_26, undefined, t31094, uint32_t(3)); }) : Value(e_17617)), Value(share__17487)}; call(G.mix_26, undefined, t31093, uint32_t(3)); }), ({ const Value t31095[] = {element(land_17493, 2.0), (truthy(dusty2_17488) ? ({ const Value t31096[] = {Value(b_17618), Value((g_17615 * 0.4)), Value((num(dusty2_17488) * 0.5))}; call(G.mix_26, undefined, t31096, uint32_t(3)); }) : Value(b_17618)), Value(share__17487)}; call(G.mix_26, undefined, t31095, uint32_t(3)); })});
}
// foam 53082
double f1965(double i_18518, Value world_17913, double n3_18493, double i0_18496, Box* time_17926, Value z_18494) { Globals& G = *now_; 
return ({ Value t33664 = ({ const Value t33660[] = {Value(({ double t33662 = (0.35 + (0.9 * num(({ const Value t33661[] = {get(world_17913, NM(86), SITE(21705)), Value((759.0 + n3_18493)), Value(((i0_18496 + i_18518) * 0.83))}; call(G.noise_30, undefined, t33661, uint32_t(3)); })))); (t33662 + (0.35 * std::sin(((num(time_17926->v) * 0.8) + ((i0_18496 + i_18518) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t33660, uint32_t(3)); }); (num(t33664) * num(({ const Value t33663[] = {Value((1500.0 / num(z_18494))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t33663, uint32_t(3)); }))); });
}
// lit6 53647
Value f2017(Value a2_18905, Value j_18906, Box* L3_17968, Value r_18887, Box* win3_17988, double haze2_18888, Value i_18883) { Globals& G = *now_; if (missing(a2_18905)) a2_18905 = Value(1.0); 
return ({ const Value t35215[] = {G.WARM7_1543, Value(((num((equal(j_18906, ({ 0.0; undefined; })) ? ({ const Value t35216[] = {get(L3_17968->v, NM(328), SITE(22620)), f2014(Value(58.0), undefined, i_18883), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1504, undefined, t35216, uint32_t(5)); }) : ({ const Value t35217[] = {f2014(Value(60.0), j_18906, i_18883), f2014(Value(61.0), j_18906, i_18883)}; call(win3_17988->v, undefined, t35217, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_18888))) * num(a2_18905)))}; call(G.css_1468, undefined, t35215, uint32_t(2)); });
}
Value w2017(const Call& c) { (void)c; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_18887 = c.fn->held_()[1]; Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_18888 = num(c.fn->held_()[3]); const Value i_18883 = c.fn->held_()[4]; return Value(f2017(c[0], c[1], L3_17968, r_18887, win3_17988, haze2_18888, i_18883)); }
// function 54739
Value w2068(const Call& c) { (void)c;   const double X_19330 = num(c.fn->held_()[0]);  Value g_19333 = c[0]; 
return Value(((equal(get(g_19333, NM(9), SITE(23115)), TX(46)) && (X_19330 > (num(get(g_19333, NM(64), SITE(23116))) - 3.0))) && less(Value(X_19330), add(get(g_19333, NM(65), SITE(23117)), Value(3.0)), 0)));
}
// function 54949
Value w2098(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19476 = c[0]; Value i_19477 = c[1]; 
return ({ const Value t36496 = c2_17911->v; const Value t36497 = element(t36496, (truthy(i_19477) ? TX(89) : TX(90))); ({ Arr* t36498 = array(1); spread(t36498, p_19476); const Value t36498r = call(t36497, t36496, t36498->a, uint32_t(t36498->n)); keep(t36498); t36498r; }); });
}
// shadow3 55274
Value f2115(Value x_19620, double y_19621, double W8_19622, Value z_19623, Value dir_19624, Box* f3_17932, Box* dz_17924, Value world_17913, Box* L3_17968, Box* bore_17975, Box* SOFT7_17971, Box* onGround_17974, Box* s2_17934, Box* carX_17942, Box* PX_17947, Box* PY_17948, Box* c2_17911, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; if (missing(dir_19624)) dir_19624 = Value(1.0); 
double m3_19625 = (num(f3_17932->v) / num(add(z_19623, dz_17924->v))); double bareAir_19626 = (truthy(get(get(world_17913, NM(63), SITE(23591)), NM(829), SITE(23592))) ? 1.0 : 0.0); double sun_19627 = ({ double t36913 = ({ Value t36911 = get(L3_17968->v, NM(254), SITE(23593)); (num(t36911) * (1.0 - num(bore_17975->v))); }); (t36913 * (truthy(bareAir_19626) ? 0.8 : ({ double t36912 = (0.3 + (0.1 * num(get(L3_17968->v, NM(230), SITE(23594))))); (t36912 * (1.0 - (0.3 * num(get(L3_17968->v, NM(1308), SITE(23595)))))); }))); });
if ((sun_19627 > 0.01)) {
{
Value D__19628 = ({ const Value t36914 = f63(get(L3_17968->v, NM(1017), SITE(23596)), Value(6.0)); set(G.drawRoad_5854, NM(1435), t36914, SITE(23597)); t36914; }); double high4_19629 = (((W8_19622 / m3_19625) > 7.0) ? 3.4 : 1.3); double half5_19630 = (num(get(SOFT7_17971->v, NM(172), SITE(23598))) * 0.5); Value cells3_19631 = ({ const Value t36915[] = {Value(({ double t36918 = (truthy(get(get(world_17913, NM(63), SITE(23599)), NM(829), SITE(23600))) ? 1.0 : 4.0); Jmax(t36918, (num(({ Value t36917 = get(SOFT7_17971->v, NM(173), SITE(23601)); add(t36917, Value(({ double t36916 = (num(get(SOFT7_17971->v, NM(172), SITE(23602))) * high4_19629); (t36916 * Jhypot(1.0, num(get(D__19628, NM(168), SITE(23603))))); }))); })) * m3_19625)); }))}; call(G.rings_253, undefined, t36915, uint32_t(1)); });
for (Walk t36919(cells3_19631); t36919.next();) { Value e_19632 = t36919.now();
{
Value p_19633 = f69(({ const Value t36923 = ({ Value t36920 = add(s2_17934->v, Value(((num(x_19620) - num(carX_17942->v)) / m3_19625))); double t36921 = (7.0 - num(dz_17924->v)); double t36922 = (num(e_19632) * half5_19630); f73(D__19628, onGround_17974->v, t36920, z_19623, (W8_19622 / m3_19625), dir_19624, t36921, t36922, (num(e_19632) * num(get(SOFT7_17971->v, NM(173), SITE(23604))))); }); ({ const Value t36924[] = {Value(function(w2116, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(carX_17942), 0), Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0)}, 2))}; invoke(t36923, NM(41), SITE(23605), t36924, uint32_t(1)); }); })); double dy_19634 = (num(({ const Value t36925 = p_19633; ({ const Value t36926[] = {Value(function(w2117, "", 2, {}, 2)), Value(y_19621)}; invoke(t36925, NM(478), SITE(23606), t36926, uint32_t(2)); }); })) - y_19621); Value A4_19635 = ({ const Value t36927[] = {Value(({ double t36931 = (sun_19627 * num(({ const Value t36928[] = {Value(0.6), Value(1.0), Value(({ Value t36930 = get(D__19628, NM(168), SITE(23607)); (num(t36930) / num(({ const Value t36929 = get(get(L3_17968->v, NM(1017), SITE(23608)), NM(11), SITE(23609)); truthy(t36929) ? t36929 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t36928, uint32_t(3)); }))); (t36931 * num(get(SOFT7_17971->v, NM(174), SITE(23610)))); })), lengthOf(cells3_19631, SITE(23611))}; call(G.each_254, undefined, t36927, uint32_t(2)); }); Value long3_19636 = ({ const Value t36932[] = {Value(dy_19634), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t36932, uint32_t(3)); }); Value col_19637 = ({ const Value t36933[] = {G.BLACK7_1547, get(L3_17968->v, NM(63), SITE(23612)), Value((0.35 * num(long3_19636)))}; call(G.mixc_1469, undefined, t36933, uint32_t(3)); });
if (less(long3_19636, Value(0.0), 1)) {
{
Value g_19641 = ({ const Value t36934 = c2_17911->v; ({ const Value t36935[] = {Value(0.0), Value(y_19621), Value(0.0), Value((y_19621 + dy_19634))}; invoke(t36934, NM(233), SITE(23613), t36935, uint32_t(4)); }); });
(void)({ const Value t36936 = g_19641; ({ const Value t36937[] = {Value(0.0), ({ const Value t36938[] = {col_19637, A4_19635}; call(G.css_1468, undefined, t36938, uint32_t(2)); })}; invoke(t36936, NM(234), SITE(23614), t36937, uint32_t(2)); }); });
(void)({ const Value t36939 = g_19641; ({ const Value t36940[] = {Value(0.55), ({ const Value t36941[] = {col_19637, Value((num(A4_19635) * (1.0 - (0.35 * num(long3_19636)))))}; call(G.css_1468, undefined, t36941, uint32_t(2)); })}; invoke(t36939, NM(234), SITE(23615), t36940, uint32_t(2)); }); });
(void)({ const Value t36942 = g_19641; ({ const Value t36943[] = {Value(1.0), ({ const Value t36944[] = {col_19637, Value((num(A4_19635) * (1.0 - (0.8 * num(long3_19636)))))}; call(G.css_1468, undefined, t36944, uint32_t(2)); })}; invoke(t36942, NM(234), SITE(23616), t36943, uint32_t(2)); }); });
(void)({ const Value t36945 = g_19641; set(c2_17911->v, NM(49), t36945, SITE(23617)); t36945; });
}
} else {
(void)({ Value t36948 = c2_17911->v; ({ const Value t36947 = ({ const Value t36946[] = {G.BLACK7_1547, A4_19635}; call(G.css_1468, undefined, t36946, uint32_t(2)); }); set(t36948, NM(49), t36947, SITE(23618)); t36947; }); });
}
(void)({ const Value t36949 = c2_17911->v; invoke(t36949, NM(141), SITE(23619), nullptr, uint32_t(0)); });
(void)({ const Value t36950 = p_19633; ({ const Value t36951[] = {Value(function(w2118, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t36950, NM(12), SITE(23620), t36951, uint32_t(1)); }); });
(void)({ const Value t36952 = c2_17911->v; invoke(t36952, NM(146), SITE(23621), nullptr, uint32_t(0)); });
(void)({ const Value t36953 = c2_17911->v; invoke(t36953, NM(143), SITE(23622), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36957 = c2_17911->v; ({ const Value t36956 = ({ const Value t36954[] = {G.BLACK7_1547, ({ const Value t36955[] = {Value((0.3 + (0.16 * num(get(L3_17968->v, NM(230), SITE(23623)))))), Value(6.0)}; call(G.each_254, undefined, t36955, uint32_t(2)); })}; call(G.css_1468, undefined, t36954, uint32_t(2)); }); set(t36957, NM(49), t36956, SITE(23624)); t36956; }); });
{ double e_19644 = 0.0;
for (; (e_19644 < 6.0); (e_19644 = (e_19644 + 1.0))) {
{
double k2_19645 = ({ double t36959 = ((e_19644 - 2.5) / 2.5); (t36959 * (1.0 - ((0.85 * bareAir_19626) * num(get(L3_17968->v, NM(254), SITE(23625)))))); });
(void)({ const Value t36960 = c2_17911->v; invoke(t36960, NM(141), SITE(23626), nullptr, uint32_t(0)); });
(void)({ const Value t36961 = c2_17911->v; ({ const Value t36962[] = {add(x_19620, Value((W8_19622 * 0.02))), Value((y_19621 + 1.0)), Value((W8_19622 * (0.49 + (0.055 * k2_19645)))), Value(((Jmax(1.6, (m3_19625 * 0.2)) * (1.0 + (0.75 * k2_19645))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t36961, NM(142), SITE(23627), t36962, uint32_t(7)); }); });
(void)({ const Value t36963 = c2_17911->v; invoke(t36963, NM(143), SITE(23628), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 55279
Value w2116(const Call& c) { (void)c;   Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_19638 = c[0]; 
return listed({({ Value t36964 = element(q2_19638, 0.0); f2154(t36964, element(q2_19638, 2.0), carX_17942, s2_17934, f3_17932, dz_17924); }), Value((({ Value t36965 = element(q2_19638, 1.0); f2155(t36965, element(q2_19638, 2.0), yh_17944, H0_17941, f3_17932, dz_17924); }) + 0.6))});
}
// porch 60445
Value f2377(double h4_21133, Value col_21134, Value P14_21106, double W8_21112, Value trim_21115, Value mat5_21108, Value L3_21110, Value K_21105, Value c2_21111) { Globals& G = *now_; 
(void)({ const Value t39917 = P14_21106; ({ const Value t39918[] = {listed({listed({Value((-0.4)), Value(h4_21133)}), listed({Value((-0.1)), Value((h4_21133 + 0.75))}), listed({Value((W8_21112 + 0.1)), Value((h4_21133 + 0.75))}), listed({Value((W8_21112 + 0.4)), Value(h4_21133)})}), col_21134}; invoke(t39917, NM(211), SITE(25539), t39918, uint32_t(2)); }); });
Value l_21135 = Value(array());
{ double e_21136 = 0.0;
for (; (e_21136 <= 3.0); (e_21136 = (e_21136 + 1.0))) {
(void)({ const Value t39920 = l_21135; ({ const Value t39921[] = {listed({listed({Value((0.15 + ((e_21136 * (W8_21112 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21136 * (W8_21112 - 0.3)) / 3.0))), Value(h4_21133)})})}; invoke(t39920, NM(5), SITE(25540), t39921, uint32_t(1)); }); });
} }
(void)({ const Value t39922 = P14_21106; ({ const Value t39923[] = {l_21135, trim_21115, Value(Jmax(1.3, (0.16 * num(get(P14_21106, NM(200), SITE(25541))))))}; invoke(t39922, NM(213), SITE(25542), t39923, uint32_t(3)); }); });
(void)({ const Value t39924 = P14_21106; ({ const Value t39925[] = {Value((-0.3)), Value(0.0), Value((W8_21112 + 0.6)), Value(0.26), ({ const Value t39926[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21108, undefined, t39926, uint32_t(1)); })}; invoke(t39924, NM(212), SITE(25543), t39925, uint32_t(5)); }); });
if (less(get(L3_21110, NM(189), SITE(25544)), Value(0.01), 1)) {
{
(void)({ const Value t39929 = ({ const Value t39927 = K_21105; ({ const Value t39928[] = {G.WARM8_1725, Value((0.1 * num(get(L3_21110, NM(189), SITE(25545)))))}; invoke(t39927, NM(198), SITE(25546), t39928, uint32_t(2)); }); }); set(c2_21111, NM(49), t39929, SITE(25547)); t39929; });
(void)({ const Value t39930 = c2_21111; ({ const Value t39931[] = {({ const Value t39932 = P14_21106; ({ const Value t39933[] = {Value(0.0)}; invoke(t39932, NM(90), SITE(25548), t39933, uint32_t(1)); }); }), ({ const Value t39934 = P14_21106; ({ const Value t39935[] = {Value(h4_21133)}; invoke(t39934, NM(207), SITE(25549), t39935, uint32_t(1)); }); }), Value((W8_21112 * num(get(P14_21106, NM(200), SITE(25550))))), Value((h4_21133 * num(get(P14_21106, NM(200), SITE(25551)))))}; invoke(t39930, NM(243), SITE(25552), t39931, uint32_t(4)); }); });
}
}
return undefined;
}
// function 61403
Value w2455(const Call& c) { (void)c;     Value v_21671 = c[0]; 
return Value((num(v_21671) * 0.8));
}
// r 62174
Value f2474(double q2_21826, Value sd_21818, Box* j_21820) { Globals& G = *now_; 
return ({ const Value t41220[] = {sd_21818, Value((1750.0 + q2_21826)), j_21820->v}; call(G.hash_29, undefined, t41220, uint32_t(3)); });
}
// function 68596
Value w2579(const Call& c) { (void)c;   const Value c2_22507 = c.fn->held_()[0]; const Value x_22526 = c.fn->held_()[1]; const double m3_22527 = num(c.fn->held_()[2]); const Value PY_22519 = c.fn->held_()[3]; const Value base9_22528 = c.fn->held_()[4]; const double z_22522 = num(c.fn->held_()[5]);  const Value t42909 = listOf(c[0]); Value a2_22537 = element(t42909, 0.0); Value h4_22538 = element(t42909, 1.0); Value i_22539 = c[1]; 
return ({ const Value t42910 = c2_22507; const Value t42911 = element(t42910, (truthy(i_22539) ? TX(89) : TX(90))); ({ const Value t42912[] = {add(x_22526, Value(((num(a2_22537) * 1000.0) * m3_22527))), ({ const Value t42913[] = {add(base9_22528, Value(((num(h4_22538) - 1000.0) * 1.12))), Value(z_22522)}; call(PY_22519, undefined, t42913, uint32_t(2)); })}; call(t42911, t42910, t42912, uint32_t(2)); }); });
}
// road2 68637
Value w2581(const Call& c) { Globals& G = *now_; (void)c;     Value K_22552 = c[0]; const Value t42915 = c[1]; needObject(t42915); Value A3_22553 = get(t42915, NM(1370), SITE(27362)); Value N8_22554 = get(t42915, NM(155), SITE(27363)); Value M7_22555 = get(t42915, NM(1284), SITE(27364)); Value X02_22556 = get(t42915, NM(99), SITE(27365)); Value dX_22557 = get(t42915, NM(1281), SITE(27366)); Value P14_22558 = get(t42915, NM(614), SITE(27367)); 
const Value t42916 = K_22552; needObject(t42916); Value c2_22559 = get(t42916, NM(110), SITE(27368)); Value css11_22560 = get(t42916, NM(198), SITE(27369)); Value mixc14_22561 = get(t42916, NM(199), SITE(27370)); Value L3_22562 = get(t42916, NM(154), SITE(27371)); Value PX_22563 = get(t42916, NM(268), SITE(27372)); Value PY_22564 = get(t42916, NM(269), SITE(27373)); Value world_22565 = get(t42916, NM(101), SITE(27374)); Value sandy2_22566 = get(K_22552, NM(342), SITE(27375)); Value wet6_22567 = get(get(K_22552, NM(102), SITE(27376)), NM(468), SITE(27377)); Value base9_22568 = ({ const Value t42917[] = {sandy2_22566, get(L3_22562, NM(63), SITE(27378)), Value((0.25 * num(get(L3_22562, NM(189), SITE(27379)))))}; call(mixc14_22561, undefined, t42917, uint32_t(3)); }); Value X12_22569 = add(X02_22556, Value((num(M7_22555) * num(dX_22557)))); Value sd_22570 = get(world_22565, NM(86), SITE(27380));
(void)({ N8_22554; undefined; });
Value has8_22572 = ({ const Value t42920 = get(({ Value t42918 = get(K_22552, NM(351), SITE(27381)); element(t42918, get(K_22552, NM(352), SITE(27382))); }), NM(446), SITE(27383)); truthy(t42920) ? t42920 : get(({ Value t42919 = get(K_22552, NM(351), SITE(27384)); element(t42919, get(K_22552, NM(354), SITE(27385))); }), NM(446), SITE(27386)); });
if (truthy(has8_22572)) {
{
Value a2_22579 = null;

{ double i_22595 = 0.0;
for (; less(Value(i_22595), M7_22555, 2); (void)(i_22595 = (i_22595 + 2.0))) {
{
Value X_22596 = add(X02_22556, Value((i_22595 * num(dX_22557)))); bool g_22597 = f2582(X_22596, world_22565, K_22552);
if ((g_22597 && equal(a2_22579, null))) {
(void)(a2_22579 = X_22596);
}
if ((!g_22597 && !equal(a2_22579, null))) {
{
(void)f2584(a2_22579, X_22596, dX_22557, c2_22559, X02_22556, M7_22555, PX_22563, A3_22553, K_22552, css11_22560, mixc14_22561, base9_22568, L3_22562, sd_22570, PY_22564, world_22565);
(void)(a2_22579 = null);
}
}
}
} }
if (!equal(a2_22579, null)) {
(void)f2584(a2_22579, X12_22569, dX_22557, c2_22559, X02_22556, M7_22555, PX_22563, A3_22553, K_22552, css11_22560, mixc14_22561, base9_22568, L3_22562, sd_22570, PY_22564, world_22565);
}
}
}
double dryness_22574 = ({ double t42925 = (truthy(({ const Value t42924 = get(({ Value t42922 = get(K_22552, NM(351), SITE(27387)); element(t42922, get(K_22552, NM(352), SITE(27388))); }), NM(458), SITE(27389)); truthy(t42924) ? t42924 : get(({ Value t42923 = get(K_22552, NM(351), SITE(27390)); element(t42923, get(K_22552, NM(354), SITE(27391))); }), NM(458), SITE(27392)); })) ? 1.0 : 0.55); (t42925 * (1.0 - (0.7 * num(wet6_22567)))); });
for (Walk t42926(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t42926.next();) { const Value t42927 = listOf(t42926.now()); Value side7_22598 = element(t42927, 0.0); Value off3_22599 = element(t42927, 1.0); Value w0_22600 = element(t42927, 2.0);
{
(void)({ const Value t42928 = c2_22559; invoke(t42928, NM(141), SITE(27393), nullptr, uint32_t(0)); });
Value l_22601 = Value(array());
{ double X_22602 = (std::floor((num(X02_22556) / 3.0)) * 3.0);
for (; ({ double t42930 = X_22602; less(Value(t42930), add(X12_22569, Value(3.0)), 2); }); (void)(X_22602 = (X_22602 + 3.0))) {
{
double k_22603 = double(i32(num(({ const Value t42931[] = {Value(((X_22602 - num(X02_22556)) / num(dX_22557))), Value(0.0), M7_22555}; call(G.clamp_25, undefined, t42931, uint32_t(3)); }))) | i32(0.0)); double q2_22604 = (Jmax(0.0, ({ double t42934 = (0.35 + (0.9 * num(({ const Value t42932[] = {sd_22570, Value((less(side7_22598, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_22602 / 26.0))}; call(G.noise_30, undefined, t42932, uint32_t(3)); })))); (t42934 + (0.8 * Jmax(0.0, num(({ const Value t42933[] = {sd_22570, Value(1835.0), Value((X_22602 / 210.0))}; call(G.noise_30, undefined, t42933, uint32_t(3)); }))))); })) * dryness_22574); Value z_22605 = (less(side7_22598, Value(0.0), 1) ? add(element(A3_22553, k_22603), w0_22600) : off3_22599);
(void)({ const Value t42935 = l_22601; ({ const Value t42936[] = {listed({Value(X_22602), z_22605, Value(q2_22604)})}; invoke(t42935, NM(5), SITE(27394), t42936, uint32_t(1)); }); });
}
} }
(void)({ const Value t42937 = l_22601; ({ const Value t42938[] = {Value(function(w2585, "", 2, {c2_22559, PX_22563, PY_22564, world_22565}, 2))}; invoke(t42937, NM(12), SITE(27395), t42938, uint32_t(1)); }); });
{ double i_22609 = (num(lengthOf(l_22601, SITE(27396))) - 1.0);
for (; (i_22609 >= 0.0); (i_22609 = (i_22609 - 1.0))) {
{
const Value t42940 = listOf(element(l_22601, i_22609)); Value X_22610 = element(t42940, 0.0); Value z_22611 = element(t42940, 1.0); Value q2_22612 = element(t42940, 2.0);
(void)({ const Value t42941 = c2_22559; ({ const Value t42942[] = {({ const Value t42943[] = {X_22610, Value((num(z_22611) - (num(side7_22598) * num(add(Value((num(q2_22612) * 1.3)), w0_22600)))))}; call(PX_22563, undefined, t42943, uint32_t(2)); }), f2583(X_22610, Value((num(z_22611) - (num(side7_22598) * num(add(Value((num(q2_22612) * 1.3)), w0_22600))))), PY_22564, world_22565)}; invoke(t42941, NM(147), SITE(27397), t42942, uint32_t(2)); }); });
}
} }
(void)({ const Value t42944 = c2_22559; invoke(t42944, NM(146), SITE(27398), nullptr, uint32_t(0)); });
(void)({ const Value t42946 = ({ const Value t42945[] = {base9_22568, Value(0.82)}; call(css11_22560, undefined, t42945, uint32_t(2)); }); set(c2_22559, NM(49), t42946, SITE(27399)); t42946; });
(void)({ const Value t42947 = c2_22559; invoke(t42947, NM(143), SITE(27400), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t42950 = ({ const Value t42949 = get(({ Value t42948 = get(K_22552, NM(351), SITE(27401)); element(t42948, get(K_22552, NM(352), SITE(27402))); }), NM(458), SITE(27403)); !truthy(t42949) ? t42949 : Value(less(get(get(K_22552, NM(102), SITE(27404)), NM(293), SITE(27405)), Value(4.4), 1)); }); !truthy(t42950) ? t42950 : Value(less(wet6_22567, Value(0.2), 0)); }))) {
{
(void)({ const Value t42954 = ({ const Value t42951[] = {({ const Value t42952[] = {base9_22568, G.WHITE10_1987, Value(0.2)}; call(mixc14_22561, undefined, t42952, uint32_t(3)); }), Value((0.16 * num(({ const Value t42953[] = {Value(((num(get(get(K_22552, NM(102), SITE(27406)), NM(293), SITE(27407))) - 4.0) / 4.0))}; call(G.clamp_25, undefined, t42953, uint32_t(1)); }))))}; call(css11_22560, undefined, t42951, uint32_t(2)); }); set(c2_22559, NM(140), t42954, SITE(27408)); t42954; });
(void)({ const double t42955 = 1.6; set(c2_22559, NM(144), Value(t42955), SITE(27409)); t42955; });
(void)({ const Value t42956 = c2_22559; invoke(t42956, NM(141), SITE(27410), nullptr, uint32_t(0)); });
{ double e_22613 = 0.0;
for (; (e_22613 < 14.0); (e_22613 = (e_22613 + 1.0))) {
{
double v_22614 = (({ double t42959 = Jsign(({ const double t42958 = (-num(get(get(K_22552, NM(102), SITE(27411)), NM(245), SITE(27412)))); truthy(t42958) ? t42958 : (-1.0); })); (t42959 * num(get(get(K_22552, NM(102), SITE(27413)), NM(293), SITE(27414)))); }) * 1.6); double L__22615 = (num(X12_22569) - num(X02_22556)); Value X_22616 = add(X02_22556, Value(Jmod((Jmod(({ double t42960 = ((e_22613 * 7.77) * 13.0); (t42960 + (num(get(K_22552, NM(105), SITE(27415))) * v_22614)); }), L__22615) + L__22615), L__22615))); double z_22617 = (25.5 + (9.0 * num(({ const Value t42961[] = {Value(e_22613), Value(5.0)}; call(G.hash_29, undefined, t42961, uint32_t(2)); }))));
{ double q2_22618 = 0.0;
for (; (q2_22618 <= 6.0); (q2_22618 = (q2_22618 + 1.0))) {
(void)({ const Value t42963 = c2_22559; const Value t42964 = element(t42963, (truthy(q2_22618) ? TX(89) : TX(90))); ({ const Value t42965[] = {({ const Value t42966[] = {add(X_22616, Value((q2_22618 * 1.2))), Value((z_22617 + (0.5 * std::sin(({ double t42968 = ({ double t42967 = q2_22618; (t42967 + e_22613); }); (t42968 + (num(get(K_22552, NM(105), SITE(27416))) * 2.0)); })))))}; call(PX_22563, undefined, t42966, uint32_t(2)); }), Value((num(f2583(X_22616, Value(z_22617), PY_22564, world_22565)) - 1.0))}; call(t42964, t42963, t42965, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t42969 = c2_22559; invoke(t42969, NM(145), SITE(27417), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// either3 70336
Value f2681(Value k_23327, Value A3_23324, Value B12_23325) { 
return ({ const Value t44397 = element(A3_23324, k_23327); truthy(t44397) ? t44397 : element(B12_23325, k_23327); });
}
// fronts7 71895
Value f2698(Value K_23496) { Globals& G = *now_; 
const Value t44804 = K_23496; needObject(t44804); Value world_23497 = get(t44804, NM(101), SITE(28523)); Value right_23498 = get(t44804, NM(272), SITE(28524)); Value box10_23499 = get(t44804, NM(212), SITE(28525)); Value PX_23500 = get(t44804, NM(268), SITE(28526)); Value PY_23501 = get(t44804, NM(269), SITE(28527)); Value f3_23502 = get(t44804, NM(166), SITE(28528)); Value dz_23503 = get(t44804, NM(257), SITE(28529)); Value s2_23504 = get(t44804, NM(64), SITE(28530)); Value around_23505 = get(t44804, NM(183), SITE(28531)); Value clearOf_23506 = get(t44804, NM(277), SITE(28532)); Value c2_23507 = get(t44804, NM(110), SITE(28533)); double z_23508 = 60.0; double m3_23509 = (num(f3_23502) / num(add(Value(z_23508), dz_23503))); double G15_23510 = 5.2; double a2_23511 = std::floor(((num(s2_23504) - ((({ Value t44806 = ({ const Value t44805[] = {s2_23504, Value(z_23508)}; call(PX_23500, undefined, t44805, uint32_t(2)); }); (num(t44806) - num(get(box10_23499, NM(0), SITE(28534)))); }) + 40.0) / m3_23509)) / G15_23510)); double b_23512 = std::ceil((num(add(s2_23504, Value((((num(right_23498) - num(({ const Value t44807[] = {s2_23504, Value(z_23508)}; call(PX_23500, undefined, t44807, uint32_t(2)); }))) + 40.0) / m3_23509)))) / G15_23510)); Value mat5_23513 = ({ const Value t44808[] = {K_23496}; call(G.near6_2076, undefined, t44808, uint32_t(1)); }); Value ink_23514 = ({ const Value t44809 = K_23496; ({ const Value t44810[] = {get(K_23496, NM(204), SITE(28535)), Value(0.7)}; invoke(t44809, NM(198), SITE(28536), t44810, uint32_t(2)); }); }); Value wide4_23515 = made(SHAPE(440), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t44811 = 0.9; set(c2_23507, NM(144), Value(t44811), SITE(28537)); t44811; });
(void)({ const Value t44812 = ink_23514; set(c2_23507, NM(140), t44812, SITE(28538)); t44812; });
{ Box* i_23516 = box(Value(a2_23511));
for (bool t44813 = false;; t44813 = true) { if (t44813) { i_23516 = box(i_23516->v); (i_23516->v = Value((num(i_23516->v) + 1.0)));
 } if (!less(i_23516->v, Value(b_23512), 2)) break;
{
double X_23517 = (num(i_23516->v) * G15_23510); Value r_23518 = Value(function(w2699, "r", 1, {world_23497, Value(reinterpret_cast<uint64_t>(i_23516), 0)}, 2)); Value t_23519 = ({ const Value t44814[] = {K_23496, Value(X_23517)}; call(G.homeAt_213, undefined, t44814, uint32_t(2)); });
if (truthy(({ const bool t44818 = ((!truthy(t_23519) || less(f2699(Value(0.0), world_23497, i_23516), Value(0.9), 1)) || !truthy(({ const Value t44815[] = {Value((X_23517 + 2.6)), Value(24.0)}; call(clearOf_23506, undefined, t44815, uint32_t(2)); }))); t44818 ? Value(t44818) : ({ const Value t44816 = around_23505; ({ const Value t44817[] = {Value(function(w2700, "", 1, {Value(X_23517), wide4_23515}, 2))}; invoke(t44816, NM(8), SITE(28539), t44817, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t44824 = ({ const Value t44819[] = {K_23496, ({ const Value t44820[] = {Value(X_23517), Value(z_23508)}; call(PX_23500, undefined, t44820, uint32_t(2)); }), add(({ const Value t44821[] = {({ const Value t44822 = world_23497; ({ const Value t44823[] = {Value((X_23517 + 2.6))}; invoke(t44822, NM(344), SITE(28540), t44823, uint32_t(1)); }); }), Value(z_23508)}; call(PY_23501, undefined, t44821, uint32_t(2)); }), Value(2.0)), Value(m3_23509), ink_23514}; call(G.pen5_2079, undefined, t44819, uint32_t(5)); }); f2701(K_23496, t44824, r_23518, mat5_23513, i_23516->v, G15_23510, Value(X_23517)); });
}
} }
(void)f2703(K_23496);
return undefined;
}
Value w2698(const Call& c) { (void)c;  return Value(f2698(c[0])); }
// b 72259
Value f2708(double y02_23638, double y12_23639, double k_23640, Value P14_23619, double a2_23620, double w_23631, Value h4_23621, Value body3_23630, bool fine_23626) { 
return ({ const Value t45150 = P14_23619; ({ const Value t45151[] = {listed({listed({Value((a2_23620 - (w_23631 * k_23640))), Value((num(h4_23621) * y02_23638))}), listed({Value((a2_23620 - (w_23631 * k_23640))), Value((num(h4_23621) * y12_23639))}), listed({Value((a2_23620 + (w_23631 * k_23640))), Value((num(h4_23621) * y12_23639))}), listed({Value((a2_23620 + (w_23631 * k_23640))), Value((num(h4_23621) * y02_23638))})}), body3_23630, Value(fine_23626)}; invoke(t45150, NM(211), SITE(28713), t45151, uint32_t(3)); }); });
}
// r 72411
Value f2724(double e_23791, Value sd_23777, Value z_23765, Box* i_23783) { Globals& G = *now_; 
return ({ const Value t45405[] = {sd_23777, add(add(Value(2340.0), z_23765), Value(e_23791)), i_23783->v}; call(G.hash_29, undefined, t45405, uint32_t(3)); });
}
// function 72527
Value w2733(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23850 = num(c.fn->held_()[0]); const double b_23851 = num(c.fn->held_()[1]); const double h4_23852 = num(c.fn->held_()[2]);  Value __23856 = c[0]; Value e_23857 = c[1]; 
return listed({listed({({ const Value t45657[] = {Value(a2_23850), Value(b_23851), Value((num(add(e_23857, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45657, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t45658[] = {Value(a2_23850), Value(b_23851), Value((num(add(e_23857, Value(1.0))) / 9.0))}; call(G.mix_26, undefined, t45658, uint32_t(3)); }), Value((h4_23852 + 0.1))})});
}
// function 72771
Value w2750(const Call& c) { (void)c;   const Value c2_24003 = c.fn->held_()[0]; const Value PX_24007 = c.fn->held_()[1]; const double z_24012 = num(c.fn->held_()[2]); const double m3_24013 = num(c.fn->held_()[3]); const Value PY_24008 = c.fn->held_()[4]; const Value world_24006 = c.fn->held_()[5];  Value X_24049 = c[0]; Value i_24050 = c[1]; 
return ({ const Value t46095 = c2_24003; const Value t46096 = element(t46095, (truthy(i_24050) ? TX(89) : TX(90))); ({ const Value t46097[] = {({ const Value t46098[] = {X_24049, Value(z_24012)}; call(PX_24007, undefined, t46098, uint32_t(2)); }), Value((f2749(X_24049, PY_24008, world_24006, z_24012, m3_24013) - (1.1 * m3_24013)))}; call(t46096, t46095, t46097, uint32_t(2)); }); });
}
// function 72779
Value w2751(const Call& c) { (void)c;   const Value c2_24003 = c.fn->held_()[0]; const Value PX_24007 = c.fn->held_()[1]; const double z_24012 = num(c.fn->held_()[2]); const double m3_24013 = num(c.fn->held_()[3]); const Value PY_24008 = c.fn->held_()[4]; const Value world_24006 = c.fn->held_()[5];  Value X_24052 = c[0]; Value i_24053 = c[1]; 
return ({ const Value t46099 = c2_24003; const Value t46100 = element(t46099, (truthy(i_24053) ? TX(89) : TX(90))); ({ const Value t46101[] = {({ const Value t46102[] = {X_24052, Value(z_24012)}; call(PX_24007, undefined, t46102, uint32_t(2)); }), Value((f2749(X_24052, PY_24008, world_24006, z_24012, m3_24013) + (0.35 * m3_24013)))}; call(t46100, t46099, t46101, uint32_t(2)); }); });
}
// barerows 74103
Value f2771(Value c2_24213, Value rows3_24214, double m3_24215, double mb_24216, Value col_24217) { 
(void)({ const Value t46316 = col_24217; set(c2_24213, NM(140), t46316, SITE(29366)); t46316; });
(void)({ const Value t46317 = c2_24213; invoke(t46317, NM(141), SITE(29367), nullptr, uint32_t(0)); });
for (Walk t46318(rows3_24214); t46318.next();) { const Value t46319 = listOf(t46318.now()); Value x_24218 = element(t46319, 0.0); Value y_24219 = element(t46319, 1.0); Value xb_24220 = element(t46319, 2.0); Value yb_24221 = element(t46319, 3.0);
{
(void)({ const Value t46320 = c2_24213; ({ const Value t46321[] = {x_24218, y_24219}; invoke(t46320, NM(148), SITE(29368), t46321, uint32_t(2)); }); });
(void)({ const Value t46322 = c2_24213; ({ const Value t46323[] = {x_24218, Value((num(y_24219) - (1.5 * m3_24215)))}; invoke(t46322, NM(147), SITE(29369), t46323, uint32_t(2)); }); });
(void)({ const Value t46324 = c2_24213; ({ const Value t46325[] = {xb_24220, yb_24221}; invoke(t46324, NM(148), SITE(29370), t46325, uint32_t(2)); }); });
(void)({ const Value t46326 = c2_24213; ({ const Value t46327[] = {xb_24220, Value((num(yb_24221) - (1.5 * mb_24216)))}; invoke(t46326, NM(147), SITE(29371), t46327, uint32_t(2)); }); });
}
}
(void)({ const double t46328 = Jmax(0.7, (0.11 * m3_24215)); set(c2_24213, NM(144), Value(t46328), SITE(29372)); t46328; });
(void)({ const Value t46329 = c2_24213; invoke(t46329, NM(145), SITE(29373), nullptr, uint32_t(0)); });
(void)({ const Value t46330 = c2_24213; invoke(t46330, NM(141), SITE(29374), nullptr, uint32_t(0)); });
for (Walk t46331(rows3_24214); t46331.next();) { const Value t46332 = listOf(t46331.now()); Value x_24222 = element(t46332, 0.0); Value y_24223 = element(t46332, 1.0); Value xb_24224 = element(t46332, 2.0); Value yb_24225 = element(t46332, 3.0);
for (Walk t46333(((m3_24215 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t46333.next();) { Value h4_24226 = t46333.now();
{
(void)({ const Value t46334 = c2_24213; ({ const Value t46335[] = {x_24222, Value((num(y_24223) - (num(h4_24226) * m3_24215)))}; invoke(t46334, NM(148), SITE(29375), t46335, uint32_t(2)); }); });
(void)({ const Value t46336 = c2_24213; ({ const Value t46337[] = {xb_24224, Value((num(yb_24225) - (num(h4_24226) * mb_24216)))}; invoke(t46336, NM(147), SITE(29376), t46337, uint32_t(2)); }); });
}
}
}
(void)({ const double t46338 = Jmax(0.4, (0.025 * m3_24215)); set(c2_24213, NM(144), Value(t46338), SITE(29377)); t46338; });
(void)({ const Value t46339 = c2_24213; invoke(t46339, NM(145), SITE(29378), nullptr, uint32_t(0)); });
(void)({ const Value t46340 = c2_24213; invoke(t46340, NM(141), SITE(29379), nullptr, uint32_t(0)); });
for (Walk t46341(rows3_24214); t46341.next();) { const Value t46342 = listOf(t46341.now()); Value x_24227 = element(t46342, 0.0); Value y_24228 = element(t46342, 1.0); Value xb_24229 = element(t46342, 2.0); Value yb_24230 = element(t46342, 3.0);
{ double e_24231 = 1.0;
for (; (e_24231 < 9.0); (e_24231 = (e_24231 + 1.0))) {
{
double u_24232 = (e_24231 / 9.0); double w_24233 = ((u_24232 * mb_24216) / ((m3_24215 * (1.0 - u_24232)) + (u_24232 * mb_24216))); double s2_24234 = ((m3_24215 * (1.0 - w_24233)) + (mb_24216 * w_24233)); Value X_24235 = add(x_24227, Value(((num(xb_24229) - num(x_24227)) * w_24233))); Value Y_24236 = add(y_24228, Value(((num(yb_24230) - num(y_24228)) * w_24233))); double d_24237 = ((truthy(double(i32(e_24231) & i32(1.0))) ? 0.16 : (-0.16)) * s2_24234);
(void)({ const Value t46344 = c2_24213; ({ const Value t46345[] = {X_24235, Y_24236}; invoke(t46344, NM(148), SITE(29380), t46345, uint32_t(2)); }); });
(void)({ const Value t46346 = c2_24213; ({ const Value t46347[] = {Value((num(X_24235) - (d_24237 * 0.4))), Value((num(Y_24236) - (0.45 * s2_24234)))}; invoke(t46346, NM(147), SITE(29381), t46347, uint32_t(2)); }); });
(void)({ const Value t46348 = c2_24213; ({ const Value t46349[] = {add(X_24235, Value(d_24237)), Value((num(Y_24236) - (0.8 * s2_24234)))}; invoke(t46348, NM(147), SITE(29382), t46349, uint32_t(2)); }); });
}
} }
}
(void)({ const double t46350 = Jmax(0.5, (0.08 * m3_24215)); set(c2_24213, NM(144), Value(t46350), SITE(29383)); t46350; });
(void)({ const Value t46351 = c2_24213; invoke(t46351, NM(145), SITE(29384), nullptr, uint32_t(0)); });
return undefined;
}
// function 74183
Value w2779(const Call& c) { (void)c;   const Value r_24290 = c.fn->held_()[0]; Box* e_24293 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_24284 = c.fn->held_()[2]; const Value n3_24285 = c.fn->held_()[3];  Value a2_24295 = c[0]; 
return f2778(add(a2_24295, Value((num(e_24293->v) * 9.0))), i_24284, n3_24285);
}
// spread2 80126
double f2851(double n3_24972, Box* i_24965, Value world_24953) { Globals& G = *now_; 
Value v_24973 = ({ double t47835 = ((num(i_24965->v) * 0.6180339887) * ((n3_24972 == 1.0) ? 1.0 : 2.0)); add(Value(t47835), ({ const Value t47834[] = {get(world_24953, NM(86), SITE(30265)), Value(2370.0), Value(n3_24972)}; call(G.hash_29, undefined, t47834, uint32_t(3)); })); });
return (num(v_24973) - std::floor(num(v_24973)));
}
// function 80856
Value w2889(const Call& c) { (void)c;     Value __25358 = c[0]; Value e_25359 = c[1]; 
return listed({Value((3.0 + (num(e_25359) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_25359) * 1.6)))))});
}
// lift2 85653
Value f2967(Value K_25967, double X_25968, Value z_25969, Value g_25970, double h4_25971, Value r_25972) { Globals& G = *now_; 
if (truthy(get(K_25967, NM(1575), SITE(31608)))) {
return undefined;
}
double u_25973 = ({ double t50232 = ({ Value t50231 = get(K_25967, NM(105), SITE(31609)); (num(t50231) * (0.05 + (0.04 * num(r_25972)))); }); (t50232 + (num(r_25972) * 9.0)); }); double q2_25974 = Jmod((Jmod(u_25973, 2.0) + 2.0), 2.0); double y_25975 = (h4_25971 * num(({ const Value t50233[] = {Value(((q2_25974 < 1.0) ? q2_25974 : (2.0 - q2_25974))), Value(0.12), Value(0.88)}; call(G.ease_28, undefined, t50233, uint32_t(3)); }))); double m3_25976 = ({ Value t50234 = get(K_25967, NM(166), SITE(31610)); (num(t50234) / num(add(z_25969, get(K_25967, NM(257), SITE(31611))))); }); Value x_25977 = ({ const Value t50235 = K_25967; ({ const Value t50236[] = {Value(X_25968), z_25969}; invoke(t50235, NM(268), SITE(31612), t50236, uint32_t(2)); }); }); Value Y_25978 = ({ const Value t50237 = K_25967; ({ const Value t50238[] = {add(g_25970, Value(y_25975)), z_25969}; invoke(t50237, NM(269), SITE(31613), t50238, uint32_t(2)); }); }); double e_25979 = Jmax(1.6, (2.4 * m3_25976));
(void)({ Value t50242 = get(K_25967, NM(110), SITE(31615)); ({ const Value t50241 = ({ const Value t50239 = K_25967; ({ const Value t50240[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t50239, NM(198), SITE(31614), t50240, uint32_t(2)); }); }); set(t50242, NM(49), t50241, SITE(31616)); t50241; }); });
(void)({ const Value t50243 = get(K_25967, NM(110), SITE(31617)); ({ const Value t50244[] = {Value((num(x_25977) - (e_25979 / 2.0))), Value((num(Y_25978) - e_25979)), Value(e_25979), Value(e_25979)}; invoke(t50243, NM(243), SITE(31618), t50244, uint32_t(4)); }); });
(void)({ const Value t50245[] = {K_25967, x_25977, Value((num(Y_25978) - (e_25979 / 2.0))), Value((3.2 * e_25979)), G.WARM17_2520, Value(0.45)}; call(G.glow2_2080, undefined, t50245, uint32_t(6)); });
return undefined;
}
// function 86088
Value w3010(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26296 = num(c.fn->held_()[0]); const double sd_26297 = num(c.fn->held_()[1]); const bool rock3_26264 = truthy(c.fn->held_()[2]); const Value i_26293 = c.fn->held_()[3]; const Value Q_26256 = c.fn->held_()[4];  Value B12_26301 = c[0]; 
return f2996(B12_26301, 14.4, h4_26296, sd_26297, rock3_26264, add(i_26293, Value(std::floor((num(({ const Value t51089[] = {get(Q_26256, NM(86), SITE(32167)), Value(7450.0)}; call(G.hash_29, undefined, t51089, uint32_t(2)); })) * 22.0)))));
}
// works 86319
Value f3047(Value K_26434, Value Q_26435, Value U2_26436) { 
const Value t51336 = K_26434; needObject(t51336); Value time_26437 = get(t51336, NM(105), SITE(32303)); Value out9_26438 = Value(array());
(void)({ const Value t51337 = U2_26436; ({ const Value t51338[] = {Value(56.0), Value(26.0), Value(function(w3048, "", 2, {U2_26436, out9_26438, K_26434, Q_26435}, 2))}; invoke(t51337, NM(1591), SITE(32304), t51338, uint32_t(3)); }); });
(void)({ const Value t51339 = U2_26436; ({ const Value t51340[] = {Value(58.0), Value(34.0), Value(function(w3052, "", 2, {U2_26436, out9_26438, K_26434, Q_26435}, 2))}; invoke(t51339, NM(1591), SITE(32305), t51340, uint32_t(3)); }); });
(void)({ const Value t51341 = out9_26438; ({ const Value t51342[] = {listed({Value(58.2), Value(function(w3054, "", 0, {K_26434, Q_26435, U2_26436}, 2))}), listed({Value(48.0), Value(function(w3055, "", 0, {K_26434, Q_26435}, 2))}), listed({Value(51.4), Value(function(w3056, "", 0, {K_26434, Q_26435}, 2))})}; invoke(t51341, NM(5), SITE(32306), t51342, uint32_t(3)); }); });
return out9_26438;
}
Value w3047(const Call& c) { (void)c;  return Value(f3047(c[0], c[1], c[2])); }
// under3 87143
Value f3126(Value K_27012, Value Q_27013, Value far6_27014, Value z_27015, Value z2_27016, Value P14_27017) { Globals& G = *now_; 
{ double i_27018 = 0.0;
for (; ({ double t52844 = i_27018; less(Value(t52844), lengthOf(G.DZ_2616, SITE(33188)), 0); }); (i_27018 = (i_27018 + 1.0))) {
{
Value Z6_27019 = ({ Value t52845 = G.DZ_2616; element(t52845, i_27018); });
if (((less(Z6_27019, z_27015, 3) || less(Z6_27019, z2_27016, 0)) || less(Z6_27019, Value((num(far6_27014) - 90.0)), 1))) {
continue;
}
double u_27020 = (num(Z6_27019) / 1500.0);
(void)({ Value t52847 = add(Z6_27019, Value(24.0)); f2972(K_27012, Q_27013, t52847, ({ const Value t52846[] = {((Jmod(i_27018, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_27018, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_27017, undefined, t52846, uint32_t(1)); }), MISSING); });
if ((i_27018 == 4.0)) {
(void)f3130(K_27012, Q_27013, add(Z6_27019, Value(30.0)));
}
if (truthy(Jmod(i_27018, 2.0))) {
(void)f2979(K_27012, Q_27013, add(Z6_27019, Value(18.0)), 0.6);
}
if (less(Z6_27019, Value(200.0), 1)) {
(void)f2963(K_27012, Q_27013, Z6_27019, made(SHAPE(477), {Value((40.0 + (num(Z6_27019) * 0.02))), Value((0.82 - (0.3 * double((i_27018 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_27020)) + 40.0))}), Value(0.12)}));
} else {
(void)f2963(K_27012, Q_27013, Z6_27019, made(SHAPE(482), {(less(Z6_27019, Value(120.0), 1) ? TX(1401) : TX(173)), Value(46.0), Value(0.6), (less(Z6_27019, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t52848 = (num(Z6_27019) - 10.0); f3078(K_27012, Q_27013, t52848, (less(Z6_27019, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_27018 == 5.0)) {
(void)f2980(K_27012, Q_27013, (num(Z6_27019) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// canopy 89271
Value f3235(Value K_27805, Value B12_27806, Value look7_27807, Value P14_27808, Value x_27809, Value front6_27810) { Globals& G = *now_; 
Value n3_27811 = get(get(K_27805, NM(154), SITE(34216)), NM(189), SITE(34217)); const Value t54509 = K_27805; needObject(t54509); Value c2_27812 = get(t54509, NM(110), SITE(34218)); double N8_27813 = 9.0; Value arch4_27814 = ({ const Value t54510 = global(NM(136), SITE(34219)); ({ const Value t54511[] = {made(SHAPE(10), {Value(N8_27813)}), Value(function(w3236, "", 2, {Value(N8_27813), x_27809}, 2))}; invoke(t54510, NM(80), SITE(34220), t54511, uint32_t(2)); }); });
if (!truthy(front6_27810)) {
{
for (Walk t54512(listed({Value((-0.92)), Value(0.92)})); t54512.next();) { Value q2_27820 = t54512.now();
(void)f3237(q2_27820, B12_27806, x_27809, P14_27808);
}
return undefined;
}
}
for (Walk t54513(listed({Value((-1.0)), Value(1.0)})); t54513.next();) { Value q2_27821 = t54513.now();
(void)f3237(q2_27821, B12_27806, x_27809, P14_27808);
}
(void)({ const Value t54514[] = {B12_27806, P14_27808, arch4_27814, Value(0.36), Value(double(i32((num(x_27809) * 7.0)) | i32(0.0)))}; call(G.sacks_2718, undefined, t54514, uint32_t(5)); });
(void)({ const Value t54515 = B12_27806; ({ const Value t54516[] = {listed({arch4_27814}), Value(Jmax(1.4, (0.06 * num(get(B12_27806, NM(200), SITE(34221)))))), Value(1.0), ({ const Value t54517[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_27808, undefined, t54517, uint32_t(1)); })}; invoke(t54515, NM(213), SITE(34222), t54516, uint32_t(4)); }); });
if (less(n3_27811, Value(0.01), 1)) {
{
(void)({ const Value t54518 = c2_27812; invoke(t54518, NM(141), SITE(34223), nullptr, uint32_t(0)); });
(void)({ const Value t54519 = c2_27812; ({ const Value t54520[] = {({ const Value t54521 = B12_27806; ({ const Value t54522[] = {Value((num(x_27809) - 1.1))}; invoke(t54521, NM(90), SITE(34224), t54522, uint32_t(1)); }); }), ({ const Value t54523 = B12_27806; ({ const Value t54524[] = {Value(2.4), x_27809}; invoke(t54523, NM(207), SITE(34225), t54524, uint32_t(2)); }); })}; invoke(t54519, NM(148), SITE(34226), t54520, uint32_t(2)); }); });
(void)({ const Value t54525 = c2_27812; ({ const Value t54526[] = {({ const Value t54527 = B12_27806; ({ const Value t54528[] = {add(x_27809, Value(1.1))}; invoke(t54527, NM(90), SITE(34227), t54528, uint32_t(1)); }); }), ({ const Value t54529 = B12_27806; ({ const Value t54530[] = {Value(2.4), x_27809}; invoke(t54529, NM(207), SITE(34228), t54530, uint32_t(2)); }); })}; invoke(t54525, NM(147), SITE(34229), t54526, uint32_t(2)); }); });
(void)({ const Value t54533 = ({ const Value t54531 = K_27805; ({ const Value t54532[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_27811)))}; invoke(t54531, NM(198), SITE(34230), t54532, uint32_t(2)); }); }); set(c2_27812, NM(140), t54533, SITE(34231)); t54533; });
(void)({ const double t54534 = Jmax(1.4, (0.05 * num(get(B12_27806, NM(200), SITE(34232))))); set(c2_27812, NM(144), Value(t54534), SITE(34233)); t54534; });
(void)({ const Value t54535 = c2_27812; invoke(t54535, NM(145), SITE(34234), nullptr, uint32_t(0)); });
(void)({ const Value t54536[] = {K_27805, ({ const Value t54537 = B12_27806; ({ const Value t54538[] = {x_27809}; invoke(t54537, NM(90), SITE(34235), t54538, uint32_t(1)); }); }), ({ const Value t54539 = B12_27806; ({ const Value t54540[] = {Value(2.2), x_27809}; invoke(t54539, NM(207), SITE(34236), t54540, uint32_t(2)); }); }), Value((2.4 * num(get(B12_27806, NM(200), SITE(34237))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_27811)))}; call(G.glowAt_2717, undefined, t54536, uint32_t(6)); });
}
}
return undefined;
}
Value w3235(const Call& c) { (void)c;  return Value(f3235(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 92061
Value w3391(const Call& c) { (void)c;     Value v_29013 = c[0]; 
return Value((num(v_29013) * 0.86));
}
// function 92673
Value w3460(const Call& c) { (void)c;     Value q2_29461 = c[0]; 
return Value((num(({ const Value t58267 = ({ const Value t58266 = get(q2_29461, NM(1549), SITE(36317)); truthy(t58266) ? t58266 : get(q2_29461, NM(1619), SITE(36318)); }); truthy(t58267) ? t58267 : Value(0.0); })) * 0.7));
}
// function 97718
Value w3596(const Call& c) { (void)c;     Value q2_30544 = c[0]; 
return ({ const Value t61071 = get(q2_30544, NM(1535), SITE(37636)); truthy(t61071) ? t61071 : Value(0.0); });
}
// back4 98574
Value f3656(double k_30971, double m4_30962, double am_30929, double side__30931, double SPRING_30930, Value B12_30912) { 
double u_30972 = (-std::cos(((M_PI * k_30971) / m4_30962)));
return listed({Value((am_30929 + (side__30931 * u_30972))), Value((SPRING_30930 + ((2.95 + (num(get(B12_30912, NM(1652), SITE(37967))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_30972 * u_30972)))))))});
}
// drop 98681
double f3664(Value w_31053, Value land_31054, Value X_31055, Value z_31056, Value side7_31057) { Globals& G = *now_; 
Value b_31058 = ({ const Value t61800[] = {w_31053, X_31055}; call(G.at8_3115, undefined, t61800, uint32_t(2)); });
if (!truthy(b_31058)) {
return 0.0;
}
double e_31059 = ({ double t61801 = (num(X_31055) - num(get(b_31058, NM(64), SITE(37988)))); Jmin(t61801, (num(get(b_31058, NM(65), SITE(37989))) - num(X_31055))); });
return ({ Value t61807 = ({ const Value t61802 = land_31054; ({ const Value t61803[] = {X_31055, z_31056, side7_31057}; invoke(t61802, NM(278), SITE(37990), t61803, uint32_t(3)); }); }); Jmax(num(t61807), ((e_31059 < 2.0) ? 0.0 : ({ double t61806 = ({ Value t61804 = get(b_31058, NM(430), SITE(37991)); Jmin(num(t61804), (G.HEAD2_3113 + ((e_31059 - 2.0) * 0.62))); }); (t61806 * (1.0 - num(({ const Value t61805[] = {Value(std::fabs((num(z_31056) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_28, undefined, t61805, uint32_t(3)); })))); }))); });
}
// function 101271
Value w3757(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value out9_31469 = c.fn->held_()[2];  Value i_31703 = c[0]; Value X_31704 = c[1]; Value h4_31705 = c[2]; 
for (Walk t62708(listed({listed({L3_31470, Value(0.0)}), listed({R3_31471, Value(1.0)})})); t62708.next();) { const Value t62709 = listOf(t62708.now()); Value e_31706 = element(t62709, 0.0); Value j_31707 = element(t62709, 1.0);
if (less(({ const Value t62710[] = {j_31707}; call(h4_31705, undefined, t62710, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_31708 = ({ double t62712 = (0.5 + (1.5 * num(({ const Value t62711[] = {j_31707, Value(1.0)}; call(h4_31705, undefined, t62711, uint32_t(2)); })))); (t62712 * (less(e_31706, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_31709 = (5.0 + (9.0 * num(({ const Value t62713[] = {j_31707, Value(2.0)}; call(h4_31705, undefined, t62713, uint32_t(2)); }))));
for (Walk t62714(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t62714.next();) { const Value t62715 = listOf(t62714.now()); Value k_31710 = element(t62715, 0.0); Value q3_31711 = element(t62715, 1.0);
(void)({ const Value t62716 = out9_31469; ({ const Value t62717[] = {made(SHAPE(578), {listed({listed({X_31704, e_31706}), listed({add(X_31704, Value((l_31709 * num(k_31710)))), e_31706}), listed({add(X_31704, Value(((l_31709 * num(k_31710)) * 0.7))), add(e_31706, Value(((w_31708 * num(k_31710)) * 0.8)))}), listed({add(X_31704, Value(((l_31709 * num(k_31710)) * 0.35))), add(e_31706, Value((w_31708 * num(k_31710))))})}), ({ const Value t62718[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_31711))))}; call(G.dim5_3137, undefined, t62718, uint32_t(2)); })})}; invoke(t62716, NM(5), SITE(38381), t62717, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t62719[] = {Value(5.0)}; call(h4_31705, undefined, t62719, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t62722 = ((-5.0) + (6.0 * num(({ const Value t62720[] = {Value(6.0)}; call(h4_31705, undefined, t62720, uint32_t(1)); })))); double t62723 = (3.0 + (3.0 * num(({ const Value t62721[] = {Value(7.0)}; call(h4_31705, undefined, t62721, uint32_t(1)); })))); f3721(X_31704, Value(t62722), t62723, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out9_31469); });
}
return undefined;
}
// free4 101311
bool f3762(Value s3_31737, Value w_31732) { 
{ double a2_31738 = (-500.0);
for (; (a2_31738 <= 2100.0); (void)(a2_31738 = (a2_31738 + 260.0))) {
{
Value q2_31739 = ({ const Value t62772 = w_31732; ({ const Value t62773[] = {add(s3_31737, Value(a2_31738)), Value(12.0)}; invoke(t62772, NM(6), SITE(38392), t62773, uint32_t(2)); }); });
if (truthy(({ const Value t62774 = get(q2_31739, NM(432), SITE(38393)); truthy(t62774) ? t62774 : get(q2_31739, NM(465), SITE(38394)); }))) {
return false;
}
}
} }
return true;
}
// w 103744
Value f3858(Value x_32383, double ha_32373, double hb_32374, Value a2_32371, Value b_32372) { Globals& G = *now_; 
return ({ const Value t64278[] = {Value(ha_32373), Value(hb_32374), ({ const Value t64279[] = {Value(({ double t64280 = (num(x_32383) - num(a2_32371)); (t64280 / (num(b_32372) - num(a2_32371))); }))}; call(G.clamp_25, undefined, t64279, uint32_t(1)); })}; call(G.mix_26, undefined, t64278, uint32_t(3)); });
}
// function 103765
Value w3866(const Call& c) { (void)c;     Value v_32425 = c[0]; 
return Value((Jround((num(v_32425) * 20.0)) / 20.0));
}
// function 103843
Value w3884(const Call& c) { (void)c;     Value q2_32513 = c[0]; 
return get(q2_32513, NM(30), SITE(39717));
}
// function 103844
Value w3894(const Call& c) { (void)c;   const Value st4_32509 = c.fn->held_()[0];  Value y_32527 = c[0]; Value i_32528 = c[1]; 
return Value((num(y_32527) - num(element(st4_32509, i_32528))));
}
// at 105383
Value w4028(const Call& c) { (void)c; Value self = c.self;  const Value w_33293 = c.fn->held_()[0]; const Value height_33300 = c.fn->held_()[1]; const Value a0_33298 = c.fn->held_()[2]; const Value H0_33297 = c.fn->held_()[3]; const Value m3_33294 = c.fn->held_()[4];  Value s2_33310 = c[0]; Value t_33311 = c[1]; 
Value q2_33312 = ({ Obj* t65729 = object(13); copyInto(t65729, ({ const Value t65730 = w_33293; ({ const Value t65731[] = {s2_33310, t_33311}; invoke(t65730, NM(6), SITE(40781), t65731, uint32_t(2)); }); })); t65729->put(NM(344), f4018(s2_33310, H0_33297, w_33293, m3_33294)); t65729->put(NM(370), Value(0.0)); t65729->put(NM(417), Value(0.0)); t65729->put(NM(461), Value(0.0)); t65729->put(NM(390), a0_33298); t65729->put(NM(391), TX(167)); t65729->put(NM(463), TX(6)); t65729->put(NM(20), TX(15)); t65729->put(NM(19), Value(0.1)); t65729->put(NM(432), null); t65729->put(NM(465), null); t65729->put(NM(79), null); Value{t65729}; });
if (truthy(({ const Value t65732 = global(NM(2), SITE(40782)); ({ const Value t65733[] = {self, TX(2467)}; invoke(t65732, NM(1717), SITE(40783), t65733, uint32_t(2)); }); }))) {
(void)({ const Value t65734 = self; ({ const Value t65735[] = {q2_33312, s2_33310, t_33311}; invoke(t65734, NM(470), SITE(40784), t65735, uint32_t(3)); }); });
}
return q2_33312;
}
// face4 105408
Value f4052(Value X02_33443, Value X12_33444, double o0_33445, Value o1_33446, double y02_33447, Value y12_33448, Value c2_33449, double k_33450, Value L3_33314, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { if (missing(k_33450)) k_33450 = 3.0; 
return ({ const Value t66165 = L3_33314; ({ const Value t66166[] = {f4048(X02_33443, Value(o0_33445), Value(y02_33447), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X12_33444, o1_33446, Value(y02_33447), out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X12_33444, o1_33446, y12_33448, out9_33315, cache2_33320, sc_33313, S03_33317), f4048(X02_33443, Value(o0_33445), y12_33448, out9_33315, cache2_33320, sc_33313, S03_33317), c2_33449, Value(k_33450)}; invoke(t66165, NM(1606), SITE(40925), t66166, uint32_t(6)); }); });
}
// on13 105733
Value f4068(Value e_33628, double i_33629, Value c2_33630, Value A3_33611, double X_33616) { 
Value p_33631 = f4067(e_33628, i_33629, A3_33611, X_33616);
(void)({ const Value t66318 = A3_33611; ({ const Value t66319[] = {p_33631, Value(0.38), c2_33630, Value(0.95)}; invoke(t66318, NM(807), SITE(41036), t66319, uint32_t(4)); }); });
(void)({ const Value t66320 = A3_33611; ({ const Value t66321[] = {p_33631, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t66320, NM(807), SITE(41037), t66321, uint32_t(4)); }); });
return undefined;
}
// function 108517
Value w4208(const Call& c) { (void)c;     Value v_34457 = c[0]; 
return Value((-num(v_34457)));
}
// function 109207
Value w4351(const Call& c) { (void)c;     Value q2_35235 = c[0]; 
return Value((({ Value t68807 = element(q2_35235, 0.0); (num(t68807) - (num(element(q2_35235, 2.0)) / 2.0)); }) - 1.0));
}
// roofglass 114341
Value f4451(Value P14_35723) { Globals& G = *now_; 
Value d_35724 = TX(2540);
(void)({ const Value t69991 = P14_35723; ({ const Value t69992[] = {d_35724, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t69991, NM(166), SITE(43005), t69992, uint32_t(2)); }); });
(void)({ const Value t69993 = P14_35723; ({ const Value t69994[] = {d_35724, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t69993, NM(201), SITE(43006), t69994, uint32_t(4)); }); });
for (Walk t69995(listed({Value(0.0), Value(40.0), Value(80.0)})); t69995.next();) { Value x_35725 = t69995.now();
(void)({ const Value t69996 = P14_35723; ({ const Value t69997[] = {glue({TX(1626), Value((num(x_35725) * 1.2)), TX(2541), ({ const Value t69998[] = {Value((num(x_35725) * 0.95))}; call(G.N4_3448, undefined, t69998, uint32_t(1)); }), TX(2542)}), Value(2.4), TX(1346), Value(1.0)}; invoke(t69996, NM(1775), SITE(43007), t69997, uint32_t(4)); }); });
}
return undefined;
}
// fork 132884
Value f4510(Value x_36023, Value box10_36024, Value q2_36025) { Globals& G = *now_; 
Value B12_36026 = ({ Value t70397 = G.BIKES3_4006; element(t70397, get(q2_36025, NM(912), SITE(43245))); });
if (!truthy(B12_36026)) {
return undefined;
}
const Value t70398 = q2_36025; needObject(t70398); Value f3_36027 = get(t70398, NM(166), SITE(43246)); Value hy2_36028 = get(t70398, NM(581), SITE(43247)); Value cx_36029 = ({ Value t70399 = get(box10_36024, NM(0), SITE(43248)); add(t70399, Value((num(get(box10_36024, NM(30), SITE(43249))) / 2.0))); }); double turn5_36030 = (num(({ const Value t70400[] = {({ const Value t70401 = get(q2_36025, NM(341), SITE(43250)); truthy(t70401) ? t70401 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp16_4005, undefined, t70400, uint32_t(3)); })) * 0.12); Value P14_36031 = Value(function(w4511, "P14", 3, {B12_36026, Value(turn5_36030), cx_36029, f3_36027, box10_36024, hy2_36028}, 2));


(void)({ const Value t70402 = x_36023; invoke(t70402, NM(54), SITE(43251), nullptr, uint32_t(0)); });
(void)({ const Value t70404 = ({ const Value t70403 = get(q2_36025, NM(583), SITE(43252)); !t70403.none() ? t70403 : Value(1.0); }); set(x_36023, NM(163), t70404, SITE(43253)); t70404; });
(void)({ const Value t70405 = x_36023; invoke(t70405, NM(141), SITE(43254), nullptr, uint32_t(0)); });
(void)({ const Value t70406 = x_36023; ({ const Value t70407[] = {get(box10_36024, NM(0), SITE(43255)), get(box10_36024, NM(33), SITE(43256)), get(box10_36024, NM(30), SITE(43257)), get(box10_36024, NM(167), SITE(43258))}; invoke(t70406, NM(235), SITE(43259), t70407, uint32_t(4)); }); });
(void)({ const Value t70408 = x_36023; invoke(t70408, NM(262), SITE(43260), nullptr, uint32_t(0)); });
(void)({ const Value t70409 = TX(72); set(x_36023, NM(138), t70409, SITE(43261)); t70409; });
double crown3_36036 = 90.0; double best2_36037 = 1000000000.0;
{ double a2_36066 = 40.0;
for (; (a2_36066 < 110.0); (void)(a2_36066 = (a2_36066 + 2.0))) {
{
const Value t70412 = listOf(({ Value t70411 = get(B12_36026, NM(108), SITE(43262)); f4516(t70411, a2_36066, B12_36026); })); Value h4_36067 = element(t70412, 0.0); Value z_36068 = element(t70412, 1.0); double y_36069 = ((num(get(B12_36026, NM(616), SITE(43263))) - num(h4_36067)) / num(z_36068));
if ((y_36069 < best2_36037)) {
{
(void)(best2_36037 = y_36069);
(void)(crown3_36036 = a2_36066);
}
}
}
} }
(void)({ Value t70413 = get(B12_36026, NM(108), SITE(43264)); Value t70414 = get(B12_36026, NM(30), SITE(43265)); double t70415 = crown3_36036; f4517(t70413, t70414, t70415, 178.0, f4512(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_36025), MISSING, MISSING, x_36023, P14_36031, B12_36026); });
(void)({ Value t70416 = get(B12_36026, NM(108), SITE(43266)); Value t70417 = get(B12_36026, NM(30), SITE(43267)); double t70418 = crown3_36036; Value t70419 = f4512(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_36025); f4517(t70416, t70417, t70418, 178.0, t70419, 1.0, (num(get(B12_36026, NM(30), SITE(43268))) * 0.62), x_36023, P14_36031, B12_36026); });
(void)({ Value t70420 = get(B12_36026, NM(108), SITE(43269)); Value t70421 = get(B12_36026, NM(30), SITE(43270)); double t70422 = crown3_36036; Value t70423 = f4512(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_36025); f4517(t70420, t70421, t70422, 178.0, t70423, (-1.0), (num(get(B12_36026, NM(30), SITE(43271))) * 0.62), x_36023, P14_36031, B12_36026); });
{
double gap3_36070 = (truthy(get(B12_36026, NM(1795), SITE(43272))) ? 0.062 : 0.04); Value sharp_36071 = ({ const Value t70424[] = {Value((1.25 - (std::fabs(num(get(q2_36025, NM(150), SITE(43273)))) / 7.0)))}; call(G.clamp16_4005, undefined, t70424, uint32_t(1)); }); double step4_36072 = (((gap3_36070 / num(get(B12_36026, NM(108), SITE(43274)))) * 180.0) / M_PI); double o_36073 = Jmod(((({ double t70425 = Jmod(num(get(q2_36025, NM(64), SITE(43275))), (gap3_36070 * 10000.0)); (t70425 / num(get(B12_36026, NM(108), SITE(43276)))); }) * 180.0) / M_PI), step4_36072);
if (less(sharp_36071, Value(0.02), 1)) {
{
(void)({ const Value t70427 = ({ Value t70426 = (truthy(get(B12_36026, NM(1795), SITE(43277))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4512(t70426, (0.85 * num(sharp_36071)), q2_36025); }); set(x_36023, NM(140), t70427, SITE(43278)); t70427; });
{ double a2_36074 = ((crown3_36036 + step4_36072) - Jmod((Jmod(o_36073, step4_36072) + step4_36072), step4_36072));
for (; (a2_36074 < 176.0); (void)(a2_36074 = (a2_36074 + step4_36072))) {
{
double w_36075 = (num(get(B12_36026, NM(30), SITE(43279))) * 0.9); double c2_36076 = (num(get(B12_36026, NM(30), SITE(43280))) * 0.16); const Value t70430 = listOf(({ Value t70429 = get(B12_36026, NM(108), SITE(43281)); f4516(t70429, a2_36074, B12_36026); })); Value h4_36077 = element(t70430, 0.0); Value z_36078 = element(t70430, 1.0); const Value t70432 = listOf(({ Value t70431 = get(B12_36026, NM(108), SITE(43282)); f4516(t70431, (a2_36074 - (step4_36072 * 0.8)), B12_36026); })); Value h22_36079 = element(t70432, 0.0); Value z2_36080 = element(t70432, 1.0);
(void)({ const double t70433 = Jmax(1.0, (((truthy(get(B12_36026, NM(1795), SITE(43283))) ? 0.02 : 0.008) / num(z_36078)) * num(f3_36027))); set(x_36023, NM(144), Value(t70433), SITE(43284)); t70433; });
(void)({ const Value t70434 = x_36023; invoke(t70434, NM(141), SITE(43285), nullptr, uint32_t(0)); });
for (Walk t70435(listed({Value((-1.0)), Value(1.0)})); t70435.next();) { Value e_36081 = t70435.now();
{
(void)({ const Value t70436 = x_36023; ({ Arr* t70437 = array(1); spread(t70437, ({ const Value t70438[] = {Value((num(e_36081) * w_36075)), h4_36077, z_36078}; call(P14_36031, undefined, t70438, uint32_t(3)); })); const Value t70437r = invoke(t70436, NM(148), SITE(43286), t70437->a, uint32_t(t70437->n)); keep(t70437); t70437r; }); });
(void)({ const Value t70439 = x_36023; ({ Arr* t70440 = array(1); spread(t70440, ({ const Value t70441[] = {Value((num(e_36081) * c2_36076)), h22_36079, z2_36080}; call(P14_36031, undefined, t70441, uint32_t(3)); })); const Value t70440r = invoke(t70439, NM(147), SITE(43287), t70440->a, uint32_t(t70440->n)); keep(t70440); t70440r; }); });
}
}
(void)({ const Value t70442 = x_36023; invoke(t70442, NM(145), SITE(43288), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t70443 = get(B12_36026, NM(108), SITE(43289)); double t70444 = (num(get(B12_36026, NM(30), SITE(43290))) * 0.12); double t70445 = crown3_36036; f4517(t70443, Value(t70444), t70445, 178.0, f4512(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_36025), MISSING, MISSING, x_36023, P14_36031, B12_36026); });
}
Value body3_36038 = get(q2_36025, NM(32), SITE(43291));
if (truthy(get(B12_36026, NM(1795), SITE(43292)))) {
{
Value L3_36082 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_36085 = f4518((-1.0), L3_36082, P14_36031); Value ri_36086 = ({ const Value t70446 = f4518(1.0, L3_36082, P14_36031); invoke(t70446, NM(187), SITE(43293), nullptr, uint32_t(0)); }); Value n0_36087 = ({ const Value t70447[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_36031, undefined, t70447, uint32_t(3)); }); Value n1_36088 = ({ const Value t70448[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_36031, undefined, t70448, uint32_t(3)); });
(void)({ const Value t70449 = x_36023; invoke(t70449, NM(141), SITE(43294), nullptr, uint32_t(0)); });
(void)({ const Value t70450 = x_36023; ({ Arr* t70451 = array(1); spread(t70451, element(le_36085, 0.0)); const Value t70451r = invoke(t70450, NM(148), SITE(43295), t70451->a, uint32_t(t70451->n)); keep(t70451); t70451r; }); });
(void)f4520(le_36085, x_36023);
(void)({ const Value t70452 = x_36023; ({ Arr* t70453 = array(3); spread(t70453, n0_36087); spread(t70453, n1_36088); spread(t70453, element(ri_36086, 0.0)); const Value t70453r = invoke(t70452, NM(340), SITE(43296), t70453->a, uint32_t(t70453->n)); keep(t70453); t70453r; }); });
(void)f4520(ri_36086, x_36023);
(void)({ const Value t70454 = x_36023; invoke(t70454, NM(146), SITE(43297), nullptr, uint32_t(0)); });
Value y02_36089 = element(({ const Value t70455[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_36031, undefined, t70455, uint32_t(3)); }), 1.0); Value y12_36090 = element(({ const Value t70456[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_36031, undefined, t70456, uint32_t(3)); }), 1.0); Value g_36091 = ({ const Value t70457 = x_36023; ({ const Value t70458[] = {Value(0.0), y02_36089, Value(0.0), y12_36090}; invoke(t70457, NM(233), SITE(43298), t70458, uint32_t(4)); }); });
(void)({ const Value t70459 = g_36091; ({ const Value t70460[] = {Value(0.0), f4512(f4514(body3_36038, Value(1.06)), MISSING, q2_36025)}; invoke(t70459, NM(234), SITE(43299), t70460, uint32_t(2)); }); });
(void)({ const Value t70461 = g_36091; ({ const Value t70462[] = {Value(0.5), f4512(f4514(body3_36038, Value(0.92)), MISSING, q2_36025)}; invoke(t70461, NM(234), SITE(43300), t70462, uint32_t(2)); }); });
(void)({ const Value t70463 = g_36091; ({ const Value t70464[] = {Value(1.0), f4512(f4514(body3_36038, Value(0.7)), MISSING, q2_36025)}; invoke(t70463, NM(234), SITE(43301), t70464, uint32_t(2)); }); });
(void)({ const Value t70465 = g_36091; set(x_36023, NM(49), t70465, SITE(43302)); t70465; });
(void)({ const Value t70466 = x_36023; invoke(t70466, NM(143), SITE(43303), nullptr, uint32_t(0)); });
(void)({ const Value t70467 = f4512(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_36025); set(x_36023, NM(140), t70467, SITE(43304)); t70467; });
(void)({ const double t70468 = 1.2; set(x_36023, NM(144), Value(t70468), SITE(43305)); t70468; });
(void)({ const Value t70469 = x_36023; invoke(t70469, NM(145), SITE(43306), nullptr, uint32_t(0)); });
(void)({ const Value t70470 = f4512(f4514(body3_36038, Value(0.55)), 0.8, q2_36025); set(x_36023, NM(140), t70470, SITE(43307)); t70470; });
(void)({ const double t70471 = 1.0; set(x_36023, NM(144), Value(t70471), SITE(43308)); t70471; });
for (Walk t70472(listed({Value((-1.0)), Value(1.0)})); t70472.next();) { Value e_36098 = t70472.now();
{
(void)({ const Value t70473 = x_36023; invoke(t70473, NM(141), SITE(43309), nullptr, uint32_t(0)); });
for (Walk t70474(L3_36082); t70474.next();) { const Value t70475 = listOf(t70474.now()); Value z_36099 = element(t70475, 0.0); Value w_36100 = element(t70475, 1.0); Value h4_36101 = element(t70475, 2.0);
(void)({ const Value t70476 = x_36023; ({ Arr* t70477 = array(1); spread(t70477, ({ const Value t70478[] = {Value(((num(e_36098) * num(w_36100)) * 0.5)), h4_36101, z_36099}; call(P14_36031, undefined, t70478, uint32_t(3)); })); const Value t70477r = invoke(t70476, NM(147), SITE(43310), t70477->a, uint32_t(t70477->n)); keep(t70477); t70477r; }); });
}
(void)({ const Value t70479 = x_36023; invoke(t70479, NM(145), SITE(43311), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t70480 = listOf(get(B12_36026, NM(411), SITE(43312))); Value a1_36102 = element(t70480, 1.0); Value w_36103 = element(t70480, 2.0); Value up6_36104 = element(t70480, 3.0); Value r_36105 = add(get(B12_36026, NM(108), SITE(43313)), up6_36104); Value base9_36106 = (truthy(({ const Value t70483 = get(B12_36026, NM(227), SITE(43315)); !truthy(t70483) ? t70483 : Value(less(({ Value t70482 = ({ Value t70481 = element(body3_36038, 0.0); add(t70481, element(body3_36038, 1.0)); }); add(t70482, element(body3_36038, 2.0)); }), Value(60.0), 0)); })) ? get(B12_36026, NM(227), SITE(43314)) : body3_36038);
double a0_36107 = 90.0; double m3_36108 = 1000000000.0;
{ double a2_36116 = 40.0;
for (; (a2_36116 < 120.0); (void)(a2_36116 = (a2_36116 + 1.0))) {
{
const Value t70485 = listOf(f4516(r_36105, a2_36116, B12_36026)); Value h4_36117 = element(t70485, 0.0); Value z_36118 = element(t70485, 1.0); double y_36119 = ((num(get(B12_36026, NM(616), SITE(43316))) - num(h4_36117)) / num(z_36118));
if ((y_36119 < m3_36108)) {
{
(void)(m3_36108 = y_36119);
(void)(a0_36107 = a2_36116);
}
}
}
} }
Value L3_36109 = Value(array()); Value R3_36110 = Value(array());
{ double a2_36120 = a0_36107;
for (; less(Value(a2_36120), a1_36102, 2); (void)(a2_36120 = (a2_36120 + 3.0))) {
{
const Value t70487 = listOf(f4516(r_36105, a2_36120, B12_36026)); Value h4_36121 = element(t70487, 0.0); Value z_36122 = element(t70487, 1.0);
(void)({ const Value t70488 = L3_36109; ({ const Value t70489[] = {({ const Value t70490[] = {Value((-num(w_36103))), Value((num(h4_36121) - 0.022)), z_36122}; call(P14_36031, undefined, t70490, uint32_t(3)); })}; invoke(t70488, NM(5), SITE(43317), t70489, uint32_t(1)); }); });
(void)({ const Value t70491 = R3_36110; ({ const Value t70492[] = {({ const Value t70493[] = {w_36103, Value((num(h4_36121) - 0.022)), z_36122}; call(P14_36031, undefined, t70493, uint32_t(3)); })}; invoke(t70491, NM(5), SITE(43318), t70492, uint32_t(1)); }); });
}
} }
double wide4_36111 = (num(element(element(R3_36110, double(i32(num(lengthOf(R3_36110, SITE(43319)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_36029)); Value g_36112 = ({ const Value t70494 = x_36023; ({ const Value t70495[] = {Value((num(cx_36029) - wide4_36111)), Value(0.0), add(cx_36029, Value(wide4_36111)), Value(0.0)}; invoke(t70494, NM(233), SITE(43320), t70495, uint32_t(4)); }); });
for (Walk t70496(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t70496.next();) { const Value t70497 = listOf(t70496.now()); Value t_36123 = element(t70497, 0.0); Value k_36124 = element(t70497, 1.0);
(void)({ const Value t70498 = g_36112; ({ const Value t70499[] = {t_36123, f4512(f4514(base9_36106, k_36124), MISSING, q2_36025)}; invoke(t70498, NM(234), SITE(43321), t70499, uint32_t(2)); }); });
}
Value tip2_36113 = ({ Arr* t70500 = array(2); t70500->push(Value(0.0)); spread(t70500, f4516(r_36105, a0_36107, B12_36026)); const Value t70500r = call(P14_36031, undefined, t70500->a, uint32_t(t70500->n)); keep(t70500); t70500r; }); Value e_36114 = element(R3_36110, 0.0);
(void)({ const Value t70501 = x_36023; invoke(t70501, NM(141), SITE(43322), nullptr, uint32_t(0)); });
(void)({ const Value t70502 = x_36023; ({ Arr* t70503 = array(1); spread(t70503, element(L3_36109, (num(lengthOf(L3_36109, SITE(43323))) - 1.0))); const Value t70503r = invoke(t70502, NM(148), SITE(43324), t70503->a, uint32_t(t70503->n)); keep(t70503); t70503r; }); });
{ double n3_36125 = (num(lengthOf(L3_36109, SITE(43325))) - 1.0);
for (; (n3_36125 >= 0.0); (n3_36125 = (n3_36125 - 1.0))) {
(void)({ const Value t70505 = x_36023; ({ Arr* t70506 = array(1); spread(t70506, element(L3_36109, n3_36125)); const Value t70506r = invoke(t70505, NM(147), SITE(43326), t70506->a, uint32_t(t70506->n)); keep(t70506); t70506r; }); });
} }
(void)({ const Value t70507 = x_36023; ({ Arr* t70508 = array(5); t70508->push(({ Value t70510 = element(element(L3_36109, 0.0), 0.0); add(t70510, Value((({ Value t70509 = element(tip2_36113, 0.0); (num(t70509) - num(element(element(L3_36109, 0.0), 0.0))); }) * 0.1))); })); t70508->push(({ Value t70512 = element(tip2_36113, 1.0); add(t70512, Value((({ Value t70511 = element(e_36114, 1.0); (num(t70511) - num(element(tip2_36113, 1.0))); }) * 0.25))); })); t70508->push(Value(({ Value t70514 = element(tip2_36113, 0.0); (num(t70514) - (({ Value t70513 = element(e_36114, 0.0); (num(t70513) - num(element(tip2_36113, 0.0))); }) * 0.55)); }))); t70508->push(element(tip2_36113, 1.0)); spread(t70508, tip2_36113); const Value t70508r = invoke(t70507, NM(340), SITE(43327), t70508->a, uint32_t(t70508->n)); keep(t70508); t70508r; }); });
(void)({ const Value t70515 = x_36023; ({ Arr* t70516 = array(5); t70516->push(({ Value t70518 = element(tip2_36113, 0.0); add(t70518, Value((({ Value t70517 = element(e_36114, 0.0); (num(t70517) - num(element(tip2_36113, 0.0))); }) * 0.55))); })); t70516->push(element(tip2_36113, 1.0)); t70516->push(Value(({ Value t70520 = element(e_36114, 0.0); (num(t70520) - (({ Value t70519 = element(e_36114, 0.0); (num(t70519) - num(element(tip2_36113, 0.0))); }) * 0.1)); }))); t70516->push(({ Value t70522 = element(tip2_36113, 1.0); add(t70522, Value((({ Value t70521 = element(e_36114, 1.0); (num(t70521) - num(element(tip2_36113, 1.0))); }) * 0.25))); })); spread(t70516, e_36114); const Value t70516r = invoke(t70515, NM(340), SITE(43328), t70516->a, uint32_t(t70516->n)); keep(t70516); t70516r; }); });
for (Walk t70523(R3_36110); t70523.next();) { Value q3_36126 = t70523.now();
(void)({ const Value t70524 = x_36023; ({ Arr* t70525 = array(1); spread(t70525, q3_36126); const Value t70525r = invoke(t70524, NM(147), SITE(43329), t70525->a, uint32_t(t70525->n)); keep(t70525); t70525r; }); });
}
(void)({ const Value t70526 = x_36023; invoke(t70526, NM(146), SITE(43330), nullptr, uint32_t(0)); });
(void)({ const Value t70527 = g_36112; set(x_36023, NM(49), t70527, SITE(43331)); t70527; });
(void)({ const Value t70528 = x_36023; invoke(t70528, NM(143), SITE(43332), nullptr, uint32_t(0)); });
(void)({ const Value t70529 = f4512(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_36025); set(x_36023, NM(140), t70529, SITE(43333)); t70529; });
(void)({ const double t70530 = 1.2; set(x_36023, NM(144), Value(t70530), SITE(43334)); t70530; });
(void)({ const Value t70531 = x_36023; invoke(t70531, NM(145), SITE(43335), nullptr, uint32_t(0)); });
Value sh3_36115 = ({ const Value t70532 = x_36023; ({ const Value t70533[] = {Value(0.0), element(tip2_36113, 1.0), Value(0.0), ({ Value t70536 = element(tip2_36113, 1.0); add(t70536, Value((({ Value t70535 = ({ Value t70534 = get(box10_36024, NM(33), SITE(43336)); add(t70534, get(box10_36024, NM(167), SITE(43337))); }); (num(t70535) - num(element(tip2_36113, 1.0))); }) * 0.6))); })}; invoke(t70532, NM(233), SITE(43338), t70533, uint32_t(4)); }); });
(void)({ const Value t70537 = sh3_36115; ({ const Value t70538[] = {Value(0.0), TX(2585)}; invoke(t70537, NM(234), SITE(43339), t70538, uint32_t(2)); }); });
(void)({ const Value t70539 = sh3_36115; ({ const Value t70540[] = {Value(0.35), TX(2586)}; invoke(t70539, NM(234), SITE(43340), t70540, uint32_t(2)); }); });
(void)({ const Value t70541 = sh3_36115; ({ const Value t70542[] = {Value(1.0), TX(2587)}; invoke(t70541, NM(234), SITE(43341), t70542, uint32_t(2)); }); });
(void)({ const Value t70543 = sh3_36115; set(x_36023, NM(49), t70543, SITE(43342)); t70543; });
(void)({ const Value t70544 = x_36023; invoke(t70544, NM(143), SITE(43343), nullptr, uint32_t(0)); });
(void)({ const Value t70545 = f4512(f4514(base9_36106, Value(0.45)), 0.7, q2_36025); set(x_36023, NM(140), t70545, SITE(43344)); t70545; });
(void)({ const double t70546 = 1.0; set(x_36023, NM(144), Value(t70546), SITE(43345)); t70546; });
for (Walk t70547(listed({Value((-1.0)), Value(1.0)})); t70547.next();) { Value s2_36127 = t70547.now();
{
(void)({ const Value t70548 = x_36023; invoke(t70548, NM(141), SITE(43346), nullptr, uint32_t(0)); });
{ double a2_36128 = (a0_36107 + 3.0);
for (; less(Value(a2_36128), a1_36102, 2); (void)(a2_36128 = (a2_36128 + 3.0))) {
{
const Value t70550 = listOf(f4516(r_36105, a2_36128, B12_36026)); Value h4_36129 = element(t70550, 0.0); Value z_36130 = element(t70550, 1.0);
(void)({ const Value t70551 = x_36023; ({ Arr* t70552 = array(1); spread(t70552, ({ const Value t70553[] = {Value(((num(s2_36127) * num(w_36103)) * 0.86)), Value((num(h4_36129) - 0.014)), z_36130}; call(P14_36031, undefined, t70553, uint32_t(3)); })); const Value t70552r = invoke(t70551, NM(147), SITE(43347), t70552->a, uint32_t(t70552->n)); keep(t70552); t70552r; }); });
}
} }
(void)({ const Value t70554 = x_36023; invoke(t70554, NM(145), SITE(43348), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70555 = x_36023; invoke(t70555, NM(61), SITE(43349), nullptr, uint32_t(0)); });
return undefined;
}
// function 141340
Value w4604(const Call& c) { (void)c;   const Value said_36637 = c.fn->held_()[0];  Value b_36663 = c[0]; Value i_36664 = c[1]; 
return ({ Arr* t71655 = array(2); spread(t71655, b_36663); t71655->push(made(SHAPE(670), {element(said_36637, i_36664), Value(true)})); Value{t71655}; });
}
// function 146387
Value w4648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36917 = c.fn->held_()[0];  Value k_36923 = c[0]; 
return Value(({ Value t72161 = get(element(G.KITS_164, k_36923), NM(32), SITE(44512)); equal(t72161, get(c2_36917, NM(92), SITE(44513))); }));
}
// under10 146406
Value f4658(Value s2_36947, Value c2_36948, Value base9_36949, Box* stamp3_36746, Box* ch2_36753, Box* low9_36765, Box* HANDS2_36735, Box* sec7_36769, Box* par_36770, Box* round53_36767, Box* money2_36766, Box* clamp52_36768) { Globals& G = *now_; 
Value b_36950 = get(c2_36948, NM(428), SITE(44580)); Value x_36951 = f4669(c2_36948); Value q2_36952 = ({ Value t72225 = G.KITS_164; element(t72225, get(b_36950, NM(117), SITE(44581))); }); bool away3_36953 = ({ Value t72227 = get(c2_36948, NM(906), SITE(44582)); less(t72227, ({ const Value t72226[] = {s2_36947}; call(stamp3_36746->v, undefined, t72226, uint32_t(1)); }), 1); }); Value left_36954 = ({ const Value t72228 = get(q2_36952, NM(602), SITE(44583)); ({ const Value t72229[] = {Value(function(w4659, "", 1, {b_36950}, 2))}; invoke(t72228, NM(4), SITE(44584), t72229, uint32_t(1)); }); }); Value r_36955 = ({ const Value t72230 = x_36951; !truthy(t72230) ? t72230 : f4715(c2_36948, round53_36767, HANDS2_36735); }); Value g_36956 = get(base9_36949, NM(1906), SITE(44585));
(void)({ const Value t72231 = listed({TX(185)}); set(base9_36949, NM(513), t72231, SITE(44586)); t72231; });
if (less(get(get(c2_36948, NM(1864), SITE(44587)), NM(37), SITE(44588)), Value(0.0), 1)) {
(void)({ const Value t72232 = g_36956; ({ const Value t72233[] = {made(SHAPE(692), {(equal(get(get(c2_36948, NM(1864), SITE(44594)), NM(376), SITE(44595)), TX(653)) ? TX(2763) : (truthy(({ const Value t72234 = get(b_36950, NM(619), SITE(44592)); !truthy(t72234) ? t72234 : get(x_36951, NM(619), SITE(44593)); })) ? get(get(x_36951, NM(619), SITE(44589)), NM(18), SITE(44590)) : get(x_36951, NM(18), SITE(44591)))), glue({f4726(get(get(c2_36948, NM(1864), SITE(44596)), NM(37), SITE(44597))), TX(2764), (equal(get(get(c2_36948, NM(1864), SITE(44603)), NM(376), SITE(44604)), TX(653)) ? TX(26) : glue({TX(190), (truthy(({ const Value t72235 = get(b_36950, NM(619), SITE(44601)); !truthy(t72235) ? t72235 : get(x_36951, NM(619), SITE(44602)); })) ? get(get(x_36951, NM(619), SITE(44598)), NM(456), SITE(44599)) : get(x_36951, NM(60), SITE(44600)))}))}), listed({({ const Value t72236[] = {TX(2765), listed({TX(2766), get(c2_36948, NM(1), SITE(44605))}), made(SHAPE(699), {Value(1.0), Value(true)})}; call(ch2_36753->v, undefined, t72236, uint32_t(3)); })})})}; invoke(t72232, NM(5), SITE(44606), t72233, uint32_t(1)); }); });
} else {
if (truthy(x_36951)) {
{
Value off3_36958 = (away3_36953 ? TX(2767) : TX(26));
(void)({ const Value t72237 = g_36956; ({ const Value t72238[] = {made(SHAPE(692), {glue({TX(2768), ({ const Value t72239[] = {get(x_36951, NM(18), SITE(44607))}; call(low9_36765->v, undefined, t72239, uint32_t(1)); })}), get(x_36951, NM(60), SITE(44608)), ({ Arr* t72240 = array(2); spread(t72240, ({ const Value t72241 = f4684(x_36951); ({ const Value t72242[] = {Value(function(w4660, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_36753), 0), Value(reinterpret_cast<uint64_t>(HANDS2_36735), 0), c2_36948, x_36951, off3_36958, s2_36947, Value(reinterpret_cast<uint64_t>(round53_36767), 0), Value(reinterpret_cast<uint64_t>(clamp52_36768), 0)}, 2))}; invoke(t72241, NM(41), SITE(44609), t72242, uint32_t(1)); }); })); spread(t72240, (truthy(get(x_36951, NM(619), SITE(44620))) ? listed({({ const Value t72243[] = {get(get(x_36951, NM(619), SITE(44610)), NM(18), SITE(44611)), listed({TX(147), get(c2_36948, NM(1), SITE(44612)), get(x_36951, NM(1), SITE(44613)), TX(2769)}), made(SHAPE(700), {({ const Value t72244 = get(get(x_36951, NM(619), SITE(44614)), NM(457), SITE(44615)); truthy(t72244) ? t72244 : Value(0.0); }), ({ const Value t72245 = get(get(x_36951, NM(619), SITE(44616)), NM(1908), SITE(44617)); truthy(t72245) ? t72245 : Value(0.0); }), get(get(x_36951, NM(619), SITE(44618)), NM(456), SITE(44619)), off3_36958})}; call(ch2_36753->v, undefined, t72243, uint32_t(3)); })}) : Value(array()))); Value{t72240}; })})}; invoke(t72237, NM(5), SITE(44621), t72238, uint32_t(1)); }); });
(void)({ const Value t72246 = g_36956; ({ const Value t72247[] = {made(SHAPE(689), {TX(26), listed({({ const Value t72248[] = {TX(2770), listed({TX(18), get(c2_36948, NM(1), SITE(44622))}), made(SHAPE(697), {get(r_36955, NM(457), SITE(44623)), glue({TX(2771), get(r_36955, NM(1913), SITE(44624)), TX(2772)}), off3_36958})}; call(ch2_36753->v, undefined, t72248, uint32_t(3)); }), ({ const Value t72249[] = {TX(2721), listed({TX(2722), get(c2_36948, NM(1), SITE(44625))}), made(SHAPE(698), {Value(1.0), TX(2773), ({ const Value t72250 = off3_36958; truthy(t72250) ? t72250 : (less(lengthOf(f4664(s2_36947), SITE(44626)), Value(1.0), 1) ? TX(2725) : TX(26)); })})}; call(ch2_36753->v, undefined, t72249, uint32_t(3)); })})})}; invoke(t72246, NM(5), SITE(44627), t72247, uint32_t(1)); }); });
}
}
}
(void)({ const Value t72251 = g_36956; ({ const Value t72252[] = {({ Value t72256 = get(b_36950, NM(117), SITE(44628)); Value t72257 = get(b_36950, NM(840), SITE(44629)); Value t72258 = ({ Value t72254; t72254 = ({ const Value t72255 = x_36951; if (t72255.none()) goto L72253; get(t72255, NM(1), SITE(44630)); }); L72253: t72254; }); f4727(t72256, t72257, t72258, get(b_36950, NM(619), SITE(44631)), money2_36766); })}; invoke(t72251, NM(5), SITE(44632), t72252, uint32_t(1)); }); });
return ({ Obj* t72259 = object(4); copyInto(t72259, base9_36949); t72259->put(NM(1888), TX(2774)); t72259->put(NM(1905), listed({listed({TX(2775), glue({lengthOf(get(b_36950, NM(840), SITE(44633)), SITE(44634)), TX(2643), lengthOf(get(q2_36952, NM(602), SITE(44635)), SITE(44636))})}), listed({TX(2749), glue({({ const Value t72260[] = {({ const Value t72261[] = {({ Value t72262 = get(b_36950, NM(117), SITE(44637)); f4673(t72262, get(b_36950, NM(619), SITE(44638))); })}; call(par_36770->v, undefined, t72261, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72260, uint32_t(1)); }), TX(2717)})})})); t72259->put(NM(60), (away3_36953 ? TX(2776) : (less(lengthOf(left_36954, SITE(44641)), Value(1.0), 1) ? glue({lengthOf(left_36954, SITE(44639)), TX(2777), f4726(({ const Value t72263 = left_36954; ({ const Value t72264[] = {Value(function(w4661, "", 2, {}, 2)), Value(0.0)}; invoke(t72263, NM(478), SITE(44640), t72264, uint32_t(2)); }); })), TX(2778)}) : TX(2779)))); Value{t72259}; });
}
// hands2 145998
Value f4684(Value x_37015) { 
return ({ Arr* t72363 = array(3); t72363->push(TX(2781)); t72363->push(TX(2785)); spread(t72363, (truthy(({ const Value t72364 = listed({TX(242), TX(2811)}); ({ const Value t72365[] = {get(x_37015, NM(1759), SITE(44753))}; invoke(t72364, NM(249), SITE(44754), t72365, uint32_t(1)); }); })) ? listed({TX(2786)}) : Value(array()))); Value{t72363}; });
}
// text2 147432
Value f4768(Value s2_37264, Value id_37265, Box* ctx_37154, Value run9_37155, Box* n3_37153, Value D9_37152) { Globals& G = *now_; 
Value x_37266 = f4761(s2_37264, n3_37153, D9_37152); Value c2_37267 = element(G.SCENES_4382, id_37265);
return made(SHAPE(725), {id_37265, ({ const Value t72990[] = {get(c2_37267, NM(162), SITE(45350)), x_37266}; call(run9_37155, undefined, t72990, uint32_t(2)); }), ({ const Value t72991[] = {get(c2_37267, NM(1888), SITE(45351)), x_37266}; call(run9_37155, undefined, t72991, uint32_t(2)); }), ({ const Value t72992[] = {get(c2_37267, NM(1959), SITE(45352)), x_37266}; call(run9_37155, undefined, t72992, uint32_t(2)); })});
}
Value w4768(const Call& c) { (void)c; Box* ctx_37154 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_37155 = c.fn->held_()[1]; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_37152 = c.fn->held_()[3]; return Value(f4768(c[0], c[1], ctx_37154, run9_37155, n3_37153, D9_37152)); }
// function 149572
Value w4894(const Call& c) { (void)c;     Value x_37724 = c[0]; 
return get(x_37724, NM(97), SITE(46764));
}
// function 150126
Value w4944(const Call& c) { (void)c;     Value l_37922 = c[0]; 
return Value(equal(get(l_37922, NM(1001), SITE(47740)), TX(2928)));
}
// function 150403
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38014 = c.fn->held_()[0];  Value d_38063 = c[0]; 
return lengthOf(({ const Value t76057[] = {car3_38014, d_38063}; call(G.lastRuns_4498, undefined, t76057, uint32_t(2)); }), SITE(48285));
}
// function 152389
Value w5148(const Call& c) { Globals& G = *now_; (void)c;   const Value y_38614 = c.fn->held_()[0];  Value p2_38621 = c[0]; 
(void)({ const Value t77268 = p2_38621; ({ const Value t77269[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t77268, NM(289), SITE(49080), t77269, uint32_t(3)); }); });
(void)({ const Value t77270[] = {p2_38621, Value(Jmax(0.14, (num(y_38614) - 0.035))), Value(0.3)}; call(G.jack_1350, undefined, t77270, uint32_t(3)); });
(void)({ const Value t77271[] = {p2_38621, Value(Jmax(0.14, (num(y_38614) - 0.035)))}; call(G.wood3_4703, undefined, t77271, uint32_t(2)); });
return undefined;
}
// function 152398
Value w5152(const Call& c) { (void)c;     Value q2_38626 = c[0]; 
return Value((less(element(q2_38626, 0.0), Value(7.94), 0) || less(element(q2_38626, 0.0), Value(8.5), 1)));
}
// at 155978
Value w5493(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39679 = c.fn->held_()[0]; const Value G15_39680 = c.fn->held_()[1]; const double hit2_39681 = num(c.fn->held_()[2]); const Value d_39685 = c.fn->held_()[3];  Value t_39689 = c[0]; 
double dx_39690 = f5490(t_39689, hit2_39681); Value a2_39691 = ({ Value t80096 = listed({listed({Value(0.0), add(get(P14_39679, NM(272), SITE(50650)), Value(0.4)), TX(51)}), listed({Value(3.0), add(get(P14_39679, NM(272), SITE(50651)), Value(0.4)), TX(51)}), listed({Value(5.4), add(get(G15_39680, NM(512), SITE(50652)), Value(0.85)), TX(753)}), listed({Value(8.0), add(get(G15_39680, NM(512), SITE(50653)), Value(0.85)), TX(916)})}); f5117(t_39689, TX(2590), t80096, made(SHAPE(177), {Value((-1.0))})); }); Value b_39692 = ({ Value t80097 = listed({listed({Value(0.0), add(get(P14_39679, NM(272), SITE(50654)), Value(1.1)), TX(51)}), listed({Value(3.4), add(get(P14_39679, NM(272), SITE(50655)), Value(1.1)), TX(51)}), listed({Value(6.2), add(get(G15_39680, NM(512), SITE(50656)), Value(1.45)), TX(4220)})}); f5117(t_39689, TX(4275), t80097, made(SHAPE(177), {Value((-1.0))})); }); Value r_39693 = ({ Value t80098 = listed({listed({Value(0.0), Value((num(get(P14_39679, NM(37), SITE(50657))) - 0.6)), TX(51)}), listed({Value(5.8), Value((num(get(P14_39679, NM(37), SITE(50658))) - 0.6)), TX(51)}), listed({Value(7.2), Value((num(get(G15_39680, NM(514), SITE(50659))) - 1.35)), TX(753)})}); f5117(t_39689, TX(2675), t80098, made(SHAPE(177), {Value(1.0)})); }); double q2_39694 = (1.0 - std::exp(((-Jmax(0.0, (num(t_39689) - hit2_39681))) * 2.4)));
Value w_39695 = ({ const Value t80099[] = {Value(((num(t_39689) - hit2_39681) / 0.9))}; call(G.clamp38_4846, undefined, t80099, uint32_t(1)); });
return made(SHAPE(903), {made(SHAPE(909), {Value(dx_39690), Value(({ double t80100 = ((-0.09) * num(w_39695)); (t80100 * (1.0 - num(w_39695))); })), Value((dx_39690 / 0.4)), Value((dx_39690 / 0.4)), Value(0.0), Value(false), Value((less(t_39689, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t80103 = listed({({ const Value t80101 = d_39685; ({ const Value t80102[] = {t_39689}; invoke(t80101, NM(6), SITE(50660), t80102, uint32_t(1)); }); }), a2_39691, b_39692, r_39693}); ({ const Value t80104[] = {Value(function(w5494, "", 1, {P14_39679}, 2))}; invoke(t80103, NM(4), SITE(50661), t80104, uint32_t(1)); }); }), listed({Value(function(w5495, "", 1, {P14_39679, t_39689, Value(hit2_39681)}, 2))}), listed({Value(function(w5496, "", 1, {P14_39679, t_39689, Value(dx_39690), G15_39680, Value(hit2_39681), Value(q2_39694)}, 2))}), Value(function(w5499, "fx", 2, {Value(hit2_39681), t_39689}, 2))});
}
// function 156017
Value w5504(const Call& c) { (void)c;   const Value X_39710 = c.fn->held_()[0]; const bool second2_39719 = truthy(c.fn->held_()[1]); const double s2_39720 = num(c.fn->held_()[2]); const Value t_39718 = c.fn->held_()[3];  Value p_39731 = c[0]; 
return ({ const Value t80154 = p_39731; ({ const Value t80155[] = {X_39710, Value((-0.14)), Value(function(w5505, "", 1, {Value(second2_39719), Value(s2_39720), t_39718}, 2))}; invoke(t80154, NM(410), SITE(50691), t80155, uint32_t(3)); }); });
}
// talk2 157700
Value f5671(Value ctx_40415, Value st4_40416, Value id_40417) { Globals& G = *now_; 
Value q2_40418 = get(st4_40416, NM(1989), SITE(51410));
(void)({ const Value t81383[] = {G.soon_4958}; call(global(NM(1196), SITE(51411)), undefined, t81383, uint32_t(1)); });
if ((!truthy(q2_40418) || !truthy(ctx_40415))) {
return undefined;
}
(void)({ const Value t81384 = G.voice2_4956; ({ const Value t81385[] = {ctx_40415, get(st4_40416, NM(398), SITE(51412))}; invoke(t81384, NM(544), SITE(51413), t81385, uint32_t(2)); }); });
Value now4_40419 = call(G.clock3_4959, undefined, nullptr, uint32_t(0)); double rest5_40420 = (num(G.until_4957) - num(now4_40419)); double first3_40421 = Jmax(0.0, (-num(get(q2_40418, NM(104), SITE(51414)))));
if ((((rest5_40420 <= 0.0) || (rest5_40420 > 1.6)) || !truthy(get(get(G.voice2_4956, NM(81), SITE(51415)), NM(160), SITE(51416))))) {
(void)({ const Value t81386 = G.voice2_4956; invoke(t81386, NM(926), SITE(51417), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t81387 = ((rest5_40420 > first3_40421) && (rest5_40420 <= 1.6)); !t81387 ? Value(t81387) : get(get(G.voice2_4956, NM(81), SITE(51418)), NM(160), SITE(51419)); }))) {
{
(void)({ const double t81388 = Jmin(num(get(q2_40418, NM(104), SITE(51420))), ((-rest5_40420) - 0.12)); set(q2_40418, NM(104), Value(t81388), SITE(51421)); t81388; });
(void)(G.soon_4958 = ({ const Value t81389[] = {Value(function(w5673, "", 0, {st4_40416, q2_40418, id_40417}, 2)), Value(((rest5_40420 + 0.12) * 1000.0))}; call(global(NM(1012), SITE(51422)), undefined, t81389, uint32_t(2)); }));
}
} else {
(void)f5672(first3_40421, id_40417, st4_40416, q2_40418);
}
return undefined;
}
// function 159292
Value w5722(const Call& c) { (void)c;   const Value said_40632 = c.fn->held_()[0]; const Value d_40630 = c.fn->held_()[1];  const Value t81837 = listOf(c[0]); Value t_40633 = element(t81837, 0.0); Value w_40634 = element(t81837, 1.0); Value when_40635 = element(t81837, 2.0); 
return listed({t_40633, w_40634, ({ Value t81838 = get(d_40630, NM(1326), SITE(51811)); f5657(said_40632, w_40634, when_40635, t81838, Value(function(w5723, "", 0, {}, 2))); })});
}
// function 163668
Value w5781(const Call& c) { (void)c;   const Value f3_40905 = c.fn->held_()[0]; const Value c2_40912 = c.fn->held_()[1]; const Value d_40908 = c.fn->held_()[2]; const Value o_40904 = c.fn->held_()[3]; const double W8_40911 = num(c.fn->held_()[4]); const Value fat_40910 = c.fn->held_()[5]; const double lw_40913 = num(c.fn->held_()[6]); const double breath_40907 = num(c.fn->held_()[7]); const Value old3_40909 = c.fn->held_()[8]; const double sway_40914 = num(c.fn->held_()[9]);  Value p2_40915 = c[0]; 

if (equal(get(o_40904, NM(2238), SITE(52195)), TX(932))) {
(void)f5782(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_40915, f3_40905);
}
if (truthy(({ const bool t82337 = equal(get(o_40904, NM(2238), SITE(52196)), TX(910)); !t82337 ? Value(t82337) : get(o_40904, NM(312), SITE(52197)); }))) {
{
(void)f5782(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_40904, NM(312), SITE(52198))}), p2_40915, f3_40905);
(void)({ Value t82340 = ({ const Value t82338 = get(o_40904, NM(2239), SITE(52199)); truthy(t82338) ? t82338 : TX(4529); }); Value t82341 = element(get(o_40904, NM(312), SITE(52200)), 0.0); Value t82342 = element(get(o_40904, NM(312), SITE(52201)), 1.0); Value t82343 = ({ const Value t82339 = get(o_40904, NM(2240), SITE(52202)); truthy(t82339) ? t82339 : Value(0.0); }); f5788(p2_40915, t82340, t82341, t82342, t82343, 1.0, made(SHAPE(1013), {get(f3_40905, NM(115), SITE(52203)), get(f3_40905, NM(1118), SITE(52204)), Value(0.0)})); });
}
}
(void)({ const Value t82344 = p2_40915; ({ const Value t82345[] = {Value(0.0), Value(0.0), Value(function(w5785, "", 1, {Value(W8_40911), fat_40910, c2_40912, Value(lw_40913), f3_40905}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_40907))}; invoke(t82344, NM(410), SITE(52205), t82345, uint32_t(6)); }); });
(void)({ const Value t82346 = p2_40915; ({ const Value t82347[] = {Value(((0.012 + (0.03 * num(old3_40909))) + (sway_40914 * 0.4))), Value((0.165 - (0.02 * num(old3_40909)))), Value(function(w5786, "", 1, {f3_40905, o_40904, old3_40909, Value(sway_40914)}, 2)), Value(0.0)}; invoke(t82346, NM(410), SITE(52206), t82347, uint32_t(4)); }); });
if (equal(get(f3_40905, NM(2242), SITE(52207)), TX(781))) {
{
(void)({ const Value t82348 = p2_40915; ({ const Value t82349[] = {TX(4530), c2_40912, Value(1.0), Value(lw_40913)}; invoke(t82348, NM(768), SITE(52208), t82349, uint32_t(4)); }); });
(void)({ const Value t82350 = p2_40915; ({ const Value t82351[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4531), Value(0.006)}; invoke(t82350, NM(168), SITE(52209), t82351, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_40905, NM(2242), SITE(52210)), TX(2365))) {
(void)({ const Value t82352 = p2_40915; ({ const Value t82353[] = {TX(4532), (equal(c2_40912, get(f3_40905, NM(1272), SITE(52213))) ? get(f3_40905, NM(189), SITE(52211)) : get(f3_40905, NM(1272), SITE(52212))), Value(1.0), Value(0.003)}; invoke(t82352, NM(768), SITE(52214), t82353, uint32_t(4)); }); });
} else {
if (equal(get(f3_40905, NM(2242), SITE(52215)), TX(4533))) {
{
(void)({ const Value t82354 = p2_40915; ({ const Value t82355[] = {TX(4534), get(f3_40905, NM(1272), SITE(52216)), Value(1.0), Value(0.003)}; invoke(t82354, NM(768), SITE(52217), t82355, uint32_t(4)); }); });
(void)({ const Value t82356 = p2_40915; ({ const Value t82357[] = {TX(4535), get(f3_40905, NM(189), SITE(52218)), Value(0.0)}; invoke(t82356, NM(768), SITE(52219), t82357, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_40905, NM(2242), SITE(52220)), TX(72))) {
(void)({ const Value t82358 = p2_40915; ({ const Value t82359[] = {TX(4536), get(f3_40905, NM(189), SITE(52221)), Value(1.0), Value(0.003)}; invoke(t82358, NM(768), SITE(52222), t82359, uint32_t(4)); }); });
} else {
if (equal(get(f3_40905, NM(2242), SITE(52223)), TX(2380))) {
{
(void)({ const Value t82360 = p2_40915; ({ const Value t82361[] = {TX(4537), get(f3_40905, NM(189), SITE(52224)), Value(1.0), Value(lw_40913)}; invoke(t82360, NM(768), SITE(52225), t82361, uint32_t(4)); }); });
(void)({ const Value t82362 = p2_40915; ({ const Value t82363[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4538), Value(0.008)}; invoke(t82362, NM(168), SITE(52226), t82363, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t82364 = get(f3_40905, NM(2243), SITE(52227)); truthy(t82364) ? t82364 : get(o_40904, NM(2243), SITE(52228)); }))) {
{
(void)({ const Value t82365 = p2_40915; ({ const Value t82366[] = {TX(4539), TX(4540), Value(1.0), Value(0.0035)}; invoke(t82365, NM(768), SITE(52229), t82366, uint32_t(4)); }); });
for (Walk t82367(listed({Value((-0.28)), Value((-0.31))})); t82367.next();) { Value y_40928 = t82367.now();
(void)({ const Value t82368 = p2_40915; ({ const Value t82369[] = {listed({listed({Value(0.085), y_40928}), listed({Value(0.165), add(y_40928, Value(0.01))})}), TX(4541), Value(0.007)}; invoke(t82368, NM(168), SITE(52230), t82369, uint32_t(3)); }); });
}
}
}
Value S37_40918 = listed({Value(((-0.1) * W8_40911)), Value((-0.1))});
if (equal(get(o_40904, NM(2238), SITE(52231)), TX(932))) {
{
(void)f5783(listed({S37_40918, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_40915, c2_40912, f3_40905, d_40908);
(void)f5788(p2_40915, TX(150), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1014), {get(f3_40905, NM(115), SITE(52232)), get(f3_40905, NM(1118), SITE(52233))}));
}
} else {
if (equal(get(o_40904, NM(2238), SITE(52234)), TX(4542))) {
{
(void)f5783(listed({S37_40918, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_40915, c2_40912, f3_40905, d_40908);
(void)({ const Value t82370 = p2_40915; ({ const Value t82371[] = {TX(4543), c2_40912, Value(0.0)}; invoke(t82370, NM(768), SITE(52235), t82371, uint32_t(3)); }); });
(void)({ const Value t82372 = p2_40915; ({ const Value t82373[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4544), Value(0.009)}; invoke(t82372, NM(168), SITE(52236), t82373, uint32_t(3)); }); });
}
} else {
if (equal(get(o_40904, NM(2238), SITE(52237)), TX(910))) {
{
Value h4_40929 = f5783(listed({S37_40918, ({ const Value t82374 = get(o_40904, NM(746), SITE(52238)); truthy(t82374) ? t82374 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_40904, NM(6), SITE(52239))}), MISSING, p2_40915, c2_40912, f3_40905, d_40908);
if (truthy(get(o_40904, NM(149), SITE(52240)))) {
(void)({ const Value t82375 = o_40904; ({ const Value t82376[] = {p2_40915, h4_40929}; invoke(t82375, NM(149), SITE(52241), t82376, uint32_t(2)); }); });
}
(void)({ Value t82379 = ({ const Value t82377 = get(o_40904, NM(527), SITE(52242)); truthy(t82377) ? t82377 : TX(4529); }); Value t82380 = element(h4_40929, 0.0); Value t82381 = element(h4_40929, 1.0); Value t82382 = ({ const Value t82378 = get(o_40904, NM(617), SITE(52243)); truthy(t82378) ? t82378 : Value(0.0); }); f5788(p2_40915, t82379, t82380, t82381, t82382, 1.0, made(SHAPE(1014), {get(f3_40905, NM(115), SITE(52244)), get(f3_40905, NM(1118), SITE(52245))})); });
}
} else {
(void)f5783(listed({S37_40918, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_40915, c2_40912, f3_40905, d_40908);
}
}
}
return undefined;
}
// function 167080
Value w5816(const Call& c) { Globals& G = *now_; (void)c;     const Value t82660 = listOf(c[0]); Value k_41022 = element(t82660, 0.0); Value v_41023 = element(t82660, 1.0); 
return ({ const Value t82661 = G.host3_5313; ({ const Value t82662[] = {TX(2631), made(SHAPE(1029), {k_41022, v_41023})}; invoke(t82661, NM(2269), SITE(52485), t82662, uint32_t(2)); }); });
}
// fuelOn 168726
Value f5862() { Globals& G = *now_; 
if ((less(get(get(G.host3_5313, NM(921), SITE(53210)), NM(2333), SITE(53211)), Value(0.0), 2) && less(get(get(G.host3_5313, NM(921), SITE(53212)), NM(1798), SITE(53213)), Value(2.0), 0))) {
return ({ const Value t83321 = G.host3_5313; ({ const Value t83322[] = {TX(17), made(SHAPE(1045), {Value(Jmin(10.0, num(get(get(get(G.S36_5332, NM(912), SITE(53214)), NM(2021), SITE(53215)), NM(260), SITE(53216)))))})}; invoke(t83321, NM(2269), SITE(53217), t83322, uint32_t(2)); }); });
}
(void)({ Value t83325 = G.tour_5510; ({ const bool t83324 = ({ const bool t83323 = true; set(G.tour_5510, NM(2334), Value(t83323), SITE(53218)); t83323; }); set(t83325, NM(497), Value(t83324), SITE(53219)); t83324; }); });
(void)({ const Value t83326[] = {Value(15.0)}; call(G.buzz_5367, undefined, t83326, uint32_t(1)); });
return undefined;
}
// begin3 169669
static Sleeper g5889(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t84138 = c[0]; if (t84138.undef()) t84138 = Value(true); Value sound_41263 = t84138; 
if (truthy(get(G.S36_5332, NM(2291), SITE(54183)))) {
co_return undefined;
}
(void)({ const bool t84139 = true; set(G.S36_5332, NM(2291), Value(t84139), SITE(54184)); t84139; });
(void)({ const bool t84141 = true; set(({ const Value t84140[] = {TX(4860)}; call(G.__5305, undefined, t84140, uint32_t(1)); }), NM(933), Value(t84141), SITE(54185)); t84141; });
(void)({ const Value t84142 = get(G.body2_5306, NM(43), SITE(54186)); ({ const Value t84143[] = {TX(3125)}; invoke(t84142, NM(2330), SITE(54187), t84143, uint32_t(1)); }); });
(void)({ const Value t84144 = G.host3_5313; ({ const Value t84145[] = {TX(4861), made(SHAPE(58), {Value(false)})}; invoke(t84144, NM(2269), SITE(54188), t84145, uint32_t(2)); }); });
if (truthy(sound_41263)) {
{
(void)(co_await Wait{({ const Value t84146 = G.host3_5313; invoke(t84146, NM(2375), SITE(54189), nullptr, uint32_t(0)); })});
(void)({ const bool t84147 = true; set(G.pa_5314, NM(1578), Value(t84147), SITE(54190)); t84147; });
(void)({ const Value t84149 = ({ const Value t84148 = G.stand7_5315; invoke(t84148, NM(544), SITE(54191), nullptr, uint32_t(0)); }); ({ const Value t84150[] = {G.sets_6617}; invoke(t84149, NM(1201), SITE(54192), t84150, uint32_t(1)); }); });
}
}
{ bool t84153 = false; Value t84152; try {
(void)({ Value t84159 = G.S36_5332; ({ const Value t84158 = (co_await Wait{({ Value t84155; t84155 = ({ const Value t84156 = get(global(NM(2376), SITE(54193)), NM(2377), SITE(54194)); if (t84156.none()) goto L84154; ({ const Value t84157[] = {TX(1510)}; invoke(t84156, NM(2378), SITE(54195), t84157, uint32_t(1)); }); }); L84154: t84155; })}); set(t84159, NM(959), t84158, SITE(54196)); t84158; }); });
}
 catch (Thrown& t84151) { t84153 = true; t84152 = t84151.v; } if (t84153) { 
} }
co_return undefined;
}
Value w5889(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g5889(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// contains 10
Value w5893(const Call& c) { (void)c;      
return Value(false);
}
// line 229
Value w5934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(54467)))) {
return undefined;
}
Value G15_41331 = get(self, NM(1288), SITE(54468)); Value n3_41332 = lengthOf(G15_41331, SITE(54469));
if (less(n3_41332, Value(3.0), 1)) {
{
Value s2_41334 = ({ const Value t84461 = G15_41331; ({ const Value t84462[] = {Value(function(w5935, "", 2, {}, 2)), Value(0.0)}; invoke(t84461, NM(478), SITE(54470), t84462, uint32_t(2)); }); });
Value at14_41335 = undefined; Value chip3_41336 = Value(object());
{ try {
(void)(at14_41335 = ({ const Value t84464 = self; invoke(t84464, NM(499), SITE(54471), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t84463) { (void)t84463; 
} }
{ try {
const Value t84467 = ({ const Value t84466 = self; invoke(t84466, NM(2392), SITE(54472), nullptr, uint32_t(0)); }); needObject(t84467); Value F6_41339 = get(t84467, NM(255), SITE(54473)); Value A3_41340 = get(t84467, NM(1370), SITE(54474)); Value ride4_41341 = get(t84467, NM(1454), SITE(54475)); Value pace5_41342 = get(t84467, NM(460), SITE(54476));
double tex2_41343 = 0.0;
if (truthy(F6_41339)) {
for (Walk t84468(({ const Value t84469 = get(F6_41339, NM(1303), SITE(54477)); invoke(t84469, NM(1278), SITE(54478), nullptr, uint32_t(0)); })); t84468.next();) { Value q2_41344 = t84468.now();
(void)(tex2_41343 = ({ double t84472 = tex2_41343; (t84472 + ({ double t84471 = (({ Value t84470 = get(q2_41344, NM(749), SITE(54479)); (num(t84470) * num(get(q2_41344, NM(186), SITE(54480)))); }) * 4.0); (t84471 * (truthy(get(q2_41344, NM(2431), SITE(54481))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_41336 = made(SHAPE(1062), {({ const Value t84473[] = {({ const Value t84474 = pace5_41342; !t84474.none() ? t84474 : Value(0.0); })}; call(G.r1_9, undefined, t84473, uint32_t(1)); }), (truthy(({ Value t84477; t84477 = ({ const Value t84478 = F6_41339; if (t84478.none()) goto L84476; get(t84478, NM(2135), SITE(54492)); }); L84476: t84477; })) ? listed({get(get(F6_41339, NM(609), SITE(54482)), NM(51), SITE(54483)), get(get(F6_41339, NM(609), SITE(54484)), NM(344), SITE(54485)), get(get(F6_41339, NM(2421), SITE(54486)), NM(2432), SITE(54487)), get(get(F6_41339, NM(2421), SITE(54488)), NM(150), SITE(54489)), get(get(F6_41339, NM(1303), SITE(54490)), NM(160), SITE(54491)), ({ const Value t84475[] = {Value((tex2_41343 / 1000000.0))}; call(G.r1_9, undefined, t84475, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_41340) ? listed({get(get(A3_41340, NM(609), SITE(54493)), NM(51), SITE(54494)), get(get(A3_41340, NM(609), SITE(54495)), NM(344), SITE(54496)), get(get(A3_41340, NM(286), SITE(54497)), NM(2433), SITE(54498)), lengthOf(get(get(A3_41340, NM(1763), SITE(54499)), NM(529), SITE(54500)), SITE(54501)), get(get(get(A3_41340, NM(1763), SITE(54502)), NM(94), SITE(54503)), NM(160), SITE(54504)), get(get(get(A3_41340, NM(1763), SITE(54505)), NM(1376), SITE(54506)), NM(160), SITE(54507)), ({ const Value t84479[] = {Value((num(({ const Value t84480 = get(get(A3_41340, NM(286), SITE(54508)), NM(2434), SITE(54509)); truthy(t84480) ? t84480 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t84479, uint32_t(1)); }), Value((truthy(({ Value t84482; t84482 = ({ const Value t84483 = ride4_41341; if (t84483.none()) goto L84481; get(t84483, NM(2358), SITE(54510)); }); L84481: t84482; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t84465) { (void)t84465; 
} }
(void)({ const Value t84484 = self; ({ const Value t84485[] = {({ Obj* t84486 = object(15); t84486->put(NM(117), TX(4319)); t84486->put(NM(6), at14_41335); t84486->put(NM(2435), ({ const Value t84487[] = {Value(((num(n3_41332) / num(s2_41334)) * 1000.0))}; call(G.r1_9, undefined, t84487, uint32_t(1)); })); t84486->put(NM(1625), lengthOf(({ const Value t84488 = G15_41331; ({ const Value t84489[] = {Value(function(w5936, "", 1, {}, 2))}; invoke(t84488, NM(4), SITE(54511), t84489, uint32_t(1)); }); }), SITE(54512))); t84486->put(NM(97), n3_41332); t84486->put(NM(167), ({ const Value t84490 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t84491[] = {Value(function(w5937, "", 3, {G15_41331}, 2))}; invoke(t84490, NM(41), SITE(54513), t84491, uint32_t(1)); }); })); t84486->put(NM(260), Value(Jround(num(({ const Value t84492 = global(NM(39), SITE(54514)); ({ Arr* t84493 = array(1); spread(t84493, G15_41331); const Value t84493r = invoke(t84492, NM(260), SITE(54515), t84493->a, uint32_t(t84493->n)); keep(t84493); t84493r; }); }))))); t84486->put(NM(74), listed({({ const Value t84494[] = {get(self, NM(74), SITE(54516)), Value(0.5)}; call(G.mid_10, undefined, t84494, uint32_t(2)); }), ({ const Value t84495[] = {get(self, NM(74), SITE(54517)), Value(0.95)}; call(G.mid_10, undefined, t84495, uint32_t(2)); }), ({ const Value t84496[] = {get(self, NM(74), SITE(54518)), Value(1.0)}; call(G.mid_10, undefined, t84496, uint32_t(2)); })})); t84486->put(NM(511), ({ const Value t84497 = global(NM(2), SITE(54519)); ({ const Value t84498[] = {({ const Value t84501 = ({ const Value t84499 = global(NM(2), SITE(54520)); ({ const Value t84500[] = {get(self, NM(511), SITE(54521))}; invoke(t84499, NM(3), SITE(54522), t84500, uint32_t(1)); }); }); ({ const Value t84502[] = {Value(function(w5939, "", 1, {self}, 2))}; invoke(t84501, NM(41), SITE(54523), t84502, uint32_t(1)); }); })}; invoke(t84497, NM(1066), SITE(54524), t84498, uint32_t(1)); }); })); t84486->put(NM(2383), (truthy(lengthOf(get(self, NM(2383), SITE(54527)), SITE(54528))) ? listed({({ const Value t84503[] = {get(self, NM(2383), SITE(54525)), Value(0.5)}; call(G.mid_10, undefined, t84503, uint32_t(2)); }), ({ const Value t84504[] = {get(self, NM(2383), SITE(54526)), Value(1.0)}; call(G.mid_10, undefined, t84504, uint32_t(2)); })}) : Value(0.0))); t84486->put(NM(1368), get(self, NM(1368), SITE(54529))); t84486->put(NM(616), ({ const Value t84505[] = {Value((num(get(self, NM(616), SITE(54530))) / 1000000.0))}; call(G.r1_9, undefined, t84505, uint32_t(1)); })); t84486->put(NM(2384), get(self, NM(2384), SITE(54531))); t84486->put(NM(503), get(self, NM(503), SITE(54532))); copyInto(t84486, chip3_41336); Value{t84486}; })}; invoke(t84484, NM(5), SITE(54533), t84485, uint32_t(1)); }); });
}
}
Value held6_41333 = get(self, NM(1427), SITE(54534));
(void)({ const Value t84506 = self; invoke(t84506, NM(161), SITE(54535), nullptr, uint32_t(0)); });
(void)({ const Value t84507 = held6_41333; set(self, NM(1427), t84507, SITE(54536)); t84507; });
return undefined;
}
// at 280
Value w5946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t84555 = get(G.TICK_13, NM(2248), SITE(54578)); !t84555.none() ? t84555 : ({ const Value t84554 = global(NM(1010), SITE(54579)); invoke(t84554, NM(921), SITE(54580), nullptr, uint32_t(0)); }); });
}
// S 413
Value w5965(const Call& c) { (void)c;     Value t_41414 = c[0]; 
return Value(({ double t84688 = (num(t_41414) * num(t_41414)); (t84688 * (3.0 - (2.0 * num(t_41414)))); }));
}
// dec 1152
Value w6027(const Call& c) { (void)c; Value self = c.self;    Value kind3_41877 = c[0]; Value t85554 = c[1]; if (t85554.undef()) t85554 = Value(0.0); Value d_41878 = t85554; 
return Value(Jmax(0.0, num(add(d_41878, ({ const Value t85555 = element(element(get(self, NM(529), SITE(55393)), kind3_41877), 3.0); truthy(t85555) ? t85555 : Value(0.0); })))));
}
// c2 1570
Value f6063(Value v_41998, Value unit3_41990) { Globals& G = *now_; 
return ({ const Value t85985 = G.U_107; ({ const Value t85986[] = {unit3_41990, v_41998}; invoke(t85985, NM(274), SITE(55834), t85986, uint32_t(2)); }); });
}
// clear 1829
Value w6109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t86350(({ Arr* t86351 = array(4); spread(t86351, get(self, NM(421), SITE(56138))); t86351->push(TX(1202)); t86351->push(TX(1347)); t86351->push(TX(4909)); Value{t86351}; })); t86350.next();) { Value k_42194 = t86350.now();
(void)({ Value t86354 = get(self, NM(2507), SITE(56141)); ({ const Value t86353 = ({ const Value t86352[] = {get(self, NM(97), SITE(56139))}; construct(global(NM(490), SITE(56140)), t86352, uint32_t(1)); }); put(t86354, k_42194, t86353); t86353; }); });
}
(void)({ const double t86355 = 0.0; set(self, NM(92), Value(t86355), SITE(56142)); t86355; });
return undefined;
}
// function 1946
Value w6125(const Call& c) { (void)c;   const Value d_42265 = c.fn->held_()[0];  Value n3_42266 = c[0]; Value i_42267 = c[1]; 
return Value((((num(n3_42266) * num(element(get(d_42265, NM(28), SITE(56300)), i_42267))) * M_PI) / 30000.0));
}
// bend 2145
Value w6159(const Call& c) { (void)c;     Value r_42450 = c[0]; 
double m3_42451 = ((std::ceil(((num(r_42450) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_42451), Value(118.0)})});
}
// back 3928
Value w6305(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43474 = c[0]; Value S37_43475 = c[1]; Value D9_43476 = c[2]; 
Value W8_43477 = TX(5592); Value st4_43478 = made(SHAPE(1080), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t89492 = p_43474; ({ const Value t89493[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t89494 = p_43474; ({ const Value t89495[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5449), TX(5466), TX(5593)}; invoke(t89494, NM(1044), SITE(58050), t89495, uint32_t(7)); }); }), TX(5502), Value(1.4)}; invoke(t89492, NM(250), SITE(58051), t89493, uint32_t(5)); }); });
(void)({ const Value t89496 = p_43474; ({ const Value t89497[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5037), TX(5028), Value(1.4)}; invoke(t89496, NM(212), SITE(58052), t89497, uint32_t(8)); }); });
(void)({ const Value t89498 = p_43474; ({ const Value t89499[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5094), TX(1522)}; invoke(t89498, NM(212), SITE(58053), t89499, uint32_t(7)); }); });
for (Walk t89500(listed({Value((-106.0)), Value(106.0)})); t89500.next();) { Value x_43479 = t89500.now();
(void)({ const Value t89501 = p_43474; ({ const Value t89502[] = {TX(5594), Value(1.0), x_43479, Value((-74.0)), x_43479, Value(64.0)}; invoke(t89501, NM(204), SITE(58054), t89502, uint32_t(6)); }); });
}
(void)({ const Value t89503 = p_43474; ({ const Value t89504[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(366), TX(5388), Value(0.9)}; invoke(t89503, NM(212), SITE(58055), t89504, uint32_t(8)); }); });
(void)({ const Value t89505[] = {p_43474, Value((-58.0)), Value((-4.0)), Value(52.0), Value((less(({ const Value t89506 = get(get(D9_43476, NM(912), SITE(58056)), NM(2260), SITE(58057)); truthy(t89506) ? t89506 : Value(0.0); }), Value(215.0), 1) ? f6147(D9_43476) : 220.0)), made(SHAPE(1140), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_43478, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_42376, undefined, t89505, uint32_t(6)); });
(void)({ const Value t89507 = p_43474; ({ const Value t89508[] = {get(U2_42359, NM(97), SITE(58058)), Value((-58.0)), Value(40.0), Value(7.4), W8_43477}; invoke(t89507, NM(570), SITE(58059), t89508, uint32_t(5)); }); });
(void)({ const Value t89509 = p_43474; ({ const Value t89510[] = {S37_43475, Value(52.0), made(SHAPE(1105), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43477, W8_43477, W8_43477}), TX(5378)})}; invoke(t89509, NM(2522), SITE(58060), t89510, uint32_t(3)); }); });
(void)({ const Value t89511 = p_43474; ({ const Value t89512[] = {S37_43475, get(S37_43475, NM(1080), SITE(58061)), get(S37_43475, NM(260), SITE(58062)), Value(50.5), Value(3.4), TX(5595)}; invoke(t89511, NM(883), SITE(58063), t89512, uint32_t(6)); }); });
(void)({ const Value t89513 = p_43474; ({ const Value t89514[] = {S37_43475, Value(37.0), Value(9.4), W8_43477, made(SHAPE(1106), {st4_43478, TX(5596)})}; invoke(t89513, NM(2523), SITE(58064), t89514, uint32_t(5)); }); });
(void)({ const Value t89515 = p_43474; ({ const Value t89516[] = {add(TX(5138), get(S37_43475, NM(2524), SITE(58065))), Value(62.0), Value(40.0), Value(7.4), W8_43477}; invoke(t89515, NM(570), SITE(58066), t89516, uint32_t(5)); }); });
(void)({ const Value t89517 = get(self, NM(1136), SITE(58067)); ({ const Value t89518[] = {Value(function(w6306, "", 2, {clk2_42348, p_43474, W8_43477}, 2))}; invoke(t89517, NM(12), SITE(58068), t89518, uint32_t(1)); }); });
(void)({ const Value t89519 = p_43474; ({ const Value t89520[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(3967)}; invoke(t89519, NM(212), SITE(58069), t89520, uint32_t(6)); }); });
(void)({ const Value t89521 = p_43474; ({ const Value t89522[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5597)}; invoke(t89521, NM(235), SITE(58070), t89522, uint32_t(5)); }); });
return undefined;
}
// live 5397
Value w6399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44073 = c[0]; Value S37_44074 = c[1]; Value D9_44075 = c[2]; Value v_44076 = c[3]; 
double lit6_44077 = (({ Value t90704 = get(v_44076, NM(28), SITE(58831)); (num(t90704) / num(get(S37_44074, NM(260), SITE(58832)))); }) * 22.0);
(void)({ const Value t90705 = self; ({ const Value t90706[] = {p_44073, S37_44074, Value(function(w6400, "", 2, {Value(lit6_44077), S37_44074, v_44076}, 2))}; invoke(t90705, NM(923), SITE(58833), t90706, uint32_t(3)); }); });
(void)({ const Value t90707 = p_44073; ({ const Value t90708[] = {Value(0.0), Value(50.0), ({ const Value t90709 = p_44073; ({ const Value t90710[] = {S37_44074, get(v_44076, NM(28), SITE(58834))}; invoke(t90709, NM(1370), SITE(58835), t90710, uint32_t(2)); }); }), TX(4483), Value(129.0), Value(5.0), TX(5703), Value(0.0), made(SHAPE(102), {Value(101.0)})}; invoke(t90707, NM(527), SITE(58836), t90708, uint32_t(9)); }); });
(void)({ const Value t90711 = p_44073; ({ const Value t90712[] = {get(v_44076, NM(57), SITE(58837)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t90713 = v_44076; ({ const Value t90714[] = {TX(5077), TX(5708)}; invoke(t90713, NM(205), SITE(58838), t90714, uint32_t(2)); }); }), made(SHAPE(1150), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t90711, NM(2521), SITE(58839), t90712, uint32_t(6)); }); });
(void)({ const Value t90715 = p_44073; ({ const Value t90716[] = {get(v_44076, NM(881), SITE(58840)), Value(0.0), Value(75.0), Value(22.0), TX(5419), ({ Obj* t90717 = object(3); copyInto(t90717, G.SQUARE_195); t90717->put(NM(2515), Value(0.16)); t90717->put(NM(2493), Value(70.0)); Value{t90717}; })}; invoke(t90715, NM(2521), SITE(58841), t90716, uint32_t(6)); }); });
(void)({ const Value t90718 = p_44073; ({ const Value t90719[] = {get(v_44076, NM(2530), SITE(58842)), Value(62.0), Value(79.0), Value(8.6), TX(5706), made(SHAPE(1151), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t90718, NM(60), SITE(58843), t90719, uint32_t(6)); }); });
(void)({ const Value t90720 = p_44073; ({ const Value t90721[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5709)}; invoke(t90720, NM(235), SITE(58844), t90721, uint32_t(5)); }); });
(void)({ const Value t90722 = p_44073; ({ const Value t90723[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t90724[] = {({ const Value t90725[] = {get(v_44076, NM(104), SITE(58845))}; call(G.oilT_181, undefined, t90725, uint32_t(1)); })}; call(G.clamp3_170, undefined, t90724, uint32_t(1)); })))), Value(5.0), TX(5710)}; invoke(t90722, NM(235), SITE(58846), t90723, uint32_t(5)); }); });
return undefined;
}
// back 5766
Value w6421(const Call& c) { Globals& G = *now_; (void)c;     Value p_44216 = c[0]; Value S37_44217 = c[1]; 
Value T4_44218 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t91271 = p_44216; ({ const Value t91272[] = {T4_44218, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5835), TX(5836), Value(1.2)}; invoke(t91271, NM(250), SITE(59172), t91272, uint32_t(5)); }); });
(void)({ const Value t91273 = p_44216; ({ const Value t91274[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t91275 = p_44216; ({ const Value t91276[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5837), TX(3927), TX(5838), TX(5839), TX(5434)}; invoke(t91275, NM(1044), SITE(59173), t91276, uint32_t(9)); }); })}; invoke(t91273, NM(250), SITE(59174), t91274, uint32_t(3)); }); });
(void)({ const Value t91277 = p_44216; ({ const Value t91278[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t91279 = p_44216; ({ const Value t91280[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t91279, NM(1029), SITE(59175), t91280, uint32_t(3)); }); })}; invoke(t91277, NM(215), SITE(59176), t91278, uint32_t(4)); }); });
(void)({ const Value t91281 = p_44216; ({ const Value t91282[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1693)}; invoke(t91281, NM(215), SITE(59177), t91282, uint32_t(4)); }); });
(void)({ const Value t91283 = p_44216; ({ const Value t91284[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5104), TX(5027)}; invoke(t91283, NM(663), SITE(59178), t91284, uint32_t(5)); }); });
(void)({ const Value t91285 = p_44216; ({ const Value t91286[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5840), ({ const Value t91287 = p_44216; ({ const Value t91288[] = {S37_44217, Value(0.0)}; invoke(t91287, NM(1370), SITE(59179), t91288, uint32_t(2)); }); }), ({ const Value t91289 = p_44216; ({ const Value t91290[] = {S37_44217, get(S37_44217, NM(1080), SITE(59180))}; invoke(t91289, NM(1370), SITE(59181), t91290, uint32_t(2)); }); })}; invoke(t91285, NM(313), SITE(59182), t91286, uint32_t(7)); }); });
(void)({ const Value t91291 = p_44216; ({ const Value t91292[] = {S37_44217, get(S37_44217, NM(1080), SITE(59183)), get(S37_44217, NM(260), SITE(59184)), Value(66.0), Value(6.5), TX(5841)}; invoke(t91291, NM(883), SITE(59185), t91292, uint32_t(6)); }); });
(void)({ const Value t91293 = p_44216; ({ const Value t91294[] = {S37_44217, Value(69.4), made(SHAPE(1159), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5842), TX(5842), TX(5843)})})}; invoke(t91293, NM(2522), SITE(59186), t91294, uint32_t(3)); }); });
(void)({ const Value t91295 = p_44216; ({ const Value t91296[] = {S37_44217, Value(51.0), Value(12.5), TX(5840), made(SHAPE(1106), {G.DECO_188, TX(5844)})}; invoke(t91295, NM(2523), SITE(59187), t91296, uint32_t(5)); }); });
Value x_44219 = get(p_44216, NM(0), SITE(59188));
(void)({ const Value t91297 = TX(5840); set(x_44219, NM(49), t91297, SITE(59189)); t91297; });
(void)({ const Value t91298 = x_44219; invoke(t91298, NM(141), SITE(59190), nullptr, uint32_t(0)); });
(void)({ const Value t91299 = x_44219; ({ const Value t91300[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_168), Value(0.0)}; invoke(t91299, NM(158), SITE(59191), t91300, uint32_t(5)); }); });
(void)({ const Value t91301 = x_44219; ({ const Value t91302[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_168), Value(true)}; invoke(t91301, NM(158), SITE(59192), t91302, uint32_t(6)); }); });
(void)({ const Value t91303 = x_44219; invoke(t91303, NM(143), SITE(59193), nullptr, uint32_t(0)); });
(void)({ const Value t91304 = p_44216; ({ const Value t91305[] = {add(TX(5291), get(S37_44217, NM(2524), SITE(59194))), Value(0.0), Value((-5.0)), Value(7.5), TX(5840), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t91304, NM(570), SITE(59195), t91305, uint32_t(6)); }); });
(void)({ const Value t91306 = p_44216; ({ const Value t91307[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4409), TX(5845), Value(1.2)}; invoke(t91306, NM(212), SITE(59196), t91307, uint32_t(8)); }); });
(void)({ const Value t91308 = p_44216; ({ const Value t91309[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4409), TX(5845), Value(1.2)}; invoke(t91308, NM(212), SITE(59197), t91309, uint32_t(8)); }); });
(void)({ const Value t91310 = p_44216; ({ const Value t91311[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t91312 = p_44216; ({ const Value t91313[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t91312, NM(1029), SITE(59198), t91313, uint32_t(3)); }); })}; invoke(t91310, NM(215), SITE(59199), t91311, uint32_t(4)); }); });
(void)({ const Value t91314 = p_44216; ({ const Value t91315[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t91316 = p_44216; ({ const Value t91317[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t91316, NM(1672), SITE(59200), t91317, uint32_t(3)); }); })}; invoke(t91314, NM(215), SITE(59201), t91315, uint32_t(4)); }); });
(void)({ const Value t91318 = p_44216; ({ const Value t91319[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1521)}; invoke(t91318, NM(212), SITE(59202), t91319, uint32_t(6)); }); });
return undefined;
}
// live 6435
Value w6477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44510 = c[0]; Value S37_44511 = c[1]; Value D9_44512 = c[2]; Value v_44513 = c[3]; 
(void)({ const Value t92251[] = {Value(34.0), Value(function(w6478, "", 2, {v_44513, S37_44511, p_44510, self}, 2))}; call(G.rowOf_201, undefined, t92251, uint32_t(2)); });
double k_44514 = (truthy(get(v_44513, NM(196), SITE(59795))) ? 1.0 : (truthy(get(v_44513, NM(81), SITE(59794))) ? ({ Value t92252 = get(v_44513, NM(1798), SITE(59791)); (num(t92252) / num(get(get(D9_44512, NM(912), SITE(59792)), NM(2260), SITE(59793)))); }) : 0.0));
(void)({ const Value t92253[] = {Value(20.0), Value(function(w6479, "", 2, {Value(k_44514), p_44510, self}, 2))}; call(G.rowOf_201, undefined, t92253, uint32_t(2)); });
(void)({ const Value t92254 = p_44510; ({ const Value t92255[] = {get(v_44513, NM(881), SITE(59796)), Value(38.0), Value(30.0), Value(29.0), TX(6017), TX(6015), made(SHAPE(1138), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t92254, NM(2529), SITE(59797), t92255, uint32_t(7)); }); });
(void)({ const Value t92256 = p_44510; ({ const Value t92257[] = {get(v_44513, NM(2530), SITE(59798)), Value(32.0), Value(55.0), Value(9.0), TX(6013)}; invoke(t92256, NM(60), SITE(59799), t92257, uint32_t(5)); }); });
(void)({ const Value t92258 = p_44510; ({ const Value t92259[] = {get(v_44513, NM(57), SITE(59800)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t92260 = v_44513; ({ const Value t92261[] = {TX(6017), TX(6018)}; invoke(t92260, NM(205), SITE(59801), t92261, uint32_t(2)); }); }), TX(6015), made(SHAPE(1172), {Value(0.2)})}; invoke(t92258, NM(2529), SITE(59802), t92259, uint32_t(7)); }); });
return undefined;
}
// back 6636
Value w6499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44595 = c[0]; Value S37_44596 = c[1]; Value D9_44597 = c[2]; 
(void)({ const Value t92536 = p_44595; ({ const Value t92537[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6062), TX(6063), Value(1.4)}; invoke(t92536, NM(250), SITE(59974), t92537, uint32_t(5)); }); });
(void)({ const Value t92538 = p_44595; ({ const Value t92539[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6064), TX(6065)}; invoke(t92538, NM(212), SITE(59975), t92539, uint32_t(7)); }); });
(void)({ const Value t92540 = p_44595; ({ const Value t92541[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t92542 = p_44595; ({ const Value t92543[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6066), TX(6067)}; invoke(t92542, NM(1044), SITE(59976), t92543, uint32_t(6)); }); }), TX(3911)}; invoke(t92540, NM(250), SITE(59977), t92541, uint32_t(4)); }); });
(void)({ const Value t92544 = get(p_44595, NM(0), SITE(59978)); invoke(t92544, NM(54), SITE(59979), nullptr, uint32_t(0)); });
(void)({ const Value t92545 = get(p_44595, NM(0), SITE(59980)); invoke(t92545, NM(262), SITE(59981), nullptr, uint32_t(0)); });
for (Walk t92546(listed({Value((-1.0)), Value(1.0)})); t92546.next();) { Value m3_44600 = t92546.now();
(void)({ const Value t92547 = p_44595; ({ const Value t92548[] = {TX(6068), Value(1.4), Value((num(m3_44600) * 12.0)), Value((-32.0)), Value((num(m3_44600) * 66.0)), Value(92.0)}; invoke(t92547, NM(204), SITE(59982), t92548, uint32_t(6)); }); });
}
(void)({ const Value t92549 = p_44595; ({ const Value t92550[] = {TX(6069), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t92549, NM(204), SITE(59983), t92550, uint32_t(6)); }); });
(void)({ const Value t92551 = get(p_44595, NM(0), SITE(59984)); invoke(t92551, NM(61), SITE(59985), nullptr, uint32_t(0)); });
(void)({ const Value t92552[] = {Value(26.0), Value(function(w6500, "", 2, {p_44595, S37_44596, self}, 2))}; call(G.rowOf_201, undefined, t92552, uint32_t(2)); });
(void)({ const Value t92553[] = {Value(14.0), Value(function(w6501, "", 2, {p_44595, self}, 2))}; call(G.rowOf_201, undefined, t92553, uint32_t(2)); });
double n3_44598 = ({ Value t92554 = get(S37_44596, NM(260), SITE(59986)); (num(t92554) / num(get(S37_44596, NM(2542), SITE(59987)))); }); double e_44599 = Jmax(num(({ const Value t92555 = p_44595; ({ const Value t92556[] = {S37_44596, Value((108.0 / n3_44598)), Value(9.0), Value(0.75)}; invoke(t92555, NM(276), SITE(59988), t92556, uint32_t(4)); }); })), 1.0);
{ double i_44605 = 0.0;
for (; (i_44605 <= n3_44598); (void)(i_44605 = (i_44605 + e_44599))) {
(void)({ const Value t92558 = p_44595; ({ const Value t92559[] = {Value(({ double t92561 = ({ double t92560 = i_44605; (t92560 * num(get(S37_44596, NM(2542), SITE(59989)))); }); (t92561 / num(get(S37_44596, NM(2524), SITE(59990)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_44605 / n3_44598)))) - 13.0)), Value((79.0 - (98.0 * (i_44605 / n3_44598)))), Value(9.0), (({ double t92563 = ({ double t92562 = i_44605; (t92562 * num(get(S37_44596, NM(2542), SITE(59991)))); }); less(Value(t92563), get(S37_44596, NM(1080), SITE(59992)), 3); }) ? TX(6070) : TX(6071)), ({ Obj* t92564 = object(2); copyInto(t92564, G.SQUARE_195); t92564->put(NM(242), Value(1.0)); Value{t92564}; })}; invoke(t92558, NM(2521), SITE(59993), t92559, uint32_t(6)); }); });
} }
(void)({ const Value t92565 = p_44595; ({ const Value t92566[] = {({ const Value t92567[] = {D9_44597}; call(G.two_186, undefined, t92567, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6072), made(SHAPE(1109), {Value(32.0)})}; invoke(t92565, NM(570), SITE(59994), t92566, uint32_t(6)); }); });
return undefined;
}
// fits3 7299
double f6571(Value s3_44948, Value x_44941, double room8_44945) { Globals& G = *now_; 
(void)({ const Value t93554 = ({ const Value t93553[] = {Value(13.0), Value(600.0)}; call(G.F_115, undefined, t93553, uint32_t(2)); }); set(x_44941, NM(48), t93554, SITE(60798)); t93554; });
return Jmin(13.0, ((13.0 * room8_44945) / num(get(({ const Value t93555 = x_44941; ({ const Value t93556[] = {s3_44948}; invoke(t93555, NM(50), SITE(60799), t93556, uint32_t(1)); }); }), NM(51), SITE(60800)))));
}
// run 8573
Value w6618(const Call& c) { (void)c;     Value K_45127 = c[0]; Value way2_45128 = c[1]; Value v_45129 = c[2]; Value ph_45130 = c[3]; Value dir_45131 = c[4]; 
return Value((num(dir_45131) * ({ double t93800 = Jmod(num(add(Value(Jmod(({ double t93799 = (num(get(K_45127, NM(105), SITE(60971))) * num(v_45129)); (t93799 + (num(ph_45130) * num(way2_45128))); }), num(way2_45128))), way2_45128)), num(way2_45128)); (t93800 - (num(way2_45128) / 2.0)); })));
}
// Y 9518
double f6685(Value b_45384, Value y_45376, Value m3_45377) { 
return (num(y_45376) - (num(b_45384) * num(m3_45377)));
}
Value w6685(const Call& c) { (void)c; const Value y_45376 = c.fn->held_()[0]; const Value m3_45377 = c.fn->held_()[1]; return Value(f6685(c[0], y_45376, m3_45377)); }
// strandkorb 10122
Value w6734(const Call& c) { Globals& G = *now_; (void)c;     Value K_45747 = c[0]; Value q2_45748 = c[1]; Value T4_45749 = c[2]; 
if (less(get(get(K_45747, NM(102), SITE(61964)), NM(84), SITE(61965)), Value(9.0), 0)) {
return undefined;
}
double n3_45750 = (5.0 + double(i32((num(({ const Value t95141 = T4_45749; ({ const Value t95142[] = {Value(1.0)}; invoke(t95141, NM(108), SITE(61966), t95142, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_45751 = 0.0;
for (; (e_45751 < n3_45750); (e_45751 = (e_45751 + 1.0))) {
{
Value X_45752 = ({ Value t95146 = ({ Value t95144 = get(T4_45749, NM(90), SITE(61967)); add(t95144, Value(((e_45751 - (n3_45750 / 2.0)) * 4.4))); }); add(t95146, Value((2.0 * num(({ const Value t95145[] = {get(q2_45748, NM(92), SITE(61968)), Value(e_45751)}; call(G.hash_29, undefined, t95145, uint32_t(2)); }))))); }); const Value t95149 = listOf(({ const Value t95147 = T4_45749; ({ const Value t95148[] = {X_45752}; invoke(t95147, NM(6), SITE(61969), t95148, uint32_t(1)); }); })); Value x_45753 = element(t95149, 0.0); Value y_45754 = element(t95149, 1.0); double m3_45755 = (num(get(T4_45749, NM(200), SITE(61970))) * 1.1); Value P14_45756 = ({ const Value t95150[] = {K_45747, x_45753, y_45754, Value(m3_45755), get(T4_45749, NM(205), SITE(61971)), Value((less(({ const Value t95151[] = {get(q2_45748, NM(92), SITE(61972)), Value(e_45751), Value(1.0)}; call(G.hash_29, undefined, t95151, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_347, undefined, t95150, uint32_t(6)); }); Value stripe_45757 = ({ Value t95153 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t95153, double(i32((num(({ const Value t95152[] = {get(q2_45748, NM(92), SITE(61973)), Value(e_45751), Value(2.0)}; call(G.hash_29, undefined, t95152, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t95154 = 0.8; set(get(K_45747, NM(110), SITE(61974)), NM(144), Value(t95154), SITE(61975)); t95154; });
(void)({ const Value t95155 = P14_45756; ({ const Value t95156[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t95157 = T4_45749; ({ const Value t95158[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t95157, NM(143), SITE(61976), t95158, uint32_t(1)); }); })}; invoke(t95155, NM(211), SITE(61977), t95156, uint32_t(2)); }); });
(void)({ const Value t95159 = P14_45756; ({ const Value t95160[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t95161 = T4_45749; ({ const Value t95162[] = {stripe_45757}; invoke(t95161, NM(143), SITE(61978), t95162, uint32_t(1)); }); })}; invoke(t95159, NM(211), SITE(61979), t95160, uint32_t(2)); }); });
}
} }
return undefined;
}
// tvskyline 13650
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value K_47392 = c[0]; Value i_47393 = c[1]; Value T4_47394 = c[2]; 
Value g_47395 = ({ const Value t99924 = K_47392; ({ const Value t99925[] = {Value(0.2), get(T4_47394, NM(200), SITE(65193))}; invoke(t99924, NM(356), SITE(65194), t99925, uint32_t(2)); }); }); Value P14_47396 = f92(K_47392, T4_47394, made(SHAPE(788), {g_47395})); Value glass3_47397 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_47398 = 0.0;
for (; (e_47398 < 26.0); (e_47398 = (e_47398 + 1.0))) {
{
double a2_47399 = ({ double t99929 = ((e_47398 - 13.0) * 34.0); (t99929 + (14.0 * num(({ const Value t99927 = T4_47394; ({ const Value t99928[] = {Value(1.0), Value(e_47398)}; invoke(t99927, NM(108), SITE(65195), t99928, uint32_t(2)); }); })))); }); Value k_47400 = ({ const Value t99930 = T4_47394; ({ const Value t99931[] = {Value(2.0), Value(e_47398)}; invoke(t99930, NM(108), SITE(65196), t99931, uint32_t(2)); }); }); double h4_47401 = (less(k_47400, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t99932 = T4_47394; ({ const Value t99933[] = {Value(3.0), Value(e_47398)}; invoke(t99932, NM(108), SITE(65197), t99933, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t99934 = T4_47394; ({ const Value t99935[] = {Value(3.0), Value(e_47398)}; invoke(t99934, NM(108), SITE(65198), t99935, uint32_t(2)); }); }))))); double w_47402 = (less(k_47400, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t99936 = T4_47394; ({ const Value t99937[] = {Value(4.0), Value(e_47398)}; invoke(t99936, NM(108), SITE(65199), t99937, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t99938 = P14_47396; ({ const Value t99939[] = {Value(a2_47399), Value((-3.0)), Value(w_47402), Value(h4_47401), (less(k_47400, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t99938, NM(212), SITE(65200), t99939, uint32_t(5)); }); });
if (less(k_47400, Value(0.35), 3)) {
(void)({ const Value t99940 = P14_47396; ({ const Value t99941[] = {listed({listed({Value(a2_47399), Value((h4_47401 - 3.0))}), listed({Value((a2_47399 + 3.0)), Value((h4_47401 + 2.0))}), listed({Value(((a2_47399 + w_47402) - 3.0)), Value((h4_47401 + 2.0))}), listed({Value((a2_47399 + w_47402)), Value((h4_47401 - 3.0))})}), ({ const Value t99942 = P14_47396; ({ const Value t99943[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t99942, NM(217), SITE(65201), t99943, uint32_t(1)); }); })}; invoke(t99940, NM(211), SITE(65202), t99941, uint32_t(2)); }); });
}
(void)({ const Value t99944 = P14_47396; ({ const Value t99945[] = {Value((a2_47399 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_47402 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_47401 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t99946 = get(i_47393, NM(86), SITE(65203)); add(t99946, Value(e_47398)); }), made(SHAPE(1196), {Value(0.85)})}; invoke(t99944, NM(222), SITE(65204), t99945, uint32_t(10)); }); });
}
} }
(void)({ const Value t99947 = P14_47396; ({ const Value t99948[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t99947, NM(223), SITE(65205), t99948, uint32_t(6)); }); });
(void)({ const Value t99949 = P14_47396; ({ const Value t99950[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t99949, NM(215), SITE(65206), t99950, uint32_t(4)); }); });
(void)({ const Value t99951 = P14_47396; ({ const Value t99952[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t99951, NM(218), SITE(65207), t99952, uint32_t(2)); }); });
(void)({ const Value t99953 = P14_47396; ({ const Value t99954[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_47393, NM(86), SITE(65208)), made(SHAPE(423), {Value(1.0)})}; invoke(t99953, NM(222), SITE(65209), t99954, uint32_t(10)); }); });
(void)({ const Value t99955 = P14_47396; ({ const Value t99956[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t99955, NM(223), SITE(65210), t99956, uint32_t(6)); }); });
for (Walk t99957(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t99957.next();) { const Value t99958 = listOf(t99957.now()); Value b_47403 = element(t99958, 0.0); Value q2_47404 = element(t99958, 1.0);
(void)({ const Value t99959 = P14_47396; ({ const Value t99960[] = {Value((-56.4)), b_47403, Value(1.8), Value(14.0), q2_47404, Value(false)}; invoke(t99959, NM(212), SITE(65211), t99960, uint32_t(6)); }); });
}
(void)({ const Value t99961 = P14_47396; ({ const Value t99962[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99961, NM(225), SITE(65212), t99962, uint32_t(4)); }); });
(void)({ const Value t99963 = P14_47396; ({ const Value t99964[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99963, NM(225), SITE(65213), t99964, uint32_t(4)); }); });
(void)({ const Value t99965 = P14_47396; ({ const Value t99966[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t99965, NM(212), SITE(65214), t99966, uint32_t(5)); }); });
(void)({ const Value t99967 = P14_47396; ({ const Value t99968[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_47393, NM(86), SITE(65215)), Value(60.0)), made(SHAPE(420), {Value(1.0), Value(0.6)})}; invoke(t99967, NM(222), SITE(65216), t99968, uint32_t(10)); }); });
(void)({ const Value t99969 = P14_47396; ({ const Value t99970[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t99971 = K_47392; ({ const Value t99972[] = {({ const Value t99973 = K_47392; ({ const Value t99974[] = {({ const Value t99975 = get(K_47392, NM(154), SITE(65217)); ({ const Value t99976[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t99975, NM(237), SITE(65218), t99976, uint32_t(1)); }); }), G.WARM3_276, Value((0.4 * num(({ const Value t99977 = get(K_47392, NM(154), SITE(65219)); ({ const Value t99978[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t99977, NM(81), SITE(65220), t99978, uint32_t(4)); }); }))))}; invoke(t99973, NM(199), SITE(65221), t99974, uint32_t(3)); }); })}; invoke(t99971, NM(198), SITE(65222), t99972, uint32_t(1)); }); })}; invoke(t99969, NM(211), SITE(65223), t99970, uint32_t(2)); }); });
(void)({ const Value t99979 = P14_47396; ({ const Value t99980[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_47396, NM(205), SITE(65224)), Value(0.8)}; invoke(t99979, NM(213), SITE(65225), t99980, uint32_t(3)); }); });
for (Walk t99981(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t99981.next();) { Value a2_47405 = t99981.now();
{
(void)({ const Value t99982 = P14_47396; ({ const Value t99983[] = {listed({listed({Value((num(a2_47405) - 1.0)), Value(0.0)}), listed({Value((num(a2_47405) - 1.0)), Value(74.0)})}), listed({listed({add(a2_47405, Value(1.0)), Value(0.0)}), listed({add(a2_47405, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t99982, NM(224), SITE(65226), t99983, uint32_t(5)); }); });
(void)({ const Value t99984 = P14_47396; ({ const Value t99985[] = {listed({listed({listed({Value((num(a2_47405) - 16.0)), Value(74.0)}), listed({add(a2_47405, Value(50.0)), Value(74.0)})}), listed({listed({a2_47405, Value(80.0)}), listed({add(a2_47405, Value(44.0)), Value(74.0)})}), listed({listed({a2_47405, Value(80.0)}), listed({Value((num(a2_47405) - 14.0)), Value(74.0)})}), listed({listed({a2_47405, Value(74.0)}), listed({a2_47405, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t99984, NM(213), SITE(65227), t99985, uint32_t(3)); }); });
(void)({ const Value t99986 = P14_47396; ({ const Value t99987[] = {a2_47405, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99986, NM(225), SITE(65228), t99987, uint32_t(4)); }); });
}
}
(void)({ const Value t99988 = P14_47396; ({ const Value t99989[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_47397}; invoke(t99988, NM(212), SITE(65229), t99989, uint32_t(5)); }); });
(void)({ const Value t99990 = P14_47396; ({ const Value t99991[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_47393, NM(86), SITE(65230)), Value(90.0)), made(SHAPE(1196), {Value(0.9)})}; invoke(t99990, NM(222), SITE(65231), t99991, uint32_t(10)); }); });
return undefined;
}
// pier 13979
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     Value K_47599 = c[0]; Value i_47600 = c[1]; Value T4_47601 = c[2]; 
Value y_47602 = ({ const Value t100550 = K_47599; ({ const Value t100551[] = {Value(0.0), get(i_47600, NM(88), SITE(65558))}; invoke(t100550, NM(269), SITE(65559), t100551, uint32_t(2)); }); }); Value P14_47603 = ({ Value t100555 = ({ Obj* t100552 = object(2); copyInto(t100552, T4_47601); t100552->put(NM(33), y_47602); Value{t100552}; }); f92(K_47599, t100555, made(SHAPE(177), {Value((less(({ const Value t100553 = T4_47601; ({ const Value t100554[] = {Value(1.0)}; invoke(t100553, NM(108), SITE(65560), t100554, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_47604 = 4.4; Value w_47605 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_47606 = Value(array());
{ double a2_47607 = (-130.0);
for (; (a2_47607 <= 130.0); (void)(a2_47607 = (a2_47607 + 9.0))) {
(void)({ const Value t100557 = l_47606; ({ const Value t100558[] = {listed({listed({Value(a2_47607), Value((-0.4))}), listed({Value(a2_47607), Value(D9_47604)})})}; invoke(t100557, NM(5), SITE(65561), t100558, uint32_t(1)); }); });
} }
(void)({ const Value t100559 = P14_47603; ({ const Value t100560[] = {l_47606, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_47601, NM(200), SITE(65562))))))}; invoke(t100559, NM(213), SITE(65563), t100560, uint32_t(3)); }); });
(void)({ const Value t100561 = P14_47603; ({ const Value t100562[] = {Value((-132.0)), Value(D9_47604), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t100561, NM(212), SITE(65564), t100562, uint32_t(5)); }); });
(void)({ const Value t100563 = P14_47603; ({ const Value t100564[] = {listed({listed({listed({Value((-132.0)), Value((D9_47604 + 1.7))}), listed({Value(132.0), Value((D9_47604 + 1.7))})})}), w_47605, Value(0.9)}; invoke(t100563, NM(213), SITE(65565), t100564, uint32_t(3)); }); });
(void)({ const Value t100565 = P14_47603; ({ const Value t100566[] = {Value((-24.0)), Value((D9_47604 + 0.7)), Value(48.0), Value(5.6), w_47605}; invoke(t100565, NM(212), SITE(65566), t100566, uint32_t(5)); }); });
(void)({ const Value t100567 = P14_47603; ({ const Value t100568[] = {listed({listed({Value((-26.0)), Value((D9_47604 + 6.1))}), listed({Value((-20.0)), Value((D9_47604 + 9.6))}), listed({Value(20.0), Value((D9_47604 + 9.6))}), listed({Value(26.0), Value((D9_47604 + 6.1))})}), ({ const Value t100569 = P14_47603; ({ const Value t100570[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t100569, NM(217), SITE(65567), t100570, uint32_t(1)); }); })}; invoke(t100567, NM(211), SITE(65568), t100568, uint32_t(2)); }); });
(void)({ const Value t100571 = P14_47603; ({ const Value t100572[] = {Value((-22.0)), Value((D9_47604 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_47600, NM(86), SITE(65569)), made(SHAPE(423), {Value(1.0)})}; invoke(t100571, NM(222), SITE(65570), t100572, uint32_t(10)); }); });
for (Walk t100573(listed({Value((-21.0)), Value(13.0)})); t100573.next();) { Value a2_47608 = t100573.now();
{
(void)({ const Value t100574 = P14_47603; ({ const Value t100575[] = {a2_47608, Value((D9_47604 + 0.7)), Value(8.0), Value(10.0), w_47605}; invoke(t100574, NM(212), SITE(65571), t100575, uint32_t(5)); }); });
(void)({ const Value t100576 = P14_47603; ({ const Value t100577[] = {listed({listed({Value((num(a2_47608) - 1.0)), Value((D9_47604 + 10.6))}), listed({add(a2_47608, Value(1.0)), Value((D9_47604 + 14.0))}), listed({add(a2_47608, Value(4.0)), Value((D9_47604 + 18.0))}), listed({add(a2_47608, Value(7.0)), Value((D9_47604 + 14.0))}), listed({add(a2_47608, Value(9.0)), Value((D9_47604 + 10.6))})}), ({ const Value t100578 = P14_47603; ({ const Value t100579[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t100578, NM(217), SITE(65572), t100579, uint32_t(1)); }); })}; invoke(t100576, NM(211), SITE(65573), t100577, uint32_t(2)); }); });
(void)({ const Value t100580 = P14_47603; ({ const Value t100581[] = {add(a2_47608, Value(2.0)), Value((D9_47604 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_47600, NM(86), SITE(65574)), a2_47608), made(SHAPE(423), {Value(1.0)})}; invoke(t100580, NM(222), SITE(65575), t100581, uint32_t(10)); }); });
}
}
{ double e_47609 = 0.0;
for (; (e_47609 < 14.0); (e_47609 = (e_47609 + 1.0))) {
(void)({ const Value t100583 = P14_47603; ({ const Value t100584[] = {Value(((-128.0) + (e_47609 * 19.6))), Value((D9_47604 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_47609)))}; invoke(t100583, NM(225), SITE(65576), t100584, uint32_t(6)); }); });
} }
{ double e_47610 = 0.0;
for (; (e_47610 < 14.0); (e_47610 = (e_47610 + 1.0))) {
if ((less(get(get(K_47599, NM(154), SITE(65577)), NM(328), SITE(65578)), Value((-5.0)), 1) && less(get(get(K_47599, NM(102), SITE(65579)), NM(83), SITE(65580)), Value(0.2), 0))) {
(void)({ const Value t100586 = P14_47603; ({ const Value t100587[] = {Value(({ double t100589 = ((-120.0) + (e_47610 * 18.0)); (t100589 + (7.0 * std::sin(({ double t100588 = (num(get(K_47599, NM(105), SITE(65581))) * 0.07); (t100588 + (e_47610 * 2.3)); })))); })), Value((D9_47604 + 0.7)), Value(0.6), Value(1.7), ({ Value t100590 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t100590, Jmod(e_47610, 4.0)); }), Value(false)}; invoke(t100586, NM(212), SITE(65582), t100587, uint32_t(6)); }); });
}
} }
(void)({ const Value t100591[] = {K_47599, P14_47603, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_287, undefined, t100591, uint32_t(5)); });
return undefined;
}
// kiosk 15693
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value K_48340 = c[0]; Value q2_48341 = c[1]; Value T4_48342 = c[2]; 
Value P14_48343 = f92(K_48340, T4_48342, undefined); Value c1_48344 = ({ Value t102273 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t102273, double(i32((num(({ const Value t102271 = T4_48342; ({ const Value t102272[] = {Value(1.0)}; invoke(t102271, NM(108), SITE(66618), t102272, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t102274 = T4_48342; ({ const Value t102275[] = {get(T4_48342, NM(0), SITE(66619)), get(T4_48342, NM(33), SITE(66620)), Value(2.4)}; invoke(t102274, NM(289), SITE(66621), t102275, uint32_t(3)); }); });
(void)({ const Value t102276 = P14_48343; ({ const Value t102277[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t102276, NM(212), SITE(66622), t102277, uint32_t(5)); }); });
(void)({ const Value t102278 = P14_48343; ({ const Value t102279[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t102280 = K_48340; ({ const Value t102281[] = {({ const Value t102282 = K_48340; ({ const Value t102283[] = {({ const Value t102284 = get(K_48340, NM(154), SITE(66623)); ({ const Value t102285[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t102284, NM(237), SITE(66624), t102285, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t102286 = get(K_48340, NM(154), SITE(66625)); ({ const Value t102287[] = {({ const Value t102288 = T4_48342; ({ const Value t102289[] = {Value(2.0)}; invoke(t102288, NM(108), SITE(66626), t102289, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t102286, NM(81), SITE(66627), t102287, uint32_t(4)); }); }))))}; invoke(t102282, NM(199), SITE(66628), t102283, uint32_t(3)); }); })}; invoke(t102280, NM(198), SITE(66629), t102281, uint32_t(1)); }); })}; invoke(t102278, NM(212), SITE(66630), t102279, uint32_t(5)); }); });
(void)({ const Value t102290[] = {P14_48343, K_48340, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_48341, NM(92), SITE(66631))}; call(G.inside2_530, undefined, t102290, uint32_t(7)); });
(void)({ const Value t102291 = P14_48343; ({ const Value t102292[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t102291, NM(212), SITE(66632), t102292, uint32_t(5)); }); });
(void)({ const Value t102293 = P14_48343; ({ const Value t102294[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t102293, NM(212), SITE(66633), t102294, uint32_t(5)); }); });
(void)({ const Value t102295[] = {P14_48343, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_48344, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes_526, undefined, t102295, uint32_t(9)); });
(void)({ const Value t102296 = P14_48343; ({ const Value t102297[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t102296, NM(212), SITE(66634), t102297, uint32_t(5)); }); });
(void)({ const Value t102298 = P14_48343; ({ const Value t102299[] = {TX(6330), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t102298, NM(60), SITE(66635), t102299, uint32_t(5)); }); });
{ double e_48345 = 0.0;
for (; (e_48345 < 4.0); (e_48345 = (e_48345 + 1.0))) {
(void)({ const Value t102301 = P14_48343; ({ const Value t102302[] = {Value(((-1.8) + (e_48345 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t102303 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t102303, Jmod(e_48345, 3.0)); }), Value(false)}; invoke(t102301, NM(212), SITE(66636), t102302, uint32_t(6)); }); });
} }
if ((less(get(get(K_48340, NM(154), SITE(66637)), NM(328), SITE(66638)), Value((-9.0)), 1) && less(get(get(K_48340, NM(102), SITE(66639)), NM(83), SITE(66640)), Value(0.4), 0))) {
{
(void)({ const Value t102304[] = {K_48340, q2_48341, Value(2.9), made(SHAPE(204), {TX(614), Value((-1.0))})}; call(G.one2_524, undefined, t102304, uint32_t(4)); });
(void)({ const Value t102305[] = {K_48340, q2_48341, Value(3.8), made(SHAPE(1245), {TX(614), Value((-1.0)), Value(1.0), TX(6331)}), Value(1.0)}; call(G.one2_524, undefined, t102305, uint32_t(5)); });
if (less(({ const Value t102306 = T4_48342; ({ const Value t102307[] = {Value(3.0)}; invoke(t102306, NM(108), SITE(66641), t102307, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102308[] = {K_48340, q2_48341, Value((-2.8)), made(SHAPE(1246), {Value(1.0), TX(51)}), Value(2.0)}; call(G.one2_524, undefined, t102308, uint32_t(5)); });
}
}
}
return undefined;
}
// storknest 16007
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48508 = c[0]; Value q2_48509 = c[1]; Value T4_48510 = c[2]; 
Value P14_48511 = f92(K_48508, T4_48510, undefined); Value doy_48512 = ({ const Value t102757[] = {K_48508}; call(G.doyOf_284, undefined, t102757, uint32_t(1)); }); bool here3_48513 = (less(doy_48512, Value(84.0), 1) && less(doy_48512, Value(238.0), 0));
(void)({ const Value t102758 = P14_48511; ({ const Value t102759[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_48510, NM(200), SITE(66916))))))}; invoke(t102758, NM(213), SITE(66917), t102759, uint32_t(3)); }); });
(void)({ const Value t102760 = P14_48511; ({ const Value t102761[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t102760, NM(211), SITE(66918), t102761, uint32_t(2)); }); });
(void)({ const Value t102762 = P14_48511; ({ const Value t102763[] = {({ const Value t102764 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t102765[] = {Value(function(w7162, "", 1, {}, 2))}; invoke(t102764, NM(41), SITE(66919), t102765, uint32_t(1)); }); }), get(P14_48511, NM(205), SITE(66920)), Value(0.7)}; invoke(t102762, NM(213), SITE(66921), t102763, uint32_t(3)); }); });
if (!here3_48513) {
return undefined;
}
for (Walk t102766(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t102766.next();) { const Value t102767 = listOf(t102766.now()); Value a2_48515 = element(t102767, 0.0); Value d_48516 = element(t102767, 1.0);
{
(void)({ const Value t102768 = P14_48511; ({ const Value t102769[] = {listed({listed({listed({a2_48515, Value(9.4)}), listed({a2_48515, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t102768, NM(213), SITE(66922), t102769, uint32_t(3)); }); });
(void)({ const Value t102770 = P14_48511; ({ const Value t102771[] = {a2_48515, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t102770, NM(216), SITE(66923), t102771, uint32_t(5)); }); });
(void)({ const Value t102772 = P14_48511; ({ const Value t102773[] = {listed({listed({Value((num(a2_48515) - (0.42 * num(d_48516)))), Value(10.2)}), listed({Value((num(a2_48515) - (0.72 * num(d_48516)))), Value(10.0)}), listed({Value((num(a2_48515) - (0.2 * num(d_48516)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t102772, NM(211), SITE(66924), t102773, uint32_t(3)); }); });
(void)({ const Value t102774 = P14_48511; ({ const Value t102775[] = {listed({listed({listed({add(a2_48515, Value((0.3 * num(d_48516)))), Value(10.3)}), listed({add(a2_48515, Value((0.36 * num(d_48516)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t102774, NM(213), SITE(66925), t102775, uint32_t(3)); }); });
(void)({ const Value t102776 = P14_48511; ({ const Value t102777[] = {listed({listed({listed({add(a2_48515, Value((0.38 * num(d_48516)))), Value(10.78)}), listed({add(a2_48515, Value((0.85 * num(d_48516)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t102776, NM(213), SITE(66926), t102777, uint32_t(3)); }); });
}
}
return undefined;
}
// pinkpipes 16107
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value K_48564 = c[0]; Value q2_48565 = c[1]; Value T4_48566 = c[2]; 
Value P14_48567 = f92(K_48564, T4_48566, undefined); Value l_48568 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t102916 = P14_48567; ({ const Value t102917[] = {listed({l_48568}), get(T4_48566, NM(205), SITE(67012)), Value(Jmax(3.4, (0.5 * num(get(T4_48566, NM(200), SITE(67013))))))}; invoke(t102916, NM(213), SITE(67014), t102917, uint32_t(3)); }); });
(void)({ const Value t102918 = P14_48567; ({ const Value t102919[] = {listed({l_48568}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_48566, NM(200), SITE(67015))))))}; invoke(t102918, NM(213), SITE(67016), t102919, uint32_t(3)); }); });
for (Walk t102920(({ const Value t102922 = l_48568; ({ const Value t102923[] = {Value(1.0), Value((-1.0))}; invoke(t102922, NM(197), SITE(67017), t102923, uint32_t(2)); }); })); t102920.next();) { const Value t102921 = listOf(t102920.now()); Value a2_48569 = element(t102921, 0.0); Value b_48570 = element(t102921, 1.0);
(void)({ const Value t102924 = P14_48567; ({ const Value t102925[] = {a2_48569, b_48570, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t102924, NM(215), SITE(67018), t102925, uint32_t(4)); }); });
}
(void)({ const Value t102926 = P14_48567; ({ const Value t102927[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t102926, NM(212), SITE(67019), t102927, uint32_t(5)); }); });
(void)({ const Value t102928 = P14_48567; ({ const Value t102929[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t102928, NM(212), SITE(67020), t102929, uint32_t(5)); }); });
{ double e_48571 = 0.0;
for (; (e_48571 < 4.0); (e_48571 = (e_48571 + 1.0))) {
{
(void)({ const Value t102931 = P14_48567; ({ const Value t102932[] = {Value(((-4.0) + (e_48571 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_48571) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t102931, NM(212), SITE(67021), t102932, uint32_t(6)); }); });
(void)({ const Value t102933 = P14_48567; ({ const Value t102934[] = {listed({listed({listed({Value(((-3.9) + (e_48571 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_48571 * 1.5))), Value(0.7)})})}), get(P14_48567, NM(205), SITE(67022)), Value(0.9)}; invoke(t102933, NM(213), SITE(67023), t102934, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t102935[] = {K_48564}; call(G.out_522, undefined, t102935, uint32_t(1)); }))) {
(void)({ const Value t102936 = K_48564; ({ const Value t102937[] = {Value((num(get(q2_48565, NM(64), SITE(67024))) - 0.6)), get(q2_48565, NM(88), SITE(67025)), made(SHAPE(1214), {TX(6351), TX(6351), Value(4.0), TX(6355), TX(616), Value(1.0)})}; invoke(t102936, NM(107), SITE(67026), t102937, uint32_t(3)); }); });
}
return undefined;
}
// fresh 20017
Value w7397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t105445 = null; set(self, NM(1676), t105445, SITE(69289)); t105445; });
(void)({ const double t105446 = 0.0; set(self, NM(2600), Value(t105446), SITE(69290)); t105446; });
(void)({ const double t105447 = 0.0; set(self, NM(852), Value(t105447), SITE(69291)); t105447; });
return undefined;
}
// S_ 20970
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value z_50058 = c[0]; Value q2_50059 = c[1]; 
return Value((less(z_50058, Value(({ double t106808 = G.OURS_33; (t106808 - (G.LANE_32 * 0.3)); })), 0) || less(z_50058, ({ Value t106811 = ({ const Value t106809[] = {q2_50059}; call(G.base_39, undefined, t106809, uint32_t(1)); }); add(t106811, Value(({ double t106810 = G.LANE_32; (t106810 * ((num(get(q2_50059, NM(200), SITE(70680))) - 1.0) + 0.3)); }))); }), 1)));
}
// spray 22362
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value t_50555 = c[0]; 
return made(SHAPE(601), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t108369[] = {Value((num(t_50555) * 2.0))}; call(G.sin2_709, undefined, t108369, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// function 25963
Value w7708(const Call& c) { (void)c;   const double X_50850 = num(c.fn->held_()[0]); const double Y_50851 = num(c.fn->held_()[1]);  Value p_50855 = c[0]; 
return Value(({ double t108867 = (num(element(p_50855, 0.0)) - X_50850); Jhypot(t108867, (num(element(p_50855, 1.0)) - Y_50851)); }));
}
// out2 26267
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     Value v_50890 = c[0]; 
return Value((255.0 * num(({ const Value t108929[] = {Value((less(v_50890, Value(0.0031308), 2) ? (12.92 * num(v_50890)) : ((1.055 * Jpow(num(v_50890), (1.0 / 2.4))) - 0.055)))}; call(G.clamp_25, undefined, t108929, uint32_t(1)); }))));
}
// ease3 26808
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value x_51188 = c[0]; Value a2_51189 = c[1]; Value b_51190 = c[2]; 
(void)(x_51188 = ({ const Value t109525[] = {Value(({ double t109526 = (num(x_51188) - num(a2_51189)); (t109526 / (num(b_51190) - num(a2_51189))); }))}; call(G.clamp4_910, undefined, t109525, uint32_t(1)); }));
return Value(({ double t109528 = ({ Value t109527 = x_51188; (num(t109527) * num(x_51188)); }); (t109528 * (3.0 - (2.0 * num(x_51188)))); }));
}
// function 26886
Value w7812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_51225 = c[0]; 
return Value(!truthy(({ const Value t109601 = ({ const Value t109600 = get(self, NM(854), SITE(73197)); invoke(t109600, NM(240), SITE(73198), nullptr, uint32_t(0)); }); ({ const Value t109602[] = {Value(function(w7813, "", 1, {q2_51225}, 2))}; invoke(t109601, NM(8), SITE(73199), t109602, uint32_t(1)); }); })));
}
// function 28494
static Sleeper g7916(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_51627 = c.fn->held_()[0]; const Value o_51628 = c.fn->held_()[1]; Value S37_51629 = c[0]; 
Value s2_51630 = ({ const Value t111175 = S37_51629; ({ const Value t111176[] = {Value((-1.0)), Value(1.0)}; invoke(t111175, NM(901), SITE(74598), t111176, uint32_t(2)); }); }); Value X_51631 = ({ const Value t111177 = Value(function(w7917, "", 1, {S37_51629}, 2)); ({ const Value t111178[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_51629, NM(0), SITE(74599))))))}; call(t111177, undefined, t111178, uint32_t(1)); }); }); Value y_51632 = ({ const Value t111184 = ({ Value t111180; t111180 = ({ const Value t111181 = get(S37_51629, NM(911), SITE(74600)); const Value t111182 = get(t111181, NM(217), SITE(74601)); if (t111182.none()) goto L111179; ({ const Value t111183[] = {X_51631}; call(t111182, t111181, t111183, uint32_t(1)); }); }); L111179: t111180; }); !t111184.none() ? t111184 : Value(5.45); }); Value b_51633 = ({ const Value t111185 = S37_51629; ({ const Value t111186[] = {kind3_51627, null, made(SHAPE(1386), {Value((num(X_51631) - (num(s2_51630) * 15.0))), Value(14.25), add(y_51632, ({ const Value t111187 = S37_51629; ({ const Value t111188[] = {Value(2.5), Value(6.0)}; invoke(t111187, NM(97), SITE(74602), t111188, uint32_t(2)); }); })), s2_51630, ({ const Value t111189 = get(o_51628, NM(117), SITE(74603)); truthy(t111189) ? t111189 : Value(1.0); }), Value(0.02)})}; invoke(t111185, NM(903), SITE(74604), t111186, uint32_t(3)); }); });
(void)({ const bool t111190 = true; set(S37_51629, NM(271), Value(t111190), SITE(74605)); t111190; });
(void)(co_await Each{({ const Value t111191 = b_51633; ({ const Value t111192[] = {X_51631, y_51632, made(SHAPE(249), {Value(true)})}; invoke(t111191, NM(922), SITE(74606), t111192, uint32_t(3)); }); })});
Value T4_51634 = ({ const Value t111193 = S37_51629; ({ const Value t111194[] = {Value(18.0), Value(55.0)}; invoke(t111193, NM(97), SITE(74607), t111194, uint32_t(2)); }); });
{ double t_51636 = 0.0;
for (; less(Value(t_51636), T4_51634, 0); (void)(t_51636 = (t_51636 + 4.0))) {
{
if ((t_51636 > 13.0)) {
(void)({ const bool t111196 = false; set(S37_51629, NM(271), Value(t111196), SITE(74608)); t111196; });
}
if (truthy(({ const Value t111199 = ({ const Value t111197 = S37_51629; ({ const Value t111198[] = {Value(0.35)}; invoke(t111197, NM(584), SITE(74609), t111198, uint32_t(1)); }); }); !truthy(t111199) ? t111199 : get(o_51628, NM(884), SITE(74610)); }))) {
(void)({ const Value t111200 = S37_51629; ({ const Value t111201[] = {({ const Value t111202 = S37_51629; ({ const Value t111203[] = {get(o_51628, NM(884), SITE(74611))}; invoke(t111202, NM(901), SITE(74612), t111203, uint32_t(1)); }); }), ({ const Value t111204 = get(o_51628, NM(885), SITE(74613)); truthy(t111204) ? t111204 : Value((-16.0)); }), b_51633}; invoke(t111200, NM(884), SITE(74614), t111201, uint32_t(3)); }); });
}
if (truthy(({ const Value t111205 = S37_51629; ({ const Value t111206[] = {Value(0.3)}; invoke(t111205, NM(584), SITE(74615), t111206, uint32_t(1)); }); }))) {
(void)({ const double t111207 = (-num(get(b_51633, NM(96), SITE(74616)))); set(b_51633, NM(96), Value(t111207), SITE(74617)); t111207; });
}
(void)({ const double t111210 = (truthy(({ const Value t111208 = S37_51629; ({ const Value t111209[] = {Value(0.3)}; invoke(t111208, NM(584), SITE(74618), t111209, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_51633, NM(740), Value(t111210), SITE(74619)); t111210; });
(void)(co_await Each{({ const Value t111211 = S37_51629; ({ const Value t111212[] = {({ const Value t111213 = S37_51629; ({ const Value t111214[] = {Value(2.0), Value(5.0)}; invoke(t111213, NM(97), SITE(74620), t111214, uint32_t(2)); }); })}; invoke(t111211, NM(837), SITE(74621), t111212, uint32_t(1)); }); })});
if (truthy(({ const Value t111215 = get(get(S37_51629, NM(921), SITE(74622)), NM(766), SITE(74623)); truthy(t111215) ? t111215 : Value(less(get(get(S37_51629, NM(921), SITE(74624)), NM(929), SITE(74625)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t111216 = S37_51629; ({ const Value t111217[] = {Value(0.06)}; invoke(t111216, NM(584), SITE(74626), t111217, uint32_t(1)); }); }))) {
(void)({ const Value t111218 = S37_51629; ({ const Value t111219[] = {TX(986), get(b_51633, NM(0), SITE(74627)), Value(14.0), Value(60.0), made(SHAPE(190), {Value(0.08)})}; invoke(t111218, NM(915), SITE(74628), t111219, uint32_t(5)); }); });
}
}
} }
(void)({ const double t111220 = 0.0; set(b_51633, NM(740), Value(t111220), SITE(74629)); t111220; });
(void)(co_await Each{({ const Value t111221 = b_51633; ({ const Value t111222[] = {({ Value t111225 = get(b_51633, NM(0), SITE(74630)); add(t111225, Value((num(({ const Value t111223 = S37_51629; ({ const Value t111224[] = {Value((-1.0)), Value(1.0)}; invoke(t111223, NM(901), SITE(74631), t111224, uint32_t(2)); }); })) * 17.0))); }), add(y_51632, ({ const Value t111226 = S37_51629; ({ const Value t111227[] = {Value(3.0), Value(7.0)}; invoke(t111226, NM(97), SITE(74632), t111227, uint32_t(2)); }); })), made(SHAPE(250), {Value(false)})}; invoke(t111221, NM(922), SITE(74633), t111222, uint32_t(3)); }); })});
(void)({ const bool t111228 = true; set(b_51633, NM(910), Value(t111228), SITE(74634)); t111228; });
co_return undefined;
}
Value w7916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// seats 31128
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51714 = c[0]; 
return listed({listed({Value(({ Value t111610 = get(T4_51714, NM(0), SITE(74912)); (num(t111610) - G.SEAT_943); })), Value((G.TZ_944 - 0.04)), Value(1.0)}), listed({({ Value t111611 = get(T4_51714, NM(0), SITE(74913)); add(t111611, Value(G.SEAT_943)); }), Value((G.TZ_944 - 0.04)), Value((-1.0))}), listed({Value((({ Value t111612 = get(T4_51714, NM(0), SITE(74914)); (num(t111612) - G.SEAT_943); }) - 0.16)), Value((G.TZ_944 + 0.42)), Value(1.0)}), listed({add(({ Value t111613 = get(T4_51714, NM(0), SITE(74915)); add(t111613, Value(G.SEAT_943)); }), Value(0.16)), Value((G.TZ_944 + 0.42)), Value((-1.0))})});
}
// P7 32244
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value id_51755 = c[0]; Value r_51756 = c[1]; Value o_51757 = c[2]; Value play_51758 = c[3]; 
return ({ const Value t111764 = G.PLAYS_985; ({ const Value t111765[] = {({ Obj* t111766 = object(4); t111766->put(NM(1), id_51755); t111766->put(NM(108), r_51756); copyInto(t111766, o_51757); t111766->put(NM(871), play_51758); Value{t111766}; })}; invoke(t111764, NM(5), SITE(75028), t111765, uint32_t(1)); }); });
}
// function 33076
static Sleeper g8006(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51885 = c[0]; 
Value a2_51886 = ({ const Value t112780 = S37_51885; ({ const Value t112781[] = {TX(675)}; invoke(t112780, NM(902), SITE(75758), t112781, uint32_t(1)); }); }); Value n3_51887 = ({ const Value t112782 = S37_51885; ({ const Value t112783[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t112782, NM(901), SITE(75759), t112783, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t112784 = a2_51886; ({ const Value t112785[] = {get(S37_51885, NM(0), SITE(75760)), get(S37_51885, NM(88), SITE(75761))}; invoke(t112784, NM(900), SITE(75762), t112785, uint32_t(2)); }); })});
{ double i_51888 = 0.0;
for (; less(Value(i_51888), n3_51887, 0); (i_51888 = (i_51888 + 1.0))) {
{
(void)({ const Value t112787 = S37_51885; ({ const Value t112788[] = {TX(1007), Value((-14.0)), a2_51886, Value(1.0)}; invoke(t112787, NM(884), SITE(75763), t112788, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t112789 = a2_51886; ({ const Value t112790[] = {TX(1007), Value(2.0)}; invoke(t112789, NM(904), SITE(75764), t112790, uint32_t(2)); }); })});
}
} }
if (less(n3_51887, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t112791 = a2_51886; ({ const Value t112792[] = {TX(917), Value(1.6)}; invoke(t112791, NM(904), SITE(75765), t112792, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t112793 = a2_51886; ({ const Value t112794[] = {TX(683), Value(1.4), made(SHAPE(101), {TX(772), TX(70)})}; invoke(t112793, NM(904), SITE(75766), t112794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t112795 = a2_51886; invoke(t112795, NM(906), SITE(75767), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34846
Value w8140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(911), SITE(77231))) ? Value(array()) : ({ const Value t114698 = ({ const Value t114696 = ({ const Value t114695 = self; invoke(t114695, NM(240), SITE(77228), nullptr, uint32_t(0)); }); ({ const Value t114697[] = {Value(function(w8141, "", 1, {}, 2))}; invoke(t114696, NM(4), SITE(77229), t114697, uint32_t(1)); }); }); ({ const Value t114699[] = {Value(function(w8142, "", 1, {self}, 2))}; invoke(t114698, NM(41), SITE(77230), t114699, uint32_t(1)); }); }));
}
// at14 35215
Value f8211(Value q2_52558, Box* x_52528, Value x12_52518, Box* z_52529, Value z1_52519) { Globals& G = *now_; 
return ({ Value t115365 = x_52528->v; add(t115365, Value(({ double t115364 = (num(x12_52518) - num(x_52528->v)); (t115364 * num(({ const Value t115361[] = {Value(({ double t115363 = (num(q2_52558) - num(z_52529->v)); (t115363 / ({ const double t115362 = (num(z1_52519) - num(z_52529->v)); truthy(t115362) ? t115362 : 0.000001; })); }))}; call(G.clamp5_1028, undefined, t115361, uint32_t(1)); }))); }))); });
}
// function 35260
Value w8225(const Call& c) { (void)c;   const Value K_52574 = c.fn->held_()[0]; const Value P14_52576 = c.fn->held_()[1]; const Value a2_52585 = c.fn->held_()[2];   
return f1446(K_52574, P14_52576, a2_52585);
}
// Pen 43248
Value w8489(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1336;
}
// basket 43251
Value w8492(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1385;
}
// spanner 43295
Value w8536(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1370;
}
// lights3 43509
Value f8596(Value a2_54064, Value b_54065, double m3_54066, Value N8_54022) { 
return ({ const Value t118452 = get(N8_54022, NM(26), SITE(79913)); ({ const Value t118453[] = {Value(function(w8597, "", 1, {a2_54064, Value(m3_54066), b_54065}, 2))}; invoke(t118452, NM(8), SITE(79914), t118453, uint32_t(1)); }); });
}
// function 43766
Value w8643(const Call& c) { (void)c;     Value p_54330 = c[0]; Value q2_54331 = c[1]; 
return Value((num(p_54330) - num(q2_54331)));
}
// arc 44172
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54536 = c[0]; Value seed2_54537 = c[1]; Value ph_54538 = c[2]; 
Value r_54539 = ({ const Value t119213[] = {seed2_54537, Value(19.0)}; call(G.dice3_1226, undefined, t119213, uint32_t(2)); }); Value s2_54540 = ({ const Value t119214[] = {seed2_54537, Value(6.0)}; call(G.hash_29, undefined, t119214, uint32_t(2)); }); double mid6_54541 = (num(W8_54536) * num(({ const Value t119215[] = {Value(0.35), Value(0.65)}; call(r_54539, undefined, t119215, uint32_t(2)); }))); Value bow4_54542 = ({ const Value t119216[] = {Value(0.24), Value(0.36)}; call(r_54539, undefined, t119216, uint32_t(2)); }); Value tilt2_54543 = ({ const Value t119217[] = {Value((-0.1)), Value(0.1)}; call(r_54539, undefined, t119217, uint32_t(2)); }); Value steps3_54544 = ({ const Value t119218[] = {Value(2.2), Value(3.4)}; call(r_54539, undefined, t119218, uint32_t(2)); });
return Value(function(w8671, "", 2, {Value(mid6_54541), W8_54536, s2_54540, ph_54538, bow4_54542, tilt2_54543, steps3_54544}, 2));
}
// size 44524
Value w8708(const Call& c) { (void)c;     Value q2_54943 = c[0]; 
return Value(({ Value t119691 = get(get(q2_54943, NM(655), SITE(80060)), NM(51), SITE(80061)); (num(t119691) * num(get(get(q2_54943, NM(655), SITE(80062)), NM(344), SITE(80063)))); }));
}
// floor 45811
Value w8759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55175 = c[0]; 
double G15_55176 = 1000.0; double u_55177 = (num(s2_55175) / G15_55176); double i_55178 = std::floor(u_55177); Value low9_55179 = Value(function(w8760, "low9", 1, {Value(G15_55176), self}, 2));
return ({ const Value t120524[] = {({ const Value t120525[] = {Value(i_55178)}; call(low9_55179, undefined, t120525, uint32_t(1)); }), ({ const Value t120526[] = {Value((i_55178 + 1.0))}; call(low9_55179, undefined, t120526, uint32_t(1)); }), ({ const Value t120527[] = {Value((u_55177 - i_55178)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t120527, uint32_t(3)); })}; call(G.mix_26, undefined, t120524, uint32_t(3)); });
}
// awning 46169
Value w8786(const Call& c) { (void)c;     Value c2_55311 = c[0]; Value r_55312 = c[1]; Value h4_55313 = c[2]; 
(void)({ const Value t121009 = c2_55311; invoke(t121009, NM(141), SITE(81385), nullptr, uint32_t(0)); });
(void)({ const Value t121010 = c2_55311; ({ const Value t121011[] = {Value((-num(r_55312))), Value(0.0)}; invoke(t121010, NM(148), SITE(81386), t121011, uint32_t(2)); }); });
(void)({ const Value t121012 = c2_55311; ({ const Value t121013[] = {Value(((-num(r_55312)) * 0.8)), h4_55313, Value(0.0), h4_55313}; invoke(t121012, NM(329), SITE(81387), t121013, uint32_t(4)); }); });
(void)({ const Value t121014 = c2_55311; ({ const Value t121015[] = {Value((num(r_55312) * 0.8)), h4_55313, r_55312, Value(0.0)}; invoke(t121014, NM(329), SITE(81388), t121015, uint32_t(4)); }); });
{ double i_55314 = 3.0;
for (; (i_55314 >= 0.0); (i_55314 = (i_55314 - 1.0))) {
{
double x_55315 = ({ double t121017 = (-num(r_55312)); (t121017 + ((i_55314 * num(r_55312)) / 2.0)); });
(void)({ const Value t121018 = c2_55311; ({ const Value t121019[] = {Value((x_55315 + (num(r_55312) / 4.0))), Value((num(h4_55313) * 0.22)), Value(x_55315), Value(0.0)}; invoke(t121018, NM(329), SITE(81389), t121019, uint32_t(4)); }); });
}
} }
(void)({ const Value t121020 = c2_55311; invoke(t121020, NM(146), SITE(81390), nullptr, uint32_t(0)); });
return undefined;
}
// function 47507
Value w8898(const Call& c) { (void)c;   const Value b_56029 = c.fn->held_()[0]; const Value a2_56028 = c.fn->held_()[1];  Value q3_56038 = c[0]; 
return Value((((equal(get(q3_56038, NM(9), SITE(83051)), TX(45)) || equal(get(q3_56038, NM(9), SITE(83052)), TX(44))) && less(b_56029, get(q3_56038, NM(64), SITE(83053)), 1)) && less(a2_56028, get(q3_56038, NM(65), SITE(83054)), 0)));
}
// front 47741
Value w8912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56244 = c[0]; Value A3_56245 = c[1]; 
(void)({ const Value t123427 = self; ({ const Value t123428[] = {K_56244}; invoke(t123427, NM(70), SITE(83374), t123428, uint32_t(1)); }); });
if (((({ Value t123429 = get(get(K_56244, NM(103), SITE(83375)), NM(9), SITE(83376)); !equal(t123429, ({ 0.0; undefined; })); }) && !truthy(get(get(K_56244, NM(102), SITE(83377)), NM(432), SITE(83378)))) && less(get(get(K_56244, NM(102), SITE(83379)), NM(83), SITE(83380)), Value(0.03), 1))) {
{
Value g_56267 = ({ const Value t123430 = self; ({ const Value t123431[] = {made(SHAPE(1511), {Value(true), get(get(K_56244, NM(103), SITE(83381)), NM(9), SITE(83382))})}; invoke(t123430, NM(236), SITE(83383), t123431, uint32_t(1)); }); });
if (truthy(({ Value t123433; t123433 = ({ const Value t123434 = g_56267; if (t123434.none()) goto L123432; get(t123434, NM(30), SITE(83384)); }); L123432: t123433; }))) {
{
const Value t123435 = K_56244; needObject(t123435); Value c3_56268 = get(t123435, NM(110), SITE(83385)); Value H6_56269 = get(get(self, NM(30), SITE(83386)), NM(344), SITE(83387));
(void)({ const Value t123436 = c3_56268; invoke(t123436, NM(54), SITE(83388), nullptr, uint32_t(0)); });
(void)({ const Value t123437 = c3_56268; ({ const Value t123438[] = {get(A3_56245, NM(1169), SITE(83389)), get(A3_56245, NM(1479), SITE(83390))}; invoke(t123437, NM(165), SITE(83391), t123438, uint32_t(2)); }); });
(void)({ const Value t123439 = c3_56268; ({ const Value t123440[] = {Value((-std::atan((({ Value t123443 = ({ const Value t123441[] = {add(get(K_56244, NM(827), SITE(83392)), Value(1.3))}; call(H6_56269, undefined, t123441, uint32_t(1)); }); (num(t123443) - num(({ const Value t123442[] = {Value((num(get(K_56244, NM(827), SITE(83393))) - 1.3))}; call(H6_56269, undefined, t123442, uint32_t(1)); }))); }) / 2.6))))}; invoke(t123439, NM(531), SITE(83394), t123440, uint32_t(1)); }); });
(void)({ const Value t123444 = get(self, NM(1023), SITE(83395)); ({ const Value t123445[] = {K_56244, get(g_56267, NM(30), SITE(83396)), get(A3_56245, NM(827), SITE(83397)), Value((0.5 + (0.5 * std::sin(({ Value t123448 = ({ const Value t123446 = get(self, NM(1023), SITE(83398)); ({ const Value t123447[] = {get(K_56244, NM(102), SITE(83399))}; invoke(t123446, NM(801), SITE(83400), t123447, uint32_t(1)); }); }); (num(t123448) * G.TAU26_1320); }))))), ({ const Value t123449[] = {get(get(K_56244, NM(102), SITE(83401)), NM(83), SITE(83402)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t123449, uint32_t(3)); })}; invoke(t123444, NM(2805), SITE(83403), t123445, uint32_t(5)); }); });
(void)({ const Value t123450 = c3_56268; invoke(t123450, NM(61), SITE(83404), nullptr, uint32_t(0)); });
}
}
}
}
const Value t123451 = K_56244; needObject(t123451); Value c2_56246 = get(t123451, NM(110), SITE(83405)); Value box10_56247 = get(t123451, NM(212), SITE(83406)); Value t123452 = get(t123451, NM(30), SITE(83407)); if (t123452.undef()) t123452 = get(box10_56247, NM(30), SITE(83408)); Value w_56248 = t123452; Value right_56249 = get(t123451, NM(272), SITE(83409)); Value css11_56250 = get(t123451, NM(198), SITE(83410)); Value mixc14_56251 = get(t123451, NM(199), SITE(83411)); Value L3_56252 = get(t123451, NM(154), SITE(83412)); Value here3_56253 = get(t123451, NM(102), SITE(83413)); Value f3_56254 = get(t123451, NM(166), SITE(83414)); Value dz_56255 = get(t123451, NM(257), SITE(83415)); Value time_56256 = get(t123451, NM(105), SITE(83416)); Value WHITE30_56257 = get(t123451, NM(1005), SITE(83417)); Value LAMP7_56258 = get(t123451, NM(1313), SITE(83418)); Value PX_56259 = get(t123451, NM(268), SITE(83419)); Value PY_56260 = get(t123451, NM(269), SITE(83420)); Value world_56261 = get(t123451, NM(101), SITE(83421)); Value bot_56262 = get(t123451, NM(266), SITE(83422)); Value yh_56263 = get(t123451, NM(587), SITE(83423)); Value h4_56264 = get(box10_56247, NM(167), SITE(83424)); Value W_2_56265 = get(box10_56247, NM(30), SITE(83425));
(void)({ w_56248; undefined; });
(void)({ const Value t123453 = self; ({ const Value t123454[] = {K_56244, A3_56245}; invoke(t123453, NM(2816), SITE(83426), t123454, uint32_t(2)); }); });
Value V3_56266 = get(here3_56253, NM(169), SITE(83427));
if ((less(V3_56266, Value(1500.0), 0) && !truthy(get(here3_56253, NM(432), SITE(83428))))) {
{
Value k_56270 = ({ const Value t123455[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_56266)))))}; call(G.clamp_25, undefined, t123455, uint32_t(1)); }); Value col_56271 = get(L3_56252, NM(246), SITE(83429));
Value g_56272 = ({ const Value t123456 = c2_56246; ({ const Value t123457[] = {get(box10_56247, NM(0), SITE(83430)), Value(0.0), right_56249, Value(0.0)}; invoke(t123456, NM(233), SITE(83431), t123457, uint32_t(4)); }); });
Value near13_56273 = ({ const Value t123458[] = {Value((({ Value t123459 = get(A3_56245, NM(1169), SITE(83432)); (num(t123459) - num(get(box10_56247, NM(0), SITE(83433)))); }) / num(W_2_56265))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t123458, uint32_t(3)); });
(void)({ const Value t123460 = g_56272; ({ const Value t123461[] = {Value(0.0), ({ const Value t123462[] = {col_56271, Value((0.62 * num(k_56270)))}; call(css11_56250, undefined, t123462, uint32_t(2)); })}; invoke(t123460, NM(234), SITE(83434), t123461, uint32_t(2)); }); });
(void)({ const Value t123463 = g_56272; ({ const Value t123464[] = {Value(Jmax(0.0, (num(near13_56273) - 0.22))), ({ const Value t123465[] = {col_56271, Value((0.3 * num(k_56270)))}; call(css11_56250, undefined, t123465, uint32_t(2)); })}; invoke(t123463, NM(234), SITE(83435), t123464, uint32_t(2)); }); });
(void)({ const Value t123466 = g_56272; ({ const Value t123467[] = {near13_56273, ({ const Value t123468[] = {col_56271, Value((0.16 * num(k_56270)))}; call(css11_56250, undefined, t123468, uint32_t(2)); })}; invoke(t123466, NM(234), SITE(83436), t123467, uint32_t(2)); }); });
(void)({ const Value t123469 = g_56272; ({ const Value t123470[] = {Value(Jmin(1.0, num(add(near13_56273, Value(0.28))))), ({ const Value t123471[] = {col_56271, Value((0.36 * num(k_56270)))}; call(css11_56250, undefined, t123471, uint32_t(2)); })}; invoke(t123469, NM(234), SITE(83437), t123470, uint32_t(2)); }); });
(void)({ const Value t123472 = g_56272; ({ const Value t123473[] = {Value(1.0), ({ const Value t123474[] = {col_56271, Value((0.74 * num(k_56270)))}; call(css11_56250, undefined, t123474, uint32_t(2)); })}; invoke(t123472, NM(234), SITE(83438), t123473, uint32_t(2)); }); });
(void)({ const Value t123475 = g_56272; set(c2_56246, NM(49), t123475, SITE(83439)); t123475; });
(void)({ const Value t123476 = c2_56246; ({ const Value t123477[] = {get(box10_56247, NM(0), SITE(83440)), get(box10_56247, NM(33), SITE(83441)), W_2_56265, h4_56264}; invoke(t123476, NM(243), SITE(83442), t123477, uint32_t(4)); }); });
if (less(get(here3_56253, NM(647), SITE(83443)), Value(0.05), 1)) {
{
Value y_56274 = ({ const Value t123478 = get(K_56244, NM(266), SITE(83444)); !t123478.none() ? t123478 : add(get(box10_56247, NM(33), SITE(83445)), h4_56264); }); Value y02_56275 = ({ const Value t123479[] = {get(here3_56253, NM(344), SITE(83446)), Value(27.5)}; call(PY_56260, undefined, t123479, uint32_t(2)); });
(void)({ const Value t123483 = ({ const Value t123480[] = {({ const Value t123481 = L3_56252; ({ const Value t123482[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t123481, NM(237), SITE(83447), t123482, uint32_t(1)); }); }), Value((0.34 * num(get(here3_56253, NM(647), SITE(83448)))))}; call(css11_56250, undefined, t123480, uint32_t(2)); }); set(c2_56246, NM(49), t123483, SITE(83449)); t123483; });
(void)({ const Value t123484 = c2_56246; ({ const Value t123485[] = {get(box10_56247, NM(0), SITE(83450)), y02_56275, W_2_56265, Value(Jmax(0.0, (num(add(get(box10_56247, NM(33), SITE(83451)), h4_56264)) - num(y02_56275))))}; invoke(t123484, NM(243), SITE(83452), t123485, uint32_t(4)); }); });
(void)({ y_56274; undefined; });
}
}
if ((less(get(here3_56253, NM(1129), SITE(83453)), Value(0.2), 1) || less(get(here3_56253, NM(175), SITE(83454)), Value(0.1), 1))) {
{
Value lump_56276 = (less(get(here3_56253, NM(175), SITE(83457)), Value(0.1), 1) ? get(here3_56253, NM(175), SITE(83455)) : ({ const Value t123486[] = {get(here3_56253, NM(1129), SITE(83456)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t123486, uint32_t(3)); })); Value col2_56277 = ({ const Value t123487[] = {get(L3_56252, NM(246), SITE(83458)), (less(get(here3_56253, NM(175), SITE(83460)), Value(0.1), 1) ? get(L3_56252, NM(38), SITE(83459)) : WHITE30_56257), Value((less(get(here3_56253, NM(175), SITE(83462)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_56252, NM(231), SITE(83461))))))}; call(mixc14_56251, undefined, t123487, uint32_t(3)); });
{ double i_56278 = 0.0;
for (; (i_56278 < 7.0); (i_56278 = (i_56278 + 1.0))) {
{
double G15_56279 = (80.0 + (50.0 * num(({ const Value t123489[] = {Value(26.0), Value(i_56278)}; call(G.hash_29, undefined, t123489, uint32_t(2)); })))); const Value t123494 = listOf(({ const Value t123490[] = {({ const Value t123491[] = {Value(22.0), Value(i_56278)}; call(G.hash_29, undefined, t123491, uint32_t(2)); }), Value(G15_56279), Value(({ Value t123493 = ({ Value t123492 = get(self, NM(64), SITE(83463)); add(t123492, Value((num(get(self, NM(1174), SITE(83464))) * 0.6))); }); (num(t123493) - (num(time_56256) * 0.4)); }))}; call(G.pass_1317, undefined, t123490, uint32_t(3)); })); Value d_56280 = element(t123494, 0.0); Value j_56281 = element(t123494, 1.0); double X_56282 = ((num(d_56280) - (G15_56279 / 2.0)) + 12.0); double z_56283 = (15.0 + (26.0 * num(({ const Value t123495[] = {Value(21.0), Value(i_56278), j_56281}; call(G.hash_29, undefined, t123495, uint32_t(3)); })))); double m3_56284 = (num(f3_56254) / num(add(Value(z_56283), dz_56255))); Value x_56285 = add(get(A3_56245, NM(1169), SITE(83465)), Value((X_56282 * m3_56284))); Value y_56286 = ({ const Value t123496[] = {({ Value t123498 = add(get(here3_56253, NM(344), SITE(83466)), Value(1.2)); add(t123498, Value((2.6 * num(({ const Value t123497[] = {Value(23.0), Value(i_56278), j_56281}; call(G.hash_29, undefined, t123497, uint32_t(3)); }))))); }), Value(z_56283)}; call(PY_56260, undefined, t123496, uint32_t(2)); });
(void)({ double t123501 = ((12.0 + (18.0 * num(({ const Value t123499[] = {Value(24.0), Value(i_56278), j_56281}; call(G.hash_29, undefined, t123499, uint32_t(3)); })))) * m3_56284); double t123502 = ((1.4 + (2.6 * num(({ const Value t123500[] = {Value(25.0), Value(i_56278), j_56281}; call(G.hash_29, undefined, t123500, uint32_t(3)); })))) * m3_56284); f1710(c2_56246, x_56285, y_56286, Value(t123501), Value(t123502), col2_56277, Value((0.3 * num(lump_56276)))); });
}
} }
}
}
if (truthy(({ const Value t123503 = get(A3_56245, NM(226), SITE(83467)); !truthy(t123503) ? t123503 : Value(!truthy(get(K_56244, NM(1449), SITE(83468)))); }))) {
{
Value x_56287 = ({ Value t123505 = get(A3_56245, NM(1169), SITE(83469)); add(t123505, Value(({ double t123504 = (num(get(A3_56245, NM(11), SITE(83470))) * 0.48); (t123504 * num(get(A3_56245, NM(827), SITE(83471)))); }))); }); double y_56288 = ({ Value t123506 = get(A3_56245, NM(1479), SITE(83472)); (num(t123506) - (0.7 * num(get(A3_56245, NM(827), SITE(83473))))); });
(void)({ Value t123508 = add(x_56287, Value((1.2 * num(get(A3_56245, NM(827), SITE(83474)))))); double t123509 = (3.4 * num(get(A3_56245, NM(827), SITE(83475)))); double t123510 = (1.8 * num(get(A3_56245, NM(827), SITE(83476)))); f1710(c2_56246, t123508, Value(y_56288), Value(t123509), Value(t123510), LAMP7_56258, Value(({ double t123507 = (0.5 * num(k_56270)); (t123507 * (0.35 + (0.65 * num(get(L3_56252, NM(189), SITE(83477)))))); }))); });
for (Walk t123511(get(A3_56245, NM(961), SITE(83478))); t123511.next();) { Value o_56289 = t123511.now();
if ((less(get(o_56289, NM(96), SITE(83479)), Value(0.0), 0) && !truthy(get(o_56289, NM(835), SITE(83480))))) {
{
Value z_56290 = ({ const Value t123512 = A3_56245; ({ const Value t123513[] = {o_56289}; invoke(t123512, NM(1384), SITE(83481), t123513, uint32_t(1)); }); }); double m3_56291 = (num(f3_56254) / num(add(z_56290, dz_56255)));
(void)({ Value t123520 = ({ const Value t123514[] = {Value(({ Value t123515 = get(o_56289, NM(64), SITE(83482)); (num(t123515) - (num(get(o_56289, NM(11), SITE(83483))) * 0.5)); })), z_56290}; call(PX_56259, undefined, t123514, uint32_t(2)); }); Value t123521 = ({ const Value t123516[] = {add(({ const Value t123517 = world_56261; ({ const Value t123518[] = {get(o_56289, NM(64), SITE(83484))}; invoke(t123517, NM(344), SITE(83485), t123518, uint32_t(1)); }); }), Value(0.7)), z_56290}; call(PY_56260, undefined, t123516, uint32_t(2)); }); f1710(c2_56246, t123520, t123521, Value((3.2 * m3_56291)), Value((2.0 * m3_56291)), LAMP7_56258, Value(({ double t123519 = (0.55 * num(k_56270)); (t123519 * (0.35 + (0.65 * num(get(L3_56252, NM(189), SITE(83486)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_56253, NM(432), SITE(83487)))) {
{
if (less(get(here3_56253, NM(83), SITE(83488)), Value(0.015), 1)) {
(void)({ const Value t123522 = self; ({ const Value t123523[] = {K_56244, A3_56245}; invoke(t123522, NM(2127), SITE(83489), t123523, uint32_t(2)); }); });
}
if (less(get(here3_56253, NM(1237), SITE(83490)), Value(0.03), 1)) {
(void)({ const Value t123524 = self; ({ const Value t123525[] = {K_56244, A3_56245}; invoke(t123524, NM(2817), SITE(83491), t123525, uint32_t(2)); }); });
}
if (less(get(here3_56253, NM(175), SITE(83492)), Value(0.06), 1)) {
(void)({ const Value t123526 = self; ({ const Value t123527[] = {K_56244}; invoke(t123526, NM(2818), SITE(83493), t123527, uint32_t(1)); }); });
}
(void)({ const Value t123528 = self; ({ const Value t123529[] = {K_56244, A3_56245}; invoke(t123528, NM(2819), SITE(83494), t123529, uint32_t(2)); }); });
}
}
return undefined;
}
// clamp7 48017
Value w8926(const Call& c) { (void)c;     Value x_56603 = c[0]; Value t123956 = c[1]; if (t123956.undef()) t123956 = Value(0.0); Value a2_56604 = t123956; Value t123957 = c[2]; if (t123957.undef()) t123957 = Value(1.0); Value b_56605 = t123957; 
return (less(x_56603, a2_56604, 0) ? a2_56604 : (less(x_56603, b_56605, 1) ? b_56605 : x_56603));
}
// pan 48847
Value w9025(const Call& c) { (void)c;     Value p_56976 = c[0]; Value t124975 = c[1]; if (t124975.undef()) t124975 = Value(object()); Value s2_56977 = t124975; 
(void)({ const Value t124976 = p_56976; ({ const Value t124977[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t124976, NM(289), SITE(84397), t124977, uint32_t(3)); }); });
(void)({ const Value t124978 = p_56976; ({ const Value t124979[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1612)}; invoke(t124978, NM(584), SITE(84398), t124979, uint32_t(2)); }); });
if (truthy(get(s2_56977, NM(2139), SITE(84399)))) {
(void)({ const Value t124980 = p_56976; ({ const Value t124981[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(6855), Value(0.0)}; invoke(t124980, NM(599), SITE(84400), t124981, uint32_t(6)); }); });
}
return undefined;
}
// function 49877
Value w9116(const Call& c) { (void)c;   const Value l_57308 = c.fn->held_()[0]; const Value f3_57295 = c.fn->held_()[1]; const Value dz_57296 = c.fn->held_()[2]; const Value PX_57292 = c.fn->held_()[3]; const Value PY_57293 = c.fn->held_()[4]; const Value H6_57303 = c.fn->held_()[5]; const Value box10_57290 = c.fn->held_()[6]; const Value right_57291 = c.fn->held_()[7]; const Value c2_57300 = c.fn->held_()[8]; const Value css11_57297 = c.fn->held_()[9]; const Value mixc14_57298 = c.fn->held_()[10]; const Value K_57289 = c.fn->held_()[11]; const Value L3_57299 = c.fn->held_()[12]; const Value WHITE30_57301 = c.fn->held_()[13]; const Value BLACK22_57302 = c.fn->held_()[14];   
for (Walk t125654(l_57308); t125654.next();) { Value p_57309 = t125654.now();
{
double m3_57310 = (num(f3_57295) / num(add(get(p_57309, NM(88), SITE(84847)), dz_57296))); Value x_57311 = ({ const Value t125655[] = {get(p_57309, NM(90), SITE(84848)), get(p_57309, NM(88), SITE(84849))}; call(PX_57292, undefined, t125655, uint32_t(2)); }); Value y_57312 = ({ const Value t125656[] = {({ Value t125658 = ({ const Value t125657[] = {get(p_57309, NM(90), SITE(84850))}; call(H6_57303, undefined, t125657, uint32_t(1)); }); add(t125658, get(p_57309, NM(167), SITE(84851))); }), get(p_57309, NM(88), SITE(84852))}; call(PY_57293, undefined, t125656, uint32_t(2)); });
if ((less(x_57311, Value((num(get(box10_57290, NM(0), SITE(84853))) - 40.0)), 0) || less(x_57311, add(right_57291, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_57309, NM(1289), SITE(84854)))) {
{
double u_57313 = ({ Value t125659 = get(p_57309, NM(104), SITE(84855)); (num(t125659) / num(get(p_57309, NM(65), SITE(84856)))); });
(void)({ double t125661 = (num(y_57312) - ((num(get(p_57309, NM(108), SITE(84857))) * m3_57310) * 0.3)); double t125662 = (num(get(p_57309, NM(108), SITE(84858))) * m3_57310); Value t125663 = get(p_57309, NM(156), SITE(84859)); double t125664 = (({ Value t125660 = get(p_57309, NM(117), SITE(84860)); (num(t125660) * Jmin(1.0, (num(get(p_57309, NM(104), SITE(84861))) * 14.0))); }) * Jpow((1.0 - u_57313), 1.3)); f55(c2_57300, x_57311, Value(t125661), t125662, t125663, Value(t125664), get(p_57309, NM(97), SITE(84862))); });
}
} else {
{
bool blade_57314 = (equal(get(p_57309, NM(9), SITE(84863)), TX(660)) && less(get(p_57309, NM(201), SITE(84864)), Value(0.4), 0)); double r_57315 = (equal(get(p_57309, NM(9), SITE(84867)), TX(1560)) ? Jmax(0.6, ((num(get(p_57309, NM(108), SITE(84865))) * 0.45) * m3_57310)) : Jmax(0.55, (num(get(p_57309, NM(108), SITE(84866))) * m3_57310)));
(void)({ const Value t125671 = ({ const Value t125665[] = {(blade_57314 ? ({ const Value t125666[] = {({ const Value t125667 = get(K_57289, NM(154), SITE(84868)); ({ const Value t125668[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t125667, NM(237), SITE(84869), t125668, uint32_t(1)); }); }), get(L3_57299, NM(63), SITE(84870)), Value(0.1)}; call(mixc14_57298, undefined, t125666, uint32_t(3)); }) : (less(get(p_57309, NM(201), SITE(84875)), Value(0.75), 1) ? ({ const Value t125669[] = {get(p_57309, NM(156), SITE(84871)), WHITE30_57301, Value(0.2)}; call(mixc14_57298, undefined, t125669, uint32_t(3)); }) : ({ const Value t125670[] = {get(p_57309, NM(156), SITE(84872)), BLACK22_57302, Value((equal(get(p_57309, NM(9), SITE(84874)), TX(1560)) ? 0.05 : (0.3 + (0.25 * num(get(p_57309, NM(201), SITE(84873)))))))}; call(mixc14_57298, undefined, t125670, uint32_t(3)); }))), Value(0.92)}; call(css11_57297, undefined, t125665, uint32_t(2)); }); set(c2_57300, NM(49), t125671, SITE(84876)); t125671; });
if (blade_57314) {
{
double a2_57316 = ({ double t125673 = (num(get(p_57309, NM(201), SITE(84877))) * 40.0); (t125673 + ({ double t125672 = (num(get(p_57309, NM(104), SITE(84878))) * 13.0); (t125672 * num(get(p_57309, NM(64), SITE(84879)))); })); }); double q2_57317 = (0.1 * m3_57310);
(void)({ const Value t125674 = c2_57300; invoke(t125674, NM(141), SITE(84880), nullptr, uint32_t(0)); });
(void)({ const Value t125675 = c2_57300; ({ const Value t125676[] = {Value((num(x_57311) - (q2_57317 * std::cos(a2_57316)))), Value((num(y_57312) - (q2_57317 * std::sin(a2_57316))))}; invoke(t125675, NM(148), SITE(84881), t125676, uint32_t(2)); }); });
(void)({ const Value t125677 = c2_57300; ({ const Value t125678[] = {add(x_57311, Value((q2_57317 * std::cos(a2_57316)))), add(y_57312, Value((q2_57317 * std::sin(a2_57316))))}; invoke(t125677, NM(147), SITE(84882), t125678, uint32_t(2)); }); });
(void)({ const double t125679 = 1.0; set(c2_57300, NM(144), Value(t125679), SITE(84883)); t125679; });
(void)({ const Value t125680 = get(c2_57300, NM(49), SITE(84884)); set(c2_57300, NM(140), t125680, SITE(84885)); t125680; });
(void)({ const Value t125681 = c2_57300; invoke(t125681, NM(145), SITE(84886), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t125682 = c2_57300; ({ const Value t125683[] = {Value((num(x_57311) - r_57315)), Value((num(y_57312) - (r_57315 * 0.8))), Value((2.0 * r_57315)), Value((1.6 * r_57315))}; invoke(t125682, NM(243), SITE(84887), t125683, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// css 50492
Value w9130(const Call& c) { (void)c;     Value c2_57397 = c[0]; Value t125778 = c[1]; if (t125778.undef()) t125778 = Value(1.0); Value a2_57398 = t125778; 
return glue({TX(75), Value(double(i32(num(element(c2_57397, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_57397, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_57397, 2.0))) | i32(0.0))), TX(25), (less(a2_57398, Value(0.004), 0) ? Value(0.0) : ({ const Value t125779 = a2_57398; ({ const Value t125780[] = {Value(3.0)}; invoke(t125779, NM(157), SITE(84951), t125780, uint32_t(1)); }); })), TX(76)});
}
// sunFor 50575
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value l_57467 = c[0]; 
if (less(l_57467, element(G.LX_1488, 0.0), 2)) {
return Value((-18.0));
}
double a2_57468 = 0.0; double b_57469 = (num(lengthOf(G.LX_1488, SITE(84956))) - 1.0);
if (less(l_57467, ({ Value t125888 = G.LX_1488; element(t125888, b_57469); }), 3)) {
return Value(66.0);
}
while ((({ double t125889 = b_57469; (t125889 - a2_57468); }) > 1.0)) {
{
double m3_57470 = double(i32(({ double t125890 = a2_57468; (t125890 + b_57469); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1488, m3_57470), l_57467, 2)) { (void)(a2_57468 = m3_57470);
 } else { (void)(b_57469 = m3_57470);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t125896 = a2_57468; (t125896 + ({ double t125895 = (num(l_57467) - num(({ Value t125891 = G.LX_1488; element(t125891, a2_57468); }))); (t125895 / ({ Value t125894 = ({ Value t125892 = G.LX_1488; element(t125892, b_57469); }); (num(t125894) - num(({ Value t125893 = G.LX_1488; element(t125893, a2_57468); }))); })); })); }))));
}
// function 50609
Value w9147(const Call& c) { (void)c;     Value r_57478 = c[0]; 
return element(r_57478, 0.0);
}
// function 50610
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value r_57479 = c[0]; 
Value o_57480 = Value(array());
{ double i_57481 = 1.0;
for (; ({ double t125910 = i_57481; less(Value(t125910), lengthOf(r_57479, SITE(84960)), 0); }); (void)(i_57481 = (i_57481 + 3.0))) {
(void)({ const Value t125911 = o_57480; ({ const Value t125912[] = {element(r_57479, i_57481), Value(({ Value t125914 = element(r_57479, (i_57481 + 1.0)); (num(t125914) * std::cos(({ Value t125913 = element(r_57479, (i_57481 + 2.0)); (num(t125913) * G.RAD6_1471); }))); })), Value(({ Value t125916 = element(r_57479, (i_57481 + 1.0)); (num(t125916) * std::sin(({ Value t125915 = element(r_57479, (i_57481 + 2.0)); (num(t125915) * G.RAD6_1471); }))); }))}; invoke(t125911, NM(5), SITE(84961), t125912, uint32_t(3)); }); });
} }
return o_57480;
}
// window_ 50915
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value L3_57498 = c[0]; Value h4_57499 = c[1]; Value r_57500 = c[2]; Value p_57501 = c[3]; 
(void)(h4_57499 = Value(Jmod((Jmod(num(h4_57499), 24.0) + 24.0), 24.0)));
Value d_57502 = ({ const Value t125937[] = {get(L3_57498, NM(328), SITE(84964)), p_57501, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1504, undefined, t125937, uint32_t(5)); });
if (less(d_57502, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_57500, Value(0.968), 1)) {
return d_57502;
}
if (less(r_57500, Value(0.8), 1)) {
return Value(0.0);
}
double w_57503 = (1.0 / 50.0); double on13_57504 = (16.4 + (3.6 * num(({ const Value t125938[] = {Value(({ double t125939 = (num(r_57500) * 7.31); (t125939 + (num(p_57501) * 0.37)); }))}; call(G.frac3_1510, undefined, t125938, uint32_t(1)); })))); double off3_57505 = (21.0 + (3.1 * num(({ const Value t125940[] = {({ const Value t125941[] = {Value(({ double t125942 = (num(p_57501) * 5.17); (t125942 + (num(r_57500) * 2.3)); }))}; call(G.frac3_1510, undefined, t125941, uint32_t(1)); })}; call(G.S5_1505, undefined, t125940, uint32_t(1)); })))); double e_57506 = ({ double t125949 = ({ Value t125945 = ({ const Value t125943[] = {Value(((num(h4_57499) - on13_57504) / w_57503))}; call(G.clamp_25, undefined, t125943, uint32_t(1)); }); (num(t125945) * num(({ const Value t125944[] = {Value(((off3_57505 - num(h4_57499)) / w_57503))}; call(G.clamp_25, undefined, t125944, uint32_t(1)); }))); }); (t125949 + ({ Value t125948 = ({ const Value t125946[] = {Value(((num(add(h4_57499, Value(24.0))) - on13_57504) / w_57503))}; call(G.clamp_25, undefined, t125946, uint32_t(1)); }); (num(t125948) * num(({ const Value t125947[] = {Value((((off3_57505 - num(h4_57499)) - 24.0) / w_57503))}; call(G.clamp_25, undefined, t125947, uint32_t(1)); }))); })); }); double m0_57507 = (4.9 + (2.2 * num(({ const Value t125950[] = {Value((num(r_57500) * 13.7))}; call(G.frac3_1510, undefined, t125950, uint32_t(1)); })))); double m3_57508 = ((Jmod((num(r_57500) * 10.0), 1.0) < 0.62) ? ({ Value t125954 = ({ const Value t125951[] = {Value(((num(h4_57499) - m0_57507) / w_57503))}; call(G.clamp_25, undefined, t125951, uint32_t(1)); }); (num(t125954) * num(({ const Value t125952[] = {Value((({ double t125953 = ((m0_57507 + 0.5) + (1.4 * num(p_57501))); (t125953 - num(h4_57499)); }) / w_57503))}; call(G.clamp_25, undefined, t125952, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_57502) * Jmax(e_57506, m3_57508)));
}
// old 51118
Value w9175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57559 = c[0]; 
Value a2_57560 = get(e_57559, NM(2833), SITE(85084)); Value b_57561 = get(self, NM(2833), SITE(85085));
{ double i_57562 = 0.0;
for (; ({ double t126105 = i_57562; less(Value(t126105), lengthOf(b_57561, SITE(85086)), 0); }); (i_57562 = (i_57562 + 1.0))) {
if (((({ Value t126106 = element(a2_57560, i_57562); (num(t126106) - num(element(b_57561, i_57562))); }) > 1.2) || (({ Value t126107 = element(b_57561, i_57562); (num(t126107) - num(element(a2_57560, i_57562))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t126108 = get(e_57559, NM(200), SITE(85087)); (num(t126108) / num(get(e_57559, NM(2834), SITE(85088)))); }) - 1.0)) > 0.012));
}
// brink 51474
Value w9187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57619 = c[0]; Value z_57620 = c[1]; 
if (less(z_57620, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_57621 = get(self, NM(30), SITE(85227)); Value RG_57622 = get(self, NM(351), SITE(85228)); Value c2_57623 = ({ const Value t126256 = w_57621; ({ const Value t126257[] = {X_57619}; invoke(t126256, NM(66), SITE(85229), t126257, uint32_t(1)); }); }); double left_57624 = (num(X_57619) - num(get(c2_57623, NM(78), SITE(85230)))); double right_57625 = (num(get(c2_57623, NM(65), SITE(85231))) - num(X_57619)); bool own8_57626 = !!truthy(get(element(RG_57622, get(c2_57623, NM(68), SITE(85232))), NM(109), SITE(85233)));
if ((Jmin(left_57624, right_57625) > 2400.0)) {
return Value((own8_57626 ? 10000.0 : 0.0));
}
bool l_57627 = (left_57624 < right_57625); double d_57628 = (l_57627 ? left_57624 : right_57625); Value o_57629 = ({ const Value t126258 = w_57621; ({ const Value t126259[] = {(l_57627 ? Value((num(get(c2_57623, NM(78), SITE(85234))) - 1.0)) : add(get(c2_57623, NM(65), SITE(85235)), Value(1.0)))}; invoke(t126258, NM(66), SITE(85236), t126259, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_57622, get(o_57629, NM(68), SITE(85237))), NM(109), SITE(85238))) == own8_57626)) {
return Value((own8_57626 ? 10000.0 : 0.0));
}
double id_57630 = Jround(num((l_57627 ? get(c2_57623, NM(78), SITE(85239)) : get(c2_57623, NM(65), SITE(85240))))); Value sd_57631 = get(w_57621, NM(86), SITE(85241)); double e_57632 = ({ double t126266 = ({ double t126263 = (((own8_57626 ? d_57628 : (-d_57628)) - 46.0) - (26.0 * num(({ const Value t126260[] = {sd_57631, Value(1700.0), Value((id_57630 + (num(z_57620) / 60.0)))}; call(G.noise_30, undefined, t126260, uint32_t(3)); })))); (t126263 - ({ double t126262 = (num(z_57620) * 0.3); (t126262 * num(({ const Value t126261[] = {sd_57631, Value(1701.0), Value((id_57630 + (std::log(num(z_57620)) * 2.3)))}; call(G.noise_30, undefined, t126261, uint32_t(3)); }))); })); }); (t126266 - ({ double t126265 = Jmin(9.0, (num(z_57620) * 0.06)); (t126265 * num(({ const Value t126264[] = {sd_57631, Value(1702.0), Value((num(X_57619) / (3.0 + (num(z_57620) * 0.04))))}; call(G.noise_30, undefined, t126264, uint32_t(3)); }))); })); });
return Value(((e_57632 <= 0.0) ? 0.0 : ({ double t126268 = Jmax(500.0, (num(z_57620) * 1.6)); (t126268 * num(({ const Value t126267[] = {Value(e_57632), Value(0.0), Value((40.0 + (num(z_57620) * 0.1)))}; call(G.ease_28, undefined, t126267, uint32_t(3)); }))); })));
}
// one 51510
Value w9193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_57647 = c[0]; Value X_57648 = c[1]; Value z_57649 = c[2]; Value base9_57650 = c[3]; Value k_57651 = c[4]; 
Value sd_57652 = get(get(self, NM(30), SITE(85274)), NM(86), SITE(85275)); Value R3_57653 = element(get(self, NM(351), SITE(85276)), kind3_57647);
if (truthy(get(R3_57653, NM(1790), SITE(85277)))) {
return ({ const Value t126296 = R3_57653; ({ const Value t126297[] = {X_57648, z_57649, base9_57650, k_57651, sd_57652, get(self, NM(30), SITE(85278)), self}; invoke(t126296, NM(1790), SITE(85279), t126297, uint32_t(7)); }); });
}
const Value t126298 = listOf(get(R3_57653, NM(63), SITE(85280))); Value a2_57654 = element(t126298, 0.0); Value M7_57655 = element(t126298, 1.0); double off3_57656 = Jmax(0.0, (num(z_57649) - 36.0)); double n3_57657 = ({ double t126303 = ({ double t126301 = (num(({ const Value t126299[] = {sd_57652, k_57651, Value((num(X_57648) / ((num(z_57649) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t126299, uint32_t(3)); })) * 0.62); (t126301 + (num(({ const Value t126300[] = {sd_57652, add(k_57651, Value(40.0)), Value((num(X_57648) / ((num(z_57649) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t126300, uint32_t(3)); })) * 0.25)); }); (t126303 + (num(({ const Value t126302[] = {sd_57652, add(k_57651, Value(80.0)), Value((num(X_57648) / ((num(z_57649) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t126302, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_57653, NM(396), SITE(85281)))) {
{
Value side7_57659 = ({ const Value t126304[] = {sd_57652, Value(610.0), Value((num(X_57648) / 2300.0))}; call(G.noise_30, undefined, t126304, uint32_t(3)); }); Value near13_57660 = add(add(base9_57650, Value((Jmin(off3_57656, 700.0) * (less(side7_57659, Value(0.0), 1) ? (0.22 * num(side7_57659)) : (0.75 * num(side7_57659)))))), Value(((off3_57656 * 0.05) * n3_57657))); double r_57661 = (1.0 - std::fabs(num(({ const Value t126305[] = {sd_57652, k_57651, Value((num(X_57648) / ((num(z_57649) * 0.33) + 2300.0)))}; call(G.noise_30, undefined, t126305, uint32_t(3)); })))); double r22_57662 = (1.0 - std::fabs(num(({ const Value t126306[] = {sd_57652, add(k_57651, Value(40.0)), Value((num(X_57648) / ((num(z_57649) * 0.12) + 640.0)))}; call(G.noise_30, undefined, t126306, uint32_t(3)); })))); double r32_57663 = (1.0 - std::fabs(num(({ const Value t126307[] = {sd_57652, add(k_57651, Value(60.0)), Value((num(X_57648) / ((num(z_57649) * 0.036) + 150.0)))}; call(G.noise_30, undefined, t126307, uint32_t(3)); })))); double peaks_57664 = ((((1380.0 + ((1250.0 * r_57661) * r_57661)) + ((520.0 * r22_57662) * r22_57662)) + ((170.0 * r32_57663) * r32_57663)) + (120.0 * n3_57657));
return ({ const Value t126308[] = {near13_57660, Value((Jmax(peaks_57664, 700.0) + (less(z_57649, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t126309[] = {Value(std::log(num(z_57649))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_28, undefined, t126309, uint32_t(3)); })}; call(G.mix_26, undefined, t126308, uint32_t(3)); });
}
}
double rise_57658 = (num(M7_57655) * (1.0 - std::exp((((-num(a2_57654)) * Jmax(4.0, off3_57656)) / num(M7_57655)))));
if (truthy(get(R3_57653, NM(458), SITE(85282)))) {
{
double q2_57665 = (1.0 - std::fabs(num(({ const Value t126310[] = {sd_57652, k_57651, Value((num(X_57648) / ((num(z_57649) * 0.5) + 600.0)))}; call(G.noise_30, undefined, t126310, uint32_t(3)); }))));
return Value(({ double t126322 = ({ Value t126313 = add(base9_57650, Value(({ double t126312 = (rise_57658 * ((1.5 * num(({ const Value t126311[] = {Value(q2_57665), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t126311, uint32_t(3)); }))) + (0.12 * n3_57657))); (t126312 * (less(z_57649, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t126313) - ((off3_57656 * 0.0016) * (less(z_57649, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t126322 + ((less(z_57649, Value(1500.0), 1) && less(z_57649, Value(20000.0), 0)) ? ({ double t126321 = ({ double t126315 = (90.0 + (190.0 * num(({ const Value t126314[] = {k_57651, Value(3.0)}; call(G.hash_29, undefined, t126314, uint32_t(2)); })))); (t126315 * (less(z_57649, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t126321 * ({ double t126320 = (0.72 * num(({ const Value t126316[] = {({ const Value t126317[] = {sd_57652, add(k_57651, Value(300.0)), Value((num(X_57648) / ((num(z_57649) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t126317, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_28, undefined, t126316, uint32_t(3)); }))); (t126320 + (0.28 * num(({ const Value t126318[] = {({ const Value t126319[] = {sd_57652, add(k_57651, Value(300.0)), Value((num(X_57648) / ((num(z_57649) * 0.16) + 500.0)))}; call(G.noise_30, undefined, t126319, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t126318, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t126323 = add(base9_57650, Value((rise_57658 * ((n3_57657 * 0.85) + 0.28)))); (num(t126323) - (num(z_57649) * 0.0006)); }));
}
// pine 51742
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57824 = c[0]; 
double b_57825 = (0.06 * (num(({ const Value t126658[] = {s2_57824, Value(1.0)}; call(G.hash_29, undefined, t126658, uint32_t(2)); })) - 0.3)); Value l_57826 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_57825)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_57825)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t126659 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_57825)), Value(0.66)}), listed({Value((0.018 + b_57825)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_57826, NM(195), t126659, SITE(85499)); t126659; });
return l_57826;
}
// arm3 51795
Value f9221(double x_57874, double y_57875, double a2_57876, double len_57877, double deep4_57878, Value l_57870, Value wide4_57869, Value s2_57868, Box* n3_57871) { Globals& G = *now_; 
double x12_57879 = (x_57874 + (std::sin(a2_57876) * len_57877)); double y12_57880 = (y_57875 + (std::cos(a2_57876) * len_57877));
(void)({ const Value t126706 = l_57870; ({ const Value t126707[] = {listed({Value(x_57874), Value(y_57875), Value(x12_57879), Value(y12_57880), Value(deep4_57878)})}; invoke(t126706, NM(5), SITE(85517), t126707, uint32_t(1)); }); });
if (!truthy(deep4_57878)) {
return undefined;
}
double k_57881 = ((deep4_57878 > 2.0) ? 3.0 : 2.0);
{ double i_57882 = 0.0;
for (; (i_57882 < k_57881); (i_57882 = (i_57882 + 1.0))) {
(void)({ double t126714 = ({ double t126712 = ((a2_57876 * 0.8) + ({ double t126710 = ((i_57882 - ((k_57881 - 1.0) / 2.0)) * num(wide4_57869)); (t126710 * (1.1 + (0.5 * num(({ const Value t126709[] = {s2_57868, (n3_57871->v = Value((num(n3_57871->v) + 1.0)))}; call(G.hash_29, undefined, t126709, uint32_t(2)); }))))); })); (t126712 + ((num(({ const Value t126711[] = {s2_57868, (n3_57871->v = Value((num(n3_57871->v) + 1.0)))}; call(G.hash_29, undefined, t126711, uint32_t(2)); })) - 0.5) * 0.2)); }); f9221(x12_57879, y12_57880, t126714, (len_57877 * (0.62 + (0.2 * num(({ const Value t126713[] = {s2_57868, (n3_57871->v = Value((num(n3_57871->v) + 1.0)))}; call(G.hash_29, undefined, t126713, uint32_t(2)); }))))), (deep4_57878 - 1.0), l_57870, wide4_57869, s2_57868, n3_57871); });
} }
return undefined;
}
// frac_ 51959
Value w9243(const Call& c) { (void)c;     Value x_57963 = c[0]; 
return Value((num(x_57963) - std::floor(num(x_57963))));
}
// leaf4 56128
Value f9255(double e_58032, double len_58033, Value col_58034, Value X_58022, Value Y_58023, Value P14_58016) { 
double u_58035 = (M_PI * e_58032); Value up6_58036 = Value(array()); Value lo_58037 = Value(array());
{ double k_58038 = 0.0;
for (; (k_58038 <= 6.0); (k_58038 = (k_58038 + 1.0))) {
{
double v_58039 = (k_58038 / 6.0); Value x_58040 = add(X_58022, Value(((std::cos(u_58035) * len_58033) * v_58039))); double y_58041 = (num(add(Y_58023, Value((((std::sin(u_58035) * len_58033) * v_58039) * 0.92)))) - ((0.95 * v_58039) * v_58039)); double w_58042 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_58039 * 0.9))))), 0.7));
(void)({ const Value t127054 = up6_58036; ({ const Value t127055[] = {listed({x_58040, Value((y_58041 + (w_58042 * 0.45)))})}; invoke(t127054, NM(5), SITE(85704), t127055, uint32_t(1)); }); });
(void)({ const Value t127056 = lo_58037; ({ const Value t127057[] = {listed({x_58040, Value((y_58041 - (w_58042 * 0.75)))})}; invoke(t127056, NM(956), SITE(85705), t127057, uint32_t(1)); }); });
}
} }
(void)({ const Value t127058 = P14_58016; ({ const Value t127059[] = {({ Arr* t127060 = array(2); spread(t127060, up6_58036); spread(t127060, lo_58037); Value{t127060}; }), ({ const Value t127061 = get(P14_58016, NM(970), SITE(85706)); ({ const Value t127062[] = {col_58034, Value(0.35)}; invoke(t127061, NM(253), SITE(85707), t127062, uint32_t(2)); }); }), Value(false)}; invoke(t127058, NM(211), SITE(85708), t127059, uint32_t(3)); }); });
return undefined;
}
// terrace2 56950
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value K_58570 = c[0]; Value l_58571 = c[1]; Value T4_58572 = c[2]; 
for (Walk t128560(l_58571); t128560.next();) { Value p_58573 = t128560.now();
{
Value h4_58574 = Value(function(w9323, "h4", 1, {T4_58572, p_58573}, 2)); Value P14_58575 = f92(K_58570, made(SHAPE(31), {get(p_58573, NM(0), SITE(86613)), add(get(p_58573, NM(33), SITE(86614)), Value(1.0)), get(T4_58572, NM(200), SITE(86615)), ({ const Value t128561[] = {K_58570, get(T4_58572, NM(88), SITE(86616))}; call(G.matAt2_1627, undefined, t128561, uint32_t(2)); }), get(T4_58572, NM(205), SITE(86617)), h4_58574}), undefined);
if (less(f9323(Value(1.0), T4_58572, p_58573), Value(0.17), 0)) {
{
{ double e_58578 = 0.0;
for (; (e_58578 < 3.0); (e_58578 = (e_58578 + 1.0))) {
(void)({ const Value t128563 = P14_58575; ({ const Value t128564[] = {Value(((-4.0) + (e_58578 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9323(Value((20.0 + e_58578)), T4_58572, p_58573))))), (less(f9323(Value(2.0), T4_58572, p_58573), Value(0.7), 0) ? TX(92) : TX(72)), Value(double(i32(num(({ double t128565 = e_58578; add(Value(t128565), get(p_58573, NM(92), SITE(86618))); }))) & i32(7.0)))}; invoke(t128563, NM(229), SITE(86619), t128564, uint32_t(5)); }); });
} }
continue;
}
}
double w_58576 = (9.5 + (4.5 * num(f9323(Value(3.0), T4_58572, p_58573))));
(void)({ double t128570 = ({ Value t128566 = get(p_58573, NM(0), SITE(86620)); (num(t128566) - ((w_58576 / 2.0) * num(get(T4_58572, NM(200), SITE(86621))))); }); Value t128571 = add(get(p_58573, NM(33), SITE(86622)), Value(1.0)); Value t128572 = get(T4_58572, NM(200), SITE(86623)); f197(K_58570, Value(t128570), t128571, t128572, made(SHAPE(1209), {Value(w_58576), Value((1.0 + double(i32((num(f9323(Value(4.0), T4_58572, p_58573)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t128568 = ({ double t128567 = (num(get(T4_58572, NM(201), SITE(86624))) * 13.0); (t128567 + (num(get(p_58573, NM(92), SITE(86625))) * 5.0)); }); add(Value(t128568), get(T4_58572, NM(88), SITE(86626))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9323(Value(5.0), T4_58572, p_58573), Value(0.74), 0)), ({ const Value t128569[] = {K_58570, get(T4_58572, NM(88), SITE(86627))}; call(G.matAt2_1627, undefined, t128569, uint32_t(2)); }), get(T4_58572, NM(205), SITE(86628))})); });
if (less(f9323(Value(6.0), T4_58572, p_58573), Value(0.4), 0)) {
(void)({ const Value t128573 = P14_58575; ({ const Value t128574[] = {Value(((w_58576 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9323(Value(7.0), T4_58572, p_58573))))), TX(92), Value(double(i32(num(get(p_58573, NM(92), SITE(86629)))) & i32(7.0)))}; invoke(t128573, NM(229), SITE(86630), t128574, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 57148
Value w9347(const Call& c) { (void)c;     Value e_58675 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_58675) * 5.2))), Value((0.4 + (num(e_58675) * 0.42)))}), listed({Value(((-20.0) + (num(e_58675) * 5.2))), Value((1.4 + (num(e_58675) * 0.42)))})});
}
// function 57440
Value w9395(const Call& c) { (void)c;     Value R3_58917 = c[0]; 
return Value((truthy(get(R3_58917, NM(2561), SITE(87124))) ? 1.0 : 0.0));
}
// function 57656
Value w9411(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_58983 = c.fn->held_()[0];  Value K_58984 = c[0]; Value i_58985 = c[1]; Value T4_58986 = c[2]; 
if (!truthy(({ const Value t129514[] = {K_58984, i_58985}; call(G.wet3_1675, undefined, t129514, uint32_t(2)); }))) {
return ({ const Value t129515[] = {K_58984, i_58985, T4_58986}; call(f3_58983, undefined, t129515, uint32_t(3)); });
}
Value z_58987 = add(({ const Value t129516[] = {get(K_58984, NM(101), SITE(87209)), get(i_58985, NM(64), SITE(87210))}; call(G.far2_359, undefined, t129516, uint32_t(2)); }), Value(24.0));
if (less(z_58987, Value(200.0), 0)) {
return undefined;
}
double m3_58988 = ({ Value t129517 = get(K_58984, NM(166), SITE(87211)); (num(t129517) / num(add(z_58987, get(K_58984, NM(257), SITE(87212))))); });
(void)({ const Value t129518[] = {K_58984, ({ Obj* t129519 = object(2); copyInto(t129519, i_58985); t129519->put(NM(88), z_58987); Value{t129519}; }), ({ Obj* t129520 = object(5); copyInto(t129520, T4_58986); t129520->put(NM(90), ({ const Value t129521 = K_58984; ({ const Value t129522[] = {get(i_58985, NM(64), SITE(87213)), z_58987}; invoke(t129521, NM(268), SITE(87214), t129522, uint32_t(2)); }); })); t129520->put(NM(33), add(({ const Value t129523 = K_58984; ({ const Value t129524[] = {({ const Value t129525 = get(K_58984, NM(63), SITE(87215)); ({ const Value t129526[] = {get(i_58985, NM(64), SITE(87216)), z_58987}; invoke(t129525, NM(6), SITE(87217), t129526, uint32_t(2)); }); }), z_58987}; invoke(t129523, NM(269), SITE(87218), t129524, uint32_t(2)); }); }), Value(1.0))); t129520->put(NM(200), Value(m3_58988)); t129520->put(NM(206), ({ const Value t129527[] = {K_58984, z_58987}; call(G.near23_1664, undefined, t129527, uint32_t(2)); })); Value{t129520}; })}; call(f3_58983, undefined, t129518, uint32_t(3)); });
return undefined;
}
// washing 58039
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value K_59110 = c[0]; Value q2_59111 = c[1]; Value T4_59112 = c[2]; 
Value P14_59113 = f92(K_59110, T4_59112, undefined); Value w_59114 = ({ const Value t129696[] = {Value((num(({ const Value t129697 = get(get(K_59110, NM(102), SITE(87340)), NM(293), SITE(87341)); truthy(t129697) ? t129697 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t129696, uint32_t(3)); });
(void)({ const Value t129698 = P14_59113; ({ const Value t129699[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t129698, NM(213), SITE(87342), t129699, uint32_t(3)); }); });
(void)({ const Value t129700 = P14_59113; ({ const Value t129701[] = {listed({({ const Value t129702 = global(NM(136), SITE(87343)); ({ const Value t129703[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9457, "", 2, {}, 2))}; invoke(t129702, NM(80), SITE(87344), t129703, uint32_t(2)); }); })}), get(P14_59113, NM(205), SITE(87345)), Value(0.8)}; invoke(t129700, NM(213), SITE(87346), t129701, uint32_t(3)); }); });
if (truthy(({ const bool t129705 = (less(get(get(K_59110, NM(102), SITE(87347)), NM(83), SITE(87348)), Value(0.1), 1) || less(get(get(K_59110, NM(154), SITE(87349)), NM(328), SITE(87350)), Value(0.0), 0)); t129705 ? Value(t129705) : ({ const Value t129704[] = {K_59110}; call(G.snowy3_1697, undefined, t129704, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_59117 = 0.0;
for (; (e_59117 < 7.0); (e_59117 = (e_59117 + 1.0))) {
{
double a2_59118 = ((-3.5) + (e_59117 * 1.02)); double b_59119 = (2.06 - (0.3 * std::sin((((e_59117 + 0.6) / 8.0) * M_PI)))); double s2_59120 = ({ double t129708 = ((0.12 * std::sin(({ double t129707 = (num(get(K_59110, NM(105), SITE(87351))) * 2.0); (t129707 + e_59117); }))) * num(w_59114)); (t129708 + (0.3 * num(w_59114))); });
(void)({ const Value t129709 = P14_59113; ({ const Value t129710[] = {listed({listed({Value(a2_59118), Value(b_59119)}), listed({Value((a2_59118 + 0.75)), Value(b_59119)}), listed({Value(((a2_59118 + 0.75) + s2_59120)), Value((b_59119 - 0.85))}), listed({Value((a2_59118 + s2_59120)), Value((b_59119 - 0.85))})}), ({ Value t129711 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t129711, double(i32((e_59117 * 3.0)) & i32(3.0))); })}; invoke(t129709, NM(211), SITE(87352), t129710, uint32_t(2)); }); });
}
} }
return undefined;
}
// larch 58700
Value w9514(const Call& c) { (void)c;     Value set7_59376 = c[0]; Value h4_59377 = c[1]; Value S37_59378 = c[2]; 
return get(S37_59378, NM(346), SITE(87685));
}
// loads 58712
Value w9516(const Call& c) { (void)c;     Value k_59382 = c[0]; Value e_59383 = c[1]; 
return element((less(get(e_59383, NM(307), SITE(87689)), Value(0.3), 1) ? made(SHAPE(1556), {listed({listed({listed({TX(619), Value(5.0)}), listed({TX(242), Value(4.0)}), listed({TX(7116), Value(1.0)}), listed({TX(250), Value((truthy(get(e_59383, NM(1382), SITE(87687))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(619), Value(4.0)}), listed({TX(242), Value(4.0)}), listed({TX(7116), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(619), Value(5.0)}), listed({TX(242), Value(1.0)}), listed({TX(7116), Value(0.6)}), listed({TX(250), Value((truthy(get(e_59383, NM(1382), SITE(87688))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(619), Value(4.0)}), listed({TX(7116), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(619), Value(4.0)}), listed({TX(7116), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(619), Value(3.0)}), listed({TX(242), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(619), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(619), Value(1.0)}), listed({TX(242), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(619), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1557), {listed({listed({listed({TX(2550), Value(4.0)}), listed({TX(242), Value(3.0)}), listed({TX(7117), Value(0.6)}), listed({TX(7118), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2550), Value(3.0)}), listed({TX(242), Value(3.0)}), listed({TX(7117), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2550), Value(3.0)}), listed({TX(242), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2550), Value(1.0)}), listed({TX(7118), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7118), Value(1.0)}), listed({TX(2550), Value(1.0)}), listed({TX(7117), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2550), Value(1.0)}), listed({TX(7118), Value(1.0)}), listed({TX(7117), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2550), Value(1.0)})}), Value(0.12)})})), k_59382);
}
// lines 58871
Value w9536(const Call& c) { (void)c;   const Value c2_59437 = c.fn->held_()[0]; const Value X_59438 = c.fn->held_()[1]; const Value Y_59439 = c.fn->held_()[2]; const Value ink_59435 = c.fn->held_()[3]; const Value x_59432 = c.fn->held_()[4]; const Value m3_59434 = c.fn->held_()[5]; const Value dir_59436 = c.fn->held_()[6]; const Value y_59433 = c.fn->held_()[7];  Value l_59446 = c[0]; Value col_59447 = c[1]; Value w_59448 = c[2]; 
(void)({ const Value t130482 = c2_59437; invoke(t130482, NM(141), SITE(87818), nullptr, uint32_t(0)); });
for (Walk t130483(l_59446); t130483.next();) { Value q2_59450 = t130483.now();
{ double i_59451 = 0.0;
for (; ({ double t130485 = i_59451; less(Value(t130485), lengthOf(q2_59450, SITE(87819)), 0); }); (i_59451 = (i_59451 + 1.0))) {
(void)({ const Value t130486 = c2_59437; const Value t130487 = element(t130486, (truthy(i_59451) ? TX(89) : TX(90))); ({ const Value t130488[] = {f9533(element(element(q2_59450, i_59451), 0.0), x_59432, m3_59434, dir_59436), Value(f9534(element(element(q2_59450, i_59451), 1.0), y_59433, m3_59434))}; call(t130487, t130486, t130488, uint32_t(2)); }); });
} }
}
(void)({ const Value t130490 = ({ const Value t130489 = col_59447; truthy(t130489) ? t130489 : ink_59435; }); set(c2_59437, NM(140), t130490, SITE(87820)); t130490; });
Value o_59449 = get(c2_59437, NM(144), SITE(87821));
(void)({ const Value t130492 = ({ const Value t130491 = w_59448; truthy(t130491) ? t130491 : o_59449; }); set(c2_59437, NM(144), t130492, SITE(87822)); t130492; });
(void)({ const Value t130493 = c2_59437; invoke(t130493, NM(145), SITE(87823), nullptr, uint32_t(0)); });
(void)({ const Value t130494 = o_59449; set(c2_59437, NM(144), t130494, SITE(87824)); t130494; });
return undefined;
}
// trunk 58950
Value w9549(const Call& c) { (void)c;     Value x_59518 = c[0]; Value y02_59519 = c[1]; Value y12_59520 = c[2]; Value w_59521 = c[3]; 
Value l_59522 = listed({listed({Value((num(x_59518) - num(w_59521))), y02_59519})});
{ double i_59523 = 0.0;
for (; (i_59523 <= 5.0); (i_59523 = (i_59523 + 1.0))) {
{
double a2_59524 = (M_PI * (1.0 - (i_59523 / 5.0)));
(void)({ const Value t130604 = l_59522; ({ const Value t130605[] = {listed({add(x_59518, Value((std::cos(a2_59524) * num(w_59521)))), Value(({ double t130606 = (num(y12_59520) - num(w_59521)); (t130606 + (std::sin(a2_59524) * num(w_59521))); }))})}; invoke(t130604, NM(5), SITE(87896), t130605, uint32_t(1)); }); });
}
} }
(void)({ const Value t130607 = l_59522; ({ const Value t130608[] = {listed({add(x_59518, w_59521), y02_59519})}; invoke(t130607, NM(5), SITE(87897), t130608, uint32_t(1)); }); });
return l_59522;
}
// prickly 58987
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59551 = c[0]; 
Value m3_59552 = Value(array());
for (Walk t130639(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t130639.next();) { Value d_59565 = t130639.now();
(void)({ double t130641 = (num(d_59565) * 0.22); double t130642 = (num(d_59565) * 0.5); double t130643 = (0.22 + (0.06 * num(({ const Value t130640[] = {s2_59551, add(d_59565, Value(5.0))}; call(G.hash_29, undefined, t130640, uint32_t(2)); })))); f9554(t130641, 0.0, t130642, t130643, (truthy(d_59565) ? 1.0 : 2.0), m3_59552, s2_59551); });
}
return ({ const Value t130644[] = {({ const Value t130645[] = {m3_59552}; call(G.many_1737, undefined, t130645, uint32_t(1)); }), Value(0.62)}; call(G.low3_1738, undefined, t130644, uint32_t(2)); });
}
// dry2 62237
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value e_60708 = c[0]; 
return ({ const Value t133581 = ({ const Value t133580[] = {e_60708}; call(G.day5_1863, undefined, t133580, uint32_t(1)); }); !truthy(t133581) ? t133581 : Value(less(get(get(e_60708, NM(102), SITE(89711)), NM(83), SITE(89712)), Value(0.1), 0)); });
}
// function 62539
Value w9830(const Call& c) { (void)c;   const Value R3_60849 = c.fn->held_()[0];  Value p_60853 = c[0]; 
return ({ Arr* t133812 = array(1); spread(t133812, p_60853); const Value t133812r = call(R3_60849, undefined, t133812->a, uint32_t(t133812->n)); keep(t133812); t133812r; });
}
// rockpile 62639
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_60915 = c[0]; Value i_60916 = c[1]; Value T4_60917 = c[2]; 
Value P14_60918 = ({ const Value t133977[] = {K_60915, T4_60917, made(SHAPE(788), {Value(Jmax(1.0, ((1.5 / num(get(T4_60917, NM(200), SITE(89938)))) * 0.7)))})}; call(G.kit3_1880, undefined, t133977, uint32_t(3)); }); Value s2_60919 = get(i_60916, NM(86), SITE(89939)); Value l_60920 = Value(array());
{ double e_60921 = 0.0;
for (; (e_60921 < 15.0); (e_60921 = (e_60921 + 1.0))) {
{
double u_60922 = ((num(({ const Value t133979[] = {s2_60919, Value(e_60921)}; call(G.hash_29, undefined, t133979, uint32_t(2)); })) * 2.0) - 1.0); double v_60923 = Jpow(num(({ const Value t133980[] = {s2_60919, Value(e_60921), Value(1.0)}; call(G.hash_29, undefined, t133980, uint32_t(3)); })), 1.3); double w_60924 = (4.0 + (6.0 * num(({ const Value t133981[] = {s2_60919, Value(e_60921), Value(2.0)}; call(G.hash_29, undefined, t133981, uint32_t(3)); }))));
(void)({ const Value t133982 = l_60920; ({ const Value t133983[] = {listed({Value(((u_60922 * 20.0) * (1.0 - (0.5 * v_60923)))), Value((((v_60923 * 12.0) * (1.0 - (0.5 * std::fabs(u_60922)))) - 1.4)), Value(w_60924), Value((w_60924 * (0.6 + (0.35 * num(({ const Value t133984[] = {s2_60919, Value(e_60921), Value(3.0)}; call(G.hash_29, undefined, t133984, uint32_t(3)); })))))), Value(e_60921)})}; invoke(t133982, NM(5), SITE(89940), t133983, uint32_t(1)); }); });
}
} }
(void)({ const Value t133985 = l_60920; ({ const Value t133986[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t133985, NM(5), SITE(89941), t133986, uint32_t(5)); }); });
(void)({ const Value t133987 = l_60920; ({ const Value t133988[] = {Value(function(w9842, "", 2, {}, 2))}; invoke(t133987, NM(21), SITE(89942), t133988, uint32_t(1)); }); });
for (Walk t133989(l_60920); t133989.next();) { const Value t133990 = listOf(t133989.now()); Value a2_60927 = element(t133990, 0.0); Value b_60928 = element(t133990, 1.0); Value w_60929 = element(t133990, 2.0); Value h4_60930 = element(t133990, 3.0); Value e_60931 = element(t133990, 4.0);
(void)({ const Value t133991[] = {K_60915, P14_60918, a2_60927, b_60928, w_60929, h4_60930, add(s2_60919, Value((num(e_60931) * 11.0))), ({ Value t133992 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t133992, Jmod(num(e_60931), 3.0)); })}; call(G.block2_1891, undefined, t133991, uint32_t(8)); });
}
return undefined;
}
// y 63589
double f9924(double u_61483) { 
return ((-40.0) + (250.0 * u_61483));
}
// movieset 64272
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K_61955 = c[0]; Value q2_61956 = c[1]; Value T4_61957 = c[2]; 
Value P14_61958 = f92(K_61955, T4_61957, undefined);
(void)({ const Value t136812 = P14_61958; ({ const Value t136813[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t136812, NM(213), SITE(91706), t136813, uint32_t(3)); }); });
double u_61959 = ((-3.6) + (1.8 * std::sin((num(get(K_61955, NM(105), SITE(91707))) * 0.25))));
(void)({ const Value t136814 = P14_61958; ({ const Value t136815[] = {Value((u_61959 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t136814, NM(212), SITE(91708), t136815, uint32_t(5)); }); });
(void)({ const Value t136816 = P14_61958; ({ const Value t136817[] = {listed({listed({listed({Value(u_61959), Value(0.4)}), listed({Value(u_61959), Value(1.3)})})}), get(P14_61958, NM(205), SITE(91709)), Value(1.4)}; invoke(t136816, NM(213), SITE(91710), t136817, uint32_t(3)); }); });
(void)({ const Value t136818 = P14_61958; ({ const Value t136819[] = {Value((u_61959 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t136818, NM(212), SITE(91711), t136819, uint32_t(5)); }); });
(void)({ const Value t136820 = P14_61958; ({ const Value t136821[] = {Value((u_61959 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t136820, NM(215), SITE(91712), t136821, uint32_t(4)); }); });
(void)({ const Value t136822 = P14_61958; ({ const Value t136823[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_61958, NM(205), SITE(91713)), Value(1.0)}; invoke(t136822, NM(213), SITE(91714), t136823, uint32_t(3)); }); });
(void)({ const Value t136824 = P14_61958; ({ const Value t136825[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t136824, NM(211), SITE(91715), t136825, uint32_t(2)); }); });
(void)({ const Value t136826 = P14_61958; ({ const Value t136827[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t136826, NM(212), SITE(91716), t136827, uint32_t(5)); }); });
(void)({ const Value t136828[] = {K_61955, q2_61956, Value((u_61959 - 0.8)), made(SHAPE(1585), {TX(616), Value(1.0), Value(1.0)})}; call(G.one4_1906, undefined, t136828, uint32_t(4)); });
(void)({ const Value t136829[] = {K_61955, q2_61956, Value((-7.4)), made(SHAPE(1585), {TX(857), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t136829, uint32_t(5)); });
(void)({ const Value t136830[] = {K_61955, q2_61956, Value(4.4), made(SHAPE(1609), {TX(51), Value((-1.0)), Value(2.0), TX(7533), TX(972)}), Value(2.0)}; call(G.one4_1906, undefined, t136830, uint32_t(5)); });
(void)({ const Value t136831[] = {K_61955, q2_61956, Value(1.6), made(SHAPE(3), {TX(950), Value(1.0)}), Value(3.0)}; call(G.one4_1906, undefined, t136831, uint32_t(5)); });
(void)({ const Value t136832 = K_61955; ({ const Value t136833[] = {TX(1927), add(get(q2_61956, NM(64), SITE(91717)), Value(8.6)), get(q2_61956, NM(88), SITE(91718)), made(SHAPE(1610), {Value((-1.0)), TX(1148), TX(1930), Value((num(get(K_61955, NM(105), SITE(91719))) * 2.0))})}; invoke(t136832, NM(928), SITE(91720), t136833, uint32_t(4)); }); });
return undefined;
}
// yardsale 64477
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K_62072 = c[0]; Value q2_62073 = c[1]; Value T4_62074 = c[2]; 
Value P14_62075 = f92(K_62072, T4_62074, undefined);
(void)({ const Value t137095[] = {P14_62075, Value((-3.4)), Value(2.4)}; call(G.table5_1914, undefined, t137095, uint32_t(3)); });
(void)({ const Value t137096[] = {P14_62075, Value(0.2), Value(2.4)}; call(G.table5_1914, undefined, t137096, uint32_t(3)); });
{ double e_62076 = 0.0;
for (; (e_62076 < 9.0); (e_62076 = (e_62076 + 1.0))) {
(void)({ const Value t137098 = P14_62075; ({ const Value t137099[] = {Value(({ double t137100 = ((-3.3) + (Jmod(e_62076, 5.0) * 0.46)); (t137100 + ((e_62076 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t137101[] = {Value(e_62076), get(q2_62073, NM(92), SITE(91888))}; call(G.hash_29, undefined, t137101, uint32_t(2)); }))))), ({ Value t137102 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t137102, Jmod(e_62076, 5.0)); }), Value(false)}; invoke(t137098, NM(212), SITE(91889), t137099, uint32_t(6)); }); });
} }
(void)({ const Value t137103 = P14_62075; ({ const Value t137104[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_62075, NM(205), SITE(91890)), Value(1.0)}; invoke(t137103, NM(213), SITE(91891), t137104, uint32_t(3)); }); });
{ double e_62077 = 0.0;
for (; (e_62077 < 5.0); (e_62077 = (e_62077 + 1.0))) {
(void)({ const Value t137106 = P14_62075; ({ const Value t137107[] = {Value((3.6 + (e_62077 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t137108 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t137108, e_62077); }), Value(false)}; invoke(t137106, NM(212), SITE(91892), t137107, uint32_t(6)); }); });
} }
(void)({ const Value t137109[] = {P14_62075, TX(7546), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1912, undefined, t137109, uint32_t(7)); });
if (truthy(({ const Value t137110[] = {K_62072}; call(G.out5_1903, undefined, t137110, uint32_t(1)); }))) {
{ double e_62078 = 0.0;
for (; (e_62078 < 4.0); (e_62078 = (e_62078 + 1.0))) {
(void)({ const Value t137112[] = {K_62072, q2_62073, ({ Value t137113 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t137113, e_62078); }), made(SHAPE(1550), {Value((truthy(double(i32(e_62078) & i32(1.0))) ? (-1.0) : 1.0)), ((e_62078 == 1.0) ? TX(616) : TX(51)), ((e_62078 == 3.0) ? TX(614) : ({ 0.0; undefined; }))}), Value(e_62078)}; call(G.one4_1906, undefined, t137112, uint32_t(5)); });
} }
}
return undefined;
}
// big3 65582
Value f10147(Value t_62782, double a2_62783, double b_62784, double h4_62785, Value q2_62786, double on13_62787, double tilt2_62788, Value K_62775, Value P14_62778, Value d_62779) { Globals& G = *now_; if (missing(tilt2_62788)) tilt2_62788 = 0.0; 
Value c2_62789 = get(K_62775, NM(110), SITE(93039));
(void)({ const Value t139008 = c2_62789; invoke(t139008, NM(54), SITE(93040), nullptr, uint32_t(0)); });
(void)({ const Value t139009 = c2_62789; ({ const Value t139010[] = {({ const Value t139011 = P14_62778; ({ const Value t139012[] = {Value(a2_62783)}; invoke(t139011, NM(90), SITE(93041), t139012, uint32_t(1)); }); }), ({ const Value t139013 = P14_62778; ({ const Value t139014[] = {Value(b_62784)}; invoke(t139013, NM(207), SITE(93042), t139014, uint32_t(1)); }); })}; invoke(t139009, NM(165), SITE(93043), t139010, uint32_t(2)); }); });
(void)({ const Value t139015 = c2_62789; ({ const Value t139016[] = {Value(tilt2_62788)}; invoke(t139015, NM(531), SITE(93044), t139016, uint32_t(1)); }); });
(void)({ const Value t139019 = ({ const Value t139017 = K_62775; ({ const Value t139018[] = {Value((h4_62785 * num(get(P14_62778, NM(200), SITE(93045))))), Value(700.0)}; invoke(t139017, NM(255), SITE(93046), t139018, uint32_t(2)); }); }); set(c2_62789, NM(48), t139019, SITE(93047)); t139019; });
(void)({ const Value t139020 = TX(34); set(c2_62789, NM(52), t139020, SITE(93048)); t139020; });
(void)({ const Value t139021 = TX(72); set(c2_62789, NM(138), t139021, SITE(93049)); t139021; });
(void)({ const Value t139024 = ({ const Value t139022 = P14_62778; ({ const Value t139023[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t139022, NM(156), SITE(93050), t139023, uint32_t(1)); }); }); set(c2_62789, NM(140), t139024, SITE(93051)); t139024; });
(void)({ const double t139025 = Jmax(2.0, (0.3 * num(get(P14_62778, NM(200), SITE(93052))))); set(c2_62789, NM(144), Value(t139025), SITE(93053)); t139025; });
(void)({ const Value t139026 = c2_62789; ({ const Value t139027[] = {t_62782, Value(0.0), Value(0.0)}; invoke(t139026, NM(1709), SITE(93054), t139027, uint32_t(3)); }); });
(void)({ const Value t139036 = ({ const Value t139028 = K_62775; ({ const Value t139029[] = {({ const Value t139030 = K_62775; ({ const Value t139031[] = {({ const Value t139032 = get(K_62775, NM(154), SITE(93055)); ({ const Value t139033[] = {q2_62786}; invoke(t139032, NM(237), SITE(93056), t139033, uint32_t(1)); }); }), ({ const Value t139034 = K_62775; ({ const Value t139035[] = {q2_62786, G.WHITE2_275, Value(0.4)}; invoke(t139034, NM(199), SITE(93057), t139035, uint32_t(3)); }); }), Value((num(d_62779) * on13_62787))}; invoke(t139030, NM(199), SITE(93058), t139031, uint32_t(3)); }); })}; invoke(t139028, NM(198), SITE(93059), t139029, uint32_t(1)); }); }); set(c2_62789, NM(49), t139036, SITE(93060)); t139036; });
(void)({ const Value t139037 = c2_62789; ({ const Value t139038[] = {t_62782, Value(0.0), Value(0.0)}; invoke(t139037, NM(53), SITE(93061), t139038, uint32_t(3)); }); });
(void)({ const Value t139039 = c2_62789; invoke(t139039, NM(61), SITE(93062), nullptr, uint32_t(0)); });
if (truthy(on13_62787)) {
(void)({ const Value t139040 = P14_62778; ({ const Value t139041[] = {Value(a2_62783), Value((b_62784 + (h4_62785 * 0.4))), Value((h4_62785 * 1.4)), q2_62786, Value(0.3)}; invoke(t139040, NM(227), SITE(93063), t139041, uint32_t(5)); }); });
}
return undefined;
}
// h4 65748
Value f10162(double q2_62895, Value i_62876, Box* e_62887, Value z_62882) { Globals& G = *now_; 
return ({ const Value t139327[] = {get(i_62876, NM(86), SITE(93231)), e_62887->v, add(Value(q2_62895), z_62882)}; call(G.hash_29, undefined, t139327, uint32_t(3)); });
}
// plain2 66074
Value w10179(const Call& c) { (void)c;     const Value t139434 = c[0]; needObject(t139434); Value t139435 = get(t139434, NM(183), SITE(93333)); if (t139435.undef()) t139435 = Value(420.0); Value near13_62950 = t139435; Value t139436 = get(t139434, NM(312), SITE(93334)); if (t139436.undef()) t139436 = Value(1000.0); Value far6_62951 = t139436; Value t139437 = get(t139434, NM(2099), SITE(93335)); if (t139437.undef()) t139437 = Value(0.016); Value fan3_62952 = t139437; Value t139438 = get(t139434, NM(30), SITE(93336)); if (t139438.undef()) t139438 = Value(9000.0); Value w_62953 = t139438; Value t139439 = get(t139434, NM(19), SITE(93337)); if (t139439.undef()) t139439 = Value(1.0); Value rough_62954 = t139439; Value t139440 = get(t139434, NM(91), SITE(93338)); if (t139440.undef()) t139440 = Value(0.0); Value side7_62955 = t139440; Value t139441 = get(t139434, NM(2891), SITE(93339)); if (t139441.undef()) t139441 = Value(0.0); Value crag2_62956 = t139441; 
return Value(function(w10180, "", 5, {side7_62955, rough_62954, fan3_62952, crag2_62956, near13_62950, far6_62951, w_62953}, 2));
}
// species 66148
Value w10182(const Call& c) { (void)c;     Value r_62977 = c[0]; 
return (less(r_62977, Value(0.8), 0) ? listed({TX(1812), Value(0.5), Value(1.3)}) : (less(r_62977, Value(0.94), 0) ? listed({TX(1793), Value(0.6), Value(1.6)}) : listed({TX(7442), Value(2.4), Value(5.0)})));
}
// camel 66562
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63098 = c[0]; 
Value L3_63100 = Value(array()); Value W8_63101 = listed({({ const Value t139594[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1957, undefined, t139594, uint32_t(6)); })}); double n3_63102 = 5.0;
{ double i_63104 = 0.0;
for (; (i_63104 < n3_63102); (i_63104 = (i_63104 + 1.0))) {
{
double u_63105 = (((i_63104 / (n3_63102 - 1.0)) * 2.0) - 1.0); double x_63106 = (u_63105 * 0.56); double y_63107 = ((0.66 + (0.16 * (1.0 - (u_63105 * u_63105)))) + (0.06 * num(f10208((4.0 + i_63104), s2_63098))));
(void)({ const Value t139596 = W8_63101; ({ const Value t139597[] = {({ const Value t139598[] = {Value(0.05), Value(0.28), Value((x_63106 * 0.5)), Value((y_63107 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1957, undefined, t139598, uint32_t(6)); }), ({ const Value t139599[] = {Value((x_63106 * 0.5)), Value((y_63107 - 0.2)), Value(x_63106), Value(y_63107), Value(0.02), Value(0.008)}; call(G.stick2_1957, undefined, t139599, uint32_t(6)); })}; invoke(t139596, NM(5), SITE(93373), t139597, uint32_t(2)); }); });
(void)({ const Value t139600 = L3_63100; ({ const Value t139601[] = {({ const Value t139602[] = {Value(({ double t139603 = (num(s2_63098) * 9.0); (t139603 + i_63104); })), Value(x_63106), Value((y_63107 - 0.04)), Value((0.25 + (0.06 * num(f10208((20.0 + i_63104), s2_63098))))), Value((0.2 + (0.06 * num(f10208((30.0 + i_63104), s2_63098)))))}; call(G.cushion_1959, undefined, t139602, uint32_t(5)); })}; invoke(t139600, NM(5), SITE(93374), t139601, uint32_t(1)); }); });
}
} }
return ({ const Value t139604[] = {({ const Value t139605[] = {L3_63100, W8_63101}; call(G.many2_1956, undefined, t139605, uint32_t(2)); }), G.flat3_1961}; call(G.far3_1960, undefined, t139604, uint32_t(2)); });
}
// mopane 66693
Value w10247(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139766[] = {Value(6.0), G.mopane_1972}; call(G.set5_1955, undefined, t139766, uint32_t(2)); });
}
// function 67816
Value w10407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63977 = c.fn->held_()[0]; Box* e_63980 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_63983 = c[0]; 
return ({ const Value t141628[] = {({ Value t141629 = get(i_63977, NM(86), SITE(94564)); add(t141629, Value((num(e_63980->v) * 11.0))); }), n3_63983}; call(G.hash_29, undefined, t141628, uint32_t(2)); });
}
// ferry 67987
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64085 = c[0]; Value i_64086 = c[1]; Value T4_64087 = c[2]; 
if (!truthy(({ const Value t142005[] = {K_64085, i_64086, Value((-230.0)), Value(230.0)}; call(G.wide2_2020, undefined, t142005, uint32_t(4)); }))) {
return undefined;
}
double t_64088 = Jmod(num(({ double t142008 = (num(get(K_64085, NM(105), SITE(94843))) / 130.0); add(Value(t142008), ({ const Value t142006 = T4_64087; ({ const Value t142007[] = {Value(1.0)}; invoke(t142006, NM(108), SITE(94844), t142007, uint32_t(1)); }); })); })), 2.0); Value u_64089 = ({ const Value t142009[] = {Value(((t_64088 < 1.0) ? t_64088 : (2.0 - t_64088))), Value(0.06), Value(0.94)}; call(G.ease_28, undefined, t142009, uint32_t(3)); }); double a2_64090 = ((num(u_64089) - 0.5) * 380.0); Value y_64091 = ({ const Value t142010 = K_64085; ({ const Value t142011[] = {Value(G.RIVER2_2028), get(i_64086, NM(88), SITE(94845))}; invoke(t142010, NM(269), SITE(94846), t142011, uint32_t(2)); }); }); Value P14_64092 = ({ const Value t142012[] = {K_64085, ({ const Value t142013 = K_64085; ({ const Value t142014[] = {add(get(i_64086, NM(64), SITE(94847)), Value(a2_64090)), get(i_64086, NM(88), SITE(94848))}; invoke(t142013, NM(268), SITE(94849), t142014, uint32_t(2)); }); }), y_64091, get(T4_64087, NM(200), SITE(94850)), get(T4_64087, NM(204), SITE(94851))}; call(G.pen4_1731, undefined, t142012, uint32_t(5)); });
(void)({ const Value t142015[] = {K_64085, ({ const Value t142016 = P14_64092; ({ const Value t142017[] = {Value(0.0)}; invoke(t142016, NM(90), SITE(94852), t142017, uint32_t(1)); }); }), add(y_64091, Value(2.0)), Value((10.0 * num(get(T4_64087, NM(200), SITE(94853))))), Value(3.0)}; call(G.ripple_2026, undefined, t142015, uint32_t(5)); });
(void)({ const Value t142018 = P14_64092; ({ const Value t142019[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t142020 = T4_64087; ({ const Value t142021[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t142020, NM(206), SITE(94854), t142021, uint32_t(1)); }); })}; invoke(t142018, NM(211), SITE(94855), t142019, uint32_t(2)); }); });
for (Walk t142022(listed({listed({TX(1042), Value((-4.6)), TX(7470)}), listed({TX(1278), Value(2.2), TX(7700)})})); t142022.next();) { const Value t142023 = listOf(t142022.now()); Value k_64093 = element(t142023, 0.0); Value x_64094 = element(t142023, 1.0); Value c2_64095 = element(t142023, 2.0);
(void)({ const Value t142024 = K_64085; ({ const Value t142025[] = {made(SHAPE(1694), {k_64093, add(add(get(i_64086, NM(64), SITE(94856)), Value(a2_64090)), x_64094), Value(1.0), Value(0.0), Value(5.0), c2_64095, Value(0.0), Value(1.0), Value(true), (equal(k_64093, TX(1042)) ? TX(7704) : TX(7701))}), get(i_64086, NM(88), SITE(94857)), Value(function(w10425, "", 0, {}, 2))}; invoke(t142024, NM(1455), SITE(94858), t142025, uint32_t(3)); }); });
}
(void)({ const Value t142026 = P14_64092; ({ const Value t142027[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t142028 = T4_64087; ({ const Value t142029[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t142028, NM(206), SITE(94859), t142029, uint32_t(1)); }); })}; invoke(t142026, NM(212), SITE(94860), t142027, uint32_t(5)); }); });
(void)({ const Value t142030 = P14_64092; ({ const Value t142031[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t142032 = T4_64087; ({ const Value t142033[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t142032, NM(206), SITE(94861), t142033, uint32_t(1)); }); })}; invoke(t142030, NM(212), SITE(94862), t142031, uint32_t(5)); }); });
(void)({ const Value t142034 = P14_64092; ({ const Value t142035[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t142036 = K_64085; ({ const Value t142037[] = {G.WARM9_1988, Value((0.85 * num(({ const Value t142038[] = {K_64085, get(i_64086, NM(86), SITE(94863))}; call(G.lamp4_1983, undefined, t142038, uint32_t(2)); }))))}; invoke(t142036, NM(198), SITE(94864), t142037, uint32_t(2)); }); }), Value(false)}; invoke(t142034, NM(212), SITE(94865), t142035, uint32_t(6)); }); });
(void)({ const Value t142039 = P14_64092; ({ const Value t142040[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_64087, NM(204), SITE(94866)), Value(0.9)}; invoke(t142039, NM(213), SITE(94867), t142040, uint32_t(3)); }); });
return undefined;
}
// function 69291
Value w10547(const Call& c) { (void)c;   const Value S37_64620 = c.fn->held_()[0];   
(void)f2597(S37_64620, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2597(S37_64620, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t143648 = S37_64620; ({ const Value t143649[] = {Value(2.4), made(SHAPE(1710), {Value(0.1), TX(616), Value((-1.0))})}; invoke(t143648, NM(107), SITE(95901), t143649, uint32_t(2)); }); });
return undefined;
}
// function 69486
Value w10568(const Call& c) { (void)c;   const Value K_64672 = c.fn->held_()[0]; const Value z_64676 = c.fn->held_()[1];  Value X_64689 = c[0]; 
return ({ const Value t143871 = get(K_64672, NM(63), SITE(96028)); ({ const Value t143872[] = {X_64689, Value((num(z_64676) - 1.4))}; invoke(t143871, NM(6), SITE(96029), t143872, uint32_t(2)); }); });
}
// karaoke 71087
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value K_65411 = c[0]; Value i_65412 = c[1]; Value T4_65413 = c[2]; 
const Value t145767 = T4_65413; needObject(t145767); Value r_65414 = get(t145767, NM(108), SITE(97198)); Value P14_65415 = ({ const Value t145768[] = {K_65411, i_65412, T4_65413, Value(12.0)}; call(G.street2_2127, undefined, t145768, uint32_t(4)); }); Value mat5_65416 = ({ const Value t145769[] = {K_65411}; call(G.near6_2076, undefined, t145769, uint32_t(1)); }); const Value t145770 = K_65411; needObject(t145770); Value c2_65417 = get(t145770, NM(110), SITE(97199)); Value L3_65418 = get(t145770, NM(154), SITE(97200)); double a0_65419 = (num(get(K_65411, NM(105), SITE(97201))) * 1.4);
(void)({ const double t145771 = 0.9; set(c2_65417, NM(144), Value(t145771), SITE(97202)); t145771; });
(void)({ const Value t145772 = P14_65415; ({ const Value t145773[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t145774[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_65416, undefined, t145774, uint32_t(1)); })}; invoke(t145772, NM(212), SITE(97203), t145773, uint32_t(5)); }); });
{ double y_65420 = 0.0;
for (; (y_65420 < 4.0); (y_65420 = (y_65420 + 1.0))) {
{ double e_65421 = 0.0;
for (; (e_65421 < 5.0); (e_65421 = (e_65421 + 1.0))) {
{
Value q2_65422 = ({ Value t145779 = G.NEON3_2074; element(t145779, ({ Value t145778 = G.COLS3_2075; element(t145778, Jmod((({ double t145777 = e_65421; (t145777 + y_65420); }) + std::floor(a0_65419)), 7.0)); })); });
(void)({ const Value t145780 = P14_65415; ({ const Value t145781[] = {Value(((-6.2) + (e_65421 * 2.6))), Value((3.8 + (y_65420 * 2.7))), Value(2.0), Value(1.8), ({ const Value t145782 = K_65411; ({ const Value t145783[] = {({ const Value t145784 = K_65411; ({ const Value t145785[] = {({ const Value t145786 = L3_65418; ({ const Value t145787[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t145786, NM(237), SITE(97204), t145787, uint32_t(1)); }); }), q2_65422, Value(({ double t145790 = (0.35 + (0.5 * num(({ const Value t145788[] = {Value(e_65421), Value(y_65420), Value(std::floor(a0_65419))}; call(G.hash_29, undefined, t145788, uint32_t(3)); })))); (t145790 * num(({ const Value t145789[] = {get(L3_65418, NM(189), SITE(97205)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t145789, uint32_t(3)); }))); }))}; invoke(t145784, NM(199), SITE(97206), t145785, uint32_t(3)); }); })}; invoke(t145782, NM(198), SITE(97207), t145783, uint32_t(1)); }); }), Value(false)}; invoke(t145780, NM(212), SITE(97208), t145781, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t145791 = P14_65415; ({ const Value t145792[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t145793 = K_65411; ({ const Value t145794[] = {({ const Value t145795 = K_65411; ({ const Value t145796[] = {({ const Value t145797 = L3_65418; ({ const Value t145798[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t145797, NM(237), SITE(97209), t145798, uint32_t(1)); }); }), get(G.NEON3_2074, NM(788), SITE(97210)), Value((0.5 * num(get(L3_65418, NM(189), SITE(97211)))))}; invoke(t145795, NM(199), SITE(97212), t145796, uint32_t(3)); }); })}; invoke(t145793, NM(198), SITE(97213), t145794, uint32_t(1)); }); })}; invoke(t145791, NM(212), SITE(97214), t145792, uint32_t(5)); }); });
(void)({ const Value t145799 = P14_65415; ({ const Value t145800[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t145801[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_65416, undefined, t145801, uint32_t(1)); }), Value(0.9)}; invoke(t145799, NM(213), SITE(97215), t145800, uint32_t(3)); }); });
for (Walk t145802(listed({Value((-1.0)), Value(1.0)})); t145802.next();) { Value d_65423 = t145802.now();
(void)({ const Value t145803 = P14_65415; ({ const Value t145804[] = {Value(((num(d_65423) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t145805 = K_65411; ({ const Value t145806[] = {({ const Value t145807 = K_65411; ({ const Value t145808[] = {({ const Value t145809 = L3_65418; ({ const Value t145810[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t145809, NM(237), SITE(97216), t145810, uint32_t(1)); }); }), G.WARM11_2070, Value((0.6 * num(get(L3_65418, NM(189), SITE(97217)))))}; invoke(t145807, NM(199), SITE(97218), t145808, uint32_t(3)); }); })}; invoke(t145805, NM(198), SITE(97219), t145806, uint32_t(1)); }); })}; invoke(t145803, NM(212), SITE(97220), t145804, uint32_t(5)); }); });
}
(void)({ const Value t145811 = P14_65415; ({ const Value t145812[] = {({ const Value t145813 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t145814[] = {Value(function(w10671, "", 1, {}, 2))}; invoke(t145813, NM(41), SITE(97221), t145814, uint32_t(1)); }); }), ({ const Value t145815[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_65416, undefined, t145815, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_65413, NM(200), SITE(97222))))))}; invoke(t145811, NM(213), SITE(97223), t145812, uint32_t(3)); }); });
(void)({ const Value t145816[] = {K_65411, P14_65415, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2074, NM(2900), SITE(97224)), Value(1.6)}; call(G.tube4_2081, undefined, t145816, uint32_t(5)); });
(void)({ const Value t145817[] = {K_65411, P14_65415, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2074, NM(1517), SITE(97225)), Value(1.4)}; call(G.tube4_2081, undefined, t145817, uint32_t(5)); });
(void)({ const Value t145818 = P14_65415; ({ const Value t145819[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t145820[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_65416, undefined, t145820, uint32_t(1)); })}; invoke(t145818, NM(212), SITE(97226), t145819, uint32_t(5)); }); });
(void)({ const Value t145821[] = {K_65411, P14_65415, TX(7764), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2074, NM(788), SITE(97227)), Value(1.0)}; call(G.neonText2_2082, undefined, t145821, uint32_t(8)); });
(void)({ const Value t145822[] = {K_65411, ({ const Value t145823 = P14_65415; ({ const Value t145824[] = {Value(0.0)}; invoke(t145823, NM(90), SITE(97228), t145824, uint32_t(1)); }); }), ({ const Value t145825 = P14_65415; ({ const Value t145826[] = {Value(9.0)}; invoke(t145825, NM(207), SITE(97229), t145826, uint32_t(1)); }); }), Value((16.0 * num(get(T4_65413, NM(200), SITE(97230))))), get(G.NEON3_2074, NM(2900), SITE(97231)), Value((0.3 * num(get(L3_65418, NM(189), SITE(97232)))))}; call(G.glow2_2080, undefined, t145822, uint32_t(6)); });
{ double e_65425 = 0.0;
for (; (e_65425 < 6.0); (e_65425 = (e_65425 + 1.0))) {
(void)({ const Value t145828 = K_65411; ({ const Value t145829[] = {made(SHAPE(1716), {TX(1151), Value(({ double t145831 = ({ double t145830 = (num(get(i_65412, NM(64), SITE(97233))) - 9.0); (t145830 + (e_65425 * 1.1)); }); (t145831 - ((e_65425 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t145832 = listed({TX(7705), TX(7709), TX(7765), TX(7766), TX(7767), TX(7768)}); element(t145832, e_65425); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_65412, NM(88), SITE(97234))) - 2.0)), (truthy(get(({ const Value t145833 = get(K_65411, NM(101), SITE(97237)); ({ const Value t145834[] = {get(i_65412, NM(64), SITE(97238)), Value(12.0)}; invoke(t145833, NM(6), SITE(97239), t145834, uint32_t(2)); }); }), NM(79), SITE(97240))) ? get(get(K_65411, NM(101), SITE(97235)), NM(344), SITE(97236)) : Value(function(w10672, "", 1, {K_65411, i_65412}, 2)))}; invoke(t145828, NM(1455), SITE(97241), t145829, uint32_t(3)); }); });
} }
(void)({ r_65414; undefined; });
return undefined;
}
// roof4 73020
Value f10781(double a2_66261, double w_66262, double y_66263, double h4_66264, Value P14_66251, Value green4_66254, Value T4_66250) { 
(void)({ const Value t148211 = P14_66251; ({ const Value t148212[] = {listed({listed({Value((a2_66261 - w_66262)), Value((y_66263 + 0.5))}), listed({Value((a2_66261 - (w_66262 * 0.9))), Value(y_66263), Value((a2_66261 - (w_66262 * 0.74))), Value((y_66263 + h4_66264))}), listed({Value((a2_66261 + (w_66262 * 0.74))), Value((y_66263 + h4_66264))}), listed({Value((a2_66261 + (w_66262 * 0.9))), Value(y_66263), Value((a2_66261 + w_66262)), Value((y_66263 + 0.5))}), listed({Value((a2_66261 + (w_66262 * 0.88))), Value((y_66263 - 0.3))}), listed({Value((a2_66261 - (w_66262 * 0.88))), Value((y_66263 - 0.3))})}), green4_66254}; invoke(t148211, NM(461), SITE(98817), t148212, uint32_t(2)); }); });
for (Walk t148213(listed({Value((-1.0)), Value(1.0)})); t148213.next();) { Value d_66265 = t148213.now();
(void)({ const Value t148214 = P14_66251; ({ const Value t148215[] = {listed({listed({Value((a2_66261 + ((num(d_66265) * w_66262) * 0.7))), Value((y_66263 + h4_66264))}), listed({Value((a2_66261 + ((num(d_66265) * w_66262) * 0.5))), Value(((y_66263 + h4_66264) + 1.2)), Value((a2_66261 + ((num(d_66265) * w_66262) * 0.3))), Value(((y_66263 + h4_66264) + 0.5))}), listed({Value((a2_66261 + ((num(d_66265) * w_66262) * 0.16))), Value((y_66263 + h4_66264)), Value((a2_66261 + ((num(d_66265) * w_66262) * 0.1))), Value(((y_66263 + h4_66264) + 0.7))})}), null, ({ const Value t148216 = T4_66250; ({ const Value t148217[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t148216, NM(206), SITE(98818), t148217, uint32_t(1)); }); })}; invoke(t148214, NM(461), SITE(98819), t148215, uint32_t(3)); }); });
}
(void)({ const Value t148218 = P14_66251; ({ const Value t148219[] = {Value(a2_66261), Value(((y_66263 + h4_66264) + 0.7)), Value(0.32), ({ const Value t148220 = T4_66250; ({ const Value t148221[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t148220, NM(206), SITE(98820), t148221, uint32_t(1)); }); })}; invoke(t148218, NM(215), SITE(98821), t148219, uint32_t(4)); }); });
return undefined;
}
// fishercots 74431
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_67059 = c[0]; Value i_67060 = c[1]; Value T4_67061 = c[2]; 
const Value t150367 = T4_67061; needObject(t150367); Value r_67062 = get(t150367, NM(108), SITE(100091)); Value P14_67063 = ({ const Value t150368[] = {K_67059, T4_67061, ({ const Value t150369[] = {T4_67061}; call(G.flip_2190, undefined, t150369, uint32_t(1)); })}; call(G.P02_2187, undefined, t150368, uint32_t(3)); }); Value w_67064 = ({ const Value t150370 = T4_67061; ({ const Value t150371[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t150370, NM(206), SITE(100092), t150371, uint32_t(1)); }); }); Value th_67065 = ({ const Value t150372 = T4_67061; ({ const Value t150373[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t150372, NM(206), SITE(100093), t150373, uint32_t(1)); }); });
{ double e_67066 = 0.0;
for (; (e_67066 < 5.0); (e_67066 = (e_67066 + 1.0))) {
{
double a2_67067 = ({ double t150376 = ((-26.0) + (e_67066 * 10.4)); (t150376 + (2.0 * num(({ const Value t150375[] = {Value(e_67066)}; call(r_67062, undefined, t150375, uint32_t(1)); })))); }); double ww_67068 = (7.0 + (2.0 * num(({ const Value t150377[] = {Value((e_67066 + 10.0))}; call(r_67062, undefined, t150377, uint32_t(1)); }))));
(void)({ const Value t150378 = P14_67063; ({ const Value t150379[] = {Value(a2_67067), Value(0.0), Value(ww_67068), Value(2.5), w_67064}; invoke(t150378, NM(212), SITE(100094), t150379, uint32_t(5)); }); });
(void)({ const Value t150380 = P14_67063; ({ const Value t150381[] = {listed({listed({Value((a2_67067 - 0.5)), Value(2.4)}), listed({Value((a2_67067 + 0.2)), Value(4.9)}), listed({Value(((a2_67067 + ww_67068) - 0.2)), Value(4.9)}), listed({Value(((a2_67067 + ww_67068) + 0.5)), Value(2.4)})}), th_67065}; invoke(t150380, NM(211), SITE(100095), t150381, uint32_t(2)); }); });
(void)({ const Value t150382 = P14_67063; ({ const Value t150383[] = {Value((a2_67067 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_67064}; invoke(t150382, NM(212), SITE(100096), t150383, uint32_t(5)); }); });
(void)({ const Value t150384 = P14_67063; ({ const Value t150385[] = {Value((a2_67067 + (ww_67068 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t150386 = T4_67061; ({ const Value t150387[] = {({ Value t150389 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t150389, double(i32((num(({ const Value t150388[] = {Value((e_67066 + 20.0))}; call(r_67062, undefined, t150388, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t150386, NM(206), SITE(100097), t150387, uint32_t(1)); }); })}; invoke(t150384, NM(212), SITE(100098), t150385, uint32_t(5)); }); });
(void)({ const Value t150390 = P14_67063; ({ const Value t150391[] = {Value((a2_67067 + (ww_67068 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t150392[] = {K_67059, ({ const Value t150393[] = {Value((e_67066 + 30.0))}; call(r_67062, undefined, t150393, uint32_t(1)); }), G.OIL_2186}; call(G.pane3_2078, undefined, t150392, uint32_t(3)); })}; invoke(t150390, NM(212), SITE(100099), t150391, uint32_t(5)); }); });
(void)({ const Value t150394 = P14_67063; ({ const Value t150395[] = {Value((a2_67067 + (ww_67068 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t150396[] = {K_67059, ({ const Value t150397[] = {Value((e_67066 + 40.0))}; call(r_67062, undefined, t150397, uint32_t(1)); }), G.OIL_2186}; call(G.pane3_2078, undefined, t150396, uint32_t(3)); })}; invoke(t150394, NM(212), SITE(100100), t150395, uint32_t(5)); }); });
}
} }
{ double e_67069 = 0.0;
for (; (e_67069 < 3.0); (e_67069 = (e_67069 + 1.0))) {
{
Value Q_67070 = ({ const Value t150399[] = {K_67059, ({ const Value t150400 = K_67059; ({ const Value t150401[] = {Value(({ double t150402 = (num(get(i_67060, NM(64), SITE(100101))) - 14.0); (t150402 + (e_67069 * 13.0)); })), Value((num(get(i_67060, NM(88), SITE(100102))) - 4.0))}; invoke(t150400, NM(268), SITE(100103), t150401, uint32_t(2)); }); }), add(({ const Value t150403 = K_67059; ({ const Value t150404[] = {({ const Value t150405 = get(K_67059, NM(63), SITE(100104)); ({ const Value t150406[] = {Value(({ double t150407 = (num(get(i_67060, NM(64), SITE(100105))) - 14.0); (t150407 + (e_67069 * 13.0)); })), Value((num(get(i_67060, NM(88), SITE(100106))) - 4.0))}; invoke(t150405, NM(6), SITE(100107), t150406, uint32_t(2)); }); }), Value((num(get(i_67060, NM(88), SITE(100108))) - 4.0))}; invoke(t150403, NM(269), SITE(100109), t150404, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t150409 = get(K_67059, NM(166), SITE(100110)); (num(t150409) / num(({ double t150408 = (num(get(i_67060, NM(88), SITE(100111))) - 4.0); add(Value(t150408), get(K_67059, NM(257), SITE(100112))); }))); })), get(T4_67061, NM(204), SITE(100113)), Value((truthy(double(i32(e_67069) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t150399, uint32_t(6)); });
(void)({ const Value t150410[] = {K_67059, Q_67070, Value(0.0), Value(5.4), ({ const Value t150411 = T4_67061; ({ const Value t150412[] = {({ Value t150413 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t150413, e_67069); })}; invoke(t150411, NM(206), SITE(100114), t150412, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t150410, uint32_t(5)); });
(void)({ const Value t150414 = Q_67070; ({ const Value t150415[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_67064, Value(1.3)}; invoke(t150414, NM(213), SITE(100115), t150415, uint32_t(3)); }); });
}
} }
return undefined;
}
// teeth 74732
Value f10916(double a2_67292, double b_67293, double y_67294, Value P14_67287, Value col_67289) { 
{ double x_67295 = a2_67292;
for (; (x_67295 < (b_67293 - 0.4)); (void)(x_67295 = (x_67295 + 1.25))) {
(void)({ const Value t151111 = P14_67287; ({ const Value t151112[] = {listed({listed({Value(x_67295), Value(y_67294)}), listed({Value(x_67295), Value((y_67294 + 0.7))}), listed({Value((x_67295 + 0.35)), Value((y_67294 + 1.1))}), listed({Value((x_67295 + 0.7)), Value((y_67294 + 0.7))}), listed({Value((x_67295 + 0.7)), Value(y_67294)})}), col_67289}; invoke(t151111, NM(211), SITE(100506), t151112, uint32_t(2)); }); });
} }
return undefined;
}
// function 74780
Value w10919(const Call& c) { (void)c;     Value __67329 = c[0]; Value e_67330 = c[1]; 
return listed({Value(((-20.5) + (num(e_67330) * 6.6))), Value(2.2)});
}
// green2 75338
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value d_67732 = c[0]; 
return (less(d_67732, Value(105.0), 0) ? Value(1.0) : (less(d_67732, Value(170.0), 0) ? Value((1.0 - num(({ const Value t152448[] = {d_67732, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t152448, uint32_t(3)); })))) : ({ const Value t152449[] = {d_67732, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t152449, uint32_t(3)); })));
}
// rainNorth 75399
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value d_67842 = c[0]; 
return Value(({ Value t152566 = ({ const Value t152564[] = {d_67842, Value(175.0), Value(215.0)}; call(G.ease_28, undefined, t152564, uint32_t(3)); }); (num(t152566) * (1.0 - num(({ const Value t152565[] = {d_67842, Value(262.0), Value(310.0)}; call(G.ease_28, undefined, t152565, uint32_t(3)); })))); }));
}
// byCape 75400
Value w11001(const Call& c) { (void)c;     Value a2_67843 = c[0]; Value b_67844 = c[1]; Value t152567 = c[2]; if (t152567.undef()) t152567 = Value(1.0); Value most_67845 = t152567; 
return Value(function(w11002, "", 1, {a2_67843, b_67844, most_67845}, 2));
}
// sit 76658
Value w11047(const Call& c) { (void)c;     Value S37_67903 = c[0]; Value x_67904 = c[1]; Value e_67905 = c[2]; Value t152606 = c[3]; if (t152606.undef()) t152606 = Value(object()); Value q2_67906 = t152606; 
return ({ const Value t152607 = get(S37_67903, NM(970), SITE(101400)); ({ const Value t152608[] = {add(get(S37_67903, NM(90), SITE(101401)), x_67904), Value(({ Value t152610 = get(S37_67903, NM(88), SITE(101402)); (num(t152610) - num(({ const Value t152609 = get(q2_67906, NM(183), SITE(101403)); truthy(t152609) ? t152609 : Value(0.3); }))); })), ({ Obj* t152611 = object(4); copyInto(t152611, ({ const Value t152612 = get(S37_67903, NM(970), SITE(101404)); ({ const Value t152613[] = {Value(double(i32(num(add(Value((num(get(S37_67903, NM(92), SITE(101405))) * 7.0)), e_67905))) & i32(4095.0)))}; invoke(t152612, NM(330), SITE(101406), t152613, uint32_t(1)); }); })); t152611->put(NM(95), TX(857)); t152611->put(NM(517), TX(1035)); copyInto(t152611, q2_67906); Value{t152611}; })}; invoke(t152607, NM(107), SITE(101407), t152608, uint32_t(3)); }); });
}
// function 76708
Value w11058(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67931 = c.fn->held_()[0]; const Value r_67934 = c.fn->held_()[1];   
{ double e_67935 = 0.0;
for (; (e_67935 < 4.0); (e_67935 = (e_67935 + 1.0))) {
(void)({ double t152720 = ((-1.3) + (e_67935 * 0.86)); double t152721 = (0.36 + (0.14 * num(({ const Value t152717[] = {Value((20.0 + e_67935))}; call(r_67934, undefined, t152717, uint32_t(1)); })))); Value t152722 = ({ Value t152719 = G.FRUITS_2252; element(t152719, Jmod(double(i32(num(({ double t152718 = (e_67935 * 3.0); add(Value(t152718), get(S37_67931, NM(92), SITE(101466))); }))) & i32(63.0)), 7.0)); }); f2597(S37_67931, t152720, 0.51, 0.8, t152721, t152722, 4.0, (e_67935 * 7.0)); });
} }
{ double e_67936 = 0.0;
for (; (e_67936 < 3.0); (e_67936 = (e_67936 + 1.0))) {
{
(void)f2599(S37_67931, ((-1.3) + (e_67936 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t152726 = ((-1.3) + (e_67936 * 0.86)); Value t152727 = ({ Value t152725 = G.FRUITS_2252; element(t152725, Jmod(double(i32(num(({ double t152724 = ((e_67936 * 2.0) + 1.0); add(Value(t152724), get(S37_67931, NM(92), SITE(101467))); }))) & i32(63.0)), 7.0)); }); f2597(S37_67931, t152726, 0.22, 0.58, 0.2, t152727, 4.0, ((e_67936 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// species 77351
Value w11142(const Call& c) { (void)c;     Value r_68245 = c[0]; 
return (less(r_68245, Value(0.44), 0) ? listed({TX(7879), Value(13.0), Value(25.0)}) : (less(r_68245, Value(0.6), 0) ? listed({TX(7880), Value(11.0), Value(18.0)}) : (less(r_68245, Value(0.74), 0) ? listed({TX(7878), Value(8.0), Value(14.0)}) : (less(r_68245, Value(0.86), 0) ? listed({TX(1027), Value(2.6), Value(5.0)}) : (less(r_68245, Value(0.94), 0) ? listed({TX(7241), Value(8.0), Value(14.0)}) : listed({TX(7881), Value(1.2), Value(2.6)}))))));
}
// species 77635
Value w11151(const Call& c) { (void)c;     Value r_68254 = c[0]; 
return (less(r_68254, Value(0.34), 0) ? listed({TX(7241), Value(7.0), Value(13.0)}) : (less(r_68254, Value(0.62), 0) ? listed({TX(7879), Value(6.0), Value(12.0)}) : (less(r_68254, Value(0.8), 0) ? listed({TX(1027), Value(2.4), Value(4.4)}) : listed({TX(7881), Value(1.0), Value(2.4)}))));
}
// function 77974
Value w11161(const Call& c) { (void)c;   const Value K_68267 = c.fn->held_()[0];  Value q2_68270 = c[0]; 
return Value(((equal(get(q2_68270, NM(9), SITE(101873)), TX(40)) && ({ double t153491 = (num(get(q2_68270, NM(64), SITE(101874))) - 700.0); less(Value(t153491), get(K_68267, NM(64), SITE(101875)), 0); })) && ({ Value t153492 = add(get(q2_68270, NM(65), SITE(101876)), Value(700.0)); less(t153492, get(K_68267, NM(64), SITE(101877)), 1); })));
}
// begin 78016
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value K_68289 = c[0]; Value i_68290 = c[1]; Value T4_68291 = c[2]; 
(void)({ const double t153537 = 0.9; set(get(K_68289, NM(110), SITE(101926)), NM(144), Value(t153537), SITE(101927)); t153537; });
return ({ const Value t153538[] = {K_68289, get(T4_68291, NM(90), SITE(101928)), add(get(T4_68291, NM(33), SITE(101929)), Value(1.0)), get(T4_68291, NM(200), SITE(101930)), get(T4_68291, NM(204), SITE(101931))}; call(G.pen5_2079, undefined, t153538, uint32_t(5)); });
}
// airboats 79021
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68801 = c[0]; Value i_68802 = c[1]; Value T4_68803 = c[2]; 
const Value t154895 = T4_68803; needObject(t154895); Value r_68804 = get(t154895, NM(108), SITE(102696)); Value P14_68805 = ({ const Value t154896[] = {K_68801, i_68802, T4_68803}; call(G.begin_2316, undefined, t154896, uint32_t(3)); }); Value mat5_68806 = ({ const Value t154897[] = {K_68801}; call(G.near6_2076, undefined, t154897, uint32_t(1)); }); Value wood4_68807 = ({ const Value t154898[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_68806, undefined, t154898, uint32_t(1)); });
(void)({ const Value t154899 = P14_68805; ({ const Value t154900[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t154901[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_68806, undefined, t154901, uint32_t(1)); }), Value(false)}; invoke(t154899, NM(461), SITE(102697), t154900, uint32_t(3)); }); });
(void)({ const Value t154902 = P14_68805; ({ const Value t154903[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t154904[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_68806, undefined, t154904, uint32_t(1)); })}; invoke(t154902, NM(212), SITE(102698), t154903, uint32_t(5)); }); });
(void)({ const Value t154905 = P14_68805; ({ const Value t154906[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t154907[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_68806, undefined, t154907, uint32_t(1)); })}; invoke(t154905, NM(211), SITE(102699), t154906, uint32_t(2)); }); });
(void)({ const Value t154908 = P14_68805; ({ const Value t154909[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t154910[] = {K_68801, ({ const Value t154911[] = {Value(1.0)}; call(r_68804, undefined, t154911, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154910, uint32_t(2)); })}; invoke(t154908, NM(212), SITE(102700), t154909, uint32_t(5)); }); });
(void)({ const Value t154912 = P14_68805; ({ const Value t154913[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t154914[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_68806, undefined, t154914, uint32_t(1)); })}; invoke(t154912, NM(212), SITE(102701), t154913, uint32_t(5)); }); });
(void)({ const Value t154915 = P14_68805; ({ const Value t154916[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t154917[] = {K_68801, ({ const Value t154918[] = {Value(2.0)}; call(r_68804, undefined, t154918, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154917, uint32_t(2)); })}; invoke(t154915, NM(212), SITE(102702), t154916, uint32_t(5)); }); });
(void)({ const Value t154919 = P14_68805; ({ const Value t154920[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_68807, Value(Jmax(1.4, (0.3 * num(get(P14_68805, NM(200), SITE(102703))))))}; invoke(t154919, NM(213), SITE(102704), t154920, uint32_t(3)); }); });
(void)({ const Value t154921 = P14_68805; ({ const Value t154922[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t154923[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_68806, undefined, t154923, uint32_t(1)); })}; invoke(t154921, NM(212), SITE(102705), t154922, uint32_t(5)); }); });
(void)({ const Value t154924 = P14_68805; ({ const Value t154925[] = {TX(7966), Value(3.0), Value(5.55), Value(0.96), ({ const Value t154926 = K_68801; ({ const Value t154927[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t154926, NM(198), SITE(102706), t154927, uint32_t(1)); }); })}; invoke(t154924, NM(60), SITE(102707), t154925, uint32_t(5)); }); });
(void)({ const Value t154928 = P14_68805; ({ const Value t154929[] = {({ Value t154930 = listed({TX(7967), TX(7968), TX(7969)}); element(t154930, Jmod(num(get(i_68802, NM(86), SITE(102708))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t154931 = K_68801; ({ const Value t154932[] = {G.WHITE15_2305, Value(0.95)}; invoke(t154931, NM(198), SITE(102709), t154932, uint32_t(2)); }); })}; invoke(t154928, NM(60), SITE(102710), t154929, uint32_t(5)); }); });
(void)({ const Value t154933[] = {K_68801, P14_68805, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2074, NM(25), SITE(102711)), Value(1.2)}; call(G.tube4_2081, undefined, t154933, uint32_t(5)); });
{ double e_68808 = 0.0;
for (; (e_68808 < 2.0); (e_68808 = (e_68808 + 1.0))) {
(void)({ Value t154942 = ({ const Value t154935[] = {K_68801, ({ const Value t154936 = P14_68805; ({ const Value t154937[] = {Value((12.0 + (e_68808 * 9.0)))}; invoke(t154936, NM(90), SITE(102712), t154937, uint32_t(1)); }); }), ({ const Value t154938 = P14_68805; ({ const Value t154939[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t154940 = get(K_68801, NM(105), SITE(102713)); add(t154940, Value(e_68808)); }))))))}; invoke(t154938, NM(207), SITE(102714), t154939, uint32_t(1)); }); }), get(P14_68805, NM(200), SITE(102715)), get(P14_68805, NM(205), SITE(102716))}; call(G.pen5_2079, undefined, t154935, uint32_t(5)); }); f2836(K_68801, t154942, mat5_68806, ({ Value t154941 = get(i_68802, NM(86), SITE(102717)); add(t154941, Value(e_68808)); }), Value(0.0), false); });
} }
(void)({ const Value t154943 = P14_68805; ({ const Value t154944[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_68807}; invoke(t154943, NM(212), SITE(102718), t154944, uint32_t(5)); }); });
(void)({ const Value t154945[] = {K_68801, i_68802, Value((num(get(i_68802, NM(88), SITE(102719))) - 4.0)), listed({listed({Value((-12.0)), TX(1275), ({ Value t154946 = G.COATS4_2321; element(t154946, Jmod(num(get(i_68802, NM(86), SITE(102720))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2041), ({ Value t154947 = G.COATS4_2321; element(t154947, Jmod(double(i32(num(get(i_68802, NM(86), SITE(102721)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2319, undefined, t154945, uint32_t(4)); });
(void)({ const Value t154948[] = {K_68801, P14_68805, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t154948, uint32_t(4)); });
return undefined;
}
// speedway 79296
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_68985 = c[0]; Value i_68986 = c[1]; Value T4_68987 = c[2]; 
const Value t155610 = T4_68987; needObject(t155610); Value r_68988 = get(t155610, NM(108), SITE(103122)); const Value t155611 = K_68985; needObject(t155611); Value c2_68989 = get(t155611, NM(110), SITE(103123)); Value css11_68990 = get(t155611, NM(198), SITE(103124)); Value L3_68991 = get(t155611, NM(154), SITE(103125)); Value time_68992 = get(t155611, NM(105), SITE(103126)); Value P14_68993 = ({ const Value t155612[] = {K_68985, i_68986, T4_68987}; call(G.begin_2316, undefined, t155612, uint32_t(3)); }); Value q2_68994 = ({ const Value t155613 = T4_68987; ({ const Value t155614[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t155613, NM(206), SITE(103127), t155614, uint32_t(1)); }); });
(void)({ const Value t155615 = P14_68993; ({ const Value t155616[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_68994}; invoke(t155615, NM(211), SITE(103128), t155616, uint32_t(2)); }); });
Value rows3_68995 = Value(array());
{ double e_68996 = 1.0;
for (; (e_68996 < 8.0); (e_68996 = (e_68996 + 1.0))) {
(void)({ const Value t155618 = rows3_68995; ({ const Value t155619[] = {listed({listed({Value(((-92.0) - (e_68996 * 0.5))), Value((e_68996 * 3.2))}), listed({Value((92.0 + (e_68996 * 0.5))), Value((e_68996 * 3.2))})})}; invoke(t155618, NM(5), SITE(103129), t155619, uint32_t(1)); }); });
} }
(void)({ const Value t155620 = P14_68993; ({ const Value t155621[] = {rows3_68995, ({ const Value t155622[] = {get(K_68985, NM(204), SITE(103130)), Value(0.4)}; call(css11_68990, undefined, t155622, uint32_t(2)); }), Value(0.7)}; invoke(t155620, NM(213), SITE(103131), t155621, uint32_t(3)); }); });
if (less(get(P14_68993, NM(200), SITE(103132)), Value(0.4), 1)) {
{ double e_68997 = 0.0;
for (; (e_68997 < 130.0); (e_68997 = (e_68997 + 1.0))) {
{
(void)({ const Value t155627 = ({ const Value t155624 = T4_68987; ({ const Value t155625[] = {({ Value t155626 = G.SHADE_2312; element(t155626, Jmod(e_68997, 6.0)); })}; invoke(t155624, NM(206), SITE(103133), t155625, uint32_t(1)); }); }); set(c2_68989, NM(49), t155627, SITE(103134)); t155627; });
(void)({ const Value t155628 = c2_68989; ({ const Value t155629[] = {({ const Value t155630 = P14_68993; ({ const Value t155631[] = {Value(((-88.0) + (176.0 * num(({ const Value t155632[] = {Value(e_68997), Value(1.0)}; call(G.hash_29, undefined, t155632, uint32_t(2)); })))))}; invoke(t155630, NM(90), SITE(103135), t155631, uint32_t(1)); }); }), ({ const Value t155633 = P14_68993; ({ const Value t155634[] = {Value((2.0 + (21.0 * num(({ const Value t155635[] = {Value(e_68997), Value(2.0)}; call(G.hash_29, undefined, t155635, uint32_t(2)); })))))}; invoke(t155633, NM(207), SITE(103136), t155634, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t155628, NM(243), SITE(103137), t155629, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t155636 = P14_68993; ({ const Value t155637[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t155638 = T4_68987; ({ const Value t155639[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155638, NM(206), SITE(103138), t155639, uint32_t(1)); }); })}; invoke(t155636, NM(212), SITE(103139), t155637, uint32_t(5)); }); });
(void)({ const Value t155640 = P14_68993; ({ const Value t155641[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t155642[] = {K_68985, ({ const Value t155643[] = {Value(1.0)}; call(r_68988, undefined, t155643, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2078, undefined, t155642, uint32_t(3)); }), Value(false)}; invoke(t155640, NM(212), SITE(103140), t155641, uint32_t(6)); }); });
(void)({ const Value t155644 = P14_68993; ({ const Value t155645[] = {TX(7998), Value(0.0), Value(34.0), Value(5.0), ({ const Value t155646[] = {({ const Value t155647 = K_68985; ({ const Value t155648[] = {({ const Value t155649 = L3_68991; ({ const Value t155650[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t155649, NM(237), SITE(103141), t155650, uint32_t(1)); }); }), get(L3_68991, NM(63), SITE(103142)), Value(0.05)}; invoke(t155647, NM(199), SITE(103143), t155648, uint32_t(3)); }); })}; call(css11_68990, undefined, t155646, uint32_t(1)); })}; invoke(t155644, NM(60), SITE(103144), t155645, uint32_t(5)); }); });
for (Walk t155651(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t155651.next();) { Value x_68998 = t155651.now();
{
(void)({ const Value t155652 = P14_68993; ({ const Value t155653[] = {listed({listed({listed({x_68998, Value(26.0)}), listed({x_68998, Value(48.0)})})}), ({ const Value t155654 = T4_68987; ({ const Value t155655[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t155654, NM(206), SITE(103145), t155655, uint32_t(1)); }); }), Value(1.1)}; invoke(t155652, NM(213), SITE(103146), t155653, uint32_t(3)); }); });
(void)({ const Value t155656 = P14_68993; ({ const Value t155657[] = {Value((num(x_68998) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t155658 = T4_68987; ({ const Value t155659[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t155658, NM(206), SITE(103147), t155659, uint32_t(1)); }); })}; invoke(t155656, NM(212), SITE(103148), t155657, uint32_t(5)); }); });
if (less(get(L3_68991, NM(189), SITE(103149)), Value(0.02), 1)) {
{
(void)({ const Value t155660[] = {K_68985, ({ const Value t155661 = P14_68993; ({ const Value t155662[] = {x_68998}; invoke(t155661, NM(90), SITE(103150), t155662, uint32_t(1)); }); }), ({ const Value t155663 = P14_68993; ({ const Value t155664[] = {Value(48.0)}; invoke(t155663, NM(207), SITE(103151), t155664, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_68993, NM(200), SITE(103152)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_68991, NM(189), SITE(103153)))))}; call(G.glow2_2080, undefined, t155660, uint32_t(6)); });
(void)({ const Value t155666 = ({ const Value t155665[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_68991, NM(189), SITE(103154))}; call(css11_68990, undefined, t155665, uint32_t(2)); }); set(c2_68989, NM(49), t155666, SITE(103155)); t155666; });
(void)({ const Value t155667 = c2_68989; ({ const Value t155668[] = {({ const Value t155669 = P14_68993; ({ const Value t155670[] = {Value((num(x_68998) - 3.6))}; invoke(t155669, NM(90), SITE(103156), t155670, uint32_t(1)); }); }), ({ const Value t155671 = P14_68993; ({ const Value t155672[] = {Value(49.4)}; invoke(t155671, NM(207), SITE(103157), t155672, uint32_t(1)); }); }), Value((7.2 * num(get(P14_68993, NM(200), SITE(103158))))), Value((1.8 * num(get(P14_68993, NM(200), SITE(103159)))))}; invoke(t155667, NM(243), SITE(103160), t155668, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t155673 = P14_68993; ({ const Value t155674[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t155675 = T4_68987; ({ const Value t155676[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t155675, NM(206), SITE(103161), t155676, uint32_t(1)); }); })}; invoke(t155673, NM(212), SITE(103162), t155674, uint32_t(5)); }); });
{ double e_68999 = 0.0;
for (; (e_68999 < 7.0); (e_68999 = (e_68999 + 1.0))) {
{
double x_69000 = (Jmod(({ double t155683 = ({ double t155681 = ({ double t155679 = (num(time_68992) * (59.0 + (6.0 * num(({ const Value t155678[] = {Value(e_68999), Value(61.0)}; call(G.hash_29, undefined, t155678, uint32_t(2)); }))))); (t155679 + (e_68999 * 17.0)); }); (t155681 + (12.0 * num(({ const Value t155680[] = {Value(e_68999), Value(62.0)}; call(G.hash_29, undefined, t155680, uint32_t(2)); })))); }); (t155683 + (num(({ const Value t155682[] = {Value(3.0)}; call(r_68988, undefined, t155682, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_69000) < 108.0)) {
(void)({ const Value t155684 = P14_68993; ({ const Value t155685[] = {listed({listed({Value((x_69000 - 2.4)), Value(3.4)}), listed({Value((x_69000 - 2.0)), Value(4.3)}), listed({Value((x_69000 - 0.6)), Value(5.0)}), listed({Value((x_69000 + 0.9)), Value(4.9)}), listed({Value((x_69000 + 2.4)), Value(4.2)}), listed({Value((x_69000 + 2.6)), Value(3.4)})}), ({ const Value t155686 = T4_68987; ({ const Value t155687[] = {({ Value t155688 = G.SHADE_2312; element(t155688, Jmod(e_68999, 6.0)); })}; invoke(t155686, NM(206), SITE(103163), t155687, uint32_t(1)); }); }), Value(false)}; invoke(t155684, NM(211), SITE(103164), t155685, uint32_t(3)); }); });
}
}
} }
{ double e_69001 = 0.0;
for (; (e_69001 < 8.0); (e_69001 = (e_69001 + 1.0))) {
{
double x_69002 = ((-90.0) + (e_69001 * 25.6));
(void)({ const Value t155690 = P14_68993; ({ const Value t155691[] = {listed({listed({listed({Value(x_69002), Value(33.0)}), listed({Value(x_69002), Value(38.0)})})}), ({ const Value t155692[] = {get(K_68985, NM(204), SITE(103165)), Value(0.5)}; call(css11_68990, undefined, t155692, uint32_t(2)); }), Value(0.7)}; invoke(t155690, NM(213), SITE(103166), t155691, uint32_t(3)); }); });
(void)({ const Value t155693 = P14_68993; ({ const Value t155694[] = {listed({listed({Value(x_69002), Value(38.0)}), listed({Value((x_69002 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t155695 = (num(time_68992) * 4.0); (t155695 + e_69001); })))))}), listed({Value(x_69002), Value(35.6)})}), ({ const Value t155696 = T4_68987; ({ const Value t155697[] = {({ Value t155698 = G.SHADE_2312; element(t155698, Jmod(e_69001, 6.0)); })}; invoke(t155696, NM(206), SITE(103167), t155697, uint32_t(1)); }); }), Value(false)}; invoke(t155693, NM(211), SITE(103168), t155694, uint32_t(3)); }); });
}
} }
return undefined;
}
// iguana 79736
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_69301 = c[0]; Value q2_69302 = c[1]; Value T4_69303 = c[2]; 
Value P14_69304 = ({ const Value t156515[] = {K_69301, T4_69303}; call(G.small5_2317, undefined, t156515, uint32_t(2)); });
(void)({ const Value t156516 = P14_69304; ({ const Value t156517[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t156518 = T4_69303; ({ const Value t156519[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t156518, NM(143), SITE(103707), t156519, uint32_t(1)); }); })}; invoke(t156516, NM(212), SITE(103708), t156517, uint32_t(5)); }); });
(void)({ const Value t156520 = K_69301; ({ const Value t156521[] = {TX(591), get(q2_69302, NM(64), SITE(103709)), get(q2_69302, NM(88), SITE(103710)), made(SHAPE(1762), {({ const Value t156522 = P14_69304; ({ const Value t156523[] = {Value(0.5)}; invoke(t156522, NM(207), SITE(103711), t156523, uint32_t(1)); }); }), Value((less(({ const Value t156524 = T4_69303; ({ const Value t156525[] = {Value(1.0)}; invoke(t156524, NM(108), SITE(103712), t156525, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t156526 = get(q2_69302, NM(92), SITE(103713)); truthy(t156526) ? t156526 : Value(1.0); }), (less(({ const Value t156527 = T4_69303; ({ const Value t156528[] = {Value(2.0)}; invoke(t156527, NM(108), SITE(103714), t156528, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8025) : TX(8026))})}; invoke(t156520, NM(928), SITE(103715), t156521, uint32_t(4)); }); });
return undefined;
}
// P04 80412
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_69600 = c[0]; Value T4_69601 = c[1]; Value t157454 = c[2]; if (t157454.undef()) t157454 = Value(1.0); Value dir_69602 = t157454; 
(void)({ const double t157455 = 0.9; set(get(K_69600, NM(110), SITE(104351)), NM(144), Value(t157455), SITE(104352)); t157455; });
return ({ const Value t157456[] = {K_69600, get(T4_69601, NM(90), SITE(104353)), add(get(T4_69601, NM(33), SITE(104354)), Value(1.0)), get(T4_69601, NM(200), SITE(104355)), get(T4_69601, NM(204), SITE(104356)), dir_69602}; call(G.pen5_2079, undefined, t157456, uint32_t(6)); });
}
// starisle 81070
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value K_69767 = c[0]; Value i_69768 = c[1]; Value T4_69769 = c[2]; 
Value P14_69770 = ({ const Value t157700[] = {K_69767, i_69768, T4_69769}; call(G.float_2318, undefined, t157700, uint32_t(3)); }); const Value t157701 = T4_69769; needObject(t157701); Value r_69771 = get(t157701, NM(108), SITE(104469)); Value mat5_69772 = get(t157701, NM(206), SITE(104470)); Value g_69773 = ({ const Value t157702[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_69772, undefined, t157702, uint32_t(1)); });
(void)({ const Value t157703 = P14_69770; ({ const Value t157704[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t157705[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_69772, undefined, t157705, uint32_t(1)); })}; invoke(t157703, NM(212), SITE(104471), t157704, uint32_t(5)); }); });
(void)({ const Value t157706 = P14_69770; ({ const Value t157707[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_69773, Value(false)}; invoke(t157706, NM(211), SITE(104472), t157707, uint32_t(3)); }); });
{ double e_69774 = 0.0;
for (; (e_69774 < 5.0); (e_69774 = (e_69774 + 1.0))) {
{
double a2_69775 = ((-76.0) + (e_69774 * 31.5)); double k_69776 = Jmod(num(({ Value t157709 = get(i_69768, NM(86), SITE(104473)); add(t157709, Value((e_69774 * 3.0))); })), 4.0); Value wall4_69777 = ({ const Value t157710[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_69776)}; call(mat5_69772, undefined, t157710, uint32_t(1)); }); Value tile_69778 = ({ const Value t157711[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_69772, undefined, t157711, uint32_t(1)); });
if ((k_69776 == 3.0)) {
{
(void)({ const Value t157712 = P14_69770; ({ const Value t157713[] = {Value(a2_69775), Value(2.0), Value(20.0), Value(4.0), wall4_69777}; invoke(t157712, NM(212), SITE(104474), t157713, uint32_t(5)); }); });
(void)({ const Value t157714 = P14_69770; ({ const Value t157715[] = {Value((a2_69775 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_69777}; invoke(t157714, NM(212), SITE(104475), t157715, uint32_t(5)); }); });
(void)({ const Value t157716 = P14_69770; ({ const Value t157717[] = {Value((a2_69775 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t157718[] = {K_69767, ({ const Value t157719[] = {Value(e_69774)}; call(r_69771, undefined, t157719, uint32_t(1)); })}; call(G.glass_2388, undefined, t157718, uint32_t(2)); })}; invoke(t157716, NM(212), SITE(104476), t157717, uint32_t(5)); }); });
(void)({ const Value t157720 = P14_69770; ({ const Value t157721[] = {Value((a2_69775 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t157722[] = {K_69767, ({ const Value t157723[] = {Value((e_69774 + 9.0))}; call(r_69771, undefined, t157723, uint32_t(1)); })}; call(G.glass_2388, undefined, t157722, uint32_t(2)); })}; invoke(t157720, NM(212), SITE(104477), t157721, uint32_t(5)); }); });
(void)({ const Value t157724 = P14_69770; ({ const Value t157725[] = {Value((a2_69775 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t157726[] = {G.CREAM3_2379}; call(mat5_69772, undefined, t157726, uint32_t(1)); })}; invoke(t157724, NM(212), SITE(104478), t157725, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157727 = P14_69770; ({ const Value t157728[] = {Value(a2_69775), Value(2.0), Value(21.0), Value(6.4), wall4_69777}; invoke(t157727, NM(212), SITE(104479), t157728, uint32_t(5)); }); });
(void)({ const Value t157729 = P14_69770; ({ const Value t157730[] = {listed({listed({Value((a2_69775 - 1.0)), Value(8.2)}), listed({Value((a2_69775 + 3.0)), Value(11.0)}), listed({Value((a2_69775 + 18.0)), Value(11.0)}), listed({Value((a2_69775 + 22.0)), Value(8.2)})}), ((k_69776 == 1.0) ? tile_69778 : ({ const Value t157731[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_69772, undefined, t157731, uint32_t(1)); }))}; invoke(t157729, NM(211), SITE(104480), t157730, uint32_t(2)); }); });
if ((k_69776 < 2.0)) {
{
(void)({ const Value t157732 = P14_69770; ({ const Value t157733[] = {Value((a2_69775 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_69777}; invoke(t157732, NM(212), SITE(104481), t157733, uint32_t(5)); }); });
(void)({ const Value t157734 = P14_69770; ({ const Value t157735[] = {listed({listed({Value((a2_69775 + 13.4)), Value(13.0)}), listed({Value((a2_69775 + 16.0)), Value(15.0)}), listed({Value((a2_69775 + 18.6)), Value(13.0)})}), tile_69778}; invoke(t157734, NM(211), SITE(104482), t157735, uint32_t(2)); }); });
}
}
(void)({ const Value t157736[] = {K_69767, P14_69770, Value((a2_69775 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t157737 = get(i_69768, NM(86), SITE(104483)); add(t157737, Value(e_69774)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2389, undefined, t157736, uint32_t(12)); });
}
}
for (Walk t157738(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t157738.next();) { const Value t157739 = listOf(t157738.now()); Value x_69779 = element(t157739, 0.0); Value h4_69780 = element(t157739, 1.0);
(void)({ Value t157743 = add(Value(a2_69775), x_69779); Value t157744 = add(h4_69780, Value((3.0 * num(({ const Value t157740[] = {add(Value((e_69774 * 5.0)), x_69779)}; call(r_69771, undefined, t157740, uint32_t(1)); }))))); double t157745 = double(i32(num(add(({ Value t157741 = get(i_69768, NM(86), SITE(104484)); add(t157741, Value((e_69774 * 7.0))); }), x_69779))) | i32(0.0)); Value t157746 = ({ const Value t157742[] = {G.LEAF2_2376}; call(mat5_69772, undefined, t157742, uint32_t(1)); }); f2832(K_69767, P14_69770, t157743, t157744, Value(t157745), t157746, (equal(x_69779, Value(24.0)) ? TX(2034) : TX(2033))); });
}
(void)({ const Value t157747 = P14_69770; ({ const Value t157748[] = {Value((a2_69775 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t157749[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_69772, undefined, t157749, uint32_t(1)); })}; invoke(t157747, NM(212), SITE(104485), t157748, uint32_t(5)); }); });
if (less(({ const Value t157750[] = {Value((40.0 + e_69774))}; call(r_69771, undefined, t157750, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_69781 = ({ const Value t157751[] = {K_69767, ({ const Value t157752 = K_69767; ({ const Value t157753[] = {add(add(get(i_69768, NM(64), SITE(104486)), Value(a2_69775)), Value(8.0)), Value((num(get(i_69768, NM(88), SITE(104487))) - 8.0))}; invoke(t157752, NM(268), SITE(104488), t157753, uint32_t(2)); }); }), ({ const Value t157754 = K_69767; ({ const Value t157755[] = {Value((0.08 * std::sin(num(({ Value t157756 = get(K_69767, NM(105), SITE(104489)); add(t157756, Value(e_69774)); }))))), Value((num(get(i_69768, NM(88), SITE(104490))) - 8.0))}; invoke(t157754, NM(269), SITE(104491), t157755, uint32_t(2)); }); }), Value(({ Value t157758 = get(K_69767, NM(166), SITE(104492)); (num(t157758) / num(({ double t157757 = (num(get(i_69768, NM(88), SITE(104493))) - 8.0); add(Value(t157757), get(K_69767, NM(257), SITE(104494))); }))); })), get(P14_69770, NM(205), SITE(104495))}; call(G.pen5_2079, undefined, t157751, uint32_t(5)); });
(void)({ const Value t157759[] = {K_69767, Q_69781, Value(0.0), Value(11.0), ({ const Value t157760[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_69772, undefined, t157760, uint32_t(1)); }), made(SHAPE(485), {Value(1.1)})}; call(G.boat2_2303, undefined, t157759, uint32_t(6)); });
(void)({ const Value t157761 = Q_69781; ({ const Value t157762[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t157763[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_69772, undefined, t157763, uint32_t(1)); })}; invoke(t157761, NM(211), SITE(104496), t157762, uint32_t(2)); }); });
(void)({ const Value t157764 = Q_69781; ({ const Value t157765[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t157766[] = {K_69767, Value(0.4)}; call(G.glass_2388, undefined, t157766, uint32_t(2)); })}; invoke(t157764, NM(212), SITE(104497), t157765, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t157767[] = {K_69767, P14_69770, ({ const Value t157768 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t157769[] = {Value(function(w11395, "", 1, {}, 2))}; invoke(t157768, NM(41), SITE(104498), t157769, uint32_t(1)); }); }), G.WARM15_2373}; call(G.lampRow_2129, undefined, t157767, uint32_t(4)); });
return undefined;
}
// function 81735
Value w11452(const Call& c) { (void)c;   const double H6_70224 = num(c.fn->held_()[0]);  Value __70231 = c[0]; Value e_70232 = c[1]; 
return listed({listed({Value((-num(f11449(((num(e_70232) * 5.0) + 5.0), H6_70224)))), Value(((num(e_70232) * 5.0) + 5.0))}), listed({f11449(((num(e_70232) * 5.0) + 5.0), H6_70224), Value(((num(e_70232) * 5.0) + 5.0))})});
}
// function 82169
Value w11500(const Call& c) { (void)c;     Value x_70545 = c[0]; 
return listed({listed({x_70545, Value((-0.5))}), listed({x_70545, Value(2.2)})});
}
// S9 82557
Value w11542(const Call& c) { (void)c;     Value w_70829 = c[0]; Value d_70830 = c[1]; Value h4_70831 = c[2]; Value m3_70832 = restArgs(c, 3); 
return made(SHAPE(1731), {listed({w_70829, d_70830, h4_70831}), Value(1.0), m3_70832});
}
// function 83900
Value w11654(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_71103 = c.fn->held_()[0];  Value __71104 = c[0]; Value i_71105 = c[1]; 
return ({ const Value t161611[] = {q2_71103, i_71105}; call(G.rest_2487, undefined, t161611, uint32_t(2)); });
}
// q 84266
Value w11686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_71231 = c[0]; Value a2_71232 = c[1]; 
return ({ const Value t161804[] = {(truthy(get(self, NM(97), SITE(106799))) ? listed({Value(((num(element(v_71231, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_71231, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_71231, 2.0)) * 0.25) + 17.0))}) : v_71231), a2_71232}; call(G.css2_2518, undefined, t161804, uint32_t(2)); });
}
// slide 85198
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71839 = c[0]; 
(void)({ const Value t163087 = E2_71839; ({ const Value t163088[] = {TX(634), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t163087, NM(427), SITE(107380), t163088, uint32_t(5)); }); });
if (truthy(({ const bool t163089 = less(get(E2_71839, NM(905), SITE(107381)), Value(0.3), 1); !t163089 ? Value(t163089) : get(E2_71839, NM(231), SITE(107382)); }))) {
{
double u_71840 = Jmod(num(({ double t163092 = (num(get(E2_71839, NM(104), SITE(107383))) / 6.0); add(Value(t163092), ({ const Value t163090 = E2_71839; ({ const Value t163091[] = {Value(4.0)}; invoke(t163090, NM(108), SITE(107384), t163091, uint32_t(1)); }); })); })), 1.0);
if ((u_71840 < 0.45)) {
{
double q2_71841 = Jpow(num(({ const Value t163093[] = {Value(u_71840), Value(0.0), Value(0.45)}; call(G.ease_28, undefined, t163093, uint32_t(3)); })), 1.3);
(void)({ const Value t163094[] = {E2_71839, Value(1.0), ({ const Value t163095[] = {Value((-1.0)), Value(3.1), Value(q2_71841)}; call(G.mix_26, undefined, t163095, uint32_t(3)); }), made(SHAPE(1789), {TX(857), Value(1.0), ({ const Value t163096[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_71841 * 1.12)))}; call(G.mix_26, undefined, t163096, uint32_t(3)); })})}; call(G.kid2_2566, undefined, t163094, uint32_t(4)); });
}
} else {
if ((u_71840 < 0.7)) {
(void)({ const Value t163097[] = {E2_71839, Value(1.0), Value(3.6), made(SHAPE(3), {TX(782), Value((-1.0))})}; call(G.kid2_2566, undefined, t163097, uint32_t(4)); });
}
}
(void)({ const Value t163098[] = {E2_71839, Value(2.0), Value((-1.6)), made(SHAPE(1789), {TX(781), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_71840 - 0.5)))))})}; call(G.kid2_2566, undefined, t163098, uint32_t(4)); });
}
}
return undefined;
}
// PLANTER 86006
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72050 = c[0]; Value w_72051 = c[1]; Value h4_72052 = c[2]; Value sd_72053 = c[3]; 
(void)({ const Value t163535 = B12_72050; ({ const Value t163536[] = {Value(((-num(w_72051)) / 2.0)), Value(0.0), w_72051, Value(0.5), element(G.STONE3_2527, 2.0)}; invoke(t163535, NM(212), SITE(107723), t163536, uint32_t(5)); }); });
(void)({ const Value t163537 = B12_72050; ({ const Value t163538[] = {Value(((-num(w_72051)) / 2.0)), Value(0.5), w_72051, h4_72052, sd_72053, Value(1.1)}; invoke(t163537, NM(25), SITE(107724), t163538, uint32_t(6)); }); });
Value c2_72054 = get(B12_72050, NM(110), SITE(107725));
(void)({ const Value t163539 = c2_72054; invoke(t163539, NM(141), SITE(107726), nullptr, uint32_t(0)); });
{ double i_72055 = 0.0;
for (; ({ double t163541 = i_72055; (t163541 < (num(w_72051) * 4.0)); }); (i_72055 = (i_72055 + 1.0))) {
{
double x_72056 = ({ double t163543 = ((-num(w_72051)) / 2.0); (t163543 + (num(w_72051) * num(({ const Value t163542[] = {sd_72053, Value(i_72055)}; call(G.hash_29, undefined, t163542, uint32_t(2)); })))); }); double y_72057 = (0.6 + (num(h4_72052) * num(({ const Value t163544[] = {sd_72053, Value(i_72055), Value(2.0)}; call(G.hash_29, undefined, t163544, uint32_t(3)); }))));
(void)({ const Value t163545 = c2_72054; ({ const Value t163546[] = {Value((x_72056 + 0.09)), Value(y_72057)}; invoke(t163545, NM(148), SITE(107727), t163546, uint32_t(2)); }); });
(void)({ const Value t163547 = c2_72054; ({ const Value t163548[] = {Value(x_72056), Value(y_72057), Value(0.09), Value(0.0), Value(G.TAU46_2573)}; invoke(t163547, NM(158), SITE(107728), t163548, uint32_t(5)); }); });
}
} }
(void)({ const Value t163552 = ({ const Value t163549 = B12_72050; ({ const Value t163550[] = {({ Value t163551 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t163551, double(i32(num(sd_72053)) & i32(3.0))); })}; invoke(t163549, NM(529), SITE(107729), t163550, uint32_t(1)); }); }); set(c2_72054, NM(49), t163552, SITE(107730)); t163552; });
(void)({ const Value t163553 = c2_72054; invoke(t163553, NM(143), SITE(107731), nullptr, uint32_t(0)); });
return undefined;
}
// paint 86311
Value w11875(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_72088 = c.fn->held_()[0]; const Value z_72090 = c.fn->held_()[1]; const double v_72094 = num(c.fn->held_()[2]); const Value name_72087 = c.fn->held_()[3];  Value B12_72095 = c[0]; 
const Value t163641 = B12_72095; needObject(t163641); Value c2_72096 = get(t163641, NM(110), SITE(107799)); double S37_72097 = 20.0; Value P14_72098 = Value(function(w11876, "P14", 1, {B12_72095}, 2));
(void)({ const Value t163642 = c2_72096; invoke(t163642, NM(54), SITE(107800), nullptr, uint32_t(0)); });
(void)({ const Value t163643 = c2_72096; ({ const Value t163644[] = {Value((1.0 / S37_72097)), Value(((-1.0) / S37_72097))}; invoke(t163643, NM(137), SITE(107801), t163644, uint32_t(2)); }); });
(void)({ const Value t163645[] = {made(SHAPE(1814), {c2_72096, Value((S37_72097 * num(z_72090))), Value(0.0), Value(0.0), Value((3.0 + (v_72094 * 2.3))), Value(function(w11877, "PX", 1, {Value(S37_72097)}, 2)), Value(function(w11878, "PY", 1, {Value(S37_72097)}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11879, "span", 0, {}, 2)), Value(function(w11880, "css", 1, {}, 2)), G.mixc3_2572, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1815), {Value(function(w11881, "height", 0, {}, 2))}), made(SHAPE(1816), {P14_72098, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_72095, NM(97), SITE(107802)), Value((1.0 - num(get(B12_72095, NM(97), SITE(107803))))), Value(0.0)})}), made(SHAPE(1817), {Value(function(w11882, "ground", 0, {}, 2)), Value(function(w11883, "a", 0, {}, 2)), Value(function(w11884, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(863), {P14_72098}), Value(0.0), Value((equal(name_72087, TX(2127)) ? (v_72094 * 0.9) : v_72094))}; call(f3_72088, undefined, t163645, uint32_t(5)); });
(void)({ const Value t163646 = c2_72096; invoke(t163646, NM(61), SITE(107804), nullptr, uint32_t(0)); });
return undefined;
}
// mural 87873
Value w11933(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72265 = c[0]; Value w_72266 = c[1]; Value h4_72267 = c[2]; Value sd_72268 = c[3]; 
(void)({ const Value t163997[] = {B12_72265, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2659, undefined, t163997, uint32_t(3)); });
{ Box* i_72269 = box(Value(0.0));
for (bool t163998 = false;; t163998 = true) { if (t163998) { i_72269 = box(i_72269->v); (i_72269->v = Value((num(i_72269->v) + 1.0)));
 } if (!less(i_72269->v, Value(5.0), 0)) break;
{
double x_72270 = ((-5.1) + (num(i_72269->v) * 2.1)); double y_72271 = (1.9 + (0.3 * num(({ const Value t163999[] = {sd_72268, i_72269->v}; call(G.hash_29, undefined, t163999, uint32_t(2)); }))));
(void)({ const Value t164000 = B12_72265; ({ const Value t164001[] = {Value((x_72270 - 0.06)), Value((y_72271 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t164000, NM(212), SITE(107997), t164001, uint32_t(6)); }); });
(void)({ const Value t164002 = B12_72265; ({ const Value t164003[] = {Value(x_72270), Value(y_72271), Value(1.74), Value(1.38), ({ Value t164004 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t164004, Jmod(num(add(sd_72268, i_72269->v)), 5.0)); }), Value(0.0)}; invoke(t164002, NM(212), SITE(107998), t164003, uint32_t(6)); }); });
double t_72273 = Jmod(num(add(sd_72268, i_72269->v)), 5.0); Value bright2_72274 = ({ Value t164005 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t164005, std::floor((5.0 * num(f11934(1.0, sd_72268, i_72269))))); });
if (((t_72273 == 0.0) || (t_72273 == 3.0))) {
{
(void)({ const Value t164006 = B12_72265; ({ const Value t164007[] = {Value((x_72270 + 1.3)), Value((y_72271 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t164006, NM(215), SITE(107999), t164007, uint32_t(4)); }); });
(void)({ const Value t164008 = B12_72265; ({ const Value t164009[] = {listed({listed({Value(x_72270), Value(y_72271)}), listed({Value(x_72270), Value((y_72271 + 0.3))}), listed({Value((x_72270 + 1.74)), Value((y_72271 + 0.24))}), listed({Value((x_72270 + 1.74)), Value(y_72271)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t164008, NM(211), SITE(108000), t164009, uint32_t(3)); }); });
(void)({ const Value t164010 = B12_72265; ({ const Value t164011[] = {listed({listed({Value((x_72270 + 0.4)), Value((y_72271 + 0.3))}), listed({Value((x_72270 + 0.4)), Value((y_72271 + 0.8))}), listed({Value((x_72270 + 0.55)), Value((y_72271 + 1.1))}), listed({Value((x_72270 + 0.7)), Value((y_72271 + 0.8))}), listed({Value((x_72270 + 0.7)), Value((y_72271 + 0.3))})}), bright2_72274, Value(0.0)}; invoke(t164010, NM(211), SITE(108001), t164011, uint32_t(3)); }); });
}
} else {
if ((t_72273 == 1.0)) {
{
(void)({ const Value t164012 = B12_72265; ({ const Value t164013[] = {listed({listed({Value(x_72270), Value(y_72271)}), listed({Value(x_72270), Value((y_72271 + 0.3))}), listed({Value((x_72270 + 1.74)), Value((y_72271 + 0.3))}), listed({Value((x_72270 + 1.74)), Value(y_72271)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t164012, NM(211), SITE(108002), t164013, uint32_t(3)); }); });
(void)({ const Value t164014 = B12_72265; ({ const Value t164015[] = {Value((x_72270 + 0.3)), Value((y_72271 + 0.3)), Value(0.6), Value(0.4), bright2_72274, Value(0.0)}; invoke(t164014, NM(212), SITE(108003), t164015, uint32_t(6)); }); });
(void)({ const Value t164016 = B12_72265; ({ const Value t164017[] = {listed({listed({Value((x_72270 + 0.2)), Value((y_72271 + 0.7))}), listed({Value((x_72270 + 0.6)), Value((y_72271 + 1.05))}), listed({Value((x_72270 + 1.0)), Value((y_72271 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t164016, NM(211), SITE(108004), t164017, uint32_t(3)); }); });
(void)({ const Value t164018 = B12_72265; ({ const Value t164019[] = {Value((x_72270 + 1.4)), Value((y_72271 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t164018, NM(215), SITE(108005), t164019, uint32_t(4)); }); });
}
} else {
if ((t_72273 == 2.0)) {
{
(void)({ const Value t164020 = B12_72265; ({ const Value t164021[] = {Value((x_72270 + 0.3)), Value((y_72271 + 0.3)), Value(1.1), Value(0.3), bright2_72274, Value(0.0)}; invoke(t164020, NM(212), SITE(108006), t164021, uint32_t(6)); }); });
(void)({ const Value t164022 = B12_72265; ({ const Value t164023[] = {Value((x_72270 + 0.55)), Value((y_72271 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164022, NM(215), SITE(108007), t164023, uint32_t(4)); }); });
(void)({ const Value t164024 = B12_72265; ({ const Value t164025[] = {Value((x_72270 + 1.15)), Value((y_72271 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t164024, NM(215), SITE(108008), t164025, uint32_t(4)); }); });
(void)({ const Value t164026 = B12_72265; ({ const Value t164027[] = {Value((x_72270 + 0.6)), Value((y_72271 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t164026, NM(212), SITE(108009), t164027, uint32_t(6)); }); });
}
} else {
{
for (Walk t164028(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t164028.next();) { const Value t164029 = listOf(t164028.now()); Value e_72276 = element(t164029, 0.0); Value k_72277 = element(t164029, 1.0);
{
(void)({ const Value t164030 = B12_72265; ({ const Value t164031[] = {listed({listed({add(Value(x_72270), e_72276), Value((y_72271 + 0.1))}), listed({add(Value(x_72270), e_72276), add(Value((y_72271 + 0.1)), k_72277)})}), bright2_72274, Value(0.1)}; invoke(t164030, NM(204), SITE(108010), t164031, uint32_t(3)); }); });
(void)({ const Value t164032 = B12_72265; ({ const Value t164033[] = {add(Value(x_72270), e_72276), add(Value((y_72271 + 0.2)), k_72277), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t164032, NM(215), SITE(108011), t164033, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t164034 = B12_72265; ({ const Value t164035[] = {add(add(TX(8245), Value((1.0 + Jmod(num(sd_72268), 4.0)))), TX(1099)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t164034, NM(60), SITE(108012), t164035, uint32_t(5)); }); });
(void)({ const Value t164036 = B12_72265; ({ const Value t164037[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_72268, Value(1.0)), Value(0.8)}; invoke(t164036, NM(25), SITE(108013), t164037, uint32_t(6)); }); });
(void)({ const Value t164038 = B12_72265; ({ const Value t164039[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t164038, NM(212), SITE(108014), t164039, uint32_t(5)); }); });
for (Walk t164040(listed({Value((-1.8)), Value(1.7)})); t164040.next();) { Value x_72278 = t164040.now();
(void)({ const Value t164041 = B12_72265; ({ const Value t164042[] = {x_72278, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t164041, NM(212), SITE(108015), t164042, uint32_t(5)); }); });
}
(void)({ const Value t164043[] = {B12_72265, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2658, undefined, t164043, uint32_t(2)); });
return undefined;
}
// pair 92129
Value w12232(const Call& c) { (void)c;     Value K_73916 = c[0]; Value X_73917 = c[1]; Value G15_73918 = c[2]; Value p_73919 = c[3]; Value q2_73920 = c[4]; 
if (({ Value t167789 = add(X_73917, Value((num(G15_73918) / 2.0))); less(t167789, get(K_73916, NM(64), SITE(110098)), 0); })) {
{
(void)call(p_73919, undefined, nullptr, uint32_t(0));
(void)call(q2_73920, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_73920, undefined, nullptr, uint32_t(0));
(void)call(p_73919, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 94383
Value w12345(const Call& c) { (void)c;     Value __74683 = c[0]; Value e_74684 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_74684) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_74684) * 4.0))), Value(14.8)})});
}
// surf 94591
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value K_74832 = c[0]; Value P14_74833 = c[1]; Value a2_74834 = c[2]; Value b_74835 = c[3]; 
Value col_74836 = ({ const Value t170209 = K_74832; ({ const Value t170210[] = {({ const Value t170211 = K_74832; ({ const Value t170212[] = {get(get(K_74832, NM(154), SITE(111309)), NM(246), SITE(111310)), G.WHITE23_2782, Value(0.6)}; invoke(t170211, NM(199), SITE(111311), t170212, uint32_t(3)); }); }), Value(0.6)}; invoke(t170209, NM(198), SITE(111312), t170210, uint32_t(2)); }); }); double n3_74837 = 7.0;
{ double e_74838 = 0.0;
for (; (e_74838 < n3_74837); (e_74838 = (e_74838 + 1.0))) {
{
double u_74839 = (0.5 + (0.5 * std::sin(({ double t170214 = (num(get(K_74832, NM(105), SITE(111313))) * 0.7); (t170214 + (e_74838 * 1.7)); })))); Value x02_74840 = ({ const Value t170215[] = {a2_74834, b_74835, Value((({ double t170217 = e_74838; (t170217 + (0.3 * num(({ const Value t170216[] = {Value(e_74838), Value(3.0)}; call(G.hash_29, undefined, t170216, uint32_t(2)); })))); }) / n3_74837))}; call(G.mix_26, undefined, t170215, uint32_t(3)); }); Value x12_74841 = add(x02_74840, Value(({ double t170219 = ((num(b_74835) - num(a2_74834)) / n3_74837); (t170219 * (0.5 + (0.4 * num(({ const Value t170218[] = {Value(e_74838), Value(5.0)}; call(G.hash_29, undefined, t170218, uint32_t(2)); }))))); })));
(void)({ const Value t170220 = P14_74833; ({ const Value t170221[] = {listed({listed({x02_74840, Value((-0.5))}), listed({({ const Value t170222[] = {x02_74840, x12_74841, Value(0.5)}; call(G.mix_26, undefined, t170222, uint32_t(3)); }), Value((0.05 + ((0.7 * u_74839) * num(({ const Value t170223[] = {Value(e_74838), Value(7.0)}; call(G.hash_29, undefined, t170223, uint32_t(2)); }))))), x12_74841, Value((-0.5))}), listed({({ const Value t170224[] = {x02_74840, x12_74841, Value(0.5)}; call(G.mix_26, undefined, t170224, uint32_t(3)); }), Value((-0.3)), x02_74840, Value((-0.5))})}), col_74836, Value(false)}; invoke(t170220, NM(461), SITE(111314), t170221, uint32_t(3)); }); });
}
} }
return undefined;
}
// uni 94838
Value w12384(const Call& c) { Globals& G = *now_; (void)c;     Value K_74936 = c[0]; Value i_74937 = c[1]; Value j_74938 = c[2]; 
bool summer3_74939 = (less(get(get(K_74936, NM(102), SITE(111431)), NM(84), SITE(111432)), Value(19.0), 1) || (less(({ const Value t170393[] = {K_74936}; call(G.dayOf2_2790, undefined, t170393, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t170394[] = {K_74936}; call(G.dayOf2_2790, undefined, t170394, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t170395 = object(5); copyInto(t170395, ({ const Value t170396 = K_74936; ({ const Value t170397[] = {add(Value((num(i_74937) * 5.0)), j_74938)}; invoke(t170396, NM(330), SITE(111433), t170397, uint32_t(1)); }); })); t170395->put(NM(112), (summer3_74939 ? TX(2324) : TX(8344))); t170395->put(NM(113), TX(8344)); t170395->put(NM(10), (truthy(Jmod(num(j_74938), 2.0)) ? TX(62) : ({ 0.0; undefined; }))); t170395->put(NM(129), TX(8345)); Value{t170395}; });
}
// mat5 96009
Value f12512(Value q2_75756, Value K_75745, Value T4_75748) { 
return ({ const Value t172818 = K_75745; ({ const Value t172819[] = {({ const Value t172820 = T4_75748; ({ const Value t172821[] = {q2_75756}; invoke(t172820, NM(614), SITE(112794), t172821, uint32_t(1)); }); })}; invoke(t172818, NM(198), SITE(112795), t172819, uint32_t(1)); }); });
}
// bay2 96299
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value X_75859 = c[0]; Value z_75860 = c[1]; Value base9_75861 = c[2]; Value k_75862 = c[3]; Value sd_75863 = c[4]; 
return Value((less(z_75860, Value(72.0), 0) ? (num(base9_75861) - 1.2) : (less(z_75860, Value(800.0), 0) ? (-8.0) : (less(z_75860, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t172959[] = {sd_75863, add(k_75862, Value(100.0)), X_75859, Value((num(z_75860) * 0.3))}; call(G.ribs2_2997, undefined, t172959, uint32_t(4)); }))))))));
}
// function 96890
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value e_75950 = c[0]; 
return ({ const Value t173056 = ({ const Value t173054[] = {e_75950}; call(G.white_2992, undefined, t173054, uint32_t(1)); }); !truthy(t173056) ? t173056 : ({ const Value t173055[] = {e_75950}; call(G.day16_2988, undefined, t173055, uint32_t(1)); }); });
}
// function 97554
Value w12624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76164 = c.fn->held_()[0]; const double n3_76166 = num(c.fn->held_()[1]); const double z_76165 = num(c.fn->held_()[2]); const Value q2_76163 = c.fn->held_()[3]; const double high4_76168 = num(c.fn->held_()[4]); const double k_76169 = num(c.fn->held_()[5]);  Value K_76172 = c[0]; 
(void)eraseName(c2_76164, NM(262));
Value land_76173 = get(K_76172, NM(63), SITE(113286)); Value keep4_76174 = get(land_76173, NM(880), SITE(113287)); Value slot_76175 = element(get(K_76172, NM(1352), SITE(113288)), n3_76166); double i0_76176 = Jround((num(get(K_76172, NM(64), SITE(113289))) / num(slot_76175))); Value id_76177 = ({ const Value t173537[] = {Value(512.0)}; construct(global(NM(1268), SITE(113290)), t173537, uint32_t(1)); }); Value v_76178 = ({ const Value t173539 = ({ const Value t173538[] = {Value(512.0)}; construct(global(NM(136), SITE(113291)), t173538, uint32_t(1)); }); ({ const Value t173540[] = {null}; invoke(t173539, NM(143), SITE(113292), t173540, uint32_t(1)); }); });
{ double i_76182 = (i0_76176 - 256.0);
for (; (i_76182 < (i0_76176 + 256.0)); (i_76182 = (i_76182 + 1.0))) {
(void)({ double t173543 = double(i32(i_76182) & i32(511.0)); ({ const double t173542 = i_76182; put(id_76177, Value(t173543), Value(t173542)); t173542; }); });
} }
Value H6_76179 = ({ const Value t173544 = land_76173; ({ const Value t173545[] = {get(K_76172, NM(64), SITE(113293)), Value(z_76165)}; invoke(t173544, NM(6), SITE(113294), t173545, uint32_t(2)); }); });
(void)({ const Value t173546 = made(SHAPE(382), {get(K_76172, NM(64), SITE(113295)), H6_76179, get(q2_76163, NM(18), SITE(113296)), Value(high4_76168), Value((num(add(get(q2_76163, NM(901), SITE(113297)), Value(0.5))) / 4.0)), get(q2_76163, NM(333), SITE(113298))}); put(v_76178, Value(double(i32(i0_76176) & i32(511.0))), t173546); t173546; });
(void)({ const Value t173549 = ({ const Value t173547 = get(K_76172, NM(598), SITE(113299)); ({ const Value t173548[] = {Value(function(w12625, "", 0, {id_76177, v_76178}, 2))}; invoke(t173547, NM(41), SITE(113300), t173548, uint32_t(1)); }); }); set(land_76173, NM(880), t173549, SITE(113301)); t173549; });
Value x_76180 = ({ const Value t173550 = K_76172; ({ const Value t173551[] = {get(K_76172, NM(64), SITE(113302)), Value(z_76165)}; invoke(t173550, NM(268), SITE(113303), t173551, uint32_t(2)); }); }); Value y_76181 = add(({ const Value t173552 = K_76172; ({ const Value t173553[] = {H6_76179, Value(z_76165)}; invoke(t173552, NM(269), SITE(113304), t173553, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t173554 = c2_76164; ({ const Value t173555[] = {Value(k_76169), Value(0.0), Value(0.0), Value(k_76169), Value(({ double t173556 = (G.TREE_3038 / 2.0); (t173556 - (num(x_76180) * k_76169)); })), Value(({ double t173557 = (G.TREE_3038 * 0.97); (t173557 - (num(y_76181) * k_76169)); }))}; invoke(t173554, NM(1021), SITE(113305), t173555, uint32_t(6)); }); });
{ Finally fin_173558([&] {
(void)({ const Value t173559 = keep4_76174; set(land_76173, NM(880), t173559, SITE(113306)); t173559; });
});
{
(void)({ const Value t173560 = K_76172; ({ const Value t173561[] = {Value(n3_76166), Value(z_76165)}; invoke(t173560, NM(873), SITE(113307), t173561, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// dim5 99125
Value w12705(const Call& c) { (void)c;     Value c2_76610 = c[0]; Value f3_76611 = c[1]; 
return listed({Value((num(element(c2_76610, 0.0)) * num(f3_76611))), Value((num(element(c2_76610, 1.0)) * num(f3_76611))), Value((num(element(c2_76610, 2.0)) * num(f3_76611)))});
}
// pick 99163
Value w12713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_76623 = c[0]; 
return element(l_76623, double(i32(({ Value t174145 = ({ const Value t174144 = self; invoke(t174144, NM(108), SITE(113724), nullptr, uint32_t(0)); }); (num(t174145) * num(lengthOf(l_76623, SITE(113725)))); })) | i32(0.0)));
}
// cones 99937
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K_77245 = c[0]; Value a2_77246 = c[1]; Value b_77247 = c[2]; 
{ double X_77248 = (std::ceil((num(a2_77246) / 8.0)) * 8.0);
for (; less(Value(X_77248), b_77247, 0); (void)(X_77248 = (X_77248 + 8.0))) {
{
(void)({ const Value t175368 = K_77245; ({ const Value t175369[] = {Value((X_77248 - 0.2)), Value((X_77248 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t175368, NM(317), SITE(114302), t175369, uint32_t(6)); }); });
(void)({ const Value t175370 = K_77245; ({ const Value t175371[] = {listed({listed({Value((X_77248 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_77248 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_77248 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_77248 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t175370, NM(625), SITE(114303), t175371, uint32_t(2)); }); });
(void)({ const Value t175372 = K_77245; ({ const Value t175373[] = {Value((X_77248 - 0.09)), Value((X_77248 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3138, NM(307), SITE(114304))}; invoke(t175372, NM(317), SITE(114305), t175373, uint32_t(6)); }); });
(void)({ const Value t175374 = K_77245; ({ const Value t175375[] = {listed({listed({Value((X_77248 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_77248 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_77248 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_77248 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t175374, NM(625), SITE(114306), t175375, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 100595
Value w12848(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0];  Value q2_77585 = c[0]; 
return ({ const Value t176507 = K_77540; ({ const Value t176508[] = {q2_77585, Value(6.6), Value(3.2), Value(2.0)}; invoke(t176507, NM(2997), SITE(114850), t176508, uint32_t(4)); }); });
}
// coat2 101342
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value w_77713 = c[0]; Value a2_77714 = c[1]; Value b_77715 = c[2]; 
if (truthy(get(w_77713, NM(71), SITE(115073)))) {
{
Value t2_77722 = ({ const Value t176910 = get(({ const Value t176909[] = {w_77713}; call(G.siteOf_3161, undefined, t176909, uint32_t(1)); }), NM(263), SITE(115074)); truthy(t176910) ? t176910 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t176911 = array(2); spread(t176911, t2_77722); t176911->push(Value(250.0)); const Value t176911r = call(G.four_3169, undefined, t176911->a, uint32_t(t176911->n)); keep(t176911); t176911r; }), ({ Arr* t176912 = array(2); spread(t176912, t2_77722); t176912->push(Value(100.0)); const Value t176912r = call(G.four_3169, undefined, t176912->a, uint32_t(t176912->n)); keep(t176912); t176912r; }), ({ const Value t176913[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3169, undefined, t176913, uint32_t(4)); })});
}
}
Value A3_77716 = ({ const Value t176914[] = {w_77713}; call(G.ageOf_1207, undefined, t176914, uint32_t(1)); }); double m3_77717 = (num(add(a2_77714, b_77715)) / 2.0); Value k_77718 = ({ const Value t176915 = A3_77716; ({ const Value t176916[] = {Value(m3_77717)}; invoke(t176915, NM(70), SITE(115075), t176916, uint32_t(1)); }); }); Value t_77719 = (less(get(({ const Value t176919 = w_77713; ({ const Value t176920[] = {Value(m3_77717)}; invoke(t176919, NM(98), SITE(115077), t176920, uint32_t(1)); }); }), NM(485), SITE(115078)), Value(0.5), 1) ? ({ const Value t176917 = A3_77716; ({ const Value t176918[] = {Value(m3_77717), Value((-1.0))}; invoke(t176917, NM(70), SITE(115076), t176918, uint32_t(2)); }); }) : k_77718); Value s2_77720 = ({ const Value t176923 = ({ const Value t176921 = A3_77716; ({ const Value t176922[] = {a2_77714, b_77715}; invoke(t176921, NM(1275), SITE(115079), t176922, uint32_t(2)); }); }); ({ const Value t176924[] = {Value(function(w12881, "", 1, {}, 2))}; invoke(t176923, NM(332), SITE(115080), t176924, uint32_t(1)); }); }); Value f3_77721 = (truthy(s2_77720) ? get(s2_77720, NM(166), SITE(115081)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t176925 = array(2); spread(t176925, get(k_77718, NM(263), SITE(115082))); t176925->push(Value((250.0 * num(get(k_77718, NM(237), SITE(115083)))))); const Value t176925r = call(G.four_3169, undefined, t176925->a, uint32_t(t176925->n)); keep(t176925); t176925r; }), ({ Arr* t176926 = array(2); spread(t176926, get(t_77719, NM(263), SITE(115084))); t176926->push(Value((160.0 * num(get(k_77718, NM(518), SITE(115085)))))); const Value t176926r = call(G.four_3169, undefined, t176926->a, uint32_t(t176926->n)); keep(t176926); t176926r; }), ({ const Value t176927[] = {Value((128.0 * num(element(f3_77721, 0.0)))), Value((128.0 * num(element(f3_77721, 1.0)))), Value((128.0 * num(element(f3_77721, 2.0)))), Value((truthy(s2_77720) ? 200.0 : 0.0))}; call(G.four_3169, undefined, t176927, uint32_t(4)); })});
}
// flat 101547
Value w12891(const Call& c) { (void)c;   const Value L3_77763 = c.fn->held_()[0]; const Value a2_77766 = c.fn->held_()[1]; const Value sc_77762 = c.fn->held_()[2]; const Value out9_77765 = c.fn->held_()[3]; const Value at14_77764 = c.fn->held_()[4];  Value s0_77775 = c[0]; Value s1_77776 = c[1]; Value o0_77777 = c[2]; Value o1_77778 = c[3]; Value c2_77779 = c[4]; Value t176991 = c[5]; if (t176991.undef()) t176991 = Value(0.03); Value h4_77780 = t176991; Value t176992 = c[6]; if (t176992.undef()) t176992 = Value(3.0); Value k_77781 = t176992; Value t176993 = c[7]; if (t176993.undef()) t176993 = o0_77777; Value o2_77782 = t176993; Value t176994 = c[8]; if (t176994.undef()) t176994 = o1_77778; Value o3_77783 = t176994; 
return ({ const Value t176995 = L3_77763; ({ const Value t176996[] = {f12889(s0_77775, o0_77777, h4_77780, sc_77762, out9_77765, at14_77764), f12889(s0_77775, o1_77778, h4_77780, sc_77762, out9_77765, at14_77764), f12889(s1_77776, o3_77783, h4_77780, sc_77762, out9_77765, at14_77764), f12889(s1_77776, o2_77782, h4_77780, sc_77762, out9_77765, at14_77764), c2_77779, k_77781}; invoke(t176995, NM(1606), SITE(115151), t176996, uint32_t(6)); }); });
}
// put 101927
Value w12922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_77877 = c[0]; Value y_77878 = c[1]; Value z_77879 = c[2]; Value cx_77880 = c[3]; Value cz_77881 = c[4]; Value q2_77882 = c[5]; Value h4_77883 = c[6]; Value col_77884 = c[7]; Value sway_77885 = c[8]; Value flip4_77886 = c[9]; 
double W8_77887 = ((num(get(q2_77882, NM(30), SITE(115306))) * num(h4_77883)) / 2.0); double H6_77888 = (num(get(q2_77882, NM(167), SITE(115307))) * num(h4_77883)); Value u0_77889 = ({ Value t177218 = get(q2_77882, NM(834), SITE(115308)); add(t177218, Value((truthy(flip4_77886) ? 0.1235 : 0.0015))); }); Value u1_77890 = ({ Value t177219 = get(q2_77882, NM(834), SITE(115309)); add(t177219, Value((truthy(flip4_77886) ? 0.0015 : 0.1235))); }); Value v0_77891 = add(get(q2_77882, NM(150), SITE(115310)), Value(0.1245)); Value v1_77892 = add(get(q2_77882, NM(150), SITE(115311)), Value(0.001)); Value V3_77893 = listed({listed({Value((-1.0)), Value(0.0), u0_77889, v0_77891}), listed({Value(1.0), Value(0.0), u1_77890, v0_77891}), listed({Value(1.0), Value(1.0), u1_77890, v1_77892}), listed({Value((-1.0)), Value(0.0), u0_77889, v0_77891}), listed({Value(1.0), Value(1.0), u1_77890, v1_77892}), listed({Value((-1.0)), Value(1.0), u0_77889, v1_77892})});
if (({ double t177220 = (num(add(get(self, NM(97), SITE(115312)), Value(6.0))) * 24.0); less(Value(t177220), get(get(self, NM(76), SITE(115313)), NM(3004), SITE(115314)), 1); })) {
return undefined;
}
for (Walk t177221(V3_77893); t177221.next();) { const Value t177222 = listOf(t177221.now()); Value a2_77894 = element(t177222, 0.0); Value b_77895 = element(t177222, 1.0); Value u_77896 = element(t177222, 2.0); Value v_77897 = element(t177222, 3.0);
{
double i_77898 = (num(get(self, NM(97), SITE(115315))) * 6.0); double j_77899 = ((num(get(self, NM(97), SITE(115316))) * 24.0) + 20.0);
(void)({ Value t177224 = get(self, NM(166), SITE(115317)); ({ const Value t177223 = add(x_77877, Value(((num(cx_77880) * num(a2_77894)) * W8_77887))); put(t177224, Value(i_77898), t177223); t177223; }); });
(void)({ Value t177226 = get(self, NM(166), SITE(115318)); ({ const Value t177225 = add(y_77878, Value((num(b_77895) * H6_77888))); put(t177226, Value((i_77898 + 1.0)), t177225); t177225; }); });
(void)({ Value t177228 = get(self, NM(166), SITE(115319)); ({ const Value t177227 = add(z_77879, Value(((num(cz_77881) * num(a2_77894)) * W8_77887))); put(t177228, Value((i_77898 + 2.0)), t177227); t177227; }); });
(void)({ const Value t177229 = u_77896; put(get(self, NM(166), SITE(115320)), Value((i_77898 + 3.0)), t177229); t177229; });
(void)({ const Value t177230 = v_77897; put(get(self, NM(166), SITE(115321)), Value((i_77898 + 4.0)), t177230); t177230; });
(void)({ Value t177233 = get(self, NM(834), SITE(115322)); ({ const Value t177232 = ({ const Value t177231[] = {element(col_77884, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t177231, uint32_t(3)); }); put(t177233, Value(j_77899), t177232); t177232; }); });
(void)({ Value t177236 = get(self, NM(834), SITE(115323)); ({ const Value t177235 = ({ const Value t177234[] = {element(col_77884, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t177234, uint32_t(3)); }); put(t177236, Value((j_77899 + 1.0)), t177235); t177235; }); });
(void)({ Value t177239 = get(self, NM(834), SITE(115324)); ({ const Value t177238 = ({ const Value t177237[] = {element(col_77884, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t177237, uint32_t(3)); }); put(t177239, Value((j_77899 + 2.0)), t177238); t177238; }); });
(void)({ Value t177241 = get(self, NM(834), SITE(115325)); ({ const double t177240 = ((num(b_77895) * num(sway_77885)) * 255.0); put(t177241, Value((j_77899 + 3.0)), Value(t177240)); t177240; }); });
({ const Value t177242 = self; const Value t177244 = get(t177242, NM(97), SITE(115326)); const double t177245 = (num(t177244) + 1.0); set(t177242, NM(97), Value(t177245), SITE(115327)); t177245; });
}
}
return undefined;
}
// function 102406
Value w13039(const Call& c) { (void)c;   const Value r0_78435 = c.fn->held_()[0];  Value f3_78454 = c[0]; 
return add(f13030(f3_78454), Value(0.06));
}
// off3 102560
Value f13075(Value q2_78681, Value side7_78669, Value stopNear_78664) { 
return Value(function(w13076, "", 2, {side7_78669, stopNear_78664, q2_78681}, 2));
}
// green3 103214
Value w13219(const Call& c) { (void)c;     Value c2_79373 = c[0]; 
return ({ const Value t179369 = ({ const Value t179367 = c2_79373; !truthy(t179367) ? t179367 : Value(({ Value t179366 = element(c2_79373, 1.0); less(t179366, Value((num(element(c2_79373, 0.0)) * 1.06)), 1); })); }); !truthy(t179369) ? t179369 : Value(({ Value t179368 = element(c2_79373, 1.0); less(t179368, Value((num(element(c2_79373, 2.0)) * 1.12)), 1); })); });
}
// word2 104407
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value pos_79504 = c[0]; Value help_79505 = c[1]; 
Value b_79506 = ({ const Value t179613[] = {pos_79504}; call(G.beams2_3278, undefined, t179613, uint32_t(1)); });
if (truthy(get(b_79506, NM(459), SITE(117041)))) {
return listed({(equal(help_79505, Value(2.0)) ? glue({({ const Value t179614 = G.U_107; ({ const Value t179615[] = {TX(2425), pos_79504, Value(1.0)}; invoke(t179614, NM(64), SITE(117042), t179615, uint32_t(3)); }); }), TX(8514)}) : TX(8515)), TX(4813)});
}
if (truthy(get(b_79506, NM(1472), SITE(117043)))) {
return null;
}
if (truthy(get(b_79506, NM(1706), SITE(117044)))) {
return listed({TX(8516), TX(26)});
}
return listed({(equal(help_79505, Value(2.0)) ? glue({TX(8517), ({ const Value t179616 = G.U_107; ({ const Value t179617[] = {TX(2425), Value((-num(pos_79504))), Value(1.0)}; invoke(t179616, NM(64), SITE(117045), t179617, uint32_t(3)); }); })}) : (equal(help_79505, Value(1.0)) ? TX(8518) : TX(8519))), TX(26)});
}
// function 106914
Value w13462(const Call& c) { (void)c;     Value i_80232 = c[0]; 
return Value(equal(get(i_80232, NM(9), SITE(118499)), TX(45)));
}
// fence 107076
Value w13494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_80403 = c[0]; Value at14_80404 = c[1]; Value out9_80405 = c[2]; 
Value a2_80406 = get(out9_80405, NM(64), SITE(118733)); Value b_80407 = add(a2_80406, get(out9_80405, NM(11), SITE(118734))); Value E2_80408 = get(self, NM(91), SITE(118735)); Value WALL6_80409 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_80411 = construct(global(NM(375), SITE(118736)), nullptr, uint32_t(0)); Value C5_80412 = Value(function(w13497, "C5", 1, {cols_80411, out9_80405, self}, 2));
for (Walk t181682(listed({Value((-1.0)), Value(1.0)})); t181682.next();) { Value side7_80424 = t181682.now();
{
Value runs5_80425 = ({ Arr* t181683 = array(1); spread(t181683, ({ const Value t181684 = E2_80408; ({ const Value t181685[] = {Value((num(a2_80406) - 32.0)), add(b_80407, Value(32.0)), side7_80424}; invoke(t181684, NM(1433), SITE(118737), t181685, uint32_t(3)); }); })); Value{t181683}; }); Value bri_80426 = ({ const Value t181686 = get(out9_80405, NM(73), SITE(118738)); ({ const Value t181687[] = {Value(function(w13499, "", 1, {}, 2))}; invoke(t181686, NM(4), SITE(118739), t181687, uint32_t(1)); }); }); Value steel_80427 = ({ const Value t181688 = runs5_80425; ({ const Value t181689[] = {Value(function(w13500, "", 1, {}, 2))}; invoke(t181688, NM(4), SITE(118740), t181689, uint32_t(1)); }); });
for (Walk t181690(bri_80426); t181690.next();) { Value i_80430 = t181690.now();
for (Walk t181691(listed({listed({get(i_80430, NM(64), SITE(118741)), Value((-1.0))}), listed({get(i_80430, NM(65), SITE(118742)), Value(1.0)})})); t181691.next();) { const Value t181692 = listOf(t181691.now()); Value s2_80431 = element(t181692, 0.0); Value d_80432 = element(t181692, 1.0);
{
Value f3_80433 = add(s2_80431, Value((num(d_80432) * 16.0)));
if (((!truthy(({ const Value t181693 = steel_80427; ({ const Value t181694[] = {Value(function(w13501, "", 1, {d_80432, s2_80431}, 2))}; invoke(t181693, NM(8), SITE(118743), t181694, uint32_t(1)); }); })) && !truthy(({ const Value t181695 = bri_80426; ({ const Value t181696[] = {Value(function(w13502, "", 1, {i_80430, s2_80431, f3_80433}, 2))}; invoke(t181695, NM(8), SITE(118744), t181696, uint32_t(1)); }); }))) && !truthy(({ const Value t181697 = get(out9_80405, NM(73), SITE(118745)); ({ const Value t181698[] = {Value(function(w13503, "", 1, {s2_80431, f3_80433}, 2))}; invoke(t181697, NM(8), SITE(118746), t181698, uint32_t(1)); }); })))) {
(void)({ const Value t181699 = runs5_80425; ({ const Value t181700[] = {made(SHAPE(1956), {Value(Jmin(num(s2_80431), num(f3_80433))), Value(Jmax(num(s2_80431), num(f3_80433))), Value(0.0), Value(1.0), Value(function(w13504, "up", 1, {s2_80431}, 2))})}; invoke(t181699, NM(5), SITE(118747), t181700, uint32_t(1)); }); });
}
}
}
}
for (Walk t181701(runs5_80425); t181701.next();) { Value g_80438 = t181701.now();
{
Box* ga_80439 = box(get(g_80438, NM(75), SITE(118748))); Box* gb_80440 = box(get(g_80438, NM(76), SITE(118749)));
Value to_80441 = (equal(get(g_80438, NM(9), SITE(118752)), Value(2.0)) ? Value(array()) : ({ const Value t181702 = get(out9_80405, NM(73), SITE(118750)); ({ const Value t181703[] = {Value(function(w13505, "", 1, {}, 2))}; invoke(t181702, NM(4), SITE(118751), t181703, uint32_t(1)); }); }));
for (Walk t181704(to_80441); t181704.next();) { Value i_80450 = t181704.now();
{
if ((({ Value t181705 = get(i_80450, NM(64), SITE(118753)); less(t181705, Value((num(gb_80440->v) - 1.0)), 3); }) && ({ Value t181706 = get(i_80450, NM(64), SITE(118754)); less(t181706, add(gb_80440->v, Value(32.0)), 0); }))) {
(void)(gb_80440->v = get(i_80450, NM(64), SITE(118755)));
}
if ((({ Value t181707 = get(i_80450, NM(65), SITE(118756)); less(t181707, add(ga_80439->v, Value(1.0)), 2); }) && ({ Value t181708 = get(i_80450, NM(65), SITE(118757)); less(t181708, Value((num(ga_80439->v) - 32.0)), 1); }))) {
(void)(ga_80439->v = get(i_80450, NM(65), SITE(118758)));
}
}
}
double x02_80442 = Jmax(num(ga_80439->v), num(a2_80406)); double x12_80443 = Jmin(num(gb_80440->v), num(b_80407));
if (((x12_80443 - x02_80442) < 0.5)) {
continue;
}
Value o_80445 = Value(function(w13507, "o", 1, {to_80441, side7_80424, self}, 2)); Value l_80448 = f13498(x02_80442, x12_80443, 10.0);
if (equal(get(g_80438, NM(9), SITE(118759)), Value(2.0))) {
{
{ Box* X_80463 = box(Value((std::ceil(((x02_80442 + 0.9) / 5.0)) * 5.0)));
for (bool t181709 = false;; t181709 = true) { if (t181709) { X_80463 = box(X_80463->v); (void)(X_80463->v = add(X_80463->v, Value(5.0)));
 } if (!less(X_80463->v, Value(x12_80443), 0)) break;
if ((({ Value t181710 = add(X_80463->v, Value(1.7)); less(t181710, get(g_80438, NM(76), SITE(118760)), 0); }) && !truthy(({ const Value t181711 = runs5_80425; ({ const Value t181712[] = {Value(function(w13510, "", 1, {Value(reinterpret_cast<uint64_t>(X_80463), 0)}, 2))}; invoke(t181711, NM(8), SITE(118761), t181712, uint32_t(1)); }); })))) {
{
Value p_80465 = ({ const Value t181713[] = {X_80463->v}; call(C5_80412, undefined, t181713, uint32_t(1)); });
(void)({ const Value t181714 = self; ({ const Value t181715[] = {L3_80403, p_80465, at14_80404, ({ const Value t181716[] = {p_80465}; call(o_80445, undefined, t181716, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t181717 = self; ({ const Value t181718[] = {WALL6_80409, Value(0.6)}; invoke(t181717, NM(253), SITE(118762), t181718, uint32_t(2)); }); })}; invoke(t181714, NM(863), SITE(118763), t181715, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_80466 = 0.0;
for (; ({ double t181720 = (i_80466 + 1.0); less(Value(t181720), lengthOf(l_80448, SITE(118764)), 0); }); (i_80466 = (i_80466 + 1.0))) {
{
Value A3_80467 = element(l_80448, i_80466); Value B12_80468 = element(l_80448, (i_80466 + 1.0));
if (equal(get(g_80438, NM(9), SITE(118765)), Value(1.0))) {
{
(void)f13511((-0.1), 0.78, f13495(WALL6_80409, 0.92), MISSING, MISSING, L3_80403, A3_80467, B12_80468, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441);
(void)f13511(0.78, 0.78, ({ const Value t181721 = self; ({ const Value t181722[] = {f13495(WALL6_80409, 1.06), Value(0.9)}; invoke(t181721, NM(253), SITE(118766), t181722, uint32_t(2)); }); }), 0.0, 0.42, L3_80403, A3_80467, B12_80468, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441);
(void)f13511(0.78, (-0.6), f13495(WALL6_80409, 0.7), 0.42, MISSING, L3_80403, A3_80467, B12_80468, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441);
}
} else {
{
(void)f13511(0.44, 0.74, G.STEEL8_3402, MISSING, MISSING, L3_80403, A3_80467, B12_80468, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441);
(void)f13511(0.74, 0.77, G.WHITE27_3404, MISSING, MISSING, L3_80403, A3_80467, B12_80468, C5_80412, at14_80404, o_80445, side7_80424, gb_80440, g_80438, ga_80439, to_80441);
}
}
}
} }
if (!truthy(get(g_80438, NM(9), SITE(118767)))) {
{ double X_80475 = (std::ceil((x02_80442 / 5.0)) * 5.0);
for (; (X_80475 < x12_80443); (void)(X_80475 = (X_80475 + 5.0))) {
{
Value p_80476 = ({ const Value t181724[] = {Value(X_80475)}; call(C5_80412, undefined, t181724, uint32_t(1)); }); Value u_80477 = f13506(Value(X_80475), gb_80440, g_80438, ga_80439);
if (less(u_80477, Value(0.15), 1)) {
(void)({ const Value t181725 = self; ({ const Value t181726[] = {L3_80403, p_80476, at14_80404, ({ Value t181728 = ({ const Value t181727[] = {p_80476}; call(o_80445, undefined, t181727, uint32_t(1)); }); add(t181728, Value((num(side7_80424) * 0.06))); }), Value(0.1), Value(((0.5 + f13508(Value(X_80475), g_80438, to_80441)) * num(u_80477))), Value(0.1), G.POLE4_3403}; invoke(t181725, NM(863), SITE(118768), t181726, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t181729 = E2_80408; ({ const Value t181730[] = {add(a2_80406, Value(1.0))}; invoke(t181729, NM(1474), SITE(118769), t181730, uint32_t(1)); }); }))) {
{
Value ch2_80478 = ({ const Value t181731 = get(self, NM(30), SITE(118770)); ({ const Value t181732[] = {add(a2_80406, Value(1.0))}; invoke(t181731, NM(66), SITE(118771), t181732, uint32_t(1)); }); }); Value m3_80479 = (less(side7_80424, Value(0.0), 1) ? ({ Value t181733 = get(ch2_80478, NM(78), SITE(118772)); add(t181733, get(ch2_80478, NM(65), SITE(118773))); }) : Value(0.0)); Value l_80480 = (less(side7_80424, Value(0.0), 0) ? ({ const Value t181734 = get(self, NM(103), SITE(118774)); ({ const Value t181735[] = {a2_80406, b_80407}; invoke(t181734, NM(3065), SITE(118775), t181735, uint32_t(2)); }); }) : ({ const Value t181736 = get(self, NM(103), SITE(118776)); ({ const Value t181737[] = {Value((num(m3_80479) - num(b_80407))), Value((num(m3_80479) - num(a2_80406)))}; invoke(t181736, NM(3065), SITE(118777), t181737, uint32_t(2)); }); }));
for (Walk t181738(l_80480); t181738.next();) { Value q2_80481 = t181738.now();
{
Value X_80482 = (less(side7_80424, Value(0.0), 0) ? get(q2_80481, NM(64), SITE(118778)) : Value((num(m3_80479) - num(get(q2_80481, NM(64), SITE(118779))))));
if (truthy(({ const Value t181747 = ({ const Value t181744 = ({ const Value t181743 = ({ const Value t181742 = ({ const Value t181739 = get(q2_80481, NM(1369), SITE(118780)); truthy(t181739) ? t181739 : Value(less(get(q2_80481, NM(88), SITE(118781)), Value(46.0), 0)); }); truthy(t181742) ? t181742 : Value(!truthy(({ const Value t181740 = E2_80408; ({ const Value t181741[] = {get(q2_80481, NM(18), SITE(118782))}; invoke(t181740, NM(1374), SITE(118783), t181741, uint32_t(1)); }); }))); }); truthy(t181743) ? t181743 : Value(less(X_80482, a2_80406, 0)); }); truthy(t181744) ? t181744 : Value(less(X_80482, b_80407, 3)); }); truthy(t181747) ? t181747 : Value(!truthy(({ const Value t181745 = E2_80408; ({ const Value t181746[] = {X_80482, get(q2_80481, NM(88), SITE(118784)), side7_80424}; invoke(t181745, NM(1416), SITE(118785), t181746, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_80483 = ({ const Value t181748 = self; ({ const Value t181749[] = {X_80482, out9_80405}; invoke(t181748, NM(156), SITE(118786), t181749, uint32_t(2)); }); }); Value e_80484 = (less(side7_80424, Value(0.0), 0) ? get(p_80483, NM(1647), SITE(118787)) : get(p_80483, NM(1651), SITE(118788))); double o1_80485 = (less(side7_80424, Value(0.0), 0) ? ((num(get(q2_80481, NM(88), SITE(118789))) - 30.0) + 2.0) : ((num(({ Value t181750 = get(p_80483, NM(1648), SITE(118790)); add(t181750, get(q2_80481, NM(88), SITE(118791))); })) - 35.6) + 2.0)); Value col_80486 = ({ const Value t181751 = self; ({ const Value t181752[] = {({ const Value t181753[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t181754 = self; ({ const Value t181755[] = {X_80482, Value(56.0), Value(0.0), side7_80424}; invoke(t181754, NM(1678), SITE(118792), t181755, uint32_t(4)); }); }), NM(110), SITE(118793)), Value(0.4)}; call(G.mixc8_3401, undefined, t181753, uint32_t(3)); }), Value(0.6)}; invoke(t181751, NM(253), SITE(118794), t181752, uint32_t(2)); }); }); Value P14_80487 = Value(function(w13512, "P14", 2, {e_80484, X_80482, out9_80405, at14_80404, side7_80424, self}, 2));
{ double o_80492 = (num(e_80484) - 0.05);
for (; (o_80492 < o1_80485); (void)(o_80492 = (o_80492 + 2.5))) {
{
double u_80493 = Jmin(o1_80485, (o_80492 + 2.5));
for (Walk t181757(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t181757.next();) { const Value t181758 = listOf(t181757.now()); Value d0_80494 = element(t181758, 0.0); Value d1_80495 = element(t181758, 1.0);
{
Value s0_80496 = (less(side7_80424, Value(0.0), 0) ? d1_80495 : d0_80494); Value s1_80497 = (less(side7_80424, Value(0.0), 0) ? d0_80494 : d1_80495);
(void)({ const Value t181759 = L3_80403; ({ const Value t181760[] = {({ const Value t181761[] = {Value(o_80492), s0_80496}; call(P14_80487, undefined, t181761, uint32_t(2)); }), ({ const Value t181762[] = {Value(o_80492), s1_80497}; call(P14_80487, undefined, t181762, uint32_t(2)); }), ({ const Value t181763[] = {Value(u_80493), s1_80497}; call(P14_80487, undefined, t181763, uint32_t(2)); }), ({ const Value t181764[] = {Value(u_80493), s0_80496}; call(P14_80487, undefined, t181764, uint32_t(2)); }), col_80486, Value(0.0), listed({add(X_80482, d0_80494), Value(o_80492)}), listed({add(X_80482, d1_80495), Value(o_80492)}), listed({add(X_80482, d1_80495), Value(u_80493)}), listed({add(X_80482, d0_80494), Value(u_80493)})}; invoke(t181759, NM(1606), SITE(118795), t181760, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t181765(({ const Value t181766 = E2_80408; ({ const Value t181767[] = {a2_80406, b_80407, side7_80424}; invoke(t181766, NM(1413), SITE(118796), t181767, uint32_t(3)); }); })); t181765.next();) { Value q2_80498 = t181765.now();
if (!truthy(get(q2_80498, NM(79), SITE(118797)))) {
{
Value l_80499 = ({ double t181768 = Jmax(num(a2_80406), num(get(q2_80498, NM(75), SITE(118798)))); f13498(t181768, Jmin(num(b_80407), num(get(q2_80498, NM(76), SITE(118799)))), 5.0); }); Value tar5_80502 = (equal(get(get(get(self, NM(30), SITE(118800)), NM(63), SITE(118801)), NM(1), SITE(118802)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_80503 = ({ const Value t181769 = self; ({ const Value t181770[] = {(truthy(get(q2_80498, NM(1372), SITE(118806))) ? tar5_80502 : ({ const Value t181771[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t181772 = self; ({ const Value t181773[] = {get(q2_80498, NM(64), SITE(118803)), Value(46.0), Value(0.0), side7_80424}; invoke(t181772, NM(1678), SITE(118804), t181773, uint32_t(4)); }); }), NM(110), SITE(118805)), Value(0.3)}; call(G.mixc8_3401, undefined, t181771, uint32_t(3)); })), Value(0.6)}; invoke(t181769, NM(253), SITE(118807), t181770, uint32_t(2)); }); });
{ double i_80506 = 0.0;
for (; ({ double t181775 = (i_80506 + 1.0); less(Value(t181775), lengthOf(l_80499, SITE(118808)), 0); }); (i_80506 = (i_80506 + 1.0))) {
{
Value A3_80507 = element(l_80499, i_80506); Value B12_80508 = element(l_80499, (i_80506 + 1.0)); bool j_80511 = less(side7_80424, Value(0.0), 0);
(void)({ const Value t181776 = L3_80403; ({ const Value t181777[] = {(j_80511 ? f13515(A3_80507, 1.0, C5_80412, at14_80404, side7_80424, q2_80498) : f13515(A3_80507, 0.0, C5_80412, at14_80404, side7_80424, q2_80498)), (j_80511 ? f13515(A3_80507, 0.0, C5_80412, at14_80404, side7_80424, q2_80498) : f13515(A3_80507, 1.0, C5_80412, at14_80404, side7_80424, q2_80498)), (j_80511 ? f13515(B12_80508, 0.0, C5_80412, at14_80404, side7_80424, q2_80498) : f13515(B12_80508, 1.0, C5_80412, at14_80404, side7_80424, q2_80498)), (j_80511 ? f13515(B12_80508, 1.0, C5_80412, at14_80404, side7_80424, q2_80498) : f13515(B12_80508, 0.0, C5_80412, at14_80404, side7_80424, q2_80498)), col_80503, Value((truthy(get(q2_80498, NM(1372), SITE(118809))) ? 3.0 : 0.0)), f13516(A3_80507, side7_80424), f13516(A3_80507, side7_80424), f13516(B12_80508, side7_80424), f13516(B12_80508, side7_80424)}; invoke(t181776, NM(1606), SITE(118810), t181777, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// dim11 107077
Value f13495(Value c2_80414, double k_80415) { 
return ({ const Value t181778 = c2_80414; ({ const Value t181779[] = {Value(function(w13496, "", 1, {Value(k_80415)}, 2))}; invoke(t181778, NM(41), SITE(118811), t181779, uint32_t(1)); }); });
}
// one8 107874
Value w13620(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_81251 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_81247 = c.fn->held_()[1]; const Value c2_81241 = c.fn->held_()[2]; const Value W8_81243 = c.fn->held_()[3]; const Value H6_81244 = c.fn->held_()[4]; const Value q2_81240 = c.fn->held_()[5]; const Value F6_81245 = c.fn->held_()[6]; const Value a2_81242 = c.fn->held_()[7]; const double low9_81248 = num(c.fn->held_()[8]); Box* r_81249 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_81260 = c[0]; 
Value was_81261 = get(kind3_81251->v, NM(930), SITE(120551));
(void)({ const bool t183303 = true; set(kind3_81251->v, NM(930), Value(t183303), SITE(120552)); t183303; });
(void)({ const double t183304 = 0.0; set(get(stay_81247, NM(73), SITE(120553)), NM(7), Value(t183304), SITE(120554)); t183304; });
(void)({ const Value t183305 = c2_81241; invoke(t183305, NM(54), SITE(120555), nullptr, uint32_t(0)); });
{ Finally fin_183306([&] {
(void)({ const Value t183307 = c2_81241; invoke(t183307, NM(61), SITE(120556), nullptr, uint32_t(0)); });
(void)({ const Value t183308 = was_81261; set(kind3_81251->v, NM(930), t183308, SITE(120557)); t183308; });
});
{
(void)({ const Value t183309 = c2_81241; ({ const Value t183310[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183309, NM(1021), SITE(120558), t183310, uint32_t(6)); }); });
if (truthy(dry6_81260)) {
{
(void)({ const Value t183311 = c2_81241; invoke(t183311, NM(141), SITE(120559), nullptr, uint32_t(0)); });
(void)({ const Value t183312 = c2_81241; ({ const Value t183313[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t183312, NM(235), SITE(120560), t183313, uint32_t(4)); }); });
(void)({ const Value t183314 = c2_81241; invoke(t183314, NM(262), SITE(120561), nullptr, uint32_t(0)); });
}
}
(void)(r_81249->v = ({ Value t183320 = made(SHAPE(1872), {Value(0.0), Value(0.0), W8_81243, H6_81244}); Value t183321 = get(self, NM(30), SITE(120562)); f1924(c2_81241, t183320, t183321, ({ Obj* t183315 = object(14); copyInto(t183315, get(q2_81240, NM(103), SITE(120563))); t183315->put(NM(105), ({ const Value t183316 = self; const Value t183318 = get(t183316, NM(1949), SITE(120564)); const Value t183319 = add(t183318, Value(0.2)); set(t183316, NM(1949), t183319, SITE(120565)); t183319; })); t183315->put(NM(1323), null); t183315->put(NM(6), Value(0.5)); t183315->put(NM(137), Value((num(F6_81245) / 30.0))); t183315->put(NM(1324), Value(1.0)); t183315->put(NM(183), Value(0.0)); t183315->put(NM(70), Value(0.0)); t183315->put(NM(835), Value(0.0)); t183315->put(NM(296), a2_81242); t183315->put(NM(267), TX(1259)); t183315->put(NM(429), Value(low9_81248)); t183315->put(NM(40), Value(true)); t183315->put(NM(896), stay_81247); Value{t183315}; })); }));
}
}
return undefined;
}
// function 108294
Value w13664(const Call& c) { (void)c;     Value __81462 = c[0]; Value i_81463 = c[1]; 
return Value(double(i32(num(i_81463)) & i32(1.0)));
}
// box 108303
Value w13665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81464 = c[0]; 
Value q2_81465 = ({ const Value t183891 = G.boxes2_3429; ({ const Value t183892[] = {d_81464}; invoke(t183891, NM(159), SITE(121093), t183892, uint32_t(1)); }); });
if (({ Value t183893 = q2_81465; !equal(t183893, ({ 0.0; undefined; })); })) {
return q2_81465;
}
double W8_81466 = 170.0; double H6_81467 = 220.0; Value k_81468 = ({ const Value t183899 = ({ Value t183894 = G.probe2_3428; if (!truthy(t183894)) { t183894 = ({ const Value t183895 = Value(function(w13666, "", 1, {Value(W8_81466), Value(H6_81467)}, 2)); ({ const Value t183896[] = {({ const Value t183897 = global(NM(31), SITE(121094)); ({ const Value t183898[] = {TX(310)}; invoke(t183897, NM(604), SITE(121095), t183898, uint32_t(1)); }); })}; call(t183895, undefined, t183896, uint32_t(1)); }); }); G.probe2_3428 = t183894; } t183894; }); set(self, NM(717), t183899, SITE(121096)); t183899; });
(void)({ const Value t183900 = k_81468; ({ const Value t183901[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183900, NM(1021), SITE(121097), t183901, uint32_t(6)); }); });
(void)({ const Value t183902 = k_81468; ({ const Value t183903[] = {Value(0.0), Value(0.0), Value(W8_81466), Value(H6_81467)}; invoke(t183902, NM(1746), SITE(121098), t183903, uint32_t(4)); }); });
(void)({ const Value t183904 = k_81468; ({ const Value t183905[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_81466 / 2.0)), Value(0.0)}; invoke(t183904, NM(1021), SITE(121099), t183905, uint32_t(6)); }); });
(void)({ const Value t183906 = TX(1348); set(k_81468, NM(49), t183906, SITE(121100)); t183906; });
(void)({ const Value t183907 = k_81468; ({ const Value t183908[] = {element(({ const Value t183909[] = {d_81464}; call(G.path3_3430, undefined, t183909, uint32_t(1)); }), 0.0)}; invoke(t183907, NM(143), SITE(121101), t183908, uint32_t(1)); }); });
Value e_81469 = get(({ const Value t183910 = k_81468; ({ const Value t183911[] = {Value(0.0), Value(0.0), Value(W8_81466), Value(H6_81467)}; invoke(t183910, NM(1022), SITE(121102), t183911, uint32_t(4)); }); }), NM(607), SITE(121103));
double x02_81470 = W8_81466; double x12_81471 = (-1.0); double y02_81472 = H6_81467; double y12_81473 = (-1.0);
{ double y_81475 = 0.0;
for (; (y_81475 < H6_81467); (y_81475 = (y_81475 + 1.0))) {
{ double x_81476 = 0.0;
for (; (x_81476 < W8_81466); (x_81476 = (x_81476 + 1.0))) {
if (less(element(e_81469, ((({ double t183914 = (y_81475 * W8_81466); (t183914 + x_81476); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t183915 = x_81476; (t183915 < x02_81470); })) {
(void)(x02_81470 = x_81476);
}
if (({ double t183916 = x_81476; (t183916 > x12_81471); })) {
(void)(x12_81471 = x_81476);
}
if (({ double t183917 = y_81475; (t183917 < y02_81472); })) {
(void)(y02_81472 = y_81475);
}
if (({ double t183918 = y_81475; (t183918 > y12_81473); })) {
(void)(y12_81473 = y_81475);
}
}
}
} }
} }
(void)(q2_81465 = ((x12_81471 < 0.0) ? null : listed({Value(((x02_81470 - (W8_81466 / 2.0)) * 2.0)), Value((y02_81472 * 2.0)), Value((((x12_81471 + 1.0) - (W8_81466 / 2.0)) * 2.0)), Value(((y12_81473 + 1.0) * 2.0))})));
(void)({ const Value t183919 = G.boxes2_3429; ({ const Value t183920[] = {d_81464, q2_81465}; invoke(t183919, NM(162), SITE(121104), t183920, uint32_t(2)); }); });
return q2_81465;
}
// nose 113915
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82454 = c[0]; 
(void)({ const Value t188902[] = {P14_82454, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3573, undefined, t188902, uint32_t(5)); });
(void)({ Value t188903 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4418(P14_82454, t188903, TX(35), made(SHAPE(651), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t188904 = P14_82454; ({ const Value t188905[] = {TX(8854), Value(3.0), TX(1346), Value(1.0)}; invoke(t188904, NM(168), SITE(122626), t188905, uint32_t(4)); }); });
(void)({ Value t188907 = ({ const Value t188906[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3451, undefined, t188906, uint32_t(5)); }); f4398(P14_82454, t188907, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t188908 = P14_82454; ({ const Value t188909[] = {({ const Value t188910[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3452, undefined, t188910, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.8)}; invoke(t188908, NM(1775), SITE(122627), t188909, uint32_t(4)); }); });
(void)({ const Value t188911 = P14_82454; ({ const Value t188912[] = {TX(1839), ({ const Value t188913[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3451, undefined, t188913, uint32_t(5)); })}; invoke(t188911, NM(225), SITE(122628), t188912, uint32_t(2)); }); });
(void)({ const Value t188914[] = {P14_82454, Value(82.0), Value(94.0), TX(2503), Value(102.0), Value(94.0)}; call(G.bump2_6335, undefined, t188914, uint32_t(6)); });
for (Walk t188915(listed({Value(30.0), Value(62.0)})); t188915.next();) { Value x_82455 = t188915.now();
{
(void)({ const Value t188916 = P14_82454; ({ const Value t188917[] = {({ const Value t188918[] = {Value((num(x_82455) - 7.0)), Value(288.0), add(x_82455, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3451, undefined, t188918, uint32_t(5)); }), TX(1415)}; invoke(t188916, NM(76), SITE(122629), t188917, uint32_t(2)); }); });
(void)({ const Value t188919 = P14_82454; ({ const Value t188920[] = {({ const Value t188921[] = {Value((num(x_82455) - 5.4)), Value(289.4), add(x_82455, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3451, undefined, t188921, uint32_t(5)); }), TX(1579)}; invoke(t188919, NM(76), SITE(122630), t188920, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 114712
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82629 = c[0]; 
(void)({ const Value t190033 = P14_82629; ({ const Value t190034[] = {({ const Value t190035[] = {TX(9037)}; call(G.s_3580, undefined, t190035, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t190033, NM(166), SITE(122987), t190034, uint32_t(2)); }); });
(void)({ const Value t190036 = P14_82629; ({ const Value t190037[] = {({ const Value t190038[] = {TX(9038)}; call(G.s_3580, undefined, t190038, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t190036, NM(201), SITE(122988), t190037, uint32_t(4)); }); });
(void)({ const Value t190039 = P14_82629; ({ const Value t190040[] = {({ const Value t190041[] = {TX(9039)}; call(G.s_3580, undefined, t190041, uint32_t(1)); }), TX(2521)}; invoke(t190039, NM(166), SITE(122989), t190040, uint32_t(2)); }); });
(void)({ const Value t190042 = P14_82629; ({ const Value t190043[] = {({ const Value t190044[] = {TX(9039)}; call(G.s_3580, undefined, t190044, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t190042, NM(201), SITE(122990), t190043, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_82629; ({ const Value t190046[] = {({ const Value t190047[] = {TX(9040)}; call(G.s_3580, undefined, t190047, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t190045, NM(168), SITE(122991), t190046, uint32_t(4)); }); });
(void)({ const Value t190048 = P14_82629; ({ const Value t190049[] = {({ const Value t190050[] = {TX(9041)}; call(G.s_3580, undefined, t190050, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t190048, NM(168), SITE(122992), t190049, uint32_t(4)); }); });
(void)({ const Value t190051 = P14_82629; ({ const Value t190052[] = {({ const Value t190053[] = {TX(9042)}; call(G.s_3580, undefined, t190053, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t190051, NM(166), SITE(122993), t190052, uint32_t(2)); }); });
(void)({ const Value t190054 = P14_82629; ({ const Value t190055[] = {({ const Value t190056[] = {TX(9043)}; call(G.s_3580, undefined, t190056, uint32_t(1)); }), TX(1415)}; invoke(t190054, NM(166), SITE(122994), t190055, uint32_t(2)); }); });
{ double y_82631 = (-23.4);
for (; (y_82631 > (-36.0)); (void)(y_82631 = (y_82631 - 2.1))) {
(void)({ const Value t190058 = P14_82629; ({ const Value t190059[] = {glue({TX(9044), Value(y_82631), TX(2481), Value((45.0 + (((-23.0) - y_82631) * 0.24))), TX(25), Value((y_82631 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t190058, NM(168), SITE(122995), t190059, uint32_t(4)); }); });
} }
(void)({ const Value t190060 = P14_82629; ({ const Value t190061[] = {({ const Value t190062[] = {TX(9045)}; call(G.s_3580, undefined, t190062, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t190060, NM(166), SITE(122996), t190061, uint32_t(2)); }); });
(void)({ const Value t190063 = P14_82629; ({ const Value t190064[] = {({ const Value t190065[] = {TX(9046)}; call(G.s_3580, undefined, t190065, uint32_t(1)); }), TX(1415)}; invoke(t190063, NM(166), SITE(122997), t190064, uint32_t(2)); }); });
{ double q2_82632 = 0.0;
for (; (q2_82632 < 4.0); (q2_82632 = (q2_82632 + 1.0))) {
(void)({ const Value t190067 = P14_82629; ({ const Value t190068[] = {glue({TX(1626), Value((69.8 - (q2_82632 * 0.7))), TX(25), Value(((-40.0) - (q2_82632 * 1.9))), TX(2481), Value((76.0 - (q2_82632 * 1.5))), TX(25), Value(((-40.4) - (q2_82632 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t190067, NM(168), SITE(122998), t190068, uint32_t(4)); }); });
} }
(void)({ const Value t190069 = P14_82629; ({ const Value t190070[] = {({ const Value t190071[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3583, undefined, t190071, uint32_t(3)); }), TX(1415)}; invoke(t190069, NM(166), SITE(122999), t190070, uint32_t(2)); }); });
(void)({ const Value t190072 = P14_82629; ({ const Value t190073[] = {({ const Value t190074[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3583, undefined, t190074, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.8)}; invoke(t190072, NM(168), SITE(123000), t190073, uint32_t(4)); }); });
(void)({ const Value t190075 = P14_82629; ({ const Value t190076[] = {({ const Value t190077[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3583, undefined, t190077, uint32_t(3)); }), TX(1415)}; invoke(t190075, NM(166), SITE(123001), t190076, uint32_t(2)); }); });
Value H6_82630 = ({ const Value t190078[] = {TX(9047)}; call(G.m_3581, undefined, t190078, uint32_t(1)); });
(void)({ const Value t190079 = P14_82629; ({ const Value t190080[] = {H6_82630, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t190079, NM(166), SITE(123002), t190080, uint32_t(2)); }); });
(void)({ const Value t190081 = P14_82629; ({ const Value t190082[] = {({ const Value t190083[] = {TX(9048)}; call(G.s_3580, undefined, t190083, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t190081, NM(168), SITE(123003), t190082, uint32_t(4)); }); });
(void)({ const Value t190084 = P14_82629; ({ const Value t190085[] = {({ const Value t190086[] = {TX(9049)}; call(G.s_3580, undefined, t190086, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t190084, NM(1775), SITE(123004), t190085, uint32_t(4)); }); });
(void)({ const Value t190087 = P14_82629; ({ const Value t190088[] = {({ const Value t190089[] = {TX(9050)}; call(G.s_3580, undefined, t190089, uint32_t(1)); }), TX(1415)}; invoke(t190087, NM(76), SITE(123005), t190088, uint32_t(2)); }); });
(void)({ const Value t190090 = P14_82629; ({ const Value t190091[] = {({ const Value t190092[] = {TX(9051)}; call(G.s_3580, undefined, t190092, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t190090, NM(76), SITE(123006), t190091, uint32_t(2)); }); });
(void)({ const Value t190093 = P14_82629; ({ const Value t190094[] = {({ const Value t190095[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3583, undefined, t190095, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t190093, NM(166), SITE(123007), t190094, uint32_t(2)); }); });
(void)({ const Value t190096 = P14_82629; ({ const Value t190097[] = {({ const Value t190098[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3583, undefined, t190098, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t190096, NM(168), SITE(123008), t190097, uint32_t(4)); }); });
(void)({ const Value t190099 = P14_82629; ({ const Value t190100[] = {({ const Value t190101[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3583, undefined, t190101, uint32_t(3)); }), TX(1415)}; invoke(t190099, NM(166), SITE(123009), t190100, uint32_t(2)); }); });
(void)({ const Value t190102 = P14_82629; ({ const Value t190103[] = {({ const Value t190104[] = {TX(9052)}; call(G.s_3580, undefined, t190104, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t190102, NM(166), SITE(123010), t190103, uint32_t(2)); }); });
(void)({ const Value t190105 = P14_82629; ({ const Value t190106[] = {({ const Value t190107[] = {TX(9053)}; call(G.s_3580, undefined, t190107, uint32_t(1)); }), TX(1415)}; invoke(t190105, NM(166), SITE(123011), t190106, uint32_t(2)); }); });
{ double y_82633 = (-27.0);
for (; (y_82633 > (-36.6)); (void)(y_82633 = (y_82633 - 2.1))) {
(void)({ const Value t190109 = P14_82629; ({ const Value t190110[] = {glue({TX(9054), Value(y_82633), TX(9055), Value((y_82633 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t190109, NM(168), SITE(123012), t190110, uint32_t(4)); }); });
} }
(void)({ const Value t190111 = P14_82629; ({ const Value t190112[] = {({ const Value t190113[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3584, undefined, t190113, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t190111, NM(166), SITE(123013), t190112, uint32_t(2)); }); });
(void)({ const Value t190114 = P14_82629; ({ const Value t190115[] = {({ const Value t190116[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3584, undefined, t190116, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t190114, NM(168), SITE(123014), t190115, uint32_t(4)); }); });
for (Walk t190117(listed({Value((-42.6)), Value((-33.6))})); t190117.next();) { Value x_82634 = t190117.now();
{
(void)({ const Value t190118 = P14_82629; ({ const Value t190119[] = {({ const Value t190120[] = {x_82634, Value((-47.0)), Value(3.0)}; call(G.ring3_3583, undefined, t190120, uint32_t(3)); }), TX(1415)}; invoke(t190118, NM(166), SITE(123015), t190119, uint32_t(2)); }); });
(void)({ const Value t190121 = P14_82629; ({ const Value t190122[] = {({ const Value t190123[] = {x_82634, Value((-47.0)), Value(3.0)}; call(G.ring3_3583, undefined, t190123, uint32_t(3)); }), Value(0.45), TX(2521), Value(0.7)}; invoke(t190121, NM(168), SITE(123016), t190122, uint32_t(4)); }); });
}
}
(void)({ const Value t190124 = P14_82629; ({ const Value t190125[] = {({ const Value t190126[] = {TX(9056)}; call(G.s_3580, undefined, t190126, uint32_t(1)); }), TX(1415)}; invoke(t190124, NM(166), SITE(123017), t190125, uint32_t(2)); }); });
(void)({ const Value t190127 = P14_82629; ({ const Value t190128[] = {({ const Value t190129[] = {TX(9057)}; call(G.s_3580, undefined, t190129, uint32_t(1)); }), TX(1415)}; invoke(t190127, NM(166), SITE(123018), t190128, uint32_t(2)); }); });
(void)({ const Value t190130 = P14_82629; ({ const Value t190131[] = {({ const Value t190132[] = {TX(9058)}; call(G.s_3580, undefined, t190132, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t190130, NM(166), SITE(123019), t190131, uint32_t(2)); }); });
return undefined;
}
// flip2 116583
Value w14162(const Call& c) { (void)c;     Value a2_83122 = c[0]; 
return ({ const Value t193901 = ({ const Value t193899 = a2_83122; ({ const Value t193900[] = {Value(function(w14163, "", 1, {}, 2))}; invoke(t193899, NM(41), SITE(124323), t193900, uint32_t(1)); }); }); invoke(t193901, NM(187), SITE(124324), nullptr, uint32_t(0)); });
}
// back3 116677
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83244 = c[0]; Value d_83245 = c[1]; Value y02_83246 = c[2]; Value y12_83247 = c[3]; 
if (truthy(get(get(P14_83244, NM(94), SITE(124377)), NM(519), SITE(124378)))) {
return undefined;
}
(void)({ const Value t194074 = P14_83244; ({ const Value t194075[] = {d_83245, G.SUIT2_3621}; invoke(t194074, NM(166), SITE(124379), t194075, uint32_t(2)); }); });
(void)({ const Value t194076 = P14_83244; ({ const Value t194077[] = {d_83245, y02_83246, y12_83247, listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.5), TX(1415), Value(0.12)}), listed({Value(0.8), TX(1558), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t194076, NM(201), SITE(124380), t194077, uint32_t(4)); }); });
(void)({ const Value t194078 = P14_83244; ({ const Value t194079[] = {d_83245, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.2), TX(1415), Value(0.0)}), listed({Value(0.8), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t194078, NM(1774), SITE(124381), t194079, uint32_t(4)); }); });
(void)({ const Value t194080 = P14_83244; ({ const Value t194081[] = {d_83245, Value(0.4), TX(1415), Value(0.6)}; invoke(t194080, NM(168), SITE(124382), t194081, uint32_t(4)); }); });
return undefined;
}
// ell 118987
Value w14272(const Call& c) { (void)c;     Value x_83676 = c[0]; Value y_83677 = c[1]; Value a2_83678 = c[2]; Value t198743 = c[3]; if (t198743.undef()) t198743 = a2_83678; Value b_83679 = t198743; 
return glue({TX(1626), Value((num(x_83676) - num(a2_83678))), TX(25), y_83677, TX(8547), a2_83678, TX(25), b_83679, TX(2565), Value((2.0 * num(a2_83678))), TX(8548), a2_83678, TX(25), b_83679, TX(2565), Value(((-2.0) * num(a2_83678))), TX(8549)});
}
// dash 119830
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83876 = c[0]; 
(void)({ const Value t200126 = P14_83876; ({ const Value t200127[] = {TX(10987), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t200126, NM(166), SITE(126491), t200127, uint32_t(2)); }); });
(void)({ const Value t200128 = P14_83876; ({ const Value t200129[] = {TX(10988), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t200128, NM(201), SITE(126492), t200129, uint32_t(4)); }); });
Value A3_83877 = TX(10989); Value M7_83878 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t200130 = P14_83876; ({ const Value t200131[] = {A3_83877, Value((-36.0)), Value((-18.0)), M7_83878}; invoke(t200130, NM(201), SITE(126493), t200131, uint32_t(4)); }); });
(void)({ const Value t200132 = P14_83876; ({ const Value t200133[] = {A3_83877, Value(0.6), TX(2521), Value(0.8)}; invoke(t200132, NM(168), SITE(126494), t200133, uint32_t(4)); }); });
(void)({ const Value t200134[] = {P14_83876, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2521)}; call(G.slats2_3685, undefined, t200134, uint32_t(7)); });
(void)({ const Value t200135 = P14_83876; ({ const Value t200136[] = {TX(10990), Value((-35.0)), Value((-20.0)), M7_83878}; invoke(t200135, NM(201), SITE(126495), t200136, uint32_t(4)); }); });
(void)({ const Value t200137 = P14_83876; ({ const Value t200138[] = {TX(10991), Value(0.6), TX(2521), Value(0.7)}; invoke(t200137, NM(168), SITE(126496), t200138, uint32_t(4)); }); });
(void)({ const Value t200139 = P14_83876; ({ const Value t200140[] = {TX(10992), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t200139, NM(166), SITE(126497), t200140, uint32_t(2)); }); });
(void)({ const Value t200141 = P14_83876; ({ const Value t200142[] = {TX(10993), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t200141, NM(166), SITE(126498), t200142, uint32_t(2)); }); });
(void)({ const Value t200143 = P14_83876; ({ const Value t200144[] = {TX(10994), Value(0.7), TX(2521), Value(0.7)}; invoke(t200143, NM(168), SITE(126499), t200144, uint32_t(4)); }); });
(void)({ const Value t200145 = P14_83876; ({ const Value t200146[] = {({ const Value t200147[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3659, undefined, t200147, uint32_t(5)); }), TX(1415)}; invoke(t200145, NM(166), SITE(126500), t200146, uint32_t(2)); }); });
(void)({ const Value t200148 = P14_83876; ({ const Value t200149[] = {({ const Value t200150[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3659, undefined, t200150, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t200148, NM(166), SITE(126501), t200149, uint32_t(2)); }); });
for (Walk t200151(listed({Value(33.6), Value(48.4)})); t200151.next();) { Value x_83879 = t200151.now();
{
(void)({ const Value t200152 = P14_83876; ({ const Value t200153[] = {({ const Value t200154[] = {x_83879, Value((-35.6)), Value(1.7)}; call(G.ell_3658, undefined, t200154, uint32_t(3)); }), TX(2521)}; invoke(t200152, NM(166), SITE(126502), t200153, uint32_t(2)); }); });
(void)({ const Value t200155 = P14_83876; ({ const Value t200156[] = {({ const Value t200157[] = {x_83879, Value((-35.6)), Value(0.8)}; call(G.ell_3658, undefined, t200157, uint32_t(3)); }), TX(2503)}; invoke(t200155, NM(166), SITE(126503), t200156, uint32_t(2)); }); });
}
}
(void)({ const Value t200158 = P14_83876; ({ const Value t200159[] = {({ const Value t200160[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3659, undefined, t200160, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200158, NM(166), SITE(126504), t200159, uint32_t(3)); }); });
{ double x_83880 = 34.6;
for (; (x_83880 < 48.0); (void)(x_83880 = (x_83880 + 1.6))) {
(void)({ const Value t200162 = P14_83876; ({ const Value t200163[] = {glue({TX(1626), Value(x_83880), TX(10995)}), Value(0.4), TX(2503), Value(0.6)}; invoke(t200162, NM(168), SITE(126505), t200163, uint32_t(4)); }); });
} }
(void)({ const Value t200164[] = {P14_83876, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3664, undefined, t200164, uint32_t(5)); });
return undefined;
}
// front 120691
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84175 = c[0]; 
(void)({ const Value t201597 = P14_84175; ({ const Value t201598[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t201597, NM(518), SITE(127083), t201598, uint32_t(3)); }); });
(void)({ const Value t201599 = P14_84175; ({ const Value t201600[] = {TX(11275), TX(1415)}; invoke(t201599, NM(166), SITE(127084), t201600, uint32_t(2)); }); });
Value O2_84176 = ({ const Value t201601[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3688, undefined, t201601, uint32_t(1)); });
(void)({ const Value t201602[] = {P14_84175, O2_84176, Value(84.0), Value(137.0)}; call(G.shell3_3692, undefined, t201602, uint32_t(4)); });
(void)({ const Value t201603[] = {P14_84175, ({ const Value t201604[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3688, undefined, t201604, uint32_t(1)); }), ({ const Value t201605[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3688, undefined, t201605, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3693, undefined, t201603, uint32_t(6)); });
(void)({ const Value t201606 = P14_84175; ({ const Value t201607[] = {TX(11276), Value(0.9), TX(1415)}; invoke(t201606, NM(168), SITE(127085), t201607, uint32_t(3)); }); });
(void)({ const Value t201608 = P14_84175; ({ const Value t201609[] = {TX(11277), Value(0.9), TX(1415)}; invoke(t201608, NM(168), SITE(127086), t201609, uint32_t(3)); }); });
(void)({ const Value t201610 = P14_84175; ({ const Value t201611[] = {({ const Value t201612[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3688, undefined, t201612, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.35), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t201610, NM(201), SITE(127087), t201611, uint32_t(4)); }); });
(void)({ const Value t201613 = P14_84175; ({ const Value t201614[] = {TX(11278), Value(0.55), TX(2484), Value(0.8)}; invoke(t201613, NM(1775), SITE(127088), t201614, uint32_t(4)); }); });
(void)({ const Value t201615 = P14_84175; ({ const Value t201616[] = {TX(11279), Value(0.6), TX(2484), Value(0.5)}; invoke(t201615, NM(1775), SITE(127089), t201616, uint32_t(4)); }); });
(void)({ const Value t201617 = P14_84175; ({ const Value t201618[] = {TX(11280), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.05)})})}; invoke(t201617, NM(1776), SITE(127090), t201618, uint32_t(4)); }); });
(void)({ const Value t201619 = P14_84175; ({ const Value t201620[] = {TX(11281), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t201619, NM(1776), SITE(127091), t201620, uint32_t(4)); }); });
Value G15_84177 = ({ const Value t201621[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3688, undefined, t201621, uint32_t(1)); });
(void)({ const Value t201622 = P14_84175; ({ const Value t201623[] = {G15_84177, TX(1415)}; invoke(t201622, NM(166), SITE(127092), t201623, uint32_t(2)); }); });
{ double y_84178 = 54.0;
for (; (y_84178 < 70.0); (void)(y_84178 = (y_84178 + 2.0))) {
(void)({ const Value t201625 = P14_84175; ({ const Value t201626[] = {glue({TX(11282), Value(y_84178), TX(2481), Value((((y_84178 < 57.0) || (y_84178 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_84178)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t201625, NM(1775), SITE(127093), t201626, uint32_t(4)); }); });
} }
(void)({ const Value t201627[] = {P14_84175, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3698, undefined, t201627, uint32_t(4)); });
(void)({ const Value t201628[] = {P14_84175, Value(61.4), Value(61.4), Value(7.5), TX(173)}; call(G.glassRound_3698, undefined, t201628, uint32_t(5)); });
(void)({ const Value t201629 = P14_84175; ({ const Value t201630[] = {({ const Value t201631[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3690, undefined, t201631, uint32_t(5)); }), TX(1414)}; invoke(t201629, NM(76), SITE(127094), t201630, uint32_t(2)); }); });
(void)({ const Value t201632 = P14_84175; ({ const Value t201633[] = {({ const Value t201634[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3690, undefined, t201634, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t201632, NM(1776), SITE(127095), t201633, uint32_t(4)); }); });
(void)({ const Value t201635 = P14_84175; ({ const Value t201636[] = {({ const Value t201637[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3690, undefined, t201637, uint32_t(5)); }), TX(1415)}; invoke(t201635, NM(76), SITE(127096), t201636, uint32_t(2)); }); });
for (Walk t201638(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t201638.next();) { Value x_84179 = t201638.now();
(void)({ const Value t201639 = P14_84175; ({ const Value t201640[] = {glue({TX(1626), x_84179, TX(11283), x_84179, TX(11284)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t201639, NM(1775), SITE(127097), t201640, uint32_t(4)); }); });
}
(void)({ const Value t201641 = P14_84175; ({ const Value t201642[] = {TX(11285), Value(1.0), TX(2484), Value(0.95)}; invoke(t201641, NM(168), SITE(127098), t201642, uint32_t(4)); }); });
(void)({ const Value t201643 = P14_84175; ({ const Value t201644[] = {({ const Value t201645[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3688, undefined, t201645, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1437), Value(0.0)}), listed({Value(0.75), TX(1346), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t201643, NM(201), SITE(127099), t201644, uint32_t(4)); }); });
(void)({ const Value t201646 = P14_84175; ({ const Value t201647[] = {TX(11286), TX(1415)}; invoke(t201646, NM(166), SITE(127100), t201647, uint32_t(2)); }); });
(void)({ const Value t201648 = P14_84175; ({ const Value t201649[] = {TX(11287), TX(1415)}; invoke(t201648, NM(76), SITE(127101), t201649, uint32_t(2)); }); });
(void)({ const Value t201650 = P14_84175; ({ const Value t201651[] = {({ const Value t201652[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3690, undefined, t201652, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t201650, NM(76), SITE(127102), t201651, uint32_t(3)); }); });
(void)({ const Value t201653 = P14_84175; ({ const Value t201654[] = {TX(1839), ({ const Value t201655[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3690, undefined, t201655, uint32_t(5)); })}; invoke(t201653, NM(225), SITE(127103), t201654, uint32_t(2)); }); });
for (Walk t201656(listed({Value(57.0), Value(60.4), Value(63.8)})); t201656.next();) { Value x_84180 = t201656.now();
(void)({ const Value t201657 = P14_84175; ({ const Value t201658[] = {glue({TX(1626), x_84180, TX(11288), x_84180, TX(11289)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t201657, NM(1775), SITE(127104), t201658, uint32_t(4)); }); });
}
(void)({ const Value t201659 = P14_84175; ({ const Value t201660[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t201659, NM(547), SITE(127105), t201660, uint32_t(4)); }); });
(void)({ const Value t201661 = P14_84175; ({ const Value t201662[] = {TX(11290), Value(0.5), TX(2484), Value(0.55)}; invoke(t201661, NM(168), SITE(127106), t201662, uint32_t(4)); }); });
(void)({ const Value t201663 = P14_84175; ({ const Value t201664[] = {({ const Value t201665[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3690, undefined, t201665, uint32_t(5)); }), TX(1415)}; invoke(t201663, NM(76), SITE(127107), t201664, uint32_t(2)); }); });
(void)({ const Value t201666 = P14_84175; ({ const Value t201667[] = {({ const Value t201668[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3690, undefined, t201668, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t201666, NM(76), SITE(127108), t201667, uint32_t(2)); }); });
{ double x_84181 = 56.4;
for (; (x_84181 < 69.0); (void)(x_84181 = (x_84181 + 1.8))) {
(void)({ const Value t201670 = P14_84175; ({ const Value t201671[] = {glue({TX(1626), Value(x_84181), TX(11291), Value(x_84181), TX(11292)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t201670, NM(1775), SITE(127109), t201671, uint32_t(4)); }); });
} }
for (Walk t201672(listed({Value(28.0), Value(30.4), Value(32.8)})); t201672.next();) { Value y_84182 = t201672.now();
(void)({ const Value t201673 = P14_84175; ({ const Value t201674[] = {glue({TX(11293), y_84182, TX(9629), y_84182}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t201673, NM(1775), SITE(127110), t201674, uint32_t(4)); }); });
}
(void)({ const Value t201675 = P14_84175; ({ const Value t201676[] = {({ const Value t201677[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3690, undefined, t201677, uint32_t(5)); }), TX(1415)}; invoke(t201675, NM(166), SITE(127111), t201676, uint32_t(2)); }); });
(void)({ const Value t201678 = P14_84175; ({ const Value t201679[] = {({ const Value t201680[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3690, undefined, t201680, uint32_t(5)); }), TX(1415)}; invoke(t201678, NM(166), SITE(127112), t201679, uint32_t(2)); }); });
for (Walk t201681(listed({Value((-7.6)), Value(7.6)})); t201681.next();) { Value x_84183 = t201681.now();
(void)({ const Value t201682 = P14_84175; ({ const Value t201683[] = {glue({TX(1626), x_84183, TX(11294), x_84183, TX(11295)}), Value(0.7), TX(1437), Value(0.9)}; invoke(t201682, NM(168), SITE(127113), t201683, uint32_t(4)); }); });
}
(void)({ const Value t201684 = P14_84175; ({ const Value t201685[] = {({ const Value t201686[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3688, undefined, t201686, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(0.55), TX(1437), Value(0.0)}), listed({Value(0.9), TX(1346), Value(0.32)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t201684, NM(201), SITE(127114), t201685, uint32_t(4)); }); });
(void)({ const Value t201687 = P14_84175; ({ const Value t201688[] = {({ const Value t201689[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3690, undefined, t201689, uint32_t(5)); }), TX(1415)}; invoke(t201687, NM(166), SITE(127115), t201688, uint32_t(2)); }); });
for (Walk t201690(listed({Value((-7.6)), Value(7.6)})); t201690.next();) { Value x_84184 = t201690.now();
(void)({ const Value t201691 = P14_84175; ({ const Value t201692[] = {glue({TX(1626), x_84184, TX(11294), x_84184, TX(11295)}), Value(0.7), TX(1407), Value(1.0)}; invoke(t201691, NM(168), SITE(127116), t201692, uint32_t(4)); }); });
}
return undefined;
}
// rear 124133
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85036 = c[0]; 
(void)({ const Value t207616 = P14_85036; ({ const Value t207617[] = {({ const Value t207618[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3610, undefined, t207618, uint32_t(4)); }), TX(1415)}; invoke(t207616, NM(166), SITE(129405), t207617, uint32_t(2)); }); });
(void)({ const Value t207619 = P14_85036; ({ const Value t207620[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t207619, NM(518), SITE(129406), t207620, uint32_t(3)); }); });
(void)({ const Value t207621 = P14_85036; ({ const Value t207622[] = {({ const Value t207623[] = {TX(12473)}; call(G.half2_3605, undefined, t207623, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), TX(2489)})})}; invoke(t207621, NM(201), SITE(129407), t207622, uint32_t(4)); }); });
(void)({ const Value t207624 = P14_85036; ({ const Value t207625[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t207624, NM(722), SITE(129408), t207625, uint32_t(5)); }); });
(void)({ const Value t207626[] = {P14_85036, ({ const Value t207627[] = {G.E47r_3739}; call(G.half2_3605, undefined, t207627, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3612, undefined, t207626, uint32_t(6)); });
{
Value q2_85037 = ({ const Value t207628[] = {TX(12474)}; call(G.half2_3605, undefined, t207628, uint32_t(1)); });
(void)({ const Value t207629 = P14_85036; ({ const Value t207630[] = {q2_85037, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207629, NM(166), SITE(129409), t207630, uint32_t(2)); }); });
(void)({ const Value t207631 = P14_85036; ({ const Value t207632[] = {q2_85037, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t207631, NM(201), SITE(129410), t207632, uint32_t(4)); }); });
}
(void)({ const Value t207633 = P14_85036; ({ const Value t207634[] = {({ const Value t207635[] = {TX(12475)}; call(G.half2_3605, undefined, t207635, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t207633, NM(201), SITE(129411), t207634, uint32_t(4)); }); });
(void)({ const Value t207636 = P14_85036; ({ const Value t207637[] = {({ const Value t207638[] = {TX(12476)}; call(G.half2_3605, undefined, t207638, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t207636, NM(166), SITE(129412), t207637, uint32_t(2)); }); });
(void)({ const Value t207639 = P14_85036; ({ const Value t207640[] = {({ const Value t207641[] = {TX(12477)}; call(G.half2_3605, undefined, t207641, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207639, NM(201), SITE(129413), t207640, uint32_t(4)); }); });
(void)({ const Value t207642 = P14_85036; ({ const Value t207643[] = {({ const Value t207644[] = {TX(12478)}; call(G.shut_3607, undefined, t207644, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t207642, NM(76), SITE(129414), t207643, uint32_t(3)); }); });
(void)({ const Value t207645 = P14_85036; ({ const Value t207646[] = {({ const Value t207647[] = {TX(12479)}; call(G.shut_3607, undefined, t207647, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t207645, NM(1776), SITE(129415), t207646, uint32_t(4)); }); });
(void)({ const Value t207648 = P14_85036; ({ const Value t207649[] = {({ const Value t207650[] = {TX(12480)}; call(G.run4_3608, undefined, t207650, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.85)}; invoke(t207648, NM(1775), SITE(129416), t207649, uint32_t(4)); }); });
(void)({ const Value t207651 = P14_85036; ({ const Value t207652[] = {({ const Value t207653[] = {TX(12481)}; call(G.half2_3605, undefined, t207653, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t207651, NM(201), SITE(129417), t207652, uint32_t(4)); }); });
for (Walk t207654(listed({Value(89.2), Value(90.6)})); t207654.next();) { Value y_85038 = t207654.now();
(void)({ const Value t207655 = P14_85036; ({ const Value t207656[] = {({ const Value t207657[] = {glue({TX(9152), add(y_85038, Value(0.3)), TX(12482), y_85038, TX(12483), Value((num(y_85038) - 0.3))})}; call(G.arch2_3606, undefined, t207657, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t207655, NM(168), SITE(129418), t207656, uint32_t(4)); }); });
}
(void)({ const Value t207658 = P14_85036; ({ const Value t207659[] = {({ const Value t207660[] = {TX(12484)}; call(G.half2_3605, undefined, t207660, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t207658, NM(201), SITE(129419), t207659, uint32_t(4)); }); });
(void)({ const Value t207661 = P14_85036; ({ const Value t207662[] = {({ const Value t207663[] = {TX(12485)}; call(G.run4_3608, undefined, t207663, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t207661, NM(168), SITE(129420), t207662, uint32_t(4)); }); });
(void)({ const Value t207664 = P14_85036; ({ const Value t207665[] = {({ const Value t207666[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3610, undefined, t207666, uint32_t(5)); }), TX(1415), Value(0.9)}; invoke(t207664, NM(76), SITE(129421), t207665, uint32_t(3)); }); });
(void)({ const Value t207667 = P14_85036; ({ const Value t207668[] = {TX(1839), ({ const Value t207669[] = {TX(12486)}; call(G.shut_3607, undefined, t207669, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t207667, NM(225), SITE(129422), t207668, uint32_t(3)); }); });
(void)({ const Value t207670 = P14_85036; ({ const Value t207671[] = {TX(23), ({ const Value t207672[] = {TX(12487)}; call(G.shut_3607, undefined, t207672, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t207670, NM(225), SITE(129423), t207671, uint32_t(3)); }); });
(void)({ const Value t207673 = P14_85036; ({ const Value t207674[] = {TX(2514), ({ const Value t207675[] = {TX(12488)}; call(G.shut_3607, undefined, t207675, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t207673, NM(225), SITE(129424), t207674, uint32_t(3)); }); });
(void)({ const Value t207676[] = {P14_85036, ({ const Value t207677[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3610, undefined, t207677, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens_3738, undefined, t207676, uint32_t(4)); });
for (Walk t207678(listed({Value(61.6), Value(64.6)})); t207678.next();) { Value y_85039 = t207678.now();
(void)({ const Value t207679 = P14_85036; ({ const Value t207680[] = {glue({TX(9131), y_85039, TX(12489)}), Value(0.25), TX(1415), Value(0.35)}; invoke(t207679, NM(1775), SITE(129425), t207680, uint32_t(4)); }); });
}
(void)({ const Value t207681 = P14_85036; ({ const Value t207682[] = {({ const Value t207683[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3609, undefined, t207683, uint32_t(3)); }), TX(1414), Value(0.9)}; invoke(t207681, NM(166), SITE(129426), t207682, uint32_t(3)); }); });
(void)({ const Value t207684 = P14_85036; ({ const Value t207685[] = {({ const Value t207686[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3609, undefined, t207686, uint32_t(3)); }), TX(1415)}; invoke(t207684, NM(166), SITE(129427), t207685, uint32_t(2)); }); });
(void)({ const Value t207687 = P14_85036; ({ const Value t207688[] = {({ const Value t207689[] = {TX(12490)}; call(G.half2_3605, undefined, t207689, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1414)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t207687, NM(201), SITE(129428), t207688, uint32_t(4)); }); });
(void)({ const Value t207690 = P14_85036; ({ const Value t207691[] = {({ const Value t207692[] = {TX(12491)}; call(G.half2_3605, undefined, t207692, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t207690, NM(201), SITE(129429), t207691, uint32_t(4)); }); });
(void)({ const Value t207693 = P14_85036; ({ const Value t207694[] = {({ const Value t207695[] = {TX(12490)}; call(G.half2_3605, undefined, t207695, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t207693, NM(168), SITE(129430), t207694, uint32_t(4)); }); });
(void)({ const Value t207696 = P14_85036; ({ const Value t207697[] = {({ const Value t207698[] = {TX(12492)}; call(G.half2_3605, undefined, t207698, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t207696, NM(166), SITE(129431), t207697, uint32_t(3)); }); });
(void)({ const Value t207699 = P14_85036; ({ const Value t207700[] = {({ const Value t207701[] = {TX(12493)}; call(G.half2_3605, undefined, t207701, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t207699, NM(201), SITE(129432), t207700, uint32_t(4)); }); });
(void)({ const Value t207702 = P14_85036; ({ const Value t207703[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t207702, NM(547), SITE(129433), t207703, uint32_t(4)); }); });
(void)({ const Value t207704 = P14_85036; ({ const Value t207705[] = {({ const Value t207706[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3609, undefined, t207706, uint32_t(3)); }), TX(1415), Value(0.85)}; invoke(t207704, NM(76), SITE(129434), t207705, uint32_t(3)); }); });
(void)({ const Value t207707 = P14_85036; ({ const Value t207708[] = {({ const Value t207709[] = {TX(12494)}; call(G.arch2_3606, undefined, t207709, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.7)}; invoke(t207707, NM(168), SITE(129435), t207708, uint32_t(4)); }); });
(void)({ const Value t207710 = P14_85036; ({ const Value t207711[] = {({ const Value t207712[] = {TX(12495)}; call(G.run4_3608, undefined, t207712, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t207710, NM(1775), SITE(129436), t207711, uint32_t(4)); }); });
return undefined;
}
// bonnet 125128
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85231 = c[0]; 
Value d_85232 = ({ const Value t209683[] = {TX(12864)}; call(G.shut_3607, undefined, t209683, uint32_t(1)); });
(void)({ const Value t209684 = P14_85231; ({ const Value t209685[] = {d_85232}; invoke(t209684, NM(166), SITE(130100), t209685, uint32_t(1)); }); });
(void)({ const Value t209686 = P14_85231; ({ const Value t209687[] = {d_85232, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t209686, NM(201), SITE(130101), t209687, uint32_t(4)); }); });
(void)({ const Value t209688 = P14_85231; ({ const Value t209689[] = {({ const Value t209690[] = {TX(12865)}; call(G.run4_3608, undefined, t209690, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t209688, NM(168), SITE(130102), t209689, uint32_t(4)); }); });
(void)({ const Value t209691 = P14_85231; ({ const Value t209692[] = {({ const Value t209693[] = {TX(12866)}; call(G.run4_3608, undefined, t209693, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t209691, NM(168), SITE(130103), t209692, uint32_t(4)); }); });
return undefined;
}
// draw 126312
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85812 = c[0]; Value L3_85813 = c[1]; Value X_85814 = c[2]; 
const Value t211878 = listOf(({ const Value t211877[] = {P14_85812, L3_85813, X_85814, made(SHAPE(2025), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3770, undefined, t211877, uint32_t(4)); })); Value x_85815 = element(t211878, 0.0); Value y_85816 = element(t211878, 1.0);
(void)({ const Value t211879[] = {P14_85812, ({ const Value t211880[] = {Value((num(x_85815) * 0.56)), Value(0.0), Value((num(x_85815) * 0.5)), Value((num(y_85816) - 3.0))}; call(G.between4_3780, undefined, t211880, uint32_t(4)); }), Value(0.0), y_85816, Value(0.08)}; call(G.raise_3773, undefined, t211879, uint32_t(5)); });
(void)({ const Value t211881[] = {P14_85812, ({ const Value t211882[] = {Value((num(x_85815) * 0.56)), Value(0.0), Value((num(x_85815) * 0.5)), Value((num(y_85816) - 3.0))}; call(G.two5_3778, undefined, t211882, uint32_t(4)); }), Value(0.34)}; call(G.fold_3772, undefined, t211881, uint32_t(3)); });
(void)({ const Value t211883[] = {P14_85812, Value((num(x_85815) * 0.34)), Value(14.0)}; call(G.jets_3777, undefined, t211883, uint32_t(3)); });
return undefined;
}
// s2 126456
Value f14632(Value l_85888) { 
return ({ const Value t212001 = l_85888; !truthy(t212001) ? t212001 : listed({element(l_85888, 0.0), element(l_85888, 1.0), element(l_85888, 2.0)}); });
}
// function 126508
Value w14653(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_85964 = c.fn->held_()[0]; const Value top2_85960 = c.fn->held_()[1]; const Value H6_85963 = c.fn->held_()[2];  Value z_85966 = c[0]; Value i_85967 = c[1]; 
return ({ const Value t212121[] = {element(W8_85964, i_85967), Value((num(({ const Value t212122[] = {z_85966}; call(top2_85960, undefined, t212122, uint32_t(1)); })) - 7.0)), ({ Value t212124 = ({ const Value t212123[] = {z_85966}; call(top2_85960, undefined, t212123, uint32_t(1)); }); add(t212124, element(H6_85963, i_85967)); }), z_85966, Value(0.32)}; call(G.rounded_3796, undefined, t212121, uint32_t(5)); });
}
// hear 126904
Value w14702(const Call& c) { (void)c;     Value k_86161 = c[0]; Value n3_86162 = c[1]; Value q2_86163 = c[2]; Value up6_86164 = c[3]; 
Box* on13_86165 = box(Value(false));
(void)({ const Value t212510 = Value(function(w14703, "", 1, {n3_86162, Value(reinterpret_cast<uint64_t>(on13_86165), 0), up6_86164, q2_86163}, 2)); set(k_86161, NM(3132), t212510, SITE(131210)); t212510; });
return undefined;
}
// function 128549
Value w14841(const Call& c) { (void)c;   const Value st4_86988 = c.fn->held_()[0]; const Value o_86980 = c.fn->held_()[1]; const Value t_86973 = c.fn->held_()[2]; const Value aside6_86985 = c.fn->held_()[3]; const Value own__86987 = c.fn->held_()[4]; const Value l_86974 = c.fn->held_()[5]; const Value s2_86970 = c.fn->held_()[6]; const Value bad_86986 = c.fn->held_()[7];  Value p_86991 = c[0]; Value n3_86992 = c[1]; 
Value q2_86993 = ({ const Value t214830 = element(st4_86988, n3_86992); truthy(t214830) ? t214830 : element(st4_86988, 0.0); }); Value X_86994 = ({ Value t214832 = get(q2_86993, NM(90), SITE(133215)); add(t214832, Value(({ Value t214831 = get(o_86980, NM(96), SITE(133216)); (num(t214831) * num((truthy(get(o_86980, NM(1378), SITE(133218))) ? Value(0.0) : get(p_86991, NM(528), SITE(133217))))); }))); }); Value at14_86995 = ({ const Value t214833 = t_86973; ({ const Value t214834[] = {X_86994, Value(object())}; invoke(t214833, NM(6), SITE(133219), t214834, uint32_t(2)); }); }); Value lat2_86996 = add(aside6_86985, Value((truthy(n3_86992) ? ({ Value t214835 = get(own__86987, NM(514), SITE(133220)); (num(t214835) * num(get(o_86980, NM(96), SITE(133221)))); }) : 0.0)));
(void)({ const Value t214836 = l_86974; ({ const Value t214837[] = {made(SHAPE(2076), {o_86980, p_86991, n3_86992, Value((num(X_86994) - num(s2_86970))), ({ Value t214838 = get(at14_86995, NM(0), SITE(133222)); add(t214838, Value((std::cos(num(get(at14_86995, NM(75), SITE(133223)))) * num(lat2_86996)))); }), ({ Value t214840 = get(q2_86993, NM(167), SITE(133224)); add(t214840, Value(({ double t214839 = (num(X_86994) - num(get(q2_86993, NM(90), SITE(133225)))); (t214839 * std::tan(num(get(q2_86993, NM(75), SITE(133226))))); }))); }), ({ Value t214841 = get(at14_86995, NM(88), SITE(133227)); add(t214841, Value((std::sin(num(get(at14_86995, NM(75), SITE(133228)))) * num(lat2_86996)))); }), ({ Value t214848 = ({ Value t214843 = ({ Value t214842 = get(at14_86995, NM(75), SITE(133229)); add(t214842, Value((less(get(o_86980, NM(96), SITE(133230)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t214843, (truthy(n3_86992) ? get(own__86987, NM(577), SITE(133231)) : get(own__86987, NM(576), SITE(133232)))); }); add(t214848, ({ const Value t214847 = ({ Value t214845; t214845 = ({ const Value t214846 = bad_86986; if (t214846.none()) goto L214844; get(t214846, NM(576), SITE(133233)); }); L214844: t214845; }); truthy(t214847) ? t214847 : Value(0.0); })); }), ({ Value t214855 = ({ double t214850 = ({ Value t214849 = get(q2_86993, NM(75), SITE(133234)); (num(t214849) * num(get(o_86980, NM(96), SITE(133235)))); }); add(Value(t214850), (truthy(n3_86992) ? Value(0.0) : get(own__86987, NM(578), SITE(133236)))); }); add(t214855, ({ const Value t214854 = ({ Value t214852; t214852 = ({ const Value t214853 = bad_86986; if (t214853.none()) goto L214851; get(t214853, NM(152), SITE(133237)); }); L214851: t214852; }); truthy(t214854) ? t214854 : Value(0.0); })); }), ({ double t214861 = ({ Value t214856 = get(own__86987, NM(521), SITE(133238)); (num(t214856) * (truthy(n3_86992) ? 0.6 : 1.0)); }); add(Value(t214861), ({ const Value t214860 = ({ Value t214858; t214858 = ({ const Value t214859 = bad_86986; if (t214859.none()) goto L214857; get(t214859, NM(521), SITE(133239)); }); L214857: t214858; }); truthy(t214860) ? t214860 : Value(0.0); })); })})}; invoke(t214836, NM(5), SITE(133240), t214837, uint32_t(1)); }); });
if (truthy(bad_86986)) {
{
Value e_86997 = ({ const Value t214862 = l_86974; ({ const Value t214863[] = {Value((-1.0))}; invoke(t214862, NM(6), SITE(133241), t214863, uint32_t(1)); }); });
(void)({ const Value t214864 = e_86997; const Value t214866 = get(t214864, NM(33), SITE(133242)); const Value t214867 = add(t214866, get(bad_86986, NM(616), SITE(133243))); set(t214864, NM(33), t214867, SITE(133244)); t214867; });
(void)({ const Value t214870 = ({ const Value t214868 = get(o_86980, NM(1423), SITE(133245)); ({ const Value t214869[] = {p_86991}; invoke(t214868, NM(3184), SITE(133246), t214869, uint32_t(1)); }); }); set(e_86997, NM(2965), t214870, SITE(133247)); t214870; });
}
}
return undefined;
}
// function 128559
Value w14842(const Call& c) { (void)c;     Value q2_86998 = c[0]; 
return Value((equal(get(q2_86998, NM(9), SITE(133248)), TX(17)) || equal(get(q2_86998, NM(9), SITE(133249)), TX(18))));
}
// before 128829
Value w14875(const Call& c) { (void)c;     Value q2_87228 = c[0]; 
return ({ Obj* t215258 = object(14); copyInto(t215258, q2_87228); t215258->put(NM(417), ({ 0.0; undefined; })); t215258->put(NM(298), Value(14.0)); t215258->put(NM(321), Value(0.0)); t215258->put(NM(171), Value(1.0)); t215258->put(NM(343), Value(0.1)); t215258->put(NM(83), Value(0.0)); t215258->put(NM(468), Value(0.0)); t215258->put(NM(175), Value(0.0)); t215258->put(NM(407), Value(0.0)); t215258->put(NM(299), Value(0.0)); t215258->put(NM(307), Value(0.0)); t215258->put(NM(169), Value(900.0)); t215258->put(NM(218), Value(0.0)); Value{t215258}; });
}
// function 128847
Value w14880(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK9_3890, G.FAR11_3891});
}
// function 128922
Value w14894(const Call& c) { (void)c;     Value v_87254 = c[0]; 
return Value((num(v_87254) / 255.0));
}
// bar 129748
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value p_87781 = c[0]; Value x_87782 = c[1]; Value y_87783 = c[2]; Value w_87784 = c[3]; Value h4_87785 = c[4]; Value f3_87786 = c[5]; Value on13_87787 = c[6]; Value t216969 = c[7]; if (t216969.undef()) t216969 = TX(2598); Value off3_87788 = t216969; 
(void)({ const Value t216970 = p_87781; ({ const Value t216971[] = {x_87782, y_87783, w_87784, h4_87785, off3_87788}; invoke(t216970, NM(235), SITE(135148), t216971, uint32_t(5)); }); });
(void)({ const Value t216972 = p_87781; ({ const Value t216973[] = {x_87782, y_87783, Value((num(w_87784) * num(({ const Value t216974[] = {f3_87786}; call(G.clamp13_3906, undefined, t216974, uint32_t(1)); })))), h4_87785, on13_87787}; invoke(t216972, NM(235), SITE(135149), t216973, uint32_t(5)); }); });
return undefined;
}
// heat 129760
Value w14991(const Call& c) { (void)c;     Value p_87796 = c[0]; Value x_87797 = c[1]; Value y_87798 = c[2]; Value h4_87799 = c[3]; Value c2_87800 = c[4]; Value w_87801 = c[5]; 
double q2_87802 = (num(h4_87799) / 2.0);
(void)({ const Value t216983 = p_87796; ({ const Value t216984[] = {c2_87800, w_87801, x_87797, Value((num(y_87798) - q2_87802)), x_87797, add(y_87798, Value((q2_87802 * 0.3)))}; invoke(t216983, NM(204), SITE(135155), t216984, uint32_t(6)); }); });
(void)({ const Value t216985 = p_87796; ({ const Value t216986[] = {c2_87800, w_87801, x_87797, Value((num(y_87798) - (q2_87802 * 0.8))), add(x_87797, Value((q2_87802 * 0.5))), Value((num(y_87798) - (q2_87802 * 0.8)))}; invoke(t216985, NM(204), SITE(135156), t216986, uint32_t(6)); }); });
(void)({ const Value t216987 = p_87796; ({ const Value t216988[] = {c2_87800, w_87801, x_87797, Value((num(y_87798) - (q2_87802 * 0.3))), add(x_87797, Value((q2_87802 * 0.5))), Value((num(y_87798) - (q2_87802 * 0.3)))}; invoke(t216987, NM(204), SITE(135157), t216988, uint32_t(6)); }); });
(void)({ const Value t216989 = p_87796; ({ const Value t216990[] = {x_87797, add(y_87798, Value((q2_87802 * 0.35))), Value((q2_87802 * 0.26)), c2_87800}; invoke(t216989, NM(215), SITE(135158), t216990, uint32_t(4)); }); });
for (Walk t216991(listed({Value((-1.0)), Value(1.0)})); t216991.next();) { Value m3_87803 = t216991.now();
(void)({ const Value t216992 = p_87796; ({ const Value t216993[] = {c2_87800, w_87801, add(x_87797, Value(((num(m3_87803) * q2_87802) * 0.45))), add(y_87798, Value((q2_87802 * 0.55))), add(x_87797, Value(((num(m3_87803) * q2_87802) * 0.75))), add(y_87798, Value((q2_87802 * 0.4))), add(x_87797, Value((num(m3_87803) * q2_87802))), add(y_87798, Value((q2_87802 * 0.55)))}; invoke(t216992, NM(204), SITE(135159), t216993, uint32_t(8)); }); });
}
(void)({ const Value t216994 = p_87796; ({ const Value t216995[] = {c2_87800, w_87801, Value((num(x_87797) - q2_87802)), add(y_87798, Value(q2_87802)), Value((num(x_87797) - (q2_87802 * 0.5))), add(y_87798, Value((q2_87802 * 0.82))), x_87797, add(y_87798, Value(q2_87802)), add(x_87797, Value((q2_87802 * 0.5))), add(y_87798, Value((q2_87802 * 0.82))), add(x_87797, Value(q2_87802)), add(y_87798, Value(q2_87802))}; invoke(t216994, NM(204), SITE(135160), t216995, uint32_t(12)); }); });
return undefined;
}
// before 131145
Value w15143(const Call& c) { (void)c;     Value D9_88613 = c[0]; Value P14_88614 = c[1]; Value far6_88615 = c[2]; 
if (truthy(far6_88615)) {
return undefined;
}
for (Walk t218772(listed({Value(8.4), Value((-11.4))})); t218772.next();) { Value v_88616 = t218772.now();
{
(void)({ const Value t218773 = P14_88614; ({ const Value t218774[] = {({ const Value t218775 = D9_88613; ({ const Value t218776[] = {listed({listed({Value(58.0), Value((num(v_88616) - 1.0))}), listed({Value(78.0), v_88616})}), Value(false)}; invoke(t218775, NM(584), SITE(136563), t218776, uint32_t(2)); }); }), Value(1.6), TX(1415), Value(0.8)}; invoke(t218773, NM(168), SITE(136564), t218774, uint32_t(4)); }); });
(void)({ const Value t218777 = P14_88614; ({ const Value t218778[] = {({ const Value t218779 = D9_88613; ({ const Value t218780[] = {listed({listed({Value(58.0), Value((num(v_88616) - 1.0))}), listed({Value(78.0), v_88616})}), Value(false)}; invoke(t218779, NM(584), SITE(136565), t218780, uint32_t(2)); }); }), Value(1.0), TX(1414), Value(1.0)}; invoke(t218777, NM(168), SITE(136566), t218778, uint32_t(4)); }); });
}
}
return undefined;
}
// door 132233
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88822 = c[0]; 
(void)({ const Value t220124 = D9_88822; ({ const Value t220125[] = {TX(13263), Value(0.5), TX(1415), Value(0.7)}; invoke(t220124, NM(168), SITE(137201), t220125, uint32_t(4)); }); });
{ double k_88824 = (-20.0);
for (; (k_88824 < 80.0); (void)(k_88824 = (k_88824 + 3.0))) {
{
(void)({ const Value t220127 = D9_88822; ({ const Value t220128[] = {listed({listed({Value(k_88824), Value(6.0)}), listed({Value((k_88824 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t220127, NM(168), SITE(137202), t220128, uint32_t(4)); }); });
(void)({ const Value t220129 = D9_88822; ({ const Value t220130[] = {listed({listed({Value((k_88824 + 24.0)), Value(6.0)}), listed({Value(k_88824), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t220129, NM(168), SITE(137203), t220130, uint32_t(4)); }); });
}
} }
Value I2_88823 = TX(13489);
(void)({ const Value t220131 = D9_88822; ({ const Value t220132[] = {I2_88823, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t220131, NM(166), SITE(137204), t220132, uint32_t(2)); }); });
(void)({ const Value t220133 = D9_88822; ({ const Value t220134[] = {I2_88823, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t220133, NM(313), SITE(137205), t220134, uint32_t(4)); }); });
(void)({ const Value t220135 = D9_88822; ({ const Value t220136[] = {TX(13490), Value(0.7), TX(1415), Value(1.0), Value(3.0)}; invoke(t220135, NM(168), SITE(137206), t220136, uint32_t(5)); }); });
(void)({ const Value t220137 = D9_88822; ({ const Value t220138[] = {TX(13491), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t220137, NM(168), SITE(137207), t220138, uint32_t(5)); }); });
(void)({ const Value t220139[] = {D9_88822, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3971, undefined, t220139, uint32_t(6)); });
(void)({ const Value t220140 = D9_88822; ({ const Value t220141[] = {TX(13492), Value(0.4), TX(1415), Value(0.8)}; invoke(t220140, NM(168), SITE(137208), t220141, uint32_t(4)); }); });
for (Walk t220142(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t220142.next();) { const Value t220143 = listOf(t220142.now()); Value b_88825 = element(t220143, 0.0); Value h4_88826 = element(t220143, 1.0);
(void)({ const Value t220144 = D9_88822; ({ const Value t220145[] = {({ const Value t220146 = D9_88822; ({ const Value t220147[] = {b_88825, h4_88826, Value(0.8)}; invoke(t220146, NM(40), SITE(137209), t220147, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t220144, NM(166), SITE(137210), t220145, uint32_t(3)); }); });
}
return undefined;
}
// place 132504
Value w15230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88880 = get(self, NM(768), SITE(137372)); Value w_88881 = get(get(self, NM(64), SITE(137373)), NM(30), SITE(137374)); Value S37_88882 = get(self, NM(575), SITE(137375)); bool round13_88883 = ({ const bool t220426 = ((!truthy(get(self, NM(618), SITE(137376))) && !truthy(get(D9_88880, NM(1730), SITE(137377)))) && !truthy(get(D9_88880, NM(1904), SITE(137378)))); set(self, NM(40), Value(t220426), SITE(137379)); t220426; }); double k_88884 = (round13_88883 ? ({ double t220427 = (num(w_88881) / 2.0); (t220427 / (num(get(S37_88882, NM(108), SITE(137380))) * 1.17)); }) : (num(w_88881) / (200.0 * Jmax(1.0, num(get(D9_88880, NM(2516), SITE(137381)))))));
return made(SHAPE(1182), {Value(({ double t220428 = (num(w_88881) / 2.0); (t220428 - (round13_88883 ? (num(get(S37_88882, NM(0), SITE(137382))) * k_88884) : 0.0)); })), Value(({ double t220429 = (num(w_88881) / 2.0); (t220429 - (round13_88883 ? (num(get(S37_88882, NM(33), SITE(137383))) * k_88884) : 0.0)); })), Value(k_88884), Value((200.0 * k_88884)), Value((num(w_88881) / 2.0)), Value(0.0), w_88881, w_88881});
}
// P13 133231
Value w15294(const Call& c) { (void)c;     Value kind3_89210 = c[0]; Value out9_89211 = c[1]; Value sill3_89212 = c[2]; Value top2_89213 = c[3]; Value eng_89214 = c[4]; Value deg_89215 = c[5]; Value hz_89216 = c[6]; Value shake_89217 = c[7]; Value order3_89218 = c[8]; Value more7_89219 = c[9]; 
return ({ Obj* t221129 = object(10); t221129->put(NM(9), kind3_89210); t221129->put(NM(906), out9_89211); t221129->put(NM(508), sill3_89212); t221129->put(NM(38), top2_89213); t221129->put(NM(1865), eng_89214); t221129->put(NM(3285), deg_89215); t221129->put(NM(2498), hz_89216); t221129->put(NM(2161), shake_89217); t221129->put(NM(3286), order3_89218); copyInto(t221129, more7_89219); Value{t221129}; });
}
// options 134122
Value w15363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_89447 = c[0]; 
if (({ Value t221681 = get(o_89447, NM(401), SITE(138300)); !equal(t221681, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t221682 = get(o_89447, NM(401), SITE(138301)); set(self, NM(401), t221682, SITE(138302)); t221682; });
if (!truthy(get(self, NM(401), SITE(138303)))) {
(void)({ const Value t221683 = self; invoke(t221683, NM(1618), SITE(138304), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// step 134551
Value w15407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89670 = c[0]; Value dt_89671 = c[1]; Value t222559 = c[2]; if (t222559.undef()) t222559 = ({ const Value t222560 = get(t_89670, NM(1730), SITE(138972)); truthy(t222560) ? t222560 : Value(0.0); }); Value nose_89672 = t222559; 
(void)({ const Value t222561 = t_89670; set(self, NM(921), t222561, SITE(138973)); t222561; });
if (!truthy(get(self, NM(3037), SITE(138974)))) {
return undefined;
}
(void)(dt_89671 = Value(Jmin(num(dt_89671), 0.05)));
if (!less(dt_89671, Value(0.0), 1)) {
return undefined;
}
Value g_89673 = get(self, NM(3037), SITE(138975)); Value ps_89674 = get(self, NM(2362), SITE(138976)); double v_89675 = (num(({ const Value t222562 = get(t_89670, NM(1798), SITE(138977)); truthy(t222562) ? t222562 : Value(0.0); })) / 3.6);
if (truthy(get(g_89673, NM(748), SITE(138978)))) {
(void)({ const Value t222563 = self; const Value t222565 = get(t222563, NM(985), SITE(138979)); const Value t222566 = add(t222565, Value(({ double t222569 = ({ Value t222568 = ({ const Value t222567[] = {Value(((v_89675 - 14.0) / 12.0))}; call(G.ease9_4028, undefined, t222567, uint32_t(1)); }); (num(t222568) - num(get(self, NM(985), SITE(138980)))); }); (t222569 * Jmin(1.0, (num(dt_89671) * 3.0))); }))); set(t222563, NM(985), t222566, SITE(138981)); t222566; });
}
double w_89676 = (num(({ const Value t222570 = get(t_89670, NM(2457), SITE(138982)); truthy(t222570) ? t222570 : Value(0.0); })) / 3.6); Value ph_89677 = ({ const Value t222571 = get(t_89670, NM(1731), SITE(138983)); truthy(t222571) ? t222571 : Value(0.0); });
(void)({ const double t222572 = v_89675; set(self, NM(150), Value(t222572), SITE(138984)); t222572; });
if ((!equal(get(self, NM(3293), SITE(138985)), null) && (less(nose_89672, Value((num(get(self, NM(3293), SITE(138986))) - 4.0)), 0) || (less(ph_89677, get(self, NM(3294), SITE(138987)), 0) && less(ph_89677, Value(2.0), 0))))) {
{
(void)({ const Value t222573 = nose_89672; set(self, NM(512), t222573, SITE(138988)); t222573; });
(void)({ const Value t222574 = self; invoke(t222574, NM(1618), SITE(138989), nullptr, uint32_t(0)); });
}
}
bool hurt_89678 = (((less(get(t_89670, NM(1840), SITE(138990)), Value(0.0), 2) || less(get(t_89670, NM(1860), SITE(138991)), Value(0.0), 2)) || less(get(t_89670, NM(2022), SITE(138992)), Value(0.0), 1)) || less(get(t_89670, NM(2333), SITE(138993)), Value(0.0), 2));
if (truthy(({ const Value t222577 = ({ const Value t222576 = ({ const Value t222575 = get(self, NM(3344), SITE(138994)); !truthy(t222575) ? t222575 : Value(!hurt_89678); }); !truthy(t222576) ? t222576 : Value((v_89675 < 1.0)); }); !truthy(t222577) ? t222577 : Value(!truthy(get(self, NM(1932), SITE(138995)))); }))) {
{
(void)({ const Value t222578 = nose_89672; set(self, NM(512), t222578, SITE(138996)); t222578; });
(void)({ const Value t222579 = self; invoke(t222579, NM(1618), SITE(138997), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t222580 = hurt_89678; set(self, NM(3344), Value(t222580), SITE(138998)); t222580; });
if (truthy(({ const Value t222582 = ({ const Value t222581 = get(self, NM(2022), SITE(138999)); !truthy(t222581) ? t222581 : Value(!less(get(t_89670, NM(2022), SITE(139000)), Value(0.0), 1)); }); !truthy(t222582) ? t222582 : Value(less(get(get(self, NM(2022), SITE(139001)), NM(104), SITE(139002)), Value(0.4), 1)); }))) {
{
(void)({ const Value t222583 = null; set(self, NM(2022), t222583, SITE(139003)); t222583; });
(void)({ const Value t222584 = get(self, NM(970), SITE(139004)); ({ const Value t222585[] = {Value(0.0)}; invoke(t222584, NM(143), SITE(139005), t222585, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t222587 = ({ const Value t222586 = get(self, NM(212), SITE(139006)); !truthy(t222586) ? t222586 : Value(less(get(t_89670, NM(1860), SITE(139007)), Value(0.0), 1)); }); !truthy(t222587) ? t222587 : Value(less(get(get(self, NM(212), SITE(139008)), NM(104), SITE(139009)), Value(0.4), 1)); }))) {
{
(void)({ const Value t222588 = null; set(self, NM(212), t222588, SITE(139010)); t222588; });
(void)({ const Value t222589 = get(self, NM(970), SITE(139011)); ({ const Value t222590[] = {Value(0.0)}; invoke(t222589, NM(143), SITE(139012), t222590, uint32_t(1)); }); });
}
}
(void)({ const Value t222591 = nose_89672; set(self, NM(3293), t222591, SITE(139013)); t222591; });
(void)({ const Value t222592 = ph_89677; set(self, NM(3294), t222592, SITE(139014)); t222592; });
(void)({ const Value t222593 = nose_89672; set(self, NM(512), t222593, SITE(139015)); t222593; });
(void)({ const Value t222594 = self; const Value t222596 = get(t222594, NM(105), SITE(139016)); const Value t222597 = add(t222596, dt_89671); set(t222594, NM(105), t222597, SITE(139017)); t222597; });
Value R3_89679 = ({ const Value t222598 = get(self, NM(3323), SITE(139018)); truthy(t222598) ? t222598 : Value(0.0); });
(void)({ const Value t222599 = ps_89674; const Value t222601 = get(t222599, NM(521), SITE(139019)); const Value t222602 = add(t222601, Value(({ double t222604 = ({ Value t222603 = (equal(get(self, NM(2044), SITE(139020)), Value(1.0)) ? Value(v_89675) : add(Value(w_89676), R3_89679)); (num(t222603) * num(dt_89671)); }); (t222604 / num(get(g_89673, NM(108), SITE(139021)))); }))); set(t222599, NM(521), t222602, SITE(139022)); t222602; });
(void)({ const Value t222605 = ps_89674; const Value t222607 = get(t222605, NM(450), SITE(139023)); const Value t222608 = add(t222607, Value(({ double t222610 = ({ Value t222609 = (truthy(get(self, NM(2044), SITE(139024))) ? add(Value(w_89676), R3_89679) : Value(v_89675)); (num(t222609) * num(dt_89671)); }); (t222610 / num(get(g_89673, NM(3041), SITE(139025)))); }))); set(t222605, NM(450), t222608, SITE(139026)); t222608; });
if ((equal(get(self, NM(9), SITE(139027)), TX(8520)) && !truthy(get(self, NM(1932), SITE(139028))))) {
(void)({ const Value t222611 = ps_89674; const Value t222613 = get(t222611, NM(909), SITE(139029)); const Value t222614 = add(t222613, Value(({ double t222617 = (({ double t222616 = (num(({ const Value t222615 = get(t_89670, NM(28), SITE(139030)); truthy(t222615) ? t222615 : Value(0.0); })) * 0.45); (t222616 * G.TAU62_4020); }) / 60.0); (t222617 * num(dt_89671)); }))); set(t222611, NM(909), t222614, SITE(139031)); t222614; });
}
if (!truthy(get(self, NM(401), SITE(139032)))) {
{
Value c2_89680 = get(self, NM(1327), SITE(139033));
(void)({ const double t222618 = 1.0; set(c2_89680, NM(1324), Value(t222618), SITE(139034)); t222618; });
(void)({ const Value t222619 = nose_89672; set(c2_89680, NM(3290), t222619, SITE(139035)); t222619; });
(void)({ const double t222620 = 0.36; set(c2_89680, NM(6), Value(t222620), SITE(139036)); t222620; });
(void)({ const double t222621 = 0.0; set(c2_89680, NM(983), Value(t222621), SITE(139037)); t222621; });
return undefined;
}
}
(void)({ const double t222623 = ({ double t222622 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(105), SITE(139038))) * 0.31)))); (t222622 + (0.2 * std::sin((num(get(self, NM(105), SITE(139039))) * 0.83)))); }); set(self, NM(245), Value(t222623), SITE(139040)); t222623; });
if (truthy(get(self, NM(1932), SITE(139041)))) {
(void)({ const Value t222624 = self; ({ const Value t222625[] = {dt_89671, t_89670}; invoke(t222624, NM(3345), SITE(139042), t222625, uint32_t(2)); }); });
} else {
(void)({ const double t222626 = 0.0; set(self, NM(202), Value(t222626), SITE(139043)); t222626; });
}
if (less(get(self, NM(401), SITE(139044)), Value(1.0), 1)) {
(void)({ const Value t222627 = get(self, NM(2270), SITE(139045)); ({ const Value t222628[] = {t_89670, dt_89671, add(Value(std::fabs(v_89675)), ({ const Value t222629 = get(self, NM(3346), SITE(139046)); truthy(t222629) ? t222629 : Value(0.0); }))}; invoke(t222627, NM(376), SITE(139047), t222628, uint32_t(3)); }); });
}
(void)({ const Value t222630 = self; ({ const Value t222631[] = {t_89670, dt_89671, Value(v_89675), Value(w_89676)}; invoke(t222630, NM(32), SITE(139048), t222631, uint32_t(4)); }); });
(void)({ const Value t222632 = self; ({ const Value t222633[] = {t_89670, dt_89671, Value(v_89675), Value(w_89676)}; invoke(t222632, NM(1669), SITE(139049), t222633, uint32_t(4)); }); });
(void)({ const Value t222634 = self; ({ const Value t222635[] = {t_89670, dt_89671, Value(v_89675)}; invoke(t222634, NM(2802), SITE(139050), t222635, uint32_t(3)); }); });
(void)({ const Value t222636 = self; ({ const Value t222637[] = {t_89670, dt_89671, Value(v_89675)}; invoke(t222636, NM(445), SITE(139051), t222637, uint32_t(3)); }); });
(void)({ const Value t222638 = self; ({ const Value t222639[] = {dt_89671}; invoke(t222638, NM(2517), SITE(139052), t222639, uint32_t(1)); }); });
(void)({ const Value t222640 = self; ({ const Value t222641[] = {t_89670, dt_89671, Value(v_89675)}; invoke(t222640, NM(875), SITE(139053), t222641, uint32_t(3)); }); });
(void)({ const Value t222642 = self; const Value t222644 = get(t222642, NM(3304), SITE(139054)); const Value t222645 = add(t222644, Value(({ double t222647 = ({ Value t222646 = get(self, NM(3303), SITE(139055)); (num(t222646) - num(get(self, NM(3304), SITE(139056)))); }); (t222647 * Jmin(1.0, (num(dt_89671) * 5.0))); }))); set(t222642, NM(3304), t222645, SITE(139057)); t222645; });
if (truthy(({ const Value t222648 = get(self, NM(1391), SITE(139058)); !truthy(t222648) ? t222648 : Value(less(get(self, NM(3304), SITE(139059)), Value(0.985), 1)); }))) {
{
Value was_89681 = get(self, NM(927), SITE(139060));
(void)({ const Value t222649 = self; const Value t222651 = get(t222649, NM(927), SITE(139061)); const Value t222652 = add(t222651, dt_89671); set(t222649, NM(927), t222652, SITE(139062)); t222652; });
if ((less(was_89681, Value(0.5), 0) && less(get(self, NM(927), SITE(139063)), Value(0.5), 3))) {
{
{ double n3_89682 = 0.0;
for (; (n3_89682 < 7.0); (n3_89682 = (n3_89682 + 1.0))) {
(void)({ const Value t222654 = self; ({ const Value t222655[] = {Value(5.0), Value(({ Value t222657 = ({ Value t222656 = get(self, NM(304), SITE(139064)); add(t222656, get(get(self, NM(832), SITE(139065)), NM(1796), SITE(139066))); }); (num(t222657) - (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t222654, NM(775), SITE(139067), t222655, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t222658 = self; const Value t222660 = get(t222658, NM(1261), SITE(139068)); const Value t222661 = add(t222660, Value(({ double t222663 = ({ Value t222662 = get(self, NM(3302), SITE(139069)); (num(t222662) - num(get(self, NM(1261), SITE(139070)))); }); (t222663 * Jmin(1.0, (num(dt_89671) * 4.0))); }))); set(t222658, NM(1261), t222661, SITE(139071)); t222661; });
(void)({ const double t222664 = 0.0; set(self, NM(2187), Value(t222664), SITE(139072)); t222664; });
{ Value i_89683 = lengthOf(get(self, NM(111), SITE(139073)), SITE(139074));
for (; truthy(({ const double t222666 = num(i_89683); i_89683 = Value((t222666 - 1.0)); t222666; })); ) {
{
Value a2_89684 = ({ Value t222667 = get(self, NM(111), SITE(139075)); element(t222667, i_89683); }); Value u_89685 = get(a2_89684, NM(104), SITE(139076));
(void)({ const Value t222668 = a2_89684; const Value t222670 = get(t222668, NM(1118), SITE(139077)); const Value t222671 = add(t222670, dt_89671); set(t222668, NM(1118), t222671, SITE(139078)); t222671; });
(void)({ const Value t222672 = a2_89684; ({ const Value t222673[] = {dt_89671}; invoke(t222672, NM(376), SITE(139079), t222673, uint32_t(1)); }); });
Value n3_89686 = ({ const Value t222674 = get(a2_89684, NM(584), SITE(139080)); !truthy(t222674) ? t222674 : get(get(a2_89684, NM(584), SITE(139081)), NM(97), SITE(139082)); });
if (equal(n3_89686, TX(757))) {
(void)({ const Value t222675 = self; ({ const Value t222676[] = {a2_89684, dt_89671}; invoke(t222675, NM(3347), SITE(139083), t222676, uint32_t(2)); }); });
}
if (((equal(n3_89686, TX(756)) && less(u_89685, Value(0.5), 2)) && less(get(a2_89684, NM(104), SITE(139084)), Value(0.5), 1))) {
{
(void)({ const Value t222677 = ps_89674; const Value t222679 = get(t222677, NM(3318), SITE(139085)); const Value t222680 = add(t222679, Value(0.22)); set(t222677, NM(3318), t222680, SITE(139086)); t222680; });
(void)({ const Value t222681 = ps_89674; const Value t222683 = get(t222681, NM(3317), SITE(139087)); const double t222684 = (num(t222683) - 0.15); set(t222681, NM(3317), Value(t222684), SITE(139088)); t222684; });
(void)({ const Value t222685 = self; ({ const Value t222686[] = {a2_89684}; invoke(t222685, NM(2217), SITE(139089), t222686, uint32_t(1)); }); });
}
}
if (truthy(get(a2_89684, NM(840), SITE(139090)))) {
(void)({ const Value t222687 = get(self, NM(111), SITE(139091)); ({ const Value t222688[] = {i_89683, Value(1.0)}; invoke(t222687, NM(292), SITE(139092), t222688, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_89677, Value(4.0), 3) || (((less(ph_89677, Value(2.0), 3) || !truthy(get(self, NM(65), SITE(139093)))) && (v_89675 < 0.3)) && (((less(get(t_89670, NM(1840), SITE(139094)), Value(0.0), 2) || less(get(t_89670, NM(1860), SITE(139095)), Value(0.0), 2)) || less(get(t_89670, NM(2333), SITE(139096)), Value(0.0), 2)) || ((less(get(t_89670, NM(2022), SITE(139097)), Value(0.0), 1) && !truthy(get(self, NM(65), SITE(139098)))) && !less(({ const Value t222690 = ({ const Value t222689 = get(t_89670, NM(522), SITE(139099)); !t222689.none() ? t222689 : get(t_89670, NM(2455), SITE(139100)); }); !t222690.none() ? t222690 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1932), SITE(139101)))) && !truthy(get(self, NM(2295), SITE(139102)))) && !truthy(get(self, NM(1427), SITE(139103)))) && less(({ const Value t222691 = self; const Value t222693 = get(t222691, NM(3301), SITE(139104)); const Value t222694 = add(t222693, dt_89671); set(t222691, NM(3301), t222694, SITE(139105)); t222694; }), Value(0.7), 1))) {
{
(void)({ const bool t222695 = true; set(self, NM(2295), Value(t222695), SITE(139106)); t222695; });
(void)({ const Value t222696 = self; ({ const Value t222697[] = {t_89670}; invoke(t222696, NM(438), SITE(139107), t222697, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t222702 = get(self, NM(3297), SITE(139108)); !truthy(t222702) ? t222702 : Value(less(({ const Value t222698 = get(self, NM(3297), SITE(139109)); const Value t222700 = get(t222698, NM(104), SITE(139110)); const Value t222701 = add(t222700, dt_89671); set(t222698, NM(104), t222701, SITE(139111)); t222701; }), Value(4.2), 1)); }))) {
(void)({ const Value t222703 = null; set(self, NM(3297), t222703, SITE(139112)); t222703; });
}
if (truthy(({ const Value t222712 = ({ const Value t222709 = ({ const Value t222708 = ({ const Value t222707 = ({ const Value t222706 = ({ const Value t222705 = ({ const Value t222704 = get(self, NM(1639), SITE(139113)); !truthy(t222704) ? t222704 : Value(!truthy(get(self, NM(1932), SITE(139114)))); }); !truthy(t222705) ? t222705 : Value(!truthy(get(self, NM(65), SITE(139115)))); }); !truthy(t222706) ? t222706 : Value(less(get(t_89670, NM(2022), SITE(139116)), Value(0.0), 1)); }); !truthy(t222707) ? t222707 : Value(less(get(t_89670, NM(1840), SITE(139117)), Value(0.0), 1)); }); !truthy(t222708) ? t222708 : Value(less(get(t_89670, NM(1860), SITE(139118)), Value(0.0), 1)); }); !truthy(t222709) ? t222709 : Value(less(get(t_89670, NM(2333), SITE(139119)), Value(0.0), 1)); }); !truthy(t222712) ? t222712 : Value(less(({ const Value t222711 = ({ const Value t222710 = get(t_89670, NM(522), SITE(139120)); !t222710.none() ? t222710 : get(t_89670, NM(2455), SITE(139121)); }); !t222711.none() ? t222711 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t222713 = 0.0; set(get(self, NM(111), SITE(139122)), NM(7), Value(t222713), SITE(139123)); t222713; });
(void)({ const Value t222714 = null; set(self, NM(1639), t222714, SITE(139124)); t222714; });
(void)({ const bool t222715 = true; set(ps_89674, NM(1085), Value(t222715), SITE(139125)); t222715; });
(void)({ const double t222717 = ({ const double t222716 = 0.0; set(self, NM(3304), Value(t222716), SITE(139126)); t222716; }); set(self, NM(3303), Value(t222717), SITE(139127)); t222717; });
(void)({ const bool t222718 = false; set(self, NM(2295), Value(t222718), SITE(139128)); t222718; });
(void)({ const double t222719 = 0.0; set(self, NM(3301), Value(t222719), SITE(139129)); t222719; });
}
}
if (truthy(({ const Value t222725 = ({ const Value t222721 = ({ const bool t222720 = less(get(self, NM(401), SITE(139130)), Value(1.0), 1); !t222720 ? Value(t222720) : get(self, NM(1639), SITE(139131)); }); !truthy(t222721) ? t222721 : Value(!truthy(get(self, NM(853), SITE(139132)))); }); !truthy(t222725) ? t222725 : ({ const Value t222724 = get(self, NM(2043), SITE(139133)); truthy(t222724) ? t222724 : ({ const Value t222722 = self; ({ const Value t222723[] = {t_89670}; invoke(t222722, NM(1692), SITE(139134), t222723, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222726 = self; ({ const Value t222727[] = {dt_89671}; invoke(t222726, NM(3348), SITE(139135), t222727, uint32_t(1)); }); });
}
(void)({ const Value t222728 = self; ({ const Value t222729[] = {t_89670, dt_89671}; invoke(t222728, NM(667), SITE(139136), t222729, uint32_t(2)); }); });
return undefined;
}
// function 137326
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value p_91125 = c[0]; 
return Value(({ Value t226815 = get(p_91125, NM(1), SITE(142999)); equal(t226815, get(G.D7_4148, NM(921), SITE(143000))); }));
}
// labels 137772
Value w15681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_91280 = get(({ Value t227369 = get(get(self, NM(3402), SITE(143599)), NM(1376), SITE(143600)); element(t227369, get(self, NM(92), SITE(143601))); }), NM(1151), SITE(143602)); Value t_91281 = get(self, NM(104), SITE(143603)); Value o_91282 = Value(function(w15682, "o", 2, {self}, 2)); Value car3_91283 = ({ const Value t227370 = self; invoke(t227370, NM(912), SITE(143604), nullptr, uint32_t(0)); });
(void)({ const Value t227371[] = {TX(4748), ({ const Value t227372 = G.U_107; ({ const Value t227373[] = {TX(4748), Value(({ Value t227374 = get(s2_91280, NM(1863), SITE(143605)); (num(t227374) * num(get(t_91281, NM(1863), SITE(143606)))); })), Value(2.0)}; invoke(t227372, NM(64), SITE(143607), t227373, uint32_t(3)); }); })}; call(o_91282, undefined, t227371, uint32_t(2)); });
(void)({ const Value t227375[] = {TX(4373), (truthy(get(t_91281, NM(2001), SITE(143609))) ? glue({TX(4648), Value(Jround((num(get(t_91281, NM(2001), SITE(143608))) * 100.0))), TX(4665)}) : TX(196))}; call(o_91282, undefined, t227375, uint32_t(2)); });
(void)({ const Value t227376[] = {TX(13664), glue({Value(Jround(({ Value t227377 = get(s2_91280, NM(1811), SITE(143610)); (num(t227377) * num(get(t_91281, NM(2255), SITE(143611)))); }))), TX(5058)})}; call(o_91282, undefined, t227376, uint32_t(2)); });
(void)({ const Value t227378[] = {TX(17), ({ const Value t227379 = G.U_107; ({ const Value t227380[] = {TX(4935), get(t_91281, NM(420), SITE(143612)), Value(1.0)}; invoke(t227379, NM(64), SITE(143613), t227380, uint32_t(3)); }); })}; call(o_91282, undefined, t227378, uint32_t(2)); });
(void)({ const Value t227381[] = {TX(4388), glue({Value(Jround((num(({ const Value t227382 = get(t_91281, NM(271), SITE(143614)); !t227382.none() ? t227382 : Value(1.0); })) * 100.0))), TX(4665)})}; call(o_91282, undefined, t227381, uint32_t(2)); });
(void)({ const Value t227383[] = {TX(2147), glue({Value((Jround((num(({ Value t227386 = get(s2_91280, NM(1810), SITE(143615)); add(t227386, Value(({ Value t227385 = get(t_91281, NM(2299), SITE(143616)); (num(t227385) * ({ Value t227384 = get(s2_91280, NM(1811), SITE(143617)); (num(t227384) - num(get(s2_91280, NM(1810), SITE(143618)))); })); }))); })) / 10.0)) * 10.0)), TX(5058)})}; call(o_91282, undefined, t227383, uint32_t(2)); });
(void)({ const Value t227387[] = {TX(4389), glue({TX(5044), ({ const Value t227388 = get(t_91281, NM(2082), SITE(143619)); ({ const Value t227389[] = {Value(2.0)}; invoke(t227388, NM(157), SITE(143620), t227389, uint32_t(1)); }); })})}; call(o_91282, undefined, t227387, uint32_t(2)); });
(void)({ const Value t227390 = get(car3_91283, NM(1812), SITE(143621)); ({ const Value t227391[] = {Value(function(w15683, "", 2, {o_91282, s2_91280}, 2))}; invoke(t227390, NM(12), SITE(143622), t227391, uint32_t(1)); }); });
double p_91284 = (({ Value t227392 = (equal(get(s2_91280, NM(1971), SITE(143624)), TX(2931)) ? Value(1.0) : get(t_91281, NM(1863), SITE(143623))); (num(t227392) * (1.0 + (0.55 * num(get(t_91281, NM(2001), SITE(143625)))))); }) - 1.12); double rev_91285 = (num(get(t_91281, NM(2255), SITE(143626))) - 1.025); double sec7_91286 = Jmax(0.0, ((p_91284 > 0.0) ? ((1.3 * Jpow((p_91284 / 0.1), 1.65)) + (p_91284 * 24.0)) : 0.0)); double rr2_91287 = ((rev_91285 > 0.0) ? (2.4 * Jpow((rev_91285 / 0.045), 2.1)) : 0.0); Value hard_91288 = ({ const Value t227393 = get(self, NM(3402), SITE(143627)); invoke(t227393, NM(3445), SITE(143628), nullptr, uint32_t(0)); }); double worst_91289 = ((sec7_91286 + rr2_91287) * num(hard_91288));
(void)({ Value t227397 = ({ const Value t227394 = get(self, NM(212), SITE(143629)); ({ const Value t227395[] = {TX(13748)}; invoke(t227394, NM(2324), SITE(143630), t227395, uint32_t(1)); }); }); ({ const Value t227396 = (!truthy(hard_91288) ? TX(13741) : ((worst_91289 < 0.5) ? TX(13742) : glue({TX(13648), ((worst_91289 < 4.0) ? TX(13743) : ((worst_91289 < 11.0) ? TX(13744) : TX(13745))), TX(13746), Value(Jmax(1.0, Jround((100.0 / worst_91289)))), TX(13747)}))); set(t227397, NM(2306), t227396, SITE(143631)); t227396; }); });
return undefined;
}
// function 138728
Value w15764(const Call& c) { (void)c;     Value a2_91535 = c[0]; Value b_91536 = c[1]; 
return Value(({ const double t228506 = ({ Value t228504 = get(a2_91535, NM(3480), SITE(144676)); (num(t228504) - num(get(b_91536, NM(3480), SITE(144677)))); }); truthy(t228506) ? t228506 : ({ Value t228505 = get(a2_91535, NM(484), SITE(144678)); (num(t228505) - num(get(b_91536, NM(484), SITE(144679)))); }); }));
}
// function 139239
Value w15957(const Call& c) { Globals& G = *now_; (void)c;     Value e_91825 = c[0]; 
return Value((({ double t230116 = ({ double t230115 = ({ double t230112 = ({ Value t230110 = ({ Value t230108 = ({ const Value t230104 = e_91825; ({ const Value t230105[] = {Value(900.0)}; invoke(t230104, NM(183), SITE(145684), t230105, uint32_t(1)); }); }); add(t230108, Value((0.5 * num(({ const Value t230106 = e_91825; ({ const Value t230107[] = {TX(40)}; invoke(t230106, NM(6), SITE(145685), t230107, uint32_t(1)); }); }))))); }); (num(t230110) * num(({ const Value t230109[] = {e_91825, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4201, undefined, t230109, uint32_t(4)); }))); }); (t230112 * num(({ const Value t230111[] = {get(e_91825, NM(84), SITE(145686)), Value(14.0), Value(19.0)}; call(G.up3_4198, undefined, t230111, uint32_t(3)); }))); }); (t230115 * num(((equal(get(e_91825, NM(63), SITE(145688)), TX(10)) || equal(get(e_91825, NM(63), SITE(145689)), TX(11))) ? Value(1.0) : ({ const Value t230113 = e_91825; ({ const Value t230114[] = {Value(125.0), Value(262.0)}; invoke(t230113, NM(374), SITE(145687), t230114, uint32_t(2)); }); })))); }); (t230116 * ((equal(get(e_91825, NM(1849), SITE(145690)), Value(6.0)) || equal(get(e_91825, NM(1849), SITE(145691)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 139326
Value w16029(const Call& c) { Globals& G = *now_; (void)c;     Value e_91900 = c[0]; 
return ({ const Value t230438 = ({ const Value t230437[] = {Value(18.0), Value(22.0)}; call(G.run6_4217, undefined, t230437, uint32_t(2)); }); ({ const Value t230439[] = {e_91900}; call(t230438, undefined, t230439, uint32_t(1)); }); });
}
// function 139395
Value w16053(const Call& c) { (void)c;     Value e_91929 = c[0]; 
return Value((({ double t230606 = ({ Value t230603 = ({ const Value t230600 = e_91929; ({ const Value t230601[] = {TX(1836), TX(1782)}; invoke(t230600, NM(6), SITE(145919), t230601, uint32_t(2)); }); }); (num(t230603) * num(({ Value t230602 = get(e_91929, NM(300), SITE(145920)); add(t230602, get(e_91929, NM(3535), SITE(145921))); }))); }); (t230606 * num(({ const Value t230604 = e_91929; ({ const Value t230605[] = {Value(120.0), Value(235.0)}; invoke(t230604, NM(374), SITE(145922), t230605, uint32_t(2)); }); }))); }) * 0.4));
}
// function 139435
Value w16090(const Call& c) { (void)c;     Value e_91966 = c[0]; 
return Value(({ Value t230888 = ({ Value t230885 = ({ const Value t230881 = e_91966; ({ const Value t230882[] = {TX(175), TX(40), TX(7718), TX(1782)}; invoke(t230881, NM(6), SITE(146075), t230882, uint32_t(4)); }); }); add(t230885, Value((0.5 * num(({ const Value t230883 = e_91966; ({ const Value t230884[] = {TX(79), TX(1729), TX(192)}; invoke(t230883, NM(6), SITE(146076), t230884, uint32_t(3)); }); }))))); }); (num(t230888) * num(({ const Value t230886 = e_91966; ({ const Value t230887[] = {Value((-1.0)), Value(4.0)}; invoke(t230886, NM(357), SITE(146077), t230887, uint32_t(2)); }); }))); }));
}
// function 139728
Value w16202(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_92131 = c.fn->held_()[0]; const Value t_92130 = c.fn->held_()[1];  Value r_92139 = c[0]; 
return Value((!truthy(({ const Value t231878 = ({ const Value t231875[] = {r_92139}; call(far6_92131, undefined, t231875, uint32_t(1)); }); truthy(t231878) ? t231878 : Value(((less(get(r_92139, NM(474), SITE(146768)), t_92130, 1) && less(get(r_92139, NM(97), SITE(146769)), Value(0.0), 2)) && (less(t_92130, get(r_92139, NM(852), SITE(146770)), 1) || less(({ const Value t231876 = self; ({ const Value t231877[] = {get(r_92139, NM(150), SITE(146771))}; invoke(t231876, NM(1836), SITE(146772), t231877, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t231879 = get(self, NM(37), SITE(146773)); ({ const Value t231880[] = {get(r_92139, NM(150), SITE(146774)), t_92130}; invoke(t231879, NM(162), SITE(146775), t231880, uint32_t(2)); }); }); (false); })));
}
// murmur 139841
Value w16221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_92198 = c[0]; 
Value t_92199 = get(self, NM(104), SITE(147009)); Value e_92200 = get(self, NM(599), SITE(147010));
if (truthy(({ const Value t232115 = ({ const Value t232114 = ({ const bool t232113 = (less(t_92199, get(self, NM(59), SITE(147011)), 0) || less(kmh_92198, Value(40.0), 1)); t232113 ? Value(t232113) : get(e_92200, NM(432), SITE(147012)); }); truthy(t232114) ? t232114 : Value(less(get(self, NM(2701), SITE(147013)), t_92199, 1)); }); truthy(t232115) ? t232115 : Value(less(get(e_92200, NM(83), SITE(147014)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_92201 = Value(array());
double sum5_92202 = 0.0;
for (Keys t232116(G.VOX_4226); t232116.next();) { Value v2_92214 = t232116.now();
{
Value m4_92215 = element(element(G.VOX_4226, v2_92214), 7.0);
if (truthy(({ const Value t232120 = ({ const Value t232118 = ({ const Value t232117 = get(m4_92215, NM(1414), SITE(147015)); truthy(t232117) ? t232117 : get(m4_92215, NM(3556), SITE(147016)); }); truthy(t232118) ? t232118 : get(m4_92215, NM(3325), SITE(147017)); }); truthy(t232120) ? t232120 : Value(!truthy(({ const Value t232119 = get(m4_92215, NM(3559), SITE(147018)); truthy(t232119) ? t232119 : get(m4_92215, NM(891), SITE(147019)); }))); }))) {
continue;
}
double w_92216 = ({ double t232123 = std::sqrt(num(({ const Value t232121 = self; ({ const Value t232122[] = {v2_92214}; invoke(t232121, NM(1836), SITE(147020), t232122, uint32_t(1)); }); }))); (t232123 * (truthy(get(m4_92215, NM(891), SITE(147021))) ? 0.5 : 1.0)); });
if ((w_92216 > 0.1)) {
{
(void)({ const Value t232124 = W8_92201; ({ const Value t232125[] = {listed({v2_92214, Value(w_92216)})}; invoke(t232124, NM(5), SITE(147022), t232125, uint32_t(1)); }); });
(void)(sum5_92202 = (sum5_92202 + w_92216));
}
}
}
}
(void)({ const Value t232131 = add(t_92199, Value(({ double t232130 = ({ double t232128 = (({ double t232127 = (1.2 + (6.5 * Jpow(num(({ const Value t232126 = self; invoke(t232126, NM(1251), SITE(147023), nullptr, uint32_t(0)); })), 1.5))); (t232127 * (less(get(e_92200, NM(300), SITE(147024)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t232128 * (1.0 + (2.5 * num(get(e_92200, NM(519), SITE(147025)))))); }); (t232130 / num(({ const Value t232129[] = {Value((sum5_92202 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4219, undefined, t232129, uint32_t(3)); }))); }))); set(self, NM(59), t232131, SITE(147026)); t232131; });
if (!truthy(lengthOf(W8_92201, SITE(147027)))) {
return undefined;
}
double q2_92203 = ({ Value t232133 = ({ const Value t232132 = self; invoke(t232132, NM(1251), SITE(147028), nullptr, uint32_t(0)); }); (num(t232133) * sum5_92202); }); Value v_92204 = element(element(W8_92201, 0.0), 0.0);
for (Walk t232134(W8_92201); t232134.next();) { const Value t232135 = listOf(t232134.now()); Value n3_92217 = element(t232135, 0.0); Value w_92218 = element(t232135, 1.0);
if (((q2_92203 = (q2_92203 - num(w_92218))) <= 0.0)) {
{
(void)(v_92204 = n3_92217);
break;
}
}
}
Value V3_92205 = ({ Value t232136 = G.VOX_4226; element(t232136, v_92204); }); Value m3_92206 = element(V3_92205, 7.0); Value old3_92207 = Value(function(w16222, "old3", 1, {t_92199, self}, 2)); Value L3_92208 = ({ const Value t232139 = ({ const Value t232137 = self; ({ const Value t232138[] = {v_92204}; invoke(t232137, NM(3558), SITE(147029), t232138, uint32_t(1)); }); }); ({ const Value t232140[] = {Value(function(w16223, "", 1, {old3_92207}, 2))}; invoke(t232139, NM(4), SITE(147030), t232140, uint32_t(1)); }); });
if (({ Value t232141 = lengthOf(L3_92208, SITE(147031)); less(t232141, Value((truthy(get(m3_92206, NM(1524), SITE(147032))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_92209 = element(L3_92208, double(i32(({ Value t232143 = ({ const Value t232142 = self; invoke(t232142, NM(1251), SITE(147033), nullptr, uint32_t(0)); }); (num(t232143) * num(lengthOf(L3_92208, SITE(147034)))); })) | i32(0.0))); double want_92210 = (13.0 + (13.0 * Jpow(num(({ const Value t232144 = self; invoke(t232144, NM(1251), SITE(147035), nullptr, uint32_t(0)); })), 1.4))); double z_92211 = ({ double t232147 = (truthy(get(m3_92206, NM(891), SITE(147036))) ? 3000.0 : 1300.0); Jmin(t232147, ({ Value t232146 = element(element(V3_92205, 2.0), 1.0); (num(t232146) * (1.1 + (1.6 * num(({ const Value t232145 = self; invoke(t232145, NM(1251), SITE(147037), nullptr, uint32_t(0)); }))))); })); }); Value x_92212 = ({ Value t232149 = get(self, NM(1730), SITE(147038)); add(t232149, Value((z_92211 * ((2.4 * num(({ const Value t232148 = self; invoke(t232148, NM(1251), SITE(147039), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_92213 = Jmin(want_92210, num(({ const Value t232150 = self; ({ const Value t232151[] = {element(V3_92205, 1.0), x_92212, Value(z_92211), ({ const Value t232152 = get(m3_92206, NM(167), SITE(147040)); truthy(t232152) ? t232152 : Value(0.0); })}; invoke(t232150, NM(3563), SITE(147041), t232151, uint32_t(4)); }); })));
if ((spl_92213 < 11.0)) {
return undefined;
}
(void)({ const Value t232153 = get(self, NM(2759), SITE(147042)); ({ const Value t232154[] = {k_92209, t_92199}; invoke(t232153, NM(162), SITE(147043), t232154, uint32_t(2)); }); });
(void)({ const Value t232155 = get(self, NM(94), SITE(147044)); ({ const Value t232156[] = {made(SHAPE(2221), {k_92209, add(v_92204, TX(1386)), x_92212, Value(z_92211), ({ const Value t232157 = get(m3_92206, NM(167), SITE(147045)); truthy(t232157) ? t232157 : Value(0.0); }), Value(0.0), Value(spl_92213), Value((0.95 + (0.1 * num(({ const Value t232158 = self; invoke(t232158, NM(1251), SITE(147046), nullptr, uint32_t(0)); }))))), null})}; invoke(t232155, NM(871), SITE(147047), t232156, uint32_t(1)); }); });
(void)({ Value t232160; t232160 = ({ const Value t232161 = self; const Value t232162 = get(t232161, NM(1862), SITE(147048)); if (t232162.none()) goto L232159; ({ const Value t232163[] = {made(SHAPE(2222), {t_92199, k_92209, v_92204, Value(spl_92213), Value((num(x_92212) - num(get(self, NM(1730), SITE(147049))))), Value(z_92211), ({ const Value t232164 = get(self, NM(94), SITE(147050)); ({ const Value t232165[] = {k_92209}; invoke(t232164, NM(133), SITE(147051), t232165, uint32_t(1)); }); }), kmh_92198, Value(1.0)})}; call(t232162, t232161, t232163, uint32_t(1)); }); }); L232159: t232160; });
return undefined;
}
// takes 140334
Value w16277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_92442 = c[0]; 
Value L3_92443 = ({ const Value t232940 = get(self, NM(3582), SITE(147782)); ({ const Value t232941[] = {name_92442}; invoke(t232940, NM(159), SITE(147783), t232941, uint32_t(1)); }); });
if (!truthy(L3_92443)) {
(void)({ const Value t232942 = get(self, NM(3582), SITE(147784)); ({ const Value t232943[] = {name_92442, (L3_92443 = ({ const Value t232946 = ({ const Value t232944 = global(NM(2), SITE(147785)); ({ const Value t232945[] = {get(self, NM(3448), SITE(147786))}; invoke(t232944, NM(421), SITE(147787), t232945, uint32_t(1)); }); }); ({ const Value t232947[] = {Value(function(w16278, "", 1, {name_92442, self}, 2))}; invoke(t232946, NM(4), SITE(147788), t232947, uint32_t(1)); }); }))}; invoke(t232942, NM(162), SITE(147789), t232943, uint32_t(2)); }); });
}
return L3_92443;
}
// function 143201
Value w16571(const Call& c) { (void)c;     Value __93696 = c[0]; Value a2_93697 = c[1]; Value b_93698 = c[2]; Value c2_93699 = c[3]; 
return add(TX(1332), ({ const Value t237109 = ({ const Value t237107 = listed({a2_93697, b_93698, c2_93699}); ({ const Value t237108[] = {Value(function(w16572, "", 1, {}, 2))}; invoke(t237107, NM(41), SITE(151486), t237108, uint32_t(1)); }); }); ({ const Value t237110[] = {TX(26)}; invoke(t237109, NM(42), SITE(151487), t237110, uint32_t(1)); }); }));
}
// function 143531
Value w16616(const Call& c) { (void)c;     Value a2_93953 = c[0]; Value b_93954 = c[1]; 
return Value(({ const double t237695 = ({ Value t237693 = get(b_93954, NM(768), SITE(152007)); (num(t237693) - num(get(a2_93953, NM(768), SITE(152008)))); }); truthy(t237695) ? t237695 : ({ Value t237694 = get(a2_93953, NM(92), SITE(152009)); (num(t237694) - num(get(b_93954, NM(92), SITE(152010)))); }); }));
}
// fades 144145
Value w16692(const Call& c) { Globals& G = *now_; (void)c;     Value len_94412 = c[0]; Value wide4_94413 = c[1]; Value high4_94414 = c[2]; Value t238627 = c[3]; if (t238627.undef()) t238627 = Value(G.WALL5_4309); Value wall4_94415 = t238627; 
return Value((13.8 / ({ double t238631 = ({ double t238630 = ((({ double t238628 = G.C4_4308; (t238628 * (-std::log((1.0 - num(wall4_94415))))); }) * 2.0) / M_PI); (t238630 * ({ double t238629 = (1.0 / num(wide4_94413)); (t238629 + (1.0 / num(high4_94414))); })); }); (t238631 + (G.SPREAD_4310 * Jpow((M_PI / Jmax(20.0, num(len_94412))), 2.0))); })));
}
// paint 145046
Value w16772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94712 = c[0]; 
Box* wedge2_94743 = box();
Box* pour_94749 = box();
Box* fuel2_94750 = box();
Box* level2_94752 = box();
if (truthy(({ const bool t239832 = !truthy(({ const Value t239827 = get(self, NM(1674), SITE(154301)); !truthy(t239827) ? t239827 : get(self, NM(1454), SITE(154302)); })); !t239832 ? Value(t239832) : ({ const Value t239828 = get(get(self, NM(64), SITE(154303)), NM(460), SITE(154304)); ({ const Value t239829[] = {({ const Value t239830 = G.TICK_13; invoke(t239830, NM(6), SITE(154305), nullptr, uint32_t(0)); }), ({ const Value t239831 = get(t_94712, NM(1386), SITE(154306)); !t239831.none() ? t239831 : Value((num(get(t_94712, NM(1798), SITE(154307))) / 3.6)); })}; invoke(t239828, NM(376), SITE(154308), t239829, uint32_t(2)); }); }); }))) {
(void)({ const Value t239833 = get(self, NM(64), SITE(154309)); invoke(t239833, NM(2493), SITE(154310), nullptr, uint32_t(0)); });
}
Value x_94713 = ({ const Value t239834 = get(self, NM(64), SITE(154311)); invoke(t239834, NM(1170), SITE(154312), nullptr, uint32_t(0)); });
if ((!truthy(x_94713) || !truthy(get(self, NM(101), SITE(154313))))) {
return undefined;
}
const Value t239835 = get(self, NM(64), SITE(154314)); needObject(t239835); Value w_94714 = get(t239835, NM(30), SITE(154315)); Value h4_94715 = get(t239835, NM(167), SITE(154316)); Value i_94716 = ({ const Value t239836 = get(self, NM(3402), SITE(154317)); invoke(t239836, NM(912), SITE(154318), nullptr, uint32_t(0)); }); Value g_94717 = ({ const Value t239837 = get(self, NM(3402), SITE(154319)); invoke(t239837, NM(3673), SITE(154320), nullptr, uint32_t(0)); }); bool mph_94718 = less(get(G.U_107, NM(117), SITE(154321)), Value(1.0), 0);
(void)({ g_94717; undefined; });
Value f3_94719 = ({ const Value t239838 = self; invoke(t239838, NM(238), SITE(154322), nullptr, uint32_t(0)); }); Value much2_94720 = get(G.HUD_144, NM(1563), SITE(154323)); Value two6_94721 = ({ const bool t239841 = (less(h4_94715, Value(170.0), 1) && ({ Value t239839 = get(t_94712, NM(3692), SITE(154324)); !equal(t239839, ({ 0.0; undefined; })); })); !t239841 ? Value(t239841) : ({ const bool t239840 = !truthy(much2_94720); t239840 ? Value(t239840) : get(f3_94719, NM(271), SITE(154325)); }); }); double info_94722 = (truthy(two6_94721) ? 38.0 : (less(much2_94720, Value(1.0), 1) ? 0.0 : 20.0)); double prof_94723 = (truthy(({ const Value t239845 = ({ const Value t239844 = ({ const Value t239843 = ({ const Value t239842 = get(get(self, NM(162), SITE(154326)), NM(377), SITE(154327)); !truthy(t239842) ? t239842 : Value(less(much2_94720, Value(2.0), 0)); }); !truthy(t239843) ? t239843 : Value(less(h4_94715, Value(190.0), 1)); }); !truthy(t239844) ? t239844 : Value(!truthy(get(f3_94719, NM(271), SITE(154328)))); }); !truthy(t239845) ? t239845 : Value(less(global(NM(35), SITE(154329)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_94724 = (num(h4_94715) - prof_94723); double foot7_94725 = (truthy(get(f3_94719, NM(271), SITE(154330))) ? (H6_94724 * 0.33) : 0.0);
Value st4_94726 = made(SHAPE(2354), {get(self, NM(1674), SITE(154331)), (truthy(get(self, NM(1674), SITE(154332))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t239846 = get(t_94712, NM(1379), SITE(154333)); equal(t239846, ({ 0.0; undefined; })); }) || less(get(t_94712, NM(1379), SITE(154334)), Value(0.0), 1))), get(self, NM(1730), SITE(154335)), ({ const Value t239847 = get(t_94712, NM(1386), SITE(154336)); !t239847.none() ? t239847 : Value((num(get(t_94712, NM(1798), SITE(154337))) / 3.6)); }), lengthOf(element(G.ART_1168, i_94716), SITE(154338)), i_94716, get(self, NM(6), SITE(154339)), get(get(self, NM(864), SITE(154340)), NM(835), SITE(154341)), get(get(self, NM(864), SITE(154342)), NM(1270), SITE(154343)), get(get(self, NM(864), SITE(154344)), NM(580), SITE(154345)), get(get(get(self, NM(864), SITE(154346)), NM(2179), SITE(154347)), NM(576), SITE(154348)), (truthy(get(f3_94719, NM(271), SITE(154352))) ? Value(({ Value t239848 = get(f3_94719, NM(429), SITE(154349)); (num(t239848) - (0.12 * num(get(self, NM(814), SITE(154350))))); })) : (less(much2_94720, Value(2.0), 1) ? Value(0.64) : ((H6_94724 > 200.0) ? Value(((((H6_94724 - info_94722) - 14.0) - (74.0 * num(get(self, NM(814), SITE(154351))))) / H6_94724)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(814), SITE(154353))))), Value(({ double t239852 = (truthy(get(f3_94719, NM(1922), SITE(154354))) ? 1.16 : 1.0); (t239852 * (1.0 + ({ Value t239851 = get(self, NM(814), SITE(154355)); (num(t239851) * num(({ const Value t239850 = ({ Value t239849 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t239849, get(self, NM(1079), SITE(154356))); }); !t239850.none() ? t239850 : Value(0.0); }))); }))); })), get(self, NM(70), SITE(154357)), Value(Jmin(1.0, ({ Value t239856 = ({ const Value t239853 = get(t_94712, NM(28), SITE(154358)); truthy(t239853) ? t239853 : Value(0.0); }); (num(t239856) / num(({ const Value t239855 = get(({ const Value t239854 = get(self, NM(3402), SITE(154359)); invoke(t239854, NM(2155), SITE(154360), nullptr, uint32_t(0)); }), NM(1811), SITE(154361)); truthy(t239855) ? t239855 : Value(7000.0); }))); }))), get(self, NM(2360), SITE(154362)), get(self, NM(420), SITE(154363)), ({ const Value t239858 = self; Value t239857 = get(t239858, NM(1380), SITE(154364)); if (t239857.none()) { t239857 = ({ const Value t239859 = self; invoke(t239859, NM(1414), SITE(154366), nullptr, uint32_t(0)); }); set(t239858, NM(1380), t239857, SITE(154365)); } t239857; }), get(self, NM(1323), SITE(154367)), ({ const Value t239860 = get(self, NM(3674), SITE(154368)); !truthy(t239860) ? t239860 : Value((std::fabs(num(get(t_94712, NM(1798), SITE(154369)))) > 1.0)); }), ({ const Value t239862 = get(self, NM(226), SITE(154370)); !truthy(t239862) ? t239862 : made(SHAPE(2174), {(truthy(({ const Value t239861 = get(get(self, NM(226), SITE(154373)), NM(1356), SITE(154374)); !truthy(t239861) ? t239861 : Value(less(get(t_94712, NM(1379), SITE(154375)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(226), SITE(154371)), NM(429), SITE(154372))), get(get(self, NM(226), SITE(154376)), NM(407), SITE(154377)), get(get(self, NM(226), SITE(154378)), NM(515), SITE(154379))}); }), get(self, NM(82), SITE(154380)), get(self, NM(105), SITE(154381)), (mph_94718 ? TX(650) : ({ 0.0; undefined; })), ({ const Value t239864 = ({ Value t239863 = G.SHARE3_4328; element(t239863, get(get(self, NM(162), SITE(154382)), NM(560), SITE(154383))); }); !t239864.none() ? t239864 : Value(0.85); }), get(g_94717, NM(401), SITE(154384)), Value(function(w16773, "car", 6, {i_94716, w_94714, Value(H6_94724), self}, 2))}); Value box10_94727 = made(SHAPE(1872), {Value(0.0), Value(0.0), w_94714, Value(H6_94724)}); Value flat10_94728 = Value(function(w16775, "flat10", 0, {x_94713, box10_94727, st4_94726, self}, 2)); Value r_94729 = (truthy(({ const Value t239874 = get(self, NM(1674), SITE(154397)); !truthy(t239874) ? t239874 : get(self, NM(1454), SITE(154398)); })) ? ({ const Value t239865 = get(self, NM(1454), SITE(154385)); ({ const Value t239866[] = {x_94713, box10_94727, st4_94726, made(SHAPE(2355), {get(g_94717, NM(705), SITE(154386)), t_94712, Value((((equal(much2_94720, Value(2.0)) && !truthy(get(f3_94719, NM(271), SITE(154387)))) ? 20.0 : info_94722) + 4.0)), ({ const Value t239868 = ({ const bool t239867 = (less(much2_94720, Value(2.0), 1) && !!truthy(get(self, NM(161), SITE(154388)))); !t239867 ? Value(t239867) : get(f3_94719, NM(1922), SITE(154389)); }); !truthy(t239868) ? t239868 : Value(!truthy(get(f3_94719, NM(271), SITE(154390)))); }), ({ Value t239870; t239870 = ({ const Value t239871 = get(self, NM(3402), SITE(154391)); const Value t239872 = get(t239871, NM(2155), SITE(154392)); if (t239872.none()) goto L239869; call(t239872, t239871, nullptr, uint32_t(0)); }); L239869: t239870; }), get(f3_94719, NM(271), SITE(154393)), get(f3_94719, NM(1922), SITE(154394)), Value(function(w16776, "floor", 0, {f3_94719}, 2)), Value((truthy(({ const Value t239873 = self; invoke(t239873, NM(227), SITE(154395), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat10_94728}; invoke(t239865, NM(279), SITE(154396), t239866, uint32_t(5)); }); }) : call(flat10_94728, undefined, nullptr, uint32_t(0)));
(void)({ const Value t239875 = get(r_94729, NM(137), SITE(154399)); set(self, NM(3665), t239875, SITE(154400)); t239875; });
(void)({ const bool t239876 = less(get(r_94729, NM(1388), SITE(154401)), Value(0.3), 1); set(self, NM(189), Value(t239876), SITE(154402)); t239876; });
(void)({ const Value t239877 = get(r_94729, NM(1388), SITE(154403)); set(self, NM(1388), t239877, SITE(154404)); t239877; });
(void)({ const Value t239878 = get(r_94729, NM(205), SITE(154405)); set(self, NM(205), t239878, SITE(154406)); t239878; });
(void)({ const Value t239879 = get(r_94729, NM(256), SITE(154407)); set(self, NM(256), t239879, SITE(154408)); t239879; });
(void)({ const Value t239880 = get(r_94729, NM(190), SITE(154409)); set(self, NM(190), t239880, SITE(154410)); t239880; });
(void)({ const Value t239883 = ({ const Value t239882 = self; Value t239881 = get(t239882, NM(1923), SITE(154411)); if (!truthy(t239881)) { t239881 = construct(G.RoadFeel_4326, nullptr, uint32_t(0)); set(t239882, NM(1923), t239881, SITE(154412)); } t239881; }); ({ const Value t239884[] = {made(SHAPE(2356), {get(self, NM(101), SITE(154413)), get(r_94729, NM(102), SITE(154414)), get(self, NM(1730), SITE(154415)), ({ const Value t239885 = get(t_94712, NM(1386), SITE(154416)); !t239885.none() ? t239885 : Value((num(get(t_94712, NM(1798), SITE(154417))) / 3.6)); }), Value(({ Value t239889 = get(({ const Value t239886 = get(element(G.ART_1168, i_94716), NM(557), SITE(154418)); ({ const Value t239887[] = {Value((-1.0))}; invoke(t239886, NM(6), SITE(154419), t239887, uint32_t(1)); }); }), NM(0), SITE(154420)); (num(t239889) - (num(({ Value t239888 = get(element(G.ART_1168, i_94716), NM(512), SITE(154421)); add(t239888, get(element(G.ART_1168, i_94716), NM(514), SITE(154422))); })) / 2.0)); })), get(self, NM(3683), SITE(154423)), get(({ const Value t239890[] = {get(self, NM(101), SITE(154424))}; call(G.liveOf_1581, undefined, t239890, uint32_t(1)); }), NM(560), SITE(154425)), get(r_94729, NM(307), SITE(154426)), get(get(r_94729, NM(102), SITE(154427)), NM(468), SITE(154428)), Value((less(get(get(self, NM(864), SITE(154429)), NM(835), SITE(154430)), Value(0.4), 1) || !!truthy(get(self, NM(906), SITE(154431))))), (truthy(get(self, NM(906), SITE(154433))) ? null : get(self, NM(864), SITE(154432)))}), Value(function(w16777, "", 2, {self}, 2))}; invoke(t239883, NM(376), SITE(154434), t239884, uint32_t(2)); }); });
(void)({ const Value t239892 = ({ const Value t239891 = get(get(r_94729, NM(102), SITE(154435)), NM(468), SITE(154436)); truthy(t239891) ? t239891 : Value(0.0); }); set(self, NM(3671), t239892, SITE(154437)); t239892; });
(void)({ const Value t239894 = ({ const Value t239893 = get(r_94729, NM(307), SITE(154438)); truthy(t239893) ? t239893 : Value(0.0); }); set(self, NM(3672), t239894, SITE(154439)); t239894; });
(void)({ const Value t239895 = get(get(r_94729, NM(102), SITE(154440)), NM(19), SITE(154441)); set(self, NM(19), t239895, SITE(154442)); t239895; });
(void)({ const bool t239896 = !!truthy(get(get(r_94729, NM(102), SITE(154443)), NM(465), SITE(154444))); set(self, NM(265), Value(t239896), SITE(154445)); t239896; });
(void)({ const bool t239897 = !!truthy(get(get(r_94729, NM(102), SITE(154446)), NM(432), SITE(154447))); set(self, NM(432), Value(t239897), SITE(154448)); t239897; });
Value o_94730 = ({ const Value t239898 = get(self, NM(101), SITE(154449)); ({ const Value t239899[] = {get(self, NM(1730), SITE(154450)), get(self, NM(82), SITE(154451))}; invoke(t239898, NM(6), SITE(154452), t239899, uint32_t(2)); }); }); double hh_94731 = std::floor(Jmod(num(get(self, NM(82), SITE(154453))), 24.0)); double mm_94732 = std::floor((Jmod(num(get(self, NM(82), SITE(154454))), 1.0) * 60.0)); double y_94733 = (((H6_94724 - info_94722) - (truthy(get(f3_94719, NM(271), SITE(154456))) ? (num(get(f3_94719, NM(3406), SITE(154455))) - info_94722) : 0.0)) + 12.0); Value up6_94734 = ({ const Value t239900 = self; ({ const Value t239901[] = {Value((num(get(o_94730, NM(370), SITE(154457))) * 100.0))}; invoke(t239900, NM(397), SITE(154458), t239901, uint32_t(1)); }); });
(void)({ const Value t239902 = TX(35); set(x_94713, NM(52), t239902, SITE(154459)); t239902; });
{

{
double go4_94787 = (truthy(get(self, NM(161), SITE(154460))) ? 0.3 : 1.0);
(void)({ const Value t239905 = (({ Value t239904 = get(self, NM(817), SITE(154463)); equal(t239904, ({ 0.0; undefined; })); }) ? Value(go4_94787) : ({ Value t239903 = get(self, NM(817), SITE(154461)); add(t239903, Value(((go4_94787 - num(get(self, NM(817), SITE(154462)))) * 0.08))); })); set(self, NM(817), t239905, SITE(154464)); t239905; });
}
if (truthy(get(f3_94719, NM(38), SITE(154465)))) {
(void)({ double t239907 = ({ Value t239906 = add(get(f3_94719, NM(38), SITE(154466)), Value(34.0)); (num(t239906) * (0.35 + (0.3 * num(get(self, NM(817), SITE(154467)))))); }); f16779(0.0, t239907, (0.5 * num(get(self, NM(817), SITE(154468)))), Value(0.0), x_94713, w_94714); });
}
if (truthy(({ const Value t239910 = ({ const Value t239909 = ({ const double t239908 = foot7_94725; !truthy(t239908) ? Value(t239908) : Value(less(much2_94720, Value(3.0), 0)); }); !truthy(t239909) ? t239909 : get(self, NM(1674), SITE(154469)); }); !truthy(t239910) ? t239910 : Value(equal(get(g_94717, NM(705), SITE(154470)), Value(1.0))); }))) {
{
double s2_94788 = ((H6_94724 - num(get(f3_94719, NM(3406), SITE(154471)))) - 14.0);
(void)f16779((s2_94788 - 40.0), s2_94788, 0.0, Value(0.56), x_94713, w_94714);
(void)f16779(s2_94788, H6_94724, 0.56, Value(0.82), x_94713, w_94714);
}
} else {
if (truthy(foot7_94725)) {
(void)f16779((H6_94724 - foot7_94725), H6_94724, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(161), SITE(154472))) ? 0.0 : 0.5))}), much2_94720), x_94713, w_94714);
} else {
if (truthy(info_94722)) {
{
(void)f16779(((H6_94724 - info_94722) - 22.0), (H6_94724 - info_94722), 0.0, Value(0.62), x_94713, w_94714);
(void)({ const Value t239911 = TX(2416); set(x_94713, NM(49), t239911, SITE(154473)); t239911; });
(void)({ const Value t239912 = x_94713; ({ const Value t239913[] = {Value(0.0), Value((H6_94724 - info_94722)), w_94714, Value(info_94722)}; invoke(t239912, NM(243), SITE(154474), t239913, uint32_t(4)); }); });
}
}
}
}
{
Value L3_94789 = ({ const Value t239914 = self; ({ const Value t239915[] = {f3_94719, w_94714, Value(y_94733), Value(H6_94724)}; invoke(t239914, NM(429), SITE(154475), t239915, uint32_t(4)); }); }); Value a2_94790 = (truthy(({ const Value t239918 = ({ const Value t239917 = get(f3_94719, NM(271), SITE(154477)); !truthy(t239917) ? t239917 : get(get(self, NM(162), SITE(154478)), NM(377), SITE(154479)); }); !truthy(t239918) ? t239918 : Value(less(much2_94720, Value(2.0), 0)); })) ? (truthy(L3_94789) ? Value(1.0) : ({ const Value t239916[] = {Value(((1.0 - num(get(self, NM(817), SITE(154476)))) / 0.7))}; call(G.clamp26_4337, undefined, t239916, uint32_t(1)); })) : Value(0.0));
if (less(a2_94790, Value(0.02), 1)) {
{
(void)({ const Value t239919 = x_94713; invoke(t239919, NM(54), SITE(154480), nullptr, uint32_t(0)); });
(void)({ const Value t239920 = a2_94790; set(x_94713, NM(163), t239920, SITE(154481)); t239920; });
(void)({ Value t239923 = ({ const Value t239921 = L3_94789; truthy(t239921) ? t239921 : made(SHAPE(1872), {Value((num(w_94714) * 0.22)), Value(1.0), Value((num(w_94714) * 0.56)), Value(60.0)}); }); Value t239924 = get(self, NM(101), SITE(154482)); f2271(x_94713, t239923, t239924, made(SHAPE(2357), {get(self, NM(1730), SITE(154483)), get(self, NM(82), SITE(154484)), Value(((mph_94718 ? 10.0 : 8.0) * (truthy(({ const Value t239922 = L3_94789; !truthy(t239922) ? t239922 : Value(less(get(L3_94789, NM(30), SITE(154485)), Value(300.0), 0)); })) ? 0.75 : 1.0))), (mph_94718 ? TX(650) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t239925 = x_94713; invoke(t239925, NM(61), SITE(154486), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_94720, Value(2.0), 0)) {
(void)({ const Value t239926 = self; ({ const Value t239927[] = {x_94713, (truthy(get(f3_94719, NM(271), SITE(154489))) ? Value(((2.0 * num(get(get(self, NM(807), SITE(154487)), NM(0), SITE(154488)))) + 40.0)) : w_94714), Value((truthy(get(f3_94719, NM(271), SITE(154492))) ? (num(get(get(self, NM(807), SITE(154490)), NM(33), SITE(154491))) - 12.0) : (y_94733 - 44.0)))}; invoke(t239926, NM(3693), SITE(154493), t239927, uint32_t(3)); }); });
}
(void)({ const Value t239929 = ({ const Value t239928[] = {Value(13.5), Value(500.0)}; call(G.F_115, undefined, t239928, uint32_t(2)); }); set(x_94713, NM(48), t239929, SITE(154494)); t239929; });
(void)({ const Value t239930 = TX(35); set(x_94713, NM(52), t239930, SITE(154495)); t239930; });
Value l_94736 = get(f3_94719, NM(168), SITE(154496)); double e_94737 = (num(w_94714) - num(get(f3_94719, NM(108), SITE(154497)))); double m3_94738 = (e_94737 - num(l_94736));
Value inside12_94739 = ({ const bool t239933 = !!truthy(get(self, NM(1454), SITE(154498))); !t239933 ? Value(t239933) : ({ const Value t239931 = get(get(global(NM(31), SITE(154499)), NM(32), SITE(154500)), NM(43), SITE(154501)); ({ const Value t239932[] = {TX(4853)}; invoke(t239931, NM(2300), SITE(154502), t239932, uint32_t(1)); }); }); });
Value lay2_94740 = Value(function(w16780, "lay2", 2, {l_94736, x_94713, Value(e_94737), Value(reinterpret_cast<uint64_t>(wedge2_94743), 0), inside12_94739, Value(reinterpret_cast<uint64_t>(pour_94749), 0), Value(reinterpret_cast<uint64_t>(fuel2_94750), 0), Value(reinterpret_cast<uint64_t>(level2_94752), 0), self}, 2));

Value peak3_94742 = Value(function(w16788, "peak3", 2, {x_94713}, 2));
if ((std::fabs(num(up6_94734)) > 0.4)) {
(void)({ const bool t239934 = less(up6_94734, Value(0.0), 0); set(self, NM(1141), Value(t239934), SITE(154503)); t239934; });
}
wedge2_94743->v = Value(function(w16789, "wedge2", 2, {x_94713, self}, 2));
bool narrow2_94744 = (m3_94738 < 380.0);
if (narrow2_94744) {
(void)({ const Value t239936 = ({ const Value t239935[] = {Value(12.5), Value(500.0)}; call(G.F_115, undefined, t239935, uint32_t(2)); }); set(x_94713, NM(48), t239936, SITE(154504)); t239936; });
}
Value ft_94745 = (mph_94718 ? TX(14064) : TX(1384)); Value len_94746 = (mph_94718 ? TX(14065) : TX(2628)); Value limit_94747 = (truthy(get(o_94730, NM(448), SITE(154507))) ? glue({TX(14066), (mph_94718 ? Value((Jround(((num(get(o_94730, NM(448), SITE(154505))) / 1.609) / 5.0)) * 5.0)) : get(o_94730, NM(448), SITE(154506)))}) : TX(14067)); Value dry6_94748 = (truthy(({ const Value t239938 = ({ const Value t239937 = get(t_94712, NM(2535), SITE(154509)); truthy(t239937) ? t239937 : Value(less(get(t_94712, NM(2342), SITE(154510)), Value(30.0), 0)); }); !truthy(t239938) ? t239938 : Value(less(get(t_94712, NM(2342), SITE(154511)), Value(0.0), 3)); })) ? glue({TX(14068), Value(Jround(f16778(Value((num(get(t_94712, NM(2342), SITE(154508))) * 1000.0)), mph_94718))), TX(190), len_94746}) : TX(26));
pour_94749->v = Value((less(get(self, NM(1152), SITE(154512)), Value(0.0), 1) && less(get(t_94712, NM(2333), SITE(154513)), Value(0.0), 1))); fuel2_94750->v = glue({TX(14069), ({ const Value t239939 = G.U_107; ({ const Value t239940[] = {TX(4935), get(t_94712, NM(2333), SITE(154514)), Value(1.0)}; invoke(t239939, NM(64), SITE(154515), t239940, uint32_t(3)); }); })}); Value FUEL0_94751 = glue({TX(14069), ({ const Value t239941 = G.U_107; ({ const Value t239942[] = {TX(4935), Value(88.8), Value(1.0)}; invoke(t239941, NM(64), SITE(154516), t239942, uint32_t(3)); }); })}); level2_94752->v = Value(function(w16790, "level2", 2, {x_94713, FUEL0_94751, t_94712, self}, 2));
Value L0_94754 = (truthy(({ const Value t239948 = ({ const Value t239947 = get(f3_94719, NM(271), SITE(154519)); !truthy(t239947) ? t239947 : ({ const Value t239945 = get(get(global(NM(31), SITE(154520)), NM(32), SITE(154521)), NM(43), SITE(154522)); ({ const Value t239946[] = {TX(4853)}; invoke(t239945, NM(2300), SITE(154523), t239946, uint32_t(1)); }); }); }); !truthy(t239948) ? t239948 : get(self, NM(1454), SITE(154524)); })) ? Value(Jmin((e_94737 - 104.0), num(({ const Value t239943 = get(self, NM(1454), SITE(154517)); ({ const Value t239944[] = {add(add(l_94736, Value(G.BIG_139)), Value(16.0)), Value((y_94733 - 11.0)), Value(e_94737), Value((y_94733 + 20.0))}; invoke(t239943, NM(450), SITE(154518), t239944, uint32_t(4)); }); })))) : add(add(l_94736, Value(G.BIG_139)), Value(16.0)));
Value seen2_94755 = ({ const Value t239956 = ({ const Value t239951 = get(f3_94719, NM(271), SITE(154525)); !truthy(t239951) ? t239951 : ({ const Value t239949 = get(get(global(NM(31), SITE(154526)), NM(32), SITE(154527)), NM(43), SITE(154528)); ({ const Value t239950[] = {TX(4853)}; invoke(t239949, NM(2300), SITE(154529), t239950, uint32_t(1)); }); }); }); !truthy(t239956) ? t239956 : Value(!!truthy(({ Value t239953; t239953 = ({ const Value t239954 = get(self, NM(1454), SITE(154530)); if (t239954.none()) goto L239952; ({ const Value t239955[] = {l_94736, Value((y_94733 - 14.0)), Value((num(add(l_94736, Value(G.BIG_139))) - 4.0)), Value((y_94733 + 18.0))}; invoke(t239954, NM(1272), SITE(154531), t239955, uint32_t(4)); }); }); L239952: t239953; }))); });
if (less(much2_94720, Value(2.0), 1)) {
return undefined;
}
Value time_94756 = glue({Value(hh_94731), TX(103), ({ const Value t239957 = Value(toStr(Value(mm_94732))); ({ const Value t239958[] = {Value(2.0), TX(33)}; invoke(t239957, NM(969), SITE(154532), t239958, uint32_t(2)); }); })}); Value warm14_94757 = ({ const Value t239959 = G.U_107; ({ const Value t239960[] = {TX(4811), ({ const Value t239966 = ({ Value t239962; t239962 = ({ const Value t239963 = get(get(self, NM(101), SITE(154533)), NM(63), SITE(154534)); const Value t239964 = get(t239963, NM(3694), SITE(154535)); if (t239964.none()) goto L239961; ({ const Value t239965[] = {get(self, NM(101), SITE(154536)), get(self, NM(1730), SITE(154537)), get(self, NM(82), SITE(154538))}; call(t239964, t239963, t239965, uint32_t(3)); }); }); L239961: t239962; }); !t239966.none() ? t239966 : get(o_94730, NM(84), SITE(154539)); })}; invoke(t239959, NM(64), SITE(154540), t239960, uint32_t(2)); }); }); Value range3_94758 = (less(get(t_94712, NM(2342), SITE(154542)), Value(0.0), 1) ? glue({TX(14068), Value(Jround(f16778(Value((num(get(t_94712, NM(2342), SITE(154541))) * 1000.0)), mph_94718))), TX(190), len_94746}) : TX(26)); Value RANGE0_94759 = glue({TX(14070), len_94746}); Value high4_94760 = glue({Value(Jround((num(get(o_94730, NM(344), SITE(154543))) * (mph_94718 ? 3.2808 : 1.0)))), TX(190), ft_94745}); Value tilt2_94761 = glue({(less(up6_94734, Value(0.05), 1) ? TX(4648) : (less(up6_94734, Value((-0.05)), 0) ? TX(4649) : TX(26))), ({ const Value t239967 = Value(std::fabs(num(up6_94734))); ({ const Value t239968[] = {Value(1.0)}; invoke(t239967, NM(157), SITE(154544), t239968, uint32_t(1)); }); }), TX(1856)}); Value thirst2_94762 = ({ const Value t239972 = ({ Value t239970; t239970 = ({ const Value t239971 = get(self, NM(3668), SITE(154545)); if (t239971.none()) goto L239969; get(t239971, NM(60), SITE(154546)); }); L239969: t239970; }); truthy(t239972) ? t239972 : TX(26); }); Value THIRST0_94763 = ({ const Value t239975 = ({ const Value t239973 = G.U_107; ({ const Value t239974[] = {Value(88.8)}; invoke(t239973, NM(420), SITE(154547), t239974, uint32_t(1)); }); }); ({ const Value t239976[] = {regex(TX(14071), ""), TX(14072)}; invoke(t239975, NM(1516), SITE(154548), t239976, uint32_t(2)); }); }); Value low9_94764 = (truthy(dry6_94748) ? get(G.C_114, NM(58), SITE(154549)) : Value(0.0));
if (truthy(({ const Value t239981 = get(f3_94719, NM(271), SITE(154550)); !truthy(t239981) ? t239981 : ({ const Value t239980 = much2_94720; truthy(t239980) ? t239980 : ({ const Value t239979 = two6_94721; !truthy(t239979) ? t239979 : ({ const Value t239978 = get(self, NM(161), SITE(154551)); truthy(t239978) ? t239978 : Value((std::fabs(num(({ const Value t239977 = get(t_94712, NM(1798), SITE(154552)); truthy(t239977) ? t239977 : Value(0.0); }))) > 4.0)); }); }); }); }))) {
{
if (!truthy(seen2_94755)) {
(void)({ double t239984 = Jround(({ double t239983 = std::fabs(num(({ const Value t239982 = get(t_94712, NM(1798), SITE(154553)); truthy(t239982) ? t239982 : Value(0.0); }))); (t239983 * num(get(G.U_107, NM(117), SITE(154554)))); })); f21(x_94713, t_94712, t239984, get(G.U_107, NM(97), SITE(154555)), l_94736, (y_94733 + 16.0), undefined); });
}
(void)({ const Value t239986 = ({ const Value t239985[] = {Value(13.5), Value(500.0)}; call(G.F_115, undefined, t239985, uint32_t(2)); }); set(x_94713, NM(48), t239986, SITE(154556)); t239986; });
(void)({ const Value t239987 = TX(37); set(x_94713, NM(55), t239987, SITE(154557)); t239987; });
(void)({ const double t239988 = 5.0; set(x_94713, NM(56), Value(t239988), SITE(154558)); t239988; });

if (less(much2_94720, Value(2.0), 0)) {
(void)f16792(y_94733, ({ Arr* t239989 = array(3); t239989->push(listed({time_94756, TX(14073), Value(3.0), get(G.C_114, NM(60), SITE(154559))})); spread(t239989, (truthy(much2_94720) ? Value(array()) : listed({listed({warm14_94757, TX(14074), Value(5.0)}), listed({high4_94760, (mph_94718 ? TX(14075) : TX(14076)), Value(6.0), Value(0.0), peak3_94742}), listed({tilt2_94761, TX(14077), Value(4.0), Value(0.0), wedge2_94743->v})}))); t239989->push(listed({limit_94747, TX(14078), Value(0.0), get(G.C_114, NM(60), SITE(154560))})); Value{t239989}; }), e_94737, L0_94754, x_94713, range3_94758, pour_94749, fuel2_94750, level2_94752);
}
(void)f16792((y_94733 + 18.0), (less(much2_94720, Value(1.0), 1) ? listed({listed({(truthy(pour_94749->v) ? fuel2_94750->v : TX(26)), FUEL0_94751, Value(1.0)}), listed({dry6_94748, RANGE0_94759, Value(0.0), get(G.C_114, NM(58), SITE(154561))})}) : ({ Arr* t239990 = array(3); t239990->push((truthy(pour_94749->v) ? listed({fuel2_94750->v, FUEL0_94751, Value(0.0)}) : listed({thirst2_94762, THIRST0_94763, Value(2.0), get(G.C_114, NM(60), SITE(154562))}))); spread(t239990, (truthy(much2_94720) ? Value(array()) : ({ Arr* t239991 = array(2); spread(t239991, (truthy(pour_94749->v) ? Value(array()) : listed({listed({fuel2_94750->v, FUEL0_94751, Value(3.0)})}))); t239991->push(listed({glue({TX(14079), ({ const Value t239992 = Value(f16778(get(self, NM(3256), SITE(154563)), mph_94718)); ({ const Value t239993[] = {Value(1.0)}; invoke(t239992, NM(157), SITE(154564), t239993, uint32_t(1)); }); }), TX(190), len_94746}), glue({TX(14080), len_94746}), Value(4.0)})); Value{t239991}; }))); t239990->push(listed({range3_94758, RANGE0_94759, Value(1.0), low9_94764})); Value{t239990}; })), e_94737, L0_94754, x_94713, range3_94758, pour_94749, fuel2_94750, level2_94752);
(void)({ const Value t239994 = TX(2364); set(x_94713, NM(55), t239994, SITE(154565)); t239994; });
(void)({ const double t239995 = 0.0; set(x_94713, NM(56), Value(t239995), SITE(154566)); t239995; });
return undefined;
}
}
if (truthy(much2_94720)) {
{
if (equal(much2_94720, Value(2.0))) {
{
if (truthy(({ const Value t239996 = pour_94749->v; truthy(t239996) ? t239996 : dry6_94748; }))) {
{
(void)({ const Value t239997 = TX(37); set(x_94713, NM(55), t239997, SITE(154567)); t239997; });
(void)({ const double t239998 = 5.0; set(x_94713, NM(56), Value(t239998), SITE(154568)); t239998; });
if (truthy(pour_94749->v)) {
(void)f16791(l_94736, ((num(h4_94715) - prof_94723) - 12.0), x_94713, fuel2_94750, level2_94752);
}
if (truthy(dry6_94748)) {
{
(void)({ const Value t239999 = get(G.C_114, NM(58), SITE(154569)); set(x_94713, NM(49), t239999, SITE(154570)); t239999; });
(void)({ const Value t240000 = TX(32); set(x_94713, NM(52), t240000, SITE(154571)); t240000; });
(void)({ const Value t240001 = x_94713; ({ const Value t240002[] = {dry6_94748, Value(e_94737), Value(((num(h4_94715) - prof_94723) - 12.0))}; invoke(t240001, NM(53), SITE(154572), t240002, uint32_t(3)); }); });
(void)({ const Value t240003 = TX(35); set(x_94713, NM(52), t240003, SITE(154573)); t240003; });
}
}
(void)({ const Value t240004 = TX(2364); set(x_94713, NM(55), t240004, SITE(154574)); t240004; });
(void)({ const double t240005 = 0.0; set(x_94713, NM(56), Value(t240005), SITE(154575)); t240005; });
}
}
return undefined;
}
}
(void)({ const Value t240006[] = {Value(y_94733), listed({listed({time_94756, TX(14073), Value(1.0)}), listed({limit_94747, TX(14078), Value(1.0)}), (truthy(pour_94749->v) ? listed({fuel2_94750->v, FUEL0_94751}) : listed({thirst2_94762, THIRST0_94763})), listed({range3_94758, RANGE0_94759, low9_94764})})}; call(lay2_94740, undefined, t240006, uint32_t(2)); });
if (truthy(prof_94723)) {
(void)({ Value t240007 = made(SHAPE(1872), {Value(0.0), Value((num(h4_94715) - prof_94723)), w_94714, Value(prof_94723)}); Value t240008 = get(self, NM(101), SITE(154576)); f2271(x_94713, t240007, t240008, made(SHAPE(2358), {get(self, NM(1730), SITE(154577)), get(self, NM(82), SITE(154578)), Value((mph_94718 ? 16.0 : 12.0)), (mph_94718 ? TX(650) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_94765 = (truthy(({ const Value t240014 = ({ const Value t240013 = get(f3_94719, NM(271), SITE(154581)); !truthy(t240013) ? t240013 : ({ const Value t240011 = get(get(global(NM(31), SITE(154582)), NM(32), SITE(154583)), NM(43), SITE(154584)); ({ const Value t240012[] = {TX(4853)}; invoke(t240011, NM(2300), SITE(154585), t240012, uint32_t(1)); }); }); }); !truthy(t240014) ? t240014 : get(self, NM(1454), SITE(154586)); })) ? Value(Jmin((e_94737 - 104.0), num(({ const Value t240009 = get(self, NM(1454), SITE(154579)); ({ const Value t240010[] = {l_94736, Value((y_94733 - 11.0)), Value(e_94737), Value((y_94733 + 20.0))}; invoke(t240009, NM(450), SITE(154580), t240010, uint32_t(4)); }); })))) : l_94736);
(void)({ const Value t240015[] = {Value(y_94733), listed({listed({time_94756, TX(14073), Value(1.0)}), listed({warm14_94757, TX(14074)}), listed({high4_94760, (mph_94718 ? TX(14075) : TX(14076)), Value(0.0), peak3_94742}), listed({tilt2_94761, TX(14077), Value(0.0), wedge2_94743->v}), listed({limit_94747, TX(14078)}), listed({glue({TX(14079), ({ const Value t240016 = Value(f16778(get(self, NM(3256), SITE(154587)), mph_94718)); ({ const Value t240017[] = {Value(1.0)}; invoke(t240016, NM(157), SITE(154588), t240017, uint32_t(1)); }); }), TX(190), len_94746}), glue({TX(14080), len_94746})})}), l1_94765}; call(lay2_94740, undefined, t240015, uint32_t(3)); });
if (truthy(two6_94721)) {
{
Value q2_94845 = ({ const Value t240018 = get(self, NM(2369), SITE(154589)); truthy(t240018) ? t240018 : Value(object()); }); double fast_94846 = (mph_94718 ? 60.0 : 100.0);
(void)({ const Value t240019[] = {Value((y_94733 + 18.0)), listed({listed({fuel2_94750->v, FUEL0_94751}), listed({thirst2_94762, THIRST0_94763}), listed({(!looseEqual(get(q2_94845, NM(921), SITE(154593)), null) ? glue({TX(14081), Value(fast_94846), TX(190), ({ const Value t240020 = get(q2_94845, NM(921), SITE(154590)); ({ const Value t240021[] = {Value((less(get(q2_94845, NM(921), SITE(154591)), Value(99.9), 0) ? (1.0 + double((m3_94738 > 400.0))) : 0.0))}; invoke(t240020, NM(157), SITE(154592), t240021, uint32_t(1)); }); }), TX(2717)}) : TX(26)), glue({TX(14081), Value(fast_94846), TX(14082), ((m3_94738 > 400.0) ? Value(8.0) : TX(26)), TX(2717)})}), listed({(less(get(q2_94845, NM(38), SITE(154596)), Value(1.0), 1) ? glue({TX(4773), ({ const Value t240022 = G.U_107; ({ const Value t240023[] = {get(q2_94845, NM(38), SITE(154594))}; invoke(t240022, NM(150), SITE(154595), t240023, uint32_t(1)); }); })}) : TX(26)), TX(14083)}), listed({(less(get(t_94712, NM(2342), SITE(154598)), Value(0.0), 1) ? glue({TX(14068), Value(Jround(f16778(Value((num(get(t_94712, NM(2342), SITE(154597))) * 1000.0)), mph_94718))), (narrow2_94744 ? TX(26) : add(TX(190), len_94746))}) : TX(26)), glue({TX(14084), (narrow2_94744 ? TX(26) : add(TX(190), len_94746))}), low9_94764})}), l1_94765}; call(lay2_94740, undefined, t240019, uint32_t(3)); });
}
}
if (truthy(prof_94723)) {
(void)({ Value t240024 = made(SHAPE(1872), {Value(0.0), Value((num(h4_94715) - prof_94723)), w_94714, Value(prof_94723)}); Value t240025 = get(self, NM(101), SITE(154599)); f2271(x_94713, t240024, t240025, made(SHAPE(2358), {get(self, NM(1730), SITE(154600)), get(self, NM(82), SITE(154601)), Value((mph_94718 ? 16.0 : 12.0)), (mph_94718 ? TX(650) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// log 146544
Value w16897(const Call& c) { (void)c;     Value x_95078 = c[0]; Value k_95079 = c[1]; 
return glue({TX(14216), (equal(k_95079, TX(14205)) ? TX(14217) : TX(14218))});
}
// function 147350
Value w17139(const Call& c) { (void)c;     Value x_95311 = c[0]; 
return Value((less(get(x_95311, NM(97), SITE(155668)), Value(2.0), 1) && less(get(x_95311, NM(97), SITE(155669)), Value(19.0), 0)));
}
// sec5 147576
Value w17153(const Call& c) { (void)c;     Value v_95328 = c[0]; Value t241087 = c[1]; if (t241087.undef()) t241087 = Value(2.0); Value d_95329 = t241087; 
return ({ const Value t241088 = v_95328; ({ const Value t241089[] = {d_95329}; invoke(t241088, NM(157), SITE(155683), t241089, uint32_t(1)); }); });
}
// bell4 147584
Value w17155(const Call& c) { (void)c;     Value s2_95331 = c[0]; 
return Value(({ double t241095 = std::sqrt(((-2.0) * std::log((1.0 - f4779(s2_95331))))); (t241095 * std::cos(((2.0 * M_PI) * f4779(s2_95331)))); }));
}
// The 147686
Value w17167(const Call& c) { Globals& G = *now_; (void)c;     Value i_95368 = c[0]; Value lent2_95369 = c[1]; 
return ({ const Value t241125 = ({ const bool t241123 = !truthy(lent2_95369); !t241123 ? Value(t241123) : ({ const Value t241122[] = {i_95368}; call(G.given_4419, undefined, t241122, uint32_t(1)); }); }); truthy(t241125) ? t241125 : add(TX(2838), ({ const Value t241124[] = {i_95368}; call(G.carName_4418, undefined, t241124, uint32_t(1)); })); });
}
// trapOf 147909
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95443 = c[0]; Value et_95444 = c[1]; Value t241256 = c[2]; if (t241256.undef()) t241256 = Value(2.0); Value dist_95445 = t241256; 
return Value((({ Value t241259 = element(get(({ Value t241257 = G.T3_4417; element(t241257, get(car3_95443, NM(92), SITE(155799))); }), NM(1808), SITE(155800)), dist_95445); (num(t241259) * num(element(get(({ Value t241258 = G.T3_4417; element(t241258, get(car3_95443, NM(92), SITE(155801))); }), NM(1807), SITE(155802)), dist_95445))); }) / num(et_95444)));
}
// atHome 147915
Value w17213(const Call& c) { (void)c;     Value e_95451 = c[0]; 
return Value((!truthy(e_95451) || (!truthy(get(e_95451, NM(1431), SITE(155810))) && !equal(get(e_95451, NM(9), SITE(155811)), TX(3142)))));
}
// text 148437
Value w17297(const Call& c) { (void)c;      
return TX(15126);
}
// title 148447
Value w17321(const Call& c) { (void)c;      
return TX(15144);
}
// function 148455
Value w17353(const Call& c) { (void)c;     Value x_95631 = c[0]; 
return Value(!truthy(get(x_95631, NM(1824), SITE(156072))));
}
// home 149344
Value w17459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95921 = c[0]; 
Value e_95922 = get(s2_95921, NM(1985), SITE(156959));
(void)({ const Value t242809[] = {e_95922, TX(15367)}; call(G.need2_4567, undefined, t242809, uint32_t(2)); });
if ((equal(get(e_95922, NM(1731), SITE(156960)), TX(3202)) || equal(get(e_95922, NM(1731), SITE(156961)), TX(502)))) {
{
(void)({ const Value t242810 = get(e_95922, NM(1989), SITE(156962)); ({ const Value t242811[] = {TX(15368)}; invoke(t242810, NM(5), SITE(156963), t242811, uint32_t(1)); }); });
if (!equal(get(e_95922, NM(9), SITE(156964)), TX(3118))) {
(void)({ const bool t242812 = true; set(e_95922, NM(2090), Value(t242812), SITE(156965)); t242812; });
}
}
}
(void)f4935(s2_95921);
return undefined;
}
// function 150463
Value w17539(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96055 = c.fn->held_()[0]; const Value refs_96059 = c.fn->held_()[1];  Value x_96076 = c[0]; 
return ({ const Value t243189[] = {get(get(x_96076, NM(529), SITE(157385)), NM(18), SITE(157386)), listed({TX(3516), get(x_96076, NM(117), SITE(157387))}), made(SHAPE(2402), {({ const Value t243191 = glue({get(get(x_96076, NM(529), SITE(157388)), NM(60), SITE(157389)), TX(190), ({ const Value t243190[] = {get(x_96076, NM(529), SITE(157390)), s2_96055}; call(G.paid_4630, undefined, t243190, uint32_t(2)); })}); invoke(t243191, NM(1038), SITE(157391), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t243192 = global(NM(39), SITE(157392)); ({ Arr* t243193 = array(1); spread(t243193, ({ Arr* t243194 = array(2); spread(t243194, ({ const Value t243199 = ({ const Value t243197 = ({ const Value t243195 = refs_96059; ({ const Value t243196[] = {Value(function(w17540, "", 1, {s2_96055, x_96076}, 2))}; invoke(t243195, NM(41), SITE(157393), t243196, uint32_t(1)); }); }); ({ const Value t243198[] = {Value(function(w17541, "", 1, {}, 2))}; invoke(t243197, NM(4), SITE(157394), t243198, uint32_t(1)); }); }); ({ const Value t243200[] = {Value(function(w17542, "", 1, {}, 2))}; invoke(t243199, NM(41), SITE(157395), t243200, uint32_t(1)); }); })); t243194->push(Value((truthy(get(get(x_96076, NM(529), SITE(157396)), NM(892), SITE(157397))) ? 0.0 : 1000000000.0))); Value{t243194}; })); const Value t243193r = invoke(t243192, NM(259), SITE(157398), t243193->a, uint32_t(t243193->n)); keep(t243193); t243193r; }); })), 1000000000.0))})}; call(G.go_4626, undefined, t243189, uint32_t(3)); });
}
// function 150844
Value w17706(const Call& c) { (void)c;   const Value k_96415 = c.fn->held_()[0];  Value x2_96417 = c[0]; 
return ({ const bool t244619 = !truthy(get(x2_96417, NM(2295), SITE(158928))); !t244619 ? Value(t244619) : ({ const Value t244617 = get(x2_96417, NM(30), SITE(158929)); ({ const Value t244618[] = {k_96415}; invoke(t244617, NM(249), SITE(158930), t244618, uint32_t(1)); }); }); });
}
// function 151203
Value w17744(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96503 = c.fn->held_()[0]; const Value u_96504 = c.fn->held_()[1];  Value q2_96505 = c[0]; Value i_96506 = c[1]; 
return Value(double(i32(num(({ const Value t244853[] = {q2_96505, element(b_96503, i_96506), u_96504}; call(G.mix5_1330, undefined, t244853, uint32_t(3)); }))) | i32(0.0)));
}
// function 151592
Value w17768(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_96548 = c.fn->held_()[0];  Value p2_96550 = c[0]; 
return ({ const Value t244947[] = {p2_96550, made(SHAPE(2472), {Value((num(get(c2_96548, NM(104), SITE(159368))) * 13.0)), get(c2_96548, NM(104), SITE(159369))})}; call(G.wallfan_1378, undefined, t244947, uint32_t(2)); });
}
// function 152867
Value w17941(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_96953 = c.fn->held_()[0];  Value p2_96954 = c[0]; 
(void)({ const Value t245970[] = {p2_96954, get(P14_96953, NM(311), SITE(160229)), Value(G.PARK2_4722), Value(0.0)}; call(G.posts2_4748, undefined, t245970, uint32_t(4)); });
(void)({ const Value t245971 = p2_96954; ({ const Value t245972[] = {Value((-num(get(P14_96953, NM(311), SITE(160230))))), Value(({ double t245973 = G.PARK2_4722; (t245973 - G.DECK3_4720); })), Value((2.0 * num(get(P14_96953, NM(311), SITE(160231))))), Value(G.DECK3_4720), TX(15973)}; invoke(t245971, NM(108), SITE(160232), t245972, uint32_t(5)); }); });
(void)({ const Value t245974 = p2_96954; ({ const Value t245975[] = {Value(0.0), Value(G.PARK2_4722), Value(function(w17942, "", 1, {}, 2))}; invoke(t245974, NM(410), SITE(160233), t245975, uint32_t(3)); }); });
return undefined;
}
// function 152926
Value w17949(const Call& c) { (void)c;   const Value up6_96982 = c.fn->held_()[0]; const Value deck4_96984 = c.fn->held_()[1]; const Value G15_96981 = c.fn->held_()[2];  Value p2_96986 = c[0]; 
Value h4_96987 = ({ double t246069 = (num(up6_96982) - num(deck4_96984)); add(Value(t246069), get(G15_96981, NM(508), SITE(160277))); });
(void)({ const Value t246070 = p2_96986; ({ const Value t246071[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(15996)}; invoke(t246070, NM(108), SITE(160278), t246071, uint32_t(5)); }); });
(void)({ const Value t246072 = p2_96986; ({ const Value t246073[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_96987) * 0.55)), TX(3836)}; invoke(t246072, NM(108), SITE(160279), t246073, uint32_t(5)); }); });
(void)({ const Value t246074 = p2_96986; ({ const Value t246075[] = {Value((-0.02)), Value((num(h4_96987) * 0.5)), Value(0.04), Value(((num(h4_96987) * 0.5) - 0.03)), TX(15997)}; invoke(t246074, NM(108), SITE(160280), t246075, uint32_t(5)); }); });
(void)({ const Value t246076 = p2_96986; ({ const Value t246077[] = {Value((-0.06)), Value((num(h4_96987) - 0.035)), Value(0.12), Value(0.035), TX(1476)}; invoke(t246076, NM(108), SITE(160281), t246077, uint32_t(5)); }); });
return undefined;
}
// function 153317
Value w18014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97172 = c[0]; 
const Value t246435 = c2_97172; needObject(t246435); Value P14_97173 = get(t246435, NM(614), SITE(160601)); Value w_97174 = ({ const Value t246436[] = {TX(2786), get(P14_97173, NM(426), SITE(160602))}; construct(G.Way2_4691, t246436, uint32_t(2)); }); Value x_97175 = add(get(P14_97173, NM(108), SITE(160603)), Value(0.02));
(void)({ const Value t246441 = ({ const Value t246439 = ({ const Value t246437 = w_97174; ({ const Value t246438[] = {x_97175, Value(1.0)}; invoke(t246437, NM(900), SITE(160604), t246438, uint32_t(2)); }); }); ({ const Value t246440[] = {Value(1.0)}; invoke(t246439, NM(625), SITE(160605), t246440, uint32_t(1)); }); }); ({ const Value t246442[] = {TX(3938), Value(1.2), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t246441, NM(904), SITE(160606), t246442, uint32_t(3)); }); });
Value t0_97176 = get(w_97174, NM(104), SITE(160607));
(void)({ const Value t246453 = ({ const Value t246451 = ({ const Value t246449 = ({ const Value t246447 = ({ const Value t246445 = ({ const Value t246443 = w_97174; ({ const Value t246444[] = {TX(336), Value(2.4)}; invoke(t246443, NM(904), SITE(160608), t246444, uint32_t(2)); }); }); ({ const Value t246446[] = {TX(665), Value(2.4), made(SHAPE(101), {TX(614), TX(3929)})}; invoke(t246445, NM(904), SITE(160609), t246446, uint32_t(3)); }); }); ({ const Value t246448[] = {get(P14_97173, NM(426), SITE(160610)), Value(0.95), made(SHAPE(101), {TX(614), TX(3929)})}; invoke(t246447, NM(900), SITE(160611), t246448, uint32_t(3)); }); }); ({ const Value t246450[] = {Value(1.0)}; invoke(t246449, NM(625), SITE(160612), t246450, uint32_t(1)); }); }); ({ const Value t246452[] = {TX(753), Value(1.0)}; invoke(t246451, NM(904), SITE(160613), t246452, uint32_t(2)); }); }); invoke(t246453, NM(65), SITE(160614), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97174, NM(104), SITE(160615)), listed({listed({add(t0_97176, Value(2.6)), TX(2786), TX(16027)})}), listed({listed({t0_97176, TX(1195), Value(3.0), Value(0.8), add(t0_97176, Value(2.4))})}), Value(function(w18015, "at", 1, {w_97174, t0_97176, x_97175}, 2))});
}
// fits 153473
Value w18079(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4810;
}
// things17 154021
Value w18145(const Call& c) { (void)c;      
return Value(array());
}
// function 154618
Value w18192(const Call& c) { (void)c;   const Value f3_97504 = c.fn->held_()[0];  Value c2_97505 = c[0]; 
if (!truthy(get(get(c2_97505, NM(614), SITE(161339)), NM(906), SITE(161340)))) {
(void)({ const Value t247481[] = {c2_97505}; call(f3_97504, undefined, t247481, uint32_t(1)); });
}
return undefined;
}
// function 154829
Value w18231(const Call& c) { (void)c;     Value q2_97592 = c[0]; 
return Value((equal(element(q2_97592, 2.0), TX(2649)) || equal(element(q2_97592, 2.0), TX(3940))));
}
// arch3 156454
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value G15_98128 = c[0]; 
Value d_98129 = ({ const Value t249063[] = {G15_98128}; call(G.side6_4915, undefined, t249063, uint32_t(1)); }); double post2_98130 = (truthy(get(G15_98128, NM(530), SITE(162388))) ? ({ double t249064 = (num(get(G15_98128, NM(1865), SITE(162384))) - 1.32); Jmin(t249064, (num(get(G15_98128, NM(514), SITE(162385))) - 0.14)); }) : ({ Value t249065 = add(get(G15_98128, NM(1865), SITE(162386)), Value(1.32)); Jmax(num(t249065), num(add(get(G15_98128, NM(512), SITE(162387)), Value(0.14)))); })); double out9_98131 = std::fabs((post2_98130 - num(get(G15_98128, NM(1865), SITE(162389)))));
return made(SHAPE(2525), {d_98129, Value(post2_98130), Value(out9_98131)});
}
// at 157138
Value w18491(const Call& c) { (void)c;   const double stop2_98276 = num(c.fn->held_()[0]); const Value P14_98270 = c.fn->held_()[1]; const Value w_98275 = c.fn->held_()[2]; const Value r_98272 = c.fn->held_()[3]; const Value G15_98271 = c.fn->held_()[4]; const Value a2_98273 = c.fn->held_()[5]; const Value c2_98269 = c.fn->held_()[6]; const double v_98274 = num(c.fn->held_()[7]);  Value t_98280 = c[0]; 
double back4_98281 = ((({ double t249337 = Jmin((stop2_98276 - 0.5), (num(get(P14_98270, NM(272), SITE(162594))) - 0.9)); (t249337 - num(get(P14_98270, NM(426), SITE(162595)))); }) / 1.9) + 1.9); Value m3_98282 = ({ const Value t249338 = w_98275; ({ const Value t249339[] = {t_98280}; invoke(t249338, NM(6), SITE(162596), t249339, uint32_t(1)); }); }); double x_98283 = (less(t_98280, Value(back4_98281), 0) ? Jmin(num(f18490(t_98280, a2_98273, v_98274)), stop2_98276) : Jmin(stop2_98276, ((num(get(m3_98282, NM(0), SITE(162597))) - 0.1) - num(r_98272)))); bool gone2_98284 = less(t_98280, Value((num(get(w_98275, NM(104), SITE(162598))) - 0.1)), 1);
if ((({ Value t249340 = get(m3_98282, NM(93), SITE(162599)); !equal(t249340, ({ 0.0; undefined; })); }) && less(t_98280, Value(back4_98281), 1))) {
{
(void)({ const double t249341 = (-1.0); set(m3_98282, NM(96), Value(t249341), SITE(162600)); t249341; });
(void)({ const double t249342 = 1.0; set(m3_98282, NM(619), Value(t249342), SITE(162601)); t249342; });
(void)({ const Value t249343 = made(SHAPE(601), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_98282, NM(614), t249343, SITE(162602)); t249343; });
}
}
return made(SHAPE(2497), {m3_98282, (gone2_98284 ? Value(array()) : listed({Value(function(w18492, "", 1, {Value(x_98283), r_98272, G15_98271, a2_98273, c2_98269}, 2))}))});
}
// function 157186
Value w18509(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98324 = c[0]; 
const Value t249438 = c2_98324; needObject(t249438); Value P14_98325 = get(t249438, NM(614), SITE(162684)); Value G15_98326 = get(t249438, NM(404), SITE(162685)); Value x_98327 = add(get(P14_98325, NM(110), SITE(162686)), Value(0.7)); Value w_98328 = ({ const Value t249439[] = {TX(2787), get(P14_98325, NM(426), SITE(162687))}; construct(G.Way2_4691, t249439, uint32_t(2)); });
(void)({ const Value t249442 = ({ const Value t249440 = w_98328; ({ const Value t249441[] = {x_98327}; invoke(t249440, NM(900), SITE(162688), t249441, uint32_t(1)); }); }); ({ const Value t249443[] = {Value((-1.0))}; invoke(t249442, NM(625), SITE(162689), t249443, uint32_t(1)); }); });
Value t0_98329 = get(w_98328, NM(104), SITE(162690));
(void)({ const Value t249450 = ({ const Value t249448 = ({ const Value t249446 = ({ const Value t249444 = w_98328; ({ const Value t249445[] = {TX(683), Value(3.4), made(SHAPE(101), {TX(772), TX(327)})}; invoke(t249444, NM(904), SITE(162691), t249445, uint32_t(3)); }); }); ({ const Value t249447[] = {TX(753), Value(1.8)}; invoke(t249446, NM(904), SITE(162692), t249447, uint32_t(2)); }); }); ({ const Value t249449[] = {get(P14_98325, NM(426), SITE(162693))}; invoke(t249448, NM(900), SITE(162694), t249449, uint32_t(1)); }); }); invoke(t249450, NM(65), SITE(162695), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98328, NM(104), SITE(162696)), listed({listed({add(t0_98329, Value(3.5)), TX(2787), TX(16347)})}), Value(array()), Value(function(w18510, "at", 1, {w_98328, x_98327, G15_98326, t0_98329}, 2))});
}
// function 157914
Value w18641(const Call& c) { (void)c;     Value a2_98664 = c[0]; Value b2_98665 = c[1]; 
return Value((num(a2_98664) - num(b2_98665)));
}
// step 158262
Value w18680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98779 = c[0]; 
if (truthy(({ const bool t250874 = !truthy(get(self, NM(398), SITE(163982))); t250874 ? Value(t250874) : ({ const Value t250873 = get(self, NM(398), SITE(163983)); !truthy(t250873) ? t250873 : Value(!truthy(get(self, NM(424), SITE(163984)))); }); }))) {
return undefined;
}
(void)(dt_98779 = Value(Jmin(0.1, num(dt_98779))));
(void)({ const Value t250875 = self; const Value t250877 = get(t250875, NM(104), SITE(163985)); const Value t250878 = add(t250877, dt_98779); set(t250875, NM(104), t250878, SITE(163986)); t250878; });
Value c2_98780 = get(self, NM(1327), SITE(163987)); Value g_98781 = (truthy(({ Value t250894; t250894 = ({ const Value t250895 = get(self, NM(311), SITE(164001)); if (t250895.none()) goto L250893; get(t250895, NM(296), SITE(164002)); }); L250893: t250894; })) ? ({ const Value t250879 = self; ({ const Value t250880[] = {get(self, NM(296), SITE(163988))}; invoke(t250879, NM(238), SITE(163989), t250880, uint32_t(1)); }); }) : ({ const Value t250892 = ({ const Value t250889 = get(self, NM(484), SITE(163990)); truthy(t250889) ? t250889 : (truthy(({ const Value t250888 = ({ Value t250886; t250886 = ({ const Value t250887 = get(self, NM(2061), SITE(163996)); if (t250887.none()) goto L250885; get(t250887, NM(296), SITE(163997)); }); L250885: t250886; }); !truthy(t250888) ? t250888 : Value(equal(get(self, NM(2322), SITE(163998)), Value(2.0))); })) ? ({ const Value t250881 = self; ({ const Value t250882[] = {({ const Value t250883 = get(self, NM(2061), SITE(163991)); ({ const Value t250884[] = {get(get(self, NM(2061), SITE(163992)), NM(104), SITE(163993))}; invoke(t250883, NM(296), SITE(163994), t250884, uint32_t(1)); }); })}; invoke(t250881, NM(238), SITE(163995), t250882, uint32_t(1)); }); }) : null); }); truthy(t250892) ? t250892 : made(SHAPE(2564), {Value(1.0), Value(({ const double t250890 = (num(get(c2_98780, NM(30), SITE(163999))) / 2.0); truthy(t250890) ? t250890 : 0.0; })), Value(({ const double t250891 = (num(get(c2_98780, NM(167), SITE(164000))) / 2.0); truthy(t250891) ? t250891 : 0.0; }))}); })); double u_98782 = (1.0 - std::exp(((-num(dt_98779)) * 7.0)));
(void)({ const Value t250896 = c2_98780; const Value t250898 = get(t250896, NM(88), SITE(164003)); const Value t250899 = add(t250898, Value((({ Value t250900 = get(g_98781, NM(88), SITE(164004)); (num(t250900) - num(get(c2_98780, NM(88), SITE(164005)))); }) * u_98782))); set(t250896, NM(88), t250899, SITE(164006)); t250899; });
(void)({ const Value t250901 = c2_98780; const Value t250903 = get(t250901, NM(0), SITE(164007)); const Value t250904 = add(t250903, Value((({ Value t250905 = get(g_98781, NM(0), SITE(164008)); (num(t250905) - num(get(c2_98780, NM(0), SITE(164009)))); }) * u_98782))); set(t250901, NM(0), t250904, SITE(164010)); t250904; });
(void)({ const Value t250906 = c2_98780; const Value t250908 = get(t250906, NM(33), SITE(164011)); const Value t250909 = add(t250908, Value((({ Value t250910 = get(g_98781, NM(33), SITE(164012)); (num(t250910) - num(get(c2_98780, NM(33), SITE(164013)))); }) * u_98782))); set(t250906, NM(33), t250909, SITE(164014)); t250909; });
if ((std::fabs(({ Value t250911 = get(c2_98780, NM(88), SITE(164015)); (num(t250911) - num(get(g_98781, NM(88), SITE(164016)))); })) < 0.004)) {
(void)({ const Value t250912 = global(NM(2), SITE(164017)); ({ const Value t250913[] = {c2_98780, made(SHAPE(2570), {get(g_98781, NM(88), SITE(164018)), get(g_98781, NM(0), SITE(164019)), get(g_98781, NM(33), SITE(164020)), Value(true)})}; invoke(t250912, NM(406), SITE(164021), t250913, uint32_t(2)); }); });
} else {
(void)({ const bool t250914 = false; set(c2_98780, NM(502), Value(t250914), SITE(164022)); t250914; });
}
if (truthy(({ const Value t250919 = get(self, NM(484), SITE(164023)); !truthy(t250919) ? t250919 : Value((({ const Value t250915 = get(self, NM(484), SITE(164024)); const Value t250917 = get(t250915, NM(64), SITE(164025)); const double t250918 = (num(t250917) - num(dt_98779)); set(t250915, NM(64), Value(t250918), SITE(164026)); t250918; }) < 0.0)); }))) {
(void)({ const Value t250920 = self; invoke(t250920, NM(513), SITE(164027), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t250926 = get(self, NM(1989), SITE(164028)); !truthy(t250926) ? t250926 : Value(({ Value t250925 = ({ const Value t250921 = get(self, NM(1989), SITE(164029)); const Value t250923 = get(t250921, NM(104), SITE(164030)); const Value t250924 = add(t250923, dt_98779); set(t250921, NM(104), t250924, SITE(164031)); t250924; }); less(t250925, get(get(self, NM(1989), SITE(164032)), NM(64), SITE(164033)), 1); })); }))) {
(void)({ const Value t250927 = null; set(self, NM(1989), t250927, SITE(164034)); t250927; });
}
Value fire4_98783 = Value(function(w18681, "fire4", 3, {self}, 2)); Value r_98784 = get(self, NM(311), SITE(164035));
(void)({ const Value t250928 = self; ({ const Value t250929[] = {dt_98779}; invoke(t250928, NM(1919), SITE(164036), t250929, uint32_t(1)); }); });
if (truthy(r_98784)) {
{
Value a2_98791 = get(r_98784, NM(834), SITE(164037));
(void)({ const Value t250930 = r_98784; const Value t250932 = get(t250930, NM(834), SITE(164038)); const Value t250933 = add(t250932, dt_98779); set(t250930, NM(834), t250933, SITE(164039)); t250933; });
if (truthy(({ const Value t250938 = ({ Value t250935; t250935 = ({ const Value t250936 = get(r_98784, NM(2134), SITE(164040)); if (t250936.none()) goto L250934; ({ const Value t250937[] = {Value(function(w18682, "", 1, {a2_98791, r_98784}, 2))}; invoke(t250936, NM(8), SITE(164041), t250937, uint32_t(1)); }); }); L250934: t250935; }); !truthy(t250938) ? t250938 : get(self, NM(424), SITE(164042)); }))) {
(void)({ const Value t250939 = global(NM(2), SITE(164043)); ({ const Value t250940[] = {c2_98780, ({ const Value t250941 = self; ({ const Value t250942[] = {get(self, NM(296), SITE(164044))}; invoke(t250941, NM(238), SITE(164045), t250942, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t250939, NM(406), SITE(164046), t250940, uint32_t(3)); }); });
}
(void)({ const Value t250943[] = {r_98784, (equal(a2_98791, get(r_98784, NM(80), SITE(164047))) ? Value((num(a2_98791) - 0.01)) : a2_98791), get(r_98784, NM(834), SITE(164048))}; call(fire4_98783, undefined, t250943, uint32_t(3)); });
if (truthy(({ const Value t250946 = ({ const Value t250944 = get(r_98784, NM(914), SITE(164049)); !truthy(t250944) ? t250944 : Value(less(a2_98791, Value((num(element(get(r_98784, NM(914), SITE(164050)), 0.0)) - 0.6)), 0)); }); !truthy(t250946) ? t250946 : Value(({ Value t250945 = get(r_98784, NM(834), SITE(164051)); less(t250945, Value((num(element(get(r_98784, NM(914), SITE(164052)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t250948; t250948 = ({ const Value t250949 = get(r_98784, NM(94), SITE(164053)); const Value t250950 = get(t250949, NM(1840), SITE(164054)); if (t250950.none()) goto L250947; ({ const Value t250951[] = {Value(true)}; call(t250950, t250949, t250951, uint32_t(1)); }); }); L250947: t250948; });
}
if (({ Value t250952 = get(r_98784, NM(834), SITE(164055)); less(t250952, get(r_98784, NM(484), SITE(164056)), 3); })) {
(void)({ const Value t250953 = self; invoke(t250953, NM(483), SITE(164057), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2061), SITE(164058)))) {
{
Value s3_98793 = get(self, NM(2061), SITE(164059)); Value a2_98794 = get(s3_98793, NM(104), SITE(164060));
(void)({ const Value t250954 = s3_98793; const Value t250956 = get(t250954, NM(104), SITE(164061)); const Value t250957 = add(t250956, dt_98779); set(t250954, NM(104), t250957, SITE(164062)); t250957; });
(void)({ const Value t250958[] = {s3_98793, a2_98794, get(s3_98793, NM(104), SITE(164063))}; call(fire4_98783, undefined, t250958, uint32_t(3)); });
if (({ Value t250959 = get(s3_98793, NM(104), SITE(164064)); less(t250959, get(s3_98793, NM(11), SITE(164065)), 3); })) {
{
(void)({ const Value t250960 = null; set(self, NM(2061), t250960, SITE(164066)); t250960; });
(void)({ const Value t250961 = get(self, NM(104), SITE(164067)); set(self, NM(3460), t250961, SITE(164068)); t250961; });
}
}
return undefined;
}
}
Value n3_98785 = ({ Value t250963; t250963 = ({ const Value t250964 = get(self, NM(2961), SITE(164069)); if (t250964.none()) goto L250962; element(t250964, 0.0); }); L250962: t250963; });
if (truthy(({ const Value t250970 = ({ const Value t250969 = ({ const Value t250968 = n3_98785; !truthy(t250968) ? t250968 : Value(({ double t250967 = ({ Value t250966 = get(self, NM(104), SITE(164070)); (num(t250966) - num(({ const Value t250965 = get(self, NM(2052), SITE(164071)); truthy(t250965) ? t250965 : Value(0.0); }))); }); less(Value(t250967), get(n3_98785, NM(6), SITE(164072)), 1); })); }); !truthy(t250969) ? t250969 : Value(!truthy(get(self, NM(484), SITE(164073)))); }); !truthy(t250970) ? t250970 : Value(!truthy(get(self, NM(1989), SITE(164074)))); }))) {
{
(void)({ const Value t250971 = get(self, NM(2961), SITE(164075)); invoke(t250971, NM(208), SITE(164076), nullptr, uint32_t(0)); });
(void)({ const Value t250975 = ({ Obj* t250972 = object(2); copyInto(t250972, ({ const Value t250973[] = {get(n3_98785, NM(1), SITE(164077)), ({ const Value t250974 = self; invoke(t250974, NM(1942), SITE(164078), nullptr, uint32_t(0)); })}; call(G.story2_4946, undefined, t250973, uint32_t(2)); })); t250972->put(NM(104), Value(0.0)); Value{t250972}; }); set(self, NM(2061), t250975, SITE(164079)); t250975; });
if (truthy(get(get(self, NM(2061), SITE(164080)), NM(895), SITE(164081)))) {
{
(void)({ Value t250978 = get(self, NM(2434), SITE(164084)); ({ const Value t250977 = add(({ const Value t250976 = get(get(self, NM(2434), SITE(164082)), NM(3847), SITE(164083)); truthy(t250976) ? t250976 : Value(0.0); }), Value(1.0)); set(t250978, NM(3847), t250977, SITE(164085)); t250977; }); });
({ const Value t250979 = get(self, NM(1046), SITE(164086)); const Value t250981 = get(t250979, NM(2127), SITE(164087)); const double t250982 = (num(t250981) + 1.0); set(t250979, NM(2127), Value(t250982), SITE(164088)); t250982; });
(void)({ const Value t250983 = null; set(get(self, NM(3845), SITE(164089)), NM(87), t250983, SITE(164090)); t250983; });
(void)({ const Value t250984 = self; invoke(t250984, NM(54), SITE(164091), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_98786 = get(self, NM(162), SITE(164092));
if (truthy(({ const Value t250987 = ({ const Value t250986 = ({ const Value t250985 = s2_98786; !truthy(t250985) ? t250985 : Value(equal(get(self, NM(398), SITE(164093)), TX(2785))); }); !truthy(t250986) ? t250986 : Value(!truthy(get(self, NM(2061), SITE(164094)))); }); !truthy(t250987) ? t250987 : Value(!truthy(get(self, NM(484), SITE(164095)))); }))) {
{
Value on13_98795 = ({ const Value t250988[] = {get(self, NM(104), SITE(164096)), s2_98786}; call(G.pumping_4663, undefined, t250988, uint32_t(2)); });
if (truthy(({ const Value t250990 = ({ const Value t250989 = on13_98795; !truthy(t250989) ? t250989 : Value(!truthy(get(self, NM(859), SITE(164097)))); }); !truthy(t250990) ? t250990 : Value(!truthy(get(self, NM(3846), SITE(164098)))); }))) {
{
(void)({ const Value t250991 = get(self, NM(104), SITE(164099)); set(self, NM(2662), t250991, SITE(164100)); t250991; });
(void)({ const double t250992 = 1.0; set(self, NM(3846), Value(t250992), SITE(164101)); t250992; });
if (!truthy(get(self, NM(1989), SITE(164102)))) {
{
Value l_98796 = ({ Value t250995 = ({ const Value t250994 = get(self, NM(2434), SITE(164105)); Value t250993 = get(t250994, NM(1989), SITE(164103)); if (!truthy(t250993)) { t250993 = Value(object()); set(t250994, NM(1989), t250993, SITE(164104)); } t250993; }); f5657(t250995, TX(2785), TX(941), get(get(self, NM(150), SITE(164106)), NM(97), SITE(164107)), undefined); });
if (truthy(l_98796)) {
(void)({ const Value t250996 = self; ({ const Value t250997[] = {TX(2785), l_98796, Value(0.9)}; invoke(t250996, NM(3811), SITE(164108), t250997, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t250998 = on13_98795; set(self, NM(859), t250998, SITE(164109)); t250998; });
}
}
return undefined;
}
// function 158894
Value w18806(const Call& c) { (void)c;   const Value step4_99139 = c.fn->held_()[0];  Value q2_99150 = c[0]; 
return Value(equal(get(q2_99150, NM(1), SITE(165284)), step4_99139));
}
// posts 160137
Value w18988(const Call& c) { (void)c;     Value l_99751 = c[0]; 
return ({ const Value t253545 = l_99751; ({ const Value t253546[] = {Value(function(w18989, "", 1, {}, 2))}; invoke(t253545, NM(41), SITE(166171), t253546, uint32_t(1)); }); });
}
// cam 160263
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99814 = c[0]; 
return made(SHAPE(191), {Value((truthy(get(c2_99814, NM(429), SITE(166310))) ? 0.0 : ({ double t253749 = (1.1 * num(({ const Value t253747[] = {get(c2_99814, NM(104), SITE(166308)), Value(3.4), Value(G.STOP2_5088)}; call(G.st_5048, undefined, t253747, uint32_t(3)); }))); (t253749 * (1.0 - num(({ const Value t253748[] = {get(c2_99814, NM(104), SITE(166309)), Value((G.GO4_5090 + 0.4)), Value((G.OFF2_5091 - 0.4))}; call(G.st_5048, undefined, t253748, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 161696
Value w19187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_100556 = c.fn->held_()[0]; const double gap3_100557 = num(c.fn->held_()[1]); const Value p_100554 = c.fn->held_()[2]; const Value size2_100558 = c.fn->held_()[3];  const Value t255792 = listOf(c[0]); Value at14_100559 = element(t255792, 0.0); Value what_100560 = element(t255792, 1.0); Value v_100561 = element(t255792, 2.0); Value i_100562 = c[1]; 
double u_100563 = (num(get(self, NM(104), SITE(168009))) - num(at14_100559));
if ((u_100563 <= 0.0)) {
return undefined;
}
double a2_100564 = ({ double t255794 = ({ double t255793 = (G.WIDE13_5131 / 2.0); (t255793 + ((num(i_100562) - ((num(n3_100556) - 1.0) / 2.0)) * gap3_100557)); }); (t255794 - (less(n3_100556, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_100565 = ({ Value t255798 = ({ const Value t255795 = self; ({ const Value t255796[] = {Value(a2_100564)}; invoke(t255795, NM(204), SITE(168010), t255796, uint32_t(1)); }); }); add(t255798, Value((0.14 * (1.0 - num(({ const Value t255797[] = {Value(u_100563), Value(0.0), Value(0.24)}; call(G.st3_5129, undefined, t255797, uint32_t(3)); })))))); }); double sway_100566 = (truthy(get(self, NM(502), SITE(168011))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_100563))) * std::cos((u_100563 * 8.5))) * (truthy(Jmod(num(i_100562), 2.0)) ? 1.0 : (-1.0)))); const Value t255799 = listOf(G.SLIP_5138); Value w_100567 = element(t255799, 0.0); Value h4_100568 = element(t255799, 1.0); double lean5_100569 = ((num(({ const Value t255800[] = {Value(8.0), i_100562}; call(G.hash_29, undefined, t255800, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t255801 = p_100554; ({ const Value t255802[] = {Value((a2_100564 + 0.004)), Value((num(y_100565) - 0.004)), Value(function(w19188, "", 1, {w_100567, h4_100568}, 2)), Value((sway_100566 + lean5_100569))}; invoke(t255801, NM(410), SITE(168012), t255802, uint32_t(4)); }); });
(void)({ const Value t255803 = p_100554; ({ const Value t255804[] = {Value(a2_100564), y_100565, Value(function(w19189, "", 1, {w_100567, h4_100568, i_100562, what_100560, size2_100558, v_100561, self}, 2)), Value((sway_100566 + lean5_100569))}; invoke(t255803, NM(410), SITE(168013), t255804, uint32_t(4)); }); });
return undefined;
}
// function 162142
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value u_100834 = c.fn->held_()[0];  const Value t256460 = listOf(c[0]); Value a2_100835 = element(t256460, 0.0); 
return Value((less(u_100834, a2_100835, 1) ? ({ Value t256463 = ({ const Value t256461[] = {Value((num(u_100834) - num(a2_100835))), Value(0.0), Value(0.14)}; call(G.st3_5129, undefined, t256461, uint32_t(3)); }); (num(t256463) * (1.0 - num(({ const Value t256462[] = {Value((num(u_100834) - num(a2_100835))), Value(0.3), Value(1.8)}; call(G.st3_5129, undefined, t256462, uint32_t(3)); })))); }) : 0.0));
}
// auto 162199
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value p_100863 = c[0]; Value q2_100864 = c[1]; Value a2_100865 = c[2]; Value t256500 = c[3]; if (t256500.undef()) t256500 = Value(1.0); Value dir_100866 = t256500; Value t256501 = c[4]; if (t256501.undef()) t256501 = Value(object()); Value o_100867 = t256501; Value t256502 = c[5]; if (t256502.undef()) t256502 = Value(0.0); Value y_100868 = t256502; 
if (!truthy(y_100868)) {
(void)({ const Value t256503 = p_100863; ({ const Value t256504[] = {a2_100865, Value((num(({ const Value t256505[] = {q2_100864}; call(G.long2_5184, undefined, t256505, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t256503, NM(289), SITE(168461), t256504, uint32_t(4)); }); });
}
(void)({ const Value t256506 = p_100863; ({ const Value t256507[] = {get(q2_100864, NM(92), SITE(168462)), Value((num(a2_100865) - (num(dir_100866) * num(({ const Value t256508[] = {q2_100864}; call(G.mid5_5185, undefined, t256508, uint32_t(1)); }))))), y_100868, Value(1.0), ({ Obj* t256509 = object(4); t256509->put(NM(96), dir_100866); t256509->put(NM(1069), Value(2.0)); copyInto(t256509, (truthy(get(q2_100864, NM(237), SITE(168465))) ? made(SHAPE(1514), {get(q2_100864, NM(237), SITE(168463))}) : made(SHAPE(662), {get(q2_100864, NM(1003), SITE(168464))}))); copyInto(t256509, o_100867); Value{t256509}; })}; invoke(t256506, NM(912), SITE(168466), t256507, uint32_t(5)); }); });
return undefined;
}
// night10 162228
Value w19261(const Call& c) { (void)c;     Value p_100911 = c[0]; Value w_100912 = c[1]; Value h4_100913 = c[2]; Value a2_100914 = c[3]; Value b_100915 = c[4]; 
(void)({ const Value t256551 = p_100911; ({ const Value t256552[] = {Value((-0.1)), Value((-0.1)), add(w_100912, Value(0.2)), add(h4_100913, Value(0.2)), ({ const Value t256553 = p_100911; ({ const Value t256554[] = {Value(0.0), Value(0.0), Value(0.0), h4_100913, listed({Value(0.0), b_100915}), listed({Value(1.0), a2_100914})}; invoke(t256553, NM(201), SITE(168476), t256554, uint32_t(6)); }); }), Value(0.0)}; invoke(t256551, NM(108), SITE(168477), t256552, uint32_t(6)); }); });
return undefined;
}
// function 162637
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101117 = c[0]; 
return ({ const Value t257126[] = {p3_101117, made(SHAPE(568), {TX(1721)})}; call(G.mug_1372, undefined, t257126, uint32_t(2)); });
}
// cash 162659
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101126 = c[0]; 
return made(SHAPE(2649), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5197, listed({listed({Value(0.6), TX(4272), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4272), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(684), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(684), Value((-2.0)), Value(0.4)})}), Value(function(w19326, "back", 3, {}, 2)), Value(function(w19327, "live", 2, {q2_101126}, 2))});
}
// function 163283
Value w19431(const Call& c) { Globals& G = *now_; (void)c;   Box* i_101400 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101401 = c[0]; 
return ({ const Value t257942[] = {p3_101401, Value((0.18 + (0.034 * num(i_101400->v))))}; call(G.spanner_1370, undefined, t257942, uint32_t(2)); });
}
// w 163884
double f19499(double u_101644, Value t_101641) { Globals& G = *now_; 
return ((0.11 * u_101644) * num(({ const Value t258451[] = {Value(((num(t_101641) * 4.2) - (u_101644 * 3.4)))}; call(G.sin11_5227, undefined, t258451, uint32_t(1)); })));
}
// over 164678
Value w19644(const Call& c) { (void)c;     Value p_102029 = c[0]; 
(void)({ const Value t259600 = p_102029; ({ const Value t259601[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4336), Value(0.015)}; invoke(t259600, NM(168), SITE(169825), t259601, uint32_t(3)); }); });
(void)({ const Value t259602 = p_102029; ({ const Value t259603[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t259602, NM(288), SITE(169826), t259603, uint32_t(5)); }); });
(void)({ const Value t259604 = p_102029; ({ const Value t259605[] = {Value(1.6), Value(2.36), Value(0.045), TX(16648), Value(0.0)}; invoke(t259604, NM(94), SITE(169827), t259605, uint32_t(5)); }); });
return undefined;
}
// speck2 164995
Value w19685(const Call& c) { Globals& G = *now_; (void)c;     Value p_102139 = c[0]; Value w_102140 = c[1]; Value h4_102141 = c[2]; Value base9_102142 = c[3]; 
(void)({ const Value t259930 = p_102139; ({ const Value t259931[] = {Value((-0.1)), Value((-0.2)), add(w_102140, Value(0.2)), add(h4_102141, Value(0.4)), base9_102142, Value(0.0)}; invoke(t259930, NM(108), SITE(169977), t259931, uint32_t(6)); }); });
{ double i_102143 = 0.0;
for (; (i_102143 < 420.0); (i_102143 = (i_102143 + 1.0))) {
(void)({ const Value t259933 = p_102139; ({ const Value t259934[] = {Value((num(({ const Value t259935[] = {Value(1.0), Value(i_102143)}; call(G.hash_29, undefined, t259935, uint32_t(2)); })) * num(w_102140))), Value((num(({ const Value t259936[] = {Value(2.0), Value(i_102143)}; call(G.hash_29, undefined, t259936, uint32_t(2)); })) * num(h4_102141))), Value((0.006 * num(w_102140))), Value((0.004 * num(w_102140))), (truthy(Jmod(i_102143, 2.0)) ? TX(17318) : TX(17466)), Value(0.0)}; invoke(t259933, NM(108), SITE(169978), t259934, uint32_t(6)); }); });
} }
return undefined;
}
// function 165282
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102357 = c[0]; 
(void)({ const Value t260462 = p3_102357; ({ const Value t260463[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5224, Value(0.026)}; invoke(t260462, NM(158), SITE(170221), t260463, uint32_t(7)); }); });
(void)({ const Value t260464 = p3_102357; ({ const Value t260465[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17251), Value(0.018)}; invoke(t260464, NM(158), SITE(170222), t260465, uint32_t(7)); }); });
(void)({ const Value t260466 = p3_102357; ({ const Value t260467[] = {TX(17571), TX(17251), G.INK22_5224, Value(0.003)}; invoke(t260466, NM(768), SITE(170223), t260467, uint32_t(4)); }); });
(void)({ const Value t260468 = p3_102357; ({ const Value t260469[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17251), Value(0.026)}; invoke(t260468, NM(223), SITE(170224), t260469, uint32_t(3)); }); });
(void)({ const Value t260470 = p3_102357; ({ const Value t260471[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(17572), G.INK22_5224, Value(0.002)}; invoke(t260470, NM(599), SITE(170225), t260471, uint32_t(7)); }); });
(void)({ const Value t260472 = p3_102357; ({ const Value t260473[] = {Value(0.0), Value(0.17), Value(0.013), TX(17572)}; invoke(t260472, NM(94), SITE(170226), t260473, uint32_t(4)); }); });
return undefined;
}
// function 165352
Value w19767(const Call& c) { Globals& G = *now_; (void)c;     Value p_102408 = c[0]; Value w_102409 = c[1]; Value h4_102410 = c[2]; 
(void)({ const Value t260572[] = {p_102408, w_102409, h4_102410, TX(4571)}; call(G.speck2_5277, undefined, t260572, uint32_t(4)); });
{ double i_102411 = 0.0;
for (; (i_102411 < 90.0); (i_102411 = (i_102411 + 1.0))) {
{
double a2_102412 = (num(({ const Value t260574[] = {Value(1.0), Value(i_102411)}; call(G.hash_29, undefined, t260574, uint32_t(2)); })) * num(w_102409)); double b_102413 = (num(({ const Value t260575[] = {Value(2.0), Value(i_102411)}; call(G.hash_29, undefined, t260575, uint32_t(2)); })) * num(h4_102410));
(void)({ const Value t260576 = p_102408; ({ const Value t260577[] = {listed({listed({Value(a2_102412), Value((b_102413 - 0.04))}), listed({Value((a2_102412 + (0.03 * (num(({ const Value t260578[] = {Value(3.0), Value(i_102411)}; call(G.hash_29, undefined, t260578, uint32_t(2)); })) - 0.5)))), Value((b_102413 + 0.05))})}), (truthy(Jmod(i_102411, 3.0)) ? TX(17584) : TX(17585)), Value(0.005)}; invoke(t260576, NM(168), SITE(170266), t260577, uint32_t(3)); }); });
}
} }
(void)({ const Value t260579 = p_102408; ({ const Value t260580[] = {Value(0.12), Value((num(h4_102410) * 0.72)), Value(function(w19768, "", 1, {}, 2)), Value((-0.3))}; invoke(t260579, NM(410), SITE(170267), t260580, uint32_t(4)); }); });
return undefined;
}
// function 165369
Value w19771(const Call& c) { Globals& G = *now_; (void)c;     Value p_102421 = c[0]; Value w_102422 = c[1]; Value h4_102423 = c[2]; 
(void)({ const Value t260591[] = {p_102421, w_102422, h4_102423, made(SHAPE(2745), {Value(0.5), Value(0.0)})}; call(G.FAR12_5274, undefined, t260591, uint32_t(4)); });
(void)({ const Value t260592 = p_102421; ({ const Value t260593[] = {Value((-0.1)), Value((num(h4_102423) * 0.06)), add(w_102422, Value(0.2)), Value((num(h4_102423) * 0.9)), TX(4003), Value(0.0)}; invoke(t260592, NM(108), SITE(170275), t260593, uint32_t(6)); }); });
(void)({ const Value t260594 = p_102421; ({ const Value t260595[] = {Value(0.1), Value((num(h4_102423) * 0.3)), Value(1.85), Value((num(h4_102423) * 0.6)), ({ const Value t260596 = p_102421; ({ const Value t260597[] = {Value(0.0), Value((num(h4_102423) * 0.3)), Value(0.0), Value((num(h4_102423) * 0.9)), listed({Value(0.0), TX(17370)}), listed({Value(0.4), TX(17588)}), listed({Value(1.0), TX(17372)})}; invoke(t260596, NM(201), SITE(170276), t260597, uint32_t(7)); }); }), Value(0.0)}; invoke(t260594, NM(108), SITE(170277), t260595, uint32_t(6)); }); });
(void)({ const Value t260598 = p_102421; ({ const Value t260599[] = {Value(0.92), Value((num(h4_102423) * 0.2)), Value(0.06), Value((num(h4_102423) * 0.74)), TX(1480), Value(0.0)}; invoke(t260598, NM(108), SITE(170278), t260599, uint32_t(6)); }); });
return undefined;
}
// menu 165522
Value w19807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102528 = c[0]; 
return ({ const Value t260836[] = {Value(0.84), Value(0.0), Value(function(w19808, "", 4, {}, 2)), made(SHAPE(2728), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(684), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4259), Value((-12.0)), Value(0.7)})}), Value(function(w19811, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260836, uint32_t(4)); });
}
// function 165642
Value w19827(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102596 = c[0]; 
(void)({ const Value t261029[] = {p3_102596, TX(17645), Value(0.03), Value(0.055), Value(0.019), TX(16930)}; call(G.hand5_5266, undefined, t261029, uint32_t(6)); });
(void)({ const Value t261030[] = {p3_102596, TX(17646), Value(0.03), Value(0.026), Value(0.021), TX(16930)}; call(G.hand5_5266, undefined, t261030, uint32_t(6)); });
return undefined;
}
// function 166712
Value w20023(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_103017 = c.fn->held_()[0];  Value g_103025 = c[0]; 
return glue({TX(17838), get(get(now4_103017, NM(2100), SITE(172133)), NM(1), SITE(172134)), TX(17695), ({ const Value t262657[] = {get(g_103025, NM(1888), SITE(172135))}; call(G.h3_5297, undefined, t262657, uint32_t(1)); }), TX(17839)});
}
// mutedHere 167174
Value w20144(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5332, NM(296), SITE(172848)), TX(185)) && !truthy(get(G.S36_5332, NM(2290), SITE(172849)))));
}
// function 167832
Value w20198(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5414 = Value(0.0));
(void)({ const Value t263784[] = {Value(true)}; call(G.crank6_5427, undefined, t263784, uint32_t(1)); });
return undefined;
}
// flip3 168059
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value k_103348 = c[0]; Value t263984 = c[1]; if (t263984.undef()) t263984 = Value(2.0); Value n3_103349 = t263984; 
return f5850(k_103348, Value(Jmod(num(add(element(get(G.S36_5332, NM(2279), SITE(173393)), k_103348), Value(1.0))), num(n3_103349))));
}
// function 168366
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value k_103485 = c[0]; 
return Value(({ Value t264561 = element(get(G.S36_5332, NM(2314), SITE(173943)), k_103485); equal(t264561, element(G.CONTROLS_5330, k_103485)); }));
}
// function 168954
Value w20462(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5418, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w116, "germanykit.js:31 lamps"},
{(const void*)f177, "germanchurches.js:46 churchAt"},
{(const void*)f201, "alpsview.js:14 q2"},
{(const void*)w251, "germanyland.js:119 function"},
{(const void*)f324, "road.js:198 at14"}, {(const void*)w324, "road.js:198 at14"},
{(const void*)f375, "road.js:179 tops2"}, {(const void*)w375, "road.js:179 tops2"},
{(const void*)f483, "lampmap.js:10 high"},
{(const void*)w548, "figure.js:199 umbrella"},
{(const void*)w553, "figure.js:199 loot"},
{(const void*)w601, "figure.js:203 case2"},
{(const void*)f757, "roadstop.js:19 run9"},
{(const void*)w774, "roadstop.js:37 function"},
{(const void*)f794, "roadstop.js:189 tint4"}, {(const void*)w794, "roadstop.js:189 tint4"},
{(const void*)g1066, "stationwild.js:19 function"}, {(const void*)w1066, "stationwild.js:19 function"},
{(const void*)w1082, "stationwild.js:24 function"},
{(const void*)g1086, "stationwild.js:27 function"}, {(const void*)w1086, "stationwild.js:27 function"},
{(const void*)w1106, "stationwild.js:33 function"},
{(const void*)g1373, "stationmoon.js:23 function"}, {(const void*)w1373, "stationmoon.js:23 function"},
{(const void*)f1426, "stationway.js:30 side7"},
{(const void*)w1591, "carart.js:1340 function"},
{(const void*)w1604, "carart.js:1359 function"},
{(const void*)f1634, "carart.js:1419 dots2"},
{(const void*)f1672, "clouds.js:99 family"},
{(const void*)f1789, "roadpaint.js:16 far6"}, {(const void*)w1789, "roadpaint.js:16 far6"},
{(const void*)f1827, "roadpaint.js:61 to"},
{(const void*)f1897, "light.js:120 put6"},
{(const void*)f1965, "roadview.js:354 foam"},
{(const void*)f2017, "roadview.js:439 lit6"}, {(const void*)w2017, "roadview.js:439 lit6"},
{(const void*)w2068, "roadview.js:574 function"},
{(const void*)w2098, "roadview.js:608 function"},
{(const void*)f2115, "roadview.js:649 shadow3"},
{(const void*)w2116, "roadview.js:650 function"},
{(const void*)f2377, "nevadaview.js:318 porch"},
{(const void*)w2455, "nevadaland.js:165 function"},
{(const void*)f2474, "nevadacanyon.js:51 r"},
{(const void*)w2579, "africaview.js:134 function"},
{(const void*)w2581, "africaview.js:141 road2"},
{(const void*)f2681, "asiaview.js:158 either3"},
{(const void*)f2698, "asiaview.js:392 fronts7"}, {(const void*)w2698, "asiaview.js:392 fronts7"},
{(const void*)f2708, "asiaplaces.js:41 b"},
{(const void*)f2724, "asiaplaces.js:71 r"},
{(const void*)w2733, "asiaplaces.js:89 function"},
{(const void*)w2750, "asiaplaces.js:133 function"},
{(const void*)w2751, "asiaplaces.js:133 function"},
{(const void*)f2771, "africaplaces.js:52 barerows"},
{(const void*)w2779, "africaplaces.js:73 function"},
{(const void*)f2851, "floridaview.js:320 spread2"},
{(const void*)w2889, "floridaplaces.js:98 function"},
{(const void*)f2967, "mooncity.js:36 lift2"},
{(const void*)w3010, "mooncity.js:97 function"},
{(const void*)f3047, "mooncity.js:128 works"}, {(const void*)w3047, "mooncity.js:128 works"},
{(const void*)f3126, "mooncity.js:219 under3"},
{(const void*)f3235, "moonrest.js:30 canopy"}, {(const void*)w3235, "moonrest.js:30 canopy"},
{(const void*)w3391, "japantokyo.js:139 function"},
{(const void*)w3460, "japantokyo.js:233 function"},
{(const void*)w3596, "coarse.js:23 function"},
{(const void*)f3656, "portal.js:40 back4"},
{(const void*)f3664, "bridges.js:9 drop"},
{(const void*)w3757, "sites.js:348 function"},
{(const void*)f3762, "sites.js:361 free4"},
{(const void*)f3858, "form3.js:132 w"},
{(const void*)w3866, "form3.js:137 function"},
{(const void*)w3884, "form3.js:114 function"},
{(const void*)w3894, "form3.js:114 function"},
{(const void*)w4028, "meet.js:11 at"},
{(const void*)f4052, "meet.js:18 face4"},
{(const void*)f4068, "meet.js:93 on13"},
{(const void*)w4208, "skin.js:30 function"},
{(const void*)w4351, "solid.js:103 function"},
{(const void*)f4451, "traffic.js:677 roofglass"},
{(const void*)f4510, "fork.js:12 fork"},
{(const void*)w4604, "radio.js:25 function"},
{(const void*)w4648, "builder.js:111 function"},
{(const void*)f4658, "builder.js:122 under10"},
{(const void*)f4684, "builder.js:18 hands2"},
{(const void*)f4768, "story.js:548 text2"}, {(const void*)w4768, "story.js:548 text2"},
{(const void*)w4894, "career.js:681 function"},
{(const void*)w4944, "career.js:804 function"},
{(const void*)w5001, "career.js:878 function"},
{(const void*)w5148, "shopunder.js:47 function"},
{(const void*)w5152, "shopunder.js:49 function"},
{(const void*)w5493, "shopshed.js:269 at"},
{(const void*)w5504, "shopshed.js:280 function"},
{(const void*)f5671, "shopvoice.js:76 talk2"},
{(const void*)w5722, "shopbig.js:12 function"},
{(const void*)w5781, "storynear.js:65 function"},
{(const void*)w5816, "main.js:73 function"},
{(const void*)f5862, "main.js:413 fuelOn"},
{(const void*)g5889, "main.js:597 begin3"}, {(const void*)w5889, "main.js:597 begin3"},
{(const void*)w5893, "shim.js:2 contains"},
{(const void*)w5934, "report.js:40 line"},
{(const void*)w5946, "beat.js:6 at"},
{(const void*)w5965, "noise.js:2 S"},
{(const void*)w6027, "units.js:21 dec"},
{(const void*)f6063, "draw.js:105 c2"},
{(const void*)w6109, "draw.js:188 clear"},
{(const void*)w6125, "draw.js:224 function"},
{(const void*)w6159, "dials2.js:25 bend"},
{(const void*)w6305, "dials2.js:399 back"},
{(const void*)w6399, "dials.js:153 live"},
{(const void*)w6421, "dials.js:224 back"},
{(const void*)w6477, "dials.js:336 live"},
{(const void*)w6499, "dials.js:363 back"},
{(const void*)f6571, "dials.js:481 fits3"},
{(const void*)w6618, "germanykit.js:41 run"},
{(const void*)f6685, "germanyview.js:6 Y"}, {(const void*)w6685, "germanyview.js:6 Y"},
{(const void*)w6734, "germanyview.js:128 strandkorb"},
{(const void*)w6973, "germanysights.js:88 tvskyline"},
{(const void*)w6995, "germanysights.js:121 pier"},
{(const void*)w7137, "germanylittles.js:18 kiosk"},
{(const void*)w7161, "germanylittles.js:67 storknest"},
{(const void*)w7169, "germanylittles.js:80 pinkpipes"},
{(const void*)w7397, "roadsolid.js:35 fresh"},
{(const void*)w7477, "roadhand.js:134 S_"},
{(const void*)w7605, "figure.js:88 spray"},
{(const void*)w7708, "roadbeasts.js:31 function"},
{(const void*)w7715, "nature.js:6 out2"},
{(const void*)w7795, "stationroom.js:5 ease3"},
{(const void*)w7812, "stationroom.js:26 function"},
{(const void*)g7916, "stationlocal.js:15 function"}, {(const void*)w7916, "stationlocal.js:15 function"},
{(const void*)w7946, "stationrest.js:25 seats"},
{(const void*)w7964, "stationplays.js:11 P7"},
{(const void*)g8006, "stationplays.js:94 function"}, {(const void*)w8006, "stationplays.js:94 function"},
{(const void*)w8140, "stationlife.js:124 function"},
{(const void*)f8211, "stationlife.js:206 at14"},
{(const void*)w8225, "stationlife.js:218 function"},
{(const void*)w8489, "shopthings.js:1 Pen"},
{(const void*)w8492, "shopthings.js:1 basket"},
{(const void*)w8536, "shopthings.js:1 spanner"},
{(const void*)f8596, "roadage.js:90 lights3"},
{(const void*)w8643, "roadage.js:156 function"},
{(const void*)w8670, "cloudpaint.js:119 arc"},
{(const void*)w8708, "leaf.js:5 size"},
{(const void*)w8759, "weather.js:88 floor"},
{(const void*)w8786, "wild.js:24 awning"},
{(const void*)w8898, "weatherview.js:91 function"},
{(const void*)w8912, "weatherview.js:130 front"},
{(const void*)w8926, "shopthings.js:5 clamp7"},
{(const void*)w9025, "shopthings.js:136 pan"},
{(const void*)w9116, "roaddust.js:53 function"},
{(const void*)w9130, "light.js:10 css"},
{(const void*)w9142, "light.js:32 sunFor"},
{(const void*)w9147, "light.js:51 function"},
{(const void*)w9148, "light.js:51 function"},
{(const void*)w9155, "light.js:148 window_"},
{(const void*)w9175, "stills.js:23 old"},
{(const void*)w9187, "roadview.js:51 brink"},
{(const void*)w9193, "roadview.js:59 one"},
{(const void*)w9213, "roadview.js:107 pine"},
{(const void*)f9221, "roadview.js:117 arm3"},
{(const void*)w9243, "roadview.js:149 frac_"},
{(const void*)f9255, "alpssights.js:15 leaf4"},
{(const void*)w9322, "alpsvillage.js:12 terrace2"},
{(const void*)w9347, "alpsvillage.js:53 function"},
{(const void*)w9395, "alpsland.js:29 function"},
{(const void*)w9411, "alpsland.js:81 function"},
{(const void*)w9456, "alpslittles.js:25 washing"},
{(const void*)w9514, "alps.js:65 larch"},
{(const void*)w9516, "alps.js:69 loads"},
{(const void*)w9536, "nevadaview.js:13 lines"},
{(const void*)w9549, "nevadaview.js:29 trunk"},
{(const void*)w9553, "nevadaview.js:33 prickly"},
{(const void*)w9801, "nevadathird.js:4 dry2"},
{(const void*)w9830, "nevadasights.js:22 function"},
{(const void*)w9841, "nevadasights.js:36 rockpile"},
{(const void*)f9924, "nevadasights.js:133 y"},
{(const void*)w10010, "nevadalittles.js:72 movieset"},
{(const void*)w10030, "nevadalittles.js:98 yardsale"},
{(const void*)f10147, "nevadacity.js:78 big3"},
{(const void*)f10162, "nevadacity.js:110 h4"},
{(const void*)w10179, "nevada.js:7 plain2"},
{(const void*)w10182, "nevada.js:27 species"},
{(const void*)w10207, "africaplants.js:17 camel"},
{(const void*)w10247, "africaplants.js:32 mopane"},
{(const void*)w10407, "africaview.js:33 function"},
{(const void*)w10424, "africaview.js:53 ferry"},
{(const void*)w10547, "africamarket.js:38 function"},
{(const void*)w10568, "africamarket.js:79 function"},
{(const void*)w10670, "asiaview.js:285 karaoke"},
{(const void*)f10781, "asiaplaces.js:170 roof4"},
{(const void*)w10885, "africaplaces.js:122 fishercots"},
{(const void*)f10916, "africaplaces.js:154 teeth"},
{(const void*)w10919, "africaplaces.js:158 function"},
{(const void*)w10978, "africa.js:7 green2"},
{(const void*)w11000, "africa.js:32 rainNorth"},
{(const void*)w11001, "africa.js:32 byCape"},
{(const void*)w11047, "asiabazaar.js:8 sit"},
{(const void*)w11058, "asiabazaar.js:15 function"},
{(const void*)w11142, "asia.js:46 species"},
{(const void*)w11151, "asia.js:76 species"},
{(const void*)w11161, "asia.js:143 function"},
{(const void*)w11168, "floridaview.js:12 begin"},
{(const void*)w11246, "floridaview.js:180 airboats"},
{(const void*)w11267, "floridaview.js:206 speedway"},
{(const void*)w11308, "floridaview.js:251 iguana"},
{(const void*)w11361, "floridaplaces.js:7 P04"},
{(const void*)w11394, "floridaplaces.js:145 starisle"},
{(const void*)w11452, "floridaplaces.js:206 function"},
{(const void*)w11500, "floridaplaces.js:245 function"},
{(const void*)w11542, "floridaplaces.js:300 S9"},
{(const void*)w11654, "moonlock.js:28 function"},
{(const void*)w11686, "moonstamp.js:11 q"},
{(const void*)w11798, "moontown.js:85 slide"},
{(const void*)w11864, "mooncity.js:87 PLANTER"},
{(const void*)w11875, "mooncity.js:127 paint"},
{(const void*)w11933, "moonlockview.js:28 mural"},
{(const void*)w12232, "japantokyo.js:151 pair"},
{(const void*)w12345, "japanplaces.js:76 function"},
{(const void*)w12363, "japanplaces.js:99 surf"},
{(const void*)w12384, "japanlittles.js:26 uni"},
{(const void*)f12512, "japancars.js:35 mat5"},
{(const void*)w12543, "japan.js:15 bay2"},
{(const void*)w12570, "japan.js:91 function"},
{(const void*)w12624, "stamps.js:50 function"},
{(const void*)w12705, "sites.js:7 dim5"},
{(const void*)w12713, "sites.js:21 pick"},
{(const void*)w12794, "sites.js:135 cones"},
{(const void*)w12848, "sites.js:226 function"},
{(const void*)w12880, "mend.js:8 coat2"},
{(const void*)w12891, "stop.js:12 flat"},
{(const void*)w12922, "close.js:21 put"},
{(const void*)w13039, "moon.js:102 function"},
{(const void*)f13075, "moon.js:127 off3"},
{(const void*)w13219, "form3.js:11 green3"},
{(const void*)w13278, "lineup.js:8 word2"},
{(const void*)w13462, "scene.js:112 function"},
{(const void*)w13494, "scene.js:146 fence"},
{(const void*)f13495, "scene.js:147 dim11"},
{(const void*)w13620, "sky.js:16 one8"},
{(const void*)w13664, "pen.js:30 function"},
{(const void*)w13665, "pen.js:33 box"},
{(const void*)w14034, "traffic.js:639 nose"},
{(const void*)w14100, "eight.js:143 dash"},
{(const void*)w14162, "young.js:11 flip2"},
{(const void*)w14188, "young.js:34 back3"},
{(const void*)w14272, "street.js:6 ell"},
{(const void*)w14308, "street.js:305 dash"},
{(const void*)w14362, "icons.js:80 front"},
{(const void*)w14479, "cars2.js:86 rear"},
{(const void*)w14513, "cars2.js:428 bonnet"},
{(const void*)w14609, "hoods.js:101 draw"},
{(const void*)f14632, "out.js:18 s2"},
{(const void*)w14653, "out.js:40 function"},
{(const void*)w14702, "mirror.js:5 hear"},
{(const void*)w14841, "others.js:36 function"},
{(const void*)w14842, "others.js:37 function"},
{(const void*)w14875, "hall.js:6 before"},
{(const void*)w14880, "hall.js:9 function"},
{(const void*)w14894, "view.js:11 function"},
{(const void*)w14989, "clocks.js:32 bar"},
{(const void*)w14991, "clocks.js:35 heat"},
{(const void*)w15143, "young.js:45 before"},
{(const void*)w15209, "cars2.js:21 door"},
{(const void*)w15230, "cab.js:18 place"},
{(const void*)w15294, "scene.js:21 P13"},
{(const void*)w15363, "scene.js:272 options"},
{(const void*)w15407, "scene.js:411 step"},
{(const void*)w15619, "profile.js:12 function"},
{(const void*)w15681, "garage.js:80 labels"},
{(const void*)w15764, "crowd.js:241 function"},
{(const void*)w15957, "surroundlife.js:164 function"},
{(const void*)w16029, "surroundlife.js:212 function"},
{(const void*)w16053, "surround.js:54 function"},
{(const void*)w16090, "surround.js:93 function"},
{(const void*)w16202, "surround.js:216 function"},
{(const void*)w16221, "surround.js:238 murmur"},
{(const void*)w16277, "station.js:67 takes"},
{(const void*)w16571, "venue.js:41 function"},
{(const void*)w16616, "venue.js:112 function"},
{(const void*)w16692, "echo.js:5 fades"},
{(const void*)w16772, "tour.js:156 paint"},
{(const void*)w16897, "story.js:68 log"},
{(const void*)w17139, "story.js:511 function"},
{(const void*)w17153, "career.js:16 sec5"},
{(const void*)w17155, "career.js:20 bell4"},
{(const void*)w17167, "career.js:78 The"},
{(const void*)w17209, "career.js:223 trapOf"},
{(const void*)w17213, "career.js:228 atHome"},
{(const void*)w17297, "career.js:457 text"},
{(const void*)w17321, "career.js:464 title"},
{(const void*)w17353, "career.js:472 function"},
{(const void*)w17459, "career.js:604 home"},
{(const void*)w17539, "career.js:906 function"},
{(const void*)w17706, "careerrun.js:58 function"},
{(const void*)w17744, "shopyard.js:4 function"},
{(const void*)w17768, "shoprudy.js:67 function"},
{(const void*)w17941, "shopollie.js:81 function"},
{(const void*)w17949, "shopollie.js:85 function"},
{(const void*)w18014, "shopollie.js:177 function"},
{(const void*)w18079, "shophome.js:1 fits"},
{(const void*)w18145, "shopdrive.js:69 things17"},
{(const void*)w18192, "shophome.js:85 function"},
{(const void*)w18231, "shophome.js:122 function"},
{(const void*)w18430, "shopacts.js:60 arch3"},
{(const void*)w18491, "shoplife.js:28 at"},
{(const void*)w18509, "shoplife.js:34 function"},
{(const void*)w18641, "shopsound.js:36 function"},
{(const void*)w18680, "shop.js:35 step"},
{(const void*)w18806, "shopview.js:47 function"},
{(const void*)w18988, "firstplaces.js:117 posts"},
{(const void*)w19008, "firstplaces.js:142 cam"},
{(const void*)w19187, "tin.js:96 function"},
{(const void*)w19247, "lastweek.js:91 function"},
{(const void*)w19255, "weekcard.js:27 auto"},
{(const void*)w19261, "weekcard.js:32 night10"},
{(const void*)w19321, "weekcard.js:99 function"},
{(const void*)w19325, "weekcard.js:103 cash"},
{(const void*)w19431, "weekcard.js:171 function"},
{(const void*)f19499, "storyart.js:30 w"},
{(const void*)w19644, "storyart.js:121 over"},
{(const void*)w19685, "storyart.js:146 speck2"},
{(const void*)w19751, "storyart.js:174 function"},
{(const void*)w19767, "storyart.js:180 function"},
{(const void*)w19771, "storyart.js:182 function"},
{(const void*)w19807, "storyart.js:195 menu"},
{(const void*)w19827, "storyart.js:200 function"},
{(const void*)w20023, "careerview.js:175 function"},
{(const void*)w20144, "main.js:94 mutedHere"},
{(const void*)w20198, "main.js:239 function"},
{(const void*)w20249, "main.js:272 flip3"},
{(const void*)w20356, "main.js:359 function"},
{(const void*)w20462, "main.js:448 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
