#include "game.hpp"
// body3 9264
Value f150(double u_7424, Value mixc12_7352, Value L2_7353, Value own8_7383, Value see3_7386, Value far6_7378, double w_7380, Value f3_7358, double el2_7384, Value here3_7362) { 
return ({ const Value t1951[] = {({ const Value t1952[] = {f149(u_7424, w_7380, f3_7358, L2_7353, el2_7384, mixc12_7352, here3_7362), ({ const Value t1953[] = {get(L2_7353, NM(62), SITE(1317)), own8_7383, get(L2_7353, NM(223), SITE(1318))}; call(mixc12_7352, undefined, t1953, uint32_t(3)); }), see3_7386}; call(mixc12_7352, undefined, t1952, uint32_t(3)); }), ({ const Value t1954 = L2_7353; ({ const Value t1955[] = {Value(u_7424)}; invoke(t1954, NM(317), SITE(1319), t1955, uint32_t(1)); }); }), Value((num(far6_7378) * 0.75))}; call(mixc12_7352, undefined, t1951, uint32_t(3)); });
}
// q2 10993
Value f198(Value l_7825, Value f3_7826, Value s2_7827, Value c2_7792, Value x_7788, Value m3_7790, Value y_7789) { if (missing(s2_7827)) s2_7827 = Value(true); 
(void)({ const Value t2765 = c2_7792; invoke(t2765, NM(132), SITE(1769), nullptr, uint32_t(0)); });
(void)({ const Value t2766 = l_7825; ({ const Value t2767[] = {Value(function(w199, "", 2, {c2_7792, x_7788, m3_7790, y_7789}, 2))}; invoke(t2766, NM(12), SITE(1770), t2767, uint32_t(1)); }); });
(void)({ const Value t2768 = c2_7792; invoke(t2768, NM(137), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2769 = f3_7826; set(c2_7792, NM(49), t2769, SITE(1772)); t2769; });
(void)({ const Value t2770 = c2_7792; invoke(t2770, NM(134), SITE(1773), nullptr, uint32_t(0)); });
if (truthy(s2_7827)) {
(void)({ const Value t2771 = c2_7792; invoke(t2771, NM(136), SITE(1774), nullptr, uint32_t(0)); });
}
return undefined;
}
// again3 16870
Value f285(Value what_8537, Value x2_8538, Value put__8369) { 
return ({ const Value t4380 = put__8369; ({ const Value t4381[] = {Value(function(w286, "", 1, {what_8537, x2_8538}, 2))}; invoke(t4380, NM(8), SITE(2794), t4381, uint32_t(1)); }); });
}
// lights3 16978
Value f307(Value out7_8601, Value put5_8602, Box* seed2_8250) { Globals& G = *now_; 
Value L2_8603 = get(out7_8601, NM(190), SITE(2822)); Value gap3_8604 = get(get(out7_8601, NM(65), SITE(2823)), NM(26), SITE(2824));
{ Box* x_8605 = box(Value((500.0 + (num(gap3_8604) * (0.3 + (0.5 * num(({ const Value t4421[] = {seed2_8250->v, Value(981.0), get(out7_8601, NM(1), SITE(2825))}; call(G.hash_29, undefined, t4421, uint32_t(3)); })))))))); double k_8606 = 0.0;
for (bool t4420 = false;; t4420 = true) { if (t4420) { x_8605 = box(x_8605->v); (k_8606 = (k_8606 + 1.0));
 } if (!({ Value t4422 = x_8605->v; less(t4422, Value((num(L2_8603) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4423 = get(out7_8601, NM(413), SITE(2826)); ({ const Value t4424[] = {Value(function(w308, "", 1, {Value(reinterpret_cast<uint64_t>(x_8605), 0)}, 2))}; invoke(t4423, NM(8), SITE(2827), t4424, uint32_t(1)); }); }))) {
{
double long3_8608 = (62.0 + (24.0 * num(({ const Value t4425[] = {seed2_8250->v, Value(982.0), get(out7_8601, NM(1), SITE(2828))}; call(G.hash_29, undefined, t4425, uint32_t(3)); })))); double v_8609 = (num(({ const Value t4426 = get(get(out7_8601, NM(65), SITE(2829)), NM(455), SITE(2830)); truthy(t4426) ? t4426 : Value(13.0); })) * 0.95);
(void)({ const Value t4427[] = {TX(182), x_8605->v, made(SHAPE(56), {Value(k_8606), Value(long3_8608), Value((0.52 + (0.12 * num(({ const Value t4428[] = {seed2_8250->v, Value(983.0), get(out7_8601, NM(1), SITE(2831)), Value(k_8606)}; call(G.hash_29, undefined, t4428, uint32_t(4)); }))))), Value(({ double t4430 = (num(x_8605->v) / v_8609); (t4430 + (6.0 * (num(({ const Value t4429[] = {seed2_8250->v, Value(984.0), get(out7_8601, NM(1), SITE(2832)), Value(k_8606)}; call(G.hash_29, undefined, t4429, uint32_t(4)); })) - 0.5))); }))})}; call(put5_8602, undefined, t4427, uint32_t(3)); });
}
}
(void)(x_8605->v = ({ Value t4432 = x_8605->v; add(t4432, Value((num(gap3_8604) * (0.7 + (0.6 * num(({ const Value t4431[] = {seed2_8250->v, Value(985.0), get(out7_8601, NM(1), SITE(2833)), Value(k_8606)}; call(G.hash_29, undefined, t4431, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// lanes2 17086
Value f366(Value s2_8789, Value across2_8297, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
return get(f359(s2_8789, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), NM(480), SITE(3090));
}
Value w366(const Call& c) { (void)c; const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f366(c[0], across2_8297, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// kindOf 17731
Value f418(Value k_9097, Value rear2_9098) { Globals& G = *now_; if (missing(rear2_9098)) rear2_9098 = TX(26); 
Value id_9099 = add(k_9097, rear2_9098);
Value q2_9100 = ({ const Value t5245 = G.kinds_579; ({ const Value t5246[] = {id_9099}; invoke(t5245, NM(147), SITE(3445), t5246, uint32_t(1)); }); });
if (!truthy(q2_9100)) {
{
Value p_9101 = (truthy(element(G.JOINT_577, k_9097)) ? ({ const Value t5247 = G.JOINT_577; const Value t5248 = element(t5247, k_9097); ({ const Value t5249[] = {({ const Value t5250 = rear2_9098; truthy(t5250) ? t5250 : TX(235); })}; call(t5248, t5247, t5249, uint32_t(1)); }); }) : listed({element(G.CARS_574, k_9097)})); Value nose_9102 = get(element(p_9101, 0.0), NM(507), SITE(3446)); Value back4_9103 = (truthy(element(p_9101, 1.0)) ? ({ Value t5251 = element(get(element(p_9101, 0.0), NM(409), SITE(3447)), 0.0); add(t5251, get(element(p_9101, 1.0), NM(508), SITE(3448))); }) : get(element(p_9101, 0.0), NM(508), SITE(3449)));
(void)({ const Value t5252 = G.kinds_579; ({ const Value t5253[] = {id_9099, (q2_9100 = made(SHAPE(67), {p_9101, Value((num(nose_9102) - num(back4_9103))), Value((num(add(nose_9102, back4_9103)) / 2.0)), ({ const Value t5254 = global(NM(39), SITE(3450)); ({ Arr* t5255 = array(1); spread(t5255, ({ const Value t5256 = p_9101; ({ const Value t5257[] = {Value(function(w419, "", 1, {}, 2))}; invoke(t5256, NM(41), SITE(3451), t5257, uint32_t(1)); }); })); const Value t5255r = invoke(t5254, NM(252), SITE(3452), t5255->a, uint32_t(t5255->n)); keep(t5255); t5255r; }); }), element(p_9101, 0.0)}))}; invoke(t5252, NM(150), SITE(3453), t5253, uint32_t(2)); }); });
}
}
return q2_9100;
}
// alone 21934
Value f475(Value f4_9669, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, double w_9597, Value line8_9600) { 
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
bool k2_9670 = truthy(few_9616->v);
(void)(few_9616->v = Value(false));
(void)call(f4_9669, undefined, nullptr, uint32_t(0));
(void)(few_9616->v = Value(k2_9670));
return undefined;
}
// function 22011
Value w485(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value Lh_9633 = c.fn->held_()[2];   
return f493(kit5_9624, get(o_9594, NM(618), SITE(4614)), Lh_9633, true, undefined);
}
// ln 22260
Value f495(Value p_9763, double W6_9764, Value col_9765, Value line8_9743, Value c2_9739, Value w_9740) { Globals& G = *now_; if (missing(col_9765)) col_9765 = line8_9743; 
(void)({ const Value t6939 = col_9765; set(c2_9739, NM(131), t6939, SITE(4779)); t6939; });
(void)({ const Value t6941 = ({ const Value t6940[] = {Value(W6_9764), w_9740}; call(G.max2_671, undefined, t6940, uint32_t(2)); }); set(c2_9739, NM(135), t6941, SITE(4780)); t6941; });
(void)({ const Value t6942 = c2_9739; invoke(t6942, NM(132), SITE(4781), nullptr, uint32_t(0)); });
(void)({ const Value t6943 = p_9763; ({ const Value t6944[] = {Value(function(w496, "", 2, {c2_9739}, 2))}; invoke(t6943, NM(12), SITE(4782), t6944, uint32_t(1)); }); });
(void)({ const Value t6945 = c2_9739; invoke(t6945, NM(136), SITE(4783), nullptr, uint32_t(0)); });
return undefined;
}
// I2 26440
Value f698(Value v_10899, Value T4_10871, Value n3_10883) { 
Value o2_10900 = ({ const Value t11691 = T4_10871; ({ const Value t11692[] = {v_10899}; invoke(t11691, NM(601), SITE(7494), t11692, uint32_t(1)); }); }); double k_10901 = (0.34 + (0.62 * num(n3_10883)));
return ({ const Value t11693 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t11694[] = {Value(function(w699, "", 1, {o2_10900, Value(k_10901), v_10899, n3_10883}, 2))}; invoke(t11693, NM(41), SITE(7495), t11694, uint32_t(1)); }); });
}
Value w698(const Call& c) { (void)c; const Value T4_10871 = c.fn->held_()[0]; const Value n3_10883 = c.fn->held_()[1]; return Value(f698(c[0], T4_10871, n3_10883)); }
// function 26589
Value w717(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value T4_10871 = c.fn->held_()[2]; const Value css11_10878 = c.fn->held_()[3]; const Value I2_10893 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5]; const Value r_10891 = c.fn->held_()[6]; const Value heap5_10919 = c.fn->held_()[7]; const Value c2_10877 = c.fn->held_()[8]; const Value G14_10890 = c.fn->held_()[9];   
Value V3_11005 = ({ const Value t11745[] = {get(G.IN_865, NM(836), SITE(7516))}; call(box10_10876, undefined, t11745, uint32_t(1)); }); const Value t11746 = listOf(get(p_10881, NM(398), SITE(7517))); Value x_11006 = element(t11746, 0.0); Value e_11007 = element(t11746, 1.0); double w_11008 = (num(e_11007) - num(x_11006));
(void)({ const Value t11747 = V3_11005; ({ const Value t11748[] = {x_11006, Value(0.0), Value(w_11008), Value(1.32), f700(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11747, NM(227), SITE(7518), t11748, uint32_t(5)); }); });
(void)f713(V3_11005, add(x_11006, Value(0.03)), 0.1, (w_11008 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_10891, heap5_10919);
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11749 = V3_11005; ({ const Value t11750[] = {({ const Value t11751 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t11752[] = {Value(function(w718, "", 1, {x_11006, Value(w_11008)}, 2))}; invoke(t11751, NM(41), SITE(7519), t11752, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11749, NM(205), SITE(7520), t11750, uint32_t(3)); }); });
(void)({ const Value t11753 = V3_11005; ({ const Value t11754[] = {Value((num(x_11006) - 0.04)), Value(1.32), Value((w_11008 + 0.08)), Value(0.06), f700(get(T4_10871, NM(833), SITE(7521)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11753, NM(227), SITE(7522), t11754, uint32_t(6)); }); });
return undefined;
}
// lines 26817
Value w744(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value mixc12_11130 = c.fn->held_()[2]; const Value line8_11135 = c.fn->held_()[3];  Value p_11159 = c[0]; Value t11963 = c[1]; if (t11963.undef()) t11963 = Value(0.8); Value w_11160 = t11963; Value t11964 = c[2]; if (t11964.undef()) t11964 = Value(0.7); Value al_11161 = t11964; Value col_11162 = c[3]; 
(void)({ const Value t11965 = c2_11127; invoke(t11965, NM(132), SITE(7675), nullptr, uint32_t(0)); });
for (Walk t11966(p_11159); t11966.next();) { Value l_11163 = t11966.now();
(void)({ const Value t11967 = l_11163; ({ const Value t11968[] = {Value(function(w745, "", 2, {c2_11127, self}, 2))}; invoke(t11967, NM(12), SITE(7676), t11968, uint32_t(1)); }); });
}
(void)({ const Value t11972 = ({ const Value t11969[] = {({ const Value t11971 = col_11162; truthy(t11971) ? t11971 : ({ const Value t11970[] = {line8_11135, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11130, undefined, t11970, uint32_t(3)); }); }), al_11161}; call(css11_11129, undefined, t11969, uint32_t(2)); }); set(c2_11127, NM(131), t11972, SITE(7677)); t11972; });
(void)({ const Value t11973 = w_11160; set(c2_11127, NM(135), t11973, SITE(7678)); t11973; });
(void)({ const Value t11974 = c2_11127; invoke(t11974, NM(136), SITE(7679), nullptr, uint32_t(0)); });
return undefined;
}
// pumps 26891
Value f759(Value K_11225, Value i_11226, Value B8_11227, Value T4_11228, Value look7_11229, Value me_11230) { Globals& G = *now_; 
const Value t12089 = K_11225; needObject(t12089); Value c2_11231 = get(t12089, NM(99), SITE(7761)); Value css11_11232 = get(t12089, NM(188), SITE(7762)); Value L2_11233 = get(t12089, NM(190), SITE(7763)); const Value t12091 = listOf(({ const Value t12090 = get(look7_11229, NM(847), SITE(7764)); truthy(t12090) ? t12090 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11228, NM(833), SITE(7765))}); })); Value body3_11234 = element(t12091, 0.0); Value stripe_11235 = element(t12091, 1.0); Value m3_11236 = get(B8_11227, NM(191), SITE(7766));
(void)({ const Value t12092 = B8_11227; ({ const Value t12093[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12094 = T4_11228; ({ const Value t12095[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12094, NM(601), SITE(7767), t12095, uint32_t(1)); }); }), Value(true)}; invoke(t12092, NM(227), SITE(7768), t12093, uint32_t(6)); }); });
if (!truthy(get(look7_11229, NM(240), SITE(7769)))) {
for (Walk t12096(({ const Value t12097 = get(look7_11229, NM(848), SITE(7770)); truthy(t12097) ? t12097 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12096.next();) { Value x_11237 = t12096.now();
(void)({ const Value t12098 = B8_11227; ({ const Value t12099[] = {Value((({ double t12100 = (num(x_11237) * 0.99); (t12100 + (3.3 * (equal(x_11237, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12101 = T4_11228; ({ const Value t12102[] = {({ const Value t12103 = get(look7_11229, NM(849), SITE(7771)); truthy(t12103) ? t12103 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12101, NM(601), SITE(7772), t12102, uint32_t(1)); }); })}; invoke(t12098, NM(227), SITE(7773), t12099, uint32_t(5)); }); });
}
}
{ double q2_11238 = 0.0;
for (; ({ double t12105 = q2_11238; less(Value(t12105), get(G.STOP_527, NM(842), SITE(7774)), 0); }); (q2_11238 = (q2_11238 + 1.0))) {
{
double x_11239 = ({ double t12107 = ({ double t12106 = q2_11238; (t12106 - ((num(get(G.STOP_527, NM(842), SITE(7775))) - 1.0) / 2.0)); }); (t12107 * num(get(G.STOP_527, NM(267), SITE(7776)))); }); Value on13_11240 = ({ const Value t12110 = ({ const Value t12109 = me_11230; !truthy(t12109) ? t12109 : Value(({ Value t12108 = get(me_11230, NM(850), SITE(7777)); equal(t12108, Value(q2_11238)); })); }); !truthy(t12110) ? t12110 : Value((((equal(get(me_11230, NM(494), SITE(7778)), TX(3)) || equal(get(me_11230, NM(494), SITE(7779)), TX(637))) || equal(get(me_11230, NM(494), SITE(7780)), TX(638))) || equal(get(me_11230, NM(494), SITE(7781)), TX(639)))); }); Value at11_11241 = ({ const Value t12111 = on13_11240; !truthy(t12111) ? t12111 : Value(!equal(get(me_11230, NM(494), SITE(7782)), TX(3))); });
if (truthy(get(look7_11229, NM(851), SITE(7783)))) {
{
(void)({ const Value t12112 = look7_11229; ({ const Value t12113[] = {K_11225, i_11226, B8_11227, T4_11228, Value(x_11239), on13_11240, at11_11241}; invoke(t12112, NM(851), SITE(7784), t12113, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12114 = B8_11227; ({ const Value t12115[] = {Value((x_11239 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12116 = T4_11228; ({ const Value t12117[] = {body3_11234}; invoke(t12116, NM(601), SITE(7785), t12117, uint32_t(1)); }); })}; invoke(t12114, NM(227), SITE(7786), t12115, uint32_t(5)); }); });
(void)({ const Value t12118 = B8_11227; ({ const Value t12119[] = {Value((x_11239 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12120[] = {({ const Value t12121 = T4_11228; ({ const Value t12122[] = {stripe_11235}; invoke(t12121, NM(601), SITE(7787), t12122, uint32_t(1)); }); })}; call(css11_11232, undefined, t12120, uint32_t(1)); }), Value(false)}; invoke(t12118, NM(227), SITE(7788), t12119, uint32_t(6)); }); });
(void)({ const Value t12123 = B8_11227; ({ const Value t12124[] = {Value((x_11239 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12125[] = {({ const Value t12126 = K_11225; ({ const Value t12127[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12128 = L2_11233; ({ const Value t12129[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12128, NM(171), SITE(7789), t12129, uint32_t(4)); }); })}; invoke(t12126, NM(189), SITE(7790), t12127, uint32_t(3)); }); }), Value(0.9)}; call(css11_11232, undefined, t12125, uint32_t(2)); }), Value(false)}; invoke(t12123, NM(227), SITE(7791), t12124, uint32_t(6)); }); });
(void)({ const Value t12130 = B8_11227; ({ const Value t12131[] = {Value((x_11239 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12132[] = {({ const Value t12133 = T4_11228; ({ const Value t12134[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12133, NM(601), SITE(7792), t12134, uint32_t(1)); }); })}; call(css11_11232, undefined, t12132, uint32_t(1)); }), Value(false)}; invoke(t12130, NM(227), SITE(7793), t12131, uint32_t(6)); }); });
(void)({ const Value t12135 = B8_11227; ({ const Value t12136[] = {Value((x_11239 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12137[] = {({ const Value t12138 = T4_11228; ({ const Value t12139[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12138, NM(601), SITE(7794), t12139, uint32_t(1)); }); })}; call(css11_11232, undefined, t12137, uint32_t(1)); }), Value(false)}; invoke(t12135, NM(227), SITE(7795), t12136, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12143 = !truthy(get(look7_11229, NM(851), SITE(7796))); !t12143 ? Value(t12143) : ({ const Value t12142 = ({ const Value t12141 = ({ const Value t12140 = me_11230; !truthy(t12140) ? t12140 : Value(!equal(get(me_11230, NM(494), SITE(7797)), TX(638))); }); !truthy(t12141) ? t12141 : Value(!equal(get(me_11230, NM(494), SITE(7798)), TX(639))); }); truthy(t12142) ? t12142 : Value(!truthy(on13_11240)); }); }))) {
(void)({ const Value t12144 = B8_11227; ({ const Value t12145[] = {listed({listed({listed({Value((x_11239 + 0.42)), Value(1.35)}), listed({Value((x_11239 + 0.62)), Value(0.5)}), listed({Value((x_11239 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12144, NM(205), SITE(7799), t12145, uint32_t(3)); }); });
}
double shown3_11242 = (1.0 - num(({ const Value t12146[] = {({ const Value t12147 = get(get(K_11225, NM(92), SITE(7800)), NM(173), SITE(7801)); truthy(t12147) ? t12147 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_28, undefined, t12146, uint32_t(3)); })));
if ((shown3_11242 < 0.02)) {
continue;
}
(void)({ const Value t12148 = c2_11231; invoke(t12148, NM(54), SITE(7802), nullptr, uint32_t(0)); });
(void)({ const Value t12149 = c2_11231; const Value t12151 = get(t12149, NM(151), SITE(7803)); const double t12152 = (num(t12151) * shown3_11242); set(t12149, NM(151), Value(t12152), SITE(7804)); t12152; });
(void)({ const Value t12153 = c2_11231; invoke(t12153, NM(132), SITE(7805), nullptr, uint32_t(0)); });
(void)({ const Value t12154 = c2_11231; ({ const Value t12155[] = {({ const Value t12156 = B8_11227; ({ const Value t12157[] = {Value(x_11239)}; invoke(t12156, NM(76), SITE(7806), t12157, uint32_t(1)); }); }), ({ const Value t12158 = B8_11227; ({ const Value t12159[] = {Value(2.32), Value(x_11239)}; invoke(t12158, NM(198), SITE(7807), t12159, uint32_t(2)); }); }), Value((0.33 * num(m3_11236))), Value(0.0), Value(7.0)}; invoke(t12154, NM(146), SITE(7808), t12155, uint32_t(5)); }); });
(void)({ const Value t12165 = (truthy(at11_11241) ? ({ const Value t12160[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11232, undefined, t12160, uint32_t(1)); }) : (truthy(on13_11240) ? ({ const Value t12161[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11232, undefined, t12161, uint32_t(1)); }) : ({ const Value t12162[] = {({ const Value t12163 = K_11225; ({ const Value t12164[] = {get(L2_11233, NM(62), SITE(7809)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12163, NM(189), SITE(7810), t12164, uint32_t(3)); }); })}; call(css11_11232, undefined, t12162, uint32_t(1)); }))); set(c2_11231, NM(49), t12165, SITE(7811)); t12165; });
(void)({ const Value t12166 = c2_11231; invoke(t12166, NM(134), SITE(7812), nullptr, uint32_t(0)); });
(void)({ const Value t12167 = get(T4_11228, NM(196), SITE(7813)); set(c2_11231, NM(131), t12167, SITE(7814)); t12167; });
(void)({ const double t12168 = 0.9; set(c2_11231, NM(135), Value(t12168), SITE(7815)); t12168; });
(void)({ const Value t12169 = c2_11231; invoke(t12169, NM(136), SITE(7816), nullptr, uint32_t(0)); });
(void)({ const Value t12170 = B8_11227; ({ const Value t12171[] = {Value(toStr(Value((q2_11238 + 1.0)))), Value(x_11239), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12172[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11232, undefined, t12172, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12170, NM(60), SITE(7817), t12171, uint32_t(7)); }); });
(void)({ const Value t12173 = c2_11231; invoke(t12173, NM(61), SITE(7818), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 27584
Value w796(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value K_11332 = c.fn->held_()[1]; const Value P14_11345 = c.fn->held_()[2]; const Value r_11346 = c.fn->held_()[3];  Value B8_11397 = c[0]; 
return ({ const Value t12504 = look7_11344; ({ const Value t12505[] = {K_11332, B8_11397, P14_11345, r_11346}; invoke(t12504, NM(534), SITE(8047), t12505, uint32_t(4)); }); });
}
// function 28290
Value w875(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11667 = c[0]; Value i_11668 = c[1]; 
(void)({ const double t13696 = 1.0; set(a2_11667, NM(85), Value(t13696), SITE(8709)); t13696; });
(void)({ const Value t13698 = ({ const Value t13697 = element(element(L2_11658, i_11668), 1.0); set(a2_11667, NM(433), t13697, SITE(8710)); t13697; }); set(a2_11667, NM(84), t13698, SITE(8711)); t13698; });
return undefined;
}
// function 28785
static Sleeper g958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11830 = c[0]; 
const Value t14711 = listOf(({ const Value t14710[] = {S37_11830, listed({TX(699), TX(653), TX(660)}), Value(2.0)}; call(G.group_920, undefined, t14710, uint32_t(3)); })); Value a2_11831 = element(t14711, 0.0); Value b_11832 = element(t14711, 1.0);
(void)(co_await Each{({ const Value t14712 = S37_11830; ({ const Value t14713[] = {({ const Value t14714 = a2_11831; ({ const Value t14715[] = {add(get(S37_11830, NM(0), SITE(9427)), Value(1.5)), get(S37_11830, NM(74), SITE(9428))}; invoke(t14714, NM(886), SITE(9429), t14715, uint32_t(2)); }); }), ({ const Value t14716 = b_11832; ({ const Value t14717[] = {Value((num(get(S37_11830, NM(0), SITE(9430))) - 1.5)), get(S37_11830, NM(74), SITE(9431))}; invoke(t14716, NM(886), SITE(9432), t14717, uint32_t(2)); }); })}; invoke(t14712, NM(232), SITE(9433), t14713, uint32_t(2)); }); })});
(void)({ const double t14718 = (-1.0); set(a2_11831, NM(85), Value(t14718), SITE(9434)); t14718; });
(void)({ const double t14719 = 1.0; set(b_11832, NM(85), Value(t14719), SITE(9435)); t14719; });
Value o_11833 = ({ const Value t14720 = S37_11830; ({ const Value t14721[] = {TX(926), get(S37_11830, NM(0), SITE(9436)), get(S37_11830, NM(74), SITE(9437)), made(SHAPE(177), {TX(1020)})}; invoke(t14720, NM(895), SITE(9438), t14721, uint32_t(4)); }); });
{ double i_11834 = 0.0;
for (; (i_11834 < 10.0); (i_11834 = (i_11834 + 1.0))) {
{
const Value t14723 = listOf((truthy(double(i32(i_11834) & i32(1.0))) ? listed({a2_11831, b_11832}) : listed({b_11832, a2_11831}))); Value p_11835 = element(t14723, 0.0); Value q2_11836 = element(t14723, 1.0);
(void)({ const Value t14724 = S37_11830; ({ const Value t14725[] = {TX(926), Value((-24.0)), p_11835}; invoke(t14724, NM(870), SITE(9439), t14725, uint32_t(3)); }); });
(void)({ const Value t14726 = S37_11830; ({ const Value t14727[] = {({ const Value t14728 = p_11835; ({ const Value t14729[] = {({ const Value t14730 = S37_11830; ({ const Value t14731[] = {TX(746), TX(931), TX(1021)}; invoke(t14730, NM(887), SITE(9440), t14731, uint32_t(3)); }); }), Value(0.8)}; invoke(t14728, NM(890), SITE(9441), t14729, uint32_t(2)); }); })}; invoke(t14726, NM(283), SITE(9442), t14727, uint32_t(1)); }); });
double t_11837 = 0.0;
while ((t_11837 < 1.0)) {
{
(void)(t_11837 = ({ double t14732 = t_11837; (t14732 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14736 = ({ Value t14735 = get(p_11835, NM(0), SITE(9443)); add(t14735, Value(({ double t14734 = ({ Value t14733 = get(q2_11836, NM(0), SITE(9444)); (num(t14733) - num(get(p_11835, NM(0), SITE(9445)))); }); (t14734 * t_11837); }))); }); set(o_11833, NM(0), t14736, SITE(9446)); t14736; });
(void)({ const double t14738 = (0.7 + ({ double t14737 = (7.0 * t_11837); (t14737 * (1.0 - t_11837)); })); set(o_11833, NM(603), Value(t14738), SITE(9447)); t14738; });
}
}
}
} }
(void)({ const double t14739 = 0.0; set(o_11833, NM(603), Value(t14739), SITE(9448)); t14739; });
(void)(co_await Each{({ const Value t14740 = S37_11830; ({ const Value t14741[] = {({ const Value t14742 = a2_11831; ({ const Value t14743[] = {TX(712), Value(2.0)}; invoke(t14742, NM(890), SITE(9449), t14743, uint32_t(2)); }); }), ({ const Value t14744 = b_11832; ({ const Value t14745[] = {TX(907), Value(2.0)}; invoke(t14744, NM(890), SITE(9450), t14745, uint32_t(2)); }); })}; invoke(t14740, NM(232), SITE(9451), t14741, uint32_t(2)); }); })});
(void)({ const bool t14746 = true; set(o_11833, NM(896), Value(t14746), SITE(9452)); t14746; });
(void)(co_await Each{({ const Value t14747 = S37_11830; ({ const Value t14748[] = {({ const Value t14749 = a2_11831; ({ const Value t14750[] = {Value(1.0)}; invoke(t14749, NM(892), SITE(9453), t14750, uint32_t(1)); }); }), ({ const Value t14751 = b_11832; ({ const Value t14752[] = {Value((-1.0))}; invoke(t14751, NM(892), SITE(9454), t14752, uint32_t(1)); }); })}; invoke(t14747, NM(232), SITE(9455), t14748, uint32_t(2)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29406
Value w1053(const Call& c) { (void)c;     Value b_12039 = c[0]; 
return ({ const Value t16175 = b_12039; ({ const Value t16176[] = {TX(712), Value(2.0)}; invoke(t16175, NM(890), SITE(10363), t16176, uint32_t(2)); }); });
}
// function 30269
Value w1143(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12244 = c[0]; Value i_12245 = c[1]; 
return ({ const Value t17994 = m3_12244; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12239, NM(0), SITE(11668))) - 0.3); (t17996 + (num(i_12245) * 0.5)); })), get(m3_12244, NM(74), SITE(11669)), made(SHAPE(169), {Value(3.2)})}; invoke(t17994, NM(886), SITE(11670), t17995, uint32_t(3)); }); });
}
// function 30546
Value w1175(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12315 = c.fn->held_()[0]; const Value k_12318 = c.fn->held_()[1]; const Value T4_12317 = c.fn->held_()[2];  Value i_12320 = c[0]; 
return ({ const Value t18430 = S37_12315; ({ const Value t18431[] = {k_12318, null, made(SHAPE(173), {({ Value t18432 = add(get(T4_12317, NM(0), SITE(11927)), Value(2.4)); add(t18432, Value((num(i_12320) * 0.5))); }), Value(({ double t18433 = (G.TZ_897 - 0.5); (t18433 + (num(i_12320) * 0.12)); })), Value((equal(k_12318, TX(978)) ? 0.8 : 0.85))})}; invoke(t18430, NM(889), SITE(11928), t18431, uint32_t(3)); }); });
}
// function 30640
Value w1186(const Call& c) { (void)c;   const Value l_12349 = c.fn->held_()[0]; const Value S37_12347 = c.fn->held_()[1];  Value a2_12353 = c[0]; Value i_12354 = c[1]; 
return ({ const Value t18607 = Value(function(w1187, "", 0, {a2_12353, i_12354, l_12349, S37_12347}, 0)); call(t18607, undefined, nullptr, uint32_t(0)); });
}
// function 31465
Value w1284(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12645 = c[0]; Value i_12646 = c[1]; 
return ({ const Value t20499[] = {S37_12641, q2_12645, Value(({ double t20500 = (num(get(q2_12645, NM(0), SITE(13245))) - 0.12); (t20500 - (num(i_12646) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_12646) * 0.01)))}; call(G.lob_5339, undefined, t20499, uint32_t(5)); });
}
// pickup 31615
static Sleeper g1300(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12689 = c[0]; Value o_12690 = c[1]; Value p_12691 = c[2]; Value t20765 = c[3]; if (t20765.undef()) t20765 = ({ const Value t20766 = S37_12689; ({ const Value t20767[] = {Value(0.8)}; invoke(t20766, NM(571), SITE(13424), t20767, uint32_t(1)); }); }); Value polite_12692 = t20765; 
if (!truthy(polite_12692)) {
{
(void)(co_await Each{({ const Value t20768 = o_12690; ({ const Value t20769[] = {TX(47), Value(1.2), made(SHAPE(171), {Value((-num(get(o_12690, NM(85), SITE(13425)))))})}; invoke(t20768, NM(890), SITE(13426), t20769, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t20770 = o_12690; ({ const Value t20771[] = {Value(({ Value t20772 = get(p_12691, NM(0), SITE(13427)); (num(t20772) - (0.3 * num(get(o_12690, NM(85), SITE(13428))))); })), add(get(p_12691, NM(74), SITE(13429)), Value(0.05))}; invoke(t20770, NM(886), SITE(13430), t20771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20773 = o_12690; ({ const Value t20774[] = {TX(770), Value(1.8), made(SHAPE(259), {TX(308), TX(353)})}; invoke(t20773, NM(890), SITE(13431), t20774, uint32_t(3)); }); })});
(void)({ const double t20775 = 0.0; set(p_12691, NM(903), Value(t20775), SITE(13432)); t20775; });
(void)({ const double t20776 = 1.0; set(o_12690, NM(117), Value(t20776), SITE(13433)); t20776; });
(void)({ const Value t20777 = TX(353); set(o_12690, NM(118), t20777, SITE(13434)); t20777; });
co_return Value(true);
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33300
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value l_12939 = ({ const Value t22230[] = {S37_12938, listed({TX(653), TX(867), TX(699), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_949, undefined, t22230, uint32_t(5)); });
(void)(co_await Each{({ const Value t22231 = S37_12938; ({ Arr* t22232 = array(1); spread(t22232, ({ const Value t22233 = l_12939; ({ const Value t22234[] = {Value(function(w1381, "", 2, {S37_12938}, 2))}; invoke(t22233, NM(41), SITE(14385), t22234, uint32_t(1)); }); })); const Value t22232r = invoke(t22231, NM(232), SITE(14386), t22232->a, uint32_t(t22232->n)); keep(t22232); t22232r; }); })});
(void)(co_await Each{({ const Value t22235[] = {S37_12938, element(l_12939, 1.0), element(l_12939, 2.0), Value(6.0)}; call(G.chat_5348, undefined, t22235, uint32_t(4)); })});
(void)({ const Value t22236 = S37_12938; ({ const Value t22237[] = {TX(1193), Value((-18.0)), element(l_12939, 0.0)}; invoke(t22236, NM(870), SITE(14387), t22237, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22238 = S37_12938; ({ Arr* t22239 = array(1); spread(t22239, ({ const Value t22240 = l_12939; ({ const Value t22241[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t22240, NM(41), SITE(14388), t22241, uint32_t(1)); }); })); const Value t22239r = invoke(t22238, NM(232), SITE(14389), t22239->a, uint32_t(t22239->n)); keep(t22239); t22239r; }); })});
(void)(co_await Each{({ const Value t22242 = S37_12938; ({ Arr* t22243 = array(1); spread(t22243, ({ const Value t22244 = l_12939; ({ const Value t22245[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t22244, NM(41), SITE(14390), t22245, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(232), SITE(14391), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)({ const Value t22246 = S37_12938; ({ const Value t22247[] = {TX(1193), Value((-26.0)), element(l_12939, 0.0)}; invoke(t22246, NM(870), SITE(14392), t22247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22248 = S37_12938; ({ Arr* t22249 = array(1); spread(t22249, ({ const Value t22250 = l_12939; ({ const Value t22251[] = {Value(function(w1384, "", 2, {}, 2))}; invoke(t22250, NM(41), SITE(14393), t22251, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(232), SITE(14394), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22252 = S37_12938; ({ Arr* t22253 = array(1); spread(t22253, ({ const Value t22254 = l_12939; ({ const Value t22255[] = {Value(function(w1385, "", 1, {S37_12938}, 2))}; invoke(t22254, NM(41), SITE(14395), t22255, uint32_t(1)); }); })); const Value t22253r = invoke(t22252, NM(232), SITE(14396), t22253->a, uint32_t(t22253->n)); keep(t22253); t22253r; }); })});
(void)(co_await Each{({ const Value t22256 = S37_12938; ({ Arr* t22257 = array(1); spread(t22257, ({ const Value t22258 = l_12939; ({ const Value t22259[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t22258, NM(41), SITE(14397), t22259, uint32_t(1)); }); })); const Value t22257r = invoke(t22256, NM(232), SITE(14398), t22257->a, uint32_t(t22257->n)); keep(t22257); t22257r; }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41170
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value t_14210 = c[0]; 
Value P14_14211 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14211, t_14210, ax2_14198, undefined);
Value Y_14212 = ({ const Value t24937 = ({ const Value t24936 = get(P14_14211, NM(232), SITE(16339)); invoke(t24936, NM(605), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24938[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t24937, NM(41), SITE(16341), t24938, uint32_t(1)); }); });
return made(SHAPE(296), {f1539(t_14210, ax2_14198), listed({({ const Value t24939 = global(NM(39), SITE(16342)); ({ Arr* t24940 = array(1); spread(t24940, Y_14212); const Value t24940r = invoke(t24939, NM(251), SITE(16343), t24940->a, uint32_t(t24940->n)); keep(t24940); t24940r; }); }), ({ const Value t24941 = global(NM(39), SITE(16344)); ({ Arr* t24942 = array(1); spread(t24942, Y_14212); const Value t24942r = invoke(t24941, NM(252), SITE(16345), t24942->a, uint32_t(t24942->n)); keep(t24942); t24942r; }); })})});
}
// seam 41474
Value f1578(Value q2_14405, double w_14406, double al_14407, Value lit6_14290, Value lum2_14276, Value ctx_14255, Value o_14260, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14405) || !truthy(lengthOf(lit6_14290, SITE(16852))))) {
return undefined;
}
(void)({ const Value t25500 = (less(lum2_14276, Value(0.1), 0) ? TX(1476) : TX(1480)); set(ctx_14255, NM(131), t25500, SITE(16853)); t25500; });
(void)f1560(Value(w_14406), Value((al_14407 * 0.85)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25501 = ctx_14255; ({ const Value t25502[] = {q2_14405}; invoke(t25501, NM(136), SITE(16854), t25502, uint32_t(1)); }); });
if (!truthy(({ const Value t25503 = get(o_14260, NM(1003), SITE(16855)); !truthy(t25503) ? t25503 : Value((w_14406 > 1.3)); }))) {
(void)f1577(q2_14405, (w_14406 * 0.8), (al_14407 * 0.38), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
}
return undefined;
}
// strong 43838
double f1704(Value p_15294) { 
return (0.36 + (0.64 * num(p_15294)));
}
// function 44013
Value w1752(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15430 = c.fn->held_()[0];  Value i_15439 = c[0]; 
return ({ const Value t27793[] = {element(get(R3_15430, NM(1121), SITE(18399)), i_15439)}; call(G.nearOf_42, undefined, t27793, uint32_t(1)); });
}
// mul 48768
Value f1845(Value k_16798, double s2_16799, double b__16672, Value bare6_16671) { 
return listed({Value(({ double t30205 = ((b__16672 * s2_16799) * num(element(bare6_16671, 0.0))); (t30205 * num(element(k_16798, 0.0))); })), Value(({ double t30206 = ((b__16672 * s2_16799) * num(element(bare6_16671, 1.0))); (t30206 * num(element(k_16798, 1.0))); })), Value(({ double t30207 = ((b__16672 * s2_16799) * num(element(bare6_16671, 2.0))); (t30207 * num(element(k_16798, 2.0))); }))});
}
// function 51071
Value w1927(const Call& c) { (void)c;   const double X_17781 = num(c.fn->held_()[0]);  Value q2_17797 = c[0]; 
return Value(((equal(get(q2_17797, NM(9), SITE(21436)), TX(97)) && less(Value(X_17781), add(get(q2_17797, NM(81), SITE(21437)), Value(150.0)), 1)) && (X_17781 < (num(get(q2_17797, NM(82), SITE(21438))) - 170.0))));
}
// W6 51445
double f1961(double y_18043) { 
return (3.4 - ((2.7 * y_18043) / 30.0));
}
// verge5 53307
Value f2086(Value R02_18908, Value world_17095, Value V3_17225, Box* X02_17221, double dX_17220, double M6_17223, Value bridges_17230, Box* tunnels_17231, Box* near11_17229, Box* smear_17187, Box* RG_17107, Box* stop2_17233, Box* s2_17116, Value off3_17104, Box* bare6_17137, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* ground4_17179, Box* carX_17120, Value box10_17094, Box* dz_17106, Box* f3_17114, Box* right_17124, Value N__17227, Box* c2_17093, Value edge5_17298, Value back4_17299, Box* PX_17125, Box* PY_17126, Value P14_17224, Box* line8_17182, Box* bot_17123, Box* yh_17122, Box* eye3_17118, Box* time_17108, Box* here3_17117, Box* pale2_17181, Box* white2_17140, Box* autumn2_17136, Box* rock2_17180, Box* LEAFS2_17171, Box* stations_17232, Box* doy_17135, Box* snowy7_17175, Box* H0_17119, Box* tone3_17186, Box* airy2_17184, Value st4_17096) { Globals& G = *now_; 
Value q2_18910 = ({ const Value t36336[] = {Value(((num(smear_17187->v) - 0.35) / 1.1))}; call(G.clamp_25, undefined, t36336, uint32_t(1)); }); Value RR_18911 = element(RG_17107->v, R02_18908); bool town2_18912 = ((!!truthy(get(RR_18911, NM(66), SITE(23331))) && !truthy(get(RR_18911, NM(418), SITE(23332)))) && !truthy(({ const Value t36337 = stop2_17233->v; !truthy(t36337) ? t36337 : Value((std::fabs((num(s2_17116->v) - num(get(stop2_17233->v, NM(81), SITE(23333))))) < 330.0)); }))); bool dryland_18913 = !!truthy(get(RR_18911, NM(453), SITE(23334))); bool stony_18914 = ((!!truthy(get(RR_18911, NM(1395), SITE(23335))) || dryland_18913) || !!truthy(get(RR_18911, NM(1380), SITE(23336)))); double zA_18915 = ((num(f2138(s2_17116->v, world_17095)) - 0.9) - num(off3_17104)); double summer3_18916 = (1.0 - num(bare6_17137->v));
Value leaf4_18917 = f2110(({ const Value t36338 = L2_17146->v; ({ const Value t36339[] = {f2111(({ const Value t36340 = f2106(get(RR_18911, NM(1378), SITE(23337)), doy_17135); truthy(t36340) ? t36340 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17095, bare6_17137)}; invoke(t36338, NM(229), SITE(23338), t36339, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140); Value lo_18918 = ({ const Value t36341[] = {leaf4_18917, ground4_17179->v, Value(0.35)}; call(G.mixc_1313, undefined, t36341, uint32_t(3)); }); Value blade_18919 = Value(array());
if (town2_18912) {
{
Value E2_18935 = ({ const Value t36343 = G.drawRoad_5452; Value t36342 = get(t36343, NM(1433), SITE(23339)); if (!truthy(t36342)) { t36342 = ({ const Value t36344[] = {Value(400.0)}; construct(global(NM(485), SITE(23341)), t36344, uint32_t(1)); }); set(t36343, NM(1433), t36342, SITE(23340)); } t36342; }); Value E3_18936 = ({ const Value t36346 = G.drawRoad_5452; Value t36345 = get(t36346, NM(1434), SITE(23342)); if (!truthy(t36345)) { t36345 = ({ const Value t36347[] = {Value(400.0)}; construct(global(NM(485), SITE(23344)), t36347, uint32_t(1)); }); set(t36346, NM(1434), t36345, SITE(23343)); } t36345; }); double z2_18937 = (zA_18915 + 0.3); double zb_18938 = 23.2;
{ double i_18942 = 0.0;
for (; (i_18942 <= M6_17223); (i_18942 = (i_18942 + 1.0))) {
{
(void)({ double t36350 = i_18942; ({ const double t36349 = (num(element(N__17227, i_18942)) - 0.6); put(E2_18935, Value(t36350), Value(t36349)); t36349; }); });
(void)({ double t36352 = i_18942; ({ const double t36351 = (num(element(N__17227, i_18942)) - 1.1); put(E3_18936, Value(t36352), Value(t36351)); t36351; }); });
}
} }
(void)({ const Value t36353 = c2_17093->v; invoke(t36353, NM(132), SITE(23345), nullptr, uint32_t(0)); });
(void)f2171(E2_18935, Value(0.12), M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)f2172(E3_18936, undefined, M6_17223, c2_17093, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
(void)({ const Value t36354 = c2_17093->v; invoke(t36354, NM(137), SITE(23346), nullptr, uint32_t(0)); });
(void)({ Value t36359 = c2_17093->v; ({ const Value t36358 = ({ const Value t36355[] = {({ const Value t36356 = L2_17146->v; ({ const Value t36357[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t36356, NM(229), SITE(23347), t36357, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36355, uint32_t(1)); }); set(t36359, NM(49), t36358, SITE(23348)); t36358; }); });
(void)({ const Value t36360 = c2_17093->v; invoke(t36360, NM(134), SITE(23349), nullptr, uint32_t(0)); });
(void)({ const Value t36361 = c2_17093->v; invoke(t36361, NM(132), SITE(23350), nullptr, uint32_t(0)); });
(void)f2171(E3_18936, Value(0.12), M6_17223, PX_17125, X02_17221, dX_17220, PY_17126, P14_17224, c2_17093, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
{ double i_18943 = M6_17223;
for (; (i_18943 >= 0.0); (i_18943 = (i_18943 - 1.0))) {
(void)({ const Value t36363 = c2_17093->v; ({ const Value t36364[] = {f2094(add(X02_17221->v, Value((i_18943 * dX_17220))), Value(zb_18938), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(element(P14_17224, i_18943), Value(0.12)), Value(zb_18938), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36363, NM(138), SITE(23351), t36364, uint32_t(2)); }); });
} }
(void)({ const Value t36365 = c2_17093->v; invoke(t36365, NM(137), SITE(23352), nullptr, uint32_t(0)); });
(void)({ Value t36370 = c2_17093->v; ({ const Value t36369 = ({ const Value t36366[] = {({ const Value t36367 = L2_17146->v; ({ const Value t36368[] = {listed({Value(118.0), Value(120.0), Value(120.0)})}; invoke(t36367, NM(229), SITE(23353), t36368, uint32_t(1)); }); })}; call(G.css_1312, undefined, t36366, uint32_t(1)); }); set(t36370, NM(49), t36369, SITE(23354)); t36369; }); });
(void)({ const Value t36371 = c2_17093->v; invoke(t36371, NM(134), SITE(23355), nullptr, uint32_t(0)); });
const Value t36372 = listOf(f2088(z2_18937, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18939 = element(t36372, 0.0); Value b2_18940 = element(t36372, 1.0);
double j_18941 = (1.0 - num(({ const Value t36373[] = {Value(((num(smear_17187->v) - 0.3) / 0.3))}; call(G.clamp_25, undefined, t36373, uint32_t(1)); })));
if ((j_18941 > 0.05)) {
{
(void)({ const Value t36374 = c2_17093->v; invoke(t36374, NM(132), SITE(23356), nullptr, uint32_t(0)); });
{ double X_18944 = (std::floor((num(a3_18939) / 1.5)) * 1.5);
for (; less(Value(X_18944), b2_18940, 0); (void)(X_18944 = (X_18944 + 1.5))) {
{
(void)({ const Value t36376 = c2_17093->v; ({ const Value t36377[] = {f2094(Value(X_18944), Value((z2_18937 - 0.5)), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t36378 = world_17095; ({ const Value t36379[] = {Value(X_18944)}; invoke(t36378, NM(338), SITE(23357), t36379, uint32_t(1)); }); }), Value(0.12)), Value((z2_18937 - 0.5)), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36376, NM(139), SITE(23358), t36377, uint32_t(2)); }); });
(void)({ const Value t36380 = c2_17093->v; ({ const Value t36381[] = {f2094(Value(X_18944), Value(23.2), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(({ const Value t36382 = world_17095; ({ const Value t36383[] = {Value(X_18944)}; invoke(t36382, NM(338), SITE(23359), t36383, uint32_t(1)); }); }), Value(0.12)), Value(23.2), yh_17122, H0_17119, f3_17114, dz_17106))}; invoke(t36380, NM(138), SITE(23360), t36381, uint32_t(2)); }); });
}
} }
(void)({ Value t36387 = c2_17093->v; ({ const Value t36386 = ({ const Value t36384[] = {({ const Value t36385[] = {line8_17182->v, G.BLACK6_1389, Value(0.4)}; call(G.mixc_1313, undefined, t36385, uint32_t(3)); }), Value((0.45 * j_18941))}; call(G.css_1312, undefined, t36384, uint32_t(2)); }); set(t36387, NM(131), t36386, SITE(23361)); t36386; }); });
(void)({ const double t36388 = 0.8; set(c2_17093->v, NM(135), Value(t36388), SITE(23362)); t36388; });
(void)({ const Value t36389 = c2_17093->v; invoke(t36389, NM(136), SITE(23363), nullptr, uint32_t(0)); });
}
}
}
}
if (town2_18912) {
(void)({ double t36392 = (num(f2138(s2_17116->v, world_17095)) - 0.1); double t36393 = ({ double t36391 = (7.0 - num(dz_17106->v)); Jmax(t36391, (({ double t36390 = (4.6 * num(f3_17114->v)); (t36390 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); }) - num(dz_17106->v))); }); Value t36394 = get(world_17095, NM(338), SITE(23364)); f1899(Value(t36392), Value(t36393), t36394, get(world_17095, NM(338), SITE(23365)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
}
double z0_18921 = (town2_18912 ? 22.8 : zA_18915); double zMin_18922 = Jmax(8.5, (({ double t36395 = (num(eye3_17118->v) * num(f3_17114->v)); (t36395 / Jmax(1.0, (num(bot_17123->v) - num(yh_17122->v)))); }) - 1.0));
{ double e_18946 = 0.0;
for (; (e_18946 < 12.0); (e_18946 = (e_18946 + 1.0))) {
{
double z2_18947 = f2089(e_18946, z0_18921); double m4_18948 = (num(f3_17114->v) / num(add(Value(z2_18947), dz_17106->v))); const Value t36397 = listOf(f2088(z2_18947, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18949 = element(t36397, 0.0); Value b2_18950 = element(t36397, 1.0);
if ((less(add(Value(z2_18947), dz_17106->v), Value(zMin_18922), 0) || (less(add(Value(z2_18947), dz_17106->v), Value(19.0), 0) && less(dz_17106->v, Value(0.0), 1)))) {
continue;
}
double gap3_18951 = ((dryland_18913 ? 2.2 : (stony_18914 ? 1.0 : 0.62)) * ((e_18946 > 4.0) ? 0.82 : 1.0)); double i0_18952 = std::floor((num(a3_18949) / gap3_18951)); double i1_18953 = std::ceil((num(b2_18950) / gap3_18951));
if ((less(q2_18910, Value(0.97), 0) && !truthy(get(RR_18911, NM(1380), SITE(23366))))) {
{
for (Walk t36398(listed({Value(0.0), Value(1.0)})); t36398.next();) { Value two6_18954 = t36398.now();
{
(void)({ const Value t36399 = c2_17093->v; invoke(t36399, NM(132), SITE(23367), nullptr, uint32_t(0)); });
{ double i_18955 = i0_18952;
for (; (i_18955 <= i1_18953); (i_18955 = (i_18955 + 1.0))) {
{
Value r_18956 = ({ const Value t36401[] = {get(world_17095, NM(72), SITE(23368)), Value((700.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36401, uint32_t(3)); }); double some2_18957 = (dryland_18913 ? 0.5 : (stony_18914 ? 0.7 : 1.0));
if ((!equal(Value(double(less(({ const Value t36402[] = {get(world_17095, NM(72), SITE(23369)), Value((704.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36402, uint32_t(3)); }), Value(0.5), 0))), two6_18954) || less(r_18956, Value(some2_18957), 1))) {
continue;
}
double X_18958 = (({ double t36403 = i_18955; (t36403 + (num(r_18956) / some2_18957)); }) * gap3_18951);
if (f2087(X_18958, z2_18947, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double zi_18959 = ((e_18946 > 2.0) ? (z2_18947 * (1.0 - (0.11 * num(({ const Value t36404[] = {get(world_17095, NM(72), SITE(23370)), Value(703.0), Value(i_18955)}; call(G.hash_29, undefined, t36404, uint32_t(3)); }))))) : z2_18947); Value x_18960 = f2094(Value(X_18958), Value(zi_18959), carX_17120, s2_17116, f3_17114, dz_17106); double y_18961 = (f2095(({ const Value t36405 = world_17095; ({ const Value t36406[] = {Value(X_18958)}; invoke(t36405, NM(338), SITE(23371), t36406, uint32_t(1)); }); }), Value(zi_18959), yh_17122, H0_17119, f3_17114, dz_17106) + 1.5); double t_18962 = (((0.12 + (0.34 * Jpow(num(({ const Value t36407[] = {get(world_17095, NM(72), SITE(23372)), Value((706.0 + e_18946)), Value(i_18955)}; call(G.hash_29, undefined, t36407, uint32_t(3)); })), 1.6))) * m4_18948) * (dryland_18913 ? 1.2 : 1.0)); double sway_18963 = ({ double t36410 = ({ double t36409 = (std::sin(({ double t36408 = (num(time_17108->v) * 1.6); (t36408 + (i_18955 * 0.9)); })) * 0.7); (t36409 - (num(get(here3_17117->v, NM(237), SITE(23373))) * 0.12)); }); (t36410 - (num(q2_18910) * 10.0)); }); double nb_18964 = (3.0 + double(i32((i_18955 * 7.0)) & i32(3.0)));
{ double j_18965 = 0.0;
for (; (j_18965 < nb_18964); (j_18965 = (j_18965 + 1.0))) {
{
Value u_18966 = ({ const Value t36412[] = {Value(i_18955), Value(j_18965), Value(e_18946)}; call(G.hash_29, undefined, t36412, uint32_t(3)); }); Value X13_18967 = add(x_18960, Value(((((num(u_18966) - 0.5) * gap3_18951) * m4_18948) * 0.7))); double T5_18968 = (t_18962 * (0.55 + (0.6 * num(({ const Value t36413[] = {Value(i_18955), Value(j_18965), Value(9.0)}; call(G.hash_29, undefined, t36413, uint32_t(3)); })))));
(void)({ const Value t36414 = c2_17093->v; ({ const Value t36415[] = {X13_18967, Value(y_18961)}; invoke(t36414, NM(139), SITE(23374), t36415, uint32_t(2)); }); });
(void)({ const Value t36416 = c2_17093->v; ({ const Value t36417[] = {X13_18967, Value((y_18961 - (T5_18968 * 0.7))), ({ Value t36418 = add(X13_18967, Value(sway_18963)); add(t36418, Value(((num(u_18966) - 0.5) * 5.0))); }), Value((y_18961 - T5_18968))}; invoke(t36416, NM(322), SITE(23375), t36417, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t36423 = c2_17093->v; ({ const Value t36422 = ({ const Value t36419[] = {(truthy(two6_18954) ? leaf4_18917 : ({ const Value t36420[] = {leaf4_18917, (truthy(double(i32(e_18946) & i32(1.0))) ? G.BLACK6_1389 : pale2_17181->v), Value((truthy(double(i32(e_18946) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc_1313, undefined, t36420, uint32_t(3)); })), Value(({ double t36421 = (0.6 + (0.3 * num(get(L2_17146->v, NM(223), SITE(23376))))); (t36421 * (1.0 - num(q2_18910))); }))}; call(G.css_1312, undefined, t36419, uint32_t(2)); }); set(t36423, NM(131), t36422, SITE(23377)); t36422; }); });
(void)({ const double t36424 = 1.0; set(c2_17093->v, NM(135), Value(t36424), SITE(23378)); t36424; });
(void)({ const Value t36425 = c2_17093->v; invoke(t36425, NM(136), SITE(23379), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_18910, Value(0.03), 1)) {
{
(void)({ const Value t36426 = c2_17093->v; invoke(t36426, NM(132), SITE(23380), nullptr, uint32_t(0)); });
double g2_18969 = (gap3_18951 * 2.2);
{ double i_18970 = std::floor(((num(a3_18949) - num(smear_17187->v)) / g2_18969));
for (; ({ double t36428 = i_18970; (t36428 <= ((num(b2_18950) / g2_18969) + 1.0)); }); (i_18970 = (i_18970 + 1.0))) {
{
Value r_18971 = ({ const Value t36429[] = {get(world_17095, NM(72), SITE(23381)), Value((712.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36429, uint32_t(3)); });
if (less(r_18971, Value(0.8), 1)) {
continue;
}
double X_18972 = (({ double t36430 = i_18970; (t36430 + (num(r_18971) / 0.8)); }) * g2_18969);
if (f2087(X_18972, z2_18947, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double y_18973 = ({ double t36434 = f2095(({ const Value t36431 = world_17095; ({ const Value t36432[] = {Value(X_18972)}; invoke(t36431, NM(338), SITE(23382), t36432, uint32_t(1)); }); }), Value(z2_18947), yh_17122, H0_17119, f3_17114, dz_17106); (t36434 - ((0.08 + (0.3 * num(({ const Value t36433[] = {get(world_17095, NM(72), SITE(23383)), Value((718.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36433, uint32_t(3)); })))) * m4_18948)); }); double W6_18974 = (num(smear_17187->v) * (0.5 + (0.72 * num(({ const Value t36435[] = {get(world_17095, NM(72), SITE(23384)), Value((719.0 + e_18946)), Value(i_18970)}; call(G.hash_29, undefined, t36435, uint32_t(3)); })))));
(void)({ const Value t36436 = c2_17093->v; ({ const Value t36437[] = {f2094(Value((X_18972 - W6_18974)), Value(z2_18947), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_18973 - (({ Value t36442 = ({ const Value t36438 = world_17095; ({ const Value t36439[] = {Value((X_18972 - W6_18974))}; invoke(t36438, NM(338), SITE(23385), t36439, uint32_t(1)); }); }); (num(t36442) - num(({ const Value t36440 = world_17095; ({ const Value t36441[] = {Value(X_18972)}; invoke(t36440, NM(338), SITE(23386), t36441, uint32_t(1)); }); }))); }) * m4_18948)))}; invoke(t36436, NM(139), SITE(23387), t36437, uint32_t(2)); }); });
(void)({ const Value t36443 = c2_17093->v; ({ const Value t36444[] = {f2094(Value((X_18972 + W6_18974)), Value(z2_18947), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_18973 - (({ Value t36449 = ({ const Value t36445 = world_17095; ({ const Value t36446[] = {Value((X_18972 + W6_18974))}; invoke(t36445, NM(338), SITE(23388), t36446, uint32_t(1)); }); }); (num(t36449) - num(({ const Value t36447 = world_17095; ({ const Value t36448[] = {Value(X_18972)}; invoke(t36447, NM(338), SITE(23389), t36448, uint32_t(1)); }); }))); }) * m4_18948)))}; invoke(t36443, NM(138), SITE(23390), t36444, uint32_t(2)); }); });
}
} }
(void)({ Value t36453 = c2_17093->v; ({ const Value t36452 = ({ const Value t36450[] = {(truthy(double(i32(e_18946) & i32(1.0))) ? leaf4_18917 : lo_18918), Value(({ double t36451 = (0.62 * num(q2_18910)); (t36451 * (0.4 + (0.6 * Jmax(num(get(L2_17146->v, NM(223), SITE(23391))), 0.35)))); }))}; call(G.css_1312, undefined, t36450, uint32_t(2)); }); set(t36453, NM(131), t36452, SITE(23392)); t36452; }); });
(void)({ const double t36454 = 1.5; set(c2_17093->v, NM(135), Value(t36454), SITE(23393)); t36454; });
(void)({ const Value t36455 = c2_17093->v; invoke(t36455, NM(136), SITE(23394), nullptr, uint32_t(0)); });
}
}
}
} }
if (((((((!dryland_18913 && !truthy(get(RR_18911, NM(1380), SITE(23395)))) && less(white2_17140->v, Value(0.15), 0)) && (summer3_18916 > 0.3)) && less(autumn2_17136->v, Value(0.7), 0)) && less(q2_18910, Value(0.55), 0)) && less(get(L2_17146->v, NM(179), SITE(23396)), Value(0.99), 0))) {
{
Value cols_18975 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_18976 = (town2_18912 ? 5.0 : 0.0);
for (; (e_18976 < 9.0); (e_18976 = (e_18976 + 1.0))) {
{
double z2_18977 = ((e_18976 < 3.0) ? ((zA_18915 - 1.0) - (e_18976 * 2.0)) : (f2089((e_18976 + 2.0), z0_18921) - 0.3));
if (less(add(Value(z2_18977), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
double m4_18978 = (num(f3_17114->v) / num(add(Value(z2_18977), dz_17106->v))); const Value t36457 = listOf(f2088(z2_18977, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18979 = element(t36457, 0.0); Value b2_18980 = element(t36457, 1.0);
{ double i_18981 = std::floor((num(a3_18979) / 1.3));
for (; ({ double t36459 = i_18981; (t36459 < (num(b2_18980) / 1.3)); }); (i_18981 = (i_18981 + 1.0))) {
{
Value r_18982 = ({ const Value t36460[] = {get(world_17095, NM(72), SITE(23397)), Value((724.0 + e_18976)), Value(i_18981)}; call(G.hash_29, undefined, t36460, uint32_t(3)); }); double X_18983 = (num(add(Value(i_18981), r_18982)) * 1.3);
if ((less(r_18982, Value(({ double t36463 = (0.1 + (0.4 * num(({ const Value t36461[] = {get(world_17095, NM(72), SITE(23398)), Value(727.0), Value((X_18983 / 60.0))}; call(G.noise_30, undefined, t36461, uint32_t(3)); })))); (t36463 * num(({ const Value t36462 = get(RR_18911, NM(1107), SITE(23399)); !t36462.none() ? t36462 : Value(1.0); }))); })), 1) || f2087(X_18983, z2_18977, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233))) {
continue;
}
(void)({ Value t36473 = c2_17093->v; ({ const Value t36472 = ({ const Value t36464[] = {({ const Value t36465 = L2_17146->v; ({ const Value t36466[] = {element(cols_18975, double(i32(num(({ double t36469 = ((num(({ const Value t36467[] = {get(world_17095, NM(72), SITE(23400)), Value(728.0), Value((X_18983 / 90.0))}; call(G.noise_30, undefined, t36467, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t36469), ({ const Value t36468[] = {get(world_17095, NM(72), SITE(23401)), Value(729.0), Value(i_18981)}; call(G.hash_29, undefined, t36468, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t36465, NM(229), SITE(23402), t36466, uint32_t(1)); }); }), Value(({ double t36471 = (0.9 * (1.0 - (num(q2_18910) / 0.55))); (t36471 * (1.0 - num(({ const Value t36470[] = {get(L2_17146->v, NM(179), SITE(23403)), Value(0.4), Value(0.99)}; call(G.ease_28, undefined, t36470, uint32_t(3)); })))); }))}; call(G.css_1312, undefined, t36464, uint32_t(2)); }); set(t36473, NM(49), t36472, SITE(23404)); t36472; }); });
Value x_18984 = f2094(Value(X_18983), Value(z2_18977), carX_17120, s2_17116, f3_17114, dz_17106); double y_18985 = f2095(({ const Value t36474 = world_17095; ({ const Value t36475[] = {Value(X_18983)}; invoke(t36474, NM(338), SITE(23405), t36475, uint32_t(1)); }); }), Value(z2_18977), yh_17122, H0_17119, f3_17114, dz_17106); double up6_18986 = ((0.22 + (((e_18976 < 3.0) ? 0.4 : 0.2) * num(r_18982))) * m4_18978);
if (((m4_18978 > 16.0) && less(q2_18910, Value(0.3), 0))) {
{
(void)({ const Value t36476 = c2_17093->v; invoke(t36476, NM(132), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36477 = c2_17093->v; ({ const Value t36478[] = {add(x_18984, Value(((num(r_18982) - 0.3) * 5.0))), Value(y_18985)}; invoke(t36477, NM(139), SITE(23407), t36478, uint32_t(2)); }); });
(void)({ const Value t36479 = c2_17093->v; ({ const Value t36480[] = {x_18984, Value((y_18985 - (up6_18986 * 0.5))), x_18984, Value((y_18985 - up6_18986))}; invoke(t36479, NM(322), SITE(23408), t36480, uint32_t(4)); }); });
(void)({ Value t36483 = c2_17093->v; ({ const Value t36482 = ({ const Value t36481[] = {lo_18918, Value(0.8)}; call(G.css_1312, undefined, t36481, uint32_t(2)); }); set(t36483, NM(131), t36482, SITE(23409)); t36482; }); });
(void)({ const double t36484 = 1.0; set(c2_17093->v, NM(135), Value(t36484), SITE(23410)); t36484; });
(void)({ const Value t36485 = c2_17093->v; invoke(t36485, NM(136), SITE(23411), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36486 = c2_17093->v; invoke(t36486, NM(132), SITE(23412), nullptr, uint32_t(0)); });
(void)({ const Value t36487 = c2_17093->v; ({ const Value t36488[] = {x_18984, Value((y_18985 - up6_18986)), Value(Jmax(1.3, (0.055 * m4_18978))), Value(0.0), Value(G.TAU30_1375)}; invoke(t36487, NM(146), SITE(23413), t36488, uint32_t(5)); }); });
(void)({ const Value t36489 = c2_17093->v; invoke(t36489, NM(134), SITE(23414), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (stony_18914) {
{
Value tops2_18987 = Value(array());
(void)({ const Value t36490 = c2_17093->v; invoke(t36490, NM(132), SITE(23415), nullptr, uint32_t(0)); });
{ double e_18988 = 0.0;
for (; (e_18988 < 7.0); (e_18988 = (e_18988 + 1.0))) {
{
double z2_18989 = ((e_18988 < 3.0) ? ((zA_18915 - 0.6) - (e_18988 * 2.1)) : (f2089((e_18988 + 3.0), z0_18921) - 0.5));
if (less(add(Value(z2_18989), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
double m4_18990 = (num(f3_17114->v) / num(add(Value(z2_18989), dz_17106->v))); const Value t36492 = listOf(f2088(z2_18989, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_18991 = element(t36492, 0.0); Value b2_18992 = element(t36492, 1.0);
{ double i_18993 = std::floor((num(a3_18991) / 2.3));
for (; ({ double t36494 = i_18993; (t36494 < (num(b2_18992) / 2.3)); }); (i_18993 = (i_18993 + 1.0))) {
{
Value r_18994 = ({ const Value t36495[] = {get(world_17095, NM(72), SITE(23416)), Value((734.0 + e_18988)), Value(i_18993)}; call(G.hash_29, undefined, t36495, uint32_t(3)); }); double X_18995 = (num(add(Value(i_18993), r_18994)) * 2.3);
if ((less(r_18994, Value(0.45), 1) || f2087(X_18995, z2_18989, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233))) {
continue;
}
Value x_18996 = f2094(Value(X_18995), Value(z2_18989), carX_17120, s2_17116, f3_17114, dz_17106); double y_18997 = (f2095(({ const Value t36496 = world_17095; ({ const Value t36497[] = {Value(X_18995)}; invoke(t36496, NM(338), SITE(23417), t36497, uint32_t(1)); }); }), Value(z2_18989), yh_17122, H0_17119, f3_17114, dz_17106) + 1.0); double u_18998 = (((0.12 + (((0.8 * num(r_18994)) * num(r_18994)) * 2.0)) * m4_18990) * 0.6); double W6_18999 = (u_18998 + ((num(smear_17187->v) * m4_18990) * 0.25));
if ((u_18998 > 1.0)) {
(void)({ const Value t36498 = tops2_18987; ({ const Value t36499[] = {x_18996, Value(y_18997), Value(u_18998), Value(W6_18999)}; invoke(t36498, NM(5), SITE(23418), t36499, uint32_t(4)); }); });
}
(void)({ const Value t36500 = c2_17093->v; ({ const Value t36501[] = {Value((num(x_18996) - W6_18999)), Value(y_18997)}; invoke(t36500, NM(139), SITE(23419), t36501, uint32_t(2)); }); });
(void)({ const Value t36502 = c2_17093->v; ({ const Value t36503[] = {Value((num(x_18996) - (W6_18999 * 0.6))), Value((y_18997 - (u_18998 * 0.75)))}; invoke(t36502, NM(138), SITE(23420), t36503, uint32_t(2)); }); });
(void)({ const Value t36504 = c2_17093->v; ({ const Value t36505[] = {add(x_18996, Value((W6_18999 * 0.3))), Value((y_18997 - (u_18998 * 0.9)))}; invoke(t36504, NM(138), SITE(23421), t36505, uint32_t(2)); }); });
(void)({ const Value t36506 = c2_17093->v; ({ const Value t36507[] = {add(x_18996, Value(W6_18999)), Value((y_18997 - (u_18998 * 0.2)))}; invoke(t36506, NM(138), SITE(23422), t36507, uint32_t(2)); }); });
(void)({ const Value t36508 = c2_17093->v; ({ const Value t36509[] = {add(x_18996, Value((W6_18999 * 0.9))), Value(y_18997)}; invoke(t36508, NM(138), SITE(23423), t36509, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36513 = c2_17093->v; ({ const Value t36512 = ({ const Value t36510[] = {({ const Value t36511[] = {rock2_17180->v, G.BLACK6_1389, Value(0.16)}; call(G.mixc_1313, undefined, t36511, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_18910))))}; call(G.css_1312, undefined, t36510, uint32_t(2)); }); set(t36513, NM(49), t36512, SITE(23424)); t36512; }); });
(void)({ const Value t36514 = c2_17093->v; invoke(t36514, NM(134), SITE(23425), nullptr, uint32_t(0)); });
(void)({ Value t36517 = c2_17093->v; ({ const Value t36516 = ({ const Value t36515[] = {line8_17182->v, Value((0.35 * (1.0 - num(q2_18910))))}; call(G.css_1312, undefined, t36515, uint32_t(2)); }); set(t36517, NM(131), t36516, SITE(23426)); t36516; }); });
(void)({ const double t36518 = 0.8; set(c2_17093->v, NM(135), Value(t36518), SITE(23427)); t36518; });
(void)({ const Value t36519 = c2_17093->v; invoke(t36519, NM(136), SITE(23428), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_18987, SITE(23429)))) {
{
(void)({ const Value t36520 = c2_17093->v; invoke(t36520, NM(132), SITE(23430), nullptr, uint32_t(0)); });
{ double i_19000 = 0.0;
for (; ({ double t36522 = i_19000; less(Value(t36522), lengthOf(tops2_18987, SITE(23431)), 0); }); (void)(i_19000 = (i_19000 + 4.0))) {
{
Value x_19001 = element(tops2_18987, i_19000); Value y_19002 = element(tops2_18987, (i_19000 + 1.0)); Value u_19003 = element(tops2_18987, (i_19000 + 2.0)); Value W6_19004 = element(tops2_18987, (i_19000 + 3.0));
(void)({ const Value t36523 = c2_17093->v; ({ const Value t36524[] = {Value((num(x_19001) - (num(W6_19004) * 0.6))), Value((num(y_19002) - (num(u_19003) * 0.75)))}; invoke(t36523, NM(139), SITE(23432), t36524, uint32_t(2)); }); });
(void)({ const Value t36525 = c2_17093->v; ({ const Value t36526[] = {add(x_19001, Value((num(W6_19004) * 0.3))), Value((num(y_19002) - (num(u_19003) * 0.9)))}; invoke(t36525, NM(138), SITE(23433), t36526, uint32_t(2)); }); });
(void)({ const Value t36527 = c2_17093->v; ({ const Value t36528[] = {add(x_19001, W6_19004), Value((num(y_19002) - (num(u_19003) * 0.2)))}; invoke(t36527, NM(138), SITE(23434), t36528, uint32_t(2)); }); });
(void)({ const Value t36529 = c2_17093->v; ({ const Value t36530[] = {add(x_19001, Value((num(W6_19004) * 0.25))), Value((num(y_19002) - (num(u_19003) * 0.52)))}; invoke(t36529, NM(138), SITE(23435), t36530, uint32_t(2)); }); });
(void)({ const Value t36531 = c2_17093->v; ({ const Value t36532[] = {Value((num(x_19001) - (num(W6_19004) * 0.55))), Value((num(y_19002) - (num(u_19003) * 0.5)))}; invoke(t36531, NM(138), SITE(23436), t36532, uint32_t(2)); }); });
(void)({ const Value t36533 = c2_17093->v; invoke(t36533, NM(137), SITE(23437), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36537 = c2_17093->v; ({ const Value t36536 = ({ const Value t36534[] = {({ const Value t36535[] = {rock2_17180->v, pale2_17181->v, Value((0.13 + (0.15 * num(get(L2_17146->v, NM(223), SITE(23438))))))}; call(G.mixc_1313, undefined, t36535, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_18910))))}; call(G.css_1312, undefined, t36534, uint32_t(2)); }); set(t36537, NM(49), t36536, SITE(23439)); t36536; }); });
(void)({ const Value t36538 = c2_17093->v; invoke(t36538, NM(134), SITE(23440), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t36540 = ({ const Value t36539 = get(RR_18911, NM(173), SITE(23441)); !truthy(t36539) ? t36539 : Value(!town2_18912); }); !truthy(t36540) ? t36540 : Value(less(q2_18910, Value(0.97), 0)); }))) {
for (Walk t36541(get(RR_18911, NM(173), SITE(23442))); t36541.next();) { const Value t36542 = listOf(t36541.now()); Value name_19005 = element(t36542, 0.0); Value lo2_19006 = element(t36542, 1.0); Value hi_19007 = element(t36542, 2.0); Value share6_19008 = element(t36542, 3.0); Value col_19009 = element(t36542, 4.0);
{
Value G15_19010 = element(G.SHAPES2_1415, name_19005); Value C3_19011 = ({ const Value t36544 = ({ const Value t36543 = f2106(col_19009, doy_17135); truthy(t36543) ? t36543 : element(LEAFS2_17171->v, name_19005); }); truthy(t36544) ? t36544 : get(LEAFS2_17171->v, NM(855), SITE(23443)); });
{ double e_19012 = 3.0;
for (; (e_19012 < 12.0); (e_19012 = (e_19012 + 1.0))) {
{
double z2_19013 = (f2089(e_19012, z0_18921) - 0.7); double m4_19014 = (num(f3_17114->v) / num(add(Value(z2_19013), dz_17106->v))); const Value t36546 = listOf(f2088(z2_19013, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a3_19015 = element(t36546, 0.0); Value b2_19016 = element(t36546, 1.0); double gap3_19017 = 3.1;
if (less(add(Value(z2_19013), dz_17106->v), Value(zMin_18922), 0)) {
break;
}
(void)({ const Value t36547 = c2_17093->v; invoke(t36547, NM(132), SITE(23444), nullptr, uint32_t(0)); });
{ double i_19018 = std::floor(((num(a3_19015) - (num(hi_19007) * 1.5)) / gap3_19017));
for (; ({ double t36549 = i_19018; (t36549 <= (num(add(b2_19016, Value((num(hi_19007) * 1.5)))) / gap3_19017)); }); (i_19018 = (i_19018 + 1.0))) {
{
Value r_19019 = ({ const Value t36550[] = {get(world_17095, NM(72), SITE(23445)), Value(({ double t36551 = (760.0 + e_19012); (t36551 + (num(lo2_19006) * 90.0)); })), Value(i_19018)}; call(G.hash_29, undefined, t36550, uint32_t(3)); });
if (less(r_19019, Value((num(share6_19008) * ((0.35 + (1.3 * num(({ const Value t36552[] = {get(world_17095, NM(72), SITE(23446)), Value(758.0), Value(({ double t36553 = (i_19018 / 9.0); (t36553 + (e_19012 * 3.3)); }))}; call(G.noise_30, undefined, t36552, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_19020 = (({ double t36554 = i_19018; (t36554 + (num(r_19019) / num(share6_19008))); }) * gap3_19017);
if (f2087(X_19020, z2_19013, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) {
continue;
}
double zi_19021 = (z2_19013 * (1.0 - (0.1 * num(({ const Value t36555[] = {get(world_17095, NM(72), SITE(23447)), Value(759.0), Value(i_19018)}; call(G.hash_29, undefined, t36555, uint32_t(3)); }))))); double T5_19022 = (num(({ const Value t36556[] = {lo2_19006, hi_19007, ({ const Value t36557[] = {get(world_17095, NM(72), SITE(23448)), Value((757.0 + e_19012)), Value(i_19018)}; call(G.hash_29, undefined, t36557, uint32_t(3)); })}; call(G.mix_26, undefined, t36556, uint32_t(3)); })) * m4_19014);
(void)({ const Value t36558[] = {c2_17093->v, ({ const Value t36562 = ({ const bool t36560 = (T5_19022 < 44.0); !t36560 ? Value(t36560) : get(element(G15_19010, double(i32(({ double t36559 = (i_19018 * 3.0); (t36559 + e_19012); })) & i32(3.0))), NM(523), SITE(23449)); }); truthy(t36562) ? t36562 : element(G15_19010, double(i32(({ double t36561 = (i_19018 * 3.0); (t36561 + e_19012); })) & i32(3.0))); }), f2094(Value(X_19020), Value(zi_19021), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(({ const Value t36563 = world_17095; ({ const Value t36564[] = {Value(X_19020)}; invoke(t36563, NM(338), SITE(23450), t36564, uint32_t(1)); }); }), Value(zi_19021), yh_17122, H0_17119, f3_17114, dz_17106) + 2.0)), Value(T5_19022), Value((1.15 + (((num(smear_17187->v) * m4_19014) * 0.3) / T5_19022)))}; call(G.poly_1424, undefined, t36558, uint32_t(6)); });
}
} }
(void)({ Value t36570 = c2_17093->v; ({ const Value t36569 = ({ const Value t36565[] = {({ const Value t36566[] = {f2110(({ const Value t36567 = L2_17146->v; ({ const Value t36568[] = {C3_19011}; invoke(t36567, NM(229), SITE(23451), t36568, uint32_t(1)); }); }), Value(0.8), snowy7_17175, white2_17140), get(L2_17146->v, NM(62), SITE(23452)), Value((0.3 * (1.0 - num(get(L2_17146->v, NM(223), SITE(23453))))))}; call(G.mixc_1313, undefined, t36566, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_18910))))}; call(G.css_1312, undefined, t36565, uint32_t(2)); }); set(t36570, NM(49), t36569, SITE(23454)); t36569; }); });
(void)({ const Value t36571 = c2_17093->v; invoke(t36571, NM(134), SITE(23455), nullptr, uint32_t(0)); });
if ((less(q2_18910, Value(0.5), 0) && !truthy(get(G15_19010, NM(240), SITE(23456))))) {
{
(void)({ Value t36574 = c2_17093->v; ({ const Value t36573 = ({ const Value t36572[] = {line8_17182->v, Value((0.3 * (1.0 - (2.0 * num(q2_18910)))))}; call(G.css_1312, undefined, t36572, uint32_t(2)); }); set(t36574, NM(131), t36573, SITE(23457)); t36573; }); });
(void)({ const double t36575 = 0.8; set(c2_17093->v, NM(135), Value(t36575), SITE(23458)); t36575; });
(void)({ const Value t36576 = c2_17093->v; invoke(t36576, NM(136), SITE(23459), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G14_18924 = 340.0; double z_18925 = Jmin((zA_18915 - 3.6), (21.6 - num(off3_17104))); double m3_18926 = (num(f3_17114->v) / num(add(Value(z_18925), dz_17106->v))); const Value t36577 = listOf(f2088(z_18925, s2_17116, carX_17120, box10_17094, dz_17106, f3_17114, right_17124)); Value a2_18927 = element(t36577, 0.0); Value b_18928 = element(t36577, 1.0);
{ Box* j_19023 = box(Value(std::floor((num(a2_18927) / G14_18924))));
for (bool t36578 = false;; t36578 = true) { if (t36578) { j_19023 = box(j_19023->v); (j_19023->v = Value((num(j_19023->v) + 1.0)));
 } if (!({ Value t36579 = j_19023->v; less(t36579, Value(std::floor((num(b_18928) / G14_18924))), 2); })) break;
{
Value r_19024 = ({ const Value t36580[] = {get(world_17095, NM(72), SITE(23460)), Value(740.0), j_19023->v}; call(G.hash_29, undefined, t36580, uint32_t(3)); }); Value RF_19025 = element(RG_17107->v, get(({ const Value t36581 = world_17095; ({ const Value t36582[] = {Value((num(add(j_19023->v, Value(0.5))) * G14_18924)), Value(12.0)}; invoke(t36581, NM(6), SITE(23461), t36582, uint32_t(2)); }); }), NM(348), SITE(23462))); bool dryland2_19026 = !!truthy(get(RF_19025, NM(453), SITE(23463)));
if (truthy(({ const Value t36589 = ({ const Value t36586 = ({ const Value t36584 = ({ const Value t36583 = get(RF_19025, NM(66), SITE(23464)); !truthy(t36583) ? t36583 : Value(!truthy(get(RF_19025, NM(418), SITE(23465)))); }); truthy(t36584) ? t36584 : Value(town2_18912); }); truthy(t36586) ? t36586 : Value(less(r_19024, ({ const Value t36585 = get(RF_19025, NM(1435), SITE(23466)); !t36585.none() ? t36585 : Value((dryland2_19026 ? 0.55 : (less(get(RF_19025, NM(859), SITE(23467)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t36589) ? t36589 : ({ const Value t36587 = stations_17232->v; ({ const Value t36588[] = {Value(function(w2090, "", 1, {Value(reinterpret_cast<uint64_t>(j_19023), 0), Value(G14_18924)}, 2))}; invoke(t36587, NM(8), SITE(23468), t36588, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_19027 = (truthy(get(RF_19025, NM(1395), SITE(23469))) ? (less(r_19024, Value(0.3), 0) ? TX(1059) : TX(1708)) : ((dryland2_19026 || less(r_19024, Value(0.36), 0)) ? TX(1385) : TX(1708))); Value runs4_19029 = Value(array());
{
double A4_19032 = ((num(j_19023->v) * G14_18924) + 12.0); double B12_19033 = ({ double t36591 = (((num(j_19023->v) * G14_18924) + G14_18924) - 12.0); (t36591 - (90.0 * num(({ const Value t36590[] = {get(world_17095, NM(72), SITE(23470)), Value(741.0), j_19023->v}; call(G.hash_29, undefined, t36590, uint32_t(3)); })))); });
Value from3_19034 = null;
{ double X_19035 = A4_19032;
for (; (X_19035 < (B12_19033 + 12.0)); (void)(X_19035 = (X_19035 + 12.0))) {
{
bool ok2_19036 = ((((X_19035 + 12.0) <= B12_19033) && !f2087(X_19035, MISSING, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233)) && !f2087((X_19035 + 12.0), MISSING, world_17095, V3_17225, X02_17221, dX_17220, M6_17223, bridges_17230, tunnels_17231, town2_18912, near11_17229, stop2_17233));
if ((ok2_19036 && equal(from3_19034, null))) {
(void)(from3_19034 = Value(X_19035));
}
if ((!ok2_19036 && !equal(from3_19034, null))) {
{
double g_19037 = (equal(kind3_19027, TX(1059)) ? 0.0 : (equal(kind3_19027, TX(1385)) ? 3.2 : 2.4)); Value A5_19038 = (truthy(g_19037) ? Value((std::ceil((num(from3_19034) / g_19037)) * g_19037)) : from3_19034); double B13_19039 = (truthy(g_19037) ? (std::floor((X_19035 / g_19037)) * g_19037) : X_19035);
if ((less(Value(B13_19039), a2_18927, 1) && less(A5_19038, b_18928, 0))) {
(void)({ const Value t36593 = runs4_19029; ({ const Value t36594[] = {listed({Value(Jmax(num(A5_19038), num(a2_18927))), Value(Jmin(B13_19039, num(b_18928)))})}; invoke(t36593, NM(5), SITE(23471), t36594, uint32_t(1)); }); });
}
(void)(from3_19034 = null);
}
}
}
} }
}
for (Walk t36595(runs4_19029); t36595.next();) { const Value t36596 = listOf(t36595.now()); Value xa_19040 = element(t36596, 0.0); Value xb_19041 = element(t36596, 1.0);
{
if (((num(xb_19041) - num(xa_19040)) < 0.1)) {
continue;
}
double n3_19042 = Jmax(2.0, std::ceil(((num(xb_19041) - num(xa_19040)) / 3.0)));
if (equal(kind3_19027, TX(1059))) {
{
(void)({ const Value t36597 = c2_17093->v; invoke(t36597, NM(132), SITE(23472), nullptr, uint32_t(0)); });
{ double i_19050 = 0.0;
for (; (i_19050 <= n3_19042); (i_19050 = (i_19050 + 1.0))) {
{
Value X_19051 = add(xa_19040, Value((({ double t36599 = (num(xb_19041) - num(xa_19040)); (t36599 * i_19050); }) / n3_19042)));
(void)({ const Value t36600 = c2_17093->v; const Value t36601 = element(t36600, (truthy(i_19050) ? TX(87) : TX(88))); ({ const Value t36602[] = {f2094(X_19051, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ double t36604 = (f2091(X_19051, world_17095) + 0.72); (t36604 + (0.06 * num(({ const Value t36603[] = {get(world_17095, NM(72), SITE(23473)), Value(743.0), X_19051}; call(G.noise_30, undefined, t36603, uint32_t(3)); })))); })), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106))}; call(t36601, t36600, t36602, uint32_t(2)); }); });
}
} }
{ double i_19052 = n3_19042;
for (; (i_19052 >= 0.0); (i_19052 = (i_19052 - 1.0))) {
{
Value X_19053 = add(xa_19040, Value((({ double t36606 = (num(xb_19041) - num(xa_19040)); (t36606 * i_19052); }) / n3_19042)));
(void)({ const Value t36607 = c2_17093->v; ({ const Value t36608[] = {f2094(X_19053, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((f2095(Value(f2091(X_19053, world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106) + 2.0))}; invoke(t36607, NM(138), SITE(23474), t36608, uint32_t(2)); }); });
}
} }
(void)({ const Value t36609 = c2_17093->v; invoke(t36609, NM(137), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36613 = c2_17093->v; ({ const Value t36612 = ({ const Value t36610[] = {({ const Value t36611[] = {rock2_17180->v, G.BLACK6_1389, Value(0.1)}; call(G.mixc_1313, undefined, t36611, uint32_t(3)); })}; call(G.css_1312, undefined, t36610, uint32_t(1)); }); set(t36613, NM(49), t36612, SITE(23476)); t36612; }); });
(void)({ const Value t36614 = c2_17093->v; invoke(t36614, NM(134), SITE(23477), nullptr, uint32_t(0)); });
(void)({ Value t36617 = c2_17093->v; ({ const Value t36616 = ({ const Value t36615[] = {line8_17182->v, Value(0.7)}; call(G.css_1312, undefined, t36615, uint32_t(2)); }); set(t36617, NM(131), t36616, SITE(23478)); t36616; }); });
(void)({ const double t36618 = 1.0; set(c2_17093->v, NM(135), Value(t36618), SITE(23479)); t36618; });
(void)({ const Value t36619 = c2_17093->v; invoke(t36619, NM(136), SITE(23480), nullptr, uint32_t(0)); });
if (less(q2_18910, Value(0.8), 0)) {
{
(void)({ const Value t36620 = c2_17093->v; invoke(t36620, NM(132), SITE(23481), nullptr, uint32_t(0)); });
{ double i_19054 = std::floor((num(xa_19040) / 0.62));
for (; ({ double t36622 = i_19054; (t36622 < (num(xb_19041) / 0.62)); }); (i_19054 = (i_19054 + 1.0))) {
{
double X_19055 = (({ double t36624 = i_19054; (t36624 + (0.4 * num(({ const Value t36623[] = {get(world_17095, NM(72), SITE(23482)), Value(744.0), Value(i_19054)}; call(G.hash_29, undefined, t36623, uint32_t(3)); })))); }) * 0.62); double y_19056 = f2095(Value(f2091(Value(X_19055), world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106); double u_19057 = (truthy(double(i32(i_19054) & i32(1.0))) ? 0.36 : 0.0);
(void)({ const Value t36625 = c2_17093->v; ({ const Value t36626[] = {f2094(Value(X_19055), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_19056 - (u_19057 * m3_18926)))}; invoke(t36625, NM(139), SITE(23483), t36626, uint32_t(2)); }); });
(void)({ const Value t36627 = c2_17093->v; ({ const Value t36628[] = {f2094(Value((X_19055 + 0.06)), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value((y_19056 - ((u_19057 + 0.34) * m3_18926)))}; invoke(t36627, NM(138), SITE(23484), t36628, uint32_t(2)); }); });
}
} }
(void)({ Value t36632 = c2_17093->v; ({ const Value t36631 = ({ const Value t36629[] = {({ const Value t36630[] = {rock2_17180->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36630, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_18910))))}; call(G.css_1312, undefined, t36629, uint32_t(2)); }); set(t36632, NM(131), t36631, SITE(23485)); t36631; }); });
(void)({ const Value t36633 = c2_17093->v; invoke(t36633, NM(136), SITE(23486), nullptr, uint32_t(0)); });
(void)f2092(Value(0.36), 0.8, ({ const Value t36634[] = {rock2_17180->v, G.BLACK6_1389, Value(0.6)}; call(G.mixc_1313, undefined, t36634, uint32_t(3)); }), 0.7, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
}
}
} else {
{
Value wood4_19058 = ({ const Value t36635 = L2_17146->v; ({ const Value t36636[] = {(equal(kind3_19027, TX(1385)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t36635, NM(229), SITE(23487), t36636, uint32_t(1)); }); }); double gap3_19059 = (equal(kind3_19027, TX(1385)) ? 3.2 : 2.4); double W6_19060 = ((equal(kind3_19027, TX(1385)) ? 0.08 : 0.12) * m3_18926); double sm_19061 = ((num(smear_17187->v) * m3_18926) * 0.12);
if (equal(kind3_19027, TX(1385))) {
for (Walk t36637(listed({Value(0.35), Value(0.62), Value(0.88)})); t36637.next();) { Value u_19062 = t36637.now();
(void)f2092(u_19062, Jmax(0.8, (0.028 * m3_18926)), ({ const Value t36638 = L2_17146->v; ({ const Value t36639[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t36638, NM(229), SITE(23488), t36639, uint32_t(1)); }); }), 0.7, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
} else {
for (Walk t36640(listed({Value(0.42), Value(0.8)})); t36640.next();) { Value u_19063 = t36640.now();
(void)f2092(u_19063, (0.11 * m3_18926), wood4_19058, 0.95, c2_17093, n3_19042, xa_19040, xb_19041, PX_17125, z_18925, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, world_17095, yh_17122, H0_17119);
}
}
(void)({ const Value t36641 = c2_17093->v; invoke(t36641, NM(132), SITE(23489), nullptr, uint32_t(0)); });
{ double X_19064 = (std::ceil(((num(xa_19040) / gap3_19059) - 0.001)) * gap3_19059);
for (; ({ double t36643 = X_19064; less(Value(t36643), add(xb_19041, Value(0.01)), 0); }); (void)(X_19064 = (X_19064 + gap3_19059))) {
{
Value x_19065 = f2094(Value(X_19064), Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106); double y_19066 = f2095(Value(f2091(Value(X_19064), world_17095)), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ const Value t36644 = c2_17093->v; ({ const Value t36645[] = {Value(((num(x_19065) - (W6_19060 / 2.0)) - (sm_19061 / 2.0))), Value((y_19066 - (0.98 * m3_18926))), Value((W6_19060 + sm_19061)), Value(((0.98 * m3_18926) + 2.0))}; invoke(t36644, NM(227), SITE(23490), t36645, uint32_t(4)); }); });
}
} }
(void)({ Value t36648 = c2_17093->v; ({ const Value t36647 = ({ const Value t36646[] = {wood4_19058, Value(Jmax(0.7, (W6_19060 / (W6_19060 + (sm_19061 * 0.8)))))}; call(G.css_1312, undefined, t36646, uint32_t(2)); }); set(t36648, NM(49), t36647, SITE(23491)); t36647; }); });
(void)({ const Value t36649 = c2_17093->v; invoke(t36649, NM(134), SITE(23492), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// rope2 53499
Value f2092(Value u_19044, double W6_19045, Value col_19046, double al_19047, Box* c2_17093, double n3_19042, Value xa_19040, Value xb_19041, Box* PX_17125, double z_18925, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value world_17095, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
(void)({ const Value t36668 = c2_17093->v; invoke(t36668, NM(132), SITE(23507), nullptr, uint32_t(0)); });
{ double i_19048 = 0.0;
for (; (i_19048 <= n3_19042); (i_19048 = (i_19048 + 1.0))) {
{
Value X_19049 = add(xa_19040, Value((({ double t36670 = (num(xb_19041) - num(xa_19040)); (t36670 * i_19048); }) / n3_19042)));
(void)({ const Value t36671 = c2_17093->v; const Value t36672 = element(t36671, (truthy(i_19048) ? TX(87) : TX(88))); ({ const Value t36673[] = {f2094(X_19049, Value(z_18925), carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(add(Value(f2091(X_19049, world_17095)), u_19044), Value(z_18925), yh_17122, H0_17119, f3_17114, dz_17106))}; call(t36672, t36671, t36673, uint32_t(2)); }); });
}
} }
(void)({ Value t36676 = c2_17093->v; ({ const Value t36675 = ({ const Value t36674[] = {col_19046, Value(al_19047)}; call(G.css_1312, undefined, t36674, uint32_t(2)); }); set(t36676, NM(131), t36675, SITE(23508)); t36675; }); });
(void)({ const double t36677 = W6_19045; set(c2_17093->v, NM(135), Value(t36677), SITE(23509)); t36677; });
(void)({ const Value t36678 = c2_17093->v; invoke(t36678, NM(136), SITE(23510), nullptr, uint32_t(0)); });
return undefined;
}
// isSea 49884
bool f2108(Value q2_19092, Box* RG_17107) { 
return !!truthy(get(element(RG_17107->v, q2_19092), NM(434), SITE(23523)));
}
// function 57081
Value w2280(const Call& c) { (void)c;   const Value x_20040 = c.fn->held_()[0]; const double w_20041 = num(c.fn->held_()[1]); Box* y_20045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20044 = num(c.fn->held_()[3]);  const Value t38325 = listOf(c[0]); Value a2_20048 = element(t38325, 0.0); Value b_20049 = element(t38325, 1.0); 
return listed({add(x_20040, Value((num(a2_20048) * w_20041))), add(({ Value t38326 = y_20045->v; add(t38326, Value((num(a2_20048) * tilt2_20044))); }), b_20049)});
}
// suburbFronts 59131
Value f2384(Value K_20731) { Globals& G = *now_; 
Value L2_20732 = get(K_20731, NM(190), SITE(25484));
(void)({ const Value t39762[] = {K_20731, TX(1763), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2385, "", 7, {L2_20732}, 2))}; call(G.cells2_1664, undefined, t39762, uint32_t(6)); });
return undefined;
}
// function 61613
Value w2406(const Call& c) { (void)c;   const Value x_20915 = c.fn->held_()[0]; const double d_20917 = num(c.fn->held_()[1]); const double y_20916 = num(c.fn->held_()[2]);  const Value t40170 = listOf(c[0]); Value a2_20922 = element(t40170, 0.0); Value b_20923 = element(t40170, 1.0); 
return listed({add(x_20915, Value((num(a2_20922) * d_20917))), add(Value(y_20916), b_20923)});
}
// carpet 63683
Value f2422(Value K_21020) { Globals& G = *now_; 
Value v_21021 = get(get(K_21020, NM(190), SITE(25887)), NM(179), SITE(25888));
if (less(v_21021, Value(0.05), 0)) {
return undefined;
}
const Value t40446 = K_21020; needObject(t40446); Value c2_21022 = get(t40446, NM(99), SITE(25889)); double z_21023 = 47.0; double m3_21024 = ({ Value t40447 = get(K_21020, NM(154), SITE(25890)); (num(t40447) / num(add(Value(z_21023), get(K_21020, NM(249), SITE(25891))))); }); Value xl_21025 = ({ const Value t40448 = K_21020; ({ const Value t40449[] = {get(K_21020, NM(81), SITE(25892)), Value(z_21023)}; invoke(t40448, NM(260), SITE(25893), t40449, uint32_t(2)); }); }); double G14_21026 = 19.0; double a2_21027 = (std::floor((({ Value t40450 = get(K_21020, NM(81), SITE(25894)); (num(t40450) - ((num(xl_21025) - num(get(get(K_21020, NM(204), SITE(25895)), NM(0), SITE(25896)))) / m3_21024)); }) / G14_21026)) - 1.0); double b_21028 = (std::ceil((num(({ Value t40451 = get(K_21020, NM(81), SITE(25897)); add(t40451, Value(((num(get(K_21020, NM(264), SITE(25898))) - num(xl_21025)) / m3_21024))); })) / G14_21026)) + 1.0); double wet6_21029 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t40452 = get(get(K_21020, NM(91), SITE(25899)), NM(463), SITE(25900)); truthy(t40452) ? t40452 : Value(0.0); })))));
(void)({ const Value t40453 = c2_21022; invoke(t40453, NM(54), SITE(25901), nullptr, uint32_t(0)); });
(void)({ const Value t40454 = TX(283); set(c2_21022, NM(273), t40454, SITE(25902)); t40454; });
{ double i_21030 = a2_21027;
for (; (i_21030 <= b_21028); (i_21030 = (i_21030 + 1.0))) {
{
double X_21031 = (({ double t40457 = i_21030; (t40457 + (0.5 * num(({ const Value t40456[] = {get(get(K_21020, NM(90), SITE(25903)), NM(72), SITE(25904)), Value(1935.0), Value(i_21030)}; call(G.hash_29, undefined, t40456, uint32_t(3)); })))); }) * G14_21026); Value on13_21032 = ({ const Value t40458 = get(K_21020, NM(90), SITE(25905)); ({ const Value t40459[] = {Value(X_21031), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40458, NM(266), SITE(25906), t40459, uint32_t(2)); }); });
if (less(on13_21032, Value(0.1), 0)) {
continue;
}
Value x_21033 = ({ const Value t40460 = K_21020; ({ const Value t40461[] = {Value(X_21031), Value(z_21023)}; invoke(t40460, NM(260), SITE(25907), t40461, uint32_t(2)); }); }); Value y_21034 = add(({ const Value t40462 = K_21020; ({ const Value t40463[] = {({ const Value t40464 = get(K_21020, NM(90), SITE(25908)); ({ const Value t40465[] = {Value(X_21031)}; invoke(t40464, NM(338), SITE(25909), t40465, uint32_t(1)); }); }), Value(z_21023)}; invoke(t40462, NM(261), SITE(25910), t40463, uint32_t(2)); }); }), Value(2.0)); double R3_21035 = ((9.0 + (7.0 * num(({ const Value t40466[] = {get(get(K_21020, NM(90), SITE(25911)), NM(72), SITE(25912)), Value(1936.0), Value(i_21030)}; call(G.hash_29, undefined, t40466, uint32_t(3)); })))) * m3_21024); Value q2_21036 = (truthy(double(i32(i_21030) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t40467[] = {K_21020, Value(double(i32(i_21030) & i32(31.0))), Value(24.0)}; call(G.hue_1652, undefined, t40467, uint32_t(3)); })); Value g_21037 = ({ const Value t40468 = c2_21022; ({ const Value t40469[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21035)}; invoke(t40468, NM(236), SITE(25913), t40469, uint32_t(6)); }); });
(void)({ const Value t40470 = g_21037; ({ const Value t40471[] = {Value(0.0), ({ const Value t40472 = K_21020; ({ const Value t40473[] = {q2_21036, Value((((0.3 * num(v_21021)) * num(on13_21032)) * wet6_21029))}; invoke(t40472, NM(188), SITE(25914), t40473, uint32_t(2)); }); })}; invoke(t40470, NM(226), SITE(25915), t40471, uint32_t(2)); }); });
(void)({ const Value t40474 = g_21037; ({ const Value t40475[] = {Value(1.0), ({ const Value t40476 = K_21020; ({ const Value t40477[] = {q2_21036, Value(0.0)}; invoke(t40476, NM(188), SITE(25916), t40477, uint32_t(2)); }); })}; invoke(t40474, NM(226), SITE(25917), t40475, uint32_t(2)); }); });
(void)({ const Value t40478 = c2_21022; invoke(t40478, NM(54), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40479 = c2_21022; ({ const Value t40480[] = {x_21033, y_21034}; invoke(t40479, NM(153), SITE(25919), t40480, uint32_t(2)); }); });
(void)({ const Value t40481 = c2_21022; ({ const Value t40482[] = {Value(1.0), Value(0.17)}; invoke(t40481, NM(128), SITE(25920), t40482, uint32_t(2)); }); });
(void)({ const Value t40483 = g_21037; set(c2_21022, NM(49), t40483, SITE(25921)); t40483; });
(void)({ const Value t40484 = c2_21022; ({ const Value t40485[] = {Value((-R3_21035)), Value((-R3_21035)), Value((2.0 * R3_21035)), Value((2.0 * R3_21035))}; invoke(t40484, NM(235), SITE(25922), t40485, uint32_t(4)); }); });
(void)({ const Value t40486 = c2_21022; invoke(t40486, NM(61), SITE(25923), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t40487 = c2_21022; invoke(t40487, NM(61), SITE(25924), nullptr, uint32_t(0)); });
return undefined;
}
// r 63718
Value f2425(Value n3_21070, Value sd_21042, Value zr_21039, Box* g_21061) { Globals& G = *now_; 
return ({ const Value t40551[] = {sd_21042, ({ Value t40552 = add(Value(1920.0), n3_21070); add(t40552, Value(Jmod(num(zr_21039), 97.0))); }), g_21061->v}; call(G.hash_29, undefined, t40551, uint32_t(3)); });
}
Value w2425(const Call& c) { (void)c; const Value sd_21042 = c.fn->held_()[0]; const Value zr_21039 = c.fn->held_()[1]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2425(c[0], sd_21042, zr_21039, g_21061)); }
// front 64505
Value w2456(const Call& c) { (void)c;   const double x_21196 = num(c.fn->held_()[0]); const double r_21197 = num(c.fn->held_()[1]); const Value s2_21198 = c.fn->held_()[2]; const Value P14_21194 = c.fn->held_()[3]; const Value wood4_21199 = c.fn->held_()[4];   
return f2454((-0.7), 9.0, x_21196, r_21197, s2_21198, P14_21194, wood4_21199);
}
// function 65292
Value w2473(const Call& c) { (void)c;   const Value z_21351 = c.fn->held_()[0]; const Value K_21349 = c.fn->held_()[1];  Value X12_21361 = c[0]; 
return (less(z_21351, Value(52.0), 1) ? ({ const Value t41158 = get(K_21349, NM(62), SITE(26350)); ({ const Value t41159[] = {X12_21361, z_21351}; invoke(t41158, NM(6), SITE(26351), t41159, uint32_t(2)); }); }) : ({ const Value t41160 = get(K_21349, NM(90), SITE(26352)); ({ const Value t41161[] = {X12_21361}; invoke(t41160, NM(338), SITE(26353), t41161, uint32_t(1)); }); }));
}
// stand2 66601
Value f2511(Value K_21686, Value X_21687, Value z_21688, double i_21689, Value o_21690) { Globals& G = *now_; if (missing(o_21690)) o_21690 = Value(object()); 
double m3_21691 = ({ Value t41845 = get(K_21686, NM(154), SITE(26815)); (num(t41845) / num(add(z_21688, get(K_21686, NM(249), SITE(26816))))); }); Value y_21692 = ({ const Value t41852 = get(o_21690, NM(33), SITE(26817)); !t41852.none() ? t41852 : add(({ const Value t41846 = K_21686; ({ const Value t41847[] = {(less(z_21688, Value(52.0), 0) ? ({ const Value t41848 = get(K_21686, NM(90), SITE(26818)); ({ const Value t41849[] = {X_21687}; invoke(t41848, NM(338), SITE(26819), t41849, uint32_t(1)); }); }) : ({ const Value t41850 = get(K_21686, NM(62), SITE(26820)); ({ const Value t41851[] = {X_21687, z_21688}; invoke(t41850, NM(6), SITE(26821), t41851, uint32_t(2)); }); })), z_21688}; invoke(t41846, NM(261), SITE(26822), t41847, uint32_t(2)); }); }), Value(1.0)); }); Value ink_21693 = ({ const Value t41853 = K_21686; ({ const Value t41854[] = {get(K_21686, NM(195), SITE(26823)), Value((0.72 * (1.0 - num(({ const Value t41855 = K_21686; ({ const Value t41856[] = {z_21688}; invoke(t41855, NM(256), SITE(26824), t41856, uint32_t(1)); }); })))))}; invoke(t41853, NM(188), SITE(26825), t41854, uint32_t(2)); }); }); Value P14_21694 = ({ const Value t41857[] = {K_21686, ({ const Value t41858 = K_21686; ({ const Value t41859[] = {X_21687, z_21688}; invoke(t41858, NM(260), SITE(26826), t41859, uint32_t(2)); }); }), y_21692, Value(m3_21691), ink_21693, ({ const Value t41860 = get(o_21690, NM(85), SITE(26827)); truthy(t41860) ? t41860 : Value(1.0); })}; call(G.pen3_1569, undefined, t41857, uint32_t(6)); }); Value mat5_21695 = (less(z_21688, Value(100.0), 0) ? ({ const Value t41861[] = {K_21686}; call(G.near5_1567, undefined, t41861, uint32_t(1)); }) : Value(function(w2512, "", 1, {K_21686, z_21688}, 2))); Value r_21696 = Value(function(w2513, "r", 1, {Value(i_21689)}, 2)); Value L2_21697 = get(K_21686, NM(190), SITE(26828)); Value area5_21698 = get(P14_21694, NM(203), SITE(26829));
(void)({ const Value t41862 = Value(function(w2514, "", 2, {area5_21698, P14_21694, Value(m3_21691)}, 2)); set(P14_21694, NM(203), t41862, SITE(26830)); t41862; });
double out7_21699 = (1.0 - num(({ const Value t41863 = L2_21697; ({ const Value t41864[] = {f2513(Value(90.0), i_21689), ({ const Value t41865 = get(o_21690, NM(356), SITE(26831)); !t41865.none() ? t41865 : Value((-3.0)); }), Value((num(({ const Value t41866 = get(o_21690, NM(356), SITE(26832)); !t41866.none() ? t41866 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t41863, NM(171), SITE(26833), t41864, uint32_t(4)); }); }))); Value S37_21700 = made(SHAPE(420), {K_21686, P14_21694, mat5_21695, r_21696, X_21687, z_21688, Value(i_21689), Value(m3_21691), Value(out7_21699), get(L2_21697, NM(179), SITE(26834)), ink_21693, ({ const Value t41867[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_21695, undefined, t41867, uint32_t(1)); }), Value((m3_21691 > 4.5)), Value(function(w2515, "pick", 2, {r_21696, Value(i_21689)}, 2))});
(void)({ const Value t41868 = Value(function(w2516, "", 1, {Value(out7_21699), K_21686}, 2)); set(S37_21700, NM(1003), t41868, SITE(26835)); t41868; });
(void)({ const Value t41869 = Value(function(w2517, "", 1, {K_21686, Value(i_21689), o_21690, S37_21700, X_21687, z_21688}, 2)); set(S37_21700, NM(96), t41869, SITE(26836)); t41869; });
(void)({ const Value t41870 = Value(function(w2518, "", 2, {L2_21697, Value(out7_21699), P14_21694, K_21686, Value(m3_21691)}, 2)); set(S37_21700, NM(1509), t41870, SITE(26837)); t41870; });
(void)({ const double t41871 = Jmax(1.0, (0.07 * m3_21691)); set(S37_21700, NM(781), Value(t41871), SITE(26838)); t41871; });
return S37_21700;
}
// function 67114
Value w2536(const Call& c) { (void)c;     Value v_21872 = c[0]; 
return Value((num(v_21872) * 0.8));
}
// paddies 67562
Value f2550(Value K_21926, Value n3_21927, Value z_21928, Value i0_21929, Value N8_21930, Value x02_21931, Value dx_21932, Value SP_21933, Value Y_21934) { Globals& G = *now_; 
const Value t42288 = K_21926; needObject(t42288); Value c2_21935 = get(t42288, NM(99), SITE(27089)); Value L2_21936 = get(t42288, NM(190), SITE(27090)); Value css11_21937 = get(t42288, NM(188), SITE(27091)); Value mixc12_21938 = get(t42288, NM(189), SITE(27092)); Value world_21939 = get(t42288, NM(90), SITE(27093)); Value land_21940 = get(t42288, NM(62), SITE(27094)); Value PX_21941 = get(t42288, NM(260), SITE(27095)); Value PY_21942 = get(t42288, NM(261), SITE(27096)); Value tone3_21943 = get(t42288, NM(248), SITE(27097)); Value W6_21944 = element(G.PLOT_1946, z_21928); Value z2_21945 = ({ Value t42289 = G.ROWS4_1910; element(t42289, add(n3_21927, Value(1.0))); }); Value sd_21946 = get(world_21939, NM(72), SITE(27098)); Value d0_21947 = ({ const Value t42290[] = {K_21926}; call(G.dayOf_1914, undefined, t42290, uint32_t(1)); }); double dx2_21948 = ({ double t42291 = (num(get(K_21926, NM(1436), SITE(27099))) * num(z2_21945)); (t42291 / num(get(K_21926, NM(154), SITE(27100)))); }); Value bunds_21951 = Value(array()); Value row7_21952 = Value(object()); double m3_21953 = ({ Value t42292 = get(K_21926, NM(154), SITE(27101)); (num(t42292) / num(add(z2_21945, get(K_21926, NM(249), SITE(27102))))); });
{ Box* i_21959 = box(Value((std::floor(((num(i0_21929) * num(dx_21932)) / num(W6_21944))) - 1.0))); double b_21960 = (std::ceil(((num(add(i0_21929, N8_21930)) * num(dx_21932)) / num(W6_21944))) + 1.0);
for (bool t42293 = false;; t42293 = true) { if (t42293) { i_21959 = box(i_21959->v); (i_21959->v = Value((num(i_21959->v) + 1.0)));
 } if (!less(i_21959->v, Value(b_21960), 2)) break;
{
double X_21962 = (num(({ Value t42294 = i_21959->v; add(t42294, Value((0.22 * num(f2553(9.0, sd_21946, i_21959, n3_21927))))); })) * num(W6_21944)); double xb_21963 = (num(({ Value t42296 = add(i_21959->v, Value(1.0)); add(t42296, Value((0.22 * num(({ const Value t42295[] = {sd_21946, Value(1409.0), add(i_21959->v, Value(1.0)), n3_21927}; call(G.hash_29, undefined, t42295, uint32_t(4)); }))))); })) * num(W6_21944));
if (((less(({ const Value t42297 = world_21939; ({ const Value t42298[] = {Value(((X_21962 + xb_21963) / 2.0)), Value(function(w2554, "", 1, {}, 2))}; invoke(t42297, NM(266), SITE(27103), t42298, uint32_t(2)); }); }), Value(0.75), 0) || less(f2553(0.0, sd_21946, i_21959, n3_21927), Value(0.93), 1)) || less(({ const Value t42299 = land_21940; ({ const Value t42300[] = {Value(X_21962), z_21928}; invoke(t42299, NM(270), SITE(27104), t42300, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_21964 = ({ const Value t42301[] = {Value(X_21962), z_21928}; call(PX_21941, undefined, t42301, uint32_t(2)); }); Value r12_21965 = ({ const Value t42302[] = {Value(xb_21963), z_21928}; call(PX_21941, undefined, t42302, uint32_t(2)); }); Value l2_21966 = ({ const Value t42303[] = {Value(X_21962), z2_21945}; call(PX_21941, undefined, t42303, uint32_t(2)); }); Value r22_21967 = ({ const Value t42304[] = {Value(xb_21963), z2_21945}; call(PX_21941, undefined, t42304, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_21965), num(r22_21967))), get(get(K_21926, NM(204), SITE(27105)), NM(0), SITE(27106)), 0) || less(Value(Jmin(num(l1_21964), num(l2_21966))), get(K_21926, NM(264), SITE(27107)), 1))) {
continue;
}
Value ya_21968 = f2551(X_21962, dx_21932, i0_21929, N8_21930, Y_21934); Value yb_21969 = f2551(xb_21963, dx_21932, i0_21929, N8_21930, Y_21934); Value yc_21970 = f2552(X_21962, PY_21942, land_21940, n3_21927, K_21926, dx2_21948, z2_21945); Value yd_21971 = f2552(xb_21963, PY_21942, land_21940, n3_21927, K_21926, dx2_21948, z2_21945);
if ((less(yc_21970, add(ya_21968, Value(0.8)), 0) && less(yd_21971, add(yb_21969, Value(0.8)), 0))) {
continue;
}
const Value t42305 = listOf(f2549(add(d0_21947, Value(((num(f2553(1.0, sd_21946, i_21959, n3_21927)) - 0.5) * 34.0))), undefined)); Value k_21972 = element(t42305, 0.0); Value u_21973 = element(t42305, 1.0);
bool wet6_21976 = ((equal(k_21972, TX(44)) || equal(k_21972, TX(13))) || ((equal(k_21972, TX(1841)) && less(get(get(K_21926, NM(91), SITE(27108)), NM(463), SITE(27109)), Value(0.4), 1)) && less(f2553(2.0, sd_21946, i_21959, n3_21927), Value(0.6), 0)));
(void)f2556(0.0, 1.0, 0.0, 1.0, c2_21935, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971);
if (wet6_21976) {
{
(void)({ const Value t42307 = ({ const Value t42306[] = {K_21926}; call(G.sheen_1945, undefined, t42306, uint32_t(1)); }); set(c2_21935, NM(49), t42307, SITE(27110)); t42307; });
(void)({ const Value t42308[] = {Value(function(w2557, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42308, uint32_t(1)); });
if (equal(k_21972, TX(13))) {
{
(void)({ const Value t42313 = ({ const Value t42309[] = {({ const Value t42310[] = {z_21928, ({ const Value t42311 = L2_21936; ({ const Value t42312[] = {listed({Value(112.0), Value(150.0), Value(60.0)})}; invoke(t42311, NM(229), SITE(27111), t42312, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42310, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_21973))))}; call(css11_21937, undefined, t42309, uint32_t(2)); }); set(c2_21935, NM(49), t42313, SITE(27112)); t42313; });
(void)({ const Value t42314[] = {Value(function(w2558, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42314, uint32_t(1)); });
}
}
}
} else {
{
Value q2_21985 = (equal(k_21972, TX(20)) ? ({ const Value t42315[] = {({ const Value t42316[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_21973}; call(mixc12_21938, undefined, t42316, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f2553(3.0, sd_21946, i_21959, n3_21927)) * 0.5))}; call(mixc12_21938, undefined, t42315, uint32_t(3)); }) : (equal(k_21972, TX(1840)) ? ({ const Value t42317[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t42318[] = {add(u_21973, Value((0.3 * (num(f2553(3.0, sd_21946, i_21959, n3_21927)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t42318, uint32_t(3)); })}; call(mixc12_21938, undefined, t42317, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t42325 = ({ const Value t42319[] = {({ const Value t42320[] = {z_21928, ({ const Value t42321 = L2_21936; ({ const Value t42322[] = {({ const Value t42323 = K_21926; ({ const Value t42324[] = {q2_21985}; invoke(t42323, NM(319), SITE(27113), t42324, uint32_t(1)); }); })}; invoke(t42321, NM(229), SITE(27114), t42322, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42320, uint32_t(2)); })}; call(css11_21937, undefined, t42319, uint32_t(1)); }); set(c2_21935, NM(49), t42325, SITE(27115)); t42325; });
(void)({ const Value t42326[] = {Value(function(w2559, "", 0, {c2_21935}, 2))}; call(G.plain_308, undefined, t42326, uint32_t(1)); });
}
}
if ((less(z_21928, Value(260.0), 2) && less(get(L2_21936, NM(223), SITE(27116)), Value(0.05), 1))) {
{
Value e1_21986 = ({ const Value t42327[] = {Value(Jround(({ double t42328 = (num(r22_21967) - num(l2_21966)); (t42328 / (equal(k_21972, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t42327, uint32_t(3)); }); Value col_21987 = (equal(k_21972, TX(13)) ? ({ const Value t42329 = L2_21936; ({ const Value t42330[] = {listed({Value(88.0), Value(128.0), Value(48.0)})}; invoke(t42329, NM(229), SITE(27117), t42330, uint32_t(1)); }); }) : (equal(k_21972, TX(44)) ? ({ const Value t42331 = L2_21936; ({ const Value t42332[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t42331, NM(229), SITE(27118), t42332, uint32_t(1)); }); }) : (equal(k_21972, TX(1841)) ? ({ const Value t42333 = L2_21936; ({ const Value t42334[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t42333, NM(229), SITE(27119), t42334, uint32_t(1)); }); }) : (equal(k_21972, TX(1840)) ? ({ const Value t42335 = L2_21936; ({ const Value t42336[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t42335, NM(229), SITE(27120), t42336, uint32_t(1)); }); }) : ({ const Value t42337 = L2_21936; ({ const Value t42338[] = {listed({Value(66.0), Value(104.0), Value(40.0)})}; invoke(t42337, NM(229), SITE(27121), t42338, uint32_t(1)); }); }))))); Value key7_21988 = k_21972;
Value G14_21989 = ({ const Value t42340 = row7_21952; const Value t42341 = key7_21988; Value t42339 = element(t42340, t42341); if (!truthy(t42339)) { t42339 = made(SHAPE(423), {col_21987, Value(array())}); put(t42340, t42341, t42339); } t42339; });
{ double e_21990 = 1.0;
for (; less(Value(e_21990), e1_21986, 0); (e_21990 = (e_21990 + 1.0))) {
if ((!equal(k_21972, TX(44)) || (Jmod(e_21990, 4.0) == 0.0))) {
(void)({ const Value t42343 = get(G14_21989, NM(156), SITE(27122)); ({ const Value t42344[] = {listed({f2555((e_21990 / num(e1_21986)), 0.04, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(({ double t42345 = (e_21990 / num(e1_21986)); (t42345 + (0.012 * (num(f2553(4.0, sd_21946, i_21959, n3_21927)) - 0.5))); }), 0.97, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42343, NM(5), SITE(27123), t42344, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t42346 = bunds_21951; ({ const Value t42347[] = {listed({f2555(0.0, 0.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(0.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)}), listed({f2555(0.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(1.0, 1.0, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42346, NM(5), SITE(27124), t42347, uint32_t(2)); }); });
if ((less(f2553(5.0, sd_21946, i_21959, n3_21927), Value(0.5), 0) && less(z_21928, Value(400.0), 0))) {
(void)({ const Value t42348 = bunds_21951; ({ const Value t42349[] = {listed({f2555(0.0, 0.5, l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971), f2555(1.0, (0.46 + (0.1 * num(f2553(6.0, sd_21946, i_21959, n3_21927)))), l1_21964, r12_21965, l2_21966, r22_21967, ya_21968, yb_21969, yc_21970, yd_21971)})}; invoke(t42348, NM(5), SITE(27125), t42349, uint32_t(1)); }); });
}
}
} }
for (Keys t42350(row7_21952); t42350.next();) { Value k_21991 = t42350.now();
{
Value q2_21992 = element(row7_21952, k_21991);
(void)({ const Value t42351 = c2_21935; invoke(t42351, NM(132), SITE(27126), nullptr, uint32_t(0)); });
for (Walk t42352(get(q2_21992, NM(156), SITE(27127))); t42352.next();) { const Value t42353 = listOf(t42352.now()); Value a2_21993 = element(t42353, 0.0); Value b_21994 = element(t42353, 1.0);
{
(void)({ const Value t42354 = c2_21935; ({ const Value t42355[] = {element(a2_21993, 0.0), element(a2_21993, 1.0)}; invoke(t42354, NM(139), SITE(27128), t42355, uint32_t(2)); }); });
(void)({ const Value t42356 = c2_21935; ({ const Value t42357[] = {element(b_21994, 0.0), element(b_21994, 1.0)}; invoke(t42356, NM(138), SITE(27129), t42357, uint32_t(2)); }); });
}
}
if (equal(k_21991, TX(13))) {
(void)({ const Value t42358 = c2_21935; ({ const Value t42359[] = {listed({Value(1.4), Value(2.6)})}; invoke(t42358, NM(1093), SITE(27130), t42359, uint32_t(1)); }); });
}
(void)({ const Value t42361 = ({ const Value t42360[] = {get(q2_21992, NM(199), SITE(27131)), Value((equal(k_21991, TX(13)) ? 0.8 : 0.3))}; call(css11_21937, undefined, t42360, uint32_t(2)); }); set(c2_21935, NM(131), t42361, SITE(27132)); t42361; });
(void)({ const double t42362 = (equal(k_21991, TX(13)) ? 1.1 : 0.7); set(c2_21935, NM(135), Value(t42362), SITE(27133)); t42362; });
(void)({ const Value t42363 = c2_21935; invoke(t42363, NM(136), SITE(27134), nullptr, uint32_t(0)); });
(void)({ const Value t42364 = c2_21935; ({ const Value t42365[] = {Value(array())}; invoke(t42364, NM(1093), SITE(27135), t42365, uint32_t(1)); }); });
}
}
(void)({ const Value t42366 = c2_21935; invoke(t42366, NM(132), SITE(27136), nullptr, uint32_t(0)); });
for (Walk t42367(bunds_21951); t42367.next();) { const Value t42368 = listOf(t42367.now()); Value a2_21995 = element(t42368, 0.0); Value b_21996 = element(t42368, 1.0);
{
(void)({ const Value t42369 = c2_21935; ({ const Value t42370[] = {element(a2_21995, 0.0), element(a2_21995, 1.0)}; invoke(t42369, NM(139), SITE(27137), t42370, uint32_t(2)); }); });
(void)({ const Value t42371 = c2_21935; ({ const Value t42372[] = {element(b_21996, 0.0), element(b_21996, 1.0)}; invoke(t42371, NM(138), SITE(27138), t42372, uint32_t(2)); }); });
}
}
Value w_21954 = ({ const Value t42373[] = {Value((0.34 * m3_21953)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t42373, uint32_t(3)); });
(void)({ const Value t42379 = ({ const Value t42374[] = {({ const Value t42375[] = {({ const Value t42376[] = {z_21928, ({ const Value t42377 = L2_21936; ({ const Value t42378[] = {listed({Value(116.0), Value(124.0), Value(66.0)})}; invoke(t42377, NM(229), SITE(27139), t42378, uint32_t(1)); }); })}; call(tone3_21943, undefined, t42376, uint32_t(2)); }), get(L2_21936, NM(62), SITE(27140)), Value(0.25)}; call(mixc12_21938, undefined, t42375, uint32_t(3)); }), Value(0.95)}; call(css11_21937, undefined, t42374, uint32_t(2)); }); set(c2_21935, NM(131), t42379, SITE(27141)); t42379; });
(void)({ const Value t42380 = w_21954; set(c2_21935, NM(135), t42380, SITE(27142)); t42380; });
(void)({ const Value t42381 = c2_21935; invoke(t42381, NM(136), SITE(27143), nullptr, uint32_t(0)); });
if (less(z_21928, Value(200.0), 0)) {
{
(void)({ const Value t42383 = ({ const Value t42382[] = {get(K_21926, NM(195), SITE(27144)), Value(0.22)}; call(css11_21937, undefined, t42382, uint32_t(2)); }); set(c2_21935, NM(131), t42383, SITE(27145)); t42383; });
(void)({ const double t42384 = 0.7; set(c2_21935, NM(135), Value(t42384), SITE(27146)); t42384; });
(void)({ const Value t42385 = c2_21935; invoke(t42385, NM(136), SITE(27147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// isTea 67735
bool f2571(double X_22110, bool tea2_22094, Value world_22088) { 
return (tea2_22094 && less(({ const Value t42668 = world_22088; ({ const Value t42669[] = {Value(X_22110), Value(function(w2572, "", 1, {}, 2))}; invoke(t42668, NM(266), SITE(27315), t42669, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 67820
Value w2578(const Call& c) { (void)c;   const Value c2_22084 = c.fn->held_()[0];  Value p_22147 = c[0]; Value i_22148 = c[1]; 
return ({ const Value t42697 = c2_22084; const Value t42698 = element(t42697, (truthy(i_22148) ? TX(87) : TX(88))); ({ const Value t42699[] = {element(p_22147, 0.0), element(p_22147, 1.0)}; call(t42698, t42697, t42699, uint32_t(2)); }); });
}
// either3 68032
Value f2605(Value k_22360, Value A3_22357, Value B8_22358) { 
return ({ const Value t43169 = element(A3_22357, k_22360); truthy(t43169) ? t43169 : element(B8_22358, k_22360); });
}
// bad 68071
Value f2610(Value X_22397, Value world_22377) { 
return ({ const Value t43304 = world_22377; ({ const Value t43305[] = {X_22397, Value(function(w2611, "", 1, {}, 2))}; invoke(t43304, NM(266), SITE(27719), t43305, uint32_t(2)); }); });
}
// function 70505
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23125 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G14_23116 = num(c.fn->held_()[2]); const double X_23124 = num(c.fn->held_()[3]);  Value K2_23132 = c[0]; Value P14_23133 = c[1]; 
(void)({ const double t44902 = 0.9; set(get(K2_23132, NM(99), SITE(28577)), NM(135), Value(t44902), SITE(28578)); t44902; });
(void)({ Value t44904 = ({ const Value t44903[] = {K2_23132}; call(G.near6_1913, undefined, t44903, uint32_t(1)); }); f2667(K2_23132, P14_23133, r_23125, t44904, num(i_23123->v), G14_23116, X_23124); });
return undefined;
}
// snowcaps 71737
Value f2692(Value K_23173, Value n3_23174, Value z_23175, Value i0_23176, Value N8_23177, Value x02_23178, Value dx_23179, Value SP_23180, Value Y_23181) { Globals& G = *now_; 
const Value t44980 = K_23173; needObject(t44980); Value c2_23182 = get(t44980, NM(99), SITE(28639)); Value css11_23183 = get(t44980, NM(188), SITE(28640)); Value mixc12_23184 = get(t44980, NM(189), SITE(28641)); Value L2_23185 = get(t44980, NM(190), SITE(28642)); Value world_23186 = get(t44980, NM(90), SITE(28643)); double low9_23188 = ({ Value t44983 = f2693(({ Value t44981 = get(K_23173, NM(344), SITE(28644)); element(t44981, get(K_23173, NM(345), SITE(28645))); }), world_23186, K_23173); Jmin(num(t44983), num(f2693(({ Value t44982 = get(K_23173, NM(344), SITE(28646)); element(t44982, get(K_23173, NM(347), SITE(28647))); }), world_23186, K_23173))); });
if ((low9_23188 > 6000.0)) {
return undefined;
}
double m3_23189 = ({ Value t44984 = get(K_23173, NM(154), SITE(28648)); (num(t44984) / num(add(z_23175, get(K_23173, NM(249), SITE(28649))))); }); Value air_23190 = ({ const Value t44985 = K_23173; ({ const Value t44986[] = {z_23175}; invoke(t44985, NM(256), SITE(28650), t44986, uint32_t(1)); }); });
(void)({ const Value t44987 = c2_23182; invoke(t44987, NM(132), SITE(28651), nullptr, uint32_t(0)); });
bool any2_23191 = false;
{ Box* i_23193 = box(Value(1.0));
for (bool t44988 = false;; t44988 = true) { if (t44988) { i_23193 = box(i_23193->v); (i_23193->v = Value((num(i_23193->v) + 1.0)));
 } if (!less(i_23193->v, N8_23177, 0)) break;
{
double X_23194 = (num(add(i0_23176, i_23193->v)) * num(dx_23179)); Value on13_23195 = ({ const Value t44989 = world_23186; ({ const Value t44990[] = {Value(X_23194), Value(function(w2694, "", 1, {world_23186, K_23173}, 2))}; invoke(t44989, NM(266), SITE(28652), t44990, uint32_t(2)); }); }); double h4_23196 = (num(({ const Value t44991 = get(K_23173, NM(62), SITE(28653)); ({ const Value t44992[] = {Value(X_23194), z_23175}; invoke(t44991, NM(6), SITE(28654), t44992, uint32_t(2)); }); })) - low9_23188); double h1_23197 = (num(({ const Value t44993 = get(K_23173, NM(62), SITE(28655)); ({ const Value t44994[] = {Value((X_23194 - num(dx_23179))), z_23175}; invoke(t44993, NM(6), SITE(28656), t44994, uint32_t(2)); }); })) - low9_23188);
if ((((h4_23196 <= 0.0) && (h1_23197 <= 0.0)) || less(on13_23195, Value(0.3), 0))) {
continue;
}
(void)(any2_23191 = true);
double a2_23199 = Jmax(0.0, h1_23197); double b_23200 = Jmax(0.0, h4_23196);
(void)({ const Value t44995 = c2_23182; ({ const Value t44996[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), element(Y_23181, (num(i_23193->v) - 1.0))}; invoke(t44995, NM(139), SITE(28657), t44996, uint32_t(2)); }); });
(void)({ const Value t44997 = c2_23182; ({ const Value t44998[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), element(Y_23181, i_23193->v)}; invoke(t44997, NM(138), SITE(28658), t44998, uint32_t(2)); }); });
(void)({ const Value t44999 = c2_23182; ({ const Value t45000[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), add(element(Y_23181, i_23193->v), Value(((b_23200 * m3_23189) * 0.7)))}; invoke(t44999, NM(138), SITE(28659), t45000, uint32_t(2)); }); });
(void)({ const Value t45001 = c2_23182; ({ const Value t45002[] = {add(x02_23178, Value(((num(i_23193->v) - 0.5) * num(SP_23180)))), Value(({ double t45004 = (num(({ Value t45003 = element(Y_23181, i_23193->v); add(t45003, element(Y_23181, (num(i_23193->v) - 1.0))); })) / 2.0); (t45004 + f2695(((a2_23199 + b_23200) / 2.0), m3_23189, world_23186, n3_23174, i0_23176, i_23193)); }))}; invoke(t45001, NM(138), SITE(28660), t45002, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23182; ({ const Value t45006[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), add(element(Y_23181, (num(i_23193->v) - 1.0)), Value(((a2_23199 * m3_23189) * 0.7)))}; invoke(t45005, NM(138), SITE(28661), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23182; invoke(t45007, NM(137), SITE(28662), nullptr, uint32_t(0)); });
}
} }
if (any2_23191) {
{
(void)({ const Value t45016 = ({ const Value t45008[] = {({ const Value t45009[] = {({ const Value t45010[] = {({ const Value t45011 = L2_23185; ({ const Value t45012[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t45011, NM(229), SITE(28663), t45012, uint32_t(1)); }); }), get(L2_23185, NM(238), SITE(28664)), Value((0.25 + (num(air_23190) * 0.35)))}; call(mixc12_23184, undefined, t45010, uint32_t(3)); }), ({ const Value t45013[] = {({ const Value t45014 = K_23173; ({ const Value t45015[] = {z_23175}; invoke(t45014, NM(248), SITE(28665), t45015, uint32_t(1)); }); }), G.WHITE14_2019, Value(0.05)}; call(mixc12_23184, undefined, t45013, uint32_t(3)); }), Value((1.0 - num(get(L2_23185, NM(223), SITE(28666)))))}; call(mixc12_23184, undefined, t45009, uint32_t(3)); }), Value(0.94)}; call(css11_23183, undefined, t45008, uint32_t(2)); }); set(c2_23182, NM(49), t45016, SITE(28667)); t45016; });
(void)({ const Value t45017 = c2_23182; invoke(t45017, NM(134), SITE(28668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77105
Value w2763(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46447 = listOf(c[0]); Value x_23914 = element(t46447, 0.0); Value y_23915 = element(t46447, 1.0); Value i_23916 = c[1]; 
return ({ const Value t46448 = c2_23909; const Value t46449 = element(t46448, (truthy(i_23916) ? TX(87) : TX(88))); ({ const Value t46450[] = {({ const Value t46451 = P14_23901; ({ const Value t46452[] = {add(a2_23902, Value((num(x_23914) * num(h4_23903))))}; invoke(t46451, NM(76), SITE(29496), t46452, uint32_t(1)); }); }), ({ const Value t46453 = P14_23901; ({ const Value t46454[] = {Value((num(y_23915) * num(h4_23903)))}; invoke(t46453, NM(198), SITE(29497), t46454, uint32_t(1)); }); })}; call(t46449, t46448, t46450, uint32_t(2)); }); });
}
// ok2 78314
bool f2803(double X_24212, Value K_24190) { Globals& G = *now_; 
return less(({ const Value t47040[] = {K_24190, Value(X_24212), TX(1918)}; call(G.share4_2247, undefined, t47040, uint32_t(3)); }), Value(0.6), 1);
}
// function 81618
Value w2853(const Call& c) { (void)c;   const Value id_24690 = c.fn->held_()[0];  Value q2_24691 = c[0]; 
return Value(equal(get(q2_24691, NM(1), SITE(30670)), id_24690));
}
// function 81655
Value w2858(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0];  Value o_24744 = c[0]; 
return Value(((!truthy(get(o_24744, NM(497), SITE(30685))) && ({ Value t48610 = get(o_24744, NM(81), SITE(30686)); less(t48610, Value((num(get(q2_24692, NM(100), SITE(30687))) - 260.0)), 1); })) && ({ Value t48611 = get(o_24744, NM(81), SITE(30688)); less(t48611, add(get(q2_24692, NM(169), SITE(30689)), Value(260.0)), 0); })));
}
// function 83857
Value w2948(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value it_25390 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const double z_25385 = num(c.fn->held_()[5]); const Value r_25382 = c.fn->held_()[6]; const Value i_25381 = c.fn->held_()[7];   
return f2876(K_25295, Q_25296, U2_25310, it_25390, C3_25388, z_25385, r_25382, i_25381, G.KIOSK_2438);
}
// works 84008
Value f2978(Value K_25474, Value Q_25475, Value U2_25476) { 
const Value t50101 = K_25474; needObject(t50101); Value time_25477 = get(t50101, NM(94), SITE(31664)); Value out7_25478 = Value(array());
(void)({ const Value t50102 = U2_25476; ({ const Value t50103[] = {Value(56.0), Value(26.0), Value(function(w2979, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50102, NM(1573), SITE(31665), t50103, uint32_t(3)); }); });
(void)({ const Value t50104 = U2_25476; ({ const Value t50105[] = {Value(58.0), Value(34.0), Value(function(w2983, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50104, NM(1573), SITE(31666), t50105, uint32_t(3)); }); });
(void)({ const Value t50106 = out7_25478; ({ const Value t50107[] = {listed({Value(58.2), Value(function(w2985, "", 0, {K_25474, Q_25475, U2_25476}, 2))}), listed({Value(48.0), Value(function(w2986, "", 0, {K_25474, Q_25475}, 2))}), listed({Value(51.4), Value(function(w2987, "", 0, {K_25474, Q_25475}, 2))})}; invoke(t50106, NM(5), SITE(31667), t50107, uint32_t(3)); }); });
return out7_25478;
}
Value w2978(const Call& c) { (void)c;  return Value(f2978(c[0], c[1], c[2])); }
// G14 84601
Value f3035(Value X_25896, Value world_25882) { 
return ({ const Value t51236 = world_25882; ({ const Value t51237[] = {X_25896}; invoke(t51236, NM(338), SITE(32307), t51237, uint32_t(1)); }); });
}
// function 84801
Value w3056(const Call& c) { (void)c;   const Value q2_26033 = c.fn->held_()[0];  Value v_26044 = c[0]; Value i2_26045 = c[1]; 
return Value((num(add(v_26044, element(q2_26033, i2_26045))) / 2.0));
}
// function 84885
Value w3067(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26088 = c.fn->held_()[1];  Value B8_26104 = c[0]; 
return ({ const Value t51701 = G.TOWER2_2374; ({ const Value t51702[] = {B8_26104, Value(2.0), Value(1.4), Value(f3065(6.0, i_26093, Q_26088))}; invoke(t51701, NM(1583), SITE(32638), t51702, uint32_t(4)); }); });
}
// function 86543
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_26784 = c.fn->held_()[0]; const Value K_26779 = c.fn->held_()[1]; const Value o_26780 = c.fn->held_()[2]; const Value seats2_26787 = c.fn->held_()[3];  Value cc_26794 = c[0]; Value dim6_26795 = c[1]; 
if (less(get(L2_26784, NM(179), SITE(33485)), Value(0.05), 1)) {
{
(void)({ const Value t53111 = ({ const Value t53109 = K_26779; ({ const Value t53110[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_26784, NM(179), SITE(33486)))))}; invoke(t53109, NM(188), SITE(33487), t53110, uint32_t(2)); }); }); set(cc_26794, NM(49), t53111, SITE(33488)); t53111; });
if (equal(get(o_26780, NM(107), SITE(33489)), TX(2053))) {
(void)({ const Value t53112 = cc_26794; ({ const Value t53113[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t53112, NM(235), SITE(33490), t53113, uint32_t(4)); }); });
} else {
if (equal(get(o_26780, NM(107), SITE(33491)), TX(2054))) {
for (Walk t53114(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t53114.next();) { Value x_26797 = t53114.now();
(void)({ const Value t53115 = cc_26794; ({ const Value t53116[] = {x_26797, Value(1.9), Value(1.4), Value(0.9)}; invoke(t53115, NM(235), SITE(33492), t53116, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53117 = cc_26794; ({ const Value t53118[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t53117, NM(235), SITE(33493), t53118, uint32_t(4)); }); });
}
}
}
}
Value w_26796 = get(cc_26794, NM(135), SITE(33494));
{ Box* i_26798 = box(Value(0.0));
for (bool t53119 = false;; t53119 = true) { if (t53119) { i_26798 = box(i_26798->v); (i_26798->v = Value((num(i_26798->v) + 1.0)));
 } if (!({ Value t53120 = i_26798->v; less(t53120, lengthOf(seats2_26787, SITE(33495)), 0); })) break;
{

if (({ Value t53121 = f3161(0.0, o_26780, i_26798); less(t53121, Value((equal(get(o_26780, NM(107), SITE(33496)), TX(2053)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_26800 = element(seats2_26787, i_26798->v); double up6_26801 = (equal(get(o_26780, NM(107), SITE(33498)), TX(2053)) ? (((std::fabs(num(add(x_26800, Value(2.6)))) < 0.1) || (std::fabs((num(x_26800) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_26780, NM(107), SITE(33497)), TX(2054)) ? 0.52 : (-0.5))); double foot7_26802 = (equal(get(o_26780, NM(107), SITE(33499)), TX(2054)) ? 1.92 : (1.2 + ((up6_26801 < 0.0) ? (up6_26801 + 0.3) : 0.0))); double y_26803 = (1.62 + up6_26801);
(void)({ const Value t53124 = ({ const Value t53122[] = {({ Value t53123 = G.COATS5_2528; element(t53123, double(i32((num(f3161(1.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53122, uint32_t(1)); }); set(cc_26794, NM(49), t53124, SITE(33500)); t53124; });
(void)({ const Value t53125 = cc_26794; invoke(t53125, NM(132), SITE(33501), nullptr, uint32_t(0)); });
(void)({ const Value t53126 = cc_26794; ({ const Value t53127[] = {Value((num(x_26800) - 0.24)), Value(foot7_26802)}; invoke(t53126, NM(139), SITE(33502), t53127, uint32_t(2)); }); });
(void)({ const Value t53128 = cc_26794; ({ const Value t53129[] = {Value((num(x_26800) - 0.24)), Value((y_26803 + 0.1)), x_26800, Value((y_26803 + 0.12))}; invoke(t53128, NM(322), SITE(33503), t53129, uint32_t(4)); }); });
(void)({ const Value t53130 = cc_26794; ({ const Value t53131[] = {add(x_26800, Value(0.24)), Value((y_26803 + 0.1)), add(x_26800, Value(0.24)), Value(foot7_26802)}; invoke(t53130, NM(322), SITE(33504), t53131, uint32_t(4)); }); });
(void)({ const Value t53132 = cc_26794; invoke(t53132, NM(134), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53133 = cc_26794; invoke(t53133, NM(132), SITE(33506), nullptr, uint32_t(0)); });
(void)({ const Value t53134 = cc_26794; ({ const Value t53135[] = {add(x_26800, Value(0.02)), Value((y_26803 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU47_2525)}; invoke(t53134, NM(146), SITE(33507), t53135, uint32_t(5)); }); });
(void)({ const Value t53138 = ({ const Value t53136[] = {({ Value t53137 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t53137, double(i32((num(f3161(2.0, o_26780, i_26798)) * 3.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53136, uint32_t(1)); }); set(cc_26794, NM(49), t53138, SITE(33508)); t53138; });
(void)({ const Value t53139 = cc_26794; invoke(t53139, NM(134), SITE(33509), nullptr, uint32_t(0)); });
(void)({ const Value t53140 = cc_26794; invoke(t53140, NM(132), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53141 = cc_26794; ({ const Value t53142[] = {Value((num(x_26800) - 0.02)), Value((y_26803 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t53141, NM(146), SITE(33511), t53142, uint32_t(5)); }); });
(void)({ const Value t53144 = ({ Value t53143 = G.HEADS_2527; element(t53143, double(i32((num(f3161(3.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); }); set(cc_26794, NM(49), t53144, SITE(33512)); t53144; });
(void)({ const Value t53145 = cc_26794; const Value t53147 = get(t53145, NM(151), SITE(33513)); const double t53148 = (num(t53147) * (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33514)))))); set(t53145, NM(151), Value(t53148), SITE(33515)); t53148; });
(void)({ const Value t53149 = cc_26794; invoke(t53149, NM(134), SITE(33516), nullptr, uint32_t(0)); });
(void)({ const Value t53150 = cc_26794; const Value t53152 = get(t53150, NM(151), SITE(33517)); const double t53153 = (num(t53152) / (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33518)))))); set(t53150, NM(151), Value(t53153), SITE(33519)); t53153; });
}
} }
(void)({ const Value t53154 = w_26796; set(cc_26794, NM(135), t53154, SITE(33520)); t53154; });
return undefined;
}
// function 87260
Value w3191(const Call& c) { (void)c;   const Value X_27058 = c.fn->held_()[0];  Value b_27074 = c[0]; 
return Value(((equal(get(b_27074, NM(9), SITE(33900)), TX(41)) && less(X_27058, Value((num(get(b_27074, NM(81), SITE(33901))) - 3.0)), 1)) && less(X_27058, add(get(b_27074, NM(82), SITE(33902)), Value(3.0)), 0)));
}
// half5 89460
Value f3286(double h4_27820) { Globals& G = *now_; 
return ((h4_27820 < 300.0) ? ({ const Value t55265[] = {Value(34.0), Value(15.0), Value(Jpow((h4_27820 / 300.0), 0.7))}; call(G.mix_26, undefined, t55265, uint32_t(3)); }) : ((h4_27820 < 497.0) ? ({ const Value t55266[] = {Value(15.0), Value(9.0), Value(((h4_27820 - 300.0) / 197.0))}; call(G.mix_26, undefined, t55266, uint32_t(3)); }) : ({ const Value t55267[] = {Value(4.0), Value(1.6), Value(((h4_27820 - 497.0) / 137.0))}; call(G.mix_26, undefined, t55267, uint32_t(3)); })));
}
// function 91318
Value w3450(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value e_29063 = c[0]; 
return listed({listed({Value((num(a2_29060) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29060) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// run9 92431
Value f3474(Value X_29212, double z_29213, double h4_29214, double w_29215, Value q2_29216, double a2_29217, Value PX_29200, double len_29208, Value K_29196, Value PY_29201, Value c2_29197, Value css11_29199, Value f3_29203, Value dz_29204, Value world_29202) { 
Value x02_29218 = ({ const Value t59233[] = {Value((num(X_29212) - len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59233, uint32_t(2)); }); Value x12_29219 = ({ const Value t59234[] = {add(X_29212, Value(len_29208)), Value(z_29213)}; call(PX_29200, undefined, t59234, uint32_t(2)); });
if ((less(x12_29219, get(get(K_29196, NM(204), SITE(36717)), NM(0), SITE(36718)), 0) || less(x02_29218, get(K_29196, NM(264), SITE(36719)), 1))) {
return undefined;
}
Value y02_29220 = ({ const Value t59235[] = {add(f3473(Value((num(X_29212) - len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59235, uint32_t(2)); }); Value y12_29221 = ({ const Value t59236[] = {add(f3473(add(X_29212, Value(len_29208)), world_29202), Value(h4_29214)), Value(z_29213)}; call(PY_29201, undefined, t59236, uint32_t(2)); }); Value g_29222 = ({ const Value t59237 = c2_29197; ({ const Value t59238[] = {x02_29218, Value(0.0), x12_29219, Value(0.0)}; invoke(t59237, NM(225), SITE(36720), t59238, uint32_t(4)); }); });
(void)({ const Value t59239 = g_29222; ({ const Value t59240[] = {Value(0.0), ({ const Value t59241[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59241, uint32_t(2)); })}; invoke(t59239, NM(226), SITE(36721), t59240, uint32_t(2)); }); });
(void)({ const Value t59242 = g_29222; ({ const Value t59243[] = {Value(0.5), ({ const Value t59244[] = {q2_29216, Value(a2_29217)}; call(css11_29199, undefined, t59244, uint32_t(2)); })}; invoke(t59242, NM(226), SITE(36722), t59243, uint32_t(2)); }); });
(void)({ const Value t59245 = g_29222; ({ const Value t59246[] = {Value(1.0), ({ const Value t59247[] = {q2_29216, Value(0.0)}; call(css11_29199, undefined, t59247, uint32_t(2)); })}; invoke(t59245, NM(226), SITE(36723), t59246, uint32_t(2)); }); });
(void)({ const Value t59248 = c2_29197; invoke(t59248, NM(132), SITE(36724), nullptr, uint32_t(0)); });
(void)({ const Value t59249 = c2_29197; ({ const Value t59250[] = {x02_29218, y02_29220}; invoke(t59249, NM(139), SITE(36725), t59250, uint32_t(2)); }); });
(void)({ const Value t59251 = c2_29197; ({ const Value t59252[] = {x12_29219, y12_29221}; invoke(t59251, NM(138), SITE(36726), t59252, uint32_t(2)); }); });
(void)({ const Value t59253 = g_29222; set(c2_29197, NM(131), t59253, SITE(36727)); t59253; });
(void)({ const double t59255 = ({ double t59254 = (w_29215 * num(f3_29203)); (t59254 / num(add(Value(z_29213), dz_29204))); }); set(c2_29197, NM(135), Value(t59255), SITE(36728)); t59255; });
(void)({ const Value t59256 = c2_29197; invoke(t59256, NM(136), SITE(36729), nullptr, uint32_t(0)); });
return undefined;
}
// function 97841
Value w3574(const Call& c) { (void)c;     Value a2_29984 = c[0]; Value b_29985 = c[1]; 
return Value(({ double t60725 = ({ Value t60723 = get(a2_29984, NM(32), SITE(37668)); (num(t60723) * num(get(a2_29984, NM(155), SITE(37669)))); }); (t60725 - ({ Value t60724 = get(b_29985, NM(32), SITE(37670)); (num(t60724) * num(get(b_29985, NM(155), SITE(37671)))); })); }));
}
// hw 98226
double f3612(Value x_30190, Value s2_30112, Box* D9_30125) { Globals& G = *now_; 
Value u_30191 = ({ const Value t61332[] = {Value(({ double t61333 = (num(x_30190) - num(get(s2_30112, NM(297), SITE(38252)))); (t61333 / num(get(s2_30112, NM(32), SITE(38253)))); }))}; call(G.clamp_25, undefined, t61332, uint32_t(1)); });
return ({ double t61334 = (num(D9_30125->v) / 2.0); (t61334 * Jmin(1.0, (Jpow((Jmin(num(u_30191), ((1.0 - num(u_30191)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 98431
Value w3667(const Call& c) { (void)c;     Value a2_30448 = c[0]; Value q2_30449 = c[1]; 
return listed({Value(({ Value t61591 = element(a2_30448, 0.0); Jmin(num(t61591), num(element(q2_30449, 0.0))); })), Value(({ Value t61592 = element(a2_30448, 1.0); Jmin(num(t61592), num(element(q2_30449, 1.0))); })), Value(({ Value t61593 = element(a2_30448, 2.0); Jmax(num(t61593), num(element(q2_30449, 2.0))); })), Value(({ Value t61594 = element(a2_30448, 3.0); Jmax(num(t61594), num(element(q2_30449, 3.0))); }))});
}
// crew 99174
Value f3754(Value c2_30987, double m3_30988, Value H5_30989, Value tone3_30990) { Globals& G = *now_; if (missing(tone3_30990)) tone3_30990 = Value(function(w3755, "tone3", 1, {}, 2)); 
Value P14_30992 = get(H5_30989, NM(601), SITE(39015));
if (!truthy(P14_30992)) {
return undefined;
}
double w_30993 = (1.5 / m3_30988); double st4_30994 = (truthy(get(H5_30989, NM(79), SITE(39017))) ? std::sin(num(get(H5_30989, NM(79), SITE(39016)))) : 0.0); double up6_30995 = (0.02 * std::fabs(st4_30994));
(void)({ const Value t62297 = c2_30987; invoke(t62297, NM(54), SITE(39018), nullptr, uint32_t(0)); });
(void)({ const Value t62298 = c2_30987; ({ const Value t62299[] = {Value(m3_30988), Value((-m3_30988))}; invoke(t62298, NM(128), SITE(39019), t62299, uint32_t(2)); }); });
(void)({ const Value t62301 = ({ const Value t62300 = TX(70); set(c2_30987, NM(129), t62300, SITE(39020)); t62300; }); set(c2_30987, NM(130), t62301, SITE(39021)); t62301; });

for (Walk t62302(listed({Value((-1.0)), Value(1.0)})); t62302.next();) { Value s2_31005 = t62302.now();
{
double l_31006 = (Jmax(0.0, (num(s2_31005) * st4_30994)) * 0.1);
(void)({ Value t62304 = listed({listed({Value((num(s2_31005) * 0.085)), Value((0.9 + up6_30995))}), listed({Value((num(s2_31005) * 0.11)), Value((0.48 + l_31006))}), listed({Value((num(s2_31005) * 0.125)), Value((0.07 + l_31006))})}); f3756(t62304, 0.135, ({ const Value t62303[] = {G.LEGS7_3042}; call(tone3_30990, undefined, t62303, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
(void)({ Value t62306 = listed({listed({Value((num(s2_31005) * 0.125)), Value((0.045 + l_31006))}), listed({Value((num(s2_31005) * 0.16)), Value((0.035 + l_31006))})}); f3756(t62306, 0.085, ({ const Value t62305[] = {TX(2273)}; call(tone3_30990, undefined, t62305, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
}
}
double y_30997 = (1.42 + up6_30995);
(void)({ const Value t62307 = c2_30987; invoke(t62307, NM(132), SITE(39022), nullptr, uint32_t(0)); });
(void)({ const Value t62308 = c2_30987; ({ const Value t62309[] = {Value((-0.21)), Value(y_30997)}; invoke(t62308, NM(139), SITE(39023), t62309, uint32_t(2)); }); });
(void)({ const Value t62310 = c2_30987; ({ const Value t62311[] = {Value(0.0), Value((y_30997 + 0.07)), Value(0.21), Value(y_30997)}; invoke(t62310, NM(322), SITE(39024), t62311, uint32_t(4)); }); });
(void)({ const Value t62312 = c2_30987; ({ const Value t62313[] = {Value(0.165), Value((0.88 + up6_30995))}; invoke(t62312, NM(138), SITE(39025), t62313, uint32_t(2)); }); });
(void)({ const Value t62314 = c2_30987; ({ const Value t62315[] = {Value((-0.165)), Value((0.88 + up6_30995))}; invoke(t62314, NM(138), SITE(39026), t62315, uint32_t(2)); }); });
(void)({ const Value t62316 = c2_30987; invoke(t62316, NM(137), SITE(39027), nullptr, uint32_t(0)); });
(void)({ const Value t62318 = ({ const Value t62317[] = {G.SHIRT2_3040}; call(tone3_30990, undefined, t62317, uint32_t(1)); }); set(c2_30987, NM(49), t62318, SITE(39028)); t62318; });
(void)({ const Value t62320 = ({ const Value t62319[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62319, uint32_t(1)); }); set(c2_30987, NM(131), t62320, SITE(39029)); t62320; });
(void)({ const double t62321 = w_30993; set(c2_30987, NM(135), Value(t62321), SITE(39030)); t62321; });
(void)({ const Value t62322 = c2_30987; invoke(t62322, NM(136), SITE(39031), nullptr, uint32_t(0)); });
(void)({ const Value t62323 = c2_30987; invoke(t62323, NM(134), SITE(39032), nullptr, uint32_t(0)); });
(void)({ const Value t62325 = ({ const Value t62324[] = {G.BAND2_3041}; call(tone3_30990, undefined, t62324, uint32_t(1)); }); set(c2_30987, NM(49), t62325, SITE(39033)); t62325; });
(void)({ const Value t62326 = c2_30987; ({ const Value t62327[] = {Value((-0.172)), Value((1.02 + up6_30995)), Value(0.344), Value(0.05)}; invoke(t62326, NM(235), SITE(39034), t62327, uint32_t(4)); }); });
for (Walk t62328(listed({Value((-1.0)), Value(1.0)})); t62328.next();) { Value s2_31007 = t62328.now();
(void)({ const Value t62329 = c2_30987; ({ const Value t62330[] = {Value(((num(s2_31007) * 0.115) - 0.022)), Value((1.07 + up6_30995)), Value(0.044), Value(0.36)}; invoke(t62329, NM(235), SITE(39035), t62330, uint32_t(4)); }); });
}
(void)({ const Value t62332 = ({ const Value t62331[] = {G.SKIN7_3043}; call(tone3_30990, undefined, t62331, uint32_t(1)); }); set(c2_30987, NM(49), t62332, SITE(39036)); t62332; });
(void)({ const Value t62333 = c2_30987; ({ const Value t62334[] = {Value((-0.045)), Value(y_30997), Value(0.09), Value(0.12)}; invoke(t62333, NM(235), SITE(39037), t62334, uint32_t(4)); }); });
(void)({ const Value t62335 = c2_30987; invoke(t62335, NM(132), SITE(39038), nullptr, uint32_t(0)); });
(void)({ const Value t62336 = c2_30987; ({ const Value t62337[] = {Value(0.0), Value((1.62 + up6_30995)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62336, NM(133), SITE(39039), t62337, uint32_t(7)); }); });
(void)({ const Value t62338 = c2_30987; invoke(t62338, NM(136), SITE(39040), nullptr, uint32_t(0)); });
(void)({ const Value t62339 = c2_30987; invoke(t62339, NM(134), SITE(39041), nullptr, uint32_t(0)); });
(void)({ const Value t62340 = c2_30987; invoke(t62340, NM(132), SITE(39042), nullptr, uint32_t(0)); });
(void)({ const Value t62341 = c2_30987; ({ const Value t62342[] = {Value(0.0), Value((1.655 + up6_30995)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t62341, NM(133), SITE(39043), t62342, uint32_t(7)); }); });
(void)({ const Value t62343 = c2_30987; invoke(t62343, NM(137), SITE(39044), nullptr, uint32_t(0)); });
(void)({ const Value t62345 = ({ const Value t62344[] = {G.CAP2_3045}; call(tone3_30990, undefined, t62344, uint32_t(1)); }); set(c2_30987, NM(49), t62345, SITE(39045)); t62345; });
(void)({ const Value t62346 = c2_30987; invoke(t62346, NM(134), SITE(39046), nullptr, uint32_t(0)); });
(void)({ const Value t62347 = c2_30987; ({ const Value t62348[] = {Value((-0.1)), Value((1.635 + up6_30995)), Value(0.2), Value(0.025)}; invoke(t62347, NM(235), SITE(39047), t62348, uint32_t(4)); }); });
(void)({ const Value t62350 = ({ const Value t62349[] = {TX(2274)}; call(tone3_30990, undefined, t62349, uint32_t(1)); }); set(c2_30987, NM(131), t62350, SITE(39048)); t62350; });
(void)({ const double t62351 = 0.012; set(c2_30987, NM(135), Value(t62351), SITE(39049)); t62351; });
(void)({ const Value t62352 = c2_30987; invoke(t62352, NM(132), SITE(39050), nullptr, uint32_t(0)); });
(void)({ const Value t62353 = c2_30987; ({ const Value t62354[] = {Value((-0.028)), Value((1.565 + up6_30995))}; invoke(t62353, NM(139), SITE(39051), t62354, uint32_t(2)); }); });
(void)({ const Value t62355 = c2_30987; ({ const Value t62356[] = {Value(0.028), Value((1.565 + up6_30995))}; invoke(t62355, NM(138), SITE(39052), t62356, uint32_t(2)); }); });
(void)({ const Value t62357 = c2_30987; invoke(t62357, NM(136), SITE(39053), nullptr, uint32_t(0)); });
for (Walk t62358(listed({Value((-1.0)), Value(1.0)})); t62358.next();) { Value s2_31008 = t62358.now();
{
Value S37_31009 = listed({Value((num(s2_31008) * 0.2)), Value((y_30997 - 0.045))}); Value e_31010 = listed({({ Value t62359 = element(S37_31009, 0.0); add(t62359, Value((num(s2_31008) * num(element(get(P14_30992, NM(586), SITE(39054)), 0.0))))); }), ({ Value t62360 = element(S37_31009, 1.0); add(t62360, element(get(P14_30992, NM(586), SITE(39055)), 1.0)); })}); Value h4_31011 = listed({({ Value t62361 = element(S37_31009, 0.0); add(t62361, Value((num(s2_31008) * num(element(get(P14_30992, NM(155), SITE(39056)), 0.0))))); }), ({ Value t62362 = element(S37_31009, 1.0); add(t62362, element(get(P14_30992, NM(155), SITE(39057)), 1.0)); })});
(void)({ Value t62364 = listed({S37_31009, e_31010, h4_31011}); f3756(t62364, 0.092, ({ const Value t62363[] = {G.SHIRT2_3040}; call(tone3_30990, undefined, t62363, uint32_t(1)); }), tone3_30990, w_30993, c2_30987); });
Value f3_31012 = get(H5_30989, NM(154), SITE(39058));
(void)({ const Value t62366 = ({ const Value t62365[] = {(equal(f3_31012, Value(1.0)) ? TX(2275) : TX(2276))}; call(tone3_30990, undefined, t62365, uint32_t(1)); }); set(c2_30987, NM(49), t62366, SITE(39059)); t62366; });
(void)({ const Value t62368 = ({ const Value t62367[] = {G.DARK5_3044}; call(tone3_30990, undefined, t62367, uint32_t(1)); }); set(c2_30987, NM(131), t62368, SITE(39060)); t62368; });
(void)({ const double t62369 = w_30993; set(c2_30987, NM(135), Value(t62369), SITE(39061)); t62369; });
(void)({ const Value t62370 = c2_30987; invoke(t62370, NM(132), SITE(39062), nullptr, uint32_t(0)); });
if (equal(f3_31012, Value(1.0))) {
(void)({ const Value t62371 = c2_30987; ({ const Value t62372[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62371, NM(133), SITE(39063), t62372, uint32_t(7)); }); });
} else {
if (equal(f3_31012, Value(2.0))) {
(void)({ const Value t62373 = c2_30987; ({ const Value t62374[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62373, NM(133), SITE(39064), t62374, uint32_t(7)); }); });
} else {
if (equal(f3_31012, Value(3.0))) {
(void)({ const Value t62375 = c2_30987; ({ const Value t62376[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62375, NM(133), SITE(39065), t62376, uint32_t(7)); }); });
} else {
(void)({ const Value t62377 = c2_30987; ({ const Value t62378[] = {element(h4_31011, 0.0), add(element(h4_31011, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P14_30992, NM(755), SITE(39066)))))), Value(0.0), Value(0.0), Value(G.TAU52_3032)}; invoke(t62377, NM(133), SITE(39067), t62378, uint32_t(7)); }); });
}
}
}
(void)({ const Value t62379 = c2_30987; invoke(t62379, NM(136), SITE(39068), nullptr, uint32_t(0)); });
(void)({ const Value t62380 = c2_30987; invoke(t62380, NM(134), SITE(39069), nullptr, uint32_t(0)); });
if (equal(f3_31012, Value(1.0))) {
{
(void)({ const double t62381 = (w_30993 * 0.7); set(c2_30987, NM(135), Value(t62381), SITE(39070)); t62381; });
(void)({ const Value t62382 = c2_30987; invoke(t62382, NM(132), SITE(39071), nullptr, uint32_t(0)); });
for (Walk t62383(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62383.next();) { Value i_31013 = t62383.now();
{
(void)({ const Value t62384 = c2_30987; ({ const Value t62385[] = {({ Value t62386 = element(h4_31011, 0.0); add(t62386, Value((num(i_31013) * 0.028))); }), add(element(h4_31011, 1.0), Value(0.05))}; invoke(t62384, NM(139), SITE(39072), t62385, uint32_t(2)); }); });
(void)({ const Value t62387 = c2_30987; ({ const Value t62388[] = {({ Value t62389 = element(h4_31011, 0.0); add(t62389, Value((num(i_31013) * 0.028))); }), add(element(h4_31011, 1.0), Value(0.085))}; invoke(t62387, NM(138), SITE(39073), t62388, uint32_t(2)); }); });
}
}
(void)({ const Value t62390 = c2_30987; invoke(t62390, NM(136), SITE(39074), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_31012, Value(3.0)) || equal(f3_31012, Value(0.0)))) {
{
(void)({ const double t62391 = (w_30993 * 0.7); set(c2_30987, NM(135), Value(t62391), SITE(39075)); t62391; });
(void)({ const Value t62392 = c2_30987; invoke(t62392, NM(132), SITE(39076), nullptr, uint32_t(0)); });
for (Walk t62393(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t62393.next();) { Value i_31014 = t62393.now();
{
(void)({ const Value t62394 = c2_30987; ({ const Value t62395[] = {({ Value t62396 = element(h4_31011, 0.0); add(t62396, Value((num(i_31014) * 0.022))); }), add(element(h4_31011, 1.0), Value(0.075))}; invoke(t62394, NM(139), SITE(39077), t62395, uint32_t(2)); }); });
(void)({ const Value t62397 = c2_30987; ({ const Value t62398[] = {({ Value t62399 = element(h4_31011, 0.0); add(t62399, Value((num(i_31014) * 0.024))); }), add(element(h4_31011, 1.0), Value(0.125))}; invoke(t62397, NM(138), SITE(39078), t62398, uint32_t(2)); }); });
}
}
(void)({ const Value t62400 = c2_30987; invoke(t62400, NM(136), SITE(39079), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t62401 = c2_30987; invoke(t62401, NM(61), SITE(39080), nullptr, uint32_t(0)); });
return undefined;
}
// made 99615
Value w3772(const Call& c) { (void)c;      
return TX(15);
}
// draw 101993
Value w3869(const Call& c) { (void)c;   const Value o_31659 = c.fn->held_()[0]; const Value p_31665 = c.fn->held_()[1]; const Value K_31660 = c.fn->held_()[2];  Value c2_31685 = c[0]; Value k_31686 = c[1]; 
return ({ Value t63389 = ({ Obj* t63387 = object(21); copyInto(t63387, get(o_31659, NM(80), SITE(39621))); t63387->put(NM(107), get(o_31659, NM(9), SITE(39622))); t63387->put(NM(525), get(o_31659, NM(525), SITE(39623))); t63387->put(NM(81), Value(0.0)); t63387->put(NM(85), Value(1.0)); t63387->put(NM(248), Value(function(w3870, "tone", 1, {}, 2))); t63387->put(NM(195), f3867(p_31665, 0.5)); t63387->put(NM(528), TX(1535)); t63387->put(NM(161), f3867(p_31665, 0.3)); t63387->put(NM(134), p_31665); t63387->put(NM(530), ({ const Value t63388 = get(o_31659, NM(1694), SITE(39624)); truthy(t63388) ? t63388 : p_31665; })); t63387->put(NM(179), TX(2293)); t63387->put(NM(228), TX(2294)); t63387->put(NM(32), Value(1.1)); t63387->put(NM(206), Value(false)); t63387->put(NM(510), Value(false)); t63387->put(NM(543), Value(false)); t63387->put(NM(541), Value(false)); t63387->put(NM(505), Value(0.0)); t63387->put(NM(94), Value(0.0)); t63387->put(NM(292), Value(0.0)); Value{t63387}; }); Value t63390 = Value(function(w3871, "", 1, {K_31660, k_31686}, 2)); Value t63391 = Value(function(w3872, "", 1, {k_31686}, 2)); double t63392 = (100.0 * num(k_31686)); f427(c2_31685, t63389, t63390, t63391, t63392, Value(function(w3873, "", 0, {}, 2))); });
}
// function 102193
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_31784 = c.fn->held_()[0]; const Value wideOf2_31795 = c.fn->held_()[1]; const Value form_31793 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3];  Value x_31854 = c[0]; Value y_31855 = c[1]; 
Value v_31856 = ({ const Value t64173[] = {y_31855, Value(0.0), Value((num(Lh_31784) - 1.0))}; call(G.clamp_25, undefined, t64173, uint32_t(3)); }); Value W6_31857 = ({ const Value t64174[] = {element(wideOf2_31795, std::floor(num(v_31856))), element(wideOf2_31795, (std::floor(num(v_31856)) + 1.0)), Value(Jmod(num(v_31856), 1.0))}; call(G.mix_26, undefined, t64174, uint32_t(3)); }); double a2_31858 = std::fabs(num(x_31854)); double q2_31859 = Jmin(1.0, (a2_31858 / num(W6_31857)));
double h5_31860 = 0.0;
for (Walk t64175(form_31793); t64175.next();) { Value e_31861 = t64175.now();
{
Value t_31862 = ({ const Value t64176[] = {Value(({ double t64178 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40054)))); (t64178 / ({ Value t64177 = get(e_31861, NM(599), SITE(40055)); (num(t64177) - num(get(e_31861, NM(598), SITE(40056)))); })); }))}; call(G.clamp_25, undefined, t64176, uint32_t(1)); }); Value m3_31863 = ({ Value t64183 = ({ const Value t64179[] = {get(e_31861, NM(297), SITE(40057)), get(e_31861, NM(597), SITE(40058)), t_31862}; call(G.mix_26, undefined, t64179, uint32_t(3)); }); add(t64183, Value(({ double t64182 = ({ double t64180 = (2.0 * num(t_31862)); (t64180 * (1.0 - num(t_31862))); }); (t64182 * num(({ const Value t64181 = get(e_31861, NM(1705), SITE(40059)); truthy(t64181) ? t64181 : Value(0.0); }))); }))); }); double b_31864 = (truthy(get(e_31861, NM(6), SITE(40061))) ? ({ double t64184 = std::fabs((a2_31858 - num(m3_31863))); (t64184 / num(get(e_31861, NM(81), SITE(40060)))); }) : 0.0);
(void)(h5_31860 = ({ double t64193 = h5_31860; (t64193 + ({ double t64192 = ({ double t64189 = ({ Value t64186 = get(e_31861, NM(155), SITE(40062)); (num(t64186) * (truthy(get(e_31861, NM(6), SITE(40064))) ? ((b_31864 < 1.0) ? ((1.0 + std::cos((b_31864 * M_PI))) / 2.0) : 0.0) : (1.0 - f3904(Value((({ double t64185 = (a2_31858 - num(m3_31863)); (t64185 / num(get(e_31861, NM(81), SITE(40063)))); }) + 0.5)))))); }); (t64189 * (less(get(e_31861, NM(598), SITE(40067)), Value(0.0), 1) ? f3904(Value(({ double t64188 = (num(y_31855) - num(get(e_31861, NM(598), SITE(40065)))); (t64188 / num(({ const Value t64187 = get(e_31861, NM(1706), SITE(40066)); truthy(t64187) ? t64187 : Value(8.0); }))); }))) : 1.0)); }); (t64192 * f3904(Value(({ double t64191 = (num(get(e_31861, NM(599), SITE(40068))) - num(y_31855)); (t64191 / num(({ const Value t64190 = get(e_31861, NM(586), SITE(40069)); truthy(t64190) ? t64190 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t64197 = ({ double t64195 = h5_31860; (t64195 * num(({ const Value t64194[] = {Value(((num(W6_31857) - a2_31858) / 5.0))}; call(G.clamp_25, undefined, t64194, uint32_t(1)); }))); }); (t64197 + (num(({ const Value t64196 = get(get(E2_31755, NM(1696), SITE(40070)), NM(1707), SITE(40071)); !t64196.none() ? t64196 : Value(2.4); })) * (1.0 - (q2_31859 * q2_31859)))); }));
}
// function 139086
Value w4315(const Call& c) { (void)c;   Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34108 = c[0]; 
return Value(!f4313(x_34108, FAULTS2_33826));
}
// step 139220
Value w4332(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6]; Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_33849 = c.fn->held_()[8]; const Value hit2_33839 = c.fn->held_()[9]; const Value did_33887 = c.fn->held_()[10]; Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_34153 = c[0]; Value id_34154 = c[1]; Value step3_34155 = c[2]; Value who4_34156 = c[3]; 
(void)({ const Value t68478[] = {s2_34153}; call(free4_33862, undefined, t68478, uint32_t(1)); });
Value c2_34157 = ({ const Value t68479[] = {s2_34153, id_34154}; call(own8_33837->v, undefined, t68479, uint32_t(2)); }); Value x_34158 = ({ const Value t68483 = ({ Value t68481; t68481 = ({ const Value t68482 = c2_34157; if (t68482.none()) goto L68480; get(t68482, NM(422), SITE(42712)); }); L68480: t68481; }); !truthy(t68483) ? t68483 : f4297(c2_34157); });
(void)({ const Value t68484[] = {({ const Value t68491 = ({ const Value t68487 = x_34158; !truthy(t68487) ? t68487 : Value(({ Value t68486 = get(c2_34157, NM(892), SITE(42713)); less(t68486, ({ const Value t68485[] = {s2_34153}; call(stamp3_33836->v, undefined, t68485, uint32_t(1)); }), 2); })); }); !truthy(t68491) ? t68491 : Value(equal(({ Value t68489; t68489 = ({ const Value t68490 = get(c2_34157, NM(1804), SITE(42714)); if (t68490.none()) goto L68488; get(t68490, NM(140), SITE(42715)); }); L68488: t68489; }), TX(2562))); }), TX(2631)}; call(need3_33833, undefined, t68484, uint32_t(2)); });
(void)({ const Value t68492[] = {Value(!truthy(get(get(c2_34157, NM(1804), SITE(42716)), NM(37), SITE(42717)))), TX(2750)}; call(need3_33833, undefined, t68492, uint32_t(2)); });
(void)({ const Value t68493[] = {Value(equal(get(x_34158, NM(1), SITE(42718)), step3_34155)), TX(2751)}; call(need3_33833, undefined, t68493, uint32_t(2)); });
if (equal(who4_34156, TX(2689))) {
{
(void)({ const Value t68494[] = {get(x_34158, NM(606), SITE(42719)), TX(2752)}; call(need3_33833, undefined, t68494, uint32_t(2)); });
Value p2_34163 = ({ const Value t68495 = get(get(x_34158, NM(606), SITE(42720)), NM(452), SITE(42721)); truthy(t68495) ? t68495 : Value(0.0); }); Value n3_34164 = ({ const Value t68496 = get(get(x_34158, NM(606), SITE(42722)), NM(1849), SITE(42723)); truthy(t68496) ? t68496 : Value(0.0); });
if (truthy(n3_34164)) {
{
(void)({ const Value t68497[] = {Value(less(get(s2_34153, NM(1849), SITE(42724)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68497, uint32_t(2)); });
(void)({ const Value t68498[] = {s2_34153, p2_34163}; call(cash3_33831->v, undefined, t68498, uint32_t(2)); });
if (truthy(p2_34163)) {
(void)({ const Value t68499[] = {s2_34153, Value((-num(p2_34163))), TX(2742)}; call(pay2_33830->v, undefined, t68499, uint32_t(3)); });
}
(void)({ const bool t68500 = true; set(get(c2_34157, NM(422), SITE(42725)), NM(606), Value(t68500), SITE(42726)); t68500; });
(void)({ const Value t68501 = global(NM(2), SITE(42727)); ({ const Value t68502[] = {get(c2_34157, NM(1804), SITE(42728)), made(SHAPE(654), {step3_34155, n3_34164, f4309(s2_34153, c2_34157, ({ Obj* t68503 = object(2); copyInto(t68503, x_34158); t68503->put(NM(1849), n3_34164); Value{t68503}; }), TX(2701), clamp50_33858, HANDS2_33825)})}; invoke(t68501, NM(400), SITE(42729), t68502, uint32_t(2)); }); });
(void)({ const Value t68504 = get(K_33823, NM(1868), SITE(42730)); ({ const Value t68505[] = {s2_34153, id_34154}; invoke(t68504, NM(1869), SITE(42731), t68505, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t68506 = true; set(get(c2_34157, NM(422), SITE(42732)), NM(606), Value(t68506), SITE(42733)); t68506; });
(void)({ const Value t68507 = get(get(c2_34157, NM(422), SITE(42734)), NM(825), SITE(42735)); ({ const Value t68508[] = {get(x_34158, NM(1), SITE(42736))}; invoke(t68507, NM(5), SITE(42737), t68508, uint32_t(1)); }); });
(void)({ const Value t68509[] = {s2_34153, glue({({ const Value t68510[] = {get(c2_34157, NM(78), SITE(42738))}; call(The2_33849, undefined, t68510, uint32_t(1)); }), TX(2753)})}; call(note2_33829->v, undefined, t68509, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t68511[] = {({ const Value t68512 = f4312(x_34158); ({ const Value t68513[] = {who4_34156}; invoke(t68512, NM(241), SITE(42739), t68513, uint32_t(1)); }); }), TX(2754)}; call(need3_33833, undefined, t68511, uint32_t(2)); });
Value p_34159 = f4310(x_34158, who4_34156, round53_33857, HANDS2_33825); Value q2_34160 = f4309(s2_34153, c2_34157, x_34158, who4_34156, clamp50_33858, HANDS2_33825);
(void)({ const Value t68514[] = {s2_34153, p_34159}; call(cash3_33831->v, undefined, t68514, uint32_t(2)); });
if (equal(get(x_34158, NM(1), SITE(42740)), TX(235))) {
(void)({ const bool t68515 = false; set(get(c2_34157, NM(422), SITE(42741)), NM(606), Value(t68515), SITE(42742)); t68515; });
}
if (equal(who4_34156, TX(2701))) {
{
(void)({ const Value t68516[] = {Value(less(get(s2_34153, NM(1849), SITE(42743)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68516, uint32_t(2)); });
if (truthy(p_34159)) {
(void)({ const Value t68517[] = {s2_34153, Value((-num(p_34159))), TX(2742)}; call(pay2_33830->v, undefined, t68517, uint32_t(3)); });
}
(void)({ const Value t68518 = global(NM(2), SITE(42744)); ({ const Value t68519[] = {get(c2_34157, NM(1804), SITE(42745)), made(SHAPE(654), {step3_34155, get(x_34158, NM(1849), SITE(42746)), q2_34160})}; invoke(t68518, NM(400), SITE(42747), t68519, uint32_t(2)); }); });
(void)({ const Value t68520 = get(K_33823, NM(1868), SITE(42748)); ({ const Value t68521[] = {s2_34153, id_34154}; invoke(t68520, NM(1869), SITE(42749), t68521, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t68522[] = {s2_34153, Value((-num(p_34159))), TX(2755)}; call(pay2_33830->v, undefined, t68522, uint32_t(3)); });
Value bad_34161 = ({ const Value t68523[] = {s2_34153, q2_34160}; call(hit2_33839, undefined, t68523, uint32_t(2)); }); Value t_34162 = f4248(s2_34153, c2_34157, step3_34155, bad_34161, who4_34156, FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883);
(void)({ const Value t68525 = add(({ const Value t68524[] = {s2_34153}; call(stamp3_33836->v, undefined, t68524, uint32_t(1)); }), Value(1.0)); set(c2_34157, NM(892), t68525, SITE(42750)); t68525; });
(void)({ const Value t68526 = listed({who4_34156, get(c2_34157, NM(892), SITE(42751))}); set(c2_34157, NM(6), t68526, SITE(42752)); t68526; });
(void)({ const Value t68527 = glue({get(element(HANDS2_33825->v, who4_34156), NM(18), SITE(42753)), TX(2756), t_34162}); set(c2_34157, NM(1765), t68527, SITE(42754)); t68527; });
(void)({ const Value t68528[] = {s2_34153, who4_34156, (truthy(get(c2_34157, NM(422), SITE(42759))) ? get(({ Value t68529 = G.KITS_161; element(t68529, get(get(c2_34157, NM(422), SITE(42755)), NM(107), SITE(42756))); }), NM(31), SITE(42757)) : get(c2_34157, NM(78), SITE(42758))), get(x_34158, NM(18), SITE(42760)), get(x_34158, NM(506), SITE(42761)), Value(({ Value t68530 = get(x_34158, NM(1849), SITE(42762)); (num(t68530) * G.HOURS3_4122); })), bad_34161}; call(show3_33865->v, undefined, t68528, uint32_t(7)); });
return undefined;
}
// ok 139358
Value w4348(const Call& c) { (void)c;   Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34202 = c[0]; 
return f4351(s2_34202, own8_33837, stamp3_33836);
}
// function 140056
Value w4409(const Call& c) { (void)c;   const Value s2_34392 = c.fn->held_()[0]; const Value now3_34394 = c.fn->held_()[1];  Value id_34399 = c[0]; 
return Value(less(get(element(get(s2_34392, NM(1841), SITE(43334)), id_34399), NM(892), SITE(43335)), now3_34394, 2));
}
// pcar 140086
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return glue({({ const Value t69271[] = {({ const Value t69272[] = {get(get(get(q2_34397, NM(156), SITE(43367)), NM(898), SITE(43368)), NM(78), SITE(43369))}; call(G.a_4156, undefined, t69272, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69271, uint32_t(1)); }), TX(2677), get(({ Value t69273 = G.CARS3_4143; element(t69273, get(get(get(q2_34397, NM(156), SITE(43370)), NM(898), SITE(43371)), NM(78), SITE(43372))); }), NM(368), SITE(43373)), TX(2857), ({ const Value t69274[] = {get(get(q2_34397, NM(156), SITE(43374)), NM(492), SITE(43375))}; call(G.money_4132, undefined, t69274, uint32_t(1)); }), TX(2858)});
}
// simOf 141561
Value f4499(Value s2_34701, Value car3_34702) { Globals& G = *now_; 
Value c2_34703 = ({ Value t70344 = G.CARS3_4143; element(t70344, get(car3_34702, NM(78), SITE(44369))); }); Value t_34704 = ({ Value t70345 = G.TYRES2_4157; element(t70345, get(get(car3_34702, NM(1824), SITE(44370)), NM(9), SITE(44371))); }); Value o_34705 = ({ Value t70350 = G.TYRES2_4157; element(t70350, ({ const Value t70349 = ({ Value t70347; t70347 = ({ const Value t70348 = c2_34703; if (t70348.none()) goto L70346; get(t70348, NM(1115), SITE(44372)); }); L70346: t70347; }); truthy(t70349) ? t70349 : TX(2797); })); }); Value f3_34706 = get(car3_34702, NM(1801), SITE(44373));
return made(SHAPE(710), {get(car3_34702, NM(78), SITE(44374)), ({ const Value t70351[] = {get(car3_34702, NM(78), SITE(44375)), ({ const Value t70358 = ({ const Value t70355 = get(car3_34702, NM(1842), SITE(44376)); truthy(t70355) ? t70355 : ({ Value t70353; t70353 = ({ const Value t70354 = get(s2_34701, NM(1899), SITE(44377)); if (t70354.none()) goto L70352; get(t70354, NM(14), SITE(44378)); }); L70352: t70353; }); }); truthy(t70358) ? t70358 : Value(!truthy(({ const Value t70356 = get(s2_34701, NM(1363), SITE(44379)); ({ const Value t70357[] = {Value(function(w4500, "", 1, {car3_34702}, 2))}; invoke(t70356, NM(8), SITE(44380), t70357, uint32_t(1)); }); }))); })}; call(G.ours2_4152, undefined, t70351, uint32_t(2)); }), ({ const Value t70359[] = {car3_34702}; call(G.coatOf_4212, undefined, t70359, uint32_t(1)); }), ({ const Value t70360[] = {car3_34702}; call(G.hornOf_4239, undefined, t70360, uint32_t(1)); }), ({ const Value t70361 = get(car3_34702, NM(414), SITE(44381)); !t70361.none() ? t70361 : null; }), Value(Jround(num(get(car3_34702, NM(1780), SITE(44382))))), Value(Jround(num(get(car3_34702, NM(1800), SITE(44383))))), Value((less(get(car3_34702, NM(1810), SITE(44384)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_34702, NM(1824), SITE(44385)), NM(37), SITE(44386))))), Value(Jround(num(get(car3_34702, NM(1808), SITE(44387))))), ({ const Value t70362[] = {Value(({ double t70370 = ({ double t70365 = (1.0 - (0.06 * (1.0 - (num(get(car3_34702, NM(1780), SITE(44388))) / 100.0)))); (t70365 * num(({ const Value t70363 = f3_34706; ({ const Value t70364[] = {Value(function(w4501, "", 2, {}, 2)), Value(1.0)}; invoke(t70363, NM(473), SITE(44389), t70364, uint32_t(2)); }); }))); }); (t70370 / Jpow(({ Value t70369 = ({ const Value t70366[] = {car3_34702}; call(G.mixPace_4217, undefined, t70366, uint32_t(1)); }); (num(t70369) * (1.0 - ({ double t70368 = G.TRIM2_4246; (t70368 * num(({ const Value t70367 = get(car3_34702, NM(1025), SITE(44390)); truthy(t70367) ? t70367 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4130, undefined, t70362, uint32_t(1)); }), Value((truthy(({ const Value t70371[] = {car3_34702, TX(2576)}; call(G.has6_4204, undefined, t70371, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_34702, NM(1808), SITE(44391)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_34702, NM(557), SITE(44396))) ? (truthy(get(get(car3_34702, NM(557), SITE(44394)), NM(1220), SITE(44395))) ? get(get(car3_34702, NM(557), SITE(44392)), NM(107), SITE(44393)) : TX(3068)) : TX(3069)), ({ const Value t70372[] = {Value(({ double t70375 = ({ double t70374 = ({ Value t70373 = get(t_34704, NM(611), SITE(44397)); (num(t70373) / num(get(o_34705, NM(611), SITE(44398)))); }); (t70374 * (less(get(get(car3_34702, NM(1824), SITE(44399)), NM(37), SITE(44400)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t70375 * (truthy(get(get(car3_34702, NM(506), SITE(44401)), NM(263), SITE(44402))) ? 1.06 : 1.0)); }))}; call(G.r3_4130, undefined, t70372, uint32_t(1)); }), Value((less(get(get(car3_34702, NM(1824), SITE(44403)), NM(37), SITE(44404)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t70384 = get(get(car3_34702, NM(1824), SITE(44408)), NM(9), SITE(44409)); equal(t70384, ({ const Value t70383 = ({ Value t70381; t70381 = ({ const Value t70382 = c2_34703; if (t70382.none()) goto L70380; get(t70382, NM(1115), SITE(44410)); }); L70380: t70381; }); truthy(t70383) ? t70383 : TX(2797); })); }) ? Value(0.0) : ({ Value t70379 = made(SHAPE(711), {Value((equal(({ Value t70377; t70377 = ({ const Value t70378 = c2_34703; if (t70378.none()) goto L70376; get(t70378, NM(1115), SITE(44405)); }); L70376: t70377; }), TX(2784)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t70379, get(get(car3_34702, NM(1824), SITE(44406)), NM(9), SITE(44407))); })), Value((truthy(get(get(car3_34702, NM(506), SITE(44411)), NM(263), SITE(44412))) ? 1.2 : 1.0)), ({ const Value t70385[] = {Value(({ double t70387 = ({ Value t70386 = get(t_34704, NM(38), SITE(44413)); (num(t70386) / num(get(o_34705, NM(38), SITE(44414)))); }); (t70387 * (truthy(get(get(car3_34702, NM(506), SITE(44415)), NM(263), SITE(44416))) ? 0.98 : 1.0)); }))}; call(G.r3_4130, undefined, t70385, uint32_t(1)); }), get(t_34704, NM(483), SITE(44417)), ({ const Value t70388 = f3_34706; ({ const Value t70389[] = {Value(function(w4502, "", 1, {}, 2))}; invoke(t70388, NM(41), SITE(44418), t70389, uint32_t(1)); }); }), ({ const Value t70390[] = {car3_34702}; call(G.setting_4219, undefined, t70390, uint32_t(1)); }), ({ Obj* t70391 = object(4); t70391->put(NM(1918), Value(0.0)); t70391->put(NM(1803), Value(1.0)); copyInto(t70391, get(car3_34702, NM(150), SITE(44419))); copyInto(t70391, (less(get(car3_34702, NM(643), SITE(44420)), Value(0.0), 1) ? Value(object()) : made(SHAPE(712), {Value(0.0)}))); Value{t70391}; }), ({ Value t70392 = made(SHAPE(713), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t70392, get(get(car3_34702, NM(1824), SITE(44421)), NM(9), SITE(44422))); }), made(SHAPE(714), {Value((truthy(({ const Value t70393[] = {car3_34702, TX(2796)}; call(G.has6_4204, undefined, t70393, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_34702, NM(1780), SITE(44423)))) : Jround(num(get(car3_34702, NM(1780), SITE(44424))))))}), ({ const Value t70394[] = {car3_34702}; call(G.tuneLimits_4317, undefined, t70394, uint32_t(1)); })});
}
Value w4499(const Call& c) { (void)c;  return Value(f4499(c[0], c[1])); }
// function 143198
Value w4627(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35200 = c[0]; 
return ({ const Value t72125 = p2_35200; ({ const Value t72126[] = {Value(0.21), Value(0.62), Value(function(w4628, "", 1, {s2_35158}, 2)), Value((-0.035))}; invoke(t72125, NM(404), SITE(46039), t72126, uint32_t(4)); }); });
}
// function 143701
Value w4675(const Call& c) { (void)c;     Value q2_35312 = c[0]; 
return Value((num(element(({ const Value t72387 = q2_35312; ({ const Value t72388[] = {TX(25)}; invoke(t72387, NM(45), SITE(46210), t72388, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 143809
Value w4692(const Call& c) { (void)c;     Value p2_35381 = c[0]; 
return undefined;
}
// function 144636
Value w4768(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35660 = c[0]; 
return ({ const Value t73154[] = {p2_35660, made(SHAPE(773), {TX(3760), TX(3761)})}; call(G.under7_4452, undefined, t73154, uint32_t(2)); });
}
// function 145348
Value w4813(const Call& c) { (void)c;     Value q3_35830 = c[0]; 
return listed({get(q3_35830, NM(1), SITE(46834)), q3_35830});
}
// view 147369
Value w4951(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36240 = c.fn->held_()[0];  Value t_36243 = c[0]; 
return (less(t_36243, Value(7.2), 0) ? listed({Value((num(X_36240) - 0.1)), Value(1.05), ({ const Value t74956[] = {Value(1.5), Value(1.7), ({ const Value t74957[] = {t_36243, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74957, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74956, uint32_t(3)); })}) : (less(t_36243, Value(10.6), 0) ? listed({Value((num(X_36240) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_36240, Value(1.0), Value(1.65)})));
}
// function 147412
Value w4969(const Call& c) { (void)c;   const Value X_36268 = c.fn->held_()[0];  Value p_36275 = c[0]; 
return ({ const Value t75101 = p_36275; ({ const Value t75102[] = {X_36268, Value(0.19), Value(function(w4970, "", 1, {}, 2))}; invoke(t75101, NM(404), SITE(47645), t75102, uint32_t(3)); }); });
}
// function 148346
Value w5200(const Call& c) { (void)c;   const Value t_37081 = c.fn->held_()[0];  Value p2_37087 = c[0]; 
(void)({ const Value t76511 = p2_37087; ({ const Value t76512[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t76513 = p2_37087; ({ const Value t76514[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76513, NM(192), SITE(48576), t76514, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t76511, NM(97), SITE(48577), t76512, uint32_t(7)); }); });
(void)({ const Value t76515 = p2_37087; ({ const Value t76516[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3547)}; invoke(t76515, NM(97), SITE(48578), t76516, uint32_t(5)); }); });
if (less(t_37081, Value(2.2), 1)) {
(void)({ const Value t76517 = p2_37087; ({ const Value t76518[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3487), Value(0.025)}; invoke(t76517, NM(156), SITE(48579), t76518, uint32_t(3)); }); });
}
return undefined;
}
// at 148379
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37101 = c.fn->held_()[0]; const double mx_37104 = num(c.fn->held_()[1]); const double wx_37105 = num(c.fn->held_()[2]); const double wy_37106 = num(c.fn->held_()[3]); const bool cage_37107 = truthy(c.fn->held_()[4]);  Value t_37108 = c[0]; 
Value arc2_37109 = ({ const Value t76555 = ({ const Value t76553[] = {t_37108, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76553, uint32_t(3)); }); truthy(t76555) ? t76555 : ({ const Value t76554[] = {t_37108, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76554, uint32_t(3)); }); }); double f3_37110 = (truthy(arc2_37109) ? (0.55 + (0.45 * std::fabs(({ double t76556 = std::sin((num(t_37108) * 91.0)); (t76556 * std::sin(((num(t_37108) * 57.0) + 1.0))); })))) : 0.0); Value m3_37111 = ({ Value t76557 = get(c2_37101, NM(877), SITE(48601)); Value t76558 = listed({listed({Value(0.0), Value(mx_37104), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.2), Value(mx_37104), TX(1996), made(SHAPE(92), {TX(3642)})}), listed({Value(4.1), Value(mx_37104), TX(3644)})}); f4697(t_37108, t76557, t76558, made(SHAPE(171), {Value(1.0)})); });
if (less(t_37108, Value(3.2), 0)) {
(void)f4698(m3_37111, Value((wx_37105 - 0.16)), Value(((wy_37106 + 0.02) + (0.012 * std::sin((num(t_37108) * 21.0))))), undefined);
} else {
(void)f4698(m3_37111, Value((wx_37105 - 0.14)), Value(((wy_37106 + 0.03) + (0.04 * num(({ const Value t76559[] = {Value(Jmin(num(t_37108), 4.1)), Value(3.27)}; call(G.swing2_4399, undefined, t76559, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(892), {made(SHAPE(893), {Value(1.0), ({ const Value t76560[] = {Value((num(t_37108) / 3.0))}; call(G.clamp39_4619, undefined, t76560, uint32_t(1)); }), Value(cage_37107), Value(f3_37110)}), listed({m3_37111}), made(SHAPE(894), {Value(wx_37105), Value(wy_37106), Value(f3_37110)}), Value(function(w5207, "fx", 3, {arc2_37109, Value(wx_37105), Value(wy_37106), t_37108}, 2))});
}
// at 148422
Value w5212(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value c2_37128 = c.fn->held_()[1]; const double mx_37132 = num(c.fn->held_()[2]); const Value wy_37131 = c.fn->held_()[3];  Value t_37133 = c[0]; 
Value arc2_37134 = ({ const Value t76584 = ({ const Value t76582[] = {t_37133, Value(0.5), Value(1.5)}; call(G.on8_4623, undefined, t76582, uint32_t(3)); }); truthy(t76584) ? t76584 : ({ const Value t76583[] = {t_37133, Value(1.8), Value(3.0)}; call(G.on8_4623, undefined, t76583, uint32_t(3)); }); }); double f3_37135 = (truthy(arc2_37134) ? (0.55 + (0.45 * std::fabs(({ double t76585 = std::sin((num(t_37133) * 91.0)); (t76585 * std::sin(((num(t_37133) * 57.0) + 1.0))); })))) : 0.0); Value wux_37136 = add(wx_37130, Value((0.2 * num(({ const Value t76586[] = {Value(((num(t_37133) - 0.5) / 2.5))}; call(G.clamp39_4619, undefined, t76586, uint32_t(1)); }))))); Value m3_37137 = ({ Value t76587 = get(c2_37128, NM(877), SITE(48628)); Value t76588 = listed({listed({Value(0.0), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4233), Value(1.0)})}), listed({Value(3.15), Value(mx_37132), TX(1996), made(SHAPE(891), {TX(4239), Value(1.0)})})}); f4697(t_37133, t76587, t76588, made(SHAPE(171), {Value(1.0)})); }); Value gr_37138 = ({ const Value t76589[] = {t_37133, Value(3.4), Value(4.3)}; call(G.on8_4623, undefined, t76589, uint32_t(3)); }); Value gx_37139 = ({ Value t76591 = add(wx_37130, Value(0.02)); add(t76591, Value((0.17 * num(({ const Value t76590[] = {t_37133, Value(3.4), Value(4.3)}; call(G.S21_4622, undefined, t76590, uint32_t(3)); }))))); }); double lift6_37140 = ({ double t76594 = (0.1 * (1.0 - num(({ const Value t76592[] = {t_37133, Value(3.15), Value(3.4)}; call(G.S21_4622, undefined, t76592, uint32_t(3)); })))); (t76594 + (0.12 * num(({ const Value t76593[] = {t_37133, Value(4.3), Value(4.5)}; call(G.S21_4622, undefined, t76593, uint32_t(3)); })))); });
if (less(t_37133, Value(3.15), 0)) {
(void)({ double t76596 = (num(wux_37136) - 0.16); f4698(m3_37137, Value(t76596), ({ Value t76595 = add(wy_37131, Value(0.05)); add(t76595, Value((0.008 * std::sin((num(t_37133) * 21.0))))); }), undefined); });
} else {
(void)({ double t76597 = (num(gx_37139) - 0.19); Value t76598 = add(add(wy_37131, Value(0.1)), Value(lift6_37140)); f4698(m3_37137, Value(t76597), t76598, made(SHAPE(853), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(895), {Value(object()), listed({m3_37137}), listed({Value(function(w5213, "", 1, {wx_37130, wy_37131, t_37133, wux_37136, arc2_37134, gx_37139}, 2))}), made(SHAPE(894), {wux_37136, wy_37131, Value(f3_37135)}), gr_37138, Value(function(w5214, "fx", 3, {arc2_37134, wux_37136, wy_37131, t_37133, gr_37138, gx_37139}, 2))});
}
// function 148453
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_37164 = c.fn->held_()[0]; const double u_37166 = num(c.fn->held_()[1]);  Value q2_37167 = c[0]; Value i_37168 = c[1]; 
return ({ const Value t76637[] = {element(all6_37164, i_37168), q2_37167, Value(u_37166)}; call(G.mix26_4618, undefined, t76637, uint32_t(3)); });
}
// at 151144
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37633 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const double A3_37635 = num(c.fn->held_()[2]); const Value d_37630 = c.fn->held_()[3]; const Value P14_37631 = c.fn->held_()[4];  Value t_37639 = c[0]; 
Value o_37640 = made(SHAPE(935), {TX(4136), add(a2_37633, Value(0.95)), Value((-1.0)), (less(t_37639, Value(B8_37636), 0) ? TX(901) : TX(900)), TX(4026), TX(4316), t_37639}); Value y_37641 = ({ Obj* t77439 = object(6); t77439->put(NM(877), TX(2701)); t77439->put(NM(0), a2_37633); t77439->put(NM(85), Value(1.0)); t77439->put(NM(84), (less(t_37639, Value(A3_37635), 0) ? TX(743) : (less(t_37639, Value((B8_37636 + 1.4)), 0) ? TX(48) : TX(655)))); t77439->put(NM(93), t_37639); copyInto(t77439, (less(t_37639, Value((B8_37636 + 1.4)), 1) ? made(SHAPE(92), {TX(606)}) : Value(0.0))); Value{t77439}; });
(void)({ const Value t77440 = ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0)) ? made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin(((num(t_37639) - B8_37636) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_37641, NM(601), t77440, SITE(49252)); t77440; });
if (!truthy(get(y_37641, NM(601), SITE(49253)))) {
(void)eraseName(y_37641, NM(601));
}
if ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0))) {
(void)({ const Value t77441 = made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin((((num(t_37639) - B8_37636) * 6.0) - 2.0)))))}); set(o_37640, NM(601), t77441, SITE(49254)); t77441; });
}
return ({ Obj* t77442 = object(4); t77442->put(NM(898), Value(object())); copyInto(t77442, (truthy(({ const Value t77443[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77443, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {listed({o_37640, y_37641})}))); t77442->put(NM(150), made(SHAPE(928), {({ const Value t77444[] = {get(d_37630, NM(1919), SITE(49255))}; call(G.sec5_4742, undefined, t77444, uint32_t(1)); }), Value(0.0)})); t77442->put(NM(330), (truthy(({ const Value t77445[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77445, uint32_t(3)); })) ? listed({Value(function(w5328, "", 1, {P14_37631, d_37630, t_37639, Value(A3_37635)}, 2))}) : (less(t_37639, Value(B8_37636), 1) ? listed({Value(function(w5329, "", 1, {t_37639, Value(B8_37636), a2_37633}, 2))}) : Value(array())))); Value{t77442}; });
}
// el2 10
Value f5440(Value no_38033) { 
return made(SHAPE(967), {Value(object()), made(SHAPE(968), {Value(function(w5441, "contains", 0, {}, 2)), no_38033, no_38033}), Value(object()), no_38033, no_38033, no_38033, Value(function(w5442, "getContext", 0, {}, 2))});
}
Value w5440(const Call& c) { (void)c; const Value no_38033 = c.fn->held_()[0]; return Value(f5440(no_38033)); }
// r1 27
Value w5450(const Call& c) { (void)c;     Value v_38036 = c[0]; 
return Value((Jround((num(v_38036) * 10.0)) / 10.0));
}
// function 396
Value w5509(const Call& c) { (void)c;     Value a2_38171 = c[0]; const Value t79808 = listOf(c[1]); Value g_38172 = element(t79808, 2.0); 
return add(a2_38171, g_38172);
}
// wantOf 509
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value land_38225 = c[0]; Value R3_38226 = c[1]; Value road6_38227 = c[2]; 
Value a2_38228 = ({ const Value t79879 = ({ Value t79876; t79876 = ({ const Value t79878 = ({ Value t79877 = G.USE_45; element(t79877, get(land_38225, NM(1), SITE(51809))); }); if (t79878.none()) goto L79875; element(t79878, road6_38227); }); L79875: t79876; }); truthy(t79879) ? t79879 : Value(object()); }); Value b_38229 = ({ const Value t79881 = get(R3_38226, NM(2357), SITE(51810)); truthy(t79881) ? t79881 : ((equal(get(R3_38226, NM(380), SITE(51812)), Value(3.0)) && equal(road6_38227, TX(161))) ? made(SHAPE(985), {Value(1.0)}) : ((equal(get(R3_38226, NM(380), SITE(51811)), Value(2.0)) && !equal(road6_38227, TX(161))) ? ({ Obj* t79880 = object(1); { const Name k_ = nameOf((equal(road6_38227, TX(97)) ? TX(1970) : TX(4638))); t79880->put(k_, Value(1.0)); } Value{t79880}; }) : null)); });
return (truthy(b_38229) ? b_38229 : a2_38228);
}
// whirlOf 912
Value w5558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_38427 = c[0]; Value r_38428 = c[1]; 
return (truthy(get(self, NM(1427), SITE(52178))) ? ({ const Value t80328[] = {Value(({ double t80332 = (std::fabs(num(v_38427)) / num(({ const Value t80329 = r_38428; truthy(t80329) ? t80329 : Value(0.33); }))); (t80332 * num(({ const Value t80330[] = {({ const Value t80331 = get(self, NM(925), SITE(52177)); truthy(t80331) ? t80331 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t80330, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t80328, uint32_t(3)); }) : Value(0.0));
}
// mph 2065
bool f5696(Value U2_39121) { 
return equal(get(U2_39121, NM(86), SITE(53506)), TX(640));
}
// live 3086
Value w5778(const Call& c) { (void)c;   const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value LEAN4_39125 = c.fn->held_()[3]; const Value num22_39119 = c.fn->held_()[4]; const Value U2_39121 = c.fn->held_()[5];  Value p_39706 = c[0]; Value S37_39707 = c[1]; Value D9_39708 = c[2]; Value v_39709 = c[3]; 
Value t_39710 = get(v_39709, NM(93), SITE(54386)); bool hot3_39711 = ({ Value t83310 = get(v_39709, NM(28), SITE(54387)); less(t83310, get(S37_39707, NM(1067), SITE(54388)), 1); });
if (truthy(get(v_39709, NM(171), SITE(54389)))) {
{
(void)({ const Value t83315 = listed({listed({Value((-122.0)), ({ const Value t83311[] = {t_39710}; call(water5_39115, undefined, t83311, uint32_t(1)); }), Value(less(({ const Value t83312[] = {t_39710}; call(water5_39115, undefined, t83312, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t83313[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83313, uint32_t(2)); }), Value(less(({ const Value t83314[] = {t_39710, D9_39708}; call(fuel2_39116, undefined, t83314, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t83316[] = {Value(function(w5779, "", 1, {clamp50_39112, p_39706}, 2))}; invoke(t83315, NM(12), SITE(54390), t83316, uint32_t(1)); }); });
if (hot3_39711) {
(void)({ const Value t83317 = p_39706; ({ const Value t83318[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5120)}; invoke(t83317, NM(306), SITE(54391), t83318, uint32_t(5)); }); });
}
}
}
(void)({ const Value t83319 = p_39706; ({ const Value t83320[] = {get(v_39709, NM(57), SITE(54392)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t83321 = v_39709; ({ const Value t83322[] = {(hot3_39711 ? TX(4807) : TX(252)), TX(5142)}; invoke(t83321, NM(196), SITE(54393), t83322, uint32_t(2)); }); }), ({ Obj* t83323 = object(2); copyInto(t83323, LEAN4_39125); t83323->put(NM(2400), Value(34.0)); Value{t83323}; })}; invoke(t83319, NM(2430), SITE(54394), t83320, uint32_t(6)); }); });
(void)({ const Value t83324[] = {p_39706, get(v_39709, NM(867), SITE(54395)), Value(0.0), Value(24.0), Value(21.0), TX(3781), Value(56.0)}; call(num22_39119, undefined, t83324, uint32_t(7)); });
(void)({ const Value t83325 = p_39706; ({ const Value t83326[] = {get(U2_39121, NM(86), SITE(54396)), Value(0.0), Value(40.0), Value(7.4), TX(5140)}; invoke(t83325, NM(565), SITE(54397), t83326, uint32_t(5)); }); });
{
Value w_39716 = ({ const Value t83327 = p_39706; ({ const Value t83328[] = {S37_39707, Value(({ Value t83329 = get(v_39709, NM(28), SITE(54398)); Jmin(num(t83329), num(get(S37_39707, NM(252), SITE(54399)))); }))}; invoke(t83327, NM(1353), SITE(54400), t83328, uint32_t(2)); }); }); double c2_39717 = std::cos(num(w_39716)); double s2_39718 = std::sin(num(w_39716));
(void)({ const Value t83330 = p_39706; ({ const Value t83331[] = {TX(4915), Value(4.0), Value((c2_39717 * 47.0)), Value(((-2.0) + (s2_39718 * 47.0))), Value((c2_39717 * 84.0)), Value(((-2.0) + (s2_39718 * 84.0)))}; invoke(t83330, NM(195), SITE(54401), t83331, uint32_t(6)); }); });
}
return undefined;
}
// live 3668
Value w5827(const Call& c) { (void)c; Value self = c.self;  const Value clamp50_39112 = c.fn->held_()[0]; const Value volt2_39118 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_40077 = c[0]; Value S37_40078 = c[1]; Value D9_40079 = c[2]; Value v_40080 = c[3]; 
Value t_40081 = get(v_40080, NM(93), SITE(54896)); Value N8_40082 = TX(5294); Value H5_40083 = TX(358);
(void)({ const Value t84226 = listed({({ const Value t84217[] = {Value((num(({ const Value t84218 = get(t_40081, NM(1803), SITE(54897)); truthy(t84218) ? t84218 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp50_39112, undefined, t84217, uint32_t(3)); }), ({ const Value t84219[] = {t_40081}; call(volt2_39118, undefined, t84219, uint32_t(1)); }), ({ const Value t84220[] = {t_40081, D9_40079}; call(fuel2_39116, undefined, t84220, uint32_t(2)); }), ({ const Value t84221[] = {t_40081}; call(water5_39115, undefined, t84221, uint32_t(1)); }), ({ const Value t84222[] = {Value((num(({ const Value t84223 = get(t_40081, NM(2419), SITE(54898)); truthy(t84223) ? t84223 : Value(0.0); })) / 8.0))}; call(clamp50_39112, undefined, t84222, uint32_t(1)); }), ({ const Value t84224[] = {Value(((num(({ const Value t84225 = get(t_40081, NM(2179), SITE(54899)); !t84225.none() ? t84225 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp50_39112, undefined, t84224, uint32_t(1)); })}); ({ const Value t84227[] = {Value(function(w5828, "", 2, {p_40077, clk2_39110, clamp50_39112, N8_40082, H5_40083, self}, 2))}; invoke(t84226, NM(12), SITE(54900), t84227, uint32_t(1)); }); });
(void)({ const Value t84228 = p_40077; ({ const Value t84229[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84228, NM(204), SITE(54901), t84229, uint32_t(8)); }); });
(void)({ const Value t84230 = p_40077; ({ const Value t84231[] = {get(v_40080, NM(867), SITE(54902)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t84232 = v_40080; ({ const Value t84233[] = {TX(5296), TX(5297)}; invoke(t84232, NM(196), SITE(54903), t84233, uint32_t(2)); }); }), ({ Obj* t84234 = object(2); copyInto(t84234, SANS3_39123); t84234->put(NM(2400), Value(24.0)); Value{t84234}; })}; invoke(t84230, NM(2430), SITE(54904), t84231, uint32_t(6)); }); });
(void)({ const Value t84235 = p_40077; ({ const Value t84236[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(4880), TX(5295), Value(0.6)}; invoke(t84235, NM(204), SITE(54905), t84236, uint32_t(8)); }); });
(void)({ const Value t84237 = p_40077; ({ const Value t84238[] = {get(v_40080, NM(57), SITE(54906)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t84239 = v_40080; ({ const Value t84240[] = {TX(5296), TX(5297)}; invoke(t84239, NM(196), SITE(54907), t84240, uint32_t(2)); }); }), ({ Obj* t84241 = object(2); copyInto(t84241, SANS3_39123); t84241->put(NM(2400), Value(12.0)); Value{t84241}; })}; invoke(t84237, NM(2430), SITE(54908), t84238, uint32_t(6)); }); });
for (Walk t84242(listed({listed({Value((-74.0)), ({ const Value t84244[] = {Value(((-90.0) + (270.0 * num(f5698(v_40080, 240.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84244, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t84245 = p_40077; ({ const Value t84246[] = {S37_40078, get(v_40080, NM(28), SITE(54909))}; invoke(t84245, NM(1353), SITE(54910), t84246, uint32_t(2)); }); })})})); t84242.next();) { const Value t84243 = listOf(t84242.now()); Value X_40089 = element(t84243, 0.0); Value w_40090 = element(t84243, 1.0);
{
(void)({ const Value t84247 = p_40077; ({ const Value t84248[] = {X_40089, Value(8.0), w_40090, TX(4826), Value(44.0), Value(3.0), N8_40082, Value(9.0)}; invoke(t84247, NM(522), SITE(54911), t84248, uint32_t(8)); }); });
(void)({ const Value t84249 = p_40077; ({ const Value t84250[] = {X_40089, Value(8.0), Value(6.4), H5_40083}; invoke(t84249, NM(207), SITE(54912), t84250, uint32_t(4)); }); });
(void)({ const Value t84251 = p_40077; ({ const Value t84252[] = {X_40089, Value(8.0), Value(6.4), Value(0.7), TX(5298)}; invoke(t84251, NM(306), SITE(54913), t84252, uint32_t(5)); }); });
}
}
return undefined;
}
// back 4075
Value w5869(const Call& c) { (void)c;   const Value figured_39138 = c.fn->held_()[0]; const Value SOFT7_39127 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const double PI42_39134 = num(c.fn->held_()[3]);  Value p_40366 = c[0]; Value S37_40367 = c[1]; Value D9_40368 = c[2]; 
Value W6_40369 = TX(4741); Value x_40370 = get(p_40366, NM(0), SITE(55257));
(void)({ const Value t84840 = p_40366; ({ const Value t84841[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t84842 = p_40366; ({ const Value t84843[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5363), TX(5336), TX(2458)}; invoke(t84842, NM(1031), SITE(55258), t84843, uint32_t(7)); }); }), TX(5057), Value(1.4)}; invoke(t84840, NM(242), SITE(55259), t84841, uint32_t(5)); }); });
(void)({ const Value t84844 = p_40366; ({ const Value t84845[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t84846 = p_40366; ({ const Value t84847[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5364), TX(5365), TX(5366)}; invoke(t84846, NM(1031), SITE(55260), t84847, uint32_t(7)); }); }), TX(5367), Value(1.2)}; invoke(t84844, NM(242), SITE(55261), t84845, uint32_t(5)); }); });
(void)({ const Value t84848 = p_40366; ({ const Value t84849[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3822)}; invoke(t84848, NM(227), SITE(55262), t84849, uint32_t(5)); }); });
(void)({ const Value t84850 = p_40366; ({ const Value t84851[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t84852 = p_40366; ({ const Value t84853[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5368), TX(5369), TX(5370)}; invoke(t84852, NM(1031), SITE(55263), t84853, uint32_t(7)); }); })}; invoke(t84850, NM(207), SITE(55264), t84851, uint32_t(4)); }); });
(void)({ const Value t84854 = p_40366; ({ const Value t84855[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5367)}; invoke(t84854, NM(306), SITE(55265), t84855, uint32_t(5)); }); });
(void)({ const Value t84856 = p_40366; ({ const Value t84857[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4804)}; invoke(t84856, NM(207), SITE(55266), t84857, uint32_t(4)); }); });
(void)({ const Value t84858 = p_40366; ({ const Value t84859[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1514), TX(5049)}; invoke(t84858, NM(650), SITE(55267), t84859, uint32_t(5)); }); });
(void)({ const Value t84860 = p_40366; ({ const Value t84861[] = {Value(72.0), Value(8.0), Value(61.0), TX(4804)}; invoke(t84860, NM(207), SITE(55268), t84861, uint32_t(4)); }); });
(void)({ const Value t84862 = p_40366; ({ const Value t84863[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t84864 = p_40366; ({ const Value t84865[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t84864, NM(1016), SITE(55269), t84865, uint32_t(3)); }); })}; invoke(t84862, NM(306), SITE(55270), t84863, uint32_t(5)); }); });
(void)({ const Value t84866 = p_40366; ({ const Value t84867[] = {Value(72.0), Value(8.0), Value(58.0), TX(1514), TX(5049)}; invoke(t84866, NM(650), SITE(55271), t84867, uint32_t(5)); }); });
double km_40371 = f5695(D9_40368);
(void)({ const Value t84868[] = {p_40366, Value((-64.0)), Value(8.0), Value(61.0), Value(km_40371), made(SHAPE(1057), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_39127, Value(((km_40371 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_39138, undefined, t84868, uint32_t(6)); });
(void)({ const Value t84869 = p_40366; ({ const Value t84870[] = {get(U2_39121, NM(86), SITE(55272)), Value((-64.0)), Value((-19.0)), Value(7.6), W6_40369}; invoke(t84869, NM(565), SITE(55273), t84870, uint32_t(5)); }); });
(void)({ const Value t84871 = p_40366; ({ const Value t84872[] = {S37_40367, Value(54.0), made(SHAPE(1023), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W6_40369, W6_40369, W6_40369})})}; invoke(t84871, NM(2431), SITE(55274), t84872, uint32_t(3)); }); });
(void)({ const Value t84873 = p_40366; ({ const Value t84874[] = {S37_40367, get(S37_40367, NM(1067), SITE(55275)), get(S37_40367, NM(252), SITE(55276)), Value(47.0), Value(2.6), TX(5322)}; invoke(t84873, NM(869), SITE(55277), t84874, uint32_t(6)); }); });
(void)({ const Value t84875 = p_40366; ({ const Value t84876[] = {S37_40367, Value(36.0), Value(11.5), W6_40369, made(SHAPE(1034), {SOFT7_39127})}; invoke(t84875, NM(2432), SITE(55278), t84876, uint32_t(5)); }); });
(void)({ const Value t84877 = p_40366; ({ const Value t84878[] = {TX(5200), Value(72.0), Value((-10.0)), Value(7.2), W6_40369}; invoke(t84877, NM(565), SITE(55279), t84878, uint32_t(5)); }); });
(void)({ const Value t84879 = p_40366; ({ const Value t84880[] = {add(TX(4794), get(S37_40367, NM(2433), SITE(55280))), Value(72.0), Value(30.0), Value(7.0), TX(5371)}; invoke(t84879, NM(565), SITE(55281), t84880, uint32_t(5)); }); });
(void)({ const Value t84881 = x_40370; invoke(t84881, NM(54), SITE(55282), nullptr, uint32_t(0)); });
(void)({ const Value t84882 = x_40370; ({ const Value t84883[] = {Value((-64.0)), Value(63.0)}; invoke(t84882, NM(153), SITE(55283), t84883, uint32_t(2)); }); });
(void)({ const Value t84884 = x_40370; ({ const Value t84885[] = {Value(PI42_39134)}; invoke(t84884, NM(526), SITE(55284), t84885, uint32_t(1)); }); });
(void)({ const Value t84886 = p_40366; ({ const Value t84887[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W6_40369}; invoke(t84886, NM(204), SITE(55285), t84887, uint32_t(6)); }); });
(void)({ const Value t84888 = x_40370; invoke(t84888, NM(61), SITE(55286), nullptr, uint32_t(0)); });
(void)({ const Value t84889 = p_40366; ({ const Value t84890[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4787), TX(4950)}; invoke(t84889, NM(204), SITE(55287), t84890, uint32_t(7)); }); });
(void)({ const Value t84891 = p_40366; ({ const Value t84892[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4950)}; invoke(t84891, NM(204), SITE(55288), t84892, uint32_t(6)); }); });
{ double i_40372 = 1.0;
for (; (i_40372 < 5.0); (i_40372 = (i_40372 + 1.0))) {
(void)({ const Value t84894 = p_40366; ({ const Value t84895[] = {TX(5372), Value(1.0), Value(137.0), Value((70.0 - (i_40372 * 17.0))), Value(142.0), Value((70.0 - (i_40372 * 17.0)))}; invoke(t84894, NM(195), SITE(55289), t84895, uint32_t(6)); }); });
} }
for (Walk t84896(listed({Value((-146.0))})); t84896.next();) { Value X_40373 = t84896.now();
{
(void)({ const Value t84897 = p_40366; ({ const Value t84898[] = {X_40373, Value(52.0), Value(9.6), TX(4787)}; invoke(t84897, NM(207), SITE(55290), t84898, uint32_t(4)); }); });
(void)({ const Value t84899 = p_40366; ({ const Value t84900[] = {X_40373, Value(52.0), Value(8.6), ({ const Value t84901 = p_40366; ({ const Value t84902[] = {X_40373, Value(43.0), X_40373, Value(61.0), TX(5373), TX(5374)}; invoke(t84901, NM(1031), SITE(55291), t84902, uint32_t(6)); }); })}; invoke(t84899, NM(207), SITE(55292), t84900, uint32_t(4)); }); });
(void)({ const Value t84903 = p_40366; ({ const Value t84904[] = {X_40373, Value(52.0), Value(4.6), TX(5375)}; invoke(t84903, NM(207), SITE(55293), t84904, uint32_t(4)); }); });
}
}
return undefined;
}
// live 5306
Value w5946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40833 = c[0]; Value S37_40834 = c[1]; Value D9_40835 = c[2]; Value v_40836 = c[3]; 
double lit6_40837 = (({ Value t85802 = get(v_40836, NM(28), SITE(55890)); (num(t85802) / num(get(S37_40834, NM(252), SITE(55891)))); }) * 22.0);
(void)({ const Value t85803 = self; ({ const Value t85804[] = {p_40833, S37_40834, Value(function(w5947, "", 2, {Value(lit6_40837), S37_40834, v_40836}, 2))}; invoke(t85803, NM(909), SITE(55892), t85804, uint32_t(3)); }); });
(void)({ const Value t85805 = p_40833; ({ const Value t85806[] = {Value(0.0), Value(50.0), ({ const Value t85807 = p_40833; ({ const Value t85808[] = {S37_40834, get(v_40836, NM(28), SITE(55893))}; invoke(t85807, NM(1353), SITE(55894), t85808, uint32_t(2)); }); }), TX(4340), Value(129.0), Value(5.0), TX(5453), Value(0.0), made(SHAPE(96), {Value(101.0)})}; invoke(t85805, NM(522), SITE(55895), t85806, uint32_t(9)); }); });
(void)({ const Value t85809 = p_40833; ({ const Value t85810[] = {get(v_40836, NM(57), SITE(55896)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t85811 = v_40836; ({ const Value t85812[] = {TX(4827), TX(5458)}; invoke(t85811, NM(196), SITE(55897), t85812, uint32_t(2)); }); }), made(SHAPE(1065), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t85809, NM(2430), SITE(55898), t85810, uint32_t(6)); }); });
(void)({ const Value t85813 = p_40833; ({ const Value t85814[] = {get(v_40836, NM(867), SITE(55899)), Value(0.0), Value(75.0), Value(22.0), TX(5168), ({ Obj* t85815 = object(3); copyInto(t85815, G.SQUARE_192); t85815->put(NM(2423), Value(0.16)); t85815->put(NM(2400), Value(70.0)); Value{t85815}; })}; invoke(t85813, NM(2430), SITE(55900), t85814, uint32_t(6)); }); });
(void)({ const Value t85816 = p_40833; ({ const Value t85817[] = {get(v_40836, NM(2439), SITE(55901)), Value(62.0), Value(79.0), Value(8.6), TX(5456), made(SHAPE(1066), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t85816, NM(60), SITE(55902), t85817, uint32_t(6)); }); });
(void)({ const Value t85818 = p_40833; ({ const Value t85819[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5459)}; invoke(t85818, NM(227), SITE(55903), t85819, uint32_t(5)); }); });
(void)({ const Value t85820 = p_40833; ({ const Value t85821[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t85822[] = {({ const Value t85823[] = {get(v_40836, NM(93), SITE(55904))}; call(G.oilT_178, undefined, t85823, uint32_t(1)); })}; call(G.clamp3_167, undefined, t85822, uint32_t(1)); })))), Value(5.0), TX(5460)}; invoke(t85820, NM(227), SITE(55905), t85821, uint32_t(5)); }); });
return undefined;
}
// dykesheep 9972
Value w6276(const Call& c) { (void)c;     Value K_42494 = c[0]; Value q2_42495 = c[1]; Value T4_42496 = c[2]; 
(void)({ const Value t90238 = K_42494; ({ const Value t90239[] = {q2_42495, TX(1218), made(SHAPE(1106), {Value((9.0 + double(i32((num(({ const Value t90240 = T4_42496; ({ const Value t90241[] = {Value(1.0)}; invoke(t90240, NM(97), SITE(59000), t90241, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(5964), TX(5964)}), listed({TX(5965), TX(5965)}), listed({TX(5965), TX(5966)})})})}; invoke(t90238, NM(1419), SITE(59001), t90239, uint32_t(3)); }); });
return undefined;
}
// function 10955
Value w6365(const Call& c) { (void)c;   const Value s2_42998 = c.fn->held_()[0];  Value i_42999 = c[0]; 
return ({ const Value t91590[] = {({ const Value t91591 = s2_42998; ({ const Value t91592[] = {i_42999, add(i_42999, Value(2.0))}; invoke(t91591, NM(187), SITE(59796), t91592, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(59795)), undefined, t91590, uint32_t(2)); });
}
// refuge 11265
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value K_43080 = c[0]; Value i_43081 = c[1]; Value T4_43082 = c[2]; 
const Value t91731 = K_43080; needObject(t91731); Value c2_43083 = get(t91731, NM(99), SITE(59911)); const Value t91732 = T4_43082; needObject(t91732); Value m3_43084 = get(t91732, NM(191), SITE(59912)); Value X_43085 = get(t91732, NM(76), SITE(59913)); Value y_43086 = get(t91732, NM(33), SITE(59914)); Value mat5_43087 = get(t91732, NM(197), SITE(59915)); double w_43088 = 17.0;
(void)({ const Value t91733 = get(T4_43082, NM(195), SITE(59916)); set(c2_43083, NM(131), t91733, SITE(59917)); t91733; });
(void)({ const double t91734 = 0.8; set(c2_43083, NM(135), Value(t91734), SITE(59918)); t91734; });

(void)({ Value t91736 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_43088), Value(0.0)}), listed({Value((w_43088 + 4.0)), Value((-4.0))})}); f6381(t91736, ({ const Value t91735[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_43087, undefined, t91735, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91738 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_43088), Value(7.5)}), listed({Value(w_43088), Value(0.0)})}); f6381(t91738, ({ const Value t91737[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_43087, undefined, t91737, uint32_t(1)); }), c2_43083, X_43085, m3_43084, y_43086); });
(void)({ Value t91741 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_43088 - 2.0)), Value(11.5)}), listed({Value((w_43088 + 1.0)), Value(7.3)})}); f6381(t91741, (less(get(K_43080, NM(300), SITE(59919)), Value(0.3), 1) ? ({ const Value t91739[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43087, undefined, t91739, uint32_t(1)); }) : ({ const Value t91740[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_43087, undefined, t91740, uint32_t(1)); })), c2_43083, X_43085, m3_43084, y_43086); });
{ double f3_43095 = 0.0;
for (; (f3_43095 < 2.0); (f3_43095 = (f3_43095 + 1.0))) {
{ double e_43096 = 0.0;
for (; (e_43096 < 6.0); (e_43096 = (e_43096 + 1.0))) {
{
(void)({ const Value t91755 = ({ const Value t91744 = K_43080; ({ const Value t91745[] = {({ const Value t91746[] = {K_43080, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t91747 = get(K_43080, NM(190), SITE(59920)); ({ const Value t91748[] = {({ const Value t91749 = T4_43082; ({ const Value t91750[] = {Value(4.0), Value(({ double t91751 = (e_43096 * 2.0); (t91751 + f3_43095); }))}; invoke(t91749, NM(97), SITE(59921), t91750, uint32_t(2)); }); }), ({ const Value t91752 = T4_43082; ({ const Value t91753[] = {Value(14.0), Value(({ double t91754 = (e_43096 * 2.0); (t91754 + f3_43095); }))}; invoke(t91752, NM(97), SITE(59922), t91753, uint32_t(2)); }); })}; invoke(t91747, NM(231), SITE(59923), t91748, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91746, uint32_t(3)); })}; invoke(t91744, NM(188), SITE(59924), t91745, uint32_t(1)); }); }); set(c2_43083, NM(49), t91755, SITE(59925)); t91755; });
(void)({ const Value t91756 = c2_43083; ({ const Value t91757[] = {add(X_43085, Value(((1.4 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value(Jmax(1.0, (1.1 * num(m3_43084)))), Value(Jmax(1.0, (1.3 * num(m3_43084))))}; invoke(t91756, NM(235), SITE(59926), t91757, uint32_t(4)); }); });
if (less(m3_43084, Value(1.0), 1)) {
{
(void)({ const Value t91759 = ({ const Value t91758[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_43087, undefined, t91758, uint32_t(1)); }); set(c2_43083, NM(49), t91759, SITE(59927)); t91759; });
(void)({ const Value t91760 = c2_43083; ({ const Value t91761[] = {add(X_43085, Value(((0.9 + (e_43096 * 2.7)) * num(m3_43084)))), Value((num(y_43086) - ((2.6 + (f3_43095 * 3.2)) * num(m3_43084)))), Value((0.45 * num(m3_43084))), Value((1.3 * num(m3_43084)))}; invoke(t91760, NM(235), SITE(59928), t91761, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t91763 = ({ const Value t91762[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_43087, undefined, t91762, uint32_t(1)); }); set(c2_43083, NM(49), t91763, SITE(59929)); t91763; });
if (less(m3_43084, Value(0.7), 1)) {
(void)({ const Value t91764 = c2_43083; ({ const Value t91765[] = {add(X_43085, Value((7.9 * num(m3_43084)))), Value((num(y_43086) - (2.3 * num(m3_43084)))), Value((1.3 * num(m3_43084))), Value((2.3 * num(m3_43084)))}; invoke(t91764, NM(235), SITE(59930), t91765, uint32_t(4)); }); });
}
(void)({ Value t91766 = add(X_43085, Value(((w_43088 + 2.5) * num(m3_43084)))); f193(K_43080, t91766, y_43086, Value(Jmax(num(m3_43084), 0.8)), 8.0, get(i_43081, NM(72), SITE(59931))); });
return undefined;
}
// langlauf 12100
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value K_43500 = c[0]; Value q2_43501 = c[1]; Value T4_43502 = c[2]; 
const Value t92945 = K_43500; needObject(t92945); Value c2_43503 = get(t92945, NM(99), SITE(60800)); Value css11_43504 = get(t92945, NM(188), SITE(60801)); Value L2_43505 = get(t92945, NM(190), SITE(60802));
{ double j_43506 = 0.0;
for (; ({ double t92949 = j_43506; (t92949 < (2.0 + (num(({ const Value t92947 = T4_43502; ({ const Value t92948[] = {Value(1.0)}; invoke(t92947, NM(97), SITE(60803), t92948, uint32_t(1)); }); })) * 3.0))); }); (j_43506 = (j_43506 + 1.0))) {
{
Value a2_43507 = ({ const Value t92950[] = {K_43500, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t92951 = T4_43502; ({ const Value t92952[] = {Value(j_43506)}; invoke(t92951, NM(97), SITE(60804), t92952, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t92953 = T4_43502; ({ const Value t92954[] = {Value((j_43506 + 4.0))}; invoke(t92953, NM(97), SITE(60805), t92954, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t92950, uint32_t(5)); }); Value X_43508 = ({ Value t92955 = get(q2_43501, NM(81), SITE(60806)); add(t92955, get(a2_43507, NM(0), SITE(60807))); }); const Value t92958 = listOf(({ const Value t92956 = T4_43502; ({ const Value t92957[] = {X_43508}; invoke(t92956, NM(6), SITE(60808), t92957, uint32_t(1)); }); })); Value x_43509 = element(t92958, 0.0); Value y_43510 = element(t92958, 1.0); Value m3_43511 = get(T4_43502, NM(191), SITE(60809));
(void)({ const Value t92959 = K_43500; ({ const Value t92960[] = {X_43508, get(q2_43501, NM(74), SITE(60810)), ({ Obj* t92961 = object(7); copyInto(t92961, ({ const Value t92962 = K_43500; ({ const Value t92963[] = {({ Value t92964 = get(q2_43501, NM(78), SITE(60811)); add(t92964, Value(j_43506)); })}; invoke(t92962, NM(323), SITE(60812), t92963, uint32_t(1)); }); })); t92961->put(NM(79), Value((num(get(a2_43507, NM(1204), SITE(60813))) * 1.15))); t92961->put(NM(85), get(a2_43507, NM(85), SITE(60814))); t92961->put(NM(10), TX(602)); t92961->put(NM(115), Value(3.0)); t92961->put(NM(116), ({ Value t92966 = G.HATS_424; element(t92966, Jmod(double(i32(num(({ Value t92965 = get(q2_43501, NM(78), SITE(60815)); add(t92965, Value(j_43506)); }))) & i32(7.0)), 5.0)); })); t92961->put(NM(119), get(({ const Value t92967 = K_43500; ({ const Value t92968[] = {({ Value t92969 = get(q2_43501, NM(78), SITE(60816)); add(t92969, Value(j_43506)); })}; invoke(t92967, NM(323), SITE(60817), t92968, uint32_t(1)); }); }), NM(102), SITE(60818))); Value{t92961}; })}; invoke(t92959, NM(96), SITE(60819), t92960, uint32_t(3)); }); });
(void)({ const Value t92975 = ({ const Value t92970[] = {({ const Value t92971 = K_43500; ({ const Value t92972[] = {({ const Value t92973 = L2_43505; ({ const Value t92974[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t92973, NM(229), SITE(60820), t92974, uint32_t(1)); }); }), get(L2_43505, NM(195), SITE(60821)), Value(0.2)}; invoke(t92971, NM(189), SITE(60822), t92972, uint32_t(3)); }); })}; call(css11_43504, undefined, t92970, uint32_t(1)); }); set(c2_43503, NM(131), t92975, SITE(60823)); t92975; });
(void)({ const double t92976 = Jmax(1.0, (0.06 * num(m3_43511))); set(c2_43503, NM(135), Value(t92976), SITE(60824)); t92976; });
(void)({ const Value t92977 = c2_43503; invoke(t92977, NM(132), SITE(60825), nullptr, uint32_t(0)); });
(void)({ const Value t92978 = c2_43503; ({ const Value t92979[] = {Value((num(x_43509) - (0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92978, NM(139), SITE(60826), t92979, uint32_t(2)); }); });
(void)({ const Value t92980 = c2_43503; ({ const Value t92981[] = {add(x_43509, Value((0.9 * num(m3_43511)))), add(y_43510, Value(0.5))}; invoke(t92980, NM(138), SITE(60827), t92981, uint32_t(2)); }); });
(void)({ const Value t92982 = c2_43503; invoke(t92982, NM(136), SITE(60828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// krampus 12463
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value K_43668 = c[0]; Value q2_43669 = c[1]; Value T4_43670 = c[2]; 
{ double j_43674 = 0.0;
for (; (j_43674 < 5.0); (j_43674 = (j_43674 + 1.0))) {
{
Value X_43675 = ({ Value t93627 = ({ Value t93625 = get(q2_43669, NM(81), SITE(61304)); add(t93625, Value(((j_43674 - 2.0) * 1.7))); }); add(t93627, Value((0.5 * std::sin(({ double t93626 = (num(get(K_43668, NM(94), SITE(61305))) * 1.4); (t93626 + (j_43674 * 2.0)); }))))); }); const Value t93630 = listOf(({ const Value t93628 = T4_43670; ({ const Value t93629[] = {X_43675}; invoke(t93628, NM(6), SITE(61306), t93629, uint32_t(1)); }); })); Value x2_43676 = element(t93630, 0.0); Value y2_43677 = element(t93630, 1.0); const Value t93631 = K_43668; needObject(t93631); Value c3_43678 = get(t93631, NM(99), SITE(61307)); const Value t93632 = T4_43670; needObject(t93632); Value m3_43679 = get(t93632, NM(191), SITE(61308));
(void)({ const Value t93633 = K_43668; ({ const Value t93634[] = {X_43675, get(q2_43669, NM(74), SITE(61309)), made(SHAPE(1137), {TX(6038), TX(6055), TX(1140), Value(({ double t93635 = (num(get(K_43668, NM(94), SITE(61310))) * 5.0); (t93635 + j_43674); })), Value(((std::sin(({ double t93636 = (num(get(K_43668, NM(94), SITE(61311))) * 0.7); (t93636 + j_43674); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t93633, NM(96), SITE(61312), t93634, uint32_t(3)); }); });
(void)({ const Value t93639 = ({ const Value t93637 = T4_43670; ({ const Value t93638[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t93637, NM(134), SITE(61313), t93638, uint32_t(1)); }); }); set(c3_43678, NM(131), t93639, SITE(61314)); t93639; });
(void)({ const double t93640 = Jmax(1.0, (0.07 * num(m3_43679))); set(c3_43678, NM(135), Value(t93640), SITE(61315)); t93640; });
(void)({ const Value t93641 = c3_43678; invoke(t93641, NM(132), SITE(61316), nullptr, uint32_t(0)); });
(void)({ const Value t93642 = c3_43678; ({ const Value t93643[] = {Value((num(x2_43676) - (0.07 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93642, NM(139), SITE(61317), t93643, uint32_t(2)); }); });
(void)({ const Value t93644 = c3_43678; ({ const Value t93645[] = {Value((num(x2_43676) - (0.26 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), Value((num(x2_43676) - (0.14 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93644, NM(322), SITE(61318), t93645, uint32_t(4)); }); });
(void)({ const Value t93646 = c3_43678; ({ const Value t93647[] = {add(x2_43676, Value((0.09 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93646, NM(139), SITE(61319), t93647, uint32_t(2)); }); });
(void)({ const Value t93648 = c3_43678; ({ const Value t93649[] = {add(x2_43676, Value((0.28 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), add(x2_43676, Value((0.16 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93648, NM(322), SITE(61320), t93649, uint32_t(4)); }); });
(void)({ const Value t93650 = c3_43678; invoke(t93650, NM(136), SITE(61321), nullptr, uint32_t(0)); });
}
} }
const Value t93653 = listOf(({ const Value t93651 = T4_43670; ({ const Value t93652[] = {add(get(q2_43669, NM(81), SITE(61322)), Value(5.0))}; invoke(t93651, NM(6), SITE(61323), t93652, uint32_t(1)); }); })); Value x_43671 = element(t93653, 0.0); Value y_43672 = element(t93653, 1.0); const Value t93654 = K_43668; needObject(t93654); Value c2_43673 = get(t93654, NM(99), SITE(61324));
if (less(get(get(K_43668, NM(190), SITE(61325)), NM(179), SITE(61326)), Value(0.01), 1)) {
{
(void)({ const Value t93659 = ({ const Value t93655 = K_43668; ({ const Value t93656[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t93657 = get(K_43668, NM(190), SITE(61327)); ({ const Value t93658[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t93657, NM(171), SITE(61328), t93658, uint32_t(4)); }); }))))}; invoke(t93655, NM(188), SITE(61329), t93656, uint32_t(2)); }); }); set(c2_43673, NM(49), t93659, SITE(61330)); t93659; });
(void)({ const Value t93660 = c2_43673; invoke(t93660, NM(132), SITE(61331), nullptr, uint32_t(0)); });
(void)({ const Value t93661 = c2_43673; ({ const Value t93662[] = {x_43671, Value((num(y_43672) - (0.5 * num(get(T4_43670, NM(191), SITE(61332)))))), Value(({ double t93663 = (0.4 + (0.1 * std::sin((num(get(K_43668, NM(94), SITE(61333))) * 12.0)))); (t93663 * num(get(T4_43670, NM(191), SITE(61334)))); })), Value(0.0), Value(G.TAU10_407)}; invoke(t93661, NM(146), SITE(61335), t93662, uint32_t(5)); }); });
(void)({ const Value t93664 = c2_43673; invoke(t93664, NM(134), SITE(61336), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// digger 13417
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value K_44163 = c[0]; Value i_44164 = c[1]; Value T4_44165 = c[2]; 
Value P14_44166 = f89(K_44163, T4_44165, made(SHAPE(171), {Value((less(({ const Value t95114 = T4_44165; ({ const Value t95115[] = {Value(1.0)}; invoke(t95114, NM(97), SITE(62271), t95115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44167 = ({ Value t95118 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t95118, double(i32((num(({ const Value t95116 = T4_44165; ({ const Value t95117[] = {Value(2.0)}; invoke(t95116, NM(97), SITE(62272), t95117, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_44168 = Jmax(1.7, (3.0 * num(get(T4_44165, NM(191), SITE(62273))))); double sw_44169 = (5.0 * std::sin(num(({ double t95119 = (num(get(K_44163, NM(94), SITE(62274))) * 0.03); add(Value(t95119), get(i_44164, NM(72), SITE(62275))); })))); double t_44170 = (num(get(K_44163, NM(94), SITE(62276))) * 0.3);
for (Walk t95120(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t95120.next();) { Value a3_44174 = t95120.now();
(void)({ const Value t95121 = P14_44166; ({ const Value t95122[] = {a3_44174, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t95121, NM(204), SITE(62277), t95122, uint32_t(5)); }); });
}
(void)({ const Value t95123 = P14_44166; ({ const Value t95124[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_44167}; invoke(t95123, NM(204), SITE(62278), t95124, uint32_t(5)); }); });
(void)({ const Value t95125 = P14_44166; ({ const Value t95126[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_44167}; invoke(t95125, NM(204), SITE(62279), t95126, uint32_t(5)); }); });
(void)({ const Value t95127 = P14_44166; ({ const Value t95128[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_44164, NM(72), SITE(62280)), made(SHAPE(408), {Value(1.0)})}; invoke(t95127, NM(214), SITE(62281), t95128, uint32_t(10)); }); });
(void)({ const Value t95129 = P14_44166; ({ const Value t95130[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_44169))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_44169 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_44167, Value(Jmax(1.0, (1.1 * num(get(T4_44165, NM(191), SITE(62282))))))}; invoke(t95129, NM(205), SITE(62283), t95130, uint32_t(3)); }); });
(void)({ const Value t95131 = P14_44166; ({ const Value t95132[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_44169))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_44169))})}), Value(14.0), q2_44167, Value((w_44168 * 0.5))}; invoke(t95131, NM(216), SITE(62284), t95132, uint32_t(5)); }); });
(void)({ const Value t95133 = P14_44166; ({ const Value t95134[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_44169)), Value(2.6), q2_44167}; invoke(t95133, NM(206), SITE(62285), t95134, uint32_t(6)); }); });
(void)({ const Value t95135 = P14_44166; ({ const Value t95136[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_44167, Value((w_44168 * 0.5))}; invoke(t95135, NM(216), SITE(62286), t95136, uint32_t(5)); }); });
(void)({ const Value t95137 = P14_44166; ({ const Value t95138[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t95137, NM(204), SITE(62287), t95138, uint32_t(5)); }); });
(void)({ const Value t95139 = P14_44166; ({ const Value t95140[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_44167}; invoke(t95139, NM(206), SITE(62288), t95140, uint32_t(6)); }); });
(void)({ const Value t95141 = P14_44166; ({ const Value t95142[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_44167, Value((w_44168 * 0.4))}; invoke(t95141, NM(216), SITE(62289), t95142, uint32_t(5)); }); });
double a2_44171 = (-96.0); double b_44172 = (14.0 + sw_44169);
(void)({ const Value t95143 = P14_44166; ({ const Value t95144[] = {Value(a2_44171), Value(b_44172), Value(10.5), null}; invoke(t95143, NM(207), SITE(62290), t95144, uint32_t(4)); }); });
(void)({ const Value t95145 = P14_44166; ({ const Value t95146[] = {Value(a2_44171), Value(b_44172), Value(7.6), q2_44167}; invoke(t95145, NM(207), SITE(62291), t95146, uint32_t(4)); }); });
Value l_44173 = Value(array());
{ double e_44175 = 0.0;
for (; (e_44175 < 14.0); (e_44175 = (e_44175 + 1.0))) {
{
double u_44176 = (t_44170 + (({ double t95148 = e_44175; (t95148 * G.TAU6_260); }) / 14.0));
(void)({ const Value t95149 = l_44173; ({ const Value t95150[] = {listed({listed({Value((a2_44171 + (std::cos(u_44176) * 7.6))), Value((b_44172 + (std::sin(u_44176) * 7.6)))}), listed({Value((a2_44171 + (std::cos(u_44176) * 11.4))), Value((b_44172 + (std::sin(u_44176) * 11.4)))}), listed({Value((a2_44171 + (std::cos((u_44176 + 0.2)) * 11.2))), Value((b_44172 + (std::sin((u_44176 + 0.2)) * 11.2)))})})}; invoke(t95149, NM(5), SITE(62292), t95150, uint32_t(1)); }); });
}
} }
(void)({ const Value t95151 = P14_44166; ({ const Value t95152[] = {l_44173, q2_44167, Value(Jmax(1.0, (1.1 * num(get(T4_44165, NM(191), SITE(62293))))))}; invoke(t95151, NM(205), SITE(62294), t95152, uint32_t(3)); }); });
(void)({ const Value t95153 = P14_44166; ({ const Value t95154[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95153, NM(217), SITE(62295), t95154, uint32_t(4)); }); });
for (Walk t95155(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t95155.next();) { const Value t95156 = listOf(t95155.now()); Value u_44177 = element(t95156, 0.0); Value v_44178 = element(t95156, 1.0);
(void)({ const Value t95157 = P14_44166; ({ const Value t95158[] = {u_44177, v_44178, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t95157, NM(217), SITE(62296), t95158, uint32_t(5)); }); });
}
(void)({ const Value t95159 = P14_44166; ({ const Value t95160[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t95159, NM(219), SITE(62297), t95160, uint32_t(5)); }); });
(void)({ const Value t95161 = P14_44166; ({ const Value t95162[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_44164, NM(72), SITE(62298)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t95161, NM(203), SITE(62299), t95162, uint32_t(2)); }); });
if (less(get(get(K_44163, NM(91), SITE(62300)), NM(463), SITE(62301)), Value(0.3), 0)) {
{ double e_44179 = 0.0;
for (; (e_44179 < 4.0); (e_44179 = (e_44179 + 1.0))) {
(void)({ const Value t95164 = P14_44166; ({ const Value t95165[] = {Value(((a2_44171 - 4.0) + (e_44179 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t95164, NM(220), SITE(62302), t95165, uint32_t(8)); }); });
} }
}
return undefined;
}
// pil 13482
Value f6522(double a2_44220, double w_44221, double h4_44222, double s2_44223, Value P14_44217, Value rock2_44218, Value K_44214) { Globals& G = *now_; 
Value l_44224 = listed({listed({Value((a2_44220 - (w_44221 * 0.55))), Value((-10.0))})}); double n3_44225 = 7.0;
{ double e_44227 = 0.0;
for (; (e_44227 <= n3_44225); (e_44227 = (e_44227 + 1.0))) {
(void)({ const Value t95265 = l_44224; ({ const Value t95266[] = {listed({Value((a2_44220 - (w_44221 * (0.42 + (0.1 * num(({ const Value t95267[] = {Value(s2_44223), Value(e_44227)}; call(G.hash_29, undefined, t95267, uint32_t(2)); }))))))), Value(((h4_44222 * e_44227) / n3_44225))})}; invoke(t95265, NM(5), SITE(62371), t95266, uint32_t(1)); }); });
} }
(void)({ const Value t95268 = l_44224; ({ const Value t95269[] = {listed({Value((a2_44220 - (w_44221 * 0.28))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value((h4_44222 + 3.0))})}; invoke(t95268, NM(5), SITE(62372), t95269, uint32_t(2)); }); });
{ double e_44228 = n3_44225;
for (; (e_44228 >= 0.0); (e_44228 = (e_44228 - 1.0))) {
(void)({ const Value t95271 = l_44224; ({ const Value t95272[] = {listed({Value((a2_44220 + (w_44221 * (0.4 + (0.12 * num(({ const Value t95273[] = {Value(s2_44223), Value(e_44228), Value(1.0)}; call(G.hash_29, undefined, t95273, uint32_t(3)); }))))))), Value(((h4_44222 * e_44228) / n3_44225))})}; invoke(t95271, NM(5), SITE(62373), t95272, uint32_t(1)); }); });
} }
(void)({ const Value t95274 = l_44224; ({ const Value t95275[] = {listed({Value((a2_44220 + (w_44221 * 0.6))), Value((-10.0))})}; invoke(t95274, NM(5), SITE(62374), t95275, uint32_t(1)); }); });
(void)({ const Value t95276 = P14_44217; ({ const Value t95277[] = {l_44224, rock2_44218}; invoke(t95276, NM(203), SITE(62375), t95277, uint32_t(2)); }); });
Value q2_44226 = Value(array());
{ double e_44229 = 1.0;
for (; (e_44229 < 6.0); (e_44229 = (e_44229 + 1.0))) {
(void)({ const Value t95279 = q2_44226; ({ const Value t95280[] = {listed({listed({Value((a2_44220 - (w_44221 * 0.42))), Value(((h4_44222 * e_44229) / 6.0))}), listed({Value((a2_44220 + (w_44221 * (0.1 + (0.3 * num(({ const Value t95281[] = {Value(s2_44223), Value(e_44229), Value(2.0)}; call(G.hash_29, undefined, t95281, uint32_t(3)); }))))))), Value((((h4_44222 * e_44229) / 6.0) + 0.6))})})}; invoke(t95279, NM(5), SITE(62376), t95280, uint32_t(1)); }); });
} }
for (Walk t95282(listed({Value((-0.12)), Value(0.16)})); t95282.next();) { Value u_44230 = t95282.now();
(void)({ const Value t95283 = q2_44226; ({ const Value t95284[] = {listed({listed({Value((a2_44220 + (w_44221 * num(u_44230)))), Value((h4_44222 * 0.96))}), listed({Value((a2_44220 + ((w_44221 * num(u_44230)) * 1.2))), Value((h4_44222 * 0.2))})})}; invoke(t95283, NM(5), SITE(62377), t95284, uint32_t(1)); }); });
}
(void)({ const Value t95285 = P14_44217; ({ const Value t95286[] = {q2_44226, ({ const Value t95287 = K_44214; ({ const Value t95288[] = {G.BLACK2_263, Value(0.3)}; invoke(t95287, NM(188), SITE(62378), t95288, uint32_t(2)); }); }), Value(0.8)}; invoke(t95285, NM(205), SITE(62379), t95286, uint32_t(3)); }); });
(void)({ const Value t95289 = P14_44217; ({ const Value t95290[] = {listed({listed({Value((a2_44220 + (w_44221 * 0.16))), Value((h4_44222 + 2.0))}), listed({Value((a2_44220 + (w_44221 * 0.4))), Value(h4_44222)}), listed({Value((a2_44220 + (w_44221 * 0.5))), Value(0.0)}), listed({Value((a2_44220 + (w_44221 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t95289, NM(210), SITE(62380), t95290, uint32_t(2)); }); });
(void)({ const Value t95291 = P14_44217; ({ const Value t95292[] = {Value((a2_44220 - (w_44221 * 0.1))), Value((h4_44222 + 1.0)), Value(7.0), TX(90), Value(double(i32(s2_44223) & i32(3.0)))}; invoke(t95291, NM(221), SITE(62381), t95292, uint32_t(5)); }); });
return undefined;
}
// function 13794
Value w6540(const Call& c) { (void)c;   const double W6_44389 = num(c.fn->held_()[0]);  Value __44392 = c[0]; Value e_44393 = c[1]; 
return listed({listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(0.0)}), listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(10.4)})});
}
// rhine 14081
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value X_44577 = c[0]; Value z_44578 = c[1]; Value base9_44579 = c[2]; Value k_44580 = c[3]; Value sd_44581 = c[4]; Value w_44582 = c[5]; 
Value V3_44583 = get(G.LEVEL2_443, NM(2479), SITE(63013)); Value B8_44584 = ({ const Value t96406[] = {w_44582, X_44577}; call(G.far2_345, undefined, t96406, uint32_t(2)); }); Value R3_44585 = ({ const Value t96407[] = {sd_44581, add(Value(1430.0), k_44580), Value((num(X_44577) / ((num(z_44578) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96407, uint32_t(3)); }); Value q2_44586 = ({ const Value t96408[] = {sd_44581, add(Value(1440.0), k_44580), Value((num(X_44577) / ((num(z_44578) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t96408, uint32_t(3)); });
if (less(z_44578, Value(62.0), 0)) {
return Value(({ double t96410 = ({ Value t96409 = add(V3_44583, Value(2.0)); Jmax(num(t96409), (num(base9_44579) - 6.5)); }); (t96410 + (0.5 * num(q2_44586))); }));
}
if (less(z_44578, Value(80.0), 0)) {
return ({ Value t96411 = add(V3_44583, Value(2.0)); add(t96411, Value((0.5 * num(q2_44586)))); });
}
if ((less(z_44578, Value(262.0), 0) && less(z_44578, B8_44584, 0))) {
return Value((num(V3_44583) - 4.0));
}
if (less(z_44578, Value(400.0), 0)) {
return ({ Value t96412 = add(V3_44583, Value(4.0)); add(t96412, Value((1.5 * num(q2_44586)))); });
}
if (less(z_44578, Value(700.0), 0)) {
return ({ Value t96413 = add(V3_44583, Value(9.0)); add(t96413, Value((2.0 * num(q2_44586)))); });
}
Value hill_44587 = ({ const Value t96414[] = {sd_44581, Value(1462.0), Value((num(X_44577) / 1500.0))}; call(G.noise_30, undefined, t96414, uint32_t(3)); });
if (less(z_44578, Value(1200.0), 0)) {
return ({ Value t96416 = ({ Value t96415 = add(V3_44583, Value(118.0)); add(t96415, Value((46.0 * num(add(R3_44585, Value((num(hill_44587) * 0.6))))))); }); add(t96416, Value((14.0 * num(q2_44586)))); });
}
if (less(z_44578, Value(2400.0), 0)) {
return ({ Value t96418 = ({ Value t96417 = add(V3_44583, Value(206.0)); add(t96417, Value((34.0 * num(R3_44585)))); }); add(t96418, Value((9.0 * num(q2_44586)))); });
}
return ({ Value t96420 = ({ Value t96419 = add(V3_44583, Value(300.0)); add(t96419, Value((40.0 * num(R3_44585)))); }); add(t96420, Value((9.0 * num(q2_44586)))); });
}
// fruit 14112
Value w6574(const Call& c) { (void)c;     Value kind3_44615 = c[0]; 
return Value(function(w6575, "", 3, {kind3_44615}, 2));
}
// share 14434
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44864 = c[0]; Value zz_44865 = c[1]; 
return Value(({ Value t97013 = ({ const Value t97010[] = {sd_44830, X_44864, zz_44865}; call(G.mesa_446, undefined, t97010, uint32_t(3)); }); (num(t97013) * num(({ const Value t97011 = get(K_44821, NM(90), SITE(63400)); ({ const Value t97012[] = {X_44864, Value(function(w6614, "", 1, {}, 2))}; invoke(t97011, NM(266), SITE(63401), t97012, uint32_t(2)); }); }))); }));
}
// function 14874
Value w6637(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44970 = c.fn->held_()[0];  Value K_44971 = c[0]; Value i_44972 = c[1]; Value T4_44973 = c[2]; 
if (less(({ const Value t97227[] = {K_44971, i_44972}; call(G.inPit_483, undefined, t97227, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97228 = G.sights2_436; const Value t97229 = element(t97228, k_44970); ({ const Value t97230[] = {K_44971, i_44972, T4_44973}; call(t97229, t97228, t97230, uint32_t(3)); }); });
} else {
(void)({ const Value t97231 = G.sights2_436; ({ Arr* t97232 = array(2); t97232->push(K_44971); spread(t97232, ({ const Value t97233[] = {K_44971, i_44972, T4_44973, Value((104.0 + (40.0 * num(({ const Value t97234 = T4_44973; ({ const Value t97235[] = {Value(40.0)}; invoke(t97234, NM(97), SITE(63557), t97235, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97233, uint32_t(4)); })); const Value t97232r = invoke(t97231, NM(2485), SITE(63558), t97232->a, uint32_t(t97232->n)); keep(t97232); t97232r; }); });
}
return undefined;
}
// species 16479
Value w6753(const Call& c) { (void)c;     Value r_45539 = c[0]; 
return (less(r_45539, Value(0.85), 0) ? listed({TX(90), Value(9.0), Value(22.0)}) : listed({TX(77), Value(1.0), Value(2.5)}));
}
// lane 19185
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46023 = c[0]; 
return (equal(o_46023, get(self, NM(798), SITE(65629))) ? Value(({ Value t99917 = get(o_46023, NM(892), SITE(65621)); Jmax(num(t99917), num((less(get(o_46023, NM(892), SITE(65623)), Value(0.0), 0) ? get(o_46023, NM(892), SITE(65622)) : Value(0.0)))); })) : (less(get(o_46023, NM(85), SITE(65628)), Value(0.0), 1) ? get(o_46023, NM(6), SITE(65624)) : ({ Value t99918 = get(o_46023, NM(6), SITE(65625)); add(t99918, get(get(o_46023, NM(524), SITE(65626)), NM(191), SITE(65627))); })));
}
// stand 21634
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value t_47064 = c[0]; 
return made(SHAPE(1229), {Value((0.02 * num(({ const Value t102938[] = {Value((num(t_47064) * 0.7))}; call(G.sin2_668, undefined, t102938, uint32_t(1)); })))), G.D2_681, G.E_682});
}
// doze 21708
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value t_47112 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t103019[] = {Value((num(t_47112) * 1.3))}; call(G.sin2_668, undefined, t103019, uint32_t(1)); })))))});
}
// rail 25786
Value w7251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47574 = c[0]; Value side7_47575 = c[1]; 
double i_47576 = std::floor((num(s2_47574) / G.STEP3_789));
if (!truthy(({ const Value t103793 = self; ({ const Value t103794[] = {Value(i_47576), side7_47575}; invoke(t103793, NM(171), SITE(69444), t103794, uint32_t(2)); }); }))) {
return null;
}
double a2_47577 = i_47576; double b_47578 = (i_47576 + 1.0);
{ double e_47586 = 0.0;
for (; truthy(({ const bool t103798 = (e_47586 < 4.0); !t103798 ? Value(t103798) : ({ const Value t103796 = self; ({ const Value t103797[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103796, NM(171), SITE(69445), t103797, uint32_t(2)); }); }); })); (e_47586 = (e_47586 + 1.0))) {
(a2_47577 = (a2_47577 - 1.0));
} }
{ double e_47587 = 0.0;
for (; truthy(({ const bool t103802 = (e_47587 < 4.0); !t103802 ? Value(t103802) : ({ const Value t103800 = self; ({ const Value t103801[] = {Value(b_47578), side7_47575}; invoke(t103800, NM(171), SITE(69446), t103801, uint32_t(2)); }); }); })); (e_47587 = (e_47587 + 1.0))) {
(b_47578 = (b_47578 + 1.0));
} }
double A3_47579 = ({ double t103803 = a2_47577; (t103803 * G.STEP3_789); }); double B8_47580 = ({ double t103804 = b_47578; (t103804 * G.STEP3_789); }); Value w_47581 = get(self, NM(32), SITE(69447)); Value R3_47582 = ({ Value t103807 = get(get(w_47581, NM(62), SITE(69448)), NM(365), SITE(69449)); element(t103807, get(({ const Value t103805 = w_47581; ({ const Value t103806[] = {s2_47574}; invoke(t103805, NM(64), SITE(69450), t103806, uint32_t(1)); }); }), NM(67), SITE(69451))); }); Value k_47583 = (truthy(get(R3_47582, NM(405), SITE(69453))) ? ({ const Value t103808[] = {get(w_47581, NM(72), SITE(69452)), Value(646.0), Value(std::floor(((i_47576 * G.STEP3_789) / 2600.0)))}; call(G.hash_29, undefined, t103808, uint32_t(3)); }) : Value(0.0));
double left_47584 = (truthy(({ const Value t103813 = ({ const Value t103809 = self; ({ const Value t103810[] = {Value((a2_47577 - 1.0)), side7_47575}; invoke(t103809, NM(171), SITE(69454), t103810, uint32_t(2)); }); }); truthy(t103813) ? t103813 : Value(equal(({ const Value t103811 = self; ({ const Value t103812[] = {Value((A3_47579 - 6.0)), side7_47575}; invoke(t103811, NM(356), SITE(69455), t103812, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (num(s2_47574) - A3_47579)); double right_47585 = (truthy(({ const Value t103818 = ({ const Value t103814 = self; ({ const Value t103815[] = {Value(b_47578), side7_47575}; invoke(t103814, NM(171), SITE(69456), t103815, uint32_t(2)); }); }); truthy(t103818) ? t103818 : Value(equal(({ const Value t103816 = self; ({ const Value t103817[] = {Value((B8_47580 + 6.0)), side7_47575}; invoke(t103816, NM(356), SITE(69457), t103817, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (B8_47580 - num(s2_47574)));
return made(SHAPE(1276), {Value(A3_47579), Value(B8_47580), Value((less(k_47583, Value(0.4), 0) ? 0.0 : (less(k_47583, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t103819[] = {({ const Value t103820[] = {Value((Jmin(left_47584, right_47585) / 9.0))}; call(G.clamp_25, undefined, t103820, uint32_t(1)); })}; call(G.S_27, undefined, t103819, uint32_t(1)); })});
}
// kerb 25817
Value w7256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47613 = c[0]; Value side7_47614 = c[1]; 
Value w_47615 = get(self, NM(32), SITE(69473)); Value c2_47616 = ({ const Value t103861 = w_47615; ({ const Value t103862[] = {X_47613}; invoke(t103861, NM(64), SITE(69474), t103862, uint32_t(1)); }); });
if (truthy(({ const Value t103866 = ({ const Value t103865 = ({ const Value t103864 = ({ const Value t103863 = get(w_47615, NM(63), SITE(69475)); truthy(t103863) ? t103863 : get(self, NM(291), SITE(69476)); }); truthy(t103864) ? t103864 : Value(!truthy(get(get(c2_47616, NM(65), SITE(69477)), NM(66), SITE(69478)))); }); truthy(t103865) ? t103865 : Value(((num(X_47613) - num(get(c2_47616, NM(324), SITE(69479)))) < 420.0)); }); truthy(t103866) ? t103866 : Value(((num(get(c2_47616, NM(82), SITE(69480))) - num(X_47613)) < 420.0)); }))) {
return Value(false);
}
Value q2_47617 = ({ const Value t103867 = w_47615; ({ const Value t103868[] = {X_47613}; invoke(t103867, NM(87), SITE(69481), t103868, uint32_t(1)); }); });
if (less(get(q2_47617, NM(480), SITE(69482)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t103869(({ const Value t103870 = w_47615; ({ const Value t103871[] = {Value((num(X_47613) - 300.0)), add(X_47613, Value(300.0))}; invoke(t103870, NM(83), SITE(69483), t103871, uint32_t(2)); }); })); t103869.next();) { Value i_47618 = t103869.now();
if (((((equal(get(i_47618, NM(9), SITE(69484)), TX(182)) && (std::fabs((num(get(i_47618, NM(81), SITE(69485))) - num(X_47613))) < 55.0)) || ((equal(get(i_47618, NM(9), SITE(69486)), TX(17)) || equal(get(i_47618, NM(9), SITE(69487)), TX(18))) && ({ double t103872 = std::fabs((num(get(i_47618, NM(81), SITE(69488))) - num(X_47613))); less(Value(t103872), add(get(G.STOP_527, NM(127), SITE(69489)), Value(45.0)), 0); }))) || (((equal(get(i_47618, NM(9), SITE(69490)), TX(41)) || equal(get(i_47618, NM(9), SITE(69491)), TX(42))) && less(X_47613, Value((num(get(i_47618, NM(81), SITE(69492))) - 40.0)), 1)) && less(X_47613, add(get(i_47618, NM(82), SITE(69493)), Value(40.0)), 0))) || (((equal(get(i_47618, NM(9), SITE(69494)), TX(159)) && less(get(i_47618, NM(74), SITE(69495)), Value(62.0), 0)) && less(side7_47614, Value(0.0), 0)) && (std::fabs((num(get(i_47618, NM(81), SITE(69496))) - num(X_47613))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 27095
Value w7365(const Call& c) { (void)c;     Value g_47967 = c[0]; 
return Value(!truthy(get(g_47967, NM(2620), SITE(70400))));
}
// function 32612
Value w7540(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value g_48540 = c[0]; 
return ({ const Value t107947 = S37_48523; ({ const Value t107948[] = {g_48540}; invoke(t107947, NM(283), SITE(72724), t107948, uint32_t(1)); }); });
}
// function 32732
static Sleeper g7554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48575 = c[0]; 
Value c2_48576 = listed({({ const Value t108171 = S37_48575; ({ const Value t108172[] = {TX(529), Value((num(get(S37_48575, NM(0), SITE(72887))) - 2.0)), get(S37_48575, NM(74), SITE(72888))}; invoke(t108171, NM(895), SITE(72889), t108172, uint32_t(3)); }); }), ({ const Value t108173 = S37_48575; ({ const Value t108174[] = {TX(529), add(get(S37_48575, NM(0), SITE(72890)), Value(2.0)), get(S37_48575, NM(74), SITE(72891))}; invoke(t108173, NM(895), SITE(72892), t108174, uint32_t(3)); }); })}); Value a2_48577 = ({ const Value t108175 = S37_48575; ({ const Value t108176[] = {TX(660), TX(35)}; invoke(t108175, NM(888), SITE(72893), t108176, uint32_t(2)); }); }); Value b_48578 = ({ const Value t108177 = S37_48575; ({ const Value t108178[] = {TX(660), TX(35)}; invoke(t108177, NM(888), SITE(72894), t108178, uint32_t(2)); }); });
(void)({ const Value t108179 = b_48578; const Value t108181 = get(t108179, NM(0), SITE(72895)); const double t108182 = (num(t108181) - 1.0); set(t108179, NM(0), Value(t108182), SITE(72896)); t108182; });
(void)({ const Value t108183 = TX(6239); set(a2_48577, NM(10), t108183, SITE(72897)); t108183; });
(void)(co_await Each{({ const Value t108184 = S37_48575; ({ const Value t108185[] = {({ const Value t108186 = a2_48577; ({ const Value t108187[] = {Value((num(get(S37_48575, NM(0), SITE(72898))) - 0.6)), get(S37_48575, NM(74), SITE(72899))}; invoke(t108186, NM(886), SITE(72900), t108187, uint32_t(2)); }); }), ({ const Value t108188 = b_48578; ({ const Value t108189[] = {add(get(S37_48575, NM(0), SITE(72901)), Value(0.9)), get(S37_48575, NM(74), SITE(72902))}; invoke(t108188, NM(886), SITE(72903), t108189, uint32_t(2)); }); })}; invoke(t108184, NM(232), SITE(72904), t108185, uint32_t(2)); }); })});
(void)({ const double t108190 = (-1.0); set(b_48578, NM(85), Value(t108190), SITE(72905)); t108190; });
{ double i_48579 = 0.0;
for (; (i_48579 < 4.0); (i_48579 = (i_48579 + 1.0))) {
{
(void)(co_await Each{({ const Value t108192 = S37_48575; ({ const Value t108193[] = {({ const Value t108194 = a2_48577; ({ const Value t108195[] = {TX(6239), ({ const Value t108196 = S37_48575; ({ const Value t108197[] = {Value(4.0), Value(7.0)}; invoke(t108196, NM(86), SITE(72906), t108197, uint32_t(2)); }); })}; invoke(t108194, NM(890), SITE(72907), t108195, uint32_t(2)); }); }), ({ const Value t108198 = b_48578; ({ const Value t108199[] = {({ const Value t108200 = S37_48575; ({ const Value t108201[] = {TX(743), TX(922), TX(46), TX(452), TX(655)}; invoke(t108200, NM(887), SITE(72908), t108201, uint32_t(5)); }); }), ({ const Value t108202 = S37_48575; ({ const Value t108203[] = {Value(4.0), Value(7.0)}; invoke(t108202, NM(86), SITE(72909), t108203, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108198, NM(890), SITE(72910), t108199, uint32_t(3)); }); })}; invoke(t108192, NM(232), SITE(72911), t108193, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108204 = S37_48575; ({ const Value t108205[] = {Value(0.4)}; invoke(t108204, NM(571), SITE(72912), t108205, uint32_t(1)); }); }))) {
{
(void)({ const Value t108206 = S37_48575; ({ const Value t108207[] = {TX(713), Value((-20.0)), b_48578}; invoke(t108206, NM(870), SITE(72913), t108207, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108208 = S37_48575; ({ const Value t108209[] = {({ const Value t108210 = a2_48577; ({ const Value t108211[] = {TX(712), Value(2.5)}; invoke(t108210, NM(890), SITE(72914), t108211, uint32_t(2)); }); }), ({ const Value t108212 = b_48578; ({ const Value t108213[] = {TX(712), Value(2.5)}; invoke(t108212, NM(890), SITE(72915), t108213, uint32_t(2)); }); })}; invoke(t108208, NM(232), SITE(72916), t108209, uint32_t(2)); }); })});
}
}
(void)({ const Value t108214 = c2_48576; ({ const Value t108215[] = {Value(function(w7555, "", 1, {}, 2))}; invoke(t108214, NM(12), SITE(72917), t108215, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108216 = S37_48575; ({ const Value t108217[] = {({ const Value t108218 = a2_48577; ({ const Value t108219[] = {Value(1.0)}; invoke(t108218, NM(892), SITE(72918), t108219, uint32_t(1)); }); }), ({ const Value t108220 = b_48578; ({ const Value t108221[] = {Value(1.0)}; invoke(t108220, NM(892), SITE(72919), t108221, uint32_t(1)); }); })}; invoke(t108216, NM(232), SITE(72920), t108217, uint32_t(2)); }); })});
co_return undefined;
}
Value w7554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 34059
Value w7639(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
(void)({ const bool t109219 = false; set(g_48836, NM(474), Value(t109219), SITE(73721)); t109219; });
(void)({ const Value t109220 = get(g_48836, NM(93), SITE(73722)); set(g_48836, NM(82), t109220, SITE(73723)); t109220; });
(void)({ const Value t109221 = L2_48837; ({ const Value t109222[] = {TX(6266), Value((-16.0)), self, Value(0.8)}; invoke(t109221, NM(870), SITE(73724), t109222, uint32_t(4)); }); });
return undefined;
}
// function 34407
Value w7689(const Call& c) { (void)c;   const Value p_49002 = c.fn->held_()[0];  Value S37_49003 = c[0]; 
return ({ const bool t109808 = ({ Value t109805 = get(get(S37_49003, NM(857), SITE(74296)), NM(1), SITE(74297)); equal(t109805, get(p_49002, NM(1), SITE(74298))); }); t109808 ? Value(t109808) : ({ const Value t109807 = get(p_49002, NM(873), SITE(74299)); !truthy(t109807) ? t109807 : Value(({ Value t109806 = get(get(S37_49003, NM(857), SITE(74300)), NM(873), SITE(74301)); equal(t109806, get(p_49002, NM(873), SITE(74302))); })); }); });
}
// way 34512
Value w7717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_49102 = box(c[0]); Box* z0_49103 = box(c[1]); Value x12_49104 = c[2]; Value z1_49105 = c[3]; Value a2_49106 = c[4]; Value into2_49107 = c[5]; 
Value R3_49108 = get(self, NM(392), SITE(74487));
if (truthy(({ const Value t109974 = R3_49108; !truthy(t109974) ? t109974 : ({ const Value t109973 = ({ Value t109971; t109971 = ({ const Value t109972 = a2_49106; if (t109972.none()) goto L109970; get(t109972, NM(404), SITE(74488)); }); L109970: t109971; }); truthy(t109973) ? t109973 : into2_49107; }); }))) {
{
Value D9_49116 = get(get(self, NM(897), SITE(74489)), NM(826), SITE(74490));
if (truthy(({ const Value t109975 = get(a2_49106, NM(404), SITE(74491)); !truthy(t109975) ? t109975 : into2_49107; }))) {
return ({ const Value t109976 = R3_49108; ({ const Value t109977[] = {x02_49102->v, z0_49103->v, x12_49104, z1_49105}; invoke(t109976, NM(202), SITE(74492), t109977, uint32_t(4)); }); });
}
if (truthy(get(a2_49106, NM(404), SITE(74493)))) {
return ({ Arr* t109978 = array(3); spread(t109978, ({ const Value t109979 = R3_49108; ({ const Value t109980[] = {x02_49102->v, z0_49103->v, D9_49116, get(G.IN_865, NM(330), SITE(74494))}; invoke(t109979, NM(202), SITE(74495), t109980, uint32_t(4)); }); })); t109978->push(listed({D9_49116, Value(24.35)})); spread(t109978, ({ const Value t109981 = self; ({ const Value t109982[] = {D9_49116, Value(24.35), x12_49104, z1_49105}; invoke(t109981, NM(1204), SITE(74496), t109982, uint32_t(4)); }); })); Value{t109978}; });
}
return ({ Arr* t109983 = array(3); spread(t109983, ({ const Value t109984 = self; ({ const Value t109985[] = {x02_49102->v, z0_49103->v, D9_49116, Value(24.35)}; invoke(t109984, NM(1204), SITE(74497), t109985, uint32_t(4)); }); })); t109983->push(listed({D9_49116, get(G.IN_865, NM(330), SITE(74498)), Value(true)})); spread(t109983, ({ const Value t109986 = R3_49108; ({ const Value t109987[] = {D9_49116, get(G.IN_865, NM(330), SITE(74499)), x12_49104, z1_49105}; invoke(t109986, NM(202), SITE(74500), t109987, uint32_t(4)); }); })); Value{t109983}; });
}
}
Value B8_49109 = Value(array());
if (truthy(get(self, NM(815), SITE(74501)))) {
(void)({ const Value t109988 = B8_49109; ({ const Value t109989[] = {listed({get(get(self, NM(815), SITE(74502)), NM(74), SITE(74503)), Value((({ Value t109990 = get(get(self, NM(815), SITE(74504)), NM(0), SITE(74505)); (num(t109990) - (num(get(get(self, NM(815), SITE(74506)), NM(11), SITE(74507))) / 2.0)); }) - 0.5)), add(({ Value t109991 = get(get(self, NM(815), SITE(74508)), NM(0), SITE(74509)); add(t109991, Value((num(get(get(self, NM(815), SITE(74510)), NM(11), SITE(74511))) / 2.0))); }), Value(0.5))})}; invoke(t109988, NM(5), SITE(74512), t109989, uint32_t(1)); }); });
}
for (Walk t109992(get(get(self, NM(1370), SITE(74513)), NM(156), SITE(74514))); t109992.next();) { Value g_49117 = t109992.now();
if (((less(get(g_49117, NM(93), SITE(74515)), Value(0.0), 3) && !truthy(get(g_49117, NM(896), SITE(74516)))) || less(get(g_49117, NM(141), SITE(74517)), Value(0.1), 0))) {
(void)({ const Value t109993 = B8_49109; ({ const Value t109994[] = {listed({Value((30.0 - num(get(g_49117, NM(820), SITE(74518))))), Value((({ double t109996 = ({ Value t109995 = get(g_49117, NM(81), SITE(74519)); (num(t109995) - num(get(get(self, NM(897), SITE(74520)), NM(81), SITE(74521)))); }); (t109996 - (num(get(g_49117, NM(11), SITE(74522))) / 2.0)); }) - 0.45)), Value((({ double t109998 = ({ Value t109997 = get(g_49117, NM(81), SITE(74523)); (num(t109997) - num(get(get(self, NM(897), SITE(74524)), NM(81), SITE(74525)))); }); (t109998 + (num(get(g_49117, NM(11), SITE(74526))) / 2.0)); }) + 0.45)), ({ const Value t109999[] = {Value(1.28), Value(((num(({ const Value t110000[] = {g_49117}; call(G.width_827, undefined, t110000, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_974, undefined, t109999, uint32_t(2)); })})}; invoke(t109993, NM(5), SITE(74527), t109994, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(897), SITE(74528)), NM(310), SITE(74529)))) {
(void)({ const Value t110001 = B8_49109; ({ const Value t110002[] = {get(get(self, NM(897), SITE(74530)), NM(310), SITE(74531))}; invoke(t110001, NM(5), SITE(74532), t110002, uint32_t(1)); }); });
}
{ double i_49118 = 0.0;
for (; ({ double t110004 = i_49118; less(Value(t110004), lengthOf(B8_49109, SITE(74533)), 0); }); (i_49118 = (i_49118 + 1.0))) {
{ double j_49119 = 0.0;
for (; ({ double t110006 = j_49119; less(Value(t110006), lengthOf(B8_49109, SITE(74534)), 0); }); (j_49119 = (j_49119 + 1.0))) {
{
Value p_49120 = element(B8_49109, i_49118); Value q2_49121 = element(B8_49109, j_49119);
if (((((({ double t110007 = i_49118; !(t110007 == j_49119); }) && less(({ const Value t110008[] = {Value(({ Value t110009 = element(p_49120, 0.0); (num(t110009) - num(element(q2_49121, 0.0))); }))}; call(G.abs7_975, undefined, t110008, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t110010 = element(p_49120, 1.0); less(t110010, add(element(q2_49121, 2.0), Value(0.1)), 0); })) && ({ Value t110011 = element(q2_49121, 1.0); less(t110011, add(element(p_49120, 2.0), Value(0.1)), 0); })) && (({ Value t110012 = element(p_49120, 1.0); !equal(t110012, element(q2_49121, 1.0)); }) || ({ Value t110013 = element(p_49120, 2.0); !equal(t110013, element(q2_49121, 2.0)); })))) {
{
(void)({ double t110020 = i_49118; ({ const Value t110019 = listed({element(p_49120, 0.0), ({ const Value t110014[] = {element(p_49120, 1.0), element(q2_49121, 1.0)}; call(G.min8_973, undefined, t110014, uint32_t(2)); }), ({ const Value t110015[] = {element(p_49120, 2.0), element(q2_49121, 2.0)}; call(G.max8_974, undefined, t110015, uint32_t(2)); }), ({ const Value t110016[] = {({ const Value t110017 = element(p_49120, 3.0); truthy(t110017) ? t110017 : Value(1.28); }), ({ const Value t110018 = element(q2_49121, 3.0); truthy(t110018) ? t110018 : Value(1.28); })}; call(G.max8_974, undefined, t110016, uint32_t(2)); })}); put(B8_49109, Value(t110020), t110019); t110019; }); });
(void)({ double t110022 = j_49119; ({ const Value t110021 = listed({element(q2_49121, 0.0), element(element(B8_49109, i_49118), 1.0), element(element(B8_49109, i_49118), 2.0), element(element(B8_49109, i_49118), 3.0)}); put(B8_49109, Value(t110022), t110021); t110021; }); });
(void)(i_49118 = (-1.0));
break;
}
}
}
} }
} }
Value out7_49110 = Value(array()); Value beside4_49111 = ({ const Value t110023 = B8_49109; ({ const Value t110024[] = {Value(function(w7718, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), Value(reinterpret_cast<uint64_t>(x02_49102), 0)}, 2))}; invoke(t110023, NM(326), SITE(74535), t110024, uint32_t(1)); }); }); Value nose_49112 = (truthy(beside4_49111) ? null : ({ const Value t110025 = B8_49109; ({ const Value t110026[] = {Value(function(w7719, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), Value(reinterpret_cast<uint64_t>(x02_49102), 0), x12_49104}, 2))}; invoke(t110025, NM(326), SITE(74536), t110026, uint32_t(1)); }); }));
if (truthy(beside4_49111)) {
{
(void)(z0_49103->v = ({ Value t110031 = element(beside4_49111, 0.0); add(t110031, Value(({ double t110030 = ({ const double t110028 = Jsign(({ Value t110027 = z0_49103->v; (num(t110027) - num(element(beside4_49111, 0.0))); })); truthy(t110028) ? t110028 : 1.0; }); (t110030 * num(add(({ const Value t110029 = element(beside4_49111, 3.0); truthy(t110029) ? t110029 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t110032 = out7_49110; ({ const Value t110033[] = {listed({x02_49102->v, z0_49103->v})}; invoke(t110032, NM(5), SITE(74537), t110033, uint32_t(1)); }); });
}
}
if (truthy(nose_49112)) {
{
const Value t110034 = listOf(nose_49112); Value zb_49128 = element(t110034, 0.0); Value a3_49129 = element(t110034, 1.0); Value b_49130 = element(t110034, 2.0); Value t110035 = element(t110034, 3.0); if (t110035.undef()) t110035 = Value(1.28); Value h4_49131 = t110035; Value e_49132 = (less(x02_49102->v, a3_49129, 2) ? ({ const Value t110036[] = {x02_49102->v, a3_49129}; call(G.min8_973, undefined, t110036, uint32_t(2)); }) : ({ const Value t110037[] = {x02_49102->v, b_49130}; call(G.max8_974, undefined, t110037, uint32_t(2)); })); double sg_49133 = ({ const double t110038 = Jsign((num(z1_49105) - num(zb_49128))); truthy(t110038) ? t110038 : 1.0; });
(void)({ const Value t110039 = out7_49110; ({ const Value t110040[] = {listed({e_49132, add(zb_49128, Value((sg_49133 * num(h4_49131))))})}; invoke(t110039, NM(5), SITE(74538), t110040, uint32_t(1)); }); });
(void)(x02_49102->v = e_49132);
(void)(z0_49103->v = add(zb_49128, Value((sg_49133 * num(h4_49131)))));
}
}
Value cross3_49113 = ({ const Value t110043 = ({ const Value t110041 = B8_49109; ({ const Value t110042[] = {Value(function(w7720, "", 1, {Value(reinterpret_cast<uint64_t>(z0_49103), 0), z1_49105}, 2))}; invoke(t110041, NM(4), SITE(74539), t110042, uint32_t(1)); }); }); ({ const Value t110044[] = {Value(function(w7721, "", 2, {Value(reinterpret_cast<uint64_t>(z0_49103), 0)}, 2))}; invoke(t110043, NM(21), SITE(74540), t110044, uint32_t(1)); }); });
Box* x_49114 = box(x02_49102->v); Box* z_49115 = box(z0_49103->v);
for (Walk t110045(cross3_49113); t110045.next();) { const Value t110046 = listOf(t110045.now()); Value zb_49137 = element(t110046, 0.0); Value a3_49138 = element(t110046, 1.0); Value b_49139 = element(t110046, 2.0); Value t110047 = element(t110046, 3.0); if (t110047.undef()) t110047 = Value(1.28); Value h4_49140 = t110047;
{
Value U2_49142 = f7722(Value((num(zb_49137) - 0.65)), x_49114, x12_49104, z_49115, z1_49105); Value V3_49143 = f7722(add(zb_49137, Value(0.65)), x_49114, x12_49104, z_49115, z1_49105);
if ((less(({ const Value t110048[] = {U2_49142, V3_49143}; call(G.max8_974, undefined, t110048, uint32_t(2)); }), a3_49138, 1) && less(({ const Value t110049[] = {U2_49142, V3_49143}; call(G.min8_973, undefined, t110049, uint32_t(2)); }), b_49139, 0))) {
{
Value e_49145 = (({ Value t110056 = ({ Value t110052 = ({ const Value t110050[] = {Value((num(x_49114->v) - num(a3_49138)))}; call(G.abs7_975, undefined, t110050, uint32_t(1)); }); add(t110052, ({ const Value t110051[] = {Value((num(x12_49104) - num(a3_49138)))}; call(G.abs7_975, undefined, t110051, uint32_t(1)); })); }); less(t110056, ({ Value t110055 = ({ const Value t110053[] = {Value((num(x_49114->v) - num(b_49139)))}; call(G.abs7_975, undefined, t110053, uint32_t(1)); }); add(t110055, ({ const Value t110054[] = {Value((num(x12_49104) - num(b_49139)))}; call(G.abs7_975, undefined, t110054, uint32_t(1)); })); }), 0); }) ? a3_49138 : b_49139); double sg_49146 = Jsign((num(z1_49105) - num(z0_49103->v)));
(void)({ const Value t110057 = out7_49110; ({ const Value t110058[] = {listed({e_49145, Value((num(zb_49137) - (sg_49146 * num(h4_49140))))}), listed({e_49145, add(zb_49137, Value((sg_49146 * num(h4_49140))))})}; invoke(t110057, NM(5), SITE(74541), t110058, uint32_t(2)); }); });
(void)(x_49114->v = e_49145);
(void)(z_49115->v = add(zb_49137, Value((sg_49146 * num(h4_49140)))));
}
}
}
}
(void)({ const Value t110059 = out7_49110; ({ const Value t110060[] = {listed({x12_49104, z1_49105})}; invoke(t110059, NM(5), SITE(74542), t110060, uint32_t(1)); }); });
return ((equal(get(get(self, NM(897), SITE(74543)), NM(9), SITE(74544)), TX(18)) && !truthy(get(self, NM(376), SITE(74545)))) ? ({ Value t110061 = x02_49102->v; f1392(t110061, z0_49103->v, out7_49110); }) : out7_49110);
}
// function 34592
Value w7736(const Call& c) { (void)c;   const Value K_49160 = c.fn->held_()[0]; const Value P14_49162 = c.fn->held_()[1]; const Value a2_49171 = c.fn->held_()[2];   
return f1417(K_49160, P14_49162, a2_49171);
}
// startle 35194
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t111121 = get(self, NM(94), SITE(75209)); equal(t111121, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(156), SITE(75210)), SITE(75211)), Value(4.0), 1))) {
return undefined;
}
Value k_49777 = (less(({ const Value t111122 = self; invoke(t111122, NM(1274), SITE(75212), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(5995) : TX(5993)); Value K_49778 = element(G.KIND5_1001, k_49777); Value z_49779 = ({ const Value t111123[] = {Value(60.0), Value(130.0), ({ const Value t111124 = self; invoke(t111124, NM(1274), SITE(75213), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111123, uint32_t(3)); }); double dir_49780 = (less(({ const Value t111125 = self; invoke(t111125, NM(1274), SITE(75214), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_49781 = double(i32((4.0 + (6.0 * num(({ const Value t111126 = self; invoke(t111126, NM(1274), SITE(75215), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t111127 = get(self, NM(156), SITE(75216)); ({ const Value t111128[] = {made(SHAPE(1345), {k_49777, K_49778, z_49779, ({ Arr* t111129 = array(2); spread(t111129, get(K_49778, NM(141), SITE(75217))); t111129->push(({ const Value t111130 = self; invoke(t111130, NM(1274), SITE(75218), nullptr, uint32_t(0)); })); const Value t111129r = call(G.mix_26, undefined, t111129->a, uint32_t(t111129->n)); keep(t111129); t111129r; }), Value(n3_49781), add(get(K_49778, NM(430), SITE(75219)), Value(8.0)), Value(dir_49780), ({ Value t111133 = get(self, NM(81), SITE(75220)); add(t111133, ({ const Value t111131[] = {Value(6.0), Value(40.0), ({ const Value t111132 = self; invoke(t111132, NM(1274), SITE(75221), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111131, uint32_t(3)); })); }), add(({ const Value t111134 = get(self, NM(32), SITE(75222)); ({ const Value t111135[] = {get(self, NM(81), SITE(75223))}; invoke(t111134, NM(338), SITE(75224), t111135, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t111136 = self; invoke(t111136, NM(1274), SITE(75225), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75226)), Value(2.6)})}; invoke(t111127, NM(5), SITE(75227), t111128, uint32_t(1)); }); });
(void)({ const Value t111137 = get(self, NM(1299), SITE(75228)); ({ const Value t111138[] = {made(SHAPE(331), {TX(6318), z_49779, Value(0.2)})}; invoke(t111137, NM(5), SITE(75229), t111138, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 41058
Value w7946(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value a3_50378 = c[0]; Value b2_50379 = c[1]; Value c2_50380 = c[2]; Value d_50381 = c[3]; Value x_50382 = c[4]; Value y_50383 = c[5]; 
(void)({ Value t112564 = add(x_50382, ox_50357->v); f7943(t112564, add(y_50383, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112565 = p_50353; ({ const Value t112566[] = {add(a3_50378, ox_50357->v), add(b2_50379, oy_50358->v), add(c2_50380, ox_50357->v), add(d_50381, oy_50358->v), add(x_50382, ox_50357->v), add(y_50383, oy_50358->v)}; invoke(t112565, NM(334), SITE(76187), t112566, uint32_t(6)); }); });
return undefined;
}
// function 43287
Value w8043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_50720 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(32), SITE(76719)), NM(63), SITE(76720)))) {
return Value(array());
}
Value l_50721 = ({ const Value t113259 = self; ({ const Value t113260[] = {j_50720}; invoke(t113259, NM(998), SITE(76721), t113260, uint32_t(1)); }); });
for (Walk t113261(l_50721); t113261.next();) { Value m3_50722 = t113261.now();
for (Walk t113262(get(m3_50722, NM(571), SITE(76722))); t113262.next();) { Value p_50723 = t113262.now();
{
Value q2_50724 = ({ const Value t113263 = get(self, NM(32), SITE(76723)); ({ const Value t113264[] = {element(p_50723, 0.0)}; invoke(t113263, NM(87), SITE(76724), t113264, uint32_t(1)); }); });
(void)({ const Value t113270 = ({ const Value t113265[] = {element(p_50723, 1.0), Value((({ Value t113267 = ({ const Value t113266[] = {q2_50724}; call(G.nearOf_42, undefined, t113266, uint32_t(1)); }); (num(t113267) - G.OURS_33); }) - 0.05)), Value((({ Value t113269 = ({ const Value t113268[] = {q2_50724}; call(G.farOf_43, undefined, t113268, uint32_t(1)); }); (num(t113269) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t113265, uint32_t(3)); }); put(p_50723, Value(1.0), t113270); t113270; });
}
}
}
return l_50721;
}
// low9 46194
Value w8224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G14_51952 = num(c.fn->held_()[0]);  Value j_51956 = c[0]; 
Value v_51957 = ({ const Value t115544 = get(self, NM(2695), SITE(77840)); ({ const Value t115545[] = {j_51956}; invoke(t115544, NM(147), SITE(77841), t115545, uint32_t(1)); }); });
if (({ Value t115546 = v_51957; equal(t115546, ({ 0.0; undefined; })); })) {
{
(void)(v_51957 = Value(1000000000.0));
{ double q2_51958 = (-3000.0);
for (; (q2_51958 <= 3000.0); (void)(q2_51958 = (q2_51958 + 150.0))) {
(void)(v_51957 = Value(({ Value t115551 = v_51957; Jmin(num(t115551), num(({ const Value t115548 = get(self, NM(90), SITE(77842)); ({ const Value t115549[] = {Value(({ double t115550 = (num(j_51956) * G14_51952); (t115550 + q2_51958); }))}; invoke(t115548, NM(338), SITE(77843), t115549, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2695), SITE(77844)), NM(148), SITE(77845)), Value(300.0), 1)) {
(void)({ const Value t115552 = get(self, NM(2695), SITE(77846)); invoke(t115552, NM(149), SITE(77847), nullptr, uint32_t(0)); });
}
(void)({ const Value t115553 = get(self, NM(2695), SITE(77848)); ({ const Value t115554[] = {j_51956, v_51957}; invoke(t115553, NM(150), SITE(77849), t115554, uint32_t(2)); }); });
}
}
return v_51957;
}
// constructor 46552
Value w8251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_52091 = c[0]; 
(void)({ const Value t116026 = view10_52091; set(self, NM(141), t116026, SITE(78308)); t116026; });
(void)({ const Value t116027 = get(view10_52091, NM(32), SITE(78309)); set(self, NM(32), t116027, SITE(78310)); t116027; });
(void)({ const Value t116028 = get(global(NM(39), SITE(78311)), NM(1275), SITE(78312)); set(self, NM(1274), t116028, SITE(78313)); t116028; });
(void)({ const Value t116029 = Value(array()); set(self, NM(156), t116029, SITE(78314)); t116029; });
(void)({ const Value t116030 = Value(object()); set(self, NM(2524), t116030, SITE(78315)); t116030; });
(void)({ const Value t116031 = construct(global(NM(369), SITE(78316)), nullptr, uint32_t(0)); set(self, NM(1949), t116031, SITE(78317)); t116031; });
(void)({ const Value t116032 = construct(global(NM(369), SITE(78318)), nullptr, uint32_t(0)); set(self, NM(2709), t116032, SITE(78319)); t116032; });
(void)({ const Value t116033 = Value(array()); set(self, NM(1423), t116033, SITE(78320)); t116033; });
(void)({ const Value t116034 = Value(array()); set(self, NM(1299), t116034, SITE(78321)); t116034; });
(void)({ const double t116035 = 0.0; set(self, NM(86), Value(t116035), SITE(78322)); t116035; });
return self;
}
// puff 47686
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52619 = c[0]; Value x_52620 = c[1]; Value y_52621 = c[2]; Value m3_52622 = c[3]; Value d_52623 = c[4]; Value X_52624 = c[5]; Value B8_52625 = c[6]; 
Value p_52626 = ({ const Value t117684 = get(B8_52625, NM(571), SITE(79651)); truthy(t117684) ? t117684 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t117685 = get(self, NM(1010), SITE(79652)); ({ const Value t117686[] = {K_52619, add(x_52620, Value(((num(d_52623) * num(({ Value t117687 = element(p_52626, 0.0); add(t117687, Value((less(get(B8_52625, NM(401), SITE(79653)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_52622)))), Value((num(y_52621) - (num(add(element(p_52626, 1.0), Value(0.12))) * num(m3_52622)))), m3_52622, d_52623, Value((num(X_52624) * 3.1)), Value((less(get(B8_52625, NM(401), SITE(79654)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t117685, NM(2720), SITE(79655), t117686, uint32_t(7)); }); });
return undefined;
}
// sunk 47961
Value w8365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52872 = c[0]; Value A3_52873 = c[1]; 
const Value t118163 = K_52872; needObject(t118163); Value c2_52874 = get(t118163, NM(99), SITE(80036)); Value css11_52875 = get(t118163, NM(188), SITE(80037)); Value mixc12_52876 = get(t118163, NM(189), SITE(80038)); Value L2_52877 = get(t118163, NM(190), SITE(80039)); Value PX_52878 = get(t118163, NM(260), SITE(80040)); Value PY_52879 = get(t118163, NM(261), SITE(80041)); Value WHITE30_52880 = get(t118163, NM(992), SITE(80042)); Value time_52881 = get(t118163, NM(94), SITE(80043));
for (Walk t118164(({ const Value t118165 = get(self, NM(2367), SITE(80044)); truthy(t118165) ? t118165 : Value(array()); })); t118164.next();) { Value q2_52882 = t118164.now();
{
if (((({ Value t118167 = ({ Value t118166 = get(K_52872, NM(815), SITE(80045)); add(t118166, get(A3_52873, NM(11), SITE(80046))); }); less(t118167, get(q2_52882, NM(127), SITE(80047)), 0); }) || ({ double t118169 = ({ Value t118168 = get(K_52872, NM(815), SITE(80048)); (num(t118168) - num(get(A3_52873, NM(11), SITE(80049)))); }); less(Value(t118169), get(q2_52882, NM(479), SITE(80050)), 1); })) || (({ Value t118172 = get(q2_52882, NM(38), SITE(80051)); (num(t118172) - num(({ const Value t118170 = get(self, NM(32), SITE(80052)); ({ const Value t118171[] = {get(K_52872, NM(815), SITE(80053))}; invoke(t118170, NM(338), SITE(80054), t118171, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_52883 = (num(get(A3_52873, NM(1372), SITE(80055))) - 1.0); Value y02_52884 = ({ const Value t118173[] = {get(q2_52882, NM(38), SITE(80056)), Value(z_52883)}; call(PY_52879, undefined, t118173, uint32_t(2)); }); Value y12_52885 = ({ const Value t118174[] = {get(q2_52882, NM(38), SITE(80057)), Value(24.5)}; call(PY_52879, undefined, t118174, uint32_t(2)); }); Value g_52886 = ({ const Value t118175 = c2_52874; ({ const Value t118176[] = {Value(0.0), y02_52884, Value(0.0), y12_52885}; invoke(t118175, NM(225), SITE(80058), t118176, uint32_t(4)); }); }); Value mud_52887 = ({ const Value t118177[] = {({ const Value t118178 = L2_52877; ({ const Value t118179[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118178, NM(229), SITE(80059), t118179, uint32_t(1)); }); }), get(L2_52877, NM(238), SITE(80060)), Value(0.42)}; call(mixc12_52876, undefined, t118177, uint32_t(3)); }); double a2_52888 = ({ Value t118180 = get(K_52872, NM(88), SITE(80061)); Jmax(num(t118180), num(get(q2_52882, NM(127), SITE(80062)))); }); double b_52889 = ({ Value t118181 = get(K_52872, NM(89), SITE(80063)); Jmin(num(t118181), num(get(q2_52882, NM(479), SITE(80064)))); });
(void)({ const Value t118182 = g_52886; ({ const Value t118183[] = {Value(0.0), ({ const Value t118184[] = {mud_52887, Value(0.92)}; call(css11_52875, undefined, t118184, uint32_t(2)); })}; invoke(t118182, NM(226), SITE(80065), t118183, uint32_t(2)); }); });
(void)({ const Value t118185 = g_52886; ({ const Value t118186[] = {Value(1.0), ({ const Value t118187[] = {mud_52887, Value(0.0)}; call(css11_52875, undefined, t118187, uint32_t(2)); })}; invoke(t118185, NM(226), SITE(80066), t118186, uint32_t(2)); }); });
(void)({ const Value t118188 = g_52886; set(c2_52874, NM(49), t118188, SITE(80067)); t118188; });
(void)({ const Value t118189 = c2_52874; invoke(t118189, NM(132), SITE(80068), nullptr, uint32_t(0)); });
(void)({ const Value t118190 = c2_52874; ({ const Value t118191[] = {({ const Value t118192[] = {Value(a2_52888), Value(z_52883)}; call(PX_52878, undefined, t118192, uint32_t(2)); }), ({ const Value t118193[] = {get(q2_52882, NM(38), SITE(80069)), Value(z_52883)}; call(PY_52879, undefined, t118193, uint32_t(2)); })}; invoke(t118190, NM(139), SITE(80070), t118191, uint32_t(2)); }); });
for (Walk t118194(((b_52889 > a2_52888) ? ({ const Value t118195 = K_52872; ({ const Value t118196[] = {Value(a2_52888), Value(b_52889), Value(1.2)}; invoke(t118195, NM(339), SITE(80071), t118196, uint32_t(3)); }); }) : Value(array()))); t118194.next();) { Value X2_52893 = t118194.now();
{
(void)({ const Value t118197 = c2_52874; ({ const Value t118198[] = {({ const Value t118199[] = {X2_52893, Value(z_52883)}; call(PX_52878, undefined, t118199, uint32_t(2)); }), add(y02_52884, Value((0.7 * std::sin(({ double t118200 = (num(X2_52893) * 1.3); (t118200 + (num(time_52881) * 3.0)); })))))}; invoke(t118197, NM(138), SITE(80072), t118198, uint32_t(2)); }); });
}
}
(void)({ const Value t118201 = c2_52874; ({ const Value t118202[] = {({ const Value t118203[] = {Value(b_52889), Value(24.5)}; call(PX_52878, undefined, t118203, uint32_t(2)); }), y12_52885}; invoke(t118201, NM(138), SITE(80073), t118202, uint32_t(2)); }); });
(void)({ const Value t118204 = c2_52874; ({ const Value t118205[] = {({ const Value t118206[] = {Value(a2_52888), Value(24.5)}; call(PX_52878, undefined, t118206, uint32_t(2)); }), y12_52885}; invoke(t118204, NM(138), SITE(80074), t118205, uint32_t(2)); }); });
(void)({ const Value t118207 = c2_52874; invoke(t118207, NM(137), SITE(80075), nullptr, uint32_t(0)); });
(void)({ const Value t118208 = c2_52874; invoke(t118208, NM(134), SITE(80076), nullptr, uint32_t(0)); });
(void)({ const Value t118211 = ({ const Value t118209[] = {({ const Value t118210[] = {get(L2_52877, NM(238), SITE(80077)), WHITE30_52880, Value(0.5)}; call(mixc12_52876, undefined, t118210, uint32_t(3)); }), Value(0.5)}; call(css11_52875, undefined, t118209, uint32_t(2)); }); set(c2_52874, NM(131), t118211, SITE(80078)); t118211; });
(void)({ const double t118212 = 0.9; set(c2_52874, NM(135), Value(t118212), SITE(80079)); t118212; });
(void)({ const Value t118213 = c2_52874; invoke(t118213, NM(132), SITE(80080), nullptr, uint32_t(0)); });
Value m3_52890 = get(A3_52873, NM(815), SITE(80081)); Value v_52891 = ({ const Value t118214[] = {Value((num(get(K_52872, NM(141), SITE(80082))) / 12.0))}; call(G.clamp_25, undefined, t118214, uint32_t(1)); }); Value X_52892 = ({ Value t118215 = get(A3_52873, NM(1102), SITE(80083)); add(t118215, Value(((num(get(A3_52873, NM(11), SITE(80084))) * 0.5) * num(m3_52890)))); });
(void)({ const Value t118216 = c2_52874; ({ const Value t118217[] = {add(X_52892, Value((((6.0 * num(v_52891)) * num(m3_52890)) * 0.3))), Value((num(y02_52884) - 1.0))}; invoke(t118216, NM(139), SITE(80085), t118217, uint32_t(2)); }); });
(void)({ const Value t118218 = c2_52874; ({ const Value t118219[] = {X_52892, add(y02_52884, Value(1.0)), Value((num(X_52892) - ((num(get(A3_52873, NM(11), SITE(80086))) * num(m3_52890)) * 1.1))), ({ Value t118220 = add(y02_52884, Value(3.0)); add(t118220, Value((5.0 * num(v_52891)))); })}; invoke(t118218, NM(322), SITE(80087), t118219, uint32_t(4)); }); });
(void)({ const Value t118221 = c2_52874; invoke(t118221, NM(136), SITE(80088), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sky_ 48171
Value w8377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53067 = c[0]; 
const Value t118535 = K_53067; needObject(t118535); Value box10_53068 = get(t118535, NM(204), SITE(80412)); Value f3_53069 = get(t118535, NM(154), SITE(80413)); Value dz_53070 = get(t118535, NM(249), SITE(80414)); Value PX_53071 = get(t118535, NM(260), SITE(80415)); Value PY_53072 = get(t118535, NM(261), SITE(80416)); Value here3_53073 = get(t118535, NM(91), SITE(80417)); double E2_53074 = 26.0; Value own8_53075 = get(get(K_53067, NM(92), SITE(80418)), NM(81), SITE(80419)); Value g_53076 = ({ const Value t118536 = get(here3_53073, NM(364), SITE(80420)); truthy(t118536) ? t118536 : Value(0.0); }); Value c0_53077 = ({ const Value t118537[] = {get(K_53067, NM(81), SITE(80421)), Value(1.0)}; call(PX_53071, undefined, t118537, uint32_t(2)); }); Value o_53081 = made(SHAPE(1427), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1428), {Value(function(w8382, "more", 1, {box10_53068, f3_53069, Value(E2_53074)}, 2)), Value(function(w8383, "at", 6, {f3_53069, dz_53070, o_53081, PX_53071, box10_53068, PY_53072, here3_53073, g_53076, own8_53075, Value(E2_53074), K_53067, c0_53077, self}, 2))});
}
// at 48174
Value w8383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_53069 = c.fn->held_()[0]; const Value dz_53070 = c.fn->held_()[1]; const Value o_53081 = c.fn->held_()[2]; const Value PX_53071 = c.fn->held_()[3]; const Value box10_53068 = c.fn->held_()[4]; const Value PY_53072 = c.fn->held_()[5]; const Value here3_53073 = c.fn->held_()[6]; const Value g_53076 = c.fn->held_()[7]; const Value own8_53075 = c.fn->held_()[8]; const double E2_53074 = num(c.fn->held_()[9]); const Value K_53067 = c.fn->held_()[10]; const Value c0_53077 = c.fn->held_()[11];  Value z_53090 = c[0]; Value a2_53091 = c[1]; Value id_53092 = c[2]; Value k_53093 = c[3]; Value sx_53094 = c[4]; Value sy_53095 = c[5]; 
double m3_53096 = ({ const double t118545 = (num(f3_53069) / num(add(z_53090, dz_53070))); set(o_53081, NM(191), Value(t118545), SITE(80428)); t118545; }); double W6_53097 = f8378(z_53090, box10_53068, E2_53074, f3_53069); double HH2_53098 = f8379(z_53090, box10_53068, E2_53074, f3_53069); double x02_53099 = f8381(z_53090, K_53067, box10_53068, c0_53077, dz_53070, f3_53069); double g0_53100 = ((num(add(Value(({ double t118546 = (num(a2_53091) * W6_53097); (t118546 - num(get(self, NM(1197), SITE(80429)))); })), sx_53094)) - x02_53099) / W6_53097); double j_53101 = std::floor(g0_53100); double X_53102 = (x02_53099 + ((g0_53100 - j_53101) * W6_53097)); Value b_53103 = ({ const Value t118547[] = {id_53092, Value(31.0), Value(j_53101)}; call(G.hash_29, undefined, t118547, uint32_t(3)); });
(void)({ const Value t118549 = ({ const Value t118548[] = {Value(X_53102), z_53090}; call(PX_53071, undefined, t118548, uint32_t(2)); }); set(o_53081, NM(0), t118549, SITE(80430)); t118549; });
if (({ Value t118551 = get(o_53081, NM(0), SITE(80431)); less(t118551, add(({ Value t118550 = get(box10_53068, NM(0), SITE(80432)); add(t118550, get(box10_53068, NM(32), SITE(80433))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_53104 = ({ const Value t118552[] = {Value(0.0), z_53090}; call(PY_53072, undefined, t118552, uint32_t(2)); }); double Y_53105 = ({ double t118555 = (({ double t118553 = (num(b_53103) * HH2_53098); (t118553 - (num(get(self, NM(1819), SITE(80434))) * num(k_53093))); }) - num(sy_53095)); f8380(t118555, ((({ double t118554 = (num(y02_53104) - num(get(box10_53068, NM(33), SITE(80435)))); (t118554 - num(get(box10_53068, NM(155), SITE(80436)))); }) / m3_53096) - 1.0), HH2_53098); });
if (less(Value(Y_53105), ({ Value t118556 = get(here3_53073, NM(338), SITE(80437)); add(t118556, Value((num(g_53076) * (X_53102 - num(own8_53075))))); }), 0)) {
return null;
}
(void)({ const Value t118558 = ({ const Value t118557[] = {Value(Y_53105), z_53090}; call(PY_53072, undefined, t118557, uint32_t(2)); }); set(o_53081, NM(33), t118558, SITE(80438)); t118558; });
return (({ Value t118559 = get(o_53081, NM(33), SITE(80439)); less(t118559, Value((num(get(box10_53068, NM(33), SITE(80440))) - 20.0)), 0); }) ? null : o_53081);
}
// skijump 54455
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value K_54397 = c[0]; Value i_54398 = c[1]; Value T4_54399 = c[2]; 
Value g_54400 = ({ const Value t121340 = K_54397; ({ const Value t121341[] = {Value(0.5), get(T4_54399, NM(191), SITE(82091))}; invoke(t121340, NM(349), SITE(82092), t121341, uint32_t(2)); }); }); Value P14_54401 = f89(K_54397, T4_54399, made(SHAPE(1148), {g_54400, Value((less(({ const Value t121342 = T4_54399; ({ const Value t121343[] = {Value(1.0)}; invoke(t121342, NM(97), SITE(82093), t121343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__54402 = ({ const Value t121344 = K_54397; ({ const Value t121345[] = {(less(get(K_54397, NM(300), SITE(82101)), Value(0.3), 1) ? ({ const Value t121346 = K_54397; ({ const Value t121347[] = {get(get(K_54397, NM(190), SITE(82094)), NM(62), SITE(82095)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_54397, NM(190), SITE(82096)), NM(223), SITE(82097))))))}; invoke(t121346, NM(189), SITE(82098), t121347, uint32_t(3)); }); }) : ({ const Value t121348 = get(K_54397, NM(190), SITE(82099)); ({ const Value t121349[] = {listed({Value(112.0), Value(142.0), Value(84.0)})}; invoke(t121348, NM(229), SITE(82100), t121349, uint32_t(1)); }); }))}; invoke(t121344, NM(188), SITE(82102), t121345, uint32_t(1)); }); });
(void)({ const Value t121350 = P14_54401; ({ const Value t121351[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t121352[] = {K_54397, get(i_54398, NM(74), SITE(82103)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__421, undefined, t121352, uint32_t(3)); })}; invoke(t121350, NM(203), SITE(82104), t121351, uint32_t(2)); }); });
(void)({ const Value t121353 = P14_54401; ({ const Value t121354[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t121353, NM(203), SITE(82105), t121354, uint32_t(2)); }); });
(void)({ const Value t121355 = P14_54401; ({ const Value t121356[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__54402}; invoke(t121355, NM(203), SITE(82106), t121356, uint32_t(2)); }); });
(void)({ const Value t121357 = P14_54401; ({ const Value t121358[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t121357, NM(204), SITE(82107), t121358, uint32_t(5)); }); });
(void)({ const Value t121359 = P14_54401; ({ const Value t121360[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121359, NM(203), SITE(82108), t121360, uint32_t(2)); }); });
(void)({ const Value t121361 = P14_54401; ({ const Value t121362[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_54398, NM(72), SITE(82109)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121361, NM(214), SITE(82110), t121362, uint32_t(10)); }); });
(void)({ const Value t121363 = P14_54401; ({ const Value t121364[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t121363, NM(203), SITE(82111), t121364, uint32_t(2)); }); });
(void)({ const Value t121365 = P14_54401; ({ const Value t121366[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_54401, NM(191), SITE(82112))))))}; invoke(t121365, NM(205), SITE(82113), t121366, uint32_t(3)); }); });
(void)({ const Value t121367 = P14_54401; ({ const Value t121368[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t121367, NM(217), SITE(82114), t121368, uint32_t(4)); }); });
(void)({ const Value t121369 = P14_54401; ({ const Value t121370[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_262, Value(0.3)}; invoke(t121369, NM(219), SITE(82115), t121370, uint32_t(5)); }); });
if ((less(get(K_54397, NM(300), SITE(82116)), Value(0.4), 1) && less(get(get(K_54397, NM(190), SITE(82117)), NM(321), SITE(82118)), Value((-6.0)), 1))) {
{
double u_54403 = Jmod(num(({ double t121373 = (num(get(K_54397, NM(94), SITE(82119))) / 9.0); add(Value(t121373), ({ const Value t121371 = T4_54399; ({ const Value t121372[] = {Value(6.0)}; invoke(t121371, NM(97), SITE(82120), t121372, uint32_t(1)); }); })); })), 1.0); Value v_54404 = ({ const Value t121374[] = {Value((u_54403 / 0.5))}; call(G.clamp_25, undefined, t121374, uint32_t(1)); });
if ((u_54403 < 0.5)) {
{
Value a2_54405 = ({ const Value t121375[] = {Value(118.0), Value(20.0), v_54404}; call(G.mix_26, undefined, t121375, uint32_t(3)); }); Value b_54406 = (less(v_54404, Value(0.45), 0) ? ({ const Value t121376[] = {Value(112.0), Value(60.0), Value((num(v_54404) / 0.45))}; call(G.mix_26, undefined, t121376, uint32_t(3)); }) : ({ const Value t121377[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_54404) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t121377, uint32_t(3)); }));
(void)({ const Value t121378 = P14_54401; ({ const Value t121379[] = {a2_54405, b_54406, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t121378, NM(204), SITE(82121), t121379, uint32_t(6)); }); });
(void)({ const Value t121380 = P14_54401; ({ const Value t121381[] = {listed({listed({listed({Value((num(a2_54405) - 2.6)), Value((num(b_54406) - 0.2))}), listed({add(a2_54405, Value(2.0)), add(b_54406, Value(0.7))})})}), get(P14_54401, NM(196), SITE(82122)), Value(1.0)}; invoke(t121380, NM(205), SITE(82123), t121381, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// overlift 54906
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value K_54664 = c[0]; Value i_54665 = c[1]; 
(void)({ const Value t122101[] = {K_54664, i_54665, Value(100.0), Value(940.0)}; call(G.lift_1478, undefined, t122101, uint32_t(4)); });
return undefined;
}
// milkbench 55927
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value K_55178 = c[0]; Value q2_55179 = c[1]; Value T4_55180 = c[2]; 
Value P14_55181 = f89(K_55178, T4_55180, undefined);
(void)({ const Value t123099 = P14_55181; ({ const Value t123100[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t123099, NM(204), SITE(83253), t123100, uint32_t(5)); }); });
(void)({ const Value t123101 = P14_55181; ({ const Value t123102[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_55181, NM(196), SITE(83254)), Value(1.2)}; invoke(t123101, NM(205), SITE(83255), t123102, uint32_t(3)); }); });
{ double e_55182 = 0.0;
for (; (e_55182 < 3.0); (e_55182 = (e_55182 + 1.0))) {
{
(void)({ const Value t123104 = P14_55181; ({ const Value t123105[] = {Value(((-1.4) + (e_55182 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t123104, NM(215), SITE(83256), t123105, uint32_t(5)); }); });
(void)({ const Value t123106 = P14_55181; ({ const Value t123107[] = {Value(((-1.27) + (e_55182 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t123106, NM(204), SITE(83257), t123107, uint32_t(5)); }); });
}
} }
(void)({ const Value t123108 = P14_55181; ({ const Value t123109[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t123108, NM(204), SITE(83258), t123109, uint32_t(5)); }); });
(void)({ const Value t123110[] = {P14_55181, TX(6596), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1542, undefined, t123110, uint32_t(7)); });
return undefined;
}
// glow 56622
Value w8798(const Call& c) { (void)c;     Value K_55438 = c[0]; Value x_55439 = c[1]; Value y_55440 = c[2]; Value r_55441 = c[3]; Value col_55442 = c[4]; Value a2_55443 = c[5]; 
if (less(a2_55443, Value(0.02), 0)) {
return undefined;
}
const Value t123675 = K_55438; needObject(t123675); Value c2_55444 = get(t123675, NM(99), SITE(83603)); Value g_55445 = ({ const Value t123676 = c2_55444; ({ const Value t123677[] = {x_55439, y_55440, Value(0.0), x_55439, y_55440, r_55441}; invoke(t123676, NM(236), SITE(83604), t123677, uint32_t(6)); }); });
(void)({ const Value t123678 = g_55445; ({ const Value t123679[] = {Value(0.0), ({ const Value t123680 = K_55438; ({ const Value t123681[] = {col_55442, a2_55443}; invoke(t123680, NM(188), SITE(83605), t123681, uint32_t(2)); }); })}; invoke(t123678, NM(226), SITE(83606), t123679, uint32_t(2)); }); });
(void)({ const Value t123682 = g_55445; ({ const Value t123683[] = {Value(0.4), ({ const Value t123684 = K_55438; ({ const Value t123685[] = {col_55442, Value((num(a2_55443) * 0.34))}; invoke(t123684, NM(188), SITE(83607), t123685, uint32_t(2)); }); })}; invoke(t123682, NM(226), SITE(83608), t123683, uint32_t(2)); }); });
(void)({ const Value t123686 = g_55445; ({ const Value t123687[] = {Value(1.0), ({ const Value t123688 = K_55438; ({ const Value t123689[] = {col_55442, Value(0.0)}; invoke(t123688, NM(188), SITE(83609), t123689, uint32_t(2)); }); })}; invoke(t123686, NM(226), SITE(83610), t123687, uint32_t(2)); }); });
(void)({ const Value t123690 = g_55445; set(c2_55444, NM(49), t123690, SITE(83611)); t123690; });
(void)({ const Value t123691 = c2_55444; ({ const Value t123692[] = {Value((num(x_55439) - num(r_55441))), Value((num(y_55440) - num(r_55441))), Value((num(r_55441) * 2.0)), Value((num(r_55441) * 2.0))}; invoke(t123691, NM(235), SITE(83612), t123692, uint32_t(4)); }); });
return undefined;
}
// shade3 60227
Value w9085(const Call& c) { (void)c;     Value K_56794 = c[0]; Value P14_56795 = c[1]; Value l_56796 = c[2]; Value d_56797 = c[3]; Value al_56798 = c[4]; 
Value c2_56799 = get(K_56794, NM(99), SITE(85599));
(void)({ const Value t126912 = c2_56799; invoke(t126912, NM(54), SITE(85600), nullptr, uint32_t(0)); });
(void)({ const Value t126913 = P14_56795; ({ const Value t126914[] = {l_56796}; invoke(t126913, NM(202), SITE(85601), t126914, uint32_t(1)); }); });
(void)({ const Value t126915 = c2_56799; invoke(t126915, NM(254), SITE(85602), nullptr, uint32_t(0)); });
(void)({ const Value t126916 = P14_56795; ({ const Value t126917[] = {d_56797, al_56798}; invoke(t126916, NM(210), SITE(85603), t126917, uint32_t(2)); }); });
(void)({ const Value t126918 = c2_56799; invoke(t126918, NM(61), SITE(85604), nullptr, uint32_t(0)); });
return undefined;
}
// rockdome 60363
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value K_56899 = c[0]; Value i_56900 = c[1]; Value T4_56901 = c[2]; 
Value P14_56902 = ({ const Value t127150[] = {K_56899, T4_56901, made(SHAPE(1148), {({ const Value t127151 = K_56899; ({ const Value t127152[] = {Value(0.62), get(T4_56901, NM(191), SITE(85713))}; invoke(t127151, NM(349), SITE(85714), t127152, uint32_t(2)); }); }), Value((less(({ const Value t127153 = T4_56901; ({ const Value t127154[] = {Value(1.0)}; invoke(t127153, NM(97), SITE(85715), t127154, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127150, uint32_t(3)); }); Value s2_56903 = get(i_56900, NM(72), SITE(85716)); Value l_56904 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_56906 = 0.0;
for (; (e_56906 <= 18.0); (e_56906 = (e_56906 + 1.0))) {
{
double u_56907 = (e_56906 / 18.0);
(void)({ const Value t127156 = l_56904; ({ const Value t127157[] = {listed({Value(((-74.0) + (150.0 * u_56907))), Value(({ double t127160 = ((52.0 * Jpow(std::sin((M_PI * ((u_56907 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t127158[] = {s2_56903, Value(double(i32(e_56906) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t127158, uint32_t(2)); }))))); (t127160 + (2.0 * num(({ const Value t127159[] = {s2_56903, Value(e_56906), Value(3.0)}; call(G.hash_29, undefined, t127159, uint32_t(3)); })))); }))})}; invoke(t127156, NM(5), SITE(85717), t127157, uint32_t(1)); }); });
}
} }
(void)({ const Value t127161 = l_56904; ({ const Value t127162[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t127161, NM(5), SITE(85718), t127162, uint32_t(2)); }); });
(void)({ const Value t127163 = P14_56902; ({ const Value t127164[] = {l_56904, ({ const Value t127165 = K_56899; ({ const Value t127166[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t127165, NM(245), SITE(85719), t127166, uint32_t(2)); }); })}; invoke(t127163, NM(203), SITE(85720), t127164, uint32_t(2)); }); });
(void)({ const Value t127167[] = {K_56899, P14_56902, l_56904, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1730, undefined, t127167, uint32_t(5)); });
Value c2_56905 = Value(array());
{ double e_56908 = 0.0;
for (; (e_56908 < 7.0); (e_56908 = (e_56908 + 1.0))) {
{
double a2_56909 = ({ double t127170 = ((-56.0) + (e_56908 * 18.0)); (t127170 + (8.0 * num(({ const Value t127169[] = {s2_56903, Value(e_56908), Value(5.0)}; call(G.hash_29, undefined, t127169, uint32_t(3)); })))); }); double top2_56910 = (44.0 * std::cos((a2_56909 / 60.0)));
(void)({ const Value t127171 = c2_56905; ({ const Value t127172[] = {listed({listed({Value(a2_56909), Value(top2_56910)}), listed({Value((a2_56909 + (3.0 * (num(({ const Value t127173[] = {s2_56903, Value(e_56908), Value(6.0)}; call(G.hash_29, undefined, t127173, uint32_t(3)); })) - 0.5)))), Value((top2_56910 * 0.55))}), listed({Value((a2_56909 + (6.0 * (num(({ const Value t127174[] = {s2_56903, Value(e_56908), Value(7.0)}; call(G.hash_29, undefined, t127174, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t127171, NM(5), SITE(85721), t127172, uint32_t(1)); }); });
}
} }
(void)({ const Value t127175 = P14_56902; ({ const Value t127176[] = {c2_56905, ({ const Value t127177 = K_56899; ({ const Value t127178[] = {get(get(K_56899, NM(190), SITE(85722)), NM(62), SITE(85723)), Value(0.36)}; invoke(t127177, NM(188), SITE(85724), t127178, uint32_t(2)); }); }), Value(1.0)}; invoke(t127175, NM(205), SITE(85725), t127176, uint32_t(3)); }); });
(void)({ const Value t127179 = P14_56902; ({ const Value t127180[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t127181 = K_56899; ({ const Value t127182[] = {get(get(K_56899, NM(190), SITE(85726)), NM(62), SITE(85727)), Value(0.22)}; invoke(t127181, NM(188), SITE(85728), t127182, uint32_t(2)); }); }), Value(0.9)}; invoke(t127179, NM(205), SITE(85729), t127180, uint32_t(3)); }); });
{ double e_56911 = 0.0;
for (; (e_56911 < 9.0); (e_56911 = (e_56911 + 1.0))) {
(void)({ const Value t127184[] = {K_56899, P14_56902, Value(({ double t127186 = ((-78.0) + (e_56911 * 19.0)); (t127186 + (6.0 * num(({ const Value t127185[] = {s2_56903, Value(e_56911), Value(9.0)}; call(G.hash_29, undefined, t127185, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t127187[] = {s2_56903, Value(e_56911), Value(10.0)}; call(G.hash_29, undefined, t127187, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t127188[] = {s2_56903, Value(e_56911), Value(11.0)}; call(G.hash_29, undefined, t127188, uint32_t(3)); }))))), add(s2_56903, Value((e_56911 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1728, undefined, t127184, uint32_t(8)); });
} }
if (truthy(({ const Value t127190 = ({ const Value t127189[] = {K_56899}; call(G.day6_1718, undefined, t127189, uint32_t(1)); }); !truthy(t127190) ? t127190 : Value(less(get(P14_56902, NM(191), SITE(85730)), Value(0.55), 1)); }))) {
{ double e_56912 = 0.0;
for (; (e_56912 < 2.0); (e_56912 = (e_56912 + 1.0))) {
{
double b_56913 = ({ double t127193 = (14.0 + (e_56912 * 13.0)); (t127193 + (3.0 * std::sin(({ double t127192 = (num(get(K_56899, NM(94), SITE(85731))) * 0.05); (t127192 + e_56912); })))); }); double a2_56914 = ((-20.0) + (e_56912 * 2.0));
(void)({ const Value t127194 = P14_56902; ({ const Value t127195[] = {listed({listed({listed({Value(a2_56914), Value(b_56913)}), listed({Value((a2_56914 + 0.3)), Value((b_56913 + 1.5))})})}), (truthy(e_56912) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t127194, NM(205), SITE(85732), t127195, uint32_t(3)); }); });
(void)({ const Value t127196 = P14_56902; ({ const Value t127197[] = {listed({listed({listed({Value(a2_56914), Value((b_56913 + 1.4))}), listed({Value((a2_56914 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t127196, NM(205), SITE(85733), t127197, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 60504
Value w9116(const Call& c) { (void)c;     const Value t127446 = listOf(c[0]); Value a2_56997 = element(t127446, 0.0); Value b_56998 = element(t127446, 1.0); 
return listed({a2_56997, Value((num(b_56998) - 0.8))});
}
// function 60556
Value w9122(const Call& c) { (void)c;     Value a2_57028 = c[0]; 
return listed({listed({a2_57028, Value(0.0)}), listed({a2_57028, Value(3.0)})});
}
// oldsawmill 61037
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57280 = c[0]; Value i_57281 = c[1]; Value T4_57282 = c[2]; 
Value P14_57283 = ({ const Value t128350[] = {K_57280, T4_57282, made(SHAPE(171), {Value((less(({ const Value t128351 = T4_57282; ({ const Value t128352[] = {Value(1.0)}; invoke(t128351, NM(97), SITE(86473), t128352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128350, uint32_t(3)); });
(void)({ const Value t128353 = P14_57283; ({ const Value t128354[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t128353, NM(203), SITE(86474), t128354, uint32_t(2)); }); });
(void)({ const Value t128355 = P14_57283; ({ const Value t128356[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t128355, NM(210), SITE(86475), t128356, uint32_t(2)); }); });
(void)({ const Value t128357 = P14_57283; ({ const Value t128358[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t128357, NM(205), SITE(86476), t128358, uint32_t(3)); }); });
(void)({ const Value t128359 = P14_57283; ({ const Value t128360[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t128359, NM(204), SITE(86477), t128360, uint32_t(5)); }); });
(void)({ const Value t128361 = P14_57283; ({ const Value t128362[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t128361, NM(203), SITE(86478), t128362, uint32_t(2)); }); });
(void)({ const Value t128363 = P14_57283; ({ const Value t128364[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t128363, NM(204), SITE(86479), t128364, uint32_t(5)); }); });
(void)({ const Value t128365 = P14_57283; ({ const Value t128366[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t128365, NM(205), SITE(86480), t128366, uint32_t(3)); }); });
{ double e_57284 = 0.0;
for (; (e_57284 < 9.0); (e_57284 = (e_57284 + 1.0))) {
(void)({ const Value t128368 = P14_57283; ({ const Value t128369[] = {Value(({ double t128370 = ((-28.0) + (Jmod(e_57284, 5.0) * 1.5)); (t128370 + ((e_57284 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_57284 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t128368, NM(207), SITE(86481), t128369, uint32_t(4)); }); });
} }
return undefined;
}
// smelter 61321
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57457 = c[0]; Value i_57458 = c[1]; Value T4_57459 = c[2]; 
Value g_57460 = ({ const Value t128819 = K_57457; ({ const Value t128820[] = {Value(0.62), get(T4_57459, NM(191), SITE(86743))}; invoke(t128819, NM(349), SITE(86744), t128820, uint32_t(2)); }); }); Value P14_57461 = ({ const Value t128821[] = {K_57457, T4_57459, made(SHAPE(1148), {g_57460, Value((less(({ const Value t128822 = T4_57459; ({ const Value t128823[] = {Value(1.0)}; invoke(t128822, NM(97), SITE(86745), t128823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128821, uint32_t(3)); });
(void)({ const Value t128824 = P14_57461; ({ const Value t128825[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t128824, NM(203), SITE(86746), t128825, uint32_t(2)); }); });
(void)({ const Value t128826 = P14_57461; ({ const Value t128827[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t128826, NM(215), SITE(86747), t128827, uint32_t(6)); }); });
for (Walk t128828(listed({Value(104.0), Value(122.0), Value(138.0)})); t128828.next();) { Value b_57462 = t128828.now();
(void)({ const Value t128829 = P14_57461; ({ const Value t128830[] = {listed({listed({listed({Value((45.4 + ((num(b_57462) - 104.0) * 0.02))), b_57462}), listed({Value(55.0), b_57462})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_57461, NM(191), SITE(86748))))))}; invoke(t128829, NM(205), SITE(86749), t128830, uint32_t(3)); }); });
}
(void)({ const Value t128831 = P14_57461; ({ const Value t128832[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128831, NM(217), SITE(86750), t128832, uint32_t(4)); }); });
(void)({ const Value t128833 = P14_57461; ({ const Value t128834[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128833, NM(217), SITE(86751), t128834, uint32_t(4)); }); });
(void)({ const Value t128835 = P14_57461; ({ const Value t128836[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t128835, NM(220), SITE(86752), t128836, uint32_t(7)); }); });
for (Walk t128837(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST_1721}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1722}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST_1721})})); t128837.next();) { const Value t128838 = listOf(t128837.now()); Value a2_57463 = element(t128838, 0.0); Value w_57464 = element(t128838, 1.0); Value h4_57465 = element(t128838, 2.0); Value q2_57466 = element(t128838, 3.0);
{
(void)({ const Value t128839 = P14_57461; ({ const Value t128840[] = {a2_57463, Value((-10.0)), w_57464, add(h4_57465, Value(10.0)), q2_57466}; invoke(t128839, NM(204), SITE(86753), t128840, uint32_t(5)); }); });
(void)({ const Value t128841 = P14_57461; ({ const Value t128842[] = {listed({listed({Value((num(a2_57463) - 1.0)), h4_57465}), listed({add(a2_57463, Value((num(w_57464) / 2.0))), add(h4_57465, Value((num(w_57464) * 0.16)))}), listed({add(add(a2_57463, w_57464), Value(1.0)), h4_57465})}), ({ const Value t128843 = q2_57466; ({ const Value t128844[] = {Value(function(w9187, "", 1, {}, 2))}; invoke(t128843, NM(41), SITE(86754), t128844, uint32_t(1)); }); })}; invoke(t128841, NM(203), SITE(86755), t128842, uint32_t(2)); }); });
(void)({ const Value t128845 = P14_57461; ({ const Value t128846[] = {add(a2_57463, Value((num(w_57464) * 0.7))), Value(0.0), Value((num(w_57464) * 0.3)), h4_57465, Value(0.14)}; invoke(t128845, NM(211), SITE(86756), t128846, uint32_t(5)); }); });
(void)({ const Value t128847 = P14_57461; ({ const Value t128848[] = {add(a2_57463, Value(2.0)), Value((num(h4_57465) * 0.4)), Value(double(i32((num(w_57464) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_57465) * 0.24)), Value(2.6), Value(2.4), add(get(i_57458, NM(72), SITE(86757)), a2_57463), made(SHAPE(413), {Value(0.9)})}; invoke(t128847, NM(214), SITE(86758), t128848, uint32_t(10)); }); });
}
}
(void)({ const Value t128849 = P14_57461; ({ const Value t128850[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t128849, NM(216), SITE(86759), t128850, uint32_t(5)); }); });
{ double e_57468 = 0.0;
for (; (e_57468 < 7.0); (e_57468 = (e_57468 + 1.0))) {
(void)({ const Value t128852 = P14_57461; ({ const Value t128853[] = {Value(((-34.0) + (e_57468 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t128852, NM(217), SITE(86760), t128853, uint32_t(4)); }); });
} }
(void)({ const Value t128854 = P14_57461; ({ const Value t128855[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t128854, NM(219), SITE(86761), t128855, uint32_t(5)); }); });
return undefined;
}
// loghill 61449
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value K_57538 = c[0]; Value i_57539 = c[1]; Value T4_57540 = c[2]; 
Value P14_57541 = ({ const Value t129074[] = {K_57538, T4_57540, made(SHAPE(171), {Value((less(({ const Value t129075 = T4_57540; ({ const Value t129076[] = {Value(1.0)}; invoke(t129075, NM(97), SITE(86869), t129076, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129074, uint32_t(3)); }); Value s2_57542 = get(i_57539, NM(72), SITE(86870));
(void)({ const Value t129077 = P14_57541; ({ const Value t129078[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t129079 = K_57538; ({ const Value t129080[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t129079, NM(245), SITE(86871), t129080, uint32_t(2)); }); })}; invoke(t129077, NM(203), SITE(86872), t129078, uint32_t(2)); }); });
(void)({ const Value t129081 = P14_57541; ({ const Value t129082[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t129081, NM(203), SITE(86873), t129082, uint32_t(3)); }); });
{ double e_57543 = 0.0;
for (; (e_57543 < 13.0); (e_57543 = (e_57543 + 1.0))) {
{
double a2_57544 = ({ double t129085 = ((-26.0) + (e_57543 * 4.4)); (t129085 + (2.0 * num(({ const Value t129084[] = {s2_57542, Value(e_57543)}; call(G.hash_29, undefined, t129084, uint32_t(2)); })))); }); double b_57545 = ((6.4 - (std::fabs(a2_57544) * 0.19)) * num(({ const Value t129086[] = {s2_57542, Value(e_57543), Value(1.0)}; call(G.hash_29, undefined, t129086, uint32_t(3)); }))); double len_57546 = (2.0 + (5.0 * num(({ const Value t129087[] = {s2_57542, Value(e_57543), Value(2.0)}; call(G.hash_29, undefined, t129087, uint32_t(3)); })))); double t_57547 = (0.7 + (0.5 * num(({ const Value t129088[] = {s2_57542, Value(e_57543), Value(3.0)}; call(G.hash_29, undefined, t129088, uint32_t(3)); })))); double u_57548 = (0.3 * (num(({ const Value t129089[] = {s2_57542, Value(e_57543), Value(4.0)}; call(G.hash_29, undefined, t129089, uint32_t(3)); })) - 0.5));
(void)({ const Value t129090 = P14_57541; ({ const Value t129091[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((a2_57544 + len_57546)), Value(((b_57545 + (t_57547 / 2.0)) + (u_57548 * len_57546))), Value(t_57547), ({ Value t129092 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t129092, Jmod(e_57543, 3.0)); })}; invoke(t129090, NM(206), SITE(86874), t129091, uint32_t(6)); }); });
(void)({ const Value t129093 = P14_57541; ({ const Value t129094[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t129093, NM(207), SITE(86875), t129094, uint32_t(4)); }); });
(void)({ const Value t129095 = P14_57541; ({ const Value t129096[] = {Value(a2_57544), Value((b_57545 + (t_57547 / 2.0))), Value((t_57547 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t129095, NM(207), SITE(86876), t129096, uint32_t(5)); }); });
}
} }
(void)({ const Value t129097[] = {K_57538, i_57539, Value((num(get(i_57539, NM(74), SITE(86877))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(198), {TX(607), Value(1.0)})})})}; call(G.people3_1723, undefined, t129097, uint32_t(4)); });
return undefined;
}
// limo 62046
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value K_57959 = c[0]; Value q2_57960 = c[1]; Value T4_57961 = c[2]; 
Value P14_57962 = f89(K_57959, T4_57961, made(SHAPE(171), {Value((less(({ const Value t130045 = T4_57961; ({ const Value t130046[] = {Value(1.0)}; invoke(t130045, NM(97), SITE(87527), t130046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130047 = T4_57961; ({ const Value t130048[] = {get(T4_57961, NM(0), SITE(87528)), get(T4_57961, NM(33), SITE(87529)), Value(4.6)}; invoke(t130047, NM(281), SITE(87530), t130048, uint32_t(3)); }); });
(void)({ const Value t130049[] = {P14_57962, Value(0.0), Value(9.2), (less(({ const Value t130050 = T4_57961; ({ const Value t130051[] = {Value(2.0)}; invoke(t130050, NM(97), SITE(87531), t130051, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1516), {Value(0.28)})}; call(G.car_1756, undefined, t130049, uint32_t(6)); });
(void)({ const Value t130052 = P14_57962; ({ const Value t130053[] = {({ const Value t130054 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t130055[] = {Value(function(w9275, "", 1, {}, 2))}; invoke(t130054, NM(41), SITE(87532), t130055, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t130052, NM(205), SITE(87533), t130053, uint32_t(3)); }); });
(void)({ const Value t130056[] = {K_57959, q2_57960, Value((5.8 * num(get(P14_57962, NM(85), SITE(87534))))), made(SHAPE(1517), {Value((-num(get(P14_57962, NM(85), SITE(87535))))), TX(7035), TX(7035), Value(1.0), TX(7035)})}; call(G.one4_1743, undefined, t130056, uint32_t(4)); });
if ((less(get(get(K_57959, NM(91), SITE(87536)), NM(69), SITE(87537)), Value(0.4), 0) && less(({ const Value t130057 = T4_57961; ({ const Value t130058[] = {Value(4.0)}; invoke(t130057, NM(97), SITE(87538), t130058, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t130059[] = {K_57959, q2_57960, Value(((-5.8) * num(get(P14_57962, NM(85), SITE(87539))))), made(SHAPE(1161), {get(P14_57962, NM(85), SITE(87540)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130059, uint32_t(5)); });
(void)({ const Value t130060[] = {K_57959, q2_57960, Value(((-6.8) * num(get(P14_57962, NM(85), SITE(87541))))), made(SHAPE(175), {get(P14_57962, NM(85), SITE(87542)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130060, uint32_t(5)); });
}
}
return undefined;
}
// balewagon 62669
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value K_58330 = c[0]; Value q2_58331 = c[1]; Value T4_58332 = c[2]; 
Value g_58333 = ({ const Value t130989[] = {K_58330, Value(120.0), Value(2.4), Value((num(({ const Value t130990 = T4_58332; ({ const Value t130991[] = {Value(1.0)}; invoke(t130990, NM(97), SITE(88095), t130991, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130989, uint32_t(4)); }); Value d_58334 = ({ const Value t130992 = get(g_58333, NM(85), SITE(88096)); truthy(t130992) ? t130992 : Value(1.0); }); Value X_58335 = ({ Value t130993 = get(q2_58331, NM(81), SITE(88097)); add(t130993, get(g_58333, NM(0), SITE(88098))); }); const Value t130996 = listOf(({ const Value t130994 = T4_58332; ({ const Value t130995[] = {Value((num(X_58335) - (6.6 * num(d_58334))))}; invoke(t130994, NM(6), SITE(88099), t130995, uint32_t(1)); }); })); Value x_58336 = element(t130996, 0.0); Value y_58337 = element(t130996, 1.0); Value P14_58338 = ({ Value t130998 = ({ Obj* t130997 = object(3); copyInto(t130997, T4_58332); t130997->put(NM(0), x_58336); t130997->put(NM(33), y_58337); Value{t130997}; }); f89(K_58330, t130998, made(SHAPE(171), {d_58334})); });
(void)({ const Value t130999 = K_58330; ({ const Value t131000[] = {made(SHAPE(378), {TX(1653), X_58335, d_58334, Value(2.4), Value(5.0), TX(1657), get(g_58333, NM(0), SITE(88100))}), get(q2_58331, NM(74), SITE(88101)), Value(function(w9345, "", 1, {K_58330, q2_58331}, 2))}; invoke(t130999, NM(1442), SITE(88102), t131000, uint32_t(3)); }); });
(void)({ const Value t131001 = P14_58338; ({ const Value t131002[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t131001, NM(204), SITE(88103), t131002, uint32_t(5)); }); });
(void)({ const Value t131003 = P14_58338; ({ const Value t131004[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_58338, NM(196), SITE(88104)), Value(1.4)}; invoke(t131003, NM(205), SITE(88105), t131004, uint32_t(3)); }); });
for (Walk t131005(listed({Value((-2.2)), Value(1.8)})); t131005.next();) { Value a2_58340 = t131005.now();
(void)({ const Value t131006 = P14_58338; ({ const Value t131007[] = {a2_58340, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t131006, NM(207), SITE(88106), t131007, uint32_t(4)); }); });
}
{ double r_58341 = 0.0;
for (; (r_58341 < 3.0); (r_58341 = (r_58341 + 1.0))) {
{ double e_58342 = 0.0;
for (; (e_58342 < 5.0); (e_58342 = (e_58342 + 1.0))) {
(void)({ const Value t131010 = P14_58338; ({ const Value t131011[] = {Value(((-3.2) + (e_58342 * 1.28))), Value((1.0 + (r_58341 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t131012 = r_58341; (t131012 + e_58342); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t131010, NM(204), SITE(88107), t131011, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 63329
Value w9408(const Call& c) { (void)c;     Value __58761 = c[0]; Value e_58762 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_58762) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_58762) * 4.0))), Value(1.9)})});
}
// species 64121
Value w9448(const Call& c) { (void)c;     Value r_58951 = c[0]; 
return (less(r_58951, Value(0.6), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_58951, Value(0.82), 0) ? listed({TX(6941), Value(2.0), Value(4.6)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// umbrella 64404
Value w9488(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132904[] = {Value(7.0), G.umbrella4_1800}; call(G.set5_1792, undefined, t132904, uint32_t(2)); });
}
// springboks 64866
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value K_59469 = c[0]; Value q2_59470 = c[1]; Value T4_59471 = c[2]; 
Value n3_59472 = ({ const Value t133330[] = {T4_59471, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_1837, undefined, t133330, uint32_t(4)); });
(void)f2459(K_59469, q2_59470, T4_59471, TX(7182), n3_59472, 28.0, undefined);
double t_59473 = Jmod(num(({ double t133333 = (num(get(K_59469, NM(94), SITE(89398))) * 0.045); add(Value(t133333), ({ const Value t133331 = T4_59471; ({ const Value t133332[] = {Value(3.0)}; invoke(t133331, NM(97), SITE(89399), t133332, uint32_t(1)); }); })); })), 1.0);
if ((t_59473 < 0.3)) {
{ double j_59474 = 0.0;
for (; (j_59474 < 3.0); (j_59474 = (j_59474 + 1.0))) {
{
double d_59475 = (less(({ const Value t133335 = T4_59471; ({ const Value t133336[] = {Value(4.0)}; invoke(t133335, NM(97), SITE(89400), t133336, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_59476 = (((t_59473 / 0.3) * 60.0) + (j_59474 * (-3.6))); double h4_59477 = std::fabs(std::sin(({ double t133337 = (num(get(K_59469, NM(94), SITE(89401))) * 3.6); (t133337 + j_59474); })));
if (((a2_59476 > 0.0) && (a2_59476 < 52.0))) {
(void)({ const Value t133338 = K_59469; ({ const Value t133339[] = {TX(7182), add(get(q2_59470, NM(81), SITE(89402)), Value((d_59475 * (a2_59476 - 26.0)))), Value((num(get(q2_59470, NM(74), SITE(89403))) - 1.0)), made(SHAPE(1584), {Value(d_59475), Value((1.5 * h4_59477)), ({ 0.0; undefined; })})}; invoke(t133338, NM(914), SITE(89404), t133339, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// on13 64901
Value f9583(Value q3_59512, Value c2_59504, Value e_59506) { 
(void)({ const Value t133412 = c2_59504; invoke(t133412, NM(132), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t133413 = e_59506; ({ const Value t133414[] = {Value(function(w9584, "", 2, {c2_59504}, 2))}; invoke(t133413, NM(12), SITE(89461), t133414, uint32_t(1)); }); });
(void)({ const Value t133415 = c2_59504; invoke(t133415, NM(137), SITE(89462), nullptr, uint32_t(0)); });
(void)({ const Value t133416 = q3_59512; set(c2_59504, NM(49), t133416, SITE(89463)); t133416; });
(void)({ const Value t133417 = c2_59504; invoke(t133417, NM(134), SITE(89464), nullptr, uint32_t(0)); });
return undefined;
}
// at5 65315
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_59778 = c[0]; Value i_59779 = c[1]; Value T4_59780 = c[2]; Value t134312 = c[3]; if (t134312.undef()) t134312 = Value(0.0); Value a2_59781 = t134312; 
Value P14_59782 = ({ const Value t134313[] = {K_59778, add(get(i_59779, NM(81), SITE(90007)), a2_59781), get(i_59779, NM(74), SITE(90008)), get(T4_59780, NM(195), SITE(90009))}; call(G.spot_1830, undefined, t134313, uint32_t(4)); });
(void)({ const double t134314 = 0.9; set(get(K_59778, NM(99), SITE(90010)), NM(135), Value(t134314), SITE(90011)); t134314; });
(void)({ Value t134316 = get(K_59778, NM(99), SITE(90013)); ({ const Value t134315 = get(T4_59780, NM(195), SITE(90012)); set(t134316, NM(131), t134315, SITE(90014)); t134315; }); });
return P14_59782;
}
// function 66557
Value w9736(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_60379 = c.fn->held_()[0]; const Value w_60377 = c.fn->held_()[1]; const Value g_60376 = c.fn->held_()[2]; const Value always_60378 = c.fn->held_()[3];  Value K_60380 = c[0]; Value i_60381 = c[1]; Value T4_60382 = c[2]; 
Value f3_60383 = (truthy(({ const Value t136208 = heap5_60379; !truthy(t136208) ? t136208 : call(heap5_60379, undefined, nullptr, uint32_t(0)); })) ? Value(function(w9737, "", 3, {w_60377, g_60376}, 2)) : g_60376);
if ((less(get(i_60381, NM(74), SITE(91315)), Value(92.0), 1) || (!truthy(always_60378) && !truthy(({ const Value t136209 = get(K_60380, NM(173), SITE(91316)); ({ const Value t136210[] = {Value(function(w9738, "", 1, {i_60381}, 2))}; invoke(t136209, NM(8), SITE(91317), t136210, uint32_t(1)); }); }))))) {
return ({ const Value t136211[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136211, uint32_t(3)); });
}
Value y_60385 = ({ const Value t136212 = K_60380; ({ const Value t136213[] = {({ const Value t136214 = get(K_60380, NM(90), SITE(91318)); ({ const Value t136215[] = {get(i_60381, NM(81), SITE(91319))}; invoke(t136214, NM(338), SITE(91320), t136215, uint32_t(1)); }); }), get(i_60381, NM(74), SITE(91321))}; invoke(t136212, NM(261), SITE(91322), t136213, uint32_t(2)); }); });
if (less(y_60385, Value(({ Value t136216 = get(T4_60382, NM(33), SITE(91323)); (num(t136216) - (0.1 * num(get(T4_60382, NM(191), SITE(91324))))); })), 1)) {
return ({ const Value t136217[] = {K_60380, i_60381, T4_60382}; call(f3_60383, undefined, t136217, uint32_t(3)); });
}
const Value t136218 = K_60380; needObject(t136218); Value c2_60386 = get(t136218, NM(99), SITE(91325)); Value Q_60388 = ({ const Value t136219 = global(NM(2), SITE(91326)); ({ const Value t136220[] = {K_60380}; invoke(t136219, NM(1454), SITE(91327), t136220, uint32_t(1)); }); }); Value mat5_60389 = ({ const Value t136221[] = {K_60380}; call(G.near5_1567, undefined, t136221, uint32_t(1)); });
(void)({ const Value t136222 = Value(function(w9741, "", 3, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(96), t136222, SITE(91328)); t136222; });
(void)({ const Value t136223 = Value(function(w9743, "", 4, {K_60380, c2_60386, i_60381}, 2)); set(Q_60388, NM(914), t136223, SITE(91329)); t136223; });
(void)({ const Value t136224 = Value(function(w9745, "", 3, {K_60380, i_60381}, 2)); set(Q_60388, NM(1442), t136224, SITE(91330)); t136224; });
(void)({ const Value t136226 = ({ const Value t136225[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_60389, undefined, t136225, uint32_t(1)); }); set(c2_60386, NM(49), t136226, SITE(91331)); t136226; });
(void)({ const Value t136227 = c2_60386; ({ const Value t136228[] = {Value(({ Value t136229 = get(T4_60382, NM(76), SITE(91332)); (num(t136229) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91333))))); })), y_60385, Value(({ double t136230 = (2.0 * num(w_60377)); (t136230 * num(get(T4_60382, NM(191), SITE(91334)))); })), Value(((num(get(T4_60382, NM(33), SITE(91335))) - num(y_60385)) + 2.0))}; invoke(t136227, NM(235), SITE(91336), t136228, uint32_t(4)); }); });
(void)({ const Value t136232 = ({ const Value t136231[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_60389, undefined, t136231, uint32_t(1)); }); set(c2_60386, NM(49), t136232, SITE(91337)); t136232; });
(void)({ const Value t136233 = c2_60386; ({ const Value t136234[] = {Value(({ Value t136235 = get(T4_60382, NM(76), SITE(91338)); (num(t136235) - (num(w_60377) * num(get(T4_60382, NM(191), SITE(91339))))); })), y_60385, Value(({ double t136236 = (2.0 * num(w_60377)); (t136236 * num(get(T4_60382, NM(191), SITE(91340)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_60382, NM(191), SITE(91341))))))}; invoke(t136233, NM(235), SITE(91342), t136234, uint32_t(4)); }); });
(void)({ const Value t136237[] = {Q_60388, i_60381, ({ Obj* t136238 = object(2); copyInto(t136238, T4_60382); t136238->put(NM(33), y_60385); Value{t136238}; })}; call(g_60376, undefined, t136237, uint32_t(3)); });
return undefined;
}
// function 66589
Value w9750(const Call& c) { (void)c;   const Value X_60418 = c.fn->held_()[0]; const Value z_60419 = c.fn->held_()[1]; const Value o_60420 = c.fn->held_()[2];  Value K2_60421 = c[0]; 
return f9748(K2_60421, X_60418, z_60419, Value(function(w9751, "", 0, {K2_60421, X_60418, z_60419, o_60420}, 2)));
}
// function 67054
Value w9814(const Call& c) { (void)c;   const Value P14_60613 = c.fn->held_()[0]; const Value mat5_60614 = c.fn->held_()[1]; const Value S37_60612 = c.fn->held_()[2];   
(void)({ const Value t136901 = P14_60613; ({ const Value t136902[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t136903[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_60614, undefined, t136903, uint32_t(1)); })}; invoke(t136901, NM(203), SITE(91725), t136902, uint32_t(2)); }); });
if (truthy(get(S37_60612, NM(349), SITE(91726)))) {
(void)({ const Value t136904 = P14_60613; ({ const Value t136905[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t136906[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_60614, undefined, t136906, uint32_t(1)); }), Value(1.1)}; invoke(t136904, NM(205), SITE(91727), t136905, uint32_t(3)); }); });
}
return undefined;
}
// Y 67240
double f9838(Value b_60688, Value y_60680, Value m3_60681) { 
return (num(y_60680) - (num(b_60688) * num(m3_60681)));
}
Value w9838(const Call& c) { (void)c; const Value y_60680 = c.fn->held_()[0]; const Value m3_60681 = c.fn->held_()[1]; return Value(f9838(c[0], y_60680, m3_60681)); }
// box 67287
Value w9842(const Call& c) { (void)c; Value self = c.self;    Value a2_60704 = c[0]; Value b_60705 = c[1]; Value w_60706 = c[2]; Value h4_60707 = c[3]; Value f3_60708 = c[4]; Value s2_60709 = c[5]; 
(void)({ const Value t137144 = self; ({ const Value t137145[] = {listed({listed({a2_60704, b_60705}), listed({add(a2_60704, w_60706), b_60705}), listed({add(a2_60704, w_60706), add(b_60705, h4_60707)}), listed({a2_60704, add(b_60705, h4_60707)})}), f3_60708, s2_60709}; invoke(t137144, NM(203), SITE(91882), t137145, uint32_t(3)); }); });
return undefined;
}
// taro 67525
Value w9879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137474[] = {Value(5.0), G.taro_1939}; call(G.set6_1924, undefined, t137474, uint32_t(2)); });
}
// function 70759
Value w10043(const Call& c) { (void)c;     Value a2_62253 = c[0]; 
return listed({a2_62253, Value(4.4)});
}
// function 72335
Value w10164(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value i_63169 = c.fn->held_()[1];   
{ double e_63181 = 0.0;
for (; (e_63181 < 3.0); (e_63181 = (e_63181 + 1.0))) {
(void)({ Value t144031 = ({ Value t144029 = add(get(i_63169, NM(81), SITE(96155)), Value(27.0)); add(t144029, Value((e_63181 * 1.3))); }); double t144032 = (num(get(i_63169, NM(74), SITE(96156))) - 1.6); Value t144033 = ({ Value t144030 = get(i_63169, NM(72), SITE(96157)); add(t144030, Value(e_63181)); }); f2731(K_63168, t144031, Value(t144032), t144033, (truthy(double(i32(e_63181) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 72416
Value w10173(const Call& c) { (void)c;   const Value K_63239 = c.fn->held_()[0]; const Value i_63240 = c.fn->held_()[1];   
{ double e_63250 = 0.0;
for (; (e_63250 < 10.0); (e_63250 = (e_63250 + 1.0))) {
(void)({ double t144229 = ({ double t144225 = ({ double t144223 = (num(get(i_63240, NM(81), SITE(96244))) - 28.0); (t144223 + (e_63250 * 6.0)); }); (t144225 + (1.6 * std::sin(({ double t144224 = (num(get(K_63239, NM(94), SITE(96245))) * 0.13); (t144224 + (e_63250 * 2.0)); })))); }); double t144230 = (num(get(i_63240, NM(74), SITE(96246))) - 1.6); Value t144231 = ({ Value t144226 = get(i_63240, NM(72), SITE(96247)); add(t144226, Value(e_63250)); }); double t144232 = ((std::cos(({ double t144227 = (num(get(K_63239, NM(94), SITE(96248))) * 0.13); (t144227 + (e_63250 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63239, Value(t144229), Value(t144230), t144231, Value(t144232), (truthy(Jmod(e_63250, 3.0)) ? Value(({ double t144228 = (num(get(K_63239, NM(94), SITE(96249))) * 2.2); (t144228 + e_63250); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t144233 = K_63239; ({ const Value t144234[] = {TX(7193), add(get(i_63240, NM(81), SITE(96250)), Value(33.0)), Value((num(get(i_63240, NM(74), SITE(96251))) - 1.0)), made(SHAPE(1642), {Value((-1.0)), get(K_63239, NM(94), SITE(96252)), TX(7330)})}; invoke(t144233, NM(914), SITE(96253), t144234, uint32_t(4)); }); });
(void)({ const Value t144235 = K_63239; ({ const Value t144236[] = {TX(7193), add(get(i_63240, NM(81), SITE(96254)), Value(35.6)), Value((num(get(i_63240, NM(74), SITE(96255))) - 0.6)), made(SHAPE(1643), {Value(1.0), add(get(K_63239, NM(94), SITE(96256)), Value(2.0)), TX(7331), Value(0.8)})}; invoke(t144235, NM(914), SITE(96257), t144236, uint32_t(4)); }); });
return undefined;
}
// teeth 72428
Value f10175(double a2_63259, double b_63260, double y_63261, Value P14_63254, Value col_63256) { 
{ double x_63262 = a2_63259;
for (; (x_63262 < (b_63260 - 0.4)); (void)(x_63262 = (x_63262 + 1.25))) {
(void)({ const Value t144267 = P14_63254; ({ const Value t144268[] = {listed({listed({Value(x_63262), Value(y_63261)}), listed({Value(x_63262), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.35)), Value((y_63261 + 1.1))}), listed({Value((x_63262 + 0.7)), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.7)), Value(y_63261)})}), col_63256}; invoke(t144267, NM(203), SITE(96276), t144268, uint32_t(2)); }); });
} }
return undefined;
}
// wonderhouse 72647
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63416 = c[0]; Value i_63417 = c[1]; Value T4_63418 = c[2]; 
Value P14_63419 = ({ const Value t144793[] = {K_63416, i_63417, T4_63418}; call(G.PT2_2025, undefined, t144793, uint32_t(3)); }); Value w_63420 = ({ const Value t144794 = T4_63418; ({ const Value t144795[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t144794, NM(197), SITE(96586), t144795, uint32_t(1)); }); }); Value g_63421 = ({ const Value t144796 = T4_63418; ({ const Value t144797[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t144796, NM(197), SITE(96587), t144797, uint32_t(1)); }); }); const Value t144798 = T4_63418; needObject(t144798); Value r_63422 = get(t144798, NM(97), SITE(96588));
(void)({ const Value t144799 = P14_63419; ({ const Value t144800[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t144801 = T4_63418; ({ const Value t144802[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t144801, NM(197), SITE(96589), t144802, uint32_t(1)); }); })}; invoke(t144799, NM(204), SITE(96590), t144800, uint32_t(5)); }); });
{ Box* f3_63424 = box(Value(0.0));
for (bool t144803 = false;; t144803 = true) { if (t144803) { f3_63424 = box(f3_63424->v); (f3_63424->v = Value((num(f3_63424->v) + 1.0)));
 } if (!less(f3_63424->v, Value(3.0), 0)) break;
{
(void)({ const Value t144804[] = {K_63416, P14_63419, Value((-14.6)), Value(29.2), Value(((num(f3_63424->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_63422, Value((10.0 + (num(f3_63424->v) * 9.0))), ({ const Value t144805 = T4_63418; ({ const Value t144806[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t144805, NM(197), SITE(96591), t144806, uint32_t(1)); }); }), Value(equal(f3_63424->v, Value(0.0)))}; call(G.wins_2043, undefined, t144804, uint32_t(11)); });
(void)({ const Value t144807 = P14_63419; ({ const Value t144808[] = {Value((-17.4)), Value(((num(f3_63424->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_63420}; invoke(t144807, NM(204), SITE(96592), t144808, uint32_t(5)); }); });
if (truthy(f3_63424->v)) {
(void)({ const Value t144809 = P14_63419; ({ const Value t144810[] = {({ Arr* t144811 = array(2); t144811->push(listed({listed({Value((-17.2)), Value(((num(f3_63424->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_63424->v) * 5.0) + 1.0))})})); spread(t144811, ({ const Value t144812 = global(NM(126), SITE(96593)); ({ const Value t144813[] = {made(SHAPE(9), {Value(30.0)}), Value(function(w10195, "", 2, {Value(reinterpret_cast<uint64_t>(f3_63424), 0)}, 2))}; invoke(t144812, NM(127), SITE(96594), t144813, uint32_t(2)); }); })); Value{t144811}; }), w_63420, Value(0.8)}; invoke(t144809, NM(205), SITE(96595), t144810, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t144814 = P14_63419; ({ const Value t144815[] = {({ const Value t144816 = global(NM(126), SITE(96596)); ({ const Value t144817[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10196, "", 2, {}, 2))}; invoke(t144816, NM(127), SITE(96597), t144817, uint32_t(2)); }); }), w_63420, Value(Jmax(1.3, (0.3 * num(get(T4_63418, NM(191), SITE(96598))))))}; invoke(t144814, NM(205), SITE(96599), t144815, uint32_t(3)); }); });
(void)({ const Value t144818 = P14_63419; ({ const Value t144819[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t144820 = T4_63418; ({ const Value t144821[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t144820, NM(197), SITE(96600), t144821, uint32_t(1)); }); })}; invoke(t144818, NM(203), SITE(96601), t144819, uint32_t(2)); }); });
(void)({ const Value t144822 = P14_63419; ({ const Value t144823[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_63420}; invoke(t144822, NM(204), SITE(96602), t144823, uint32_t(5)); }); });
(void)({ const Value t144824 = P14_63419; ({ const Value t144825[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_63421}; invoke(t144824, NM(204), SITE(96603), t144825, uint32_t(5)); }); });
(void)({ const Value t144826 = P14_63419; ({ const Value t144827[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t144828 = T4_63418; ({ const Value t144829[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t144828, NM(197), SITE(96604), t144829, uint32_t(1)); }); })}; invoke(t144826, NM(207), SITE(96605), t144827, uint32_t(4)); }); });
double h4_63423 = Jmod(num(get(get(K_63416, NM(92), SITE(96606)), NM(93), SITE(96607))), 12.0);
(void)({ const Value t144830 = P14_63419; ({ const Value t144831[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_63423 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_63423 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_63423, 1.0) * G.TAU38_2018)) * 0.9)))})})}), get(T4_63418, NM(195), SITE(96608)), Value(1.0)}; invoke(t144830, NM(205), SITE(96609), t144831, uint32_t(3)); }); });
(void)({ const Value t144832 = P14_63419; ({ const Value t144833[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_63421}; invoke(t144832, NM(203), SITE(96610), t144833, uint32_t(2)); }); });
if (less(get(get(K_63416, NM(190), SITE(96611)), NM(179), SITE(96612)), Value(0.01), 1)) {
(void)({ const Value t144834[] = {K_63416, P14_63419, ({ const Value t144835 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t144836[] = {Value(function(w10197, "", 1, {}, 2))}; invoke(t144835, NM(41), SITE(96613), t144836, uint32_t(1)); }); }), G.WARM13_2020, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144834, uint32_t(6)); });
}
return undefined;
}
// pounding 72913
Value w10225(const Call& c) { Globals& G = *now_; (void)c;     Value K_63599 = c[0]; Value q2_63600 = c[1]; Value T4_63601 = c[2]; 
Value P14_63602 = ({ const Value t145344[] = {K_63599, get(T4_63601, NM(0), SITE(96955)), get(T4_63601, NM(33), SITE(96956)), get(T4_63601, NM(191), SITE(96957)), get(T4_63601, NM(196), SITE(96958))}; call(G.pen4_1916, undefined, t145344, uint32_t(5)); }); Value f3_63603 = get(T4_63601, NM(134), SITE(96959)); double w_63604 = (num(get(K_63599, NM(94), SITE(96960))) * 4.4);
(void)({ const Value t145345 = P14_63602; ({ const Value t145346[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t145347[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_63603, undefined, t145347, uint32_t(1)); })}; invoke(t145345, NM(203), SITE(96961), t145346, uint32_t(2)); }); });
for (Walk t145348(listed({Value((-1.0)), Value(1.0)})); t145348.next();) { Value d_63605 = t145348.now();
{
double u_63606 = ((std::sin((w_63604 + (less(d_63605, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t145349 = K_63599; ({ const Value t145350[] = {({ Value t145351 = get(q2_63600, NM(81), SITE(96962)); add(t145351, Value((num(d_63605) * 0.8))); }), get(q2_63600, NM(74), SITE(96963)), ({ Obj* t145352 = object(3); copyInto(t145352, ({ const Value t145353 = K_63599; ({ const Value t145354[] = {add(get(q2_63600, NM(78), SITE(96964)), d_63605)}; invoke(t145353, NM(323), SITE(96965), t145354, uint32_t(1)); }); })); t145352->put(NM(84), TX(608)); t145352->put(NM(85), Value((-num(d_63605)))); Value{t145352}; })}; invoke(t145349, NM(96), SITE(96966), t145350, uint32_t(3)); }); });
(void)({ const Value t145355 = P14_63602; ({ const Value t145356[] = {listed({listed({listed({Value((num(d_63605) * 0.1)), Value((0.5 + (0.5 * u_63606)))}), listed({Value((num(d_63605) * 0.26)), Value((1.9 + (0.5 * u_63606)))})})}), ({ const Value t145357[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_63603, undefined, t145357, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_63601, NM(191), SITE(96967))))))}; invoke(t145355, NM(205), SITE(96968), t145356, uint32_t(3)); }); });
Value c0_63607 = ({ const Value t145358[] = {({ Value t145359 = G.STRONG_1827; element(t145359, Jmod(double(i32(num(add(add(get(q2_63600, NM(78), SITE(96969)), d_63605), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_63603, undefined, t145358, uint32_t(1)); });
(void)({ const Value t145360 = P14_63602; ({ const Value t145361[] = {listed({listed({Value(((num(d_63605) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_63605) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_63605) * 0.8) + 0.2)), Value(1.0)})}), c0_63607}; invoke(t145360, NM(203), SITE(96970), t145361, uint32_t(2)); }); });
}
}
(void)({ const Value t145362 = P14_63602; ({ const Value t145363[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t145364[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_63603, undefined, t145364, uint32_t(1)); })}; invoke(t145362, NM(203), SITE(96971), t145363, uint32_t(2)); }); });
{ double e_63608 = 0.0;
for (; (e_63608 < 3.0); (e_63608 = (e_63608 + 1.0))) {
(void)({ const Value t145366 = K_63599; ({ const Value t145367[] = {TX(1009), ({ Value t145368 = add(get(q2_63600, NM(81), SITE(96972)), Value(2.0)); add(t145368, Value((e_63608 * 0.7))); }), Value((num(get(q2_63600, NM(74), SITE(96973))) - 0.2)), made(SHAPE(1650), {Value((truthy(double(i32(e_63608) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t145369 = get(K_63599, NM(94), SITE(96974)); add(t145369, Value(e_63608)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t145370 = listed({TX(7345), TX(7346), TX(7197)}); element(t145370, e_63608); })})}; invoke(t145366, NM(914), SITE(96975), t145367, uint32_t(4)); }); });
} }
return undefined;
}
// species 74142
Value w10298(const Call& c) { (void)c;     Value r_63855 = c[0]; 
return (less(r_63855, Value(0.66), 0) ? listed({TX(1905), Value(8.0), Value(16.0)}) : (less(r_63855, Value(0.8), 0) ? listed({TX(1836), Value(7.0), Value(12.0)}) : (less(r_63855, Value(0.92), 0) ? listed({TX(7354), Value(2.4), Value(4.2)}) : listed({TX(77), Value(1.0), Value(2.4)}))));
}
// function 74355
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63874 = c.fn->held_()[0]; const Value x_63875 = c.fn->held_()[1]; const Value e_63876 = c.fn->held_()[2];   
if (less(({ const Value t145774 = S37_63874; ({ const Value t145775[] = {Value(70.0)}; invoke(t145774, NM(97), SITE(97179), t145775, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t145776[] = {get(S37_63874, NM(956), SITE(97180)), add(get(S37_63874, NM(76), SITE(97181)), x_63875), add(get(S37_63874, NM(74), SITE(97182)), Value(0.4)), Value(double(i32(num(add(get(S37_63874, NM(78), SITE(97183)), e_63876))) & i32(4095.0))), made(SHAPE(171), {Value((less(({ const Value t145777 = S37_63874; ({ const Value t145778[] = {Value(72.0)}; invoke(t145777, NM(97), SITE(97184), t145778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_1959, undefined, t145776, uint32_t(5)); });
} else {
(void)({ const Value t145779 = S37_63874; ({ const Value t145780[] = {x_63875, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t145781 = S37_63874; ({ const Value t145782[] = {Value(72.0)}; invoke(t145781, NM(97), SITE(97185), t145782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t145783 = S37_63874; ({ const Value t145784[] = {Value(71.0)}; invoke(t145783, NM(97), SITE(97186), t145784, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : TX(48))}), e_63876}; invoke(t145779, NM(96), SITE(97187), t145780, uint32_t(3)); }); });
}
return undefined;
}
// boat2 75694
Value w10426(const Call& c) { (void)c;     Value K_64249 = c[0]; Value P14_64250 = c[1]; Value a2_64251 = c[2]; Value w_64252 = c[3]; Value col_64253 = c[4]; Value t146673 = c[5]; if (t146673.undef()) t146673 = Value(object()); Value o_64254 = t146673; 
double h4_64255 = ((num(({ const Value t146674 = get(o_64254, NM(401), SITE(97682)); truthy(t146674) ? t146674 : Value(0.8); })) * num(w_64252)) * 0.13);
(void)({ const Value t146675 = P14_64250; ({ const Value t146676[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.95))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value(h4_64255), add(a2_64251, Value((num(w_64252) * 0.52))), Value((h4_64255 * 1.45))}), listed({add(a2_64251, Value((num(w_64252) * 0.44))), Value((h4_64255 * 0.4)), add(a2_64251, Value((num(w_64252) * 0.34))), Value(0.02)}), listed({a2_64251, Value((-0.06)), Value((num(a2_64251) - (num(w_64252) / 2.0))), Value(0.1)})}), col_64253}; invoke(t146675, NM(456), SITE(97683), t146676, uint32_t(2)); }); });
(void)({ const Value t146677 = P14_64250; ({ const Value t146678[] = {listed({listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.51))), Value((h4_64255 * 0.62))}), listed({add(a2_64251, Value((num(w_64252) * 0.1))), Value((h4_64255 * 0.66))}), listed({add(a2_64251, Value((num(w_64252) * 0.47))), Value((h4_64255 * 1.02))})})}), ({ const Value t146679 = K_64249; ({ const Value t146680[] = {({ const Value t146681 = K_64249; ({ const Value t146682[] = {({ const Value t146683 = get(K_64249, NM(190), SITE(97684)); ({ const Value t146684[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t146683, NM(229), SITE(97685), t146684, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97686)), NM(62), SITE(97687)), Value(0.15)}; invoke(t146681, NM(189), SITE(97688), t146682, uint32_t(3)); }); }), Value(0.8)}; invoke(t146679, NM(188), SITE(97689), t146680, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_64250, NM(191), SITE(97690))))))}; invoke(t146677, NM(205), SITE(97691), t146678, uint32_t(3)); }); });
if (less(get(P14_64250, NM(191), SITE(97692)), Value(3.0), 1)) {
(void)({ const Value t146685 = P14_64250; ({ const Value t146686[] = {listed({listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 0.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.57))), Value((h4_64255 * 1.4))}), listed({Value((num(a2_64251) - (num(w_64252) * 0.52))), Value((h4_64255 * 1.35))})}), ({ const Value t146687 = K_64249; ({ const Value t146688[] = {({ const Value t146689 = K_64249; ({ const Value t146690[] = {({ const Value t146691 = get(K_64249, NM(190), SITE(97693)); ({ const Value t146692[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t146691, NM(229), SITE(97694), t146692, uint32_t(1)); }); }), get(get(K_64249, NM(190), SITE(97695)), NM(62), SITE(97696)), Value(0.15)}; invoke(t146689, NM(189), SITE(97697), t146690, uint32_t(3)); }); })}; invoke(t146687, NM(188), SITE(97698), t146688, uint32_t(1)); }); }), Value(false)}; invoke(t146685, NM(203), SITE(97699), t146686, uint32_t(3)); }); });
}
return undefined;
}
// soft4 75878
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value f3_64389 = c[0]; 
return ({ const Value t146888 = global(NM(2), SITE(97796)); ({ const Value t146889[] = {({ const Value t146890[] = {Value(5.0), f3_64389}; call(G.set6_1924, undefined, t146890, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t146888, NM(400), SITE(97797), t146889, uint32_t(2)); }); });
}
// parasail 76472
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64582 = c[0]; Value i_64583 = c[1]; Value T4_64584 = c[2]; 
const Value t147421 = K_64582; needObject(t147421); Value c2_64585 = get(t147421, NM(99), SITE(98107)); Value css11_64586 = get(t147421, NM(188), SITE(98108)); Value L2_64587 = get(t147421, NM(190), SITE(98109)); Value time_64588 = get(t147421, NM(94), SITE(98110)); double a2_64589 = (1.0 - num(({ const Value t147422[] = {get(L2_64587, NM(179), SITE(98111)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t147422, uint32_t(3)); })));
if (((a2_64589 < 0.02) || less(get(get(K_64582, NM(91), SITE(98112)), NM(69), SITE(98113)), Value(0.3), 1))) {
return undefined;
}
double q__64590 = ({ double t147425 = (num(time_64588) * 0.045); (t147425 + (num(({ const Value t147423 = T4_64584; ({ const Value t147424[] = {Value(2.0)}; invoke(t147423, NM(97), SITE(98114), t147424, uint32_t(1)); }); })) * 6.0)); }); double u_64591 = (130.0 * std::sin(q__64590)); double lean5_64592 = std::cos(q__64590); double dir_64593 = ((lean5_64592 < 0.0) ? (-1.0) : 1.0); Value z_64594 = get(i_64583, NM(74), SITE(98115)); double m3_64595 = ({ Value t147426 = get(K_64582, NM(154), SITE(98116)); (num(t147426) / num(add(z_64594, get(K_64582, NM(249), SITE(98117))))); }); Value P14_64596 = ({ const Value t147427[] = {K_64582, ({ const Value t147428 = K_64582; ({ const Value t147429[] = {add(get(i_64583, NM(81), SITE(98118)), Value(u_64591)), z_64594}; invoke(t147428, NM(260), SITE(98119), t147429, uint32_t(2)); }); }), ({ const Value t147430 = K_64582; ({ const Value t147431[] = {Value(0.0), z_64594}; invoke(t147430, NM(261), SITE(98120), t147431, uint32_t(2)); }); }), Value((m3_64595 * 1.4)), get(T4_64584, NM(195), SITE(98121)), Value(dir_64593)}; call(G.pen4_1916, undefined, t147427, uint32_t(6)); });
(void)({ const Value t147432 = c2_64585; invoke(t147432, NM(54), SITE(98122), nullptr, uint32_t(0)); });
(void)({ const double t147433 = a2_64589; set(c2_64585, NM(151), Value(t147433), SITE(98123)); t147433; });
(void)({ const double t147434 = 0.9; set(c2_64585, NM(135), Value(t147434), SITE(98124)); t147434; });
(void)({ const Value t147435[] = {K_64582, P14_64596, Value(0.0), Value(9.0), ({ const Value t147436 = T4_64584; ({ const Value t147437[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t147436, NM(197), SITE(98125), t147437, uint32_t(1)); }); }), made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147435, uint32_t(6)); });
(void)({ const Value t147438 = P14_64596; ({ const Value t147439[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t147440[] = {G.WHITE15_2142, Value((0.5 * std::fabs(lean5_64592)))}; call(css11_64586, undefined, t147440, uint32_t(2)); }), Value(false)}; invoke(t147438, NM(203), SITE(98126), t147439, uint32_t(3)); }); });
double x_64597 = ((-26.0) * std::fabs(lean5_64592)); double y_64598 = (22.0 + (1.5 * std::sin((num(time_64588) * 0.5))));
(void)({ const Value t147441 = P14_64596; ({ const Value t147442[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_64597), Value(y_64598)})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 - 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 + 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value(x_64597), Value((y_64598 + 8.4))})})}), ({ const Value t147443[] = {get(K_64582, NM(195), SITE(98127)), Value(0.5)}; call(css11_64586, undefined, t147443, uint32_t(2)); }), Value(0.7)}; invoke(t147441, NM(205), SITE(98128), t147442, uint32_t(3)); }); });
{ double e_64599 = 0.0;
for (; (e_64599 < 6.0); (e_64599 = (e_64599 + 1.0))) {
{

(void)({ const Value t147445 = P14_64596; ({ const Value t147446[] = {listed({f10484(e_64599, x_64597, y_64598), f10484((e_64599 + 0.5), x_64597, y_64598), f10484((e_64599 + 1.0), x_64597, y_64598), listed({Value((x_64597 + (((e_64599 + 1.0) - 3.0) * 1.5))), Value((y_64598 + 7.4))}), listed({Value((x_64597 + ((e_64599 - 3.0) * 1.5))), Value((y_64598 + 7.4))})}), ({ const Value t147447 = T4_64584; ({ const Value t147448[] = {({ Value t147451 = G.SHADE_2149; element(t147451, ((Jmod(num(({ double t147450 = e_64599; add(Value(t147450), get(i_64583, NM(72), SITE(98130))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t147449 = get(i_64583, NM(72), SITE(98129)); add(t147449, Value((double(i32(e_64599) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t147447, NM(197), SITE(98131), t147448, uint32_t(1)); }); }), Value(false)}; invoke(t147445, NM(203), SITE(98132), t147446, uint32_t(3)); }); });
}
} }
(void)({ const Value t147452 = P14_64596; ({ const Value t147453[] = {Value((x_64597 - 0.3)), Value((y_64598 - 1.4)), Value(0.6), Value(1.4), ({ const Value t147454 = T4_64584; ({ const Value t147455[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t147454, NM(197), SITE(98133), t147455, uint32_t(1)); }); }), Value(false)}; invoke(t147452, NM(204), SITE(98134), t147453, uint32_t(6)); }); });
(void)({ const Value t147456 = c2_64585; invoke(t147456, NM(61), SITE(98135), nullptr, uint32_t(0)); });
return undefined;
}
// function 76558
Value w10491(const Call& c) { (void)c;   const Value x_64658 = c.fn->held_()[0]; const Value w_64659 = c.fn->held_()[1];  Value __64664 = c[0]; Value v_64665 = c[1]; 
return listed({listed({x_64658, Value((5.0 + (num(v_64665) * 6.0)))}), listed({add(x_64658, w_64659), Value((5.0 + (num(v_64665) * 6.0)))})});
}
// function 77094
Value w10536(const Call& c) { (void)c;   const Value K_65004 = c.fn->held_()[0]; const Value i_65005 = c.fn->held_()[1];  Value X_65020 = c[0]; 
return ({ const Value t149032 = get(K_65004, NM(62), SITE(99038)); ({ const Value t149033[] = {X_65020, Value((num(get(i_65005, NM(74), SITE(99039))) - 3.0))}; invoke(t149032, NM(6), SITE(99040), t149033, uint32_t(2)); }); });
}
// parasol2 77146
Value w10538(const Call& c) { (void)c;     Value K_65025 = c[0]; Value P14_65026 = c[1]; Value a2_65027 = c[2]; Value h4_65028 = c[3]; Value col_65029 = c[4]; Value t149036 = c[5]; if (t149036.undef()) t149036 = Value(0.12); Value lean5_65030 = t149036; 
(void)({ const Value t149037 = P14_65026; ({ const Value t149038[] = {listed({listed({listed({a2_65027, Value(0.0)}), listed({add(a2_65027, Value((num(lean5_65030) * num(h4_65028)))), h4_65028})})}), ({ const Value t149039 = K_65025; ({ const Value t149040[] = {({ const Value t149041 = K_65025; ({ const Value t149042[] = {({ const Value t149043 = get(K_65025, NM(190), SITE(99043)); ({ const Value t149044[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t149043, NM(229), SITE(99044), t149044, uint32_t(1)); }); }), get(get(K_65025, NM(190), SITE(99045)), NM(62), SITE(99046)), Value(0.15)}; invoke(t149041, NM(189), SITE(99047), t149042, uint32_t(3)); }); })}; invoke(t149039, NM(188), SITE(99048), t149040, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_65026, NM(191), SITE(99049))))))}; invoke(t149037, NM(205), SITE(99050), t149038, uint32_t(3)); }); });
Value x_65031 = add(a2_65027, Value((num(lean5_65030) * num(h4_65028)))); Value l_65032 = Value(array());
{ double e_65033 = 0.0;
for (; (e_65033 <= 6.0); (e_65033 = (e_65033 + 1.0))) {
{
double u_65034 = (((e_65033 / 6.0) * 2.0) - 1.0);
(void)({ const Value t149046 = l_65032; ({ const Value t149047[] = {listed({add(x_65031, Value((u_65034 * 1.35))), Value(({ double t149048 = ((num(h4_65028) - 0.12) + (0.42 * (1.0 - (u_65034 * u_65034)))); (t149048 - ((num(lean5_65030) * u_65034) * 0.9)); }))})}; invoke(t149046, NM(5), SITE(99051), t149047, uint32_t(1)); }); });
}
} }
(void)({ const Value t149049 = P14_65026; ({ const Value t149050[] = {({ Arr* t149051 = array(4); spread(t149051, l_65032); t149051->push(listed({add(x_65031, Value(1.0)), Value(({ double t149052 = (num(h4_65028) - 0.02); (t149052 - (num(lean5_65030) * 0.9)); }))})); t149051->push(listed({x_65031, add(h4_65028, Value(0.02))})); t149051->push(listed({Value((num(x_65031) - 1.0)), Value(({ double t149053 = (num(h4_65028) - 0.02); (t149053 + (num(lean5_65030) * 0.9)); }))})); Value{t149051}; }), col_65029}; invoke(t149049, NM(203), SITE(99052), t149050, uint32_t(2)); }); });
return undefined;
}
// ring5 79331
Value f10704(double k_66134, Value c2_66107, Value at11_66117, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { 
(void)({ const Value t152255 = c2_66107; invoke(t152255, NM(132), SITE(100993), nullptr, uint32_t(0)); });
{ double e_66135 = 0.0;
for (; (e_66135 <= 48.0); (e_66135 = (e_66135 + 1.0))) {
(void)({ const Value t152257 = c2_66107; const Value t152258 = element(t152257, (truthy(e_66135) ? TX(87) : TX(88))); ({ Arr* t152259 = array(1); spread(t152259, ({ Arr* t152260 = array(1); spread(t152260, f10703(k_66134, e_66135, sd_66115, i_66105, zn_66114, zf_66113)); const Value t152260r = call(at11_66117, undefined, t152260->a, uint32_t(t152260->n)); keep(t152260); t152260r; })); const Value t152259r = call(t152258, t152257, t152259->a, uint32_t(t152259->n)); keep(t152259); t152259r; }); });
} }
(void)({ const Value t152261 = c2_66107; invoke(t152261, NM(137), SITE(100994), nullptr, uint32_t(0)); });
return undefined;
}
// function 80209
Value w10798(const Call& c) { (void)c;   const Value a2_66770 = c.fn->held_()[0]; const double d_66772 = num(c.fn->held_()[1]); const double b_66771 = num(c.fn->held_()[2]);  Value u_66776 = c[0]; 
return listed({listed({Value((num(a2_66770) - (num(u_66776) * d_66772))), Value(((b_66771 + 0.11) + ((num(u_66776) - 0.3) * 0.15)))}), listed({Value((num(a2_66770) - (num(add(u_66776, Value(0.05))) * d_66772))), Value(((b_66771 + 0.12) + ((num(u_66776) - 0.3) * 0.15)))})});
}
// function 80817
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value e_66974 = c[0]; 
return ({ const Value t154653 = ({ const Value t154652[] = {e_66974}; call(G.day15_2292, undefined, t154652, uint32_t(1)); }); !truthy(t154653) ? t154653 : Value(less(get(get(e_66974, NM(91), SITE(102299)), NM(70), SITE(102300)), Value(14.0), 1)); });
}
// function 81307
Value w10889(const Call& c) { (void)c;     Value e_67006 = c[0]; 
return Value(less(get(get(e_67006, NM(91), SITE(102335)), NM(69), SITE(102336)), Value(0.3), 0));
}
// round 82021
Value w10955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67235 = c[0]; Value y_67236 = c[1]; Value w_67237 = c[2]; Value h4_67238 = c[3]; Value t155047 = c[4]; if (t155047.undef()) t155047 = Value(0.3); Value a2_67239 = t155047; 
const Value t155048 = self; needObject(t155048); Value c2_67240 = get(t155048, NM(99), SITE(102635)); Value g_67241 = ({ const Value t155049 = c2_67240; ({ const Value t155050[] = {x_67235, Value(0.0), add(x_67235, w_67237), Value(0.0)}; invoke(t155049, NM(225), SITE(102636), t155050, uint32_t(4)); }); });
(void)({ const Value t155051 = g_67241; ({ const Value t155052[] = {Value(0.0), ({ const Value t155053[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_67239}; call(G.css2_2355, undefined, t155053, uint32_t(2)); })}; invoke(t155051, NM(226), SITE(102637), t155052, uint32_t(2)); }); });
(void)({ const Value t155054 = g_67241; ({ const Value t155055[] = {Value(0.3), ({ const Value t155056[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(86), SITE(102638)))))))}; call(G.css2_2355, undefined, t155056, uint32_t(2)); })}; invoke(t155054, NM(226), SITE(102639), t155055, uint32_t(2)); }); });
(void)({ const Value t155057 = g_67241; ({ const Value t155058[] = {Value(0.62), ({ const Value t155059[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 0.15))}; call(G.css2_2355, undefined, t155059, uint32_t(2)); })}; invoke(t155057, NM(226), SITE(102640), t155058, uint32_t(2)); }); });
(void)({ const Value t155060 = g_67241; ({ const Value t155061[] = {Value(1.0), ({ const Value t155062[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 1.25))}; call(G.css2_2355, undefined, t155062, uint32_t(2)); })}; invoke(t155060, NM(226), SITE(102641), t155061, uint32_t(2)); }); });
(void)({ const Value t155063 = g_67241; set(c2_67240, NM(49), t155063, SITE(102642)); t155063; });
(void)({ const Value t155064 = c2_67240; ({ const Value t155065[] = {x_67235, y_67236, w_67237, h4_67238}; invoke(t155064, NM(235), SITE(102643), t155065, uint32_t(4)); }); });
return undefined;
}
// flight2 82821
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_67756 = c[0]; Value T4_67757 = c[1]; 
double u_67758 = Jmod((Jmod((num(t_67756) / num(T4_67757)), 1.0) + 1.0), 1.0);
return made(SHAPE(1689), {Value(u_67758), Value(std::floor((num(t_67756) / num(T4_67757)))), Value((((((G.G6_2376 / 2.0) * num(T4_67757)) * num(T4_67757)) * u_67758) * (1.0 - u_67758)))});
}
// haze 83385
Value w11118(const Call& c) { (void)c;     Value K_68000 = c[0]; Value col_68001 = c[1]; Value a2_68002 = c[2]; 
if (truthy(get(K_68000, NM(1557), SITE(103472)))) {
return undefined;
}
(void)({ Value t156660 = get(K_68000, NM(99), SITE(103474)); ({ const Value t156659 = ({ const Value t156657 = K_68000; ({ const Value t156658[] = {col_68001, a2_68002}; invoke(t156657, NM(188), SITE(103473), t156658, uint32_t(2)); }); }); set(t156660, NM(49), t156659, SITE(103475)); t156659; }); });
(void)({ const Value t156661 = get(K_68000, NM(99), SITE(103476)); ({ const Value t156662[] = {get(get(K_68000, NM(204), SITE(103477)), NM(0), SITE(103478)), get(get(K_68000, NM(204), SITE(103479)), NM(33), SITE(103480)), Value(({ Value t156663 = get(K_68000, NM(264), SITE(103481)); (num(t156663) - num(get(get(K_68000, NM(204), SITE(103482)), NM(0), SITE(103483)))); })), Value(({ Value t156664 = get(K_68000, NM(258), SITE(103484)); (num(t156664) - num(get(get(K_68000, NM(204), SITE(103485)), NM(33), SITE(103486)))); }))}; invoke(t156661, NM(235), SITE(103487), t156662, uint32_t(4)); }); });
return undefined;
}
// sunmast 86233
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68424 = c[0]; Value i_68425 = c[1]; Value T4_68426 = c[2]; 
Value P14_68427 = ({ const Value t157587[] = {K_68424, i_68425, T4_68426}; call(G.begin2_2574, undefined, t157587, uint32_t(3)); }); Value mat5_68428 = ({ const Value t157588[] = {K_68424, T4_68426}; call(G.matOf_2591, undefined, t157588, uint32_t(2)); }); double n3_68429 = (3.0 + Jmod(num(get(i_68425, NM(72), SITE(104014))), 3.0));
{ double e_68430 = 0.0;
for (; (e_68430 < n3_68429); (e_68430 = (e_68430 + 1.0))) {
{
double x_68431 = ((e_68430 - ((n3_68429 - 1.0) / 2.0)) * 27.0); double h4_68432 = (24.0 + (5.0 * num(({ const Value t157590[] = {get(i_68425, NM(72), SITE(104015)), Value(e_68430)}; call(G.hash_29, undefined, t157590, uint32_t(2)); })))); double a2_68433 = (0.35 + (0.65 * std::fabs(std::cos(({ double t157594 = ({ Value t157593 = get(get(get(K_68424, NM(287), SITE(104016)), NM(222), SITE(104017)), NM(293), SITE(104018)); (num(t157593) - num(({ const Value t157591 = get(K_68424, NM(90), SITE(104019)); ({ const Value t157592[] = {get(i_68425, NM(81), SITE(104020))}; invoke(t157591, NM(384), SITE(104021), t157592, uint32_t(1)); }); }))); }); (t157594 + (e_68430 * 0.04)); }))))); double w_68434 = (4.4 * a2_68433);
(void)({ const Value t157595 = P14_68427; ({ const Value t157596[] = {listed({listed({listed({Value((x_68431 - 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value((x_68431 + 3.4)), Value(0.0)}), listed({Value(x_68431), Value(4.0)})}), listed({listed({Value(x_68431), Value(0.0)}), listed({Value(x_68431), Value((h4_68432 + 1.4))})})}), ({ const Value t157597[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_68428, undefined, t157597, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_68427, NM(191), SITE(104022))))))}; invoke(t157595, NM(205), SITE(104023), t157596, uint32_t(3)); }); });
(void)({ const Value t157598 = P14_68427; ({ const Value t157599[] = {Value((x_68431 - w_68434)), Value(5.4), Value((2.0 * w_68434)), Value((h4_68432 - 5.4)), ({ const Value t157600[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_68428, undefined, t157600, uint32_t(1)); })}; invoke(t157598, NM(204), SITE(104024), t157599, uint32_t(5)); }); });
Value l_68435 = listed({listed({listed({Value(x_68431), Value(5.4)}), listed({Value(x_68431), Value(h4_68432)})})});
{ double y_68436 = 8.0;
for (; (y_68436 < h4_68432); (void)(y_68436 = (y_68436 + 3.0))) {
(void)({ const Value t157602 = l_68435; ({ const Value t157603[] = {listed({listed({Value((x_68431 - w_68434)), Value(y_68436)}), listed({Value((x_68431 + w_68434)), Value(y_68436)})})}; invoke(t157602, NM(5), SITE(104025), t157603, uint32_t(1)); }); });
} }
(void)({ const Value t157604 = P14_68427; ({ const Value t157605[] = {l_68435, ({ const Value t157606[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_68428, undefined, t157606, uint32_t(1)); }), Value(0.7)}; invoke(t157604, NM(205), SITE(104026), t157605, uint32_t(3)); }); });
if (less(get(get(K_68424, NM(190), SITE(104027)), NM(246), SITE(104028)), Value(0.1), 1)) {
{
(void)({ const Value t157607 = get(K_68424, NM(99), SITE(104029)); const Value t157609 = get(t157607, NM(151), SITE(104030)); const double t157610 = (num(t157609) * (0.3 * num(get(get(K_68424, NM(190), SITE(104031)), NM(246), SITE(104032))))); set(t157607, NM(151), Value(t157610), SITE(104033)); t157610; });
(void)({ const Value t157611 = P14_68427; ({ const Value t157612[] = {listed({listed({Value((x_68431 - w_68434)), Value(9.0)}), listed({Value((x_68431 + w_68434)), Value(14.0)}), listed({Value((x_68431 + w_68434)), Value(19.0)}), listed({Value((x_68431 - w_68434)), Value(14.0)})}), ({ const Value t157613[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_68428, undefined, t157613, uint32_t(1)); }), Value(false)}; invoke(t157611, NM(203), SITE(104034), t157612, uint32_t(3)); }); });
(void)({ const Value t157614 = get(K_68424, NM(99), SITE(104035)); const Value t157616 = get(t157614, NM(151), SITE(104036)); const double t157617 = (num(t157616) / (0.3 * num(get(get(K_68424, NM(190), SITE(104037)), NM(246), SITE(104038))))); set(t157614, NM(151), Value(t157617), SITE(104039)); t157617; });
}
}
(void)({ const Value t157618[] = {K_68424, P14_68427, Value(x_68431), Value((h4_68432 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_68430 * 0.7))}; call(G.blinker_2592, undefined, t157618, uint32_t(7)); });
}
} }
return undefined;
}
// function 86646
Value w11258(const Call& c) { (void)c;     Value v_68605 = c[0]; 
return Value((num(v_68605) * 0.84));
}
// function 86802
Value w11267(const Call& c) { (void)c;   const double y_68687 = num(c.fn->held_()[0]);  Value __68690 = c[0]; Value e_68691 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// sacks 86888
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68751 = c[0]; Value P14_68752 = c[1]; Value line8_68753 = c[2]; Value h4_68754 = c[3]; Value sd_68755 = c[4]; 
Value p_68756 = line8_68753; Value up6_68757 = ({ const Value t158703 = p_68756; ({ const Value t158704[] = {Value(function(w11280, "", 2, {h4_68754, p_68756}, 2))}; invoke(t158703, NM(41), SITE(104645), t158704, uint32_t(1)); }); });
(void)({ const Value t158705 = B8_68751; ({ const Value t158706[] = {({ Arr* t158707 = array(2); spread(t158707, p_68756); spread(t158707, ({ const Value t158709 = ({ const Value t158708 = up6_68757; invoke(t158708, NM(187), SITE(104646), nullptr, uint32_t(0)); }); invoke(t158709, NM(177), SITE(104647), nullptr, uint32_t(0)); })); Value{t158707}; }), ({ const Value t158710[] = {G.GREY3_2553}; call(P14_68752, undefined, t158710, uint32_t(1)); })}; invoke(t158705, NM(242), SITE(104648), t158706, uint32_t(2)); }); });
Value l_68758 = Value(array());
for (Walk t158711(listed({Value(0.36), Value(0.68)})); t158711.next();) { Value u_68762 = t158711.now();
(void)({ const Value t158712 = l_68758; ({ const Value t158713[] = {({ const Value t158714 = p_68756; ({ const Value t158715[] = {Value(function(w11281, "", 2, {up6_68757, u_68762}, 2))}; invoke(t158714, NM(41), SITE(104649), t158715, uint32_t(1)); }); })}; invoke(t158712, NM(5), SITE(104650), t158713, uint32_t(1)); }); });
}
{ double i_68766 = 1.0;
for (; ({ double t158717 = i_68766; (t158717 < (num(lengthOf(p_68756, SITE(104651))) - 1.0)); }); (i_68766 = (i_68766 + 1.0))) {
{ double r_68767 = 0.0;
for (; (r_68767 < 3.0); (r_68767 = (r_68767 + 1.0))) {
{
double v_68768 = ({ double t158721 = ({ double t158720 = ({ double t158719 = i_68766; (t158719 + (double(i32(r_68767) & i32(1.0)) * 0.5)); }); (t158720 / (num(lengthOf(p_68756, SITE(104652))) - 1.0)); }); (t158721 * (num(lengthOf(p_68756, SITE(104653))) - 1.0)); }); double a2_68769 = Jmin((num(lengthOf(p_68756, SITE(104654))) - 2.0), std::floor(v_68768)); double f3_68770 = (v_68768 - a2_68769); Value x_68771 = ({ Value t158723 = element(element(p_68756, a2_68769), 0.0); add(t158723, Value((({ Value t158722 = element(element(p_68756, (a2_68769 + 1.0)), 0.0); (num(t158722) - num(element(element(p_68756, a2_68769), 0.0))); }) * f3_68770))); }); Value y_68772 = ({ Value t158725 = element(element(p_68756, a2_68769), 1.0); add(t158725, Value((({ Value t158724 = element(element(p_68756, (a2_68769 + 1.0)), 1.0); (num(t158724) - num(element(element(p_68756, a2_68769), 1.0))); }) * f3_68770))); }); double H5_68773 = ({ Value t158726 = element(element(up6_68757, a2_68769), 1.0); (num(t158726) - num(element(element(p_68756, a2_68769), 1.0))); });
(void)({ const Value t158727 = l_68758; ({ const Value t158728[] = {listed({listed({x_68771, add(y_68772, Value((H5_68773 * num(({ Value t158729 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t158729, r_68767); })))))}), listed({add(x_68771, Value((0.02 * (num(({ const Value t158730[] = {sd_68755, Value(i_68766)}; call(G.hash_29, undefined, t158730, uint32_t(2)); })) - 0.5)))), add(y_68772, Value((H5_68773 * num(({ Value t158731 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t158731, r_68767); })))))})})}; invoke(t158727, NM(5), SITE(104655), t158728, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t158732 = B8_68751; ({ const Value t158733[] = {l_68758, Value(0.7), Value(0.42)}; invoke(t158732, NM(205), SITE(104656), t158733, uint32_t(3)); }); });
return undefined;
}
// function 87375
Value w11305(const Call& c) { (void)c;   const Value K_68834 = c.fn->held_()[0];  Value q2_68838 = c[0]; 
return ({ const Value t158820 = K_68834; ({ const Value t158821[] = {({ const Value t158822 = get(K_68834, NM(190), SITE(104741)); ({ const Value t158823[] = {q2_68838}; invoke(t158822, NM(229), SITE(104742), t158823, uint32_t(1)); }); }), get(get(K_68834, NM(190), SITE(104743)), NM(62), SITE(104744)), Value((0.3 * num(get(get(K_68834, NM(190), SITE(104745)), NM(179), SITE(104746)))))}; invoke(t158820, NM(189), SITE(104747), t158821, uint32_t(3)); }); });
}
// bigdig 87574
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_68949 = c[0]; Value i_68950 = c[1]; Value T4_68951 = c[2]; 
Value P14_68952 = ({ const Value t159198[] = {K_68949, i_68950, T4_68951}; call(G.begin2_2574, undefined, t159198, uint32_t(3)); }); Value mat5_68953 = ({ const Value t159199[] = {K_68949, T4_68951}; call(G.matOf_2591, undefined, t159199, uint32_t(2)); }); const Value t159200 = K_68949; needObject(t159200); Value c2_68954 = get(t159200, NM(99), SITE(104964)); Value time_68955 = get(t159200, NM(94), SITE(104965)); Value body3_68956 = ({ const Value t159201[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_68953, undefined, t159201, uint32_t(1)); });
(void)({ const Value t159202 = P14_68952; ({ const Value t159203[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t159204[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_68953, undefined, t159204, uint32_t(1)); })}; invoke(t159202, NM(456), SITE(104966), t159203, uint32_t(2)); }); });
(void)({ const Value t159205 = P14_68952; ({ const Value t159206[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t159205, NM(205), SITE(104967), t159206, uint32_t(3)); }); });
(void)({ const Value t159207 = P14_68952; ({ const Value t159208[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t159207, NM(205), SITE(104968), t159208, uint32_t(3)); }); });
(void)({ const Value t159209 = P14_68952; ({ const Value t159210[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_68956}; invoke(t159209, NM(203), SITE(104969), t159210, uint32_t(2)); }); });
(void)({ const Value t159211 = P14_68952; ({ const Value t159212[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t159213[] = {K_68949, Value(0.4)}; call(G.pane3_1915, undefined, t159213, uint32_t(2)); })}; invoke(t159211, NM(204), SITE(104970), t159212, uint32_t(5)); }); });
(void)({ const Value t159214 = P14_68952; ({ const Value t159215[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t159216[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_68953, undefined, t159216, uint32_t(1)); })}; invoke(t159214, NM(204), SITE(104971), t159215, uint32_t(5)); }); });
{ double e_68961 = 0.0;
for (; (e_68961 < 6.0); (e_68961 = (e_68961 + 1.0))) {
(void)({ const Value t159218 = P14_68952; ({ const Value t159219[] = {Value((1.0 + (e_68961 * 5.2))), Value(2.4), Value(1.8), ({ const Value t159220[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_68953, undefined, t159220, uint32_t(1)); }), Value(true)}; invoke(t159218, NM(207), SITE(104972), t159219, uint32_t(5)); }); });
} }
(void)({ const Value t159221 = P14_68952; ({ const Value t159222[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_68956}; invoke(t159221, NM(203), SITE(104973), t159222, uint32_t(2)); }); });
double cx_68957 = 48.0; double cy_68958 = 14.0; double R3_68959 = 10.0;
(void)({ const Value t159223 = P14_68952; ({ const Value t159224[] = {Value(cx_68957), Value(cy_68958), Value(R3_68959), null, Value(true)}; invoke(t159223, NM(207), SITE(104974), t159224, uint32_t(5)); }); });
(void)({ const Value t159225 = P14_68952; ({ const Value t159226[] = {Value(cx_68957), Value(cy_68958), Value((R3_68959 * 0.72)), null, Value(true)}; invoke(t159225, NM(207), SITE(104975), t159226, uint32_t(5)); }); });
double a0_68960 = (num(time_68955) * 0.22);
(void)({ const Value t159227 = P14_68952; ({ const Value t159228[] = {({ const Value t159229 = global(NM(126), SITE(104976)); ({ const Value t159230[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11322, "", 2, {Value(a0_68960), Value(cx_68957), Value(cy_68958), Value(R3_68959)}, 2))}; invoke(t159229, NM(127), SITE(104977), t159230, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t159227, NM(205), SITE(104978), t159228, uint32_t(3)); }); });
(void)({ const Value t159231 = body3_68956; set(c2_68954, NM(49), t159231, SITE(104979)); t159231; });
{ double e_68965 = 0.0;
for (; (e_68965 < 12.0); (e_68965 = (e_68965 + 1.0))) {
{
double a2_68966 = (a0_68960 + (({ double t159233 = e_68965; (t159233 * G.TAU49_2562); }) / 12.0)); Value x_68967 = ({ const Value t159234 = P14_68952; ({ const Value t159235[] = {Value((cx_68957 + ((std::cos(a2_68966) * R3_68959) * 1.06)))}; invoke(t159234, NM(76), SITE(104980), t159235, uint32_t(1)); }); }); Value y_68968 = ({ const Value t159236 = P14_68952; ({ const Value t159237[] = {Value((cy_68958 + ((std::sin(a2_68966) * R3_68959) * 1.06)))}; invoke(t159236, NM(198), SITE(104981), t159237, uint32_t(1)); }); });
(void)({ const Value t159238 = c2_68954; ({ const Value t159239[] = {Value((num(x_68967) - (1.1 * num(get(P14_68952, NM(191), SITE(104982)))))), Value((num(y_68968) - (1.1 * num(get(P14_68952, NM(191), SITE(104983)))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104984))))), Value((2.2 * num(get(P14_68952, NM(191), SITE(104985)))))}; invoke(t159238, NM(235), SITE(104986), t159239, uint32_t(4)); }); });
}
} }
(void)({ const Value t159240[] = {K_68949, P14_68952, Value(16.0), Value(35.0)}; call(G.blinker_2592, undefined, t159240, uint32_t(4)); });
(void)({ const Value t159241 = P14_68952; ({ const Value t159242[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t159243[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_68953, undefined, t159243, uint32_t(1)); })}; invoke(t159241, NM(456), SITE(104987), t159242, uint32_t(2)); }); });
return undefined;
}
// drill 87833
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69148 = c[0]; Value q2_69149 = c[1]; Value T4_69150 = c[2]; 
Value P14_69151 = ({ const Value t159671[] = {K_69148, T4_69150}; call(G.small7_2575, undefined, t159671, uint32_t(2)); }); Value f3_69152 = get(T4_69150, NM(134), SITE(105257)); double a2_69153 = (num(get(K_69148, NM(94), SITE(105258))) * 6.0);
(void)({ const Value t159672 = T4_69150; ({ const Value t159673[] = {get(T4_69150, NM(0), SITE(105259)), get(T4_69150, NM(33), SITE(105260)), Value(3.0)}; invoke(t159672, NM(281), SITE(105261), t159673, uint32_t(3)); }); });
(void)({ const Value t159674 = P14_69151; ({ const Value t159675[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t159674, NM(205), SITE(105262), t159675, uint32_t(3)); }); });
(void)({ const Value t159676 = P14_69151; ({ const Value t159677[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t159676, NM(205), SITE(105263), t159677, uint32_t(3)); }); });
(void)({ const Value t159678 = P14_69151; ({ const Value t159679[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_69148, NM(94), SITE(105264))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t159680[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_69152, undefined, t159680, uint32_t(1)); })}; invoke(t159678, NM(204), SITE(105265), t159679, uint32_t(5)); }); });
(void)({ const Value t159681 = P14_69151; ({ const Value t159682[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_69153))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_69153))), Value(1.3)})})}), null, Value(1.2)}; invoke(t159681, NM(205), SITE(105266), t159682, uint32_t(3)); }); });
(void)({ const Value t159683 = P14_69151; ({ const Value t159684[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t159685[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_69152, undefined, t159685, uint32_t(1)); })}; invoke(t159683, NM(456), SITE(105267), t159684, uint32_t(2)); }); });
(void)({ const Value t159686[] = {K_69148, Value((num(get(q2_69149, NM(81), SITE(105268))) - 3.2)), get(q2_69149, NM(74), SITE(105269)), made(SHAPE(1728), {Value(1.0), TX(608), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t159686, uint32_t(4)); });
return undefined;
}
// newyear 88325
Value w11395(const Call& c) { (void)c;     Value d_69307 = c[0]; 
return Value((less(d_69307, Value(361.0), 1) || less(d_69307, Value(8.0), 0)));
}
// suburb 89853
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value K_69927 = c[0]; Value P14_69928 = c[1]; Value r_69929 = c[2]; Value i_69930 = c[3]; Value G14_69931 = c[4]; Value X_69932 = c[5]; 
Value u_69933 = ({ const Value t160998[] = {Value(1.0)}; call(r_69929, undefined, t160998, uint32_t(1)); }); double n3_69934 = ((std::fabs(num(i_69930)) * 4.0) + 7.0);
if (less(u_69933, Value(0.14), 0)) {
(void)({ const Value t160999[] = {K_69927, P14_69928, Value(0.5), Value((num(G14_69931) - 2.0)), Value(n3_69934), X_69932, Value((3.0 + double(i32((num(({ const Value t161000[] = {Value(2.0)}; call(r_69929, undefined, t161000, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160999, uint32_t(7)); });
} else {
if (less(u_69933, Value(0.24), 0)) {
{
(void)f3336(K_69927, P14_69928, 0.4, (num(G14_69931) - 0.8), n3_69934, X_69932);
}
} else {
if (less(u_69933, Value(0.3), 0)) {
{
(void)({ const Value t161001[] = {K_69927, P14_69928, Value(0.0), Value((num(G14_69931) * 0.6)), Value(n3_69934), X_69932}; call(G.oldshop_2719, undefined, t161001, uint32_t(6)); });
(void)f3298(K_69927, P14_69928, Value((num(G14_69931) * 0.68)), Value(n3_69934), MISSING);
}
} else {
{
(void)({ const Value t161002[] = {K_69927, P14_69928, Value(0.4), Value((num(G14_69931) - 0.8)), Value(n3_69934), X_69932}; call(G.villa_2724, undefined, t161002, uint32_t(6)); });
}
}
}
}
return undefined;
}
// setHall 90343
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value f3_69950 = c[0]; 
(void)(G.hall_2729 = f3_69950);
return undefined;
}
// garden 92024
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value i_70616 = c[1]; Value T4_70617 = c[2]; 
Value P14_70618 = ({ const Value t162828[] = {K_70615, T4_70617}; call(G.at6_2743, undefined, t162828, uint32_t(2)); }); Value f3_70619 = ({ const Value t162829[] = {K_70615}; call(G.near6_1913, undefined, t162829, uint32_t(1)); }); Value s2_70620 = get(i_70616, NM(72), SITE(106843));
(void)({ const Value t162830 = P14_70618; ({ const Value t162831[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t162832 = K_70615; ({ const Value t162833[] = {({ const Value t162834 = K_70615; ({ const Value t162835[] = {get(get(K_70615, NM(190), SITE(106844)), NM(238), SITE(106845)), ({ const Value t162836 = get(K_70615, NM(190), SITE(106846)); ({ const Value t162837[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t162836, NM(229), SITE(106847), t162837, uint32_t(1)); }); }), Value(0.45)}; invoke(t162834, NM(189), SITE(106848), t162835, uint32_t(3)); }); })}; invoke(t162832, NM(188), SITE(106849), t162833, uint32_t(1)); }); }), Value(false)}; invoke(t162830, NM(203), SITE(106850), t162831, uint32_t(3)); }); });
(void)({ const Value t162838 = P14_70618; ({ const Value t162839[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t162840 = K_70615; ({ const Value t162841[] = {({ const Value t162842 = K_70615; ({ const Value t162843[] = {get(get(K_70615, NM(190), SITE(106851)), NM(238), SITE(106852)), G.WHITE23_2619, Value(0.4)}; invoke(t162842, NM(189), SITE(106853), t162843, uint32_t(3)); }); }), Value(0.6)}; invoke(t162840, NM(188), SITE(106854), t162841, uint32_t(2)); }); }), Value(1.0)}; invoke(t162838, NM(205), SITE(106855), t162839, uint32_t(3)); }); });
(void)({ const Value t162844[] = {K_70615, P14_70618, listed({listed({Value((-17.0)), Value(7.0), TX(2111)}), listed({Value(15.0), Value(8.0), TX(2150)}), listed({Value((-11.0)), Value(5.0), TX(2150)}), listed({Value(19.0), Value(6.0), TX(2111)})}), s2_70620}; call(G.trees_2748, undefined, t162844, uint32_t(4)); });
(void)({ const Value t162845 = P14_70618; ({ const Value t162846[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t162847[] = {G.VERM_2624}; call(f3_70619, undefined, t162847, uint32_t(1)); })}; invoke(t162845, NM(456), SITE(106856), t162846, uint32_t(2)); }); });
(void)({ const Value t162848 = P14_70618; ({ const Value t162849[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t162850[] = {G.VERM_2624}; call(f3_70619, undefined, t162850, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_70618, NM(191), SITE(106857))))))}; invoke(t162848, NM(205), SITE(106858), t162849, uint32_t(3)); }); });
(void)({ const Value t162851[] = {K_70615, P14_70618, Value(9.6), Value(2.0)}; call(G.lantern_2737, undefined, t162851, uint32_t(4)); });
for (Walk t162852(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t162852.next();) { const Value t162853 = listOf(t162852.now()); Value a2_70621 = element(t162853, 0.0); Value r_70622 = element(t162853, 1.0);
(void)({ const Value t162854 = P14_70618; ({ const Value t162855[] = {({ const Value t162856[] = {add(s2_70620, a2_70621), a2_70621, Value(0.2), Value((num(r_70622) * 1.3)), r_70622, Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t162856, uint32_t(7)); }), ({ const Value t162857[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_70619, undefined, t162857, uint32_t(1)); })}; invoke(t162854, NM(203), SITE(106859), t162855, uint32_t(2)); }); });
}
{ double e_70623 = 0.0;
for (; (e_70623 < 7.0); (e_70623 = (e_70623 + 1.0))) {
(void)({ const Value t162859 = P14_70618; ({ const Value t162860[] = {({ const Value t162861[] = {add(s2_70620, Value((e_70623 * 5.0))), Value(((-18.0) + (e_70623 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_1930, undefined, t162861, uint32_t(7)); }), ({ const Value t162862[] = {(less(({ const Value t162863 = G.WHEN_2632; ({ const Value t162864[] = {Value((num(({ const Value t162865[] = {K_70615}; call(G.dayOf2_2627, undefined, t162865, uint32_t(1)); })) - 30.0))}; invoke(t162863, NM(2845), SITE(106860), t162864, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_70619, undefined, t162862, uint32_t(1)); }), Value(false)}; invoke(t162859, NM(203), SITE(106861), t162860, uint32_t(3)); }); });
} }
{ double e_70624 = 0.0;
for (; (e_70624 < 4.0); (e_70624 = (e_70624 + 1.0))) {
{
double u_70625 = ({ double t162867 = (num(get(K_70615, NM(94), SITE(106862))) * 0.18); (t162867 + (e_70624 * 1.7)); });
(void)({ const Value t162868 = P14_70618; ({ const Value t162869[] = {({ const Value t162870[] = {Value(e_70624), Value((((-7.0) + (14.0 * num(({ const Value t162871 = T4_70617; ({ const Value t162872[] = {Value(e_70624)}; invoke(t162871, NM(97), SITE(106863), t162872, uint32_t(1)); }); })))) + (2.4 * std::sin(u_70625)))), Value(((-0.5) + (0.2 * std::cos((u_70625 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_1930, undefined, t162870, uint32_t(7)); }), ({ const Value t162873[] = {({ Value t162874 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t162874, Jmod(e_70624, 3.0)); })}; call(f3_70619, undefined, t162873, uint32_t(1)); }), Value(false)}; invoke(t162868, NM(203), SITE(106864), t162869, uint32_t(3)); }); });
}
} }
(void)({ const Value t162875 = K_70615; ({ const Value t162876[] = {Value(({ double t162877 = (num(get(i_70616, NM(81), SITE(106865))) - 1.0); (t162877 + (2.0 * std::sin((num(get(K_70615, NM(94), SITE(106866))) * 0.1)))); })), Value((num(get(i_70616, NM(74), SITE(106867))) - 0.1)), ({ Obj* t162878 = object(3); copyInto(t162878, ({ const Value t162879 = K_70615; ({ const Value t162880[] = {s2_70620}; invoke(t162879, NM(323), SITE(106868), t162880, uint32_t(1)); }); })); t162878->put(NM(102), TX(7837)); t162878->put(NM(103), TX(7837)); Value{t162878}; })}; invoke(t162875, NM(96), SITE(106869), t162876, uint32_t(3)); }); });
return undefined;
}
// ricework 92776
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_71087 = c[0]; Value q2_71088 = c[1]; Value T4_71089 = c[2]; 
const Value t164111 = listOf(({ const Value t164109[] = {({ const Value t164110[] = {K_71087}; call(G.dayOf2_2627, undefined, t164110, uint32_t(1)); })}; call(G.crop2_2633, undefined, t164109, uint32_t(1)); })); Value k_71090 = element(t164111, 0.0); double dir_71091 = (less(({ const Value t164112 = T4_71089; ({ const Value t164113[] = {Value(1.0)}; invoke(t164112, NM(97), SITE(107522), t164113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164117 = listOf(({ const Value t164114[] = {get(K_71087, NM(94), SITE(107523)), Value(0.8), Value(44.0), Value((num(({ const Value t164115 = T4_71089; ({ const Value t164116[] = {Value(2.0)}; invoke(t164115, NM(97), SITE(107524), t164116, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_2690, undefined, t164114, uint32_t(5)); })); Value u_71092 = element(t164117, 0.0); Value a2_71093 = element(t164117, 1.0); Value X_71094 = ({ Value t164118 = get(q2_71088, NM(81), SITE(107525)); add(t164118, Value((dir_71091 * num(u_71092)))); }); Value P14_71095 = ({ const Value t164119[] = {K_71087, ({ const Value t164120 = K_71087; ({ const Value t164121[] = {X_71094, get(q2_71088, NM(74), SITE(107526))}; invoke(t164120, NM(260), SITE(107527), t164121, uint32_t(2)); }); }), add(({ const Value t164122 = K_71087; ({ const Value t164123[] = {({ const Value t164124 = get(K_71087, NM(62), SITE(107528)); ({ const Value t164125[] = {X_71094, get(q2_71088, NM(74), SITE(107529))}; invoke(t164124, NM(6), SITE(107530), t164125, uint32_t(2)); }); }), get(q2_71088, NM(74), SITE(107531))}; invoke(t164122, NM(261), SITE(107532), t164123, uint32_t(2)); }); }), Value(1.0)), get(T4_71089, NM(191), SITE(107533)), get(T4_71089, NM(196), SITE(107534)), Value(dir_71091)}; call(G.pen5_2630, undefined, t164119, uint32_t(6)); }); Value f3_71096 = ({ const Value t164126[] = {K_71087}; call(G.near6_1913, undefined, t164126, uint32_t(1)); }); Value g_71097 = get(get(K_71087, NM(99), SITE(107535)), NM(151), SITE(107536));
(void)({ const double t164127 = 0.9; set(get(K_71087, NM(99), SITE(107537)), NM(135), Value(t164127), SITE(107538)); t164127; });
if ((equal(k_71090, TX(20)) || (equal(k_71090, TX(1841)) && less(({ const Value t164128[] = {K_71087}; call(G.dayOf2_2627, undefined, t164128, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_71098 = 0.0;
for (; (j_71098 < 2.0); (j_71098 = (j_71098 + 1.0))) {
(void)({ const Value t164130 = K_71087; ({ const Value t164131[] = {({ Value t164132 = get(q2_71088, NM(81), SITE(107539)); add(t164132, Value((j_71098 * 3.0))); }), get(q2_71088, NM(74), SITE(107540)), ({ Obj* t164133 = object(7); copyInto(t164133, ({ const Value t164134 = K_71087; ({ const Value t164135[] = {({ Value t164136 = get(q2_71088, NM(78), SITE(107541)); add(t164136, Value(j_71098)); })}; invoke(t164134, NM(323), SITE(107542), t164135, uint32_t(1)); }); })); t164133->put(NM(115), Value(2.0)); t164133->put(NM(116), TX(7869)); t164133->put(NM(84), TX(608)); t164133->put(NM(94), Value(({ double t164137 = (num(get(K_71087, NM(94), SITE(107543))) * 0.3); (t164137 + j_71098); }))); t164133->put(NM(85), Value((truthy(j_71098) ? 1.0 : (-1.0)))); t164133->put(NM(103), TX(7870)); Value{t164133}; })}; invoke(t164130, NM(96), SITE(107544), t164131, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t164139 = get(K_71087, NM(99), SITE(107545)); ({ const double t164138 = (num(g_71097) * num(a2_71093)); set(t164139, NM(151), Value(t164138), SITE(107546)); t164138; }); });
if ((equal(k_71090, TX(44)) || equal(k_71090, TX(13)))) {
{
(void)({ const Value t164140 = P14_71095; ({ const Value t164141[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t164142[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_71096, undefined, t164142, uint32_t(1)); })}; invoke(t164140, NM(204), SITE(107547), t164141, uint32_t(5)); }); });
(void)({ const Value t164143 = P14_71095; ({ const Value t164144[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t164145[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_71096, undefined, t164145, uint32_t(1)); }), Value(1.4)}; invoke(t164143, NM(205), SITE(107548), t164144, uint32_t(3)); }); });
(void)({ const Value t164146 = P14_71095; ({ const Value t164147[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t164148[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71096, undefined, t164148, uint32_t(1)); })}; invoke(t164146, NM(207), SITE(107549), t164147, uint32_t(4)); }); });
(void)({ const Value t164149 = P14_71095; ({ const Value t164150[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t164151[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71096, undefined, t164151, uint32_t(1)); })}; invoke(t164149, NM(207), SITE(107550), t164150, uint32_t(4)); }); });
(void)({ const Value t164152 = P14_71095; ({ const Value t164153[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t164154[] = {listed({Value(96.0), Value(140.0), Value(60.0)})}; call(f3_71096, undefined, t164154, uint32_t(1)); })}; invoke(t164152, NM(203), SITE(107551), t164153, uint32_t(2)); }); });
(void)({ const Value t164155 = get(K_71087, NM(99), SITE(107552)); invoke(t164155, NM(54), SITE(107553), nullptr, uint32_t(0)); });
(void)({ const Value t164156 = get(K_71087, NM(99), SITE(107554)); ({ const Value t164157[] = {Value(0.0), Value(((-0.5) * num(get(T4_71089, NM(191), SITE(107555)))))}; invoke(t164156, NM(153), SITE(107556), t164157, uint32_t(2)); }); });
(void)({ const Value t164158 = K_71087; ({ const Value t164159[] = {X_71094, get(q2_71088, NM(74), SITE(107557)), ({ Obj* t164160 = object(5); copyInto(t164160, ({ const Value t164161 = K_71087; ({ const Value t164162[] = {get(q2_71088, NM(78), SITE(107558))}; invoke(t164161, NM(323), SITE(107559), t164162, uint32_t(1)); }); })); t164160->put(NM(115), Value(2.0)); t164160->put(NM(116), TX(7869)); t164160->put(NM(84), TX(847)); t164160->put(NM(85), Value(dir_71091)); Value{t164160}; })}; invoke(t164158, NM(96), SITE(107560), t164159, uint32_t(3)); }); });
(void)({ const Value t164163 = get(K_71087, NM(99), SITE(107561)); invoke(t164163, NM(61), SITE(107562), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t164164 = P14_71095; ({ const Value t164165[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t164166[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_71096, undefined, t164166, uint32_t(1)); })}; invoke(t164164, NM(204), SITE(107563), t164165, uint32_t(5)); }); });
(void)({ const Value t164167 = P14_71095; ({ const Value t164168[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t164169[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71096, undefined, t164169, uint32_t(1)); })}; invoke(t164167, NM(204), SITE(107564), t164168, uint32_t(5)); }); });
(void)({ const Value t164170 = P14_71095; ({ const Value t164171[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t164172[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_71096, undefined, t164172, uint32_t(1)); })}; invoke(t164170, NM(204), SITE(107565), t164171, uint32_t(5)); }); });
(void)({ const Value t164173 = P14_71095; ({ const Value t164174[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t164175[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_71096, undefined, t164175, uint32_t(1)); })}; invoke(t164173, NM(203), SITE(107566), t164174, uint32_t(2)); }); });
(void)({ const Value t164176 = P14_71095; ({ const Value t164177[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t164178[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_71096, undefined, t164178, uint32_t(1)); })}; invoke(t164176, NM(204), SITE(107567), t164177, uint32_t(5)); }); });
(void)({ const Value t164179 = P14_71095; ({ const Value t164180[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t164181[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_71096, undefined, t164181, uint32_t(1)); }), Value(2.0)}; invoke(t164179, NM(205), SITE(107568), t164180, uint32_t(3)); }); });
}
}
(void)({ const Value t164182 = g_71097; set(get(K_71087, NM(99), SITE(107569)), NM(151), t164182, SITE(107570)); t164182; });
return undefined;
}
// deckbox 93353
Value w11735(const Call& c) { Globals& G = *now_; (void)c;     Value K_71521 = c[0]; Value q2_71522 = c[1]; Value T4_71523 = c[2]; 
Value P14_71524 = ({ const Value t165417[] = {K_71521, T4_71523}; call(G.at7_2782, undefined, t165417, uint32_t(2)); }); Value f3_71525 = ({ const Value t165418[] = {K_71521}; call(G.near6_1913, undefined, t165418, uint32_t(1)); }); Value k_71526 = ({ const Value t165419[] = {get(q2_71522, NM(78), SITE(108296)), Value(3.0)}; call(G.mod2_2693, undefined, t165419, uint32_t(2)); });
if (equal(k_71526, Value(0.0))) {
{
(void)({ const Value t165420 = P14_71524; ({ const Value t165421[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t165422[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_71525, undefined, t165422, uint32_t(1)); })}; invoke(t165420, NM(204), SITE(108297), t165421, uint32_t(5)); }); });
(void)({ const Value t165423 = P14_71524; ({ const Value t165424[] = {TX(7917), Value(0.0), Value(0.36), Value(0.5), ({ const Value t165425[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_71525, undefined, t165425, uint32_t(1)); })}; invoke(t165423, NM(60), SITE(108298), t165424, uint32_t(5)); }); });
(void)({ const Value t165426 = P14_71524; ({ const Value t165427[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t165428 = K_71521; ({ const Value t165429[] = {({ const Value t165430 = K_71521; ({ const Value t165431[] = {({ const Value t165432 = get(K_71521, NM(190), SITE(108299)); ({ const Value t165433[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t165432, NM(229), SITE(108300), t165433, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t165434[] = {K_71521}; call(G.eve3_2639, undefined, t165434, uint32_t(1)); })}; invoke(t165430, NM(189), SITE(108301), t165431, uint32_t(3)); }); })}; invoke(t165428, NM(188), SITE(108302), t165429, uint32_t(1)); }); })}; invoke(t165426, NM(204), SITE(108303), t165427, uint32_t(5)); }); });
(void)({ const Value t165435 = P14_71524; ({ const Value t165436[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t165437[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71525, undefined, t165437, uint32_t(1)); }), Value(false)}; invoke(t165435, NM(203), SITE(108304), t165436, uint32_t(3)); }); });
}
} else {
if (equal(k_71526, Value(1.0))) {
{
(void)({ const Value t165438 = P14_71524; ({ const Value t165439[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t165440[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_71525, undefined, t165440, uint32_t(1)); })}; invoke(t165438, NM(204), SITE(108305), t165439, uint32_t(5)); }); });
(void)({ const Value t165441 = P14_71524; ({ const Value t165442[] = {TX(7918), Value(0.0), Value(1.3), Value(0.34), ({ const Value t165443[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_71525, undefined, t165443, uint32_t(1)); })}; invoke(t165441, NM(60), SITE(108306), t165442, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t165444[] = {K_71521, P14_71524, Value(0.0), Value(3.2)}; call(G.mast3_2791, undefined, t165444, uint32_t(4)); });
(void)({ const Value t165445[] = {K_71521, P14_71524, Value(0.0), Value(3.0), ({ const Value t165446[] = {K_71521, get(q2_71522, NM(81), SITE(108307))}; call(G.limitOf_2794, undefined, t165446, uint32_t(2)); }), Value(0.46)}; call(G.ring2_2790, undefined, t165445, uint32_t(6)); });
}
}
}
return undefined;
}
// B6 93781
Value w11780(const Call& c) { (void)c;     Value w_71772 = c[0]; Value d_71773 = c[1]; Value h4_71774 = c[2]; Value m3_71775 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_71772, d_71773, h4_71774}), m3_71775});
}
// wagon 95742
Value w11926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_72367 = c[0]; Value j_72368 = c[1]; Value n3_72369 = c[2]; Value f3_72370 = c[3]; Value b_72371 = c[4]; Value r_72372 = c[5]; Value far6_72373 = c[6]; Value seed2_72374 = c[7]; 
Value L2_72375 = get(self, NM(190), SITE(109361)); Value d_72376 = listed({Value(({ Value t167043 = element(f3_72370, 0.0); (num(t167043) - num(element(b_72371, 0.0))); })), Value(({ Value t167044 = element(f3_72370, 1.0); (num(t167044) - num(element(b_72371, 1.0))); })), Value(({ Value t167045 = element(f3_72370, 2.0); (num(t167045) - num(element(b_72371, 2.0))); }))}); double len_72377 = ({ const double t167047 = ({ Value t167046 = element(d_72376, 0.0); Jhypot(num(t167046), num(element(d_72376, 2.0))); }); truthy(t167047) ? t167047 : 1.0; }); Value U2_72378 = ({ const Value t167048 = d_72376; ({ const Value t167049[] = {Value(function(w11927, "", 1, {Value(len_72377)}, 2))}; invoke(t167048, NM(41), SITE(109362), t167049, uint32_t(1)); }); }); Value V3_72379 = listed({Value((-num(element(U2_72378, 2.0)))), Value(0.0), element(U2_72378, 0.0)}); Value m3_72380 = ({ const Value t167050 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t167051[] = {Value(function(w11928, "", 1, {f3_72370, b_72371}, 2))}; invoke(t167050, NM(41), SITE(109363), t167051, uint32_t(1)); }); }); double h4_72381 = (len_72377 / 2.0); double near11_72383 = ((({ double t167054 = ({ Value t167052 = element(m3_72380, 0.0); (num(t167052) * num(element(V3_72379, 0.0))); }); (t167054 + ({ Value t167053 = element(m3_72380, 2.0); (num(t167053) * num(element(V3_72379, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_72384 = ((({ double t167057 = ({ Value t167055 = element(m3_72380, 0.0); (num(t167055) * num(element(U2_72378, 0.0))); }); (t167057 + ({ Value t167056 = element(m3_72380, 2.0); (num(t167056) * num(element(U2_72378, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim6_72386 = get(self, NM(179), SITE(109364));

Value glass3_72390 = (less(dim6_72386, Value(0.3), 1) ? ({ const Value t167058[] = {G.GLASS6_2907, listed({Value(255.0), Value(226.0), Value(170.0)}), dim6_72386}; call(G.mix33_2904, undefined, t167058, uint32_t(3)); }) : G.GLASS6_2907); double gk_72391 = (less(dim6_72386, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_72393 = Value(function(w11936, "lamp8", 2, {dim6_72386, m3_72380, U2_72378, V3_72379, self}, 2));

bool first3_72395 = equal(j_72368, Value(0.0)); bool last3_72396 = equal(j_72368, Value((num(n3_72369) - 1.0)));
(void)f11934(h4_72381, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (equal(what_72367, TX(7947))) {
{
double w2_72450 = 1.68; double N8_72451 = 13.0;
if ((first3_72395 || last3_72396)) {
{
double g_72452 = (first3_72395 ? 1.0 : (-1.0));
(void)f11937(g_72452, N8_72451, 1.1, 4.5, w2_72450, G.WHITE24_2898, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11933(((g_72452 > 0.0) ? (-h4_72381) : ((-h4_72381) + N8_72451)), ((g_72452 > 0.0) ? (h4_72381 - N8_72451) : h4_72381), 0.9, 4.5, w2_72450, G.WHITE24_2898, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932(((g_72452 > 0.0) ? (-h4_72381) : ((-h4_72381) + (N8_72451 * 0.3))), Value(((g_72452 > 0.0) ? (h4_72381 - (N8_72451 * 0.3)) : h4_72381)), 1.5, 2.0, w2_72450, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((g_72452 > 0.0) ? ((-h4_72381) + 2.0) : (((-h4_72381) + N8_72451) + 1.0)), ((g_72452 > 0.0) ? ((h4_72381 - N8_72451) - 1.0) : (h4_72381 - 2.0)), 2.6, 3.4, w2_72450, 1.4, 0.8, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167059 = L2_72375; ({ const Value t167060[] = {f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.5)))), Value(3.5), (-1.0), m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.5)))), Value(3.5), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.72)))), Value(4.15), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((g_72452 * (h4_72381 - (N8_72451 * 0.72)))), Value(4.15), (-1.0), m3_72380, U2_72378, V3_72379), G.GLASS6_2907, Value(3.0)}; invoke(t167059, NM(1588), SITE(109365), t167060, uint32_t(6)); }); });
(void)({ const Value t167061[] = {Value((g_72452 * h4_72381)), Value(1.7)}; call(lamp8_72393, undefined, t167061, uint32_t(2)); });
}
} else {
{
(void)f11933((-h4_72381), h4_72381, 0.9, 4.5, w2_72450, G.WHITE24_2898, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.5, 2.0, w2_72450, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 2.0), (h4_72381 - 2.0), 2.6, 3.4, w2_72450, 1.4, 0.8, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
return undefined;
}
}
if (equal(what_72367, TX(6744))) {
{
double engines_72453 = (2.0 + double(i32((num(({ const Value t167062[] = {Value(5.0)}; call(r_72372, undefined, t167062, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_72454 = (less(({ const Value t167064[] = {Value(6.0)}; call(r_72372, undefined, t167064, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t167063[] = {Value(6.0)}; call(r_72372, undefined, t167063, uint32_t(1)); }), Value(0.8), 0) ? TX(6661) : TX(6662))); double w2_72455 = 1.5;
if (less(j_72368, Value(engines_72453), 0)) {
{
Value c3_72456 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f11933((-h4_72381), (h4_72381 - 0.3), 1.0, 1.9, w2_72455, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933(((-h4_72381) + 0.6), (h4_72381 - 4.8), 1.9, 4.3, 1.15, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933((h4_72381 - 4.6), (h4_72381 - 2.0), 1.9, 4.8, w2_72455, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11933((h4_72381 - 2.0), (h4_72381 - 0.5), 1.9, 3.0, 1.0, c3_72456, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((h4_72381 - 4.0), Value((h4_72381 - 2.6)), 3.4, 4.3, w2_72455, G.GLASS6_2907, 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (first3_72395) {
(void)({ const Value t167065[] = {Value(h4_72381), Value(3.2)}; call(lamp8_72393, undefined, t167065, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_72454, TX(3901)) || (Jmod(num(j_72368), 9.0) < 3.0))) {
{
(void)f11933((-h4_72381), h4_72381, 0.9, 1.25, 1.3, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
Value a2_72457 = ({ const Value t167066[] = {add(Value(10.0), j_72368)}; call(r_72372, undefined, t167066, uint32_t(1)); });
(void)f11933(((-h4_72381) + 0.7), (h4_72381 - 0.7), 1.25, 3.95, 1.3, ({ Value t167068 = G.BOX3_2905; element(t167068, double(i32((num(({ const Value t167067[] = {add(Value(20.0), j_72368)}; call(r_72372, undefined, t167067, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (less(a2_72457, Value(0.16), 3)) {
{
double q2_72458 = (less(a2_72457, Value(0.4), 0) ? 2.6 : 0.0);
(void)f11933((((-h4_72381) + 0.7) + q2_72458), ((h4_72381 - 0.7) - q2_72458), 3.98, 6.7, 1.3, ({ Value t167070 = G.BOX3_2905; element(t167070, double(i32((num(({ const Value t167069[] = {add(Value(60.0), j_72368)}; call(r_72372, undefined, t167069, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
}
} else {
if (equal(kind3_72454, TX(6661))) {
{
Value c3_72459 = ({ Value t167071 = G.BOX3_2905; element(t167071, (truthy(Jmod(num(j_72368), 5.0)) ? 6.0 : 4.0)); });
(void)f11933((-h4_72381), h4_72381, 0.9, 1.2, 1.2, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
{ double e_72461 = 0.0;
for (; (e_72461 < 5.0); (e_72461 = (e_72461 + 1.0))) {
{
const Value t167073 = listOf(f11938(e_72461)); Value v0_72463 = element(t167073, 0.0); Value y02_72464 = element(t167073, 1.0); const Value t167074 = listOf(f11938((e_72461 + 1.0))); Value v1_72465 = element(t167074, 0.0); Value y12_72466 = element(t167074, 1.0);
(void)({ const Value t167075 = L2_72375; ({ const Value t167076[] = {f11929(Value(((-h4_72381) + 1.0)), y02_72464, (near11_72383 * num(v0_72463)), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 1.0)), y02_72464, (near11_72383 * num(v0_72463)), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 1.0)), y12_72466, (near11_72383 * num(v1_72465)), m3_72380, U2_72378, V3_72379), f11929(Value(((-h4_72381) + 1.0)), y12_72466, (near11_72383 * num(v1_72465)), m3_72380, U2_72378, V3_72379), f11930(c3_72459, (0.78 + (0.1 * e_72461))), Value(3.0)}; invoke(t167075, NM(1588), SITE(109366), t167076, uint32_t(6)); }); });
}
} }
double u_72460 = (back4_72384 * (h4_72381 - 1.0));
{ double e_72468 = 0.0;
for (; (e_72468 < 8.0); (e_72468 = (e_72468 + 1.0))) {
{
double q2_72469 = ((e_72468 * M_PI) / 4.0); double q1_72470 = (q2_72469 + (M_PI / 4.0));
(void)({ const Value t167078 = L2_72375; ({ const Value t167079[] = {f11929(Value(u_72460), Value(2.8), 0.0, m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value((2.8 + (1.5 * std::sin(q2_72469)))), (1.5 * std::cos(q2_72469)), m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value((2.8 + (1.5 * std::sin(q1_72470)))), (1.5 * std::cos(q1_72470)), m3_72380, U2_72378, V3_72379), f11929(Value(u_72460), Value(2.8), 0.0, m3_72380, U2_72378, V3_72379), f11930(c3_72459, 0.75), Value(3.0)}; invoke(t167078, NM(1588), SITE(109367), t167079, uint32_t(6)); }); });
}
} }
(void)f11933((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK4_2897, undefined, back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
} else {
{
Value c3_72471 = ({ Value t167080 = G.BOX3_2905; element(t167080, (truthy(Jmod(num(j_72368), 4.0)) ? 4.0 : 5.0)); });
(void)f11933(((-h4_72381) + 0.4), (h4_72381 - 0.4), 2.0, 4.6, w2_72455, c3_72471, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932(((-h4_72381) + 3.0), Value((h4_72381 - 3.0)), 1.0, 2.0, 1.1, f11930(c3_72471, 0.7), MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
}
}
return undefined;
}
}
if (equal(what_72367, TX(7948))) {
{
double w2_72472 = 1.45;
if (first3_72395) {
{
Value c3_72473 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f11933((-h4_72381), (h4_72381 - 3.0), 1.0, 4.1, w2_72472, c3_72473, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11937(1.0, 3.0, 2.2, 4.1, w2_72472, c3_72473, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value((h4_72381 - 0.4)), 1.6, 2.1, w2_72472, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((h4_72381 - 3.6), Value((h4_72381 - 2.2)), 2.9, 3.7, w2_72472, G.GLASS6_2907, 3.0, 0.03, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167081[] = {Value(h4_72381), Value(2.2)}; call(lamp8_72393, undefined, t167081, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t167082 = listed({Value(54.0), Value(86.0), Value(140.0)}); f11933((-h4_72381), h4_72381, 1.0, 3.9, w2_72472, t167082, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
(void)f11932((-h4_72381), Value(h4_72381), 2.05, 3.15, w2_72472, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.25, 1.5, w2_72472, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.4), (h4_72381 - 1.2), 2.2, 3.0, w2_72472, 2.24, 1.35, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (last3_72396) {
(void)({ const Value t167083[] = {Value((-h4_72381)), Value(1.6)}; call(lamp8_72393, undefined, t167083, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_72367, TX(2061))) {
{
double w2_72474 = 1.42; Value c3_72475 = ({ Value t167084 = G.LOCAL_2906; element(t167084, double(i32(Jmod((Jmod(num(seed2_72374), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f11933((-h4_72381), h4_72381, 0.9, 3.8, w2_72474, c3_72475, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11932((-h4_72381), Value(h4_72381), 1.95, 3.15, w2_72474, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.6), (h4_72381 - 1.4), 2.1, 3.0, w2_72474, 2.0, 1.5, far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
double u_72476 = (back4_72384 * h4_72381);
(void)({ const Value t167085 = L2_72375; ({ const Value t167086[] = {f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(2.2), (-1.0), m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(2.2), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(3.1), 1.0, m3_72380, U2_72378, V3_72379), f11929(Value((u_72476 + (back4_72384 * 0.03))), Value(3.1), (-1.0), m3_72380, U2_72378, V3_72379), glass3_72390, Value(gk_72391)}; invoke(t167085, NM(1588), SITE(109368), t167086, uint32_t(6)); }); });
if (first3_72395) {
(void)({ const Value t167087[] = {Value(h4_72381), Value(1.7)}; call(lamp8_72393, undefined, t167087, uint32_t(2)); });
}
if (last3_72396) {
(void)({ const Value t167088[] = {Value((-h4_72381)), Value(1.7)}; call(lamp8_72393, undefined, t167088, uint32_t(2)); });
}
return undefined;
}
}
bool red_72397 = equal(what_72367, TX(6514)); double w_72398 = (red_72397 ? 1.32 : 1.48); Value c2_72399 = (red_72397 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_72395 && !red_72397)) {
{
(void)f11937(1.0, 7.0, 1.4, 4.1, w_72398, c2_72399, h4_72381, L2_72375, near11_72383, back4_72384, m3_72380, U2_72378, V3_72379);
(void)f11933((-h4_72381), (h4_72381 - 7.0), 1.0, 4.1, w_72398, c2_72399, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)({ const Value t167089 = L2_72375; ({ const Value t167090[] = {f11929(Value((h4_72381 - 3.4)), Value(3.05), (-1.1), m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 3.4)), Value(3.05), 1.1, m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 5.0)), Value(3.75), 1.1, m3_72380, U2_72378, V3_72379), f11929(Value((h4_72381 - 5.0)), Value(3.75), (-1.1), m3_72380, U2_72378, V3_72379), G.GLASS6_2907, Value(3.0)}; invoke(t167089, NM(1588), SITE(109369), t167090, uint32_t(6)); }); });
}
} else {
(void)f11933((-h4_72381), h4_72381, 1.0, (red_72397 ? 3.7 : 4.1), w_72398, c2_72399, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_72384, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
}
(void)f11932((-h4_72381), Value(((first3_72395 && !red_72397) ? (h4_72381 - 3.0) : h4_72381)), 1.05, 1.45, w_72398, f11930(c2_72399, 0.72), 3.0, 0.015, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
(void)f11935(((-h4_72381) + 1.2), (first3_72395 ? (h4_72381 - (red_72397 ? 5.0 : 8.0)) : (h4_72381 - 1.0)), 2.2, 3.15, w_72398, (red_72397 ? 2.1 : 2.4), (red_72397 ? 1.5 : 1.8), far6_72373, glass3_72390, gk_72391, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
if (first3_72395) {
(void)({ const Value t167091[] = {Value(h4_72381), Value(1.8)}; call(lamp8_72393, undefined, t167091, uint32_t(2)); });
}
if (last3_72396) {
(void)({ const Value t167092[] = {Value((-h4_72381)), Value(1.8)}; call(lamp8_72393, undefined, t167092, uint32_t(2)); });
}
return undefined;
}
// africa 96258
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72569 = c[0]; 
return ({ Arr* t167242 = array(2); spread(t167242, (truthy(get(R3_72569, NM(1512), SITE(109474))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t167242, (truthy(get(R3_72569, NM(1531), SITE(109475))) ? G.FARS_2941 : Value(array()))); Value{t167242}; });
}
// r 96355
double f11976(double i_72618, Value p_72614) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t167389[] = {p_72614, Value(i_72618), Value(32.0)}; call(G.hash_29, undefined, t167389, uint32_t(3)); }))));
}
// function 96488
Value w11993(const Call& c) { (void)c;     Value a2_72744 = c[0]; Value b_72745 = c[1]; 
return Value(({ const double t167612 = ({ Value t167610 = element(b_72745, 0.0); (num(t167610) - num(element(a2_72744, 0.0))); }); truthy(t167612) ? t167612 : ({ Value t167611 = element(b_72745, 1.0); (num(t167611) - num(element(a2_72744, 1.0))); }); }));
}
// function 96748
Value w12060(const Call& c) { (void)c;     Value f3_72992 = c[0]; 
return add(get(f3_72992, NM(1630), SITE(110047)), Value(0.8));
}
// function 97192
Value w12192(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73659 = c[0]; 
return Value((num(({ const Value t168891[] = {f3_73659}; call(o_73655, undefined, t168891, uint32_t(1)); })) - 1.15));
}
// P14 97267
Value f12214(double e_73801, double r_73802, double u_73803, Value pt_73796, Value f3_73797, Value o_73798, Value Q_73786, Value wd_73790) { 
Value p_73804 = ({ const Value t169043[] = {f3_73797, add(add(o_73798, Value((num(get(Q_73786, NM(77), SITE(110615))) * 9.0))), Value(((std::sin(e_73801) * r_73802) * 24.0))), Value(u_73803)}; call(pt_73796, undefined, t169043, uint32_t(3)); }); double d_73805 = (((std::cos(e_73801) * r_73802) * num(wd_73790)) * 1.15);
return listed({({ Value t169044 = element(p_73804, 0.0); add(t169044, Value((num(get(f3_73797, NM(86), SITE(110616))) * d_73805))); }), element(p_73804, 1.0), Value(({ Value t169045 = element(p_73804, 2.0); (num(t169045) - (num(get(f3_73797, NM(99), SITE(110617))) * d_73805)); }))});
}
// look 97369
Value w12227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_73843 = (truthy(get(get(self, NM(524), SITE(110739)), NM(1547), SITE(110740))) ? (less(get(get(self, NM(524), SITE(110729)), NM(77), SITE(110730)), Value(0.0), 1) ? Value((num(get(get(self, NM(524), SITE(110725)), NM(100), SITE(110726))) - 20.0)) : add(get(get(self, NM(524), SITE(110727)), NM(169), SITE(110728)), Value(20.0))) : (({ Value t169139 = get(get(self, NM(524), SITE(110737)), NM(100), SITE(110738)); !equal(t169139, ({ 0.0; undefined; })); }) ? Value((num(({ Value t169138 = get(get(self, NM(524), SITE(110731)), NM(100), SITE(110732)); add(t169138, get(get(self, NM(524), SITE(110733)), NM(169), SITE(110734))); })) / 2.0)) : get(get(self, NM(524), SITE(110735)), NM(1027), SITE(110736)))); Value n3_73844 = ({ const Value t169140 = get(self, NM(1122), SITE(110741)); ({ const Value t169141[] = {s2_73843}; invoke(t169140, NM(2913), SITE(110742), t169141, uint32_t(1)); }); });
if ((std::fabs((num(n3_73844) - num(get(self, NM(86), SITE(110743))))) > 0.04)) {
{
(void)({ const Value t169142 = n3_73844; set(self, NM(86), t169142, SITE(110744)); t169142; });
if (truthy(get(self, NM(1765), SITE(110745)))) {
(void)({ const Value t169145 = ({ const Value t169143 = get(self, NM(83), SITE(110746)); ({ const Value t169144[] = {Value(function(w12228, "", 1, {}, 2))}; invoke(t169143, NM(4), SITE(110747), t169144, uint32_t(1)); }); }); set(self, NM(1599), t169145, SITE(110748)); t169145; });
}
}
}
return undefined;
}
// span5 97679
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value p_74108 = c[0]; Value y_74109 = c[1]; 
double a2_74110 = 1000000000.0; double b_74111 = (-1000000000.0);
{ double i_74112 = 0.0; double j_74113 = (num(lengthOf(p_74108, SITE(111143))) - 1.0);
for (; ({ double t169541 = i_74112; less(Value(t169541), lengthOf(p_74108, SITE(111144)), 0); }); (void)(j_74113 = ({ const double t169539 = i_74112; i_74112 = (t169539 + 1.0); t169539; }))) {
{
const Value t169542 = listOf(element(p_74108, j_74113)); Value x02_74114 = element(t169542, 0.0); Value y02_74115 = element(t169542, 1.0); const Value t169543 = listOf(element(p_74108, i_74112)); Value x12_74116 = element(t169543, 0.0); Value y12_74117 = element(t169543, 1.0);
if (equal(y02_74115, y12_74117)) {
{
if (less(({ const Value t169544[] = {Value((num(y02_74115) - num(y_74109)))}; call(G.abs10_2978, undefined, t169544, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_74110 = Jmin(Jmin(a2_74110, num(x02_74114)), num(x12_74116)));
(void)(b_74111 = Jmax(Jmax(b_74111, num(x02_74114)), num(x12_74116)));
}
}
continue;
}
}
double t_74118 = ({ double t169545 = (num(y_74109) - num(y02_74115)); (t169545 / (num(y12_74117) - num(y02_74115))); });
if (((t_74118 < 0.0) || (t_74118 > 1.0))) {
continue;
}
Value x_74119 = add(x02_74114, Value(((num(x12_74116) - num(x02_74114)) * t_74118)));
(void)(a2_74110 = Jmin(a2_74110, num(x_74119)));
(void)(b_74111 = Jmax(b_74111, num(x_74119)));
}
} }
return (({ double t169546 = a2_74110; (t169546 > b_74111); }) ? null : listed({Value(a2_74110), Value(b_74111)}));
}
// half 98101
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value p_74167 = c[0]; Value a2_74168 = c[1]; Value b_74169 = c[2]; Value keep4_74170 = c[3]; 
Value out7_74171 = Value(array());
{ double i_74174 = 0.0; double j_74175 = (num(lengthOf(p_74167, SITE(111213))) - 1.0);
for (; ({ double t169648 = i_74174; less(Value(t169648), lengthOf(p_74167, SITE(111214)), 0); }); (void)(j_74175 = ({ const double t169646 = i_74174; i_74174 = (t169646 + 1.0); t169646; }))) {
{
double e_74176 = f12290(element(p_74167, j_74175), b_74169, a2_74168, keep4_74170); double f3_74177 = f12290(element(p_74167, i_74174), b_74169, a2_74168, keep4_74170);
if (!((e_74176 >= 0.0) == (f3_74177 >= 0.0))) {
{
double t_74178 = (e_74176 / (e_74176 - f3_74177));
(void)({ const Value t169649 = out7_74171; ({ const Value t169650[] = {listed({({ const Value t169651[] = {element(element(p_74167, j_74175), 0.0), element(element(p_74167, i_74174), 0.0), Value(t_74178)}; call(G.mix_26, undefined, t169651, uint32_t(3)); }), ({ const Value t169652[] = {element(element(p_74167, j_74175), 1.0), element(element(p_74167, i_74174), 1.0), Value(t_74178)}; call(G.mix_26, undefined, t169652, uint32_t(3)); })})}; invoke(t169649, NM(5), SITE(111215), t169650, uint32_t(1)); }); });
}
}
if ((f3_74177 >= 0.0)) {
(void)({ const Value t169653 = out7_74171; ({ const Value t169654[] = {element(p_74167, i_74174)}; invoke(t169653, NM(5), SITE(111216), t169654, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out7_74171, SITE(111217)), Value(2.0), 1) && less(({ const Value t169655[] = {({ const Value t169656[] = {out7_74171}; call(G.area4_2979, undefined, t169656, uint32_t(1)); })}; call(G.abs10_2978, undefined, t169655, uint32_t(1)); }), Value(0.001), 1)) ? out7_74171 : null);
}
// flank3 98165
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74203 = c[0]; Value col_74204 = c[1]; Value tone3_74205 = c[2]; 
if (truthy(({ const Value t169726 = ({ const Value t169725 = ({ const Value t169724 = ({ const bool t169723 = !truthy(get(s2_74203, NM(99), SITE(111270))); t169723 ? Value(t169723) : get(tone3_74205, NM(292), SITE(111271)); }); truthy(t169724) ? t169724 : Value(!truthy(get(tone3_74205, NM(887), SITE(111272)))); }); truthy(t169725) ? t169725 : Value(less(get(s2_74203, NM(32), SITE(111273)), Value(2.5), 0)); }); truthy(t169726) ? t169726 : Value(!equal(get(s2_74203, NM(9), SITE(111274)), TX(2242))); }))) {
return col_74204;
}
Value l_74206 = Value(array());
for (Walk t169727(listed({Value(0.04), Value(0.96)})); t169727.next();) { Value u_74208 = t169727.now();
for (Walk t169728(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t169728.next();) { Value v_74209 = t169728.now();
{
Value x_74210 = ({ Value t169729 = get(s2_74203, NM(297), SITE(111275)); add(t169729, Value((num(u_74208) * num(get(s2_74203, NM(32), SITE(111276)))))); }); Value y_74211 = ({ Value t169730 = get(s2_74203, NM(598), SITE(111277)); add(t169730, Value((num(v_74209) * num(get(s2_74203, NM(155), SITE(111278)))))); });
if (truthy(({ const Value t169731[] = {get(s2_74203, NM(571), SITE(111279)), x_74210, y_74211}; call(G.inside6_2982, undefined, t169731, uint32_t(3)); }))) {
(void)({ const Value t169732 = l_74206; ({ const Value t169733[] = {({ const Value t169734 = tone3_74205; ({ const Value t169735[] = {x_74210, y_74211}; invoke(t169734, NM(887), SITE(111280), t169735, uint32_t(2)); }); })}; invoke(t169732, NM(5), SITE(111281), t169733, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_74206, SITE(111282)), Value(5.0), 0)) {
return col_74204;
}
(void)({ const Value t169736 = l_74206; ({ const Value t169737[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169736, NM(21), SITE(111283), t169737, uint32_t(1)); }); });
Value m3_74207 = element(l_74206, std::floor((num(lengthOf(l_74206, SITE(111284))) * 0.6)));
return (({ Value t169740 = ({ const Value t169738[] = {m3_74207}; call(G.lum_2983, undefined, t169738, uint32_t(1)); }); less(t169740, add(({ const Value t169739[] = {col_74204}; call(G.lum_2983, undefined, t169739, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_74207 : col_74204);
}
// function 99160
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74280 = c.fn->held_()[0]; const Value Q_74279 = c.fn->held_()[1]; const Value dt_74274 = c.fn->held_()[2];  Value i_74287 = c[0]; 
return ({ const Value t169870[] = {element(get(P14_74280, NM(586), SITE(111373)), i_74287), element(get(Q_74279, NM(586), SITE(111374)), i_74287), Value(f12339(11.0, dt_74274))}; call(G.mix5_3030, undefined, t169870, uint32_t(3)); });
}
// G14 100302
Value f12424(Value q3_74711, Value up6_74700, Value P14_74612, Box* i_74681, Value lp_74701, Value at11_74623, double o_74702, Value oy_74607) { 
Value p_74712 = (equal(q3_74711, up6_74700) ? (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(112176))) ? element(P14_74612, i_74681->v) : element(P14_74612, add(i_74681->v, Value(1.0)))) : lp_74701);
return f12415(p_74712, Value(o_74702), Value((num(get(p_74712, NM(176), SITE(112177))) - 0.6)), oy_74607);
}
// seaOf 100420
Value w12448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74782 = c[0]; 
Value W6_74783 = get(get(get(self, NM(32), SITE(112281)), NM(62), SITE(112282)), NM(302), SITE(112283)); const Value t170994 = listOf(({ const Value t170992 = get(self, NM(32), SITE(112284)); ({ const Value t170993[] = {s2_74782}; invoke(t170992, NM(373), SITE(112285), t170993, uint32_t(1)); }); })); Value a2_74784 = element(t170994, 0.0); Value b_74785 = element(t170994, 1.0);
return (truthy(W6_74783) ? ({ const Value t170997 = ({ const Value t170996 = ({ const Value t170995 = element(W6_74783, a2_74784); truthy(t170995) ? t170995 : element(W6_74783, b_74785); }); truthy(t170996) ? t170996 : element(W6_74783, TX(26)); }); truthy(t170997) ? t170997 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// W6 100480
Value f12463(double a2_74877, Value b_74878, double y02_74879, double y12_74880, Value c3_74881, Value col_74871, Value L2_74811, Value R02_74823, Value p_74868) { if (missing(c3_74881)) c3_74881 = col_74871; 
return ({ const Value t171281 = L2_74811; ({ const Value t171282[] = {({ const Value t171283[] = {p_74868, Value(a2_74877), Value(y02_74879)}; call(R02_74823, undefined, t171283, uint32_t(3)); }), ({ const Value t171284[] = {p_74868, b_74878, Value(y02_74879)}; call(R02_74823, undefined, t171284, uint32_t(3)); }), ({ const Value t171285[] = {p_74868, b_74878, Value(y12_74880)}; call(R02_74823, undefined, t171285, uint32_t(3)); }), ({ const Value t171286[] = {p_74868, Value(a2_74877), Value(y12_74880)}; call(R02_74823, undefined, t171286, uint32_t(3)); }), c3_74881}; invoke(t171281, NM(1588), SITE(112470), t171282, uint32_t(5)); }); });
}
// one7 101271
Value w12585(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_75648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_75644 = c.fn->held_()[1]; const Value c2_75638 = c.fn->held_()[2]; const Value W6_75640 = c.fn->held_()[3]; const Value H5_75641 = c.fn->held_()[4]; const Value q2_75637 = c.fn->held_()[5]; const Value F6_75642 = c.fn->held_()[6]; const Value a2_75639 = c.fn->held_()[7]; const double low9_75645 = num(c.fn->held_()[8]); Box* r_75646 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_75657 = c[0]; 
Value was_75658 = get(kind3_75648->v, NM(916), SITE(114110));
(void)({ const bool t172772 = true; set(kind3_75648->v, NM(916), Value(t172772), SITE(114111)); t172772; });
(void)({ const double t172773 = 0.0; set(get(stay_75644, NM(83), SITE(114112)), NM(7), Value(t172773), SITE(114113)); t172773; });
(void)({ const Value t172774 = c2_75638; invoke(t172774, NM(54), SITE(114114), nullptr, uint32_t(0)); });
{ Finally fin_172775([&] {
(void)({ const Value t172776 = c2_75638; invoke(t172776, NM(61), SITE(114115), nullptr, uint32_t(0)); });
(void)({ const Value t172777 = was_75658; set(kind3_75648->v, NM(916), t172777, SITE(114116)); t172777; });
});
{
(void)({ const Value t172778 = c2_75638; ({ const Value t172779[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t172778, NM(1008), SITE(114117), t172779, uint32_t(6)); }); });
if (truthy(dry6_75657)) {
{
(void)({ const Value t172780 = c2_75638; invoke(t172780, NM(132), SITE(114118), nullptr, uint32_t(0)); });
(void)({ const Value t172781 = c2_75638; ({ const Value t172782[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t172781, NM(227), SITE(114119), t172782, uint32_t(4)); }); });
(void)({ const Value t172783 = c2_75638; invoke(t172783, NM(254), SITE(114120), nullptr, uint32_t(0)); });
}
}
(void)(r_75646->v = ({ Value t172789 = made(SHAPE(1779), {Value(0.0), Value(0.0), W6_75640, H5_75641}); Value t172790 = get(self, NM(32), SITE(114121)); f1872(c2_75638, t172789, t172790, ({ Obj* t172784 = object(14); copyInto(t172784, get(q2_75637, NM(92), SITE(114122))); t172784->put(NM(94), ({ const Value t172785 = self; const Value t172787 = get(t172785, NM(2457), SITE(114123)); const Value t172788 = add(t172787, Value(0.2)); set(t172785, NM(2457), t172788, SITE(114124)); t172788; })); t172784->put(NM(1302), null); t172784->put(NM(6), Value(0.5)); t172784->put(NM(128), Value((num(F6_75642) / 30.0))); t172784->put(NM(1303), Value(1.0)); t172784->put(NM(173), Value(0.0)); t172784->put(NM(351), Value(0.0)); t172784->put(NM(820), Value(0.0)); t172784->put(NM(288), a2_75639); t172784->put(NM(259), TX(1251)); t172784->put(NM(423), Value(low9_75645)); t172784->put(NM(40), Value(true)); t172784->put(NM(882), stay_75644); Value{t172784}; })); }));
}
}
return undefined;
}
// dim4 102759
Value w12668(const Call& c) { (void)c;     Value P14_76014 = c[0]; 
return Value(!truthy(get(get(P14_76014, NM(80), SITE(114695)), NM(180), SITE(114696))));
}
// nose 104099
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76258 = c[0]; 
Value v_76259 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4056(P14_76258, v_76259, TX(35), made(SHAPE(596), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t174842[] = {P14_76258, ({ Arr* t174843 = array(1); spread(t174843, v_76259); const Value t174843r = call(G.pan_3164, undefined, t174843->a, uint32_t(t174843->n)); keep(t174843); t174843r; }), Value(function(w12761, "", 0, {P14_76258}, 2))}; call(G.inside7_3169, undefined, t174842, uint32_t(3)); });
(void)({ const Value t174844[] = {P14_76258, Value(136.0), Value(112.0)}; call(G.wipe2_3179, undefined, t174844, uint32_t(3)); });
(void)({ Value t174846 = ({ const Value t174845[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3161, undefined, t174845, uint32_t(4)); }); f4036(P14_76258, t174846, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174847 = P14_76258; ({ const Value t174848[] = {({ const Value t174849[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3163, undefined, t174849, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t174847, NM(1709), SITE(115060), t174848, uint32_t(4)); }); });
(void)({ const Value t174850 = P14_76258; ({ const Value t174851[] = {TX(1711), ({ const Value t174852[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3161, undefined, t174852, uint32_t(4)); })}; invoke(t174850, NM(217), SITE(115061), t174851, uint32_t(2)); }); });
(void)({ const Value t174853[] = {P14_76258, ({ const Value t174854[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_3164, undefined, t174854, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3187, undefined, t174853, uint32_t(4)); });
(void)({ const Value t174855[] = {P14_76258, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3186, undefined, t174855, uint32_t(6)); });
(void)({ const Value t174856[] = {P14_76258, Value(42.0), Value(70.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174856, uint32_t(7)); });
(void)({ const Value t174857[] = {P14_76258, Value(57.0), TX(1685)}; call(G.plate3_5882, undefined, t174857, uint32_t(3)); });
(void)({ const Value t174858 = P14_76258; ({ const Value t174859[] = {({ const Value t174860[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3163, undefined, t174860, uint32_t(4)); }), TX(1408)}; invoke(t174858, NM(169), SITE(115062), t174859, uint32_t(2)); }); });
(void)f4048(P14_76258, 88.0, 57.0, 4.6);
(void)({ const Value t174861 = P14_76258; ({ const Value t174862[] = {({ const Value t174863[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3162, undefined, t174863, uint32_t(5)); }), TX(1410)}; invoke(t174861, NM(169), SITE(115063), t174862, uint32_t(2)); }); });
return undefined;
}
// lid 104151
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76262 = c[0]; 
(void)({ const Value t174875 = P14_76262; ({ const Value t174876[] = {({ const Value t174877[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3162, undefined, t174877, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174875, NM(154), SITE(115067), t174876, uint32_t(3)); }); });
(void)({ const Value t174878 = P14_76262; ({ const Value t174879[] = {({ const Value t174880[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3162, undefined, t174880, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t174878, NM(154), SITE(115068), t174879, uint32_t(3)); }); });
return undefined;
}
// face 104522
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76330 = c[0]; 
(void)({ const Value t175327 = P14_76330; ({ const Value t175328[] = {({ const Value t175329[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175329, uint32_t(4)); }), TX(2349)}; invoke(t175327, NM(154), SITE(115196), t175328, uint32_t(2)); }); });
(void)({ const Value t175330 = P14_76330; ({ const Value t175331[] = {({ const Value t175332[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175332, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175330, NM(154), SITE(115197), t175331, uint32_t(3)); }); });
return undefined;
}
// nose 104790
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76367 = c[0]; 
(void)({ Value t175645 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4056(P14_76367, t175645, TX(32), made(SHAPE(1863), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t175647 = ({ const Value t175646[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3161, undefined, t175646, uint32_t(4)); }); f4036(P14_76367, t175647, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175648 = P14_76367; ({ const Value t175649[] = {TX(1711), ({ const Value t175650[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t175650, uint32_t(5)); })}; invoke(t175648, NM(217), SITE(115281), t175649, uint32_t(2)); }); });
(void)({ const Value t175651 = P14_76367; ({ const Value t175652[] = {({ const Value t175653[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3162, undefined, t175653, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t175651, NM(156), SITE(115282), t175652, uint32_t(4)); }); });
(void)({ const Value t175654[] = {P14_76367, ({ const Value t175655[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3162, undefined, t175655, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3187, undefined, t175654, uint32_t(4)); });
(void)({ const Value t175656[] = {P14_76367, Value(34.0), Value(53.0), TX(2318), Value(73.0), Value(64.0)}; call(G.bump2_5881, undefined, t175656, uint32_t(6)); });
(void)({ const Value t175657[] = {P14_76367, Value(44.0)}; call(G.keip_3233, undefined, t175657, uint32_t(2)); });
return undefined;
}
// lamps 105315
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76450 = c[0]; 
(void)({ const Value t176030 = ({ const Value t176029[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3247, undefined, t176029, uint32_t(5)); }); ({ const Value t176031[] = {P15_76450}; call(t176030, undefined, t176031, uint32_t(1)); }); });
(void)({ const Value t176032[] = {P15_76450, ({ const Value t176033[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_3164, undefined, t176033, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3187, undefined, t176032, uint32_t(4)); });
(void)({ const Value t176034[] = {P15_76450, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2318), Value(0.5), Value(1.4)}; call(G.slats_3186, undefined, t176034, uint32_t(9)); });
(void)({ const Value t176035 = P15_76450; ({ const Value t176036[] = {({ const Value t176037[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3163, undefined, t176037, uint32_t(3)); }), TX(1408)}; invoke(t176035, NM(169), SITE(115389), t176036, uint32_t(2)); }); });
(void)f4048(P15_76450, 84.0, 50.0, 4.6);
return undefined;
}
// nose 105878
Value w12899(const Call& c) { (void)c;     Value P14_76568 = c[0]; 
(void)f4077(P14_76568, TX(1430), made(SHAPE(1881), {Value(304.0)}));
return undefined;
}
// lid 106272
Value w12931(const Call& c) { (void)c;     Value P14_76642 = c[0]; 
(void)({ const Value t177099 = P14_76642; ({ const Value t177100[] = {TX(8233), TX(2349), Value(0.9)}; invoke(t177099, NM(154), SITE(115728), t177100, uint32_t(3)); }); });
return undefined;
}
// dash 108414
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77086 = c[0]; 
(void)({ const Value t180225 = P14_77086; ({ const Value t180226[] = {({ const Value t180227[] = {TX(8675)}; call(G.s_3291, undefined, t180227, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t180225, NM(154), SITE(116767), t180226, uint32_t(2)); }); });
(void)({ const Value t180228 = P14_77086; ({ const Value t180229[] = {({ const Value t180230[] = {TX(8676)}; call(G.s_3291, undefined, t180230, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t180228, NM(192), SITE(116768), t180229, uint32_t(4)); }); });
(void)({ const Value t180231 = P14_77086; ({ const Value t180232[] = {({ const Value t180233[] = {TX(8677)}; call(G.s_3291, undefined, t180233, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180231, NM(156), SITE(116769), t180232, uint32_t(4)); }); });
(void)({ const Value t180234 = P14_77086; ({ const Value t180235[] = {({ const Value t180236[] = {TX(8678)}; call(G.s_3291, undefined, t180236, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t180234, NM(156), SITE(116770), t180235, uint32_t(4)); }); });
(void)({ const Value t180237 = P14_77086; ({ const Value t180238[] = {({ const Value t180239[] = {TX(8679)}; call(G.s_3291, undefined, t180239, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180237, NM(156), SITE(116771), t180238, uint32_t(4)); }); });
(void)({ const Value t180240 = P14_77086; ({ const Value t180241[] = {({ const Value t180242[] = {TX(8680)}; call(G.s_3291, undefined, t180242, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t180240, NM(156), SITE(116772), t180241, uint32_t(4)); }); });
(void)({ const Value t180243 = P14_77086; ({ const Value t180244[] = {({ const Value t180245[] = {TX(8681)}; call(G.s_3291, undefined, t180245, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t180243, NM(154), SITE(116773), t180244, uint32_t(2)); }); });
for (Walk t180246(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t180246.next();) { const Value t180247 = listOf(t180246.now()); Value x_77088 = element(t180247, 0.0); Value y_77089 = element(t180247, 1.0); Value t180248 = element(t180247, 2.0); if (t180248.undef()) t180248 = Value(1.0); Value z_77090 = t180248;
{

Value A3_77092 = f13075(TX(8682), x_77088, z_77090, y_77089);
(void)({ const Value t180249 = P14_77086; ({ const Value t180250[] = {A3_77092, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t180249, NM(154), SITE(116774), t180250, uint32_t(2)); }); });
(void)({ const Value t180251 = P14_77086; ({ const Value t180252[] = {A3_77092, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t180251, NM(192), SITE(116775), t180252, uint32_t(4)); }); });
Value C3_77093 = f13075(TX(8683), x_77088, z_77090, y_77089);
(void)({ const Value t180253 = P14_77086; ({ const Value t180254[] = {C3_77093, TX(1408)}; invoke(t180253, NM(154), SITE(116776), t180254, uint32_t(2)); }); });
(void)({ const Value t180255 = P14_77086; ({ const Value t180256[] = {C3_77093, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t180255, NM(156), SITE(116777), t180256, uint32_t(4)); }); });
{ double i_77099 = 0.0;
for (; (i_77099 < 4.0); (i_77099 = (i_77099 + 1.0))) {
(void)({ const Value t180258 = P14_77086; ({ const Value t180259[] = {glue({TX(2295), Value((num(x_77088) - (((i_77099 > 2.0) ? 8.2 : 9.0) * num(z_77090)))), TX(25), Value((num(y_77089) - ((28.0 + (i_77099 * 1.9)) * num(z_77090)))), TX(8427), add(x_77088, Value((((i_77099 > 2.0) ? 8.2 : 9.0) * num(z_77090))))}), Value((0.5 * num(z_77090))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t180258, NM(156), SITE(116778), t180259, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t180260 = P14_77086; ({ const Value t180261[] = {({ const Value t180262[] = {TX(8684)}; call(G.s_3291, undefined, t180262, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t180260, NM(154), SITE(116779), t180261, uint32_t(2)); }); });
(void)({ const Value t180263 = P14_77086; ({ const Value t180264[] = {({ const Value t180265[] = {TX(8685)}; call(G.s_3291, undefined, t180265, uint32_t(1)); }), TX(1408)}; invoke(t180263, NM(154), SITE(116780), t180264, uint32_t(2)); }); });
for (Walk t180266(listed({Value(60.4), Value(68.0), Value(75.6)})); t180266.next();) { Value x_77100 = t180266.now();
(void)({ const Value t180267 = P14_77086; ({ const Value t180268[] = {glue({TX(2295), Value((num(x_77100) - 2.4)), TX(8686), add(x_77100, Value(2.4)), TX(8687)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t180267, NM(156), SITE(116781), t180268, uint32_t(4)); }); });
}
(void)({ const Value t180269 = P14_77086; ({ const Value t180270[] = {({ const Value t180271[] = {TX(8688)}; call(G.s_3291, undefined, t180271, uint32_t(1)); }), TX(1408)}; invoke(t180269, NM(154), SITE(116782), t180270, uint32_t(2)); }); });
{ double i_77101 = 0.0;
for (; (i_77101 < 7.0); (i_77101 = (i_77101 + 1.0))) {
{
(void)({ const Value t180273 = P14_77086; ({ const Value t180274[] = {({ const Value t180275[] = {Value((53.4 + (i_77101 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t180275, uint32_t(5)); }), ((i_77101 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2317))}; invoke(t180273, NM(154), SITE(116783), t180274, uint32_t(2)); }); });
(void)({ const Value t180276 = P14_77086; ({ const Value t180277[] = {({ const Value t180278[] = {Value((53.4 + (i_77101 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box4_3295, undefined, t180278, uint32_t(5)); }), TX(1408), Value(0.35)}; invoke(t180276, NM(154), SITE(116784), t180277, uint32_t(3)); }); });
}
} }
{ double i_77102 = 0.0;
for (; (i_77102 < 5.0); (i_77102 = (i_77102 + 1.0))) {
{
(void)({ const Value t180280 = P14_77086; ({ const Value t180281[] = {({ const Value t180282[] = {Value(((-62.0) + (i_77102 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180282, uint32_t(5)); }), TX(1408)}; invoke(t180280, NM(154), SITE(116785), t180281, uint32_t(2)); }); });
(void)({ const Value t180283 = P14_77086; ({ const Value t180284[] = {({ const Value t180285[] = {Value(((-62.0) + (i_77102 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t180285, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t180283, NM(156), SITE(116786), t180284, uint32_t(4)); }); });
}
} }
Value H5_77087 = ({ const Value t180286[] = {TX(8689)}; call(G.m_3292, undefined, t180286, uint32_t(1)); });
(void)({ const Value t180287 = P14_77086; ({ const Value t180288[] = {H5_77087, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180287, NM(154), SITE(116787), t180288, uint32_t(2)); }); });
(void)({ const Value t180289 = P14_77086; ({ const Value t180290[] = {H5_77087, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t180289, NM(192), SITE(116788), t180290, uint32_t(4)); }); });
(void)({ const Value t180291 = P14_77086; ({ const Value t180292[] = {H5_77087, Value(0.35), TX(1408), Value(0.7)}; invoke(t180291, NM(156), SITE(116789), t180292, uint32_t(4)); }); });
(void)({ const Value t180293 = P14_77086; ({ const Value t180294[] = {({ const Value t180295[] = {TX(8690)}; call(G.m_3292, undefined, t180295, uint32_t(1)); }), TX(1408)}; invoke(t180293, NM(154), SITE(116790), t180294, uint32_t(2)); }); });
(void)({ const Value t180296 = P14_77086; ({ const Value t180297[] = {({ const Value t180298[] = {TX(8691)}; call(G.s_3291, undefined, t180298, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t180296, NM(1709), SITE(116791), t180297, uint32_t(4)); }); });
(void)({ const Value t180299 = P14_77086; ({ const Value t180300[] = {({ const Value t180301[] = {TX(8692)}; call(G.m_3292, undefined, t180301, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t180299, NM(154), SITE(116792), t180300, uint32_t(2)); }); });
(void)({ const Value t180302 = P14_77086; ({ const Value t180303[] = {({ const Value t180304[] = {TX(8693)}; call(G.s_3291, undefined, t180304, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180302, NM(154), SITE(116793), t180303, uint32_t(2)); }); });
(void)({ const Value t180305 = P14_77086; ({ const Value t180306[] = {({ const Value t180307[] = {TX(8604)}; call(G.s_3291, undefined, t180307, uint32_t(1)); }), TX(1408)}; invoke(t180305, NM(154), SITE(116794), t180306, uint32_t(2)); }); });
(void)({ const Value t180308 = P14_77086; ({ const Value t180309[] = {({ const Value t180310[] = {TX(8694)}; call(G.s_3291, undefined, t180310, uint32_t(1)); }), TX(1408)}; invoke(t180308, NM(154), SITE(116795), t180309, uint32_t(2)); }); });
(void)({ const Value t180311 = P14_77086; ({ const Value t180312[] = {({ const Value t180313[] = {TX(8695)}; call(G.s_3291, undefined, t180313, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180311, NM(154), SITE(116796), t180312, uint32_t(2)); }); });
return undefined;
}
// function 108730
Value w13086(const Call& c) { (void)c;   const Value k_77187 = c.fn->held_()[0];  Value p_77190 = c[0]; 
if (equal(p_77190, TX(1375))) {
return p_77190;
}
Value h4_77191 = ({ const Value t180964 = p_77190; ({ const Value t180965[] = {TX(1380)}; invoke(t180964, NM(1028), SITE(117014), t180965, uint32_t(1)); }); }); const Value t180972 = listOf(({ const Value t180970 = ({ const Value t180968 = ({ const Value t180966 = p_77190; ({ const Value t180967[] = {TX(1380), TX(26)}; invoke(t180966, NM(1497), SITE(117015), t180967, uint32_t(2)); }); }); ({ const Value t180969[] = {TX(25)}; invoke(t180968, NM(45), SITE(117016), t180969, uint32_t(1)); }); }); ({ const Value t180971[] = {global(NM(1012), SITE(117017))}; invoke(t180970, NM(41), SITE(117018), t180971, uint32_t(1)); }); })); Value a2_77192 = element(t180972, 0.0); Value b_77193 = element(t180972, 1.0);
return glue({Value((num(a2_77192) * num(k_77187))), TX(25), b_77193, (truthy(h4_77191) ? TX(1380) : TX(26))});
}
// h4 109969
double f13137(double j_77559, double k3_77557, double k2_77556, Value p_77540, Value k_77555, Value A3_77547, Value q2_77541, Value B8_77548) { 
return ({ double t183419 = ({ double t183418 = ({ double t183417 = ((((2.0 * k3_77557) - (3.0 * k2_77556)) + 1.0) * num(element(p_77540, j_77559))); (t183417 + ({ Value t183416 = add(Value((k3_77557 - (2.0 * k2_77556))), k_77555); (num(t183416) * num(element(A3_77547, j_77559))); })); }); (t183418 + (((3.0 * k2_77556) - (2.0 * k3_77557)) * num(element(q2_77541, j_77559)))); }); (t183419 + ((k3_77557 - k2_77556) * num(element(B8_77548, j_77559)))); });
}
// pillar 113994
Value w13325(const Call& c) { (void)c;     Value P14_78563 = c[0]; Value x02_78564 = c[1]; Value y02_78565 = c[2]; Value x12_78566 = c[3]; Value y12_78567 = c[4]; Value a2_78568 = c[5]; Value b_78569 = c[6]; Value t190976 = c[7]; if (t190976.undef()) t190976 = listed({Value(24.0), Value(26.0), Value(28.0)}); Value col_78570 = t190976; 
double m3_78571 = ({ double t190977 = (num(add(x02_78564, x12_78566)) / 2.0); (t190977 + ((num(x12_78566) - num(x02_78564)) * 0.08)); }); double h4_78572 = (num(add(y02_78565, y12_78567)) / 2.0); Value d_78573 = glue({TX(2295), Value((num(x02_78564) - (num(a2_78568) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 - (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), Value((num(x12_78566) - (num(b_78569) / 2.0))), TX(25), y12_78567, TX(2296), add(x12_78566, Value((num(b_78569) / 2.0))), TX(25), y12_78567, TX(8002), Value((m3_78571 + (num(add(a2_78568, b_78569)) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x02_78564, Value((num(a2_78568) / 2.0))), TX(25), y02_78565, TX(2297)}); double i_78574 = (less(x02_78564, x12_78566, 0) ? (-1.0) : 1.0);
(void)({ const Value t190978 = P14_78563; ({ const Value t190979[] = {d_78573, col_78570}; invoke(t190978, NM(154), SITE(120575), t190979, uint32_t(2)); }); });
(void)({ const Value t190980 = P14_78563; ({ const Value t190981[] = {glue({TX(2295), add(x02_78564, Value(((i_78574 * num(a2_78568)) / 2.0))), TX(25), y02_78565, TX(8002), Value((m3_78571 + ((i_78574 * num(add(a2_78568, b_78569))) / 4.0))), TX(25), Value(h4_78572), TX(183), add(x12_78566, Value(((i_78574 * num(b_78569)) / 2.0))), TX(25), y12_78567}), Value(0.6), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.7)}; invoke(t190980, NM(156), SITE(120576), t190981, uint32_t(4)); }); });
return undefined;
}
// front 118497
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79640 = c[0]; 
(void)({ const Value t199121 = P14_79640; ({ const Value t199122[] = {({ const Value t199123[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199123, uint32_t(4)); }), TX(1408)}; invoke(t199121, NM(154), SITE(123612), t199122, uint32_t(2)); }); });
(void)({ const Value t199124 = P14_79640; ({ const Value t199125[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t199124, NM(513), SITE(123613), t199125, uint32_t(3)); }); });
(void)({ const Value t199126[] = {P14_79640, ({ const Value t199127[] = {G.E54f_3461}; call(G.half2_3316, undefined, t199127, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3323, undefined, t199126, uint32_t(6)); });
Value T4_79641 = ({ const Value t199128[] = {TX(12321)}; call(G.half2_3316, undefined, t199128, uint32_t(1)); });
(void)({ const Value t199129 = P14_79640; ({ const Value t199130[] = {T4_79641, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199129, NM(154), SITE(123614), t199130, uint32_t(2)); }); });
(void)({ const Value t199131 = P14_79640; ({ const Value t199132[] = {T4_79641, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t199131, NM(192), SITE(123615), t199132, uint32_t(4)); }); });
(void)({ const Value t199133[] = {P14_79640, ({ const Value t199134[] = {TX(12322)}; call(G.half2_3316, undefined, t199134, uint32_t(1)); }), ({ const Value t199135[] = {TX(12323)}; call(G.half2_3316, undefined, t199135, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3325, undefined, t199133, uint32_t(5)); });
(void)({ const Value t199136 = P14_79640; ({ const Value t199137[] = {({ const Value t199138[] = {TX(12324)}; call(G.shut_3318, undefined, t199138, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t199136, NM(169), SITE(123616), t199137, uint32_t(3)); }); });
(void)({ const Value t199139 = P14_79640; ({ const Value t199140[] = {({ const Value t199141[] = {TX(12325)}; call(G.shut_3318, undefined, t199141, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t199139, NM(169), SITE(123617), t199140, uint32_t(3)); }); });
(void)({ const Value t199142 = P14_79640; ({ const Value t199143[] = {({ const Value t199144[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box5_3321, undefined, t199144, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t199142, NM(154), SITE(123618), t199143, uint32_t(3)); }); });
(void)({ const Value t199145 = P14_79640; ({ const Value t199146[] = {({ const Value t199147[] = {TX(12326)}; call(G.run4_3319, undefined, t199147, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199145, NM(156), SITE(123619), t199146, uint32_t(4)); }); });
(void)({ const Value t199148 = P14_79640; ({ const Value t199149[] = {({ const Value t199150[] = {TX(12327)}; call(G.run4_3319, undefined, t199150, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199148, NM(156), SITE(123620), t199149, uint32_t(4)); }); });
(void)({ const Value t199151 = P14_79640; ({ const Value t199152[] = {({ const Value t199153[] = {TX(12328)}; call(G.half2_3316, undefined, t199153, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.36), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t199151, NM(192), SITE(123621), t199152, uint32_t(4)); }); });
(void)({ const Value t199154 = P14_79640; ({ const Value t199155[] = {({ const Value t199156[] = {TX(12329)}; call(G.shut_3318, undefined, t199156, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t199154, NM(1710), SITE(123622), t199155, uint32_t(4)); }); });
(void)({ const Value t199157 = P14_79640; ({ const Value t199158[] = {({ const Value t199159[] = {TX(12330)}; call(G.arch_3317, undefined, t199159, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199157, NM(156), SITE(123623), t199158, uint32_t(4)); }); });
(void)({ const Value t199160 = P14_79640; ({ const Value t199161[] = {({ const Value t199162[] = {TX(12331)}; call(G.run4_3319, undefined, t199162, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t199160, NM(1709), SITE(123624), t199161, uint32_t(4)); }); });
Value lid6_79642 = ({ const Value t199163[] = {TX(12332)}; call(G.shut_3318, undefined, t199163, uint32_t(1)); });
if (truthy(({ const Value t199164[] = {P14_79640}; call(G.LIT4_3331, undefined, t199164, uint32_t(1)); }))) {
{
(void)({ const Value t199165 = P14_79640; ({ const Value t199166[] = {({ const Value t199167[] = {TX(12333)}; call(G.shut_3318, undefined, t199167, uint32_t(1)); }), TX(1408)}; invoke(t199165, NM(169), SITE(123625), t199166, uint32_t(2)); }); });
(void)({ const Value t199168 = P14_79640; ({ const Value t199169[] = {({ const Value t199170[] = {TX(12334)}; call(G.shut_3318, undefined, t199170, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1339)})})}; invoke(t199168, NM(1710), SITE(123626), t199169, uint32_t(4)); }); });
for (Walk t199171(listed({Value(49.6), Value(63.0)})); t199171.next();) { Value x_79645 = t199171.now();
{
(void)({ const Value t199172 = P14_79640; ({ const Value t199173[] = {({ const Value t199174[] = {x_79645, Value(62.6), Value(5.8)}; call(G.ov2_3320, undefined, t199174, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t199172, NM(169), SITE(123627), t199173, uint32_t(2)); }); });
(void)({ const Value t199175 = P14_79640; ({ const Value t199176[] = {TX(166), ({ const Value t199177[] = {x_79645, Value(62.6), Value(4.9)}; call(G.ov2_3320, undefined, t199177, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t199175, NM(217), SITE(123628), t199176, uint32_t(3)); }); });
}
}
(void)({ const Value t199178 = P14_79640; ({ const Value t199179[] = {({ const Value t199180[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box5_3321, undefined, t199180, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.6)}; invoke(t199178, NM(1709), SITE(123629), t199179, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t199181 = P14_79640; ({ const Value t199182[] = {lid6_79642, Value(0.45), TX(2299), Value(0.8)}; invoke(t199181, NM(1709), SITE(123630), t199182, uint32_t(4)); }); });
(void)({ const Value t199183 = P14_79640; ({ const Value t199184[] = {lid6_79642, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199183, NM(1710), SITE(123631), t199184, uint32_t(4)); }); });
(void)({ Value t199186; t199186 = ({ const Value t199187 = get(get(P14_79640, NM(80), SITE(123632)), NM(451), SITE(123633)); if (t199187.none()) goto L199185; ({ const Value t199188[] = {made(SHAPE(1861), {TX(166), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t199187, NM(5), SITE(123634), t199188, uint32_t(1)); }); }); L199185: t199186; });
}
}
(void)({ const Value t199189 = P14_79640; ({ const Value t199190[] = {({ const Value t199191[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3320, undefined, t199191, uint32_t(4)); }), TX(1408)}; invoke(t199189, NM(169), SITE(123635), t199190, uint32_t(2)); }); });
Value L2_79643 = ({ const Value t199192[] = {TX(12335)}; call(G.shut_3318, undefined, t199192, uint32_t(1)); });
(void)({ const Value t199193 = P14_79640; ({ const Value t199194[] = {L2_79643, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199193, NM(169), SITE(123636), t199194, uint32_t(2)); }); });
(void)({ const Value t199195 = P14_79640; ({ const Value t199196[] = {TX(8000), ({ const Value t199197[] = {TX(12336)}; call(G.shut_3318, undefined, t199197, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t199195, NM(217), SITE(123637), t199196, uint32_t(3)); }); });
(void)({ const Value t199198 = P14_79640; ({ const Value t199199[] = {TX(1711), ({ const Value t199200[] = {TX(12337)}; call(G.shut_3318, undefined, t199200, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t199198, NM(217), SITE(123638), t199199, uint32_t(3)); }); });
{ double x_79646 = 45.0;
for (; (x_79646 < 74.0); (void)(x_79646 = (x_79646 + 3.0))) {
(void)({ const Value t199202 = P14_79640; ({ const Value t199203[] = {glue({TX(2295), Value(x_79646), TX(12338)}), Value(0.22), TX(2318), Value(0.55)}; invoke(t199202, NM(1709), SITE(123639), t199203, uint32_t(4)); }); });
} }
(void)({ const Value t199204 = P14_79640; ({ const Value t199205[] = {L2_79643, Value(0.4), TX(2299), Value(0.85)}; invoke(t199204, NM(1709), SITE(123640), t199205, uint32_t(4)); }); });
(void)({ const Value t199206 = P14_79640; ({ const Value t199207[] = {({ const Value t199208[] = {TX(12339)}; call(G.half2_3316, undefined, t199208, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t199206, NM(192), SITE(123641), t199207, uint32_t(4)); }); });
(void)({ const Value t199209 = P14_79640; ({ const Value t199210[] = {({ const Value t199211[] = {TX(12340)}; call(G.arch_3317, undefined, t199211, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t199209, NM(156), SITE(123642), t199210, uint32_t(4)); }); });
(void)({ const Value t199212 = P14_79640; ({ const Value t199213[] = {({ const Value t199214[] = {TX(12341)}; call(G.half2_3316, undefined, t199214, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t199212, NM(192), SITE(123643), t199213, uint32_t(4)); }); });
(void)({ const Value t199215 = P14_79640; ({ const Value t199216[] = {({ const Value t199217[] = {TX(12342)}; call(G.half2_3316, undefined, t199217, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199215, NM(154), SITE(123644), t199216, uint32_t(2)); }); });
for (Walk t199218(listed({Value(26.6), Value(31.0)})); t199218.next();) { Value y_79647 = t199218.now();
(void)({ const Value t199219 = P14_79640; ({ const Value t199220[] = {glue({TX(10886), y_79647, TX(12343)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t199219, NM(156), SITE(123645), t199220, uint32_t(4)); }); });
}
(void)({ const Value t199221 = P14_79640; ({ const Value t199222[] = {({ const Value t199223[] = {TX(12342)}; call(G.half2_3316, undefined, t199223, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t199221, NM(156), SITE(123646), t199222, uint32_t(4)); }); });
(void)({ const Value t199224 = P14_79640; ({ const Value t199225[] = {({ const Value t199226[] = {TX(12344)}; call(G.shut_3318, undefined, t199226, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t199224, NM(169), SITE(123647), t199225, uint32_t(2)); }); });
(void)({ const Value t199227 = P14_79640; ({ const Value t199228[] = {({ const Value t199229[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199229, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t199227, NM(169), SITE(123648), t199228, uint32_t(2)); }); });
{ double x_79648 = 46.0;
for (; (x_79648 < 58.0); (void)(x_79648 = (x_79648 + 2.6))) {
(void)({ const Value t199231 = P14_79640; ({ const Value t199232[] = {glue({TX(2295), Value(x_79648), TX(12345)}), Value(0.22), TX(2318), Value(0.6)}; invoke(t199231, NM(1709), SITE(123649), t199232, uint32_t(4)); }); });
} }
(void)({ const Value t199233 = P14_79640; ({ const Value t199234[] = {({ const Value t199235[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3321, undefined, t199235, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t199233, NM(1709), SITE(123650), t199234, uint32_t(4)); }); });
Value lip_79644 = ({ const Value t199236[] = {TX(12346)}; call(G.half2_3316, undefined, t199236, uint32_t(1)); });
(void)({ const Value t199237 = P14_79640; ({ const Value t199238[] = {lip_79644, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t199237, NM(154), SITE(123651), t199238, uint32_t(2)); }); });
(void)({ const Value t199239 = P14_79640; ({ const Value t199240[] = {lip_79644, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t199239, NM(192), SITE(123652), t199240, uint32_t(4)); }); });
(void)({ const Value t199241 = P14_79640; ({ const Value t199242[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t199241, NM(542), SITE(123653), t199242, uint32_t(4)); }); });
(void)({ const Value t199243 = P14_79640; ({ const Value t199244[] = {({ const Value t199245[] = {TX(12347)}; call(G.run4_3319, undefined, t199245, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199243, NM(1709), SITE(123654), t199244, uint32_t(4)); }); });
return undefined;
}
// draw 119388
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79976 = c[0]; Value L2_79977 = c[1]; Value X_79978 = c[2]; 
const Value t200785 = listOf(({ const Value t200784[] = {P14_79976, L2_79977, X_79978, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3494, undefined, t200784, uint32_t(4)); })); Value x_79979 = element(t200785, 0.0); Value y_79980 = element(t200785, 1.0);
(void)({ const Value t200786[] = {P14_79976, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1900), {Value(44.0), Value(4.0)})}; call(G.swell_3480, undefined, t200786, uint32_t(8)); });
if (!truthy(get(get(P14_79976, NM(80), SITE(124171)), NM(355), SITE(124172)))) {
(void)({ const Value t200787 = P14_79976; ({ const Value t200788[] = {({ const Value t200789[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box7_3488, undefined, t200789, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.8), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t200787, NM(192), SITE(124173), t200788, uint32_t(4)); }); });
}
(void)({ x_79979; undefined; });
(void)({ y_79980; undefined; });
return undefined;
}
// draw 119562
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80093 = c[0]; Value L2_80094 = c[1]; Value X_80095 = c[2]; 
const Value t201065 = listOf(({ const Value t201064[] = {P14_80093, L2_80094, X_80095, made(SHAPE(1895), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201064, uint32_t(4)); })); Value x_80096 = element(t201065, 0.0); Value y_80097 = element(t201065, 1.0);
(void)({ const Value t201066[] = {P14_80093, ({ const Value t201067[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.between4_3493, undefined, t201067, uint32_t(4)); }), Value(0.0), y_80097, Value(0.08)}; call(G.raise_3486, undefined, t201066, uint32_t(5)); });
(void)({ const Value t201068[] = {P14_80093, ({ const Value t201069[] = {Value((num(x_80096) * 0.84)), Value(0.0), Value((num(x_80096) * 0.36)), Value((num(y_80097) - 2.0))}; call(G.two5_3491, undefined, t201069, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201068, uint32_t(3)); });
for (Walk t201070(listed({Value((-1.0)), Value(1.0)})); t201070.next();) { Value s2_80098 = t201070.now();
{
Value V3_80099 = glue({TX(2295), ({ const Value t201071[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201071, uint32_t(1)); }), TX(25), ({ const Value t201072[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201072, uint32_t(1)); }), TX(2296), ({ const Value t201073[] = {Value(((num(s2_80098) * num(x_80096)) * 0.46))}; call(G.N5_3479, undefined, t201073, uint32_t(1)); }), TX(25), ({ const Value t201074[] = {Value((num(L2_80094) * 0.36))}; call(G.N5_3479, undefined, t201074, uint32_t(1)); }), TX(2296), ({ const Value t201075[] = {Value(((num(s2_80098) * num(x_80096)) * 0.4))}; call(G.N5_3479, undefined, t201075, uint32_t(1)); }), TX(25), ({ const Value t201076[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201076, uint32_t(1)); }), TX(2296), ({ const Value t201077[] = {Value(((num(s2_80098) * num(x_80096)) * 0.05))}; call(G.N5_3479, undefined, t201077, uint32_t(1)); }), TX(25), ({ const Value t201078[] = {Value((num(L2_80094) * 0.6))}; call(G.N5_3479, undefined, t201078, uint32_t(1)); }), TX(2297)});
(void)({ const Value t201079 = P14_80093; ({ const Value t201080[] = {V3_80099, TX(1408), Value(0.94)}; invoke(t201079, NM(154), SITE(124213), t201080, uint32_t(3)); }); });
{ double i_80100 = 1.0;
for (; (i_80100 < 8.0); (i_80100 = (i_80100 + 1.0))) {
{
double u_80101 = (num(x_80096) * (0.05 + ((0.39 * i_80100) / 8.0)));
(void)({ const Value t201082 = P14_80093; ({ const Value t201083[] = {glue({TX(2295), ({ const Value t201084[] = {Value((num(s2_80098) * u_80101))}; call(G.N5_3479, undefined, t201084, uint32_t(1)); }), TX(25), ({ const Value t201085[] = {Value((num(L2_80094) * 0.41))}; call(G.N5_3479, undefined, t201085, uint32_t(1)); }), TX(2296), ({ const Value t201086[] = {Value(((num(s2_80098) * u_80101) * 0.96))}; call(G.N5_3479, undefined, t201086, uint32_t(1)); }), TX(25), ({ const Value t201087[] = {Value((num(L2_80094) * 0.57))}; call(G.N5_3479, undefined, t201087, uint32_t(1)); })}), Value(0.4), TX(1551), Value(0.16)}; invoke(t201082, NM(156), SITE(124214), t201083, uint32_t(4)); }); });
}
} }
(void)({ const Value t201088 = P14_80093; ({ const Value t201089[] = {V3_80099, Value(0.7), TX(2299), Value(0.7)}; invoke(t201088, NM(156), SITE(124215), t201089, uint32_t(4)); }); });
}
}
(void)({ const Value t201090 = P14_80093; ({ const Value t201091[] = {glue({TX(2295), ({ const Value t201092[] = {Value((num(x_80096) * 0.6))}; call(G.N5_3479, undefined, t201092, uint32_t(1)); }), TX(25), ({ const Value t201093[] = {Value((num(L2_80094) * 0.5))}; call(G.N5_3479, undefined, t201093, uint32_t(1)); }), TX(2296), ({ const Value t201094[] = {Value((num(x_80096) * 0.8))}; call(G.N5_3479, undefined, t201094, uint32_t(1)); }), TX(25), ({ const Value t201095[] = {Value((num(L2_80094) * 0.42))}; call(G.N5_3479, undefined, t201095, uint32_t(1)); }), TX(2296), ({ const Value t201096[] = {Value((num(x_80096) * 0.76))}; call(G.N5_3479, undefined, t201096, uint32_t(1)); }), TX(25), ({ const Value t201097[] = {Value((num(L2_80094) * 0.56))}; call(G.N5_3479, undefined, t201097, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201090, NM(154), SITE(124216), t201091, uint32_t(3)); }); });
return undefined;
}
// draw 119747
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80230 = c[0]; Value L2_80231 = c[1]; Value X_80232 = c[2]; 
const Value t201441 = listOf(({ const Value t201440[] = {P14_80230, L2_80231, X_80232, made(SHAPE(1895), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3483, undefined, t201440, uint32_t(4)); })); Value x_80233 = element(t201441, 0.0); Value y_80234 = element(t201441, 1.0);
(void)({ const Value t201442[] = {P14_80230, ({ const Value t201443[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.between4_3493, undefined, t201443, uint32_t(4)); }), Value(0.0), y_80234, Value(0.08)}; call(G.raise_3486, undefined, t201442, uint32_t(5)); });
(void)({ const Value t201444[] = {P14_80230, ({ const Value t201445[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.two5_3491, undefined, t201445, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201444, uint32_t(3)); });
(void)({ const Value t201446[] = {P14_80230, Value((num(x_80233) * 0.34)), Value(14.0)}; call(G.jets_3490, undefined, t201446, uint32_t(3)); });
return undefined;
}
// function 120095
Value w13613(const Call& c) { (void)c;   const Value n3_80341 = c.fn->held_()[0]; Box* on13_80344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_80343 = c.fn->held_()[2]; const Value q2_80342 = c.fn->held_()[3];  Value e_80345 = c[0]; 
for (Walk t201739(get(e_80345, NM(594), SITE(124610))); t201739.next();) { Value m3_80346 = t201739.now();
{
if (equal(element(m3_80346, 0.0), TX(191))) {
(void)(on13_80344->v = Value(equal(element(m3_80346, 1.0), n3_80341)));
} else {
if (truthy(on13_80344->v)) {
{
if (truthy(up6_80343)) {
(void)({ const bool t201740 = true; set(m3_80346, NM(603), Value(t201740), SITE(124611)); t201740; });
}
(void)({ const Value t201741 = q2_80342; ({ const Value t201742[] = {m3_80346}; invoke(t201741, NM(5), SITE(124612), t201742, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 120485
Value w13657(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80435 = c.fn->held_()[0]; const Value g_80462 = c.fn->held_()[1];   
return f1442(K_80435, ({ Value t202261 = get(g_80462, NM(81), SITE(125109)); (num(t202261) - G.SIGN_1025); }), g_80462);
}
// function 122659
Value w13850(const Call& c) { (void)c;     Value l2_81796 = c[0]; 
return Value(equal(get(l2_81796, NM(9), SITE(128225)), TX(166)));
}
// silencer 126069
Value w14229(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_3732;
}
// rng 126943
Value w14344(const Call& c) { (void)c;     Box* s2_83562 = box(c[0]); 
return Value(function(w14345, "", 0, {Value(reinterpret_cast<uint64_t>(s2_83562), 0)}, 2));
}
// function 128774
Value w14510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t212694 = 0.0; set(self, NM(3185), Value(t212694), SITE(132759)); t212694; });
(void)({ const double t212695 = Jmin(num(get(self, NM(1696), SITE(132760))), 0.45); set(self, NM(1696), Value(t212695), SITE(132761)); t212695; });
return undefined;
}
// car 129397
Value w14539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84512 = c[0]; Value v_84513 = c[1]; Value look7_84514 = c[2]; 
if (!truthy(get(self, NM(2927), SITE(133695)))) {
return undefined;
}
Value g_84515 = get(self, NM(2927), SITE(133696)); Value k_84516 = get(v_84513, NM(107), SITE(133697)); Value p_84517 = get(self, NM(2268), SITE(133698)); Value c2_84518 = get(self, NM(2003), SITE(133699)); bool on13_84519 = less(get(self, NM(395), SITE(133700)), Value(0.0), 1); Value ox_84520 = ({ const Value t213750 = v_84513; ({ const Value t213751[] = {get(self, NM(297), SITE(133701))}; invoke(t213750, NM(76), SITE(133702), t213751, uint32_t(1)); }); }); Value y_84521 = get(v_84513, NM(33), SITE(133703)); Value t_84522 = get(self, NM(907), SITE(133704)); Value o_84523 = get(self, NM(2159), SITE(133705));
(void)({ const Value t213752 = x_84512; invoke(t213752, NM(54), SITE(133706), nullptr, uint32_t(0)); });
if (on13_84519) {
{
if (less(get(p_84517, NM(1058), SITE(133707)), Value(0.002), 1)) {
(void)f14540(Value(0.0), Value((-num(get(p_84517, NM(1058), SITE(133708))))), x_84512, ox_84520, k_84516, y_84521);
}
if (less(get(p_84517, NM(614), SITE(133709)), Value(0.002), 1)) {
(void)({ Value t213754 = ({ Value t213753 = get(g_84515, NM(330), SITE(133710)); add(t213753, Value((num(get(g_84515, NM(2931), SITE(133711))) * 0.3))); }); f14540(t213754, get(p_84517, NM(614), SITE(133712)), x_84512, ox_84520, k_84516, y_84521); });
}
if (truthy(({ const Value t213755 = get(self, NM(1961), SITE(133713)); !truthy(t213755) ? t213755 : get(get(self, NM(1961), SITE(133714)), NM(603), SITE(133715)); }))) {
(void)({ Value t213756 = get(g_84515, NM(330), SITE(133716)); f14540(t213756, Value((num(get(get(self, NM(1961), SITE(133717)), NM(603), SITE(133718))) * 0.13)), x_84512, ox_84520, k_84516, y_84521); });
}
if (truthy(({ const Value t213757 = c2_84518; !truthy(t213757) ? t213757 : get(c2_84518, NM(2693), SITE(133719)); }))) {
{
(void)({ const Value t213758 = x_84512; ({ const Value t213759[] = {Value(0.0), y_84521}; invoke(t213758, NM(153), SITE(133720), t213759, uint32_t(2)); }); });
(void)({ const Value t213760 = x_84512; ({ const Value t213761[] = {Value(1.0), ({ const Value t213762[] = {Value(1.0), Value(0.42), get(c2_84518, NM(2693), SITE(133721))}; call(G.mix13_3811, undefined, t213762, uint32_t(3)); })}; invoke(t213760, NM(128), SITE(133722), t213761, uint32_t(2)); }); });
(void)({ const Value t213763 = x_84512; ({ const Value t213764[] = {Value(0.0), Value((-num(y_84521)))}; invoke(t213763, NM(153), SITE(133723), t213764, uint32_t(2)); }); });
}
}
}
}
double small9_84525 = ((((std::fabs(num(get(p_84517, NM(2078), SITE(133726)))) * num(k_84516)) < 0.35) && (std::fabs(num(get(p_84517, NM(2078), SITE(133727)))) > 0.0001)) ? (Jsign(num(get(p_84517, NM(2078), SITE(133724)))) * 0.35) : ((num(get(p_84517, NM(2078), SITE(133725))) * num(k_84516)) * 0.5)); double dy_84526 = (on13_84519 ? ((num(({ Value t213767 = ({ Value t213765 = get(p_84517, NM(3174), SITE(133728)); add(t213765, get(p_84517, NM(787), SITE(133729))); }); add(t213767, ({ const Value t213766 = get(self, NM(3240), SITE(133730)); truthy(t213766) ? t213766 : Value(0.0); })); })) * num(k_84516)) + small9_84525) : 0.0);
(void)({ const double t213769 = (truthy(get(self, NM(1939), SITE(133736))) ? (truthy(get(get(self, NM(1939), SITE(133734)), NM(6), SITE(133735))) ? (num(lengthOf(get(({ Value t213768 = G.ART_1119; element(t213768, get(self, NM(78), SITE(133731))); }), NM(552), SITE(133732)), SITE(133733))) - 1.0) : 0.0) : (-1.0)); set(o_84523, NM(605), Value(t213769), SITE(133737)); t213769; });
(void)({ const double t213771 = (truthy(({ const Value t213770 = get(self, NM(1939), SITE(133739)); !truthy(t213770) ? t213770 : Value(on13_84519); })) ? (num(get(p_84517, NM(3175), SITE(133738))) * 0.5) : 0.0); set(o_84523, NM(1086), Value(t213771), SITE(133740)); t213771; });
(void)({ const Value t213777 = (!on13_84519 ? Value(0.0) : (truthy(c2_84518) ? Value((num(get(p_84517, NM(143), SITE(133741))) * 0.5)) : ({ Value t213776 = ({ Value t213773 = get(p_84517, NM(143), SITE(133742)); add(t213773, Value(({ Value t213772 = get(p_84517, NM(2078), SITE(133743)); (num(t213772) / num(get(self, NM(1087), SITE(133744)))); }))); }); add(t213776, Value((truthy(get(self, NM(1939), SITE(133749))) ? ({ double t213775 = ({ double t213774 = (truthy(get(get(self, NM(1939), SITE(133745)), NM(6), SITE(133746))) ? (-1.0) : 1.0); (t213774 * num(get(p_84517, NM(3175), SITE(133747)))); }); (t213775 / num(get(self, NM(1087), SITE(133748)))); }) : 0.0))); }))); set(o_84523, NM(143), t213777, SITE(133750)); t213777; });
(void)({ const Value t213778 = get(p_84517, NM(516), SITE(133751)); set(o_84523, NM(516), t213778, SITE(133752)); t213778; });
(void)({ const Value t213779 = get(p_84517, NM(445), SITE(133753)); set(o_84523, NM(1092), t213779, SITE(133754)); t213779; });
(void)({ const Value t213780 = get(self, NM(1091), SITE(133755)); set(o_84523, NM(1091), t213780, SITE(133756)); t213780; });
if (less(get(self, NM(1091), SITE(133757)), Value(0.0), 1)) {
(void)({ const Value t213781 = o_84523; const Value t213783 = get(t213781, NM(143), SITE(133758)); const double t213784 = (num(t213783) - 0.055); set(t213781, NM(143), Value(t213784), SITE(133759)); t213784; });
}
(void)({ const Value t213785 = get(p_84517, NM(1072), SITE(133760)); set(o_84523, NM(1072), t213785, SITE(133761)); t213785; });
(void)({ const bool t213786 = less(get(t_84522, NM(510), SITE(133762)), Value(0.05), 1); set(o_84523, NM(510), Value(t213786), SITE(133763)); t213786; });
if (equal(get(self, NM(9), SITE(133764)), TX(7982))) {
{
(void)({ const Value t213787 = get(p_84517, NM(895), SITE(133765)); set(o_84523, NM(895), t213787, SITE(133766)); t213787; });
(void)({ const Value t213790 = (truthy(c2_84518) ? Value(0.0) : ({ const Value t213788[] = {Value(((num(({ const Value t213789 = get(t_84522, NM(28), SITE(133767)); truthy(t213789) ? t213789 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3810, undefined, t213788, uint32_t(1)); })); set(o_84523, NM(505), t213790, SITE(133768)); t213790; });
(void)({ const Value t213791 = get(self, NM(971), SITE(133769)); set(o_84523, NM(971), t213791, SITE(133770)); t213791; });
}
}
(void)({ const Value t213793 = ({ const Value t213792[] = {get(self, NM(877), SITE(133771))}; call(G.worn_1078, undefined, t213792, uint32_t(1)); }); set(o_84523, NM(229), t213793, SITE(133772)); t213793; });
(void)({ const Value t213794 = null; set(o_84523, NM(248), t213794, SITE(133773)); t213794; });
if (truthy(look7_84514)) {
(void)({ const Value t213795 = global(NM(2), SITE(133774)); ({ const Value t213796[] = {o_84523, look7_84514}; invoke(t213795, NM(400), SITE(133775), t213796, uint32_t(2)); }); });
}
if (({ Value t213797 = get(o_84523, NM(433), SITE(133776)); !equal(t213797, ({ 0.0; undefined; })); })) {
{
Value w_84529 = ({ const Value t213798 = get(o_84523, NM(1096), SITE(133777)); truthy(t213798) ? t213798 : Value(0.0); });
(void)({ const Value t213799 = (truthy(get(self, NM(1962), SITE(133779))) ? w_84529 : get(o_84523, NM(433), SITE(133778))); set(o_84523, NM(1095), t213799, SITE(133780)); t213799; });
if (equal(get(self, NM(1962), SITE(133781)), Value(1.0))) {
(void)({ const Value t213800 = get(o_84523, NM(433), SITE(133782)); set(o_84523, NM(1096), t213800, SITE(133783)); t213800; });
}
}
}
(void)({ const Value t213803 = (truthy(get(o_84523, NM(248), SITE(133789))) ? ({ const Value t213801 = o_84523; ({ const Value t213802[] = {get(get(o_84523, NM(229), SITE(133784)), NM(99), SITE(133785))}; invoke(t213801, NM(248), SITE(133786), t213802, uint32_t(1)); }); }) : get(get(o_84523, NM(229), SITE(133787)), NM(99), SITE(133788))); set(self, NM(990), t213803, SITE(133790)); t213803; });
(void)({ const Value t213804 = get(o_84523, NM(248), SITE(133791)); set(self, NM(248), t213804, SITE(133792)); t213804; });
(void)({ const Value t213806 = ({ const Value t213805 = look7_84514; !truthy(t213805) ? t213805 : get(look7_84514, NM(195), SITE(133793)); }); set(self, NM(3239), t213806, SITE(133794)); t213806; });
if (truthy(get(self, NM(218), SITE(133795)))) {
{
Value q2_84530 = get(self, NM(218), SITE(133796));
(void)({ const bool t213807 = less(get(q2_84530, NM(510), SITE(133797)), Value(0.05), 1); set(o_84523, NM(510), Value(t213807), SITE(133798)); t213807; });
(void)({ const bool t213808 = (less(get(q2_84530, NM(423), SITE(133799)), Value(0.05), 1) || less(get(q2_84530, NM(401), SITE(133800)), Value(0.05), 1)); set(o_84523, NM(26), Value(t213808), SITE(133801)); t213808; });
}
}
if (((((!truthy(c2_84518) || less(get(c2_84518, NM(154), SITE(133802)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(133803)), TX(1209))) || equal(get(self, NM(9), SITE(133804)), TX(7982))) || equal(get(self, NM(9), SITE(133805)), TX(3597)))) {
{
Value out7_84531 = ({ Value t213809 = G.OUT2_3885; element(t213809, get(self, NM(877), SITE(133806))); });
if (truthy(({ const Value t213811 = out7_84531; !truthy(t213811) ? t213811 : Value(!truthy(({ const Value t213810 = look7_84514; !truthy(t213810) ? t213810 : Value(isIn(TX(13250), look7_84514)); }))); }))) {
(void)({ const Value t213812 = self; ({ const Value t213813[] = {x_84512, out7_84531, ox_84520, Value((num(y_84521) - dy_84526)), k_84516, o_84523}; invoke(t213812, NM(3241), SITE(133807), t213813, uint32_t(6)); }); });
}
(void)({ Value t213814 = get(self, NM(78), SITE(133808)); f1558(x_84512, t213814, ox_84520, Value((num(y_84521) - dy_84526)), k_84516, o_84523); });
}
} else {
(void)({ const Value t213815 = self; ({ const Value t213816[] = {x_84512, ox_84520, y_84521, k_84516, c2_84518, o_84523}; invoke(t213815, NM(1412), SITE(133809), t213816, uint32_t(6)); }); });
}
(void)({ const Value t213817 = x_84512; invoke(t213817, NM(61), SITE(133810), nullptr, uint32_t(0)); });
if (on13_84519) {
{
(void)({ const Value t213818 = x_84512; invoke(t213818, NM(54), SITE(133811), nullptr, uint32_t(0)); });
(void)({ const Value t213819 = self; ({ const Value t213820[] = {x_84512, v_84513, ox_84520, y_84521, k_84516}; invoke(t213819, NM(3242), SITE(133812), t213820, uint32_t(5)); }); });
(void)({ const Value t213821 = x_84512; invoke(t213821, NM(61), SITE(133813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 130243
Value w14597(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84927 = c.fn->held_()[0];  Value i_84931 = c[0]; 
return Value(((num(({ const Value t214952[] = {add(Value((num(n3_84927) * 7.0)), i_84931)}; call(G.rand_3894, undefined, t214952, uint32_t(1)); })) * 2.0) - 1.0));
}
// marks 130506
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85106 = c[0]; Value q2_85107 = c[1]; Value L2_85108 = c[2]; Value from3_85109 = c[3]; 
Value f3_85110 = get(self, NM(484), SITE(135213)); Value l_85111 = ({ const Value t215363 = self; Value t215362 = get(t215363, NM(1106), SITE(135214)); if (!truthy(t215362)) { t215362 = ({ const Value t215364[] = {Value((700.0 * 54.0))}; construct(global(NM(485), SITE(135216)), t215364, uint32_t(1)); }); set(t215363, NM(1106), t215362, SITE(135215)); } t215362; }); Value e_85112 = get(A3_85106, NM(772), SITE(135217)); Value g_85113 = get(get(A3_85106, NM(278), SITE(135218)), NM(192), SITE(135219)); Value pale2_85114 = ({ const Value t215367 = ({ const Value t215365 = L2_85108; ({ const Value t215366[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t215365, NM(229), SITE(135220), t215366, uint32_t(1)); }); }); ({ const Value t215368[] = {Value(function(w14611, "", 1, {}, 2))}; invoke(t215367, NM(41), SITE(135221), t215368, uint32_t(1)); }); });
Box* j_85115 = box(Value(0.0));
Value strip4_85116 = Value(function(w14612, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_85115), 0), l_85111, A3_85106, q2_85107, e_85112, self}, 2));
double t_85117 = (num(get(get(self, NM(99), SITE(135222)), NM(32), SITE(135223))) * 0.42); Value RUB2_85118 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t215370; t215370 = ({ const Value t215371 = f3_85110; if (t215371.none()) goto L215369; get(t215371, NM(1122), SITE(135224)); }); L215369: t215370; }))) {
{ double i_85133 = 0.0;
for (; ({ double t215373 = i_85133; less(Value(t215373), lengthOf(get(f3_85110, NM(1122), SITE(135225)), SITE(135226)), 0); }); (void)(i_85133 = (i_85133 + 4.0))) {
{
Value k_85134 = ({ Value t215374 = get(f3_85110, NM(1122), SITE(135227)); element(t215374, (i_85133 + 3.0)); });
if ((!truthy(k_85134) || less(({ Value t215375 = get(f3_85110, NM(1122), SITE(135228)); element(t215375, (i_85133 + 1.0)); }), from3_85109, 0))) {
continue;
}
const Value t215379 = listOf(listed({({ Value t215376 = get(f3_85110, NM(1122), SITE(135229)); element(t215376, i_85133); }), ({ Value t215377 = get(f3_85110, NM(1122), SITE(135230)); element(t215377, (i_85133 + 1.0)); }), ({ Value t215378 = get(f3_85110, NM(1122), SITE(135231)); element(t215378, (i_85133 + 2.0)); })})); Value x02_85135 = element(t215379, 0.0); Value x12_85136 = element(t215379, 1.0); Value dark4_85137 = element(t215379, 2.0);
if (equal(k_85134, Value(1.0))) {
{
(void)({ const Value t215380[] = {x02_85135, Value((-t_85117)), x12_85136, Value((-t_85117)), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215380, uint32_t(7)); });
(void)({ const Value t215381[] = {x02_85135, Value(t_85117), x12_85136, Value(t_85117), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215381, uint32_t(7)); });
}
} else {
if (equal(k_85134, Value(2.0))) {
(void)({ const Value t215382[] = {x02_85135, Value(0.12), x12_85136, Value(0.12), Value((0.2 + (0.1 * num(dark4_85137)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_85137)))}; call(strip4_85116, undefined, t215382, uint32_t(7)); });
} else {
(void)({ const Value t215383[] = {x02_85135, Value((equal(get(self, NM(9), SITE(135232)), TX(6238)) ? t_85117 : (-0.1))), x12_85136, Value((equal(get(self, NM(9), SITE(135233)), TX(6238)) ? t_85117 : (-0.1))), Value(0.05), pale2_85114, Value((0.55 * num(dark4_85137)))}; call(strip4_85116, undefined, t215383, uint32_t(7)); });
}
}
}
} }
}
for (Walk t215384(get(self, NM(3247), SITE(135234))); t215384.next();) { const Value t215385 = listOf(t215384.now()); Value x02_85138 = element(t215385, 0.0); Value z0_85139 = element(t215385, 1.0); Value x12_85140 = element(t215385, 2.0); Value z1_85141 = element(t215385, 3.0); Value dark4_85142 = element(t215385, 4.0); Value k_85143 = element(t215385, 5.0);
(void)({ const Value t215386[] = {x02_85138, z0_85139, x12_85140, z1_85141, Value((truthy(k_85143) ? 0.05 : 0.11)), (truthy(k_85143) ? pale2_85114 : RUB2_85118), Value((0.85 * num(dark4_85142)))}; call(strip4_85116, undefined, t215386, uint32_t(7)); });
}
if (!truthy(j_85115->v)) {
return undefined;
}
(void)({ const Value t215387 = g_85113; ({ const Value t215388[] = {get(g_85113, NM(1675), SITE(135235))}; invoke(t215387, NM(1676), SITE(135236), t215388, uint32_t(1)); }); });
(void)({ const Value t215389 = g_85113; ({ const Value t215390[] = {Value(false)}; invoke(t215389, NM(1677), SITE(135237), t215390, uint32_t(1)); }); });
(void)({ const Value t215391 = get(A3_85106, NM(278), SITE(135238)); ({ const Value t215392[] = {TX(2291)}; invoke(t215391, NM(568), SITE(135239), t215392, uint32_t(1)); }); });
(void)({ const Value t215393 = g_85113; ({ const Value t215394[] = {element(get(get(get(get(get(A3_85106, NM(278), SITE(135240)), NM(571), SITE(135241)), NM(59), SITE(135242)), NM(818), SITE(135243)), NM(6), SITE(135244)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215393, NM(1678), SITE(135245), t215394, uint32_t(4)); }); });
(void)({ const Value t215395 = get(A3_85106, NM(278), SITE(135246)); ({ const Value t215396[] = {TX(2291), l_85111, j_85115->v}; invoke(t215395, NM(757), SITE(135247), t215396, uint32_t(3)); }); });
(void)({ const Value t215397 = g_85113; ({ const Value t215398[] = {Value(true)}; invoke(t215397, NM(1677), SITE(135248), t215398, uint32_t(1)); }); });
return undefined;
}
// settle3 131790
Value f14746(Box* land_85720) { 
if (!truthy(land_85720->v)) {
return undefined;
}
(void)({ const Value t217090[] = {get(land_85720->v, NM(93), SITE(136960))}; call(global(NM(1219), SITE(136959)), undefined, t217090, uint32_t(1)); });
Value f3_85740 = get(land_85720->v, NM(154), SITE(136961));
(void)(land_85720->v = null);
(void)call(f3_85740, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w14746(const Call& c) { (void)c; Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f14746(land_85720)); }
// constructor 132097
Value w14788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85858 = c[0]; Value per_85859 = c[1]; Value digits_85860 = c[2]; 
(void)({ const Value t217498 = l_85858; set(self, NM(156), t217498, SITE(137412)); t217498; });
(void)({ const Value t217499 = per_85859; set(self, NM(1651), t217499, SITE(137413)); t217499; });
(void)({ const Value t217500 = digits_85860; set(self, NM(2455), t217500, SITE(137414)); t217500; });
(void)({ const Value t217501 = null; set(self, NM(93), t217501, SITE(137415)); t217501; });
(void)({ const double t217502 = 0.0; set(self, NM(141), Value(t217502), SITE(137416)); t217502; });
return self;
}
// function 133303
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_86266 = c[0]; 
return Value((({ double t219513 = ({ Value t219510 = ({ const Value t219507[] = {e_86266, TX(13504), TX(1618), TX(7656), TX(13506), TX(3895), TX(6206)}; call(G.at9_3975, undefined, t219507, uint32_t(7)); }); (num(t219510) * num(({ const Value t219508 = e_86266; ({ const Value t219509[] = {Value(2.0), Value(8.0)}; invoke(t219508, NM(350), SITE(139139), t219509, uint32_t(2)); }); }))); }); (t219513 * num(add(Value(0.2), ({ const Value t219511 = e_86266; ({ const Value t219512[] = {Value(275.0), Value(140.0)}; invoke(t219511, NM(368), SITE(139140), t219512, uint32_t(2)); }); })))); }) * 0.5));
}
// function 133408
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value e_86364 = c[0]; 
return Value(({ double t220231 = ({ double t220230 = ({ double t220228 = (truthy(({ const Value t220225[] = {e_86364, TX(13494), TX(13542)}; call(G.at9_3975, undefined, t220225, uint32_t(3)); })) ? 0.0 : 1.0); (t220228 * num(({ const Value t220226 = e_86364; ({ const Value t220227[] = {Value(8.0), Value(16.0)}; invoke(t220226, NM(350), SITE(139456), t220227, uint32_t(2)); }); }))); }); (t220230 * (1.0 - num(({ const Value t220229[] = {get(e_86364, NM(237), SITE(139457)), Value(6.0), Value(9.0)}; call(G.up3_3973, undefined, t220229, uint32_t(3)); })))); }); (t220231 * ((equal(get(e_86364, NM(1789), SITE(139458)), Value(6.0)) || equal(get(e_86364, NM(1789), SITE(139459)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 133572
Value w15161(const Call& c) { (void)c;     Value e_86476 = c[0]; 
return Value(({ double t220794 = ({ double t220793 = (equal(get(e_86476, NM(62), SITE(139739)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t220788 = e_86476; ({ const Value t220789[] = {Value(2200.0)}; invoke(t220788, NM(173), SITE(139737), t220789, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t220790 = e_86476; ({ const Value t220791[] = {Value(2200.0)}; invoke(t220790, NM(173), SITE(139738), t220791, uint32_t(1)); }); }))))); (t220793 * ({ double t220792 = (0.7 + (0.8 * num(get(e_86476, NM(3415), SITE(139740))))); (t220792 + (0.5 * num(get(e_86476, NM(292), SITE(139741))))); })); }); (t220794 * double(less(get(e_86476, NM(155), SITE(139742)), Value(1900.0), 0))); }));
}
// do 134080
Value w15328(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86792 = c.fn->held_()[0]; const Value C3_86774 = c.fn->held_()[1]; const Value L2_86795 = c.fn->held_()[2]; const Value rate_86794 = c.fn->held_()[3];   
return ({ const Value t222344 = get(self, NM(80), SITE(140901)); ({ const Value t222345[] = {made(SHAPE(2094), {k_86792, TX(13472), get(C3_86774, NM(81), SITE(140902)), get(C3_86774, NM(74), SITE(140903)), Value(25.0), Value(({ Value t222349 = ({ const Value t222346 = self; ({ const Value t222347[] = {L2_86795, get(C3_86774, NM(81), SITE(140904)), get(C3_86774, NM(74), SITE(140905)), Value(25.0)}; invoke(t222346, NM(3443), SITE(140906), t222347, uint32_t(4)); }); }); (num(t222349) - (0.8 * num(({ const Value t222348 = self; invoke(t222348, NM(1274), SITE(140907), nullptr, uint32_t(0)); })))); })), rate_86794})}; invoke(t222344, NM(857), SITE(140908), t222345, uint32_t(1)); }); });
}
// call 134505
Value w15373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86979 = c[0]; 
if ((less(get(self, NM(90), SITE(141555)), Value(0.004), 0) || !truthy(({ Value t223033 = get(self, NM(3327), SITE(141556)); element(t223033, get(q2_86979, NM(107), SITE(141557))); })))) {
return null;
}
double from3_86980 = ({ double t223036 = ({ Value t223034 = get(q2_86979, NM(0), SITE(141558)); (num(t223034) - num(get(get(self, NM(3463), SITE(141559)), NM(1680), SITE(141560)))); }); Value t223037 = get(q2_86979, NM(74), SITE(141561)); Jhypot({t223036, num(t223037), num(({ const Value t223035 = get(q2_86979, NM(155), SITE(141562)); truthy(t223035) ? t223035 : Value(0.0); }))}); });
return ({ const Value t223038 = self; ({ const Value t223039[] = {made(SHAPE(2121), {get(q2_86979, NM(107), SITE(141563)), get(q2_86979, NM(141), SITE(141564)), made(SHAPE(2122), {get(q2_86979, NM(0), SITE(141565)), get(q2_86979, NM(74), SITE(141566)), ({ const Value t223040 = get(q2_86979, NM(155), SITE(141567)); truthy(t223040) ? t223040 : Value(0.0); })}), ({ const Value t223041 = get(q2_86979, NM(2365), SITE(141568)); truthy(t223041) ? t223041 : Value(0.0); }), get(q2_86979, NM(3443), SITE(141569)), Value(Jmax(5.0, from3_86980)), Value(((-18.0) + (0.7 * (({ Value t223042 = get(q2_86979, NM(3443), SITE(141570)); Jmin(num(t223042), (46.0 + (0.5 * (num(get(q2_86979, NM(3443), SITE(141571))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t223043 = get(q2_86979, NM(1552), SITE(141572)); truthy(t223043) ? t223043 : Value(1.0); }), TX(2289), ({ const Value t223044 = get(q2_86979, NM(3359), SITE(141573)); truthy(t223044) ? t223044 : Value(1.0); }), ({ const Value t223045 = get(q2_86979, NM(442), SITE(141574)); truthy(t223045) ? t223045 : Value(0.0); }), Value((num(({ const Value t223046 = self; invoke(t223046, NM(1274), SITE(141575), nullptr, uint32_t(0)); })) * 99.0)), get(q2_86979, NM(127), SITE(141576))})}; invoke(t223038, NM(900), SITE(141577), t223039, uint32_t(1)); }); });
}
// G14 135316
Value f15451(Value n4_87311, double v_87312, double s2_87313, Value a2_87298) { if (missing(s2_87313)) s2_87313 = 0.5; 
return ({ const Value t224275 = get(n4_87311, NM(590), SITE(142776)); ({ const Value t224276[] = {Value(v_87312), a2_87298, Value(s2_87313)}; invoke(t224275, NM(3378), SITE(142777), t224276, uint32_t(3)); }); });
}
// act5 136083
Value f15565(Value pose3_87695, double s3_87696, Value has8_87697) { if (missing(has8_87697)) has8_87697 = TX(26); 
return made(SHAPE(2169), {pose3_87695, Value(s3_87696), has8_87697});
}
// mouth 136742
Value f15605(Value a3_87994, double y2_87995, double d_87996, Value x_87974, Value k_87976, double r_87985) { Globals& G = *now_; 
(void)({ const Value t226178 = x_87974; invoke(t226178, NM(54), SITE(144457), nullptr, uint32_t(0)); });
(void)({ const Value t226179 = x_87974; ({ const Value t226180[] = {a3_87994, Value(y2_87995)}; invoke(t226179, NM(153), SITE(144458), t226180, uint32_t(2)); }); });
(void)({ const Value t226181 = x_87974; ({ const Value t226182[] = {Value(d_87996)}; invoke(t226181, NM(526), SITE(144459), t226182, uint32_t(1)); }); });
(void)({ const Value t226183 = TX(3599); set(x_87974, NM(49), t226183, SITE(144460)); t226183; });
(void)({ const Value t226184 = G.INK8_4047; set(x_87974, NM(131), t226184, SITE(144461)); t226184; });
(void)({ const double t226185 = 1.0; set(x_87974, NM(135), Value(t226185), SITE(144462)); t226185; });
(void)({ const Value t226186 = x_87974; invoke(t226186, NM(132), SITE(144463), nullptr, uint32_t(0)); });
(void)({ const Value t226187 = x_87974; ({ const Value t226188[] = {Value(0.0), Value(((-0.15) * num(k_87976)))}; invoke(t226187, NM(139), SITE(144464), t226188, uint32_t(2)); }); });
(void)({ const Value t226189 = x_87974; ({ const Value t226190[] = {Value(((-0.2) * num(k_87976))), Value(((-r_87985) / 2.0))}; invoke(t226189, NM(138), SITE(144465), t226190, uint32_t(2)); }); });
(void)({ const Value t226191 = x_87974; ({ const Value t226192[] = {Value(((-0.2) * num(k_87976))), Value((r_87985 / 2.0))}; invoke(t226191, NM(138), SITE(144466), t226192, uint32_t(2)); }); });
(void)({ const Value t226193 = x_87974; ({ const Value t226194[] = {Value(0.0), Value((0.15 * num(k_87976)))}; invoke(t226193, NM(138), SITE(144467), t226194, uint32_t(2)); }); });
(void)({ const Value t226195 = x_87974; invoke(t226195, NM(137), SITE(144468), nullptr, uint32_t(0)); });
(void)({ const Value t226196 = x_87974; invoke(t226196, NM(134), SITE(144469), nullptr, uint32_t(0)); });
(void)({ const Value t226197 = x_87974; invoke(t226197, NM(136), SITE(144470), nullptr, uint32_t(0)); });
(void)({ const Value t226198 = TX(13666); set(x_87974, NM(49), t226198, SITE(144471)); t226198; });
(void)({ const Value t226199 = x_87974; invoke(t226199, NM(132), SITE(144472), nullptr, uint32_t(0)); });
(void)({ const Value t226200 = x_87974; ({ const Value t226201[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_87976))), Value((0.15 * num(k_87976))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226200, NM(133), SITE(144473), t226201, uint32_t(7)); }); });
(void)({ const Value t226202 = x_87974; invoke(t226202, NM(134), SITE(144474), nullptr, uint32_t(0)); });
(void)({ const Value t226203 = x_87974; invoke(t226203, NM(61), SITE(144475), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 137078
Value w15623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88117 = c[0]; 
(void)({ const Value t226611 = tour2_88117; set(self, NM(3275), t226611, SITE(144797)); t226611; });
(void)({ const double t226612 = 0.0; set(self, NM(94), Value(t226612), SITE(144798)); t226612; });
(void)({ const Value t226613 = null; set(self, NM(91), t226613, SITE(144799)); t226613; });
(void)({ const Value t226614 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(self, NM(217), t226614, SITE(144800)); t226614; });
(void)({ const double t226615 = 0.0; set(self, NM(86), Value(t226615), SITE(144801)); t226615; });
(void)({ const Value t226616 = null; set(self, NM(288), t226616, SITE(144802)); t226616; });
(void)({ const bool t226617 = true; set(self, NM(1167), Value(t226617), SITE(144803)); t226617; });
(void)({ const double t226618 = 1.0; set(self, NM(2619), Value(t226618), SITE(144804)); t226618; });
return self;
}
// warm 138022
Value w15703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3276), SITE(146048)))) {
(void)({ const Value t227827 = ({ const Value t227825 = global(NM(1742), SITE(146049)); ({ const Value t227826[] = {G.ride_exports_3523}; invoke(t227825, NM(1743), SITE(146050), t227826, uint32_t(1)); }); }); ({ const Value t227828[] = {Value(function(w15704, "", 1, {self}, 2)), Value(function(w15705, "", 0, {}, 2))}; invoke(t227827, NM(1224), SITE(146051), t227828, uint32_t(2)); }); });
}
return undefined;
}
// function 138033
Value w15708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_88542 = c[0]; 
(void)({ const Value t227844 = null; set(self, NM(2509), t227844, SITE(146066)); t227844; });
if (!truthy(({ const Value t227845 = m3_88542; invoke(t227845, NM(3277), SITE(146067), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227846 = G.CANNOT_20; set(self, NM(3276), t227846, SITE(146068)); t227846; });
} else {
if (truthy(get(self, NM(2236), SITE(146069)))) {
(void)({ const Value t227848 = ({ const Value t227847[] = {self}; construct(get(m3_88542, NM(3279), SITE(146070)), t227847, uint32_t(1)); }); set(self, NM(1441), t227848, SITE(146071)); t227848; });
}
}
return undefined;
}
// walk 138072
Value w15715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88552 = c[0]; 
if (truthy(({ const bool t227875 = !truthy(get(self, NM(2245), SITE(146109))); t227875 ? Value(t227875) : get(self, NM(892), SITE(146110)); }))) {
return Value(false);
}
return ({ const Value t227876 = get(self, NM(839), SITE(146111)); ({ const Value t227877[] = {kind3_88552}; invoke(t227876, NM(3140), SITE(146112), t227877, uint32_t(1)); }); });
}
// X 138388
Value w15745(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_88730 = c.fn->held_()[0]; const double half5_88734 = num(c.fn->held_()[1]); const Value k_88732 = c.fn->held_()[2];  Value m4_88739 = c[0]; 
return add(px3_88730, Value((({ Value t228609 = add(Value(half5_88734), m4_88739); (num(t228609) - num(get(self, NM(1680), SITE(147104)))); }) * num(k_88732))));
}
// constructor 138545
Value w15767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_88802 = c[0]; Value may_88803 = c[1]; 
(void)({ const Value t228686 = steer2_88802; set(self, NM(2606), t228686, SITE(147160)); t228686; });
(void)({ const Value t228687 = may_88803; set(self, NM(1560), t228687, SITE(147161)); t228687; });
(void)({ const Value t228688 = TX(26); set(self, NM(494), t228688, SITE(147162)); t228688; });
(void)({ const bool t228689 = false; set(self, NM(171), Value(t228689), SITE(147163)); t228689; });
(void)({ const Value t228690 = self; invoke(t228690, NM(2869), SITE(147164), nullptr, uint32_t(0)); });
(void)({ const Value t228691 = Value(function(w15768, "", 0, {self}, 2)); set(self, NM(3561), t228691, SITE(147165)); t228691; });
(void)({ const Value t228692 = Value(function(w15769, "", 1, {self}, 2)); set(self, NM(1859), t228692, SITE(147166)); t228692; });
return self;
}
// low6 139729
Value w15861(const Call& c) { (void)c;     Value t_89004 = c[0]; 
return (truthy(t_89004) ? ({ Value t229247 = ({ const Value t229244 = element(t_89004, 0.0); invoke(t229244, NM(1872), SITE(147633), nullptr, uint32_t(0)); }); add(t229247, ({ const Value t229245 = t_89004; ({ const Value t229246[] = {Value(1.0)}; invoke(t229245, NM(187), SITE(147634), t229246, uint32_t(1)); }); })); }) : t_89004);
}
// fuelBill 140033
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89150 = c[0]; Value car3_89151 = c[1]; Value km_89152 = c[2]; Value land_89153 = c[3]; 
return Value(Jround(({ double t229537 = ((num(km_89152) * num(({ const Value t229535[] = {get(car3_89151, NM(78), SITE(147840))}; call(G.thirst_4259, undefined, t229535, uint32_t(1)); }))) / 100.0); (t229537 * num(({ const Value t229536[] = {s2_89150, land_89153}; call(G.fuelPrice_4258, undefined, t229536, uint32_t(2)); }))); })));
}
// classFor 140328
Value w15956(const Call& c) { (void)c;     Value s2_89183 = c[0]; 
Value c2_89184 = ({ const Value t229591 = element(({ const Value t229589 = ({ const Value t229587 = ({ const Value t229585 = get(s2_89183, NM(1363), SITE(147887)); ({ const Value t229586[] = {Value(function(w15957, "", 1, {}, 2))}; invoke(t229585, NM(4), SITE(147888), t229586, uint32_t(1)); }); }); ({ const Value t229588[] = {Value(function(w15958, "", 1, {}, 2))}; invoke(t229587, NM(41), SITE(147889), t229588, uint32_t(1)); }); }); ({ const Value t229590[] = {Value(function(w15959, "", 2, {}, 2))}; invoke(t229589, NM(21), SITE(147890), t229590, uint32_t(1)); }); }), 0.0); !t229591.none() ? t229591 : Value(15.0); });
return (less(c2_89184, Value(11.6), 0) ? TX(3296) : (less(c2_89184, Value(13.6), 0) ? TX(3079) : TX(13824)));
}
// function 141009
Value w16104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89444 = c[0]; 
return ({ const Value t230651 = ({ const Value t230650[] = {s2_89431, c3_89444}; call(G.fit_4281, undefined, t230650, uint32_t(2)); }); !truthy(t230651) ? t230651 : Value((f4383(c3_89444) > 1200.0)); });
}
// function 142333
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89658 = c[0]; 
return ({ const Value t231161[] = {glue({TX(14138), ({ const Value t231162[] = {get(c2_89658, NM(78), SITE(149237))}; call(G.the_4153, undefined, t231162, uint32_t(1)); })}), listed({TX(1091), Value(toStr(get(c2_89658, NM(1), SITE(149238))))}), made(SHAPE(636), {TX(14139)})}; call(G.go_4342, undefined, t231161, uint32_t(3)); });
}
// pits 142363
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89687 = c[0]; 
Value e_89688 = get(s2_89687, NM(1899), SITE(149394)); Value c2_89689 = ({ const Value t231279[] = {s2_89687}; call(G.carOf_4303, undefined, t231279, uint32_t(1)); }); Value g_89690 = Value(array()); Value l_89691 = ({ const Value t231280[] = {({ const Value t231281 = c2_89689; truthy(t231281) ? t231281 : made(SHAPE(738), {Value(array())}); }), get(e_89688, NM(1300), SITE(149395))}; call(G.lastRuns_4221, undefined, t231280, uint32_t(2)); }); Value facts_89692 = listed({listed({(truthy(get(e_89688, NM(930), SITE(149396))) ? TX(14191) : TX(14192)), (truthy(get(e_89688, NM(930), SITE(149402))) ? glue({Value(Jmax(1.0, num(get(e_89688, NM(40), SITE(149397))))), TX(2564), get(e_89688, NM(930), SITE(149398))}) : (equal(get(e_89688, NM(9), SITE(149401)), TX(3009)) ? glue({get(e_89688, NM(1423), SITE(149399)), TX(14193)}) : glue({get(e_89688, NM(1958), SITE(149400)), TX(14193)})))}), listed({TX(3361), ({ const Value t231282[] = {get(s2_89687, NM(852), SITE(149403))}; call(G.money_4132, undefined, t231282, uint32_t(1)); })})});
if (truthy(c2_89689)) {
(void)({ const Value t231283 = facts_89692; ({ const Value t231284[] = {listed({TX(2716), ({ const Value t231285[] = {get(c2_89689, NM(1780), SITE(149404))}; call(G.cond_4340, undefined, t231285, uint32_t(1)); })}), listed({TX(14194), add(Value(Jround(num(get(get(c2_89689, NM(1824), SITE(149405)), NM(37), SITE(149406))))), TX(4424))})}; invoke(t231283, NM(5), SITE(149407), t231284, uint32_t(2)); }); });
}
if (equal(get(e_89688, NM(1681), SITE(149408)), TX(3078))) {
return made(SHAPE(2267), {TX(3061), TX(14195), ({ const Value t231289 = glue({get(e_89688, NM(1994), SITE(149409)), TX(183), ({ const Value t231287 = ({ const Value t231286 = get(e_89688, NM(1948), SITE(149410)); truthy(t231286) ? t231286 : Value(array()); }); ({ const Value t231288[] = {TX(183)}; invoke(t231287, NM(42), SITE(149411), t231288, uint32_t(1)); }); })}); invoke(t231289, NM(1025), SITE(149412), nullptr, uint32_t(0)); }), ({ Arr* t231290 = array(2); spread(t231290, ({ const Value t231291[] = {e_89688}; call(G.ran_4338, undefined, t231291, uint32_t(1)); })); spread(t231290, facts_89692); Value{t231290}; }), listed({made(SHAPE(631), {TX(26), listed({({ const Value t231292[] = {TX(14196), listed({TX(4493)}), made(SHAPE(2268), {Value(true), ({ const Value t231293[] = {s2_89687, e_89688}; call(G.roundPay_4325, undefined, t231293, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231292, uint32_t(3)); }), ({ const Value t231294[] = {TX(14197), listed({TX(3796)}), ({ Obj* t231295 = object(2); copyInto(t231295, ({ const Value t231296[] = {s2_89687}; call(G.homeSum_4324, undefined, t231296, uint32_t(1)); })); t231295->put(NM(451), TX(14198)); Value{t231295}; })}; call(G.ch_4341, undefined, t231294, uint32_t(3)); })})})})});
}
if ((equal(get(e_89688, NM(1681), SITE(149413)), TX(3085)) || equal(get(e_89688, NM(1681), SITE(149414)), TX(3086)))) {
return made(SHAPE(2267), {TX(3061), (truthy(get(e_89688, NM(1989), SITE(149415))) ? TX(14199) : TX(14200)), ({ const Value t231301 = glue({({ const Value t231297 = get(e_89688, NM(1994), SITE(149416)); truthy(t231297) ? t231297 : TX(26); }), TX(183), ({ const Value t231299 = ({ const Value t231298 = get(e_89688, NM(1948), SITE(149417)); truthy(t231298) ? t231298 : Value(array()); }); ({ const Value t231300[] = {TX(183)}; invoke(t231299, NM(42), SITE(149418), t231300, uint32_t(1)); }); })}); invoke(t231301, NM(1025), SITE(149419), nullptr, uint32_t(0)); }), ({ Arr* t231302 = array(2); spread(t231302, ({ const Value t231303[] = {e_89688}; call(G.ran_4338, undefined, t231303, uint32_t(1)); })); spread(t231302, facts_89692); Value{t231302}; }), listed({made(SHAPE(631), {TX(26), ({ Arr* t231304 = array(2); spread(t231304, (truthy(get(e_89688, NM(1995), SITE(149423))) ? listed({({ const Value t231305[] = {TX(14201), listed({TX(14202)}), made(SHAPE(2269), {get(e_89688, NM(1959), SITE(149420)), Value(({ Value t231306 = get(s2_89687, NM(852), SITE(149421)); less(t231306, get(e_89688, NM(1959), SITE(149422)), 3); })), TX(14203)})}; call(G.ch_4341, undefined, t231305, uint32_t(3)); })}) : Value(array()))); t231304->push(({ const Value t231307[] = {TX(14204), listed({TX(3796)}), ({ Obj* t231308 = object(2); copyInto(t231308, ({ const Value t231309[] = {s2_89687}; call(G.homeSum_4324, undefined, t231309, uint32_t(1)); })); t231308->put(NM(1852), Value((!truthy(get(e_89688, NM(1995), SITE(149424))) || ({ Value t231310 = get(s2_89687, NM(852), SITE(149425)); less(t231310, get(e_89688, NM(1959), SITE(149426)), 0); })))); Value{t231308}; })}; call(G.ch_4341, undefined, t231307, uint32_t(3)); })); Value{t231304}; })})})});
}
if (truthy(({ const Value t231311 = get(e_89688, NM(1967), SITE(149427)); !truthy(t231311) ? t231311 : get(e_89688, NM(1968), SITE(149428)); }))) {
{
Value p_89695 = (truthy(get(e_89688, NM(1976), SITE(149430))) ? null : ({ const Value t231312[] = {s2_89687, get(e_89688, NM(1967), SITE(149429))}; call(G.person5_4230, undefined, t231312, uint32_t(2)); })); Value r_89696 = ({ Value t231313 = G.RIVALS_4186; element(t231313, get(e_89688, NM(1967), SITE(149431))); }); Value m3_89697 = ({ Value t231314 = get(s2_89687, NM(1841), SITE(149432)); element(t231314, get(e_89688, NM(1967), SITE(149433))); });
(void)({ const Value t231315 = g_89690; ({ const Value t231316[] = {made(SHAPE(2270), {get(get(e_89688, NM(1968), SITE(149434)), NM(78), SITE(149435)), (truthy(get(e_89688, NM(1976), SITE(149438))) ? ({ const Value t231317[] = {get(e_89688, NM(1976), SITE(149436))}; call(G.carName_4149, undefined, t231317, uint32_t(1)); }) : ({ const Value t231318[] = {s2_89687, get(e_89688, NM(1967), SITE(149437))}; call(G.nameOf_4231, undefined, t231318, uint32_t(2)); })), (truthy(get(e_89688, NM(1976), SITE(149443))) ? ({ const Value t231319[] = {get(e_89688, NM(1976), SITE(149439))}; call(G.carName_4149, undefined, t231319, uint32_t(1)); }) : glue({({ const Value t231320[] = {s2_89687, get(e_89688, NM(1967), SITE(149440))}; call(G.nameOf_4231, undefined, t231320, uint32_t(2)); }), TX(2677), ({ const Value t231321[] = {get(get(e_89688, NM(1968), SITE(149441)), NM(78), SITE(149442))}; call(G.carName_4149, undefined, t231321, uint32_t(1)); })})), ({ const Value t231333 = glue({(truthy(r_89696) ? add(get(r_89696, NM(195), SITE(149444)), TX(183)) : TX(26)), (truthy(get(e_89688, NM(1920), SITE(149448))) ? glue({(truthy(get(e_89688, NM(59), SITE(149445))) ? TX(14205) : TX(14206)), TX(183), ({ const Value t231322[] = {get(get(e_89688, NM(1968), SITE(149446)), NM(1921), SITE(149447))}; call(G.sec4_4134, undefined, t231322, uint32_t(1)); }), TX(2582)}) : TX(26)), (truthy(({ const Value t231324 = m3_89697; !truthy(t231324) ? t231324 : ({ Value t231323 = get(m3_89697, NM(32), SITE(149452)); add(t231323, get(m3_89697, NM(156), SITE(149453))); }); })) ? glue({TX(14150), get(m3_89697, NM(156), SITE(149449)), TX(2677), (equal(get(r_89696, NM(3593), SITE(149450)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89697, NM(32), SITE(149451)), TX(2582)}) : TX(26)), (truthy(({ const Value t231331 = ({ Value t231329; t231329 = ({ const Value t231330 = m3_89697; if (t231330.none()) goto L231328; get(t231330, NM(1912), SITE(149455)); }); L231328: t231329; }); !truthy(t231331) ? t231331 : get(e_89688, NM(1920), SITE(149456)); })) ? glue({({ const Value t231325[] = {({ const Value t231326[] = {r_89696}; call(G.he_4194, undefined, t231326, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231325, uint32_t(1)); }), TX(14207), ({ const Value t231327[] = {r_89696}; call(G.he_4194, undefined, t231327, uint32_t(1)); }), TX(14208), (less(get(r_89696, NM(59), SITE(149454)), Value(0.04), 1) ? TX(2291) : TX(14209)), TX(2621)}) : TX(26)), ({ const Value t231332 = get(e_89688, NM(1980), SITE(149457)); truthy(t231332) ? t231332 : TX(26); })}); invoke(t231333, NM(1025), SITE(149458), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t231315, NM(5), SITE(149459), t231316, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t231337 = ({ const Value t231335 = ({ const Value t231334 = c2_89689; !truthy(t231334) ? t231334 : Value(!truthy(get(c2_89689, NM(1842), SITE(149460)))); }); !truthy(t231335) ? t231335 : Value(!truthy(get(e_89688, NM(1003), SITE(149461)))); }); !truthy(t231337) ? t231337 : ({ const Value t231336 = get(get(c2_89689, NM(506), SITE(149462)), NM(1918), SITE(149463)); truthy(t231336) ? t231336 : get(get(c2_89689, NM(506), SITE(149464)), NM(1803), SITE(149465)); }); }))) {
(void)({ const Value t231338 = g_89690; ({ const Value t231339[] = {made(SHAPE(2271), {TX(14210), TX(26), ({ const Value t231340[] = {c2_89689}; call(G.tuneLimits_4317, undefined, t231340, uint32_t(1)); }), ({ const Value t231341[] = {s2_89687, c2_89689}; call(G.dials_4330, undefined, t231341, uint32_t(2)); })})}; invoke(t231338, NM(5), SITE(149466), t231339, uint32_t(1)); }); });
}
if (less(get(e_89688, NM(1958), SITE(149467)), Value(0.0), 1)) {
(void)({ const Value t231342 = g_89690; ({ const Value t231343[] = {made(SHAPE(634), {(equal(get(e_89688, NM(9), SITE(149468)), TX(2981)) ? TX(14211) : TX(14212)), ({ const Value t231348 = get(e_89688, NM(1994), SITE(149469)); truthy(t231348) ? t231348 : (truthy(lengthOf(l_89691, SITE(149472))) ? glue({TX(14213), ({ const Value t231346 = ({ const Value t231344 = l_89691; ({ const Value t231345[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t231344, NM(41), SITE(149470), t231345, uint32_t(1)); }); }); ({ const Value t231347[] = {TX(2677)}; invoke(t231346, NM(42), SITE(149471), t231347, uint32_t(1)); }); }), TX(2621)}) : TX(14214)); }), listed({({ const Value t231349[] = {(equal(get(e_89688, NM(9), SITE(149473)), TX(2981)) ? TX(14215) : TX(14216)), listed({TX(3081)}), made(SHAPE(2259), {glue({get(e_89688, NM(1958), SITE(149474)), TX(14217)}), Value((equal(get(e_89688, NM(9), SITE(149475)), TX(2981)) || !truthy(lengthOf(l_89691, SITE(149476)))))})}; call(G.ch_4341, undefined, t231349, uint32_t(3)); })})})}; invoke(t231342, NM(5), SITE(149477), t231343, uint32_t(1)); }); });
}
Value byEar_89693 = ({ const Value t231354 = get(e_89688, NM(1286), SITE(149478)); !truthy(t231354) ? t231354 : Value(less(({ const Value t231353 = ({ Value t231351; t231351 = ({ const Value t231352 = c2_89689; if (t231352.none()) goto L231350; get(t231352, NM(1863), SITE(149479)); }); L231350: t231351; }); truthy(t231353) ? t231353 : Value(0.0); }), Value(45.0), 3)); }); Value look7_89694 = ({ const Value t231355[] = {TX(14218), listed({TX(14219), TX(2249)}), made(SHAPE(636), {glue({(less(({ const Value t231359 = ({ Value t231357; t231357 = ({ const Value t231358 = c2_89689; if (t231358.none()) goto L231356; get(t231358, NM(1863), SITE(149480)); }); L231356: t231357; }); truthy(t231359) ? t231359 : Value(0.0); }), Value(70.0), 3) ? TX(14220) : TX(14221)), TX(14222)})})}; call(G.ch_4341, undefined, t231355, uint32_t(3)); });
if (truthy(({ const Value t231360 = byEar_89693; !truthy(t231360) ? t231360 : Value(!truthy(get(e_89688, NM(1915), SITE(149481)))); }))) {
(void)({ const Value t231361 = g_89690; ({ const Value t231362[] = {made(SHAPE(634), {TX(14223), TX(14224), listed({look7_89694})})}; invoke(t231361, NM(5), SITE(149482), t231362, uint32_t(1)); }); });
}
if (truthy(({ const Value t231363 = get(e_89688, NM(1286), SITE(149483)); !truthy(t231363) ? t231363 : Value(!truthy(get(e_89688, NM(1791), SITE(149484)))); }))) {
(void)({ const Value t231364 = g_89690; ({ const Value t231365[] = {made(SHAPE(634), {TX(14225), TX(14226), ({ Arr* t231366 = array(4); t231366->push(({ const Value t231367[] = {TX(14227), listed({TX(14219), TX(14062)}), made(SHAPE(636), {TX(14228)})}; call(G.ch_4341, undefined, t231367, uint32_t(3)); })); spread(t231366, (truthy(byEar_89693) ? Value(array()) : listed({look7_89694}))); t231366->push(({ const Value t231368[] = {TX(14229), listed({TX(14219), TX(4661)}), made(SHAPE(636), {TX(14230)})}; call(G.ch_4341, undefined, t231368, uint32_t(3)); })); t231366->push(({ const Value t231369[] = {glue({TX(14231), element(({ const Value t231371 = ({ const Value t231370[] = {s2_89687, get(e_89688, NM(1967), SITE(149485))}; call(G.nameOf_4231, undefined, t231370, uint32_t(2)); }); ({ const Value t231372[] = {TX(183)}; invoke(t231371, NM(45), SITE(149486), t231372, uint32_t(1)); }); }), 0.0)}), listed({TX(14219), TX(13238)}), made(SHAPE(636), {TX(14232)})}; call(G.ch_4341, undefined, t231369, uint32_t(3)); })); Value{t231366}; })})}; invoke(t231364, NM(5), SITE(149487), t231365, uint32_t(1)); }); });
}
if (equal(get(e_89688, NM(9), SITE(149488)), TX(3009))) {
(void)({ const Value t231373 = g_89690; ({ const Value t231374[] = {made(SHAPE(634), {TX(14233), glue({({ const Value t231375[] = {get(e_89688, NM(723), SITE(149489)), Value(3.0)}; call(G.sec4_4134, undefined, t231375, uint32_t(2)); }), TX(2582), ({ const Value t231376 = get(e_89688, NM(1994), SITE(149490)); truthy(t231376) ? t231376 : TX(26); })}), listed({({ const Value t231377[] = {TX(14234), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231377, uint32_t(3)); })})})}; invoke(t231373, NM(5), SITE(149491), t231374, uint32_t(1)); }); });
} else {
if (!equal(get(e_89688, NM(9), SITE(149492)), TX(2981))) {
{
if (truthy(get(e_89688, NM(59), SITE(149493)))) {
(void)({ const Value t231378 = g_89690; ({ const Value t231379[] = {made(SHAPE(634), {TX(14235), (truthy(({ const Value t231386 = lengthOf(l_89691, SITE(149506)); truthy(t231386) ? t231386 : Value(!truthy(get(e_89688, NM(1958), SITE(149507)))); })) ? glue({TX(14236), ({ const Value t231380[] = {get(e_89688, NM(1921), SITE(149494))}; call(G.sec4_4134, undefined, t231380, uint32_t(1)); }), TX(14237), ({ const Value t231381[] = {get(get(e_89688, NM(1968), SITE(149495)), NM(1921), SITE(149496))}; call(G.sec4_4134, undefined, t231381, uint32_t(1)); }), TX(2582), (({ Value t231385 = get(e_89688, NM(1921), SITE(149503)); equal(t231385, get(get(e_89688, NM(1968), SITE(149504)), NM(1921), SITE(149505))); }) ? TX(14238) : glue({(({ Value t231382 = get(e_89688, NM(1921), SITE(149497)); less(t231382, get(get(e_89688, NM(1968), SITE(149498)), NM(1921), SITE(149499)), 1); }) ? TX(14239) : TX(14240)), TX(183), ({ const Value t231383[] = {Value(std::fabs(({ Value t231384 = get(e_89688, NM(1921), SITE(149500)); (num(t231384) - num(get(get(e_89688, NM(1968), SITE(149501)), NM(1921), SITE(149502)))); })))}; call(G.sec4_4134, undefined, t231383, uint32_t(1)); }), TX(14241)}))}) : TX(14242)), listed({({ const Value t231387[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value((!!truthy(lengthOf(l_89691, SITE(149508))) || !truthy(get(e_89688, NM(1958), SITE(149509)))))})}; call(G.ch_4341, undefined, t231387, uint32_t(3)); })})})}; invoke(t231378, NM(5), SITE(149510), t231379, uint32_t(1)); }); });
} else {
if (truthy(get(e_89688, NM(1920), SITE(149511)))) {
{
Value x_89699 = ({ const Value t231388[] = {c2_89689, get(e_89688, NM(1300), SITE(149512))}; call(G.expected_4222, undefined, t231388, uint32_t(2)); }); double sp_89700 = (less(lengthOf(l_89691, SITE(149515)), Value(2.0), 1) ? std::sqrt(({ Value t231392 = ({ const Value t231389[] = {({ const Value t231390 = l_89691; ({ const Value t231391[] = {Value(function(w16217, "", 1, {l_89691}, 2))}; invoke(t231390, NM(41), SITE(149513), t231391, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231389, uint32_t(1)); }); (num(t231392) / num(lengthOf(l_89691, SITE(149514)))); })) : 0.06);
(void)({ const Value t231393 = g_89690; ({ const Value t231394[] = {made(SHAPE(2273), {TX(14244), glue({(truthy(lengthOf(l_89691, SITE(149518))) ? glue({TX(14245), ({ const Value t231397 = ({ const Value t231395 = l_89691; ({ const Value t231396[] = {Value(function(w16219, "", 1, {}, 2))}; invoke(t231395, NM(41), SITE(149516), t231396, uint32_t(1)); }); }); ({ const Value t231398[] = {TX(2677)}; invoke(t231397, NM(42), SITE(149517), t231398, uint32_t(1)); }); }), TX(2621)}) : TX(14246)), TX(14247)}), made(SHAPE(2274), {get(e_89688, NM(1921), SITE(149519)), Value(0.01)}), listed({f16218(Value((num(x_89699) - (sp_89700 * 0.8))), TX(14248), TX(14249), e_89688), ({ Obj* t231399 = object(2); copyInto(t231399, f16218(x_89699, TX(14250), TX(14251), e_89688)); t231399->put(NM(1852), Value(true)); Value{t231399}; }), f16218(add(x_89699, Value((sp_89700 * 1.2))), TX(14252), TX(14253), e_89688)})})}; invoke(t231393, NM(5), SITE(149520), t231394, uint32_t(1)); }); });
}
} else {
(void)({ const Value t231400 = g_89690; ({ const Value t231401[] = {made(SHAPE(634), {TX(14254), (truthy(get(e_89688, NM(894), SITE(149524))) ? glue({(less(get(e_89688, NM(894), SITE(149522)), Value(0.0), 1) ? TX(14239) : glue({({ const Value t231402[] = {s2_89687, get(e_89688, NM(1967), SITE(149521))}; call(G.nameOf_4231, undefined, t231402, uint32_t(2)); }), TX(14255)})), TX(183), ({ const Value t231403[] = {Value(std::fabs(num(get(e_89688, NM(894), SITE(149523)))))}; call(G.sec4_4134, undefined, t231403, uint32_t(1)); }), TX(14241)}) : TX(14256)), listed({({ const Value t231404[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231404, uint32_t(3)); })})})}; invoke(t231400, NM(5), SITE(149525), t231401, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t231405 = g_89690; ({ const Value t231406[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231407[] = {(equal(get(e_89688, NM(9), SITE(149526)), TX(2981)) ? TX(14204) : TX(14257)), listed({TX(3796)}), ({ Obj* t231408 = object(2); copyInto(t231408, ({ const Value t231409[] = {s2_89687}; call(G.homeSum_4324, undefined, t231409, uint32_t(1)); })); t231408->put(NM(451), ((equal(get(e_89688, NM(9), SITE(149527)), TX(2981)) || !truthy(get(e_89688, NM(930), SITE(149528)))) ? TX(26) : TX(14258))); Value{t231408}; })}; call(G.ch_4341, undefined, t231407, uint32_t(3)); })})})}; invoke(t231405, NM(5), SITE(149529), t231406, uint32_t(1)); }); });
return made(SHAPE(2267), {TX(3061), get(e_89688, NM(18), SITE(149530)), ({ const Value t231414 = ({ Value t231411; t231411 = ({ const Value t231412 = get(e_89688, NM(1948), SITE(149531)); if (t231412.none()) goto L231410; ({ const Value t231413[] = {TX(183)}; invoke(t231412, NM(42), SITE(149532), t231413, uint32_t(1)); }); }); L231410: t231411; }); truthy(t231414) ? t231414 : TX(26); }), facts_89692, g_89690});
}
// function 142414
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89759 = c[0]; 
return ({ const Value t231630[] = {c3_89759}; call(G.winterCar_4329, undefined, t231630, uint32_t(1)); });
}
// function 143524
Value w16445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90150 = c.fn->held_()[0]; const Value i_90143 = c.fn->held_()[1]; const Value s2_90139 = c.fn->held_()[2]; const Value n3_90149 = c.fn->held_()[3];  Value p2_90151 = c[0]; 
return ({ const Value t232951[] = {p2_90151, ({ Obj* t232952 = object(6); t232952->put(NM(97), Value((num(get(w_90150, NM(182), SITE(151277))) * 0.72))); t232952->put(NM(994), Value((num(get(w_90150, NM(97), SITE(151278))) * 0.98))); t232952->put(NM(510), get(({ const Value t232953[] = {i_90143, get(self, NM(990), SITE(151279))}; call(G.paintOf2_1073, undefined, t232953, uint32_t(2)); }), NM(510), SITE(151280))); t232952->put(NM(1089), Value(0.0)); t232952->put(NM(1041), Value(equal(get(get(self, NM(192), SITE(151281)), NM(9), SITE(151282)), TX(1209)))); copyInto(t232952, ({ const Value t232957 = ({ Value t232955; t232955 = ({ const Value t232956 = get(s2_90139, NM(2109), SITE(151283)); if (t232956.none()) goto L232954; element(t232956, n3_90149); }); L232954: t232955; }); truthy(t232957) ? t232957 : Value(0.0); })); Value{t232952}; })}; call(G.hub_3720, undefined, t232951, uint32_t(2)); });
}
// page4 143537
Value w16447(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W6_90161 = c.fn->held_()[0]; const Value H5_90162 = c.fn->held_()[1]; const Value M6_90158 = c.fn->held_()[2];  Value n3_90166 = c[0]; 
Value c2_90167 = ({ const Value t232999 = ({ const Value t233002 = self; Value t233001 = get(t233002, NM(3656), SITE(151322)); if (!truthy(t233001)) { t233001 = Value(array()); set(t233002, NM(3656), t233001, SITE(151323)); } t233001; }); const Value t233000 = n3_90166; Value t232998 = element(t232999, t233000); if (!truthy(t232998)) { t232998 = ({ const Value t233005 = ({ const Value t233003 = global(NM(30), SITE(151324)); ({ const Value t233004[] = {TX(303)}; invoke(t233003, NM(591), SITE(151325), t233004, uint32_t(1)); }); }); ({ const Value t233006[] = {TX(304)}; invoke(t233005, NM(592), SITE(151326), t233006, uint32_t(1)); }); }); put(t232999, t233000, t232998); } t232998; });
if ((!equal(get(get(c2_90167, NM(1461), SITE(151327)), NM(51), SITE(151328)), W6_90161) || !equal(get(get(c2_90167, NM(1461), SITE(151329)), NM(338), SITE(151330)), H5_90162))) {
{
(void)({ const Value t233007 = W6_90161; set(get(c2_90167, NM(1461), SITE(151331)), NM(51), t233007, SITE(151332)); t233007; });
(void)({ const Value t233008 = H5_90162; set(get(c2_90167, NM(1461), SITE(151333)), NM(338), t233008, SITE(151334)); t233008; });
}
}
(void)({ const Value t233009 = c2_90167; ({ const Value t233010[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233009, NM(1008), SITE(151335), t233010, uint32_t(6)); }); });
(void)({ const Value t233011 = TX(98); set(c2_90167, NM(273), t233011, SITE(151336)); t233011; });
(void)({ const double t233012 = 1.0; set(c2_90167, NM(151), Value(t233012), SITE(151337)); t233012; });
(void)({ const Value t233013 = c2_90167; ({ const Value t233014[] = {Value(0.0), Value(0.0), W6_90161, H5_90162}; invoke(t233013, NM(1687), SITE(151338), t233014, uint32_t(4)); }); });
(void)({ const Value t233015 = c2_90167; ({ const Value t233016[] = {M6_90158}; invoke(t233015, NM(1008), SITE(151339), t233016, uint32_t(1)); }); });
return c2_90167;
}
// lathe 144058
Value w16532(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4446;
}
// function 144403
Value w16578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const Value s2_90457 = c.fn->held_()[3]; const double ear_90461 = num(c.fn->held_()[4]);  Value p2_90465 = c[0]; 
return ({ const Value t233729[] = {p2_90465, t_90456, f3_90458, d_90459, get(s2_90457, NM(603), SITE(151879)), Value(ear_90461)}; call(G.face3_4454, undefined, t233729, uint32_t(6)); });
}
// HIGH 145262
Value w16715(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4520);
}
// things17 145819
Value w16790(const Call& c) { (void)c;      
return Value(array());
}
// function 145929
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90961 = c[0]; 
return ({ const Value t235021[] = {p2_90961}; call(G.turbo_3731, undefined, t235021, uint32_t(1)); });
}
// shadesOn 146911
Value w16943(const Call& c) { (void)c;     Value p_91270 = c[0]; Value t235929 = c[1]; if (t235929.undef()) t235929 = Value(1.0); Value s2_91271 = t235929; 
(void)({ const Value t235930 = p_91270; ({ const Value t235931[] = {Value(((-0.07) * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235930, NM(97), SITE(153511), t235931, uint32_t(7)); }); });
(void)({ const Value t235932 = p_91270; ({ const Value t235933[] = {Value((0.01 * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235932, NM(97), SITE(153512), t235933, uint32_t(7)); }); });
(void)({ const Value t235934 = p_91270; ({ const Value t235935[] = {listed({listed({Value(((-0.07) * num(s2_91271))), Value((0.03 * num(s2_91271)))}), listed({Value((0.07 * num(s2_91271))), Value((0.03 * num(s2_91271)))})}), TX(13643), Value((0.008 * num(s2_91271)))}; invoke(t235934, NM(156), SITE(153513), t235935, uint32_t(3)); }); });
return undefined;
}
// function 147033
Value w16958(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91325 = c[0]; 
(void)({ const Value t236167 = p3_91325; ({ const Value t236168[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t236167, NM(281), SITE(153630), t236168, uint32_t(3)); }); });
{ double n3_91326 = 0.0;
for (; (n3_91326 < 3.0); (n3_91326 = (n3_91326 + 1.0))) {
{
(void)({ const Value t236170 = p3_91325; ({ const Value t236171[] = {Value((-0.3)), Value((n3_91326 * 0.22)), Value(0.6), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236170, NM(97), SITE(153631), t236171, uint32_t(7)); }); });
(void)({ const Value t236172 = p3_91325; ({ const Value t236173[] = {Value((-0.3)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236172, NM(97), SITE(153632), t236173, uint32_t(6)); }); });
(void)({ const Value t236174 = p3_91325; ({ const Value t236175[] = {Value((-0.13)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(4155) : TX(5076)), Value(0.0)}; invoke(t236174, NM(97), SITE(153633), t236175, uint32_t(6)); }); });
}
} }
(void)({ const Value t236176 = p3_91325; ({ const Value t236177[] = {TX(14946), Value(0.0), TX(2477), Value(0.05)}; invoke(t236176, NM(755), SITE(153634), t236177, uint32_t(4)); }); });
return undefined;
}
// function 147207
Value w16986(const Call& c) { (void)c;   const double L2_91414 = num(c.fn->held_()[0]); const Value R3_91412 = c.fn->held_()[1];  Value p2_91418 = c[0]; 
{ double a2_91419 = (-0.3);
for (; (a2_91419 < L2_91414); (void)(a2_91419 = (a2_91419 + 0.7))) {
(void)({ const Value t236399 = p2_91418; ({ const Value t236400[] = {Value(a2_91419), Value((0.25 + (num(call(R3_91412, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(14974), Value(0.0)}; invoke(t236399, NM(80), SITE(153795), t236400, uint32_t(5)); }); });
} }
(void)({ const Value t236401 = p2_91418; ({ const Value t236402[] = {Value(0.0), Value(0.0), Value(L2_91414), Value(0.45), TX(14975), Value(0.0)}; invoke(t236401, NM(97), SITE(153796), t236402, uint32_t(6)); }); });
{ double a2_91420 = 0.2;
for (; (a2_91420 < L2_91414); (void)(a2_91420 = (a2_91420 + 1.3))) {
(void)({ const Value t236404 = p2_91418; ({ const Value t236405[] = {Value(a2_91420), Value(0.3), Value(0.07), Value(0.62), TX(14976), Value(0.0)}; invoke(t236404, NM(97), SITE(153797), t236405, uint32_t(6)); }); });
} }
for (Walk t236406(listed({Value(0.5), Value(0.74)})); t236406.next();) { Value y_91421 = t236406.now();
(void)({ const Value t236407 = p2_91418; ({ const Value t236408[] = {listed({listed({Value(0.0), y_91421}), listed({Value(L2_91414), y_91421})}), TX(14928), Value(0.008)}; invoke(t236407, NM(156), SITE(153798), t236408, uint32_t(3)); }); });
}
(void)({ const Value t236409 = p2_91418; ({ const Value t236410[] = {Value((L2_91414 - 0.95)), Value(0.42), Value(function(w16987, "", 1, {}, 2))}; invoke(t236409, NM(404), SITE(153799), t236410, uint32_t(3)); }); });
return undefined;
}
// X 147608
Value w17052(const Call& c) { (void)c;   const Value V3_91583 = c.fn->held_()[0]; const Value dx_91587 = c.fn->held_()[1];  Value m3_91590 = c[0]; 
return ({ const Value t236779 = V3_91583; ({ const Value t236780[] = {add(m3_91590, dx_91587)}; invoke(t236779, NM(76), SITE(153997), t236780, uint32_t(1)); }); });
}
// function 149186
Value w17218(const Call& c) { (void)c;     Value c2_92040 = c[0]; 
return get(c2_92040, NM(1276), SITE(154738));
}
// function 149335
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_92068 = c.fn->held_()[0]; const Value d_92067 = c.fn->held_()[1];  Value f3_92071 = c[0]; Value k_92072 = c[1]; 
return (truthy(({ const Value t237813 = ({ const Value t237810 = want_92068; !truthy(t237810) ? t237810 : get(d_92067, NM(877), SITE(154827)); }); !truthy(t237813) ? t237813 : Value(!truthy(({ const Value t237811 = want_92068; ({ const Value t237812[] = {element(get(d_92067, NM(877), SITE(154828)), k_92072)}; invoke(t237811, NM(241), SITE(154829), t237812, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t237808 = self; ({ const Value t237809[] = {k_92072}; invoke(t237808, NM(1693), SITE(154826), t237809, uint32_t(1)); }); }));
}
// turn 149434
Value w17251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92118 = c[0]; Value db5_92119 = c[1]; Value t_92120 = c[2]; Value len_92121 = c[3]; 
if (!truthy(get(p_92118, NM(3402), SITE(154941)))) {
return undefined;
}
Value d_92122 = ({ const Value t237957 = self; invoke(t237957, NM(1274), SITE(154942), nullptr, uint32_t(0)); });
(void)({ const Value t237958 = p_92118; ({ const Value t237959[] = {Value((num(db5_92119) - (5.0 * num(d_92122)))), t_92120}; invoke(t237958, NM(3401), SITE(154943), t237959, uint32_t(2)); }); });
{ Value q2_92123 = add(Value(0.5), ({ const Value t237963 = self; invoke(t237963, NM(1274), SITE(154945), nullptr, uint32_t(0)); }));
for (; less(q2_92123, len_92121, 0); (void)(q2_92123 = ({ Value t237961 = q2_92123; add(t237961, Value((0.8 + (1.2 * num(({ const Value t237960 = self; invoke(t237960, NM(1274), SITE(154944), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_92124 = (less(({ const Value t237965 = self; invoke(t237965, NM(1274), SITE(154947), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_92122 : ({ const Value t237964 = self; invoke(t237964, NM(1274), SITE(154946), nullptr, uint32_t(0)); }));
(void)({ const Value t237966 = p_92118; ({ const Value t237967[] = {Value((num(db5_92119) - (5.0 * num(d_92122)))), add(t_92120, q2_92123)}; invoke(t237966, NM(3402), SITE(154948), t237967, uint32_t(2)); }); });
(void)({ const Value t237968 = p_92118; ({ const Value t237969[] = {Value((num(db5_92119) - (5.0 * num(w_92124)))), add(add(t_92120, q2_92123), Value(0.3))}; invoke(t237968, NM(3402), SITE(154949), t237969, uint32_t(2)); }); });
(void)(d_92122 = w_92124);
}
} }
return undefined;
}
// back 150843
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value p_92740 = c[0]; Value P14_92741 = c[1]; Value t_92742 = c[2]; 
(void)({ const Value t240141[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157103))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value(0.03)}; call(G.card_4714, undefined, t240141, uint32_t(6)); });
(void)({ const Value t240142[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157104))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value((-0.02))}; call(G.card_4714, undefined, t240142, uint32_t(6)); });
return undefined;
}
// function 151040
Value w17508(const Call& c) { (void)c;   const Value d_92824 = c.fn->held_()[0];  Value c2_92825 = c[0]; 
return f5278(c2_92825, d_92824);
}
// dataOf 151043
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92828 = c[0]; Value l_92829 = c[1]; Value coat3_92830 = c[2]; Value froms_92831 = c[3]; 
return made(SHAPE(2451), {get(l_92829, NM(1), SITE(157205)), get(get(l_92829, NM(898), SITE(157206)), NM(78), SITE(157207)), ({ const Value t240271[] = {get(l_92829, NM(898), SITE(157208))}; call(coat3_92830, undefined, t240271, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t240272 = froms_92831; ({ const Value t240273[] = {get(l_92829, NM(127), SITE(157209))}; invoke(t240272, NM(328), SITE(157210), t240273, uint32_t(1)); }); })))), ({ const Value t240274[] = {get(l_92829, NM(898), SITE(157211))}; call(G.marks2_4710, undefined, t240274, uint32_t(1)); }), get(s2_92828, NM(1789), SITE(157212)), ({ double t240275 = ((num(get(s2_92828, NM(368), SITE(157213))) - 1.0) * 20.0); add(Value(t240275), get(s2_92828, NM(1789), SITE(157214))); })});
}
// on11 151063
Value w17513(const Call& c) { (void)c;     Value t_92835 = c[0]; Value a2_92836 = c[1]; Value b_92837 = c[2]; 
return Value((less(t_92835, a2_92836, 3) && less(t_92835, b_92837, 0)));
}
// page2 151155
Value w17521(const Call& c) { (void)c;     Value p_92860 = c[0]; Value x_92861 = c[1]; Value y_92862 = c[2]; Value d_92863 = c[3]; Value u_92864 = c[4]; 
(void)({ const Value t240319 = p_92860; ({ const Value t240320[] = {Value((num(x_92861) - 3.0)), Value((num(y_92862) - 1.3)), Value(6.0), Value(4.0), TX(15170), Value(0.0)}; invoke(t240319, NM(97), SITE(157239), t240320, uint32_t(6)); }); });
(void)({ const Value t240321 = p_92860; ({ const Value t240322[] = {x_92861, y_92862, Value(function(w17522, "", 1, {d_92863, u_92864}, 2)), Value((-0.03))}; invoke(t240321, NM(404), SITE(157240), t240322, uint32_t(4)); }); });
return undefined;
}
// play 151245
Value w17532(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92894 = c[0]; 
return f5305(c2_92894, d_92892);
}
// spots 151876
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93249 = c[0]; 
return ({ const Value t241245 = get(c2_93249, NM(755), SITE(157786)); Value t241244 = get(t241245, NM(768), SITE(157784)); if (!truthy(t241244)) { t241244 = ({ const Value t241246[] = {get(c2_93249, NM(755), SITE(157787))}; call(G.place5_4798, undefined, t241246, uint32_t(1)); }); set(t241245, NM(768), t241244, SITE(157785)); } t241244; });
}
// lamp 152906
Value w17739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242840 = self; needObject(t242840); Value x_93777 = get(t242840, NM(0), SITE(159138)); Value L2_93778 = get(t242840, NM(190), SITE(159139)); Value T4_93779 = get(t242840, NM(798), SITE(159140)); Value q2_93780 = get(L2_93778, NM(217), SITE(159141)); double y_93781 = ({ Value t242843 = get(q2_93780, NM(33), SITE(159142)); (num(t242843) - ({ Value t242842 = get(get(self, NM(1305), SITE(159143)), NM(818), SITE(159144)); (num(t242842) * num(({ Value t242841 = get(q2_93780, NM(33), SITE(159145)); add(t242841, Value((num(get(q2_93780, NM(97), SITE(159146))) * 2.2))); }))); })); }); double a2_93782 = ({ double t242844 = (0.0042 * std::sin((num(T4_93779) * 0.71))); (t242844 + (0.0028 * std::sin(((num(T4_93779) * 0.43) + 1.3)))); }); Value p_93783 = ({ const Value t242845[] = {x_93777, get(q2_93780, NM(97), SITE(159147))}; construct(G.Pen5_4812, t242845, uint32_t(2)); });
if ((y_93781 < ((-num(get(q2_93780, NM(97), SITE(159148)))) * 1.9))) {
return undefined;
}
(void)({ const Value t242846 = x_93777; invoke(t242846, NM(54), SITE(159149), nullptr, uint32_t(0)); });
(void)({ const Value t242847 = x_93777; ({ const Value t242848[] = {get(q2_93780, NM(0), SITE(159150)), Value((-40.0))}; invoke(t242847, NM(153), SITE(159151), t242848, uint32_t(2)); }); });
(void)({ const Value t242849 = x_93777; ({ const Value t242850[] = {Value(a2_93782)}; invoke(t242849, NM(526), SITE(159152), t242850, uint32_t(1)); }); });
(void)({ const Value t242851 = p_93783; ({ const Value t242852[] = {Value(0.0), Value((y_93781 + 40.0)), Value(function(w17740, "", 1, {Value(y_93781), q2_93780}, 2))}; invoke(t242851, NM(6), SITE(159153), t242852, uint32_t(3)); }); });
(void)({ const Value t242853 = x_93777; invoke(t242853, NM(61), SITE(159154), nullptr, uint32_t(0)); });
return undefined;
}
// rag 153020
Value f17758(double i_93869) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t243059[] = {Value(7.0), Value(i_93869)}; call(G.hash_29, undefined, t243059, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t243060[] = {Value(8.0), Value(i_93869)}; call(G.hash_29, undefined, t243060, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t243061[] = {Value(9.0), Value(i_93869)}; call(G.hash_29, undefined, t243061, uint32_t(2)); })) - 0.5) * 0.006))});
}
// count 153395
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_94056 = c[0]; 
Value v_94057 = (truthy(get(self, NM(891), SITE(159575))) ? element(({ const Value t243464[] = {get(get(self, NM(601), SITE(159570)), NM(494), SITE(159571)), get(self, NM(93), SITE(159572))}; call(G.last_4859, undefined, t243464, uint32_t(2)); }), 1.0) : get(get(self, NM(755), SITE(159573)), NM(907), SITE(159574)));
if (truthy(({ const Value t243466 = ({ const Value t243465 = fresh4_94056; truthy(t243465) ? t243465 : Value(!equal(v_94057, get(self, NM(2201), SITE(159576)))); }); truthy(t243466) ? t243466 : Value(!truthy(get(self, NM(891), SITE(159577)))); }))) {
(void)({ Value t243468; t243468 = ({ const Value t243469 = get(self, NM(3283), SITE(159578)); const Value t243470 = get(t243469, NM(2147), SITE(159579)); if (t243470.none()) goto L243467; ({ const Value t243471[] = {({ const Value t243472 = v_94057; set(self, NM(2201), t243472, SITE(159580)); t243472; })}; call(t243470, t243469, t243471, uint32_t(1)); }); }); L243467: t243468; });
}
return undefined;
}
// function 153490
Value w17832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_94093 = c.fn->held_()[0]; const double gap3_94094 = num(c.fn->held_()[1]); const Value p_94091 = c.fn->held_()[2]; const Value size2_94095 = c.fn->held_()[3];  const Value t243624 = listOf(c[0]); Value at11_94096 = element(t243624, 0.0); Value what_94097 = element(t243624, 1.0); Value v_94098 = element(t243624, 2.0); Value i_94099 = c[1]; 
double u_94100 = (num(get(self, NM(93), SITE(159703))) - num(at11_94096));
if ((u_94100 <= 0.0)) {
return undefined;
}
double a2_94101 = ({ double t243626 = ({ double t243625 = (G.WIDE11_4845 / 2.0); (t243625 + ((num(i_94099) - ((num(n3_94093) - 1.0) / 2.0)) * gap3_94094)); }); (t243626 - (less(n3_94093, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_94102 = ({ Value t243630 = ({ const Value t243627 = self; ({ const Value t243628[] = {Value(a2_94101)}; invoke(t243627, NM(195), SITE(159704), t243628, uint32_t(1)); }); }); add(t243630, Value((0.14 * (1.0 - num(({ const Value t243629[] = {Value(u_94100), Value(0.0), Value(0.24)}; call(G.st3_4843, undefined, t243629, uint32_t(3)); })))))); }); double sway_94103 = (truthy(get(self, NM(497), SITE(159705))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_94100))) * std::cos((u_94100 * 8.5))) * (truthy(Jmod(num(i_94099), 2.0)) ? 1.0 : (-1.0)))); const Value t243631 = listOf(G.SLIP_4852); Value w_94104 = element(t243631, 0.0); Value h4_94105 = element(t243631, 1.0); double lean5_94106 = ((num(({ const Value t243632[] = {Value(8.0), i_94099}; call(G.hash_29, undefined, t243632, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t243633 = p_94091; ({ const Value t243634[] = {Value((a2_94101 + 0.004)), Value((num(y_94102) - 0.004)), Value(function(w17833, "", 1, {w_94104, h4_94105}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243633, NM(404), SITE(159706), t243634, uint32_t(4)); }); });
(void)({ const Value t243635 = p_94091; ({ const Value t243636[] = {Value(a2_94101), y_94102, Value(function(w17834, "", 1, {w_94104, h4_94105, i_94099, what_94097, size2_94095, v_94098, self}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243635, NM(404), SITE(159707), t243636, uint32_t(4)); }); });
return undefined;
}
// function 153936
Value w17892(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94371 = c.fn->held_()[0];  const Value t244292 = listOf(c[0]); Value a2_94372 = element(t244292, 0.0); 
return Value((less(u_94371, a2_94372, 1) ? ({ Value t244295 = ({ const Value t244293[] = {Value((num(u_94371) - num(a2_94372))), Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244293, uint32_t(3)); }); (num(t244295) * (1.0 - num(({ const Value t244294[] = {Value((num(u_94371) - num(a2_94372))), Value(0.3), Value(1.8)}; call(G.st3_4843, undefined, t244294, uint32_t(3)); })))); }) : 0.0));
}
// back 154285
Value w17937(const Call& c) { (void)c;     Value p_94599 = c[0]; 
(void)({ const Value t244799 = p_94599; ({ const Value t244800[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3873)}; invoke(t244799, NM(97), SITE(160330), t244800, uint32_t(5)); }); });
return undefined;
}
// function 155038
Value w18068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94925 = c[0]; 
return ({ const Value t245731[] = {p2_94925, made(SHAPE(787), {TX(3540)})}; call(G.mug_3744, undefined, t245731, uint32_t(2)); });
}
// function 155428
Value w18145(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95093 = c[0]; 
return ({ const Value t246214 = self; ({ const Value t246215[] = {e_95093}; invoke(t246214, NM(3759), SITE(161016), t246215, uint32_t(1)); }); });
}
// function 155665
Value w18174(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95141 = c[0]; 
return Value(({ Value t246547 = get(x_95141, NM(1), SITE(161370)); equal(t246547, get(c2_95136, NM(1804), SITE(161371))); }));
}
// function 156549
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value t_95476 = c[0]; Value k_95477 = c[1]; 
Value r_95478 = get(G.S36_4966, NM(304), SITE(162677));
if (truthy(({ const Value t247830 = ({ const Value t247829 = r_95478; !truthy(t247829) ? t247829 : Value(less(get(t_95476, NM(1681), SITE(162678)), Value(1.0), 3)); }); !truthy(t247830) ? t247830 : Value(less(get(t_95476, NM(1681), SITE(162679)), Value(3.0), 2)); }))) {
{
Value q2_95479 = ({ const Value t247832 = r_95478; Value t247831 = get(t247832, NM(3779), SITE(162680)); if (!truthy(t247831)) { t247831 = listed({({ const Value t247833[] = {get(r_95478, NM(950), SITE(162682)), Value(10.0), Value(3.0)}; construct(G.Tape_3949, t247833, uint32_t(3)); }), ({ const Value t247834[] = {get(r_95478, NM(28), SITE(162683)), Value(20.0), Value(0.0)}; construct(G.Tape_3949, t247834, uint32_t(3)); }), ({ const Value t247835[] = {get(r_95478, NM(1751), SITE(162684)), Value(20.0), Value(2.0)}; construct(G.Tape_3949, t247835, uint32_t(3)); })}); set(t247832, NM(3779), t247831, SITE(162681)); } t247831; });
(void)({ const Value t247836 = element(q2_95479, 0.0); ({ const Value t247837[] = {get(t_95476, NM(25), SITE(162685)), get(t_95476, NM(1680), SITE(162686)), Value(1400.0)}; invoke(t247836, NM(432), SITE(162687), t247837, uint32_t(3)); }); });
(void)({ const Value t247838 = element(q2_95479, 1.0); ({ const Value t247839[] = {get(t_95476, NM(25), SITE(162688)), get(t_95476, NM(28), SITE(162689)), Value(2800.0)}; invoke(t247838, NM(432), SITE(162690), t247839, uint32_t(3)); }); });
(void)({ const Value t247840 = element(q2_95479, 2.0); ({ const Value t247841[] = {get(t_95476, NM(25), SITE(162691)), get(t_95476, NM(517), SITE(162692)), Value(2800.0)}; invoke(t247840, NM(432), SITE(162693), t247841, uint32_t(3)); }); });
}
}
return undefined;
}
// power 156873
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value v_95510 = c[0]; 
(void)({ const Value t248004 = G.host3_4947; ({ const Value t248005[] = {TX(4351), made(SHAPE(55), {v_95510})}; invoke(t248004, NM(2174), SITE(162852), t248005, uint32_t(2)); }); });
if (truthy(v_95510)) {
(void)({ const Value t248006[] = {Value(15.0)}; call(G.buzz_4994, undefined, t248006, uint32_t(1)); });
}
return undefined;
}
// burnable 156897
Value w18389(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4966, NM(988), SITE(162870)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0)))));
}
// bUp 156922
Value w18400(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248048 = G.cranking_5050; !truthy(t248048) ? t248048 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t248049[] = {Value(false)}; call(G.crank6_5051, undefined, t248049, uint32_t(1)); });
}
if (truthy(G.spraying_5005)) {
(void)f5398(Value(false));
}
return undefined;
}
// function 156998
Value w18423(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248127[] = {e_95532}; call(G.atLine_5065, undefined, t248127, uint32_t(1)); });
}
// function 157271
Value w18489(const Call& c) { (void)c;     Value a2_95614 = c[0]; 
return element(a2_95614, 1.0);
}
// function 157973
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163934)), TX(2607)) ? f5417() : ({ const Value t249174 = G.host3_4947; ({ const Value t249175[] = {TX(16228)}; invoke(t249174, NM(2174), SITE(163933), t249175, uint32_t(1)); }); }));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f150, "waterface.js:40 body3"},
{(const void*)f198, "alpsview.js:14 q2"},
{(const void*)f285, "road.js:138 again3"},
{(const void*)f307, "road.js:161 lights3"},
{(const void*)f366, "road.js:184 lanes2"}, {(const void*)w366, "road.js:184 lanes2"},
{(const void*)f418, "roadcars.js:72 kindOf"},
{(const void*)f475, "figure.js:151 alone"},
{(const void*)w485, "figure.js:159 function"},
{(const void*)f495, "figure.js:187 ln"},
{(const void*)f698, "stationroom.js:73 I2"}, {(const void*)w698, "stationroom.js:73 I2"},
{(const void*)w717, "stationroom.js:97 function"},
{(const void*)w744, "roadstop.js:37 lines"},
{(const void*)f759, "roadstop.js:62 pumps"},
{(const void*)w796, "restplace.js:46 function"},
{(const void*)w875, "stationlocal.js:80 function"},
{(const void*)g958, "stationlocal.js:127 function"}, {(const void*)w958, "stationlocal.js:127 function"},
{(const void*)w1053, "stationwild.js:24 function"},
{(const void*)w1143, "stationwild.js:61 function"},
{(const void*)w1175, "stationrest.js:45 function"},
{(const void*)w1186, "stationrest.js:51 function"},
{(const void*)w1284, "stationmoonrest.js:40 function"},
{(const void*)g1300, "stationplays.js:20 pickup"}, {(const void*)w1300, "stationplays.js:20 pickup"},
{(const void*)g1380, "stationmoon.js:35 function"}, {(const void*)w1380, "stationmoon.js:35 function"},
{(const void*)w1542, "carart.js:1296 function"},
{(const void*)f1578, "carart.js:1369 seam"},
{(const void*)f1704, "roadpaint.js:60 strong"},
{(const void*)w1752, "roadpaint.js:90 function"},
{(const void*)f1845, "light.js:119 mul"},
{(const void*)w1927, "roadview.js:358 function"},
{(const void*)f1961, "roadview.js:415 W6"},
{(const void*)f2086, "roadview.js:676 verge5"},
{(const void*)f2092, "roadview.js:690 rope2"},
{(const void*)f2108, "roadview.js:160 isSea"},
{(const void*)w2280, "nevadaview.js:123 function"},
{(const void*)f2384, "nevadaland.js:169 suburbFronts"},
{(const void*)w2406, "nevadasights.js:168 function"},
{(const void*)f2422, "nevadacity.js:150 carpet"},
{(const void*)f2425, "nevadacity.js:154 r"}, {(const void*)w2425, "nevadacity.js:154 r"},
{(const void*)w2456, "africahouses.js:31 front"},
{(const void*)w2473, "africalittles.js:106 function"},
{(const void*)f2511, "stalls.js:26 stand2"},
{(const void*)w2536, "africamarket.js:64 function"},
{(const void*)f2550, "asiaview.js:80 paddies"},
{(const void*)f2571, "asiaview.js:115 isTea"},
{(const void*)w2578, "asiaview.js:121 function"},
{(const void*)f2605, "asiaview.js:158 either3"},
{(const void*)f2610, "asiaview.js:167 bad"},
{(const void*)w2685, "asiaplaces.js:139 function"},
{(const void*)f2692, "africaplaces.js:40 snowcaps"},
{(const void*)w2763, "floridaview.js:214 function"},
{(const void*)f2803, "floridaplaces.js:62 ok2"},
{(const void*)w2853, "moonlock.js:40 function"},
{(const void*)w2858, "moonlock.js:46 function"},
{(const void*)w2948, "mooncity.js:107 function"},
{(const void*)f2978, "mooncity.js:128 works"}, {(const void*)w2978, "mooncity.js:128 works"},
{(const void*)f3035, "mooncity.js:192 G14"},
{(const void*)w3056, "mooncity.js:217 function"},
{(const void*)w3067, "mooncity.js:231 function"},
{(const void*)w3160, "mooncars.js:31 function"},
{(const void*)w3191, "dreamview.js:55 function"},
{(const void*)f3286, "japantokyo.js:76 half5"},
{(const void*)w3450, "japansights.js:90 function"},
{(const void*)f3474, "japanroad.js:24 run9"},
{(const void*)w3574, "form3.js:36 function"},
{(const void*)f3612, "form3.js:131 hw"},
{(const void*)w3667, "form3.js:151 function"},
{(const void*)f3754, "lineup.js:41 crew"},
{(const void*)w3772, "meet.js:9 made"},
{(const void*)w3869, "solid.js:11 draw"},
{(const void*)w3906, "solid.js:43 function"},
{(const void*)w4315, "builder.js:21 function"},
{(const void*)w4332, "builder.js:47 step"},
{(const void*)w4348, "builder.js:69 ok"},
{(const void*)w4409, "career.js:334 function"},
{(const void*)w4417, "career.js:339 pcar"},
{(const void*)f4499, "career.js:679 simOf"}, {(const void*)w4499, "career.js:679 simOf"},
{(const void*)w4627, "shoprudy.js:31 function"},
{(const void*)w4675, "shopcar.js:50 function"},
{(const void*)w4692, "shopmarta.js:22 function"},
{(const void*)w4768, "shopollie.js:72 function"},
{(const void*)w4813, "shopdrive.js:23 function"},
{(const void*)w4951, "shopshed.js:128 view"},
{(const void*)w4969, "shopshed.js:145 function"},
{(const void*)w5200, "shopacts.js:98 function"},
{(const void*)w5206, "shopacts.js:111 at"},
{(const void*)w5212, "shopacts.js:131 at"},
{(const void*)w5220, "shopacts.js:147 function"},
{(const void*)w5327, "shopbig.js:41 at"},
{(const void*)f5440, "shim.js:2 el2"}, {(const void*)w5440, "shim.js:2 el2"},
{(const void*)w5450, "report.js:6 r1"},
{(const void*)w5509, "ready.js:19 function"},
{(const void*)w5528, "roadshape.js:45 wantOf"},
{(const void*)w5558, "motion.js:102 whirlOf"},
{(const void*)f5696, "dials2.js:10 mph"},
{(const void*)w5778, "dials2.js:221 live"},
{(const void*)w5827, "dials2.js:344 live"},
{(const void*)w5869, "dials2.js:434 back"},
{(const void*)w5946, "dials.js:153 live"},
{(const void*)w6276, "germanyview.js:131 dykesheep"},
{(const void*)w6365, "alpsview.js:7 function"},
{(const void*)w6380, "alpsview.js:41 refuge"},
{(const void*)w6442, "alpsview.js:136 langlauf"},
{(const void*)w6460, "alpsview.js:153 krampus"},
{(const void*)w6514, "germanysights.js:95 digger"},
{(const void*)f6522, "germanysights.js:102 pil"},
{(const void*)w6540, "germanysights.js:133 function"},
{(const void*)w6569, "germanyland.js:13 rhine"},
{(const void*)w6574, "germanyland.js:21 fruit"},
{(const void*)w6613, "germanyland.js:66 share"},
{(const void*)w6637, "germanyland.js:164 function"},
{(const void*)w6753, "europe.js:68 species"},
{(const void*)w6894, "roadclose.js:13 lane"},
{(const void*)w7047, "figure.js:10 stand"},
{(const void*)w7081, "figure.js:45 doze"},
{(const void*)w7251, "roadside.js:53 rail"},
{(const void*)w7256, "roadside.js:64 kerb"},
{(const void*)w7365, "roadstop.js:114 function"},
{(const void*)w7540, "stationplays.js:106 function"},
{(const void*)g7554, "stationplays.js:115 function"}, {(const void*)w7554, "stationplays.js:115 function"},
{(const void*)w7639, "stationlife.js:105 leave"},
{(const void*)w7689, "stationlife.js:174 function"},
{(const void*)w7717, "stationlife.js:200 way"},
{(const void*)w7736, "stationlife.js:218 function"},
{(const void*)w7824, "roadsky.js:47 startle"},
{(const void*)w7946, "carart.js:1267 bezierCurveTo"},
{(const void*)w8043, "roadage.js:85 function"},
{(const void*)w8224, "weather.js:88 low9"},
{(const void*)w8251, "wild.js:27 constructor"},
{(const void*)w8342, "weatherview.js:59 puff"},
{(const void*)w8365, "weatherview.js:102 sunk"},
{(const void*)w8377, "weatherview.js:143 sky_"},
{(const void*)w8383, "weatherview.js:145 at"},
{(const void*)w8557, "alpssights.js:87 skijump"},
{(const void*)w8608, "alpsvillage.js:65 overlift"},
{(const void*)w8731, "alpslittles.js:51 milkbench"},
{(const void*)w8798, "nevadaview.js:17 glow"},
{(const void*)w9085, "nevadasights.js:19 shade3"},
{(const void*)w9102, "nevadasights.js:38 rockdome"},
{(const void*)w9116, "nevadasights.js:51 function"},
{(const void*)w9122, "nevadasights.js:57 function"},
{(const void*)w9160, "nevadasights.js:106 oldsawmill"},
{(const void*)w9186, "nevadasights.js:135 smelter"},
{(const void*)w9198, "nevadasights.js:150 loghill"},
{(const void*)w9274, "nevadalittles.js:80 limo"},
{(const void*)w9344, "nevadalittles.js:161 balewagon"},
{(const void*)w9408, "nevadacity.js:79 function"},
{(const void*)w9448, "nevada.js:57 species"},
{(const void*)w9488, "africaplants.js:32 umbrella"},
{(const void*)w9577, "africalittles.js:51 springboks"},
{(const void*)f9583, "africalittles.js:56 on13"},
{(const void*)w9635, "africaview.js:6 at5"},
{(const void*)w9736, "stalls.js:14 function"},
{(const void*)w9750, "stalls.js:22 function"},
{(const void*)w9814, "africamarket.js:44 function"},
{(const void*)f9838, "asiaview.js:11 Y"}, {(const void*)w9838, "asiaview.js:11 Y"},
{(const void*)w9842, "asiaview.js:15 box"},
{(const void*)w9879, "asiaview.js:53 taro"},
{(const void*)w10043, "asiaplaces.js:172 function"},
{(const void*)w10164, "africaplaces.js:142 function"},
{(const void*)w10173, "africaplaces.js:152 function"},
{(const void*)f10175, "africaplaces.js:154 teeth"},
{(const void*)w10194, "africaplaces.js:178 wonderhouse"},
{(const void*)w10225, "africaplaces.js:217 pounding"},
{(const void*)w10298, "africa.js:161 species"},
{(const void*)w10308, "asiabazaar.js:8 function"},
{(const void*)w10426, "floridaview.js:8 boat2"},
{(const void*)w10447, "floridaview.js:30 soft4"},
{(const void*)w10483, "floridaview.js:155 parasail"},
{(const void*)w10491, "floridaview.js:163 function"},
{(const void*)w10536, "floridaview.js:211 function"},
{(const void*)w10538, "floridaview.js:220 parasol2"},
{(const void*)f10704, "floridaplaces.js:197 ring5"},
{(const void*)w10798, "floridaplaces.js:292 function"},
{(const void*)w10857, "florida.js:46 function"},
{(const void*)w10889, "florida.js:99 function"},
{(const void*)w10955, "moonstamp.js:21 round"},
{(const void*)w11047, "moontown.js:71 flight2"},
{(const void*)w11118, "mooncity.js:43 haze"},
{(const void*)w11235, "moonsights.js:20 sunmast"},
{(const void*)w11258, "moonstation.js:23 function"},
{(const void*)w11267, "moonstation.js:64 function"},
{(const void*)w11279, "moonrest.js:9 sacks"},
{(const void*)w11305, "dreamview.js:93 function"},
{(const void*)w11321, "dreamview.js:116 bigdig"},
{(const void*)w11346, "dreamview.js:154 drill"},
{(const void*)w11395, "japankit.js:16 newyear"},
{(const void*)w11505, "japantokyo.js:156 suburb"},
{(const void*)w11512, "japantokyo.js:225 setHall"},
{(const void*)w11596, "japanplaces.js:72 garden"},
{(const void*)w11674, "japanlittles.js:67 ricework"},
{(const void*)w11735, "japanlittles.js:127 deckbox"},
{(const void*)w11780, "japanview.js:23 B6"},
{(const void*)w11926, "rails.js:67 wagon"},
{(const void*)w11960, "backs.js:9 africa"},
{(const void*)f11976, "close.js:17 r"},
{(const void*)w11993, "close.js:38 function"},
{(const void*)w12060, "moon.js:67 function"},
{(const void*)w12192, "moon.js:149 function"},
{(const void*)f12214, "moon.js:158 P14"},
{(const void*)w12227, "moon.js:178 look"},
{(const void*)w12273, "form3.js:8 span5"},
{(const void*)w12289, "form3.js:84 half"},
{(const void*)w12297, "form3.js:94 flank3"},
{(const void*)w12340, "lineup.js:35 function"},
{(const void*)f12424, "scene.js:80 G14"},
{(const void*)w12448, "scene.js:96 seaOf"},
{(const void*)f12463, "scene.js:109 W6"},
{(const void*)w12585, "sky.js:16 one7"},
{(const void*)w12668, "traffic.js:17 dim4"},
{(const void*)w12760, "traffic.js:237 nose"},
{(const void*)w12762, "traffic.js:248 lid"},
{(const void*)w12793, "traffic.js:283 face"},
{(const void*)w12820, "traffic.js:317 nose"},
{(const void*)w12856, "traffic.js:402 lamps"},
{(const void*)w12899, "traffic.js:469 nose"},
{(const void*)w12931, "traffic.js:515 lid"},
{(const void*)w13074, "eight.js:271 dash"},
{(const void*)w13086, "eight.js:378 function"},
{(const void*)f13137, "young.js:17 h4"},
{(const void*)w13325, "icons.js:33 pillar"},
{(const void*)w13480, "cars2.js:411 front"},
{(const void*)w13531, "hoods.js:42 draw"},
{(const void*)w13553, "hoods.js:74 draw"},
{(const void*)w13577, "hoods.js:101 draw"},
{(const void*)w13613, "mirror.js:5 function"},
{(const void*)w13657, "herd.js:19 function"},
{(const void*)w13850, "view.js:113 function"},
{(const void*)w14229, "shopthings.js:1 silencer"},
{(const void*)w14344, "shopwrecks.js:4 rng"},
{(const void*)w14510, "scene.js:393 function"},
{(const void*)w14539, "scene.js:542 car"},
{(const void*)w14597, "crash.js:33 function"},
{(const void*)w14610, "crash.js:86 marks"},
{(const void*)f14746, "garage.js:37 settle3"}, {(const void*)w14746, "garage.js:37 settle3"},
{(const void*)w14788, "rival.js:18 constructor"},
{(const void*)w14959, "surroundlife.js:68 function"},
{(const void*)w15057, "surroundlife.js:171 function"},
{(const void*)w15161, "surround.js:69 function"},
{(const void*)w15328, "surround.js:253 do"},
{(const void*)w15373, "station.js:70 call"},
{(const void*)f15451, "station.js:217 G14"},
{(const void*)f15565, "stage.js:45 act5"},
{(const void*)f15605, "stage.js:141 mouth"},
{(const void*)w15623, "venue.js:9 constructor"},
{(const void*)w15703, "tour.js:53 warm"},
{(const void*)w15708, "tour.js:55 function"},
{(const void*)w15715, "tour.js:66 walk"},
{(const void*)w15745, "tour.js:156 X"},
{(const void*)w15767, "tilt.js:10 constructor"},
{(const void*)w15861, "career.js:160 low6"},
{(const void*)w15940, "career.js:322 fuelBill"},
{(const void*)w15956, "career.js:426 classFor"},
{(const void*)w16104, "career.js:560 function"},
{(const void*)w16206, "career.js:877 function"},
{(const void*)w16215, "career.js:892 pits"},
{(const void*)w16249, "career.js:916 function"},
{(const void*)w16445, "shopcar.js:13 function"},
{(const void*)w16447, "shopcar.js:19 page4"},
{(const void*)w16532, "shopollie.js:1 lathe"},
{(const void*)w16578, "shopollie.js:43 function"},
{(const void*)w16715, "shophome.js:1 HIGH"},
{(const void*)w16790, "shopdrive.js:69 things17"},
{(const void*)w16808, "shophome.js:27 function"},
{(const void*)w16943, "shopshed.js:36 shadesOn"},
{(const void*)w16958, "shopshed.js:52 function"},
{(const void*)w16986, "shopshed.js:83 function"},
{(const void*)w17052, "shopshed.js:204 X"},
{(const void*)w17218, "shoplife.js:56 function"},
{(const void*)w17242, "shopvoice.js:41 function"},
{(const void*)w17251, "shopvoice.js:64 turn"},
{(const void*)w17470, "shopdeal.js:41 back"},
{(const void*)w17508, "shopdeal.js:106 function"},
{(const void*)w17511, "shopdeal.js:109 dataOf"},
{(const void*)w17513, "shopbig.js:4 on11"},
{(const void*)w17521, "shopbig.js:47 page2"},
{(const void*)w17532, "shopbig.js:61 play"},
{(const void*)w17625, "firstplaces.js:103 spots"},
{(const void*)w17739, "firstevening.js:153 lamp"},
{(const void*)f17758, "firstevening.js:174 rag"},
{(const void*)w17820, "tin.js:72 count"},
{(const void*)w17832, "tin.js:96 function"},
{(const void*)w17892, "lastweek.js:91 function"},
{(const void*)w17937, "weekcard.js:78 back"},
{(const void*)w18068, "weekcard.js:168 function"},
{(const void*)w18145, "careerview.js:70 function"},
{(const void*)w18174, "careerview.js:117 function"},
{(const void*)w18345, "main.js:159 function"},
{(const void*)w18385, "main.js:229 power"},
{(const void*)w18389, "main.js:231 burnable"},
{(const void*)w18400, "main.js:234 bUp"},
{(const void*)w18423, "main.js:242 function"},
{(const void*)w18489, "main.js:310 function"},
{(const void*)w18650, "main.js:430 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
